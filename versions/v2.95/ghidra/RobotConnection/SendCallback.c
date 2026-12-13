// RobotConnection - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RobotConnection__SendCallback (RobotConnection_o* __this, System_IAsyncResult_o* iar, const MethodInfo* method);
// RVA 0x1a1160

/* WARNING: Removing unreachable block (ram,0x001a584c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotConnection::SendCallback(RobotConnection *__this,void *iar,void *method)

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
  undefined4 uVar13;
  undefined8 uVar14;
  undefined1 auStackY_180 [128];
  void *in_stack_ffffff00;
  int *piStack_d8;
  void *pvStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  RobotConnection *pRStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  uVar13 = 0x141dd78;
  if (cRam0141dd78 == '\0') {
    uVar3 = func_0x00e8e7f8(0x303);
    *(undefined4 *)PTR_DAT_0127e7d8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2e4);
    *(undefined4 *)PTR_DAT_0127e878 = uVar3;
    cRam0141dd78 = '\x01';
  }
  if (iar != (void *)0x0) {
    func_0x00e97d9c(&iStack_18,0,*(undefined4 *)PTR_DAT_0127e7d8,iar);
    uVar3 = (*(code *)*puStack_14)(iStack_18);
    pSVar4 = (System_Net_Sockets_Socket *)func_0x001a2a3c(uVar3,*(undefined4 *)PTR_DAT_0127e878);
    if (pSVar4 != (System_Net_Sockets_Socket *)0x0) {
      System.Net.Sockets.Socket::EndSend(pSVar4,iar,(void *)0x0);
      return;
    }
  }
  uVar14 = func_0x00e899f0();
  cVar1 = cRam0141dd7c;
  pvVar6 = (void *)((ulonglong)uVar14 >> 0x20);
  pRStack_bc = (RobotConnection *)uVar14;
  uStack_1c = 0x1a51ed;
  ppiStack_94 = &piStack_20;
  puStack_8c = auStackY_180 + 0x80;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125abcc;
  puStack_90 = &UNK_001a56dd;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar1 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x303);
    *(undefined4 *)PTR_DAT_0127e7d8 = uVar13;
    uStack_b0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x2e4);
    *(undefined4 *)PTR_DAT_0127e878 = uVar13;
    uStack_b0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x302);
    *(undefined4 *)PTR_DAT_0127e7f8 = uVar13;
    uStack_b0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x306);
    *(undefined4 *)PTR_DAT_0127e7f4 = uVar13;
    uStack_b0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar13;
    uStack_b0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x305);
    *(undefined4 *)PTR_DAT_0127e778 = uVar13;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x79);
    uVar13 = 1;
    *(undefined4 *)PTR_DAT_0127c6cc = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x1b8);
    *(undefined4 *)PTR_DAT_0127e828 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x42c);
    cRam0141dd7c = '\x01';
    *(undefined4 *)PTR_DAT_0127ea20 = uVar3;
  }
  pvStack_d0 = (void *)0x0;
  if (pvVar6 == (void *)0x0) {
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
    do {
      piVar8 = (int *)___cxa_allocate_exception(4);
      *piVar8 = *piStack_d8;
      uStack_b0 = 0x2f;
      ___cxa_throw(piVar8,&DAT_01368d78,0);
      if (iStack_a8 != 1) {
        uStack_b0 = 0xffffffff;
        __Unwind_SjLj_Resume(uStack_ac);
        goto LAB_001a5872;
      }
      piStack_d8 = (int *)___cxa_begin_catch();
      puVar12 = (undefined4 *)*piStack_d8;
      uStack_b0 = 0xe;
      iVar5 = func_0x00e87760(*(undefined4 *)PTR_DAT_0127c6cc,*puVar12);
    } while (iVar5 != 1);
    uVar13 = 0xffffffff;
    uStack_b0 = 0xffffffff;
    ___cxa_end_catch();
    if (puVar12 == (undefined4 *)0x0) {
LAB_001a5872:
      uStack_b0 = uVar13;
      func_0x00e899f0();
      return;
    }
    uStack_b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_cc,6,puVar12);
    uStack_b0 = 0xffffffff;
    pSVar9 = (System_String *)(*(code *)*puStack_c8)(uStack_cc);
    uStack_b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_cc,8,puVar12);
    uStack_b0 = 0xffffffff;
    str2 = (System_String *)(*(code *)*puStack_c8)(uStack_cc);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      uStack_b0 = 0xffffffff;
      func_0x00e97f1c();
    }
    uStack_b0 = 0xffffffff;
    pSVar9 = System.String::Concat
                       ((void *)0x0,pSVar9,*(System_String **)PTR_DAT_0127ea20,str2,(void *)0x0);
    uStack_b0 = 0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar9,(void *)0x0);
  }
  else {
    uStack_b0 = 0xffffffff;
    func_0x00e97d9c(&uStack_cc,0,*(undefined4 *)PTR_DAT_0127e7d8,pvVar6);
    uStack_b0 = 0xffffffff;
    uVar13 = (*(code *)*puStack_c8)(uStack_cc);
    uStack_b0 = 0xffffffff;
    pSVar4 = (System_Net_Sockets_Socket *)func_0x001a2a3c(uVar13,*(undefined4 *)PTR_DAT_0127e878);
    if (pSVar4 == (System_Net_Sockets_Socket *)0x0) {
      uStack_b0 = 1;
      pSVar4 = (System_Net_Sockets_Socket *)func_0x00e899f0();
    }
    uStack_b0 = 2;
    iVar5 = System.Net.Sockets.Socket::EndReceive(pSVar4,pvVar6,(void *)0x0);
    uVar14 = CONCAT44(pRStack_bc->session,iVar5);
    if (pRStack_bc->session == (Session *)0x0) {
      uStack_b0 = 3;
      uVar14 = func_0x00e899f0();
    }
    iVar5 = (int)((ulonglong)uVar14 >> 0x20);
    *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)uVar14;
    if ((int)uVar14 == 0) {
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      uStack_b0 = 4;
      CloseSocket(pRStack_bc,(void *)0x4);
    }
    iVar5 = 0;
    do {
      while( true ) {
        uStack_b0 = 5;
        iStack_b8 = iVar5;
        System.Threading.Monitor::Enter((void *)0x0,pRStack_bc,(void *)0x0);
        uStack_b0 = 6;
        pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f8);
        uStack_b0 = 7;
        System.Object::_ctor(pvVar6,(void *)0x0);
        uStack_b0 = 8;
        pvStack_d0 = pvVar6;
        __this_00 = (MessageStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f4);
        uStack_b0 = 9;
        MessageStream::_ctor(__this_00,(void *)0x9);
        uVar14 = CONCAT44(pRStack_bc->session,__this_00);
        if (pRStack_bc->session == (Session *)0x0) {
          uStack_b0 = 10;
          uVar14 = func_0x00e899f0();
        }
        if ((int)uVar14 == 0) {
          uStack_b0 = 0xb;
          uVar14 = func_0x00e899f0();
        }
        iVar5 = (int)((ulonglong)uVar14 >> 0x20);
        uStack_b0 = 0xc;
        MessageStream::Write
                  ((MessageStream *)uVar14,*(void **)(iVar5 + 0x10),0,*(int *)(iVar5 + 0x14),
                   in_stack_ffffff00);
        uStack_b0 = 0xd;
        bVar2 = MessageStream::Read(__this_00,&pvStack_d0,method_00);
        pSVar10 = pRStack_bc->session;
        if (bVar2) {
          if (pSVar10 == (Session *)0x0) {
            uStack_b0 = 0x10;
            func_0x00e899f0();
            pSVar10 = extraout_r1;
          }
          pvVar6 = pvStack_d0;
          if (pvStack_d0 == (void *)0x0) {
            uStack_b0 = 0x11;
            func_0x00e899f0();
            pSVar10 = extraout_r1_00;
            pvVar6 = extraout_r2;
          }
          uVar14 = CONCAT44(pSVar10,*(int *)((int)pvVar6 + 0xc));
          if (*(int *)((int)pvVar6 + 0xc) == 0) {
            uStack_b0 = 0x12;
            uVar14 = func_0x00e899f0();
            pvVar6 = extraout_r2_00;
          }
          iVar11 = *(int *)((int)((ulonglong)uVar14 >> 0x20) + 0x14);
          iVar5 = *(int *)((int)uVar14 + 0xc);
          uVar13 = *(undefined4 *)PTR_DAT_0127ca38;
          uStack_b0 = 0x13;
          func_0x00e87108();
          uStack_b0 = 0x14;
          destinationArray = (System_Array *)func_0x00e860a0(uVar13,(iVar11 + -2) - iVar5);
          pSVar10 = pRStack_bc->session;
          if (pSVar10 == (Session *)0x0) {
            uStack_b0 = 0x15;
            pSVar10 = (Session *)func_0x00e899f0();
          }
          iVar5 = *(int *)((int)pvVar6 + 0xc);
          if (iVar5 == 0) {
            uStack_b0 = 0x16;
            pSVar10 = (Session *)func_0x00e899f0();
            iVar5 = extraout_r2_01;
          }
          if (destinationArray == (System_Array *)0x0) {
            uStack_b0 = 0x17;
            pSVar10 = (Session *)func_0x00e899f0();
            iVar5 = extraout_r2_02;
          }
          uStack_b0 = 0x18;
          System.Array::Copy((void *)0x0,pSVar10->_datagramBuffer,*(int *)(iVar5 + 0xc) + 2,
                             destinationArray,0,(int)destinationArray[1].monitor,(void *)0x0);
          pSVar10 = pRStack_bc->session;
          if (pSVar10 == (Session *)0x0) {
            uStack_b0 = 0x19;
            pSVar10 = (Session *)func_0x00e899f0();
          }
          uStack_b0 = 0x1a;
          System.Array::Clear((void *)0x0,pSVar10->_datagramBuffer,0,pSVar10->_datagramLength,
                              (void *)0x0);
          uVar14 = CONCAT44(destinationArray,pRStack_bc->session);
          if (pRStack_bc->session == (Session *)0x0) {
            uStack_b0 = 0x1b;
            uVar14 = func_0x00e899f0();
          }
          sourceArray = (System_Array *)((ulonglong)uVar14 >> 0x20);
          uStack_b0 = 0x1c;
          in_stack_ffffff00 = (void *)0x0;
          System.Array::Copy((void *)0x0,sourceArray,0,*(System_Array **)((int)uVar14 + 0x10),0,
                             (int)sourceArray[1].monitor,(void *)0x0);
          uVar14 = CONCAT44(destinationArray,pRStack_bc->session);
          if (pRStack_bc->session == (Session *)0x0) {
            uStack_b0 = 0x1d;
            uVar14 = func_0x00e899f0();
          }
          *(undefined4 *)((int)uVar14 + 0x14) =
               *(undefined4 *)((int)((ulonglong)uVar14 >> 0x20) + 0xc);
          uStack_b0 = 0x1e;
          pRVar7 = Response::CreateResponse((void *)0x0,*(byte *)((int)pvVar6 + 8),(void *)0x0);
          if (pRVar7 == (Response *)0x0) {
            uStack_b0 = 0x1f;
            func_0x00e899f0();
            pRVar7 = extraout_r2_03;
          }
          pRVar7->responseID = *(byte *)((int)pvVar6 + 8);
          uVar13 = *(undefined4 *)((int)pvVar6 + 0xc);
          uStack_b0 = 0x20;
          func_0x00e97d5c(&uStack_c4,4,pRVar7);
          uStack_b0 = 0x21;
          (*(code *)*puStack_c0)(uStack_c4,uVar13);
          uVar14 = CONCAT44(pRVar7,pRStack_bc->networkMgr);
          if (pRStack_bc->networkMgr == (NetworkManager *)0x0) {
            uStack_b0 = 0x22;
            uVar14 = func_0x00e899f0();
          }
          iVar5 = *(int *)((int)uVar14 + 0x34);
          uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),iVar5);
          if (iVar5 == 0) {
            uStack_b0 = 0x23;
            uVar14 = func_0x00e899f0();
          }
          uStack_b0 = 0x24;
          ReceivedPacketCache::AddPacket
                    ((ReceivedPacketCache *)uVar14,(void *)((ulonglong)uVar14 >> 0x20),(void *)0x24)
          ;
          iVar5 = 0x1af;
        }
        else {
          if (pSVar10 == (Session *)0x0) {
            uStack_b0 = 0x25;
            func_0x00e899f0();
            pSVar10 = extraout_r1_01;
          }
          uVar14 = CONCAT44(pSVar10,pSVar10->_datagramBuffer);
          if (pSVar10->_datagramBuffer == (void *)0x0) {
            uStack_b0 = 0x26;
            uVar14 = func_0x00e899f0();
          }
          iVar5 = (int)((ulonglong)uVar14 >> 0x20);
          pSVar4 = *(System_Net_Sockets_Socket **)(iVar5 + 0xc);
          iVar5 = *(int *)(iVar5 + 0x14);
          pvVar6 = *(void **)PTR_DAT_0127e828;
          uStack_b0 = 0x27;
          __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
          uStack_b0 = 0x28;
          System.AsyncCallback::_ctor(__this_01,pRStack_bc,pvVar6,(void *)0x0);
          pSVar10 = pRStack_bc->session;
          if (pSVar10 == (Session *)0x0) {
            uStack_b0 = 0x29;
            func_0x00e899f0();
            pSVar10 = extraout_r2_04;
          }
          if (pSVar4 == (System_Net_Sockets_Socket *)0x0) {
            uStack_b0 = 0x2a;
            pSVar4 = (System_Net_Sockets_Socket *)func_0x00e899f0();
            pSVar10 = extraout_r2_05;
          }
          uStack_b0 = 0x2b;
          in_stack_ffffff00 = (void *)0x0;
          System.Net.Sockets.Socket::BeginReceive
                    (pSVar4,(void *)uVar14,iVar5,*(int *)((int)(void *)uVar14 + 0xc) - iVar5,0,
                     __this_01,pSVar10->_cliSock,(void *)0x0);
          iVar5 = 0x1dd;
        }
        uStack_b0 = 0x2c;
        System.Threading.Monitor::Exit((void *)0x0,pRStack_bc,(void *)0x0);
        if (iVar5 != 0x1af) break;
        iVar5 = 0;
      }
    } while (iVar5 != 0x1dd);
  }
  __Unwind_SjLj_Unregister(auStack_b4);
  return;
}
