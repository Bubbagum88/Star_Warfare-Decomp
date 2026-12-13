// Connection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Connection__IsConnected (Connection_o* __this, const MethodInfo* method);
// RVA 0x25dc74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Connection::IsConnected(Connection *__this,void *method)

{
  bool bVar1;
  
  if (__this->ClientSocket == (System_Net_Sockets_Socket *)0x0) {
    return false;
  }
  bVar1 = System.Net.Sockets.Socket::get_Connected(__this->ClientSocket,(void *)0x0);
  return bVar1;
}
