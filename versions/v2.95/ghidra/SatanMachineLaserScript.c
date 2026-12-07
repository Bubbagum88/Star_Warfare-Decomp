// SatanMachineLaserScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SatanMachineLaserScript__SetTargetPlayer (SatanMachineLaserScript_o* __this, Player_o* target, UnityEngine_Vector3_o targetPos, const MethodInfo* method);
// RVA 0x12f7a0

void SatanMachineLaserScript::SetTargetPlayer
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  *(undefined4 *)(param_1 + 0x20) = param_3;
  *(undefined4 *)(param_1 + 0x24) = param_4;
  *(undefined4 *)(param_1 + 0x28) = param_5;
  return;
}



// void SatanMachineLaserScript___ctor (SatanMachineLaserScript_o* __this, const MethodInfo* method);
// RVA 0x130814

void SatanMachineLaserScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141d3a8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141d3a8 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void SatanMachineLaserScript__Start (SatanMachineLaserScript_o* __this, const MethodInfo* method);
// RVA 0x13086c

void SatanMachineLaserScript::Start(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    Timer::SetTimer(*(int *)(param_1 + 0x1c),0x3e99999a,1,0);
    iVar1 = UnityEngine.Component::get_transform(param_1,0);
    if (((iVar1 != 0) && (iVar1 = UnityEngine.Transform::get_parent(iVar1,0), iVar1 != 0)) &&
       (iVar1 = UnityEngine.Transform::get_parent(iVar1,0), iVar1 != 0)) {
      UnityEngine.Transform::LookAt
                (iVar1,*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),
                 *(undefined4 *)(param_1 + 0x28),0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void SatanMachineLaserScript__Update (SatanMachineLaserScript_o* __this, const MethodInfo* method);
// RVA 0x1308b8

void SatanMachineLaserScript::Update(void)

{
  return;
}



// void SatanMachineLaserScript__OnTriggerEnter (SatanMachineLaserScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x1308bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void SatanMachineLaserScript::OnTriggerEnter(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 *puVar15;
  undefined4 unaff_r8;
  undefined4 *unaff_r10;
  bool bVar16;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uVar17;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 unaff_d8;
  undefined4 *unaff_s20;
  double dVar18;
  undefined8 uVar19;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int iStack_128;
  undefined4 uStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  int iStack_e8;
  undefined4 **ppuStack_e4;
  int iStack_e0;
  undefined1 *puStack_dc;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 auStack_44 [2];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (cRam0141d3ac == '\0') {
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    cRam0141d3ac = '\x01';
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    return;
  }
  if ((param_2 == 0) || (iVar11 = UnityEngine.Component::get_gameObject(param_2,0), iVar11 == 0)) {
LAB_0013497c:
    func_0x00e899f0();
    return;
  }
  iVar11 = UnityEngine.GameObject::get_layer(iVar11,0);
  puVar1 = PTR_DAT_0127cc1c;
  iVar12 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)puVar1;
  }
  if (iVar11 != *(int *)(*(int *)(iVar12 + 0x50) + 0x14)) {
    return;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    return;
  }
  uVar10 = Player::GetTransform(*(int *)(param_1 + 0x18),0);
  iVar11 = UnityEngine.Object::op_Inequality(0,uVar10,0,0);
  if (iVar11 != 1) {
    return;
  }
  if (*(int *)(param_1 + 0x1c) == 0) goto LAB_0013497c;
  iVar11 = Timer::Ready(*(int *)(param_1 + 0x1c),0);
  if (iVar11 != 1) {
    return;
  }
  if (*(int *)(param_1 + 0x1c) == 0) goto LAB_0013497c;
  Timer::Do(*(int *)(param_1 + 0x1c),0);
  iVar11 = *(int *)(param_1 + 0x18);
  if (iVar11 == 0) goto LAB_0013497c;
  iVar12 = *(int *)(param_1 + 0x10);
  if (cRam0141c594 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd,iVar12,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x129);
    *(undefined4 *)PTR_DAT_0127cc48 = uVar10;
    uVar10 = func_0x00e8f1d0(0x173);
    *(undefined4 *)PTR_DAT_0127d08c = uVar10;
    uVar10 = func_0x00e8f1d0(0x174);
    *(undefined4 *)PTR_DAT_0127d090 = uVar10;
    cRam0141c594 = '\x01';
  }
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar11 + 0x38),0,0);
  if (iVar4 == 0) {
LAB_0007d284:
    piVar7 = (int *)(iVar11 + 0x48);
    if (*piVar7 != 0) {
      uVar10 = PlayerSkill::GetSkill(*piVar7,8);
      uVar8 = Player::GetDamageReduceItemAssist(iVar11);
      if (*(int *)(iVar11 + 0x48) != 0) {
        uVar19 = FloatVectorAdd(CONCAT44(uVar8,uVar8),0x3f8000003f800000,2);
        uVar17 = FloatVectorAdd(CONCAT44(uVar10,uVar10),0x3f8000003f800000,2);
        uVar17 = FloatVectorMult(uVar17,uVar19,2,0x20);
        uVar10 = PlayerSkill::GetSkill(*(int *)(iVar11 + 0x48),0x1c);
        uVar19 = FloatVectorAdd(CONCAT44(uVar10,uVar10),0x3f8000003f800000,2);
        uVar17 = FloatVectorMult(uVar17,uVar19,2,0x20);
        iVar4 = Player::IsPowerUp(iVar11,2);
        uVar10 = extraout_s0;
        if (iVar4 == 1) {
          uVar10 = _UNK_0007d4ec;
        }
        uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_s1,uVar10),2,0x20);
        iVar4 = Player::IsPowerUp(iVar11,3);
        uVar10 = extraout_s0_00;
        if (iVar4 == 1) {
          uVar10 = _UNK_0007d4f0;
        }
        uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_s1_00,uVar10),2,0x20);
        iVar4 = Player::IsPowerUp(iVar11,8);
        uVar19 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
        uVar10 = extraout_s0_01;
        if (iVar4 == 1) {
          uVar10 = _UNK_0007d4f4;
        }
        uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_s1_01,uVar10),2,0x20);
        uVar17 = FloatVectorMult(uVar19,uVar17,2,0x20);
        iVar4 = Player::InPlayingState(iVar11);
        puVar1 = PTR_DAT_0127cb14;
        if (iVar4 != 1) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
          uVar17 = FPToFixed(uVar17,0,0,3,0x20);
          iVar12 = (int)uVar17;
          iVar4 = GameMode::IsMultiPlayer(iVar4,0);
          if (iVar4 != 1) goto LAB_0007d3de;
          iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc48);
          uStack_4c = 0;
          PlayerOnHitRequest::_ctor(iVar11,(int)(short)uVar17,0,0);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
            iVar12 = *(int *)(iVar4 + 0x38);
            if (iVar12 == 0) {
              iVar12 = func_0x00e899f0(0,iVar11,0);
            }
            SendPacketCache::AddPacket(iVar12,iVar11);
            if (cRam0141dd30 == '\0') {
              uVar10 = func_0x00e8e7f8(0x2f2);
              *(undefined4 *)PTR_DAT_0127e81c = uVar10;
              uVar10 = func_0x00e8e7f8(10);
              *(undefined4 *)PTR_DAT_0127c1ec = uVar10;
              uVar10 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
              uVar10 = func_0x00e8e7f8(9);
              *(undefined4 *)PTR_DAT_0127c378 = uVar10;
              uVar10 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar10;
              uVar10 = func_0x00e8f1d0(0x427);
              cRam0141dd30 = '\x01';
              *(undefined4 *)PTR_DAT_0127ea0c = uVar10;
            }
            puVar1 = PTR_DAT_0127e81c;
            uStack_30 = 0;
            *(int *)(iVar4 + 0x2c) = *(int *)(iVar4 + 0x2c) + 1;
            iVar14 = *(int *)(iVar4 + 0x30);
            iVar12 = func_0x001a2a3c(iVar11,*(undefined4 *)puVar1);
            if (iVar12 != 0) {
              uVar10 = func_0x001a2a3c(iVar11,*(undefined4 *)puVar1);
              func_0x00e97d5c(auStack_44 + 7,4,uVar10);
              iVar11 = (*(code *)*unaff_s20)((int)((ulonglong)unaff_d8 >> 0x20));
              if (iVar11 != 0) {
                if (*(uint *)(iVar11 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                puVar1 = PTR_DAT_0127c1ec;
                *(uint *)(iVar4 + 0x30) = iVar14 + (uint)*(byte *)(iVar11 + 0x11) + 2;
                iVar11 = *(int *)puVar1;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&uStack_3c,0,0);
                uStack_64 = *(undefined4 *)(iVar4 + 0x20);
                uStack_60 = *(undefined4 *)(iVar4 + 0x24);
                uStack_5c = *(undefined4 *)(iVar4 + 0x28);
                uStack_68 = uStack_34;
                uStack_58 = 0;
                System.DateTime::op_Subtraction(auStack_44,0,uStack_3c,uStack_38);
                uStack_30 = auStack_44[0];
                dVar18 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
                puVar2 = PTR_DAT_0127cb14;
                if ((float)dVar18 <= 1.0) {
                  return;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar11 = GameApp::GetInstance(0,0);
                uVar10 = *(undefined4 *)(iVar4 + 0x2c);
                dVar18 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
                if (iVar11 != 0) {
                  uVar17 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
                  *(float *)(iVar11 + 0x24) = (float)uVar17 / (float)dVar18;
                  iVar11 = GameApp::GetInstance(0,0);
                  uVar10 = *(undefined4 *)(iVar4 + 0x30);
                  dVar18 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
                  if (iVar11 != 0) {
                    uVar17 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
                    *(float *)(iVar11 + 0x28) = (float)uVar17 / (float)dVar18;
                    iVar11 = GameApp::GetInstance(0,0);
                    if (iVar11 != 0) {
                      if (fRam001a2944 < *(float *)(iVar11 + 0x24)) {
                        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar11 = GameApp::GetInstance(0,0);
                        if (iVar11 == 0) goto LAB_001a293e;
                        uStack_48 = *(undefined4 *)(iVar11 + 0x24);
                        uVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_48);
                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        uVar10 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar10,0);
                        UnityEngine.Debug::Log(0,uVar10,0);
                      }
                      *(undefined8 *)(iVar4 + 0x2c) = 0;
                      iVar11 = *(int *)puVar1;
                      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      System.DateTime::get_Now(&uStack_54,0,0);
                      *(undefined4 *)(iVar4 + 0x28) = uStack_4c;
                      *(undefined8 *)(iVar4 + 0x20) = uStack_54;
                      return;
                    }
                  }
                }
              }
            }
