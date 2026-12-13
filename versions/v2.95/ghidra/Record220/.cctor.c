// Record220 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record220___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x16f21c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record220::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (cRam0141d904 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e630;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x298);
    *(undefined4 *)PTR_DAT_0127e380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x389);
    *(undefined4 *)PTR_DAT_0127e630 = uVar1;
    cRam0141d904 = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e380 + 0x50) = uVar1;
  return;
}
