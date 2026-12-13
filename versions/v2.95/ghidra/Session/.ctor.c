// Session - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Session___ctor (Session_o* __this, System_Net_Sockets_Socket_o* cliSock, int32_t buffer, const MethodInfo* method);
// RVA 0x1a109c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Session::_ctor(Session *__this,System_Net_Sockets_Socket *cliSock,int buffer,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  SessionId *__this_00;
  
  if (cRam0141dda8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    uVar1 = func_0x00e8e7f8(0x307);
    *(undefined4 *)PTR_DAT_0127e868 = uVar1;
    cRam0141dda8 = '\x01';
  }
  System.Object::_ctor(__this,(void *)0x0);
  uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar1);
  pvVar2 = (void *)func_0x00e860a0(uVar1,buffer);
  __this->_cliSock = cliSock;
  __this->_datagramBuffer = pvVar2;
  __this->_datagramLength = 0;
  if (cliSock == (System_Net_Sockets_Socket *)0x0) {
    func_0x00e899f0();
    return;
  }
  pvVar2 = System.Net.Sockets.Socket::get_Handle(cliSock,(void *)0x0);
  iVar3 = System.IntPtr::op_Explicit((void *)0x0,pvVar2,(void *)0x0);
  __this_00 = (SessionId *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e868);
  System.Object::_ctor(__this_00,(void *)0x0);
  __this_00->_id = iVar3;
  __this->_id = __this_00;
  return;
}
