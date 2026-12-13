// Connection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Connection__CloseSocket (Connection_o* __this, const MethodInfo* method);
// RVA 0x25dfe8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0026e148) */
/* WARNING: Removing unreachable block (ram,0x00bbf550) */
/* WARNING: Removing unreachable block (ram,0x0026e090) */
/* WARNING: Removing unreachable block (ram,0x00bbf578) */
/* WARNING: Removing unreachable block (ram,0x00bbf580) */
/* WARNING: Removing unreachable block (ram,0x00bbf59c) */
/* WARNING: Removing unreachable block (ram,0x00bbf5a0) */
/* WARNING: Removing unreachable block (ram,0x00bbf5ec) */
/* WARNING: Removing unreachable block (ram,0x00bbf5c8) */
/* WARNING: Removing unreachable block (ram,0x00112410) */
/* WARNING: Removing unreachable block (ram,0x00befe30) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::CloseSocket(Connection *__this,void *method)

{
  System_Net_Sockets_NetworkStream *pSVar1;
  System_Net_Sockets_Socket *__this_00;
  
  if (cRam00e7270a == '\0') {
    func_0x00b9583c(0x95a);
    cRam00e7270a = '\x01';
  }
  pSVar1 = __this->ns;
  if (pSVar1 != (System_Net_Sockets_NetworkStream *)0x0) {
    (**(code **)((int)pSVar1->klass + 0x114))(pSVar1,*(undefined4 *)((int)pSVar1->klass + 0x118));
    __this->ns = (System_Net_Sockets_NetworkStream *)0x0;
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
