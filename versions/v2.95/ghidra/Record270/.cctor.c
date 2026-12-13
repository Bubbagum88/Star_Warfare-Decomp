// Record270 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record270___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x178680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record270::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (cRam0141d94c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e658;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x29f);
    *(undefined4 *)PTR_DAT_0127e398 = uVar1;
    uVar1 = func_0x00e8f1d0(0x393);
    *(undefined4 *)PTR_DAT_0127e658 = uVar1;
    cRam0141d94c = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e398 + 0x50) = uVar1;
  return;
}
