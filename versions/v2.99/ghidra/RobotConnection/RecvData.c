// RobotConnection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotConnection__RecvData (RobotConnection_o* __this, System_IAsyncResult_o* iar, const MethodInfo* method);
// RVA 0x39d5c4

/* WARNING: Removing unreachable block (ram,0x003adcb0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotConnection::RecvData(RobotConnection *__this,void *iar,void *method)

{
  void *method_00;
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  System_Net_Sockets_Socket *pSVar5;
  void *pvVar6;
  undefined4 uVar7;
  int iVar8;
  Message *pMVar9;
  MessageStream *__this_00;
  System_Array *destinationArray;
  System_Array *pSVar10;
  Response *p;
  ReceivedPacketCache *__this_01;
  void *pvVar11;
  System_AsyncCallback *__this_02;
  System_Net_Sockets_Socket *state;
  void *method_01;
  void *method_02;
  Session *pSVar12;
  NetworkManager *__this_03;
  ushort uVar13;
  int iVar14;
  Message *pMStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e72bd8 == '\0') {
    func_0x00b9583c(0x22fc);
    cRam00e72bd8 = '\x01';
  }
  pMStack_2c = (Message *)0x0;
  if (iar == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = *(int *)iar;
  if (*(ushort *)(iVar3 + 0xaa) != 0) {
    uVar13 = 0;
    do {
      if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar13 * 8) == _DAT_00e63fc8) {
        puVar4 = (undefined4 *)
                 (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar13 * 8 + 4) * 8 + 0xb4);
        goto LAB_003ad680;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < *(ushort *)(iVar3 + 0xaa));
  }
  puVar4 = (undefined4 *)func_0x00b8bcb4(iar,_DAT_00e63fc8,0);
LAB_003ad680:
  pSVar5 = (System_Net_Sockets_Socket *)(*(code *)*puVar4)(iar,puVar4[1]);
  if (pSVar5 != (System_Net_Sockets_Socket *)0x0) {
    pvVar6 = pSVar5->klass;
    if (((uint)*(byte *)(_DAT_00e640f4 + 0xac) <= (uint)*(byte *)((int)pvVar6 + 0xac)) &&
       (*(int *)(*(int *)((int)pvVar6 + 0x58) + (uint)*(byte *)(_DAT_00e640f4 + 0xac) * 4 + -4) ==
        _DAT_00e640f4)) goto LAB_003ad6fc;
    func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar6 + 0x18));
    uVar7 = func_0x00bc0478(uStack_28);
    func_0x00bbf534(uVar7,0);
    func_0x00bf260c(&uStack_28);
  }
  pSVar5 = (System_Net_Sockets_Socket *)0x0;
  func_0x00bbf674();
LAB_003ad6fc:
  iVar3 = System.Net.Sockets.Socket::EndReceive(pSVar5,iar,(void *)0x0);
  pSVar12 = __this->session;
  if (pSVar12 == (Session *)0x0) {
    func_0x00bbf674();
  }
  iVar8 = Session::get_DatagramLength(pSVar12,(void *)0x0);
  if (pSVar12 == (Session *)0x0) {
    func_0x00bbf674();
  }
  Session::set_DatagramLength(pSVar12,iVar8 + iVar3,(void *)0x0);
  if (iVar3 == 0) {
    pSVar12 = __this->session;
    if (pSVar12 == (Session *)0x0) {
      func_0x00bbf674();
    }
    Session::set_TypeOfExit(pSVar12,0,(void *)0x0);
    CloseSocket(__this,method_01);
  }
  do {
    System.Threading.Monitor::Enter((void *)0x0,__this,(void *)0x0);
    pMVar9 = (Message *)func_0x00bcd2dc(_DAT_00e65718);
    Message::_ctor(pMVar9,(void *)0x0);
    pMStack_2c = pMVar9;
    __this_00 = (MessageStream *)func_0x00bcd2dc(_DAT_00e65a7c);
    MessageStream::_ctor(__this_00,(void *)0x0);
    pSVar12 = __this->session;
    if (pSVar12 == (Session *)0x0) {
      func_0x00bbf674();
    }
    pvVar6 = Session::get_DatagramBuffer(pSVar12,(void *)0x0);
    pSVar12 = __this->session;
    if (pSVar12 == (Session *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = Session::get_DatagramLength(pSVar12,(void *)0x0);
    if (__this_00 == (MessageStream *)0x0) {
      func_0x00bbf674();
    }
    MessageStream::Write(__this_00,pvVar6,0,iVar3,(void *)0x0);
    if (__this_00 == (MessageStream *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = MessageStream::Read(__this_00,&pMStack_2c,(void *)0x0);
    pSVar12 = __this->session;
    if (bVar1) {
      if (pSVar12 == (Session *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = Session::get_DatagramLength(pSVar12,(void *)0x0);
      pMVar9 = pMStack_2c;
      if (pMStack_2c == (Message *)0x0) {
        func_0x00bbf674();
      }
      pvVar6 = Message::get_Content(pMVar9,(void *)0x0);
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      uVar7 = _DAT_00e635d8;
      iVar8 = *(int *)((int)pvVar6 + 0xc);
      func_0x00b89484(_DAT_00e635d8);
      destinationArray = (System_Array *)func_0x00bd28a4(uVar7,(iVar3 + -2) - iVar8);
      pSVar12 = __this->session;
      if (pSVar12 == (Session *)0x0) {
        func_0x00bbf674();
      }
      pSVar10 = Session::get_DatagramBuffer(pSVar12,(void *)0x0);
      pMVar9 = pMStack_2c;
      if (pMStack_2c == (Message *)0x0) {
        func_0x00bbf674();
      }
      pvVar6 = Message::get_Content(pMVar9,(void *)0x0);
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (destinationArray == (System_Array *)0x0) {
        func_0x00bbf674();
      }
      System.Array::Copy((void *)0x0,pSVar10,*(int *)((int)pvVar6 + 0xc) + 2,destinationArray,0,
                         (int)destinationArray[1].monitor,(void *)0x0);
      pSVar12 = __this->session;
      if (pSVar12 == (Session *)0x0) {
        func_0x00bbf674();
      }
      pSVar10 = Session::get_DatagramBuffer(pSVar12,(void *)0x0);
      pSVar12 = __this->session;
      if (pSVar12 == (Session *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = Session::get_DatagramLength(pSVar12,(void *)0x0);
      System.Array::Clear((void *)0x0,pSVar10,0,iVar3,(void *)0x0);
      pSVar12 = __this->session;
      if (pSVar12 == (Session *)0x0) {
        func_0x00bbf674();
      }
      pSVar10 = Session::get_DatagramBuffer(pSVar12,(void *)0x0);
      if (destinationArray == (System_Array *)0x0) {
        func_0x00bbf674();
      }
      System.Array::Copy((void *)0x0,destinationArray,0,pSVar10,0,(int)destinationArray[1].monitor,
                         (void *)0x0);
      pSVar12 = __this->session;
      if (pSVar12 == (Session *)0x0) {
        func_0x00bbf674();
      }
      Session::set_DatagramLength(pSVar12,(int)destinationArray[1].monitor,(void *)0x0);
      pMVar9 = pMStack_2c;
      if (pMStack_2c == (Message *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = Message::get_Class(pMVar9,(void *)0x0);
      p = Response::CreateResponse((void *)(uint)bVar2,bVar2,method_02);
      pMVar9 = pMStack_2c;
      if (pMStack_2c == (Message *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = Message::get_Class(pMVar9,(void *)0x0);
      if (p == (Response *)0x0) {
        func_0x00bbf674();
      }
      pMVar9 = pMStack_2c;
      p->responseID = bVar2;
      if (pMStack_2c == (Message *)0x0) {
        func_0x00bbf674();
      }
      pvVar6 = Message::get_Content(pMVar9,(void *)0x0);
      if (p == (Response *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)p->klass + 0xd4))(p,pvVar6,*(undefined4 *)((int)p->klass + 0xd8));
      __this_03 = __this->networkMgr;
      if (__this_03 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = NetworkManager::getReceivedPacketCache(__this_03,(void *)0x0);
      if (__this_01 == (ReceivedPacketCache *)0x0) {
        func_0x00bbf674();
      }
      iVar14 = 0x1af;
      ReceivedPacketCache::AddPacket(__this_01,p,(void *)0x0);
    }
    else {
      if (pSVar12 == (Session *)0x0) {
        func_0x00bbf674();
      }
      pSVar5 = Session::get_ClientSocket(pSVar12,(void *)0x0);
      pSVar12 = __this->session;
      if (pSVar12 == (Session *)0x0) {
        func_0x00bbf674();
      }
      pvVar6 = Session::get_DatagramBuffer(pSVar12,(void *)0x0);
      pSVar12 = __this->session;
      if (pSVar12 == (Session *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = Session::get_DatagramLength(pSVar12,(void *)0x0);
      pSVar12 = __this->session;
      if (pSVar12 == (Session *)0x0) {
        func_0x00bbf674();
      }
      pvVar11 = Session::get_DatagramBuffer(pSVar12,(void *)0x0);
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674();
      }
      pSVar12 = __this->session;
      if (pSVar12 == (Session *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = Session::get_DatagramLength(pSVar12,(void *)0x0);
      method_00 = _DAT_00e69234;
      __this_02 = (System_AsyncCallback *)func_0x00bcd2dc(_DAT_00e63964);
      System.AsyncCallback::_ctor(__this_02,__this,method_00,(void *)0x0);
      pSVar12 = __this->session;
      if (pSVar12 == (Session *)0x0) {
        func_0x00bbf674();
      }
      state = Session::get_ClientSocket(pSVar12,(void *)0x0);
      if (pSVar5 == (System_Net_Sockets_Socket *)0x0) {
        func_0x00bbf674();
      }
      iVar14 = 0x1d8;
      System.Net.Sockets.Socket::BeginReceive
                (pSVar5,pvVar6,iVar3,*(int *)((int)pvVar11 + 0xc) - iVar8,0,__this_02,state,
                 (void *)0x0);
    }
    System.Threading.Monitor::Exit((void *)0x0,__this,(void *)0x0);
  } while ((iVar14 == 0x1af) || (iVar14 != 0x1d8));
  return;
}
