// Session - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Session__GetHashCode (Session_o* __this, const MethodInfo* method);
// RVA 0x1cf8d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Session::GetHashCode(Session *__this,void *method)

{
  void *pvVar1;
  System_Net_Sockets_Socket *__this_00;
  
  __this_00 = __this->_cliSock;
  if (__this_00 == (System_Net_Sockets_Socket *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = System.Net.Sockets.Socket::get_Handle(__this_00,(void *)0x0);
  return (int)pvVar1;
}
