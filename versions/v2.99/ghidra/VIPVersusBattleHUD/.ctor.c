// VIPVersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VIPVersusBattleHUD___ctor (VIPVersusBattleHUD_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x2c8f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusBattleHUD::_ctor(VIPVersusBattleHUD *__this,UIStateManager *stateMgr,void *method)

{
  VersusBattleHUD::_ctor((VersusBattleHUD *)__this,stateMgr);
  __this->stateMgr = stateMgr;
  return;
}
