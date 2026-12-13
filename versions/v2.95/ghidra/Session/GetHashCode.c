// Session - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t Session__GetHashCode (Session_o* __this, const MethodInfo* method);
// RVA 0x1a28f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Session::GetHashCode(Session *__this,void *method)

{
  System_Net_Sockets_Socket *__this_00;
  void *pvVar1;
  
  __this_00 = __this->_cliSock;
  if (__this_00 == (System_Net_Sockets_Socket *)0x0) {
    __this_00 = (System_Net_Sockets_Socket *)func_0x00e899f0();
  }
  pvVar1 = System.Net.Sockets.Socket::get_Handle(__this_00,(void *)0x0);
  return (int)pvVar1;
}
