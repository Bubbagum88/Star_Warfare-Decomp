// MainMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MainMantis___ctor (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x12309c

void MainMantis::_ctor(undefined4 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141d1f8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1eb);
    *(undefined4 *)PTR_DAT_0127dbd4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar2;
    cRam0141d1f8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127d6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127d6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  CoopMantis::_ctor(param_1,0);
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbd4);
  System.Object::_ctor(uVar2,0);
  puVar1 = PTR_DAT_0127d73c;
  iVar3 = *(int *)PTR_DAT_0127d73c;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  **(undefined4 **)(iVar3 + 0x50) = uVar2;
  return;
}



// void MainMantis___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x12316c

void MainMantis::_cctor(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141d1fc == '\0') {
    uVar3 = func_0x00e8e7f8(0x1ec);
    *(undefined4 *)PTR_DAT_0127dbd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1ed);
    *(undefined4 *)PTR_DAT_0127dbd0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1ee);
    *(undefined4 *)PTR_DAT_0127dbcc = uVar3;
    uVar3 = func_0x00e8e7f8(0x1ef);
    *(undefined4 *)PTR_DAT_0127dbc8 = uVar3;
    cRam0141d1fc = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbd8);
  MainMantisSeePlayerState::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127dbd0;
  puVar1 = PTR_DAT_0127d7e8;
  **(undefined4 **)(*(int *)PTR_DAT_0127d7e8 + 0x50) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Object::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127dbcc;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Object::_ctor(uVar3,0);
  puVar2 = PTR_DAT_0127dbc8;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Object::_ctor(uVar3,0);
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc) = uVar3;
  return;
}



// void MainMantis__SetDoubleSingleTimeNow (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x123298

void MainMantis::SetDoubleSingleTimeNow(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x3c8) = uVar1;
  return;
}



// float MainMantis__GetDoubleSingleTimeDuration (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x1232ac

undefined4 MainMantis::GetDoubleSingleTimeDuration(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar2 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                         CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x3c8)),2,0x20);
  return (int)uVar2;
}



// void MainMantis__InitBossLevelTime (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x1232cc

void MainMantis::InitBossLevelTime(int param_1)

{
  undefined4 uVar1;
  
  CoopMantis::InitBossLevelTime(param_1,0);
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x3c8) = uVar1;
  return;
}



// void MainMantis__loadParameters (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x1232e8

void MainMantis::loadParameters(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141d200 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d200 = '\x01';
  }
  CoopMantis::loadParameters(param_1,0);
  *(undefined4 *)(param_1 + 0x6c) = 180000;
  puVar1 = PTR_DAT_0127c980;
  *(undefined4 *)(param_1 + 0x264) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0x3cc) = 1;
  *(undefined4 *)(param_1 + 0x268) = 2;
  *(undefined4 *)(param_1 + 0x3d0) = 3;
  *(undefined4 *)(param_1 + 0x3d4) = 4;
  *(undefined4 *)(param_1 + 0xb4) = 400;
  *(undefined4 *)(param_1 + 0xa8) = 2000;
  *(undefined4 *)(param_1 + 0xac) = 0xaf0;
  *(undefined4 *)(param_1 + 0xb0) = 0x5a4;
  *(undefined4 *)(param_1 + 0x2e4) = 0x640;
  *(undefined4 *)(param_1 + 0x2e8) = 0x8ae;
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  CoopMantis::set_InitAniamtion(param_1,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0xec),0);
  CoopMantis::set_InitIdleTime(param_1,0,0);
  CoopMantis::set_SeePlayerIdleTime(param_1,0,0);
  *(undefined4 *)(param_1 + 0x3d8) = 0x2c;
  *(undefined4 *)(param_1 + 0x3dc) = 0x10;
  *(undefined4 *)(param_1 + 0x3e0) = 0x32;
  return;
}