LAB_001a293e:
            func_0x00e899f0();
            iVar11 = -extraout_r1;
            uStack_6c = 0x1a2943;
            puStack_70 = auStack_44 + 0xf;
            if (cRam0141dd28 == '\0') {
              uVar10 = func_0x00e8e7f8(0x2f2);
              *(undefined4 *)PTR_DAT_0127e81c = uVar10;
              cRam0141dd28 = '\x01';
            }
            if (*(int *)(iVar11 + 0x18) != 0) {
              if (*(char *)(*(int *)(iVar11 + 0x18) + 0x2c) == '\0') {
                return;
              }
              if (*(int *)(iVar11 + 0x38) != 0) {
                uVar13 = SendPacketCache::isEmpty();
                bVar16 = uVar13 != 0;
                if (!bVar16) {
                  uVar13 = (uint)*(byte *)(iVar11 + 0x40);
                }
                if (bVar16 || uVar13 != 0) {
                  return;
                }
                if (*(int *)(iVar11 + 0x38) != 0) {
                  uVar10 = SendPacketCache::SendPacket();
                  iVar12 = func_0x001a2a3c(uVar10,*(undefined4 *)PTR_DAT_0127e81c);
                  cVar3 = cRam0141dd74;
                  iStack_118 = *(int *)(iVar11 + 0x18);
                  if (iStack_118 != 0) {
                    ppuStack_e4 = &puStack_70;
                    puStack_dc = (undefined1 *)&uStack_140;
                    iStack_e8 = _DAT_001a2e64 + 0x1a2bba;
                    puStack_ec = PTR____gxx_personality_sj0_0127c070;
                    iStack_e0 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
                    __Unwind_SjLj_Register(auStack_104);
                    if (cVar3 == '\0') {
                      uStack_100 = 0xffffffff;
                      uVar10 = func_0x00e8e7f8(0x305);
                      *(undefined4 *)PTR_DAT_0127e778 = uVar10;
                      uStack_100 = 0xffffffff;
                      uVar10 = func_0x00e8e7f8(0x79);
                      *(undefined4 *)PTR_DAT_0127c6cc = uVar10;
                      uStack_100 = 0xffffffff;
                      uVar10 = func_0x00e8e7f8(1);
                      *(undefined4 *)PTR_DAT_0127c380 = uVar10;
                      uStack_100 = 0xffffffff;
                      uVar10 = func_0x00e8e864(0x1b9);
                      *(undefined4 *)PTR_DAT_0127e82c = uVar10;
                      uStack_100 = 0xffffffff;
                      uVar10 = func_0x00e8f1d0(0x42c);
                      cRam0141dd74 = '\x01';
                      *(undefined4 *)PTR_DAT_0127ea20 = uVar10;
                    }
                    if (iVar12 == 0) {
                      uStack_100 = 1;
                      func_0x00e899f0();
                    }
                    uStack_100 = 2;
                    iStack_11c = iVar12;
                    func_0x00e97d5c(&uStack_114,4,iVar12);
                    uStack_100 = 3;
                    iStack_120 = (*(code *)*puStack_110)(uStack_114);
                    iVar11 = *(int *)(iStack_118 + 0x30);
                    if (iVar11 == 0) {
                      uStack_100 = 4;
                      iVar11 = func_0x00e899f0();
                      iStack_120 = extraout_r2;
                    }
                    if (iStack_120 == 0) {
                      uStack_100 = 5;
                      iVar11 = func_0x00e899f0();
                      iStack_120 = extraout_r2_00;
                    }
                    iStack_128 = *(int *)(iVar11 + 0xc);
                    uStack_124 = *(undefined4 *)PTR_DAT_0127e82c;
                    uStack_100 = 6;
                    uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
                    uVar10 = uStack_124;
                    uStack_100 = 7;
                    uStack_124 = uVar8;
                    System.AsyncCallback::_ctor(uVar8,iStack_118,uVar10,0);
                    uVar10 = uStack_124;
                    iVar12 = *(int *)(iStack_118 + 0x30);
                    iVar11 = iStack_120;
                    if (iVar12 == 0) {
                      uStack_100 = 8;
                      func_0x00e899f0();
                      iVar11 = extraout_r1_00;
                      iVar12 = extraout_r2_01;
                    }
                    uVar17 = CONCAT44(iVar11,iStack_128);
                    if (iStack_128 == 0) {
                      uStack_100 = 9;
                      uVar17 = func_0x00e899f0();
                      iVar12 = extraout_r2_02;
                    }
                    iVar11 = (int)((ulonglong)uVar17 >> 0x20);
                    uStack_138 = *(undefined4 *)(iVar12 + 0xc);
                    uStack_100 = 10;
                    uStack_140 = 0;
                    uStack_13c = uVar10;
                    uStack_134 = 0;
                    System.Net.Sockets.Socket::BeginSend
                              ((int)uVar17,iVar11,0,*(undefined4 *)(iVar11 + 0xc));
                    uStack_100 = 0xb;
                    UnityEngine.Debug::Log(0,iStack_11c,0);
                    __Unwind_SjLj_Unregister(auStack_104);
                    return;
                  }
                }
              }
            }
            func_0x00e899f0();
            return;
          }
        }
      }
    }
  }
  else {
    fVar5 = (float)UnityEngine.Random::Range(0,0,0x3f800000,0);
    piVar7 = (int *)(iVar11 + 0x48);
    if (*piVar7 != 0) {
      fVar6 = (float)PlayerSkill::GetSkill(*piVar7,10);
      if (fVar6 <= fVar5) goto LAB_0007d284;
      Player::ShowDefent(iVar11);
      iVar4 = UnityEngine.Random::Range(0,0,100,0);
      piVar7 = (int *)AudioManager::GetInstance();
      iVar14 = *(int *)(iVar11 + 0xc);
      if (iVar14 != 0) {
        if (iVar4 < 0x32) {
          UnityEngine.Transform::get_position(&uStack_38,iVar14,0);
          if (piVar7 != (int *)0x0) {
            puVar15 = &uStack_38;
            puVar9 = (undefined4 *)PTR_DAT_0127d08c;
            goto LAB_0007d438;
          }
        }
        else {
          UnityEngine.Transform::get_position(auStack_44,iVar14,0);
          if (piVar7 != (int *)0x0) {
            puVar15 = auStack_44;
            puVar9 = (undefined4 *)PTR_DAT_0127d090;
LAB_0007d438:
            uStack_4c = puVar15[2];
            AudioManager::PlaySoundSingleAt(piVar7,*puVar9,*puVar15,puVar15[1]);
            piVar7 = (int *)PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar4 = GameApp::GetInstance(0,0);
            if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
              iVar11 = GameMode::IsMultiPlayer(iVar4,0);
              if (iVar11 != 1) {
                return;
              }
              iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc48);
              uStack_4c = 0;
              PlayerOnHitRequest::_ctor(iVar11,0,0,0);
              if (((*(byte *)(*piVar7 + 0xad) & 1) != 0) && (*(int *)(*piVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar4 = GameApp::GetInstance(0,0);
              if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
                NetworkManager::SendRequest(iVar4,iVar11,0);
                return;
              }
            }
          }
        }
      }
    }
  }
  do {
    func_0x00e899f0();
LAB_0007d3de:
  } while (*piVar7 == 0);
  fVar5 = (float)PlayerSkill::GetSkill(*piVar7,0x2e);
  if (0.0 < fVar5) {
    Player::AddTempBuff(iVar11,8,2);
  }
  if (cRam0141c584 == '\0') {
    uVar10 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar10;
    uVar10 = func_0x00e8e864(0x80000124);
    *(undefined4 *)PTR_DAT_0127ca80 = uVar10;
    uVar10 = func_0x00e8f1d0(0x172);
    *(undefined4 *)PTR_DAT_0127d088 = uVar10;
    uVar10 = func_0x00e8f1d0(0x171);
    *(undefined4 *)PTR_DAT_0127d084 = uVar10;
    cRam0141c584 = '\x01';
  }
  iVar4 = Player::InPlayingState(iVar11);
  if (iVar4 == 1) {
    iVar4 = *(int *)(iVar11 + 0x124) - iVar12;
    *(int *)(iVar11 + 0x124) = iVar4;
    iVar4 = UnityEngine.Mathf::Clamp(0,iVar4,0,*(undefined4 *)(iVar11 + 0x128));
    *(int *)(iVar11 + 0x124) = iVar4;
    if (iVar4 < 1) {
      func_0x00e97d5c(auStack_44 + 10,0x13,iVar11);
      (*(code *)*unaff_r10)(unaff_r8);
      puVar1 = PTR_DAT_0127cc68;
      iVar4 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      uVar10 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x10);
      func_0x00e97d5c(auStack_44 + 10,5,iVar11);
      (*(code *)*unaff_r10)(unaff_r8,uVar10);
    }
    else {
      iVar4 = AudioManager::GetInstance();
      if (iVar4 == 0) goto LAB_0007ce8c;
      AudioManager::PlaySound(iVar4,*(undefined4 *)PTR_DAT_0127d088);
    }
    iVar4 = UnityEngine.Camera::get_mainCamera(0,0);
    if ((iVar4 == 0) || (iVar4 = UnityEngine.Component::get_transform(iVar4,0), iVar4 == 0)) {
LAB_0007ce8c:
      uVar17 = func_0x00e899f0();
      iVar11 = (int)uVar17;
      iVar12 = *(int *)(iVar11 + 0x124) - (int)((ulonglong)uVar17 >> 0x20);
      *(int *)(iVar11 + 0x124) = iVar12;
      uStack_30 = 0;
      uVar10 = UnityEngine.Mathf::Clamp(0,iVar12,0,*(undefined4 *)(iVar11 + 0x128));
      *(undefined4 *)(iVar11 + 0x124) = uVar10;
      return;
    }
    iVar4 = UnityEngine.Transform::Find(iVar4,*(undefined4 *)PTR_DAT_0127d084,0);
    iVar14 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
    if (iVar14 == 1) {
      if ((iVar4 == 0) ||
         (iVar4 = UnityEngine.Component::GetComponent<GUILayer>
                            (iVar4,*(undefined4 *)PTR_DAT_0127ca80), iVar4 == 0)) goto LAB_0007ce8c;
      uVar17 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      ScreenBloodScript::NewBlood(iVar4,(int)uVar17,0);
    }
  }
  *(undefined1 *)(iVar11 + 300) = 0;
  return;
}



