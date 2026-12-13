// RobotSender - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RobotSender__Run (RobotSender_o* __this, const MethodInfo* method);
// RVA 0x1a235c

/* WARNING: Removing unreachable block (ram,0x001a683e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotSender::Run(RobotSender *__this,void *method)

{
  undefined1 *puVar1;
  bool bVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  SendPacketCache *pSVar7;
  void *_writeBuf;
  void *extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  int extraout_r2_01;
  void *extraout_r3;
  uint uVar8;
  code *unaff_r6;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  int iStack_114;
  uint uStack_110;
  code *pcStack_10c;
  undefined1 *puStack_108;
  undefined4 uStack_104;
  undefined4 *apuStack_100 [3];
  void *pvStack_f4;
  void *pvStack_f0;
  int iStack_ec;
  int iStack_e8;
  int *piStack_e4;
  void *pvStack_e0;
  undefined4 *puStack_dc;
  int iStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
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
  RobotSender *pRStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)apuStack_100;
  uVar8 = (uint)bRam0141dda0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125acac;
  puStack_70 = &UNK_001a66c1;
  pRStack_98 = __this;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x79);
    unaff_r6 = (code *)0x1;
    *(undefined4 *)PTR_DAT_0127c6cc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x42f);
    bRam0141dda0 = 1;
    *(undefined4 *)PTR_DAT_0127ea2c = uVar3;
  }
  if (pRStack_98->isRunning != false) {
    piStack_e4 = (int *)PTR_DAT_0127df70;
    puStack_dc = (undefined4 *)PTR_DAT_0127e81c;
    do {
      if (pRStack_98->robotList == (void *)0x0) {
        uStack_90 = 0x1d;
        func_0x00e899f0();
        break;
      }
      uStack_90 = 1;
      func_0x00e97d5c(&uStack_d0,0x14);
      uStack_90 = 2;
      iStack_d8 = (*(code *)*puStack_cc)(uStack_d0);
      if (0 < iStack_d8) {
        iStack_d4 = 0;
        do {
          if (pRStack_98->robotList == (void *)0x0) {
            uStack_90 = 0x1a;
            func_0x00e899f0();
            iStack_d4 = uStack_8c;
            uStack_90 = 0x1b;
            ___cxa_end_catch();
            uStack_90 = 0xffffffff;
            __Unwind_SjLj_Resume(iStack_d4);
            uStack_90 = 0x141dda0;
            func_0x00e899f0();
            iStack_114 = extraout_r2_01 << 0xc;
            uStack_104 = 0x1a67c7;
            uStack_110 = uVar8;
            pcStack_10c = unaff_r6;
            puStack_108 = puVar1;
            if (cRam0141dda4 == '\0') {
              uVar3 = func_0x00e8e7f8(0x132);
              *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
              cRam0141dda4 = '\x01';
            }
            iVar6 = iRamd440f0eb;
            uVar3 = *(undefined4 *)PTR_DAT_0127ca38;
            func_0x00e87108(uVar3);
            uVar3 = func_0x00e860a0(uVar3,iVar6 << 1);
            func_0x00e97d5c(&uStack_11c,9,0xd440f0df);
            (*(code *)*puStack_118)(uStack_11c,uVar3,0);
            return;
          }
          uStack_90 = 4;
          func_0x00e97d5c(&uStack_c0,0x1f);
          uStack_90 = 5;
          pvVar4 = (void *)(*(code *)*puStack_bc)(uStack_c0,iStack_d4);
          if (pvVar4 != (void *)0x0) {
            iVar5 = *(int *)((int)pvVar4 + 8);
            iVar6 = 0;
            if (iVar5 != 0) {
              iVar6 = *(int *)(iVar5 + 0x18);
            }
            if ((iVar5 != 0 && iVar6 != 0) && (iStack_e8 = *(int *)(iVar6 + 0x24), iStack_e8 != 0))
            {
              iStack_ec = 0;
              while( true ) {
                iVar6 = *(int *)((int)pvVar4 + 8);
                if (iVar6 == 0) {
                  uStack_90 = 0x11;
                  iVar6 = func_0x00e899f0();
                  pvVar4 = extraout_r3;
                }
                pSVar7 = *(SendPacketCache **)(iVar6 + 0x38);
                pvStack_e0 = pvVar4;
                if (pSVar7 == (SendPacketCache *)0x0) {
                  uStack_90 = 0x12;
                  pSVar7 = (SendPacketCache *)func_0x00e899f0();
                }
                uStack_90 = 0x13;
                bVar2 = SendPacketCache::isEmpty(pSVar7,(void *)0x13);
                if (bVar2) break;
                iVar6 = *(int *)((int)pvStack_e0 + 8);
                if (iVar6 == 0) {
                  uStack_90 = 6;
                  iVar6 = func_0x00e899f0();
                }
                pSVar7 = *(SendPacketCache **)(iVar6 + 0x38);
                if (pSVar7 == (SendPacketCache *)0x0) {
                  uStack_90 = 7;
                  pSVar7 = (SendPacketCache *)func_0x00e899f0();
                }
                uStack_90 = 8;
                pvVar4 = SendPacketCache::SendPacket(pSVar7,(void *)0x8);
                uStack_90 = 9;
                iVar6 = func_0x001a2a3c(pvVar4,*puStack_dc);
                pvVar4 = pvStack_e0;
                if (iVar6 != 0) {
                  uStack_90 = 10;
                  func_0x00e97d5c(&uStack_b8,4);
                  uStack_90 = 0xb;
                  pvVar4 = (void *)(*(code *)*puStack_b4)(uStack_b8);
                  if (pvVar4 == (void *)0x0) {
                    uStack_90 = 0xc;
                    func_0x00e899f0();
                    pvVar4 = extraout_r2;
                  }
                  _writeBuf = pRStack_98->writebuffer;
                  if (_writeBuf == (void *)0x0) {
                    uStack_90 = 0xd;
                    func_0x00e899f0();
                    _writeBuf = extraout_r1;
                    pvVar4 = extraout_r2_00;
                  }
                  pvStack_f0 = pvVar4;
                  if (*(int *)((int)pvStack_f0 + 0xc) < *(int *)((int)_writeBuf + 0xc)) {
                    pvStack_f4 = _writeBuf;
                  }
                  else {
                    uStack_90 = 0xe;
                    pvStack_f4 = extendWriteBuf((RobotSender *)0xe,_writeBuf,pvStack_f0);
                    pRStack_98->writebuffer = pvStack_f4;
                  }
                  uStack_90 = 0xf;
                  func_0x00e97d5c(&uStack_b0,9,pvStack_f0);
                  unaff_r6 = (code *)*puStack_ac;
                  uStack_90 = 0x10;
                  (*unaff_r6)(uStack_b0,pvStack_f4,iStack_ec);
                  iStack_ec = iStack_ec + *(int *)((int)pvStack_f0 + 0xc);
                  pvVar4 = pvStack_e0;
                }
              }
              if (0 < iStack_ec) {
                pvStack_e0 = pRStack_98->writebuffer;
                uStack_90 = 0x14;
                func_0x00e97d5c(&uStack_a8,0xb,iStack_e8);
                unaff_r6 = (code *)*puStack_a4;
                uStack_90 = 0x15;
                apuStack_100[0] = puStack_a4;
                (*unaff_r6)(uStack_a8,pvStack_e0,0,iStack_ec);
                uStack_90 = 0x16;
                func_0x00e97d5c(&uStack_a0,7,iStack_e8);
                uStack_90 = 0x17;
                (*(code *)*puStack_9c)(uStack_a0);
              }
              if (((*(byte *)(*piStack_e4 + 0xad) & 1) != 0) && (*(int *)(*piStack_e4 + 0x60) == 0))
              {
                uStack_90 = 0x18;
                func_0x00e97f1c();
              }
              uStack_90 = 0x19;
              System.Threading.Thread::Sleep((void *)0x0,0x14,(void *)0x0);
            }
          }
          iStack_d4 = iStack_d4 + 1;
        } while (iStack_d4 < iStack_d8);
      }
    } while (pRStack_98->isRunning != false);
  }
  pRStack_98->isExit = true;
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}
