// SynQueue - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SynQueue___ctor (SynQueue_o* __this, int32_t capability, const MethodInfo* method);
// RVA 0x19fa98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SynQueue::_ctor(SynQueue *__this,int capability,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141dddc == '\0') {
    uVar1 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar1;
    cRam0141dddc = '\x01';
  }
  __this->tail = 1;
  System.Object::_ctor(__this,(void *)0x0);
  uVar1 = *(undefined4 *)PTR_DAT_0127c370;
  func_0x00e87108(uVar1);
  pvVar2 = (void *)func_0x00e860a0(uVar1,capability);
  __this->elements = pvVar2;
  return;
}



// Il2CppObject* SynQueue__poll (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x19faf4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SynQueue::poll(SynQueue *__this,void *method)

{
  int iVar1;
  uint uVar2;
  SynQueue *pSVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar8;
  void *pvVar9;
  int unaff_r5;
  int *piVar10;
  uint unaff_r6;
  uint uVar11;
  uint unaff_r10;
  undefined8 uVar12;
  
  pvVar9 = __this->elements;
  pSVar3 = __this;
  if (pvVar9 != (void *)0x0) {
    unaff_r6 = *(uint *)((int)pvVar9 + 0xc);
    unaff_r10 = __this->tail;
    unaff_r5 = __this->head + 1;
    uVar2 = ___modsi3(unaff_r5,unaff_r6);
    if (uVar2 == unaff_r10) {
      return (void *)0x0;
    }
    if (unaff_r6 <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(uint *)((int)pvVar9 + 0xc);
    }
    uVar12 = ___modsi3(unaff_r5,unaff_r6);
    method = (void *)((ulonglong)uVar12 >> 0x20);
    pSVar3 = *(SynQueue **)((int)pvVar9 + (int)uVar12 * 4 + 0x10);
    if (pSVar3 == (SynQueue *)0x0) {
      return (void *)0x0;
    }
    pvVar9 = __this->elements;
    if (pvVar9 != (void *)0x0) {
      uVar11 = *(uint *)((int)pvVar9 + 0xc);
      uVar2 = ___modsi3(__this->head + 1,uVar11);
      __this->head = uVar2;
      if (uVar11 <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return *(void **)((int)pvVar9 + uVar2 * 4 + 0x10);
    }
  }
  uVar6 = 0;
  uVar12 = func_0x00e899f0(pSVar3,method);
  iVar4 = *(int *)((int)uVar12 + 8);
  uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),iVar4);
  if (iVar4 == 0) {
    uVar12 = func_0x00e899f0();
  }
  puVar7 = (undefined4 *)((ulonglong)uVar12 >> 0x20);
  iVar4 = (int)uVar12;
  piVar10 = *(int **)(iVar4 + 0x10);
  if (piVar10 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar11 = *(uint *)(iVar4 + 8);
    uVar2 = piVar10[3];
    iVar5 = ___modsi3(uVar11 + 1,uVar2);
    if (iVar5 == *(int *)(iVar4 + 0xc)) {
      return (void *)0x0;
    }
    uVar8 = extraout_r3;
    if (uVar2 <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar8 = extraout_r3_00;
    }
    if ((puVar7 != (undefined4 *)0x0) &&
       (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),*puVar7), uVar8 = extraout_r3_01,
       iVar5 == 0)) goto LAB_001a3bfe;
    piVar10[uVar11 + 4] = (int)puVar7;
    if (*(int *)(iVar4 + 0x10) != 0) {
      uVar6 = ___modsi3(*(int *)(iVar4 + 8) + 1,*(undefined4 *)(*(int *)(iVar4 + 0x10) + 0xc),
                        *(int *)(iVar4 + 8),uVar8,__this,unaff_r10,uVar6,unaff_r5,unaff_r6);
      *(undefined4 *)(iVar4 + 8) = uVar6;
      return (void *)0x1;
    }
  }
  func_0x00e899f0();
