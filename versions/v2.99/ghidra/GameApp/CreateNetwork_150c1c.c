// GameApp - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// NetworkManager_o* GameApp__CreateNetwork (GameApp_o* __this, System_String_o* strIP, int32_t port, const MethodInfo* method);
// RVA 0x150c1c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NetworkManager * GameApp::CreateNetwork(GameApp *__this,System_String *strIP,int port,void *method)

{
  NetworkManager *__this_00;
  
  if (cRam00e62ff1 == '\0') {
    func_0x00b9583c(0x12be);
    cRam00e62ff1 = '\x01';
  }
  __this_00 = (NetworkManager *)func_0x00bcd2dc(_DAT_00e65424);
  NetworkManager::_ctor(__this_00,(void *)0x0);
  __this->networkMgr = __this_00;
  if (__this_00 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::StartNetwork(__this_00,strIP,port,(void *)0x0);
  return __this->networkMgr;
}
