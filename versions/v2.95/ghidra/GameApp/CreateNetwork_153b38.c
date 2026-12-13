// GameApp - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// NetworkManager_o* GameApp__CreateNetwork (GameApp_o* __this, const MethodInfo* method);
// RVA 0x153b38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NetworkManager * GameApp::CreateNetwork(GameApp *__this,void *method)

{
  undefined4 uVar1;
  NetworkManager *pNVar2;
  int iVar3;
  NetworkManager *extraout_r0;
  int port;
  undefined8 uVar4;
  
  if (cRam0141d77c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127df28;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x263);
    *(undefined4 *)PTR_DAT_0127df28 = uVar1;
    method = (void *)0x1;
    cRam0141d77c = '\x01';
  }
  pNVar2 = (NetworkManager *)func_0x00e919f4(uVar1,method);
  NetworkManager::_ctor(pNVar2,(void *)0x0);
  __this->networkMgr = pNVar2;
  if (pNVar2 != (NetworkManager *)0x0) {
    NetworkManager::StartNetwork(pNVar2,pNVar2->strIP,pNVar2->port,(void *)0x0);
    return __this->networkMgr;
  }
  uVar4 = func_0x00e899f0();
  if (cRam0141d780 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127df28;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x263);
    *(undefined4 *)PTR_DAT_0127df28 = uVar1;
    cRam0141d780 = '\x01';
  }
  pNVar2 = (NetworkManager *)func_0x00e919f4(uVar1);
  NetworkManager::_ctor(pNVar2,(void *)0x0);
  *(NetworkManager **)((int)uVar4 + 0xc) = pNVar2;
  if (pNVar2 != (NetworkManager *)0x0) {
    NetworkManager::StartNetwork
              (pNVar2,(System_String *)((ulonglong)uVar4 >> 0x20),port,(void *)0x0);
    return *(NetworkManager **)((int)uVar4 + 0xc);
  }
  iVar3 = func_0x00e899f0();
  if (*(NetworkManager **)(iVar3 + 0xc) == (NetworkManager *)0x0) {
    return (NetworkManager *)0x0;
  }
  NetworkManager::CloseConnection(*(NetworkManager **)(iVar3 + 0xc),(void *)0x0);
  *(undefined4 *)(iVar3 + 0xc) = 0;
  return extraout_r0;
}
