// Builds Ghidra data types from an Il2CppDumper dump.cs (field offsets) and applies typed
// signatures from script.json. Used by ApplyIl2CppNames.java (helper class, not a script).
import ghidra.program.model.data.*;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Parameter;
import ghidra.program.model.listing.ParameterImpl;
import ghidra.program.model.listing.Program;
import ghidra.program.model.symbol.SourceType;

import java.io.BufferedReader;
import java.io.File;
import java.io.FileInputStream;
import java.io.InputStreamReader;
import java.nio.charset.StandardCharsets;
import java.util.*;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

public class Il2CppTypes {

    static class Field {
        String name, type;
        int offset;
    }

    static class TypeInfo {
        String ns, name, kind, base, cname;
        List<Field> fields = new ArrayList<>();
        String enumUnderlying = "int";
        Structure dt;
        boolean filled, filling;
    }

    private static final Pattern FIELD = Pattern.compile(
        "^\\t((?:(?:public|private|protected|internal|readonly|static|volatile|new|unsafe|fixed) )*)(.+) ([^ ;]+); // 0x([0-9A-Fa-f]+)\\s*$");
    private static final String[] KINDS = { "class ", "struct ", "enum ", "interface " };

    final Program program;
    final DataTypeManager dtm;
    final CategoryPath cat = new CategoryPath("/il2cpp");
    final Map<String, TypeInfo> byFull = new HashMap<>();
    final Map<String, List<TypeInfo>> bySimple = new HashMap<>();
    final Map<String, TypeInfo> byC = new HashMap<>();
    final List<String> log = new ArrayList<>();
    int structs, fieldsPlaced, fieldFail, sigOk, sigFail;

    Il2CppTypes(Program program) {
        this.program = program;
        this.dtm = program.getDataTypeManager();
    }

    static String cName(String full) {
        return full.replaceAll("[^A-Za-z0-9_]", "_");
    }

    void parse(File dump) throws Exception {
        String ns = "";
        TypeInfo cur = null;
        try (BufferedReader r = new BufferedReader(new InputStreamReader(new FileInputStream(dump), StandardCharsets.UTF_8))) {
            String line;
            while ((line = r.readLine()) != null) {
                if (line.startsWith("// Namespace:")) {
                    ns = line.substring("// Namespace:".length()).trim();
                    continue;
                }
                int ti = line.indexOf(" // TypeDefIndex:");
                if (ti > 0 && !line.startsWith("\t")) {
                    String head = line.substring(0, ti);
                    cur = null;
                    for (String k : KINDS) {
                        int p = head.indexOf(k);
                        if (p >= 0 && (p == 0 || head.charAt(p - 1) == ' ')) {
                            String rest = head.substring(p + k.length());
                            TypeInfo t = new TypeInfo();
                            t.kind = k.trim();
                            int colon = rest.indexOf(" : ");
                            t.name = colon >= 0 ? rest.substring(0, colon) : rest;
                            if (colon >= 0) {
                                t.base = firstTopLevel(rest.substring(colon + 3)).trim();
                            }
                            t.ns = ns;
                            String full = ns.isEmpty() ? t.name : ns + "." + t.name;
                            t.cname = cName(full);
                            byFull.putIfAbsent(full, t);
                            bySimple.computeIfAbsent(t.name, x -> new ArrayList<>()).add(t);
                            byC.putIfAbsent(t.cname, t);
                            cur = t;
                            break;
                        }
                    }
                    continue;
                }
                if (cur == null) {
                    continue;
                }
                if (line.startsWith("}")) {
                    cur = null;
                    continue;
                }
                Matcher m = FIELD.matcher(line);
                if (m.matches()) {
                    if (m.group(1).contains("static")) {
                        continue;
                    }
                    Field f = new Field();
                    f.type = m.group(2).trim();
                    f.name = m.group(3);
                    f.offset = Integer.parseInt(m.group(4), 16);
                    if (cur.kind.equals("enum")) {
                        if (f.name.equals("value__")) {
                            cur.enumUnderlying = f.type;
                        }
                    }
                    else {
                        cur.fields.add(f);
                    }
                }
            }
        }
    }

