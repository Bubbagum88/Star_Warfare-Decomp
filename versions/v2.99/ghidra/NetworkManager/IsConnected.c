// NetworkManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool NetworkManager__IsConnected (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x2de404

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetworkManager::IsConnected(NetworkManager *__this,void *method)

{
  bool bVar1;
  
  if (__this->conn == (Connection *)0x0) {
    return false;
  }
  bVar1 = Connection::IsConnected(__this->conn,(void *)0x0);
  return bVar1;
}
