// SynQueue - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool SynQueue__isEmpty (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x19fc50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SynQueue::isEmpty(SynQueue *__this,void *method)

{
  System_DateTime d1;
  System_DateTime d1_00;
  System_DateTime d2;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  byte responseID;
  undefined1 uVar5;
  int iVar6;
  undefined4 uVar7;
  NetworkManager **ppNVar8;
  Response *p;
  NetworkManager *pNVar9;
  ReceivedPacketCache *__this_00;
  int extraout_r0;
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
  int iVar12;
  uint uVar13;
  code *unaff_r6;
  undefined8 uVar14;
  System_TimeSpan __this_01;
  System_TimeSpan __this_02;
  System_TimeSpan __this_03;
  System_DateTime SStack_184;
  System_TimeSpan SStack_178;
  System_DateTime SStack_170;
  undefined4 uStack_164;
  undefined4 uStack_160;
  int iStack_11c;
  undefined4 uStack_118;
  System_TimeSpan SStack_fc;
  System_DateTime SStack_f4;
  System_DateTime SStack_e8;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  Receiver *pRStack_ac;
  NetworkManager **ppNStack_a8;
  undefined1 auStack_a4 [4];
  code *pcStack_a0;
  undefined *puStack_8c;
  undefined *puStack_88;
  int **ppiStack_84;
  undefined *puStack_80;
  undefined1 *puStack_7c;
  int *piStack_18;
  int iStack_14;
  
  if (__this->elements != (void *)0x0) {
    iVar12 = __this->tail;
    iVar6 = ___modsi3(__this->head + 1,*(undefined4 *)((int)__this->elements + 0xc));
    return iVar6 == iVar12;
  }
  pRStack_ac = (Receiver *)func_0x00e899f0();
  iStack_14 = 0x1a3c75;
  ppiStack_84 = &piStack_18;
  puStack_7c = (undefined1 *)((int)register0x00000054 + -0x140);
  uVar13 = (uint)bRam0141dd48;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  puStack_88 = &UNK_0125ab08;
  puStack_80 = &UNK_001a4043;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_a4);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    pcStack_a0 = (code *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar7;
    pcStack_a0 = (code *)0xffffffff;
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    pcStack_a0 = (code *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar7;
    pcStack_a0 = (code *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x79);
    unaff_r6 = (code *)0x1;
    *(undefined4 *)PTR_DAT_0127c6cc = uVar7;
    pcStack_a0 = (code *)0xffffffff;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    pcStack_a0 = (code *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x42a);
    *(undefined4 *)PTR_DAT_0127ea18 = uVar7;
    pcStack_a0 = (code *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x42b);
    bRam0141dd48 = 1;
    *(undefined4 *)PTR_DAT_0127ea1c = uVar7;
  }
  puVar4 = PTR_DAT_0127ea18;
  puVar3 = PTR_DAT_0127df70;
  puVar2 = PTR_DAT_0127ca38;
  puVar1 = PTR_DAT_0127c1ec;
  if (pRStack_ac->isRunning == false) {
    ppNVar8 = &pRStack_ac->networkMgr;
  }
  else {
    ppNStack_a8 = &pRStack_ac->networkMgr;
    do {
      if (pRStack_ac->br == (System_IO_BinaryReader *)0x0) {
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          pcStack_a0 = (code *)0x1c;
          func_0x00e97f1c();
        }
        pcStack_a0 = (code *)0x1d;
        System.Threading.Thread::Sleep((void *)0x0,0x10,(void *)0x0);
      }
      else {
        pcStack_a0 = (code *)0x1;
        func_0x00e97d5c(&uStack_dc,0xd);
        pcStack_a0 = (code *)0x2;
        responseID = (*(code *)*puStack_d8)(uStack_dc);
        if (pRStack_ac->br == (System_IO_BinaryReader *)0x0) {
          pcStack_a0 = (code *)0x3;
          func_0x00e899f0();
        }
        pcStack_a0 = (code *)0x4;
        func_0x00e97d5c(&uStack_d4,0xd);
        pcStack_a0 = (code *)0x5;
        iVar6 = (*(code *)*puStack_d0)(uStack_d4);
        if (iVar6 == 0) {
          uStack_118 = 0;
        }
        else {
          uVar7 = *(undefined4 *)puVar2;
          pcStack_a0 = (code *)0x7;
          func_0x00e87108(uVar7);
          pcStack_a0 = (code *)0x8;
          uStack_118 = func_0x00e860a0(uVar7,iVar6);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            pcStack_a0 = (code *)0x9;
            func_0x00e97f1c();
          }
          pcStack_a0 = (code *)0xa;
          System.DateTime::get_Now(&SStack_e8,(void *)0x0,(void *)0x0);
          iVar12 = SStack_e8.kind;
          uVar7 = (undefined4)SStack_e8.ticks._ticks;
          uVar11 = SStack_e8.ticks._ticks._4_4_;
          if (pRStack_ac->br == (System_IO_BinaryReader *)0x0) {
            pcStack_a0 = (code *)0xb;
            func_0x00e899f0();
            uVar7 = extraout_r1;
            uVar11 = extraout_r3;
          }
          pcStack_a0 = (code *)0xc;
          func_0x00e97d5c(&uStack_cc,10);
          unaff_r6 = (code *)*puStack_c8;
          pcStack_a0 = (code *)0xd;
          iStack_11c = (*unaff_r6)(uStack_cc,uStack_118,0,iVar6);
          pcStack_a0 = (code *)0xe;
          System.DateTime::get_Now(&SStack_f4,(void *)0x0,(void *)0x0);
          pcStack_a0 = (code *)0xf;
          d1.kind = SStack_f4.kind;
          d1.ticks._ticks = SStack_f4.ticks._ticks;
          d2.ticks._ticks._4_4_ = uVar11;
          d2.ticks._ticks._0_4_ = uVar7;
          d2.kind = iVar12;
          System.DateTime::op_Subtraction(&SStack_fc,(void *)0x0,d1,d2,(void *)0x0);
          for (; iVar6 != iStack_11c; iStack_11c = iStack_11c + iVar12) {
            pcStack_a0 = (code *)0x13;
            UnityEngine.Debug::Log((void *)0x0,*(void **)puVar4,(void *)0x0);
            if (pRStack_ac->br == (System_IO_BinaryReader *)0x0) {
              pcStack_a0 = (code *)0x10;
              func_0x00e899f0();
            }
            pcStack_a0 = (code *)0x11;
            func_0x00e97d5c(&uStack_c4,10);
            unaff_r6 = (code *)*puStack_c0;
            pcStack_a0 = (code *)0x12;
            iVar12 = (*unaff_r6)(uStack_c4,uStack_118,iStack_11c,iVar6 - iStack_11c);
          }
        }
        pcStack_a0 = (code *)0x14;
        p = Response::CreateResponse((void *)0x0,responseID,(void *)0x0);
        if (p == (Response *)0x0) {
          pcStack_a0 = (code *)0x15;
          func_0x00e899f0();
          p = extraout_r2;
        }
        p->responseID = responseID;
        pcStack_a0 = (code *)0x16;
        func_0x00e97d5c(&uStack_bc,4);
        pcStack_a0 = (code *)0x17;
        (*(code *)*puStack_b8)(uStack_bc,uStack_118);
        pNVar9 = *ppNStack_a8;
        if (pNVar9 == (NetworkManager *)0x0) {
          pcStack_a0 = (code *)0x18;
          pNVar9 = (NetworkManager *)func_0x00e899f0();
        }
        __this_00 = pNVar9->receivedPacketCache;
        if (__this_00 == (ReceivedPacketCache *)0x0) {
          pcStack_a0 = (code *)0x19;
          __this_00 = (ReceivedPacketCache *)func_0x00e899f0();
          p = extraout_r2_00;
        }
        pcStack_a0 = (code *)0x1a;
        ReceivedPacketCache::AddPacket(__this_00,p,p);
        pcStack_a0 = (code *)0x1b;
        Receiver::updatePacket(pRStack_ac,(byte)iVar6,method_00);
      }
      ppNVar8 = ppNStack_a8;
    } while (pRStack_ac->isRunning != false);
  }
  if (*ppNVar8 != (NetworkManager *)0x0) {
    (*ppNVar8)-><IsDisconnected>k__BackingField = true;
    pRStack_ac->isExit = true;
    uVar5 = __Unwind_SjLj_Unregister(auStack_a4);
    return (bool)uVar5;
  }
  pcStack_a0 = (code *)0xffffffff;
  uVar7 = func_0x00e899f0();
  pcStack_a0 = (code *)0xffffffff;
  __Unwind_SjLj_Resume(uVar7);
  pcStack_a0 = (code *)uVar13;
  func_0x00e899f0();
  pcStack_a0 = unaff_r6;
  func_0x00e899f0();
  iVar6 = *(int *)(extraout_r3_00 + 100);
  if (cRam0141dd4c == '\0') {
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141dd4c = '\x01';
  }
  uStack_160 = 0;
  uStack_164 = 0;
  *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 1;
  puVar1 = PTR_DAT_0127c1ec;
  *(int *)(iVar6 + 0x2c) = *(int *)(iVar6 + 0x2c) + extraout_r1_00 + 2;
  iVar12 = *(int *)puVar1;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_170,(void *)0x0,(void *)0x0);
  d1_00.kind = SStack_170.kind;
  d1_00.ticks._ticks = SStack_170.ticks._ticks;
  System.DateTime::op_Subtraction
            (&SStack_178,(void *)0x0,d1_00,*(System_DateTime *)(iVar6 + 0x1c),(void *)0x0);
  uStack_160 = SStack_178._ticks._4_4_;
  uStack_164 = (undefined4)SStack_178._ticks;
  __this_01._ticks._4_4_ = 0;
  __this_01._ticks._0_4_ = &uStack_164;
  System.TimeSpan::get_TotalSeconds(__this_01,method_01);
  iVar12 = extraout_r0;
  if (1.0 < (float)(double)CONCAT44(__this_01._ticks._4_4_,extraout_r0)) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar7 = *(undefined4 *)(iVar6 + 0x28);
    __this_02._ticks._4_4_ = 0;
    __this_02._ticks._0_4_ = &uStack_164;
    System.TimeSpan::get_TotalSeconds(__this_02,method_02);
    if (pGVar10 != (GameApp *)0x0) {
      uVar14 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
      pGVar10->AverageReceivePacket =
           (float)uVar14 / (float)(double)CONCAT44(__this_02._ticks._4_4_,extraout_r0_00);
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      uVar7 = *(undefined4 *)(iVar6 + 0x2c);
      __this_03._ticks._4_4_ = 0;
      __this_03._ticks._0_4_ = &uStack_164;
      System.TimeSpan::get_TotalSeconds(__this_03,method_03);
      if (pGVar10 != (GameApp *)0x0) {
        uVar14 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
        pGVar10->AverageReceiveByte =
             (float)uVar14 / (float)(double)CONCAT44(__this_03._ticks._4_4_,extraout_r0_01);
        *(undefined8 *)(iVar6 + 0x28) = 0;
        iVar12 = *(int *)puVar1;
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now(&SStack_184,(void *)0x0,(void *)0x0);
        *(int *)(iVar6 + 0x24) = SStack_184.kind;
        (((System_DateTime *)(iVar6 + 0x1c))->ticks)._ticks = SStack_184.ticks._ticks;
        iVar12 = SStack_184.kind;
        goto LAB_001a4350;
      }
    }
    uVar5 = func_0x00e899f0();
    return (bool)uVar5;
  }
LAB_001a4350:
  return SUB41(iVar12,0);
}
