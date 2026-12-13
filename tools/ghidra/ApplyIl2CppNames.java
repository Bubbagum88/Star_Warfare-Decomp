// Name every IL2CPP method in a Thumb (armv7) Mach-O from Il2CppDumper's script.json,
// then decompile the methods of the game's own classes to one C file per class.
//
// Headless:
//   analyzeHeadless <proj> sw -import <binary> -noanalysis -scriptPath tools/ghidra \
//     -postScript ApplyIl2CppNames.java <script.json> <classes.txt> <outDir> [dump.cs] [label]
// With dump.cs, structs are built from its field offsets and typed signatures are applied
// (Il2CppTypes.java) before decompiling.
//
// script.json "Address" values are file offsets into the thin binary (Il2CppDumper RVA; __TEXT
// starts at file offset 0). Some keep the Thumb bit; it is cleared and TMode=1 is set instead.
//@category IL2CPP
import com.google.gson.JsonArray;
import com.google.gson.JsonElement;
import com.google.gson.JsonObject;
import com.google.gson.JsonParser;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.app.decompiler.parallel.DecompileConfigurer;
import ghidra.app.decompiler.parallel.DecompilerCallback;
import ghidra.app.decompiler.parallel.ParallelDecompiler;
import ghidra.util.task.TaskMonitor;
import java.util.concurrent.ConcurrentHashMap;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressSet;
import ghidra.program.model.lang.Register;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.ProgramContext;
import ghidra.program.model.mem.Memory;
import ghidra.program.model.symbol.Namespace;
import ghidra.program.model.symbol.SourceType;
import ghidra.program.model.symbol.SymbolTable;
import ghidra.program.model.symbol.SymbolUtilities;

import java.io.File;
import java.io.FileInputStream;
import java.io.InputStreamReader;
import java.io.PrintWriter;
import java.io.Reader;
import java.math.BigInteger;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.util.ArrayList;
import java.util.Comparator;
import java.util.HashMap;
import java.util.HashSet;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.TreeMap;

public class ApplyIl2CppNames extends GhidraScript {

    private static class Method {
        long rva;
        Address addr;
        String owner;
        String name;
        String signature;
        boolean game;
    }

