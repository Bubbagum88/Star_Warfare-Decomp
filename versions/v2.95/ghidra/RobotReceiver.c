// RobotReceiver - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void RobotReceiver___ctor (RobotReceiver_o* __this, System_Collections_Generic_List_Robot__o* list, const MethodInfo* method);
// RVA 0x1a188c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotReceiver::_ctor(RobotReceiver *__this,void *list,void *method)

{
  int iVar1;
  System_DateTime SStack_20;
  
  if (cRam0141dd88 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar1 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar1;
    cRam0141dd88 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_20,(void *)0x0,(void *)0x0);
  (__this->lastTime).kind = SStack_20.kind;
  (__this->lastTime).ticks._ticks = SStack_20.ticks._ticks;
  System.Object::_ctor(__this,(void *)0x0);
  __this->robotList = list;
  return;
}



// void RobotReceiver__Init (RobotReceiver_o* __this, const MethodInfo* method);
// RVA 0x1a1908

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotReceiver::Init(RobotReceiver *__this,void *method)

{
  bool bVar1;
  System_Threading_ThreadStart *__this_00;
  System_Threading_Thread *__this_01;
  undefined4 uVar2;
  System_Threading_ExecutionContext *pSVar3;
  int iVar4;
  System_Threading_Thread *pSVar5;
  void *value2;
  System_SystemException *__this_02;
  undefined *puVar6;
  void *method_00;
  int iVar7;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined *puStack_8c;
  undefined *puStack_88;
  undefined4 *puStack_84;
  undefined *puStack_80;
  undefined1 *puStack_7c;
  undefined4 uStack_18;
  
  if (cRam0141dd8c == '\x01') {
    pvVar8 = *(void **)PTR_DAT_0127e834;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x261);
    *(undefined4 *)PTR_DAT_0127df6c = uVar2;
    uVar2 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar2;
    pvVar8 = (void *)func_0x00e8e864(0x1bb);
    *(void **)PTR_DAT_0127e834 = pvVar8;
    cRam0141dd8c = '\x01';
  }
  __this->isRunning = true;
  __this->isExit = false;
  __this_00 = (System_Threading_ThreadStart *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df6c);
  System.Threading.ThreadStart::_ctor(__this_00,__this,pvVar8,(void *)0x0);
  __this_01 = (System_Threading_Thread *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df70);
  System.Threading.Thread::_ctor(__this_01,__this_00,(void *)0x0);
  __this->t = __this_01;
  if (__this_01 == (System_Threading_Thread *)0x0) {
    func_0x00e899f0();
  }
  puVar6 = (undefined *)0x0;
  pvVar8 = (void *)(uint)bRam014271b0;
  if (pvVar8 == (void *)0x0) {
    uVar2 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar2;
    uVar2 = func_0x00e8e7f8(0x7f5);
    *(undefined4 *)PTR_DAT_01282664 = uVar2;
    uVar2 = func_0x00e8f1d0(0x174e);
    puVar6 = PTR_DAT_01286040;
    *(undefined4 *)PTR_DAT_01286040 = uVar2;
    pvVar8 = (void *)0x1;
    bRam014271b0 = 1;
  }
  bVar1 = System.Threading.ExecutionContext::IsFlowSuppressed(pvVar8,puVar6);
  if (!bVar1) {
    pSVar3 = System.Threading.ExecutionContext::Capture((void *)0x0,method_00);
    __this_01->ec_to_set = pSVar3;
  }
  puVar6 = PTR_DAT_0127df70;
  iVar4 = *(int *)PTR_DAT_0127df70;
  uVar9 = (ulonglong)CONCAT14(*(byte *)(iVar4 + 0xad),iVar4);
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
     (uVar9 = CONCAT44(*(int *)(iVar4 + 0x60),iVar4), *(int *)(iVar4 + 0x60) == 0)) {
    uVar9 = func_0x00e97f1c();
  }
  pSVar5 = System.Threading.Thread::get_CurrentThread((void *)uVar9,(void *)(uVar9 >> 0x20));
  if (pSVar5 != (System_Threading_Thread *)0x0) {
    pvVar8 = extraout_r2;
    if (pSVar5->_principal != (void *)0x0) {
      iVar4 = *(int *)puVar6;
      uVar9 = (ulonglong)CONCAT14(*(byte *)(iVar4 + 0xad),iVar4);
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
         (uVar9 = CONCAT44(*(int *)(iVar4 + 0x60),iVar4), *(int *)(iVar4 + 0x60) == 0)) {
        uVar9 = func_0x00e97f1c();
      }
      pSVar5 = System.Threading.Thread::get_CurrentThread((void *)uVar9,(void *)(uVar9 >> 0x20));
      if (pSVar5 == (System_Threading_Thread *)0x0) goto LAB_00633ac8;
      __this_01->_principal = pSVar5->_principal;
      pvVar8 = extraout_r2_00;
    }
    pvVar8 = FUN_00e74f7c(__this_01,__this_01->threadstart,pvVar8);
    value2 = System.IntPtr::op_Explicit((void *)0x0,0,(void *)0x0);
    bVar1 = System.IntPtr::op_Equality((void *)0x0,pvVar8,value2,(void *)0x0);
    if (!bVar1) {
      return;
    }
    __this_02 = (System_SystemException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01282664);
    System.SystemException::_ctor(__this_02,*(System_String **)PTR_DAT_01286040,(void *)0x0);
    func_0x0062ccc8(__this_02);
  }
