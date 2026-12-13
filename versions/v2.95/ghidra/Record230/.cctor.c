// Record230 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record230___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x170914

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record230::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (cRam0141d910 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e634;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x299);
    *(undefined4 *)PTR_DAT_0127e384 = uVar1;
    uVar1 = func_0x00e8f1d0(0x38a);
    *(undefined4 *)PTR_DAT_0127e634 = uVar1;
    cRam0141d910 = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e384 + 0x50) = uVar1;
  return;
}
