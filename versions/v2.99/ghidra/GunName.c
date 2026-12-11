// GunName - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GunName___ctor (GunName_o* __this, const MethodInfo* method);
// RVA 0x16c838

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GunName::_ctor(GunName *__this,void *method)

{
  undefined4 in_r12;
  
  *(undefined4 *)method = in_r12;
  *(char *)((int)__this >> 0x20) = (char)((int)__this >> 0x1f);
  *(void **)((int)method + 0x34) = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



