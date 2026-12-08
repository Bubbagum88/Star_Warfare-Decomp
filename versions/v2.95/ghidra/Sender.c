// Sender - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Sender___ctor (Sender_o* __this, NetworkManager_o* networkMgr, const MethodInfo* method);
// RVA 0x19a494

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sender::_ctor(Sender *__this,NetworkManager *networkMgr,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  
  if (cRam0141ddc4 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    cRam0141ddc4 = '\x01';
  }
  func_0x00e87108(uVar2);
  pvVar1 = (void *)func_0x00e860a0(uVar2,0x400);
  __this->writebuffer = pvVar1;
  System.Object::_ctor(__this,(void *)0x0);
  __this->networkMgr = networkMgr;
  return;
}



// void Sender__Init (Sender_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x19a850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sender::Init(Sender *__this,System_IO_BinaryWriter *bw,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  System_Threading_ThreadStart *__this_00;
  System_Threading_Thread *__this_01;
  int iVar4;
  undefined1 extraout_r1;
  void *method_00;
  System_DateTime SStack_20;
  
  if (cRam0141ddc8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x261);
    *(undefined4 *)PTR_DAT_0127df6c = uVar3;
    uVar3 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar3;
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    uVar3 = func_0x00e8e864(0x1bd);
    *(undefined4 *)PTR_DAT_0127e860 = uVar3;
    cRam0141ddc8 = '\x01';
  }
  __this->isRunning = true;
  puVar2 = PTR_DAT_0127e860;
  puVar1 = PTR_DAT_0127df6c;
  __this->isExit = false;
  __this->bw = bw;
  method_00 = *(void **)puVar2;
  __this_00 = (System_Threading_ThreadStart *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Threading.ThreadStart::_ctor(__this_00,__this,method_00,(void *)0x0);
  __this_01 = (System_Threading_Thread *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df70);
  System.Threading.Thread::_ctor(__this_01,__this_00,(void *)0x0);
  __this->t = __this_01;
  if (__this_01 == (System_Threading_Thread *)0x0) {
    iVar4 = func_0x00e899f0();
    *(undefined1 *)(iVar4 + 8) = extraout_r1;
    return;
  }
  System.Threading.Thread::Start(__this_01,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_20,(void *)0x0,(void *)0x0);
  (__this->lastTime).kind = SStack_20.kind;
  (__this->lastTime).ticks._ticks = SStack_20.ticks._ticks;
  return;
}



// void Sender__StopThread (Sender_o* __this, const MethodInfo* method);
// RVA 0x19af28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sender::StopThread(Sender *__this,void *method)

{
  __this->isRunning = false;
  return;
}



