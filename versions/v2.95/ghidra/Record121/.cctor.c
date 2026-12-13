// Record121 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record121___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x166c7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record121::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (cRam0141d8bc == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e614;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x291);
    *(undefined4 *)PTR_DAT_0127e368 = uVar1;
    uVar1 = func_0x00e8f1d0(0x382);
    *(undefined4 *)PTR_DAT_0127e614 = uVar1;
    cRam0141d8bc = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e368 + 0x50) = uVar1;
  return;
}
