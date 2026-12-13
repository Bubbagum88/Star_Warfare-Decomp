// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__OnEnable (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x41a098

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::OnEnable(UIPanel *__this,void *method)

{
  undefined4 uVar1;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  pvVar2 = __this->mWidgets;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
    in_r2 = extraout_r2;
  }
  uVar3 = *(uint *)((int)pvVar2 + 0xc);
  if (0 < (int)uVar3) {
    uVar4 = 0;
    do {
      pvVar2 = __this->mWidgets;
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
        in_r2 = extraout_r2_00;
      }
      iVar5 = *(int *)((int)pvVar2 + 8);
      if (iVar5 == 0) {
        func_0x00bbf674();
        in_r2 = extraout_r2_01;
      }
      if (*(uint *)(iVar5 + 0xc) <= uVar4) {
        uVar1 = func_0x00bc04b4();
        func_0x00bbf534(uVar1,0);
        in_r2 = extraout_r2_02;
      }
      AddWidget(__this,*(UIWidget **)(iVar5 + uVar4 * 4 + 0x10),in_r2);
      uVar4 = uVar4 + 1;
      in_r2 = extraout_r2_03;
    } while (uVar3 != uVar4);
  }
  __this->mRebuildAll = true;
  return;
}
