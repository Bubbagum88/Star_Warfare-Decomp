// PlayerLoginResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerLoginResponse__LoginGameServer (PlayerLoginResponse_o* __this, const MethodInfo* method);
// RVA 0x3164d8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLoginResponse::LoginGameServer(PlayerLoginResponse *__this,void *method)

{
  NetworkManager *__this_00;
  GameApp *pGVar1;
  undefined4 unaff_r4;
  int port;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  System_String *ip;
  
  if (cRam00e72a30 == '\0') {
    func_0x00b9583c(0x1f66);
    cRam00e72a30 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  ip = __this->ip;
  port = __this->port;
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e62ff1 == '\0') {
    func_0x00b9583c(0x12be,ip,port,0,unaff_r4,unaff_r5,unaff_r6);
    cRam00e62ff1 = '\x01';
  }
  __this_00 = (NetworkManager *)func_0x00bcd2dc(_DAT_00e65424);
  NetworkManager::_ctor(__this_00,(void *)0x0);
  pGVar1->networkMgr = __this_00;
  if (__this_00 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::StartNetwork(__this_00,ip,port,(void *)0x0);
  return;
}