LAB_00633ac8:
  uVar10 = func_0x00e899f0();
  iStack_ac = (int)((ulonglong)uVar10 >> 0x20);
  iVar4 = (int)uVar10;
  puStack_84 = &uStack_18;
  puStack_7c = (undefined1 *)&iStack_b0;
  iVar7 = *(int *)(iVar4 + 0x6c);
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  puStack_88 = &UNK_012768dc;
  puStack_80 = &UNK_00e75337;
  iStack_a8 = iVar7;
  uStack_18 = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStack_a4);
  if (iVar7 != 0) {
    uStack_a0 = 1;
    iStack_b0 = iVar4;
    FUN_00e7d40c(iStack_a8);
    func_0x008ada6c(iStack_a8);
    iVar4 = iStack_b0;
  }
  *(undefined4 *)(iVar4 + 0x6c) = 0;
  uStack_a0 = 0xffffffff;
  func_0x00e84e24(*(undefined4 *)(iVar4 + 0x1c));
  if (iStack_ac != 0) {
    uStack_a0 = 2;
    FUN_00e7defc(iStack_ac);
    func_0x008ada6c(iStack_ac);
  }
  __Unwind_SjLj_Unregister(auStack_a4);
  return;
}



// void RobotReceiver__Run (RobotReceiver_o* __this, const MethodInfo* method);
// RVA 0x1a19d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotReceiver::Run(RobotReceiver *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  System_String *pSVar6;
  Response *pRVar7;
  ReceivedPacketCache *__this_00;
  System_Net_Sockets_Socket *__this_01;
  System_Net_Sockets_Socket *extraout_r1;
  Response *extraout_r2;
  Response *extraout_r2_00;
  Response *extraout_r2_01;
  undefined4 *puStack_130;
  void *pvStack_12c;
  void *pvStack_128;
  int iStack_124;
  System_Net_Sockets_Socket *pSStack_120;
  Response *pRStack_11c;
  int *piStack_118;
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  int *piStack_108;
  undefined4 *puStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  System_DateTime SStack_f4;
  System_Net_Sockets_Socket *pSStack_e8;
  void *pvStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  RobotReceiver *pRStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141dd90;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_130;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125ac3c;
  puStack_70 = &UNK_001a5f1b;
  pRStack_98 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x42d);
    *(undefined4 *)PTR_DAT_0127ea24 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x42e);
    cRam0141dd90 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea28 = uVar3;
  }
  do {
    if (pRStack_98->isRunning == false) {
LAB_001a5fe4:
      pRStack_98->isExit = true;
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    if (pRStack_98->robotList == (void *)0x0) {
      uStack_90 = 0x2f;
      func_0x00e899f0();
      goto LAB_001a5fe4;
    }
    uStack_90 = 1;
    func_0x00e97d5c(&uStack_e0,0x14);
    uStack_90 = 2;
    iStack_fc = (*(code *)*puStack_dc)(uStack_e0);
    if (0 < iStack_fc) {
      iStack_f8 = 0;
      puStack_104 = (undefined4 *)PTR_DAT_0127c318;
      piStack_108 = (int *)PTR_DAT_0127c380;
      puStack_10c = (undefined4 *)PTR_DAT_0127ea24;
      puStack_110 = (undefined4 *)PTR_DAT_0127ea28;
      puStack_114 = (undefined4 *)PTR_DAT_0127ca38;
      piStack_118 = (int *)PTR_DAT_0127c1ec;
      do {
        if (pRStack_98->robotList == (void *)0x0) {
          uStack_90 = 0x2a;
          func_0x00e899f0();
          break;
        }
        uStack_90 = 4;
        func_0x00e97d5c(&uStack_d0,0x1f);
        uStack_90 = 5;
        iVar4 = (*(code *)*puStack_cc)(uStack_d0,iStack_f8);
        if (iVar4 == 0) {
          uStack_90 = 6;
          iVar4 = func_0x00e899f0();
        }
        iVar4 = *(int *)(iVar4 + 8);
        if (((iVar4 != 0) && (iStack_100 = *(int *)(iVar4 + 0x18), iStack_100 != 0)) &&
           (pRStack_11c = *(Response **)(iStack_100 + 0x28), pRStack_11c != (Response *)0x0)) {
          __this_01 = *(System_Net_Sockets_Socket **)(iStack_100 + 0x10);
          iStack_124 = iVar4;
          if (__this_01 == (System_Net_Sockets_Socket *)0x0) {
            uStack_90 = 7;
            func_0x00e899f0();
            __this_01 = extraout_r1;
          }
          uStack_90 = 8;
          pSStack_120 = __this_01;
          bVar2 = System.Net.Sockets.Socket::Poll(__this_01,1,0,(void *)0x0);
          if (bVar2) {
            uStack_90 = 9;
            pvStack_128 = (void *)System.Net.Sockets.Socket::get_Available(pSStack_120,(void *)0x0);
            uStack_90 = 10;
            pvStack_e4 = pvStack_128;
            pvVar5 = (void *)func_0x00e91990(*puStack_104,&pvStack_e4);
            if (((*(byte *)(*piStack_108 + 0xad) & 1) != 0) && (*(int *)(*piStack_108 + 0x60) == 0))
            {
              uStack_90 = 0xb;
              pvStack_12c = pvVar5;
              func_0x00e97f1c();
              pvVar5 = pvStack_12c;
            }
            uStack_90 = 0xc;
            pSVar6 = System.String::Concat((void *)0x0,(void *)*puStack_10c,pvVar5,(void *)0x0);
            uStack_90 = 0xd;
            UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
            if (*(int *)(iStack_100 + 0xc) == -1) {
              if ((int)pvStack_128 < 2) goto LAB_001a5e64;
              uStack_90 = 0xe;
              func_0x00e97d5c(&uStack_c8,0xd,pRStack_11c);
              uStack_90 = 0xf;
              uVar3 = (*(code *)*puStack_c4)(uStack_c8);
              *(undefined4 *)(iStack_100 + 8) = uVar3;
              uStack_90 = 0x10;
              func_0x00e97d5c(&uStack_c0,0xd,pRStack_11c);
              uStack_90 = 0x11;
              uVar3 = (*(code *)*puStack_bc)(uStack_c0);
              *(undefined4 *)(iStack_100 + 0xc) = uVar3;
            }
            uStack_90 = 0x12;
            bVar2 = System.Net.Sockets.Socket::Poll(pSStack_120,1,0,(void *)0x0);
            if (bVar2) {
              uStack_90 = 0x13;
              pSStack_120 = (System_Net_Sockets_Socket *)
                            System.Net.Sockets.Socket::get_Available(pSStack_120,(void *)0x0);
              uStack_90 = 0x14;
              pSStack_e8 = pSStack_120;
              pvVar5 = (void *)func_0x00e91990(*puStack_104,&pSStack_e8);
              if (((*(byte *)(*piStack_108 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_108 + 0x60) == 0)) {
                uStack_90 = 0x15;
                pvStack_128 = pvVar5;
                func_0x00e97f1c();
                pvVar5 = pvStack_128;
              }
              uStack_90 = 0x16;
              pSVar6 = System.String::Concat((void *)0x0,(void *)*puStack_110,pvVar5,(void *)0x0);
              uStack_90 = 0x17;
              UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
              if (*(int *)(iStack_100 + 0xc) <= (int)pSStack_120) {
                pvStack_128 = (void *)*puStack_114;
                uStack_90 = 0x18;
                pSStack_120 = (System_Net_Sockets_Socket *)*(int *)(iStack_100 + 0xc);
                func_0x00e87108(pvStack_128);
                uStack_90 = 0x19;
                pSStack_120 = (System_Net_Sockets_Socket *)func_0x00e860a0(pvStack_128,pSStack_120);
                if (((*(byte *)(*piStack_118 + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_118 + 0x60) == 0)) {
                  uStack_90 = 0x1a;
                  func_0x00e97f1c();
                }
                uStack_90 = 0x1b;
                System.DateTime::get_Now(&SStack_f4,(void *)0x0,(void *)0x0);
                pvStack_128 = *(void **)(iStack_100 + 0xc);
                uStack_90 = 0x1c;
                func_0x00e97d5c(&uStack_b8,10,pRStack_11c);
                uStack_90 = 0x1d;
                puStack_130 = puStack_b4;
                (*(code *)*puStack_b4)(uStack_b8,pSStack_120,0,pvStack_128);
                *(undefined4 *)(iStack_100 + 0xc) = 0xffffffff;
                if (*(int *)(iStack_100 + 8) == 100) {
                  uStack_90 = 0x1e;
                  pRVar7 = Response::CreateResponse((void *)0x0,100,(void *)0x0);
                  if (pRVar7 == (Response *)0x0) {
                    uStack_90 = 0x1f;
                    func_0x00e899f0();
                    pRVar7 = extraout_r2;
                  }
                  pRVar7->responseID = (byte)*(undefined4 *)(iStack_100 + 8);
                  uStack_90 = 0x20;
                  pRStack_11c = pRVar7;
                  func_0x00e97d5c(&uStack_b0,4,pRVar7);
                  uStack_90 = 0x21;
                  (*(code *)*puStack_ac)(uStack_b0,pSStack_120);
                  uStack_90 = 0x22;
                  func_0x00e97d5c(&uStack_a8,5,pRStack_11c);
                  uStack_90 = 0x23;
                  (*(code *)*puStack_a4)(uStack_a8);
                }
                else {
                  uStack_90 = 0x24;
                  pRVar7 = Response::CreateResponse
                                     ((void *)0x0,(byte)*(int *)(iStack_100 + 8),(void *)0x0);
                  if (pRVar7 == (Response *)0x0) {
                    uStack_90 = 0x25;
                    func_0x00e899f0();
                    pRVar7 = extraout_r2_00;
                  }
                  pRVar7->responseID = (byte)*(undefined4 *)(iStack_100 + 8);
                  uStack_90 = 0x26;
                  pRStack_11c = pRVar7;
                  func_0x00e97d5c(&uStack_a0,4,pRVar7);
                  uStack_90 = 0x27;
                  (*(code *)*puStack_9c)(uStack_a0,pSStack_120);
                  __this_00 = *(ReceivedPacketCache **)(iStack_124 + 0x34);
                  pRVar7 = pRStack_11c;
                  if (__this_00 == (ReceivedPacketCache *)0x0) {
                    uStack_90 = 0x28;
                    __this_00 = (ReceivedPacketCache *)func_0x00e899f0();
                    pRVar7 = extraout_r2_01;
                  }
                  uStack_90 = 0x29;
                  ReceivedPacketCache::AddPacket(__this_00,pRVar7,pRVar7);
                }
              }
            }
          }
        }
LAB_001a5e64:
        iStack_f8 = iStack_f8 + 1;
      } while (iStack_f8 < iStack_fc);
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127df70 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127df70 + 0x60) == 0)) {
      uStack_90 = 0x2b;
      func_0x00e97f1c();
    }
    uStack_90 = 0x2c;
    System.Threading.Thread::Sleep((void *)0x0,0x19,(void *)0x0);
  } while( true );
}



