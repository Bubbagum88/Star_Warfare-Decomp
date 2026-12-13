// Record101 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record101___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x162990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record101::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (cRam0141d8a0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e604;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x28a);
    *(undefined4 *)PTR_DAT_0127e35c = uVar1;
    uVar1 = func_0x00e8f1d0(0x37e);
    *(undefined4 *)PTR_DAT_0127e604 = uVar1;
    cRam0141d8a0 = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e35c + 0x50) = uVar1;
  return;
}
