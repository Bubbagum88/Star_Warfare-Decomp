// VIPVersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void VIPVersusHUDBattle___ctor (VIPVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b73c

int VIPVersusHUDBattle::_ctor(int param_1)

{
  int iVar1;
  
  if (cRam0141e9e8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar1;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  *(undefined4 *)(param_1 + 0xc) = **(undefined4 **)(iVar1 + 0x50);
  return param_1;
}



// void VIPVersusHUDBattle__OnCreate (VIPVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d420

void VIPVersusHUDBattle::OnCreate(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  
  if (cRam0141e8fc == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate(param_1);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 != 0) {
    uVar1 = GameApp::GetGameWorld(iVar2,0);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    iVar3 = *(int *)(param_1 + 0x18);
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 0x60);
    }
    if (iVar3 != 0 && iVar2 != 0) {
      UnityEngine.GameObject::SetActive(iVar2,1,0);
      iVar3 = *(int *)(param_1 + 0x18);
      iVar2 = 0;
      if (iVar3 != 0) {
        iVar2 = *(int *)(iVar3 + 100);
      }
      if (iVar3 != 0 && iVar2 != 0) {
        UnityEngine.GameObject::SetActive(iVar2,1,0);
        iVar3 = *(int *)(param_1 + 0x18);
        iVar2 = 0;
        if (iVar3 != 0) {
          iVar2 = *(int *)(iVar3 + 0x84);
        }
        if (iVar3 != 0 && iVar2 != 0) {
          UnityEngine.GameObject::SetActive(iVar2,1,0);
          iVar2 = UserStateUI::GetInstance(0,0);
          if (iVar2 != 0) {
            UserStateUI::SetTimerType(iVar2,3,1,0);
            iVar3 = *(int *)(param_1 + 0x18);
            iVar2 = 0;
            if (iVar3 != 0) {
              iVar2 = *(int *)(iVar3 + 0x88);
            }
            if (iVar3 != 0 && iVar2 != 0) {
              UnityEngine.GameObject::SetActive(iVar2,1,0);
              iVar3 = *(int *)(param_1 + 0x18);
              iVar2 = 0;
              if (iVar3 != 0) {
                iVar2 = *(int *)(iVar3 + 0x34);
              }
              if (iVar3 != 0 && iVar2 != 0) {
                UIGrid::Reposition(iVar2,0);
                iVar2 = UserStateUI::GetInstance(0,0);
                if ((*(int *)(param_1 + 0x10) != 0) &&
                   (uVar1 = Player::get_Team(*(int *)(param_1 + 0x10),0), iVar2 != 0)) {
                  *(undefined4 *)(iVar2 + 0x60) = uVar1;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  VersusHUDBattle::OnUpdate();
  if (*(int *)(iVar2 + 0x18) == 0) {
    func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer();
  VersusHUDBattle::UpdateBattleInformation();
  if (cRam0141e900 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if (((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) &&
     (iVar3 = GameWorld::get_VIPClock(iVar3,0), iVar3 != 0)) {
    iVar3 = VSClock::GetCurrentTimeSeconds(iVar3,0);
    iVar2 = *(int *)(iVar2 + 0x20);
    if (iVar2 != 0) {
      uVar1 = GameWorld::get_VIPInPlayerID(iVar2,0);
      iVar2 = GameWorld::GetPlayerByUserID(iVar2,uVar1,0);
      if (iVar2 == 0) {
        fVar8 = 0.0;
        uVar1 = 0xffffffff;
        iVar3 = -1;
      }
      else {
        uVar1 = Player::get_Team(iVar2,0);
        uVar4 = Player::get_Hp(iVar2,0);
        uVar5 = Player::get_MaxHp(iVar2,0);
        iVar3 = 0x32 - iVar3;
        uVar6 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        uVar7 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        fVar8 = (float)uVar6 / (float)uVar7;
      }
      iVar2 = UserStateUI::GetInstance(0,0);
      if (iVar2 != 0) {
        UserStateUI::UpdateTimerInfo(iVar2,uVar1,iVar3,fVar8);
        return;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  GameSubUI::OnDestroy(iVar2,0);
  *(undefined8 *)(iVar2 + 0x10) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x20) = 0;
  return;
}



// void VIPVersusHUDBattle__OnUpdate (VIPVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d52c

void VIPVersusHUDBattle::OnUpdate(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  
  VersusHUDBattle::OnUpdate();
  if (*(int *)(param_1 + 0x18) == 0) {
    func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer();
  VersusHUDBattle::UpdateBattleInformation();
  if (cRam0141e900 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = GameApp::GetInstance(0,0);
  if (((iVar1 != 0) && (iVar1 = GameApp::GetGameWorld(iVar1,0), iVar1 != 0)) &&
     (iVar1 = GameWorld::get_VIPClock(iVar1,0), iVar1 != 0)) {
    iVar1 = VSClock::GetCurrentTimeSeconds(iVar1,0);
    iVar5 = *(int *)(param_1 + 0x20);
    if (iVar5 != 0) {
      uVar2 = GameWorld::get_VIPInPlayerID(iVar5,0);
      iVar5 = GameWorld::GetPlayerByUserID(iVar5,uVar2,0);
      if (iVar5 == 0) {
        fVar8 = 0.0;
        uVar2 = 0xffffffff;
        iVar1 = -1;
      }
      else {
        uVar2 = Player::get_Team(iVar5,0);
        uVar3 = Player::get_Hp(iVar5,0);
        uVar4 = Player::get_MaxHp(iVar5,0);
        iVar1 = 0x32 - iVar1;
        uVar6 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
        uVar7 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        fVar8 = (float)uVar6 / (float)uVar7;
      }
      iVar5 = UserStateUI::GetInstance(0,0);
      if (iVar5 != 0) {
        UserStateUI::UpdateTimerInfo(iVar5,uVar2,iVar1,fVar8,0);
        return;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  GameSubUI::OnDestroy(iVar1,0);
  *(undefined8 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  return;
}



// void VIPVersusHUDBattle__UpdateWinTime (VIPVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d554

void VIPVersusHUDBattle::UpdateWinTime(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  
  if (cRam0141e900 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = GameApp::GetInstance(0,0);
  if (((iVar1 != 0) && (iVar1 = GameApp::GetGameWorld(iVar1,0), iVar1 != 0)) &&
     (iVar1 = GameWorld::get_VIPClock(iVar1,0), iVar1 != 0)) {
    iVar1 = VSClock::GetCurrentTimeSeconds(iVar1,0);
    iVar5 = *(int *)(param_1 + 0x20);
    if (iVar5 != 0) {
      uVar2 = GameWorld::get_VIPInPlayerID(iVar5,0);
      iVar5 = GameWorld::GetPlayerByUserID(iVar5,uVar2,0);
      if (iVar5 == 0) {
        fVar8 = 0.0;
        uVar2 = 0xffffffff;
        iVar1 = -1;
      }
      else {
        uVar2 = Player::get_Team(iVar5,0);
        uVar3 = Player::get_Hp(iVar5,0);
        uVar4 = Player::get_MaxHp(iVar5,0);
        iVar1 = 0x32 - iVar1;
        uVar6 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
        uVar7 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        fVar8 = (float)uVar6 / (float)uVar7;
      }
      iVar5 = UserStateUI::GetInstance(0,0);
      if (iVar5 != 0) {
        UserStateUI::UpdateTimerInfo(iVar5,uVar2,iVar1,fVar8,0);
        return;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  GameSubUI::OnDestroy(iVar1,0);
  *(undefined8 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  return;
}



// void VIPVersusHUDBattle__OnDestroy (VIPVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d664

void VIPVersusHUDBattle::OnDestroy(int param_1)

{
  GameSubUI::OnDestroy(param_1,0);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}



// void VIPVersusHUDBattle__DoAutoBalance (VIPVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d680

int VIPVersusHUDBattle::DoAutoBalance(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  code *pcVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  int extraout_r1_11;
  int extraout_r1_12;
  int extraout_r1_13;
  int extraout_r1_14;
  int extraout_r1_15;
  int extraout_r1_16;
  int extraout_r1_17;
  int extraout_r1_18;
  int extraout_r1_19;
  int extraout_r1_20;
  int extraout_r1_21;
  int extraout_r1_22;
  int extraout_r1_23;
  undefined *extraout_r1_24;
  undefined *puVar12;
  int iVar13;
  code *pcVar14;
  code *pcVar15;
  undefined4 *******pppppppuVar16;
  code *unaff_r8;
  code *unaff_r10;
  code **ppcVar17;
  code *pcVar18;
  code *pcVar19;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar20;
  ulonglong uVar21;
  code *pcStack_138;
  undefined4 *******pppppppuStack_134;
  undefined4 uStack_130;
  undefined4 *******pppppppuStack_12c;
  undefined4 uStack_128;
  code *pcStack_124;
  code *pcStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined4 uStack_114;
  uint uStack_110;
  undefined4 uStack_10c;
  code *pcStack_108;
  code *pcStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  code *pcStack_e0;
  code *pcStack_dc;
  code *pcStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  code *pcStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  code *pcStack_a4;
  undefined1 auStack_a0 [4];
  undefined4 uStack_9c;
  undefined4 auStack_98 [2];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  code *pcStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  code *pcStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  code *pcStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  code *pcStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  iVar6 = UserStateUI::GetInstance(0,0);
  if ((*(int *)(param_1 + 0x10) != 0) &&
     (uVar7 = Player::get_Team(*(int *)(param_1 + 0x10),0), iVar6 != 0)) {
    UserStateUI::SetTeam(iVar6,uVar7,0);
    iVar6 = UserStateUI::GetInstance(0,0);
    if ((*(int *)(param_1 + 0x10) != 0) &&
       (uVar7 = Player::GetSeatID(*(int *)(param_1 + 0x10),0), iVar6 != 0)) {
      UserStateUI::SetPlayerSeatID(iVar6,uVar7,0);
      iVar8 = *(int *)(param_1 + 0x18);
      iVar6 = 0;
      if (iVar8 != 0) {
        iVar6 = *(int *)(iVar8 + 0xa0);
      }
      if (iVar8 != 0 && iVar6 != 0) goto StateWaitVSRebirth_DoAutoBalance;
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_14 = 0x2316e3;
  uStack_20 = 0;
  iVar8 = *(int *)(iVar6 + 0x18);
  if (iVar8 != 0) {
    iVar6 = *(int *)(iVar6 + 0x10);
  }
  iStack_1c = param_1;
  iStack_18 = (int)register0x00000054 + -8;
  if (iVar8 != 0 && iVar6 != 0) {
    iVar13 = *(int *)(iVar8 + 0xa0);
    uStack_20 = Player::GetVSRebirthRemainingTime(iVar6,0);
    iVar6 = System.Int32::ToString(&uStack_20,0);
    iVar8 = iVar6;
    if (iVar13 != 0) {
      iVar6 = StateWaitVSRebirth::SetCountdownValue(iVar13,iVar6,0);
      return iVar6;
    }
  }
  pcVar9 = (code *)func_0x00e899f0(iVar6,iVar8);
  pcVar14 = (code *)0x141e90c;
  if (cRam0141e90c == '\0') {
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    cRam0141e90c = '\x01';
  }
  uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pcStack_84 = *(code **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_64 = 0;
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_44 = 0;
  uStack_54 = 0;
  uStack_80 = 0;
  uStack_90 = 0;
  uStack_7c = uStack_8c;
  uStack_78 = uStack_88;
  pcStack_74 = pcStack_84;
  uStack_70 = uStack_8c;
  uStack_6c = uStack_88;
  pcStack_68 = pcStack_84;
  uStack_60 = uStack_8c;
  uStack_5c = uStack_88;
  pcStack_58 = pcStack_84;
  iVar6 = UnityEngine.Time::get_time(0,0);
  uVar20 = FloatVectorSub(CONCAT44(iVar6,iVar6),CONCAT44(extraout_s3,*(int *)(pcVar9 + 0x1c)),2,0x20
                         );
  if ((float)uVar20 <= fRam00231b50) {
    return iVar6;
  }
  iVar6 = UnityEngine.Time::get_time(0,0);
  *(int *)(pcVar9 + 0x1c) = iVar6;
  iVar6 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar6 != 0) {
    pcStack_108 = pcVar9;
    unaff_r10 = (code *)UnityEngine.Component::get_transform(iVar6,0);
    iVar8 = UnityEngine.Camera::get_mainCamera(0,0);
    if ((iVar8 != 0) &&
       (pcVar9 = (code *)UnityEngine.Component::GetComponent<GUILayer>
                                   (iVar8,*(undefined4 *)PTR_DAT_0127ca88), pcVar9 != (code *)0x0))
    {
      unaff_r8 = (code *)0x0;
      ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_98,pcVar9,0);
      pcVar14 = (code *)UnityEngine.Screen::get_height(0,0);
      ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_a0,pcVar9,0);
      uVar20 = FixedToFP(CONCAT44(pcVar14,pcVar14),0,0,0,0x20);
      uStack_a8 = 0;
      uStack_ac = 0;
      uVar20 = FloatVectorSub(uVar20,CONCAT44(extraout_s1,uStack_9c),2,0x20);
      pcStack_a4 = (code *)0x0;
      pcStack_124 = (code *)0x0;
      UnityEngine.Vector3::_ctor(&uStack_ac,auStack_98[0],(int)uVar20,0x3dcccccd);
      pcStack_124 = pcStack_a4;
      pcStack_120 = (code *)0x0;
      UnityEngine.Camera::ScreenToWorldPoint(&uStack_b8,iVar6,uStack_ac,uStack_a8);
      if (unaff_r10 != (code *)0x0) {
        UnityEngine.Transform::get_position(&uStack_c4,unaff_r10,0);
        pcStack_124 = pcStack_b0;
        pcStack_120 = (code *)uStack_c4;
        uStack_11c = uStack_c0;
        puStack_118 = (undefined4 *)uStack_bc;
        uStack_114 = 0;
        UnityEngine.Vector3::op_Subtraction(&uStack_d0,0,uStack_b8,uStack_b4);
        uStack_44 = uStack_c8;
        uStack_4c = uStack_d0;
        UnityEngine.Vector3::get_normalized(&pcStack_dc,&uStack_4c,0);
        UnityEngine.Transform::get_position(&uStack_e8,unaff_r10,0);
        pcStack_124 = pcStack_d8;
        pcStack_120 = (code *)uStack_d4;
        uStack_11c = 0;
        UnityEngine.Vector3::op_Multiply(&uStack_f4,0,0x3fe66666,pcStack_dc);
        pcStack_124 = pcStack_e0;
        pcStack_120 = (code *)uStack_f4;
        uStack_11c = uStack_f0;
        puStack_118 = (undefined4 *)uStack_ec;
        uStack_114 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_100,0,uStack_e8,uStack_e4);
        pcStack_124 = pcStack_dc;
        pcStack_120 = pcStack_d8;
        uStack_11c = uStack_d4;
        puStack_118 = (undefined4 *)0x0;
        UnityEngine.Ray::_ctor(&uStack_64,uStack_100,uStack_fc,uStack_f8);
        uVar5 = uStack_50;
        uVar4 = uStack_54;
        unaff_r8 = pcStack_58;
        uVar3 = uStack_5c;
        uVar11 = uStack_60;
        uVar7 = uStack_64;
        pcStack_104 = (code *)PTR_DAT_0127cc1c;
        iVar6 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c(iVar6,0,uStack_60,uStack_5c);
          iVar6 = *(int *)pcStack_104;
        }
        iVar6 = *(int *)(iVar6 + 0x50);
        uStack_114 = 0x447a0000;
        puStack_118 = &uStack_90;
        pcVar9 = (code *)0x1;
        pcStack_124 = unaff_r8;
        pcStack_120 = (code *)uVar4;
        uStack_11c = uVar5;
        pcVar14 = (code *)(1 << (*(uint *)(iVar6 + 8) & 0x1f) |
                          1 << (*(uint *)(iVar6 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar6 + 4) & 0x1f)
                          );
        unaff_r10 = (code *)0x0;
        uStack_10c = 0;
        uStack_110 = 1 << (*(uint *)(iVar6 + 0x40) & 0x1f) |
                     1 << (*(uint *)(iVar6 + 0x24) & 0x1f) | (uint)pcVar14;
        iVar6 = UnityEngine.Physics::Raycast(0,uVar7,uVar11,uVar3);
        if (iVar6 != 1) {
LAB_00231ab6:
          unaff_r10 = (code *)0x0;
          pcVar14 = (code *)0x0;
          goto LAB_00231aee;
        }
        iVar6 = UnityEngine.RaycastHit::get_collider(&uStack_90,0);
        if ((iVar6 != 0) &&
           (iVar6 = UnityEngine.Component::get_gameObject(iVar6,0), unaff_r8 = pcStack_104,
           iVar6 != 0)) {
          pcVar14 = (code *)UnityEngine.GameObject::get_layer(iVar6,0);
          iVar6 = *(int *)unaff_r8;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)unaff_r8;
          }
          pcVar9 = *(code **)(*(int *)(iVar6 + 0x50) + 0x24);
          iVar6 = UnityEngine.RaycastHit::get_collider(&uStack_90,0);
          if ((iVar6 != 0) && (iVar6 = UnityEngine.Component::get_gameObject(iVar6,0), iVar6 != 0))
          {
            if (pcVar14 == pcVar9) {
              uVar7 = UnityEngine.Object::get_name(iVar6,0);
              pcVar14 = (code *)System.Int32::Parse(0,uVar7,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = GameApp::GetInstance(0,0);
              if ((iVar6 == 0) || (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 == 0))
              goto LAB_00231b4c;
              pcVar9 = (code *)GameWorld::GetRemotePlayerByUserID(iVar6,pcVar14,0);
              if ((pcVar9 == (code *)0x0) || (iVar6 = Player::InPlayingState(pcVar9,0), iVar6 != 1))
              goto LAB_00231ab6;
              uVar10 = Player::IsSameTeam(pcVar9,*(int *)(pcStack_108 + 0x10),0);
              if (uVar10 != 0) {
                pcVar9 = (code *)0x0;
              }
              pcVar14 = (code *)(uVar10 ^ 1);
              unaff_r10 = pcVar9;
            }
            else {
              unaff_r10 = (code *)0x0;
              iVar6 = UnityEngine.GameObject::get_layer(iVar6,0);
              iVar8 = *(int *)unaff_r8;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)unaff_r8;
              }
              pcVar14 = (code *)0x0;
              if (iVar6 == *(int *)(*(int *)(iVar8 + 0x50) + 0x40)) {
                pcVar14 = (code *)0x1;
              }
            }
LAB_00231aee:
            iVar6 = UserStateUI::GetInstance(0,0);
            if (iVar6 != 0) {
              UserStateUI::SetAim(iVar6,pcVar14,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = GameApp::GetInstance(0,0);
              if (((iVar6 != 0) && (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 != 0)) &&
                 (iVar6 = GameWorld::GetPlayer(iVar6,0), iVar6 != 0)) {
                iVar6 = LocalPlayer::SetAimPlayer(iVar6,unaff_r10,0);
                return iVar6;
              }
            }
          }
        }
      }
    }
  }
LAB_00231b4c:
  func_0x00e899f0();
  pppppppuVar16 = *(undefined4 ********)(pcVar14 + 0x10);
  pcVar19 = pcVar14 + 0x14;
  pcVar15 = (code *)(*(int *)(pcVar14 + 0xc) + -0x4c);
  uStack_128 = 0x231b51;
  iVar6 = *(int *)(*(int *)pcVar14 + 0x18);
  uVar10 = 0;
  if (iVar6 != 0) {
    uVar10 = *(uint *)(iVar6 + 0xa0);
  }
  pppppppuStack_12c = pppppppuVar16;
  if (iVar6 == 0 || uVar10 == 0) {
    iVar6 = func_0x00e899f0(uVar10,extraout_r1,*(int *)(pcVar14 + 4),*(int *)(pcVar14 + 8));
    uStack_130 = 0x231b75;
    iVar6 = *(int *)(iVar6 + 0x18);
    pcVar14 = (code *)0x0;
    if (iVar6 != 0) {
      pcVar14 = *(code **)(iVar6 + 0xa0);
    }
    pppppppuStack_134 = &pppppppuStack_12c;
    if (iVar6 == 0 || pcVar14 == (code *)0x0) {
      iVar6 = func_0x00e899f0();
      pcStack_138 = VersusHUDBattle::OnVSRebirth + 1;
      iVar8 = *(int *)(iVar6 + 0x18);
      iVar6 = 0;
      if (iVar8 != 0) {
        iVar6 = *(int *)(iVar8 + 0xa0);
      }
      if (iVar8 == 0 || iVar6 == 0) {
        iVar6 = func_0x00e899f0();
        GameSubUI::OnHide(iVar6,0);
        iVar8 = *(int *)(iVar6 + 0x18);
        iVar6 = 0;
        if (iVar8 != 0) {
          iVar6 = *(int *)(iVar8 + 0xa0);
        }
        if (iVar8 != 0 && iVar6 != 0) {
          StateWaitVSRebirth::Hide(iVar6,0);
          uVar10 = UserStateUI::GetInstance(0,0);
          if (uVar10 != 0) {
            uVar21 = (ulonglong)uVar10;
            goto UserStateUI_SetUsedRiviveTimes;
          }
        }
        uVar7 = func_0x00e899f0();
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar6 = (*pcRam014249f4)(uVar7);
        return iVar6;
      }
      pcStack_138 = VersusHUDBattle::OnVSRebirth + 1;
      if (*(char *)(iVar6 + 0x40) == '\0') {
        return 0;
      }
      *(undefined1 *)(iVar6 + 0x40) = 0;
      uVar21 = 0;
      if (*(int *)(iVar6 + 0x3c) != 0) {
        uVar21 = UserState::GetMithril(*(int *)(iVar6 + 0x3c),0);
        if ((int)uVar21 < 1) {
          return (int)uVar21;
        }
        uVar21 = uVar21 & 0xffffffff00000000;
        if (*(int *)(iVar6 + 0x3c) != 0) {
          UserState::BuyWithMithril(*(int *)(iVar6 + 0x3c),1,0);
          iVar13 = UserStateUI::GetInstance();
          uVar21 = UserStateUI::GetInstance();
          iVar8 = (int)uVar21;
          if (iVar8 != 0) {
            if (iVar13 != 0) {
              *(int *)(iVar13 + 0x88) = *(int *)(iVar8 + 0x88) + 1;
              iVar8 = *(int *)(iVar6 + 0x3c);
            }
            uVar21 = CONCAT44((int)(uVar21 >> 0x20),iVar8);
            if (iVar13 != 0 && iVar8 != 0) {
              uVar21 = UserState::get_OperInfo(iVar8,0);
              iVar6 = (int)uVar21;
              uVar21 = uVar21 & 0xffffffff00000000;
              if (iVar6 != 0) {
                *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + 1;
                return iVar6;
              }
            }
          }
        }
      }
      uVar21 = func_0x00e899f0((int)uVar21,(int)(uVar21 >> 0x20));
UserStateUI_SetUsedRiviveTimes:
      *(int *)((int)uVar21 + 0x88) = (int)(uVar21 >> 0x20);
      return (int)uVar21;
    }
    uVar7 = 0;
    uStack_130 = 0x231b75;
    pppppppuVar16 = &pppppppuStack_134;
    ppcVar17 = &pcStack_138;
    pcVar14[0x41] = (code)0x0;
    pcStack_138 = pcVar19;
    if (*(int *)(pcVar14 + 0x14) != 0) {
      uVar20 = UnityEngine.Component::get_gameObject(*(int *)(pcVar14 + 0x14),0);
      uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
      if ((int)uVar20 != 0) {
        UnityEngine.GameObject::SetActive((int)uVar20,0,0);
        uVar7 = extraout_r1_00;
        if (*(int *)(pcVar14 + 0x18) != 0) {
          uVar20 = UnityEngine.Component::get_gameObject(*(int *)(pcVar14 + 0x18),0);
          uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
          if ((int)uVar20 != 0) {
            UnityEngine.GameObject::SetActive((int)uVar20,0,0);
            uVar7 = extraout_r1_01;
            if (*(int *)(pcVar14 + 0x1c) != 0) {
              uVar20 = UnityEngine.Component::get_gameObject(*(int *)(pcVar14 + 0x1c),0);
              uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
              if ((int)uVar20 != 0) {
                UnityEngine.GameObject::SetActive((int)uVar20,0,0);
                uVar7 = extraout_r1_02;
                if (*(int *)(pcVar14 + 0x20) != 0) {
                  uVar20 = UnityEngine.Component::get_gameObject(*(int *)(pcVar14 + 0x20),0);
                  uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
                  if ((int)uVar20 != 0) {
                    UnityEngine.GameObject::SetActive((int)uVar20,0,0);
                    uVar7 = extraout_r1_03;
                    if (*(int *)(pcVar14 + 0x24) != 0) {
                      uVar20 = UnityEngine.Component::get_gameObject(*(int *)(pcVar14 + 0x24),0);
                      uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
                      if ((int)uVar20 != 0) {
                        UnityEngine.GameObject::SetActive((int)uVar20,0,0);
                        uVar7 = extraout_r1_04;
                        if (*(int *)(pcVar14 + 0x28) != 0) {
                          uVar20 = UnityEngine.Component::get_gameObject(*(int *)(pcVar14 + 0x28),0)
                          ;
                          uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
                          if ((int)uVar20 != 0) {
                            UnityEngine.GameObject::SetActive((int)uVar20,0,0);
                            uVar7 = extraout_r1_05;
                            if (*(int *)(pcVar14 + 0x2c) != 0) {
                              uVar20 = UnityEngine.Component::get_gameObject
                                                 (*(int *)(pcVar14 + 0x2c),0);
                              uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
                              if ((int)uVar20 != 0) {
                                UnityEngine.GameObject::SetActive((int)uVar20,0,0);
                                uVar7 = extraout_r1_06;
                                if (*(int *)(pcVar14 + 0x30) != 0) {
                                  uVar20 = UnityEngine.Component::get_gameObject
                                                     (*(int *)(pcVar14 + 0x30),0);
                                  uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
                                  if ((int)uVar20 != 0) {
                                    UnityEngine.GameObject::SetActive((int)uVar20,0,0);
                                    uVar7 = extraout_r1_07;
                                    if (*(int *)(pcVar14 + 0x34) != 0) {
                                      uVar20 = UnityEngine.GameObject::get_gameObject
                                                         (*(int *)(pcVar14 + 0x34),0);
                                      uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
                                      if ((int)uVar20 != 0) {
                                        pcStack_138 = pcVar15;
                                        if (pcRam01423e94 == (code *)0x0) {
                                          pcRam01423e94 =
                                               (code *)func_0x00e8c184(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                        }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                        iVar6 = (*pcRam01423e94)((int)uVar20,0);
                                        return iVar6;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    pcVar18 = StateWaitVSRebirth::Show + 1;
    uVar21 = func_0x00e899f0(0,uVar7);
  }
  else {
    uVar21 = (ulonglong)uVar10;
    pcVar18 = (code *)0x231b51;
    ppcVar17 = &pcStack_124;
    pcVar14 = pcVar19;
  }
  iVar6 = (int)(uVar21 >> 0x20);
  iVar8 = (int)uVar21;
  ppcVar17[-1] = pcVar18;
  ppcVar17[-2] = (code *)pppppppuVar16;
  ppcVar17[-3] = pcVar9;
  ppcVar17[-4] = pcVar14;
  if (*(int *)(iVar8 + 0x14) != 0) {
    uVar20 = UnityEngine.Component::get_gameObject(*(int *)(iVar8 + 0x14),0);
    iVar6 = (int)((ulonglong)uVar20 >> 0x20);
    if ((int)uVar20 != 0) {
      UnityEngine.GameObject::SetActive((int)uVar20,1,0);
      iVar6 = extraout_r1_08;
      if (*(int *)(iVar8 + 0x18) != 0) {
        cVar2 = *(char *)(iVar8 + 0x41);
        uVar20 = UnityEngine.Component::get_gameObject(*(int *)(iVar8 + 0x18),0);
        iVar6 = (int)((ulonglong)uVar20 >> 0x20);
        iVar13 = (int)uVar20;
        if (iVar13 != 0) {
          if (cVar2 == '\0') {
            UnityEngine.GameObject::SetActive(iVar13,1,0);
            iVar6 = extraout_r1_10;
            if (*(int *)(iVar8 + 0x1c) != 0) {
              uVar20 = UnityEngine.Component::get_gameObject(*(int *)(iVar8 + 0x1c),0);
              iVar6 = (int)((ulonglong)uVar20 >> 0x20);
              iVar13 = (int)uVar20;
              if (iVar13 != 0) {
                uVar7 = 0;
                goto LAB_002382e2;
              }
            }
          }
          else {
            UnityEngine.GameObject::SetActive(iVar13,0,0);
            iVar6 = extraout_r1_09;
            if (*(int *)(iVar8 + 0x1c) != 0) {
              uVar20 = UnityEngine.Component::get_gameObject(*(int *)(iVar8 + 0x1c),0);
              iVar6 = (int)((ulonglong)uVar20 >> 0x20);
              iVar13 = (int)uVar20;
              if (iVar13 != 0) {
                uVar7 = 1;
LAB_002382e2:
                UnityEngine.GameObject::SetActive(iVar13,uVar7,0);
                iVar6 = extraout_r1_11;
                if (*(int *)(iVar8 + 0x2c) != 0) {
                  uVar20 = UnityEngine.Component::get_gameObject(*(int *)(iVar8 + 0x2c),0);
                  iVar6 = (int)((ulonglong)uVar20 >> 0x20);
                  if ((int)uVar20 != 0) {
                    UnityEngine.GameObject::SetActive((int)uVar20,1,0);
                    iVar6 = extraout_r1_12;
                    if (*(int *)(iVar8 + 0x3c) != 0) {
                      uVar20 = UserState::GetMithril(*(int *)(iVar8 + 0x3c),0);
                      iVar6 = (int)((ulonglong)uVar20 >> 0x20);
                      if ((int)uVar20 < 1) {
                        if (*(int *)(iVar8 + 0x20) != 0) {
                          uVar20 = UnityEngine.Component::get_gameObject(*(int *)(iVar8 + 0x20),0);
                          iVar6 = (int)((ulonglong)uVar20 >> 0x20);
                          if ((int)uVar20 != 0) {
                            UnityEngine.GameObject::SetActive((int)uVar20,1,0);
                            iVar6 = extraout_r1_16;
                            if (*(int *)(iVar8 + 0x24) != 0) {
                              uVar20 = UnityEngine.Component::get_gameObject
                                                 (*(int *)(iVar8 + 0x24),0);
                              iVar6 = (int)((ulonglong)uVar20 >> 0x20);
                              if ((int)uVar20 != 0) {
                                UnityEngine.GameObject::SetActive((int)uVar20,0,0);
                                iVar6 = extraout_r1_17;
                                if (*(int *)(iVar8 + 0x28) != 0) {
                                  uVar20 = UnityEngine.Component::get_gameObject
                                                     (*(int *)(iVar8 + 0x28),0);
                                  iVar6 = (int)((ulonglong)uVar20 >> 0x20);
                                  if ((int)uVar20 != 0) {
                                    UnityEngine.GameObject::SetActive((int)uVar20,0,0);
                                    iVar6 = extraout_r1_18;
                                    if (*(int *)(iVar8 + 0x34) != 0) {
                                      uVar20 = UnityEngine.GameObject::get_gameObject
                                                         (*(int *)(iVar8 + 0x34),0);
                                      iVar6 = (int)((ulonglong)uVar20 >> 0x20);
                                      if ((int)uVar20 != 0) {
                                        UnityEngine.GameObject::SetActive((int)uVar20,0,0);
                                        iVar6 = extraout_r1_19;
                                        if (*(int *)(iVar8 + 0x30) != 0) {
                                          uVar20 = UnityEngine.Component::get_gameObject
                                                             (*(int *)(iVar8 + 0x30),0);
                                          iVar6 = (int)((ulonglong)uVar20 >> 0x20);
                                          iVar13 = (int)uVar20;
                                          if (iVar13 != 0) {
LAB_0023846e:
                                            UnityEngine.GameObject::SetActive(iVar13,0,0);
                                            pcVar9 = ppcVar17[-4];
                                            pcVar14 = ppcVar17[-3];
                                            ppcVar17[-1] = ppcVar17[-1];
                                            ppcVar17[-2] = ppcVar17[-2];
                                            ppcVar17[-3] = pcVar15;
                                            ppcVar17[-4] = pcVar14;
                                            ppcVar17[-5] = pcVar9;
                                            ppcVar17[-6] = unaff_r10;
                                            ppcVar17[-7] = unaff_r8;
                                            puVar12 = extraout_r1_24;
                                            if (cRam0141e990 == '\0') {
                                              uVar7 = func_0x00e8e7f8(1);
                                              *(undefined4 *)PTR_DAT_0127c380 = uVar7;
                                              uVar7 = func_0x00e8f1d0(0x8f);
                                              puVar12 = PTR_DAT_0127c93c;
                                              cRam0141e990 = '\x01';
                                              *(undefined4 *)PTR_DAT_0127c93c = uVar7;
                                            }
                                            ppcVar17[-8] = (code *)0x0;
                                            if (*(int *)(iVar8 + 0x3c) != 0) {
                                              iVar6 = UserState::GetMithril
                                                                (*(int *)(iVar8 + 0x3c),0);
                                              if (iVar6 < 1) {
                                                return iVar6;
                                              }
                                              uVar20 = UserStateUI::GetInstance();
                                              puVar12 = (undefined *)((ulonglong)uVar20 >> 0x20);
                                              if ((int)uVar20 != 0) {
                                                piVar1 = (int *)(iVar8 + 0x38);
                                                puVar12 = (undefined *)*piVar1;
                                                iVar6 = *(int *)((int)uVar20 + 0x88);
                                                if ((int)puVar12 <= iVar6) {
                                                  return iVar6;
                                                }
                                                if (*(int *)(iVar8 + 0x3c) != 0) {
                                                  uVar7 = UserState::GetMithril
                                                                    (*(int *)(iVar8 + 0x3c),0);
                                                  iVar6 = *piVar1;
                                                  uVar20 = UserStateUI::GetInstance();
                                                  puVar12 = (undefined *)((ulonglong)uVar20 >> 0x20)
                                                  ;
                                                  if ((int)uVar20 != 0) {
                                                    pcVar9 = (code *)UnityEngine.Mathf::Min
                                                                               (0,uVar7,iVar6 - *(
                                                  int *)((int)uVar20 + 0x88),0);
                                                  ppcVar17[-8] = pcVar9;
                                                  uVar7 = System.Int32::ToString(ppcVar17 + -8,0);
                                                  uVar11 = System.Int32::ToString(piVar1,0);
                                                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) &
                                                       1) != 0) &&
                                                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0
                                                     )) {
                                                    func_0x00e97f1c();
                                                  }
                                                  ppcVar17[-9] = (code *)0x0;
                                                  puVar12 = (undefined *)
                                                            System.String::Concat
                                                                      (0,uVar7,*(undefined4 *)
                                                                                PTR_DAT_0127c93c,
                                                                       uVar11);
                                                  if (*(int *)(iVar8 + 0x30) != 0) {
                                                    iVar6 = UILabel::set_text(*(int *)(iVar8 + 0x30)
                                                                              ,puVar12,0);
                                                    return iVar6;
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                            iVar6 = func_0x00e899f0(0,puVar12);
StateWaitVSRebirth_DoAutoBalance:
                                            *(undefined1 *)(iVar6 + 0x41) = 1;
                                            return iVar6;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      else {
                        uVar20 = UserStateUI::GetInstance();
                        iVar6 = (int)((ulonglong)uVar20 >> 0x20);
                        if ((int)uVar20 != 0) {
                          iVar6 = *(int *)(iVar8 + 0x38);
                          if (*(int *)((int)uVar20 + 0x88) < iVar6) {
                            if (*(int *)(iVar8 + 0x24) != 0) {
                              uVar20 = UnityEngine.Component::get_gameObject
                                                 (*(int *)(iVar8 + 0x24),0);
                              iVar6 = (int)((ulonglong)uVar20 >> 0x20);
                              if ((int)uVar20 != 0) {
                                UnityEngine.GameObject::SetActive((int)uVar20,1,0);
                                iVar6 = extraout_r1_13;
                                if (*(int *)(iVar8 + 0x28) != 0) {
                                  uVar20 = UnityEngine.Component::get_gameObject
                                                     (*(int *)(iVar8 + 0x28),0);
                                  iVar6 = (int)((ulonglong)uVar20 >> 0x20);
                                  if ((int)uVar20 != 0) {
                                    UnityEngine.GameObject::SetActive((int)uVar20,0,0);
                                    iVar6 = extraout_r1_14;
                                    if (*(int *)(iVar8 + 0x34) != 0) {
                                      uVar20 = UnityEngine.GameObject::get_gameObject
                                                         (*(int *)(iVar8 + 0x34),0);
                                      iVar6 = (int)((ulonglong)uVar20 >> 0x20);
                                      if ((int)uVar20 != 0) {
                                        UnityEngine.GameObject::SetActive((int)uVar20,1,0);
                                        iVar6 = extraout_r1_15;
                                        if (*(int *)(iVar8 + 0x30) != 0) {
                                          uVar20 = UnityEngine.Component::get_gameObject
                                                             (*(int *)(iVar8 + 0x30),0);
                                          iVar6 = (int)((ulonglong)uVar20 >> 0x20);
                                          iVar13 = (int)uVar20;
                                          if (iVar13 != 0) {
                                            uVar7 = 1;
LAB_0023845a:
                                            UnityEngine.GameObject::SetActive(iVar13,uVar7,0);
                                            iVar6 = extraout_r1_23;
                                            if (*(int *)(iVar8 + 0x20) != 0) {
                                              iVar13 = UnityEngine.Component::get_gameObject
                                                                 (*(int *)(iVar8 + 0x20),0);
                                              if (iVar13 == 0) goto LAB_00238484;
                                              goto LAB_0023846e;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          else if (*(int *)(iVar8 + 0x28) != 0) {
                            uVar20 = UnityEngine.Component::get_gameObject(*(int *)(iVar8 + 0x28),0)
                            ;
                            iVar6 = (int)((ulonglong)uVar20 >> 0x20);
                            if ((int)uVar20 != 0) {
                              UnityEngine.GameObject::SetActive((int)uVar20,1,0);
                              iVar6 = extraout_r1_20;
                              if (*(int *)(iVar8 + 0x24) != 0) {
                                uVar20 = UnityEngine.Component::get_gameObject
                                                   (*(int *)(iVar8 + 0x24),0);
                                iVar6 = (int)((ulonglong)uVar20 >> 0x20);
                                if ((int)uVar20 != 0) {
                                  UnityEngine.GameObject::SetActive((int)uVar20,0,0);
                                  iVar6 = extraout_r1_21;
                                  if (*(int *)(iVar8 + 0x34) != 0) {
                                    uVar20 = UnityEngine.GameObject::get_gameObject
                                                       (*(int *)(iVar8 + 0x34),0);
                                    iVar6 = (int)((ulonglong)uVar20 >> 0x20);
                                    if ((int)uVar20 != 0) {
                                      UnityEngine.GameObject::SetActive((int)uVar20,0,0);
                                      iVar6 = extraout_r1_22;
                                      if (*(int *)(iVar8 + 0x30) != 0) {
                                        uVar20 = UnityEngine.Component::get_gameObject
                                                           (*(int *)(iVar8 + 0x30),0);
                                        iVar6 = (int)((ulonglong)uVar20 >> 0x20);
                                        iVar13 = (int)uVar20;
                                        if (iVar13 != 0) {
                                          uVar7 = 0;
                                          goto LAB_0023845a;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0(0,iVar6);
LAB_00238484:
  iVar6 = func_0x00e899f0();
  return *(int *)(iVar6 + 0x88);
}