LAB_001a3bfe:
  func_0x00e89c8c();
  iVar4 = func_0x00199dc4();
  iVar5 = *(int *)(iVar4 + 0x10);
  if (iVar5 != 0) {
    uVar2 = 0;
    do {
      if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar2) goto LAB_001a3c40;
      if (*(uint *)(iVar5 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = uVar2 * 4;
      uVar2 = uVar2 + 1;
      *(undefined4 *)(iVar5 + iVar1 + 0x10) = 0;
      iVar5 = *(int *)(iVar4 + 0x10);
    } while (iVar5 != 0);
  }
  func_0x00e899f0();
LAB_001a3c40:
  *(undefined4 *)(iVar4 + 8) = 1;
  *(undefined4 *)(iVar4 + 0xc) = 0;
  return (void *)0x1;
}



// bool SynQueue__offer (SynQueue_o* __this, Il2CppObject* e, const MethodInfo* method);
// RVA 0x19fb8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SynQueue::offer(SynQueue *__this,void *e,void *method)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  piVar3 = __this->elements;
  if (piVar3 == (int *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar6 = __this->tail;
    uVar5 = piVar3[3];
    iVar2 = ___modsi3(uVar6 + 1,uVar5);
    if (iVar2 == __this->head) {
      return false;
    }
    if (uVar5 <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((e != (void *)0x0) &&
       (iVar2 = func_0x00e87760(*(undefined4 *)(*piVar3 + 0x18),*(undefined4 *)e), iVar2 == 0))
    goto LAB_001a3bfe;
    piVar3[uVar6 + 4] = (int)e;
    if (__this->elements != (void *)0x0) {
      iVar2 = ___modsi3(__this->tail + 1,*(undefined4 *)((int)__this->elements + 0xc));
      __this->tail = iVar2;
      return true;
    }
  }
  func_0x00e899f0();
LAB_001a3bfe:
  func_0x00e89c8c();
  iVar2 = func_0x00199dc4();
  iVar4 = *(int *)(iVar2 + 0x10);
  if (iVar4 != 0) {
    uVar5 = 0;
    do {
      if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar5) goto LAB_001a3c40;
      if (*(uint *)(iVar4 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = uVar5 * 4;
      uVar5 = uVar5 + 1;
      *(undefined4 *)(iVar4 + iVar1 + 0x10) = 0;
      iVar4 = *(int *)(iVar2 + 0x10);
    } while (iVar4 != 0);
  }
  func_0x00e899f0();
LAB_001a3c40:
  *(undefined4 *)(iVar2 + 8) = 1;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  return true;
}



// void SynQueue__clear (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x19fc08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SynQueue::clear(SynQueue *__this,void *method)

{
  int iVar1;
  uint uVar2;
  void *extraout_r1;
  void *pvVar3;
  uint uVar4;
  
  pvVar3 = __this->elements;
  if (pvVar3 != (void *)0x0) {
    uVar4 = 0;
    do {
      uVar2 = *(uint *)((int)pvVar3 + 0xc);
      if ((int)uVar2 <= (int)uVar4) goto LAB_001a3c40;
      if (uVar2 <= uVar4) {
        func_0x00e89b48(uVar2,method);
        func_0x00e89944();
        method = extraout_r1;
      }
      iVar1 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      *(undefined4 *)((int)pvVar3 + iVar1 + 0x10) = 0;
      pvVar3 = __this->elements;
    } while (pvVar3 != (void *)0x0);
  }
  func_0x00e899f0();
LAB_001a3c40:
  __this->tail = 1;
  __this->head = 0;
  return;
}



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



// int32_t SynQueue__getDelta (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x1a2af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SynQueue::getDelta(SynQueue *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  SendPacketCache *pSVar4;
  int iVar5;
  int extraout_r1;
  int iVar6;
  int extraout_r2;
  uint uVar7;
  code *unaff_r6;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  int iStack_104;
  uint uStack_100;
  code *pcStack_fc;
  int **ppiStack_f8;
  undefined4 uStack_f4;
  undefined4 *apuStack_f0 [3];
  undefined4 uStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined4 *puStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  code *pcStack_a0;
  undefined *puStack_8c;
  undefined *puStack_88;
  int **ppiStack_84;
  undefined *puStack_80;
  undefined1 *puStack_7c;
  int *piStack_10;
  int iStack_c;
  
  iVar6 = __this->tail;
  iVar5 = __this->head;
  if (iVar6 < iVar5) {
    if (__this->elements == (void *)0x0) {
      iStack_a8 = func_0x00e899f0();
      iStack_c = 0x1a6b13;
      puStack_7c = (undefined1 *)apuStack_f0;
      uVar7 = (uint)bRam0141ddcc;
      puStack_8c = PTR____gxx_personality_sj0_0127c070;
      puStack_88 = &UNK_0125acf8;
      puStack_80 = &UNK_001a6e41;
      ppiStack_84 = &piStack_10;
      piStack_10 = (int *)((int)register0x00000054 + -8);
      __Unwind_SjLj_Register(auStack_a4);
      if (uVar7 == 0) {
        uVar7 = 0xffffffff;
        pcStack_a0 = (code *)0xffffffff;
        uVar2 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar2;
        pcStack_a0 = (code *)0xffffffff;
        uVar2 = func_0x00e8e7f8(0x262);
        *(undefined4 *)PTR_DAT_0127df70 = uVar2;
        pcStack_a0 = (code *)0xffffffff;
        uVar2 = func_0x00e8e7f8(0x79);
        unaff_r6 = (code *)0x1;
        *(undefined4 *)PTR_DAT_0127c6cc = uVar2;
        pcStack_a0 = (code *)0xffffffff;
        uVar2 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar2;
        pcStack_a0 = (code *)0xffffffff;
        uVar2 = func_0x00e8f1d0(0x431);
        *(undefined4 *)PTR_DAT_0127ea34 = uVar2;
        pcStack_a0 = (code *)0xffffffff;
        uVar2 = func_0x00e8f1d0(0x42f);
        *(undefined4 *)PTR_DAT_0127ea2c = uVar2;
        pcStack_a0 = (code *)0xffffffff;
        uVar2 = func_0x00e8f1d0(0x42b);
        bRam0141ddcc = 1;
        *(undefined4 *)PTR_DAT_0127ea1c = uVar2;
      }
      do {
        if (*(char *)(iStack_a8 + 0xc) == '\0') {
          if (*(int *)(iStack_a8 + 0x14) != 0) {
            *(undefined1 *)(*(int *)(iStack_a8 + 0x14) + 0x41) = 1;
            *(undefined1 *)(iStack_a8 + 0x18) = 1;
            iVar6 = __Unwind_SjLj_Unregister(auStack_a4);
            return iVar6;
          }
          pcStack_a0 = (code *)0xffffffff;
          uStack_d4 = func_0x00e899f0();
          pcStack_a0 = (code *)0xffffffff;
          __Unwind_SjLj_Resume(uStack_d4);
          pcStack_a0 = (code *)uVar7;
          func_0x00e899f0();
          pcStack_a0 = unaff_r6;
          func_0x00e899f0();
          iStack_104 = extraout_r1 << 0xf;
          uStack_f4 = 0x1a6fc7;
          uStack_100 = uVar7;
          pcStack_fc = unaff_r6;
          ppiStack_f8 = &piStack_10;
          if (cRam0141ddd0 == '\0') {
            uVar2 = func_0x00e8e7f8(0x132);
            *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
            cRam0141ddd0 = '\x01';
          }
          if (extraout_r1 == 0) {
            iVar6 = func_0x00e899f0();
            return iVar6;
          }
          iVar6 = *(int *)(extraout_r1 + 0xc);
          uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
          func_0x00e87108(uVar2);
          iVar6 = func_0x00e860a0(uVar2,iVar6 << 1);
          func_0x00e97d5c(&uStack_10c,9,extraout_r1);
          (*(code *)*puStack_108)(uStack_10c,iVar6,0);
          return iVar6;
        }
        if (*(int *)(iStack_a8 + 8) == 0) {
          pcStack_a0 = (code *)0x14;
          UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127ea34,(void *)0x0);
        }
        else {
          uStack_d4 = 0;
          puStack_d8 = (undefined4 *)PTR_DAT_0127e81c;
          iStack_dc = 0;
          while( true ) {
            iVar6 = *(int *)(iStack_a8 + 0x14);
            if (iVar6 == 0) {
              pcStack_a0 = (code *)0xa;
              iVar6 = func_0x00e899f0();
            }
            pSVar4 = *(SendPacketCache **)(iVar6 + 0x38);
            if (pSVar4 == (SendPacketCache *)0x0) {
              pcStack_a0 = (code *)0xb;
              pSVar4 = (SendPacketCache *)func_0x00e899f0();
            }
            pcStack_a0 = (code *)0xc;
            bVar1 = SendPacketCache::isEmpty(pSVar4,(void *)0xc);
            if (bVar1 || (uStack_d4 & 1) != 0) goto LAB_001a6d6c;
            if (*(int *)(iStack_a8 + 0x14) == 0) break;
            pSVar4 = *(SendPacketCache **)(*(int *)(iStack_a8 + 0x14) + 0x38);
            if (pSVar4 == (SendPacketCache *)0x0) {
              pcStack_a0 = (code *)0x1;
              pSVar4 = (SendPacketCache *)func_0x00e899f0();
            }
            pcStack_a0 = (code *)0x2;
            pvVar3 = SendPacketCache::SendPacket(pSVar4,(void *)0x2);
            pcStack_a0 = (code *)0x3;
            iVar6 = func_0x001a2a3c(pvVar3,*puStack_d8);
            if (iVar6 != 0) {
              pcStack_a0 = (code *)0x5;
              func_0x00e97d5c(&uStack_d0,4);
              pcStack_a0 = (code *)0x6;
              iVar6 = (*(code *)*puStack_cc)(uStack_d0);
              if (iVar6 == 0) {
                pcStack_a0 = (code *)0x7;
                func_0x00e899f0();
                iVar6 = extraout_r2;
              }
              uStack_e4 = *(undefined4 *)(iStack_a8 + 0x28);
              pcStack_a0 = (code *)0x8;
              uStack_d4 = (uint)(0x1ff < *(int *)(iVar6 + 0xc) + iStack_dc);
              iStack_e0 = iVar6;
              func_0x00e97d5c(&uStack_c8,9,iVar6);
              unaff_r6 = (code *)*puStack_c4;
              pcStack_a0 = (code *)0x9;
              (*unaff_r6)(uStack_c8,uStack_e4,iStack_dc);
              iStack_dc = iStack_dc + *(int *)(iStack_e0 + 0xc);
            }
          }
          pcStack_a0 = (code *)0xd;
          func_0x00e899f0();
LAB_001a6d6c:
          if (0 < iStack_dc) {
            iVar6 = iStack_a8;
            if (*(int *)(iStack_a8 + 8) == 0) {
              pcStack_a0 = (code *)0xe;
              iVar6 = func_0x00e899f0();
            }
            uStack_d4 = *(uint *)(iVar6 + 0x28);
            pcStack_a0 = (code *)0xf;
            func_0x00e97d5c(&uStack_c0,0xb);
            unaff_r6 = (code *)*puStack_bc;
            pcStack_a0 = (code *)0x10;
            apuStack_f0[0] = puStack_bc;
            (*unaff_r6)(uStack_c0,uStack_d4,0,iStack_dc);
            if (*(int *)(iStack_a8 + 8) == 0) {
              pcStack_a0 = (code *)0x11;
              func_0x00e899f0();
            }
            pcStack_a0 = (code *)0x12;
            func_0x00e97d5c(&uStack_b8,7);
            pcStack_a0 = (code *)0x13;
            (*(code *)*puStack_b4)(uStack_b8);
          }
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127df70 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127df70 + 0x60) == 0)) {
          pcStack_a0 = (code *)0x15;
          func_0x00e97f1c();
        }
        pcStack_a0 = (code *)0x16;
        System.Threading.Thread::Sleep((void *)0x0,0x14,(void *)0x0);
      } while( true );
    }
    iVar6 = *(int *)((int)__this->elements + 0xc) + (iVar6 - iVar5);
  }
  else {
    iVar6 = iVar6 - iVar5;
  }
  return iVar6 + -1;
}



