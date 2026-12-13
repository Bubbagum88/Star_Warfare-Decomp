// RobotSender - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RobotSender__Init (RobotSender_o* __this, const MethodInfo* method);
// RVA 0x1a2248

/* WARNING: Removing unreachable block (ram,0x001a683e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotSender::Init(RobotSender *__this,void *method)

{
  bool bVar1;
  System_Threading_ThreadStart *__this_00;
  System_Threading_Thread *__this_01;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  SendPacketCache *pSVar6;
  void *_writeBuf;
  void *extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  int extraout_r2_01;
  int extraout_r3;
  void *pvVar7;
  uint uVar8;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  int iStack_134;
  uint uStack_130;
  System_Threading_ThreadStart *pSStack_12c;
  int **ppiStack_128;
  undefined4 uStack_124;
  undefined4 *apuStack_120 [3];
  void *pvStack_114;
  void *pvStack_110;
  int iStack_10c;
  int iStack_108;
  int *piStack_104;
  int iStack_100;
  undefined4 *puStack_fc;
  int iStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_28;
  undefined4 uStack_24;
  System_DateTime SStack_20;
  
  if (cRam0141dd9c == '\x01') {
    pvVar7 = *(void **)PTR_DAT_0127e83c;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x261);
    *(undefined4 *)PTR_DAT_0127df6c = uVar2;
    uVar2 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar2;
    uVar2 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar2;
    pvVar7 = (void *)func_0x00e8e864(0x1bc);
    *(void **)PTR_DAT_0127e83c = pvVar7;
    cRam0141dd9c = '\x01';
  }
  __this->isRunning = true;
  __this->isExit = false;
  __this_00 = (System_Threading_ThreadStart *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df6c);
  System.Threading.ThreadStart::_ctor(__this_00,__this,pvVar7,(void *)0x0);
  __this_01 = (System_Threading_Thread *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df70);
  System.Threading.Thread::_ctor(__this_01,__this_00,(void *)0x0);
  __this->t = __this_01;
  if (__this_01 != (System_Threading_Thread *)0x0) {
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
  iStack_b8 = func_0x00e899f0();
  uStack_24 = 0x1a635b;
  puStack_8c = (undefined1 *)apuStack_120;
  uVar8 = (uint)bRam0141dda0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125acac;
  puStack_90 = &UNK_001a66c1;
  ppiStack_94 = &piStack_28;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x79);
    __this_00 = (System_Threading_ThreadStart *)0x1;
    *(undefined4 *)PTR_DAT_0127c6cc = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x42f);
    bRam0141dda0 = 1;
    *(undefined4 *)PTR_DAT_0127ea2c = uVar2;
  }
  if (*(char *)(iStack_b8 + 8) != '\0') {
    piStack_104 = (int *)PTR_DAT_0127df70;
    puStack_fc = (undefined4 *)PTR_DAT_0127e81c;
    do {
      if (*(int *)(iStack_b8 + 0x24) == 0) {
        uStack_b0 = 0x1d;
        func_0x00e899f0();
        break;
      }
      uStack_b0 = 1;
      func_0x00e97d5c(&uStack_f0,0x14);
      uStack_b0 = 2;
      iStack_f8 = (*(code *)*puStack_ec)(uStack_f0);
      if (0 < iStack_f8) {
        iStack_f4 = 0;
        do {
          if (*(int *)(iStack_b8 + 0x24) == 0) {
            uStack_b0 = 0x1a;
            func_0x00e899f0();
            iStack_f4 = uStack_ac;
            uStack_b0 = 0x1b;
            ___cxa_end_catch();
            uStack_b0 = 0xffffffff;
            __Unwind_SjLj_Resume(iStack_f4);
            uStack_b0 = 0x141dda0;
            func_0x00e899f0();
            iStack_134 = extraout_r2_01 << 0xc;
            uStack_124 = 0x1a67c7;
            uStack_130 = uVar8;
            pSStack_12c = __this_00;
            ppiStack_128 = &piStack_28;
            if (cRam0141dda4 == '\0') {
              uVar2 = func_0x00e8e7f8(0x132);
              *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
              cRam0141dda4 = '\x01';
            }
            iVar3 = iRamd440f0eb;
            uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
            func_0x00e87108(uVar2);
            uVar2 = func_0x00e860a0(uVar2,iVar3 << 1);
            func_0x00e97d5c(&uStack_13c,9,0xd440f0df);
            (*(code *)*puStack_138)(uStack_13c,uVar2,0);
            return;
          }
          uStack_b0 = 4;
          func_0x00e97d5c(&uStack_e0,0x1f);
          uStack_b0 = 5;
          iVar3 = (*(code *)*puStack_dc)(uStack_e0,iStack_f4);
          if (iVar3 != 0) {
            iVar4 = *(int *)(iVar3 + 8);
            iVar5 = 0;
            if (iVar4 != 0) {
              iVar5 = *(int *)(iVar4 + 0x18);
            }
            if ((iVar4 != 0 && iVar5 != 0) && (iStack_108 = *(int *)(iVar5 + 0x24), iStack_108 != 0)
               ) {
              iStack_10c = 0;
              while( true ) {
                iVar5 = *(int *)(iVar3 + 8);
                if (iVar5 == 0) {
                  uStack_b0 = 0x11;
                  iVar5 = func_0x00e899f0();
                  iVar3 = extraout_r3;
                }
                pSVar6 = *(SendPacketCache **)(iVar5 + 0x38);
                iStack_100 = iVar3;
                if (pSVar6 == (SendPacketCache *)0x0) {
                  uStack_b0 = 0x12;
                  pSVar6 = (SendPacketCache *)func_0x00e899f0();
                }
                uStack_b0 = 0x13;
                bVar1 = SendPacketCache::isEmpty(pSVar6,(void *)0x13);
                if (bVar1) break;
                iVar3 = *(int *)(iStack_100 + 8);
                if (iVar3 == 0) {
                  uStack_b0 = 6;
                  iVar3 = func_0x00e899f0();
                }
                pSVar6 = *(SendPacketCache **)(iVar3 + 0x38);
                if (pSVar6 == (SendPacketCache *)0x0) {
                  uStack_b0 = 7;
                  pSVar6 = (SendPacketCache *)func_0x00e899f0();
                }
                uStack_b0 = 8;
                pvVar7 = SendPacketCache::SendPacket(pSVar6,(void *)0x8);
                uStack_b0 = 9;
                iVar5 = func_0x001a2a3c(pvVar7,*puStack_fc);
                iVar3 = iStack_100;
                if (iVar5 != 0) {
                  uStack_b0 = 10;
                  func_0x00e97d5c(&uStack_d8,4);
                  uStack_b0 = 0xb;
                  pvVar7 = (void *)(*(code *)*puStack_d4)(uStack_d8);
                  if (pvVar7 == (void *)0x0) {
                    uStack_b0 = 0xc;
                    func_0x00e899f0();
                    pvVar7 = extraout_r2;
                  }
                  _writeBuf = *(void **)(iStack_b8 + 0x20);
                  if (_writeBuf == (void *)0x0) {
                    uStack_b0 = 0xd;
                    func_0x00e899f0();
                    _writeBuf = extraout_r1;
                    pvVar7 = extraout_r2_00;
                  }
                  pvStack_110 = pvVar7;
                  if (*(int *)((int)pvStack_110 + 0xc) < *(int *)((int)_writeBuf + 0xc)) {
                    pvStack_114 = _writeBuf;
                  }
                  else {
                    uStack_b0 = 0xe;
                    pvStack_114 = extendWriteBuf((RobotSender *)0xe,_writeBuf,pvStack_110);
                    *(void **)(iStack_b8 + 0x20) = pvStack_114;
                  }
                  uStack_b0 = 0xf;
                  func_0x00e97d5c(&uStack_d0,9,pvStack_110);
                  __this_00 = (System_Threading_ThreadStart *)*puStack_cc;
                  uStack_b0 = 0x10;
                  (*(code *)__this_00)(uStack_d0,pvStack_114,iStack_10c);
                  iStack_10c = iStack_10c + *(int *)((int)pvStack_110 + 0xc);
                  iVar3 = iStack_100;
                }
              }
              if (0 < iStack_10c) {
                iStack_100 = *(int *)(iStack_b8 + 0x20);
                uStack_b0 = 0x14;
                func_0x00e97d5c(&uStack_c8,0xb,iStack_108);
                __this_00 = (System_Threading_ThreadStart *)*puStack_c4;
                uStack_b0 = 0x15;
                apuStack_120[0] = puStack_c4;
                (*(code *)__this_00)(uStack_c8,iStack_100,0,iStack_10c);
                uStack_b0 = 0x16;
                func_0x00e97d5c(&uStack_c0,7,iStack_108);
                uStack_b0 = 0x17;
                (*(code *)*puStack_bc)(uStack_c0);
              }
              if (((*(byte *)(*piStack_104 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_104 + 0x60) == 0)) {
                uStack_b0 = 0x18;
                func_0x00e97f1c();
              }
              uStack_b0 = 0x19;
              System.Threading.Thread::Sleep((void *)0x0,0x14,(void *)0x0);
            }
          }
          iStack_f4 = iStack_f4 + 1;
        } while (iStack_f4 < iStack_f8);
      }
    } while (*(char *)(iStack_b8 + 8) != '\0');
  }
  *(undefined1 *)(iStack_b8 + 0x10) = 1;
  __Unwind_SjLj_Unregister(auStack_b4);
  return;
}
