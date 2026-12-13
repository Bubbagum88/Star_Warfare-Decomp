// Record211 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record211___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x16db14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record211::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (cRam0141d8f8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e62c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x297);
    *(undefined4 *)PTR_DAT_0127e37c = uVar1;
    uVar1 = func_0x00e8f1d0(0x388);
    *(undefined4 *)PTR_DAT_0127e62c = uVar1;
    cRam0141d8f8 = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e37c + 0x50) = uVar1;
  return;
}
