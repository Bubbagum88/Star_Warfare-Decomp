// Record280 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record280___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x17d474

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record280::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141d970 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2a2);
    *(undefined4 *)PTR_DAT_0127e3a4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x397);
    *(undefined4 *)PTR_DAT_0127e668 = uVar2;
    uVar2 = func_0x00e8f1d0(0x398);
    *(undefined4 *)PTR_DAT_0127e66c = uVar2;
    cRam0141d970 = '\x01';
  }
  puVar1 = PTR_DAT_0127e3a4;
  **(undefined4 **)(*(int *)PTR_DAT_0127e3a4 + 0x50) = *(undefined4 *)PTR_DAT_0127e668;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = *(undefined4 *)PTR_DAT_0127e66c;
  return;
}
