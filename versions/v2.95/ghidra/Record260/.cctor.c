// Record260 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record260___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x176d08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record260::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (cRam0141d940 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e654;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x29e);
    *(undefined4 *)PTR_DAT_0127e394 = uVar1;
    uVar1 = func_0x00e8f1d0(0x392);
    *(undefined4 *)PTR_DAT_0127e654 = uVar1;
    cRam0141d940 = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e394 + 0x50) = uVar1;
  return;
}
