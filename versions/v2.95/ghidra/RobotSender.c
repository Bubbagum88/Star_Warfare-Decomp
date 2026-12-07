// RobotSender - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void RobotSender___ctor (RobotSender_o* __this, System_Collections_Generic_List_Robot__o* list, const MethodInfo* method);
// RVA 0x1a21dc

void RobotSender::_ctor(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (cRam0141dd98 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    cRam0141dd98 = '\x01';
  }
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e860a0(uVar1,0x200);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 0x24) = param_2;
  return;
}



// void RobotSender__Init (RobotSender_o* __this, const MethodInfo* method);
// RVA 0x1a2248

int RobotSender::Init(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r3;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  int iStack_134;
  uint uStack_130;
  code *pcStack_12c;
  int **ppiStack_128;
  undefined4 uStack_124;
  undefined4 *apuStack_120 [3];
  int iStack_114;
  int iStack_110;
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
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  int iStack_18;
  
  if (cRam0141dd9c == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127e83c;
  }
  else {
    uVar5 = func_0x00e8e7f8(0x261);
    *(undefined4 *)PTR_DAT_0127df6c = uVar5;
    uVar5 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar5;
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    uVar5 = func_0x00e8e864(0x1bc);
    *(undefined4 *)PTR_DAT_0127e83c = uVar5;
    cRam0141dd9c = '\x01';
  }
  *(undefined1 *)(param_1 + 8) = 1;
  *(undefined1 *)(param_1 + 0x10) = 0;
  pcVar1 = (code *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df6c);
  System.Threading.ThreadStart::_ctor(pcVar1,param_1,uVar5,0);
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df70);
  System.Threading.Thread::_ctor(iVar2,pcVar1,0);
  *(int *)(param_1 + 0xc) = iVar2;
  if (iVar2 != 0) {
    System.Threading.Thread::Start(iVar2,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now(&uStack_20,0,0);
    *(int *)(param_1 + 0x1c) = iStack_18;
    *(undefined8 *)(param_1 + 0x14) = uStack_20;
    return iStack_18;
  }
  iStack_b8 = func_0x00e899f0();
  uStack_24 = 0x1a635b;
  puStack_8c = (undefined1 *)apuStack_120;
  uVar6 = (uint)bRam0141dda0;
  iStack_98 = iRam001a67c8 + 0x1a6398;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam001a67cc | 1) + 0x1a63ac;
  ppiStack_94 = &piStack_28;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x79);
    pcVar1 = (code *)0x1;
    *(undefined4 *)PTR_DAT_0127c6cc = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x42f);
    bRam0141dda0 = 1;
    *(undefined4 *)PTR_DAT_0127ea2c = uVar5;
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
            iVar2 = iRam001a681c;
            iStack_134 = extraout_r2_01 << 0xc;
            uStack_124 = 0x1a67c7;
            uStack_130 = uVar6;
            pcStack_12c = pcVar1;
            ppiStack_128 = &piStack_28;
            if (cRam0141dda4 == '\0') {
              uVar5 = func_0x00e8e7f8(0x132);
              *(undefined4 *)PTR_DAT_0127ca38 = uVar5;
              cRam0141dda4 = '\x01';
            }
            if (iVar2 == 0) {
              iVar2 = func_0x00e899f0();
              *(undefined1 *)(iVar2 + 8) = 0;
              return iVar2;
            }
            iVar4 = *(int *)(iVar2 + 0xc);
            uVar5 = *(undefined4 *)PTR_DAT_0127ca38;
            func_0x00e87108(uVar5);
            iVar4 = func_0x00e860a0(uVar5,iVar4 << 1);
            func_0x00e97d5c(&uStack_13c,9,iVar2);
            (*(code *)*puStack_138)(uStack_13c,iVar4,0);
            return iVar4;
          }
          uStack_b0 = 4;
          func_0x00e97d5c(&uStack_e0,0x1f);
          uStack_b0 = 5;
          iVar2 = (*(code *)*puStack_dc)(uStack_e0,iStack_f4);
          if (iVar2 != 0) {
            iVar3 = *(int *)(iVar2 + 8);
            iVar4 = 0;
            if (iVar3 != 0) {
              iVar4 = *(int *)(iVar3 + 0x18);
            }
            if ((iVar3 != 0 && iVar4 != 0) && (iStack_108 = *(int *)(iVar4 + 0x24), iStack_108 != 0)
               ) {
              iStack_10c = 0;
              while( true ) {
                iVar4 = *(int *)(iVar2 + 8);
                if (iVar4 == 0) {
                  uStack_b0 = 0x11;
                  iVar4 = func_0x00e899f0();
                  iVar2 = extraout_r3;
                }
                iStack_100 = iVar2;
                if (*(int *)(iVar4 + 0x38) == 0) {
                  uStack_b0 = 0x12;
                  func_0x00e899f0();
                }
                uStack_b0 = 0x13;
                iVar2 = SendPacketCache::isEmpty();
                if (iVar2 == 1) break;
                iVar2 = *(int *)(iStack_100 + 8);
                if (iVar2 == 0) {
                  uStack_b0 = 6;
                  iVar2 = func_0x00e899f0();
                }
                if (*(int *)(iVar2 + 0x38) == 0) {
                  uStack_b0 = 7;
                  func_0x00e899f0();
                }
                uStack_b0 = 8;
                uVar5 = SendPacketCache::SendPacket();
                uStack_b0 = 9;
                iVar4 = func_0x001a2a3c(uVar5,*puStack_fc);
                iVar2 = iStack_100;
                if (iVar4 != 0) {
                  uStack_b0 = 10;
                  func_0x00e97d5c(&uStack_d8,4);
                  uStack_b0 = 0xb;
                  iVar2 = (*(code *)*puStack_d4)(uStack_d8);
                  if (iVar2 == 0) {
                    uStack_b0 = 0xc;
                    func_0x00e899f0();
                    iVar2 = extraout_r2;
                  }
                  iVar4 = *(int *)(iStack_b8 + 0x20);
                  if (iVar4 == 0) {
                    uStack_b0 = 0xd;
                    func_0x00e899f0();
                    iVar4 = extraout_r1;
                    iVar2 = extraout_r2_00;
                  }
                  iStack_110 = iVar2;
                  if (*(int *)(iStack_110 + 0xc) < *(int *)(iVar4 + 0xc)) {
                    iStack_114 = iVar4;
                  }
                  else {
                    uStack_b0 = 0xe;
                    iStack_114 = extendWriteBuf();
                    *(int *)(iStack_b8 + 0x20) = iStack_114;
                  }
                  uStack_b0 = 0xf;
                  func_0x00e97d5c(&uStack_d0,9,iStack_110);
                  pcVar1 = (code *)*puStack_cc;
                  uStack_b0 = 0x10;
                  (*pcVar1)(uStack_d0,iStack_114,iStack_10c);
                  iStack_10c = iStack_10c + *(int *)(iStack_110 + 0xc);
                  iVar2 = iStack_100;
                }
              }
              if (0 < iStack_10c) {
                iStack_100 = *(int *)(iStack_b8 + 0x20);
                uStack_b0 = 0x14;
                func_0x00e97d5c(&uStack_c8,0xb,iStack_108);
                pcVar1 = (code *)*puStack_c4;
                uStack_b0 = 0x15;
                apuStack_120[0] = puStack_c4;
                (*pcVar1)(uStack_c8,iStack_100,0,iStack_10c);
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
              System.Threading.Thread::Sleep(0,0x14,0);
            }
          }
          iStack_f4 = iStack_f4 + 1;
        } while (iStack_f4 < iStack_f8);
      }
    } while (*(char *)(iStack_b8 + 8) != '\0');
  }
  *(undefined1 *)(iStack_b8 + 0x10) = 1;
  iVar2 = __Unwind_SjLj_Unregister(auStack_b4);
  return iVar2;
}



