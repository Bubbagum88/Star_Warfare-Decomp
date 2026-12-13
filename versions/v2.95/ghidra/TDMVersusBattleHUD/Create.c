// TDMVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool TDMVersusBattleHUD__Create (TDMVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x22052c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TDMVersusBattleHUD::Create(TDMVersusBattleHUD *__this,void *method)

{
  undefined1 extraout_r0;
  undefined4 uVar1;
  GameUIManager *__this_00;
  UIStateManager *pUVar2;
  BattleHUD *__this_01;
  void *method_00;
  UIManager *extraout_r2;
  UIManager *pUVar3;
  MessageBoxUI *pMVar4;
  undefined4 uStackY_30;
  undefined4 *puStackY_2c;
  TDMVersusBattleHUD *pTStackY_28;
  int iStackY_24;
  undefined4 uStackY_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141e778 == '\0') {
    uVar1 = func_0x00e8e7f8(0x372);
    method = PTR_DAT_0127edac;
    *(undefined4 *)PTR_DAT_0127edac = uVar1;
    cRam0141e778 = '\x01';
  }
  BattleHUD::Create((BattleHUD *)__this,method);
  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameUIManager *)0x0) {
    GameUIManager::LoadHUD(__this_00,1,__this->stateMgr,__this,(void *)0x0);
    pUVar2 = __this->stateMgr;
    pUVar3 = extraout_r2;
    if (pUVar2 != (UIStateManager *)0x0) {
      pUVar3 = pUVar2->m_UIPopupManager;
    }
    if (pUVar2 != (UIStateManager *)0x0 && pUVar3 != (UIManager *)0x0) {
      pMVar4 = __this->msgUI;
      func_0x00e97d5c(&uStack_18,6);
      (*(code *)*uStack_14)(uStack_18,pMVar4);
      return true;
    }
  }
  __this_01 = (BattleHUD *)func_0x00e899f0();
  uStackY_20 = 0x2245c9;
  pTStackY_28 = __this;
  iStackY_24 = (int)register0x00000054 + -8;
  func_0x00e97d5c(&uStackY_30,0x13,__this_01);
  (*(code *)*puStackY_2c)(uStackY_30);
  BattleHUD::UpdateJoyStick(__this_01,method_00);
  return (bool)extraout_r0;
}
