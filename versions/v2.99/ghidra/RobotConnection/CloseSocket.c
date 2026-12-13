// RobotConnection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotConnection__CloseSocket (RobotConnection_o* __this, const MethodInfo* method);
// RVA 0x39de94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x003adfd0) */
/* WARNING: Removing unreachable block (ram,0x00bbf550) */
/* WARNING: Removing unreachable block (ram,0x003adf18) */
/* WARNING: Removing unreachable block (ram,0x00bbf578) */
/* WARNING: Removing unreachable block (ram,0x00bbf580) */
/* WARNING: Removing unreachable block (ram,0x00bbf59c) */
/* WARNING: Removing unreachable block (ram,0x00bbf5a0) */
/* WARNING: Removing unreachable block (ram,0x00bbf5ec) */
/* WARNING: Removing unreachable block (ram,0x00bbf5c8) */
/* WARNING: Removing unreachable block (ram,0x00112410) */
/* WARNING: Removing unreachable block (ram,0x00befe30) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotConnection::CloseSocket(RobotConnection *__this,void *method)

{
  System_Net_Sockets_Socket *__this_00;
  
  if (cRam00e72bda == '\0') {
    func_0x00b9583c(0x22f9);
    cRam00e72bda = '\x01';
  }
  if (__this->ClientSocket != (System_Net_Sockets_Socket *)0x0) {
    System.Net.Sockets.Socket::Shutdown(__this->ClientSocket,2,(void *)0x0);
    __this_00 = __this->ClientSocket;
    if (__this_00 == (System_Net_Sockets_Socket *)0x0) {
      func_0x00bbf674();
    }
    System.Net.Sockets.Socket::Close(__this_00,(void *)0x0);
    __this->ClientSocket = (System_Net_Sockets_Socket *)0x0;
  }
  return;
}
