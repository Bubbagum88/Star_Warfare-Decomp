// RobotConnection - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RobotConnection__Connected (RobotConnection_o* __this, System_IAsyncResult_o* iar, const MethodInfo* method);
// RVA 0x1a0f44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotConnection::Connected(RobotConnection *__this,void *iar,void *method)

{
  undefined4 uVar1;
  System_Net_Sockets_Socket *pSVar2;
  Session *__this_00;
  System_AsyncCallback *__this_01;
  int iVar3;
  undefined4 extraout_r2;
  void *method_00;
  void *pvVar4;
  System_Net_Sockets_Socket *__this_02;
  void *pvVar5;
  undefined8 uVar6;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141dd70 == '\0') {
    uVar1 = func_0x00e8e7f8(0x303);
    *(undefined4 *)PTR_DAT_0127e7d8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x2e4);
    *(undefined4 *)PTR_DAT_0127e878 = uVar1;
    uVar1 = func_0x00e8e7f8(0x304);
    *(undefined4 *)PTR_DAT_0127e86c = uVar1;
    uVar1 = func_0x00e8e7f8(0x305);
    *(undefined4 *)PTR_DAT_0127e778 = uVar1;
    uVar1 = func_0x00e8e864(0x1b8);
    *(undefined4 *)PTR_DAT_0127e828 = uVar1;
    cRam0141dd70 = '\x01';
  }
  if (iar != (void *)0x0) {
    func_0x00e97d9c(&uStack_28,0,*(undefined4 *)PTR_DAT_0127e7d8,iar);
    uVar1 = (*(code *)*puStack_24)(uStack_28);
    pSVar2 = (System_Net_Sockets_Socket *)func_0x001a2a3c(uVar1,*(undefined4 *)PTR_DAT_0127e878);
    if (pSVar2 != (System_Net_Sockets_Socket *)0x0) {
      System.Net.Sockets.Socket::EndConnect(pSVar2,iar,(void *)0x0);
      __this->IsConnected = true;
      __this_00 = (Session *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e86c);
      Session::_ctor(__this_00,pSVar2,0x400,method_00);
      __this->session = __this_00;
      if (__this_00 != (Session *)0x0) {
        __this_02 = __this_00->_cliSock;
        pvVar5 = __this_00->_datagramBuffer;
        pvVar4 = *(void **)PTR_DAT_0127e828;
        __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
        System.AsyncCallback::_ctor(__this_01,__this,pvVar4,(void *)0x0);
        if (__this_02 != (System_Net_Sockets_Socket *)0x0) {
          System.Net.Sockets.Socket::BeginReceive
                    (__this_02,pvVar5,0,0x400,0,__this_01,pSVar2,(void *)0x0);
          return;
        }
      }
    }
  }
  uVar6 = func_0x00e899f0();
  pSVar2 = (System_Net_Sockets_Socket *)((ulonglong)uVar6 >> 0x20);
  pvVar4 = (void *)uVar6;
  if (cRam0141dda8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    uVar1 = func_0x00e8e7f8(0x307);
    *(undefined4 *)PTR_DAT_0127e868 = uVar1;
    cRam0141dda8 = '\x01';
  }
  System.Object::_ctor(pvVar4,(void *)0x0);
  uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e860a0(uVar1,extraout_r2);
  *(System_Net_Sockets_Socket **)((int)pvVar4 + 0xc) = pSVar2;
  *(undefined4 *)((int)pvVar4 + 0x10) = uVar1;
  *(undefined4 *)((int)pvVar4 + 0x14) = 0;
  if (pSVar2 == (System_Net_Sockets_Socket *)0x0) {
    func_0x00e899f0();
    return;
  }
  pvVar5 = System.Net.Sockets.Socket::get_Handle(pSVar2,(void *)0x0);
  iVar3 = System.IntPtr::op_Explicit((void *)0x0,pvVar5,(void *)0x0);
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e868);
  System.Object::_ctor(pvVar5,(void *)0x0);
  *(int *)((int)pvVar5 + 8) = iVar3;
  *(void **)((int)pvVar4 + 8) = pvVar5;
  return;
}
