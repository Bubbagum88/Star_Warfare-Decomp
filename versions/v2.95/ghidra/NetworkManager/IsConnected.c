// NetworkManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool NetworkManager__IsConnected (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x19f964

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetworkManager::IsConnected(NetworkManager *__this,void *method)

{
  bool bVar1;
  Connection *pCVar2;
  System_Net_Sockets_Socket *__this_00;
  
  pCVar2 = __this->conn;
  __this_00 = (System_Net_Sockets_Socket *)0x0;
  if (pCVar2 != (Connection *)0x0) {
    __this_00 = pCVar2->ClientSocket;
  }
  if (pCVar2 != (Connection *)0x0 && __this_00 != (System_Net_Sockets_Socket *)0x0) {
    bVar1 = System.Net.Sockets.Socket::get_Connected(__this_00,(void *)0x0);
    return bVar1;
  }
  return false;
}