// void SatanMachineLaserScript__Hit (SatanMachineLaserScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x1308c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void SatanMachineLaserScript::Hit(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 *puVar15;
  undefined4 unaff_r8;
  undefined4 *unaff_r10;
  bool bVar16;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uVar17;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 unaff_d8;
  undefined4 *unaff_s20;
  double dVar18;
  undefined8 uVar19;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int iStack_128;
  undefined4 uStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  int iStack_e8;
  undefined4 **ppuStack_e4;
  int iStack_e0;
  undefined1 *puStack_dc;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 auStack_44 [2];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (cRam0141d3ac == '\0') {
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    cRam0141d3ac = '\x01';
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    return;
  }
  if ((param_2 == 0) || (iVar11 = UnityEngine.Component::get_gameObject(param_2,0), iVar11 == 0)) {
LAB_0013497c:
    func_0x00e899f0();
    return;
  }
  iVar11 = UnityEngine.GameObject::get_layer(iVar11,0);
  puVar1 = PTR_DAT_0127cc1c;
  iVar12 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)puVar1;
  }
  if (iVar11 != *(int *)(*(int *)(iVar12 + 0x50) + 0x14)) {
    return;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    return;
  }
  uVar10 = Player::GetTransform(*(int *)(param_1 + 0x18),0);
  iVar11 = UnityEngine.Object::op_Inequality(0,uVar10,0,0);
  if (iVar11 != 1) {
    return;
  }
  if (*(int *)(param_1 + 0x1c) == 0) goto LAB_0013497c;
  iVar11 = Timer::Ready(*(int *)(param_1 + 0x1c),0);
  if (iVar11 != 1) {
    return;
  }
  if (*(int *)(param_1 + 0x1c) == 0) goto LAB_0013497c;
  Timer::Do(*(int *)(param_1 + 0x1c),0);
  iVar11 = *(int *)(param_1 + 0x18);
  if (iVar11 == 0) goto LAB_0013497c;
  iVar12 = *(int *)(param_1 + 0x10);
  if (cRam0141c594 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd,iVar12,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x129);
    *(undefined4 *)PTR_DAT_0127cc48 = uVar10;
    uVar10 = func_0x00e8f1d0(0x173);
    *(undefined4 *)PTR_DAT_0127d08c = uVar10;
    uVar10 = func_0x00e8f1d0(0x174);
    *(undefined4 *)PTR_DAT_0127d090 = uVar10;
    cRam0141c594 = '\x01';
  }
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar11 + 0x38),0,0);
  if (iVar4 == 0) {
LAB_0007d284:
    piVar7 = (int *)(iVar11 + 0x48);
    if (*piVar7 != 0) {
      uVar10 = PlayerSkill::GetSkill(*piVar7,8);
      uVar8 = Player::GetDamageReduceItemAssist(iVar11);
      if (*(int *)(iVar11 + 0x48) != 0) {
        uVar19 = FloatVectorAdd(CONCAT44(uVar8,uVar8),0x3f8000003f800000,2);
        uVar17 = FloatVectorAdd(CONCAT44(uVar10,uVar10),0x3f8000003f800000,2);
        uVar17 = FloatVectorMult(uVar17,uVar19,2,0x20);
        uVar10 = PlayerSkill::GetSkill(*(int *)(iVar11 + 0x48),0x1c);
        uVar19 = FloatVectorAdd(CONCAT44(uVar10,uVar10),0x3f8000003f800000,2);
        uVar17 = FloatVectorMult(uVar17,uVar19,2,0x20);
        iVar4 = Player::IsPowerUp(iVar11,2);
        uVar10 = extraout_s0;
        if (iVar4 == 1) {
          uVar10 = _UNK_0007d4ec;
        }
        uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_s1,uVar10),2,0x20);
        iVar4 = Player::IsPowerUp(iVar11,3);
        uVar10 = extraout_s0_00;
        if (iVar4 == 1) {
          uVar10 = _UNK_0007d4f0;
        }
        uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_s1_00,uVar10),2,0x20);
        iVar4 = Player::IsPowerUp(iVar11,8);
        uVar19 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
        uVar10 = extraout_s0_01;
        if (iVar4 == 1) {
          uVar10 = _UNK_0007d4f4;
        }
        uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_s1_01,uVar10),2,0x20);
        uVar17 = FloatVectorMult(uVar19,uVar17,2,0x20);
        iVar4 = Player::InPlayingState(iVar11);
        puVar1 = PTR_DAT_0127cb14;
        if (iVar4 != 1) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
          uVar17 = FPToFixed(uVar17,0,0,3,0x20);
          iVar12 = (int)uVar17;
          iVar4 = GameMode::IsMultiPlayer(iVar4,0);
          if (iVar4 != 1) goto LAB_0007d3de;
          iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc48);
          uStack_4c = 0;
          PlayerOnHitRequest::_ctor(iVar11,(int)(short)uVar17,0,0);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
            iVar12 = *(int *)(iVar4 + 0x38);
            if (iVar12 == 0) {
              iVar12 = func_0x00e899f0(0,iVar11,0);
            }
            SendPacketCache::AddPacket(iVar12,iVar11);
            if (cRam0141dd30 == '\0') {
              uVar10 = func_0x00e8e7f8(0x2f2);
              *(undefined4 *)PTR_DAT_0127e81c = uVar10;
              uVar10 = func_0x00e8e7f8(10);
              *(undefined4 *)PTR_DAT_0127c1ec = uVar10;
              uVar10 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
              uVar10 = func_0x00e8e7f8(9);
              *(undefined4 *)PTR_DAT_0127c378 = uVar10;
              uVar10 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar10;
              uVar10 = func_0x00e8f1d0(0x427);
              cRam0141dd30 = '\x01';
              *(undefined4 *)PTR_DAT_0127ea0c = uVar10;
            }
            puVar1 = PTR_DAT_0127e81c;
            uStack_30 = 0;
            *(int *)(iVar4 + 0x2c) = *(int *)(iVar4 + 0x2c) + 1;
            iVar14 = *(int *)(iVar4 + 0x30);
            iVar12 = func_0x001a2a3c(iVar11,*(undefined4 *)puVar1);
            if (iVar12 != 0) {
              uVar10 = func_0x001a2a3c(iVar11,*(undefined4 *)puVar1);
              func_0x00e97d5c(auStack_44 + 7,4,uVar10);
              iVar11 = (*(code *)*unaff_s20)((int)((ulonglong)unaff_d8 >> 0x20));
              if (iVar11 != 0) {
                if (*(uint *)(iVar11 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                puVar1 = PTR_DAT_0127c1ec;
                *(uint *)(iVar4 + 0x30) = iVar14 + (uint)*(byte *)(iVar11 + 0x11) + 2;
                iVar11 = *(int *)puVar1;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&uStack_3c,0,0);
                uStack_64 = *(undefined4 *)(iVar4 + 0x20);
                uStack_60 = *(undefined4 *)(iVar4 + 0x24);
                uStack_5c = *(undefined4 *)(iVar4 + 0x28);
                uStack_68 = uStack_34;
                uStack_58 = 0;
                System.DateTime::op_Subtraction(auStack_44,0,uStack_3c,uStack_38);
                uStack_30 = auStack_44[0];
                dVar18 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
                puVar2 = PTR_DAT_0127cb14;
                if ((float)dVar18 <= 1.0) {
                  return;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar11 = GameApp::GetInstance(0,0);
                uVar10 = *(undefined4 *)(iVar4 + 0x2c);
                dVar18 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
                if (iVar11 != 0) {
                  uVar17 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
                  *(float *)(iVar11 + 0x24) = (float)uVar17 / (float)dVar18;
                  iVar11 = GameApp::GetInstance(0,0);
                  uVar10 = *(undefined4 *)(iVar4 + 0x30);
                  dVar18 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
                  if (iVar11 != 0) {
                    uVar17 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
                    *(float *)(iVar11 + 0x28) = (float)uVar17 / (float)dVar18;
                    iVar11 = GameApp::GetInstance(0,0);
                    if (iVar11 != 0) {
                      if (fRam001a2944 < *(float *)(iVar11 + 0x24)) {
                        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar11 = GameApp::GetInstance(0,0);
                        if (iVar11 == 0) goto LAB_001a293e;
                        uStack_48 = *(undefined4 *)(iVar11 + 0x24);
                        uVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_48);
                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        uVar10 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar10,0);
                        UnityEngine.Debug::Log(0,uVar10,0);
                      }
                      *(undefined8 *)(iVar4 + 0x2c) = 0;
                      iVar11 = *(int *)puVar1;
                      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      System.DateTime::get_Now(&uStack_54,0,0);
                      *(undefined4 *)(iVar4 + 0x28) = uStack_4c;
                      *(undefined8 *)(iVar4 + 0x20) = uStack_54;
                      return;
                    }
                  }
                }
              }
            }
