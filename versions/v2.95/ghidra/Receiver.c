// Receiver - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Receiver___ctor (Receiver_o* __this, NetworkManager_o* networkMgr, const MethodInfo* method);
// RVA 0x19a418

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Receiver::_ctor(Receiver *__this,NetworkManager *networkMgr,void *method)

{
  int iVar1;
  System_DateTime SStack_20;
  
  if (cRam0141dd40 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar1 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar1;
    cRam0141dd40 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_20,(void *)0x0,(void *)0x0);
  (__this->lastTime).kind = SStack_20.kind;
  (__this->lastTime).ticks._ticks = SStack_20.ticks._ticks;
  System.Object::_ctor(__this,(void *)0x0);
  __this->networkMgr = networkMgr;
  return;
}



// void Receiver__Init (Receiver_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x19a78c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Receiver::Init(Receiver *__this,System_IO_BinaryReader *br,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  System_Threading_ThreadStart *__this_00;
  System_Threading_Thread *__this_01;
  System_Threading_ExecutionContext *pSVar4;
  int iVar5;
  System_Threading_Thread *pSVar6;
  void *value2;
  System_SystemException *__this_02;
  undefined *puVar7;
  void *method_00;
  int iVar8;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar9;
  ulonglong uVar10;
  undefined8 uVar11;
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
  
  if (cRam0141dd44 == '\0') {
    uVar3 = func_0x00e8e7f8(0x261);
    *(undefined4 *)PTR_DAT_0127df6c = uVar3;
    uVar3 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar3;
    uVar3 = func_0x00e8e864(0x1b7);
    *(undefined4 *)PTR_DAT_0127e814 = uVar3;
    cRam0141dd44 = '\x01';
  }
  __this->isRunning = true;
  puVar1 = PTR_DAT_0127e814;
  puVar7 = PTR_DAT_0127df6c;
  __this->isExit = false;
  __this->br = br;
  pvVar9 = *(void **)puVar1;
  __this_00 = (System_Threading_ThreadStart *)func_0x00e919f4(*(undefined4 *)puVar7);
  System.Threading.ThreadStart::_ctor(__this_00,__this,pvVar9,(void *)0x0);
  __this_01 = (System_Threading_Thread *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df70);
  System.Threading.Thread::_ctor(__this_01,__this_00,(void *)0x0);
  __this->t = __this_01;
  if (__this_01 == (System_Threading_Thread *)0x0) {
    func_0x00e899f0();
  }
  puVar7 = (undefined *)0x0;
  pvVar9 = (void *)(uint)bRam014271b0;
  if (pvVar9 == (void *)0x0) {
    uVar3 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar3;
    uVar3 = func_0x00e8e7f8(0x7f5);
    *(undefined4 *)PTR_DAT_01282664 = uVar3;
    uVar3 = func_0x00e8f1d0(0x174e);
    puVar7 = PTR_DAT_01286040;
    *(undefined4 *)PTR_DAT_01286040 = uVar3;
    pvVar9 = (void *)0x1;
    bRam014271b0 = 1;
  }
  bVar2 = System.Threading.ExecutionContext::IsFlowSuppressed(pvVar9,puVar7);
  if (!bVar2) {
    pSVar4 = System.Threading.ExecutionContext::Capture((void *)0x0,method_00);
    __this_01->ec_to_set = pSVar4;
  }
  puVar7 = PTR_DAT_0127df70;
  iVar5 = *(int *)PTR_DAT_0127df70;
  uVar10 = (ulonglong)CONCAT14(*(byte *)(iVar5 + 0xad),iVar5);
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
     (uVar10 = CONCAT44(*(int *)(iVar5 + 0x60),iVar5), *(int *)(iVar5 + 0x60) == 0)) {
    uVar10 = func_0x00e97f1c();
  }
  pSVar6 = System.Threading.Thread::get_CurrentThread((void *)uVar10,(void *)(uVar10 >> 0x20));
  if (pSVar6 != (System_Threading_Thread *)0x0) {
    pvVar9 = extraout_r2;
    if (pSVar6->_principal != (void *)0x0) {
      iVar5 = *(int *)puVar7;
      uVar10 = (ulonglong)CONCAT14(*(byte *)(iVar5 + 0xad),iVar5);
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
         (uVar10 = CONCAT44(*(int *)(iVar5 + 0x60),iVar5), *(int *)(iVar5 + 0x60) == 0)) {
        uVar10 = func_0x00e97f1c();
      }
      pSVar6 = System.Threading.Thread::get_CurrentThread((void *)uVar10,(void *)(uVar10 >> 0x20));
      if (pSVar6 == (System_Threading_Thread *)0x0) goto LAB_00633ac8;
      __this_01->_principal = pSVar6->_principal;
      pvVar9 = extraout_r2_00;
    }
    pvVar9 = FUN_00e74f7c(__this_01,__this_01->threadstart,pvVar9);
    value2 = System.IntPtr::op_Explicit((void *)0x0,0,(void *)0x0);
    bVar2 = System.IntPtr::op_Equality((void *)0x0,pvVar9,value2,(void *)0x0);
    if (!bVar2) {
      return;
    }
    __this_02 = (System_SystemException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01282664);
    System.SystemException::_ctor(__this_02,*(System_String **)PTR_DAT_01286040,(void *)0x0);
    func_0x0062ccc8(__this_02);
  }
