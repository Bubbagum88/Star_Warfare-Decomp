// CMIVersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool CMIVersusBattleHUD__Create (CMIVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x258cc4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CMIVersusBattleHUD::Create(CMIVersusBattleHUD *__this,void *method)

{
  GameUIManager *__this_00;
  MessageBoxUI *control;
  UIStateManager *pUVar1;
  UIManager *__this_01;
  
  if (cRam00e726ef == '\0') {
    func_0x00b9583c(0x82e);
    cRam00e726ef = '\x01';
  }
  VersusBattleHUD::CreateForTMDGift((VersusBattleHUD *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e650cc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650cc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
  pUVar1 = __this->stateMgr;
  if (__this_00 == (GameUIManager *)0x0) {
    func_0x00bbf674();
  }
  GameUIManager::LoadHUD(__this_00,6,pUVar1,__this,(void *)0x0);
  pUVar1 = __this->stateMgr;
  if (pUVar1 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = pUVar1->m_UIPopupManager;
  control = __this->msgUI;
  if (__this_01 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(__this_01,(UIControl *)control,(void *)0x0);
  return true;
}
