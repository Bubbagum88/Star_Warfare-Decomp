// TestSocketScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void TestSocketScript___ctor (TestSocketScript_o* __this, const MethodInfo* method);
// RVA 0x1a33b0

void TestSocketScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141dde4 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141dde4 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor();
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void TestSocketScript__Start (TestSocketScript_o* __this, const MethodInfo* method);
// RVA 0x1a3408

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */

float TestSocketScript::Start(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  if (cRam0141dde8 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    cRam0141dde8 = '\x01';
  }
  iVar6 = TimeManager::GetInstance();
  if (iVar6 != 0) {
    TimeManager::Init();
    iVar6 = TimeManager::GetInstance();
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 0x14) = 0x3f800000;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if (iVar6 != 0) {
        uVar5 = GameApp::CreateNetwork(iVar6,0);
        *(undefined4 *)(param_1 + 0x14) = uVar5;
        iVar6 = *(int *)(param_1 + 0x10);
        if (iVar6 != 0) {
          iVar7 = *(int *)(iVar6 + 8);
          uVar5 = UnityEngine.Time::get_time(0,0);
          iVar8 = 0;
          if (iVar7 != 0) {
            *(undefined4 *)(iVar7 + 8) = uVar5;
            iVar8 = *(int *)(iVar6 + 8);
          }
          if (iVar7 != 0 && iVar8 != 0) {
            *(undefined4 *)(iVar8 + 0xc) = 0x3e4ccccd;
            *(undefined1 *)(iVar6 + 0xc) = 1;
            return 1.4013e-45;
          }
          iVar6 = func_0x00e899f0();
          iVar6 = *(int *)(iVar6 + 8);
          fVar3 = (float)UnityEngine.Time::get_time(0,0);
          if (iVar6 != 0) {
            *(float *)(iVar6 + 8) = fVar3;
            return fVar3;
          }
          iVar6 = func_0x00e899f0();
          if (*(char *)(iVar6 + 0xc) != '\0') {
            uVar5 = UnityEngine.Time::get_time(0,0);
            iVar6 = *(int *)(iVar6 + 8);
            if (iVar6 == 0) {
              iVar6 = func_0x00e899f0();
              if (*(int *)(iVar6 + 8) != 0) {
                return *(float *)(*(int *)(iVar6 + 8) + 0xc);
              }
              iVar6 = func_0x00e899f0(0);
              if (*(char *)(iVar6 + 0xc) == '\0') {
                return 0.0;
              }
              uVar4 = UnityEngine.Time::get_time(0,0);
              iVar6 = *(int *)(iVar6 + 8);
              uVar5 = extraout_s0;
              if (iVar6 != 0) {
                in_d16 = CONCAT44(uVar4,uVar4);
                uVar5 = *(undefined4 *)(iVar6 + 8);
              }
              uVar9 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar5),2,0x20);
              if (iVar6 != 0) {
                fVar3 = *(float *)(iVar6 + 0xc);
                if ((float)uVar9 < *(float *)(iVar6 + 0xc)) {
                  fVar3 = (float)uVar9;
                }
                return fVar3;
              }
              iVar6 = func_0x00e899f0(uVar4);
              if (cRam0141dc80 == '\0') {
                uVar5 = func_0x00e8f1d0(0x3d9);
                *(undefined4 *)PTR_DAT_0127e770 = uVar5;
                uVar5 = func_0x00e8f1d0(0x130);
                *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
                cRam0141dc80 = '\x01';
              }
              puVar2 = PTR_DAT_0127e770;
              *(undefined1 *)(iVar6 + 0x10) = 1;
              *(undefined1 *)(iVar6 + 0x11) = 1;
              *(undefined4 *)(iVar6 + 0x14) = 0x3f800000;
              *(undefined1 *)(iVar6 + 0x18) = 1;
              *(undefined1 *)(iVar6 + 0x19) = 1;
              *(undefined4 *)(iVar6 + 0x1c) = 0x3f800000;
              puVar1 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)puVar2;
              *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)puVar1;
              if (pcRam014249f4 == (code *)0x0) {
                pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
              }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              fVar3 = (float)(*pcRam014249f4)(iVar6);
              return fVar3;
            }
            uVar9 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                                   CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 8)),2,0x20);
            if (*(float *)(iVar6 + 0xc) < (float)uVar9) {
              return 1.4013e-45;
            }
          }
          return 0.0;
        }
      }
    }
  }
  func_0x00e899f0();
  if (cRam0141ddf4 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127e890;
  }
  else {
    iVar6 = func_0x00e8e7f8(0x309);
    *(int *)PTR_DAT_0127e890 = iVar6;
    cRam0141ddf4 = '\x01';
  }
  fVar3 = **(float **)(iVar6 + 0x50);
  if (fVar3 == 0.0) {
    uVar5 = func_0x00e919f4();
    TimeManager::_ctor();
    puVar1 = PTR_DAT_0127e890;
    **(undefined4 **)(*(int *)PTR_DAT_0127e890 + 0x50) = uVar5;
    fVar3 = **(float **)(*(int *)puVar1 + 0x50);
  }
  return fVar3;
}



