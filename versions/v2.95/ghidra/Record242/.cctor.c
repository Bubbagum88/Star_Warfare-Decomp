// Record242 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record242___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1739e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record242::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (cRam0141d928 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e648;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x29b);
    *(undefined4 *)PTR_DAT_0127e38c = uVar1;
    uVar1 = func_0x00e8f1d0(0x38f);
    *(undefined4 *)PTR_DAT_0127e648 = uVar1;
    cRam0141d928 = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e38c + 0x50) = uVar1;
  return;
}
