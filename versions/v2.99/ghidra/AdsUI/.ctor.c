// AdsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdsUI___ctor (AdsUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x3cfc68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdsUI::_ctor(AdsUI *__this,UIStateManager *stateMgr,void *method)

{
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  return;
}
