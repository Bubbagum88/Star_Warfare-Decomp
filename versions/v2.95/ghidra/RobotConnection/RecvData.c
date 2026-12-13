// RobotConnection - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RobotConnection__RecvData (RobotConnection_o* __this, System_IAsyncResult_o* iar, const MethodInfo* method);
// RVA 0x1a11ec

/* WARNING: Removing unreachable block (ram,0x001a584c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotConnection::RecvData(RobotConnection *__this,void *iar,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  System_Net_Sockets_Socket *pSVar4;
  int iVar5;
  void *pvVar6;
  MessageStream *__this_00;
  System_Array *destinationArray;
  Response *pRVar7;
  System_AsyncCallback *__this_01;
  int *piVar8;
  System_String *pSVar9;
  System_String *str2;
  Session *pSVar10;
  Session *extraout_r1;
  Session *extraout_r1_00;
  int iVar11;
  System_Array *sourceArray;
  Session *extraout_r1_01;
  undefined4 *puVar12;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  Response *extraout_r2_03;
  Session *extraout_r2_04;
  Session *extraout_r2_05;
  undefined4 unaff_r5;
  undefined8 uVar13;
  undefined1 auStackY_160 [128];
  void *in_stack_ffffff20;
  int *piStack_b8;
  void *pvStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  RobotConnection *pRStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141dd7c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_160 + 0x80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125abcc;
  puStack_70 = &UNK_001a56dd;
  pRStack_9c = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x303);
    *(undefined4 *)PTR_DAT_0127e7d8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2e4);
    *(undefined4 *)PTR_DAT_0127e878 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x302);
    *(undefined4 *)PTR_DAT_0127e7f8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x306);
    *(undefined4 *)PTR_DAT_0127e7f4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x305);
    *(undefined4 *)PTR_DAT_0127e778 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x79);
    unaff_r5 = 1;
    *(undefined4 *)PTR_DAT_0127c6cc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x1b8);
    *(undefined4 *)PTR_DAT_0127e828 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x42c);
    cRam0141dd7c = '\x01';
    *(undefined4 *)PTR_DAT_0127ea20 = uVar3;
  }
  pvStack_b0 = (void *)0x0;
  if (iar == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    do {
      piVar8 = (int *)___cxa_allocate_exception(4);
      *piVar8 = *piStack_b8;
      uStack_90 = 0x2f;
      ___cxa_throw(piVar8,&DAT_01368d78,0);
      if (iStack_88 != 1) {
        uStack_90 = 0xffffffff;
        __Unwind_SjLj_Resume(uStack_8c);
        goto LAB_001a5872;
      }
      piStack_b8 = (int *)___cxa_begin_catch();
      puVar12 = (undefined4 *)*piStack_b8;
      uStack_90 = 0xe;
      iVar5 = func_0x00e87760(*(undefined4 *)PTR_DAT_0127c6cc,*puVar12);
    } while (iVar5 != 1);
    unaff_r5 = 0xffffffff;
    uStack_90 = 0xffffffff;
    ___cxa_end_catch();
    if (puVar12 == (undefined4 *)0x0) {
LAB_001a5872:
      uStack_90 = unaff_r5;
      func_0x00e899f0();
      return;
    }
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_ac,6,puVar12);
    uStack_90 = 0xffffffff;
    pSVar9 = (System_String *)(*(code *)*puStack_a8)(uStack_ac);
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_ac,8,puVar12);
    uStack_90 = 0xffffffff;
    str2 = (System_String *)(*(code *)*puStack_a8)(uStack_ac);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      uStack_90 = 0xffffffff;
      func_0x00e97f1c();
    }
    uStack_90 = 0xffffffff;
    pSVar9 = System.String::Concat
                       ((void *)0x0,pSVar9,*(System_String **)PTR_DAT_0127ea20,str2,(void *)0x0);
    uStack_90 = 0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar9,(void *)0x0);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127e7d8,iar);
    uStack_90 = 0xffffffff;
    uVar3 = (*(code *)*puStack_a8)(uStack_ac);
    uStack_90 = 0xffffffff;
    pSVar4 = (System_Net_Sockets_Socket *)func_0x001a2a3c(uVar3,*(undefined4 *)PTR_DAT_0127e878);
    if (pSVar4 == (System_Net_Sockets_Socket *)0x0) {
      uStack_90 = 1;
      pSVar4 = (System_Net_Sockets_Socket *)func_0x00e899f0();
    }
    uStack_90 = 2;
    iVar5 = System.Net.Sockets.Socket::EndReceive(pSVar4,iar,(void *)0x0);
    uVar13 = CONCAT44(pRStack_9c->session,iVar5);
    if (pRStack_9c->session == (Session *)0x0) {
      uStack_90 = 3;
      uVar13 = func_0x00e899f0();
    }
    iVar5 = (int)((ulonglong)uVar13 >> 0x20);
    *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)uVar13;
    if ((int)uVar13 == 0) {
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      uStack_90 = 4;
      CloseSocket(pRStack_9c,(void *)0x4);
    }
    iVar5 = 0;
    do {
      while( true ) {
        uStack_90 = 5;
        iStack_98 = iVar5;
        System.Threading.Monitor::Enter((void *)0x0,pRStack_9c,(void *)0x0);
        uStack_90 = 6;
        pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f8);
        uStack_90 = 7;
        System.Object::_ctor(pvVar6,(void *)0x0);
        uStack_90 = 8;
        pvStack_b0 = pvVar6;
        __this_00 = (MessageStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f4);
        uStack_90 = 9;
        MessageStream::_ctor(__this_00,(void *)0x9);
        uVar13 = CONCAT44(pRStack_9c->session,__this_00);
        if (pRStack_9c->session == (Session *)0x0) {
          uStack_90 = 10;
          uVar13 = func_0x00e899f0();
        }
        if ((int)uVar13 == 0) {
          uStack_90 = 0xb;
          uVar13 = func_0x00e899f0();
        }
        iVar5 = (int)((ulonglong)uVar13 >> 0x20);
        uStack_90 = 0xc;
        MessageStream::Write
                  ((MessageStream *)uVar13,*(void **)(iVar5 + 0x10),0,*(int *)(iVar5 + 0x14),
                   in_stack_ffffff20);
        uStack_90 = 0xd;
        bVar2 = MessageStream::Read(__this_00,&pvStack_b0,method_00);
        pSVar10 = pRStack_9c->session;
        if (bVar2) {
          if (pSVar10 == (Session *)0x0) {
            uStack_90 = 0x10;
            func_0x00e899f0();
            pSVar10 = extraout_r1;
          }
          pvVar6 = pvStack_b0;
          if (pvStack_b0 == (void *)0x0) {
            uStack_90 = 0x11;
            func_0x00e899f0();
            pSVar10 = extraout_r1_00;
            pvVar6 = extraout_r2;
          }
          uVar13 = CONCAT44(pSVar10,*(int *)((int)pvVar6 + 0xc));
          if (*(int *)((int)pvVar6 + 0xc) == 0) {
            uStack_90 = 0x12;
            uVar13 = func_0x00e899f0();
            pvVar6 = extraout_r2_00;
          }
          iVar11 = *(int *)((int)((ulonglong)uVar13 >> 0x20) + 0x14);
          iVar5 = *(int *)((int)uVar13 + 0xc);
          uVar3 = *(undefined4 *)PTR_DAT_0127ca38;
          uStack_90 = 0x13;
          func_0x00e87108();
          uStack_90 = 0x14;
          destinationArray = (System_Array *)func_0x00e860a0(uVar3,(iVar11 + -2) - iVar5);
          pSVar10 = pRStack_9c->session;
          if (pSVar10 == (Session *)0x0) {
            uStack_90 = 0x15;
            pSVar10 = (Session *)func_0x00e899f0();
          }
          iVar5 = *(int *)((int)pvVar6 + 0xc);
          if (iVar5 == 0) {
            uStack_90 = 0x16;
            pSVar10 = (Session *)func_0x00e899f0();
            iVar5 = extraout_r2_01;
          }
          if (destinationArray == (System_Array *)0x0) {
            uStack_90 = 0x17;
            pSVar10 = (Session *)func_0x00e899f0();
            iVar5 = extraout_r2_02;
          }
          uStack_90 = 0x18;
          System.Array::Copy((void *)0x0,pSVar10->_datagramBuffer,*(int *)(iVar5 + 0xc) + 2,
                             destinationArray,0,(int)destinationArray[1].monitor,(void *)0x0);
          pSVar10 = pRStack_9c->session;
          if (pSVar10 == (Session *)0x0) {
            uStack_90 = 0x19;
            pSVar10 = (Session *)func_0x00e899f0();
          }
          uStack_90 = 0x1a;
          System.Array::Clear((void *)0x0,pSVar10->_datagramBuffer,0,pSVar10->_datagramLength,
                              (void *)0x0);
          uVar13 = CONCAT44(destinationArray,pRStack_9c->session);
          if (pRStack_9c->session == (Session *)0x0) {
            uStack_90 = 0x1b;
            uVar13 = func_0x00e899f0();
          }
          sourceArray = (System_Array *)((ulonglong)uVar13 >> 0x20);
          uStack_90 = 0x1c;
          in_stack_ffffff20 = (void *)0x0;
          System.Array::Copy((void *)0x0,sourceArray,0,*(System_Array **)((int)uVar13 + 0x10),0,
                             (int)sourceArray[1].monitor,(void *)0x0);
          uVar13 = CONCAT44(destinationArray,pRStack_9c->session);
          if (pRStack_9c->session == (Session *)0x0) {
            uStack_90 = 0x1d;
            uVar13 = func_0x00e899f0();
          }
          *(undefined4 *)((int)uVar13 + 0x14) =
               *(undefined4 *)((int)((ulonglong)uVar13 >> 0x20) + 0xc);
          uStack_90 = 0x1e;
          pRVar7 = Response::CreateResponse((void *)0x0,*(byte *)((int)pvVar6 + 8),(void *)0x0);
          if (pRVar7 == (Response *)0x0) {
            uStack_90 = 0x1f;
            func_0x00e899f0();
            pRVar7 = extraout_r2_03;
          }
          pRVar7->responseID = *(byte *)((int)pvVar6 + 8);
          uVar3 = *(undefined4 *)((int)pvVar6 + 0xc);
          uStack_90 = 0x20;
          func_0x00e97d5c(&uStack_a4,4,pRVar7);
          uStack_90 = 0x21;
          (*(code *)*puStack_a0)(uStack_a4,uVar3);
          uVar13 = CONCAT44(pRVar7,pRStack_9c->networkMgr);
          if (pRStack_9c->networkMgr == (NetworkManager *)0x0) {
            uStack_90 = 0x22;
            uVar13 = func_0x00e899f0();
          }
          iVar5 = *(int *)((int)uVar13 + 0x34);
          uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),iVar5);
          if (iVar5 == 0) {
            uStack_90 = 0x23;
            uVar13 = func_0x00e899f0();
          }
          uStack_90 = 0x24;
          ReceivedPacketCache::AddPacket
                    ((ReceivedPacketCache *)uVar13,(void *)((ulonglong)uVar13 >> 0x20),(void *)0x24)
          ;
          iVar5 = 0x1af;
        }
        else {
          if (pSVar10 == (Session *)0x0) {
            uStack_90 = 0x25;
            func_0x00e899f0();
            pSVar10 = extraout_r1_01;
          }
          uVar13 = CONCAT44(pSVar10,pSVar10->_datagramBuffer);
          if (pSVar10->_datagramBuffer == (void *)0x0) {
            uStack_90 = 0x26;
            uVar13 = func_0x00e899f0();
          }
          iVar5 = (int)((ulonglong)uVar13 >> 0x20);
          pSVar4 = *(System_Net_Sockets_Socket **)(iVar5 + 0xc);
          iVar5 = *(int *)(iVar5 + 0x14);
          pvVar6 = *(void **)PTR_DAT_0127e828;
          uStack_90 = 0x27;
          __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
          uStack_90 = 0x28;
          System.AsyncCallback::_ctor(__this_01,pRStack_9c,pvVar6,(void *)0x0);
          pSVar10 = pRStack_9c->session;
          if (pSVar10 == (Session *)0x0) {
            uStack_90 = 0x29;
            func_0x00e899f0();
            pSVar10 = extraout_r2_04;
          }
          if (pSVar4 == (System_Net_Sockets_Socket *)0x0) {
            uStack_90 = 0x2a;
            pSVar4 = (System_Net_Sockets_Socket *)func_0x00e899f0();
            pSVar10 = extraout_r2_05;
          }
          uStack_90 = 0x2b;
          in_stack_ffffff20 = (void *)0x0;
          System.Net.Sockets.Socket::BeginReceive
                    (pSVar4,(void *)uVar13,iVar5,*(int *)((int)(void *)uVar13 + 0xc) - iVar5,0,
                     __this_01,pSVar10->_cliSock,(void *)0x0);
          iVar5 = 0x1dd;
        }
        uStack_90 = 0x2c;
        System.Threading.Monitor::Exit((void *)0x0,pRStack_9c,(void *)0x0);
        if (iVar5 != 0x1af) break;
        iVar5 = 0;
      }
    } while (iVar5 != 0x1dd);
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}
