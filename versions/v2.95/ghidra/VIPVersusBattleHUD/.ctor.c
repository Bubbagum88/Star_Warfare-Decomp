// VIPVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VIPVersusBattleHUD___ctor (VIPVersusBattleHUD_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x221400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusBattleHUD::_ctor(VIPVersusBattleHUD *__this,UIStateManager *stateMgr,void *method)

{
  VersusBattleHUD::_ctor((VersusBattleHUD *)__this,stateMgr);
  __this->stateMgr = stateMgr;
  return;
}
