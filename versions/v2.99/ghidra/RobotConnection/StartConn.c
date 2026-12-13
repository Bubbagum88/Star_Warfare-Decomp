// RobotConnection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotConnection__StartConn (RobotConnection_o* __this, System_String_o* ip, int32_t port, const MethodInfo* method);
// RVA 0x39e034

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotConnection::StartConn(RobotConnection *__this,System_String *ip,int port,void *method)

{
  undefined4 uVar1;
  void *method_00;
  System_Net_Sockets_Socket *pSVar2;
  System_Array *array;
  System_Net_IPAddress *address;
  System_Net_IPEndPoint *pSVar3;
  System_AsyncCallback *__this_00;
  NetworkManager *__this_01;
  System_Net_Sockets_Socket *__this_02;
  
  if (cRam00e72bd9 == '\0') {
    func_0x00b9583c(0x22ff);
    cRam00e72bd9 = '\x01';
  }
  __this_01 = __this->networkMgr;
  if (__this_01 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::set_IsDisconnected(__this_01,false,(void *)0x0);
  pSVar2 = (System_Net_Sockets_Socket *)func_0x00bcd2dc(_DAT_00e640f4);
  System.Net.Sockets.Socket::_ctor(pSVar2,2,1,6,(void *)0x0);
  __this->ClientSocket = pSVar2;
  uVar1 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  array = (System_Array *)func_0x00bd28a4(uVar1,0xc);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,array,_DAT_00e6bb88,(void *)0x0);
  pSVar2 = __this->ClientSocket;
  if (pSVar2 == (System_Net_Sockets_Socket *)0x0) {
    func_0x00bbf674();
  }
  System.Net.Sockets.Socket::IOControl(pSVar2,-0x67fffffc,array,(void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e640fc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e640fc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  address = System.Net.IPAddress::Parse((void *)0x0,ip,(void *)0x0);
  pSVar3 = (System_Net_IPEndPoint *)func_0x00bcd2dc(_DAT_00e64154);
  System.Net.IPEndPoint::_ctor(pSVar3,address,port,(void *)0x0);
  __this->ServerInfo = pSVar3;
  pSVar2 = __this->ClientSocket;
  if (pSVar2 == (System_Net_Sockets_Socket *)0x0) {
    func_0x00bbf674();
  }
  System.Net.Sockets.Socket::SetSocketOption(pSVar2,6,1,true,(void *)0x0);
  pSVar2 = __this->ClientSocket;
  if (pSVar2 == (System_Net_Sockets_Socket *)0x0) {
    func_0x00bbf674();
  }
  System.Net.Sockets.Socket::set_Blocking(pSVar2,false,(void *)0x0);
  method_00 = _DAT_00e6923c;
  __this_02 = __this->ClientSocket;
  pSVar3 = __this->ServerInfo;
  __this_00 = (System_AsyncCallback *)func_0x00bcd2dc(_DAT_00e63964);
  System.AsyncCallback::_ctor(__this_00,__this,method_00,(void *)0x0);
  pSVar2 = __this->ClientSocket;
  if (__this_02 == (System_Net_Sockets_Socket *)0x0) {
    func_0x00bbf674();
  }
  System.Net.Sockets.Socket::BeginConnect
            (__this_02,(System_Net_EndPoint *)pSVar3,__this_00,pSVar2,(void *)0x0);
  return;
}