// int32_t SynQueue__getTail (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x1a31bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SynQueue::getTail(SynQueue *__this,void *method)

{
  return __this->tail;
}



// int32_t SynQueue__getHead (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x1a31c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SynQueue::getHead(SynQueue *__this,void *method)

{
  return __this->head;
}



// int32_t SynQueue__getSize (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x1a31c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SynQueue::getSize(SynQueue *__this,void *method)

{
  int iVar1;
  SynQueue *__this_00;
  undefined4 uVar2;
  void *pvVar3;
  System_String *message;
  System_Type *pSVar4;
  undefined *method_00;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  int iStack_40;
  int iStack_3c;
  
  if (__this->elements != (void *)0x0) {
    return *(int *)((int)__this->elements + 0xc);
  }
  iVar1 = func_0x00e899f0();
  iVar5 = *(int *)(iVar1 + 0x10);
  if (iVar5 != 0) {
    uVar6 = *(uint *)(iVar1 + 0xc);
    if (*(uint *)(iVar5 + 0xc) <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar5 + uVar6 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar5 = *(int *)(iVar1 + 0x10);
  if (iVar5 != 0) {
    uVar6 = *(uint *)(iVar1 + 0xc);
    if (*(uint *)(iVar5 + 0xc) <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = iVar5 + uVar6 * 4;
    *(undefined4 *)(iVar5 + 0x10) = 0;
    return iVar5;
  }
  uVar7 = func_0x00e899f0();
  method_00 = (undefined *)((ulonglong)uVar7 >> 0x20);
  __this_00 = (SynQueue *)uVar7;
  iStack_3c = iVar5;
  if (cRam0141dde0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x432);
    method_00 = PTR_DAT_0127ea38;
    cRam0141dde0 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea38 = uVar2;
  }
  iStack_40 = getDelta(__this_00,method_00);
  pvVar3 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_40);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127ea38,pvVar3,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  iVar1 = __this_00->head;
  if (iVar1 + 1 < __this_00->tail) {
    iVar1 = iVar1 + 5;
    do {
      pvVar3 = __this_00->elements;
      if (pvVar3 == (void *)0x0) goto LAB_001a73aa;
      if (*(uint *)((int)pvVar3 + 0xc) <= iVar1 - 4U) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar3 = *(void **)((int)pvVar3 + iVar1 * 4);
      if (pvVar3 == (void *)0x0) goto LAB_001a73aa;
      pSVar4 = System.Object::GetType(pvVar3,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
      uVar6 = __this_00->tail;
      iVar5 = iVar1 + -3;
      iVar1 = iVar1 + 1;
    } while (iVar5 < (int)uVar6);
  }
  else {
    pvVar3 = __this_00->elements;
    if (pvVar3 == (void *)0x0) {
LAB_001a73aa:
      iVar1 = func_0x00e899f0();
      if (cRam0141dde4 == '\x01') {
        uVar2 = *(undefined4 *)PTR_DAT_0127ccb4;
      }
      else {
        uVar2 = func_0x00e8e7f8(0xda);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
        cRam0141dde4 = '\x01';
      }
      uVar7 = func_0x00e919f4(uVar2);
      Timer::_ctor((Timer *)uVar7,(void *)((ulonglong)uVar7 >> 0x20));
      *(Timer **)(iVar1 + 0x10) = (Timer *)uVar7;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*pcRam014249f4)(iVar1);
      return iVar1;
    }
    uVar6 = *(uint *)((int)pvVar3 + 0xc);
    if (iVar1 < (int)(uVar6 - 1)) {
      for (iVar1 = iVar1 + 5; (int)(iVar1 - 4U) < (int)uVar6; iVar1 = iVar1 + 1) {
        if (uVar6 <= iVar1 - 4U) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar3 = *(void **)((int)pvVar3 + iVar1 * 4);
        if (pvVar3 == (void *)0x0) goto LAB_001a73aa;
        pSVar4 = System.Object::GetType(pvVar3,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
        pvVar3 = __this_00->elements;
        if (pvVar3 == (void *)0x0) goto LAB_001a73aa;
        uVar6 = *(uint *)((int)pvVar3 + 0xc);
      }
      uVar6 = __this_00->tail;
      if (0 < (int)uVar6) {
        uVar6 = 0;
        while (pvVar3 != (void *)0x0) {
          if (*(uint *)((int)pvVar3 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar3 = *(void **)((int)pvVar3 + uVar6 * 4 + 0x10);
          if (pvVar3 == (void *)0x0) break;
          pSVar4 = System.Object::GetType(pvVar3,(void *)0x0);
          UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
          uVar6 = uVar6 + 1;
          if (__this_00->tail <= (int)uVar6) {
            return __this_00->tail;
          }
          pvVar3 = __this_00->elements;
        }
        goto LAB_001a73aa;
      }
    }
  }
  return uVar6;
}



// Il2CppObject* SynQueue__peek (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x1a31d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SynQueue::peek(SynQueue *__this,void *method)

{
  int iVar1;
  SynQueue *__this_00;
  undefined4 uVar2;
  System_String *message;
  System_Type *pSVar3;
  void *pvVar4;
  undefined *method_00;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  int iStack_38;
  int iStack_34;
  
  pvVar5 = __this->elements;
  if (pvVar5 != (void *)0x0) {
    uVar7 = __this->head;
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(void **)((int)pvVar5 + uVar7 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar6 = *(int *)(iVar1 + 0x10);
  if (iVar6 != 0) {
    uVar7 = *(uint *)(iVar1 + 0xc);
    if (*(uint *)(iVar6 + 0xc) <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar5 = (void *)(iVar6 + uVar7 * 4);
    *(undefined4 *)((int)pvVar5 + 0x10) = 0;
    return pvVar5;
  }
  uVar8 = func_0x00e899f0();
  method_00 = (undefined *)((ulonglong)uVar8 >> 0x20);
  __this_00 = (SynQueue *)uVar8;
  iStack_34 = iVar6;
  if (cRam0141dde0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x432);
    method_00 = PTR_DAT_0127ea38;
    cRam0141dde0 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea38 = uVar2;
  }
  iStack_38 = getDelta(__this_00,method_00);
  pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_38);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127ea38,pvVar5,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  iVar1 = __this_00->head;
  if (iVar1 + 1 < __this_00->tail) {
    iVar1 = iVar1 + 5;
    do {
      pvVar5 = __this_00->elements;
      if (pvVar5 == (void *)0x0) goto LAB_001a73aa;
      if (*(uint *)((int)pvVar5 + 0xc) <= iVar1 - 4U) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar5 = *(void **)((int)pvVar5 + iVar1 * 4);
      if (pvVar5 == (void *)0x0) goto LAB_001a73aa;
      pSVar3 = System.Object::GetType(pvVar5,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
      pvVar4 = (void *)__this_00->tail;
      iVar6 = iVar1 + -3;
      iVar1 = iVar1 + 1;
    } while (iVar6 < (int)pvVar4);
  }
  else {
    pvVar5 = __this_00->elements;
    if (pvVar5 == (void *)0x0) {
LAB_001a73aa:
      iVar1 = func_0x00e899f0();
      if (cRam0141dde4 == '\x01') {
        uVar2 = *(undefined4 *)PTR_DAT_0127ccb4;
      }
      else {
        uVar2 = func_0x00e8e7f8(0xda);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
        cRam0141dde4 = '\x01';
      }
      uVar8 = func_0x00e919f4(uVar2);
      Timer::_ctor((Timer *)uVar8,(void *)((ulonglong)uVar8 >> 0x20));
      *(Timer **)(iVar1 + 0x10) = (Timer *)uVar8;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pvVar5 = (void *)(*pcRam014249f4)(iVar1);
      return pvVar5;
    }
    pvVar4 = *(void **)((int)pvVar5 + 0xc);
    if (iVar1 < (int)((int)pvVar4 - 1U)) {
      for (iVar1 = iVar1 + 5; iVar1 + -4 < (int)pvVar4; iVar1 = iVar1 + 1) {
        if (pvVar4 <= (void *)(iVar1 + -4)) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar5 = *(void **)((int)pvVar5 + iVar1 * 4);
        if (pvVar5 == (void *)0x0) goto LAB_001a73aa;
        pSVar3 = System.Object::GetType(pvVar5,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
        pvVar5 = __this_00->elements;
        if (pvVar5 == (void *)0x0) goto LAB_001a73aa;
        pvVar4 = *(void **)((int)pvVar5 + 0xc);
      }
      pvVar4 = (void *)__this_00->tail;
      if (0 < (int)pvVar4) {
        uVar7 = 0;
        while (pvVar5 != (void *)0x0) {
          if (*(uint *)((int)pvVar5 + 0xc) <= uVar7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar5 = *(void **)((int)pvVar5 + uVar7 * 4 + 0x10);
          if (pvVar5 == (void *)0x0) break;
          pSVar3 = System.Object::GetType(pvVar5,(void *)0x0);
          UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
          uVar7 = uVar7 + 1;
          if (__this_00->tail <= (int)uVar7) {
            return (void *)__this_00->tail;
          }
          pvVar5 = __this_00->elements;
        }
        goto LAB_001a73aa;
      }
    }
  }
  return pvVar4;
}



// void SynQueue__clearHead (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x1a31fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SynQueue::clearHead(SynQueue *__this,void *method)

{
  SynQueue *__this_00;
  undefined4 uVar1;
  System_String *message;
  System_Type *pSVar2;
  undefined *method_00;
  int iVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  undefined8 uVar7;
  int iStack_28;
  void *pvStack_24;
  
  pvVar5 = __this->elements;
  if (pvVar5 != (void *)0x0) {
    uVar6 = __this->head;
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined4 *)((int)pvVar5 + uVar6 * 4 + 0x10) = 0;
    return;
  }
  uVar7 = func_0x00e899f0();
  method_00 = (undefined *)((ulonglong)uVar7 >> 0x20);
  __this_00 = (SynQueue *)uVar7;
  pvStack_24 = pvVar5;
  if (cRam0141dde0 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x432);
    method_00 = PTR_DAT_0127ea38;
    cRam0141dde0 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea38 = uVar1;
  }
  iStack_28 = getDelta(__this_00,method_00);
  pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_28);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127ea38,pvVar5,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  iVar3 = __this_00->head;
  if (iVar3 + 1 < __this_00->tail) {
    iVar3 = iVar3 + 5;
    do {
      pvVar5 = __this_00->elements;
      if (pvVar5 == (void *)0x0) goto LAB_001a73aa;
      if (*(uint *)((int)pvVar5 + 0xc) <= iVar3 - 4U) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar5 = *(void **)((int)pvVar5 + iVar3 * 4);
      if (pvVar5 == (void *)0x0) goto LAB_001a73aa;
      pSVar2 = System.Object::GetType(pvVar5,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar2,(void *)0x0);
      iVar4 = iVar3 + -3;
      iVar3 = iVar3 + 1;
    } while (iVar4 < __this_00->tail);
  }
  else {
    pvVar5 = __this_00->elements;
    if (pvVar5 == (void *)0x0) {
LAB_001a73aa:
      iVar3 = func_0x00e899f0();
      if (cRam0141dde4 == '\x01') {
        uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
      }
      else {
        uVar1 = func_0x00e8e7f8(0xda);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
        cRam0141dde4 = '\x01';
      }
      uVar7 = func_0x00e919f4(uVar1);
      Timer::_ctor((Timer *)uVar7,(void *)((ulonglong)uVar7 >> 0x20));
      *(Timer **)(iVar3 + 0x10) = (Timer *)uVar7;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar3);
      return;
    }
    uVar6 = *(uint *)((int)pvVar5 + 0xc);
    if (iVar3 < (int)(uVar6 - 1)) {
      for (iVar3 = iVar3 + 5; (int)(iVar3 - 4U) < (int)uVar6; iVar3 = iVar3 + 1) {
        if (uVar6 <= iVar3 - 4U) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar5 = *(void **)((int)pvVar5 + iVar3 * 4);
        if (pvVar5 == (void *)0x0) goto LAB_001a73aa;
        pSVar2 = System.Object::GetType(pvVar5,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,pSVar2,(void *)0x0);
        pvVar5 = __this_00->elements;
        if (pvVar5 == (void *)0x0) goto LAB_001a73aa;
        uVar6 = *(uint *)((int)pvVar5 + 0xc);
      }
      if (0 < __this_00->tail) {
        uVar6 = 0;
        while (pvVar5 != (void *)0x0) {
          if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar5 = *(void **)((int)pvVar5 + uVar6 * 4 + 0x10);
          if (pvVar5 == (void *)0x0) break;
          pSVar2 = System.Object::GetType(pvVar5,(void *)0x0);
          UnityEngine.Debug::Log((void *)0x0,pSVar2,(void *)0x0);
          uVar6 = uVar6 + 1;
          if (__this_00->tail <= (int)uVar6) {
            return;
          }
          pvVar5 = __this_00->elements;
        }
        goto LAB_001a73aa;
      }
    }
  }
  return;
}



// void SynQueue__Print (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x1a3224

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SynQueue::Print(SynQueue *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  System_String *message;
  System_Type *pSVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  int iStack_18;
  
  if (cRam0141dde0 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x432);
    method = PTR_DAT_0127ea38;
    cRam0141dde0 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea38 = uVar1;
  }
  iStack_18 = getDelta(__this,method);
  pvVar2 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_18);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127ea38,pvVar2,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  iVar5 = __this->head;
  if (iVar5 + 1 < __this->tail) {
    iVar5 = iVar5 + 5;
    do {
      pvVar2 = __this->elements;
      if (pvVar2 == (void *)0x0) goto LAB_001a73aa;
      if (*(uint *)((int)pvVar2 + 0xc) <= iVar5 - 4U) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar2 = *(void **)((int)pvVar2 + iVar5 * 4);
      if (pvVar2 == (void *)0x0) goto LAB_001a73aa;
      pSVar3 = System.Object::GetType(pvVar2,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
      iVar6 = iVar5 + -3;
      iVar5 = iVar5 + 1;
    } while (iVar6 < __this->tail);
  }
  else {
    pvVar2 = __this->elements;
    if (pvVar2 == (void *)0x0) {
LAB_001a73aa:
      iVar5 = func_0x00e899f0();
      if (cRam0141dde4 == '\x01') {
        uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
      }
      else {
        uVar1 = func_0x00e8e7f8(0xda);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
        cRam0141dde4 = '\x01';
      }
      uVar7 = func_0x00e919f4(uVar1);
      Timer::_ctor((Timer *)uVar7,(void *)((ulonglong)uVar7 >> 0x20));
      *(Timer **)(iVar5 + 0x10) = (Timer *)uVar7;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar5);
      return;
    }
    uVar4 = *(uint *)((int)pvVar2 + 0xc);
    if (iVar5 < (int)(uVar4 - 1)) {
      for (iVar5 = iVar5 + 5; (int)(iVar5 - 4U) < (int)uVar4; iVar5 = iVar5 + 1) {
        if (uVar4 <= iVar5 - 4U) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar2 = *(void **)((int)pvVar2 + iVar5 * 4);
        if (pvVar2 == (void *)0x0) goto LAB_001a73aa;
        pSVar3 = System.Object::GetType(pvVar2,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
        pvVar2 = __this->elements;
        if (pvVar2 == (void *)0x0) goto LAB_001a73aa;
        uVar4 = *(uint *)((int)pvVar2 + 0xc);
      }
      if (0 < __this->tail) {
        uVar4 = 0;
        while (pvVar2 != (void *)0x0) {
          if (*(uint *)((int)pvVar2 + 0xc) <= uVar4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar2 = *(void **)((int)pvVar2 + uVar4 * 4 + 0x10);
          if (pvVar2 == (void *)0x0) break;
          pSVar3 = System.Object::GetType(pvVar2,(void *)0x0);
          UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
          uVar4 = uVar4 + 1;
          if (__this->tail <= (int)uVar4) {
            return;
          }
          pvVar2 = __this->elements;
        }
        goto LAB_001a73aa;
      }
    }
  }
  return;
}



