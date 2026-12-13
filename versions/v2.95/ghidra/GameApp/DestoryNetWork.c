// GameApp - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameApp__DestoryNetWork (GameApp_o* __this, const MethodInfo* method);
// RVA 0x153c10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::DestoryNetWork(GameApp *__this,void *method)

{
  if (__this->networkMgr == (NetworkManager *)0x0) {
    return;
  }
  NetworkManager::CloseConnection(__this->networkMgr,(void *)0x0);
  __this->networkMgr = (NetworkManager *)0x0;
  return;
}