// void TestSocketScript__Update (TestSocketScript_o* __this, const MethodInfo* method);
// RVA 0x1a35b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint TestSocketScript::Update(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined1 auStack_110 [4];
  int iStack_10c;
  undefined4 uStack_108;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  int iStack_e8;
  undefined1 ***pppuStack_e4;
  int iStack_e0;
  undefined1 *puStack_dc;
  undefined1 **ppuStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined2 auStack_58 [2];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [12];
  undefined4 in_stack_ffffffd8;
  undefined4 *in_stack_ffffffdc;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar8 = Timer::Ready();
    if (iVar8 == 1) {
      if (*(int *)(param_1 + 0x10) == 0) goto LAB_001a75e2;
      Timer::Do();
    }
    iVar8 = TimeManager::GetInstance();
    if (iVar8 != 0) {
      TimeManager::Loop();
      iVar8 = *(int *)(param_1 + 0x14);
      if (iVar8 != 0) {
        if (cRam0141dd34 == '\0') {
          uVar4 = func_0x00e8e7f8(0x300);
          *(undefined4 *)PTR_DAT_0127e820 = uVar4;
          uVar4 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar4;
          uVar4 = func_0x00e8f1d0(0x428);
          cRam0141dd34 = '\x01';
          *(undefined4 *)PTR_DAT_0127ea10 = uVar4;
        }
        puVar3 = PTR_DAT_0127ea10;
        puVar2 = PTR_DAT_0127e820;
        puVar1 = PTR_DAT_0127c380;
        iVar5 = *(int *)(iVar8 + 0x34);
        while (iVar5 != 0) {
          uVar6 = ReceivedPacketCache::isEmpty();
          if (uVar6 != 0) {
            return uVar6;
          }
          if (*(int *)(iVar8 + 0x34) == 0) break;
          uVar4 = ReceivedPacketCache::RetrivePacket();
          iVar5 = func_0x001a2a3c(uVar4,*(undefined4 *)puVar2);
          if (iVar5 != 0) {
            uVar4 = UnityEngine.Application::get_loadedLevelName(0,0);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar7 = System.String::op_Equality(0,uVar4,*(undefined4 *)puVar3,0);
            if ((iVar7 == 1) && (100 < *(byte *)(iVar5 + 8))) {
              return (uint)*(byte *)(iVar5 + 8);
            }
            func_0x00e97d5c(auStack_34 + 0xc,5,iVar5);
            (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8);
          }
          iVar5 = *(int *)(iVar8 + 0x34);
        }
        uVar6 = func_0x00e899f0();
        return uVar6;
      }
    }
  }
