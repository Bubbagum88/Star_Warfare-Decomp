// GameApp - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// NetworkManager_o* GameApp__CreateNetworkIAP (GameApp_o* __this, System_String_o* strIP, int32_t port, const MethodInfo* method);
// RVA 0x153c2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NetworkManager *
GameApp::CreateNetworkIAP(GameApp *__this,System_String *strIP,int port,void *method)

{
  undefined4 uVar1;
  NetworkManager *__this_00;
  int iVar2;
  NetworkManager *extraout_r0;
  
  if (cRam0141d784 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127df28;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x263);
    *(undefined4 *)PTR_DAT_0127df28 = uVar1;
    cRam0141d784 = '\x01';
  }
  __this_00 = (NetworkManager *)func_0x00e919f4(uVar1);
  NetworkManager::_ctor(__this_00,(void *)0x0);
  __this->networkMgrIAP = __this_00;
  if (__this_00 != (NetworkManager *)0x0) {
    NetworkManager::StartNetwork(__this_00,strIP,port,(void *)0x0);
    return __this->networkMgrIAP;
  }
  iVar2 = func_0x00e899f0();
  if (*(NetworkManager **)(iVar2 + 0x10) == (NetworkManager *)0x0) {
    return (NetworkManager *)0x0;
  }
  NetworkManager::CloseConnection(*(NetworkManager **)(iVar2 + 0x10),(void *)0x0);
  *(undefined4 *)(iVar2 + 0x10) = 0;
  return extraout_r0;
}