LAB_001a293e:
            func_0x00e899f0();
            iVar11 = -extraout_r1;
            uStack_6c = 0x1a2943;
            puStack_70 = auStack_44 + 0xf;
            if (cRam0141dd28 == '\0') {
              uVar10 = func_0x00e8e7f8(0x2f2);
              *(undefined4 *)PTR_DAT_0127e81c = uVar10;
              cRam0141dd28 = '\x01';
            }
            if (*(int *)(iVar11 + 0x18) != 0) {
              if (*(char *)(*(int *)(iVar11 + 0x18) + 0x2c) == '\0') {
                return;
              }
              if (*(int *)(iVar11 + 0x38) != 0) {
                uVar13 = SendPacketCache::isEmpty();
                bVar16 = uVar13 != 0;
                if (!bVar16) {
                  uVar13 = (uint)*(byte *)(iVar11 + 0x40);
                }
                if (bVar16 || uVar13 != 0) {
                  return;
                }
                if (*(int *)(iVar11 + 0x38) != 0) {
                  uVar10 = SendPacketCache::SendPacket();
                  iVar12 = func_0x001a2a3c(uVar10,*(undefined4 *)PTR_DAT_0127e81c);
                  cVar3 = cRam0141dd74;
                  iStack_118 = *(int *)(iVar11 + 0x18);
                  if (iStack_118 != 0) {
                    ppuStack_e4 = &puStack_70;
                    puStack_dc = (undefined1 *)&uStack_140;
                    iStack_e8 = _DAT_001a2e64 + 0x1a2bba;
                    puStack_ec = PTR____gxx_personality_sj0_0127c070;
                    iStack_e0 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
                    __Unwind_SjLj_Register(auStack_104);
                    if (cVar3 == '\0') {
                      uStack_100 = 0xffffffff;
                      uVar10 = func_0x00e8e7f8(0x305);
                      *(undefined4 *)PTR_DAT_0127e778 = uVar10;
                      uStack_100 = 0xffffffff;
                      uVar10 = func_0x00e8e7f8(0x79);
                      *(undefined4 *)PTR_DAT_0127c6cc = uVar10;
                      uStack_100 = 0xffffffff;
                      uVar10 = func_0x00e8e7f8(1);
                      *(undefined4 *)PTR_DAT_0127c380 = uVar10;
                      uStack_100 = 0xffffffff;
                      uVar10 = func_0x00e8e864(0x1b9);
                      *(undefined4 *)PTR_DAT_0127e82c = uVar10;
                      uStack_100 = 0xffffffff;
                      uVar10 = func_0x00e8f1d0(0x42c);
                      cRam0141dd74 = '\x01';
                      *(undefined4 *)PTR_DAT_0127ea20 = uVar10;
                    }
                    if (iVar12 == 0) {
                      uStack_100 = 1;
                      func_0x00e899f0();
                    }
                    uStack_100 = 2;
                    iStack_11c = iVar12;
                    func_0x00e97d5c(&uStack_114,4,iVar12);
                    uStack_100 = 3;
                    iStack_120 = (*(code *)*puStack_110)(uStack_114);
                    iVar11 = *(int *)(iStack_118 + 0x30);
                    if (iVar11 == 0) {
                      uStack_100 = 4;
                      iVar11 = func_0x00e899f0();
                      iStack_120 = extraout_r2;
                    }
                    if (iStack_120 == 0) {
                      uStack_100 = 5;
                      iVar11 = func_0x00e899f0();
                      iStack_120 = extraout_r2_00;
                    }
                    iStack_128 = *(int *)(iVar11 + 0xc);
                    uStack_124 = *(undefined4 *)PTR_DAT_0127e82c;
                    uStack_100 = 6;
                    uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
                    uVar10 = uStack_124;
                    uStack_100 = 7;
                    uStack_124 = uVar8;
                    System.AsyncCallback::_ctor(uVar8,iStack_118,uVar10,0);
                    uVar10 = uStack_124;
                    iVar12 = *(int *)(iStack_118 + 0x30);
                    iVar11 = iStack_120;
                    if (iVar12 == 0) {
                      uStack_100 = 8;
                      func_0x00e899f0();
                      iVar11 = extraout_r1_00;
                      iVar12 = extraout_r2_01;
                    }
                    uVar17 = CONCAT44(iVar11,iStack_128);
                    if (iStack_128 == 0) {
                      uStack_100 = 9;
                      uVar17 = func_0x00e899f0();
                      iVar12 = extraout_r2_02;
                    }
                    iVar11 = (int)((ulonglong)uVar17 >> 0x20);
                    uStack_138 = *(undefined4 *)(iVar12 + 0xc);
                    uStack_100 = 10;
                    uStack_140 = 0;
                    uStack_13c = uVar10;
                    uStack_134 = 0;
                    System.Net.Sockets.Socket::BeginSend
                              ((int)uVar17,iVar11,0,*(undefined4 *)(iVar11 + 0xc));
                    uStack_100 = 0xb;
                    UnityEngine.Debug::Log(0,iStack_11c,0);
                    __Unwind_SjLj_Unregister(auStack_104);
                    return;
                  }
                }
              }
            }
            func_0x00e899f0();
            return;
          }
        }
      }
    }
  }
  else {
    fVar5 = (float)UnityEngine.Random::Range(0,0,0x3f800000,0);
    piVar7 = (int *)(iVar11 + 0x48);
    if (*piVar7 != 0) {
      fVar6 = (float)PlayerSkill::GetSkill(*piVar7,10);
      if (fVar6 <= fVar5) goto LAB_0007d284;
      Player::ShowDefent(iVar11);
      iVar4 = UnityEngine.Random::Range(0,0,100,0);
      piVar7 = (int *)AudioManager::GetInstance();
      iVar14 = *(int *)(iVar11 + 0xc);
      if (iVar14 != 0) {
        if (iVar4 < 0x32) {
          UnityEngine.Transform::get_position(&uStack_38,iVar14,0);
          if (piVar7 != (int *)0x0) {
            puVar15 = &uStack_38;
            puVar9 = (undefined4 *)PTR_DAT_0127d08c;
            goto LAB_0007d438;
          }
        }
        else {
          UnityEngine.Transform::get_position(auStack_44,iVar14,0);
          if (piVar7 != (int *)0x0) {
            puVar15 = auStack_44;
            puVar9 = (undefined4 *)PTR_DAT_0127d090;
LAB_0007d438:
            uStack_4c = puVar15[2];
            AudioManager::PlaySoundSingleAt(piVar7,*puVar9,*puVar15,puVar15[1]);
            piVar7 = (int *)PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar4 = GameApp::GetInstance(0,0);
            if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
              iVar11 = GameMode::IsMultiPlayer(iVar4,0);
              if (iVar11 != 1) {
                return;
              }
              iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc48);
              uStack_4c = 0;
              PlayerOnHitRequest::_ctor(iVar11,0,0,0);
              if (((*(byte *)(*piVar7 + 0xad) & 1) != 0) && (*(int *)(*piVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar4 = GameApp::GetInstance(0,0);
              if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
                NetworkManager::SendRequest(iVar4,iVar11,0);
                return;
              }
            }
          }
        }
      }
    }
  }
  do {
    func_0x00e899f0();
LAB_0007d3de:
  } while (*piVar7 == 0);
  fVar5 = (float)PlayerSkill::GetSkill(*piVar7,0x2e);
  if (0.0 < fVar5) {
    Player::AddTempBuff(iVar11,8,2);
  }
  if (cRam0141c584 == '\0') {
    uVar10 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar10;
    uVar10 = func_0x00e8e864(0x80000124);
    *(undefined4 *)PTR_DAT_0127ca80 = uVar10;
    uVar10 = func_0x00e8f1d0(0x172);
    *(undefined4 *)PTR_DAT_0127d088 = uVar10;
    uVar10 = func_0x00e8f1d0(0x171);
    *(undefined4 *)PTR_DAT_0127d084 = uVar10;
    cRam0141c584 = '\x01';
  }
  iVar4 = Player::InPlayingState(iVar11);
  if (iVar4 == 1) {
    iVar4 = *(int *)(iVar11 + 0x124) - iVar12;
    *(int *)(iVar11 + 0x124) = iVar4;
    iVar4 = UnityEngine.Mathf::Clamp(0,iVar4,0,*(undefined4 *)(iVar11 + 0x128));
    *(int *)(iVar11 + 0x124) = iVar4;
    if (iVar4 < 1) {
      func_0x00e97d5c(auStack_44 + 10,0x13,iVar11);
      (*(code *)*unaff_r10)(unaff_r8);
      puVar1 = PTR_DAT_0127cc68;
      iVar4 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      uVar10 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x10);
      func_0x00e97d5c(auStack_44 + 10,5,iVar11);
      (*(code *)*unaff_r10)(unaff_r8,uVar10);
    }
    else {
      iVar4 = AudioManager::GetInstance();
      if (iVar4 == 0) goto LAB_0007ce8c;
      AudioManager::PlaySound(iVar4,*(undefined4 *)PTR_DAT_0127d088);
    }
    iVar4 = UnityEngine.Camera::get_mainCamera(0,0);
    if ((iVar4 == 0) || (iVar4 = UnityEngine.Component::get_transform(iVar4,0), iVar4 == 0)) {
LAB_0007ce8c:
      uVar17 = func_0x00e899f0();
      iVar11 = (int)uVar17;
      iVar12 = *(int *)(iVar11 + 0x124) - (int)((ulonglong)uVar17 >> 0x20);
      *(int *)(iVar11 + 0x124) = iVar12;
      uStack_30 = 0;
      uVar10 = UnityEngine.Mathf::Clamp(0,iVar12,0,*(undefined4 *)(iVar11 + 0x128));
      *(undefined4 *)(iVar11 + 0x124) = uVar10;
      return;
    }
    iVar4 = UnityEngine.Transform::Find(iVar4,*(undefined4 *)PTR_DAT_0127d084,0);
    iVar14 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
    if (iVar14 == 1) {
      if ((iVar4 == 0) ||
         (iVar4 = UnityEngine.Component::GetComponent<GUILayer>
                            (iVar4,*(undefined4 *)PTR_DAT_0127ca80), iVar4 == 0)) goto LAB_0007ce8c;
      uVar17 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      ScreenBloodScript::NewBlood(iVar4,(int)uVar17,0);
    }
  }
  *(undefined1 *)(iVar11 + 300) = 0;
  return;
}



