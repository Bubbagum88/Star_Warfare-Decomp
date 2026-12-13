// GameApp - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// NetworkManager_o* GameApp__CreateNetwork (GameApp_o* __this, const MethodInfo* method);
// RVA 0x150b70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NetworkManager * GameApp::CreateNetwork(GameApp *__this,void *method)

{
  NetworkManager *__this_00;
  System_String *ip;
  NetworkManager *pNVar1;
  
  if (cRam00e62ff0 == '\0') {
    func_0x00b9583c(0x12bf);
    method = (void *)0x1;
    cRam00e62ff0 = '\x01';
  }
  __this_00 = (NetworkManager *)func_0x00bcd2dc(_DAT_00e65424,method);
  NetworkManager::_ctor(__this_00,(void *)0x0);
  __this->networkMgr = __this_00;
  pNVar1 = __this_00;
  if (__this_00 == (NetworkManager *)0x0) {
    func_0x00bbf674();
    pNVar1 = __this->networkMgr;
  }
  ip = __this_00->strIP;
  if (pNVar1 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::StartNetwork(__this_00,ip,pNVar1->port,(void *)0x0);
  return __this->networkMgr;
}
