// CMIVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CMIVersusBattleHUD___ctor (CMIVersusBattleHUD_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x21a66c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIVersusBattleHUD::_ctor(CMIVersusBattleHUD *__this,UIStateManager *stateMgr,void *method)

{
  VersusBattleHUD::_ctor((VersusBattleHUD *)__this,stateMgr);
  __this->stateMgr = stateMgr;
  return;
}
