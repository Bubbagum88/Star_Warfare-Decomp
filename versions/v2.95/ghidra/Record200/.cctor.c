// Record200 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record200___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x16adac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record200::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (cRam0141d8e0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e624;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x295);
    *(undefined4 *)PTR_DAT_0127e374 = uVar1;
    uVar1 = func_0x00e8f1d0(0x386);
    *(undefined4 *)PTR_DAT_0127e624 = uVar1;
    cRam0141d8e0 = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e374 + 0x50) = uVar1;
  return;
}
