// Record120 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record120___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1658fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record120::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (cRam0141d8b0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e610;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x28e);
    *(undefined4 *)PTR_DAT_0127e364 = uVar1;
    uVar1 = func_0x00e8f1d0(0x381);
    *(undefined4 *)PTR_DAT_0127e610 = uVar1;
    cRam0141d8b0 = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e364 + 0x50) = uVar1;
  return;
}