    @Override
    protected void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 3) {
            throw new IllegalArgumentException("args: <script.json> <classes.txt> <outDir>");
        }
        File jsonFile = new File(args[0]);
        Set<String> gameClasses = new HashSet<>(Files.readAllLines(new File(args[1]).toPath(), StandardCharsets.UTF_8));
        File outDir = new File(args[2]);
        String label = args.length >= 5 ? args[4] : currentProgram.getName();
        outDir.mkdirs();

        JsonObject root;
        try (Reader r = new InputStreamReader(new FileInputStream(jsonFile), StandardCharsets.UTF_8)) {
            root = JsonParser.parseReader(r).getAsJsonObject();
        }
        JsonArray arr = root.getAsJsonArray("ScriptMethod");

        Memory mem = currentProgram.getMemory();
        ProgramContext ctx = currentProgram.getProgramContext();
        Register tmode = currentProgram.getRegister("TMode");
        if (tmode == null) {
            throw new IllegalStateException("No TMode register: language is " + currentProgram.getLanguageID());
        }

        List<Method> methods = new ArrayList<>();
        AddressSet entries = new AddressSet();
        int unmapped = 0;
        for (JsonElement e : arr) {
            JsonObject o = e.getAsJsonObject();
            Method m = new Method();
            m.rva = o.get("Address").getAsLong() & ~1L;
            List<Address> found = mem.locateAddressesForFileOffset(m.rva);
            if (found == null || found.isEmpty()) {
                unmapped++;
                continue;
            }
            m.addr = found.get(0);
            String full = o.get("Name").getAsString();
            int sep = full.indexOf("$$");
            m.owner = sep >= 0 ? full.substring(0, sep) : "Global";
            m.name = sep >= 0 ? full.substring(sep + 2) : full;
            m.signature = o.has("Signature") ? o.get("Signature").getAsString() : "";
            m.game = gameClasses.contains(m.owner);
            methods.add(m);
            entries.add(m.addr);
        }
        println("methods: " + methods.size() + " mapped, " + unmapped + " unmapped");

        // Instruction set: iOS armv7 IL2CPP is Thumb-2, Android armeabi-v7a IL2CPP is ARM. Decide from the
        // binary itself by classifying each function's first instruction, then set TMode for every entry.
        int armVotes = 0, thumbVotes = 0;
        for (Method m : methods) {
            try {
                int w = mem.getInt(m.addr);
                int h = w & 0xFFFF;
                boolean thumbPush = (h >>> 8) == 0xB5 || h == 0xE92D;
                if (thumbPush) thumbVotes++;
                else if ((w >>> 28) == 0xE) armVotes++;
            }
            catch (Exception ex) {
                // unreadable entry: no vote
            }
        }
        BigInteger mode = armVotes > thumbVotes ? BigInteger.ZERO : BigInteger.ONE;
        println("instruction set: " + (mode.signum() == 0 ? "ARM" : "Thumb") + " (ARM votes " + armVotes + ", Thumb votes " + thumbVotes + ")");
        int ctxFail = 0;
        for (Method m : methods) {
            try {
                ctx.setValue(tmode, m.addr, m.addr, mode);
            }
            catch (Exception ex) {
                ctxFail++;
            }
        }
        println("TMode set; failures: " + ctxFail);
        new DisassembleCommand(entries, null, true).applyTo(currentProgram, monitor);
        println("disassembled");

        // Name: engine/library methods first, game methods last so they win shared (folded) addresses.
        methods.sort(Comparator.comparing((Method m) -> m.game).thenComparingLong(m -> m.rva));
        SymbolTable st = currentProgram.getSymbolTable();
        Map<String, Namespace> nsCache = new HashMap<>();
        Map<Address, List<String>> aliases = new HashMap<>();
        int created = 0, failed = 0;
        for (Method m : methods) {
            monitor.checkCancelled();
            Function f = getFunctionAt(m.addr);
            if (f == null) {
                f = createFunction(m.addr, null);
                if (f == null) {
                    failed++;
                    continue;
                }
                created++;
            }
            String nsName = SymbolUtilities.replaceInvalidChars(m.owner, true);
            String fnName = SymbolUtilities.replaceInvalidChars(m.name, true);
            aliases.computeIfAbsent(m.addr, k -> new ArrayList<>()).add(m.owner + "::" + m.name);
            try {
                Namespace ns = nsCache.get(nsName);
                if (ns == null) {
                    ns = st.getOrCreateNameSpace(currentProgram.getGlobalNamespace(), nsName, SourceType.IMPORTED);
                    nsCache.put(nsName, ns);
                }
                f.setParentNamespace(ns);
                try {
                    f.setName(fnName, SourceType.IMPORTED);
                }
                catch (ghidra.util.exception.DuplicateNameException dup) {
                    f.setName(fnName + "_" + Long.toHexString(m.rva), SourceType.IMPORTED);
                }
            }
            catch (Exception ex) {
                println("name failed at " + m.addr + " " + m.owner + "::" + m.name + ": " + ex);
            }
        }
        for (Map.Entry<Address, List<String>> a : aliases.entrySet()) {
            if (a.getValue().size() > 1) {
                Function f = getFunctionAt(a.getKey());
                if (f != null) {
                    f.setComment("Shared by: " + String.join(", ", a.getValue()));
                }
            }
        }
        println("functions created: " + created + ", failed: " + failed);

        if (args.length >= 4) {
            Il2CppTypes types = new Il2CppTypes(currentProgram);
            types.parse(new File(args[3]));
            types.createAll();
            types.fillAll();
            println("types: structs " + types.structs + ", fields placed " + types.fieldsPlaced + ", field failures " + types.fieldFail);
            Set<Address> done = new HashSet<>();
            // Game methods were sorted last, so iterate in reverse: their signature wins on shared addresses.
            for (int i = methods.size() - 1; i >= 0; i--) {
                Method m = methods.get(i);
                if (!done.add(m.addr) || m.signature.isEmpty()) continue;
                Function f = getFunctionAt(m.addr);
                if (f != null) types.applySignature(f, m.signature);
            }
            println("signatures: applied " + types.sigOk + ", failed " + types.sigFail);
            for (String l : types.log) println("types: " + l);
        }

        // Decompile game methods, one file per class, ordered by address.
        Map<String, List<Method>> byOwner = new TreeMap<>();
        for (Method m : methods) {
            if (m.game) {
                byOwner.computeIfAbsent(m.owner, k -> new ArrayList<>()).add(m);
            }
        }
        // Decompile every distinct game function in parallel (one decompiler per core).
        Set<Function> toDecompile = new HashSet<>();
        for (List<Method> ms : byOwner.values()) {
            for (Method m : ms) {
                Function f = getFunctionAt(m.addr);
                if (f != null) toDecompile.add(f);
            }
        }
        Map<Address, String> cCode = new ConcurrentHashMap<>();
        Map<Address, String> errors = new ConcurrentHashMap<>();
        DecompileConfigurer configurer = new DecompileConfigurer() {
            @Override
            public void configure(DecompInterface d) {
                d.toggleCCode(true);
                d.setOptions(new DecompileOptions());
            }
        };
        DecompilerCallback<Boolean> cb = new DecompilerCallback<Boolean>(currentProgram, configurer) {
            @Override
            public Boolean process(DecompileResults res, TaskMonitor tm) throws Exception {
                Address a = res.getFunction().getEntryPoint();
                if (res.decompileCompleted() && res.getDecompiledFunction() != null) {
                    cCode.put(a, res.getDecompiledFunction().getC());
                    return true;
                }
                errors.put(a, String.valueOf(res.getErrorMessage()));
                return false;
            }
        };
        cb.setTimeout(120);
        println("decompiling " + toDecompile.size() + " functions in parallel");
        ParallelDecompiler.decompileFunctions(cb, toDecompile, monitor);
        cb.dispose();

        int ok = 0, bad = 0;
        try (PrintWriter idx = new PrintWriter(new File(outDir, "INDEX.tsv"), StandardCharsets.UTF_8)) {
            idx.println("rva\tclass\tmethod\tstatus");
            for (Map.Entry<String, List<Method>> e : byOwner.entrySet()) {
                List<Method> ms = e.getValue();
                ms.sort(Comparator.comparingLong(m -> m.rva));
                String file = e.getKey().replaceAll("[^A-Za-z0-9_.-]", "_") + ".c";
                try (PrintWriter w = new PrintWriter(new File(outDir, file), StandardCharsets.UTF_8)) {
                    w.println("// " + e.getKey() + " - Star Warfare: Alien Invasion " + label);
                    w.println("// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.");
                    w.println();
                    for (Method m : ms) {
                        String status;
                        w.println("// " + m.signature);
                        w.println("// RVA 0x" + Long.toHexString(m.rva));
                        String c = cCode.get(m.addr);
                        if (getFunctionAt(m.addr) == null) {
                            status = "no-function";
                            w.println("// (no function at this address)");
                        }
                        else if (c != null) {
                            w.println(c);
                            status = "ok";
                            ok++;
                        }
                        else {
                            status = "failed";
                            w.println("// decompile failed: " + errors.getOrDefault(m.addr, "unknown"));
                            bad++;
                        }
                        w.println();
                        idx.println("0x" + Long.toHexString(m.rva) + "\t" + m.owner + "\t" + m.name + "\t" + status);
                    }
                }
            }
        }
        println("decompiled ok: " + ok + ", failed: " + bad + ", classes: " + byOwner.size());
    }
}