LAB_001a75e2:
  iVar8 = func_0x00e899f0();
  iVar5 = 0x141de08;
  if (cRam0141de08 == '\0') {
    uVar4 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
    uVar4 = func_0x00e8e7f8(0x2f3);
    *(undefined4 *)PTR_DAT_0127e898 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141de08 = '\x01';
  }
  if (*(int *)(iVar8 + 0x5c) == 0) goto LAB_001a775e;
  iVar7 = Timer::Ready();
  if (iVar7 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now(auStack_34,0,0);
    uVar9 = TimeManager::GetCurrentTimeLong();
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e898);
    Request::_ctor(iVar5,0);
    *(undefined1 *)(iVar5 + 8) = 0;
    *(undefined8 *)(iVar5 + 0xc) = uVar9;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 == 0) || (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 == 0))
    goto LAB_001a775e;
    NetworkManager::SendRequest(iVar7,iVar5);
    TimeManager::CheckVSBattleEnds();
    if (*(int *)(iVar8 + 0x5c) == 0) goto LAB_001a775e;
    Timer::Do();
  }
  uVar4 = UnityEngine.Time::get_time(0,0);
  uVar9 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(extraout_s1,*(undefined4 *)(iVar8 + 0x6c)),2
                         ,0x20);
  if (30.0 < (float)uVar9) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if (iVar7 == 0) {
LAB_001a775e:
      func_0x00e899f0();
      uStack_38 = 0x1a7763;
      iStack_44 = iVar8;
      iStack_40 = iVar5;
      puStack_3c = auStack_34 + 0x20;
      if (cRam0141ddec == '\0') {
        uVar4 = func_0x00e8e7f8(300);
        *(undefined4 *)PTR_DAT_0127cb64 = uVar4;
        uVar4 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar4;
        uVar4 = func_0x00e8e7f8(0x33);
        cRam0141ddec = '\x01';
        *(undefined4 *)PTR_DAT_0127c248 = uVar4;
      }
      uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_54 = 0;
      uStack_64 = 0x42c80000;
      uStack_60 = 0;
      UnityEngine.Rect::_ctor(&uStack_54,0x41200000,0x41200000,0x43480000);
      iVar8 = TimeManager::GetInstance();
      if (iVar8 != 0) {
        auStack_58[0] = *(undefined2 *)(iVar8 + 0x18);
        uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_58);
        puVar1 = PTR_DAT_0127c380;
        iVar8 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar1;
        }
        uVar4 = System.String::Concat(0,uVar4,**(undefined4 **)(iVar8 + 0x50),0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uStack_64 = uStack_48;
        uStack_5c = 0;
        uStack_60 = uVar4;
        uVar6 = UnityEngine.GUI::Label(0,uStack_54,uStack_50,uStack_4c);
        return uVar6;
      }
      iVar8 = func_0x00e899f0();
      uStack_68 = 0x1a7875;
      iVar8 = *(int *)(iVar8 + 0x14);
      ppuStack_6c = &puStack_3c;
      if (iVar8 == 0) {
        iVar8 = func_0x00e899f0();
      }
      uStack_108 = *(undefined4 *)(iVar8 + 0x1c);
      System.Threading.Monitor::Enter(0,uStack_108,0);
      iVar5 = *(int *)(iVar8 + 0x14);
      iStack_e8 = _DAT_001a3a90 + 0x1a39c0;
      puStack_ec = PTR____gxx_personality_sj0_0127c070;
      iStack_e0 = (_DAT_001a3a94 | 1) + 0x1a39d6;
      pppuStack_e4 = &ppuStack_6c;
      puStack_dc = auStack_110;
      __Unwind_SjLj_Register(auStack_104);
      if (iVar5 != 0) {
        uStack_100 = 1;
        iStack_10c = iVar8;
        Connection::Close(iVar5);
        iVar8 = iStack_10c;
      }
      *(undefined4 *)(iVar8 + 0x14) = 0;
      iVar7 = *(int *)(iVar8 + 0x34);
      iVar5 = 0;
      if (iVar7 != 0) {
        iVar5 = *(int *)(iVar7 + 8);
      }
      if (iVar7 != 0 && iVar5 != 0) {
        uStack_100 = 2;
        iStack_10c = iVar8;
        SynQueue::clear();
        iVar8 = iStack_10c;
      }
      iVar5 = *(int *)(iVar8 + 0x38);
      iVar8 = 0;
      if (iVar5 != 0) {
        iVar8 = *(int *)(iVar5 + 8);
      }
      if (iVar5 != 0 && iVar8 != 0) {
        uStack_100 = 3;
        SynQueue::clear();
      }
      uStack_100 = 0xffffffff;
      System.Threading.Monitor::Exit(0,uStack_108,0);
      uVar6 = __Unwind_SjLj_Unregister(auStack_104);
      return uVar6;
    }
    iVar8 = GameApp::GetNetworkManager(iVar7,0);
    if (iVar8 != 0) {
      NetworkManager::CloseConnection();
    }
  }
  return 1;
}



