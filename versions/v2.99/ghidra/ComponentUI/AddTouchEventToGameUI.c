// ComponentUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ComponentUI__AddTouchEventToGameUI (ComponentUI_o* __this, GameUITouchEvent_o* touchEvent, const MethodInfo* method);
// RVA 0x253250

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::AddTouchEventToGameUI
               (ComponentUI *__this,GameUITouchEvent *touchEvent,void *method)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 unaff_r4;
  void *pvVar4;
  undefined4 unaff_r5;
  GameUI *pGVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  pGVar5 = __this->mGameUI;
  if (pGVar5 == (GameUI *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e6300a == '\0') {
    func_0x00b9583c(0x12e4,touchEvent,0);
    cRam00e6300a = '\x01';
  }
  pvVar4 = pGVar5->mTouchList;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = _DAT_00e68d30;
  iVar6 = *(int *)((int)pvVar4 + 8);
  iVar8 = *(int *)((int)pvVar4 + 0xc);
  if (iVar6 == 0) {
    func_0x00bbf674();
  }
  if (iVar8 == *(int *)(iVar6 + 0xc)) {
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    puVar2 = *(undefined4 **)(*(int *)(*(int *)(iVar7 + 0xc) + 0x54) + 0x44);
    pcVar3 = (code *)*puVar2;
    (*pcVar3)(pvVar4,1,puVar2,pcVar3,unaff_r4,unaff_r5);
  }
  iVar7 = *(int *)((int)pvVar4 + 8);
  uVar9 = *(uint *)((int)pvVar4 + 0xc);
  *(uint *)((int)pvVar4 + 0xc) = uVar9 + 1;
  if (iVar7 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar7 + 0xc) <= uVar9) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(GameUITouchEvent **)(iVar7 + uVar9 * 4 + 0x10) = touchEvent;
  *(int *)((int)pvVar4 + 0x10) = *(int *)((int)pvVar4 + 0x10) + 1;
  return;
}
