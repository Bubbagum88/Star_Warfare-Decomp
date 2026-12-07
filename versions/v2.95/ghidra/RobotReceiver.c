// RobotReceiver - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void RobotReceiver___ctor (RobotReceiver_o* __this, System_Collections_Generic_List_Robot__o* list, const MethodInfo* method);
// RVA 0x1a188c

void RobotReceiver::_ctor(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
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
  System.DateTime::get_Now(&uStack_20,0,0);
  *(undefined4 *)(param_1 + 0x1c) = uStack_18;
  *(undefined8 *)(param_1 + 0x14) = uStack_20;
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return;
}



// void RobotReceiver__Init (RobotReceiver_o* __this, const MethodInfo* method);
// RVA 0x1a1908

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RobotReceiver::Init(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined *puStack_8c;
  int iStack_88;
  undefined4 *puStack_84;
  int iStack_80;
  undefined1 *puStack_7c;
  undefined4 uStack_18;
  
  if (cRam0141dd8c == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127e834;
  }
  else {
    uVar5 = func_0x00e8e7f8(0x261);
    *(undefined4 *)PTR_DAT_0127df6c = uVar5;
    uVar5 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar5;
    uVar5 = func_0x00e8e864(0x1bb);
    *(undefined4 *)PTR_DAT_0127e834 = uVar5;
    cRam0141dd8c = '\x01';
  }
  *(undefined1 *)(param_1 + 8) = 1;
  *(undefined1 *)(param_1 + 0x10) = 0;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df6c);
  System.Threading.ThreadStart::_ctor(uVar2,param_1,uVar5,0);
  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df70);
  System.Threading.Thread::_ctor(iVar3,uVar2,0);
  *(int *)(param_1 + 0xc) = iVar3;
  if (iVar3 == 0) {
    func_0x00e899f0();
  }
  if (cRam014271b0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x262,0);
    *(undefined4 *)PTR_DAT_0127df70 = uVar5;
    uVar5 = func_0x00e8e7f8(0x7f5);
    *(undefined4 *)PTR_DAT_01282664 = uVar5;
    uVar5 = func_0x00e8f1d0(0x174e);
    *(undefined4 *)PTR_DAT_01286040 = uVar5;
    cRam014271b0 = '\x01';
  }
  iVar4 = System.Threading.ExecutionContext::IsFlowSuppressed();
  if (iVar4 == 0) {
    uVar5 = System.Threading.ExecutionContext::Capture();
    *(undefined4 *)(iVar3 + 0x9c) = uVar5;
  }
  puVar1 = PTR_DAT_0127df70;
  if (((*(byte *)(*(int *)PTR_DAT_0127df70 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127df70 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = System.Threading.Thread::get_CurrentThread();
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0xbc) != 0) {
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = System.Threading.Thread::get_CurrentThread();
      if (iVar4 == 0) goto LAB_00633ac8;
      *(undefined4 *)(iVar3 + 0xbc) = *(undefined4 *)(iVar4 + 0xbc);
    }
    uVar5 = FUN_00e74f7c(iVar3,*(undefined4 *)(iVar3 + 0xb4));
    uVar2 = System.IntPtr::op_Explicit(0,0,0);
    iVar3 = System.IntPtr::op_Equality(0,uVar5,uVar2,0);
    if (iVar3 != 1) {
      return;
    }
    uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01282664);
    System.SystemException::_ctor(uVar5,*(undefined4 *)PTR_DAT_01286040,0);
    func_0x0062ccc8(uVar5);
  }
