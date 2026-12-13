// PlayerLoginResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerLoginResponse__LoginGameServer (PlayerLoginResponse_o* __this, const MethodInfo* method);
// RVA 0x1aae20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLoginResponse::LoginGameServer(PlayerLoginResponse *__this,void *method)

{
  undefined4 uVar1;
  NetworkManager *__this_00;
  int iVar2;
  GameApp *pGVar3;
  System_String *ip;
  
  if (cRam0141df34 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141df34 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    pGVar3 = (GameApp *)func_0x00e899f0();
  }
  ip = __this->ip;
  iVar2 = __this->port;
  if (cRam0141d780 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127df28;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x263,ip,iVar2,0);
    *(undefined4 *)PTR_DAT_0127df28 = uVar1;
    cRam0141d780 = '\x01';
  }
  __this_00 = (NetworkManager *)func_0x00e919f4(uVar1);
  NetworkManager::_ctor(__this_00,(void *)0x0);
  pGVar3->networkMgr = __this_00;
  if (__this_00 != (NetworkManager *)0x0) {
    NetworkManager::StartNetwork(__this_00,ip,iVar2,(void *)0x0);
    return;
  }
  iVar2 = func_0x00e899f0();
  if (*(NetworkManager **)(iVar2 + 0xc) == (NetworkManager *)0x0) {
    return;
  }
  NetworkManager::CloseConnection(*(NetworkManager **)(iVar2 + 0xc),(void *)0x0);
  *(undefined4 *)(iVar2 + 0xc) = 0;
  return;
}