LAB_00633ac8:
  uVar11 = func_0x00e899f0();
  iStack_ac = (int)((ulonglong)uVar11 >> 0x20);
  iVar5 = (int)uVar11;
  puStack_84 = &uStack_18;
  puStack_7c = (undefined1 *)&iStack_b0;
  iVar8 = *(int *)(iVar5 + 0x6c);
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  puStack_88 = &UNK_012768dc;
  puStack_80 = &UNK_00e75337;
  iStack_a8 = iVar8;
  uStack_18 = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStack_a4);
  if (iVar8 != 0) {
    uStack_a0 = 1;
    iStack_b0 = iVar5;
    FUN_00e7d40c(iStack_a8);
    func_0x008ada6c(iStack_a8);
    iVar5 = iStack_b0;
  }
  *(undefined4 *)(iVar5 + 0x6c) = 0;
  uStack_a0 = 0xffffffff;
  func_0x00e84e24(*(undefined4 *)(iVar5 + 0x1c));
  if (iStack_ac != 0) {
    uStack_a0 = 2;
    FUN_00e7defc(iStack_ac);
    func_0x008ada6c(iStack_ac);
  }
  __Unwind_SjLj_Unregister(auStack_a4);
  return;
}



// void Receiver__StopThread (Receiver_o* __this, const MethodInfo* method);
// RVA 0x19af08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Receiver::StopThread(Receiver *__this,void *method)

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



