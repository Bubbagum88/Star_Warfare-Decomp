// Connection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Connection__StartConn (Connection_o* __this, System_String_o* ip, int32_t port, const MethodInfo* method);
// RVA 0x25dca0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::StartConn(Connection *__this,System_String *ip,int port,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  System_Net_Sockets_Socket *pSVar4;
  System_Net_IPEndPoint *__this_00;
  System_Threading_ThreadStart *__this_01;
  System_Threading_Thread *__this_02;
  NetworkManager *__this_03;
  System_Net_IPAddress *pSVar5;
  
  if (cRam00e72709 == '\0') {
    func_0x00b9583c(0x95c);
    cRam00e72709 = '\x01';
  }
  __this_03 = __this->networkMgr;
  if (__this_03 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::set_IsDisconnected(__this_03,false,(void *)0x0);
  if (((*(byte *)(_DAT_00e64108 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64108 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar1 = System.Net.Dns::GetHostAddresses((void *)0x0,ip,(void *)0x0);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar1 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  pSVar5 = *(System_Net_IPAddress **)((int)pvVar1 + 0x10);
  if (pSVar5 == (System_Net_IPAddress *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = System.Net.IPAddress::get_AddressFamily(pSVar5,(void *)0x0);
  if (iVar3 == 0x17) {
    pSVar4 = (System_Net_Sockets_Socket *)func_0x00bcd2dc(_DAT_00e640f4);
    System.Net.Sockets.Socket::_ctor(pSVar4,0x17,1,6,(void *)0x0);
  }
  else {
    pSVar4 = (System_Net_Sockets_Socket *)func_0x00bcd2dc(_DAT_00e640f4);
    System.Net.Sockets.Socket::_ctor(pSVar4,2,1,6,(void *)0x0);
  }
  __this->ClientSocket = pSVar4;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar1 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  pSVar5 = *(System_Net_IPAddress **)((int)pvVar1 + 0x10);
  __this_00 = (System_Net_IPEndPoint *)func_0x00bcd2dc(_DAT_00e64154);
  System.Net.IPEndPoint::_ctor(__this_00,pSVar5,port,(void *)0x0);
  __this->ServerInfo = __this_00;
  pSVar4 = __this->ClientSocket;
  if (pSVar4 == (System_Net_Sockets_Socket *)0x0) {
    func_0x00bbf674();
  }
  System.Net.Sockets.Socket::SetSocketOption(pSVar4,6,1,true,(void *)0x0);
  pvVar1 = _DAT_00e68a3c;
  __this_01 = (System_Threading_ThreadStart *)func_0x00bcd2dc(_DAT_00e63e94);
  System.Threading.ThreadStart::_ctor(__this_01,__this,pvVar1,(void *)0x0);
  __this_02 = (System_Threading_Thread *)func_0x00bcd2dc(_DAT_00e63900);
  System.Threading.Thread::_ctor(__this_02,__this_01,(void *)0x0);
  if (__this_02 == (System_Threading_Thread *)0x0) {
    func_0x00bbf674();
  }
  System.Threading.Thread::Start(__this_02,(void *)0x0);
  return;
}