// void TestSocketScript__OnGUI (TestSocketScript_o* __this, const MethodInfo* method);
// RVA 0x1a3764

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TestSocketScript::OnGUI(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_d0 [4];
  int iStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  undefined2 **ppuStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  undefined2 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 auStack_24 [2];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141ddec == '\0') {
    uVar3 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x33);
    cRam0141ddec = '\x01';
    *(undefined4 *)PTR_DAT_0127c248 = uVar3;
  }
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_20 = 0;
  uStack_30 = 0x42c80000;
  uStack_2c = 0;
  UnityEngine.Rect::_ctor(&uStack_20,0x41200000,0x41200000,0x43480000);
  iVar4 = TimeManager::GetInstance();
  if (iVar4 != 0) {
    auStack_24[0] = *(undefined2 *)(iVar4 + 0x18);
    uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_24);
    puVar1 = PTR_DAT_0127c380;
    iVar4 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    uVar3 = System.String::Concat(0,uVar3,**(undefined4 **)(iVar4 + 0x50),0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_30 = uStack_14;
    uStack_28 = 0;
    uStack_2c = uVar3;
    UnityEngine.GUI::Label(0,uStack_20,uStack_1c,uStack_18);
    return;
  }
  iVar4 = func_0x00e899f0();
  uStack_34 = 0x1a7875;
  iVar4 = *(int *)(iVar4 + 0x14);
  puStack_38 = auStack_24 + 0xe;
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
  }
  uStack_c8 = *(undefined4 *)(iVar4 + 0x1c);
  System.Threading.Monitor::Enter(0,uStack_c8,0);
  iVar5 = *(int *)(iVar4 + 0x14);
  iStack_a8 = _DAT_001a3a90 + 0x1a39c0;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (_DAT_001a3a94 | 1) + 0x1a39d6;
  ppuStack_a4 = &puStack_38;
  puStack_9c = auStack_d0;
  __Unwind_SjLj_Register(auStack_c4);
  if (iVar5 != 0) {
    uStack_c0 = 1;
    iStack_cc = iVar4;
    Connection::Close(iVar5);
    iVar4 = iStack_cc;
  }
  *(undefined4 *)(iVar4 + 0x14) = 0;
  iVar2 = *(int *)(iVar4 + 0x34);
  iVar5 = 0;
  if (iVar2 != 0) {
    iVar5 = *(int *)(iVar2 + 8);
  }
  if (iVar2 != 0 && iVar5 != 0) {
    uStack_c0 = 2;
    iStack_cc = iVar4;
    SynQueue::clear();
    iVar4 = iStack_cc;
  }
  iVar5 = *(int *)(iVar4 + 0x38);
  iVar4 = 0;
  if (iVar5 != 0) {
    iVar4 = *(int *)(iVar5 + 8);
  }
  if (iVar5 != 0 && iVar4 != 0) {
    uStack_c0 = 3;
    SynQueue::clear();
  }
  uStack_c0 = 0xffffffff;
  System.Threading.Monitor::Exit(0,uStack_c8,0);
  __Unwind_SjLj_Unregister(auStack_c4);
  return;
}



// void TestSocketScript__OnApplicationQuit (TestSocketScript_o* __this, const MethodInfo* method);
// RVA 0x1a3874

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TestSocketScript::OnApplicationQuit(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_a0 [4];
  int iStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  uStack_98 = *(undefined4 *)(iVar2 + 0x1c);
  System.Threading.Monitor::Enter(0,uStack_98,0);
  iVar3 = *(int *)(iVar2 + 0x14);
  iStack_78 = _DAT_001a3a90 + 0x1a39c0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_001a3a94 | 1) + 0x1a39d6;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_a0;
  __Unwind_SjLj_Register(auStack_94);
  if (iVar3 != 0) {
    uStack_90 = 1;
    iStack_9c = iVar2;
    Connection::Close(iVar3);
    iVar2 = iStack_9c;
  }
  *(undefined4 *)(iVar2 + 0x14) = 0;
  iVar1 = *(int *)(iVar2 + 0x34);
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 8);
  }
  if (iVar1 != 0 && iVar3 != 0) {
    uStack_90 = 2;
    iStack_9c = iVar2;
    SynQueue::clear();
    iVar2 = iStack_9c;
  }
  iVar3 = *(int *)(iVar2 + 0x38);
  iVar2 = 0;
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 8);
  }
  if (iVar3 != 0 && iVar2 != 0) {
    uStack_90 = 3;
    SynQueue::clear();
  }
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Exit(0,uStack_98,0);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