// void Receiver__Close (Receiver_o* __this, const MethodInfo* method);
// RVA 0x19af3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Receiver::Close(Receiver *__this,void *method)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_b0 [8];
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  Receiver *pRStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141dd50;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a784;
  puStack_70 = &UNK_0019f047;
  pRStack_98 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x2e8);
    *(undefined4 *)PTR_DAT_0127d290 = uVar2;
    cRam0141dd50 = '\x01';
  }
  if (pRStack_98->br != (System_IO_BinaryReader *)0x0) {
    uStack_90 = 1;
    func_0x00e97d5c(&uStack_a8,6);
    uStack_90 = 2;
    (*(code *)*puStack_a4)(uStack_a8);
    pRStack_98->br = (System_IO_BinaryReader *)0x0;
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void Receiver__Run (Receiver_o* __this, const MethodInfo* method);
// RVA 0x19fc74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Receiver::Run(Receiver *__this,void *method)

{
  System_DateTime d1;
  System_DateTime d1_00;
  System_DateTime d2;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  byte responseID;
  undefined4 uVar5;
  NetworkManager **ppNVar6;
  int iVar7;
  int iVar8;
  Response *p;
  NetworkManager *pNVar9;
  ReceivedPacketCache *__this_00;
  undefined4 extraout_r0;
  GameApp *pGVar10;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r1;
  int extraout_r1_00;
  Response *extraout_r2;
  Response *extraout_r2_00;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  undefined4 extraout_r3;
  undefined4 uVar11;
  int extraout_r3_00;
  uint uVar12;
  code *unaff_r6;
  undefined8 uVar13;
  System_TimeSpan __this_01;
  System_TimeSpan __this_02;
  System_TimeSpan __this_03;
  System_DateTime SStack_174;
  System_TimeSpan SStack_168;
  System_DateTime SStack_160;
  undefined4 uStack_154;
  undefined4 uStack_150;
  int iStack_10c;
  undefined4 uStack_108;
  System_TimeSpan SStack_ec;
  System_DateTime SStack_e4;
  System_DateTime SStack_d8;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  Receiver *pRStack_9c;
  NetworkManager **ppNStack_98;
  undefined1 auStack_94 [4];
  code *pcStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)((int)register0x00000054 + -0x130);
  uVar12 = (uint)bRam0141dd48;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125ab08;
  puStack_70 = &UNK_001a4043;
  pRStack_9c = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar12 == 0) {
    uVar12 = 0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x79);
    unaff_r6 = (code *)0x1;
    *(undefined4 *)PTR_DAT_0127c6cc = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x42a);
    *(undefined4 *)PTR_DAT_0127ea18 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x42b);
    bRam0141dd48 = 1;
    *(undefined4 *)PTR_DAT_0127ea1c = uVar5;
  }
  puVar4 = PTR_DAT_0127ea18;
  puVar3 = PTR_DAT_0127df70;
  puVar2 = PTR_DAT_0127ca38;
  puVar1 = PTR_DAT_0127c1ec;
  if (pRStack_9c->isRunning == false) {
    ppNVar6 = &pRStack_9c->networkMgr;
  }
  else {
    ppNStack_98 = &pRStack_9c->networkMgr;
    do {
      if (pRStack_9c->br == (System_IO_BinaryReader *)0x0) {
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          pcStack_90 = (code *)0x1c;
          func_0x00e97f1c();
        }
        pcStack_90 = (code *)0x1d;
        System.Threading.Thread::Sleep((void *)0x0,0x10,(void *)0x0);
      }
      else {
        pcStack_90 = (code *)0x1;
        func_0x00e97d5c(&uStack_cc,0xd);
        pcStack_90 = (code *)0x2;
        responseID = (*(code *)*puStack_c8)(uStack_cc);
        if (pRStack_9c->br == (System_IO_BinaryReader *)0x0) {
          pcStack_90 = (code *)0x3;
          func_0x00e899f0();
        }
        pcStack_90 = (code *)0x4;
        func_0x00e97d5c(&uStack_c4,0xd);
        pcStack_90 = (code *)0x5;
        iVar7 = (*(code *)*puStack_c0)(uStack_c4);
        if (iVar7 == 0) {
          uStack_108 = 0;
        }
        else {
          uVar5 = *(undefined4 *)puVar2;
          pcStack_90 = (code *)0x7;
          func_0x00e87108(uVar5);
          pcStack_90 = (code *)0x8;
          uStack_108 = func_0x00e860a0(uVar5,iVar7);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            pcStack_90 = (code *)0x9;
            func_0x00e97f1c();
          }
          pcStack_90 = (code *)0xa;
          System.DateTime::get_Now(&SStack_d8,(void *)0x0,(void *)0x0);
          iVar8 = SStack_d8.kind;
          uVar5 = (undefined4)SStack_d8.ticks._ticks;
          uVar11 = SStack_d8.ticks._ticks._4_4_;
          if (pRStack_9c->br == (System_IO_BinaryReader *)0x0) {
            pcStack_90 = (code *)0xb;
            func_0x00e899f0();
            uVar5 = extraout_r1;
            uVar11 = extraout_r3;
          }
          pcStack_90 = (code *)0xc;
          func_0x00e97d5c(&uStack_bc,10);
          unaff_r6 = (code *)*puStack_b8;
          pcStack_90 = (code *)0xd;
          iStack_10c = (*unaff_r6)(uStack_bc,uStack_108,0,iVar7);
          pcStack_90 = (code *)0xe;
          System.DateTime::get_Now(&SStack_e4,(void *)0x0,(void *)0x0);
          pcStack_90 = (code *)0xf;
          d1.kind = SStack_e4.kind;
          d1.ticks._ticks = SStack_e4.ticks._ticks;
          d2.ticks._ticks._4_4_ = uVar11;
          d2.ticks._ticks._0_4_ = uVar5;
          d2.kind = iVar8;
          System.DateTime::op_Subtraction(&SStack_ec,(void *)0x0,d1,d2,(void *)0x0);
          for (; iVar7 != iStack_10c; iStack_10c = iStack_10c + iVar8) {
            pcStack_90 = (code *)0x13;
            UnityEngine.Debug::Log((void *)0x0,*(void **)puVar4,(void *)0x0);
            if (pRStack_9c->br == (System_IO_BinaryReader *)0x0) {
              pcStack_90 = (code *)0x10;
              func_0x00e899f0();
            }
            pcStack_90 = (code *)0x11;
            func_0x00e97d5c(&uStack_b4,10);
            unaff_r6 = (code *)*puStack_b0;
            pcStack_90 = (code *)0x12;
            iVar8 = (*unaff_r6)(uStack_b4,uStack_108,iStack_10c,iVar7 - iStack_10c);
          }
        }
        pcStack_90 = (code *)0x14;
        p = Response::CreateResponse((void *)0x0,responseID,(void *)0x0);
        if (p == (Response *)0x0) {
          pcStack_90 = (code *)0x15;
          func_0x00e899f0();
          p = extraout_r2;
        }
        p->responseID = responseID;
        pcStack_90 = (code *)0x16;
        func_0x00e97d5c(&uStack_ac,4);
        pcStack_90 = (code *)0x17;
        (*(code *)*puStack_a8)(uStack_ac,uStack_108);
        pNVar9 = *ppNStack_98;
        if (pNVar9 == (NetworkManager *)0x0) {
          pcStack_90 = (code *)0x18;
          pNVar9 = (NetworkManager *)func_0x00e899f0();
        }
        __this_00 = pNVar9->receivedPacketCache;
        if (__this_00 == (ReceivedPacketCache *)0x0) {
          pcStack_90 = (code *)0x19;
          __this_00 = (ReceivedPacketCache *)func_0x00e899f0();
          p = extraout_r2_00;
        }
        pcStack_90 = (code *)0x1a;
        ReceivedPacketCache::AddPacket(__this_00,p,p);
        pcStack_90 = (code *)0x1b;
        updatePacket(pRStack_9c,(byte)iVar7,method_00);
      }
      ppNVar6 = ppNStack_98;
    } while (pRStack_9c->isRunning != false);
  }
  if (*ppNVar6 != (NetworkManager *)0x0) {
    (*ppNVar6)-><IsDisconnected>k__BackingField = true;
    pRStack_9c->isExit = true;
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
  pcStack_90 = (code *)0xffffffff;
  uVar5 = func_0x00e899f0();
  pcStack_90 = (code *)0xffffffff;
  __Unwind_SjLj_Resume(uVar5);
  pcStack_90 = (code *)uVar12;
  func_0x00e899f0();
  pcStack_90 = unaff_r6;
  func_0x00e899f0();
  iVar7 = *(int *)(extraout_r3_00 + 100);
  if (cRam0141dd4c == '\0') {
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    cRam0141dd4c = '\x01';
  }
  uStack_150 = 0;
  uStack_154 = 0;
  *(int *)(iVar7 + 0x28) = *(int *)(iVar7 + 0x28) + 1;
  puVar1 = PTR_DAT_0127c1ec;
  *(int *)(iVar7 + 0x2c) = *(int *)(iVar7 + 0x2c) + extraout_r1_00 + 2;
  iVar8 = *(int *)puVar1;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_160,(void *)0x0,(void *)0x0);
  d1_00.kind = SStack_160.kind;
  d1_00.ticks._ticks = SStack_160.ticks._ticks;
  System.DateTime::op_Subtraction
            (&SStack_168,(void *)0x0,d1_00,*(System_DateTime *)(iVar7 + 0x1c),(void *)0x0);
  uStack_150 = SStack_168._ticks._4_4_;
  uStack_154 = (undefined4)SStack_168._ticks;
  __this_01._ticks._4_4_ = 0;
  __this_01._ticks._0_4_ = &uStack_154;
  System.TimeSpan::get_TotalSeconds(__this_01,method_01);
  if (1.0 < (float)(double)CONCAT44(__this_01._ticks._4_4_,extraout_r0)) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar5 = *(undefined4 *)(iVar7 + 0x28);
    __this_02._ticks._4_4_ = 0;
    __this_02._ticks._0_4_ = &uStack_154;
    System.TimeSpan::get_TotalSeconds(__this_02,method_02);
    if (pGVar10 != (GameApp *)0x0) {
      uVar13 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
      pGVar10->AverageReceivePacket =
           (float)uVar13 / (float)(double)CONCAT44(__this_02._ticks._4_4_,extraout_r0_00);
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      uVar5 = *(undefined4 *)(iVar7 + 0x2c);
      __this_03._ticks._4_4_ = 0;
      __this_03._ticks._0_4_ = &uStack_154;
      System.TimeSpan::get_TotalSeconds(__this_03,method_03);
      if (pGVar10 != (GameApp *)0x0) {
        uVar13 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        pGVar10->AverageReceiveByte =
             (float)uVar13 / (float)(double)CONCAT44(__this_03._ticks._4_4_,extraout_r0_01);
        *(undefined8 *)(iVar7 + 0x28) = 0;
        iVar8 = *(int *)puVar1;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now(&SStack_174,(void *)0x0,(void *)0x0);
        *(int *)(iVar7 + 0x24) = SStack_174.kind;
        (((System_DateTime *)(iVar7 + 0x1c))->ticks)._ticks = SStack_174.ticks._ticks;
        return;
      }
    }
    func_0x00e899f0();
    return;
  }
  return;
}



// void Receiver__updatePacket (Receiver_o* __this, uint8_t length, const MethodInfo* method);
// RVA 0x1a01b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Receiver::updatePacket(Receiver *__this,byte length,void *method)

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
  System_DateTime SStack_44;
  System_TimeSpan SStack_38;
  System_DateTime SStack_30;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141dd4c == '\0') {
    uVar2 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141dd4c = '\x01';
  }
  uStack_20 = 0;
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
  uStack_20 = SStack_38._ticks._4_4_;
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
  func_0x00e899f0();
  return;
}