// void MainMantis__Init (MainMantis_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x1233d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float MainMantis::Init(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 extraout_r1;
  undefined4 uVar10;
  undefined *puVar11;
  int iVar12;
  undefined *puVar13;
  int iVar14;
  uint uVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar16;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 auStack_140 [4];
  undefined4 uStack_13c;
  undefined4 uStack_134;
  undefined4 *puStack_130;
  undefined8 uStack_12c;
  undefined8 uStack_124;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  undefined *puStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined8 uStack_e0;
  int iStack_d8;
  int *piStack_d4;
  undefined *puStack_d0;
  int *piStack_cc;
  int aiStack_c8 [4];
  undefined4 uStack_b8;
  int iStack_b4;
  undefined1 auStack_3c [16];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  CoopMantis::Init(param_1,param_2,0);
  if (cRam0141d214 == '\x01') {
    uVar10 = *(undefined4 *)PTR_DAT_0127dce0;
  }
  else {
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e864(0x80000144);
    *(undefined4 *)PTR_DAT_0127db80 = uVar10;
    uVar10 = func_0x00e8f1d0(0x236);
    *(undefined4 *)PTR_DAT_0127dce0 = uVar10;
    cRam0141d214 = '\x01';
  }
  piVar4 = (int *)UnityEngine.Resources::Load(0,uVar10,0);
  piVar5 = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    if (*piVar4 != *(int *)PTR_DAT_0127c750) {
      piVar4 = (int *)0x0;
    }
    piVar5 = piVar4;
  }
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  UnityEngine.Vector3::_ctor(&uStack_2c,0x40a00000,0x41500000,0xc1c80000);
  UnityEngine.Quaternion::get_identity(auStack_3c,0,0);
  piVar5 = (int *)UnityEngine.Object::Instantiate(0,piVar5,uStack_2c,uStack_28);
  if ((piVar5 == (int *)0x0) || (*piVar5 != *(int *)PTR_DAT_0127c750)) {
LAB_0012752e:
    *(undefined4 *)(param_1 + 0x3e4) = 0;
  }
  else {
    *(int **)(param_1 + 0x3e4) = piVar5;
    if (piVar5 != (int *)0x0) {
      iVar6 = UnityEngine.GameObject::get_renderer(piVar5,0);
      if (iVar6 != 0) {
        UnityEngine.Renderer::set_enabled(iVar6,0,0);
        if ((*(int *)(param_1 + 0x3e4) != 0) &&
           (iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (*(int *)(param_1 + 0x3e4),*(undefined4 *)PTR_DAT_0127db80),
           iVar6 != 0)) {
          fVar7 = (float)UnityEngine.Collider::set_enabled(iVar6,1,0);
          return fVar7;
        }
      }
      func_0x00e899f0();
      goto LAB_0012752e;
    }
  }
  iVar6 = func_0x00e899f0();
  if (cRam0141d204 == '\0') {
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    cRam0141d204 = '\x01';
  }
  puVar11 = PTR_DAT_0127cac4;
  if (*(int *)(iVar6 + 0x360) == 0) {
    return 0.0;
  }
  iVar12 = *(int *)(iVar6 + 0x94);
  iVar8 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar11;
  }
  if (iVar12 != *(int *)(*(int *)(iVar8 + 0x50) + 0x14)) {
    return 0.0;
  }
  if (*(int *)(iVar6 + 0x360) != 0) {
    iVar6 = Enemy::GetState(*(int *)(iVar6 + 0x360),0);
    iVar8 = *(int *)puVar11;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar11;
    }
    if (iVar6 == *(int *)(*(int *)(iVar8 + 0x50) + 0x14)) {
      return 1.4013e-45;
    }
    return 0.0;
  }
  piVar5 = (int *)func_0x00e899f0();
  puVar11 = (undefined *)0x141d160;
  if (cRam0141d160 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8e7f8(0x1db);
    *(undefined4 *)PTR_DAT_0127d8dc = uVar10;
    uVar10 = func_0x00e8f1d0(0x225);
    *(undefined4 *)PTR_DAT_0127db30 = uVar10;
    uVar10 = func_0x00e8f1d0(0x226);
    cRam0141d160 = '\x01';
    *(undefined4 *)PTR_DAT_0127db34 = uVar10;
  }
  if (piVar5[0x14] != 0) {
    Player::MakeCombo(piVar5[0x14],0);
    puVar11 = (undefined *)piVar5[0x14];
    if (puVar11 != (undefined *)0x0) {
      iVar6 = Player::get_Kills(puVar11,0);
      Player::set_Kills(puVar11,iVar6 + 1,0);
      if ((piVar5[0x14] != 0) && (iVar6 = Player::GetSkills(piVar5[0x14],0), iVar6 != 0)) {
        puVar11 = (undefined *)PlayerSkill::GetSkill(iVar6,3,0);
        if ((piVar5[0x14] != 0) && (iVar6 = Player::GetSkills(piVar5[0x14],0), iVar6 != 0)) {
          uVar10 = PlayerSkill::GetSkill(iVar6,4,0);
          if (piVar5[0x14] != 0) {
            iVar6 = Player::GetCombo(piVar5[0x14],0);
            if (iVar6 < 10) {
              if (piVar5[0x14] == 0) goto LAB_0010903e;
              iVar6 = Player::GetCombo(piVar5[0x14],0);
              if (iVar6 < 8) {
                if (piVar5[0x14] == 0) goto LAB_0010903e;
                iVar6 = Player::GetCombo(piVar5[0x14],0);
                uVar2 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
                if (iVar6 < 5) {
                  if (piVar5[0x14] == 0) goto LAB_0010903e;
                  iVar6 = Player::GetCombo(piVar5[0x14],0);
                  puVar9 = (undefined4 *)0x109044;
                  if (iVar6 < 3) {
                    puVar9 = (undefined4 *)0x109048;
                  }
                  unaff_d8 = CONCAT44(uVar2,*puVar9);
                  uVar2 = extraout_s1_02;
                }
                else {
                  unaff_d8 = CONCAT44(uVar2,_UNK_00108c5c);
                  uVar2 = extraout_s1_01;
                }
              }
              else {
                unaff_d8 = 0x3f0000003f000000;
                uVar2 = extraout_s1_00;
              }
            }
            else {
              unaff_d8 = 0x3f8000003f800000;
              uVar2 = extraout_s1;
            }
            puVar13 = PTR_DAT_0127cb14;
            uVar17 = CONCAT44(puVar11,puVar11);
            unaff_d10 = CONCAT44(uVar10,uVar10);
            if (piVar5[0xf] - 8U < 7) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = GameApp::GetInstance(0,0);
              if (iVar6 != 0) {
                iVar6 = GameApp::GetUserState(iVar6,0);
                iVar8 = GameApp::GetInstance(0,0);
                if (((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) &&
                   (iVar8 = GameMode::IsMultiPlayer(iVar8,0), iVar6 != 0)) {
                  if (iVar8 == 1) {
                    iVar8 = UserState::GetNetStage(iVar6,0);
                    puVar11 = PTR_DAT_0127cb44;
                    iVar12 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar12 = *(int *)puVar11;
                    }
                    puVar11 = (undefined *)(iVar8 - *(int *)(*(int *)(iVar12 + 0x50) + 0x50));
                    uVar10 = UserState::GetSuccCoopBoss(iVar6,puVar11,0);
                    if (piVar5[0x13] == 0) goto LAB_0010903e;
                    GameWorld::GetPlayingPlayerCount(piVar5[0x13],0);
                    UserState::AddSuccCoopBossStage(iVar6,puVar11,0);
                  }
                  else {
                    iVar8 = UserState::GetStage(iVar6,0);
                    puVar11 = PTR_DAT_0127cb44;
                    iVar12 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar12 = *(int *)puVar11;
                    }
                    puVar11 = (undefined *)(iVar8 - *(int *)(*(int *)(iVar12 + 0x50) + 0x50));
                    uVar10 = UserState::GetSuccSoloBoss(iVar6,puVar11,0);
                    UserState::AddSuccSoloBossStage(iVar6,puVar11,0);
                  }
                  uVar16 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
                  uVar17 = FloatVectorAdd(uVar17,0x3f8000003f800000,2);
                  uVar18 = FixedToFP(CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar5[0x30]),0,0,0,
                                     0x20);
                  uVar17 = FloatVectorMult(uVar17,uVar18,2,0x20);
                  uVar10 = _powf(0x3f000000,(int)uVar16);
                  uVar17 = FloatVectorMult(CONCAT44(uVar10,uVar10),uVar17,2,0x20);
                  uVar17 = FPToFixed(uVar17,0,0,3,0x20);
                  uVar10 = UnityEngine.Mathf::Max(0,(int)uVar17,0,0);
                  if (piVar5[0x14] != 0) {
                    Player::SetBossCash(piVar5[0x14],uVar10,0);
                    iVar8 = *(int *)puVar13;
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar8 = GameApp::GetInstance(0,0);
                    if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
                      iVar8 = GameMode::IsMultiPlayer(iVar8,0);
                      uVar10 = extraout_s1_04;
                      if (iVar8 != 1) goto LAB_00108f3c;
                      param_1 = UserState::GetNetStage(iVar6,0);
                      puVar11 = PTR_DAT_0127cb44;
                      iVar8 = *(int *)PTR_DAT_0127cb44;
                      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar8 = *(int *)puVar11;
                      }
                      puVar11 = PTR_DAT_0127c318;
                      param_1 = param_1 - *(int *)(*(int *)(iVar8 + 0x50) + 0x50);
                      iStack_b4 = param_1;
                      uVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_b4);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      uVar10 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127db30,uVar10,0);
                      UnityEngine.Debug::Log(0,uVar10,0);
                      uVar10 = UserState::GetSuccCoopBossGetMithril(iVar6,param_1,0);
                      uStack_b8 = uVar10;
                      uVar2 = func_0x00e91990(*(undefined4 *)puVar11,&uStack_b8);
                      uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127db34,uVar2,0);
                      UnityEngine.Debug::Log(0,uVar2,0);
                      if ((piVar5[0x13] != 0) &&
                         (iVar8 = GameWorld::get_MithrilDrops(piVar5[0x13],0), iVar8 != 0)) {
                        uVar17 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
                        puVar11 = (undefined *)_powf(*(undefined4 *)(iVar8 + 0x14),(int)uVar17);
                        if ((piVar5[0x13] != 0) &&
                           (iVar8 = GameWorld::get_MithrilDrops(piVar5[0x13],0), iVar8 != 0)) {
                          uVar17 = FloatVectorMult(CONCAT44(extraout_s3,*(undefined4 *)(iVar8 + 8)),
                                                   CONCAT44(extraout_s1_05,uRam0010904c),2,0x20);
                          uVar17 = FloatVectorMult(CONCAT44(puVar11,puVar11),uVar17,2,0x20);
                          fVar7 = (float)UnityEngine.Mathf::Max(0,(int)uVar17,0,0);
                          fVar3 = (float)UnityEngine.Random::Range(0,0,0x42c80000,0);
                          if (fVar7 <= fVar3) {
LAB_00108ee6:
                            uVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8dc);
                            UploadKillBossStateRequest::_ctor(uVar10,iVar6,0);
                            iVar6 = *(int *)puVar13;
                            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar6 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar6 = GameApp::GetInstance(0,0);
                            if ((iVar6 != 0) &&
                               (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
                              NetworkManager::SendRequest(iVar6,uVar10,0);
                              uVar10 = extraout_s1_06;
                              goto LAB_00108f3c;
                            }
                          }
                          else if (piVar5[0x13] != 0) {
                            uVar17 = GameWorld::get_MithrilDrops(piVar5[0x13],0);
                            iVar8 = (int)((ulonglong)uVar17 >> 0x20);
                            iVar12 = (int)uVar17;
                            if (iVar12 != 0) {
                              iVar8 = piVar5[0x13];
                            }
                            if (iVar12 != 0 && iVar8 != 0) {
                              puVar11 = *(undefined **)(iVar12 + 0xc);
                              iVar8 = GameWorld::get_MithrilDrops(iVar8,0);
                              if (iVar8 != 0) {
                                uVar10 = UnityEngine.Random::Range
                                                   (0,puVar11,*(int *)(iVar8 + 0x10) + 1,0);
                                aiStack_c8[2] = 0;
                                puVar11 = (undefined *)UnityEngine.Mathf::Clamp(0,uVar10,0,10);
                                UserState::AddSuccCoopBossGetMithril(iVar6,param_1,0);
                                if (piVar5[0x14] != 0) {
                                  Player::SetBossMithril(piVar5[0x14],puVar11,0);
                                  goto LAB_00108ee6;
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
            else if (piVar5[0x14] != 0) {
              uVar16 = FixedToFP(CONCAT44(uVar2,piVar5[0x30]),0,0,0,0x20);
              uVar17 = FloatVectorAdd(uVar17,0x3f8000003f800000,2);
              uVar17 = FloatVectorMult(uVar17,uVar16,2,0x20);
              uVar17 = FPToFixed(uVar17,0,0,3,0x20);
              Player::AddMonsterCash(piVar5[0x14],(int)uVar17,0);
              uVar10 = extraout_s1_03;
LAB_00108f3c:
              if (piVar5[0x14] != 0) {
                uVar17 = FixedToFP(CONCAT44(uVar10,piVar5[0x30]),0,0,0,0x20);
                uVar17 = FloatVectorMult(unaff_d8,uVar17,2,0x20);
                uVar17 = FPToFixed(uVar17,0,0,3,0x20);
                Player::AddBounsCash(piVar5[0x14],(int)uVar17,0);
                if (piVar5[0x14] != 0) {
                  uVar17 = FloatVectorAdd(unaff_d10,0x3f8000003f800000,2);
                  uVar16 = FixedToFP(CONCAT44(extraout_s1_07,piVar5[0x31]),0,0,0,0x20);
                  uVar17 = FloatVectorAdd(uVar17,unaff_d8,2);
                  uVar17 = FloatVectorMult(uVar17,uVar16,2,0x20);
                  uVar17 = FPToFixed(uVar17,0,0,3,0x20);
                  Player::AddExp(piVar5[0x14],(int)uVar17,0);
                  piVar5 = (int *)PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar6 = GameApp::GetInstance(0,0);
                  if (((iVar6 != 0) && (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 != 0)) &&
                     (iVar6 = UserState::get_Achievement(iVar6,0), iVar6 != 0)) {
                    AchievementState::KillEnemy(iVar6,0);
                    iVar6 = GameApp::GetInstance(0,0);
                    if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
                      fVar7 = (float)GameMode::IsMultiPlayer(iVar6,0);
                      if (fVar7 != 1.4013e-45) {
                        return fVar7;
                      }
                      if (((*(byte *)(*piVar5 + 0xad) & 1) != 0) && (*(int *)(*piVar5 + 0x60) == 0))
                      {
                        func_0x00e97f1c();
                      }
                      iVar6 = GameApp::GetInstance(0,0);
                      if (((iVar6 != 0) && (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 != 0)) &&
                         (iVar6 = UserState::get_Achievement(iVar6,0), iVar6 != 0)) {
                        fVar7 = (float)AchievementState::TeamKillEnemy(iVar6,0);
                        return fVar7;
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
LAB_0010903e:
  func_0x00e899f0();
  iVar6 = *piVar5;
  puVar13 = (undefined *)piVar5[3];
  aiStack_c8[0] = piVar5[4];
  piStack_d4 = piVar5 + 5;
  puStack_d0 = puVar11 + -0xcc;
  aiStack_c8[1] = 0x109043;
  iVar8 = 0x141cf64;
  uStack_e0 = unaff_d8;
  iStack_d8 = param_1;
  piStack_cc = (int *)puVar13;
  if (cRam0141cf64 == '\0') {
    uVar10 = func_0x00e8e7f8(0xdc,extraout_r1,piVar5[1],piVar5[2]);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar10;
    uVar10 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar10;
    cRam0141cf64 = '\x01';
  }
  CoopMantis::SetTargetPoint(iVar6,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar12 = Lobby::GetInstance(0,0);
  if (iVar12 != 0) {
    iVar12 = Lobby::get_IsMasterPlayer(iVar12,0);
    if (iVar12 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar12 = GameApp::GetInstance(0,0);
      if ((iVar12 == 0) || (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 == 0))
      goto LAB_00109292;
      fVar7 = (float)GameMode::IsSingle(iVar12,0);
      if (fVar7 != 1.4013e-45) {
        return fVar7;
      }
    }
    fVar7 = (float)Mantis::GetGroundIdleDuration(iVar6,0);
    unaff_d8 = CONCAT44(fVar7,fVar7);
    fVar3 = (float)Mantis::get_MaxGroundIdleTime(iVar6,0);
    if (fVar7 <= fVar3) {
      return fVar3;
    }
    iVar8 = UnityEngine.Random::Range(0,0,100,0);
    puVar11 = PTR_DAT_0127d674;
    if (0x1d < iVar8) {
      piStack_cc = piStack_d4;
      fVar7 = (float)UnityEngine.Time::get_time(0,0);
      *(float *)(iVar6 + 0x2a4) = fVar7;
      return fVar7;
    }
    iVar8 = *(int *)PTR_DAT_0127d674;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar11;
    }
    iVar8 = *(int *)(*(int *)(iVar8 + 0x50) + 0x10);
    func_0x00e97d5c(&uStack_e8,0xd,iVar6);
    (*(code *)*puStack_e4)(uStack_e8,iVar8);
    puVar13 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar12 = GameApp::GetInstance(0,0);
    if ((iVar12 != 0) && (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 != 0)) {
      fVar7 = (float)GameMode::IsMultiPlayer(iVar12,0);
      if (fVar7 != 1.4013e-45) {
        return fVar7;
      }
      if (*(int *)(iVar6 + 0xc) != 0) {
        iVar8 = (int)*(short *)(iVar6 + 0x1e8);
        param_1 = 0;
        UnityEngine.Transform::get_position(&uStack_f4,*(int *)(iVar6 + 0xc),0);
        iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
        uStack_104 = uStack_f0;
        uStack_100 = uStack_ec;
        uStack_fc = 0;
        uStack_f8 = 0;
        EnemyStateRequest::_ctor(iVar6,iVar8,0x3c,uStack_f4);
        if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar12 = GameApp::GetInstance(0,0);
        if ((iVar12 != 0) && (iVar12 = GameApp::GetNetworkManager(iVar12,0), iVar12 != 0)) {
          fVar7 = (float)NetworkManager::SendRequest(iVar12,iVar6,0);
          return fVar7;
        }
      }
    }
  }
LAB_00109292:
  uVar17 = func_0x00e899f0();
  uVar15 = (uint)((ulonglong)uVar17 >> 0x20);
  iVar12 = (int)uVar17;
  uStack_108 = 0x109297;
  *(uint *)(iVar12 + 0x35c) = uVar15;
  iVar14 = *(int *)(iVar12 + 0x37c);
  uStack_12c = unaff_d8;
  uStack_124 = unaff_d10;
  iStack_11c = param_1;
  iStack_118 = iVar6;
  iStack_114 = iVar8;
  puStack_110 = puVar13;
  piStack_10c = aiStack_c8;
  if (iVar14 != 0) {
    if (*(uint *)(iVar14 + 0xc) <= uVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar12 + 0xc) != 0) {
      uVar10 = *(undefined4 *)(iVar14 + uVar15 * 0xc + 0x10);
      UnityEngine.Transform::get_position(auStack_140,*(int *)(iVar12 + 0xc),0);
      iVar6 = *(int *)(iVar12 + 0x37c);
      if (iVar6 != 0) {
        uVar15 = *(uint *)(iVar12 + 0x35c);
        if (*(uint *)(iVar6 + 0xc) <= uVar15) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_148 = 0;
        uStack_14c = 0;
        uStack_144 = 0;
        UnityEngine.Vector3::_ctor
                  (&uStack_14c,uVar10,uStack_13c,*(undefined4 *)(iVar6 + uVar15 * 0xc + 0x18),0);
        uVar1 = uStack_144;
        uVar2 = uStack_148;
        uVar10 = uStack_14c;
        func_0x00e97d5c(&uStack_134,0x16,iVar12);
        fVar7 = (float)(*(code *)*puStack_130)(uStack_134,uVar10,uVar2,uVar1,puStack_130);
        return fVar7;
      }
    }
  }
  iVar6 = func_0x00e899f0();
  return (float)(int)*(short *)(iVar6 + 0x1e8);
}



// void MainMantis__CreateWallDefent (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x1233e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float MainMantis::CreateWallDefent(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 extraout_r1;
  undefined4 uVar10;
  undefined *puVar11;
  int iVar12;
  undefined *puVar13;
  int iVar14;
  uint uVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar16;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 auStack_140 [4];
  undefined4 uStack_13c;
  undefined4 uStack_134;
  undefined4 *puStack_130;
  undefined8 uStack_12c;
  undefined8 uStack_124;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  undefined *puStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined8 uStack_e0;
  int iStack_d8;
  int *piStack_d4;
  undefined *puStack_d0;
  int *piStack_cc;
  int aiStack_c8 [4];
  undefined4 uStack_b8;
  int iStack_b4;
  undefined1 auStack_3c [16];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d214 == '\x01') {
    uVar10 = *(undefined4 *)PTR_DAT_0127dce0;
  }
  else {
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e864(0x80000144);
    *(undefined4 *)PTR_DAT_0127db80 = uVar10;
    uVar10 = func_0x00e8f1d0(0x236);
    *(undefined4 *)PTR_DAT_0127dce0 = uVar10;
    cRam0141d214 = '\x01';
  }
  piVar4 = (int *)UnityEngine.Resources::Load(0,uVar10,0);
  piVar5 = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    if (*piVar4 != *(int *)PTR_DAT_0127c750) {
      piVar4 = (int *)0x0;
    }
    piVar5 = piVar4;
  }
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  UnityEngine.Vector3::_ctor(&uStack_2c,0x40a00000,0x41500000,0xc1c80000);
  UnityEngine.Quaternion::get_identity(auStack_3c,0,0);
  piVar5 = (int *)UnityEngine.Object::Instantiate(0,piVar5,uStack_2c,uStack_28);
  if ((piVar5 == (int *)0x0) || (*piVar5 != *(int *)PTR_DAT_0127c750)) {
LAB_0012752e:
    *(undefined4 *)(param_1 + 0x3e4) = 0;
  }
  else {
    *(int **)(param_1 + 0x3e4) = piVar5;
    if (piVar5 != (int *)0x0) {
      iVar6 = UnityEngine.GameObject::get_renderer(piVar5,0);
      if (iVar6 != 0) {
        UnityEngine.Renderer::set_enabled(iVar6,0,0);
        if ((*(int *)(param_1 + 0x3e4) != 0) &&
           (iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (*(int *)(param_1 + 0x3e4),*(undefined4 *)PTR_DAT_0127db80),
           iVar6 != 0)) {
          fVar7 = (float)UnityEngine.Collider::set_enabled(iVar6,1,0);
          return fVar7;
        }
      }
      func_0x00e899f0();
      goto LAB_0012752e;
    }
  }
  iVar6 = func_0x00e899f0();
  if (cRam0141d204 == '\0') {
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    cRam0141d204 = '\x01';
  }
  puVar11 = PTR_DAT_0127cac4;
  if (*(int *)(iVar6 + 0x360) == 0) {
    return 0.0;
  }
  iVar12 = *(int *)(iVar6 + 0x94);
  iVar8 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar11;
  }
  if (iVar12 != *(int *)(*(int *)(iVar8 + 0x50) + 0x14)) {
    return 0.0;
  }
  if (*(int *)(iVar6 + 0x360) != 0) {
    iVar6 = Enemy::GetState(*(int *)(iVar6 + 0x360),0);
    iVar8 = *(int *)puVar11;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar11;
    }
    if (iVar6 == *(int *)(*(int *)(iVar8 + 0x50) + 0x14)) {
      return 1.4013e-45;
    }
    return 0.0;
  }
  piVar5 = (int *)func_0x00e899f0();
  puVar11 = (undefined *)0x141d160;
  if (cRam0141d160 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8e7f8(0x1db);
    *(undefined4 *)PTR_DAT_0127d8dc = uVar10;
    uVar10 = func_0x00e8f1d0(0x225);
    *(undefined4 *)PTR_DAT_0127db30 = uVar10;
    uVar10 = func_0x00e8f1d0(0x226);
    cRam0141d160 = '\x01';
    *(undefined4 *)PTR_DAT_0127db34 = uVar10;
  }
  if (piVar5[0x14] != 0) {
    Player::MakeCombo(piVar5[0x14],0);
    puVar11 = (undefined *)piVar5[0x14];
    if (puVar11 != (undefined *)0x0) {
      iVar6 = Player::get_Kills(puVar11,0);
      Player::set_Kills(puVar11,iVar6 + 1,0);
      if ((piVar5[0x14] != 0) && (iVar6 = Player::GetSkills(piVar5[0x14],0), iVar6 != 0)) {
        puVar11 = (undefined *)PlayerSkill::GetSkill(iVar6,3,0);
        if ((piVar5[0x14] != 0) && (iVar6 = Player::GetSkills(piVar5[0x14],0), iVar6 != 0)) {
          uVar10 = PlayerSkill::GetSkill(iVar6,4,0);
          if (piVar5[0x14] != 0) {
            iVar6 = Player::GetCombo(piVar5[0x14],0);
            if (iVar6 < 10) {
              if (piVar5[0x14] == 0) goto LAB_0010903e;
              iVar6 = Player::GetCombo(piVar5[0x14],0);
              if (iVar6 < 8) {
                if (piVar5[0x14] == 0) goto LAB_0010903e;
                iVar6 = Player::GetCombo(piVar5[0x14],0);
                uVar2 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
                if (iVar6 < 5) {
                  if (piVar5[0x14] == 0) goto LAB_0010903e;
                  iVar6 = Player::GetCombo(piVar5[0x14],0);
                  puVar9 = (undefined4 *)0x109044;
                  if (iVar6 < 3) {
                    puVar9 = (undefined4 *)0x109048;
                  }
                  unaff_d8 = CONCAT44(uVar2,*puVar9);
                  uVar2 = extraout_s1_02;
                }
                else {
                  unaff_d8 = CONCAT44(uVar2,_UNK_00108c5c);
                  uVar2 = extraout_s1_01;
                }
              }
              else {
                unaff_d8 = 0x3f0000003f000000;
                uVar2 = extraout_s1_00;
              }
            }
            else {
              unaff_d8 = 0x3f8000003f800000;
              uVar2 = extraout_s1;
            }
            puVar13 = PTR_DAT_0127cb14;
            uVar17 = CONCAT44(puVar11,puVar11);
            unaff_d10 = CONCAT44(uVar10,uVar10);
            if (piVar5[0xf] - 8U < 7) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = GameApp::GetInstance(0,0);
              if (iVar6 != 0) {
                iVar6 = GameApp::GetUserState(iVar6,0);
                iVar8 = GameApp::GetInstance(0,0);
                if (((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) &&
                   (iVar8 = GameMode::IsMultiPlayer(iVar8,0), iVar6 != 0)) {
                  if (iVar8 == 1) {
                    iVar8 = UserState::GetNetStage(iVar6,0);
                    puVar11 = PTR_DAT_0127cb44;
                    iVar12 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar12 = *(int *)puVar11;
                    }
                    puVar11 = (undefined *)(iVar8 - *(int *)(*(int *)(iVar12 + 0x50) + 0x50));
                    uVar10 = UserState::GetSuccCoopBoss(iVar6,puVar11,0);
                    if (piVar5[0x13] == 0) goto LAB_0010903e;
                    GameWorld::GetPlayingPlayerCount(piVar5[0x13],0);
                    UserState::AddSuccCoopBossStage(iVar6,puVar11,0);
                  }
                  else {
                    iVar8 = UserState::GetStage(iVar6,0);
                    puVar11 = PTR_DAT_0127cb44;
                    iVar12 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar12 = *(int *)puVar11;
                    }
                    puVar11 = (undefined *)(iVar8 - *(int *)(*(int *)(iVar12 + 0x50) + 0x50));
                    uVar10 = UserState::GetSuccSoloBoss(iVar6,puVar11,0);
                    UserState::AddSuccSoloBossStage(iVar6,puVar11,0);
                  }
                  uVar16 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
                  uVar17 = FloatVectorAdd(uVar17,0x3f8000003f800000,2);
                  uVar18 = FixedToFP(CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar5[0x30]),0,0,0,
                                     0x20);
                  uVar17 = FloatVectorMult(uVar17,uVar18,2,0x20);
                  uVar10 = _powf(0x3f000000,(int)uVar16);
                  uVar17 = FloatVectorMult(CONCAT44(uVar10,uVar10),uVar17,2,0x20);
                  uVar17 = FPToFixed(uVar17,0,0,3,0x20);
                  uVar10 = UnityEngine.Mathf::Max(0,(int)uVar17,0,0);
                  if (piVar5[0x14] != 0) {
                    Player::SetBossCash(piVar5[0x14],uVar10,0);
                    iVar8 = *(int *)puVar13;
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar8 = GameApp::GetInstance(0,0);
                    if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
                      iVar8 = GameMode::IsMultiPlayer(iVar8,0);
                      uVar10 = extraout_s1_04;
                      if (iVar8 != 1) goto LAB_00108f3c;
                      param_1 = UserState::GetNetStage(iVar6,0);
                      puVar11 = PTR_DAT_0127cb44;
                      iVar8 = *(int *)PTR_DAT_0127cb44;
                      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar8 = *(int *)puVar11;
                      }
                      puVar11 = PTR_DAT_0127c318;
                      param_1 = param_1 - *(int *)(*(int *)(iVar8 + 0x50) + 0x50);
                      iStack_b4 = param_1;
                      uVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_b4);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      uVar10 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127db30,uVar10,0);
                      UnityEngine.Debug::Log(0,uVar10,0);
                      uVar10 = UserState::GetSuccCoopBossGetMithril(iVar6,param_1,0);
                      uStack_b8 = uVar10;
                      uVar2 = func_0x00e91990(*(undefined4 *)puVar11,&uStack_b8);
                      uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127db34,uVar2,0);
                      UnityEngine.Debug::Log(0,uVar2,0);
                      if ((piVar5[0x13] != 0) &&
                         (iVar8 = GameWorld::get_MithrilDrops(piVar5[0x13],0), iVar8 != 0)) {
                        uVar17 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
                        puVar11 = (undefined *)_powf(*(undefined4 *)(iVar8 + 0x14),(int)uVar17);
                        if ((piVar5[0x13] != 0) &&
                           (iVar8 = GameWorld::get_MithrilDrops(piVar5[0x13],0), iVar8 != 0)) {
                          uVar17 = FloatVectorMult(CONCAT44(extraout_s3,*(undefined4 *)(iVar8 + 8)),
                                                   CONCAT44(extraout_s1_05,uRam0010904c),2,0x20);
                          uVar17 = FloatVectorMult(CONCAT44(puVar11,puVar11),uVar17,2,0x20);
                          fVar7 = (float)UnityEngine.Mathf::Max(0,(int)uVar17,0,0);
                          fVar3 = (float)UnityEngine.Random::Range(0,0,0x42c80000,0);
                          if (fVar7 <= fVar3) {
LAB_00108ee6:
                            uVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8dc);
                            UploadKillBossStateRequest::_ctor(uVar10,iVar6,0);
                            iVar6 = *(int *)puVar13;
                            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar6 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar6 = GameApp::GetInstance(0,0);
                            if ((iVar6 != 0) &&
                               (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
                              NetworkManager::SendRequest(iVar6,uVar10,0);
                              uVar10 = extraout_s1_06;
                              goto LAB_00108f3c;
                            }
                          }
                          else if (piVar5[0x13] != 0) {
                            uVar17 = GameWorld::get_MithrilDrops(piVar5[0x13],0);
                            iVar8 = (int)((ulonglong)uVar17 >> 0x20);
                            iVar12 = (int)uVar17;
                            if (iVar12 != 0) {
                              iVar8 = piVar5[0x13];
                            }
                            if (iVar12 != 0 && iVar8 != 0) {
                              puVar11 = *(undefined **)(iVar12 + 0xc);
                              iVar8 = GameWorld::get_MithrilDrops(iVar8,0);
                              if (iVar8 != 0) {
                                uVar10 = UnityEngine.Random::Range
                                                   (0,puVar11,*(int *)(iVar8 + 0x10) + 1,0);
                                aiStack_c8[2] = 0;
                                puVar11 = (undefined *)UnityEngine.Mathf::Clamp(0,uVar10,0,10);
                                UserState::AddSuccCoopBossGetMithril(iVar6,param_1,0);
                                if (piVar5[0x14] != 0) {
                                  Player::SetBossMithril(piVar5[0x14],puVar11,0);
                                  goto LAB_00108ee6;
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
            else if (piVar5[0x14] != 0) {
              uVar16 = FixedToFP(CONCAT44(uVar2,piVar5[0x30]),0,0,0,0x20);
              uVar17 = FloatVectorAdd(uVar17,0x3f8000003f800000,2);
              uVar17 = FloatVectorMult(uVar17,uVar16,2,0x20);
              uVar17 = FPToFixed(uVar17,0,0,3,0x20);
              Player::AddMonsterCash(piVar5[0x14],(int)uVar17,0);
              uVar10 = extraout_s1_03;
LAB_00108f3c:
              if (piVar5[0x14] != 0) {
                uVar17 = FixedToFP(CONCAT44(uVar10,piVar5[0x30]),0,0,0,0x20);
                uVar17 = FloatVectorMult(unaff_d8,uVar17,2,0x20);
                uVar17 = FPToFixed(uVar17,0,0,3,0x20);
                Player::AddBounsCash(piVar5[0x14],(int)uVar17,0);
                if (piVar5[0x14] != 0) {
                  uVar17 = FloatVectorAdd(unaff_d10,0x3f8000003f800000,2);
                  uVar16 = FixedToFP(CONCAT44(extraout_s1_07,piVar5[0x31]),0,0,0,0x20);
                  uVar17 = FloatVectorAdd(uVar17,unaff_d8,2);
                  uVar17 = FloatVectorMult(uVar17,uVar16,2,0x20);
                  uVar17 = FPToFixed(uVar17,0,0,3,0x20);
                  Player::AddExp(piVar5[0x14],(int)uVar17,0);
                  piVar5 = (int *)PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar6 = GameApp::GetInstance(0,0);
                  if (((iVar6 != 0) && (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 != 0)) &&
                     (iVar6 = UserState::get_Achievement(iVar6,0), iVar6 != 0)) {
                    AchievementState::KillEnemy(iVar6,0);
                    iVar6 = GameApp::GetInstance(0,0);
                    if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
                      fVar7 = (float)GameMode::IsMultiPlayer(iVar6,0);
                      if (fVar7 != 1.4013e-45) {
                        return fVar7;
                      }
                      if (((*(byte *)(*piVar5 + 0xad) & 1) != 0) && (*(int *)(*piVar5 + 0x60) == 0))
                      {
                        func_0x00e97f1c();
                      }
                      iVar6 = GameApp::GetInstance(0,0);
                      if (((iVar6 != 0) && (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 != 0)) &&
                         (iVar6 = UserState::get_Achievement(iVar6,0), iVar6 != 0)) {
                        fVar7 = (float)AchievementState::TeamKillEnemy(iVar6,0);
                        return fVar7;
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
LAB_0010903e:
  func_0x00e899f0();
  iVar6 = *piVar5;
  puVar13 = (undefined *)piVar5[3];
  aiStack_c8[0] = piVar5[4];
  piStack_d4 = piVar5 + 5;
  puStack_d0 = puVar11 + -0xcc;
  aiStack_c8[1] = 0x109043;
  iVar8 = 0x141cf64;
  uStack_e0 = unaff_d8;
  iStack_d8 = param_1;
  piStack_cc = (int *)puVar13;
  if (cRam0141cf64 == '\0') {
    uVar10 = func_0x00e8e7f8(0xdc,extraout_r1,piVar5[1],piVar5[2]);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar10;
    uVar10 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar10;
    cRam0141cf64 = '\x01';
  }
  CoopMantis::SetTargetPoint(iVar6,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar12 = Lobby::GetInstance(0,0);
  if (iVar12 != 0) {
    iVar12 = Lobby::get_IsMasterPlayer(iVar12,0);
    if (iVar12 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar12 = GameApp::GetInstance(0,0);
      if ((iVar12 == 0) || (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 == 0))
      goto LAB_00109292;
      fVar7 = (float)GameMode::IsSingle(iVar12,0);
      if (fVar7 != 1.4013e-45) {
        return fVar7;
      }
    }
    fVar7 = (float)Mantis::GetGroundIdleDuration(iVar6,0);
    unaff_d8 = CONCAT44(fVar7,fVar7);
    fVar3 = (float)Mantis::get_MaxGroundIdleTime(iVar6,0);
    if (fVar7 <= fVar3) {
      return fVar3;
    }
    iVar8 = UnityEngine.Random::Range(0,0,100,0);
    puVar11 = PTR_DAT_0127d674;
    if (0x1d < iVar8) {
      piStack_cc = piStack_d4;
      fVar7 = (float)UnityEngine.Time::get_time(0,0);
      *(float *)(iVar6 + 0x2a4) = fVar7;
      return fVar7;
    }
    iVar8 = *(int *)PTR_DAT_0127d674;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar11;
    }
    iVar8 = *(int *)(*(int *)(iVar8 + 0x50) + 0x10);
    func_0x00e97d5c(&uStack_e8,0xd,iVar6);
    (*(code *)*puStack_e4)(uStack_e8,iVar8);
    puVar13 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar12 = GameApp::GetInstance(0,0);
    if ((iVar12 != 0) && (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 != 0)) {
      fVar7 = (float)GameMode::IsMultiPlayer(iVar12,0);
      if (fVar7 != 1.4013e-45) {
        return fVar7;
      }
      if (*(int *)(iVar6 + 0xc) != 0) {
        iVar8 = (int)*(short *)(iVar6 + 0x1e8);
        param_1 = 0;
        UnityEngine.Transform::get_position(&uStack_f4,*(int *)(iVar6 + 0xc),0);
        iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
        uStack_104 = uStack_f0;
        uStack_100 = uStack_ec;
        uStack_fc = 0;
        uStack_f8 = 0;
        EnemyStateRequest::_ctor(iVar6,iVar8,0x3c,uStack_f4);
        if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar12 = GameApp::GetInstance(0,0);
        if ((iVar12 != 0) && (iVar12 = GameApp::GetNetworkManager(iVar12,0), iVar12 != 0)) {
          fVar7 = (float)NetworkManager::SendRequest(iVar12,iVar6,0);
          return fVar7;
        }
      }
    }
  }
LAB_00109292:
  uVar17 = func_0x00e899f0();
  uVar15 = (uint)((ulonglong)uVar17 >> 0x20);
  iVar12 = (int)uVar17;
  uStack_108 = 0x109297;
  *(uint *)(iVar12 + 0x35c) = uVar15;
  iVar14 = *(int *)(iVar12 + 0x37c);
  uStack_12c = unaff_d8;
  uStack_124 = unaff_d10;
  iStack_11c = param_1;
  iStack_118 = iVar6;
  iStack_114 = iVar8;
  puStack_110 = puVar13;
  piStack_10c = aiStack_c8;
  if (iVar14 != 0) {
    if (*(uint *)(iVar14 + 0xc) <= uVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar12 + 0xc) != 0) {
      uVar10 = *(undefined4 *)(iVar14 + uVar15 * 0xc + 0x10);
      UnityEngine.Transform::get_position(auStack_140,*(int *)(iVar12 + 0xc),0);
      iVar6 = *(int *)(iVar12 + 0x37c);
      if (iVar6 != 0) {
        uVar15 = *(uint *)(iVar12 + 0x35c);
        if (*(uint *)(iVar6 + 0xc) <= uVar15) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_148 = 0;
        uStack_14c = 0;
        uStack_144 = 0;
        UnityEngine.Vector3::_ctor
                  (&uStack_14c,uVar10,uStack_13c,*(undefined4 *)(iVar6 + uVar15 * 0xc + 0x18),0);
        uVar1 = uStack_144;
        uVar2 = uStack_148;
        uVar10 = uStack_14c;
        func_0x00e97d5c(&uStack_134,0x16,iVar12);
        fVar7 = (float)(*(code *)*puStack_130)(uStack_134,uVar10,uVar2,uVar1,puStack_130);
        return fVar7;
      }
    }
  }
  iVar6 = func_0x00e899f0();
  return (float)(int)*(short *)(iVar6 + 0x1e8);
}



// bool MainMantis__AreBothDead (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x123538

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float MainMantis::AreBothDead(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 extraout_r1;
  undefined *puVar10;
  int iVar11;
  undefined *puVar12;
  int iVar13;
  uint uVar14;
  int unaff_r8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar15;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [4];
  undefined4 uStack_ec;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined8 uStack_dc;
  undefined8 uStack_d4;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  undefined *puStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 *puStack_94;
  undefined8 uStack_90;
  int iStack_88;
  int *piStack_84;
  undefined *puStack_80;
  int *piStack_7c;
  int aiStack_78 [4];
  undefined4 uStack_68;
  int iStack_64;
  
  if (cRam0141d204 == '\0') {
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    cRam0141d204 = '\x01';
  }
  puVar10 = PTR_DAT_0127cac4;
  if (*(int *)(param_1 + 0x360) == 0) {
    return 0.0;
  }
  iVar11 = *(int *)(param_1 + 0x94);
  iVar7 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar10;
  }
  if (iVar11 != *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) {
    return 0.0;
  }
  if (*(int *)(param_1 + 0x360) != 0) {
    iVar7 = Enemy::GetState(*(int *)(param_1 + 0x360),0);
    iVar11 = *(int *)puVar10;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar10;
    }
    if (iVar7 == *(int *)(*(int *)(iVar11 + 0x50) + 0x14)) {
      return 1.4013e-45;
    }
    return 0.0;
  }
  piVar8 = (int *)func_0x00e899f0();
  puVar10 = (undefined *)0x141d160;
  if (cRam0141d160 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x1db);
    *(undefined4 *)PTR_DAT_0127d8dc = uVar6;
    uVar6 = func_0x00e8f1d0(0x225);
    *(undefined4 *)PTR_DAT_0127db30 = uVar6;
    uVar6 = func_0x00e8f1d0(0x226);
    cRam0141d160 = '\x01';
    *(undefined4 *)PTR_DAT_0127db34 = uVar6;
  }
  if (piVar8[0x14] != 0) {
    Player::MakeCombo(piVar8[0x14],0);
    puVar10 = (undefined *)piVar8[0x14];
    if (puVar10 != (undefined *)0x0) {
      iVar7 = Player::get_Kills(puVar10,0);
      Player::set_Kills(puVar10,iVar7 + 1,0);
      if ((piVar8[0x14] != 0) && (iVar7 = Player::GetSkills(piVar8[0x14],0), iVar7 != 0)) {
        puVar10 = (undefined *)PlayerSkill::GetSkill(iVar7,3,0);
        if ((piVar8[0x14] != 0) && (iVar7 = Player::GetSkills(piVar8[0x14],0), iVar7 != 0)) {
          uVar6 = PlayerSkill::GetSkill(iVar7,4,0);
          if (piVar8[0x14] != 0) {
            iVar7 = Player::GetCombo(piVar8[0x14],0);
            if (iVar7 < 10) {
              if (piVar8[0x14] == 0) goto LAB_0010903e;
              iVar7 = Player::GetCombo(piVar8[0x14],0);
              if (iVar7 < 8) {
                if (piVar8[0x14] == 0) goto LAB_0010903e;
                iVar7 = Player::GetCombo(piVar8[0x14],0);
                uVar3 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
                if (iVar7 < 5) {
                  if (piVar8[0x14] == 0) goto LAB_0010903e;
                  iVar7 = Player::GetCombo(piVar8[0x14],0);
                  puVar9 = (undefined4 *)0x109044;
                  if (iVar7 < 3) {
                    puVar9 = (undefined4 *)0x109048;
                  }
                  unaff_d8 = CONCAT44(uVar3,*puVar9);
                  uVar3 = extraout_s1_02;
                }
                else {
                  unaff_d8 = CONCAT44(uVar3,_UNK_00108c5c);
                  uVar3 = extraout_s1_01;
                }
              }
              else {
                unaff_d8 = 0x3f0000003f000000;
                uVar3 = extraout_s1_00;
              }
            }
            else {
              unaff_d8 = 0x3f8000003f800000;
              uVar3 = extraout_s1;
            }
            puVar12 = PTR_DAT_0127cb14;
            uVar16 = CONCAT44(puVar10,puVar10);
            unaff_d10 = CONCAT44(uVar6,uVar6);
            if (piVar8[0xf] - 8U < 7) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar7 = GameApp::GetInstance(0,0);
              if (iVar7 != 0) {
                iVar7 = GameApp::GetUserState(iVar7,0);
                iVar11 = GameApp::GetInstance(0,0);
                if (((iVar11 != 0) && (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 != 0)) &&
                   (iVar11 = GameMode::IsMultiPlayer(iVar11,0), iVar7 != 0)) {
                  if (iVar11 == 1) {
                    iVar11 = UserState::GetNetStage(iVar7,0);
                    puVar10 = PTR_DAT_0127cb44;
                    iVar2 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar2 = *(int *)puVar10;
                    }
                    puVar10 = (undefined *)(iVar11 - *(int *)(*(int *)(iVar2 + 0x50) + 0x50));
                    uVar6 = UserState::GetSuccCoopBoss(iVar7,puVar10,0);
                    if (piVar8[0x13] == 0) goto LAB_0010903e;
                    GameWorld::GetPlayingPlayerCount(piVar8[0x13],0);
                    UserState::AddSuccCoopBossStage(iVar7,puVar10,0);
                  }
                  else {
                    iVar11 = UserState::GetStage(iVar7,0);
                    puVar10 = PTR_DAT_0127cb44;
                    iVar2 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar2 = *(int *)puVar10;
                    }
                    puVar10 = (undefined *)(iVar11 - *(int *)(*(int *)(iVar2 + 0x50) + 0x50));
                    uVar6 = UserState::GetSuccSoloBoss(iVar7,puVar10,0);
                    UserState::AddSuccSoloBossStage(iVar7,puVar10,0);
                  }
                  uVar15 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
                  uVar16 = FloatVectorAdd(uVar16,0x3f8000003f800000,2);
                  uVar17 = FixedToFP(CONCAT44((int)((ulonglong)uVar15 >> 0x20),piVar8[0x30]),0,0,0,
                                     0x20);
                  uVar16 = FloatVectorMult(uVar16,uVar17,2,0x20);
                  uVar6 = _powf(0x3f000000,(int)uVar15);
                  uVar16 = FloatVectorMult(CONCAT44(uVar6,uVar6),uVar16,2,0x20);
                  uVar16 = FPToFixed(uVar16,0,0,3,0x20);
                  uVar6 = UnityEngine.Mathf::Max(0,(int)uVar16,0,0);
                  if (piVar8[0x14] != 0) {
                    Player::SetBossCash(piVar8[0x14],uVar6,0);
                    iVar11 = *(int *)puVar12;
                    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar11 = GameApp::GetInstance(0,0);
                    if ((iVar11 != 0) && (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 != 0)) {
                      iVar11 = GameMode::IsMultiPlayer(iVar11,0);
                      uVar6 = extraout_s1_04;
                      if (iVar11 != 1) goto LAB_00108f3c;
                      iVar11 = UserState::GetNetStage(iVar7,0);
                      puVar10 = PTR_DAT_0127cb44;
                      iVar2 = *(int *)PTR_DAT_0127cb44;
                      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar2 = *(int *)puVar10;
                      }
                      puVar10 = PTR_DAT_0127c318;
                      unaff_r8 = iVar11 - *(int *)(*(int *)(iVar2 + 0x50) + 0x50);
                      iStack_64 = unaff_r8;
                      uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_64);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127db30,uVar6,0);
                      UnityEngine.Debug::Log(0,uVar6,0);
                      uVar6 = UserState::GetSuccCoopBossGetMithril(iVar7,unaff_r8,0);
                      uStack_68 = uVar6;
                      uVar3 = func_0x00e91990(*(undefined4 *)puVar10,&uStack_68);
                      uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127db34,uVar3,0);
                      UnityEngine.Debug::Log(0,uVar3,0);
                      if ((piVar8[0x13] != 0) &&
                         (iVar11 = GameWorld::get_MithrilDrops(piVar8[0x13],0), iVar11 != 0)) {
                        uVar16 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
                        puVar10 = (undefined *)_powf(*(undefined4 *)(iVar11 + 0x14),(int)uVar16);
                        if ((piVar8[0x13] != 0) &&
                           (iVar11 = GameWorld::get_MithrilDrops(piVar8[0x13],0), iVar11 != 0)) {
                          uVar16 = FloatVectorMult(CONCAT44(extraout_s3,*(undefined4 *)(iVar11 + 8))
                                                   ,CONCAT44(extraout_s1_05,uRam0010904c),2,0x20);
                          uVar16 = FloatVectorMult(CONCAT44(puVar10,puVar10),uVar16,2,0x20);
                          fVar4 = (float)UnityEngine.Mathf::Max(0,(int)uVar16,0,0);
                          fVar5 = (float)UnityEngine.Random::Range(0,0,0x42c80000,0);
                          if (fVar4 <= fVar5) {
LAB_00108ee6:
                            uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8dc);
                            UploadKillBossStateRequest::_ctor(uVar6,iVar7,0);
                            iVar7 = *(int *)puVar12;
                            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar7 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar7 = GameApp::GetInstance(0,0);
                            if ((iVar7 != 0) &&
                               (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 != 0)) {
                              NetworkManager::SendRequest(iVar7,uVar6,0);
                              uVar6 = extraout_s1_06;
                              goto LAB_00108f3c;
                            }
                          }
                          else if (piVar8[0x13] != 0) {
                            uVar16 = GameWorld::get_MithrilDrops(piVar8[0x13],0);
                            iVar11 = (int)((ulonglong)uVar16 >> 0x20);
                            iVar2 = (int)uVar16;
                            if (iVar2 != 0) {
                              iVar11 = piVar8[0x13];
                            }
                            if (iVar2 != 0 && iVar11 != 0) {
                              puVar10 = *(undefined **)(iVar2 + 0xc);
                              iVar11 = GameWorld::get_MithrilDrops(iVar11,0);
                              if (iVar11 != 0) {
                                uVar6 = UnityEngine.Random::Range
                                                  (0,puVar10,*(int *)(iVar11 + 0x10) + 1,0);
                                aiStack_78[2] = 0;
                                puVar10 = (undefined *)UnityEngine.Mathf::Clamp(0,uVar6,0,10);
                                UserState::AddSuccCoopBossGetMithril(iVar7,unaff_r8,0);
                                if (piVar8[0x14] != 0) {
                                  Player::SetBossMithril(piVar8[0x14],puVar10,0);
                                  goto LAB_00108ee6;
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
            else if (piVar8[0x14] != 0) {
              uVar15 = FixedToFP(CONCAT44(uVar3,piVar8[0x30]),0,0,0,0x20);
              uVar16 = FloatVectorAdd(uVar16,0x3f8000003f800000,2);
              uVar16 = FloatVectorMult(uVar16,uVar15,2,0x20);
              uVar16 = FPToFixed(uVar16,0,0,3,0x20);
              Player::AddMonsterCash(piVar8[0x14],(int)uVar16,0);
              uVar6 = extraout_s1_03;
LAB_00108f3c:
              if (piVar8[0x14] != 0) {
                uVar16 = FixedToFP(CONCAT44(uVar6,piVar8[0x30]),0,0,0,0x20);
                uVar16 = FloatVectorMult(unaff_d8,uVar16,2,0x20);
                uVar16 = FPToFixed(uVar16,0,0,3,0x20);
                Player::AddBounsCash(piVar8[0x14],(int)uVar16,0);
                if (piVar8[0x14] != 0) {
                  uVar16 = FloatVectorAdd(unaff_d10,0x3f8000003f800000,2);
                  uVar15 = FixedToFP(CONCAT44(extraout_s1_07,piVar8[0x31]),0,0,0,0x20);
                  uVar16 = FloatVectorAdd(uVar16,unaff_d8,2);
                  uVar16 = FloatVectorMult(uVar16,uVar15,2,0x20);
                  uVar16 = FPToFixed(uVar16,0,0,3,0x20);
                  Player::AddExp(piVar8[0x14],(int)uVar16,0);
                  piVar8 = (int *)PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar7 = GameApp::GetInstance(0,0);
                  if (((iVar7 != 0) && (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 != 0)) &&
                     (iVar7 = UserState::get_Achievement(iVar7,0), iVar7 != 0)) {
                    AchievementState::KillEnemy(iVar7,0);
                    iVar7 = GameApp::GetInstance(0,0);
                    if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
                      fVar4 = (float)GameMode::IsMultiPlayer(iVar7,0);
                      if (fVar4 != 1.4013e-45) {
                        return fVar4;
                      }
                      if (((*(byte *)(*piVar8 + 0xad) & 1) != 0) && (*(int *)(*piVar8 + 0x60) == 0))
                      {
                        func_0x00e97f1c();
                      }
                      iVar7 = GameApp::GetInstance(0,0);
                      if (((iVar7 != 0) && (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 != 0)) &&
                         (iVar7 = UserState::get_Achievement(iVar7,0), iVar7 != 0)) {
                        fVar4 = (float)AchievementState::TeamKillEnemy(iVar7,0);
                        return fVar4;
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
LAB_0010903e:
  func_0x00e899f0();
  iVar7 = *piVar8;
  puVar12 = (undefined *)piVar8[3];
  aiStack_78[0] = piVar8[4];
  piStack_84 = piVar8 + 5;
  puStack_80 = puVar10 + -0xcc;
  aiStack_78[1] = 0x109043;
  iVar11 = 0x141cf64;
  uStack_90 = unaff_d8;
  iStack_88 = unaff_r8;
  piStack_7c = (int *)puVar12;
  if (cRam0141cf64 == '\0') {
    uVar6 = func_0x00e8e7f8(0xdc,extraout_r1,piVar8[1],piVar8[2]);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar6;
    uVar6 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar6;
    cRam0141cf64 = '\x01';
  }
  CoopMantis::SetTargetPoint(iVar7,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = Lobby::GetInstance(0,0);
  if (iVar2 != 0) {
    iVar2 = Lobby::get_IsMasterPlayer(iVar2,0);
    if (iVar2 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = GameApp::GetInstance(0,0);
      if ((iVar2 == 0) || (iVar2 = GameApp::GetGameMode(iVar2,0), iVar2 == 0)) goto LAB_00109292;
      fVar4 = (float)GameMode::IsSingle(iVar2,0);
      if (fVar4 != 1.4013e-45) {
        return fVar4;
      }
    }
    fVar4 = (float)Mantis::GetGroundIdleDuration(iVar7,0);
    unaff_d8 = CONCAT44(fVar4,fVar4);
    fVar5 = (float)Mantis::get_MaxGroundIdleTime(iVar7,0);
    if (fVar4 <= fVar5) {
      return fVar5;
    }
    iVar11 = UnityEngine.Random::Range(0,0,100,0);
    puVar10 = PTR_DAT_0127d674;
    if (0x1d < iVar11) {
      piStack_7c = piStack_84;
      fVar4 = (float)UnityEngine.Time::get_time(0,0);
      *(float *)(iVar7 + 0x2a4) = fVar4;
      return fVar4;
    }
    iVar11 = *(int *)PTR_DAT_0127d674;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar10;
    }
    iVar11 = *(int *)(*(int *)(iVar11 + 0x50) + 0x10);
    func_0x00e97d5c(&uStack_98,0xd,iVar7);
    (*(code *)*puStack_94)(uStack_98,iVar11);
    puVar12 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = GameApp::GetInstance(0,0);
    if ((iVar2 != 0) && (iVar2 = GameApp::GetGameMode(iVar2,0), iVar2 != 0)) {
      fVar4 = (float)GameMode::IsMultiPlayer(iVar2,0);
      if (fVar4 != 1.4013e-45) {
        return fVar4;
      }
      if (*(int *)(iVar7 + 0xc) != 0) {
        iVar11 = (int)*(short *)(iVar7 + 0x1e8);
        unaff_r8 = 0;
        UnityEngine.Transform::get_position(&uStack_a4,*(int *)(iVar7 + 0xc),0);
        iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
        uStack_b4 = uStack_a0;
        uStack_b0 = uStack_9c;
        uStack_ac = 0;
        uStack_a8 = 0;
        EnemyStateRequest::_ctor(iVar7,iVar11,0x3c,uStack_a4);
        if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar2 = GameApp::GetInstance(0,0);
        if ((iVar2 != 0) && (iVar2 = GameApp::GetNetworkManager(iVar2,0), iVar2 != 0)) {
          fVar4 = (float)NetworkManager::SendRequest(iVar2,iVar7,0);
          return fVar4;
        }
      }
    }
  }
LAB_00109292:
  uVar16 = func_0x00e899f0();
  uVar14 = (uint)((ulonglong)uVar16 >> 0x20);
  iVar2 = (int)uVar16;
  uStack_b8 = 0x109297;
  *(uint *)(iVar2 + 0x35c) = uVar14;
  iVar13 = *(int *)(iVar2 + 0x37c);
  uStack_dc = unaff_d8;
  uStack_d4 = unaff_d10;
  iStack_cc = unaff_r8;
  iStack_c8 = iVar7;
  iStack_c4 = iVar11;
  puStack_c0 = puVar12;
  piStack_bc = aiStack_78;
  if (iVar13 != 0) {
    if (*(uint *)(iVar13 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar2 + 0xc) != 0) {
      uVar6 = *(undefined4 *)(iVar13 + uVar14 * 0xc + 0x10);
      UnityEngine.Transform::get_position(auStack_f0,*(int *)(iVar2 + 0xc),0);
      iVar7 = *(int *)(iVar2 + 0x37c);
      if (iVar7 != 0) {
        uVar14 = *(uint *)(iVar2 + 0x35c);
        if (*(uint *)(iVar7 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_f8 = 0;
        uStack_fc = 0;
        uStack_f4 = 0;
        UnityEngine.Vector3::_ctor
                  (&uStack_fc,uVar6,uStack_ec,*(undefined4 *)(iVar7 + uVar14 * 0xc + 0x18),0);
        uVar1 = uStack_f4;
        uVar3 = uStack_f8;
        uVar6 = uStack_fc;
        func_0x00e97d5c(&uStack_e4,0x16,iVar2);
        fVar4 = (float)(*(code *)*puStack_e0)(uStack_e4,uVar6,uVar3,uVar1,puStack_e0);
        return fVar4;
      }
    }
  }
  iVar7 = func_0x00e899f0();
  return (float)(int)*(short *)(iVar7 + 0x1e8);
}



// void MainMantis__AddCashAndExp (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x1235d8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float MainMantis::AddCashAndExp(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  undefined4 *puVar9;
  undefined4 extraout_r1;
  undefined *puVar10;
  undefined *puVar11;
  int iVar12;
  uint uVar13;
  int unaff_r8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar14;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  undefined4 uStack_cc;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined8 uStack_bc;
  undefined8 uStack_b4;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined *puStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined8 uStack_70;
  int iStack_68;
  int *piStack_64;
  undefined *puStack_60;
  int *piStack_5c;
  int aiStack_58 [4];
  undefined4 uStack_48;
  int iStack_44;
  
  puVar10 = (undefined *)0x141d160;
  if (cRam0141d160 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1db);
    *(undefined4 *)PTR_DAT_0127d8dc = uVar2;
    uVar2 = func_0x00e8f1d0(0x225);
    *(undefined4 *)PTR_DAT_0127db30 = uVar2;
    uVar2 = func_0x00e8f1d0(0x226);
    cRam0141d160 = '\x01';
    *(undefined4 *)PTR_DAT_0127db34 = uVar2;
  }
  if (param_1[0x14] != 0) {
    Player::MakeCombo(param_1[0x14],0);
    puVar10 = (undefined *)param_1[0x14];
    if (puVar10 != (undefined *)0x0) {
      iVar3 = Player::get_Kills(puVar10,0);
      Player::set_Kills(puVar10,iVar3 + 1,0);
      if ((param_1[0x14] != 0) && (iVar3 = Player::GetSkills(param_1[0x14],0), iVar3 != 0)) {
        puVar10 = (undefined *)PlayerSkill::GetSkill(iVar3,3,0);
        if ((param_1[0x14] != 0) && (iVar3 = Player::GetSkills(param_1[0x14],0), iVar3 != 0)) {
          uVar2 = PlayerSkill::GetSkill(iVar3,4,0);
          if (param_1[0x14] != 0) {
            iVar3 = Player::GetCombo(param_1[0x14],0);
            if (iVar3 < 10) {
              if (param_1[0x14] == 0) goto LAB_0010903e;
              iVar3 = Player::GetCombo(param_1[0x14],0);
              if (iVar3 < 8) {
                if (param_1[0x14] == 0) goto LAB_0010903e;
                iVar3 = Player::GetCombo(param_1[0x14],0);
                uVar6 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
                if (iVar3 < 5) {
                  if (param_1[0x14] == 0) goto LAB_0010903e;
                  iVar3 = Player::GetCombo(param_1[0x14],0);
                  puVar9 = (undefined4 *)0x109044;
                  if (iVar3 < 3) {
                    puVar9 = (undefined4 *)0x109048;
                  }
                  unaff_d8 = CONCAT44(uVar6,*puVar9);
                  uVar6 = extraout_s1_02;
                }
                else {
                  unaff_d8 = CONCAT44(uVar6,_UNK_00108c5c);
                  uVar6 = extraout_s1_01;
                }
              }
              else {
                unaff_d8 = 0x3f0000003f000000;
                uVar6 = extraout_s1_00;
              }
            }
            else {
              unaff_d8 = 0x3f8000003f800000;
              uVar6 = extraout_s1;
            }
            puVar11 = PTR_DAT_0127cb14;
            uVar15 = CONCAT44(puVar10,puVar10);
            unaff_d10 = CONCAT44(uVar2,uVar2);
            if (param_1[0xf] - 8U < 7) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar3 = GameApp::GetInstance(0,0);
              if (iVar3 != 0) {
                iVar3 = GameApp::GetUserState(iVar3,0);
                iVar4 = GameApp::GetInstance(0,0);
                if (((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) &&
                   (iVar4 = GameMode::IsMultiPlayer(iVar4,0), iVar3 != 0)) {
                  if (iVar4 == 1) {
                    iVar4 = UserState::GetNetStage(iVar3,0);
                    puVar10 = PTR_DAT_0127cb44;
                    iVar5 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar5 = *(int *)puVar10;
                    }
                    puVar10 = (undefined *)(iVar4 - *(int *)(*(int *)(iVar5 + 0x50) + 0x50));
                    uVar2 = UserState::GetSuccCoopBoss(iVar3,puVar10,0);
                    if (param_1[0x13] == 0) goto LAB_0010903e;
                    GameWorld::GetPlayingPlayerCount(param_1[0x13],0);
                    UserState::AddSuccCoopBossStage(iVar3,puVar10,0);
                  }
                  else {
                    iVar4 = UserState::GetStage(iVar3,0);
                    puVar10 = PTR_DAT_0127cb44;
                    iVar5 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar5 = *(int *)puVar10;
                    }
                    puVar10 = (undefined *)(iVar4 - *(int *)(*(int *)(iVar5 + 0x50) + 0x50));
                    uVar2 = UserState::GetSuccSoloBoss(iVar3,puVar10,0);
                    UserState::AddSuccSoloBossStage(iVar3,puVar10,0);
                  }
                  uVar14 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
                  uVar15 = FloatVectorAdd(uVar15,0x3f8000003f800000,2);
                  uVar16 = FixedToFP(CONCAT44((int)((ulonglong)uVar14 >> 0x20),param_1[0x30]),0,0,0,
                                     0x20);
                  uVar15 = FloatVectorMult(uVar15,uVar16,2,0x20);
                  uVar2 = _powf(0x3f000000,(int)uVar14);
                  uVar15 = FloatVectorMult(CONCAT44(uVar2,uVar2),uVar15,2,0x20);
                  uVar15 = FPToFixed(uVar15,0,0,3,0x20);
                  uVar2 = UnityEngine.Mathf::Max(0,(int)uVar15,0,0);
                  if (param_1[0x14] != 0) {
                    Player::SetBossCash(param_1[0x14],uVar2,0);
                    iVar4 = *(int *)puVar11;
                    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar4 = GameApp::GetInstance(0,0);
                    if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
                      iVar4 = GameMode::IsMultiPlayer(iVar4,0);
                      uVar2 = extraout_s1_04;
                      if (iVar4 != 1) goto LAB_00108f3c;
                      iVar4 = UserState::GetNetStage(iVar3,0);
                      puVar10 = PTR_DAT_0127cb44;
                      iVar5 = *(int *)PTR_DAT_0127cb44;
                      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar5 = *(int *)puVar10;
                      }
                      puVar10 = PTR_DAT_0127c318;
                      unaff_r8 = iVar4 - *(int *)(*(int *)(iVar5 + 0x50) + 0x50);
                      iStack_44 = unaff_r8;
                      uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_44);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127db30,uVar2,0);
                      UnityEngine.Debug::Log(0,uVar2,0);
                      uVar2 = UserState::GetSuccCoopBossGetMithril(iVar3,unaff_r8,0);
                      uStack_48 = uVar2;
                      uVar6 = func_0x00e91990(*(undefined4 *)puVar10,&uStack_48);
                      uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127db34,uVar6,0);
                      UnityEngine.Debug::Log(0,uVar6,0);
                      if ((param_1[0x13] != 0) &&
                         (iVar4 = GameWorld::get_MithrilDrops(param_1[0x13],0), iVar4 != 0)) {
                        uVar15 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
                        puVar10 = (undefined *)_powf(*(undefined4 *)(iVar4 + 0x14),(int)uVar15);
                        if ((param_1[0x13] != 0) &&
                           (iVar4 = GameWorld::get_MithrilDrops(param_1[0x13],0), iVar4 != 0)) {
                          uVar15 = FloatVectorMult(CONCAT44(extraout_s3,*(undefined4 *)(iVar4 + 8)),
                                                   CONCAT44(extraout_s1_05,uRam0010904c),2,0x20);
                          uVar15 = FloatVectorMult(CONCAT44(puVar10,puVar10),uVar15,2,0x20);
                          fVar7 = (float)UnityEngine.Mathf::Max(0,(int)uVar15,0,0);
                          fVar8 = (float)UnityEngine.Random::Range(0,0,0x42c80000,0);
                          if (fVar7 <= fVar8) {
LAB_00108ee6:
                            uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8dc);
                            UploadKillBossStateRequest::_ctor(uVar2,iVar3,0);
                            iVar3 = *(int *)puVar11;
                            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar3 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar3 = GameApp::GetInstance(0,0);
                            if ((iVar3 != 0) &&
                               (iVar3 = GameApp::GetNetworkManager(iVar3,0), iVar3 != 0)) {
                              NetworkManager::SendRequest(iVar3,uVar2,0);
                              uVar2 = extraout_s1_06;
                              goto LAB_00108f3c;
                            }
                          }
                          else if (param_1[0x13] != 0) {
                            uVar15 = GameWorld::get_MithrilDrops(param_1[0x13],0);
                            iVar4 = (int)((ulonglong)uVar15 >> 0x20);
                            iVar5 = (int)uVar15;
                            if (iVar5 != 0) {
                              iVar4 = param_1[0x13];
                            }
                            if (iVar5 != 0 && iVar4 != 0) {
                              puVar10 = *(undefined **)(iVar5 + 0xc);
                              iVar4 = GameWorld::get_MithrilDrops(iVar4,0);
                              if (iVar4 != 0) {
                                uVar2 = UnityEngine.Random::Range
                                                  (0,puVar10,*(int *)(iVar4 + 0x10) + 1,0);
                                aiStack_58[2] = 0;
                                puVar10 = (undefined *)UnityEngine.Mathf::Clamp(0,uVar2,0,10);
                                UserState::AddSuccCoopBossGetMithril(iVar3,unaff_r8,0);
                                if (param_1[0x14] != 0) {
                                  Player::SetBossMithril(param_1[0x14],puVar10,0);
                                  goto LAB_00108ee6;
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
            else if (param_1[0x14] != 0) {
              uVar14 = FixedToFP(CONCAT44(uVar6,param_1[0x30]),0,0,0,0x20);
              uVar15 = FloatVectorAdd(uVar15,0x3f8000003f800000,2);
              uVar15 = FloatVectorMult(uVar15,uVar14,2,0x20);
              uVar15 = FPToFixed(uVar15,0,0,3,0x20);
              Player::AddMonsterCash(param_1[0x14],(int)uVar15,0);
              uVar2 = extraout_s1_03;
LAB_00108f3c:
              if (param_1[0x14] != 0) {
                uVar15 = FixedToFP(CONCAT44(uVar2,param_1[0x30]),0,0,0,0x20);
                uVar15 = FloatVectorMult(unaff_d8,uVar15,2,0x20);
                uVar15 = FPToFixed(uVar15,0,0,3,0x20);
                Player::AddBounsCash(param_1[0x14],(int)uVar15,0);
                if (param_1[0x14] != 0) {
                  uVar15 = FloatVectorAdd(unaff_d10,0x3f8000003f800000,2);
                  uVar14 = FixedToFP(CONCAT44(extraout_s1_07,param_1[0x31]),0,0,0,0x20);
                  uVar15 = FloatVectorAdd(uVar15,unaff_d8,2);
                  uVar15 = FloatVectorMult(uVar15,uVar14,2,0x20);
                  uVar15 = FPToFixed(uVar15,0,0,3,0x20);
                  Player::AddExp(param_1[0x14],(int)uVar15,0);
                  param_1 = (int *)PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar3 = GameApp::GetInstance(0,0);
                  if (((iVar3 != 0) && (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 != 0)) &&
                     (iVar3 = UserState::get_Achievement(iVar3,0), iVar3 != 0)) {
                    AchievementState::KillEnemy(iVar3,0);
                    iVar3 = GameApp::GetInstance(0,0);
                    if ((iVar3 != 0) && (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 != 0)) {
                      fVar7 = (float)GameMode::IsMultiPlayer(iVar3,0);
                      if (fVar7 != 1.4013e-45) {
                        return fVar7;
                      }
                      if (((*(byte *)(*param_1 + 0xad) & 1) != 0) &&
                         (*(int *)(*param_1 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar3 = GameApp::GetInstance(0,0);
                      if (((iVar3 != 0) && (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 != 0)) &&
                         (iVar3 = UserState::get_Achievement(iVar3,0), iVar3 != 0)) {
                        fVar7 = (float)AchievementState::TeamKillEnemy(iVar3,0);
                        return fVar7;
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
LAB_0010903e:
  func_0x00e899f0();
  iVar3 = *param_1;
  puVar11 = (undefined *)param_1[3];
  aiStack_58[0] = param_1[4];
  piStack_64 = param_1 + 5;
  puStack_60 = puVar10 + -0xcc;
  aiStack_58[1] = 0x109043;
  iVar4 = 0x141cf64;
  uStack_70 = unaff_d8;
  iStack_68 = unaff_r8;
  piStack_5c = (int *)puVar11;
  if (cRam0141cf64 == '\0') {
    uVar2 = func_0x00e8e7f8(0xdc,extraout_r1,param_1[1],param_1[2]);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar2;
    uVar2 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar2;
    cRam0141cf64 = '\x01';
  }
  CoopMantis::SetTargetPoint(iVar3,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = Lobby::GetInstance(0,0);
  if (iVar5 != 0) {
    iVar5 = Lobby::get_IsMasterPlayer(iVar5,0);
    if (iVar5 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance(0,0);
      if ((iVar5 == 0) || (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 == 0)) goto LAB_00109292;
      fVar7 = (float)GameMode::IsSingle(iVar5,0);
      if (fVar7 != 1.4013e-45) {
        return fVar7;
      }
    }
    fVar7 = (float)Mantis::GetGroundIdleDuration(iVar3,0);
    unaff_d8 = CONCAT44(fVar7,fVar7);
    fVar8 = (float)Mantis::get_MaxGroundIdleTime(iVar3,0);
    if (fVar7 <= fVar8) {
      return fVar8;
    }
    iVar4 = UnityEngine.Random::Range(0,0,100,0);
    puVar10 = PTR_DAT_0127d674;
    if (0x1d < iVar4) {
      piStack_5c = piStack_64;
      fVar7 = (float)UnityEngine.Time::get_time(0,0);
      *(float *)(iVar3 + 0x2a4) = fVar7;
      return fVar7;
    }
    iVar4 = *(int *)PTR_DAT_0127d674;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar10;
    }
    iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x10);
    func_0x00e97d5c(&uStack_78,0xd,iVar3);
    (*(code *)*puStack_74)(uStack_78,iVar4);
    puVar11 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
      fVar7 = (float)GameMode::IsMultiPlayer(iVar5,0);
      if (fVar7 != 1.4013e-45) {
        return fVar7;
      }
      if (*(int *)(iVar3 + 0xc) != 0) {
        iVar4 = (int)*(short *)(iVar3 + 0x1e8);
        unaff_r8 = 0;
        UnityEngine.Transform::get_position(&uStack_84,*(int *)(iVar3 + 0xc),0);
        iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
        uStack_94 = uStack_80;
        uStack_90 = uStack_7c;
        uStack_8c = 0;
        uStack_88 = 0;
        EnemyStateRequest::_ctor(iVar3,iVar4,0x3c,uStack_84);
        if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar5 = GameApp::GetInstance(0,0);
        if ((iVar5 != 0) && (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0)) {
          fVar7 = (float)NetworkManager::SendRequest(iVar5,iVar3,0);
          return fVar7;
        }
      }
    }
  }
LAB_00109292:
  uVar15 = func_0x00e899f0();
  uVar13 = (uint)((ulonglong)uVar15 >> 0x20);
  iVar5 = (int)uVar15;
  uStack_98 = 0x109297;
  *(uint *)(iVar5 + 0x35c) = uVar13;
  iVar12 = *(int *)(iVar5 + 0x37c);
  uStack_bc = unaff_d8;
  uStack_b4 = unaff_d10;
  iStack_ac = unaff_r8;
  iStack_a8 = iVar3;
  iStack_a4 = iVar4;
  puStack_a0 = puVar11;
  piStack_9c = aiStack_58;
  if (iVar12 != 0) {
    if (*(uint *)(iVar12 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar5 + 0xc) != 0) {
      uVar2 = *(undefined4 *)(iVar12 + uVar13 * 0xc + 0x10);
      UnityEngine.Transform::get_position(auStack_d0,*(int *)(iVar5 + 0xc),0);
      iVar3 = *(int *)(iVar5 + 0x37c);
      if (iVar3 != 0) {
        uVar13 = *(uint *)(iVar5 + 0x35c);
        if (*(uint *)(iVar3 + 0xc) <= uVar13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_d8 = 0;
        uStack_dc = 0;
        uStack_d4 = 0;
        UnityEngine.Vector3::_ctor
                  (&uStack_dc,uVar2,uStack_cc,*(undefined4 *)(iVar3 + uVar13 * 0xc + 0x18),0);
        uVar1 = uStack_d4;
        uVar6 = uStack_d8;
        uVar2 = uStack_dc;
        func_0x00e97d5c(&uStack_c4,0x16,iVar5);
        fVar7 = (float)(*(code *)*puStack_c0)(uStack_c4,uVar2,uVar6,uVar1,puStack_c0);
        return fVar7;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  return (float)(int)*(short *)(iVar3 + 0x1e8);
}



// bool MainMantis__RemoveDeadBodyTimer (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x1235e0

/* WARNING: Type propagation algorithm not settling */

int MainMantis::RemoveDeadBodyTimer(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined *puVar9;
  undefined *puVar10;
  undefined4 *******pppppppuVar11;
  undefined1 uVar12;
  undefined **ppuVar13;
  float fVar14;
  float extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  longlong lVar15;
  uint extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  undefined4 *******pppppppuStack_134;
  undefined4 uStack_130;
  undefined *puStack_12c;
  undefined *puStack_128;
  undefined4 *******pppppppuStack_124;
  undefined *puStack_120;
  undefined *puStack_11c;
  undefined *puStack_118;
  int *piStack_114;
  undefined4 *******pppppppuStack_110;
  undefined *puStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  uint uStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 ******ppppppuStack_bc;
  undefined4 uStack_b8;
  float afStack_b4 [3];
  float afStack_a8 [3];
  float afStack_9c [3];
  float afStack_90 [3];
  float afStack_84 [3];
  float afStack_78 [3];
  undefined8 uStack_6c;
  int iStack_64;
  undefined4 *****pppppuStack_60;
  undefined4 uStack_5c;
  float afStack_58 [3];
  float afStack_4c [3];
  float afStack_40 [3];
  float afStack_34 [3];
  undefined4 ***pppuStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  iVar2 = AreBothDead();
  if (iVar2 != 1) {
    return 0;
  }
  if (*(int *)(param_1 + 100) != 0) {
    iVar2 = Timer::Ready(*(int *)(param_1 + 100),0);
    if (iVar2 != 1) {
      return 0;
    }
    if (*(int *)(param_1 + 0x360) != 0) {
      func_0x00e97d5c(&iStack_14,0x25);
      iVar2 = (*(code *)*puStack_10)(iStack_14);
      if (iVar2 == 0) {
        return 0;
      }
      return 1;
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_18 = 0x127625;
  pppuStack_1c = (undefined4 ***)(afStack_34 + 0xb);
  iVar3 = UnityEngine.Random::Range(0,0,100,0);
  iVar7 = *(int *)(iVar2 + 0xc);
  if (iVar7 != 0) {
    uVar8 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    if (iVar3 < 0x32) {
      UnityEngine.Transform::get_position(afStack_34,iVar7,0);
      if (*(int *)(iVar2 + 0x360) != 0) {
        unaff_d8 = CONCAT44(uVar8,afStack_34[0]);
        iVar3 = Enemy::GetTransform(*(int *)(iVar2 + 0x360),0);
        if (iVar3 != 0) {
          UnityEngine.Transform::get_position(afStack_40,iVar3,0);
          if (afStack_40[0] <= afStack_34[0]) {
            CoopMantis::SetTargetPoint(iVar2,1,0);
            iVar3 = *(int *)(iVar2 + 0x360);
            if (iVar3 != 0) {
              uVar8 = 0;
              goto LAB_001276fa;
            }
          }
          else {
            CoopMantis::SetTargetPoint(iVar2,0,0);
            iVar3 = *(int *)(iVar2 + 0x360);
            if (iVar3 != 0) {
              uVar8 = 1;
              goto LAB_001276fa;
            }
          }
        }
      }
    }
    else {
      UnityEngine.Transform::get_position(afStack_4c,iVar7,0);
      if (*(int *)(iVar2 + 0x360) != 0) {
        unaff_d8 = CONCAT44(uVar8,afStack_4c[0]);
        iVar3 = Enemy::GetTransform(*(int *)(iVar2 + 0x360),0);
        if (iVar3 != 0) {
          UnityEngine.Transform::get_position(afStack_58,iVar3,0);
          if (afStack_58[0] <= afStack_4c[0]) {
            CoopMantis::SetTargetPoint(iVar2,5,0);
            iVar3 = *(int *)(iVar2 + 0x360);
            if (iVar3 != 0) {
              uVar8 = 2;
              goto LAB_001276fa;
            }
          }
          else {
            CoopMantis::SetTargetPoint(iVar2,4,0);
            iVar3 = *(int *)(iVar2 + 0x360);
            if (iVar3 != 0) {
              uVar8 = 3;
LAB_001276fa:
              iVar2 = CoopMantis::SetTargetPoint(iVar3,uVar8,0);
              return iVar2;
            }
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_5c = 0x12770d;
  uStack_6c = unaff_d8;
  iStack_64 = iVar2;
  pppppuStack_60 = (undefined4 *****)&pppuStack_1c;
  iVar2 = UnityEngine.Random::Range(0,0,100,0);
  if (iVar2 < 0x32) {
    if (*(int *)(iVar3 + 0xc) != 0) {
      UnityEngine.Transform::get_position(afStack_78,*(int *)(iVar3 + 0xc),0);
      if ((*(int *)(iVar3 + 0x360) != 0) &&
         (iVar2 = Enemy::GetTransform(*(int *)(iVar3 + 0x360),0), iVar2 != 0)) {
        UnityEngine.Transform::get_position(afStack_84,iVar2,0);
        if (afStack_84[0] <= afStack_78[0]) {
          CoopMantis::SetTargetPoint(iVar3,1,0);
          iVar2 = *(int *)(iVar3 + 0x360);
          if (iVar2 != 0) {
            uVar8 = 0;
            goto LAB_00127862;
          }
        }
        else {
          CoopMantis::SetTargetPoint(iVar3,0,0);
          iVar2 = *(int *)(iVar3 + 0x360);
          if (iVar2 != 0) {
            uVar8 = 1;
LAB_00127862:
            iVar2 = CoopMantis::SetTargetPoint(iVar2,uVar8,0);
            return iVar2;
          }
        }
      }
    }
  }
  else {
    iVar2 = UnityEngine.Random::Range(0,0,100,0);
    iVar7 = *(int *)(iVar3 + 0xc);
    if (iVar7 != 0) {
      if (iVar2 < 0x32) {
        UnityEngine.Transform::get_position(afStack_90,iVar7,0);
        if ((*(int *)(iVar3 + 0x360) != 0) &&
           (iVar2 = Enemy::GetTransform(*(int *)(iVar3 + 0x360),0), iVar2 != 0)) {
          UnityEngine.Transform::get_position(afStack_9c,iVar2,0);
          if (afStack_9c[0] <= afStack_90[0]) {
            CoopMantis::SetTargetPoint(iVar3,5,0);
            iVar2 = *(int *)(iVar3 + 0x360);
            if (iVar2 != 0) {
              uVar8 = 2;
              goto LAB_00127862;
            }
          }
          else {
            CoopMantis::SetTargetPoint(iVar3,4,0);
            iVar2 = *(int *)(iVar3 + 0x360);
            if (iVar2 != 0) {
              uVar8 = 3;
              goto LAB_00127862;
            }
          }
        }
      }
      else {
        UnityEngine.Transform::get_position(afStack_a8,iVar7,0);
        if ((*(int *)(iVar3 + 0x360) != 0) &&
           (iVar2 = Enemy::GetTransform(*(int *)(iVar3 + 0x360),0), iVar2 != 0)) {
          UnityEngine.Transform::get_position(afStack_b4,iVar2,0);
          if (afStack_b4[0] <= afStack_a8[0]) {
            CoopMantis::SetTargetPoint(iVar3,3,0);
            iVar2 = *(int *)(iVar3 + 0x360);
            if (iVar2 != 0) {
              uVar8 = 4;
              goto LAB_00127862;
            }
          }
          else {
            CoopMantis::SetTargetPoint(iVar3,2,0);
            iVar2 = *(int *)(iVar3 + 0x360);
            if (iVar2 != 0) {
              uVar8 = 5;
              goto LAB_00127862;
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_b8 = 0x127875;
  puVar9 = (undefined *)0x141d208;
  ppppppuStack_bc = &pppppuStack_60;
  if (cRam0141d208 == '\0') {
    uVar8 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar8;
    cRam0141d208 = '\x01';
  }
  piVar4 = (int *)UnityEngine.Random::Range(0,0,100,0);
  puVar5 = (undefined *)UnityEngine.Random::Range(0,0,100,0);
  if (*(int *)(iVar2 + 0x358) < 2) {
    CoopMantis::SetCoopAttackTargetPoint(iVar2,(int)piVar4 < 0x32,0);
    if (*(int *)(iVar2 + 0x360) != 0) {
      CoopMantis::SetCoopAttackTargetPoint(*(int *)(iVar2 + 0x360),(int)piVar4 < 0x32,0);
      piVar4 = (int *)PTR_DAT_0127d6c8;
      iVar3 = *(int *)PTR_DAT_0127d6c8;
      if ((int)puVar5 < *(int *)(iVar2 + 0x3d8)) {
        if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *piVar4;
        }
        puVar5 = *(undefined **)(*(int *)(iVar3 + 0x50) + 0x10);
        func_0x00e97d5c(&uStack_dc,0xd,iVar2);
        (*(code *)*puStack_d8)(uStack_dc,puVar5);
        Mantis::LaserFireStart(iVar2);
        if (*(int *)(iVar2 + 0x360) != 0) {
          puVar5 = *(undefined **)(*(int *)(*piVar4 + 0x50) + 0x10);
          func_0x00e97d5c(&uStack_dc,0xd);
          (*(code *)*puStack_d8)(uStack_dc,puVar5);
          if (*(int *)(iVar2 + 0x360) != 0) {
LAB_00127a62:
            Mantis::LaserFireStart();
            uVar12 = 0x49;
            goto LAB_00127b2c;
          }
        }
      }
      else {
        if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *piVar4;
        }
        puVar5 = *(undefined **)(*(int *)(iVar3 + 0x50) + 0x14);
        func_0x00e97d5c(&uStack_dc,0xd,iVar2);
        (*(code *)*puStack_d8)(uStack_dc,puVar5);
        Mantis::StartFlyShot(iVar2);
        if (*(int *)(iVar2 + 0x360) != 0) {
          puVar5 = *(undefined **)(*(int *)(*piVar4 + 0x50) + 0x14);
          func_0x00e97d5c(&uStack_dc,0xd);
          (*(code *)*puStack_d8)(uStack_dc,puVar5);
          if (*(int *)(iVar2 + 0x360) == 0) {
            uVar19 = func_0x00e899f0();
            goto LAB_00127ac8;
          }
LAB_00127b24:
          Mantis::StartFlyShot();
          uVar12 = 0x4a;
LAB_00127b2c:
          puVar9 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = GameApp::GetInstance(0,0);
          if ((iVar3 != 0) && (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 != 0)) {
            iVar3 = GameMode::IsMultiPlayer(iVar3,0);
            if (iVar3 != 1) {
              return iVar3;
            }
            puVar5 = (undefined *)Enemy::get_EnemyID(iVar2,0);
            if (*(int *)(iVar2 + 0xc) != 0) {
              UnityEngine.Transform::get_position(&uStack_e8,*(int *)(iVar2 + 0xc),0);
              bVar1 = *(byte *)(iVar2 + 0x35c);
              puStack_f8 = (undefined4 *)PTR_DAT_0127cac0;
              piVar4 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
              uStack_108 = uStack_e4;
              uStack_104 = uStack_e0;
              uStack_fc = 0;
              uStack_100 = (uint)bVar1;
              EnemyStateRequest::_ctor(piVar4,puVar5,uVar12,uStack_e8);
              if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar3 = GameApp::GetInstance(0,0);
              if ((iVar3 != 0) && (iVar3 = GameApp::GetNetworkManager(iVar3,0), iVar3 != 0)) {
                NetworkManager::SendRequest(iVar3,piVar4,0);
                if (*(int *)(iVar2 + 0x360) != 0) {
                  piVar4 = (int *)Enemy::get_EnemyID(*(int *)(iVar2 + 0x360),0);
                  if ((*(int *)(iVar2 + 0x360) != 0) &&
                     (iVar3 = Enemy::GetTransform(*(int *)(iVar2 + 0x360),0), iVar3 != 0)) {
                    UnityEngine.Transform::get_position(&uStack_f4,iVar3,0);
                    if (*(int *)(iVar2 + 0x360) != 0) {
                      puVar5 = (undefined *)
                               CoopMantis::get_CoopTargetPoint(*(int *)(iVar2 + 0x360),0);
                      puVar9 = (undefined *)func_0x00e919f4(*puStack_f8);
                      uStack_100 = (uint)puVar5 & 0xff;
                      uStack_108 = uStack_f0;
                      uStack_104 = uStack_ec;
                      uStack_fc = 0;
                      EnemyStateRequest::_ctor(puVar9,piVar4,uVar12,uStack_f4);
                      iVar2 = GameApp::GetInstance(0,0);
                      if ((iVar2 != 0) && (iVar2 = GameApp::GetNetworkManager(iVar2,0), iVar2 != 0))
                      {
                        iVar2 = NetworkManager::SendRequest(iVar2,puVar9,0);
                        return iVar2;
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
LAB_00127c76:
    func_0x00e899f0();
  }
  else {
    if ((int)puVar5 < *(int *)(iVar2 + 0x3dc)) {
      CoopMantis::InitCoopDiveCount(iVar2,0);
      if (*(int *)(iVar2 + 0x360) != 0) {
        uVar12 = 0;
        CoopMantis::InitCoopDiveCount(*(int *)(iVar2 + 0x360),0);
        goto LAB_00127b2c;
      }
      goto LAB_00127c76;
    }
    CoopMantis::SetCoopAttackTargetPoint(iVar2,(int)piVar4 < 0x32,0);
    if (*(int *)(iVar2 + 0x360) == 0) goto LAB_00127c76;
    CoopMantis::SetCoopAttackTargetPoint(*(int *)(iVar2 + 0x360),(int)piVar4 < 0x32,0);
    piVar4 = (int *)PTR_DAT_0127d6c8;
    iVar3 = *(int *)PTR_DAT_0127d6c8;
    uVar19 = (ulonglong)CONCAT24(*(ushort *)(iVar3 + 0xac),iVar3) & 0x100ffffffff;
    if (*(int *)(iVar2 + 0x3e0) <= (int)puVar5) {
LAB_00127ac8:
      iVar3 = (int)uVar19;
      if (((uVar19 & 0xffff00000000) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *piVar4;
      }
      puVar5 = *(undefined **)(*(int *)(iVar3 + 0x50) + 0x14);
      func_0x00e97d5c(&uStack_dc,0xd,iVar2);
      (*(code *)*puStack_d8)(uStack_dc,puVar5);
      Mantis::StartFlyShot(iVar2);
      if (*(int *)(iVar2 + 0x360) != 0) {
        puVar5 = *(undefined **)(*(int *)(*piVar4 + 0x50) + 0x14);
        func_0x00e97d5c(&uStack_dc,0xd);
        (*(code *)*puStack_d8)(uStack_dc,puVar5);
        if (*(int *)(iVar2 + 0x360) != 0) goto LAB_00127b24;
      }
      goto LAB_00127c76;
    }
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *piVar4;
    }
    puVar5 = *(undefined **)(*(int *)(iVar3 + 0x50) + 0x10);
    func_0x00e97d5c(&uStack_dc,0xd,iVar2);
    (*(code *)*puStack_d8)(uStack_dc,puVar5);
    Mantis::LaserFireStart(iVar2);
    if (*(int *)(iVar2 + 0x360) == 0) goto LAB_00127c76;
    puVar5 = *(undefined **)(*(int *)(*piVar4 + 0x50) + 0x10);
    func_0x00e97d5c(&uStack_dc,0xd);
    (*(code *)*puStack_d8)(uStack_dc,puVar5);
    if (*(int *)(iVar2 + 0x360) != 0) goto LAB_00127a62;
  }
  puVar6 = (undefined *)func_0x00e899f0();
  puStack_10c = (undefined *)0x127c7f;
  ppuVar13 = &puStack_11c;
  puVar10 = (undefined *)0x141d254;
  puStack_11c = puVar9;
  puStack_118 = puVar5;
  piStack_114 = piVar4;
  pppppppuStack_110 = &ppppppuStack_bc;
  if (cRam0141d254 == '\0') {
    uVar8 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar8;
    uVar8 = func_0x00e8f1d0(0x23e);
    *(undefined4 *)PTR_DAT_0127dd00 = uVar8;
    cRam0141d254 = '\x01';
  }
  puVar6[0x22c] = 1;
  if (*(int *)(puVar6 + 0x290) != 0) {
    UnityEngine.GameObject::SetActiveRecursively(*(int *)(puVar6 + 0x290),1,0);
    EnemyBoss::PlaySound(puVar6,*(undefined4 *)PTR_DAT_0127dd00);
    piVar4 = (int *)PTR_DAT_0127c980;
    puVar10 = *(undefined **)(puVar6 + 0x10);
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((puVar10 != (undefined *)0x0) &&
       (iVar2 = UnityEngine.Animation::get_Item
                          (puVar10,*(undefined4 *)(*(int *)(*piVar4 + 0x50) + 0xf4),0), iVar2 != 0))
    {
      UnityEngine.AnimationState::set_time(iVar2,0,0);
      if ((*(int *)(puVar6 + 0x10) != 0) &&
         (iVar2 = UnityEngine.Animation::get_Item
                            (*(int *)(puVar6 + 0x10),
                             *(undefined4 *)(*(int *)(*piVar4 + 0x50) + 0x10c),0), iVar2 != 0)) {
        ppuVar13 = (undefined **)&uStack_108;
        puVar9 = puStack_11c;
        puVar5 = puStack_118;
        piVar4 = piStack_114;
        pppppppuVar11 = pppppppuStack_110;
        puVar6 = puStack_10c;
        goto code_r0x004f056c;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  puStack_120 = (undefined *)0x127d53;
  puStack_12c = puVar6;
  puStack_128 = puVar10;
  pppppppuStack_124 = &pppppppuStack_110;
  if (cRam0141d240 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar3;
    cRam0141d240 = '\x01';
  }
  *(undefined1 *)(iVar2 + 0x22c) = 1;
  iVar7 = *(int *)(iVar2 + 0x10);
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((iVar7 == 0) ||
     (iVar2 = UnityEngine.Animation::get_Item
                        (iVar7,*(undefined4 *)(*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xf0),0),
     iVar2 == 0)) {
    iVar2 = func_0x00e899f0();
    uStack_130 = 0x127de1;
    uStack_138 = 0x141d240;
    iStack_13c = iVar7;
    pppppppuStack_134 = &pppppppuStack_124;
    if (cRam0141d20c == '\0') {
      uVar8 = func_0x00e8e7f8(0x18c);
      *(undefined4 *)PTR_DAT_0127d674 = uVar8;
      cRam0141d20c = '\x01';
    }
    CoopMantis::ChangeStateAfterHit(iVar2,0);
    iVar3 = *(int *)(iVar2 + 0x70);
    uVar16 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
    uVar18 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar2 + 0x3d4)),0,0,0,0x20);
    iVar3 = iVar3 - *(int *)(iVar2 + 0x6c);
    uVar17 = FloatVectorMult(uVar16,CONCAT44(extraout_s3,*(undefined4 *)(iVar2 + 0x264)),2,0x20);
    uVar16 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
    uVar18 = FloatVectorMult(uVar17,uVar18,2,0x20);
    fVar14 = (float)uVar16;
    if (fVar14 <= (float)uVar18) {
      uVar16 = FixedToFP(CONCAT44((int)((ulonglong)uVar18 >> 0x20),*(undefined4 *)(iVar2 + 0x3d0)),0
                         ,0,0,0x20);
      lVar15 = FloatVectorMult(uVar17,uVar16,2,0x20);
      if ((float)lVar15 < fVar14) {
        DecideCoopJoinPoint(iVar2);
        CoopMantis::set_NeedChangeToCoop(iVar2,1,0);
        CoopMantis::set_CanDive(iVar2,0,0);
        CoopMantis::InitCoopAttackCount(iVar2,0);
        if (*(int *)(iVar2 + 0x360) == 0) {
          return 0;
        }
        CoopMantis::set_NeedChangeToCoop(*(int *)(iVar2 + 0x360),1,0);
        uVar8 = extraout_r1;
        if (*(int *)(iVar2 + 0x360) != 0) {
          CoopMantis::set_CanDive(*(int *)(iVar2 + 0x360),0,0);
          iVar3 = *(int *)(iVar2 + 0x360);
          uVar8 = extraout_r1_00;
          if (iVar3 != 0) {
            *(undefined4 *)(iVar3 + 0x3b0) = *(undefined4 *)(iVar3 + 0x3a0);
            return iVar3;
          }
        }
        iVar3 = func_0x00e899f0(0,uVar8);
        lVar15 = (ulonglong)extraout_s3_00 << 0x20;
        fVar14 = extraout_s0;
      }
      puVar9 = PTR_DAT_0127d674;
      uVar16 = FixedToFP(CONCAT44((int)((ulonglong)lVar15 >> 0x20),*(undefined4 *)(iVar2 + 0x3cc)),0
                         ,0,0,0x20);
      uVar16 = FloatVectorMult(uVar17,uVar16,2,0x20);
      if (((float)uVar16 < fVar14) && (iVar2 = *(int *)(iVar2 + 0x360), iVar2 != 0)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127d674 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127d674 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0x14);
        func_0x00e97d5c(&uStack_144,0xd,iVar2);
        iVar3 = (*(code *)*puStack_140)(uStack_144,uVar8);
      }
    }
    return iVar3;
  }
  puVar9 = puStack_12c;
  puVar5 = puStack_128;
  pppppppuVar11 = pppppppuStack_124;
  puVar6 = puStack_120;
code_r0x004f056c:
  ppuVar13[-1] = puVar6;
  ppuVar13[-2] = (undefined *)pppppppuVar11;
  ppuVar13[-3] = (undefined *)piVar4;
  ppuVar13[-4] = puVar5;
  ppuVar13[-5] = puVar9;
  if (pcRam01423e20 == (code *)0x0) {
    pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*pcRam01423e20)(iVar2,0);
  return iVar2;
}



// void MainMantis__DecideCoopJoinPoint (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x123624

void MainMantis::DecideCoopJoinPoint(int param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined *puVar9;
  undefined *puVar10;
  undefined4 *******pppppppuVar11;
  undefined1 uVar12;
  undefined **ppuVar13;
  float fVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  longlong lVar15;
  uint extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  undefined4 uStack_130;
  undefined4 *puStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  undefined4 *******pppppppuStack_120;
  undefined4 uStack_11c;
  undefined *puStack_118;
  undefined *puStack_114;
  undefined4 *******pppppppuStack_110;
  undefined *puStack_10c;
  undefined *puStack_108;
  undefined *puStack_104;
  int *piStack_100;
  undefined4 *******pppppppuStack_fc;
  undefined *puStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  uint uStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 ******ppppppuStack_a8;
  undefined4 uStack_a4;
  float afStack_a0 [3];
  float afStack_94 [3];
  float afStack_88 [3];
  float afStack_7c [3];
  float afStack_70 [3];
  float afStack_64 [3];
  undefined8 uStack_58;
  int iStack_50;
  undefined4 *****pppppuStack_4c;
  undefined4 uStack_48;
  float afStack_44 [3];
  float afStack_38 [3];
  float afStack_2c [3];
  float afStack_20 [3];
  
  iVar2 = UnityEngine.Random::Range(0,0,100,0);
  iVar6 = *(int *)(param_1 + 0xc);
  if (iVar6 != 0) {
    uVar7 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    if (iVar2 < 0x32) {
      UnityEngine.Transform::get_position(afStack_20,iVar6,0);
      if (*(int *)(param_1 + 0x360) != 0) {
        unaff_d8 = CONCAT44(uVar7,afStack_20[0]);
        iVar2 = Enemy::GetTransform(*(int *)(param_1 + 0x360),0);
        if (iVar2 != 0) {
          UnityEngine.Transform::get_position(afStack_2c,iVar2,0);
          if (afStack_2c[0] <= afStack_20[0]) {
            CoopMantis::SetTargetPoint(param_1,1,0);
            iVar2 = *(int *)(param_1 + 0x360);
            if (iVar2 != 0) {
              uVar7 = 0;
              goto LAB_001276fa;
            }
          }
          else {
            CoopMantis::SetTargetPoint(param_1,0,0);
            iVar2 = *(int *)(param_1 + 0x360);
            if (iVar2 != 0) {
              uVar7 = 1;
              goto LAB_001276fa;
            }
          }
        }
      }
    }
    else {
      UnityEngine.Transform::get_position(afStack_38,iVar6,0);
      if (*(int *)(param_1 + 0x360) != 0) {
        unaff_d8 = CONCAT44(uVar7,afStack_38[0]);
        iVar2 = Enemy::GetTransform(*(int *)(param_1 + 0x360),0);
        if (iVar2 != 0) {
          UnityEngine.Transform::get_position(afStack_44,iVar2,0);
          if (afStack_44[0] <= afStack_38[0]) {
            CoopMantis::SetTargetPoint(param_1,5,0);
            iVar2 = *(int *)(param_1 + 0x360);
            if (iVar2 != 0) {
              uVar7 = 2;
              goto LAB_001276fa;
            }
          }
          else {
            CoopMantis::SetTargetPoint(param_1,4,0);
            iVar2 = *(int *)(param_1 + 0x360);
            if (iVar2 != 0) {
              uVar7 = 3;
LAB_001276fa:
              CoopMantis::SetTargetPoint(iVar2,uVar7,0);
              return;
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_48 = 0x12770d;
  uStack_58 = unaff_d8;
  iStack_50 = param_1;
  pppppuStack_4c = (undefined4 *****)(afStack_20 + 6);
  iVar6 = UnityEngine.Random::Range(0,0,100,0);
  if (iVar6 < 0x32) {
    if (*(int *)(iVar2 + 0xc) != 0) {
      UnityEngine.Transform::get_position(afStack_64,*(int *)(iVar2 + 0xc),0);
      if ((*(int *)(iVar2 + 0x360) != 0) &&
         (iVar6 = Enemy::GetTransform(*(int *)(iVar2 + 0x360),0), iVar6 != 0)) {
        UnityEngine.Transform::get_position(afStack_70,iVar6,0);
        if (afStack_70[0] <= afStack_64[0]) {
          CoopMantis::SetTargetPoint(iVar2,1,0);
          iVar2 = *(int *)(iVar2 + 0x360);
          if (iVar2 != 0) {
            uVar7 = 0;
            goto LAB_00127862;
          }
        }
        else {
          CoopMantis::SetTargetPoint(iVar2,0,0);
          iVar2 = *(int *)(iVar2 + 0x360);
          if (iVar2 != 0) {
            uVar7 = 1;
LAB_00127862:
            CoopMantis::SetTargetPoint(iVar2,uVar7,0);
            return;
          }
        }
      }
    }
  }
  else {
    iVar6 = UnityEngine.Random::Range(0,0,100,0);
    iVar8 = *(int *)(iVar2 + 0xc);
    if (iVar8 != 0) {
      if (iVar6 < 0x32) {
        UnityEngine.Transform::get_position(afStack_7c,iVar8,0);
        if ((*(int *)(iVar2 + 0x360) != 0) &&
           (iVar6 = Enemy::GetTransform(*(int *)(iVar2 + 0x360),0), iVar6 != 0)) {
          UnityEngine.Transform::get_position(afStack_88,iVar6,0);
          if (afStack_88[0] <= afStack_7c[0]) {
            CoopMantis::SetTargetPoint(iVar2,5,0);
            iVar2 = *(int *)(iVar2 + 0x360);
            if (iVar2 != 0) {
              uVar7 = 2;
              goto LAB_00127862;
            }
          }
          else {
            CoopMantis::SetTargetPoint(iVar2,4,0);
            iVar2 = *(int *)(iVar2 + 0x360);
            if (iVar2 != 0) {
              uVar7 = 3;
              goto LAB_00127862;
            }
          }
        }
      }
      else {
        UnityEngine.Transform::get_position(afStack_94,iVar8,0);
        if ((*(int *)(iVar2 + 0x360) != 0) &&
           (iVar6 = Enemy::GetTransform(*(int *)(iVar2 + 0x360),0), iVar6 != 0)) {
          UnityEngine.Transform::get_position(afStack_a0,iVar6,0);
          if (afStack_a0[0] <= afStack_94[0]) {
            CoopMantis::SetTargetPoint(iVar2,3,0);
            iVar2 = *(int *)(iVar2 + 0x360);
            if (iVar2 != 0) {
              uVar7 = 4;
              goto LAB_00127862;
            }
          }
          else {
            CoopMantis::SetTargetPoint(iVar2,2,0);
            iVar2 = *(int *)(iVar2 + 0x360);
            if (iVar2 != 0) {
              uVar7 = 5;
              goto LAB_00127862;
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_a4 = 0x127875;
  puVar9 = (undefined *)0x141d208;
  ppppppuStack_a8 = &pppppuStack_4c;
  if (cRam0141d208 == '\0') {
    uVar7 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar7;
    cRam0141d208 = '\x01';
  }
  piVar3 = (int *)UnityEngine.Random::Range(0,0,100,0);
  puVar4 = (undefined *)UnityEngine.Random::Range(0,0,100,0);
  if (*(int *)(iVar2 + 0x358) < 2) {
    CoopMantis::SetCoopAttackTargetPoint(iVar2,(int)piVar3 < 0x32,0);
    if (*(int *)(iVar2 + 0x360) != 0) {
      CoopMantis::SetCoopAttackTargetPoint(*(int *)(iVar2 + 0x360),(int)piVar3 < 0x32,0);
      piVar3 = (int *)PTR_DAT_0127d6c8;
      iVar6 = *(int *)PTR_DAT_0127d6c8;
      if ((int)puVar4 < *(int *)(iVar2 + 0x3d8)) {
        if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *piVar3;
        }
        puVar4 = *(undefined **)(*(int *)(iVar6 + 0x50) + 0x10);
        func_0x00e97d5c(&uStack_c8,0xd,iVar2);
        (*(code *)*puStack_c4)(uStack_c8,puVar4);
        Mantis::LaserFireStart(iVar2);
        if (*(int *)(iVar2 + 0x360) != 0) {
          puVar4 = *(undefined **)(*(int *)(*piVar3 + 0x50) + 0x10);
          func_0x00e97d5c(&uStack_c8,0xd);
          (*(code *)*puStack_c4)(uStack_c8,puVar4);
          if (*(int *)(iVar2 + 0x360) != 0) {
LAB_00127a62:
            Mantis::LaserFireStart();
            uVar12 = 0x49;
            goto LAB_00127b2c;
          }
        }
      }
      else {
        if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *piVar3;
        }
        puVar4 = *(undefined **)(*(int *)(iVar6 + 0x50) + 0x14);
        func_0x00e97d5c(&uStack_c8,0xd,iVar2);
        (*(code *)*puStack_c4)(uStack_c8,puVar4);
        Mantis::StartFlyShot(iVar2);
        if (*(int *)(iVar2 + 0x360) != 0) {
          puVar4 = *(undefined **)(*(int *)(*piVar3 + 0x50) + 0x14);
          func_0x00e97d5c(&uStack_c8,0xd);
          (*(code *)*puStack_c4)(uStack_c8,puVar4);
          if (*(int *)(iVar2 + 0x360) == 0) {
            uVar19 = func_0x00e899f0();
            goto LAB_00127ac8;
          }
LAB_00127b24:
          Mantis::StartFlyShot();
          uVar12 = 0x4a;
LAB_00127b2c:
          puVar9 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar6 = GameApp::GetInstance(0,0);
          if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
            iVar6 = GameMode::IsMultiPlayer(iVar6,0);
            if (iVar6 != 1) {
              return;
            }
            puVar4 = (undefined *)Enemy::get_EnemyID(iVar2,0);
            if (*(int *)(iVar2 + 0xc) != 0) {
              UnityEngine.Transform::get_position(&uStack_d4,*(int *)(iVar2 + 0xc),0);
              bVar1 = *(byte *)(iVar2 + 0x35c);
              puStack_e4 = (undefined4 *)PTR_DAT_0127cac0;
              piVar3 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
              uStack_f4 = uStack_d0;
              uStack_f0 = uStack_cc;
              uStack_e8 = 0;
              uStack_ec = (uint)bVar1;
              EnemyStateRequest::_ctor(piVar3,puVar4,uVar12,uStack_d4);
              if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = GameApp::GetInstance(0,0);
              if ((iVar6 != 0) && (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
                NetworkManager::SendRequest(iVar6,piVar3,0);
                if (*(int *)(iVar2 + 0x360) != 0) {
                  piVar3 = (int *)Enemy::get_EnemyID(*(int *)(iVar2 + 0x360),0);
                  if ((*(int *)(iVar2 + 0x360) != 0) &&
                     (iVar6 = Enemy::GetTransform(*(int *)(iVar2 + 0x360),0), iVar6 != 0)) {
                    UnityEngine.Transform::get_position(&uStack_e0,iVar6,0);
                    if (*(int *)(iVar2 + 0x360) != 0) {
                      puVar4 = (undefined *)
                               CoopMantis::get_CoopTargetPoint(*(int *)(iVar2 + 0x360),0);
                      puVar9 = (undefined *)func_0x00e919f4(*puStack_e4);
                      uStack_ec = (uint)puVar4 & 0xff;
                      uStack_f4 = uStack_dc;
                      uStack_f0 = uStack_d8;
                      uStack_e8 = 0;
                      EnemyStateRequest::_ctor(puVar9,piVar3,uVar12,uStack_e0);
                      iVar2 = GameApp::GetInstance(0,0);
                      if ((iVar2 != 0) && (iVar2 = GameApp::GetNetworkManager(iVar2,0), iVar2 != 0))
                      {
                        NetworkManager::SendRequest(iVar2,puVar9,0);
                        return;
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
LAB_00127c76:
    func_0x00e899f0();
  }
  else {
    if ((int)puVar4 < *(int *)(iVar2 + 0x3dc)) {
      CoopMantis::InitCoopDiveCount(iVar2,0);
      if (*(int *)(iVar2 + 0x360) != 0) {
        uVar12 = 0;
        CoopMantis::InitCoopDiveCount(*(int *)(iVar2 + 0x360),0);
        goto LAB_00127b2c;
      }
      goto LAB_00127c76;
    }
    CoopMantis::SetCoopAttackTargetPoint(iVar2,(int)piVar3 < 0x32,0);
    if (*(int *)(iVar2 + 0x360) == 0) goto LAB_00127c76;
    CoopMantis::SetCoopAttackTargetPoint(*(int *)(iVar2 + 0x360),(int)piVar3 < 0x32,0);
    piVar3 = (int *)PTR_DAT_0127d6c8;
    iVar6 = *(int *)PTR_DAT_0127d6c8;
    uVar19 = (ulonglong)CONCAT24(*(ushort *)(iVar6 + 0xac),iVar6) & 0x100ffffffff;
    if (*(int *)(iVar2 + 0x3e0) <= (int)puVar4) {
LAB_00127ac8:
      iVar6 = (int)uVar19;
      if (((uVar19 & 0xffff00000000) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *piVar3;
      }
      puVar4 = *(undefined **)(*(int *)(iVar6 + 0x50) + 0x14);
      func_0x00e97d5c(&uStack_c8,0xd,iVar2);
      (*(code *)*puStack_c4)(uStack_c8,puVar4);
      Mantis::StartFlyShot(iVar2);
      if (*(int *)(iVar2 + 0x360) != 0) {
        puVar4 = *(undefined **)(*(int *)(*piVar3 + 0x50) + 0x14);
        func_0x00e97d5c(&uStack_c8,0xd);
        (*(code *)*puStack_c4)(uStack_c8,puVar4);
        if (*(int *)(iVar2 + 0x360) != 0) goto LAB_00127b24;
      }
      goto LAB_00127c76;
    }
    if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *piVar3;
    }
    puVar4 = *(undefined **)(*(int *)(iVar6 + 0x50) + 0x10);
    func_0x00e97d5c(&uStack_c8,0xd,iVar2);
    (*(code *)*puStack_c4)(uStack_c8,puVar4);
    Mantis::LaserFireStart(iVar2);
    if (*(int *)(iVar2 + 0x360) == 0) goto LAB_00127c76;
    puVar4 = *(undefined **)(*(int *)(*piVar3 + 0x50) + 0x10);
    func_0x00e97d5c(&uStack_c8,0xd);
    (*(code *)*puStack_c4)(uStack_c8,puVar4);
    if (*(int *)(iVar2 + 0x360) != 0) goto LAB_00127a62;
  }
  puVar5 = (undefined *)func_0x00e899f0();
  puStack_f8 = (undefined *)0x127c7f;
  ppuVar13 = &puStack_108;
  puVar10 = (undefined *)0x141d254;
  puStack_108 = puVar9;
  puStack_104 = puVar4;
  piStack_100 = piVar3;
  pppppppuStack_fc = &ppppppuStack_a8;
  if (cRam0141d254 == '\0') {
    uVar7 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar7;
    uVar7 = func_0x00e8f1d0(0x23e);
    *(undefined4 *)PTR_DAT_0127dd00 = uVar7;
    cRam0141d254 = '\x01';
  }
  puVar5[0x22c] = 1;
  if (*(int *)(puVar5 + 0x290) != 0) {
    UnityEngine.GameObject::SetActiveRecursively(*(int *)(puVar5 + 0x290),1,0);
    EnemyBoss::PlaySound(puVar5,*(undefined4 *)PTR_DAT_0127dd00);
    piVar3 = (int *)PTR_DAT_0127c980;
    puVar10 = *(undefined **)(puVar5 + 0x10);
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((puVar10 != (undefined *)0x0) &&
       (iVar2 = UnityEngine.Animation::get_Item
                          (puVar10,*(undefined4 *)(*(int *)(*piVar3 + 0x50) + 0xf4),0), iVar2 != 0))
    {
      UnityEngine.AnimationState::set_time(iVar2,0,0);
      if ((*(int *)(puVar5 + 0x10) != 0) &&
         (iVar2 = UnityEngine.Animation::get_Item
                            (*(int *)(puVar5 + 0x10),
                             *(undefined4 *)(*(int *)(*piVar3 + 0x50) + 0x10c),0), iVar2 != 0)) {
        ppuVar13 = (undefined **)&uStack_f4;
        puVar9 = puStack_108;
        puVar4 = puStack_104;
        piVar3 = piStack_100;
        pppppppuVar11 = pppppppuStack_fc;
        puVar5 = puStack_f8;
        goto code_r0x004f056c;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  puStack_10c = (undefined *)0x127d53;
  puStack_118 = puVar5;
  puStack_114 = puVar10;
  pppppppuStack_110 = &pppppppuStack_fc;
  if (cRam0141d240 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar6 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar6;
    cRam0141d240 = '\x01';
  }
  *(undefined1 *)(iVar2 + 0x22c) = 1;
  iVar8 = *(int *)(iVar2 + 0x10);
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((iVar8 == 0) ||
     (iVar2 = UnityEngine.Animation::get_Item
                        (iVar8,*(undefined4 *)(*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xf0),0),
     iVar2 == 0)) {
    iVar2 = func_0x00e899f0();
    uStack_11c = 0x127de1;
    uStack_124 = 0x141d240;
    iStack_128 = iVar8;
    pppppppuStack_120 = &pppppppuStack_110;
    if (cRam0141d20c == '\0') {
      uVar7 = func_0x00e8e7f8(0x18c);
      *(undefined4 *)PTR_DAT_0127d674 = uVar7;
      cRam0141d20c = '\x01';
    }
    CoopMantis::ChangeStateAfterHit(iVar2,0);
    iVar6 = *(int *)(iVar2 + 0x70);
    uVar16 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar18 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar2 + 0x3d4)),0,0,0,0x20);
    iVar6 = iVar6 - *(int *)(iVar2 + 0x6c);
    uVar17 = FloatVectorMult(uVar16,CONCAT44(extraout_s3,*(undefined4 *)(iVar2 + 0x264)),2,0x20);
    uVar16 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar18 = FloatVectorMult(uVar17,uVar18,2,0x20);
    fVar14 = (float)uVar16;
    if (fVar14 <= (float)uVar18) {
      uVar16 = FixedToFP(CONCAT44((int)((ulonglong)uVar18 >> 0x20),*(undefined4 *)(iVar2 + 0x3d0)),0
                         ,0,0,0x20);
      lVar15 = FloatVectorMult(uVar17,uVar16,2,0x20);
      if ((float)lVar15 < fVar14) {
        DecideCoopJoinPoint(iVar2);
        CoopMantis::set_NeedChangeToCoop(iVar2,1,0);
        CoopMantis::set_CanDive(iVar2,0,0);
        CoopMantis::InitCoopAttackCount(iVar2,0);
        if (*(int *)(iVar2 + 0x360) == 0) {
          return;
        }
        CoopMantis::set_NeedChangeToCoop(*(int *)(iVar2 + 0x360),1,0);
        uVar7 = extraout_r1;
        if (*(int *)(iVar2 + 0x360) != 0) {
          CoopMantis::set_CanDive(*(int *)(iVar2 + 0x360),0,0);
          iVar6 = *(int *)(iVar2 + 0x360);
          uVar7 = extraout_r1_00;
          if (iVar6 != 0) {
            *(undefined4 *)(iVar6 + 0x3b0) = *(undefined4 *)(iVar6 + 0x3a0);
            return;
          }
        }
        fVar14 = (float)func_0x00e899f0(0,uVar7);
        lVar15 = (ulonglong)extraout_s3_00 << 0x20;
      }
      puVar9 = PTR_DAT_0127d674;
      uVar16 = FixedToFP(CONCAT44((int)((ulonglong)lVar15 >> 0x20),*(undefined4 *)(iVar2 + 0x3cc)),0
                         ,0,0,0x20);
      uVar16 = FloatVectorMult(uVar17,uVar16,2,0x20);
      if (((float)uVar16 < fVar14) && (iVar2 = *(int *)(iVar2 + 0x360), iVar2 != 0)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127d674 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127d674 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0x14);
        func_0x00e97d5c(&uStack_130,0xd,iVar2);
        (*(code *)*puStack_12c)(uStack_130,uVar7);
      }
    }
    return;
  }
  puVar9 = puStack_118;
  puVar4 = puStack_114;
  pppppppuVar11 = pppppppuStack_110;
  puVar5 = puStack_10c;
code_r0x004f056c:
  ppuVar13[-1] = puVar5;
  ppuVar13[-2] = (undefined *)pppppppuVar11;
  ppuVar13[-3] = (undefined *)piVar3;
  ppuVar13[-4] = puVar4;
  ppuVar13[-5] = puVar9;
  if (pcRam01423e20 == (code *)0x0) {
    pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e20)(iVar2,0);
  return;
}



// void MainMantis__DecideCoopStartPoint (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x12370c

void MainMantis::DecideCoopStartPoint(int param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined *puVar8;
  int iVar9;
  undefined *puVar10;
  undefined4 *******pppppppuVar11;
  undefined1 uVar12;
  undefined **ppuVar13;
  float fVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  longlong lVar15;
  uint extraout_s3_00;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 *******pppppppuStack_dc;
  undefined4 uStack_d8;
  undefined *puStack_d4;
  undefined *puStack_d0;
  undefined4 *******pppppppuStack_cc;
  undefined *puStack_c8;
  undefined *puStack_c4;
  undefined *puStack_c0;
  int *piStack_bc;
  undefined4 *******pppppppuStack_b8;
  undefined *puStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  uint uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  undefined4 ******ppppppuStack_64;
  undefined4 uStack_60;
  float afStack_5c [3];
  float afStack_50 [3];
  float afStack_44 [3];
  float afStack_38 [3];
  float afStack_2c [3];
  float afStack_20 [3];
  
  iVar2 = UnityEngine.Random::Range(0,0,100,0);
  if (iVar2 < 0x32) {
    if (*(int *)(param_1 + 0xc) != 0) {
      UnityEngine.Transform::get_position(afStack_20,*(int *)(param_1 + 0xc),0);
      if ((*(int *)(param_1 + 0x360) != 0) &&
         (iVar2 = Enemy::GetTransform(*(int *)(param_1 + 0x360),0), iVar2 != 0)) {
        UnityEngine.Transform::get_position(afStack_2c,iVar2,0);
        if (afStack_2c[0] <= afStack_20[0]) {
          CoopMantis::SetTargetPoint(param_1,1,0);
          iVar2 = *(int *)(param_1 + 0x360);
          if (iVar2 != 0) {
            uVar7 = 0;
            goto LAB_00127862;
          }
        }
        else {
          CoopMantis::SetTargetPoint(param_1,0,0);
          iVar2 = *(int *)(param_1 + 0x360);
          if (iVar2 != 0) {
            uVar7 = 1;
LAB_00127862:
            CoopMantis::SetTargetPoint(iVar2,uVar7,0);
            return;
          }
        }
      }
    }
  }
  else {
    iVar2 = UnityEngine.Random::Range(0,0,100,0);
    iVar6 = *(int *)(param_1 + 0xc);
    if (iVar6 != 0) {
      if (iVar2 < 0x32) {
        UnityEngine.Transform::get_position(afStack_38,iVar6,0);
        if ((*(int *)(param_1 + 0x360) != 0) &&
           (iVar2 = Enemy::GetTransform(*(int *)(param_1 + 0x360),0), iVar2 != 0)) {
          UnityEngine.Transform::get_position(afStack_44,iVar2,0);
          if (afStack_44[0] <= afStack_38[0]) {
            CoopMantis::SetTargetPoint(param_1,5,0);
            iVar2 = *(int *)(param_1 + 0x360);
            if (iVar2 != 0) {
              uVar7 = 2;
              goto LAB_00127862;
            }
          }
          else {
            CoopMantis::SetTargetPoint(param_1,4,0);
            iVar2 = *(int *)(param_1 + 0x360);
            if (iVar2 != 0) {
              uVar7 = 3;
              goto LAB_00127862;
            }
          }
        }
      }
      else {
        UnityEngine.Transform::get_position(afStack_50,iVar6,0);
        if ((*(int *)(param_1 + 0x360) != 0) &&
           (iVar2 = Enemy::GetTransform(*(int *)(param_1 + 0x360),0), iVar2 != 0)) {
          UnityEngine.Transform::get_position(afStack_5c,iVar2,0);
          if (afStack_5c[0] <= afStack_50[0]) {
            CoopMantis::SetTargetPoint(param_1,3,0);
            iVar2 = *(int *)(param_1 + 0x360);
            if (iVar2 != 0) {
              uVar7 = 4;
              goto LAB_00127862;
            }
          }
          else {
            CoopMantis::SetTargetPoint(param_1,2,0);
            iVar2 = *(int *)(param_1 + 0x360);
            if (iVar2 != 0) {
              uVar7 = 5;
              goto LAB_00127862;
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_60 = 0x127875;
  puVar8 = (undefined *)0x141d208;
  ppppppuStack_64 = (undefined4 ******)(afStack_20 + 6);
  if (cRam0141d208 == '\0') {
    uVar7 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar7;
    cRam0141d208 = '\x01';
  }
  piVar3 = (int *)UnityEngine.Random::Range(0,0,100,0);
  puVar4 = (undefined *)UnityEngine.Random::Range(0,0,100,0);
  if (*(int *)(iVar2 + 0x358) < 2) {
    CoopMantis::SetCoopAttackTargetPoint(iVar2,(int)piVar3 < 0x32,0);
    if (*(int *)(iVar2 + 0x360) != 0) {
      CoopMantis::SetCoopAttackTargetPoint(*(int *)(iVar2 + 0x360),(int)piVar3 < 0x32,0);
      piVar3 = (int *)PTR_DAT_0127d6c8;
      iVar6 = *(int *)PTR_DAT_0127d6c8;
      if ((int)puVar4 < *(int *)(iVar2 + 0x3d8)) {
        if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *piVar3;
        }
        puVar4 = *(undefined **)(*(int *)(iVar6 + 0x50) + 0x10);
        func_0x00e97d5c(&uStack_84,0xd,iVar2);
        (*(code *)*puStack_80)(uStack_84,puVar4);
        Mantis::LaserFireStart(iVar2);
        if (*(int *)(iVar2 + 0x360) != 0) {
          puVar4 = *(undefined **)(*(int *)(*piVar3 + 0x50) + 0x10);
          func_0x00e97d5c(&uStack_84,0xd);
          (*(code *)*puStack_80)(uStack_84,puVar4);
          if (*(int *)(iVar2 + 0x360) != 0) {
LAB_00127a62:
            Mantis::LaserFireStart();
            uVar12 = 0x49;
            goto LAB_00127b2c;
          }
        }
      }
      else {
        if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *piVar3;
        }
        puVar4 = *(undefined **)(*(int *)(iVar6 + 0x50) + 0x14);
        func_0x00e97d5c(&uStack_84,0xd,iVar2);
        (*(code *)*puStack_80)(uStack_84,puVar4);
        Mantis::StartFlyShot(iVar2);
        if (*(int *)(iVar2 + 0x360) != 0) {
          puVar4 = *(undefined **)(*(int *)(*piVar3 + 0x50) + 0x14);
          func_0x00e97d5c(&uStack_84,0xd);
          (*(code *)*puStack_80)(uStack_84,puVar4);
          if (*(int *)(iVar2 + 0x360) == 0) {
            uVar19 = func_0x00e899f0();
            goto LAB_00127ac8;
          }
LAB_00127b24:
          Mantis::StartFlyShot();
          uVar12 = 0x4a;
LAB_00127b2c:
          puVar8 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar6 = GameApp::GetInstance(0,0);
          if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
            iVar6 = GameMode::IsMultiPlayer(iVar6,0);
            if (iVar6 != 1) {
              return;
            }
            puVar4 = (undefined *)Enemy::get_EnemyID(iVar2,0);
            if (*(int *)(iVar2 + 0xc) != 0) {
              UnityEngine.Transform::get_position(&uStack_90,*(int *)(iVar2 + 0xc),0);
              bVar1 = *(byte *)(iVar2 + 0x35c);
              puStack_a0 = (undefined4 *)PTR_DAT_0127cac0;
              piVar3 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
              uStack_b0 = uStack_8c;
              uStack_ac = uStack_88;
              uStack_a4 = 0;
              uStack_a8 = (uint)bVar1;
              EnemyStateRequest::_ctor(piVar3,puVar4,uVar12,uStack_90);
              if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = GameApp::GetInstance(0,0);
              if ((iVar6 != 0) && (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
                NetworkManager::SendRequest(iVar6,piVar3,0);
                if (*(int *)(iVar2 + 0x360) != 0) {
                  piVar3 = (int *)Enemy::get_EnemyID(*(int *)(iVar2 + 0x360),0);
                  if ((*(int *)(iVar2 + 0x360) != 0) &&
                     (iVar6 = Enemy::GetTransform(*(int *)(iVar2 + 0x360),0), iVar6 != 0)) {
                    UnityEngine.Transform::get_position(&uStack_9c,iVar6,0);
                    if (*(int *)(iVar2 + 0x360) != 0) {
                      puVar4 = (undefined *)
                               CoopMantis::get_CoopTargetPoint(*(int *)(iVar2 + 0x360),0);
                      puVar8 = (undefined *)func_0x00e919f4(*puStack_a0);
                      uStack_a8 = (uint)puVar4 & 0xff;
                      uStack_b0 = uStack_98;
                      uStack_ac = uStack_94;
                      uStack_a4 = 0;
                      EnemyStateRequest::_ctor(puVar8,piVar3,uVar12,uStack_9c);
                      iVar2 = GameApp::GetInstance(0,0);
                      if ((iVar2 != 0) && (iVar2 = GameApp::GetNetworkManager(iVar2,0), iVar2 != 0))
                      {
                        NetworkManager::SendRequest(iVar2,puVar8,0);
                        return;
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
LAB_00127c76:
    func_0x00e899f0();
  }
  else {
    if ((int)puVar4 < *(int *)(iVar2 + 0x3dc)) {
      CoopMantis::InitCoopDiveCount(iVar2,0);
      if (*(int *)(iVar2 + 0x360) != 0) {
        uVar12 = 0;
        CoopMantis::InitCoopDiveCount(*(int *)(iVar2 + 0x360),0);
        goto LAB_00127b2c;
      }
      goto LAB_00127c76;
    }
    CoopMantis::SetCoopAttackTargetPoint(iVar2,(int)piVar3 < 0x32,0);
    if (*(int *)(iVar2 + 0x360) == 0) goto LAB_00127c76;
    CoopMantis::SetCoopAttackTargetPoint(*(int *)(iVar2 + 0x360),(int)piVar3 < 0x32,0);
    piVar3 = (int *)PTR_DAT_0127d6c8;
    iVar6 = *(int *)PTR_DAT_0127d6c8;
    uVar19 = (ulonglong)CONCAT24(*(ushort *)(iVar6 + 0xac),iVar6) & 0x100ffffffff;
    if (*(int *)(iVar2 + 0x3e0) <= (int)puVar4) {
LAB_00127ac8:
      iVar6 = (int)uVar19;
      if (((uVar19 & 0xffff00000000) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *piVar3;
      }
      puVar4 = *(undefined **)(*(int *)(iVar6 + 0x50) + 0x14);
      func_0x00e97d5c(&uStack_84,0xd,iVar2);
      (*(code *)*puStack_80)(uStack_84,puVar4);
      Mantis::StartFlyShot(iVar2);
      if (*(int *)(iVar2 + 0x360) != 0) {
        puVar4 = *(undefined **)(*(int *)(*piVar3 + 0x50) + 0x14);
        func_0x00e97d5c(&uStack_84,0xd);
        (*(code *)*puStack_80)(uStack_84,puVar4);
        if (*(int *)(iVar2 + 0x360) != 0) goto LAB_00127b24;
      }
      goto LAB_00127c76;
    }
    if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *piVar3;
    }
    puVar4 = *(undefined **)(*(int *)(iVar6 + 0x50) + 0x10);
    func_0x00e97d5c(&uStack_84,0xd,iVar2);
    (*(code *)*puStack_80)(uStack_84,puVar4);
    Mantis::LaserFireStart(iVar2);
    if (*(int *)(iVar2 + 0x360) == 0) goto LAB_00127c76;
    puVar4 = *(undefined **)(*(int *)(*piVar3 + 0x50) + 0x10);
    func_0x00e97d5c(&uStack_84,0xd);
    (*(code *)*puStack_80)(uStack_84,puVar4);
    if (*(int *)(iVar2 + 0x360) != 0) goto LAB_00127a62;
  }
  puVar5 = (undefined *)func_0x00e899f0();
  puStack_b4 = (undefined *)0x127c7f;
  ppuVar13 = &puStack_c4;
  puVar10 = (undefined *)0x141d254;
  puStack_c4 = puVar8;
  puStack_c0 = puVar4;
  piStack_bc = piVar3;
  pppppppuStack_b8 = &ppppppuStack_64;
  if (cRam0141d254 == '\0') {
    uVar7 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar7;
    uVar7 = func_0x00e8f1d0(0x23e);
    *(undefined4 *)PTR_DAT_0127dd00 = uVar7;
    cRam0141d254 = '\x01';
  }
  puVar5[0x22c] = 1;
  if (*(int *)(puVar5 + 0x290) != 0) {
    UnityEngine.GameObject::SetActiveRecursively(*(int *)(puVar5 + 0x290),1,0);
    EnemyBoss::PlaySound(puVar5,*(undefined4 *)PTR_DAT_0127dd00);
    piVar3 = (int *)PTR_DAT_0127c980;
    puVar10 = *(undefined **)(puVar5 + 0x10);
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((puVar10 != (undefined *)0x0) &&
       (iVar2 = UnityEngine.Animation::get_Item
                          (puVar10,*(undefined4 *)(*(int *)(*piVar3 + 0x50) + 0xf4),0), iVar2 != 0))
    {
      UnityEngine.AnimationState::set_time(iVar2,0,0);
      if ((*(int *)(puVar5 + 0x10) != 0) &&
         (iVar2 = UnityEngine.Animation::get_Item
                            (*(int *)(puVar5 + 0x10),
                             *(undefined4 *)(*(int *)(*piVar3 + 0x50) + 0x10c),0), iVar2 != 0)) {
        ppuVar13 = (undefined **)&uStack_b0;
        puVar8 = puStack_c4;
        puVar4 = puStack_c0;
        piVar3 = piStack_bc;
        pppppppuVar11 = pppppppuStack_b8;
        puVar5 = puStack_b4;
        goto code_r0x004f056c;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  puStack_c8 = (undefined *)0x127d53;
  puStack_d4 = puVar5;
  puStack_d0 = puVar10;
  pppppppuStack_cc = &pppppppuStack_b8;
  if (cRam0141d240 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar6 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar6;
    cRam0141d240 = '\x01';
  }
  *(undefined1 *)(iVar2 + 0x22c) = 1;
  iVar9 = *(int *)(iVar2 + 0x10);
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((iVar9 == 0) ||
     (iVar2 = UnityEngine.Animation::get_Item
                        (iVar9,*(undefined4 *)(*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xf0),0),
     iVar2 == 0)) {
    iVar2 = func_0x00e899f0();
    uStack_d8 = 0x127de1;
    uStack_e0 = 0x141d240;
    iStack_e4 = iVar9;
    pppppppuStack_dc = &pppppppuStack_cc;
    if (cRam0141d20c == '\0') {
      uVar7 = func_0x00e8e7f8(0x18c);
      *(undefined4 *)PTR_DAT_0127d674 = uVar7;
      cRam0141d20c = '\x01';
    }
    CoopMantis::ChangeStateAfterHit(iVar2,0);
    iVar6 = *(int *)(iVar2 + 0x70);
    uVar16 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar18 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar2 + 0x3d4)),0,0,0,0x20);
    iVar6 = iVar6 - *(int *)(iVar2 + 0x6c);
    uVar17 = FloatVectorMult(uVar16,CONCAT44(extraout_s3,*(undefined4 *)(iVar2 + 0x264)),2,0x20);
    uVar16 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar18 = FloatVectorMult(uVar17,uVar18,2,0x20);
    fVar14 = (float)uVar16;
    if (fVar14 <= (float)uVar18) {
      uVar16 = FixedToFP(CONCAT44((int)((ulonglong)uVar18 >> 0x20),*(undefined4 *)(iVar2 + 0x3d0)),0
                         ,0,0,0x20);
      lVar15 = FloatVectorMult(uVar17,uVar16,2,0x20);
      if ((float)lVar15 < fVar14) {
        DecideCoopJoinPoint(iVar2);
        CoopMantis::set_NeedChangeToCoop(iVar2,1,0);
        CoopMantis::set_CanDive(iVar2,0,0);
        CoopMantis::InitCoopAttackCount(iVar2,0);
        if (*(int *)(iVar2 + 0x360) == 0) {
          return;
        }
        CoopMantis::set_NeedChangeToCoop(*(int *)(iVar2 + 0x360),1,0);
        uVar7 = extraout_r1;
        if (*(int *)(iVar2 + 0x360) != 0) {
          CoopMantis::set_CanDive(*(int *)(iVar2 + 0x360),0,0);
          iVar6 = *(int *)(iVar2 + 0x360);
          uVar7 = extraout_r1_00;
          if (iVar6 != 0) {
            *(undefined4 *)(iVar6 + 0x3b0) = *(undefined4 *)(iVar6 + 0x3a0);
            return;
          }
        }
        fVar14 = (float)func_0x00e899f0(0,uVar7);
        lVar15 = (ulonglong)extraout_s3_00 << 0x20;
      }
      puVar8 = PTR_DAT_0127d674;
      uVar16 = FixedToFP(CONCAT44((int)((ulonglong)lVar15 >> 0x20),*(undefined4 *)(iVar2 + 0x3cc)),0
                         ,0,0,0x20);
      uVar16 = FloatVectorMult(uVar17,uVar16,2,0x20);
      if (((float)uVar16 < fVar14) && (iVar2 = *(int *)(iVar2 + 0x360), iVar2 != 0)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127d674 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127d674 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar8 + 0x50) + 0x14);
        func_0x00e97d5c(&uStack_ec,0xd,iVar2);
        (*(code *)*puStack_e8)(uStack_ec,uVar7);
      }
    }
    return;
  }
  puVar8 = puStack_d4;
  puVar4 = puStack_d0;
  pppppppuVar11 = pppppppuStack_cc;
  puVar5 = puStack_c8;
code_r0x004f056c:
  ppuVar13[-1] = puVar5;
  ppuVar13[-2] = (undefined *)pppppppuVar11;
  ppuVar13[-3] = (undefined *)piVar3;
  ppuVar13[-4] = puVar4;
  ppuVar13[-5] = puVar8;
  if (pcRam01423e20 == (code *)0x0) {
    pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e20)(iVar2,0);
  return;
}



// void MainMantis__DecideCoopAttack (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x123874

void MainMantis::DecideCoopAttack(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined *puVar4;
  int iVar5;
  undefined *puVar6;
  int iVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined *puVar8;
  int iVar9;
  undefined *puVar10;
  undefined4 *******pppppppuVar11;
  undefined1 uVar12;
  undefined **ppuVar13;
  float fVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  longlong lVar15;
  uint extraout_s3_00;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 *******pppppppuStack_80;
  undefined4 uStack_7c;
  undefined *puStack_78;
  undefined *puStack_74;
  undefined4 *******pppppppuStack_70;
  undefined *puStack_6c;
  undefined *puStack_68;
  undefined *puStack_64;
  int *piStack_60;
  undefined4 *******pppppppuStack_5c;
  undefined *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 ******ppppppuStack_24;
  
  puVar8 = (undefined *)0x141d208;
  if (cRam0141d208 == '\0') {
    uVar2 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar2;
    cRam0141d208 = '\x01';
  }
  piVar3 = (int *)UnityEngine.Random::Range(0,0,100,0);
  puVar4 = (undefined *)UnityEngine.Random::Range(0,0,100,0);
  if (*(int *)(param_1 + 0x358) < 2) {
    CoopMantis::SetCoopAttackTargetPoint(param_1,(int)piVar3 < 0x32,0);
    if (*(int *)(param_1 + 0x360) != 0) {
      CoopMantis::SetCoopAttackTargetPoint(*(int *)(param_1 + 0x360),(int)piVar3 < 0x32,0);
      piVar3 = (int *)PTR_DAT_0127d6c8;
      iVar5 = *(int *)PTR_DAT_0127d6c8;
      if ((int)puVar4 < *(int *)(param_1 + 0x3d8)) {
        if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *piVar3;
        }
        puVar4 = *(undefined **)(*(int *)(iVar5 + 0x50) + 0x10);
        func_0x00e97d5c(&uStack_28,0xd,param_1);
        (*(code *)*ppppppuStack_24)(uStack_28,puVar4);
        Mantis::LaserFireStart(param_1);
        if (*(int *)(param_1 + 0x360) != 0) {
          puVar4 = *(undefined **)(*(int *)(*piVar3 + 0x50) + 0x10);
          func_0x00e97d5c(&uStack_28,0xd);
          (*(code *)*ppppppuStack_24)(uStack_28,puVar4);
          if (*(int *)(param_1 + 0x360) != 0) {
LAB_00127a62:
            Mantis::LaserFireStart();
            uVar12 = 0x49;
            goto LAB_00127b2c;
          }
        }
      }
      else {
        if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *piVar3;
        }
        puVar4 = *(undefined **)(*(int *)(iVar5 + 0x50) + 0x14);
        func_0x00e97d5c(&uStack_28,0xd,param_1);
        (*(code *)*ppppppuStack_24)(uStack_28,puVar4);
        Mantis::StartFlyShot(param_1);
        if (*(int *)(param_1 + 0x360) != 0) {
          puVar4 = *(undefined **)(*(int *)(*piVar3 + 0x50) + 0x14);
          func_0x00e97d5c(&uStack_28,0xd);
          (*(code *)*ppppppuStack_24)(uStack_28,puVar4);
          if (*(int *)(param_1 + 0x360) == 0) {
            uVar19 = func_0x00e899f0();
            goto LAB_00127ac8;
          }
LAB_00127b24:
          Mantis::StartFlyShot();
          uVar12 = 0x4a;
LAB_00127b2c:
          puVar8 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = GameApp::GetInstance(0,0);
          if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
            iVar5 = GameMode::IsMultiPlayer(iVar5,0);
            if (iVar5 != 1) {
              return;
            }
            puVar4 = (undefined *)Enemy::get_EnemyID(param_1,0);
            if (*(int *)(param_1 + 0xc) != 0) {
              UnityEngine.Transform::get_position(&uStack_34,*(int *)(param_1 + 0xc),0);
              bVar1 = *(byte *)(param_1 + 0x35c);
              puStack_44 = (undefined4 *)PTR_DAT_0127cac0;
              piVar3 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
              uStack_54 = uStack_30;
              uStack_50 = uStack_2c;
              uStack_48 = 0;
              uStack_4c = (uint)bVar1;
              EnemyStateRequest::_ctor(piVar3,puVar4,uVar12,uStack_34);
              if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar5 = GameApp::GetInstance(0,0);
              if ((iVar5 != 0) && (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0)) {
                NetworkManager::SendRequest(iVar5,piVar3,0);
                if (*(int *)(param_1 + 0x360) != 0) {
                  piVar3 = (int *)Enemy::get_EnemyID(*(int *)(param_1 + 0x360),0);
                  if ((*(int *)(param_1 + 0x360) != 0) &&
                     (iVar5 = Enemy::GetTransform(*(int *)(param_1 + 0x360),0), iVar5 != 0)) {
                    UnityEngine.Transform::get_position(&uStack_40,iVar5,0);
                    if (*(int *)(param_1 + 0x360) != 0) {
                      puVar4 = (undefined *)
                               CoopMantis::get_CoopTargetPoint(*(int *)(param_1 + 0x360),0);
                      puVar8 = (undefined *)func_0x00e919f4(*puStack_44);
                      uStack_4c = (uint)puVar4 & 0xff;
                      uStack_54 = uStack_3c;
                      uStack_50 = uStack_38;
                      uStack_48 = 0;
                      EnemyStateRequest::_ctor(puVar8,piVar3,uVar12,uStack_40);
                      iVar5 = GameApp::GetInstance(0,0);
                      if ((iVar5 != 0) && (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0))
                      {
                        NetworkManager::SendRequest(iVar5,puVar8,0);
                        return;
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
LAB_00127c76:
    func_0x00e899f0();
  }
  else {
    if ((int)puVar4 < *(int *)(param_1 + 0x3dc)) {
      CoopMantis::InitCoopDiveCount(param_1,0);
      if (*(int *)(param_1 + 0x360) != 0) {
        uVar12 = 0;
        CoopMantis::InitCoopDiveCount(*(int *)(param_1 + 0x360),0);
        goto LAB_00127b2c;
      }
      goto LAB_00127c76;
    }
    CoopMantis::SetCoopAttackTargetPoint(param_1,(int)piVar3 < 0x32,0);
    if (*(int *)(param_1 + 0x360) == 0) goto LAB_00127c76;
    CoopMantis::SetCoopAttackTargetPoint(*(int *)(param_1 + 0x360),(int)piVar3 < 0x32,0);
    piVar3 = (int *)PTR_DAT_0127d6c8;
    iVar5 = *(int *)PTR_DAT_0127d6c8;
    uVar19 = (ulonglong)CONCAT24(*(ushort *)(iVar5 + 0xac),iVar5) & 0x100ffffffff;
    if (*(int *)(param_1 + 0x3e0) <= (int)puVar4) {
LAB_00127ac8:
      iVar5 = (int)uVar19;
      if (((uVar19 & 0xffff00000000) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *piVar3;
      }
      puVar4 = *(undefined **)(*(int *)(iVar5 + 0x50) + 0x14);
      func_0x00e97d5c(&uStack_28,0xd,param_1);
      (*(code *)*ppppppuStack_24)(uStack_28,puVar4);
      Mantis::StartFlyShot(param_1);
      if (*(int *)(param_1 + 0x360) != 0) {
        puVar4 = *(undefined **)(*(int *)(*piVar3 + 0x50) + 0x14);
        func_0x00e97d5c(&uStack_28,0xd);
        (*(code *)*ppppppuStack_24)(uStack_28,puVar4);
        if (*(int *)(param_1 + 0x360) != 0) goto LAB_00127b24;
      }
      goto LAB_00127c76;
    }
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *piVar3;
    }
    puVar4 = *(undefined **)(*(int *)(iVar5 + 0x50) + 0x10);
    func_0x00e97d5c(&uStack_28,0xd,param_1);
    (*(code *)*ppppppuStack_24)(uStack_28,puVar4);
    Mantis::LaserFireStart(param_1);
    if (*(int *)(param_1 + 0x360) == 0) goto LAB_00127c76;
    puVar4 = *(undefined **)(*(int *)(*piVar3 + 0x50) + 0x10);
    func_0x00e97d5c(&uStack_28,0xd);
    (*(code *)*ppppppuStack_24)(uStack_28,puVar4);
    if (*(int *)(param_1 + 0x360) != 0) goto LAB_00127a62;
  }
  puVar6 = (undefined *)func_0x00e899f0();
  puStack_58 = (undefined *)0x127c7f;
  ppuVar13 = &puStack_68;
  puVar10 = (undefined *)0x141d254;
  puStack_68 = puVar8;
  puStack_64 = puVar4;
  piStack_60 = piVar3;
  pppppppuStack_5c = (undefined4 *******)((int)register0x00000054 + -8);
  if (cRam0141d254 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    uVar2 = func_0x00e8f1d0(0x23e);
    *(undefined4 *)PTR_DAT_0127dd00 = uVar2;
    cRam0141d254 = '\x01';
  }
  puVar6[0x22c] = 1;
  if (*(int *)(puVar6 + 0x290) != 0) {
    UnityEngine.GameObject::SetActiveRecursively(*(int *)(puVar6 + 0x290),1,0);
    EnemyBoss::PlaySound(puVar6,*(undefined4 *)PTR_DAT_0127dd00);
    piVar3 = (int *)PTR_DAT_0127c980;
    puVar10 = *(undefined **)(puVar6 + 0x10);
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((puVar10 != (undefined *)0x0) &&
       (iVar5 = UnityEngine.Animation::get_Item
                          (puVar10,*(undefined4 *)(*(int *)(*piVar3 + 0x50) + 0xf4),0), iVar5 != 0))
    {
      UnityEngine.AnimationState::set_time(iVar5,0,0);
      if ((*(int *)(puVar6 + 0x10) != 0) &&
         (iVar5 = UnityEngine.Animation::get_Item
                            (*(int *)(puVar6 + 0x10),
                             *(undefined4 *)(*(int *)(*piVar3 + 0x50) + 0x10c),0), iVar5 != 0)) {
        ppuVar13 = (undefined **)&uStack_54;
        puVar8 = puStack_68;
        puVar4 = puStack_64;
        piVar3 = piStack_60;
        pppppppuVar11 = pppppppuStack_5c;
        puVar6 = puStack_58;
        goto code_r0x004f056c;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  puStack_6c = (undefined *)0x127d53;
  puStack_78 = puVar6;
  puStack_74 = puVar10;
  pppppppuStack_70 = &pppppppuStack_5c;
  if (cRam0141d240 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar7;
    cRam0141d240 = '\x01';
  }
  *(undefined1 *)(iVar5 + 0x22c) = 1;
  iVar9 = *(int *)(iVar5 + 0x10);
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((iVar9 == 0) ||
     (iVar5 = UnityEngine.Animation::get_Item
                        (iVar9,*(undefined4 *)(*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xf0),0),
     iVar5 == 0)) {
    iVar5 = func_0x00e899f0();
    uStack_7c = 0x127de1;
    uStack_84 = 0x141d240;
    iStack_88 = iVar9;
    pppppppuStack_80 = &pppppppuStack_70;
    if (cRam0141d20c == '\0') {
      uVar2 = func_0x00e8e7f8(0x18c);
      *(undefined4 *)PTR_DAT_0127d674 = uVar2;
      cRam0141d20c = '\x01';
    }
    CoopMantis::ChangeStateAfterHit(iVar5,0);
    iVar7 = *(int *)(iVar5 + 0x70);
    uVar16 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    uVar18 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 0x3d4)),0,0,0,0x20);
    iVar7 = iVar7 - *(int *)(iVar5 + 0x6c);
    uVar17 = FloatVectorMult(uVar16,CONCAT44(extraout_s3,*(undefined4 *)(iVar5 + 0x264)),2,0x20);
    uVar16 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    uVar18 = FloatVectorMult(uVar17,uVar18,2,0x20);
    fVar14 = (float)uVar16;
    if (fVar14 <= (float)uVar18) {
      uVar16 = FixedToFP(CONCAT44((int)((ulonglong)uVar18 >> 0x20),*(undefined4 *)(iVar5 + 0x3d0)),0
                         ,0,0,0x20);
      lVar15 = FloatVectorMult(uVar17,uVar16,2,0x20);
      if ((float)lVar15 < fVar14) {
        DecideCoopJoinPoint(iVar5);
        CoopMantis::set_NeedChangeToCoop(iVar5,1,0);
        CoopMantis::set_CanDive(iVar5,0,0);
        CoopMantis::InitCoopAttackCount(iVar5,0);
        if (*(int *)(iVar5 + 0x360) == 0) {
          return;
        }
        CoopMantis::set_NeedChangeToCoop(*(int *)(iVar5 + 0x360),1,0);
        uVar2 = extraout_r1;
        if (*(int *)(iVar5 + 0x360) != 0) {
          CoopMantis::set_CanDive(*(int *)(iVar5 + 0x360),0,0);
          iVar7 = *(int *)(iVar5 + 0x360);
          uVar2 = extraout_r1_00;
          if (iVar7 != 0) {
            *(undefined4 *)(iVar7 + 0x3b0) = *(undefined4 *)(iVar7 + 0x3a0);
            return;
          }
        }
        fVar14 = (float)func_0x00e899f0(0,uVar2);
        lVar15 = (ulonglong)extraout_s3_00 << 0x20;
      }
      puVar8 = PTR_DAT_0127d674;
      uVar16 = FixedToFP(CONCAT44((int)((ulonglong)lVar15 >> 0x20),*(undefined4 *)(iVar5 + 0x3cc)),0
                         ,0,0,0x20);
      uVar16 = FloatVectorMult(uVar17,uVar16,2,0x20);
      if (((float)uVar16 < fVar14) && (iVar5 = *(int *)(iVar5 + 0x360), iVar5 != 0)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127d674 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127d674 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar8 + 0x50) + 0x14);
        func_0x00e97d5c(&uStack_90,0xd,iVar5);
        (*(code *)*puStack_8c)(uStack_90,uVar2);
      }
    }
    return;
  }
  puVar8 = puStack_78;
  puVar4 = puStack_74;
  pppppppuVar11 = pppppppuStack_70;
  puVar6 = puStack_6c;
code_r0x004f056c:
  ppuVar13[-1] = puVar6;
  ppuVar13[-2] = (undefined *)pppppppuVar11;
  ppuVar13[-3] = (undefined *)piVar3;
  ppuVar13[-4] = puVar4;
  ppuVar13[-5] = puVar8;
  if (pcRam01423e20 == (code *)0x0) {
    pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e20)(iVar5,0);
  return;
}



// void MainMantis__ChangeStateAfterHit (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x123de0

void MainMantis::ChangeStateAfterHit(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  float fVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  longlong lVar5;
  uint extraout_s3_00;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d20c == '\0') {
    uVar2 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar2;
    cRam0141d20c = '\x01';
  }
  CoopMantis::ChangeStateAfterHit(param_1,0);
  iVar3 = *(int *)(param_1 + 0x70);
  uVar6 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  uVar8 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x3d4)),0,0,0,0x20);
  iVar3 = iVar3 - *(int *)(param_1 + 0x6c);
  uVar7 = FloatVectorMult(uVar6,CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x264)),2,0x20);
  uVar6 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  uVar8 = FloatVectorMult(uVar7,uVar8,2,0x20);
  fVar4 = (float)uVar6;
  if (fVar4 <= (float)uVar8) {
    uVar6 = FixedToFP(CONCAT44((int)((ulonglong)uVar8 >> 0x20),*(undefined4 *)(param_1 + 0x3d0)),0,0
                      ,0,0x20);
    lVar5 = FloatVectorMult(uVar7,uVar6,2,0x20);
    if ((float)lVar5 < fVar4) {
      DecideCoopJoinPoint(param_1);
      CoopMantis::set_NeedChangeToCoop(param_1,1,0);
      CoopMantis::set_CanDive(param_1,0,0);
      CoopMantis::InitCoopAttackCount(param_1,0);
      if (*(int *)(param_1 + 0x360) == 0) {
        return;
      }
      CoopMantis::set_NeedChangeToCoop(*(int *)(param_1 + 0x360),1,0);
      uVar2 = extraout_r1;
      if (*(int *)(param_1 + 0x360) != 0) {
        CoopMantis::set_CanDive(*(int *)(param_1 + 0x360),0,0);
        iVar3 = *(int *)(param_1 + 0x360);
        uVar2 = extraout_r1_00;
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 0x3b0) = *(undefined4 *)(iVar3 + 0x3a0);
          return;
        }
      }
      fVar4 = (float)func_0x00e899f0(0,uVar2);
      lVar5 = (ulonglong)extraout_s3_00 << 0x20;
    }
    puVar1 = PTR_DAT_0127d674;
    uVar6 = FixedToFP(CONCAT44((int)((ulonglong)lVar5 >> 0x20),*(undefined4 *)(param_1 + 0x3cc)),0,0
                      ,0,0x20);
    uVar6 = FloatVectorMult(uVar7,uVar6,2,0x20);
    if (((float)uVar6 < fVar4) && (iVar3 = *(int *)(param_1 + 0x360), iVar3 != 0)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127d674 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127d674 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
      func_0x00e97d5c(&uStack_18,0xd,iVar3);
      (*(code *)*puStack_14)(uStack_18,uVar2);
    }
  }
  return;
}



// void MainMantis__CoopFlyIdle (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x123f18

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void MainMantis::CoopFlyIdle(int param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 ******ppppppuVar4;
  undefined4 *****pppppuVar5;
  undefined4 ****ppppuVar6;
  undefined4 *****pppppuVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  undefined4 ******ppppppuVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *****pppppuVar15;
  undefined4 ******unaff_r4;
  undefined4 *****pppppuVar16;
  undefined4 ******ppppppuVar17;
  undefined4 ******ppppppuVar18;
  undefined4 *******pppppppuVar19;
  undefined1 uVar20;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  longlong lVar21;
  uint extraout_s3_00;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  ulonglong uVar25;
  undefined4 ******ppppppuStack_c0;
  undefined4 *****pppppuStack_b8;
  undefined4 ******ppppppuStack_b4;
  undefined4 ******ppppppuStack_b0;
  undefined4 *******pppppppuStack_ac;
  undefined4 *****pppppuStack_a8;
  undefined4 ******ppppppuStack_a4;
  undefined4 ******ppppppuStack_a0;
  undefined4 ******ppppppuStack_9c;
  undefined4 ******ppppppuStack_98;
  undefined4 ******ppppppuStack_94;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  undefined4 ******ppppppuStack_88;
  undefined4 ******ppppppuStack_84;
  undefined4 ******ppppppuStack_80;
  undefined4 uStack_7c;
  undefined4 ******ppppppuStack_78;
  undefined4 ******ppppppuStack_74;
  undefined4 *******pppppppuStack_70;
  undefined4 ******ppppppuStack_6c;
  undefined4 ******ppppppuStack_68;
  undefined4 *****pppppuStack_64;
  undefined4 ******ppppppuStack_60;
  undefined4 *******pppppppuStack_5c;
  undefined4 ******ppppppuStack_58;
  undefined4 ******ppppppuStack_54;
  undefined4 ******ppppppuStack_50;
  uint uStack_4c;
  undefined4 ******ppppppuStack_48;
  undefined4 ******ppppppuStack_44;
  undefined4 uStack_40;
  undefined4 ******ppppppuStack_3c;
  undefined4 ******ppppppuStack_38;
  undefined4 uStack_34;
  undefined4 ******ppppppuStack_30;
  undefined4 ******ppppppuStack_2c;
  undefined4 uStack_28;
  undefined4 ******ppppppuStack_24;
  
  if (cRam0141d210 == '\0') {
    uVar8 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar8;
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar8;
    cRam0141d210 = '\x01';
  }
  if (*(int *)(param_1 + 0x360) != 0) {
    iVar9 = Enemy::GetState(*(int *)(param_1 + 0x360),0);
    puVar2 = PTR_DAT_0127cac4;
    iVar10 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar2;
    }
    puVar2 = PTR_DAT_0127d7ec;
    if (iVar9 == *(int *)(*(int *)(iVar10 + 0x50) + 0x14)) {
      iVar9 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar2;
      }
      uVar8 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 4);
      func_0x00e97d5c(&uStack_28,0xd,param_1);
      (*(code *)*ppppppuStack_24)(uStack_28,uVar8);
      CoopMantis::set_CanDive(param_1,1,0);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = Lobby::GetInstance(0,0);
    if (iVar9 == 0) goto LAB_00128426;
    iVar9 = Lobby::get_IsMasterPlayer(iVar9,0);
    if (iVar9 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = GameApp::GetInstance(0,0);
      if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0)) goto LAB_00128426;
      iVar9 = GameMode::IsSingle(iVar9,0);
      if (iVar9 != 1) {
        return;
      }
    }
    fVar11 = (float)CoopMantis::GetCoopIdleDuration(param_1,0);
    if (fVar11 <= *(float *)(param_1 + 0x394)) {
      return;
    }
    if (*(int *)(param_1 + 0x360) == 0) goto LAB_00128426;
    ppppppuVar12 = (undefined4 ******)Enemy::GetState(*(int *)(param_1 + 0x360),0);
    ppppppuVar4 = (undefined4 ******)PTR_DAT_0127d6c8;
    iVar9 = *(int *)PTR_DAT_0127d6c8;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = (int)*ppppppuVar4;
    }
    unaff_r4 = *(undefined4 *******)(*(int *)(iVar9 + 0x50) + 0xc);
    iVar9 = CoopMantis::get_CoopDiveCount(param_1,0);
    if (ppppppuVar12 == unaff_r4) {
      if (0 < iVar9) {
        CoopMantis::DecreaseCoopDiveCount(param_1,0);
        CoopMantis::SetCoopDiveAttackTargetPoint(param_1,0);
        iVar9 = (int)*ppppppuVar4;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = (int)*ppppppuVar4;
        }
        uVar8 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x18);
        func_0x00e97d5c(&uStack_28,0xd,param_1);
        (*(code *)*ppppppuStack_24)(uStack_28,uVar8);
        if ((*(int *)(param_1 + 0x360) != 0) &&
           (CoopMantis::SetCoopDiveAttackTargetPoint(*(int *)(param_1 + 0x360),0),
           *(int *)(param_1 + 0x360) != 0)) {
          uVar8 = *(undefined4 *)(*(int *)((int)*ppppppuVar4 + 0x50) + 0x18);
          func_0x00e97d5c(&uStack_28,0xd);
          (*(code *)*ppppppuStack_24)(uStack_28,uVar8);
          puVar2 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = GameApp::GetInstance(0,0);
          if ((iVar9 != 0) && (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 != 0)) {
            iVar9 = GameMode::IsMultiPlayer(iVar9,0);
            if (iVar9 != 1) {
              return;
            }
            uVar8 = Enemy::get_EnemyID(param_1,0);
            if (*(int *)(param_1 + 0xc) != 0) {
              UnityEngine.Transform::get_position(&uStack_34,*(int *)(param_1 + 0xc),0);
              puVar3 = PTR_DAT_0127cac0;
              unaff_r4 = (undefined4 ******)(uint)*(byte *)(param_1 + 0x35c);
              uVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
              ppppppuStack_a4 = ppppppuStack_30;
              ppppppuStack_a0 = ppppppuStack_2c;
              ppppppuStack_98 = (undefined4 ******)0x0;
              ppppppuStack_9c = unaff_r4;
              EnemyStateRequest::_ctor(uVar13,uVar8,0x4b,uStack_34);
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar9 = GameApp::GetInstance(0,0);
              if ((iVar9 != 0) && (iVar9 = GameApp::GetNetworkManager(iVar9,0), iVar9 != 0)) {
                NetworkManager::SendRequest(iVar9,uVar13,0);
                if (*(int *)(param_1 + 0x360) != 0) {
                  uVar8 = Enemy::get_EnemyID(*(int *)(param_1 + 0x360),0);
                  if ((*(int *)(param_1 + 0x360) != 0) &&
                     (iVar9 = Enemy::GetTransform(*(int *)(param_1 + 0x360),0), iVar9 != 0)) {
                    UnityEngine.Transform::get_position(&uStack_40,iVar9,0);
                    if (*(int *)(param_1 + 0x360) != 0) {
                      uVar14 = CoopMantis::get_CoopTargetPoint(*(int *)(param_1 + 0x360),0);
                      unaff_r4 = (undefined4 ******)func_0x00e919f4(*(undefined4 *)puVar3);
                      ppppppuStack_9c = (undefined4 ******)(uVar14 & 0xff);
                      ppppppuStack_a4 = ppppppuStack_3c;
                      ppppppuStack_a0 = ppppppuStack_38;
                      ppppppuStack_98 = (undefined4 ******)0x0;
                      EnemyStateRequest::_ctor(unaff_r4,uVar8,0x4b,uStack_40);
                      iVar9 = GameApp::GetInstance(0,0);
                      if ((iVar9 != 0) && (iVar9 = GameApp::GetNetworkManager(iVar9,0), iVar9 != 0))
                      goto LAB_00128620;
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_00128426;
      }
      goto LAB_0012842a;
    }
    if (iVar9 != 0) {
      return;
    }
    iVar9 = CoopMantis::get_CoopAttackCount(param_1,0);
    puVar2 = PTR_DAT_0127d7ec;
    if (iVar9 != 0) {
      return;
    }
    iVar9 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar2;
    }
    ppppppuVar17 = *(undefined4 *******)(*(int *)(iVar9 + 0x50) + 4);
    func_0x00e97d5c(&uStack_28,0xd,param_1);
    (*(code *)*ppppppuStack_24)(uStack_28,ppppppuVar17);
    func_0x00e97d5c(&uStack_28,0x37,param_1);
    (*(code *)*ppppppuStack_24)(uStack_28);
    ppppppuVar12 = unaff_r4;
    if (*(int *)(param_1 + 0x360) != 0) {
      CoopMantis::ClearCoopAttackCount(*(int *)(param_1 + 0x360),0);
      if (*(int *)(param_1 + 0x360) != 0) {
        CoopMantis::ClearCoopDiveCount(*(int *)(param_1 + 0x360),0);
        ppppppuVar4 = (undefined4 ******)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar9 = GameApp::GetInstance(0,0);
        if (iVar9 != 0) {
          iVar9 = GameApp::GetGameMode(iVar9,0);
          if (iVar9 != 0) {
            iVar9 = GameMode::IsMultiPlayer(iVar9,0);
            if (iVar9 != 1) {
              return;
            }
            uVar8 = Enemy::get_EnemyID(param_1,0);
            if (*(int *)(param_1 + 0xc) != 0) {
              UnityEngine.Transform::get_position(&uStack_7c,*(int *)(param_1 + 0xc),0);
              UnityEngine.Vector3::get_zero(&ppppppuStack_88,0,0);
              unaff_r4 = (undefined4 ******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
              ppppppuStack_a4 = ppppppuStack_78;
              ppppppuStack_a0 = ppppppuStack_74;
              ppppppuStack_9c = ppppppuStack_88;
              ppppppuStack_98 = ppppppuStack_84;
              ppppppuStack_94 = ppppppuStack_80;
              uStack_90 = 0;
              EnemyStateRequest::_ctor(unaff_r4,uVar8,0xe,uStack_7c);
              if (((*(byte *)((int)*ppppppuVar4 + 0xad) & 1) != 0) &&
                 (*(int *)((int)*ppppppuVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar9 = GameApp::GetInstance(0,0);
              ppppppuVar12 = ppppppuStack_80;
              ppppppuVar17 = ppppppuStack_84;
              if (iVar9 != 0) {
                iVar9 = GameApp::GetNetworkManager(iVar9,0);
                ppppppuVar12 = ppppppuStack_80;
                if (iVar9 != 0) goto LAB_00128620;
              }
            }
          }
        }
      }
    }
    goto LAB_00128628;
  }
LAB_00128426:
  func_0x00e899f0();
LAB_0012842a:
  iVar9 = CoopMantis::get_CoopAttackCount(param_1,0);
  ppppppuVar4 = (undefined4 ******)PTR_DAT_0127d7ec;
  if (0 < iVar9) {
    CoopMantis::DecreaseCoopAttackCount(param_1,0);
    pppppuVar15 = (undefined4 *****)&cRam0141d208;
    if (cRam0141d208 == '\0') {
      uVar8 = func_0x00e8e7f8(0x188);
      *(undefined4 *)PTR_DAT_0127d6c8 = uVar8;
      uVar8 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
      uVar8 = func_0x00e8e7f8(0x102);
      *(undefined4 *)PTR_DAT_0127cac0 = uVar8;
      cRam0141d208 = '\x01';
    }
    ppppppuVar4 = (undefined4 ******)UnityEngine.Random::Range(0,0,100,0);
    pppppuVar5 = (undefined4 *****)UnityEngine.Random::Range(0,0,100,0);
    if (*(int *)(param_1 + 0x358) < 2) {
      CoopMantis::SetCoopAttackTargetPoint(param_1,(int)ppppppuVar4 < 0x32,0);
      if (*(int *)(param_1 + 0x360) != 0) {
        CoopMantis::SetCoopAttackTargetPoint(*(int *)(param_1 + 0x360),(int)ppppppuVar4 < 0x32,0);
        ppppppuVar4 = (undefined4 ******)PTR_DAT_0127d6c8;
        iVar9 = *(int *)PTR_DAT_0127d6c8;
        if ((int)pppppuVar5 < *(int *)(param_1 + 0x3d8)) {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = (int)*ppppppuVar4;
          }
          pppppuVar5 = *(undefined4 ******)(*(int *)(iVar9 + 0x50) + 0x10);
          func_0x00e97d5c(&uStack_28,0xd,param_1);
          (*(code *)*ppppppuStack_24)(uStack_28,pppppuVar5);
          Mantis::LaserFireStart(param_1);
          if (*(int *)(param_1 + 0x360) != 0) {
            pppppuVar5 = *(undefined4 ******)(*(int *)((int)*ppppppuVar4 + 0x50) + 0x10);
            func_0x00e97d5c(&uStack_28,0xd);
            (*(code *)*ppppppuStack_24)(uStack_28,pppppuVar5);
            if (*(int *)(param_1 + 0x360) != 0) {
LAB_00127a62:
              Mantis::LaserFireStart();
              uVar20 = 0x49;
              goto LAB_00127b2c;
            }
          }
        }
        else {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = (int)*ppppppuVar4;
          }
          pppppuVar5 = *(undefined4 ******)(*(int *)(iVar9 + 0x50) + 0x14);
          func_0x00e97d5c(&uStack_28,0xd,param_1);
          (*(code *)*ppppppuStack_24)(uStack_28,pppppuVar5);
          Mantis::StartFlyShot(param_1);
          if (*(int *)(param_1 + 0x360) != 0) {
            pppppuVar5 = *(undefined4 ******)(*(int *)((int)*ppppppuVar4 + 0x50) + 0x14);
            func_0x00e97d5c(&uStack_28,0xd);
            (*(code *)*ppppppuStack_24)(uStack_28,pppppuVar5);
            if (*(int *)(param_1 + 0x360) == 0) {
              uVar25 = func_0x00e899f0();
              goto LAB_00127ac8;
            }
LAB_00127b24:
            Mantis::StartFlyShot();
            uVar20 = 0x4a;
LAB_00127b2c:
            pppppuVar15 = (undefined4 *****)PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar9 = GameApp::GetInstance(0,0);
            if ((iVar9 != 0) && (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 != 0)) {
              iVar9 = GameMode::IsMultiPlayer(iVar9,0);
              if (iVar9 != 1) {
                return;
              }
              pppppuVar5 = (undefined4 *****)Enemy::get_EnemyID(param_1,0);
              if (*(int *)(param_1 + 0xc) != 0) {
                UnityEngine.Transform::get_position(&uStack_34,*(int *)(param_1 + 0xc),0);
                bVar1 = *(byte *)(param_1 + 0x35c);
                ppppppuStack_44 = (undefined4 ******)PTR_DAT_0127cac0;
                ppppppuVar4 = (undefined4 ******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
                ppppppuStack_54 = ppppppuStack_30;
                ppppppuStack_50 = ppppppuStack_2c;
                ppppppuStack_48 = (undefined4 ******)0x0;
                uStack_4c = (uint)bVar1;
                EnemyStateRequest::_ctor(ppppppuVar4,pppppuVar5,uVar20,uStack_34);
                if (((*(byte *)((int)*pppppuVar15 + 0xad) & 1) != 0) &&
                   (*(int *)((int)*pppppuVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar9 = GameApp::GetInstance(0,0);
                if ((iVar9 != 0) && (iVar9 = GameApp::GetNetworkManager(iVar9,0), iVar9 != 0)) {
                  NetworkManager::SendRequest(iVar9,ppppppuVar4,0);
                  if (*(int *)(param_1 + 0x360) != 0) {
                    ppppppuVar4 = (undefined4 ******)Enemy::get_EnemyID(*(int *)(param_1 + 0x360),0)
                    ;
                    if ((*(int *)(param_1 + 0x360) != 0) &&
                       (iVar9 = Enemy::GetTransform(*(int *)(param_1 + 0x360),0), iVar9 != 0)) {
                      UnityEngine.Transform::get_position(&uStack_40,iVar9,0);
                      if (*(int *)(param_1 + 0x360) != 0) {
                        pppppuVar5 = (undefined4 *****)
                                     CoopMantis::get_CoopTargetPoint(*(int *)(param_1 + 0x360),0);
                        pppppuVar15 = (undefined4 *****)func_0x00e919f4(*ppppppuStack_44);
                        uStack_4c = (uint)pppppuVar5 & 0xff;
                        ppppppuStack_54 = ppppppuStack_3c;
                        ppppppuStack_50 = ppppppuStack_38;
                        ppppppuStack_48 = (undefined4 ******)0x0;
                        EnemyStateRequest::_ctor(pppppuVar15,ppppppuVar4,uVar20,uStack_40);
                        iVar9 = GameApp::GetInstance(0,0);
                        if ((iVar9 != 0) &&
                           (iVar9 = GameApp::GetNetworkManager(iVar9,0), iVar9 != 0)) {
                          NetworkManager::SendRequest(iVar9,pppppuVar15,0);
                          return;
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
LAB_00127c76:
      func_0x00e899f0();
    }
    else {
      if ((int)pppppuVar5 < *(int *)(param_1 + 0x3dc)) {
        CoopMantis::InitCoopDiveCount(param_1,0);
        if (*(int *)(param_1 + 0x360) != 0) {
          uVar20 = 0;
          CoopMantis::InitCoopDiveCount(*(int *)(param_1 + 0x360),0);
          goto LAB_00127b2c;
        }
        goto LAB_00127c76;
      }
      CoopMantis::SetCoopAttackTargetPoint(param_1,(int)ppppppuVar4 < 0x32,0);
      if (*(int *)(param_1 + 0x360) == 0) goto LAB_00127c76;
      CoopMantis::SetCoopAttackTargetPoint(*(int *)(param_1 + 0x360),(int)ppppppuVar4 < 0x32,0);
      ppppppuVar4 = (undefined4 ******)PTR_DAT_0127d6c8;
      iVar9 = *(int *)PTR_DAT_0127d6c8;
      uVar25 = (ulonglong)CONCAT24(*(ushort *)(iVar9 + 0xac),iVar9) & 0x100ffffffff;
      if (*(int *)(param_1 + 0x3e0) <= (int)pppppuVar5) {
LAB_00127ac8:
        ppppuVar6 = (undefined4 ****)uVar25;
        if (((uVar25 & 0xffff00000000) != 0) && (ppppuVar6[0x18] == (undefined4 ***)0x0)) {
          func_0x00e97f1c();
          ppppuVar6 = *ppppppuVar4;
        }
        pppppuVar5 = (undefined4 *****)ppppuVar6[0x14][5];
        func_0x00e97d5c(&uStack_28,0xd,param_1);
        (*(code *)*ppppppuStack_24)(uStack_28,pppppuVar5);
        Mantis::StartFlyShot(param_1);
        if (*(int *)(param_1 + 0x360) != 0) {
          pppppuVar5 = (undefined4 *****)(*ppppppuVar4)[0x14][5];
          func_0x00e97d5c(&uStack_28,0xd);
          (*(code *)*ppppppuStack_24)(uStack_28,pppppuVar5);
          if (*(int *)(param_1 + 0x360) != 0) goto LAB_00127b24;
        }
        goto LAB_00127c76;
      }
      if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = (int)*ppppppuVar4;
      }
      pppppuVar5 = *(undefined4 ******)(*(int *)(iVar9 + 0x50) + 0x10);
      func_0x00e97d5c(&uStack_28,0xd,param_1);
      (*(code *)*ppppppuStack_24)(uStack_28,pppppuVar5);
      Mantis::LaserFireStart(param_1);
      if (*(int *)(param_1 + 0x360) == 0) goto LAB_00127c76;
      pppppuVar5 = *(undefined4 ******)(*(int *)((int)*ppppppuVar4 + 0x50) + 0x10);
      func_0x00e97d5c(&uStack_28,0xd);
      (*(code *)*ppppppuStack_24)(uStack_28,pppppuVar5);
      if (*(int *)(param_1 + 0x360) != 0) goto LAB_00127a62;
    }
    pppppuVar7 = (undefined4 *****)func_0x00e899f0();
    ppppppuStack_58 = (undefined4 ******)0x127c7f;
    ppppppuVar12 = &ppppppuStack_68;
    pppppuVar16 = (undefined4 *****)&cRam0141d254;
    ppppppuStack_68 = (undefined4 ******)pppppuVar15;
    pppppuStack_64 = pppppuVar5;
    ppppppuStack_60 = ppppppuVar4;
    pppppppuStack_5c = (undefined4 *******)((int)register0x00000054 + -8);
    if (cRam0141d254 == '\0') {
      uVar8 = func_0x00e8e7f8(0xc2);
      *(undefined4 *)PTR_DAT_0127c980 = uVar8;
      uVar8 = func_0x00e8f1d0(0x23e);
      *(undefined4 *)PTR_DAT_0127dd00 = uVar8;
      cRam0141d254 = '\x01';
    }
    *(char *)(pppppuVar7 + 0x8b) = '\x01';
    if (pppppuVar7[0xa4] != (undefined4 ****)0x0) {
      UnityEngine.GameObject::SetActiveRecursively(pppppuVar7[0xa4],1,0);
      EnemyBoss::PlaySound(pppppuVar7,*(undefined4 *)PTR_DAT_0127dd00);
      ppppppuVar4 = (undefined4 ******)PTR_DAT_0127c980;
      pppppuVar16 = (undefined4 *****)pppppuVar7[4];
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pppppuVar16 != (undefined4 *****)0x0) &&
         (iVar9 = UnityEngine.Animation::get_Item
                            (pppppuVar16,*(undefined4 *)(*(int *)((int)*ppppppuVar4 + 0x50) + 0xf4),
                             0), iVar9 != 0)) {
        UnityEngine.AnimationState::set_time(iVar9,0,0);
        if ((pppppuVar7[4] != (undefined4 ****)0x0) &&
           (iVar9 = UnityEngine.Animation::get_Item
                              (pppppuVar7[4],
                               *(undefined4 *)(*(int *)((int)*ppppppuVar4 + 0x50) + 0x10c),0),
           iVar9 != 0)) {
          ppppppuVar12 = &ppppppuStack_54;
          ppppppuVar17 = ppppppuStack_68;
          ppppppuVar18 = (undefined4 ******)pppppuStack_64;
          ppppppuVar4 = ppppppuStack_60;
          pppppppuStack_70 = pppppppuStack_5c;
          ppppppuStack_6c = ppppppuStack_58;
          goto code_r0x004f056c;
        }
      }
    }
    iVar9 = func_0x00e899f0();
    ppppppuStack_6c = (undefined4 ******)0x127d53;
    pppppppuStack_70 = &pppppppuStack_5c;
    ppppppuStack_78 = (undefined4 ******)pppppuVar7;
    ppppppuStack_74 = (undefined4 ******)pppppuVar16;
    if (cRam0141d240 == '\x01') {
      iVar10 = *(int *)PTR_DAT_0127c980;
    }
    else {
      iVar10 = func_0x00e8e7f8(0xc2);
      *(int *)PTR_DAT_0127c980 = iVar10;
      cRam0141d240 = '\x01';
    }
    *(undefined1 *)(iVar9 + 0x22c) = 1;
    iVar9 = *(int *)(iVar9 + 0x10);
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((iVar9 == 0) ||
       (iVar9 = UnityEngine.Animation::get_Item
                          (iVar9,*(undefined4 *)(*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xf0),0
                          ), iVar9 == 0)) {
      iVar9 = func_0x00e899f0();
      if (cRam0141d20c == '\0') {
        uVar8 = func_0x00e8e7f8(0x18c);
        *(undefined4 *)PTR_DAT_0127d674 = uVar8;
        cRam0141d20c = '\x01';
      }
      CoopMantis::ChangeStateAfterHit(iVar9,0);
      iVar10 = *(int *)(iVar9 + 0x70);
      uVar22 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      uVar24 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar9 + 0x3d4)),0,0,0,0x20);
      iVar10 = iVar10 - *(int *)(iVar9 + 0x6c);
      uVar23 = FloatVectorMult(uVar22,CONCAT44(extraout_s3,*(undefined4 *)(iVar9 + 0x264)),2,0x20);
      uVar22 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      uVar24 = FloatVectorMult(uVar23,uVar24,2,0x20);
      fVar11 = (float)uVar22;
      if (fVar11 <= (float)uVar24) {
        uVar22 = FixedToFP(CONCAT44((int)((ulonglong)uVar24 >> 0x20),*(undefined4 *)(iVar9 + 0x3d0))
                           ,0,0,0,0x20);
        lVar21 = FloatVectorMult(uVar23,uVar22,2,0x20);
        if ((float)lVar21 < fVar11) {
          DecideCoopJoinPoint(iVar9);
          CoopMantis::set_NeedChangeToCoop(iVar9,1,0);
          CoopMantis::set_CanDive(iVar9,0,0);
          CoopMantis::InitCoopAttackCount(iVar9,0);
          if (*(int *)(iVar9 + 0x360) == 0) {
            return;
          }
          CoopMantis::set_NeedChangeToCoop(*(int *)(iVar9 + 0x360),1,0);
          uVar8 = extraout_r1;
          if (*(int *)(iVar9 + 0x360) != 0) {
            CoopMantis::set_CanDive(*(int *)(iVar9 + 0x360),0,0);
            iVar10 = *(int *)(iVar9 + 0x360);
            uVar8 = extraout_r1_00;
            if (iVar10 != 0) {
              *(undefined4 *)(iVar10 + 0x3b0) = *(undefined4 *)(iVar10 + 0x3a0);
              return;
            }
          }
          fVar11 = (float)func_0x00e899f0(0,uVar8);
          lVar21 = (ulonglong)extraout_s3_00 << 0x20;
        }
        puVar2 = PTR_DAT_0127d674;
        uVar22 = FixedToFP(CONCAT44((int)((ulonglong)lVar21 >> 0x20),*(undefined4 *)(iVar9 + 0x3cc))
                           ,0,0,0,0x20);
        uVar22 = FloatVectorMult(uVar23,uVar22,2,0x20);
        if (((float)uVar22 < fVar11) && (iVar9 = *(int *)(iVar9 + 0x360), iVar9 != 0)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127d674 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127d674 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
          func_0x00e97d5c(&uStack_90,0xd,iVar9);
          (*(code *)*puStack_8c)(uStack_90,uVar8);
        }
      }
      return;
    }
    ppppppuVar17 = ppppppuStack_78;
    ppppppuVar18 = ppppppuStack_74;
code_r0x004f056c:
    ppppppuVar12[-1] = ppppppuStack_6c;
    ppppppuVar12[-2] = pppppppuStack_70;
    ppppppuVar12[-3] = ppppppuVar4;
    ppppppuVar12[-4] = ppppppuVar18;
    ppppppuVar12[-5] = ppppppuVar17;
    if (pcRam01423e20 == (code *)0x0) {
      pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)")
      ;
    }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e20)(iVar9,0);
    return;
  }
  iVar9 = *(int *)PTR_DAT_0127d7ec;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = (int)*ppppppuVar4;
  }
  ppppppuVar17 = *(undefined4 *******)(*(int *)(iVar9 + 0x50) + 4);
  func_0x00e97d5c(&uStack_28,0xd,param_1);
  (*(code *)*ppppppuStack_24)(uStack_28,ppppppuVar17);
  func_0x00e97d5c(&uStack_28,0x37,param_1);
  (*(code *)*ppppppuStack_24)(uStack_28);
  ppppppuVar12 = unaff_r4;
  if (*(int *)(param_1 + 0x360) == 0) {
LAB_00128628:
    func_0x00e899f0();
    unaff_r4 = ppppppuVar12;
    ppppppuStack_b0 = ppppppuVar17;
  }
  else {
    ppppppuVar17 = *(undefined4 *******)(*(int *)((int)*ppppppuVar4 + 0x50) + 4);
    func_0x00e97d5c(&uStack_28,0xd);
    (*(code *)*ppppppuStack_24)(uStack_28,ppppppuVar17);
    if (*(int *)(param_1 + 0x360) == 0) goto LAB_00128628;
    func_0x00e97d5c(&uStack_28,0x37);
    (*(code *)*ppppppuStack_24)(uStack_28);
    ppppppuVar4 = (undefined4 ******)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if (iVar9 == 0) goto LAB_00128628;
    iVar9 = GameApp::GetGameMode(iVar9,0);
    if (iVar9 == 0) goto LAB_00128628;
    iVar9 = GameMode::IsMultiPlayer(iVar9,0);
    if (iVar9 != 1) {
      return;
    }
    uVar8 = Enemy::get_EnemyID(param_1,0);
    if (*(int *)(param_1 + 0xc) == 0) goto LAB_00128628;
    UnityEngine.Transform::get_position(&uStack_4c,*(int *)(param_1 + 0xc),0);
    UnityEngine.Vector3::get_zero(&ppppppuStack_58,0,0);
    puStack_8c = (undefined4 *)PTR_DAT_0127cac0;
    uVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
    ppppppuStack_a4 = ppppppuStack_48;
    ppppppuStack_a0 = ppppppuStack_44;
    ppppppuStack_9c = ppppppuStack_58;
    ppppppuStack_98 = ppppppuStack_54;
    ppppppuStack_94 = ppppppuStack_50;
    uStack_90 = 0;
    EnemyStateRequest::_ctor(uVar13,uVar8,0xe,uStack_4c);
    if (((*(byte *)((int)*ppppppuVar4 + 0xad) & 1) != 0) &&
       (*(int *)((int)*ppppppuVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    ppppppuVar12 = ppppppuStack_54;
    ppppppuVar17 = ppppppuStack_50;
    if (iVar9 == 0) goto LAB_00128628;
    iVar9 = GameApp::GetNetworkManager(iVar9,0);
    ppppppuVar12 = ppppppuStack_54;
    if (iVar9 == 0) goto LAB_00128628;
    NetworkManager::SendRequest(iVar9,uVar13,0);
    ppppppuVar12 = ppppppuStack_54;
    if (*(int *)(param_1 + 0x360) == 0) goto LAB_00128628;
    uVar8 = Enemy::get_EnemyID(*(int *)(param_1 + 0x360),0);
    ppppppuVar12 = ppppppuStack_54;
    if (*(int *)(param_1 + 0x360) == 0) goto LAB_00128628;
    iVar9 = Enemy::GetTransform(*(int *)(param_1 + 0x360),0);
    ppppppuVar12 = ppppppuStack_54;
    if (iVar9 == 0) goto LAB_00128628;
    UnityEngine.Transform::get_position(&pppppuStack_64,iVar9,0);
    UnityEngine.Vector3::get_zero(&pppppppuStack_70,0,0);
    unaff_r4 = (undefined4 ******)func_0x00e919f4(*puStack_8c);
    ppppppuStack_a4 = ppppppuStack_60;
    ppppppuStack_a0 = pppppppuStack_5c;
    ppppppuStack_9c = pppppppuStack_70;
    ppppppuStack_98 = ppppppuStack_6c;
    ppppppuStack_94 = ppppppuStack_68;
    uStack_90 = 0;
    EnemyStateRequest::_ctor(unaff_r4,uVar8,0xe,pppppuStack_64);
    iVar9 = GameApp::GetInstance(0,0);
    ppppppuVar12 = unaff_r4;
    ppppppuVar17 = ppppppuStack_68;
    ppppppuVar4 = ppppppuStack_6c;
    if (iVar9 == 0) goto LAB_00128628;
    iVar9 = GameApp::GetNetworkManager(iVar9,0);
    ppppppuStack_b0 = ppppppuStack_68;
    if (iVar9 != 0) {
LAB_00128620:
      NetworkManager::SendRequest(iVar9,unaff_r4,0);
      return;
    }
  }
  ppppppuVar12 = (undefined4 ******)func_0x00e899f0();
  pppppuStack_a8 = (undefined4 *****)(EnableWallDefent + 1);
  ppppppuVar17 = &ppppppuStack_b4;
  pppppppuVar19 = &pppppppuStack_ac;
  ppppppuStack_b4 = unaff_r4;
  pppppppuStack_ac = (undefined4 *******)((int)register0x00000054 + -8);
  if (cRam0141d218 == '\0') {
    uVar8 = func_0x00e8e864(0x80000144);
    *(undefined4 *)PTR_DAT_0127db80 = uVar8;
    cRam0141d218 = '\x01';
  }
  if ((ppppppuVar12[0xf9] != (undefined4 *****)0x0) &&
     (iVar9 = UnityEngine.GameObject::get_renderer(ppppppuVar12[0xf9],0), iVar9 != 0)) {
    UnityEngine.Renderer::set_enabled(iVar9,1,0);
    if ((ppppppuVar12[0xf9] != (undefined4 *****)0x0) &&
       (iVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (ppppppuVar12[0xf9],*(undefined4 *)PTR_DAT_0127db80), iVar9 != 0)) {
      uVar8 = 1;
      ppppppuVar17 = &ppppppuStack_a4;
      ppppppuVar12 = ppppppuStack_b4;
      ppppppuStack_c0 = ppppppuStack_b0;
      pppppppuVar19 = pppppppuStack_ac;
      pppppuStack_b8 = pppppuStack_a8;
      goto UnityEngine_Collider_set_enabled;
    }
  }
  iVar9 = func_0x00e899f0();
  pppppuStack_b8 = (undefined4 *****)(DisableWallDefent + 1);
  ppppppuStack_c0 = (undefined4 ******)&cRam0141d218;
  if (cRam0141d21c == '\0') {
    uVar8 = func_0x00e8e864(0x80000144);
    *(undefined4 *)PTR_DAT_0127db80 = uVar8;
    cRam0141d21c = '\x01';
  }
  if ((*(int *)(iVar9 + 0x3e4) != 0) &&
     (iVar10 = UnityEngine.GameObject::get_renderer(*(int *)(iVar9 + 0x3e4),0), iVar10 != 0)) {
    UnityEngine.Renderer::set_enabled(iVar10,0,0);
    if ((*(int *)(iVar9 + 0x3e4) != 0) &&
       (iVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (*(int *)(iVar9 + 0x3e4),*(undefined4 *)PTR_DAT_0127db80), iVar9 != 0)) {
      uVar8 = 0;
UnityEngine_Collider_set_enabled:
      ppppppuVar17[-1] = pppppuStack_b8;
      ppppppuVar17[-2] = pppppppuVar19;
      ppppppuVar17[-3] = ppppppuVar4;
      ppppppuVar17[-4] = ppppppuStack_c0;
      ppppppuVar17[-5] = ppppppuVar12;
      if (pcRam01423d08 == (code *)0x0) {
        pcRam01423d08 = (code *)func_0x00e8c184("UnityEngine.Collider::set_enabled(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004ee6a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423d08)(iVar9,uVar8);
      return;
    }
  }
  iVar9 = func_0x00e899f0();
  if (cRam0141d220 == '\0') {
    uVar8 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar8;
    uVar8 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar8;
    uVar8 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar8;
    uVar8 = func_0x00e8e7f8(0x1f1);
    *(undefined4 *)PTR_DAT_0127dc08 = uVar8;
    cRam0141d220 = '\x01';
  }
  uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(uVar8,0);
  *(undefined4 *)(iVar9 + 0x2ac) = uVar8;
  puVar2 = PTR_DAT_0127cc94;
  uVar8 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar8);
  uVar8 = func_0x00e860a0(uVar8,2);
  *(undefined4 *)(iVar9 + 0x2c0) = uVar8;
  uVar8 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar8);
  uVar8 = func_0x00e860a0(uVar8,2);
  *(undefined4 *)(iVar9 + 0x2c4) = uVar8;
  uVar8 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar8);
  uVar8 = func_0x00e860a0(uVar8,2);
  *(undefined4 *)(iVar9 + 0x2c8) = uVar8;
  uVar8 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar8);
  uVar8 = func_0x00e860a0(uVar8,2);
  *(undefined4 *)(iVar9 + 0x2cc) = uVar8;
  puVar2 = PTR_DAT_0127c75c;
  uVar8 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar8);
  uVar8 = func_0x00e860a0(uVar8,2);
  *(undefined4 *)(iVar9 + 0x334) = uVar8;
  uVar8 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar8);
  uVar8 = func_0x00e860a0(uVar8,2);
  *(undefined4 *)(iVar9 + 0x338) = uVar8;
  uVar8 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar8);
  uVar8 = func_0x00e860a0(uVar8,2);
  *(undefined4 *)(iVar9 + 0x33c) = uVar8;
  uVar8 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar8);
  uVar8 = func_0x00e860a0(uVar8,2);
  *(undefined4 *)(iVar9 + 0x340) = uVar8;
  uVar8 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar8);
  uVar8 = func_0x00e860a0(uVar8,2);
  *(undefined4 *)(iVar9 + 0x344) = uVar8;
  uVar8 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar8);
  uVar8 = func_0x00e860a0(uVar8,2);
  *(undefined4 *)(iVar9 + 0x348) = uVar8;
  puVar2 = PTR_DAT_0127d73c;
  if (((*(byte *)(*(int *)PTR_DAT_0127d73c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127d73c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  EnemyBoss::_ctor(iVar9);
  uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc08);
  MantisInitState::_ctor(uVar8,0);
  **(undefined4 **)(*(int *)puVar2 + 0x50) = uVar8;
  return;
}



// void MainMantis__EnableWallDefent (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x124630

void MainMantis::EnableWallDefent(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_lr;
  undefined1 *puVar6;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  puVar6 = (undefined1 *)((int)register0x00000054 + -0x10);
  iVar5 = (int)register0x00000054 + -8;
  if (cRam0141d218 == '\0') {
    uVar2 = func_0x00e8e864(0x80000144);
    *(undefined4 *)PTR_DAT_0127db80 = uVar2;
    cRam0141d218 = '\x01';
  }
  if ((*(int *)(param_1 + 0x3e4) != 0) &&
     (iVar3 = UnityEngine.GameObject::get_renderer(*(int *)(param_1 + 0x3e4),0), iVar3 != 0)) {
    UnityEngine.Renderer::set_enabled(iVar3,1,0);
    if ((*(int *)(param_1 + 0x3e4) != 0) &&
       (iVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (*(int *)(param_1 + 0x3e4),*(undefined4 *)PTR_DAT_0127db80), iVar3 != 0))
    {
      uVar2 = 1;
      param_1 = unaff_r4;
      iVar5 = unaff_r7;
      puVar6 = (undefined1 *)register0x00000054;
      goto UnityEngine_Collider_set_enabled;
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_14 = 0x1286a5;
  uStack_1c = 0x141d218;
  if (cRam0141d21c == '\0') {
    uVar2 = func_0x00e8e864(0x80000144);
    *(undefined4 *)PTR_DAT_0127db80 = uVar2;
    cRam0141d21c = '\x01';
  }
  if ((*(int *)(iVar3 + 0x3e4) != 0) &&
     (iVar4 = UnityEngine.GameObject::get_renderer(*(int *)(iVar3 + 0x3e4),0), iVar4 != 0)) {
    UnityEngine.Renderer::set_enabled(iVar4,0,0);
    if ((*(int *)(iVar3 + 0x3e4) != 0) &&
       (iVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (*(int *)(iVar3 + 0x3e4),*(undefined4 *)PTR_DAT_0127db80), iVar3 != 0)) {
      uVar2 = 0;
      unaff_r5 = uStack_1c;
      unaff_lr = uStack_14;
UnityEngine_Collider_set_enabled:
      *(undefined4 *)(puVar6 + -4) = unaff_lr;
      *(int *)(puVar6 + -8) = iVar5;
      *(undefined4 *)(puVar6 + -0xc) = unaff_r6;
      *(undefined4 *)(puVar6 + -0x10) = unaff_r5;
      *(int *)(puVar6 + -0x14) = param_1;
      if (pcRam01423d08 == (code *)0x0) {
        pcRam01423d08 = (code *)func_0x00e8c184("UnityEngine.Collider::set_enabled(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004ee6a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423d08)(iVar3,uVar2);
      return;
    }
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141d220 == '\0') {
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar2;
    uVar2 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar2;
    uVar2 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar2;
    uVar2 = func_0x00e8e7f8(0x1f1);
    *(undefined4 *)PTR_DAT_0127dc08 = uVar2;
    cRam0141d220 = '\x01';
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(iVar5 + 0x2ac) = uVar2;
  puVar1 = PTR_DAT_0127cc94;
  uVar2 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(iVar5 + 0x2c0) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(iVar5 + 0x2c4) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(iVar5 + 0x2c8) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(iVar5 + 0x2cc) = uVar2;
  puVar1 = PTR_DAT_0127c75c;
  uVar2 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(iVar5 + 0x334) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(iVar5 + 0x338) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(iVar5 + 0x33c) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(iVar5 + 0x340) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(iVar5 + 0x344) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(iVar5 + 0x348) = uVar2;
  puVar1 = PTR_DAT_0127d73c;
  if (((*(byte *)(*(int *)PTR_DAT_0127d73c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127d73c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  EnemyBoss::_ctor(iVar5);
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc08);
  MantisInitState::_ctor(uVar2,0);
  **(undefined4 **)(*(int *)puVar1 + 0x50) = uVar2;
  return;
}



// void MainMantis__DisableWallDefent (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x1246a4

void MainMantis::DisableWallDefent(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141d21c == '\0') {
    uVar2 = func_0x00e8e864(0x80000144);
    *(undefined4 *)PTR_DAT_0127db80 = uVar2;
    cRam0141d21c = '\x01';
  }
  if ((*(int *)(param_1 + 0x3e4) != 0) &&
     (iVar3 = UnityEngine.GameObject::get_renderer(*(int *)(param_1 + 0x3e4),0), iVar3 != 0)) {
    UnityEngine.Renderer::set_enabled(iVar3,0,0);
    if ((*(int *)(param_1 + 0x3e4) != 0) &&
       (iVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (*(int *)(param_1 + 0x3e4),*(undefined4 *)PTR_DAT_0127db80), iVar3 != 0))
    {
      if (pcRam01423d08 == (code *)0x0) {
        pcRam01423d08 = (code *)func_0x00e8c184("UnityEngine.Collider::set_enabled(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004ee6a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423d08)(iVar3,0);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141d220 == '\0') {
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar2;
    uVar2 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar2;
    uVar2 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar2;
    uVar2 = func_0x00e8e7f8(0x1f1);
    *(undefined4 *)PTR_DAT_0127dc08 = uVar2;
    cRam0141d220 = '\x01';
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(iVar3 + 0x2ac) = uVar2;
  puVar1 = PTR_DAT_0127cc94;
  uVar2 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(iVar3 + 0x2c0) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(iVar3 + 0x2c4) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(iVar3 + 0x2c8) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(iVar3 + 0x2cc) = uVar2;
  puVar1 = PTR_DAT_0127c75c;
  uVar2 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(iVar3 + 0x334) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(iVar3 + 0x338) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(iVar3 + 0x33c) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(iVar3 + 0x340) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(iVar3 + 0x344) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,2);
  *(undefined4 *)(iVar3 + 0x348) = uVar2;
  puVar1 = PTR_DAT_0127d73c;
  if (((*(byte *)(*(int *)PTR_DAT_0127d73c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127d73c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  EnemyBoss::_ctor(iVar3);
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc08);
  MantisInitState::_ctor(uVar2,0);
  **(undefined4 **)(*(int *)puVar1 + 0x50) = uVar2;
  return;
}



