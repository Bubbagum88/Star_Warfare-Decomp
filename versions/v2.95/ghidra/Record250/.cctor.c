// Record250 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record250___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x175368

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record250::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141d934 == '\0') {
    uVar2 = func_0x00e8e7f8(0x29c);
    *(undefined4 *)PTR_DAT_0127e390 = uVar2;
    uVar2 = func_0x00e8f1d0(0x390);
    *(undefined4 *)PTR_DAT_0127e64c = uVar2;
    uVar2 = func_0x00e8f1d0(0x391);
    *(undefined4 *)PTR_DAT_0127e650 = uVar2;
    cRam0141d934 = '\x01';
  }
  puVar1 = PTR_DAT_0127e390;
  **(undefined4 **)(*(int *)PTR_DAT_0127e390 + 0x50) = *(undefined4 *)PTR_DAT_0127e64c;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = *(undefined4 *)PTR_DAT_0127e650;
  return;
}