    private static String firstTopLevel(String s) {
        int depth = 0;
        for (int i = 0; i < s.length(); i++) {
            char c = s.charAt(i);
            if (c == '<') depth++;
            else if (c == '>') depth--;
            else if (c == ',' && depth == 0) return s.substring(0, i);
        }
        return s;
    }

    TypeInfo lookup(String typeName, String contextNs) {
        TypeInfo t = byFull.get(typeName);
        if (t != null) return t;
        if (!contextNs.isEmpty()) {
            t = byFull.get(contextNs + "." + typeName);
            if (t != null) return t;
        }
        String simple = typeName.contains(".") ? typeName.substring(typeName.lastIndexOf('.') + 1) : typeName;
        List<TypeInfo> l = bySimple.get(simple);
        if (l == null || l.isEmpty()) return null;
        for (TypeInfo c : l) {
            if (c.ns.equals(contextNs)) return c;
        }
        return l.get(0);
    }

    DataType primitive(String t) {
        switch (t) {
            case "bool": return BooleanDataType.dataType;
            case "byte": return ByteDataType.dataType;
            case "sbyte": return SignedByteDataType.dataType;
            case "char": return UnsignedShortDataType.dataType;
            case "short": return ShortDataType.dataType;
            case "ushort": return UnsignedShortDataType.dataType;
            case "int": return IntegerDataType.dataType;
            case "uint": return UnsignedIntegerDataType.dataType;
            case "long": return LongLongDataType.dataType;
            case "ulong": return UnsignedLongLongDataType.dataType;
            case "float": return FloatDataType.dataType;
            case "double": return DoubleDataType.dataType;
            default: return null;
        }
    }

    DataType ptr(DataType to) {
        return dtm.getPointer(to == null ? VoidDataType.dataType : to);
    }

    /** C# field type (as written in dump.cs) to a Ghidra type laid out inline. */
    DataType fieldType(String t, String ctxNs) {
        DataType p = primitive(t);
        if (p != null) return p;
        if (t.endsWith("[]") || t.contains("<") || t.equals("string") || t.equals("object")
                || t.equals("IntPtr") || t.equals("UIntPtr")) {
            return ptr(null);
        }
        TypeInfo ti = lookup(t, ctxNs);
        if (ti == null) return Undefined4DataType.dataType;
        switch (ti.kind) {
            case "enum": {
                DataType u = primitive(ti.enumUnderlying);
                return u != null ? u : IntegerDataType.dataType;
            }
            case "struct":
                fill(ti);
                return ti.dt != null && ti.dt.getLength() > 0 ? ti.dt : Undefined4DataType.dataType;
            default:
                return ptr(ti.dt);
        }
    }

    void createAll() {
        for (TypeInfo t : new HashSet<>(byFull.values())) {
            if (t.kind.equals("enum") || t.kind.equals("interface") || t.name.contains("<") && t.name.contains(">") && !t.name.startsWith("<")) {
                continue;
            }
            Structure s = new StructureDataType(cat, t.cname, 0, dtm);
            t.dt = (Structure) dtm.addDataType(s, DataTypeConflictHandler.KEEP_HANDLER);
            structs++;
        }
    }

    /** Lay out one type's struct: base-class fields first (offsets in dump.cs are absolute). */
    void fill(TypeInfo t) {
        if (t.dt == null || t.filled || t.filling) return;
        t.filling = true;
        List<Field> all = new ArrayList<>();
        Deque<TypeInfo> chain = new ArrayDeque<>();
        TypeInfo c = t;
        Set<TypeInfo> seen = new HashSet<>();
        while (c != null && seen.add(c)) {
            chain.push(c);
            if (c.base == null || !t.kind.equals("class")) break;
            TypeInfo b = lookup(c.base, c.ns);
            c = (b != null && b.kind.equals("class")) ? b : null;
        }
        for (TypeInfo x : chain) {
            for (Field f : x.fields) {
                all.add(f);
            }
        }
        all.sort(Comparator.comparingInt(f -> f.offset));
        List<DataType> types = new ArrayList<>();
        int size = t.kind.equals("class") ? 8 : 0;
        for (Field f : all) {
            DataType dt = fieldType(f.type, t.ns);
            types.add(dt);
            size = Math.max(size, f.offset + Math.max(1, dt.getLength()));
        }
        Structure s = t.dt;
        try {
            // An empty structure reports length 1 while not yet defined; count it as 0.
            int have = s.isNotYetDefined() ? 0 : s.getLength();
            if (size > have) {
                s.growStructure(size - have);
            }
            if (t.kind.equals("class")) {
                s.replaceAtOffset(0, ptr(null), 4, "klass", null);
                s.replaceAtOffset(4, ptr(null), 4, "monitor", null);
            }
            for (int i = 0; i < all.size(); i++) {
                Field f = all.get(i);
                DataType dt = types.get(i);
                try {
                    s.replaceAtOffset(f.offset, dt, dt.getLength(), f.name, f.type);
                    fieldsPlaced++;
                }
                catch (Exception ex) {
                    fieldFail++;
                }
            }
        }
        catch (Exception ex) {
            log.add("struct " + t.cname + ": " + ex);
        }
        t.filled = true;
        t.filling = false;
    }

