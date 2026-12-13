// RobotConnection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotConnection__Connected (RobotConnection_o* __this, System_IAsyncResult_o* iar, const MethodInfo* method);
// RVA 0x39cf4c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotConnection::Connected(RobotConnection *__this,void *iar,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  System_Net_Sockets_Socket *__this_00;
  void *pvVar3;
  undefined4 uVar4;
  Session *pSVar5;
  System_Net_Sockets_Socket *__this_01;
  void *buffer;
  System_AsyncCallback *__this_02;
  ushort uVar6;
  undefined4 uStack_28;
  
  if (cRam00e72bd5 == '\0') {
    func_0x00b9583c(0x22fa);
    cRam00e72bd5 = '\x01';
  }
  if (iar == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = *(int *)iar;
  if (*(ushort *)(iVar1 + 0xaa) != 0) {
    uVar6 = 0;
    do {
      if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e63fc8) {
        puVar2 = (undefined4 *)
                 (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xb4);
        goto LAB_003ad000;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(iVar1 + 0xaa));
  }
  puVar2 = (undefined4 *)func_0x00b8bcb4(iar,_DAT_00e63fc8,0);
LAB_003ad000:
  __this_00 = (System_Net_Sockets_Socket *)(*(code *)*puVar2)(iar,puVar2[1]);
  if (__this_00 != (System_Net_Sockets_Socket *)0x0) {
    pvVar3 = __this_00->klass;
    if (((uint)*(byte *)(_DAT_00e640f4 + 0xac) <= (uint)*(byte *)((int)pvVar3 + 0xac)) &&
       (*(int *)(*(int *)((int)pvVar3 + 0x58) + (uint)*(byte *)(_DAT_00e640f4 + 0xac) * 4 + -4) ==
        _DAT_00e640f4)) goto LAB_003ad07c;
    func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar3 + 0x18));
    uVar4 = func_0x00bc0478(uStack_28);
    func_0x00bbf534(uVar4,0);
    func_0x00bf260c(&uStack_28);
  }
  func_0x00bbf674();
  __this_00 = (System_Net_Sockets_Socket *)0x0;
LAB_003ad07c:
  System.Net.Sockets.Socket::EndConnect(__this_00,iar,(void *)0x0);
  __this->IsConnected = true;
  pSVar5 = (Session *)func_0x00bcd2dc(_DAT_00e65a78);
  Session::_ctor(pSVar5,__this_00,0x400,(void *)0x0);
  __this->session = pSVar5;
  if (pSVar5 == (Session *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = Session::get_ClientSocket(pSVar5,(void *)0x0);
  pSVar5 = __this->session;
  if (pSVar5 == (Session *)0x0) {
    func_0x00bbf674();
  }
  buffer = Session::get_DatagramBuffer(pSVar5,(void *)0x0);
  pvVar3 = _DAT_00e69234;
  __this_02 = (System_AsyncCallback *)func_0x00bcd2dc(_DAT_00e63964);
  System.AsyncCallback::_ctor(__this_02,__this,pvVar3,(void *)0x0);
  if (__this_01 == (System_Net_Sockets_Socket *)0x0) {
    func_0x00bbf674();
  }
  System.Net.Sockets.Socket::BeginReceive
            (__this_01,buffer,0,0x400,0,__this_02,__this_00,(void *)0x0);
  return;
}
