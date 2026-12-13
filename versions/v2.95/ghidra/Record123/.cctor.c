// Record123 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record123___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1696f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record123::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141d8d4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x294);
    *(undefined4 *)PTR_DAT_0127e370 = uVar2;
    uVar2 = func_0x00e8f1d0(900);
    *(undefined4 *)PTR_DAT_0127e61c = uVar2;
    uVar2 = func_0x00e8f1d0(0x385);
    *(undefined4 *)PTR_DAT_0127e620 = uVar2;
    cRam0141d8d4 = '\x01';
  }
  puVar1 = PTR_DAT_0127e370;
  **(undefined4 **)(*(int *)PTR_DAT_0127e370 + 0x50) = *(undefined4 *)PTR_DAT_0127e61c;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = *(undefined4 *)PTR_DAT_0127e620;
  return;
}
