// NetworkManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetworkManager__StartNetworkRobot (NetworkManager_o* __this, Robot_o* robot, System_String_o* ip, int32_t port, const MethodInfo* method);
// RVA 0x2ded48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::StartNetworkRobot
               (NetworkManager *__this,Robot *robot,System_String *ip,int port,void *method)

{
  undefined4 uVar1;
  void *method_00;
  ReceivedPacketCache *__this_00;
  SendPacketCache *__this_01;
  System_Net_Sockets_Socket *pSVar2;
  System_Array *array;
  System_Net_IPAddress *address;
  System_Net_IPEndPoint *pSVar3;
  System_AsyncCallback *__this_02;
  NetworkManager *__this_03;
  System_Net_Sockets_Socket *__this_04;
  RobotConnection *object;
  
  if (cRam00e7293b == '\0') {
    func_0x00b9583c(0x1cfa);
    robot = (Robot *)0x1;
    cRam00e7293b = '\x01';
  }
  __this_00 = (ReceivedPacketCache *)func_0x00bcd2dc(_DAT_00e657d4,robot);
  ReceivedPacketCache::_ctor(__this_00,(void *)0x0);
  __this->receivedPacketCache = __this_00;
  __this_01 = (SendPacketCache *)func_0x00bcd2dc(_DAT_00e657d8);
  SendPacketCache::_ctor(__this_01,(void *)0x0);
  __this->sendPacketCache = __this_01;
  object = __this->robotConn;
  if (object == (RobotConnection *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e72bd9 == '\0') {
    func_0x00b9583c(0x22ff,ip,port,0);
    cRam00e72bd9 = '\x01';
  }
  __this_03 = object->networkMgr;
  if (__this_03 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  set_IsDisconnected(__this_03,false,(void *)0x0);
  pSVar2 = (System_Net_Sockets_Socket *)func_0x00bcd2dc(_DAT_00e640f4);
  System.Net.Sockets.Socket::_ctor(pSVar2,2,1,6,(void *)0x0);
  object->ClientSocket = pSVar2;
  uVar1 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  array = (System_Array *)func_0x00bd28a4(uVar1,0xc);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,array,_DAT_00e6bb88,(void *)0x0);
  pSVar2 = object->ClientSocket;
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
  object->ServerInfo = pSVar3;
  pSVar2 = object->ClientSocket;
  if (pSVar2 == (System_Net_Sockets_Socket *)0x0) {
    func_0x00bbf674();
  }
  System.Net.Sockets.Socket::SetSocketOption(pSVar2,6,1,true,(void *)0x0);
  pSVar2 = object->ClientSocket;
  if (pSVar2 == (System_Net_Sockets_Socket *)0x0) {
    func_0x00bbf674();
  }
  System.Net.Sockets.Socket::set_Blocking(pSVar2,false,(void *)0x0);
  method_00 = _DAT_00e6923c;
  __this_04 = object->ClientSocket;
  pSVar3 = object->ServerInfo;
  __this_02 = (System_AsyncCallback *)func_0x00bcd2dc(_DAT_00e63964);
  System.AsyncCallback::_ctor(__this_02,object,method_00,(void *)0x0);
  pSVar2 = object->ClientSocket;
  if (__this_04 == (System_Net_Sockets_Socket *)0x0) {
    func_0x00bbf674();
  }
  System.Net.Sockets.Socket::BeginConnect
            (__this_04,(System_Net_EndPoint *)pSVar3,__this_02,pSVar2,(void *)0x0);
  return;
}
