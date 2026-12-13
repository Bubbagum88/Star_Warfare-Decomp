// RobotConnection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotConnection__SendData (RobotConnection_o* __this, Request_o* request, const MethodInfo* method);
// RVA 0x39d190

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotConnection::SendData(RobotConnection *__this,Request *request,void *method)

{
  void *method_00;
  void *buffer;
  System_Net_Sockets_Socket *__this_00;
  System_AsyncCallback *__this_01;
  System_Net_Sockets_Socket *state;
  Session *pSVar1;
  
  if (cRam00e72bd6 == '\0') {
    func_0x00b9583c(0x22fe);
    cRam00e72bd6 = '\x01';
  }
  if (request == (Request *)0x0) {
    func_0x00bbf674();
  }
  buffer = (void *)(**(code **)((int)request->klass + 0xd4))
                             (request,*(undefined4 *)((int)request->klass + 0xd8));
  pSVar1 = __this->session;
  if (pSVar1 == (Session *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = Session::get_ClientSocket(pSVar1,(void *)0x0);
  if (buffer == (void *)0x0) {
    func_0x00bbf674();
  }
  method_00 = _DAT_00e69238;
  __this_01 = (System_AsyncCallback *)func_0x00bcd2dc(_DAT_00e63964);
  System.AsyncCallback::_ctor(__this_01,__this,method_00,(void *)0x0);
  pSVar1 = __this->session;
  if (pSVar1 == (Session *)0x0) {
    func_0x00bbf674();
  }
  state = Session::get_ClientSocket(pSVar1,(void *)0x0);
  if (__this_00 == (System_Net_Sockets_Socket *)0x0) {
    func_0x00bbf674();
  }
  System.Net.Sockets.Socket::BeginSend
            (__this_00,buffer,0,*(int *)((int)buffer + 0xc),0,__this_01,state,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,request,(void *)0x0);
  return;
}
