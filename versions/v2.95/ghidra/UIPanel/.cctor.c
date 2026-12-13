// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPanel___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x51448

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *__this_00;
  
  if (cRam0141c2ac == '\0') {
    uVar3 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar3;
    uVar3 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar3;
    uVar3 = func_0x00e8e7f8(0xb8);
    *(undefined4 *)PTR_DAT_0127ca2c = uVar3;
    uVar3 = func_0x00e8e864(0x800000e8);
    method = PTR_DAT_0127ca0c;
    *(undefined4 *)PTR_DAT_0127ca0c = uVar3;
    cRam0141c2ac = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar3,method);
  uVar3 = func_0x00e860a0(uVar3,4);
  puVar2 = PTR_DAT_0127ca2c;
  puVar1 = PTR_DAT_0127c824;
  **(undefined4 **)(*(int *)PTR_DAT_0127c824 + 0x50) = uVar3;
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  BetterList<UINode>::_ctor(__this_00,*(void **)PTR_DAT_0127ca0c);
  *(void **)(*(int *)(*(int *)puVar1 + 0x50) + 4) = __this_00;
  return;
}
