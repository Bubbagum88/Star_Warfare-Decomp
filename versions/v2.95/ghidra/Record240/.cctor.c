// Record240 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record240___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x17200c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record240::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141d91c == '\0') {
    uVar2 = func_0x00e8e7f8(0x29a);
    *(undefined4 *)PTR_DAT_0127e388 = uVar2;
    uVar2 = func_0x00e8f1d0(0x38b);
    *(undefined4 *)PTR_DAT_0127e638 = uVar2;
    uVar2 = func_0x00e8f1d0(0x38c);
    *(undefined4 *)PTR_DAT_0127e63c = uVar2;
    cRam0141d91c = '\x01';
  }
  puVar1 = PTR_DAT_0127e388;
  **(undefined4 **)(*(int *)PTR_DAT_0127e388 + 0x50) = *(undefined4 *)PTR_DAT_0127e638;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = *(undefined4 *)PTR_DAT_0127e63c;
  return;
}
