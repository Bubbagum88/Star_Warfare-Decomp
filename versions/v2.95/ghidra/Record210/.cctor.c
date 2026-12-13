// Record210 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record210___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x16c468

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record210::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (cRam0141d8ec == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e628;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x296);
    *(undefined4 *)PTR_DAT_0127e378 = uVar1;
    uVar1 = func_0x00e8f1d0(0x387);
    *(undefined4 *)PTR_DAT_0127e628 = uVar1;
    cRam0141d8ec = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e378 + 0x50) = uVar1;
  return;
}
