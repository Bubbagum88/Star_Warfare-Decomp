// Record272 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record272___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x17ba94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record272::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (cRam0141d964 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e664;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2a1);
    *(undefined4 *)PTR_DAT_0127e3a0 = uVar1;
    uVar1 = func_0x00e8f1d0(0x396);
    *(undefined4 *)PTR_DAT_0127e664 = uVar1;
    cRam0141d964 = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e3a0 + 0x50) = uVar1;
  return;
}
