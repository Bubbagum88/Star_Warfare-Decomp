// WhoKillsWho - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void WhoKillsWho___ctor (WhoKillsWho_o* __this, const MethodInfo* method);
// RVA 0x2cad40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WhoKillsWho::_ctor(WhoKillsWho *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined1 uStack00000000;
  
  coprocessor_load(0xc,in_cr8,&uStack00000000);
  coprocessor_load(0,in_cr0,(int)__this >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



