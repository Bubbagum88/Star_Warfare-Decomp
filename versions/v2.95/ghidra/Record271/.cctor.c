// Record271 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record271___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x17a0b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record271::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (cRam0141d958 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e65c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2a0);
    *(undefined4 *)PTR_DAT_0127e39c = uVar1;
    uVar1 = func_0x00e8f1d0(0x394);
    *(undefined4 *)PTR_DAT_0127e65c = uVar1;
    cRam0141d958 = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e39c + 0x50) = uVar1;
  return;
}