// void RobotReceiver__updatePacket (RobotReceiver_o* __this, uint8_t length, const MethodInfo* method);
// RVA 0x1a2024

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotReceiver::updatePacket(RobotReceiver *__this,byte length,void *method)

{
  System_DateTime d1;
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r0;
  GameApp *pGVar4;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *method_00;
  void *method_01;
  void *method_02;
  undefined8 uVar5;
  System_TimeSpan __this_00;
  System_TimeSpan __this_01;
  System_TimeSpan __this_02;
  undefined1 auStackY_100 [8];
  undefined4 uStackY_f8;
  undefined1 auStackY_f4 [4];
  undefined4 uStackY_f0;
  undefined *puStackY_dc;
  undefined *puStackY_d8;
  int **ppiStackY_d4;
  undefined *puStackY_d0;
  undefined1 *puStackY_cc;
  int *piStackY_60;
  undefined4 uStackY_5c;
  System_DateTime SStack_44;
  System_TimeSpan SStack_38;
  System_DateTime SStack_30;
  undefined4 uStack_24;
  int iStack_20;
  
  if (cRam0141dd94 == '\0') {
    uVar2 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141dd94 = '\x01';
  }
  iStack_20 = 0;
  uStack_24 = 0;
  __this->packetNum = __this->packetNum + 1;
  puVar1 = PTR_DAT_0127c1ec;
  __this->byteNum = __this->byteNum + (uint)length + 2;
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_30,(void *)0x0,(void *)0x0);
  d1.kind = SStack_30.kind;
  d1.ticks._ticks = SStack_30.ticks._ticks;
  System.DateTime::op_Subtraction(&SStack_38,(void *)0x0,d1,__this->lastTime,(void *)0x0);
  iStack_20 = SStack_38._ticks._4_4_;
  uStack_24 = (undefined4)SStack_38._ticks;
  __this_00._ticks._4_4_ = 0;
  __this_00._ticks._0_4_ = &uStack_24;
  System.TimeSpan::get_TotalSeconds(__this_00,method_00);
  if ((float)(double)CONCAT44(__this_00._ticks._4_4_,extraout_r0) <= 1.0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  iVar3 = __this->packetNum;
  __this_01._ticks._4_4_ = 0;
  __this_01._ticks._0_4_ = &uStack_24;
  System.TimeSpan::get_TotalSeconds(__this_01,method_01);
  if (pGVar4 != (GameApp *)0x0) {
    uVar5 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
    pGVar4->AverageReceivePacket =
         (float)uVar5 / (float)(double)CONCAT44(__this_01._ticks._4_4_,extraout_r0_00);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    iVar3 = __this->byteNum;
    __this_02._ticks._4_4_ = 0;
    __this_02._ticks._0_4_ = &uStack_24;
    System.TimeSpan::get_TotalSeconds(__this_02,method_02);
    if (pGVar4 != (GameApp *)0x0) {
      uVar5 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      pGVar4->AverageReceiveByte =
           (float)uVar5 / (float)(double)CONCAT44(__this_02._ticks._4_4_,extraout_r0_01);
      __this->packetNum = 0;
      __this->byteNum = 0;
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_44,(void *)0x0,(void *)0x0);
      (__this->lastTime).kind = SStack_44.kind;
      (__this->lastTime).ticks._ticks = SStack_44.ticks._ticks;
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  *(undefined1 *)(iVar3 + 8) = 0;
  iVar3 = *(int *)(iVar3 + 0xc);
  if (iVar3 == 0) {
    return;
  }
  uStackY_5c = 0x1a61c9;
  uStackY_f8 = *(undefined4 *)(iVar3 + 0x6c);
  piStackY_60 = (int *)((int)register0x00000054 + -8);
  func_0x00e7d4b8(uStackY_f8,0);
  *(undefined4 *)(iVar3 + 0x5c) = 1;
  iVar3 = *(int *)(iVar3 + 0xc);
  puStackY_dc = PTR____gxx_personality_sj0_0127c070;
  puStackY_d8 = &UNK_01277810;
  puStackY_d0 = &UNK_00e99913;
  ppiStackY_d4 = &piStackY_60;
  puStackY_cc = auStackY_100;
  __Unwind_SjLj_Register(auStackY_f4);
  if (iVar3 != 0) {
    uStackY_f0 = 1;
    func_0x00e7e080(iVar3,&DAT_00e99d7d,0);
  }
  uStackY_f0 = 0xffffffff;
  func_0x00e7d4c0(uStackY_f8);
  __Unwind_SjLj_Unregister(auStackY_f4);
  return;
}



// void RobotReceiver__StopThread (RobotReceiver_o* __this, const MethodInfo* method);
// RVA 0x1a21c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotReceiver::StopThread(RobotReceiver *__this,void *method)

{
  System_Threading_Thread *pSVar1;
  void *pvVar2;
  undefined1 auStack_a0 [8];
  void *pvStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  __this->isRunning = false;
  pSVar1 = __this->t;
  if (pSVar1 == (System_Threading_Thread *)0x0) {
    return;
  }
  pvStack_98 = pSVar1->synch_cs;
  func_0x00e7d4b8(pvStack_98,0);
  pSVar1->interruption_requested = 1;
  pvVar2 = pSVar1->system_thread_handle;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01277810;
  puStack_70 = &UNK_00e99913;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_a0;
  __Unwind_SjLj_Register(auStack_94);
  if (pvVar2 != (void *)0x0) {
    uStack_90 = 1;
    func_0x00e7e080(pvVar2,&DAT_00e99d7d,0);
  }
  uStack_90 = 0xffffffff;
  func_0x00e7d4c0(pvStack_98);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



