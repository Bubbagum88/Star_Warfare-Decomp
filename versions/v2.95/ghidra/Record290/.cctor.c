// Record290 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record290___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x17ee7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record290::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (cRam0141d97c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e670;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2a3);
    *(undefined4 *)PTR_DAT_0127e3a8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x399);
    *(undefined4 *)PTR_DAT_0127e670 = uVar1;
    cRam0141d97c = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e3a8 + 0x50) = uVar1;
  return;
}
