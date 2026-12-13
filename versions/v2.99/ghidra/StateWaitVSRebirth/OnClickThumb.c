// StateWaitVSRebirth - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateWaitVSRebirth__OnClickThumb (StateWaitVSRebirth_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x121dc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWaitVSRebirth::OnClickThumb
               (StateWaitVSRebirth *__this,UnityEngine_GameObject *go,void *method)

{
  GameUITouchEvent *__this_00;
  undefined4 uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  void *pvVar4;
  GameUI *pGVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  if (cRam00e62f80 == '\0') {
    func_0x00b9583c(0x2788);
    cRam00e62f80 = '\x01';
  }
  ComponentUI::OnClickThumb((ComponentUI *)__this,go,(void *)0x0);
  __this_00 = (GameUITouchEvent *)func_0x00bcd2dc(_DAT_00e65100);
  GameUITouchEvent::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (GameUITouchEvent *)0x0) {
    func_0x00bbf674();
    GameUITouchEvent::set_EventID((GameUITouchEvent *)0x0,6,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    GameUITouchEvent::set_EventID(__this_00,6,(void *)0x0);
  }
  GameUITouchEvent::set_EventAction(__this_00,0,(void *)0x0);
  pGVar5 = __this->mGameUI;
  if (pGVar5 == (GameUI *)0x0) {
    func_0x00bbf674(__this,__this_00,0);
  }
  if (cRam00e6300a == '\0') {
    func_0x00b9583c(0x12e4,__this_00,0);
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
  *(GameUITouchEvent **)(iVar7 + uVar9 * 4 + 0x10) = __this_00;
  *(int *)((int)pvVar4 + 0x10) = *(int *)((int)pvVar4 + 0x10) + 1;
  return;
}