    void fillAll() {
        for (TypeInfo t : new HashSet<>(byFull.values())) {
            if (t.kind.equals("struct")) fill(t);
        }
        for (TypeInfo t : new HashSet<>(byFull.values())) {
            if (t.kind.equals("class")) fill(t);
        }
    }

    /** Il2CppDumper C type (e.g. "Player_o*", "UnityEngine_Vector3_o", "int32_t") to a Ghidra type. */
    DataType cType(String t) {
        t = t.replace("const ", "").trim();
        boolean isPtr = t.endsWith("*");
        String b = isPtr ? t.substring(0, t.length() - 1).trim() : t;
        DataType base;
        switch (b) {
            case "void": base = VoidDataType.dataType; break;
            case "bool": base = BooleanDataType.dataType; break;
            case "int8_t": base = SignedByteDataType.dataType; break;
            case "uint8_t": base = ByteDataType.dataType; break;
            case "int16_t": base = ShortDataType.dataType; break;
            case "uint16_t": case "Il2CppChar": base = UnsignedShortDataType.dataType; break;
            case "int32_t": base = IntegerDataType.dataType; break;
            case "uint32_t": base = UnsignedIntegerDataType.dataType; break;
            case "int64_t": base = LongLongDataType.dataType; break;
            case "uint64_t": base = UnsignedLongLongDataType.dataType; break;
            case "float": base = FloatDataType.dataType; break;
            case "double": base = DoubleDataType.dataType; break;
            case "intptr_t": case "uintptr_t": base = ptr(null); break;
            default:
                base = null;
                if (b.endsWith("_o")) {
                    TypeInfo ti = byC.get(b.substring(0, b.length() - 2));
                    if (ti != null && ti.dt != null) base = ti.dt;
                }
        }
        if (isPtr) return ptr(base);
        if (base == null) return Undefined4DataType.dataType;
        return base;
    }

    void applySignature(Function f, String sig) {
        try {
            int open = sig.indexOf('('), close = sig.lastIndexOf(')');
            String head = sig.substring(0, open).trim();
            String ret = head.substring(0, head.lastIndexOf(' ')).trim();
            String params = sig.substring(open + 1, close).trim();
            List<Parameter> ps = new ArrayList<>();
            Set<String> used = new HashSet<>();
            if (!params.isEmpty()) {
                for (String p : params.split(", ")) {
                    p = p.trim();
                    int sp = p.lastIndexOf(' ');
                    String type = p.substring(0, sp);
                    String name = p.substring(sp + 1);
                    while (type.endsWith("*") == false && name.startsWith("*")) {
                        type += "*";
                        name = name.substring(1);
                    }
                    if (!used.add(name)) name = name + "_" + ps.size();
                    ps.add(new ParameterImpl(name, cType(type), program));
                }
            }
            f.replaceParameters(ps, Function.FunctionUpdateType.DYNAMIC_STORAGE_ALL_PARAMS, true, SourceType.IMPORTED);
            f.setReturnType(cType(ret), SourceType.IMPORTED);
            sigOk++;
        }
        catch (Exception ex) {
            sigFail++;
            if (log.size() < 50) log.add("sig " + f.getName() + ": " + ex);
        }
    }
}
