// GameApp - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameApp__DestoryNetWorkIAP (GameApp_o* __this, const MethodInfo* method);
// RVA 0x150d88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::DestoryNetWorkIAP(GameApp *__this,void *method)

{
  if (__this->networkMgrIAP == (NetworkManager *)0x0) {
    return;
  }
  NetworkManager::CloseConnection(__this->networkMgrIAP,(void *)0x0);
  __this->networkMgrIAP = (NetworkManager *)0x0;
  return;
}
