// CMIVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool CMIVersusBattleHUD__Create (CMIVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21a6dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CMIVersusBattleHUD::Create(CMIVersusBattleHUD *__this,void *method)

{
  undefined1 extraout_r0;
  undefined4 uVar1;
  GameUIManager *__this_00;
  UIStateManager *pUVar2;
  Res2DManager *pRVar3;
  BattleHUD *__this_01;
  void *method_00;
  UIManager *extraout_r2;
  UIManager *pUVar4;
  MessageBoxUI *pMVar5;
  undefined8 uVar6;
  undefined4 uStackY_3c;
  undefined4 *puStackY_38;
  CMIVersusBattleHUD *pCStackY_34;
  int **ppiStackY_30;
  undefined4 uStackY_2c;
  CMIVersusBattleHUD *pCStackY_28;
  int *piStackY_24;
  undefined4 uStackY_20;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141e6f0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x372);
    method = PTR_DAT_0127edac;
    *(undefined4 *)PTR_DAT_0127edac = uVar1;
    cRam0141e6f0 = '\x01';
  }
  VersusBattleHUD::CreateForTMDGift((VersusBattleHUD *)__this,method);
  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameUIManager *)0x0) {
    GameUIManager::LoadHUD(__this_00,6,__this->stateMgr,__this,(void *)0x0);
    pUVar2 = __this->stateMgr;
    pUVar4 = extraout_r2;
    if (pUVar2 != (UIStateManager *)0x0) {
      pUVar4 = pUVar2->m_UIPopupManager;
    }
    if (pUVar2 != (UIStateManager *)0x0 && pUVar4 != (UIManager *)0x0) {
      pMVar5 = __this->msgUI;
      func_0x00e97d5c(&uStack_18,6);
      (*(code *)*puStack_14)(uStack_18,pMVar5);
      return true;
    }
  }
  uVar6 = func_0x00e899f0();
  uStackY_20 = 0x21e779;
  pCStackY_28 = __this;
  piStackY_24 = (int *)((int)register0x00000054 + -8);
  BattleHUD::Create((BattleHUD *)uVar6,(void *)((ulonglong)uVar6 >> 0x20));
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    __this = pRVar3->vUI;
  }
  if (pRVar3 == (Res2DManager *)0x0 || __this == (CMIVersusBattleHUD *)0x0) {
    __this_01 = (BattleHUD *)func_0x00e899f0();
    uStackY_2c = 0x21e7ad;
    pCStackY_34 = __this;
    ppiStackY_30 = &piStackY_24;
    func_0x00e97d5c(&uStackY_3c,0x13,__this_01);
    (*(code *)*puStackY_38)(uStackY_3c);
    BattleHUD::UpdateJoyStick(__this_01,method_00);
    return (bool)extraout_r0;
  }
  if (__this->player == (Player *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return __this->userState != (UserState *)0x0;
}
