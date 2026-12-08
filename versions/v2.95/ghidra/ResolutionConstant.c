// ResolutionConstant - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ResolutionConstant___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xec194

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ResolutionConstant::_cctor(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141cd34 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d81c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x14d);
    *(int *)PTR_DAT_0127d81c = iVar1;
    cRam0141cd34 = '\x01';
  }
  **(undefined4 **)(iVar1 + 0x50) = 0x3f800000;
  return;
}