// void SatanMachineLaserScript__OnTriggerStay (SatanMachineLaserScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x130984

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void SatanMachineLaserScript::OnTriggerStay(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 *puVar15;
  undefined4 unaff_r8;
  undefined4 *unaff_r10;
  bool bVar16;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uVar17;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 unaff_d8;
  undefined4 *unaff_s20;
  double dVar18;
  undefined8 uVar19;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int iStack_128;
  undefined4 uStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  int iStack_e8;
  undefined4 **ppuStack_e4;
  int iStack_e0;
  undefined1 *puStack_dc;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 auStack_44 [2];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (cRam0141d3ac == '\0') {
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    cRam0141d3ac = '\x01';
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    return;
  }
  if ((param_2 == 0) || (iVar11 = UnityEngine.Component::get_gameObject(param_2,0), iVar11 == 0)) {
LAB_0013497c:
    func_0x00e899f0();
    return;
  }
  iVar11 = UnityEngine.GameObject::get_layer(iVar11,0);
  puVar1 = PTR_DAT_0127cc1c;
  iVar12 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)puVar1;
  }
  if (iVar11 != *(int *)(*(int *)(iVar12 + 0x50) + 0x14)) {
    return;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    return;
  }
  uVar10 = Player::GetTransform(*(int *)(param_1 + 0x18),0);
  iVar11 = UnityEngine.Object::op_Inequality(0,uVar10,0,0);
  if (iVar11 != 1) {
    return;
  }
  if (*(int *)(param_1 + 0x1c) == 0) goto LAB_0013497c;
  iVar11 = Timer::Ready(*(int *)(param_1 + 0x1c),0);
  if (iVar11 != 1) {
    return;
  }
  if (*(int *)(param_1 + 0x1c) == 0) goto LAB_0013497c;
  Timer::Do(*(int *)(param_1 + 0x1c),0);
  iVar11 = *(int *)(param_1 + 0x18);
  if (iVar11 == 0) goto LAB_0013497c;
  iVar12 = *(int *)(param_1 + 0x10);
  if (cRam0141c594 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd,iVar12,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x129);
    *(undefined4 *)PTR_DAT_0127cc48 = uVar10;
    uVar10 = func_0x00e8f1d0(0x173);
    *(undefined4 *)PTR_DAT_0127d08c = uVar10;
    uVar10 = func_0x00e8f1d0(0x174);
    *(undefined4 *)PTR_DAT_0127d090 = uVar10;
    cRam0141c594 = '\x01';
  }
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar11 + 0x38),0,0);
  if (iVar4 == 0) {
LAB_0007d284:
    piVar7 = (int *)(iVar11 + 0x48);
    if (*piVar7 != 0) {
      uVar10 = PlayerSkill::GetSkill(*piVar7,8);
      uVar8 = Player::GetDamageReduceItemAssist(iVar11);
      if (*(int *)(iVar11 + 0x48) != 0) {
        uVar19 = FloatVectorAdd(CONCAT44(uVar8,uVar8),0x3f8000003f800000,2);
        uVar17 = FloatVectorAdd(CONCAT44(uVar10,uVar10),0x3f8000003f800000,2);
        uVar17 = FloatVectorMult(uVar17,uVar19,2,0x20);
        uVar10 = PlayerSkill::GetSkill(*(int *)(iVar11 + 0x48),0x1c);
        uVar19 = FloatVectorAdd(CONCAT44(uVar10,uVar10),0x3f8000003f800000,2);
        uVar17 = FloatVectorMult(uVar17,uVar19,2,0x20);
        iVar4 = Player::IsPowerUp(iVar11,2);
        uVar10 = extraout_s0;
        if (iVar4 == 1) {
          uVar10 = _UNK_0007d4ec;
        }
        uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_s1,uVar10),2,0x20);
        iVar4 = Player::IsPowerUp(iVar11,3);
        uVar10 = extraout_s0_00;
        if (iVar4 == 1) {
          uVar10 = _UNK_0007d4f0;
        }
        uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_s1_00,uVar10),2,0x20);
        iVar4 = Player::IsPowerUp(iVar11,8);
        uVar19 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
        uVar10 = extraout_s0_01;
        if (iVar4 == 1) {
          uVar10 = _UNK_0007d4f4;
        }
        uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_s1_01,uVar10),2,0x20);
        uVar17 = FloatVectorMult(uVar19,uVar17,2,0x20);
        iVar4 = Player::InPlayingState(iVar11);
        puVar1 = PTR_DAT_0127cb14;
        if (iVar4 != 1) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
          uVar17 = FPToFixed(uVar17,0,0,3,0x20);
          iVar12 = (int)uVar17;
          iVar4 = GameMode::IsMultiPlayer(iVar4,0);
          if (iVar4 != 1) goto LAB_0007d3de;
          iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc48);
          uStack_4c = 0;
          PlayerOnHitRequest::_ctor(iVar11,(int)(short)uVar17,0,0);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
            iVar12 = *(int *)(iVar4 + 0x38);
            if (iVar12 == 0) {
              iVar12 = func_0x00e899f0(0,iVar11,0);
            }
            SendPacketCache::AddPacket(iVar12,iVar11);
            if (cRam0141dd30 == '\0') {
              uVar10 = func_0x00e8e7f8(0x2f2);
              *(undefined4 *)PTR_DAT_0127e81c = uVar10;
              uVar10 = func_0x00e8e7f8(10);
              *(undefined4 *)PTR_DAT_0127c1ec = uVar10;
              uVar10 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
              uVar10 = func_0x00e8e7f8(9);
              *(undefined4 *)PTR_DAT_0127c378 = uVar10;
              uVar10 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar10;
              uVar10 = func_0x00e8f1d0(0x427);
              cRam0141dd30 = '\x01';
              *(undefined4 *)PTR_DAT_0127ea0c = uVar10;
            }
            puVar1 = PTR_DAT_0127e81c;
            uStack_30 = 0;
            *(int *)(iVar4 + 0x2c) = *(int *)(iVar4 + 0x2c) + 1;
            iVar14 = *(int *)(iVar4 + 0x30);
            iVar12 = func_0x001a2a3c(iVar11,*(undefined4 *)puVar1);
            if (iVar12 != 0) {
              uVar10 = func_0x001a2a3c(iVar11,*(undefined4 *)puVar1);
              func_0x00e97d5c(auStack_44 + 7,4,uVar10);
              iVar11 = (*(code *)*unaff_s20)((int)((ulonglong)unaff_d8 >> 0x20));
              if (iVar11 != 0) {
                if (*(uint *)(iVar11 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                puVar1 = PTR_DAT_0127c1ec;
                *(uint *)(iVar4 + 0x30) = iVar14 + (uint)*(byte *)(iVar11 + 0x11) + 2;
                iVar11 = *(int *)puVar1;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&uStack_3c,0,0);
                uStack_64 = *(undefined4 *)(iVar4 + 0x20);
                uStack_60 = *(undefined4 *)(iVar4 + 0x24);
                uStack_5c = *(undefined4 *)(iVar4 + 0x28);
                uStack_68 = uStack_34;
                uStack_58 = 0;
                System.DateTime::op_Subtraction(auStack_44,0,uStack_3c,uStack_38);
                uStack_30 = auStack_44[0];
                dVar18 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
                puVar2 = PTR_DAT_0127cb14;
                if ((float)dVar18 <= 1.0) {
                  return;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar11 = GameApp::GetInstance(0,0);
                uVar10 = *(undefined4 *)(iVar4 + 0x2c);
                dVar18 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
                if (iVar11 != 0) {
                  uVar17 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
                  *(float *)(iVar11 + 0x24) = (float)uVar17 / (float)dVar18;
                  iVar11 = GameApp::GetInstance(0,0);
                  uVar10 = *(undefined4 *)(iVar4 + 0x30);
                  dVar18 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
                  if (iVar11 != 0) {
                    uVar17 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
                    *(float *)(iVar11 + 0x28) = (float)uVar17 / (float)dVar18;
                    iVar11 = GameApp::GetInstance(0,0);
                    if (iVar11 != 0) {
                      if (fRam001a2944 < *(float *)(iVar11 + 0x24)) {
                        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar11 = GameApp::GetInstance(0,0);
                        if (iVar11 == 0) goto LAB_001a293e;
                        uStack_48 = *(undefined4 *)(iVar11 + 0x24);
                        uVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_48);
                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        uVar10 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar10,0);
                        UnityEngine.Debug::Log(0,uVar10,0);
                      }
                      *(undefined8 *)(iVar4 + 0x2c) = 0;
                      iVar11 = *(int *)puVar1;
                      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      System.DateTime::get_Now(&uStack_54,0,0);
                      *(undefined4 *)(iVar4 + 0x28) = uStack_4c;
                      *(undefined8 *)(iVar4 + 0x20) = uStack_54;
                      return;
                    }
                  }
                }
              }
            }