// void RobotSender__Run (RobotSender_o* __this, const MethodInfo* method);
// RVA 0x1a235c

int RobotSender::Run(int param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r3;
  uint uVar6;
  code *unaff_r6;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  int iStack_114;
  uint uStack_110;
  code *pcStack_10c;
  undefined1 *puStack_108;
  undefined4 uStack_104;
  undefined4 *apuStack_100 [3];
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  int *piStack_e4;
  int iStack_e0;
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
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)apuStack_100;
  uVar6 = (uint)bRam0141dda0;
  iStack_78 = iRam001a67c8 + 0x1a6398;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam001a67cc | 1) + 0x1a63ac;
  iStack_98 = param_1;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x79);
    unaff_r6 = (code *)0x1;
    *(undefined4 *)PTR_DAT_0127c6cc = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x42f);
    bRam0141dda0 = 1;
    *(undefined4 *)PTR_DAT_0127ea2c = uVar2;
  }
  if (*(char *)(iStack_98 + 8) != '\0') {
    piStack_e4 = (int *)PTR_DAT_0127df70;
    puStack_dc = (undefined4 *)PTR_DAT_0127e81c;
    do {
      if (*(int *)(iStack_98 + 0x24) == 0) {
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
          if (*(int *)(iStack_98 + 0x24) == 0) {
            uStack_90 = 0x1a;
            func_0x00e899f0();
            iStack_d4 = uStack_8c;
            uStack_90 = 0x1b;
            ___cxa_end_catch();
            uStack_90 = 0xffffffff;
            __Unwind_SjLj_Resume(iStack_d4);
            uStack_90 = 0x141dda0;
            func_0x00e899f0();
            iVar3 = iRam001a681c;
            iStack_114 = extraout_r2_01 << 0xc;
            uStack_104 = 0x1a67c7;
            uStack_110 = uVar6;
            pcStack_10c = unaff_r6;
            puStack_108 = puVar1;
            if (cRam0141dda4 == '\0') {
              uVar2 = func_0x00e8e7f8(0x132);
              *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
              cRam0141dda4 = '\x01';
            }
            if (iVar3 == 0) {
              iVar3 = func_0x00e899f0();
              *(undefined1 *)(iVar3 + 8) = 0;
              return iVar3;
            }
            iVar5 = *(int *)(iVar3 + 0xc);
            uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
            func_0x00e87108(uVar2);
            iVar5 = func_0x00e860a0(uVar2,iVar5 << 1);
            func_0x00e97d5c(&uStack_11c,9,iVar3);
            (*(code *)*puStack_118)(uStack_11c,iVar5,0);
            return iVar5;
          }
          uStack_90 = 4;
          func_0x00e97d5c(&uStack_c0,0x1f);
          uStack_90 = 5;
          iVar3 = (*(code *)*puStack_bc)(uStack_c0,iStack_d4);
          if (iVar3 != 0) {
            iVar4 = *(int *)(iVar3 + 8);
            iVar5 = 0;
            if (iVar4 != 0) {
              iVar5 = *(int *)(iVar4 + 0x18);
            }
            if ((iVar4 != 0 && iVar5 != 0) && (iStack_e8 = *(int *)(iVar5 + 0x24), iStack_e8 != 0))
            {
              iStack_ec = 0;
              while( true ) {
                iVar5 = *(int *)(iVar3 + 8);
                if (iVar5 == 0) {
                  uStack_90 = 0x11;
                  iVar5 = func_0x00e899f0();
                  iVar3 = extraout_r3;
                }
                iStack_e0 = iVar3;
                if (*(int *)(iVar5 + 0x38) == 0) {
                  uStack_90 = 0x12;
                  func_0x00e899f0();
                }
                uStack_90 = 0x13;
                iVar3 = SendPacketCache::isEmpty();
                if (iVar3 == 1) break;
                iVar3 = *(int *)(iStack_e0 + 8);
                if (iVar3 == 0) {
                  uStack_90 = 6;
                  iVar3 = func_0x00e899f0();
                }
                if (*(int *)(iVar3 + 0x38) == 0) {
                  uStack_90 = 7;
                  func_0x00e899f0();
                }
                uStack_90 = 8;
                uVar2 = SendPacketCache::SendPacket();
                uStack_90 = 9;
                iVar5 = func_0x001a2a3c(uVar2,*puStack_dc);
                iVar3 = iStack_e0;
                if (iVar5 != 0) {
                  uStack_90 = 10;
                  func_0x00e97d5c(&uStack_b8,4);
                  uStack_90 = 0xb;
                  iVar3 = (*(code *)*puStack_b4)(uStack_b8);
                  if (iVar3 == 0) {
                    uStack_90 = 0xc;
                    func_0x00e899f0();
                    iVar3 = extraout_r2;
                  }
                  iVar5 = *(int *)(iStack_98 + 0x20);
                  if (iVar5 == 0) {
                    uStack_90 = 0xd;
                    func_0x00e899f0();
                    iVar5 = extraout_r1;
                    iVar3 = extraout_r2_00;
                  }
                  iStack_f0 = iVar3;
                  if (*(int *)(iStack_f0 + 0xc) < *(int *)(iVar5 + 0xc)) {
                    iStack_f4 = iVar5;
                  }
                  else {
                    uStack_90 = 0xe;
                    iStack_f4 = extendWriteBuf();
                    *(int *)(iStack_98 + 0x20) = iStack_f4;
                  }
                  uStack_90 = 0xf;
                  func_0x00e97d5c(&uStack_b0,9,iStack_f0);
                  unaff_r6 = (code *)*puStack_ac;
                  uStack_90 = 0x10;
                  (*unaff_r6)(uStack_b0,iStack_f4,iStack_ec);
                  iStack_ec = iStack_ec + *(int *)(iStack_f0 + 0xc);
                  iVar3 = iStack_e0;
                }
              }
              if (0 < iStack_ec) {
                iStack_e0 = *(int *)(iStack_98 + 0x20);
                uStack_90 = 0x14;
                func_0x00e97d5c(&uStack_a8,0xb,iStack_e8);
                unaff_r6 = (code *)*puStack_a4;
                uStack_90 = 0x15;
                apuStack_100[0] = puStack_a4;
                (*unaff_r6)(uStack_a8,iStack_e0,0,iStack_ec);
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
              System.Threading.Thread::Sleep(0,0x14,0);
            }
          }
          iStack_d4 = iStack_d4 + 1;
        } while (iStack_d4 < iStack_d8);
      }
    } while (*(char *)(iStack_98 + 8) != '\0');
  }
  *(undefined1 *)(iStack_98 + 0x10) = 1;
  iVar3 = __Unwind_SjLj_Unregister(auStack_94);
  return iVar3;
}



// System_Byte_array* RobotSender__extendWriteBuf (RobotSender_o* __this, System_Byte_array* _writeBuf, const MethodInfo* method);
// RVA 0x1a27d0

int RobotSender::extendWriteBuf(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141dda4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    cRam0141dda4 = '\x01';
  }
  if (param_2 == 0) {
    iVar2 = func_0x00e899f0();
    *(undefined1 *)(iVar2 + 8) = 0;
    return iVar2;
  }
  iVar2 = *(int *)(param_2 + 0xc);
  uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar1);
  iVar2 = func_0x00e860a0(uVar1,iVar2 << 1);
  func_0x00e97d5c(&uStack_1c,9,param_2);
  (*(code *)*puStack_18)(uStack_1c,iVar2,0);
  return iVar2;
}



// void RobotSender__StopThread (RobotSender_o* __this, const MethodInfo* method);
// RVA 0x1a2844

void RobotSender::StopThread(int param_1)

{
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}