LAB_00633ac8:
  uVar6 = func_0x00e899f0();
  iStack_ac = (int)((ulonglong)uVar6 >> 0x20);
  iVar3 = (int)uVar6;
  puStack_84 = &uStack_18;
  puStack_7c = (undefined1 *)&iStack_b0;
  iVar4 = *(int *)(iVar3 + 0x6c);
  iStack_80 = (_DAT_00e75368 | 1) + 0xe752ce;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  iStack_88 = _DAT_00e75364 + 0xe752d4;
  iStack_a8 = iVar4;
  uStack_18 = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStack_a4);
  if (iVar4 != 0) {
    uStack_a0 = 1;
    iStack_b0 = iVar3;
    FUN_00e7d40c(iStack_a8);
    func_0x008ada6c(iStack_a8);
    iVar3 = iStack_b0;
  }
  *(undefined4 *)(iVar3 + 0x6c) = 0;
  uStack_a0 = 0xffffffff;
  func_0x00e84e24(*(undefined4 *)(iVar3 + 0x1c));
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

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RobotReceiver::Run(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 *puStack_130;
  undefined4 uStack_12c;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  int *piStack_118;
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  int *piStack_108;
  undefined4 *puStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  undefined1 auStack_f4 [12];
  int iStack_e8;
  int iStack_e4;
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
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141dd90;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_130;
  iStack_78 = _DAT_001a601c + 0x1a5a0c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_001a6020 | 1) + 0x1a5a20;
  iStack_98 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x42d);
    *(undefined4 *)PTR_DAT_0127ea24 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x42e);
    cRam0141dd90 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea28 = uVar2;
  }
  do {
    if (*(char *)(iStack_98 + 8) == '\0') {
LAB_001a5fe4:
      *(undefined1 *)(iStack_98 + 0x10) = 1;
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    if (*(int *)(iStack_98 + 0x28) == 0) {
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
        if (*(int *)(iStack_98 + 0x28) == 0) {
          uStack_90 = 0x2a;
          func_0x00e899f0();
          break;
        }
        uStack_90 = 4;
        func_0x00e97d5c(&uStack_d0,0x1f);
        uStack_90 = 5;
        iVar3 = (*(code *)*puStack_cc)(uStack_d0,iStack_f8);
        if (iVar3 == 0) {
          uStack_90 = 6;
          iVar3 = func_0x00e899f0();
        }
        iVar3 = *(int *)(iVar3 + 8);
        if (((iVar3 != 0) && (iStack_100 = *(int *)(iVar3 + 0x18), iStack_100 != 0)) &&
           (iStack_11c = *(int *)(iStack_100 + 0x28), iStack_11c != 0)) {
          iVar4 = *(int *)(iStack_100 + 0x10);
          iStack_124 = iVar3;
          if (iVar4 == 0) {
            uStack_90 = 7;
            func_0x00e899f0();
            iVar4 = extraout_r1;
          }
          uStack_90 = 8;
          iStack_120 = iVar4;
          iVar3 = System.Net.Sockets.Socket::Poll(iVar4,1,0,0);
          if (iVar3 != 0) {
            uStack_90 = 9;
            iStack_128 = System.Net.Sockets.Socket::get_Available(iStack_120,0);
            uStack_90 = 10;
            iStack_e4 = iStack_128;
            uVar2 = func_0x00e91990(*puStack_104,&iStack_e4);
            if (((*(byte *)(*piStack_108 + 0xad) & 1) != 0) && (*(int *)(*piStack_108 + 0x60) == 0))
            {
              uStack_90 = 0xb;
              uStack_12c = uVar2;
              func_0x00e97f1c();
              uVar2 = uStack_12c;
            }
            uStack_90 = 0xc;
            uVar2 = System.String::Concat(0,*puStack_10c,uVar2,0);
            uStack_90 = 0xd;
            UnityEngine.Debug::Log(0,uVar2,0);
            if (*(int *)(iStack_100 + 0xc) == -1) {
              if (iStack_128 < 2) goto LAB_001a5e64;
              uStack_90 = 0xe;
              func_0x00e97d5c(&uStack_c8,0xd,iStack_11c);
              uStack_90 = 0xf;
              uVar2 = (*(code *)*puStack_c4)(uStack_c8);
              *(undefined4 *)(iStack_100 + 8) = uVar2;
              uStack_90 = 0x10;
              func_0x00e97d5c(&uStack_c0,0xd,iStack_11c);
              uStack_90 = 0x11;
              uVar2 = (*(code *)*puStack_bc)(uStack_c0);
              *(undefined4 *)(iStack_100 + 0xc) = uVar2;
            }
            uStack_90 = 0x12;
            iVar3 = System.Net.Sockets.Socket::Poll(iStack_120,1,0,0);
            if (iVar3 == 1) {
              uStack_90 = 0x13;
              iStack_120 = System.Net.Sockets.Socket::get_Available(iStack_120,0);
              uStack_90 = 0x14;
              iStack_e8 = iStack_120;
              iVar3 = func_0x00e91990(*puStack_104,&iStack_e8);
              if (((*(byte *)(*piStack_108 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_108 + 0x60) == 0)) {
                uStack_90 = 0x15;
                iStack_128 = iVar3;
                func_0x00e97f1c();
                iVar3 = iStack_128;
              }
              uStack_90 = 0x16;
              uVar2 = System.String::Concat(0,*puStack_110,iVar3,0);
              uStack_90 = 0x17;
              UnityEngine.Debug::Log(0,uVar2,0);
              if (*(int *)(iStack_100 + 0xc) <= iStack_120) {
                iStack_128 = *puStack_114;
                uStack_90 = 0x18;
                iStack_120 = *(int *)(iStack_100 + 0xc);
                func_0x00e87108(iStack_128);
                uStack_90 = 0x19;
                iStack_120 = func_0x00e860a0(iStack_128,iStack_120);
                if (((*(byte *)(*piStack_118 + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_118 + 0x60) == 0)) {
                  uStack_90 = 0x1a;
                  func_0x00e97f1c();
                }
                uStack_90 = 0x1b;
                System.DateTime::get_Now(auStack_f4,0,0);
                iStack_128 = *(int *)(iStack_100 + 0xc);
                uStack_90 = 0x1c;
                func_0x00e97d5c(&uStack_b8,10,iStack_11c);
                uStack_90 = 0x1d;
                puStack_130 = puStack_b4;
                (*(code *)*puStack_b4)(uStack_b8,iStack_120,0,iStack_128);
                *(undefined4 *)(iStack_100 + 0xc) = 0xffffffff;
                if (*(uint *)(iStack_100 + 8) == 100) {
                  uStack_90 = 0x1e;
                  iVar3 = Response::CreateResponse(0,100,0);
                  if (iVar3 == 0) {
                    uStack_90 = 0x1f;
                    func_0x00e899f0();
                    iVar3 = extraout_r2;
                  }
                  *(char *)(iVar3 + 8) = (char)*(undefined4 *)(iStack_100 + 8);
                  uStack_90 = 0x20;
                  iStack_11c = iVar3;
                  func_0x00e97d5c(&uStack_b0,4,iVar3);
                  uStack_90 = 0x21;
                  (*(code *)*puStack_ac)(uStack_b0,iStack_120);
                  uStack_90 = 0x22;
                  func_0x00e97d5c(&uStack_a8,5,iStack_11c);
                  uStack_90 = 0x23;
                  (*(code *)*puStack_a4)(uStack_a8);
                }
                else {
                  uStack_90 = 0x24;
                  iVar3 = Response::CreateResponse(0,*(uint *)(iStack_100 + 8) & 0xff,0);
                  if (iVar3 == 0) {
                    uStack_90 = 0x25;
                    func_0x00e899f0();
                    iVar3 = extraout_r2_00;
                  }
                  *(char *)(iVar3 + 8) = (char)*(undefined4 *)(iStack_100 + 8);
                  uStack_90 = 0x26;
                  iStack_11c = iVar3;
                  func_0x00e97d5c(&uStack_a0,4,iVar3);
                  uStack_90 = 0x27;
                  (*(code *)*puStack_9c)(uStack_a0,iStack_120);
                  iVar4 = *(int *)(iStack_124 + 0x34);
                  iVar3 = iStack_11c;
                  if (iVar4 == 0) {
                    uStack_90 = 0x28;
                    iVar4 = func_0x00e899f0();
                    iVar3 = extraout_r2_01;
                  }
                  uStack_90 = 0x29;
                  ReceivedPacketCache::AddPacket(iVar4,iVar3);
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
    System.Threading.Thread::Sleep(0,0x19,0);
  } while( true );
}



// void RobotReceiver__updatePacket (RobotReceiver_o* __this, uint8_t length, const MethodInfo* method);
// RVA 0x1a2024

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RobotReceiver::updatePacket(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  double dVar5;
  undefined1 auStack_100 [8];
  undefined4 uStack_f8;
  undefined1 auStack_f4 [4];
  undefined4 uStack_f0;
  undefined *puStack_dc;
  int iStack_d8;
  int **ppiStack_d4;
  int iStack_d0;
  undefined1 *puStack_cc;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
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
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  puVar1 = PTR_DAT_0127c1ec;
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + param_2 + 2;
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_30,0,0);
  uStack_54 = *(undefined4 *)(param_1 + 0x14);
  uStack_50 = *(undefined4 *)(param_1 + 0x18);
  uStack_4c = *(undefined4 *)(param_1 + 0x1c);
  uStack_58 = uStack_28;
  uStack_48 = 0;
  System.DateTime::op_Subtraction(&uStack_38,0,uStack_30,uStack_2c);
  iStack_20 = uStack_34;
  uStack_24 = uStack_38;
  dVar5 = (double)System.TimeSpan::get_TotalSeconds(&uStack_24,0);
  if ((float)dVar5 <= 1.0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  dVar5 = (double)System.TimeSpan::get_TotalSeconds(&uStack_24,0);
  if (iVar3 != 0) {
    uVar4 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
    *(float *)(iVar3 + 0x2c) = (float)uVar4 / (float)dVar5;
    iVar3 = GameApp::GetInstance(0,0);
    uVar2 = *(undefined4 *)(param_1 + 0x24);
    dVar5 = (double)System.TimeSpan::get_TotalSeconds(&uStack_24,0);
    if (iVar3 != 0) {
      uVar4 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
      *(float *)(iVar3 + 0x30) = (float)uVar4 / (float)dVar5;
      *(undefined8 *)(param_1 + 0x20) = 0;
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_44,0,0);
      *(undefined4 *)(param_1 + 0x1c) = uStack_3c;
      *(undefined8 *)(param_1 + 0x14) = uStack_44;
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  *(undefined1 *)(iVar3 + 8) = 0;
  iVar3 = *(int *)(iVar3 + 0xc);
  if (iVar3 == 0) {
    return;
  }
  uStack_5c = 0x1a61c9;
  uStack_f8 = *(undefined4 *)(iVar3 + 0x6c);
  piStack_60 = (int *)((int)register0x00000054 + -8);
  func_0x00e7d4b8(uStack_f8,0);
  iStack_d8 = _DAT_00e99944;
  *(undefined4 *)(iVar3 + 0x5c) = 1;
  iStack_d8 = iStack_d8 + 0xe998b8;
  iVar3 = *(int *)(iVar3 + 0xc);
  puStack_dc = PTR____gxx_personality_sj0_0127c070;
  iStack_d0 = (_DAT_00e99948 | 1) + 0xe998d0;
  ppiStack_d4 = &piStack_60;
  puStack_cc = auStack_100;
  __Unwind_SjLj_Register(auStack_f4);
  if (iVar3 != 0) {
    uStack_f0 = 1;
    func_0x00e7e080(iVar3,&DAT_00e99d7d,0);
  }
  uStack_f0 = 0xffffffff;
  func_0x00e7d4c0(uStack_f8);
  __Unwind_SjLj_Unregister(auStack_f4);
  return;
}



// void RobotReceiver__StopThread (RobotReceiver_o* __this, const MethodInfo* method);
// RVA 0x1a21c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RobotReceiver::StopThread(int param_1)

{
  int iVar1;
  undefined1 auStack_a0 [8];
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  *(undefined1 *)(param_1 + 8) = 0;
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0) {
    return;
  }
  uStack_98 = *(undefined4 *)(iVar1 + 0x6c);
  func_0x00e7d4b8(uStack_98,0);
  iStack_78 = _DAT_00e99944;
  *(undefined4 *)(iVar1 + 0x5c) = 1;
  iStack_78 = iStack_78 + 0xe998b8;
  iVar1 = *(int *)(iVar1 + 0xc);
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_00e99948 | 1) + 0xe998d0;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_a0;
  __Unwind_SjLj_Register(auStack_94);
  if (iVar1 != 0) {
    uStack_90 = 1;
    func_0x00e7e080(iVar1,&DAT_00e99d7d,0);
  }
  uStack_90 = 0xffffffff;
  func_0x00e7d4c0(uStack_98);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