// void Sender__Close (Sender_o* __this, const MethodInfo* method);
// RVA 0x19b0d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sender::Close(Sender *__this,void *method)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_b0 [8];
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  Sender *pSStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141ddd4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a7a0;
  puStack_70 = &UNK_0019f1db;
  pSStack_98 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x2e8);
    *(undefined4 *)PTR_DAT_0127d290 = uVar2;
    cRam0141ddd4 = '\x01';
  }
  if (pSStack_98->bw != (System_IO_BinaryWriter *)0x0) {
    uStack_90 = 1;
    func_0x00e97d5c(&uStack_a8,5);
    uStack_90 = 2;
    (*(code *)*puStack_a4)(uStack_a8);
    pSStack_98->bw = (System_IO_BinaryWriter *)0x0;
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void Sender__Run (Sender_o* __this, const MethodInfo* method);
// RVA 0x1a2b14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sender::Run(Sender *__this,void *method)

{
  undefined1 *puVar1;
  bool bVar2;
  undefined4 uVar3;
  void *pvVar4;
  NetworkManager *pNVar5;
  SendPacketCache *pSVar6;
  Sender *pSVar7;
  int extraout_r1;
  int extraout_r2;
  uint uVar8;
  code *unaff_r6;
  int iVar9;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  int iStack_f4;
  uint uStack_f0;
  code *pcStack_ec;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *apuStack_e0 [3];
  void *pvStack_d4;
  int iStack_d0;
  int iStack_cc;
  undefined4 *puStack_c8;
  void *pvStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  Sender *pSStack_98;
  undefined1 auStack_94 [4];
  code *pcStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)apuStack_e0;
  uVar8 = (uint)bRam0141ddcc;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125acf8;
  puStack_70 = &UNK_001a6e41;
  pSStack_98 = __this;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar3;
    pcStack_90 = (code *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar3;
    pcStack_90 = (code *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x79);
    unaff_r6 = (code *)0x1;
    *(undefined4 *)PTR_DAT_0127c6cc = uVar3;
    pcStack_90 = (code *)0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    pcStack_90 = (code *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x431);
    *(undefined4 *)PTR_DAT_0127ea34 = uVar3;
    pcStack_90 = (code *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x42f);
    *(undefined4 *)PTR_DAT_0127ea2c = uVar3;
    pcStack_90 = (code *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x42b);
    bRam0141ddcc = 1;
    *(undefined4 *)PTR_DAT_0127ea1c = uVar3;
  }
  do {
    if (pSStack_98->isRunning == false) {
      if (pSStack_98->networkMgr != (NetworkManager *)0x0) {
        pSStack_98->networkMgr-><IsDisconnected>k__BackingField = true;
        pSStack_98->isExit = true;
        __Unwind_SjLj_Unregister(auStack_94);
        return;
      }
      pcStack_90 = (code *)0xffffffff;
      pvStack_c4 = (void *)func_0x00e899f0();
      pcStack_90 = (code *)0xffffffff;
      __Unwind_SjLj_Resume(pvStack_c4);
      pcStack_90 = (code *)uVar8;
      func_0x00e899f0();
      pcStack_90 = unaff_r6;
      func_0x00e899f0();
      iStack_f4 = extraout_r1 << 0xf;
      uStack_e4 = 0x1a6fc7;
      uStack_f0 = uVar8;
      pcStack_ec = unaff_r6;
      puStack_e8 = puVar1;
      if (cRam0141ddd0 == '\0') {
        uVar3 = func_0x00e8e7f8(0x132);
        *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
        cRam0141ddd0 = '\x01';
      }
      if (extraout_r1 == 0) {
        func_0x00e899f0();
        return;
      }
      iVar9 = *(int *)(extraout_r1 + 0xc);
      uVar3 = *(undefined4 *)PTR_DAT_0127ca38;
      func_0x00e87108(uVar3);
      uVar3 = func_0x00e860a0(uVar3,iVar9 << 1);
      func_0x00e97d5c(&uStack_fc,9,extraout_r1);
      (*(code *)*puStack_f8)(uStack_fc,uVar3,0);
      return;
    }
    if (pSStack_98->bw == (System_IO_BinaryWriter *)0x0) {
      pcStack_90 = (code *)0x14;
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127ea34,(void *)0x0);
    }
    else {
      pvStack_c4 = (void *)0x0;
      puStack_c8 = (undefined4 *)PTR_DAT_0127e81c;
      iStack_cc = 0;
      while( true ) {
        pNVar5 = pSStack_98->networkMgr;
        if (pNVar5 == (NetworkManager *)0x0) {
          pcStack_90 = (code *)0xa;
          pNVar5 = (NetworkManager *)func_0x00e899f0();
        }
        pSVar6 = pNVar5->sendPacketCache;
        if (pSVar6 == (SendPacketCache *)0x0) {
          pcStack_90 = (code *)0xb;
          pSVar6 = (SendPacketCache *)func_0x00e899f0();
        }
        pcStack_90 = (code *)0xc;
        bVar2 = SendPacketCache::isEmpty(pSVar6,(void *)0xc);
        if (bVar2 || ((uint)pvStack_c4 & 1) != 0) goto LAB_001a6d6c;
        if (pSStack_98->networkMgr == (NetworkManager *)0x0) break;
        pSVar6 = pSStack_98->networkMgr->sendPacketCache;
        if (pSVar6 == (SendPacketCache *)0x0) {
          pcStack_90 = (code *)0x1;
          pSVar6 = (SendPacketCache *)func_0x00e899f0();
        }
        pcStack_90 = (code *)0x2;
        pvVar4 = SendPacketCache::SendPacket(pSVar6,(void *)0x2);
        pcStack_90 = (code *)0x3;
        iVar9 = func_0x001a2a3c(pvVar4,*puStack_c8);
        if (iVar9 != 0) {
          pcStack_90 = (code *)0x5;
          func_0x00e97d5c(&uStack_c0,4);
          pcStack_90 = (code *)0x6;
          iVar9 = (*(code *)*puStack_bc)(uStack_c0);
          if (iVar9 == 0) {
            pcStack_90 = (code *)0x7;
            func_0x00e899f0();
            iVar9 = extraout_r2;
          }
          pvStack_d4 = pSStack_98->writebuffer;
          pcStack_90 = (code *)0x8;
          pvStack_c4 = (void *)(uint)(0x1ff < *(int *)(iVar9 + 0xc) + iStack_cc);
          iStack_d0 = iVar9;
          func_0x00e97d5c(&uStack_b8,9,iVar9);
          unaff_r6 = (code *)*puStack_b4;
          pcStack_90 = (code *)0x9;
          (*unaff_r6)(uStack_b8,pvStack_d4,iStack_cc);
          iStack_cc = iStack_cc + *(int *)(iStack_d0 + 0xc);
        }
      }
      pcStack_90 = (code *)0xd;
      func_0x00e899f0();
LAB_001a6d6c:
      if (0 < iStack_cc) {
        pSVar7 = pSStack_98;
        if (pSStack_98->bw == (System_IO_BinaryWriter *)0x0) {
          pcStack_90 = (code *)0xe;
          pSVar7 = (Sender *)func_0x00e899f0();
        }
        pvStack_c4 = pSVar7->writebuffer;
        pcStack_90 = (code *)0xf;
        func_0x00e97d5c(&uStack_b0,0xb);
        unaff_r6 = (code *)*puStack_ac;
        pcStack_90 = (code *)0x10;
        apuStack_e0[0] = puStack_ac;
        (*unaff_r6)(uStack_b0,pvStack_c4,0,iStack_cc);
        if (pSStack_98->bw == (System_IO_BinaryWriter *)0x0) {
          pcStack_90 = (code *)0x11;
          func_0x00e899f0();
        }
        pcStack_90 = (code *)0x12;
        func_0x00e97d5c(&uStack_a8,7);
        pcStack_90 = (code *)0x13;
        (*(code *)*puStack_a4)(uStack_a8);
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127df70 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127df70 + 0x60) == 0)) {
      pcStack_90 = (code *)0x15;
      func_0x00e97f1c();
    }
    pcStack_90 = (code *)0x16;
    System.Threading.Thread::Sleep((void *)0x0,0x14,(void *)0x0);
  } while( true );
}



// System_Byte_array* Sender__extendWriteBuf (Sender_o* __this, System_Byte_array* _writeBuf, const MethodInfo* method);
// RVA 0x1a2fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Sender::extendWriteBuf(Sender *__this,void *_writeBuf,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141ddd0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    cRam0141ddd0 = '\x01';
  }
  if (_writeBuf == (void *)0x0) {
    pvVar2 = (void *)func_0x00e899f0();
    return pvVar2;
  }
  iVar3 = *(int *)((int)_writeBuf + 0xc);
  uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar1);
  pvVar2 = (void *)func_0x00e860a0(uVar1,iVar3 << 1);
  func_0x00e97d5c(&uStack_1c,9,_writeBuf);
  (*(code *)*puStack_18)(uStack_1c,pvVar2,0);
  return pvVar2;
}