LAB_001a293e:
            func_0x00e899f0();
            iVar11 = -extraout_r1;
            uStack_6c = 0x1a2943;
            puStack_70 = auStack_44 + 0xf;
            if (cRam0141dd28 == '\0') {
              uVar10 = func_0x00e8e7f8(0x2f2);
              *(undefined4 *)PTR_DAT_0127e81c = uVar10;
              cRam0141dd28 = '\x01';
            }
            if (*(int *)(iVar11 + 0x18) != 0) {
              if (*(char *)(*(int *)(iVar11 + 0x18) + 0x2c) == '\0') {
                return;
              }
              if (*(int *)(iVar11 + 0x38) != 0) {
                uVar13 = SendPacketCache::isEmpty();
                bVar16 = uVar13 != 0;
                if (!bVar16) {
                  uVar13 = (uint)*(byte *)(iVar11 + 0x40);
                }
                if (bVar16 || uVar13 != 0) {
                  return;
                }
                if (*(int *)(iVar11 + 0x38) != 0) {
                  uVar10 = SendPacketCache::SendPacket();
                  iVar12 = func_0x001a2a3c(uVar10,*(undefined4 *)PTR_DAT_0127e81c);
                  cVar3 = cRam0141dd74;
                  iStack_118 = *(int *)(iVar11 + 0x18);
                  if (iStack_118 != 0) {
                    ppuStack_e4 = &puStack_70;
                    puStack_dc = (undefined1 *)&uStack_140;
                    iStack_e8 = _DAT_001a2e64 + 0x1a2bba;
                    puStack_ec = PTR____gxx_personality_sj0_0127c070;
                    iStack_e0 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
                    __Unwind_SjLj_Register(auStack_104);
                    if (cVar3 == '\0') {
                      uStack_100 = 0xffffffff;
                      uVar10 = func_0x00e8e7f8(0x305);
                      *(undefined4 *)PTR_DAT_0127e778 = uVar10;
                      uStack_100 = 0xffffffff;
                      uVar10 = func_0x00e8e7f8(0x79);
                      *(undefined4 *)PTR_DAT_0127c6cc = uVar10;
                      uStack_100 = 0xffffffff;
                      uVar10 = func_0x00e8e7f8(1);
                      *(undefined4 *)PTR_DAT_0127c380 = uVar10;
                      uStack_100 = 0xffffffff;
                      uVar10 = func_0x00e8e864(0x1b9);
                      *(undefined4 *)PTR_DAT_0127e82c = uVar10;
                      uStack_100 = 0xffffffff;
                      uVar10 = func_0x00e8f1d0(0x42c);
                      cRam0141dd74 = '\x01';
                      *(undefined4 *)PTR_DAT_0127ea20 = uVar10;
                    }
                    if (iVar12 == 0) {
                      uStack_100 = 1;
                      func_0x00e899f0();
                    }
                    uStack_100 = 2;
                    iStack_11c = iVar12;
                    func_0x00e97d5c(&uStack_114,4,iVar12);
                    uStack_100 = 3;
                    iStack_120 = (*(code *)*puStack_110)(uStack_114);
                    iVar11 = *(int *)(iStack_118 + 0x30);
                    if (iVar11 == 0) {
                      uStack_100 = 4;
                      iVar11 = func_0x00e899f0();
                      iStack_120 = extraout_r2;
                    }
                    if (iStack_120 == 0) {
                      uStack_100 = 5;
                      iVar11 = func_0x00e899f0();
                      iStack_120 = extraout_r2_00;
                    }
                    iStack_128 = *(int *)(iVar11 + 0xc);
                    uStack_124 = *(undefined4 *)PTR_DAT_0127e82c;
                    uStack_100 = 6;
                    uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
                    uVar10 = uStack_124;
                    uStack_100 = 7;
                    uStack_124 = uVar8;
                    System.AsyncCallback::_ctor(uVar8,iStack_118,uVar10,0);
                    uVar10 = uStack_124;
                    iVar12 = *(int *)(iStack_118 + 0x30);
                    iVar11 = iStack_120;
                    if (iVar12 == 0) {
                      uStack_100 = 8;
                      func_0x00e899f0();
                      iVar11 = extraout_r1_00;
                      iVar12 = extraout_r2_01;
                    }
                    uVar17 = CONCAT44(iVar11,iStack_128);
                    if (iStack_128 == 0) {
                      uStack_100 = 9;
                      uVar17 = func_0x00e899f0();
                      iVar12 = extraout_r2_02;
                    }
                    iVar11 = (int)((ulonglong)uVar17 >> 0x20);
                    uStack_138 = *(undefined4 *)(iVar12 + 0xc);
                    uStack_100 = 10;
                    uStack_140 = 0;
                    uStack_13c = uVar10;
                    uStack_134 = 0;
                    System.Net.Sockets.Socket::BeginSend
                              ((int)uVar17,iVar11,0,*(undefined4 *)(iVar11 + 0xc));
                    uStack_100 = 0xb;
                    UnityEngine.Debug::Log(0,iStack_11c,0);
                    __Unwind_SjLj_Unregister(auStack_104);
                    return;
                  }
                }
              }
            }
            func_0x00e899f0();
            return;
          }
        }
      }
    }
  }
  else {
    fVar5 = (float)UnityEngine.Random::Range(0,0,0x3f800000,0);
    piVar7 = (int *)(iVar11 + 0x48);
    if (*piVar7 != 0) {
      fVar6 = (float)PlayerSkill::GetSkill(*piVar7,10);
      if (fVar6 <= fVar5) goto LAB_0007d284;
      Player::ShowDefent(iVar11);
      iVar4 = UnityEngine.Random::Range(0,0,100,0);
      piVar7 = (int *)AudioManager::GetInstance();
      iVar14 = *(int *)(iVar11 + 0xc);
      if (iVar14 != 0) {
        if (iVar4 < 0x32) {
          UnityEngine.Transform::get_position(&uStack_38,iVar14,0);
          if (piVar7 != (int *)0x0) {
            puVar15 = &uStack_38;
            puVar9 = (undefined4 *)PTR_DAT_0127d08c;
            goto LAB_0007d438;
          }
        }
        else {
          UnityEngine.Transform::get_position(auStack_44,iVar14,0);
          if (piVar7 != (int *)0x0) {
            puVar15 = auStack_44;
            puVar9 = (undefined4 *)PTR_DAT_0127d090;
LAB_0007d438:
            uStack_4c = puVar15[2];
            AudioManager::PlaySoundSingleAt(piVar7,*puVar9,*puVar15,puVar15[1]);
            piVar7 = (int *)PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar4 = GameApp::GetInstance(0,0);
            if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
              iVar11 = GameMode::IsMultiPlayer(iVar4,0);
              if (iVar11 != 1) {
                return;
              }
              iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc48);
              uStack_4c = 0;
              PlayerOnHitRequest::_ctor(iVar11,0,0,0);
              if (((*(byte *)(*piVar7 + 0xad) & 1) != 0) && (*(int *)(*piVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar4 = GameApp::GetInstance(0,0);
              if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
                NetworkManager::SendRequest(iVar4,iVar11,0);
                return;
              }
            }
          }
        }
      }
    }
  }
  do {
    func_0x00e899f0();
LAB_0007d3de:
  } while (*piVar7 == 0);
  fVar5 = (float)PlayerSkill::GetSkill(*piVar7,0x2e);
  if (0.0 < fVar5) {
    Player::AddTempBuff(iVar11,8,2);
  }
  if (cRam0141c584 == '\0') {
    uVar10 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar10;
    uVar10 = func_0x00e8e864(0x80000124);
    *(undefined4 *)PTR_DAT_0127ca80 = uVar10;
    uVar10 = func_0x00e8f1d0(0x172);
    *(undefined4 *)PTR_DAT_0127d088 = uVar10;
    uVar10 = func_0x00e8f1d0(0x171);
    *(undefined4 *)PTR_DAT_0127d084 = uVar10;
    cRam0141c584 = '\x01';
  }
  iVar4 = Player::InPlayingState(iVar11);
  if (iVar4 == 1) {
    iVar4 = *(int *)(iVar11 + 0x124) - iVar12;
    *(int *)(iVar11 + 0x124) = iVar4;
    iVar4 = UnityEngine.Mathf::Clamp(0,iVar4,0,*(undefined4 *)(iVar11 + 0x128));
    *(int *)(iVar11 + 0x124) = iVar4;
    if (iVar4 < 1) {
      func_0x00e97d5c(auStack_44 + 10,0x13,iVar11);
      (*(code *)*unaff_r10)(unaff_r8);
      puVar1 = PTR_DAT_0127cc68;
      iVar4 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      uVar10 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x10);
      func_0x00e97d5c(auStack_44 + 10,5,iVar11);
      (*(code *)*unaff_r10)(unaff_r8,uVar10);
    }
    else {
      iVar4 = AudioManager::GetInstance();
      if (iVar4 == 0) goto LAB_0007ce8c;
      AudioManager::PlaySound(iVar4,*(undefined4 *)PTR_DAT_0127d088);
    }
    iVar4 = UnityEngine.Camera::get_mainCamera(0,0);
    if ((iVar4 == 0) || (iVar4 = UnityEngine.Component::get_transform(iVar4,0), iVar4 == 0)) {
LAB_0007ce8c:
      uVar17 = func_0x00e899f0();
      iVar11 = (int)uVar17;
      iVar12 = *(int *)(iVar11 + 0x124) - (int)((ulonglong)uVar17 >> 0x20);
      *(int *)(iVar11 + 0x124) = iVar12;
      uStack_30 = 0;
      uVar10 = UnityEngine.Mathf::Clamp(0,iVar12,0,*(undefined4 *)(iVar11 + 0x128));
      *(undefined4 *)(iVar11 + 0x124) = uVar10;
      return;
    }
    iVar4 = UnityEngine.Transform::Find(iVar4,*(undefined4 *)PTR_DAT_0127d084,0);
    iVar14 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
    if (iVar14 == 1) {
      if ((iVar4 == 0) ||
         (iVar4 = UnityEngine.Component::GetComponent<GUILayer>
                            (iVar4,*(undefined4 *)PTR_DAT_0127ca80), iVar4 == 0)) goto LAB_0007ce8c;
      uVar17 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      ScreenBloodScript::NewBlood(iVar4,(int)uVar17,0);
    }
  }
  *(undefined1 *)(iVar11 + 300) = 0;
  return;
}



