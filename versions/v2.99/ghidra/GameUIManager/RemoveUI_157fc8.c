// GameUIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameUIManager__RemoveUI (GameUIManager_o* __this, GameUI_o* gameUI, const MethodInfo* method);
// RVA 0x157fc8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::RemoveUI(GameUIManager *__this,GameUI *gameUI,void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 unaff_r4;
  void *pvVar5;
  undefined4 unaff_r5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  if (gameUI == (GameUI *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = gameUI->mUIStatus;
  if (cRam00e63015 == '\0') {
    func_0x00b9583c(0x12f5);
    cRam00e63015 = '\x01';
  }
  pvVar5 = __this->mRemovedStatusList;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = _DAT_00e68da4;
  iVar6 = *(int *)((int)pvVar5 + 8);
  iVar8 = *(int *)((int)pvVar5 + 0xc);
  if (iVar6 == 0) {
    func_0x00bbf674();
  }
  if (iVar8 == *(int *)(iVar6 + 0xc)) {
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    puVar3 = *(undefined4 **)(*(int *)(*(int *)(iVar7 + 0xc) + 0x54) + 0x44);
    pcVar4 = (code *)*puVar3;
    (*pcVar4)(pvVar5,1,puVar3,pcVar4,unaff_r4,unaff_r5);
  }
  iVar7 = *(int *)((int)pvVar5 + 8);
  uVar9 = *(uint *)((int)pvVar5 + 0xc);
  *(uint *)((int)pvVar5 + 0xc) = uVar9 + 1;
  if (iVar7 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar7 + 0xc) <= uVar9) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(int *)(iVar7 + uVar9 * 4 + 0x10) = iVar2;
  *(int *)((int)pvVar5 + 0x10) = *(int *)((int)pvVar5 + 0x10) + 1;
  return;
}
