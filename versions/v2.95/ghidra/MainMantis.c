// MainMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MainMantis___ctor (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x12309c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::_ctor(MainMantis *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *__this_00;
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
  CoopMantis::_ctor((CoopMantis *)__this,(void *)0x0);
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbd4);
  System.Object::_ctor(__this_00,(void *)0x0);
  puVar1 = PTR_DAT_0127d73c;
  iVar3 = *(int *)PTR_DAT_0127d73c;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  **(undefined4 **)(iVar3 + 0x50) = __this_00;
  return;
}



// void MainMantis___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x12316c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  MainMantisSeePlayerState *__this_00;
  void *pvVar4;
  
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
    method = PTR_DAT_0127dbc8;
    *(undefined4 *)PTR_DAT_0127dbc8 = uVar3;
    cRam0141d1fc = '\x01';
  }
  __this_00 = (MainMantisSeePlayerState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbd8,method);
  MainMantisSeePlayerState::_ctor(__this_00,(void *)0x0);
  puVar2 = PTR_DAT_0127dbd0;
  puVar1 = PTR_DAT_0127d7e8;
  **(undefined4 **)(*(int *)PTR_DAT_0127d7e8 + 0x50) = __this_00;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Object::_ctor(pvVar4,(void *)0x0);
  puVar2 = PTR_DAT_0127dbcc;
  *(void **)(*(int *)(*(int *)puVar1 + 0x50) + 4) = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Object::_ctor(pvVar4,(void *)0x0);
  puVar2 = PTR_DAT_0127dbc8;
  *(void **)(*(int *)(*(int *)puVar1 + 0x50) + 8) = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Object::_ctor(pvVar4,(void *)0x0);
  *(void **)(*(int *)(*(int *)puVar1 + 0x50) + 0xc) = pvVar4;
  return;
}



// void MainMantis__SetDoubleSingleTimeNow (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x123298

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::SetDoubleSingleTimeNow(MainMantis *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mLastDoubleSingleTime = extraout_r0;
  return;
}



// float MainMantis__GetDoubleSingleTimeDuration (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x1232ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float MainMantis::GetDoubleSingleTimeDuration(MainMantis *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->mLastDoubleSingleTime),2,0x20);
  return (float)uVar1;
}



// void MainMantis__InitBossLevelTime (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x1232cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::InitBossLevelTime(MainMantis *__this,void *method)

{
  float extraout_r0;
  
  CoopMantis::InitBossLevelTime((CoopMantis *)__this,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mLastDoubleSingleTime = extraout_r0;
  return;
}



// void MainMantis__loadParameters (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x1232e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::loadParameters(MainMantis *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float value;
  float value_00;
  
  if (cRam0141d200 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d200 = '\x01';
  }
  CoopMantis::loadParameters((CoopMantis *)__this,(void *)0x0);
  __this->hp = 180000;
  puVar1 = PTR_DAT_0127c980;
  __this->hpPercentagePerHit = 0.2;
  __this->hitTimesForAssist = 1;
  __this->hitTimesForRage = 2;
  __this->hitTimesForCoop = 3;
  __this->hitTimesForCure = 4;
  __this->touchDamage = 400;
  __this->attackDamage = 2000;
  __this->rushDamage = 0xaf0;
  __this->shotDamage = 0x5a4;
  __this->boomerangDamage = 0x640;
  __this->laserDamage = 0x8ae;
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  CoopMantis::set_InitAniamtion
            ((CoopMantis *)__this,*(System_String **)(*(int *)(iVar3 + 0x50) + 0xec),(void *)0x0);
  CoopMantis::set_InitIdleTime((CoopMantis *)__this,value,(void *)0x0);
  CoopMantis::set_SeePlayerIdleTime((CoopMantis *)__this,value_00,(void *)0x0);
  __this->mCoopProbability1 = 0x2c;
  __this->mCoopProbability2 = 0x10;
  __this->mCoopProbability3 = 0x32;
  return;
}



// void MainMantis__Init (MainMantis_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x1233d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::Init(MainMantis *__this,UnityEngine_GameObject *gObject,void *method)

{
  short enemyID;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  byte bVar10;
  PlayerSkill *pPVar11;
  Player *extraout_r0;
  undefined4 extraout_r0_00;
  GameApp *pGVar12;
  UserState *pUVar13;
  GameMode *pGVar14;
  void *pvVar15;
  MithrilDropInfo *pMVar16;
  float extraout_r0_01;
  float extraout_r0_02;
  UploadKillBossStateRequest *__this_00;
  NetworkManager *pNVar17;
  AchievementState *pAVar18;
  CoopMantis *__this_01;
  Lobby *__this_02;
  float extraout_r0_03;
  float extraout_r0_04;
  UnityEngine_Object *pUVar19;
  UnityEngine_Object *pUVar20;
  UnityEngine_Renderer *__this_03;
  UnityEngine_SpriteRenderer *__this_04;
  int iVar21;
  undefined4 uVar22;
  int iVar23;
  undefined4 *puVar24;
  float extraout_r0_05;
  undefined4 *puVar25;
  GameWorld *extraout_r1;
  GameWorld *__this_05;
  undefined4 extraout_r1_00;
  uint uVar26;
  System_String *pSVar27;
  void *extraout_r2;
  Player *__this_06;
  int iVar28;
  undefined *puVar29;
  float fVar30;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar36 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar47 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar44 [16];
  undefined4 extraout_s3;
  undefined1 auVar45 [16];
  undefined1 extraout_var_10 [12];
  undefined1 in_q0 [16];
  undefined1 extraout_var_11 [12];
  UnityEngine_Quaternion UVar46;
  float extraout_s4;
  float extraout_s4_00;
  float y;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  float z_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 uVar48;
  undefined8 uVar49;
  UnityEngine_Quaternion rotation;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  UnityEngine_Transform UStack_140;
  undefined4 *puStack_130;
  undefined8 uStack_12c;
  MainMantis *pMStack_11c;
  CoopMantis *pCStack_118;
  int iStack_114;
  undefined *puStack_110;
  undefined4 *puStack_10c;
  undefined4 uStack_108;
  UnityEngine_Transform UStack_f4;
  undefined4 *puStack_e4;
  undefined8 uStack_e0;
  MainMantis *pMStack_d8;
  undefined4 *puStack_d4;
  undefined1 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int iStack_b8;
  MainMantis *pMStack_b4;
  undefined1 auStack_3c [16];
  void *pvStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  CoopMantis::Init((CoopMantis *)__this,gObject,(void *)0x0);
  if (cRam0141d214 == '\x01') {
    pSVar27 = *(System_String **)PTR_DAT_0127dce0;
  }
  else {
    uVar22 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar22;
    uVar22 = func_0x00e8e864(0x80000144);
    *(undefined4 *)PTR_DAT_0127db80 = uVar22;
    pSVar27 = (System_String *)func_0x00e8f1d0(0x236);
    in_q0._4_12_ = extraout_var_11;
    in_q0._0_4_ = extraout_s0_00;
    *(System_String **)PTR_DAT_0127dce0 = pSVar27;
    cRam0141d214 = '\x01';
  }
  pUVar19 = UnityEngine.Resources::Load((void *)0x0,pSVar27,(void *)0x0);
  pUVar20 = (UnityEngine_Object *)0x0;
  if (pUVar19 != (UnityEngine_Object *)0x0) {
    if (pUVar19->klass != *(void **)PTR_DAT_0127c750) {
      pUVar19 = (UnityEngine_Object *)0x0;
    }
    pUVar20 = pUVar19;
  }
  uStack_28 = 0;
  pvStack_2c = (void *)0x0;
  uStack_24 = 0;
  UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0._12_4_,y,z_00,&pvStack_2c);
  UVar46 = UnityEngine.Quaternion::get_identity(auStack_3c,(void *)0x0);
  rotation.x = UVar46.w;
  rotation.y = (float)extraout_s4_01;
  rotation.w = (float)extraout_s6;
  rotation.z = (float)extraout_s5_01;
  pUVar20 = UnityEngine.Object::Instantiate((void *)0x0,pUVar20,UVar46._0_12_,rotation,pvStack_2c);
  if ((pUVar20 == (UnityEngine_Object *)0x0) || (pUVar20->klass != *(void **)PTR_DAT_0127c750)) {
LAB_0012752e:
    __this->wallDefentObject = (UnityEngine_GameObject *)0x0;
  }
  else {
    __this->wallDefentObject = (UnityEngine_GameObject *)pUVar20;
    if (pUVar20 != (UnityEngine_Object *)0x0) {
      __this_03 = UnityEngine.GameObject::get_renderer
                            ((UnityEngine_GameObject *)pUVar20,(void *)0x0);
      if (__this_03 != (UnityEngine_Renderer *)0x0) {
        UnityEngine.Renderer::set_enabled(__this_03,false,(void *)0x0);
        if ((__this->wallDefentObject != (UnityEngine_GameObject *)0x0) &&
           (__this_04 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  (__this->wallDefentObject,*(void **)PTR_DAT_0127db80),
           __this_04 != (UnityEngine_SpriteRenderer *)0x0)) {
          UnityEngine.Collider::set_enabled((UnityEngine_Collider *)__this_04,true,(void *)0x0);
          return;
        }
      }
      func_0x00e899f0();
      goto LAB_0012752e;
    }
  }
  iVar21 = func_0x00e899f0();
  if (cRam0141d204 == '\0') {
    uVar22 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar22;
    cRam0141d204 = '\x01';
  }
  puVar29 = PTR_DAT_0127cac4;
  if (*(int *)(iVar21 + 0x360) == 0) {
    return;
  }
  iVar28 = *(int *)(iVar21 + 0x94);
  iVar23 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar23 = *(int *)puVar29;
  }
  if (iVar28 != *(int *)(*(int *)(iVar23 + 0x50) + 0x14)) {
    return;
  }
  if (*(Enemy **)(iVar21 + 0x360) != (Enemy *)0x0) {
    Enemy::GetState(*(Enemy **)(iVar21 + 0x360),(void *)0x0);
    iVar21 = *(int *)puVar29;
    if ((*(byte *)(iVar21 + 0xad) & 1) == 0) {
      return;
    }
    if (*(int *)(iVar21 + 0x60) == 0) {
      func_0x00e97f1c();
      return;
    }
    return;
  }
  puVar24 = (undefined4 *)func_0x00e899f0();
  __this_06 = (Player *)0x141d160;
  if (cRam0141d160 == '\0') {
    uVar22 = func_0x00e8e7f8(0xcd,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar22;
    uVar22 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar22;
    uVar22 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar22;
    uVar22 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar22;
    uVar22 = func_0x00e8e7f8(0x1db);
    *(undefined4 *)PTR_DAT_0127d8dc = uVar22;
    uVar22 = func_0x00e8f1d0(0x225);
    *(undefined4 *)PTR_DAT_0127db30 = uVar22;
    uVar22 = func_0x00e8f1d0(0x226);
    cRam0141d160 = '\x01';
    *(undefined4 *)PTR_DAT_0127db34 = uVar22;
  }
  if ((Player *)puVar24[0x14] != (Player *)0x0) {
    Player::MakeCombo((Player *)puVar24[0x14],(void *)0x0);
    __this_06 = (Player *)puVar24[0x14];
    if (__this_06 != (Player *)0x0) {
      iVar21 = Player::get_Kills(__this_06,(void *)0x0);
      Player::set_Kills(__this_06,iVar21 + 1,(void *)0x0);
      if (((Player *)puVar24[0x14] != (Player *)0x0) &&
         (pPVar11 = Player::GetSkills((Player *)puVar24[0x14],(void *)0x0),
         pPVar11 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(pPVar11,3,(void *)0x0);
        __this_06 = extraout_r0;
        if (((Player *)puVar24[0x14] != (Player *)0x0) &&
           (pPVar11 = Player::GetSkills((Player *)puVar24[0x14],(void *)0x0),
           pPVar11 != (PlayerSkill *)0x0)) {
          PlayerSkill::GetSkill(pPVar11,4,(void *)0x0);
          auVar31._12_4_ = 0;
          auVar31._0_12_ = extraout_var;
          auVar31 = auVar31 << 0x20;
          if ((Player *)puVar24[0x14] != (Player *)0x0) {
            iVar21 = Player::GetCombo((Player *)puVar24[0x14],(void *)0x0);
            if (iVar21 < 10) {
              if ((Player *)puVar24[0x14] == (Player *)0x0) goto LAB_0010903e;
              iVar21 = Player::GetCombo((Player *)puVar24[0x14],(void *)0x0);
              if (iVar21 < 8) {
                if ((Player *)puVar24[0x14] == (Player *)0x0) goto LAB_0010903e;
                iVar21 = Player::GetCombo((Player *)puVar24[0x14],(void *)0x0);
                uVar22 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
                if (iVar21 < 5) {
                  if ((Player *)puVar24[0x14] == (Player *)0x0) goto LAB_0010903e;
                  iVar21 = Player::GetCombo((Player *)puVar24[0x14],(void *)0x0);
                  puVar25 = (undefined4 *)0x109044;
                  if (iVar21 < 3) {
                    puVar25 = (undefined4 *)0x109048;
                  }
                  unaff_d8 = CONCAT44(uVar22,*puVar25);
                }
                else {
                  unaff_d8 = CONCAT44(uVar22,0x3e4ccccd);
                }
              }
              else {
                unaff_d8 = 0x3f0000003f000000;
              }
            }
            else {
              unaff_d8 = 0x3f8000003f800000;
            }
            puVar29 = PTR_DAT_0127cb14;
            if (puVar24[0xf] - 8 < 7) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
                auVar1._12_4_ = 0;
                auVar1._0_12_ = extraout_var_00;
                auVar31 = auVar1 << 0x20;
              }
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar12 != (GameApp *)0x0) {
                pUVar13 = GameApp::GetUserState(pGVar12,(void *)0x0);
                pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (((pGVar12 != (GameApp *)0x0) &&
                    (pGVar14 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar14 != (GameMode *)0x0
                    )) && (bVar9 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0),
                          pUVar13 != (UserState *)0x0)) {
                  if (bVar9) {
                    bVar10 = UserState::GetNetStage(pUVar13,(void *)0x0);
                    puVar6 = PTR_DAT_0127cb44;
                    iVar21 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      auVar2._12_4_ = 0;
                      auVar2._0_12_ = extraout_var_01;
                      auVar31 = auVar2 << 0x20;
                      iVar21 = *(int *)puVar6;
                    }
                    __this_06 = (Player *)((uint)bVar10 - *(int *)(*(int *)(iVar21 + 0x50) + 0x50));
                    iVar21 = UserState::GetSuccCoopBoss(pUVar13,(int)__this_06,(void *)0x0);
                    if ((GameWorld *)puVar24[0x13] == (GameWorld *)0x0) goto LAB_0010903e;
                    GameWorld::GetPlayingPlayerCount((GameWorld *)puVar24[0x13],(void *)0x0);
                    UserState::AddSuccCoopBossStage(pUVar13,(int)__this_06,(void *)0x0);
                  }
                  else {
                    bVar10 = UserState::GetStage(pUVar13,(void *)0x0);
                    puVar6 = PTR_DAT_0127cb44;
                    iVar21 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      auVar3._12_4_ = 0;
                      auVar3._0_12_ = extraout_var_02;
                      auVar31 = auVar3 << 0x20;
                      iVar21 = *(int *)puVar6;
                    }
                    __this_06 = (Player *)((uint)bVar10 - *(int *)(*(int *)(iVar21 + 0x50) + 0x50));
                    iVar21 = UserState::GetSuccSoloBoss(pUVar13,(int)__this_06,(void *)0x0);
                    UserState::AddSuccSoloBossStage(pUVar13,(int)__this_06,(void *)0x0);
                  }
                  auVar34._8_8_ = auVar31._8_8_;
                  auVar34._0_8_ = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
                  uVar48 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
                  auVar35._4_12_ = auVar34._4_12_;
                  auVar35._0_4_ = puVar24[0x30];
                  uVar49 = FixedToFP(auVar35._0_8_,0,0,0,0x20);
                  uVar48 = FloatVectorMult(uVar48,uVar49,2,0x20);
                  uVar22 = _powf(0x3f000000,(int)auVar34._0_8_);
                  uVar48 = FloatVectorMult(CONCAT44(uVar22,uVar22),uVar48,2,0x20);
                  auVar36._8_8_ = extraout_var_03._4_8_;
                  auVar36._0_8_ = FPToFixed(uVar48,0,0,3,0x20);
                  iVar21 = UnityEngine.Mathf::Max((void *)0x0,(int)auVar36._0_8_,0,(void *)0x0);
                  if ((Player *)puVar24[0x14] != (Player *)0x0) {
                    Player::SetBossCash((Player *)puVar24[0x14],iVar21,(void *)0x0);
                    iVar21 = *(int *)puVar29;
                    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      auVar4._12_4_ = 0;
                      auVar4._0_12_ = extraout_var_04;
                      auVar36 = auVar4 << 0x20;
                    }
                    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar12 != (GameApp *)0x0) &&
                       (pGVar14 = GameApp::GetGameMode(pGVar12,(void *)0x0),
                       pGVar14 != (GameMode *)0x0)) {
                      bVar9 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
                      auVar47 = auVar36._4_12_;
                      if (!bVar9) goto LAB_00108f3c;
                      bVar10 = UserState::GetNetStage(pUVar13,(void *)0x0);
                      puVar6 = PTR_DAT_0127cb44;
                      iVar21 = *(int *)PTR_DAT_0127cb44;
                      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar21 = *(int *)puVar6;
                      }
                      __this_06 = (Player *)PTR_DAT_0127c318;
                      __this = (MainMantis *)
                               ((uint)bVar10 - *(int *)(*(int *)(iVar21 + 0x50) + 0x50));
                      pMStack_b4 = __this;
                      pvVar15 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pMStack_b4)
                      ;
                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar27 = System.String::Concat
                                          ((void *)0x0,*(void **)PTR_DAT_0127db30,pvVar15,
                                           (void *)0x0);
                      UnityEngine.Debug::Log((void *)0x0,pSVar27,(void *)0x0);
                      iVar21 = UserState::GetSuccCoopBossGetMithril(pUVar13,(int)__this,(void *)0x0)
                      ;
                      iStack_b8 = iVar21;
                      pvVar15 = (void *)func_0x00e91990(__this_06->klass,&iStack_b8);
                      pSVar27 = System.String::Concat
                                          ((void *)0x0,*(void **)PTR_DAT_0127db34,pvVar15,
                                           (void *)0x0);
                      UnityEngine.Debug::Log((void *)0x0,pSVar27,(void *)0x0);
                      if (((GameWorld *)puVar24[0x13] != (GameWorld *)0x0) &&
                         (pMVar16 = GameWorld::get_MithrilDrops
                                              ((GameWorld *)puVar24[0x13],(void *)0x0),
                         pMVar16 != (MithrilDropInfo *)0x0)) {
                        uVar48 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
                        __this_06 = (Player *)_powf(pMVar16->dropRateAttenuation,(int)uVar48);
                        auVar37._12_4_ = 0;
                        auVar37._0_12_ = extraout_var_05;
                        auVar37 = auVar37 << 0x20;
                        if (((GameWorld *)puVar24[0x13] != (GameWorld *)0x0) &&
                           (pMVar16 = GameWorld::get_MithrilDrops
                                                ((GameWorld *)puVar24[0x13],(void *)0x0),
                           pMVar16 != (MithrilDropInfo *)0x0)) {
                          auVar38._12_4_ = auVar37._12_4_;
                          auVar38._0_8_ = auVar37._0_8_;
                          auVar38._8_4_ = pMVar16->dropRate;
                          auVar39._4_12_ = auVar38._4_12_;
                          auVar39._0_4_ = 0x42c80000;
                          uVar48 = FloatVectorMult(auVar38._8_8_,auVar39._0_8_,2,0x20);
                          uVar48 = FloatVectorMult(CONCAT44(__this_06,__this_06),uVar48,2,0x20);
                          fVar30 = UnityEngine.Mathf::Max
                                             ((void *)0x0,(float)uVar48,
                                              (float)((ulonglong)uVar48 >> 0x20),
                                              (void *)(float)uVar48);
                          UnityEngine.Random::Range
                                    ((void *)0x0,fVar30,extraout_var_06._0_4_,(void *)0x0);
                          if (extraout_r0_01 <= extraout_r0_02) {
LAB_00108ee6:
                            __this_00 = (UploadKillBossStateRequest *)
                                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8dc);
                            auVar40._12_4_ = 0;
                            auVar40._0_12_ = extraout_var_07;
                            auVar40 = auVar40 << 0x20;
                            UploadKillBossStateRequest::_ctor(__this_00,pUVar13,(void *)0x0);
                            iVar21 = *(int *)puVar29;
                            if (((*(byte *)(iVar21 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar21 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              auVar5._12_4_ = 0;
                              auVar5._0_12_ = extraout_var_08;
                              auVar40 = auVar5 << 0x20;
                            }
                            pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar12 != (GameApp *)0x0) &&
                               (pNVar17 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
                               pNVar17 != (NetworkManager *)0x0)) {
                              NetworkManager::SendRequest(pNVar17,__this_00,(void *)0x0);
                              auVar47 = auVar40._4_12_;
                              goto LAB_00108f3c;
                            }
                          }
                          else if ((GameWorld *)puVar24[0x13] != (GameWorld *)0x0) {
                            pMVar16 = GameWorld::get_MithrilDrops
                                                ((GameWorld *)puVar24[0x13],(void *)0x0);
                            __this_05 = extraout_r1;
                            if (pMVar16 != (MithrilDropInfo *)0x0) {
                              __this_05 = (GameWorld *)puVar24[0x13];
                            }
                            if (pMVar16 != (MithrilDropInfo *)0x0 && __this_05 != (GameWorld *)0x0)
                            {
                              __this_06 = (Player *)pMVar16->minDrop;
                              pMVar16 = GameWorld::get_MithrilDrops(__this_05,(void *)0x0);
                              if (pMVar16 != (MithrilDropInfo *)0x0) {
                                iVar21 = UnityEngine.Random::Range
                                                   ((void *)0x0,(int)__this_06,pMVar16->maxDrop + 1,
                                                    (void *)0x0);
                                __this_06 = (Player *)
                                            UnityEngine.Mathf::Clamp
                                                      ((void *)0x0,iVar21,0,10,(void *)0x0);
                                UserState::AddSuccCoopBossGetMithril
                                          (pUVar13,(int)__this,(void *)0x0);
                                if ((Player *)puVar24[0x14] != (Player *)0x0) {
                                  Player::SetBossMithril
                                            ((Player *)puVar24[0x14],(int)__this_06,(void *)0x0);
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
            else if ((Player *)puVar24[0x14] != (Player *)0x0) {
              auVar32._4_12_ = auVar31._4_12_;
              auVar32._0_4_ = puVar24[0x30];
              uVar49 = FixedToFP(auVar32._0_8_,0,0,0,0x20);
              uVar48 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
              uVar48 = FloatVectorMult(uVar48,uVar49,2,0x20);
              auVar33._8_8_ = auVar31._8_8_;
              auVar33._0_8_ = FPToFixed(uVar48,0,0,3,0x20);
              Player::AddMonsterCash((Player *)puVar24[0x14],(int)auVar33._0_8_,(void *)0x0);
              auVar47 = auVar33._4_12_;
LAB_00108f3c:
              if ((Player *)puVar24[0x14] != (Player *)0x0) {
                auVar41._0_4_ = puVar24[0x30];
                auVar41._4_12_ = auVar47;
                uVar48 = FixedToFP(auVar41._0_8_,0,0,0,0x20);
                uVar48 = FloatVectorMult(unaff_d8,uVar48,2,0x20);
                auVar42._8_8_ = auVar47._4_8_;
                auVar42._0_8_ = FPToFixed(uVar48,0,0,3,0x20);
                Player::AddBounsCash((Player *)puVar24[0x14],(int)auVar42._0_8_,(void *)0x0);
                if ((Player *)puVar24[0x14] != (Player *)0x0) {
                  auVar43._4_12_ = auVar42._4_12_;
                  auVar43._0_4_ = puVar24[0x31];
                  uVar48 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000
                                          ,2);
                  uVar49 = FixedToFP(auVar43._0_8_,0,0,0,0x20);
                  uVar48 = FloatVectorAdd(uVar48,unaff_d8,2);
                  uVar48 = FloatVectorMult(uVar48,uVar49,2,0x20);
                  uVar48 = FPToFixed(uVar48,0,0,3,0x20);
                  Player::AddExp((Player *)puVar24[0x14],(int)uVar48,(void *)0x0);
                  puVar24 = (undefined4 *)PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (((pGVar12 != (GameApp *)0x0) &&
                      (pUVar13 = GameApp::GetUserState(pGVar12,(void *)0x0),
                      pUVar13 != (UserState *)0x0)) &&
                     (pAVar18 = UserState::get_Achievement(pUVar13,(void *)0x0),
                     pAVar18 != (AchievementState *)0x0)) {
                    AchievementState::KillEnemy(pAVar18,(void *)0x0);
                    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar12 != (GameApp *)0x0) &&
                       (pGVar14 = GameApp::GetGameMode(pGVar12,(void *)0x0),
                       pGVar14 != (GameMode *)0x0)) {
                      bVar9 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
                      if (!bVar9) {
                        return;
                      }
                      if (((*(byte *)(*puVar24 + 0xad) & 1) != 0) &&
                         (*(int *)(*puVar24 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (((pGVar12 != (GameApp *)0x0) &&
                          (pUVar13 = GameApp::GetUserState(pGVar12,(void *)0x0),
                          pUVar13 != (UserState *)0x0)) &&
                         (pAVar18 = UserState::get_Achievement(pUVar13,(void *)0x0),
                         pAVar18 != (AchievementState *)0x0)) {
                        AchievementState::TeamKillEnemy(pAVar18,(void *)0x0);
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
  }
LAB_0010903e:
  func_0x00e899f0();
  __this_01 = (CoopMantis *)*puVar24;
  pvVar15 = (void *)puVar24[1];
  puVar29 = (undefined *)puVar24[3];
  uStack_c8 = puVar24[4];
  puStack_d4 = puVar24 + 5;
  puStack_d0 = (undefined1 *)((int)&__this_06[-1].exp + 1);
  uStack_c4 = 0x109043;
  iVar21 = 0x141cf64;
  uStack_e0 = unaff_d8;
  pMStack_d8 = __this;
  puStack_cc = (undefined4 *)puVar29;
  if (cRam0141cf64 == '\0') {
    uVar22 = func_0x00e8e7f8(0xdc,extraout_r1_00,pvVar15,puVar24[2]);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar22;
    uVar22 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar22;
    uVar22 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar22;
    uVar22 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar22;
    cRam0141cf64 = '\x01';
    pvVar15 = extraout_r2;
  }
  CoopMantis::SetTargetPoint(__this_01,0,pvVar15);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 != (Lobby *)0x0) {
    bVar9 = Lobby::get_IsMasterPlayer(__this_02,(void *)0x0);
    if (!bVar9) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 == (GameApp *)0x0) ||
         (pGVar14 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar14 == (GameMode *)0x0))
      goto LAB_00109292;
      bVar9 = GameMode::IsSingle(pGVar14,(void *)0x0);
      if (!bVar9) {
        return;
      }
    }
    Mantis::GetGroundIdleDuration((Mantis *)__this_01,(void *)0x0);
    unaff_d8 = CONCAT44(extraout_r0_03,extraout_r0_03);
    Mantis::get_MaxGroundIdleTime((Mantis *)__this_01,(void *)0x0);
    if (extraout_r0_03 <= extraout_r0_04) {
      return;
    }
    iVar21 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    puVar29 = PTR_DAT_0127d674;
    if (0x1d < iVar21) {
      puStack_cc = puStack_d4;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this_01->lastGroundIdleTime = extraout_r0_05;
      return;
    }
    iVar21 = *(int *)PTR_DAT_0127d674;
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar21 = *(int *)puVar29;
    }
    iVar21 = *(int *)(*(int *)(iVar21 + 0x50) + 0x10);
    func_0x00e97d5c(&UStack_f4.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_01);
    (*(code *)*puStack_e4)(UStack_f4.m_UnityRuntimeReferenceData.cachedPtr,iVar21);
    puVar29 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar12 != (GameApp *)0x0) &&
       (pGVar14 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar14 != (GameMode *)0x0)) {
      bVar9 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
      if (!bVar9) {
        return;
      }
      if (__this_01->enemyTransform != (UnityEngine_Transform *)0x0) {
        enemyID = __this_01-><EnemyID>k__BackingField;
        iVar21 = (int)enemyID;
        __this = (MainMantis *)0x0;
        UnityEngine.Transform::get_position(&UStack_f4,__this_01->enemyTransform);
        __this_01 = (CoopMantis *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
        auVar44._4_12_ = extraout_var_09;
        auVar44._0_4_ = extraout_s0;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)__this_01,enemyID,0x3c,auVar44._0_12_,(int)UStack_f4.klass,
                   UStack_f4.monitor);
        if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar12 != (GameApp *)0x0) &&
           (pNVar17 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
           pNVar17 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(pNVar17,__this_01,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_00109292:
  uVar48 = func_0x00e899f0();
  uVar26 = (uint)((ulonglong)uVar48 >> 0x20);
  iVar23 = (int)uVar48;
  uStack_108 = 0x109297;
  *(uint *)(iVar23 + 0x35c) = uVar26;
  uStack_12c = unaff_d8;
  pMStack_11c = __this;
  pCStack_118 = __this_01;
  iStack_114 = iVar21;
  puStack_110 = puVar29;
  puStack_10c = &uStack_c8;
  if (*(int *)(iVar23 + 0x37c) != 0) {
    if (*(uint *)(*(int *)(iVar23 + 0x37c) + 0xc) <= uVar26) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(void **)(iVar23 + 0xc) != (void *)0x0) {
      auVar45._0_12_ = UnityEngine.Transform::get_position(&UStack_140,*(void **)(iVar23 + 0xc));
      auVar45._12_4_ = extraout_s3;
      if (*(int *)(iVar23 + 0x37c) != 0) {
        fVar30 = extraout_s4;
        z = extraout_s5;
        if (*(uint *)(*(int *)(iVar23 + 0x37c) + 0xc) <= *(uint *)(iVar23 + 0x35c)) {
          func_0x00e89b48();
          auVar45._0_4_ = func_0x00e89944();
          auVar45._4_12_ = extraout_var_10;
          fVar30 = extraout_s4_00;
          z = extraout_s5_00;
        }
        uStack_148 = 0;
        uStack_14c = 0;
        uStack_144 = 0;
        UnityEngine.Vector3::_ctor(auVar45._0_12_,auVar45._12_4_,fVar30,z,&uStack_14c);
        uVar8 = uStack_144;
        uVar7 = uStack_148;
        uVar22 = uStack_14c;
        func_0x00e97d5c(&UStack_140.m_UnityRuntimeReferenceData.cachedPtr,0x16,iVar23);
        (*(code *)*puStack_130)
                  (UStack_140.m_UnityRuntimeReferenceData.cachedPtr,uVar22,uVar7,uVar8,puStack_130);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void MainMantis__CreateWallDefent (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x1233e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::CreateWallDefent(MainMantis *__this,void *method)

{
  short enemyID;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  byte bVar10;
  PlayerSkill *pPVar11;
  Player *extraout_r0;
  undefined4 extraout_r0_00;
  GameApp *pGVar12;
  UserState *pUVar13;
  GameMode *pGVar14;
  void *pvVar15;
  MithrilDropInfo *pMVar16;
  float extraout_r0_01;
  float extraout_r0_02;
  UploadKillBossStateRequest *__this_00;
  NetworkManager *pNVar17;
  AchievementState *pAVar18;
  CoopMantis *__this_01;
  Lobby *__this_02;
  float extraout_r0_03;
  float extraout_r0_04;
  UnityEngine_Object *pUVar19;
  UnityEngine_Object *pUVar20;
  UnityEngine_Renderer *__this_03;
  UnityEngine_SpriteRenderer *__this_04;
  int iVar21;
  undefined4 uVar22;
  int iVar23;
  undefined4 *puVar24;
  float extraout_r0_05;
  undefined4 *puVar25;
  GameWorld *extraout_r1;
  GameWorld *__this_05;
  undefined4 extraout_r1_00;
  uint uVar26;
  System_String *pSVar27;
  void *extraout_r2;
  Player *__this_06;
  int iVar28;
  undefined *puVar29;
  float fVar30;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar36 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar47 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar44 [16];
  undefined4 extraout_s3;
  undefined1 auVar45 [16];
  undefined1 extraout_var_10 [12];
  undefined1 in_q0 [16];
  undefined1 extraout_var_11 [12];
  UnityEngine_Quaternion UVar46;
  float extraout_s4;
  float extraout_s4_00;
  float y;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  float z_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 uVar48;
  undefined8 uVar49;
  UnityEngine_Quaternion rotation;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  UnityEngine_Transform UStack_140;
  undefined4 *puStack_130;
  undefined8 uStack_12c;
  MainMantis *pMStack_11c;
  CoopMantis *pCStack_118;
  int iStack_114;
  undefined *puStack_110;
  undefined4 *puStack_10c;
  undefined4 uStack_108;
  UnityEngine_Transform UStack_f4;
  undefined4 *puStack_e4;
  undefined8 uStack_e0;
  MainMantis *pMStack_d8;
  undefined4 *puStack_d4;
  undefined1 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int iStack_b8;
  MainMantis *pMStack_b4;
  undefined1 auStack_3c [16];
  void *pvStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d214 == '\x01') {
    pSVar27 = *(System_String **)PTR_DAT_0127dce0;
  }
  else {
    uVar22 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar22;
    uVar22 = func_0x00e8e864(0x80000144);
    *(undefined4 *)PTR_DAT_0127db80 = uVar22;
    pSVar27 = (System_String *)func_0x00e8f1d0(0x236);
    in_q0._4_12_ = extraout_var_11;
    in_q0._0_4_ = extraout_s0_00;
    *(System_String **)PTR_DAT_0127dce0 = pSVar27;
    cRam0141d214 = '\x01';
  }
  pUVar19 = UnityEngine.Resources::Load((void *)0x0,pSVar27,(void *)0x0);
  pUVar20 = (UnityEngine_Object *)0x0;
  if (pUVar19 != (UnityEngine_Object *)0x0) {
    if (pUVar19->klass != *(void **)PTR_DAT_0127c750) {
      pUVar19 = (UnityEngine_Object *)0x0;
    }
    pUVar20 = pUVar19;
  }
  uStack_28 = 0;
  pvStack_2c = (void *)0x0;
  uStack_24 = 0;
  UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0._12_4_,y,z_00,&pvStack_2c);
  UVar46 = UnityEngine.Quaternion::get_identity(auStack_3c,(void *)0x0);
  rotation.x = UVar46.w;
  rotation.y = (float)extraout_s4_01;
  rotation.w = (float)extraout_s6;
  rotation.z = (float)extraout_s5_01;
  pUVar20 = UnityEngine.Object::Instantiate((void *)0x0,pUVar20,UVar46._0_12_,rotation,pvStack_2c);
  if ((pUVar20 == (UnityEngine_Object *)0x0) || (pUVar20->klass != *(void **)PTR_DAT_0127c750)) {
LAB_0012752e:
    __this->wallDefentObject = (UnityEngine_GameObject *)0x0;
  }
  else {
    __this->wallDefentObject = (UnityEngine_GameObject *)pUVar20;
    if (pUVar20 != (UnityEngine_Object *)0x0) {
      __this_03 = UnityEngine.GameObject::get_renderer
                            ((UnityEngine_GameObject *)pUVar20,(void *)0x0);
      if (__this_03 != (UnityEngine_Renderer *)0x0) {
        UnityEngine.Renderer::set_enabled(__this_03,false,(void *)0x0);
        if ((__this->wallDefentObject != (UnityEngine_GameObject *)0x0) &&
           (__this_04 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  (__this->wallDefentObject,*(void **)PTR_DAT_0127db80),
           __this_04 != (UnityEngine_SpriteRenderer *)0x0)) {
          UnityEngine.Collider::set_enabled((UnityEngine_Collider *)__this_04,true,(void *)0x0);
          return;
        }
      }
      func_0x00e899f0();
      goto LAB_0012752e;
    }
  }
  iVar21 = func_0x00e899f0();
  if (cRam0141d204 == '\0') {
    uVar22 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar22;
    cRam0141d204 = '\x01';
  }
  puVar29 = PTR_DAT_0127cac4;
  if (*(int *)(iVar21 + 0x360) == 0) {
    return;
  }
  iVar28 = *(int *)(iVar21 + 0x94);
  iVar23 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar23 = *(int *)puVar29;
  }
  if (iVar28 != *(int *)(*(int *)(iVar23 + 0x50) + 0x14)) {
    return;
  }
  if (*(Enemy **)(iVar21 + 0x360) != (Enemy *)0x0) {
    Enemy::GetState(*(Enemy **)(iVar21 + 0x360),(void *)0x0);
    iVar21 = *(int *)puVar29;
    if ((*(byte *)(iVar21 + 0xad) & 1) == 0) {
      return;
    }
    if (*(int *)(iVar21 + 0x60) == 0) {
      func_0x00e97f1c();
      return;
    }
    return;
  }
  puVar24 = (undefined4 *)func_0x00e899f0();
  __this_06 = (Player *)0x141d160;
  if (cRam0141d160 == '\0') {
    uVar22 = func_0x00e8e7f8(0xcd,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar22;
    uVar22 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar22;
    uVar22 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar22;
    uVar22 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar22;
    uVar22 = func_0x00e8e7f8(0x1db);
    *(undefined4 *)PTR_DAT_0127d8dc = uVar22;
    uVar22 = func_0x00e8f1d0(0x225);
    *(undefined4 *)PTR_DAT_0127db30 = uVar22;
    uVar22 = func_0x00e8f1d0(0x226);
    cRam0141d160 = '\x01';
    *(undefined4 *)PTR_DAT_0127db34 = uVar22;
  }
  if ((Player *)puVar24[0x14] != (Player *)0x0) {
    Player::MakeCombo((Player *)puVar24[0x14],(void *)0x0);
    __this_06 = (Player *)puVar24[0x14];
    if (__this_06 != (Player *)0x0) {
      iVar21 = Player::get_Kills(__this_06,(void *)0x0);
      Player::set_Kills(__this_06,iVar21 + 1,(void *)0x0);
      if (((Player *)puVar24[0x14] != (Player *)0x0) &&
         (pPVar11 = Player::GetSkills((Player *)puVar24[0x14],(void *)0x0),
         pPVar11 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(pPVar11,3,(void *)0x0);
        __this_06 = extraout_r0;
        if (((Player *)puVar24[0x14] != (Player *)0x0) &&
           (pPVar11 = Player::GetSkills((Player *)puVar24[0x14],(void *)0x0),
           pPVar11 != (PlayerSkill *)0x0)) {
          PlayerSkill::GetSkill(pPVar11,4,(void *)0x0);
          auVar31._12_4_ = 0;
          auVar31._0_12_ = extraout_var;
          auVar31 = auVar31 << 0x20;
          if ((Player *)puVar24[0x14] != (Player *)0x0) {
            iVar21 = Player::GetCombo((Player *)puVar24[0x14],(void *)0x0);
            if (iVar21 < 10) {
              if ((Player *)puVar24[0x14] == (Player *)0x0) goto LAB_0010903e;
              iVar21 = Player::GetCombo((Player *)puVar24[0x14],(void *)0x0);
              if (iVar21 < 8) {
                if ((Player *)puVar24[0x14] == (Player *)0x0) goto LAB_0010903e;
                iVar21 = Player::GetCombo((Player *)puVar24[0x14],(void *)0x0);
                uVar22 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
                if (iVar21 < 5) {
                  if ((Player *)puVar24[0x14] == (Player *)0x0) goto LAB_0010903e;
                  iVar21 = Player::GetCombo((Player *)puVar24[0x14],(void *)0x0);
                  puVar25 = (undefined4 *)0x109044;
                  if (iVar21 < 3) {
                    puVar25 = (undefined4 *)0x109048;
                  }
                  unaff_d8 = CONCAT44(uVar22,*puVar25);
                }
                else {
                  unaff_d8 = CONCAT44(uVar22,0x3e4ccccd);
                }
              }
              else {
                unaff_d8 = 0x3f0000003f000000;
              }
            }
            else {
              unaff_d8 = 0x3f8000003f800000;
            }
            puVar29 = PTR_DAT_0127cb14;
            if (puVar24[0xf] - 8 < 7) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
                auVar1._12_4_ = 0;
                auVar1._0_12_ = extraout_var_00;
                auVar31 = auVar1 << 0x20;
              }
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar12 != (GameApp *)0x0) {
                pUVar13 = GameApp::GetUserState(pGVar12,(void *)0x0);
                pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (((pGVar12 != (GameApp *)0x0) &&
                    (pGVar14 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar14 != (GameMode *)0x0
                    )) && (bVar9 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0),
                          pUVar13 != (UserState *)0x0)) {
                  if (bVar9) {
                    bVar10 = UserState::GetNetStage(pUVar13,(void *)0x0);
                    puVar6 = PTR_DAT_0127cb44;
                    iVar21 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      auVar2._12_4_ = 0;
                      auVar2._0_12_ = extraout_var_01;
                      auVar31 = auVar2 << 0x20;
                      iVar21 = *(int *)puVar6;
                    }
                    __this_06 = (Player *)((uint)bVar10 - *(int *)(*(int *)(iVar21 + 0x50) + 0x50));
                    iVar21 = UserState::GetSuccCoopBoss(pUVar13,(int)__this_06,(void *)0x0);
                    if ((GameWorld *)puVar24[0x13] == (GameWorld *)0x0) goto LAB_0010903e;
                    GameWorld::GetPlayingPlayerCount((GameWorld *)puVar24[0x13],(void *)0x0);
                    UserState::AddSuccCoopBossStage(pUVar13,(int)__this_06,(void *)0x0);
                  }
                  else {
                    bVar10 = UserState::GetStage(pUVar13,(void *)0x0);
                    puVar6 = PTR_DAT_0127cb44;
                    iVar21 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      auVar3._12_4_ = 0;
                      auVar3._0_12_ = extraout_var_02;
                      auVar31 = auVar3 << 0x20;
                      iVar21 = *(int *)puVar6;
                    }
                    __this_06 = (Player *)((uint)bVar10 - *(int *)(*(int *)(iVar21 + 0x50) + 0x50));
                    iVar21 = UserState::GetSuccSoloBoss(pUVar13,(int)__this_06,(void *)0x0);
                    UserState::AddSuccSoloBossStage(pUVar13,(int)__this_06,(void *)0x0);
                  }
                  auVar34._8_8_ = auVar31._8_8_;
                  auVar34._0_8_ = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
                  uVar48 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
                  auVar35._4_12_ = auVar34._4_12_;
                  auVar35._0_4_ = puVar24[0x30];
                  uVar49 = FixedToFP(auVar35._0_8_,0,0,0,0x20);
                  uVar48 = FloatVectorMult(uVar48,uVar49,2,0x20);
                  uVar22 = _powf(0x3f000000,(int)auVar34._0_8_);
                  uVar48 = FloatVectorMult(CONCAT44(uVar22,uVar22),uVar48,2,0x20);
                  auVar36._8_8_ = extraout_var_03._4_8_;
                  auVar36._0_8_ = FPToFixed(uVar48,0,0,3,0x20);
                  iVar21 = UnityEngine.Mathf::Max((void *)0x0,(int)auVar36._0_8_,0,(void *)0x0);
                  if ((Player *)puVar24[0x14] != (Player *)0x0) {
                    Player::SetBossCash((Player *)puVar24[0x14],iVar21,(void *)0x0);
                    iVar21 = *(int *)puVar29;
                    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      auVar4._12_4_ = 0;
                      auVar4._0_12_ = extraout_var_04;
                      auVar36 = auVar4 << 0x20;
                    }
                    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar12 != (GameApp *)0x0) &&
                       (pGVar14 = GameApp::GetGameMode(pGVar12,(void *)0x0),
                       pGVar14 != (GameMode *)0x0)) {
                      bVar9 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
                      auVar47 = auVar36._4_12_;
                      if (!bVar9) goto LAB_00108f3c;
                      bVar10 = UserState::GetNetStage(pUVar13,(void *)0x0);
                      puVar6 = PTR_DAT_0127cb44;
                      iVar21 = *(int *)PTR_DAT_0127cb44;
                      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar21 = *(int *)puVar6;
                      }
                      __this_06 = (Player *)PTR_DAT_0127c318;
                      __this = (MainMantis *)
                               ((uint)bVar10 - *(int *)(*(int *)(iVar21 + 0x50) + 0x50));
                      pMStack_b4 = __this;
                      pvVar15 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pMStack_b4)
                      ;
                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar27 = System.String::Concat
                                          ((void *)0x0,*(void **)PTR_DAT_0127db30,pvVar15,
                                           (void *)0x0);
                      UnityEngine.Debug::Log((void *)0x0,pSVar27,(void *)0x0);
                      iVar21 = UserState::GetSuccCoopBossGetMithril(pUVar13,(int)__this,(void *)0x0)
                      ;
                      iStack_b8 = iVar21;
                      pvVar15 = (void *)func_0x00e91990(__this_06->klass,&iStack_b8);
                      pSVar27 = System.String::Concat
                                          ((void *)0x0,*(void **)PTR_DAT_0127db34,pvVar15,
                                           (void *)0x0);
                      UnityEngine.Debug::Log((void *)0x0,pSVar27,(void *)0x0);
                      if (((GameWorld *)puVar24[0x13] != (GameWorld *)0x0) &&
                         (pMVar16 = GameWorld::get_MithrilDrops
                                              ((GameWorld *)puVar24[0x13],(void *)0x0),
                         pMVar16 != (MithrilDropInfo *)0x0)) {
                        uVar48 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
                        __this_06 = (Player *)_powf(pMVar16->dropRateAttenuation,(int)uVar48);
                        auVar37._12_4_ = 0;
                        auVar37._0_12_ = extraout_var_05;
                        auVar37 = auVar37 << 0x20;
                        if (((GameWorld *)puVar24[0x13] != (GameWorld *)0x0) &&
                           (pMVar16 = GameWorld::get_MithrilDrops
                                                ((GameWorld *)puVar24[0x13],(void *)0x0),
                           pMVar16 != (MithrilDropInfo *)0x0)) {
                          auVar38._12_4_ = auVar37._12_4_;
                          auVar38._0_8_ = auVar37._0_8_;
                          auVar38._8_4_ = pMVar16->dropRate;
                          auVar39._4_12_ = auVar38._4_12_;
                          auVar39._0_4_ = 0x42c80000;
                          uVar48 = FloatVectorMult(auVar38._8_8_,auVar39._0_8_,2,0x20);
                          uVar48 = FloatVectorMult(CONCAT44(__this_06,__this_06),uVar48,2,0x20);
                          fVar30 = UnityEngine.Mathf::Max
                                             ((void *)0x0,(float)uVar48,
                                              (float)((ulonglong)uVar48 >> 0x20),
                                              (void *)(float)uVar48);
                          UnityEngine.Random::Range
                                    ((void *)0x0,fVar30,extraout_var_06._0_4_,(void *)0x0);
                          if (extraout_r0_01 <= extraout_r0_02) {
LAB_00108ee6:
                            __this_00 = (UploadKillBossStateRequest *)
                                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8dc);
                            auVar40._12_4_ = 0;
                            auVar40._0_12_ = extraout_var_07;
                            auVar40 = auVar40 << 0x20;
                            UploadKillBossStateRequest::_ctor(__this_00,pUVar13,(void *)0x0);
                            iVar21 = *(int *)puVar29;
                            if (((*(byte *)(iVar21 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar21 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              auVar5._12_4_ = 0;
                              auVar5._0_12_ = extraout_var_08;
                              auVar40 = auVar5 << 0x20;
                            }
                            pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar12 != (GameApp *)0x0) &&
                               (pNVar17 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
                               pNVar17 != (NetworkManager *)0x0)) {
                              NetworkManager::SendRequest(pNVar17,__this_00,(void *)0x0);
                              auVar47 = auVar40._4_12_;
                              goto LAB_00108f3c;
                            }
                          }
                          else if ((GameWorld *)puVar24[0x13] != (GameWorld *)0x0) {
                            pMVar16 = GameWorld::get_MithrilDrops
                                                ((GameWorld *)puVar24[0x13],(void *)0x0);
                            __this_05 = extraout_r1;
                            if (pMVar16 != (MithrilDropInfo *)0x0) {
                              __this_05 = (GameWorld *)puVar24[0x13];
                            }
                            if (pMVar16 != (MithrilDropInfo *)0x0 && __this_05 != (GameWorld *)0x0)
                            {
                              __this_06 = (Player *)pMVar16->minDrop;
                              pMVar16 = GameWorld::get_MithrilDrops(__this_05,(void *)0x0);
                              if (pMVar16 != (MithrilDropInfo *)0x0) {
                                iVar21 = UnityEngine.Random::Range
                                                   ((void *)0x0,(int)__this_06,pMVar16->maxDrop + 1,
                                                    (void *)0x0);
                                __this_06 = (Player *)
                                            UnityEngine.Mathf::Clamp
                                                      ((void *)0x0,iVar21,0,10,(void *)0x0);
                                UserState::AddSuccCoopBossGetMithril
                                          (pUVar13,(int)__this,(void *)0x0);
                                if ((Player *)puVar24[0x14] != (Player *)0x0) {
                                  Player::SetBossMithril
                                            ((Player *)puVar24[0x14],(int)__this_06,(void *)0x0);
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
            else if ((Player *)puVar24[0x14] != (Player *)0x0) {
              auVar32._4_12_ = auVar31._4_12_;
              auVar32._0_4_ = puVar24[0x30];
              uVar49 = FixedToFP(auVar32._0_8_,0,0,0,0x20);
              uVar48 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
              uVar48 = FloatVectorMult(uVar48,uVar49,2,0x20);
              auVar33._8_8_ = auVar31._8_8_;
              auVar33._0_8_ = FPToFixed(uVar48,0,0,3,0x20);
              Player::AddMonsterCash((Player *)puVar24[0x14],(int)auVar33._0_8_,(void *)0x0);
              auVar47 = auVar33._4_12_;
LAB_00108f3c:
              if ((Player *)puVar24[0x14] != (Player *)0x0) {
                auVar41._0_4_ = puVar24[0x30];
                auVar41._4_12_ = auVar47;
                uVar48 = FixedToFP(auVar41._0_8_,0,0,0,0x20);
                uVar48 = FloatVectorMult(unaff_d8,uVar48,2,0x20);
                auVar42._8_8_ = auVar47._4_8_;
                auVar42._0_8_ = FPToFixed(uVar48,0,0,3,0x20);
                Player::AddBounsCash((Player *)puVar24[0x14],(int)auVar42._0_8_,(void *)0x0);
                if ((Player *)puVar24[0x14] != (Player *)0x0) {
                  auVar43._4_12_ = auVar42._4_12_;
                  auVar43._0_4_ = puVar24[0x31];
                  uVar48 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000
                                          ,2);
                  uVar49 = FixedToFP(auVar43._0_8_,0,0,0,0x20);
                  uVar48 = FloatVectorAdd(uVar48,unaff_d8,2);
                  uVar48 = FloatVectorMult(uVar48,uVar49,2,0x20);
                  uVar48 = FPToFixed(uVar48,0,0,3,0x20);
                  Player::AddExp((Player *)puVar24[0x14],(int)uVar48,(void *)0x0);
                  puVar24 = (undefined4 *)PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (((pGVar12 != (GameApp *)0x0) &&
                      (pUVar13 = GameApp::GetUserState(pGVar12,(void *)0x0),
                      pUVar13 != (UserState *)0x0)) &&
                     (pAVar18 = UserState::get_Achievement(pUVar13,(void *)0x0),
                     pAVar18 != (AchievementState *)0x0)) {
                    AchievementState::KillEnemy(pAVar18,(void *)0x0);
                    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar12 != (GameApp *)0x0) &&
                       (pGVar14 = GameApp::GetGameMode(pGVar12,(void *)0x0),
                       pGVar14 != (GameMode *)0x0)) {
                      bVar9 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
                      if (!bVar9) {
                        return;
                      }
                      if (((*(byte *)(*puVar24 + 0xad) & 1) != 0) &&
                         (*(int *)(*puVar24 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (((pGVar12 != (GameApp *)0x0) &&
                          (pUVar13 = GameApp::GetUserState(pGVar12,(void *)0x0),
                          pUVar13 != (UserState *)0x0)) &&
                         (pAVar18 = UserState::get_Achievement(pUVar13,(void *)0x0),
                         pAVar18 != (AchievementState *)0x0)) {
                        AchievementState::TeamKillEnemy(pAVar18,(void *)0x0);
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
  }
LAB_0010903e:
  func_0x00e899f0();
  __this_01 = (CoopMantis *)*puVar24;
  pvVar15 = (void *)puVar24[1];
  puVar29 = (undefined *)puVar24[3];
  uStack_c8 = puVar24[4];
  puStack_d4 = puVar24 + 5;
  puStack_d0 = (undefined1 *)((int)&__this_06[-1].exp + 1);
  uStack_c4 = 0x109043;
  iVar21 = 0x141cf64;
  uStack_e0 = unaff_d8;
  pMStack_d8 = __this;
  puStack_cc = (undefined4 *)puVar29;
  if (cRam0141cf64 == '\0') {
    uVar22 = func_0x00e8e7f8(0xdc,extraout_r1_00,pvVar15,puVar24[2]);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar22;
    uVar22 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar22;
    uVar22 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar22;
    uVar22 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar22;
    cRam0141cf64 = '\x01';
    pvVar15 = extraout_r2;
  }
  CoopMantis::SetTargetPoint(__this_01,0,pvVar15);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 != (Lobby *)0x0) {
    bVar9 = Lobby::get_IsMasterPlayer(__this_02,(void *)0x0);
    if (!bVar9) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 == (GameApp *)0x0) ||
         (pGVar14 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar14 == (GameMode *)0x0))
      goto LAB_00109292;
      bVar9 = GameMode::IsSingle(pGVar14,(void *)0x0);
      if (!bVar9) {
        return;
      }
    }
    Mantis::GetGroundIdleDuration((Mantis *)__this_01,(void *)0x0);
    unaff_d8 = CONCAT44(extraout_r0_03,extraout_r0_03);
    Mantis::get_MaxGroundIdleTime((Mantis *)__this_01,(void *)0x0);
    if (extraout_r0_03 <= extraout_r0_04) {
      return;
    }
    iVar21 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    puVar29 = PTR_DAT_0127d674;
    if (0x1d < iVar21) {
      puStack_cc = puStack_d4;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this_01->lastGroundIdleTime = extraout_r0_05;
      return;
    }
    iVar21 = *(int *)PTR_DAT_0127d674;
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar21 = *(int *)puVar29;
    }
    iVar21 = *(int *)(*(int *)(iVar21 + 0x50) + 0x10);
    func_0x00e97d5c(&UStack_f4.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_01);
    (*(code *)*puStack_e4)(UStack_f4.m_UnityRuntimeReferenceData.cachedPtr,iVar21);
    puVar29 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar12 != (GameApp *)0x0) &&
       (pGVar14 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar14 != (GameMode *)0x0)) {
      bVar9 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
      if (!bVar9) {
        return;
      }
      if (__this_01->enemyTransform != (UnityEngine_Transform *)0x0) {
        enemyID = __this_01-><EnemyID>k__BackingField;
        iVar21 = (int)enemyID;
        __this = (MainMantis *)0x0;
        UnityEngine.Transform::get_position(&UStack_f4,__this_01->enemyTransform);
        __this_01 = (CoopMantis *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
        auVar44._4_12_ = extraout_var_09;
        auVar44._0_4_ = extraout_s0;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)__this_01,enemyID,0x3c,auVar44._0_12_,(int)UStack_f4.klass,
                   UStack_f4.monitor);
        if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar12 != (GameApp *)0x0) &&
           (pNVar17 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
           pNVar17 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(pNVar17,__this_01,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_00109292:
  uVar48 = func_0x00e899f0();
  uVar26 = (uint)((ulonglong)uVar48 >> 0x20);
  iVar23 = (int)uVar48;
  uStack_108 = 0x109297;
  *(uint *)(iVar23 + 0x35c) = uVar26;
  uStack_12c = unaff_d8;
  pMStack_11c = __this;
  pCStack_118 = __this_01;
  iStack_114 = iVar21;
  puStack_110 = puVar29;
  puStack_10c = &uStack_c8;
  if (*(int *)(iVar23 + 0x37c) != 0) {
    if (*(uint *)(*(int *)(iVar23 + 0x37c) + 0xc) <= uVar26) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(void **)(iVar23 + 0xc) != (void *)0x0) {
      auVar45._0_12_ = UnityEngine.Transform::get_position(&UStack_140,*(void **)(iVar23 + 0xc));
      auVar45._12_4_ = extraout_s3;
      if (*(int *)(iVar23 + 0x37c) != 0) {
        fVar30 = extraout_s4;
        z = extraout_s5;
        if (*(uint *)(*(int *)(iVar23 + 0x37c) + 0xc) <= *(uint *)(iVar23 + 0x35c)) {
          func_0x00e89b48();
          auVar45._0_4_ = func_0x00e89944();
          auVar45._4_12_ = extraout_var_10;
          fVar30 = extraout_s4_00;
          z = extraout_s5_00;
        }
        uStack_148 = 0;
        uStack_14c = 0;
        uStack_144 = 0;
        UnityEngine.Vector3::_ctor(auVar45._0_12_,auVar45._12_4_,fVar30,z,&uStack_14c);
        uVar8 = uStack_144;
        uVar7 = uStack_148;
        uVar22 = uStack_14c;
        func_0x00e97d5c(&UStack_140.m_UnityRuntimeReferenceData.cachedPtr,0x16,iVar23);
        (*(code *)*puStack_130)
                  (UStack_140.m_UnityRuntimeReferenceData.cachedPtr,uVar22,uVar7,uVar8,puStack_130);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// bool MainMantis__AreBothDead (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x123538

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainMantis::AreBothDead(MainMantis *__this,void *method)

{
  short enemyID;
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  byte bVar6;
  undefined1 extraout_r0;
  undefined1 uVar7;
  PlayerSkill *pPVar8;
  Player *extraout_r0_00;
  undefined4 extraout_r0_01;
  GameApp *pGVar9;
  UserState *pUVar10;
  GameMode *pGVar11;
  void *pvVar12;
  System_String *pSVar13;
  MithrilDropInfo *pMVar14;
  float extraout_r0_02;
  float extraout_r0_03;
  UploadKillBossStateRequest *__this_01;
  NetworkManager *pNVar15;
  AchievementState *pAVar16;
  CoopMantis *__this_02;
  Lobby *__this_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 *puVar20;
  float extraout_r0_07;
  undefined4 *puVar21;
  GameWorld *extraout_r1;
  GameWorld *__this_04;
  undefined4 extraout_r1_00;
  uint uVar22;
  void *extraout_r2;
  Player *__this_05;
  EnemyState *pEVar23;
  undefined *puVar24;
  int unaff_r8;
  float fVar25;
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  float max;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float fVar26;
  float extraout_s1_09;
  float extraout_s2;
  float fVar27;
  float extraout_s2_00;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float x;
  float extraout_s4;
  float extraout_s4_00;
  float y;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  undefined8 unaff_d8;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  UnityEngine_Transform UStack_f0;
  undefined4 *puStack_e0;
  undefined8 uStack_dc;
  int iStack_cc;
  CoopMantis *pCStack_c8;
  int iStack_c4;
  undefined *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  UnityEngine_Transform UStack_a4;
  undefined4 *puStack_94;
  undefined8 uStack_90;
  int iStack_88;
  undefined4 *puStack_84;
  undefined1 *puStack_80;
  undefined4 *puStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_68;
  int iStack_64;
  
  if (cRam0141d204 == '\0') {
    uVar18 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar18;
    cRam0141d204 = '\x01';
  }
  puVar24 = PTR_DAT_0127cac4;
  if (__this->mCoopMantis == (CoopMantis *)0x0) {
    return false;
  }
  pEVar23 = __this->state;
  iVar19 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *(int *)puVar24;
  }
  if (pEVar23 != *(EnemyState **)(*(int *)(iVar19 + 0x50) + 0x14)) {
    return false;
  }
  if (__this->mCoopMantis != (CoopMantis *)0x0) {
    pEVar23 = Enemy::GetState((Enemy *)__this->mCoopMantis,(void *)0x0);
    iVar19 = *(int *)puVar24;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)puVar24;
    }
    if (pEVar23 == *(EnemyState **)(*(int *)(iVar19 + 0x50) + 0x14)) {
      return true;
    }
    return false;
  }
  puVar20 = (undefined4 *)func_0x00e899f0();
  __this_05 = (Player *)0x141d160;
  if (cRam0141d160 == '\0') {
    uVar18 = func_0x00e8e7f8(0xcd,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
    uVar18 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar18;
    uVar18 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8e7f8(0x1db);
    *(undefined4 *)PTR_DAT_0127d8dc = uVar18;
    uVar18 = func_0x00e8f1d0(0x225);
    *(undefined4 *)PTR_DAT_0127db30 = uVar18;
    uVar18 = func_0x00e8f1d0(0x226);
    cRam0141d160 = '\x01';
    *(undefined4 *)PTR_DAT_0127db34 = uVar18;
  }
  if ((Player *)puVar20[0x14] != (Player *)0x0) {
    Player::MakeCombo((Player *)puVar20[0x14],(void *)0x0);
    __this_05 = (Player *)puVar20[0x14];
    if (__this_05 != (Player *)0x0) {
      iVar19 = Player::get_Kills(__this_05,(void *)0x0);
      Player::set_Kills(__this_05,iVar19 + 1,(void *)0x0);
      if (((Player *)puVar20[0x14] != (Player *)0x0) &&
         (pPVar8 = Player::GetSkills((Player *)puVar20[0x14],(void *)0x0),
         pPVar8 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(pPVar8,3,(void *)0x0);
        __this_05 = extraout_r0_00;
        if (((Player *)puVar20[0x14] != (Player *)0x0) &&
           (pPVar8 = Player::GetSkills((Player *)puVar20[0x14],(void *)0x0),
           pPVar8 != (PlayerSkill *)0x0)) {
          PlayerSkill::GetSkill(pPVar8,4,(void *)0x0);
          if ((Player *)puVar20[0x14] != (Player *)0x0) {
            iVar19 = Player::GetCombo((Player *)puVar20[0x14],(void *)0x0);
            if (iVar19 < 10) {
              if ((Player *)puVar20[0x14] == (Player *)0x0) goto LAB_0010903e;
              iVar19 = Player::GetCombo((Player *)puVar20[0x14],(void *)0x0);
              if (iVar19 < 8) {
                if ((Player *)puVar20[0x14] == (Player *)0x0) goto LAB_0010903e;
                iVar19 = Player::GetCombo((Player *)puVar20[0x14],(void *)0x0);
                uVar18 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
                if (iVar19 < 5) {
                  if ((Player *)puVar20[0x14] == (Player *)0x0) goto LAB_0010903e;
                  iVar19 = Player::GetCombo((Player *)puVar20[0x14],(void *)0x0);
                  puVar21 = (undefined4 *)0x109044;
                  if (iVar19 < 3) {
                    puVar21 = (undefined4 *)0x109048;
                  }
                  unaff_d8 = CONCAT44(uVar18,*puVar21);
                  uVar18 = extraout_s1_02;
                }
                else {
                  unaff_d8 = CONCAT44(uVar18,0x3e4ccccd);
                  uVar18 = extraout_s1_01;
                }
              }
              else {
                unaff_d8 = 0x3f0000003f000000;
                uVar18 = extraout_s1_00;
              }
            }
            else {
              unaff_d8 = 0x3f8000003f800000;
              uVar18 = extraout_s1;
            }
            puVar24 = PTR_DAT_0127cb14;
            if (puVar20[0xf] - 8 < 7) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar9 != (GameApp *)0x0) {
                pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0);
                pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (((pGVar9 != (GameApp *)0x0) &&
                    (pGVar11 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar11 != (GameMode *)0x0)
                    ) && (bVar5 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0),
                         pUVar10 != (UserState *)0x0)) {
                  if (bVar5) {
                    bVar6 = UserState::GetNetStage(pUVar10,(void *)0x0);
                    puVar2 = PTR_DAT_0127cb44;
                    iVar19 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar19 = *(int *)puVar2;
                    }
                    __this_05 = (Player *)((uint)bVar6 - *(int *)(*(int *)(iVar19 + 0x50) + 0x50));
                    iVar19 = UserState::GetSuccCoopBoss(pUVar10,(int)__this_05,(void *)0x0);
                    if ((GameWorld *)puVar20[0x13] == (GameWorld *)0x0) goto LAB_0010903e;
                    GameWorld::GetPlayingPlayerCount((GameWorld *)puVar20[0x13],(void *)0x0);
                    UserState::AddSuccCoopBossStage(pUVar10,(int)__this_05,(void *)0x0);
                  }
                  else {
                    bVar6 = UserState::GetStage(pUVar10,(void *)0x0);
                    puVar2 = PTR_DAT_0127cb44;
                    iVar19 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar19 = *(int *)puVar2;
                    }
                    __this_05 = (Player *)((uint)bVar6 - *(int *)(*(int *)(iVar19 + 0x50) + 0x50));
                    iVar19 = UserState::GetSuccSoloBoss(pUVar10,(int)__this_05,(void *)0x0);
                    UserState::AddSuccSoloBossStage(pUVar10,(int)__this_05,(void *)0x0);
                  }
                  uVar29 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
                  uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000
                                          ,2);
                  uVar30 = FixedToFP(CONCAT44((int)((ulonglong)uVar29 >> 0x20),puVar20[0x30]),0,0,0,
                                     0x20);
                  uVar28 = FloatVectorMult(uVar28,uVar30,2,0x20);
                  uVar18 = _powf(0x3f000000,(int)uVar29);
                  uVar29 = FloatVectorMult(CONCAT44(uVar18,uVar18),uVar28,2,0x20);
                  uVar29 = FPToFixed(uVar29,0,0,3,0x20);
                  iVar19 = UnityEngine.Mathf::Max((void *)0x0,(int)uVar29,0,(void *)0x0);
                  if ((Player *)puVar20[0x14] != (Player *)0x0) {
                    Player::SetBossCash((Player *)puVar20[0x14],iVar19,(void *)0x0);
                    iVar19 = *(int *)puVar24;
                    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar9 != (GameApp *)0x0) &&
                       (pGVar11 = GameApp::GetGameMode(pGVar9,(void *)0x0),
                       pGVar11 != (GameMode *)0x0)) {
                      bVar5 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
                      uVar18 = extraout_s1_04;
                      if (!bVar5) goto LAB_00108f3c;
                      bVar6 = UserState::GetNetStage(pUVar10,(void *)0x0);
                      puVar2 = PTR_DAT_0127cb44;
                      iVar19 = *(int *)PTR_DAT_0127cb44;
                      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar19 = *(int *)puVar2;
                      }
                      __this_05 = (Player *)PTR_DAT_0127c318;
                      unaff_r8 = (uint)bVar6 - *(int *)(*(int *)(iVar19 + 0x50) + 0x50);
                      iStack_64 = unaff_r8;
                      pvVar12 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_64);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar13 = System.String::Concat
                                          ((void *)0x0,*(void **)PTR_DAT_0127db30,pvVar12,
                                           (void *)0x0);
                      UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
                      iVar19 = UserState::GetSuccCoopBossGetMithril(pUVar10,unaff_r8,(void *)0x0);
                      iStack_68 = iVar19;
                      pvVar12 = (void *)func_0x00e91990(__this_05->klass,&iStack_68);
                      pSVar13 = System.String::Concat
                                          ((void *)0x0,*(void **)PTR_DAT_0127db34,pvVar12,
                                           (void *)0x0);
                      UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
                      if (((GameWorld *)puVar20[0x13] != (GameWorld *)0x0) &&
                         (pMVar14 = GameWorld::get_MithrilDrops
                                              ((GameWorld *)puVar20[0x13],(void *)0x0),
                         pMVar14 != (MithrilDropInfo *)0x0)) {
                        uVar29 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
                        __this_05 = (Player *)
                                    _powf((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),
                                          pMVar14->dropRateAttenuation,(int)uVar29);
                        if (((GameWorld *)puVar20[0x13] != (GameWorld *)0x0) &&
                           (pMVar14 = GameWorld::get_MithrilDrops
                                                ((GameWorld *)puVar20[0x13],(void *)0x0),
                           pMVar14 != (MithrilDropInfo *)0x0)) {
                          uVar29 = FloatVectorMult(CONCAT44(extraout_s3,pMVar14->dropRate),
                                                   CONCAT44(extraout_s1_05,0x42c80000),2,0x20);
                          uVar29 = FloatVectorMult(CONCAT44(__this_05,__this_05),uVar29,2,0x20);
                          fVar25 = UnityEngine.Mathf::Max
                                             ((void *)0x0,(float)uVar29,
                                              (float)((ulonglong)uVar29 >> 0x20),
                                              (void *)(float)uVar29);
                          UnityEngine.Random::Range((void *)0x0,fVar25,max,(void *)0x0);
                          if (extraout_r0_02 <= extraout_r0_03) {
LAB_00108ee6:
                            __this_01 = (UploadKillBossStateRequest *)
                                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8dc);
                            UploadKillBossStateRequest::_ctor(__this_01,pUVar10,(void *)0x0);
                            iVar19 = *(int *)puVar24;
                            if (((*(byte *)(iVar19 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar19 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar9 != (GameApp *)0x0) &&
                               (pNVar15 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
                               pNVar15 != (NetworkManager *)0x0)) {
                              NetworkManager::SendRequest(pNVar15,__this_01,(void *)0x0);
                              uVar18 = extraout_s1_06;
                              goto LAB_00108f3c;
                            }
                          }
                          else if ((GameWorld *)puVar20[0x13] != (GameWorld *)0x0) {
                            pMVar14 = GameWorld::get_MithrilDrops
                                                ((GameWorld *)puVar20[0x13],(void *)0x0);
                            __this_04 = extraout_r1;
                            if (pMVar14 != (MithrilDropInfo *)0x0) {
                              __this_04 = (GameWorld *)puVar20[0x13];
                            }
                            if (pMVar14 != (MithrilDropInfo *)0x0 && __this_04 != (GameWorld *)0x0)
                            {
                              __this_05 = (Player *)pMVar14->minDrop;
                              pMVar14 = GameWorld::get_MithrilDrops(__this_04,(void *)0x0);
                              if (pMVar14 != (MithrilDropInfo *)0x0) {
                                iVar19 = UnityEngine.Random::Range
                                                   ((void *)0x0,(int)__this_05,pMVar14->maxDrop + 1,
                                                    (void *)0x0);
                                __this_05 = (Player *)
                                            UnityEngine.Mathf::Clamp
                                                      ((void *)0x0,iVar19,0,10,(void *)0x0);
                                UserState::AddSuccCoopBossGetMithril(pUVar10,unaff_r8,(void *)0x0);
                                if ((Player *)puVar20[0x14] != (Player *)0x0) {
                                  Player::SetBossMithril
                                            ((Player *)puVar20[0x14],(int)__this_05,(void *)0x0);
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
            else if ((Player *)puVar20[0x14] != (Player *)0x0) {
              uVar28 = FixedToFP(CONCAT44(uVar18,puVar20[0x30]),0,0,0,0x20);
              uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
              uVar29 = FloatVectorMult(uVar29,uVar28,2,0x20);
              uVar29 = FPToFixed(uVar29,0,0,3,0x20);
              Player::AddMonsterCash((Player *)puVar20[0x14],(int)uVar29,(void *)0x0);
              uVar18 = extraout_s1_03;
LAB_00108f3c:
              if ((Player *)puVar20[0x14] != (Player *)0x0) {
                uVar29 = FixedToFP(CONCAT44(uVar18,puVar20[0x30]),0,0,0,0x20);
                uVar29 = FloatVectorMult(unaff_d8,uVar29,2,0x20);
                uVar29 = FPToFixed(uVar29,0,0,3,0x20);
                Player::AddBounsCash((Player *)puVar20[0x14],(int)uVar29,(void *)0x0);
                if ((Player *)puVar20[0x14] != (Player *)0x0) {
                  uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000
                                          ,2);
                  uVar28 = FixedToFP(CONCAT44(extraout_s1_07,puVar20[0x31]),0,0,0,0x20);
                  uVar29 = FloatVectorAdd(uVar29,unaff_d8,2);
                  uVar29 = FloatVectorMult(uVar29,uVar28,2,0x20);
                  uVar29 = FPToFixed(uVar29,0,0,3,0x20);
                  Player::AddExp((Player *)puVar20[0x14],(int)uVar29,(void *)0x0);
                  puVar20 = (undefined4 *)PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (((pGVar9 != (GameApp *)0x0) &&
                      (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0),
                      pUVar10 != (UserState *)0x0)) &&
                     (pAVar16 = UserState::get_Achievement(pUVar10,(void *)0x0),
                     pAVar16 != (AchievementState *)0x0)) {
                    AchievementState::KillEnemy(pAVar16,(void *)0x0);
                    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar9 != (GameApp *)0x0) &&
                       (pGVar11 = GameApp::GetGameMode(pGVar9,(void *)0x0),
                       pGVar11 != (GameMode *)0x0)) {
                      bVar5 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
                      if (!bVar5) {
                        return bVar5;
                      }
                      if (((*(byte *)(*puVar20 + 0xad) & 1) != 0) &&
                         (*(int *)(*puVar20 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (((pGVar9 != (GameApp *)0x0) &&
                          (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0),
                          pUVar10 != (UserState *)0x0)) &&
                         (pAVar16 = UserState::get_Achievement(pUVar10,(void *)0x0),
                         pAVar16 != (AchievementState *)0x0)) {
                        AchievementState::TeamKillEnemy(pAVar16,(void *)0x0);
                        return (bool)extraout_r0;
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
  __this_02 = (CoopMantis *)*puVar20;
  pvVar12 = (void *)puVar20[1];
  puVar24 = (undefined *)puVar20[3];
  uStack_78 = puVar20[4];
  puStack_84 = puVar20 + 5;
  puStack_80 = (undefined1 *)((int)&__this_05[-1].exp + 1);
  uStack_74 = 0x109043;
  iVar19 = 0x141cf64;
  uStack_90 = unaff_d8;
  iStack_88 = unaff_r8;
  puStack_7c = (undefined4 *)puVar24;
  if (cRam0141cf64 == '\0') {
    uVar18 = func_0x00e8e7f8(0xdc,extraout_r1_00,pvVar12,puVar20[2]);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar18;
    uVar18 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
    uVar18 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar18;
    uVar18 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar18;
    cRam0141cf64 = '\x01';
    pvVar12 = extraout_r2;
  }
  CoopMantis::SetTargetPoint(__this_02,0,pvVar12);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 != (Lobby *)0x0) {
    bVar5 = Lobby::get_IsMasterPlayer(__this_03,(void *)0x0);
    if (!bVar5) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar9 == (GameApp *)0x0) ||
         (pGVar11 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar11 == (GameMode *)0x0))
      goto LAB_00109292;
      bVar5 = GameMode::IsSingle(pGVar11,(void *)0x0);
      fVar25 = (float)(uint)bVar5;
      if (fVar25 != 1.4013e-45) goto LAB_00109286;
    }
    Mantis::GetGroundIdleDuration((Mantis *)__this_02,(void *)0x0);
    unaff_d8 = CONCAT44(extraout_r0_04,extraout_r0_04);
    Mantis::get_MaxGroundIdleTime((Mantis *)__this_02,(void *)0x0);
    fVar25 = extraout_r0_05;
    if (extraout_r0_04 <= extraout_r0_05) {
LAB_00109286:
      return SUB41(fVar25,0);
    }
    iVar19 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    puVar24 = PTR_DAT_0127d674;
    if (0x1d < iVar19) {
      puStack_7c = puStack_84;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this_02->lastGroundIdleTime = extraout_r0_07;
      return SUB41(extraout_r0_07,0);
    }
    iVar19 = *(int *)PTR_DAT_0127d674;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)puVar24;
    }
    iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0x10);
    func_0x00e97d5c(&UStack_a4.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_02);
    (*(code *)*puStack_94)(UStack_a4.m_UnityRuntimeReferenceData.cachedPtr,iVar19);
    puVar24 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar9 != (GameApp *)0x0) &&
       (pGVar11 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar11 != (GameMode *)0x0)) {
      bVar5 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
      fVar25 = (float)(uint)bVar5;
      if (fVar25 != 1.4013e-45) goto LAB_00109286;
      if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
        enemyID = __this_02-><EnemyID>k__BackingField;
        iVar19 = (int)enemyID;
        unaff_r8 = 0;
        UVar1 = UnityEngine.Transform::get_position(&UStack_a4,__this_02->enemyTransform);
        __this_02 = (CoopMantis *)
                    func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
        UVar1.y = (float)extraout_s1_08;
        UVar1.x = (float)extraout_s0;
        UVar1.z = extraout_s2;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)__this_02,enemyID,0x3c,UVar1,(int)UStack_a4.klass,
                   UStack_a4.monitor);
        if (((*(byte *)(*(int *)puVar24 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar24 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar9 != (GameApp *)0x0) &&
           (pNVar15 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
           pNVar15 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(pNVar15,__this_02,(void *)0x0);
          fVar25 = extraout_r0_06;
          goto LAB_00109286;
        }
      }
    }
  }
LAB_00109292:
  uVar29 = func_0x00e899f0();
  uVar22 = (uint)((ulonglong)uVar29 >> 0x20);
  iVar17 = (int)uVar29;
  uStack_b8 = 0x109297;
  *(uint *)(iVar17 + 0x35c) = uVar22;
  uStack_dc = unaff_d8;
  iStack_cc = unaff_r8;
  pCStack_c8 = __this_02;
  iStack_c4 = iVar19;
  puStack_c0 = puVar24;
  puStack_bc = &uStack_78;
  if (*(int *)(iVar17 + 0x37c) != 0) {
    if (*(uint *)(*(int *)(iVar17 + 0x37c) + 0xc) <= uVar22) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(void **)(iVar17 + 0xc) != (void *)0x0) {
      UVar1 = UnityEngine.Transform::get_position(&UStack_f0,*(void **)(iVar17 + 0xc));
      fVar25 = UVar1.x;
      fVar26 = UVar1.y;
      fVar27 = UVar1.z;
      if (*(int *)(iVar17 + 0x37c) != 0) {
        x = extraout_s3_00;
        y = extraout_s4;
        z = extraout_s5;
        if (*(uint *)(*(int *)(iVar17 + 0x37c) + 0xc) <= *(uint *)(iVar17 + 0x35c)) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar25 = extraout_s0_00;
          fVar26 = extraout_s1_09;
          fVar27 = extraout_s2_00;
          x = extraout_s3_01;
          y = extraout_s4_00;
          z = extraout_s5_00;
        }
        uStack_f8 = 0;
        uStack_fc = 0;
        uStack_f4 = 0;
        __this_00.y = fVar26;
        __this_00.x = fVar25;
        __this_00.z = fVar27;
        UnityEngine.Vector3::_ctor(__this_00,x,y,z,&uStack_fc);
        uVar4 = uStack_f4;
        uVar3 = uStack_f8;
        uVar18 = uStack_fc;
        func_0x00e97d5c(&UStack_f0.m_UnityRuntimeReferenceData.cachedPtr,0x16,iVar17);
        uVar7 = (*(code *)*puStack_e0)
                          (UStack_f0.m_UnityRuntimeReferenceData.cachedPtr,uVar18,uVar3,uVar4,
                           puStack_e0);
        return (bool)uVar7;
      }
    }
  }
  iVar19 = func_0x00e899f0();
  return SUB21(*(undefined2 *)(iVar19 + 0x1e8),0);
}



// void MainMantis__AddCashAndExp (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x1235d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::AddCashAndExp(MainMantis *__this,void *method)

{
  short enemyID;
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  byte bVar7;
  undefined4 uVar8;
  int iVar9;
  PlayerSkill *pPVar10;
  Player *extraout_r0;
  undefined4 extraout_r0_00;
  GameApp *pGVar11;
  UserState *pUVar12;
  GameMode *pGVar13;
  void *pvVar14;
  System_String *pSVar15;
  MithrilDropInfo *pMVar16;
  float extraout_r0_01;
  float extraout_r0_02;
  UploadKillBossStateRequest *__this_01;
  NetworkManager *pNVar17;
  AchievementState *pAVar18;
  CoopMantis *__this_02;
  Lobby *__this_03;
  float extraout_r0_03;
  float extraout_r0_04;
  int iVar19;
  float extraout_r0_05;
  undefined4 *puVar20;
  GameWorld *extraout_r1;
  GameWorld *__this_04;
  undefined4 extraout_r1_00;
  uint uVar21;
  void *extraout_r2;
  Player *__this_05;
  UnityEngine_Transform *pUVar22;
  int unaff_r8;
  float fVar23;
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  float max;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float fVar24;
  float extraout_s1_09;
  float extraout_s2;
  float fVar25;
  float extraout_s2_00;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float x;
  float extraout_s4;
  float extraout_s4_00;
  float y;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  undefined8 unaff_d8;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  UnityEngine_Transform UStack_d0;
  undefined4 *puStack_c0;
  undefined8 uStack_bc;
  int iStack_ac;
  CoopMantis *pCStack_a8;
  int iStack_a4;
  UnityEngine_Transform *pUStack_a0;
  UnityEngine_Animation **ppUStack_9c;
  undefined4 uStack_98;
  UnityEngine_Transform UStack_84;
  undefined4 *puStack_74;
  undefined8 uStack_70;
  int iStack_68;
  UnityEngine_Rigidbody **ppUStack_64;
  undefined1 *puStack_60;
  UnityEngine_Transform *pUStack_5c;
  UnityEngine_Animation *pUStack_58;
  undefined4 uStack_54;
  int iStack_48;
  int iStack_44;
  
  __this_05 = (Player *)0x141d160;
  if (cRam0141d160 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x1db);
    *(undefined4 *)PTR_DAT_0127d8dc = uVar8;
    uVar8 = func_0x00e8f1d0(0x225);
    *(undefined4 *)PTR_DAT_0127db30 = uVar8;
    uVar8 = func_0x00e8f1d0(0x226);
    cRam0141d160 = '\x01';
    *(undefined4 *)PTR_DAT_0127db34 = uVar8;
  }
  if (__this->player != (Player *)0x0) {
    Player::MakeCombo(__this->player,(void *)0x0);
    __this_05 = __this->player;
    if (__this_05 != (Player *)0x0) {
      iVar9 = Player::get_Kills(__this_05,(void *)0x0);
      Player::set_Kills(__this_05,iVar9 + 1,(void *)0x0);
      if ((__this->player != (Player *)0x0) &&
         (pPVar10 = Player::GetSkills(__this->player,(void *)0x0), pPVar10 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(pPVar10,3,(void *)0x0);
        __this_05 = extraout_r0;
        if ((__this->player != (Player *)0x0) &&
           (pPVar10 = Player::GetSkills(__this->player,(void *)0x0), pPVar10 != (PlayerSkill *)0x0))
        {
          PlayerSkill::GetSkill(pPVar10,4,(void *)0x0);
          if (__this->player != (Player *)0x0) {
            iVar9 = Player::GetCombo(__this->player,(void *)0x0);
            if (iVar9 < 10) {
              if (__this->player == (Player *)0x0) goto LAB_0010903e;
              iVar9 = Player::GetCombo(__this->player,(void *)0x0);
              if (iVar9 < 8) {
                if (__this->player == (Player *)0x0) goto LAB_0010903e;
                iVar9 = Player::GetCombo(__this->player,(void *)0x0);
                uVar8 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
                if (iVar9 < 5) {
                  if (__this->player == (Player *)0x0) goto LAB_0010903e;
                  iVar9 = Player::GetCombo(__this->player,(void *)0x0);
                  puVar20 = (undefined4 *)0x109044;
                  if (iVar9 < 3) {
                    puVar20 = (undefined4 *)0x109048;
                  }
                  unaff_d8 = CONCAT44(uVar8,*puVar20);
                  uVar8 = extraout_s1_02;
                }
                else {
                  unaff_d8 = CONCAT44(uVar8,0x3e4ccccd);
                  uVar8 = extraout_s1_01;
                }
              }
              else {
                unaff_d8 = 0x3f0000003f000000;
                uVar8 = extraout_s1_00;
              }
            }
            else {
              unaff_d8 = 0x3f8000003f800000;
              uVar8 = extraout_s1;
            }
            puVar2 = PTR_DAT_0127cb14;
            if (__this->enemyType - 8U < 7) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar11 != (GameApp *)0x0) {
                pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0);
                pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (((pGVar11 != (GameApp *)0x0) &&
                    (pGVar13 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar13 != (GameMode *)0x0
                    )) && (bVar6 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0),
                          pUVar12 != (UserState *)0x0)) {
                  if (bVar6) {
                    bVar7 = UserState::GetNetStage(pUVar12,(void *)0x0);
                    puVar3 = PTR_DAT_0127cb44;
                    iVar9 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar9 = *(int *)puVar3;
                    }
                    __this_05 = (Player *)((uint)bVar7 - *(int *)(*(int *)(iVar9 + 0x50) + 0x50));
                    iVar9 = UserState::GetSuccCoopBoss(pUVar12,(int)__this_05,(void *)0x0);
                    if (__this->gameWorld == (GameWorld *)0x0) goto LAB_0010903e;
                    GameWorld::GetPlayingPlayerCount(__this->gameWorld,(void *)0x0);
                    UserState::AddSuccCoopBossStage(pUVar12,(int)__this_05,(void *)0x0);
                  }
                  else {
                    bVar7 = UserState::GetStage(pUVar12,(void *)0x0);
                    puVar3 = PTR_DAT_0127cb44;
                    iVar9 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar9 = *(int *)puVar3;
                    }
                    __this_05 = (Player *)((uint)bVar7 - *(int *)(*(int *)(iVar9 + 0x50) + 0x50));
                    iVar9 = UserState::GetSuccSoloBoss(pUVar12,(int)__this_05,(void *)0x0);
                    UserState::AddSuccSoloBossStage(pUVar12,(int)__this_05,(void *)0x0);
                  }
                  uVar27 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                  uVar26 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
                  uVar28 = FixedToFP(CONCAT44((int)((ulonglong)uVar27 >> 0x20),__this->lootCash),0,0
                                     ,0,0x20);
                  uVar26 = FloatVectorMult(uVar26,uVar28,2,0x20);
                  uVar8 = _powf(0x3f000000,(int)uVar27);
                  uVar27 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar26,2,0x20);
                  uVar27 = FPToFixed(uVar27,0,0,3,0x20);
                  iVar9 = UnityEngine.Mathf::Max((void *)0x0,(int)uVar27,0,(void *)0x0);
                  if (__this->player != (Player *)0x0) {
                    Player::SetBossCash(__this->player,iVar9,(void *)0x0);
                    iVar9 = *(int *)puVar2;
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar11 != (GameApp *)0x0) &&
                       (pGVar13 = GameApp::GetGameMode(pGVar11,(void *)0x0),
                       pGVar13 != (GameMode *)0x0)) {
                      bVar6 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
                      uVar8 = extraout_s1_04;
                      if (!bVar6) goto LAB_00108f3c;
                      bVar7 = UserState::GetNetStage(pUVar12,(void *)0x0);
                      puVar3 = PTR_DAT_0127cb44;
                      iVar9 = *(int *)PTR_DAT_0127cb44;
                      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar9 = *(int *)puVar3;
                      }
                      __this_05 = (Player *)PTR_DAT_0127c318;
                      unaff_r8 = (uint)bVar7 - *(int *)(*(int *)(iVar9 + 0x50) + 0x50);
                      iStack_44 = unaff_r8;
                      pvVar14 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_44);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar15 = System.String::Concat
                                          ((void *)0x0,*(void **)PTR_DAT_0127db30,pvVar14,
                                           (void *)0x0);
                      UnityEngine.Debug::Log((void *)0x0,pSVar15,(void *)0x0);
                      iVar9 = UserState::GetSuccCoopBossGetMithril(pUVar12,unaff_r8,(void *)0x0);
                      iStack_48 = iVar9;
                      pvVar14 = (void *)func_0x00e91990(__this_05->klass,&iStack_48);
                      pSVar15 = System.String::Concat
                                          ((void *)0x0,*(void **)PTR_DAT_0127db34,pvVar14,
                                           (void *)0x0);
                      UnityEngine.Debug::Log((void *)0x0,pSVar15,(void *)0x0);
                      if ((__this->gameWorld != (GameWorld *)0x0) &&
                         (pMVar16 = GameWorld::get_MithrilDrops(__this->gameWorld,(void *)0x0),
                         pMVar16 != (MithrilDropInfo *)0x0)) {
                        uVar27 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                        __this_05 = (Player *)
                                    _powf((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),
                                          pMVar16->dropRateAttenuation,(int)uVar27);
                        if ((__this->gameWorld != (GameWorld *)0x0) &&
                           (pMVar16 = GameWorld::get_MithrilDrops(__this->gameWorld,(void *)0x0),
                           pMVar16 != (MithrilDropInfo *)0x0)) {
                          uVar27 = FloatVectorMult(CONCAT44(extraout_s3,pMVar16->dropRate),
                                                   CONCAT44(extraout_s1_05,0x42c80000),2,0x20);
                          uVar27 = FloatVectorMult(CONCAT44(__this_05,__this_05),uVar27,2,0x20);
                          fVar23 = UnityEngine.Mathf::Max
                                             ((void *)0x0,(float)uVar27,
                                              (float)((ulonglong)uVar27 >> 0x20),
                                              (void *)(float)uVar27);
                          UnityEngine.Random::Range((void *)0x0,fVar23,max,(void *)0x0);
                          if (extraout_r0_01 <= extraout_r0_02) {
LAB_00108ee6:
                            __this_01 = (UploadKillBossStateRequest *)
                                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8dc);
                            UploadKillBossStateRequest::_ctor(__this_01,pUVar12,(void *)0x0);
                            iVar9 = *(int *)puVar2;
                            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar9 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar11 != (GameApp *)0x0) &&
                               (pNVar17 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                               pNVar17 != (NetworkManager *)0x0)) {
                              NetworkManager::SendRequest(pNVar17,__this_01,(void *)0x0);
                              uVar8 = extraout_s1_06;
                              goto LAB_00108f3c;
                            }
                          }
                          else if (__this->gameWorld != (GameWorld *)0x0) {
                            pMVar16 = GameWorld::get_MithrilDrops(__this->gameWorld,(void *)0x0);
                            __this_04 = extraout_r1;
                            if (pMVar16 != (MithrilDropInfo *)0x0) {
                              __this_04 = __this->gameWorld;
                            }
                            if (pMVar16 != (MithrilDropInfo *)0x0 && __this_04 != (GameWorld *)0x0)
                            {
                              __this_05 = (Player *)pMVar16->minDrop;
                              pMVar16 = GameWorld::get_MithrilDrops(__this_04,(void *)0x0);
                              if (pMVar16 != (MithrilDropInfo *)0x0) {
                                iVar9 = UnityEngine.Random::Range
                                                  ((void *)0x0,(int)__this_05,pMVar16->maxDrop + 1,
                                                   (void *)0x0);
                                __this_05 = (Player *)
                                            UnityEngine.Mathf::Clamp
                                                      ((void *)0x0,iVar9,0,10,(void *)0x0);
                                UserState::AddSuccCoopBossGetMithril(pUVar12,unaff_r8,(void *)0x0);
                                if (__this->player != (Player *)0x0) {
                                  Player::SetBossMithril(__this->player,(int)__this_05,(void *)0x0);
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
            else if (__this->player != (Player *)0x0) {
              uVar26 = FixedToFP(CONCAT44(uVar8,__this->lootCash),0,0,0,0x20);
              uVar27 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
              uVar27 = FloatVectorMult(uVar27,uVar26,2,0x20);
              uVar27 = FPToFixed(uVar27,0,0,3,0x20);
              Player::AddMonsterCash(__this->player,(int)uVar27,(void *)0x0);
              uVar8 = extraout_s1_03;
LAB_00108f3c:
              if (__this->player != (Player *)0x0) {
                uVar27 = FixedToFP(CONCAT44(uVar8,__this->lootCash),0,0,0,0x20);
                uVar27 = FloatVectorMult(unaff_d8,uVar27,2,0x20);
                uVar27 = FPToFixed(uVar27,0,0,3,0x20);
                Player::AddBounsCash(__this->player,(int)uVar27,(void *)0x0);
                if (__this->player != (Player *)0x0) {
                  uVar27 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000
                                          ,2);
                  uVar26 = FixedToFP(CONCAT44(extraout_s1_07,__this->exp),0,0,0,0x20);
                  uVar27 = FloatVectorAdd(uVar27,unaff_d8,2);
                  uVar27 = FloatVectorMult(uVar27,uVar26,2,0x20);
                  uVar27 = FPToFixed(uVar27,0,0,3,0x20);
                  Player::AddExp(__this->player,(int)uVar27,(void *)0x0);
                  __this = (MainMantis *)PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (((pGVar11 != (GameApp *)0x0) &&
                      (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0),
                      pUVar12 != (UserState *)0x0)) &&
                     (pAVar18 = UserState::get_Achievement(pUVar12,(void *)0x0),
                     pAVar18 != (AchievementState *)0x0)) {
                    AchievementState::KillEnemy(pAVar18,(void *)0x0);
                    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar11 != (GameApp *)0x0) &&
                       (pGVar13 = GameApp::GetGameMode(pGVar11,(void *)0x0),
                       pGVar13 != (GameMode *)0x0)) {
                      bVar6 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
                      if (!bVar6) {
                        return;
                      }
                      if (((*(byte *)(*(int *)__this + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)__this + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (((pGVar11 != (GameApp *)0x0) &&
                          (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0),
                          pUVar12 != (UserState *)0x0)) &&
                         (pAVar18 = UserState::get_Achievement(pUVar12,(void *)0x0),
                         pAVar18 != (AchievementState *)0x0)) {
                        AchievementState::TeamKillEnemy(pAVar18,(void *)0x0);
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
  }
LAB_0010903e:
  func_0x00e899f0();
  __this_02 = __this->klass;
  pvVar14 = __this->monitor;
  pUVar22 = __this->enemyTransform;
  pUStack_58 = __this->animation;
  ppUStack_64 = &__this->rigidbody;
  puStack_60 = (undefined1 *)((int)&__this_05[-1].exp + 1);
  uStack_54 = 0x109043;
  iVar9 = 0x141cf64;
  uStack_70 = unaff_d8;
  iStack_68 = unaff_r8;
  pUStack_5c = pUVar22;
  if (cRam0141cf64 == '\0') {
    uVar8 = func_0x00e8e7f8(0xdc,extraout_r1_00,pvVar14,__this->enemyObject);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar8;
    uVar8 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar8;
    cRam0141cf64 = '\x01';
    pvVar14 = extraout_r2;
  }
  CoopMantis::SetTargetPoint(__this_02,0,pvVar14);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 != (Lobby *)0x0) {
    bVar6 = Lobby::get_IsMasterPlayer(__this_03,(void *)0x0);
    if (!bVar6) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pGVar13 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar13 == (GameMode *)0x0))
      goto LAB_00109292;
      bVar6 = GameMode::IsSingle(pGVar13,(void *)0x0);
      if (!bVar6) {
        return;
      }
    }
    Mantis::GetGroundIdleDuration((Mantis *)__this_02,(void *)0x0);
    unaff_d8 = CONCAT44(extraout_r0_03,extraout_r0_03);
    Mantis::get_MaxGroundIdleTime((Mantis *)__this_02,(void *)0x0);
    if (extraout_r0_03 <= extraout_r0_04) {
      return;
    }
    iVar9 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    puVar2 = PTR_DAT_0127d674;
    if (0x1d < iVar9) {
      pUStack_5c = (UnityEngine_Transform *)ppUStack_64;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this_02->lastGroundIdleTime = extraout_r0_05;
      return;
    }
    iVar9 = *(int *)PTR_DAT_0127d674;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar2;
    }
    iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 0x10);
    func_0x00e97d5c(&UStack_84.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_02);
    (*(code *)*puStack_74)(UStack_84.m_UnityRuntimeReferenceData.cachedPtr,iVar9);
    pUVar22 = (UnityEngine_Transform *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 != (GameApp *)0x0) &&
       (pGVar13 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar13 != (GameMode *)0x0)) {
      bVar6 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
      if (!bVar6) {
        return;
      }
      if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
        enemyID = __this_02-><EnemyID>k__BackingField;
        iVar9 = (int)enemyID;
        unaff_r8 = 0;
        UVar1 = UnityEngine.Transform::get_position(&UStack_84,__this_02->enemyTransform);
        __this_02 = (CoopMantis *)
                    func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
        UVar1.y = (float)extraout_s1_08;
        UVar1.x = (float)extraout_s0;
        UVar1.z = extraout_s2;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)__this_02,enemyID,0x3c,UVar1,(int)UStack_84.klass,
                   UStack_84.monitor);
        if (((*(byte *)(*(int *)pUVar22 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)pUVar22 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (pNVar17 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
           pNVar17 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(pNVar17,__this_02,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_00109292:
  uVar27 = func_0x00e899f0();
  uVar21 = (uint)((ulonglong)uVar27 >> 0x20);
  iVar19 = (int)uVar27;
  uStack_98 = 0x109297;
  *(uint *)(iVar19 + 0x35c) = uVar21;
  uStack_bc = unaff_d8;
  iStack_ac = unaff_r8;
  pCStack_a8 = __this_02;
  iStack_a4 = iVar9;
  pUStack_a0 = pUVar22;
  ppUStack_9c = &pUStack_58;
  if (*(int *)(iVar19 + 0x37c) != 0) {
    if (*(uint *)(*(int *)(iVar19 + 0x37c) + 0xc) <= uVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(void **)(iVar19 + 0xc) != (void *)0x0) {
      UVar1 = UnityEngine.Transform::get_position(&UStack_d0,*(void **)(iVar19 + 0xc));
      fVar23 = UVar1.x;
      fVar24 = UVar1.y;
      fVar25 = UVar1.z;
      if (*(int *)(iVar19 + 0x37c) != 0) {
        x = extraout_s3_00;
        y = extraout_s4;
        z = extraout_s5;
        if (*(uint *)(*(int *)(iVar19 + 0x37c) + 0xc) <= *(uint *)(iVar19 + 0x35c)) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar23 = extraout_s0_00;
          fVar24 = extraout_s1_09;
          fVar25 = extraout_s2_00;
          x = extraout_s3_01;
          y = extraout_s4_00;
          z = extraout_s5_00;
        }
        uStack_d8 = 0;
        uStack_dc = 0;
        uStack_d4 = 0;
        __this_00.y = fVar24;
        __this_00.x = fVar23;
        __this_00.z = fVar25;
        UnityEngine.Vector3::_ctor(__this_00,x,y,z,&uStack_dc);
        uVar5 = uStack_d4;
        uVar4 = uStack_d8;
        uVar8 = uStack_dc;
        func_0x00e97d5c(&UStack_d0.m_UnityRuntimeReferenceData.cachedPtr,0x16,iVar19);
        (*(code *)*puStack_c0)
                  (UStack_d0.m_UnityRuntimeReferenceData.cachedPtr,uVar8,uVar4,uVar5,puStack_c0);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// bool MainMantis__RemoveDeadBodyTimer (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x1235e0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainMantis::RemoveDeadBodyTimer(MainMantis *__this,void *method)

{
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  bool bVar3;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  undefined1 extraout_r0_01;
  undefined1 uVar4;
  short sVar5;
  int iVar6;
  CoopMantis *pCVar7;
  CoopMantis *pCVar8;
  undefined4 uVar9;
  EnemyBoss *__this_00;
  EnemyBoss *pEVar10;
  GameApp *pGVar11;
  GameMode *__this_01;
  NetworkManager *pNVar12;
  EnemyBoss *pEVar13;
  UnityEngine_AnimationState *pUVar14;
  int iVar15;
  MainMantis *__this_02;
  UnityEngine_Transform *pUVar16;
  void *method_00;
  void *extraout_r1;
  void *method_01;
  void *extraout_r1_00;
  void *method_02;
  void *extraout_r1_01;
  void *method_03;
  void *extraout_r1_02;
  void *pvVar17;
  void *method_04;
  EnemyBoss *pEVar18;
  UnityEngine_Animation *__this_03;
  EnemyBoss *pEVar19;
  byte state;
  EnemyBoss **ppEVar20;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float value;
  float fVar21;
  float extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 uVar22;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  ulonglong uVar26;
  undefined4 uStackY_144;
  undefined4 *puStackY_140;
  UnityEngine_Animation *pUStackY_13c;
  undefined4 uStackY_138;
  EnemyBoss **ppEStackY_134;
  undefined4 uStackY_130;
  EnemyBoss *pEStackY_12c;
  EnemyBoss *pEStackY_128;
  EnemyBoss *pEStackY_124;
  EnemyBoss *pEStackY_120;
  EnemyBoss *pEStackY_11c;
  EnemyBoss *pEStackY_118;
  EnemyBoss *pEStackY_114;
  EnemyBoss *pEStackY_110;
  undefined4 uStackY_10c;
  undefined1 auStack_f4 [16];
  void *pvStack_e4;
  void *pvStack_dc;
  UnityEngine_Collider *pUStack_d8;
  int ***pppiStack_bc;
  code *pcStack_b8;
  undefined1 auStack_b4 [24];
  undefined1 auStack_9c [24];
  undefined1 auStack_84 [32];
  CoopMantis *pCStack_64;
  int **ppiStack_60;
  AStarPathFinding *pAStack_5c;
  undefined1 auStack_58 [24];
  UnityEngine_Transform UStack_40;
  int *piStack_1c;
  float fStack_18;
  float fStack_14;
  undefined4 *puStack_10;
  
  bVar3 = AreBothDead(__this,method);
  if (!bVar3) {
    return false;
  }
  if (__this->deadRemoveBodyTimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(__this->deadRemoveBodyTimer,(void *)0x0);
    if (!bVar3) {
      return false;
    }
    if (__this->mCoopMantis != (CoopMantis *)0x0) {
      func_0x00e97d5c(&fStack_14,0x25);
      iVar6 = (*(code *)*puStack_10)(fStack_14);
      if (iVar6 == 0) {
        return false;
      }
      return true;
    }
  }
  pCVar7 = (CoopMantis *)func_0x00e899f0();
  fStack_18 = 1.695421e-39;
  piStack_1c = (int *)(auStack_58 + 0x50);
  iVar6 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  pUVar16 = pCVar7->enemyTransform;
  if (pUVar16 != (UnityEngine_Transform *)0x0) {
    if (iVar6 < 0x32) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)&UStack_40.m_UnityRuntimeReferenceData.cachedPtr,pUVar16);
      if (pCVar7->mCoopMantis != (CoopMantis *)0x0) {
        unaff_d8._0_4_ = UStack_40.m_UnityRuntimeReferenceData.cachedPtr;
        pUVar16 = Enemy::GetTransform((Enemy *)pCVar7->mCoopMantis,(void *)0x0);
        if (pUVar16 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position(&UStack_40,pUVar16);
          if ((float)UStack_40.klass <= (float)UStack_40.m_UnityRuntimeReferenceData.cachedPtr) {
            CoopMantis::SetTargetPoint(pCVar7,1,(void *)0x0);
            pCVar8 = pCVar7->mCoopMantis;
            if (pCVar8 != (CoopMantis *)0x0) {
              iVar6 = 0;
              goto LAB_001276fa;
            }
          }
          else {
            CoopMantis::SetTargetPoint(pCVar7,0,(void *)0x0);
            pCVar8 = pCVar7->mCoopMantis;
            if (pCVar8 != (CoopMantis *)0x0) {
              iVar6 = 1;
              goto LAB_001276fa;
            }
          }
        }
      }
    }
    else {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_58 + 0xc),pUVar16);
      if (pCVar7->mCoopMantis != (CoopMantis *)0x0) {
        unaff_d8._0_4_ = (Player *)auStack_58._12_4_;
        pUVar16 = Enemy::GetTransform((Enemy *)pCVar7->mCoopMantis,(void *)0x0);
        if (pUVar16 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_58,pUVar16);
          if ((float)auStack_58._0_4_ <= (float)auStack_58._12_4_) {
            CoopMantis::SetTargetPoint(pCVar7,5,(void *)0x0);
            pCVar8 = pCVar7->mCoopMantis;
            if (pCVar8 != (CoopMantis *)0x0) {
              iVar6 = 2;
              goto LAB_001276fa;
            }
          }
          else {
            CoopMantis::SetTargetPoint(pCVar7,4,(void *)0x0);
            pCVar8 = pCVar7->mCoopMantis;
            if (pCVar8 != (CoopMantis *)0x0) {
              iVar6 = 3;
LAB_001276fa:
              CoopMantis::SetTargetPoint(pCVar8,iVar6,(void *)0x0);
              return (bool)extraout_r0;
            }
          }
        }
      }
    }
  }
  pCVar8 = (CoopMantis *)func_0x00e899f0();
  pAStack_5c = (AStarPathFinding *)(DecideCoopStartPoint + 1);
  auStack_84._24_8_ = unaff_d8;
  pCStack_64 = pCVar7;
  ppiStack_60 = &piStack_1c;
  iVar6 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  if (iVar6 < 0x32) {
    if (pCVar8->enemyTransform != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_84 + 0xc),pCVar8->enemyTransform);
      if ((pCVar8->mCoopMantis != (CoopMantis *)0x0) &&
         (pUVar16 = Enemy::GetTransform((Enemy *)pCVar8->mCoopMantis,(void *)0x0),
         pUVar16 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_84,pUVar16);
        if ((float)auStack_84._0_4_ <= (float)auStack_84._12_4_) {
          CoopMantis::SetTargetPoint(pCVar8,1,(void *)0x0);
          pCVar7 = pCVar8->mCoopMantis;
          if (pCVar7 != (CoopMantis *)0x0) {
            iVar6 = 0;
            goto LAB_00127862;
          }
        }
        else {
          CoopMantis::SetTargetPoint(pCVar8,0,(void *)0x0);
          pCVar7 = pCVar8->mCoopMantis;
          if (pCVar7 != (CoopMantis *)0x0) {
            iVar6 = 1;
LAB_00127862:
            CoopMantis::SetTargetPoint(pCVar7,iVar6,(void *)0x0);
            return (bool)extraout_r0_00;
          }
        }
      }
    }
  }
  else {
    iVar6 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    pUVar16 = pCVar8->enemyTransform;
    if (pUVar16 != (UnityEngine_Transform *)0x0) {
      if (iVar6 < 0x32) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_9c + 0xc),pUVar16);
        if ((pCVar8->mCoopMantis != (CoopMantis *)0x0) &&
           (pUVar16 = Enemy::GetTransform((Enemy *)pCVar8->mCoopMantis,(void *)0x0),
           pUVar16 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_9c,pUVar16);
          if ((float)auStack_9c._0_4_ <= (float)auStack_9c._12_4_) {
            CoopMantis::SetTargetPoint(pCVar8,5,(void *)0x0);
            pCVar7 = pCVar8->mCoopMantis;
            if (pCVar7 != (CoopMantis *)0x0) {
              iVar6 = 2;
              goto LAB_00127862;
            }
          }
          else {
            CoopMantis::SetTargetPoint(pCVar8,4,(void *)0x0);
            pCVar7 = pCVar8->mCoopMantis;
            if (pCVar7 != (CoopMantis *)0x0) {
              iVar6 = 3;
              goto LAB_00127862;
            }
          }
        }
      }
      else {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_b4 + 0xc),pUVar16);
        if ((pCVar8->mCoopMantis != (CoopMantis *)0x0) &&
           (pUVar16 = Enemy::GetTransform((Enemy *)pCVar8->mCoopMantis,(void *)0x0),
           pUVar16 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_b4,pUVar16);
          if ((float)auStack_b4._0_4_ <= (float)auStack_b4._12_4_) {
            CoopMantis::SetTargetPoint(pCVar8,3,(void *)0x0);
            pCVar7 = pCVar8->mCoopMantis;
            if (pCVar7 != (CoopMantis *)0x0) {
              iVar6 = 4;
              goto LAB_00127862;
            }
          }
          else {
            CoopMantis::SetTargetPoint(pCVar8,2,(void *)0x0);
            pCVar7 = pCVar8->mCoopMantis;
            if (pCVar7 != (CoopMantis *)0x0) {
              iVar6 = 5;
              goto LAB_00127862;
            }
          }
        }
      }
    }
  }
  pCVar7 = (CoopMantis *)func_0x00e899f0();
  pcStack_b8 = DecideCoopAttack + 1;
  pEVar18 = (EnemyBoss *)0x141d208;
  pppiStack_bc = &ppiStack_60;
  if (cRam0141d208 == '\0') {
    uVar9 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar9;
    cRam0141d208 = '\x01';
  }
  __this_00 = (EnemyBoss *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  pEVar10 = (EnemyBoss *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  if (pCVar7->mCurrentPoint < 2) {
    CoopMantis::SetCoopAttackTargetPoint(pCVar7,(int)__this_00 < 0x32,(void *)0x0);
    if (pCVar7->mCoopMantis != (CoopMantis *)0x0) {
      CoopMantis::SetCoopAttackTargetPoint(pCVar7->mCoopMantis,(int)__this_00 < 0x32,(void *)0x0);
      __this_00 = (EnemyBoss *)PTR_DAT_0127d6c8;
      iVar6 = *(int *)PTR_DAT_0127d6c8;
      if ((int)pEVar10 < (int)pCVar7[1].animation) {
        if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)__this_00;
        }
        pEVar10 = *(EnemyBoss **)(*(int *)(iVar6 + 0x50) + 0x10);
        func_0x00e97d5c(&pvStack_dc,0xd,pCVar7);
        (*pUStack_d8->klass)(pvStack_dc,pEVar10);
        Mantis::LaserFireStart((Mantis *)pCVar7,method_00);
        if (pCVar7->mCoopMantis != (CoopMantis *)0x0) {
          pEVar10 = *(EnemyBoss **)(*(int *)(*(int *)__this_00 + 0x50) + 0x10);
          func_0x00e97d5c(&pvStack_dc,0xd);
          (*pUStack_d8->klass)(pvStack_dc,pEVar10);
          pCVar8 = pCVar7->mCoopMantis;
          pvVar17 = extraout_r1;
          if (pCVar8 != (CoopMantis *)0x0) {
LAB_00127a62:
            Mantis::LaserFireStart((Mantis *)pCVar8,pvVar17);
            state = 0x49;
            goto LAB_00127b2c;
          }
        }
      }
      else {
        if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)__this_00;
        }
        pEVar10 = *(EnemyBoss **)(*(int *)(iVar6 + 0x50) + 0x14);
        func_0x00e97d5c(&pvStack_dc,0xd,pCVar7);
        (*pUStack_d8->klass)(pvStack_dc,pEVar10);
        Mantis::StartFlyShot((Mantis *)pCVar7,method_02);
        if (pCVar7->mCoopMantis != (CoopMantis *)0x0) {
          pEVar10 = *(EnemyBoss **)(*(int *)(*(int *)__this_00 + 0x50) + 0x14);
          func_0x00e97d5c(&pvStack_dc,0xd);
          (*pUStack_d8->klass)(pvStack_dc,pEVar10);
          pCVar8 = pCVar7->mCoopMantis;
          pvVar17 = extraout_r1_01;
          if (pCVar8 == (CoopMantis *)0x0) {
            uVar26 = func_0x00e899f0();
            goto LAB_00127ac8;
          }
LAB_00127b24:
          Mantis::StartFlyShot((Mantis *)pCVar8,pvVar17);
          state = 0x4a;
LAB_00127b2c:
          pEVar18 = (EnemyBoss *)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (__this_01 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_01 != (GameMode *)0x0))
          {
            bVar3 = GameMode::IsMultiPlayer(__this_01,(void *)0x0);
            if (!bVar3) {
              return bVar3;
            }
            sVar5 = Enemy::get_EnemyID((Enemy *)pCVar7,(void *)0x0);
            pEVar10 = (EnemyBoss *)(int)sVar5;
            if (pCVar7->enemyTransform != (UnityEngine_Transform *)0x0) {
              UVar1 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStack_f4 + 0xc),pCVar7->enemyTransform)
              ;
              puVar2 = PTR_DAT_0127cac0;
              __this_00 = (EnemyBoss *)
                          func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
              UVar1.y = (float)extraout_s1;
              UVar1.x = (float)extraout_s0;
              UVar1.z = extraout_s2;
              EnemyStateRequest::_ctor
                        ((EnemyStateRequest *)__this_00,sVar5,state,UVar1,auStack_f4[0xc],pvStack_e4
                        );
              if (((*(byte *)(*(int *)pEVar18 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pEVar18 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 != (GameApp *)0x0) &&
                 (pNVar12 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                 pNVar12 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar12,__this_00,(void *)0x0);
                if (pCVar7->mCoopMantis != (CoopMantis *)0x0) {
                  sVar5 = Enemy::get_EnemyID((Enemy *)pCVar7->mCoopMantis,(void *)0x0);
                  __this_00 = (EnemyBoss *)(int)sVar5;
                  if ((pCVar7->mCoopMantis != (CoopMantis *)0x0) &&
                     (pUVar16 = Enemy::GetTransform((Enemy *)pCVar7->mCoopMantis,(void *)0x0),
                     pUVar16 != (UnityEngine_Transform *)0x0)) {
                    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_f4,pUVar16)
                    ;
                    if (pCVar7->mCoopMantis != (CoopMantis *)0x0) {
                      pEVar10 = (EnemyBoss *)
                                CoopMantis::get_CoopTargetPoint(pCVar7->mCoopMantis,(void *)0x0);
                      pEVar18 = (EnemyBoss *)func_0x00e919f4(*(undefined4 *)puVar2);
                      pos.y = (float)extraout_s1_00;
                      pos.x = (float)extraout_s0_00;
                      pos.z = extraout_s2_00;
                      EnemyStateRequest::_ctor
                                ((EnemyStateRequest *)pEVar18,sVar5,state,pos,auStack_f4[0],
                                 (void *)auStack_f4._4_4_);
                      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar11 != (GameApp *)0x0) &&
                         (pNVar12 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                         pNVar12 != (NetworkManager *)0x0)) {
                        NetworkManager::SendRequest(pNVar12,pEVar18,(void *)0x0);
                        return (bool)extraout_r0_01;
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
    if ((int)pEVar10 < (int)pCVar7[1].rigidbody) {
      CoopMantis::InitCoopDiveCount(pCVar7,(void *)0x0);
      if (pCVar7->mCoopMantis != (CoopMantis *)0x0) {
        state = 0;
        CoopMantis::InitCoopDiveCount(pCVar7->mCoopMantis,(void *)0x0);
        goto LAB_00127b2c;
      }
      goto LAB_00127c76;
    }
    CoopMantis::SetCoopAttackTargetPoint(pCVar7,(int)__this_00 < 0x32,(void *)0x0);
    if (pCVar7->mCoopMantis == (CoopMantis *)0x0) goto LAB_00127c76;
    CoopMantis::SetCoopAttackTargetPoint(pCVar7->mCoopMantis,(int)__this_00 < 0x32,(void *)0x0);
    __this_00 = (EnemyBoss *)PTR_DAT_0127d6c8;
    iVar6 = *(int *)PTR_DAT_0127d6c8;
    uVar26 = (ulonglong)CONCAT24(*(ushort *)(iVar6 + 0xac),iVar6) & 0x100ffffffff;
    if ((int)pCVar7[1].aimedTransform <= (int)pEVar10) {
LAB_00127ac8:
      pvVar17 = (void *)uVar26;
      if (((uVar26 & 0xffff00000000) != 0) && (*(int *)((int)pvVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar17 = __this_00->klass;
      }
      pEVar10 = *(EnemyBoss **)(*(int *)((int)pvVar17 + 0x50) + 0x14);
      func_0x00e97d5c(&pvStack_dc,0xd,pCVar7);
      (*pUStack_d8->klass)(pvStack_dc,pEVar10);
      Mantis::StartFlyShot((Mantis *)pCVar7,method_03);
      if (pCVar7->mCoopMantis != (CoopMantis *)0x0) {
        pEVar10 = *(EnemyBoss **)(*(int *)((int)__this_00->klass + 0x50) + 0x14);
        func_0x00e97d5c(&pvStack_dc,0xd);
        (*pUStack_d8->klass)(pvStack_dc,pEVar10);
        pCVar8 = pCVar7->mCoopMantis;
        pvVar17 = extraout_r1_02;
        if (pCVar8 != (CoopMantis *)0x0) goto LAB_00127b24;
      }
      goto LAB_00127c76;
    }
    if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)__this_00;
    }
    pEVar10 = *(EnemyBoss **)(*(int *)(iVar6 + 0x50) + 0x10);
    func_0x00e97d5c(&pvStack_dc,0xd,pCVar7);
    (*pUStack_d8->klass)(pvStack_dc,pEVar10);
    Mantis::LaserFireStart((Mantis *)pCVar7,method_01);
    if (pCVar7->mCoopMantis == (CoopMantis *)0x0) goto LAB_00127c76;
    pEVar10 = *(EnemyBoss **)(*(int *)(*(int *)__this_00 + 0x50) + 0x10);
    func_0x00e97d5c(&pvStack_dc,0xd);
    (*pUStack_d8->klass)(pvStack_dc,pEVar10);
    pCVar8 = pCVar7->mCoopMantis;
    pvVar17 = extraout_r1_00;
    if (pCVar8 != (CoopMantis *)0x0) goto LAB_00127a62;
  }
  pEVar13 = (EnemyBoss *)func_0x00e899f0();
  uStackY_10c = (EnemyBoss *)0x127c7f;
  ppEVar20 = &pEStackY_11c;
  pEVar19 = (EnemyBoss *)0x141d254;
  pEStackY_11c = pEVar18;
  pEStackY_118 = pEVar10;
  pEStackY_114 = __this_00;
  pEStackY_110 = (EnemyBoss *)&pppiStack_bc;
  if (cRam0141d254 == '\0') {
    uVar9 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar9;
    uVar9 = func_0x00e8f1d0(0x23e);
    *(undefined4 *)PTR_DAT_0127dd00 = uVar9;
    cRam0141d254 = '\x01';
  }
  pEVar13->canShot = true;
  if (pEVar13[1].monitor != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SetActiveRecursively(pEVar13[1].monitor,true,(void *)0x0);
    EnemyBoss::PlaySound(pEVar13,*(System_String **)PTR_DAT_0127dd00,method_04);
    __this_00 = (EnemyBoss *)PTR_DAT_0127c980;
    pEVar19 = (EnemyBoss *)pEVar13->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pEVar19 != (EnemyBoss *)0x0) &&
       (pUVar14 = UnityEngine.Animation::get_Item
                            ((UnityEngine_Animation *)pEVar19,
                             *(System_String **)(*(int *)(*(int *)__this_00 + 0x50) + 0xf4),
                             (void *)0x0), pUVar14 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_time(pUVar14,value,(void *)0x0);
      if ((pEVar13->animation != (UnityEngine_Animation *)0x0) &&
         (pUVar14 = UnityEngine.Animation::get_Item
                              (pEVar13->animation,
                               *(System_String **)(*(int *)(*(int *)__this_00 + 0x50) + 0x10c),
                               (void *)0x0), pUVar14 != (UnityEngine_AnimationState *)0x0)) {
        ppEVar20 = (EnemyBoss **)(auStack_f4 + -0x14);
        pEVar18 = pEStackY_11c;
        pEVar10 = pEStackY_118;
        __this_00 = pEStackY_114;
        pEVar13 = pEStackY_110;
        pEVar19 = uStackY_10c;
        goto code_r0x004f056c;
      }
    }
  }
  iVar6 = func_0x00e899f0();
  pEStackY_120 = (EnemyBoss *)0x127d53;
  pEStackY_12c = pEVar13;
  pEStackY_128 = pEVar19;
  pEStackY_124 = (EnemyBoss *)&pEStackY_110;
  if (cRam0141d240 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar15 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar15;
    cRam0141d240 = '\x01';
  }
  *(undefined1 *)(iVar6 + 0x22c) = 1;
  __this_03 = *(UnityEngine_Animation **)(iVar6 + 0x10);
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((__this_03 != (UnityEngine_Animation *)0x0) &&
     (pUVar14 = UnityEngine.Animation::get_Item
                          (__this_03,
                           *(System_String **)(*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xf0),
                           (void *)0x0), pUVar14 != (UnityEngine_AnimationState *)0x0)) {
    pEVar18 = pEStackY_12c;
    pEVar10 = pEStackY_128;
    pEVar13 = pEStackY_124;
    pEVar19 = pEStackY_120;
code_r0x004f056c:
    ppEVar20[-1] = pEVar19;
    ppEVar20[-2] = pEVar13;
    ppEVar20[-3] = __this_00;
    ppEVar20[-4] = pEVar10;
    ppEVar20[-5] = pEVar18;
    if (pcRam01423e20 == (code *)0x0) {
      pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)")
      ;
    }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*pcRam01423e20)(pUVar14,0);
    return (bool)uVar4;
  }
  __this_02 = (MainMantis *)func_0x00e899f0();
  uStackY_130 = 0x127de1;
  uStackY_138 = 0x141d240;
  pUStackY_13c = __this_03;
  ppEStackY_134 = &pEStackY_124;
  if (cRam0141d20c == '\0') {
    uVar9 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar9;
    cRam0141d20c = '\x01';
  }
  CoopMantis::ChangeStateAfterHit((CoopMantis *)__this_02,(void *)0x0);
  pvVar17 = (void *)__this_02->maxHp;
  uVar23 = FixedToFP(CONCAT44(pvVar17,pvVar17),0,0,0,0x20);
  uVar25 = FixedToFP(CONCAT44(extraout_s1_01,__this_02->hitTimesForCure),0,0,0,0x20);
  iVar6 = (int)pvVar17 - __this_02->hp;
  uVar24 = FloatVectorMult(uVar23,CONCAT44(extraout_s3,__this_02->hpPercentagePerHit),2,0x20);
  uVar23 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
  fVar21 = (float)uVar23;
  uVar9 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uVar23 = FloatVectorMult(uVar24,uVar25,2,0x20);
  if (fVar21 <= (float)uVar23) {
    uVar23 = FixedToFP(CONCAT44((int)((ulonglong)uVar23 >> 0x20),__this_02->hitTimesForCoop),0,0,0,
                       0x20);
    uVar23 = FloatVectorMult(uVar24,uVar23,2,0x20);
    uVar22 = (undefined4)((ulonglong)uVar23 >> 0x20);
    if ((float)uVar23 < fVar21) {
      DecideCoopJoinPoint(__this_02,pvVar17);
      CoopMantis::set_NeedChangeToCoop((CoopMantis *)__this_02,true,(void *)0x0);
      CoopMantis::set_CanDive((CoopMantis *)__this_02,false,(void *)0x0);
      CoopMantis::InitCoopAttackCount((CoopMantis *)__this_02,(void *)0x0);
      iVar6 = 0;
      if (__this_02->mCoopMantis == (CoopMantis *)0x0) goto LAB_00127f12;
      CoopMantis::set_NeedChangeToCoop(__this_02->mCoopMantis,true,(void *)0x0);
      if (__this_02->mCoopMantis != (CoopMantis *)0x0) {
        CoopMantis::set_CanDive(__this_02->mCoopMantis,false,(void *)0x0);
        pCVar7 = __this_02->mCoopMantis;
        if (pCVar7 != (CoopMantis *)0x0) {
          pCVar7-><CoopAttackCount>k__BackingField = pCVar7->mMaxCoopAttackTimes;
          return SUB41(pCVar7,0);
        }
      }
      iVar6 = func_0x00e899f0();
      fVar21 = extraout_s0_01;
      uVar9 = extraout_s1_02;
      uVar22 = extraout_s3_00;
    }
    puVar2 = PTR_DAT_0127d674;
    uVar23 = FixedToFP(CONCAT44(uVar22,__this_02->hitTimesForAssist),0,0,0,0x20);
    uVar23 = FloatVectorMult(uVar24,uVar23,2,0x20);
    if (((float)uVar23 < fVar21) && (pCVar7 = __this_02->mCoopMantis, pCVar7 != (CoopMantis *)0x0))
    {
      if (((*(byte *)(*(int *)PTR_DAT_0127d674 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127d674 + 0x60) == 0)) {
        func_0x00e97f1c(fVar21,uVar9,(float)uVar23,(int)((ulonglong)uVar23 >> 0x20));
      }
      uVar9 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
      func_0x00e97d5c(&uStackY_144,0xd,pCVar7);
      iVar6 = (*(code *)*puStackY_140)(uStackY_144,uVar9);
    }
  }
LAB_00127f12:
  return SUB41(iVar6,0);
}



// void MainMantis__DecideCoopJoinPoint (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x123624

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::DecideCoopJoinPoint(MainMantis *__this,void *method)

{
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  bool bVar3;
  short sVar4;
  int iVar5;
  CoopMantis *pCVar6;
  undefined4 uVar7;
  EnemyBoss *__this_00;
  EnemyBoss *pEVar8;
  CoopMantis *pCVar9;
  GameApp *pGVar10;
  GameMode *__this_01;
  NetworkManager *pNVar11;
  EnemyBoss *pEVar12;
  UnityEngine_AnimationState *pUVar13;
  int iVar14;
  MainMantis *__this_02;
  UnityEngine_Transform *pUVar15;
  void *method_00;
  void *extraout_r1;
  void *method_01;
  void *extraout_r1_00;
  void *method_02;
  void *extraout_r1_01;
  void *method_03;
  void *extraout_r1_02;
  void *pvVar16;
  void *method_04;
  EnemyBoss *pEVar17;
  UnityEngine_Animation *__this_03;
  EnemyBoss *pEVar18;
  byte state;
  EnemyBoss **ppEVar19;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float value;
  float fVar20;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 uVar21;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  ulonglong uVar25;
  undefined4 uStackY_130;
  undefined4 *puStackY_12c;
  UnityEngine_Animation *pUStackY_128;
  undefined4 uStackY_124;
  EnemyBoss **ppEStackY_120;
  undefined4 uStackY_11c;
  EnemyBoss *pEStackY_118;
  EnemyBoss *pEStackY_114;
  EnemyBoss *pEStackY_110;
  EnemyBoss *pEStackY_10c;
  EnemyBoss *pEStackY_108;
  EnemyBoss *pEStackY_104;
  EnemyBoss *pEStackY_100;
  EnemyBoss *pEStackY_fc;
  undefined4 uStackY_f8;
  undefined1 auStack_e0 [16];
  void *pvStack_d0;
  void *pvStack_c8;
  UnityEngine_Collider *pUStack_c4;
  undefined1 **ppuStack_a8;
  code *pcStack_a4;
  undefined1 auStack_a0 [24];
  undefined1 auStack_88 [24];
  undefined1 auStack_70 [32];
  MainMantis *pMStack_50;
  undefined1 *puStack_4c;
  AStarPathFinding *pAStack_48;
  undefined1 auStack_44 [24];
  UnityEngine_Transform UStack_2c;
  
  iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  pUVar15 = __this->enemyTransform;
  if (pUVar15 != (UnityEngine_Transform *)0x0) {
    if (iVar5 < 0x32) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)&UStack_2c.m_UnityRuntimeReferenceData.cachedPtr,pUVar15);
      if (__this->mCoopMantis != (CoopMantis *)0x0) {
        unaff_d8._0_4_ = UStack_2c.m_UnityRuntimeReferenceData.cachedPtr;
        pUVar15 = Enemy::GetTransform((Enemy *)__this->mCoopMantis,(void *)0x0);
        if (pUVar15 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position(&UStack_2c,pUVar15);
          if ((float)UStack_2c.klass <= (float)UStack_2c.m_UnityRuntimeReferenceData.cachedPtr) {
            CoopMantis::SetTargetPoint((CoopMantis *)__this,1,(void *)0x0);
            pCVar6 = __this->mCoopMantis;
            if (pCVar6 != (CoopMantis *)0x0) {
              iVar5 = 0;
              goto LAB_001276fa;
            }
          }
          else {
            CoopMantis::SetTargetPoint((CoopMantis *)__this,0,(void *)0x0);
            pCVar6 = __this->mCoopMantis;
            if (pCVar6 != (CoopMantis *)0x0) {
              iVar5 = 1;
              goto LAB_001276fa;
            }
          }
        }
      }
    }
    else {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_44 + 0xc),pUVar15);
      if (__this->mCoopMantis != (CoopMantis *)0x0) {
        unaff_d8._0_4_ = (Player *)auStack_44._12_4_;
        pUVar15 = Enemy::GetTransform((Enemy *)__this->mCoopMantis,(void *)0x0);
        if (pUVar15 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_44,pUVar15);
          if ((float)auStack_44._0_4_ <= (float)auStack_44._12_4_) {
            CoopMantis::SetTargetPoint((CoopMantis *)__this,5,(void *)0x0);
            pCVar6 = __this->mCoopMantis;
            if (pCVar6 != (CoopMantis *)0x0) {
              iVar5 = 2;
              goto LAB_001276fa;
            }
          }
          else {
            CoopMantis::SetTargetPoint((CoopMantis *)__this,4,(void *)0x0);
            pCVar6 = __this->mCoopMantis;
            if (pCVar6 != (CoopMantis *)0x0) {
              iVar5 = 3;
LAB_001276fa:
              CoopMantis::SetTargetPoint(pCVar6,iVar5,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  pCVar6 = (CoopMantis *)func_0x00e899f0();
  pAStack_48 = (AStarPathFinding *)(DecideCoopStartPoint + 1);
  auStack_70._24_8_ = unaff_d8;
  pMStack_50 = __this;
  puStack_4c = auStack_44 + 0x3c;
  iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  if (iVar5 < 0x32) {
    if (pCVar6->enemyTransform != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_70 + 0xc),pCVar6->enemyTransform);
      if ((pCVar6->mCoopMantis != (CoopMantis *)0x0) &&
         (pUVar15 = Enemy::GetTransform((Enemy *)pCVar6->mCoopMantis,(void *)0x0),
         pUVar15 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_70,pUVar15);
        if ((float)auStack_70._0_4_ <= (float)auStack_70._12_4_) {
          CoopMantis::SetTargetPoint(pCVar6,1,(void *)0x0);
          pCVar6 = pCVar6->mCoopMantis;
          if (pCVar6 != (CoopMantis *)0x0) {
            iVar5 = 0;
            goto LAB_00127862;
          }
        }
        else {
          CoopMantis::SetTargetPoint(pCVar6,0,(void *)0x0);
          pCVar6 = pCVar6->mCoopMantis;
          if (pCVar6 != (CoopMantis *)0x0) {
            iVar5 = 1;
LAB_00127862:
            CoopMantis::SetTargetPoint(pCVar6,iVar5,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  else {
    iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    pUVar15 = pCVar6->enemyTransform;
    if (pUVar15 != (UnityEngine_Transform *)0x0) {
      if (iVar5 < 0x32) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_88 + 0xc),pUVar15);
        if ((pCVar6->mCoopMantis != (CoopMantis *)0x0) &&
           (pUVar15 = Enemy::GetTransform((Enemy *)pCVar6->mCoopMantis,(void *)0x0),
           pUVar15 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_88,pUVar15);
          if ((float)auStack_88._0_4_ <= (float)auStack_88._12_4_) {
            CoopMantis::SetTargetPoint(pCVar6,5,(void *)0x0);
            pCVar6 = pCVar6->mCoopMantis;
            if (pCVar6 != (CoopMantis *)0x0) {
              iVar5 = 2;
              goto LAB_00127862;
            }
          }
          else {
            CoopMantis::SetTargetPoint(pCVar6,4,(void *)0x0);
            pCVar6 = pCVar6->mCoopMantis;
            if (pCVar6 != (CoopMantis *)0x0) {
              iVar5 = 3;
              goto LAB_00127862;
            }
          }
        }
      }
      else {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_a0 + 0xc),pUVar15);
        if ((pCVar6->mCoopMantis != (CoopMantis *)0x0) &&
           (pUVar15 = Enemy::GetTransform((Enemy *)pCVar6->mCoopMantis,(void *)0x0),
           pUVar15 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_a0,pUVar15);
          if ((float)auStack_a0._0_4_ <= (float)auStack_a0._12_4_) {
            CoopMantis::SetTargetPoint(pCVar6,3,(void *)0x0);
            pCVar6 = pCVar6->mCoopMantis;
            if (pCVar6 != (CoopMantis *)0x0) {
              iVar5 = 4;
              goto LAB_00127862;
            }
          }
          else {
            CoopMantis::SetTargetPoint(pCVar6,2,(void *)0x0);
            pCVar6 = pCVar6->mCoopMantis;
            if (pCVar6 != (CoopMantis *)0x0) {
              iVar5 = 5;
              goto LAB_00127862;
            }
          }
        }
      }
    }
  }
  pCVar6 = (CoopMantis *)func_0x00e899f0();
  pcStack_a4 = DecideCoopAttack + 1;
  pEVar17 = (EnemyBoss *)0x141d208;
  ppuStack_a8 = &puStack_4c;
  if (cRam0141d208 == '\0') {
    uVar7 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar7;
    cRam0141d208 = '\x01';
  }
  __this_00 = (EnemyBoss *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  pEVar8 = (EnemyBoss *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  if (pCVar6->mCurrentPoint < 2) {
    CoopMantis::SetCoopAttackTargetPoint(pCVar6,(int)__this_00 < 0x32,(void *)0x0);
    if (pCVar6->mCoopMantis != (CoopMantis *)0x0) {
      CoopMantis::SetCoopAttackTargetPoint(pCVar6->mCoopMantis,(int)__this_00 < 0x32,(void *)0x0);
      __this_00 = (EnemyBoss *)PTR_DAT_0127d6c8;
      iVar5 = *(int *)PTR_DAT_0127d6c8;
      if ((int)pEVar8 < (int)pCVar6[1].animation) {
        if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)__this_00;
        }
        pEVar8 = *(EnemyBoss **)(*(int *)(iVar5 + 0x50) + 0x10);
        func_0x00e97d5c(&pvStack_c8,0xd,pCVar6);
        (*pUStack_c4->klass)(pvStack_c8,pEVar8);
        Mantis::LaserFireStart((Mantis *)pCVar6,method_00);
        if (pCVar6->mCoopMantis != (CoopMantis *)0x0) {
          pEVar8 = *(EnemyBoss **)(*(int *)(*(int *)__this_00 + 0x50) + 0x10);
          func_0x00e97d5c(&pvStack_c8,0xd);
          (*pUStack_c4->klass)(pvStack_c8,pEVar8);
          pCVar9 = pCVar6->mCoopMantis;
          pvVar16 = extraout_r1;
          if (pCVar9 != (CoopMantis *)0x0) {
LAB_00127a62:
            Mantis::LaserFireStart((Mantis *)pCVar9,pvVar16);
            state = 0x49;
            goto LAB_00127b2c;
          }
        }
      }
      else {
        if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)__this_00;
        }
        pEVar8 = *(EnemyBoss **)(*(int *)(iVar5 + 0x50) + 0x14);
        func_0x00e97d5c(&pvStack_c8,0xd,pCVar6);
        (*pUStack_c4->klass)(pvStack_c8,pEVar8);
        Mantis::StartFlyShot((Mantis *)pCVar6,method_02);
        if (pCVar6->mCoopMantis != (CoopMantis *)0x0) {
          pEVar8 = *(EnemyBoss **)(*(int *)(*(int *)__this_00 + 0x50) + 0x14);
          func_0x00e97d5c(&pvStack_c8,0xd);
          (*pUStack_c4->klass)(pvStack_c8,pEVar8);
          pCVar9 = pCVar6->mCoopMantis;
          pvVar16 = extraout_r1_01;
          if (pCVar9 == (CoopMantis *)0x0) {
            uVar25 = func_0x00e899f0();
            goto LAB_00127ac8;
          }
LAB_00127b24:
          Mantis::StartFlyShot((Mantis *)pCVar9,pvVar16);
          state = 0x4a;
LAB_00127b2c:
          pEVar17 = (EnemyBoss *)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar10 != (GameApp *)0x0) &&
             (__this_01 = GameApp::GetGameMode(pGVar10,(void *)0x0), __this_01 != (GameMode *)0x0))
          {
            bVar3 = GameMode::IsMultiPlayer(__this_01,(void *)0x0);
            if (!bVar3) {
              return;
            }
            sVar4 = Enemy::get_EnemyID((Enemy *)pCVar6,(void *)0x0);
            pEVar8 = (EnemyBoss *)(int)sVar4;
            if (pCVar6->enemyTransform != (UnityEngine_Transform *)0x0) {
              UVar1 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStack_e0 + 0xc),pCVar6->enemyTransform)
              ;
              puVar2 = PTR_DAT_0127cac0;
              __this_00 = (EnemyBoss *)
                          func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
              UVar1.y = (float)extraout_s1;
              UVar1.x = (float)extraout_s0;
              UVar1.z = extraout_s2;
              EnemyStateRequest::_ctor
                        ((EnemyStateRequest *)__this_00,sVar4,state,UVar1,auStack_e0[0xc],pvStack_d0
                        );
              if (((*(byte *)(*(int *)pEVar17 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pEVar17 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar10 != (GameApp *)0x0) &&
                 (pNVar11 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
                 pNVar11 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar11,__this_00,(void *)0x0);
                if (pCVar6->mCoopMantis != (CoopMantis *)0x0) {
                  sVar4 = Enemy::get_EnemyID((Enemy *)pCVar6->mCoopMantis,(void *)0x0);
                  __this_00 = (EnemyBoss *)(int)sVar4;
                  if ((pCVar6->mCoopMantis != (CoopMantis *)0x0) &&
                     (pUVar15 = Enemy::GetTransform((Enemy *)pCVar6->mCoopMantis,(void *)0x0),
                     pUVar15 != (UnityEngine_Transform *)0x0)) {
                    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_e0,pUVar15)
                    ;
                    if (pCVar6->mCoopMantis != (CoopMantis *)0x0) {
                      pEVar8 = (EnemyBoss *)
                               CoopMantis::get_CoopTargetPoint(pCVar6->mCoopMantis,(void *)0x0);
                      pEVar17 = (EnemyBoss *)func_0x00e919f4(*(undefined4 *)puVar2);
                      pos.y = (float)extraout_s1_00;
                      pos.x = (float)extraout_s0_00;
                      pos.z = extraout_s2_00;
                      EnemyStateRequest::_ctor
                                ((EnemyStateRequest *)pEVar17,sVar4,state,pos,auStack_e0[0],
                                 (void *)auStack_e0._4_4_);
                      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar10 != (GameApp *)0x0) &&
                         (pNVar11 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
                         pNVar11 != (NetworkManager *)0x0)) {
                        NetworkManager::SendRequest(pNVar11,pEVar17,(void *)0x0);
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
    if ((int)pEVar8 < (int)pCVar6[1].rigidbody) {
      CoopMantis::InitCoopDiveCount(pCVar6,(void *)0x0);
      if (pCVar6->mCoopMantis != (CoopMantis *)0x0) {
        state = 0;
        CoopMantis::InitCoopDiveCount(pCVar6->mCoopMantis,(void *)0x0);
        goto LAB_00127b2c;
      }
      goto LAB_00127c76;
    }
    CoopMantis::SetCoopAttackTargetPoint(pCVar6,(int)__this_00 < 0x32,(void *)0x0);
    if (pCVar6->mCoopMantis == (CoopMantis *)0x0) goto LAB_00127c76;
    CoopMantis::SetCoopAttackTargetPoint(pCVar6->mCoopMantis,(int)__this_00 < 0x32,(void *)0x0);
    __this_00 = (EnemyBoss *)PTR_DAT_0127d6c8;
    iVar5 = *(int *)PTR_DAT_0127d6c8;
    uVar25 = (ulonglong)CONCAT24(*(ushort *)(iVar5 + 0xac),iVar5) & 0x100ffffffff;
    if ((int)pCVar6[1].aimedTransform <= (int)pEVar8) {
LAB_00127ac8:
      pvVar16 = (void *)uVar25;
      if (((uVar25 & 0xffff00000000) != 0) && (*(int *)((int)pvVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar16 = __this_00->klass;
      }
      pEVar8 = *(EnemyBoss **)(*(int *)((int)pvVar16 + 0x50) + 0x14);
      func_0x00e97d5c(&pvStack_c8,0xd,pCVar6);
      (*pUStack_c4->klass)(pvStack_c8,pEVar8);
      Mantis::StartFlyShot((Mantis *)pCVar6,method_03);
      if (pCVar6->mCoopMantis != (CoopMantis *)0x0) {
        pEVar8 = *(EnemyBoss **)(*(int *)((int)__this_00->klass + 0x50) + 0x14);
        func_0x00e97d5c(&pvStack_c8,0xd);
        (*pUStack_c4->klass)(pvStack_c8,pEVar8);
        pCVar9 = pCVar6->mCoopMantis;
        pvVar16 = extraout_r1_02;
        if (pCVar9 != (CoopMantis *)0x0) goto LAB_00127b24;
      }
      goto LAB_00127c76;
    }
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)__this_00;
    }
    pEVar8 = *(EnemyBoss **)(*(int *)(iVar5 + 0x50) + 0x10);
    func_0x00e97d5c(&pvStack_c8,0xd,pCVar6);
    (*pUStack_c4->klass)(pvStack_c8,pEVar8);
    Mantis::LaserFireStart((Mantis *)pCVar6,method_01);
    if (pCVar6->mCoopMantis == (CoopMantis *)0x0) goto LAB_00127c76;
    pEVar8 = *(EnemyBoss **)(*(int *)(*(int *)__this_00 + 0x50) + 0x10);
    func_0x00e97d5c(&pvStack_c8,0xd);
    (*pUStack_c4->klass)(pvStack_c8,pEVar8);
    pCVar9 = pCVar6->mCoopMantis;
    pvVar16 = extraout_r1_00;
    if (pCVar9 != (CoopMantis *)0x0) goto LAB_00127a62;
  }
  pEVar12 = (EnemyBoss *)func_0x00e899f0();
  uStackY_f8 = (EnemyBoss *)0x127c7f;
  ppEVar19 = &pEStackY_108;
  pEVar18 = (EnemyBoss *)0x141d254;
  pEStackY_108 = pEVar17;
  pEStackY_104 = pEVar8;
  pEStackY_100 = __this_00;
  pEStackY_fc = (EnemyBoss *)&ppuStack_a8;
  if (cRam0141d254 == '\0') {
    uVar7 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar7;
    uVar7 = func_0x00e8f1d0(0x23e);
    *(undefined4 *)PTR_DAT_0127dd00 = uVar7;
    cRam0141d254 = '\x01';
  }
  pEVar12->canShot = true;
  if (pEVar12[1].monitor != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SetActiveRecursively(pEVar12[1].monitor,true,(void *)0x0);
    EnemyBoss::PlaySound(pEVar12,*(System_String **)PTR_DAT_0127dd00,method_04);
    __this_00 = (EnemyBoss *)PTR_DAT_0127c980;
    pEVar18 = (EnemyBoss *)pEVar12->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pEVar18 != (EnemyBoss *)0x0) &&
       (pUVar13 = UnityEngine.Animation::get_Item
                            ((UnityEngine_Animation *)pEVar18,
                             *(System_String **)(*(int *)(*(int *)__this_00 + 0x50) + 0xf4),
                             (void *)0x0), pUVar13 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_time(pUVar13,value,(void *)0x0);
      if ((pEVar12->animation != (UnityEngine_Animation *)0x0) &&
         (pUVar13 = UnityEngine.Animation::get_Item
                              (pEVar12->animation,
                               *(System_String **)(*(int *)(*(int *)__this_00 + 0x50) + 0x10c),
                               (void *)0x0), pUVar13 != (UnityEngine_AnimationState *)0x0)) {
        ppEVar19 = (EnemyBoss **)(auStack_e0 + -0x14);
        pEVar17 = pEStackY_108;
        pEVar8 = pEStackY_104;
        __this_00 = pEStackY_100;
        pEVar12 = pEStackY_fc;
        pEVar18 = uStackY_f8;
        goto code_r0x004f056c;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  pEStackY_10c = (EnemyBoss *)0x127d53;
  pEStackY_118 = pEVar12;
  pEStackY_114 = pEVar18;
  pEStackY_110 = (EnemyBoss *)&pEStackY_fc;
  if (cRam0141d240 == '\x01') {
    iVar14 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar14 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar14;
    cRam0141d240 = '\x01';
  }
  *(undefined1 *)(iVar5 + 0x22c) = 1;
  __this_03 = *(UnityEngine_Animation **)(iVar5 + 0x10);
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((__this_03 == (UnityEngine_Animation *)0x0) ||
     (pUVar13 = UnityEngine.Animation::get_Item
                          (__this_03,
                           *(System_String **)(*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xf0),
                           (void *)0x0), pUVar13 == (UnityEngine_AnimationState *)0x0)) {
    __this_02 = (MainMantis *)func_0x00e899f0();
    uStackY_11c = 0x127de1;
    uStackY_124 = 0x141d240;
    pUStackY_128 = __this_03;
    ppEStackY_120 = &pEStackY_110;
    if (cRam0141d20c == '\0') {
      uVar7 = func_0x00e8e7f8(0x18c);
      *(undefined4 *)PTR_DAT_0127d674 = uVar7;
      cRam0141d20c = '\x01';
    }
    CoopMantis::ChangeStateAfterHit((CoopMantis *)__this_02,(void *)0x0);
    pvVar16 = (void *)__this_02->maxHp;
    uVar22 = FixedToFP(CONCAT44(pvVar16,pvVar16),0,0,0,0x20);
    uVar24 = FixedToFP(CONCAT44(extraout_s1_01,__this_02->hitTimesForCure),0,0,0,0x20);
    iVar5 = (int)pvVar16 - __this_02->hp;
    uVar23 = FloatVectorMult(uVar22,CONCAT44(extraout_s3,__this_02->hpPercentagePerHit),2,0x20);
    uVar22 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    fVar20 = (float)uVar22;
    uVar7 = (undefined4)((ulonglong)uVar22 >> 0x20);
    uVar22 = FloatVectorMult(uVar23,uVar24,2,0x20);
    if (fVar20 <= (float)uVar22) {
      uVar22 = FixedToFP(CONCAT44((int)((ulonglong)uVar22 >> 0x20),__this_02->hitTimesForCoop),0,0,0
                         ,0x20);
      uVar22 = FloatVectorMult(uVar23,uVar22,2,0x20);
      uVar21 = (undefined4)((ulonglong)uVar22 >> 0x20);
      if ((float)uVar22 < fVar20) {
        DecideCoopJoinPoint(__this_02,pvVar16);
        CoopMantis::set_NeedChangeToCoop((CoopMantis *)__this_02,true,(void *)0x0);
        CoopMantis::set_CanDive((CoopMantis *)__this_02,false,(void *)0x0);
        CoopMantis::InitCoopAttackCount((CoopMantis *)__this_02,(void *)0x0);
        if (__this_02->mCoopMantis == (CoopMantis *)0x0) {
          return;
        }
        CoopMantis::set_NeedChangeToCoop(__this_02->mCoopMantis,true,(void *)0x0);
        if (__this_02->mCoopMantis != (CoopMantis *)0x0) {
          CoopMantis::set_CanDive(__this_02->mCoopMantis,false,(void *)0x0);
          pCVar6 = __this_02->mCoopMantis;
          if (pCVar6 != (CoopMantis *)0x0) {
            pCVar6-><CoopAttackCount>k__BackingField = pCVar6->mMaxCoopAttackTimes;
            return;
          }
        }
        fVar20 = (float)func_0x00e899f0();
        uVar7 = extraout_s1_02;
        uVar21 = extraout_s3_00;
      }
      puVar2 = PTR_DAT_0127d674;
      uVar22 = FixedToFP(CONCAT44(uVar21,__this_02->hitTimesForAssist),0,0,0,0x20);
      uVar22 = FloatVectorMult(uVar23,uVar22,2,0x20);
      if (((float)uVar22 < fVar20) && (pCVar6 = __this_02->mCoopMantis, pCVar6 != (CoopMantis *)0x0)
         ) {
        if (((*(byte *)(*(int *)PTR_DAT_0127d674 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127d674 + 0x60) == 0)) {
          func_0x00e97f1c(fVar20,uVar7,(float)uVar22,(int)((ulonglong)uVar22 >> 0x20));
        }
        uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
        func_0x00e97d5c(&uStackY_130,0xd,pCVar6);
        (*(code *)*puStackY_12c)(uStackY_130,uVar7);
      }
    }
    return;
  }
  pEVar17 = pEStackY_118;
  pEVar8 = pEStackY_114;
  pEVar12 = pEStackY_110;
  pEVar18 = pEStackY_10c;
code_r0x004f056c:
  ppEVar19[-1] = pEVar18;
  ppEVar19[-2] = pEVar12;
  ppEVar19[-3] = __this_00;
  ppEVar19[-4] = pEVar8;
  ppEVar19[-5] = pEVar17;
  if (pcRam01423e20 == (code *)0x0) {
    pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e20)(pUVar13,0);
  return;
}



// void MainMantis__DecideCoopStartPoint (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x12370c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::DecideCoopStartPoint(MainMantis *__this,void *method)

{
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  bool bVar3;
  short sVar4;
  int iVar5;
  CoopMantis *pCVar6;
  undefined4 uVar7;
  EnemyBoss *__this_00;
  EnemyBoss *pEVar8;
  CoopMantis *pCVar9;
  GameApp *pGVar10;
  GameMode *__this_01;
  NetworkManager *pNVar11;
  EnemyBoss *pEVar12;
  UnityEngine_AnimationState *pUVar13;
  int iVar14;
  MainMantis *__this_02;
  UnityEngine_Transform *pUVar15;
  void *method_00;
  void *extraout_r1;
  void *method_01;
  void *extraout_r1_00;
  void *method_02;
  void *extraout_r1_01;
  void *method_03;
  void *extraout_r1_02;
  void *pvVar16;
  void *method_04;
  EnemyBoss *pEVar17;
  UnityEngine_Animation *__this_03;
  EnemyBoss *pEVar18;
  byte state;
  EnemyBoss **ppEVar19;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float value;
  float fVar20;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 uVar21;
  undefined4 extraout_s3_00;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  ulonglong uVar25;
  undefined4 uStackY_ec;
  undefined4 *puStackY_e8;
  UnityEngine_Animation *pUStackY_e4;
  undefined4 uStackY_e0;
  EnemyBoss **ppEStackY_dc;
  undefined4 uStackY_d8;
  EnemyBoss *pEStackY_d4;
  EnemyBoss *pEStackY_d0;
  EnemyBoss *pEStackY_cc;
  EnemyBoss *pEStackY_c8;
  EnemyBoss *pEStackY_c4;
  EnemyBoss *pEStackY_c0;
  EnemyBoss *pEStackY_bc;
  EnemyBoss *pEStackY_b8;
  undefined4 uStackY_b4;
  undefined1 auStack_9c [16];
  void *pvStack_8c;
  void *pvStack_84;
  UnityEngine_Collider *pUStack_80;
  undefined1 *puStack_64;
  code *pcStack_60;
  undefined1 auStack_5c [24];
  undefined1 auStack_44 [24];
  UnityEngine_Transform UStack_2c;
  
  iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  if (iVar5 < 0x32) {
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)&UStack_2c.m_UnityRuntimeReferenceData.cachedPtr,
                 __this->enemyTransform);
      if ((__this->mCoopMantis != (CoopMantis *)0x0) &&
         (pUVar15 = Enemy::GetTransform((Enemy *)__this->mCoopMantis,(void *)0x0),
         pUVar15 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::get_position(&UStack_2c,pUVar15);
        if ((float)UStack_2c.klass <= (float)UStack_2c.m_UnityRuntimeReferenceData.cachedPtr) {
          CoopMantis::SetTargetPoint((CoopMantis *)__this,1,(void *)0x0);
          pCVar6 = __this->mCoopMantis;
          if (pCVar6 != (CoopMantis *)0x0) {
            iVar5 = 0;
            goto LAB_00127862;
          }
        }
        else {
          CoopMantis::SetTargetPoint((CoopMantis *)__this,0,(void *)0x0);
          pCVar6 = __this->mCoopMantis;
          if (pCVar6 != (CoopMantis *)0x0) {
            iVar5 = 1;
LAB_00127862:
            CoopMantis::SetTargetPoint(pCVar6,iVar5,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  else {
    iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    pUVar15 = __this->enemyTransform;
    if (pUVar15 != (UnityEngine_Transform *)0x0) {
      if (iVar5 < 0x32) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_44 + 0xc),pUVar15);
        if ((__this->mCoopMantis != (CoopMantis *)0x0) &&
           (pUVar15 = Enemy::GetTransform((Enemy *)__this->mCoopMantis,(void *)0x0),
           pUVar15 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_44,pUVar15);
          if ((float)auStack_44._0_4_ <= (float)auStack_44._12_4_) {
            CoopMantis::SetTargetPoint((CoopMantis *)__this,5,(void *)0x0);
            pCVar6 = __this->mCoopMantis;
            if (pCVar6 != (CoopMantis *)0x0) {
              iVar5 = 2;
              goto LAB_00127862;
            }
          }
          else {
            CoopMantis::SetTargetPoint((CoopMantis *)__this,4,(void *)0x0);
            pCVar6 = __this->mCoopMantis;
            if (pCVar6 != (CoopMantis *)0x0) {
              iVar5 = 3;
              goto LAB_00127862;
            }
          }
        }
      }
      else {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_5c + 0xc),pUVar15);
        if ((__this->mCoopMantis != (CoopMantis *)0x0) &&
           (pUVar15 = Enemy::GetTransform((Enemy *)__this->mCoopMantis,(void *)0x0),
           pUVar15 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_5c,pUVar15);
          if ((float)auStack_5c._0_4_ <= (float)auStack_5c._12_4_) {
            CoopMantis::SetTargetPoint((CoopMantis *)__this,3,(void *)0x0);
            pCVar6 = __this->mCoopMantis;
            if (pCVar6 != (CoopMantis *)0x0) {
              iVar5 = 4;
              goto LAB_00127862;
            }
          }
          else {
            CoopMantis::SetTargetPoint((CoopMantis *)__this,2,(void *)0x0);
            pCVar6 = __this->mCoopMantis;
            if (pCVar6 != (CoopMantis *)0x0) {
              iVar5 = 5;
              goto LAB_00127862;
            }
          }
        }
      }
    }
  }
  pCVar6 = (CoopMantis *)func_0x00e899f0();
  pcStack_60 = DecideCoopAttack + 1;
  pEVar17 = (EnemyBoss *)0x141d208;
  puStack_64 = auStack_44 + 0x3c;
  if (cRam0141d208 == '\0') {
    uVar7 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar7;
    cRam0141d208 = '\x01';
  }
  __this_00 = (EnemyBoss *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  pEVar8 = (EnemyBoss *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  if (pCVar6->mCurrentPoint < 2) {
    CoopMantis::SetCoopAttackTargetPoint(pCVar6,(int)__this_00 < 0x32,(void *)0x0);
    if (pCVar6->mCoopMantis != (CoopMantis *)0x0) {
      CoopMantis::SetCoopAttackTargetPoint(pCVar6->mCoopMantis,(int)__this_00 < 0x32,(void *)0x0);
      __this_00 = (EnemyBoss *)PTR_DAT_0127d6c8;
      iVar5 = *(int *)PTR_DAT_0127d6c8;
      if ((int)pEVar8 < (int)pCVar6[1].animation) {
        if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)__this_00;
        }
        pEVar8 = *(EnemyBoss **)(*(int *)(iVar5 + 0x50) + 0x10);
        func_0x00e97d5c(&pvStack_84,0xd,pCVar6);
        (*pUStack_80->klass)(pvStack_84,pEVar8);
        Mantis::LaserFireStart((Mantis *)pCVar6,method_00);
        if (pCVar6->mCoopMantis != (CoopMantis *)0x0) {
          pEVar8 = *(EnemyBoss **)(*(int *)(*(int *)__this_00 + 0x50) + 0x10);
          func_0x00e97d5c(&pvStack_84,0xd);
          (*pUStack_80->klass)(pvStack_84,pEVar8);
          pCVar9 = pCVar6->mCoopMantis;
          pvVar16 = extraout_r1;
          if (pCVar9 != (CoopMantis *)0x0) {
LAB_00127a62:
            Mantis::LaserFireStart((Mantis *)pCVar9,pvVar16);
            state = 0x49;
            goto LAB_00127b2c;
          }
        }
      }
      else {
        if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)__this_00;
        }
        pEVar8 = *(EnemyBoss **)(*(int *)(iVar5 + 0x50) + 0x14);
        func_0x00e97d5c(&pvStack_84,0xd,pCVar6);
        (*pUStack_80->klass)(pvStack_84,pEVar8);
        Mantis::StartFlyShot((Mantis *)pCVar6,method_02);
        if (pCVar6->mCoopMantis != (CoopMantis *)0x0) {
          pEVar8 = *(EnemyBoss **)(*(int *)(*(int *)__this_00 + 0x50) + 0x14);
          func_0x00e97d5c(&pvStack_84,0xd);
          (*pUStack_80->klass)(pvStack_84,pEVar8);
          pCVar9 = pCVar6->mCoopMantis;
          pvVar16 = extraout_r1_01;
          if (pCVar9 == (CoopMantis *)0x0) {
            uVar25 = func_0x00e899f0();
            goto LAB_00127ac8;
          }
LAB_00127b24:
          Mantis::StartFlyShot((Mantis *)pCVar9,pvVar16);
          state = 0x4a;
LAB_00127b2c:
          pEVar17 = (EnemyBoss *)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar10 != (GameApp *)0x0) &&
             (__this_01 = GameApp::GetGameMode(pGVar10,(void *)0x0), __this_01 != (GameMode *)0x0))
          {
            bVar3 = GameMode::IsMultiPlayer(__this_01,(void *)0x0);
            if (!bVar3) {
              return;
            }
            sVar4 = Enemy::get_EnemyID((Enemy *)pCVar6,(void *)0x0);
            pEVar8 = (EnemyBoss *)(int)sVar4;
            if (pCVar6->enemyTransform != (UnityEngine_Transform *)0x0) {
              UVar1 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStack_9c + 0xc),pCVar6->enemyTransform)
              ;
              puVar2 = PTR_DAT_0127cac0;
              __this_00 = (EnemyBoss *)
                          func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
              UVar1.y = (float)extraout_s1;
              UVar1.x = (float)extraout_s0;
              UVar1.z = extraout_s2;
              EnemyStateRequest::_ctor
                        ((EnemyStateRequest *)__this_00,sVar4,state,UVar1,auStack_9c[0xc],pvStack_8c
                        );
              if (((*(byte *)(*(int *)pEVar17 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pEVar17 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar10 != (GameApp *)0x0) &&
                 (pNVar11 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
                 pNVar11 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar11,__this_00,(void *)0x0);
                if (pCVar6->mCoopMantis != (CoopMantis *)0x0) {
                  sVar4 = Enemy::get_EnemyID((Enemy *)pCVar6->mCoopMantis,(void *)0x0);
                  __this_00 = (EnemyBoss *)(int)sVar4;
                  if ((pCVar6->mCoopMantis != (CoopMantis *)0x0) &&
                     (pUVar15 = Enemy::GetTransform((Enemy *)pCVar6->mCoopMantis,(void *)0x0),
                     pUVar15 != (UnityEngine_Transform *)0x0)) {
                    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_9c,pUVar15)
                    ;
                    if (pCVar6->mCoopMantis != (CoopMantis *)0x0) {
                      pEVar8 = (EnemyBoss *)
                               CoopMantis::get_CoopTargetPoint(pCVar6->mCoopMantis,(void *)0x0);
                      pEVar17 = (EnemyBoss *)func_0x00e919f4(*(undefined4 *)puVar2);
                      pos.y = (float)extraout_s1_00;
                      pos.x = (float)extraout_s0_00;
                      pos.z = extraout_s2_00;
                      EnemyStateRequest::_ctor
                                ((EnemyStateRequest *)pEVar17,sVar4,state,pos,auStack_9c[0],
                                 (void *)auStack_9c._4_4_);
                      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar10 != (GameApp *)0x0) &&
                         (pNVar11 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
                         pNVar11 != (NetworkManager *)0x0)) {
                        NetworkManager::SendRequest(pNVar11,pEVar17,(void *)0x0);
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
    if ((int)pEVar8 < (int)pCVar6[1].rigidbody) {
      CoopMantis::InitCoopDiveCount(pCVar6,(void *)0x0);
      if (pCVar6->mCoopMantis != (CoopMantis *)0x0) {
        state = 0;
        CoopMantis::InitCoopDiveCount(pCVar6->mCoopMantis,(void *)0x0);
        goto LAB_00127b2c;
      }
      goto LAB_00127c76;
    }
    CoopMantis::SetCoopAttackTargetPoint(pCVar6,(int)__this_00 < 0x32,(void *)0x0);
    if (pCVar6->mCoopMantis == (CoopMantis *)0x0) goto LAB_00127c76;
    CoopMantis::SetCoopAttackTargetPoint(pCVar6->mCoopMantis,(int)__this_00 < 0x32,(void *)0x0);
    __this_00 = (EnemyBoss *)PTR_DAT_0127d6c8;
    iVar5 = *(int *)PTR_DAT_0127d6c8;
    uVar25 = (ulonglong)CONCAT24(*(ushort *)(iVar5 + 0xac),iVar5) & 0x100ffffffff;
    if ((int)pCVar6[1].aimedTransform <= (int)pEVar8) {
LAB_00127ac8:
      pvVar16 = (void *)uVar25;
      if (((uVar25 & 0xffff00000000) != 0) && (*(int *)((int)pvVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar16 = __this_00->klass;
      }
      pEVar8 = *(EnemyBoss **)(*(int *)((int)pvVar16 + 0x50) + 0x14);
      func_0x00e97d5c(&pvStack_84,0xd,pCVar6);
      (*pUStack_80->klass)(pvStack_84,pEVar8);
      Mantis::StartFlyShot((Mantis *)pCVar6,method_03);
      if (pCVar6->mCoopMantis != (CoopMantis *)0x0) {
        pEVar8 = *(EnemyBoss **)(*(int *)((int)__this_00->klass + 0x50) + 0x14);
        func_0x00e97d5c(&pvStack_84,0xd);
        (*pUStack_80->klass)(pvStack_84,pEVar8);
        pCVar9 = pCVar6->mCoopMantis;
        pvVar16 = extraout_r1_02;
        if (pCVar9 != (CoopMantis *)0x0) goto LAB_00127b24;
      }
      goto LAB_00127c76;
    }
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)__this_00;
    }
    pEVar8 = *(EnemyBoss **)(*(int *)(iVar5 + 0x50) + 0x10);
    func_0x00e97d5c(&pvStack_84,0xd,pCVar6);
    (*pUStack_80->klass)(pvStack_84,pEVar8);
    Mantis::LaserFireStart((Mantis *)pCVar6,method_01);
    if (pCVar6->mCoopMantis == (CoopMantis *)0x0) goto LAB_00127c76;
    pEVar8 = *(EnemyBoss **)(*(int *)(*(int *)__this_00 + 0x50) + 0x10);
    func_0x00e97d5c(&pvStack_84,0xd);
    (*pUStack_80->klass)(pvStack_84,pEVar8);
    pCVar9 = pCVar6->mCoopMantis;
    pvVar16 = extraout_r1_00;
    if (pCVar9 != (CoopMantis *)0x0) goto LAB_00127a62;
  }
  pEVar12 = (EnemyBoss *)func_0x00e899f0();
  uStackY_b4 = (EnemyBoss *)0x127c7f;
  ppEVar19 = &pEStackY_c4;
  pEVar18 = (EnemyBoss *)0x141d254;
  pEStackY_c4 = pEVar17;
  pEStackY_c0 = pEVar8;
  pEStackY_bc = __this_00;
  pEStackY_b8 = (EnemyBoss *)&puStack_64;
  if (cRam0141d254 == '\0') {
    uVar7 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar7;
    uVar7 = func_0x00e8f1d0(0x23e);
    *(undefined4 *)PTR_DAT_0127dd00 = uVar7;
    cRam0141d254 = '\x01';
  }
  pEVar12->canShot = true;
  if (pEVar12[1].monitor != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SetActiveRecursively(pEVar12[1].monitor,true,(void *)0x0);
    EnemyBoss::PlaySound(pEVar12,*(System_String **)PTR_DAT_0127dd00,method_04);
    __this_00 = (EnemyBoss *)PTR_DAT_0127c980;
    pEVar18 = (EnemyBoss *)pEVar12->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pEVar18 != (EnemyBoss *)0x0) &&
       (pUVar13 = UnityEngine.Animation::get_Item
                            ((UnityEngine_Animation *)pEVar18,
                             *(System_String **)(*(int *)(*(int *)__this_00 + 0x50) + 0xf4),
                             (void *)0x0), pUVar13 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_time(pUVar13,value,(void *)0x0);
      if ((pEVar12->animation != (UnityEngine_Animation *)0x0) &&
         (pUVar13 = UnityEngine.Animation::get_Item
                              (pEVar12->animation,
                               *(System_String **)(*(int *)(*(int *)__this_00 + 0x50) + 0x10c),
                               (void *)0x0), pUVar13 != (UnityEngine_AnimationState *)0x0)) {
        ppEVar19 = (EnemyBoss **)(auStack_9c + -0x14);
        pEVar17 = pEStackY_c4;
        pEVar8 = pEStackY_c0;
        __this_00 = pEStackY_bc;
        pEVar12 = pEStackY_b8;
        pEVar18 = uStackY_b4;
        goto code_r0x004f056c;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  pEStackY_c8 = (EnemyBoss *)0x127d53;
  pEStackY_d4 = pEVar12;
  pEStackY_d0 = pEVar18;
  pEStackY_cc = (EnemyBoss *)&pEStackY_b8;
  if (cRam0141d240 == '\x01') {
    iVar14 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar14 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar14;
    cRam0141d240 = '\x01';
  }
  *(undefined1 *)(iVar5 + 0x22c) = 1;
  __this_03 = *(UnityEngine_Animation **)(iVar5 + 0x10);
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((__this_03 == (UnityEngine_Animation *)0x0) ||
     (pUVar13 = UnityEngine.Animation::get_Item
                          (__this_03,
                           *(System_String **)(*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xf0),
                           (void *)0x0), pUVar13 == (UnityEngine_AnimationState *)0x0)) {
    __this_02 = (MainMantis *)func_0x00e899f0();
    uStackY_d8 = 0x127de1;
    uStackY_e0 = 0x141d240;
    pUStackY_e4 = __this_03;
    ppEStackY_dc = &pEStackY_cc;
    if (cRam0141d20c == '\0') {
      uVar7 = func_0x00e8e7f8(0x18c);
      *(undefined4 *)PTR_DAT_0127d674 = uVar7;
      cRam0141d20c = '\x01';
    }
    CoopMantis::ChangeStateAfterHit((CoopMantis *)__this_02,(void *)0x0);
    pvVar16 = (void *)__this_02->maxHp;
    uVar22 = FixedToFP(CONCAT44(pvVar16,pvVar16),0,0,0,0x20);
    uVar24 = FixedToFP(CONCAT44(extraout_s1_01,__this_02->hitTimesForCure),0,0,0,0x20);
    iVar5 = (int)pvVar16 - __this_02->hp;
    uVar23 = FloatVectorMult(uVar22,CONCAT44(extraout_s3,__this_02->hpPercentagePerHit),2,0x20);
    uVar22 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    fVar20 = (float)uVar22;
    uVar7 = (undefined4)((ulonglong)uVar22 >> 0x20);
    uVar22 = FloatVectorMult(uVar23,uVar24,2,0x20);
    if (fVar20 <= (float)uVar22) {
      uVar22 = FixedToFP(CONCAT44((int)((ulonglong)uVar22 >> 0x20),__this_02->hitTimesForCoop),0,0,0
                         ,0x20);
      uVar22 = FloatVectorMult(uVar23,uVar22,2,0x20);
      uVar21 = (undefined4)((ulonglong)uVar22 >> 0x20);
      if ((float)uVar22 < fVar20) {
        DecideCoopJoinPoint(__this_02,pvVar16);
        CoopMantis::set_NeedChangeToCoop((CoopMantis *)__this_02,true,(void *)0x0);
        CoopMantis::set_CanDive((CoopMantis *)__this_02,false,(void *)0x0);
        CoopMantis::InitCoopAttackCount((CoopMantis *)__this_02,(void *)0x0);
        if (__this_02->mCoopMantis == (CoopMantis *)0x0) {
          return;
        }
        CoopMantis::set_NeedChangeToCoop(__this_02->mCoopMantis,true,(void *)0x0);
        if (__this_02->mCoopMantis != (CoopMantis *)0x0) {
          CoopMantis::set_CanDive(__this_02->mCoopMantis,false,(void *)0x0);
          pCVar6 = __this_02->mCoopMantis;
          if (pCVar6 != (CoopMantis *)0x0) {
            pCVar6-><CoopAttackCount>k__BackingField = pCVar6->mMaxCoopAttackTimes;
            return;
          }
        }
        fVar20 = (float)func_0x00e899f0();
        uVar7 = extraout_s1_02;
        uVar21 = extraout_s3_00;
      }
      puVar2 = PTR_DAT_0127d674;
      uVar22 = FixedToFP(CONCAT44(uVar21,__this_02->hitTimesForAssist),0,0,0,0x20);
      uVar22 = FloatVectorMult(uVar23,uVar22,2,0x20);
      if (((float)uVar22 < fVar20) && (pCVar6 = __this_02->mCoopMantis, pCVar6 != (CoopMantis *)0x0)
         ) {
        if (((*(byte *)(*(int *)PTR_DAT_0127d674 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127d674 + 0x60) == 0)) {
          func_0x00e97f1c(fVar20,uVar7,(float)uVar22,(int)((ulonglong)uVar22 >> 0x20));
        }
        uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
        func_0x00e97d5c(&uStackY_ec,0xd,pCVar6);
        (*(code *)*puStackY_e8)(uStackY_ec,uVar7);
      }
    }
    return;
  }
  pEVar17 = pEStackY_d4;
  pEVar8 = pEStackY_d0;
  pEVar12 = pEStackY_cc;
  pEVar18 = pEStackY_c8;
code_r0x004f056c:
  ppEVar19[-1] = pEVar18;
  ppEVar19[-2] = pEVar12;
  ppEVar19[-3] = __this_00;
  ppEVar19[-4] = pEVar8;
  ppEVar19[-5] = pEVar17;
  if (pcRam01423e20 == (code *)0x0) {
    pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e20)(pUVar13,0);
  return;
}



// void MainMantis__DecideCoopAttack (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x123874

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::DecideCoopAttack(MainMantis *__this,void *method)

{
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  bool bVar3;
  short sVar4;
  undefined4 uVar5;
  EnemyBoss *__this_00;
  EnemyBoss *pEVar6;
  GameApp *pGVar7;
  GameMode *__this_01;
  NetworkManager *pNVar8;
  UnityEngine_Transform *method_00;
  EnemyBoss *pEVar9;
  UnityEngine_AnimationState *pUVar10;
  int iVar11;
  int iVar12;
  MainMantis *__this_02;
  CoopMantis *pCVar13;
  void *method_01;
  void *extraout_r1;
  void *method_02;
  void *extraout_r1_00;
  void *method_03;
  void *extraout_r1_01;
  void *method_04;
  void *extraout_r1_02;
  void *pvVar14;
  void *method_05;
  EnemyBoss *pEVar15;
  UnityEngine_Animation *__this_03;
  EnemyBoss *pEVar16;
  byte state;
  EnemyBoss **ppEVar17;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float value;
  float fVar18;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 uVar19;
  undefined4 extraout_s3_00;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  ulonglong uVar23;
  undefined4 uStackY_90;
  undefined4 *puStackY_8c;
  UnityEngine_Animation *pUStackY_88;
  undefined4 uStackY_84;
  EnemyBoss **ppEStackY_80;
  undefined4 uStackY_7c;
  EnemyBoss *pEStackY_78;
  EnemyBoss *pEStackY_74;
  EnemyBoss *pEStackY_70;
  EnemyBoss *pEStackY_6c;
  EnemyBoss *pEStackY_68;
  EnemyBoss *pEStackY_64;
  EnemyBoss *pEStackY_60;
  EnemyBoss *pEStackY_5c;
  undefined4 uStackY_58;
  undefined1 auStack_40 [16];
  void *pvStack_30;
  void *pvStack_28;
  UnityEngine_Collider *pUStack_24;
  
  pEVar15 = (EnemyBoss *)0x141d208;
  if (cRam0141d208 == '\0') {
    uVar5 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar5;
    cRam0141d208 = '\x01';
  }
  __this_00 = (EnemyBoss *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  pEVar6 = (EnemyBoss *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  if (__this->mCurrentPoint < 2) {
    CoopMantis::SetCoopAttackTargetPoint((CoopMantis *)__this,(int)__this_00 < 0x32,(void *)0x0);
    if (__this->mCoopMantis != (CoopMantis *)0x0) {
      CoopMantis::SetCoopAttackTargetPoint(__this->mCoopMantis,(int)__this_00 < 0x32,(void *)0x0);
      __this_00 = (EnemyBoss *)PTR_DAT_0127d6c8;
      iVar11 = *(int *)PTR_DAT_0127d6c8;
      if ((int)pEVar6 < __this->mCoopProbability1) {
        if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)__this_00;
        }
        pEVar6 = *(EnemyBoss **)(*(int *)(iVar11 + 0x50) + 0x10);
        func_0x00e97d5c(&pvStack_28,0xd,__this);
        (*pUStack_24->klass)(pvStack_28,pEVar6);
        Mantis::LaserFireStart((Mantis *)__this,method_01);
        if (__this->mCoopMantis != (CoopMantis *)0x0) {
          pEVar6 = *(EnemyBoss **)(*(int *)(*(int *)__this_00 + 0x50) + 0x10);
          func_0x00e97d5c(&pvStack_28,0xd);
          (*pUStack_24->klass)(pvStack_28,pEVar6);
          pCVar13 = __this->mCoopMantis;
          pvVar14 = extraout_r1;
          if (pCVar13 != (CoopMantis *)0x0) {
LAB_00127a62:
            Mantis::LaserFireStart((Mantis *)pCVar13,pvVar14);
            state = 0x49;
            goto LAB_00127b2c;
          }
        }
      }
      else {
        if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)__this_00;
        }
        pEVar6 = *(EnemyBoss **)(*(int *)(iVar11 + 0x50) + 0x14);
        func_0x00e97d5c(&pvStack_28,0xd,__this);
        (*pUStack_24->klass)(pvStack_28,pEVar6);
        Mantis::StartFlyShot((Mantis *)__this,method_03);
        if (__this->mCoopMantis != (CoopMantis *)0x0) {
          pEVar6 = *(EnemyBoss **)(*(int *)(*(int *)__this_00 + 0x50) + 0x14);
          func_0x00e97d5c(&pvStack_28,0xd);
          (*pUStack_24->klass)(pvStack_28,pEVar6);
          pCVar13 = __this->mCoopMantis;
          pvVar14 = extraout_r1_01;
          if (pCVar13 == (CoopMantis *)0x0) {
            uVar23 = func_0x00e899f0();
            goto LAB_00127ac8;
          }
LAB_00127b24:
          Mantis::StartFlyShot((Mantis *)pCVar13,pvVar14);
          state = 0x4a;
LAB_00127b2c:
          pEVar15 = (EnemyBoss *)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar7 != (GameApp *)0x0) &&
             (__this_01 = GameApp::GetGameMode(pGVar7,(void *)0x0), __this_01 != (GameMode *)0x0)) {
            bVar3 = GameMode::IsMultiPlayer(__this_01,(void *)0x0);
            if (!bVar3) {
              return;
            }
            sVar4 = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
            pEVar6 = (EnemyBoss *)(int)sVar4;
            if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
              UVar1 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStack_40 + 0xc),__this->enemyTransform)
              ;
              puVar2 = PTR_DAT_0127cac0;
              __this_00 = (EnemyBoss *)
                          func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
              UVar1.y = (float)extraout_s1;
              UVar1.x = (float)extraout_s0;
              UVar1.z = extraout_s2;
              EnemyStateRequest::_ctor
                        ((EnemyStateRequest *)__this_00,sVar4,state,UVar1,auStack_40[0xc],pvStack_30
                        );
              if (((*(byte *)(*(int *)pEVar15 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pEVar15 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar7 != (GameApp *)0x0) &&
                 (pNVar8 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                 pNVar8 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar8,__this_00,(void *)0x0);
                if (__this->mCoopMantis != (CoopMantis *)0x0) {
                  sVar4 = Enemy::get_EnemyID((Enemy *)__this->mCoopMantis,(void *)0x0);
                  __this_00 = (EnemyBoss *)(int)sVar4;
                  if ((__this->mCoopMantis != (CoopMantis *)0x0) &&
                     (method_00 = Enemy::GetTransform((Enemy *)__this->mCoopMantis,(void *)0x0),
                     method_00 != (UnityEngine_Transform *)0x0)) {
                    UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_40,method_00);
                    if (__this->mCoopMantis != (CoopMantis *)0x0) {
                      pEVar6 = (EnemyBoss *)
                               CoopMantis::get_CoopTargetPoint(__this->mCoopMantis,(void *)0x0);
                      pEVar15 = (EnemyBoss *)func_0x00e919f4(*(undefined4 *)puVar2);
                      pos.y = (float)extraout_s1_00;
                      pos.x = (float)extraout_s0_00;
                      pos.z = extraout_s2_00;
                      EnemyStateRequest::_ctor
                                ((EnemyStateRequest *)pEVar15,sVar4,state,pos,auStack_40[0],
                                 (void *)auStack_40._4_4_);
                      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar7 != (GameApp *)0x0) &&
                         (pNVar8 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                         pNVar8 != (NetworkManager *)0x0)) {
                        NetworkManager::SendRequest(pNVar8,pEVar15,(void *)0x0);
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
    if ((int)pEVar6 < __this->mCoopProbability2) {
      CoopMantis::InitCoopDiveCount((CoopMantis *)__this,(void *)0x0);
      if (__this->mCoopMantis != (CoopMantis *)0x0) {
        state = 0;
        CoopMantis::InitCoopDiveCount(__this->mCoopMantis,(void *)0x0);
        goto LAB_00127b2c;
      }
      goto LAB_00127c76;
    }
    CoopMantis::SetCoopAttackTargetPoint((CoopMantis *)__this,(int)__this_00 < 0x32,(void *)0x0);
    if (__this->mCoopMantis == (CoopMantis *)0x0) goto LAB_00127c76;
    CoopMantis::SetCoopAttackTargetPoint(__this->mCoopMantis,(int)__this_00 < 0x32,(void *)0x0);
    __this_00 = (EnemyBoss *)PTR_DAT_0127d6c8;
    iVar11 = *(int *)PTR_DAT_0127d6c8;
    uVar23 = (ulonglong)CONCAT24(*(ushort *)(iVar11 + 0xac),iVar11) & 0x100ffffffff;
    if (__this->mCoopProbability3 <= (int)pEVar6) {
LAB_00127ac8:
      pvVar14 = (void *)uVar23;
      if (((uVar23 & 0xffff00000000) != 0) && (*(int *)((int)pvVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar14 = __this_00->klass;
      }
      pEVar6 = *(EnemyBoss **)(*(int *)((int)pvVar14 + 0x50) + 0x14);
      func_0x00e97d5c(&pvStack_28,0xd,__this);
      (*pUStack_24->klass)(pvStack_28,pEVar6);
      Mantis::StartFlyShot((Mantis *)__this,method_04);
      if (__this->mCoopMantis != (CoopMantis *)0x0) {
        pEVar6 = *(EnemyBoss **)(*(int *)((int)__this_00->klass + 0x50) + 0x14);
        func_0x00e97d5c(&pvStack_28,0xd);
        (*pUStack_24->klass)(pvStack_28,pEVar6);
        pCVar13 = __this->mCoopMantis;
        pvVar14 = extraout_r1_02;
        if (pCVar13 != (CoopMantis *)0x0) goto LAB_00127b24;
      }
      goto LAB_00127c76;
    }
    if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)__this_00;
    }
    pEVar6 = *(EnemyBoss **)(*(int *)(iVar11 + 0x50) + 0x10);
    func_0x00e97d5c(&pvStack_28,0xd,__this);
    (*pUStack_24->klass)(pvStack_28,pEVar6);
    Mantis::LaserFireStart((Mantis *)__this,method_02);
    if (__this->mCoopMantis == (CoopMantis *)0x0) goto LAB_00127c76;
    pEVar6 = *(EnemyBoss **)(*(int *)(*(int *)__this_00 + 0x50) + 0x10);
    func_0x00e97d5c(&pvStack_28,0xd);
    (*pUStack_24->klass)(pvStack_28,pEVar6);
    pCVar13 = __this->mCoopMantis;
    pvVar14 = extraout_r1_00;
    if (pCVar13 != (CoopMantis *)0x0) goto LAB_00127a62;
  }
  pEVar9 = (EnemyBoss *)func_0x00e899f0();
  uStackY_58 = (EnemyBoss *)0x127c7f;
  ppEVar17 = &pEStackY_68;
  pEVar16 = (EnemyBoss *)0x141d254;
  pEStackY_68 = pEVar15;
  pEStackY_64 = pEVar6;
  pEStackY_60 = __this_00;
  pEStackY_5c = (EnemyBoss *)(auStack_40 + 0x38);
  if (cRam0141d254 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8f1d0(0x23e);
    *(undefined4 *)PTR_DAT_0127dd00 = uVar5;
    cRam0141d254 = '\x01';
  }
  pEVar9->canShot = true;
  if (pEVar9[1].monitor != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SetActiveRecursively(pEVar9[1].monitor,true,(void *)0x0);
    EnemyBoss::PlaySound(pEVar9,*(System_String **)PTR_DAT_0127dd00,method_05);
    __this_00 = (EnemyBoss *)PTR_DAT_0127c980;
    pEVar16 = (EnemyBoss *)pEVar9->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pEVar16 != (EnemyBoss *)0x0) &&
       (pUVar10 = UnityEngine.Animation::get_Item
                            ((UnityEngine_Animation *)pEVar16,
                             *(System_String **)(*(int *)(*(int *)__this_00 + 0x50) + 0xf4),
                             (void *)0x0), pUVar10 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_time(pUVar10,value,(void *)0x0);
      if ((pEVar9->animation != (UnityEngine_Animation *)0x0) &&
         (pUVar10 = UnityEngine.Animation::get_Item
                              (pEVar9->animation,
                               *(System_String **)(*(int *)(*(int *)__this_00 + 0x50) + 0x10c),
                               (void *)0x0), pUVar10 != (UnityEngine_AnimationState *)0x0)) {
        ppEVar17 = (EnemyBoss **)(auStack_40 + -0x14);
        pEVar15 = pEStackY_68;
        pEVar6 = pEStackY_64;
        __this_00 = pEStackY_60;
        pEVar9 = pEStackY_5c;
        pEVar16 = uStackY_58;
        goto code_r0x004f056c;
      }
    }
  }
  iVar11 = func_0x00e899f0();
  pEStackY_6c = (EnemyBoss *)0x127d53;
  pEStackY_78 = pEVar9;
  pEStackY_74 = pEVar16;
  pEStackY_70 = (EnemyBoss *)&pEStackY_5c;
  if (cRam0141d240 == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar12 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar12;
    cRam0141d240 = '\x01';
  }
  *(undefined1 *)(iVar11 + 0x22c) = 1;
  __this_03 = *(UnityEngine_Animation **)(iVar11 + 0x10);
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((__this_03 == (UnityEngine_Animation *)0x0) ||
     (pUVar10 = UnityEngine.Animation::get_Item
                          (__this_03,
                           *(System_String **)(*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xf0),
                           (void *)0x0), pUVar10 == (UnityEngine_AnimationState *)0x0)) {
    __this_02 = (MainMantis *)func_0x00e899f0();
    uStackY_7c = 0x127de1;
    uStackY_84 = 0x141d240;
    pUStackY_88 = __this_03;
    ppEStackY_80 = &pEStackY_70;
    if (cRam0141d20c == '\0') {
      uVar5 = func_0x00e8e7f8(0x18c);
      *(undefined4 *)PTR_DAT_0127d674 = uVar5;
      cRam0141d20c = '\x01';
    }
    CoopMantis::ChangeStateAfterHit((CoopMantis *)__this_02,(void *)0x0);
    pvVar14 = (void *)__this_02->maxHp;
    uVar20 = FixedToFP(CONCAT44(pvVar14,pvVar14),0,0,0,0x20);
    uVar22 = FixedToFP(CONCAT44(extraout_s1_01,__this_02->hitTimesForCure),0,0,0,0x20);
    iVar11 = (int)pvVar14 - __this_02->hp;
    uVar21 = FloatVectorMult(uVar20,CONCAT44(extraout_s3,__this_02->hpPercentagePerHit),2,0x20);
    uVar20 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
    fVar18 = (float)uVar20;
    uVar5 = (undefined4)((ulonglong)uVar20 >> 0x20);
    uVar20 = FloatVectorMult(uVar21,uVar22,2,0x20);
    if (fVar18 <= (float)uVar20) {
      uVar20 = FixedToFP(CONCAT44((int)((ulonglong)uVar20 >> 0x20),__this_02->hitTimesForCoop),0,0,0
                         ,0x20);
      uVar20 = FloatVectorMult(uVar21,uVar20,2,0x20);
      uVar19 = (undefined4)((ulonglong)uVar20 >> 0x20);
      if ((float)uVar20 < fVar18) {
        DecideCoopJoinPoint(__this_02,pvVar14);
        CoopMantis::set_NeedChangeToCoop((CoopMantis *)__this_02,true,(void *)0x0);
        CoopMantis::set_CanDive((CoopMantis *)__this_02,false,(void *)0x0);
        CoopMantis::InitCoopAttackCount((CoopMantis *)__this_02,(void *)0x0);
        if (__this_02->mCoopMantis == (CoopMantis *)0x0) {
          return;
        }
        CoopMantis::set_NeedChangeToCoop(__this_02->mCoopMantis,true,(void *)0x0);
        if (__this_02->mCoopMantis != (CoopMantis *)0x0) {
          CoopMantis::set_CanDive(__this_02->mCoopMantis,false,(void *)0x0);
          pCVar13 = __this_02->mCoopMantis;
          if (pCVar13 != (CoopMantis *)0x0) {
            pCVar13-><CoopAttackCount>k__BackingField = pCVar13->mMaxCoopAttackTimes;
            return;
          }
        }
        fVar18 = (float)func_0x00e899f0();
        uVar5 = extraout_s1_02;
        uVar19 = extraout_s3_00;
      }
      puVar2 = PTR_DAT_0127d674;
      uVar20 = FixedToFP(CONCAT44(uVar19,__this_02->hitTimesForAssist),0,0,0,0x20);
      uVar20 = FloatVectorMult(uVar21,uVar20,2,0x20);
      if (((float)uVar20 < fVar18) &&
         (pCVar13 = __this_02->mCoopMantis, pCVar13 != (CoopMantis *)0x0)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127d674 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127d674 + 0x60) == 0)) {
          func_0x00e97f1c(fVar18,uVar5,(float)uVar20,(int)((ulonglong)uVar20 >> 0x20));
        }
        uVar5 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
        func_0x00e97d5c(&uStackY_90,0xd,pCVar13);
        (*(code *)*puStackY_8c)(uStackY_90,uVar5);
      }
    }
    return;
  }
  pEVar15 = pEStackY_78;
  pEVar6 = pEStackY_74;
  pEVar9 = pEStackY_70;
  pEVar16 = pEStackY_6c;
code_r0x004f056c:
  ppEVar17[-1] = pEVar16;
  ppEVar17[-2] = pEVar9;
  ppEVar17[-3] = __this_00;
  ppEVar17[-4] = pEVar6;
  ppEVar17[-5] = pEVar15;
  if (pcRam01423e20 == (code *)0x0) {
    pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e20)(pUVar10,0);
  return;
}



// void MainMantis__ChangeStateAfterHit (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x123de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::ChangeStateAfterHit(MainMantis *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  CoopMantis *pCVar4;
  void *method_00;
  float fVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  longlong lVar6;
  uint extraout_s3_00;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d20c == '\0') {
    uVar2 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar2;
    cRam0141d20c = '\x01';
  }
  CoopMantis::ChangeStateAfterHit((CoopMantis *)__this,(void *)0x0);
  method_00 = (void *)__this->maxHp;
  uVar7 = FixedToFP(CONCAT44(method_00,method_00),0,0,0,0x20);
  uVar9 = FixedToFP(CONCAT44(extraout_s1,__this->hitTimesForCure),0,0,0,0x20);
  iVar3 = (int)method_00 - __this->hp;
  uVar8 = FloatVectorMult(uVar7,CONCAT44(extraout_s3,__this->hpPercentagePerHit),2,0x20);
  uVar7 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  uVar9 = FloatVectorMult(uVar8,uVar9,2,0x20);
  fVar5 = (float)uVar7;
  if (fVar5 <= (float)uVar9) {
    uVar7 = FixedToFP(CONCAT44((int)((ulonglong)uVar9 >> 0x20),__this->hitTimesForCoop),0,0,0,0x20);
    lVar6 = FloatVectorMult(uVar8,uVar7,2,0x20);
    if ((float)lVar6 < fVar5) {
      DecideCoopJoinPoint(__this,method_00);
      CoopMantis::set_NeedChangeToCoop((CoopMantis *)__this,true,(void *)0x0);
      CoopMantis::set_CanDive((CoopMantis *)__this,false,(void *)0x0);
      CoopMantis::InitCoopAttackCount((CoopMantis *)__this,(void *)0x0);
      if (__this->mCoopMantis == (CoopMantis *)0x0) {
        return;
      }
      CoopMantis::set_NeedChangeToCoop(__this->mCoopMantis,true,(void *)0x0);
      if (__this->mCoopMantis != (CoopMantis *)0x0) {
        CoopMantis::set_CanDive(__this->mCoopMantis,false,(void *)0x0);
        pCVar4 = __this->mCoopMantis;
        if (pCVar4 != (CoopMantis *)0x0) {
          pCVar4-><CoopAttackCount>k__BackingField = pCVar4->mMaxCoopAttackTimes;
          return;
        }
      }
      fVar5 = (float)func_0x00e899f0();
      lVar6 = (ulonglong)extraout_s3_00 << 0x20;
    }
    puVar1 = PTR_DAT_0127d674;
    uVar7 = FixedToFP(CONCAT44((int)((ulonglong)lVar6 >> 0x20),__this->hitTimesForAssist),0,0,0,0x20
                     );
    uVar7 = FloatVectorMult(uVar8,uVar7,2,0x20);
    if (((float)uVar7 < fVar5) && (pCVar4 = __this->mCoopMantis, pCVar4 != (CoopMantis *)0x0)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127d674 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127d674 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
      func_0x00e97d5c(&uStack_18,0xd,pCVar4);
      (*(code *)*puStack_14)(uStack_18,uVar2);
    }
  }
  return;
}



// void MainMantis__CoopFlyIdle (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x123f18

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::CoopFlyIdle(MainMantis *__this,void *method)

{
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 pos_00;
  UnityEngine_Vector3 pos_01;
  UnityEngine_Vector3 pos_02;
  UnityEngine_Vector3 pos_03;
  UnityEngine_Vector3 pos_04;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  short sVar5;
  EnemyBoss *pEVar6;
  EnemyBoss *__this_00;
  UnityEngine_AnimationState *pUVar7;
  int iVar8;
  MainMantis *__this_01;
  CoopMantis *pCVar9;
  undefined4 uVar10;
  EnemyState *pEVar11;
  int iVar12;
  Lobby *__this_02;
  GameApp *pGVar13;
  GameMode *pGVar14;
  float extraout_r0;
  EnemyStateRequest *pEVar15;
  NetworkManager *pNVar16;
  UnityEngine_Transform *pUVar17;
  EnemyStateRequest *pEVar18;
  UnityEngine_Renderer *pUVar19;
  UnityEngine_SpriteRenderer *pUVar20;
  EnemyBoss *pEVar21;
  Timer *__this_03;
  float fVar22;
  UnityEngine_Collider *pUVar23;
  MantisInitState *__this_04;
  void *method_00;
  void *extraout_r1;
  void *method_01;
  void *extraout_r1_00;
  void *method_02;
  void *extraout_r1_01;
  void *method_03;
  void *extraout_r1_02;
  void *pvVar24;
  void *extraout_r1_03;
  void *method_04;
  UnityEngine_Animation *__this_05;
  EnemyStateRequest *unaff_r4;
  EnemyBoss *__this_06;
  EnemyBoss *pEVar25;
  byte bVar26;
  EnemyStateRequest **ppEVar27;
  EnemyBoss **ppEVar28;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float value;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  undefined4 extraout_s3;
  undefined4 uVar29;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  UnityEngine_Vector3 speed;
  UnityEngine_Vector3 speed_00;
  UnityEngine_Vector3 speed_01;
  ulonglong uVar33;
  EnemyBoss *pEStackY_c0;
  EnemyStateRequest *pEStackY_b8;
  EnemyStateRequest *pEStackY_b4;
  EnemyBoss *pEStackY_b0;
  EnemyStateRequest *pEStackY_ac;
  undefined4 uStackY_a8;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  undefined1 auStack_88 [4];
  EnemyBoss *pEStack_84;
  EnemyStateRequest *pEStack_80;
  UnityEngine_Transform UStack_7c;
  EnemyBoss *pEStack_6c;
  EnemyBoss *pEStack_68;
  UnityEngine_Transform UStack_64;
  EnemyStateRequest *in_stack_ffffffac;
  undefined1 auStack_50 [8];
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  void *pvStack_30;
  void *pvStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d210 == '\0') {
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar10;
    uVar10 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar10;
    cRam0141d210 = '\x01';
  }
  if (__this->mCoopMantis != (CoopMantis *)0x0) {
    pEVar11 = Enemy::GetState((Enemy *)__this->mCoopMantis,(void *)0x0);
    puVar2 = PTR_DAT_0127cac4;
    iVar12 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar12 = *(int *)puVar2;
    }
    puVar2 = PTR_DAT_0127d7ec;
    if (pEVar11 == *(EnemyState **)(*(int *)(iVar12 + 0x50) + 0x14)) {
      iVar12 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)puVar2;
      }
      uVar10 = *(undefined4 *)(*(int *)(iVar12 + 0x50) + 4);
      func_0x00e97d5c(&pvStack_28,0xd,__this);
      (*(code *)*puStack_24)(pvStack_28,uVar10);
      CoopMantis::set_CanDive((CoopMantis *)__this,true,(void *)0x0);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_02 == (Lobby *)0x0) goto LAB_00128426;
    bVar4 = Lobby::get_IsMasterPlayer(__this_02,(void *)0x0);
    if (!bVar4) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar13 == (GameApp *)0x0) ||
         (pGVar14 = GameApp::GetGameMode(pGVar13,(void *)0x0), pGVar14 == (GameMode *)0x0))
      goto LAB_00128426;
      bVar4 = GameMode::IsSingle(pGVar14,(void *)0x0);
      if (!bVar4) {
        return;
      }
    }
    CoopMantis::GetCoopIdleDuration((CoopMantis *)__this,(void *)0x0);
    if (extraout_r0 <= __this->mMaxCoopIdleTime) {
      return;
    }
    if (__this->mCoopMantis == (CoopMantis *)0x0) goto LAB_00128426;
    pEVar15 = (EnemyStateRequest *)Enemy::GetState((Enemy *)__this->mCoopMantis,(void *)0x0);
    pEVar21 = (EnemyBoss *)PTR_DAT_0127d6c8;
    iVar12 = *(int *)PTR_DAT_0127d6c8;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar12 = *(int *)pEVar21;
    }
    unaff_r4 = *(EnemyStateRequest **)(*(int *)(iVar12 + 0x50) + 0xc);
    iVar12 = CoopMantis::get_CoopDiveCount((CoopMantis *)__this,(void *)0x0);
    if (pEVar15 == unaff_r4) {
      if (0 < iVar12) {
        CoopMantis::DecreaseCoopDiveCount((CoopMantis *)__this,(void *)0x0);
        CoopMantis::SetCoopDiveAttackTargetPoint((CoopMantis *)__this,(void *)0x0);
        iVar12 = *(int *)pEVar21;
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)pEVar21;
        }
        uVar10 = *(undefined4 *)(*(int *)(iVar12 + 0x50) + 0x18);
        func_0x00e97d5c(&pvStack_28,0xd,__this);
        (*(code *)*puStack_24)(pvStack_28,uVar10);
        if ((__this->mCoopMantis != (CoopMantis *)0x0) &&
           (CoopMantis::SetCoopDiveAttackTargetPoint(__this->mCoopMantis,(void *)0x0),
           __this->mCoopMantis != (CoopMantis *)0x0)) {
          uVar10 = *(undefined4 *)(*(int *)(*(int *)pEVar21 + 0x50) + 0x18);
          func_0x00e97d5c(&pvStack_28,0xd);
          (*(code *)*puStack_24)(pvStack_28,uVar10);
          puVar2 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar13 != (GameApp *)0x0) &&
             (pGVar14 = GameApp::GetGameMode(pGVar13,(void *)0x0), pGVar14 != (GameMode *)0x0)) {
            bVar4 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
            if (!bVar4) {
              return;
            }
            sVar5 = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
            if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
              UVar1 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStack_40 + 0xc),__this->enemyTransform)
              ;
              puVar3 = PTR_DAT_0127cac0;
              unaff_r4 = (EnemyStateRequest *)(uint)(byte)__this->mTargetPoint;
              pEVar15 = (EnemyStateRequest *)
                        func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
              UVar1.y = (float)extraout_s1_04;
              UVar1.x = (float)extraout_s0_02;
              UVar1.z = extraout_s2_02;
              EnemyStateRequest::_ctor(pEVar15,sVar5,0x4b,UVar1,auStack_40[0xc],pvStack_30);
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar13 != (GameApp *)0x0) &&
                 (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                 pNVar16 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar16,pEVar15,(void *)0x0);
                if (__this->mCoopMantis != (CoopMantis *)0x0) {
                  sVar5 = Enemy::get_EnemyID((Enemy *)__this->mCoopMantis,(void *)0x0);
                  if ((__this->mCoopMantis != (CoopMantis *)0x0) &&
                     (pUVar17 = Enemy::GetTransform((Enemy *)__this->mCoopMantis,(void *)0x0),
                     pUVar17 != (UnityEngine_Transform *)0x0)) {
                    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_40,pUVar17)
                    ;
                    if (__this->mCoopMantis != (CoopMantis *)0x0) {
                      CoopMantis::get_CoopTargetPoint(__this->mCoopMantis,(void *)0x0);
                      unaff_r4 = (EnemyStateRequest *)func_0x00e919f4(*(undefined4 *)puVar3);
                      pos.y = (float)extraout_s1_05;
                      pos.x = (float)extraout_s0_03;
                      pos.z = extraout_s2_03;
                      EnemyStateRequest::_ctor
                                (unaff_r4,sVar5,0x4b,pos,auStack_40[0],(void *)auStack_40._4_4_);
                      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar13 != (GameApp *)0x0) &&
                         (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                         pNVar16 != (NetworkManager *)0x0)) goto LAB_00128620;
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
    if (iVar12 != 0) {
      return;
    }
    iVar12 = CoopMantis::get_CoopAttackCount((CoopMantis *)__this,(void *)0x0);
    puVar2 = PTR_DAT_0127d7ec;
    if (iVar12 != 0) {
      return;
    }
    iVar12 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar12 = *(int *)puVar2;
    }
    pEVar25 = *(EnemyBoss **)(*(int *)(iVar12 + 0x50) + 4);
    func_0x00e97d5c(&pvStack_28,0xd,__this);
    (*(code *)*puStack_24)(pvStack_28,pEVar25);
    func_0x00e97d5c(&pvStack_28,0x37,__this);
    (*(code *)*puStack_24)(pvStack_28);
    pEVar15 = unaff_r4;
    if (__this->mCoopMantis != (CoopMantis *)0x0) {
      CoopMantis::ClearCoopAttackCount(__this->mCoopMantis,(void *)0x0);
      if (__this->mCoopMantis != (CoopMantis *)0x0) {
        CoopMantis::ClearCoopDiveCount(__this->mCoopMantis,(void *)0x0);
        pEVar21 = (EnemyBoss *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar13 != (GameApp *)0x0) {
          pGVar14 = GameApp::GetGameMode(pGVar13,(void *)0x0);
          if (pGVar14 != (GameMode *)0x0) {
            bVar4 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
            if (!bVar4) {
              return;
            }
            sVar5 = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
            if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_7c,__this->enemyTransform);
              UVar1 = UnityEngine.Vector3::get_zero(auStack_88,(void *)0x0);
              unaff_r4 = (EnemyStateRequest *)
                         func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
              speed.y = (float)extraout_s4;
              speed.x = (float)extraout_s3_01;
              speed.z = extraout_s5;
              pos_04.y = (float)extraout_s1_03;
              pos_04.x = (float)extraout_s0_01;
              pos_04.z = extraout_s2_01;
              EnemyStateRequest::_ctor(unaff_r4,sVar5,0xe,pos_04,speed,UStack_7c.klass);
              if (((*(byte *)(*(int *)pEVar21 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pEVar21 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              pEVar15 = pEStack_80;
              pEVar25 = pEStack_84;
              if (pGVar13 != (GameApp *)0x0) {
                pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
                pEVar15 = pEStack_80;
                if (pNVar16 != (NetworkManager *)0x0) goto LAB_00128620;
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
  iVar12 = CoopMantis::get_CoopAttackCount((CoopMantis *)__this,(void *)0x0);
  pEVar21 = (EnemyBoss *)PTR_DAT_0127d7ec;
  if (0 < iVar12) {
    CoopMantis::DecreaseCoopAttackCount((CoopMantis *)__this,(void *)0x0);
    pEVar21 = (EnemyBoss *)&cRam0141d208;
    if (cRam0141d208 == '\0') {
      uVar10 = func_0x00e8e7f8(0x188);
      *(undefined4 *)PTR_DAT_0127d6c8 = uVar10;
      uVar10 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
      uVar10 = func_0x00e8e7f8(0x102);
      *(undefined4 *)PTR_DAT_0127cac0 = uVar10;
      cRam0141d208 = '\x01';
    }
    pEVar25 = (EnemyBoss *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    pEVar6 = (EnemyBoss *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    if (__this->mCurrentPoint < 2) {
      CoopMantis::SetCoopAttackTargetPoint((CoopMantis *)__this,(int)pEVar25 < 0x32,(void *)0x0);
      if (__this->mCoopMantis != (CoopMantis *)0x0) {
        CoopMantis::SetCoopAttackTargetPoint(__this->mCoopMantis,(int)pEVar25 < 0x32,(void *)0x0);
        pEVar25 = (EnemyBoss *)PTR_DAT_0127d6c8;
        iVar12 = *(int *)PTR_DAT_0127d6c8;
        if ((int)pEVar6 < __this->mCoopProbability1) {
          if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)pEVar25;
          }
          pEVar6 = *(EnemyBoss **)(*(int *)(iVar12 + 0x50) + 0x10);
          func_0x00e97d5c(&pvStack_28,0xd,__this);
          (*(code *)*puStack_24)(pvStack_28,pEVar6);
          Mantis::LaserFireStart((Mantis *)__this,method_00);
          if (__this->mCoopMantis != (CoopMantis *)0x0) {
            pEVar6 = *(EnemyBoss **)(*(int *)(*(int *)pEVar25 + 0x50) + 0x10);
            func_0x00e97d5c(&pvStack_28,0xd);
            (*(code *)*puStack_24)(pvStack_28,pEVar6);
            pCVar9 = __this->mCoopMantis;
            pvVar24 = extraout_r1;
            if (pCVar9 != (CoopMantis *)0x0) {
LAB_00127a62:
              Mantis::LaserFireStart((Mantis *)pCVar9,pvVar24);
              bVar26 = 0x49;
              goto LAB_00127b2c;
            }
          }
        }
        else {
          if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)pEVar25;
          }
          pEVar6 = *(EnemyBoss **)(*(int *)(iVar12 + 0x50) + 0x14);
          func_0x00e97d5c(&pvStack_28,0xd,__this);
          (*(code *)*puStack_24)(pvStack_28,pEVar6);
          Mantis::StartFlyShot((Mantis *)__this,method_02);
          if (__this->mCoopMantis != (CoopMantis *)0x0) {
            pEVar6 = *(EnemyBoss **)(*(int *)(*(int *)pEVar25 + 0x50) + 0x14);
            func_0x00e97d5c(&pvStack_28,0xd);
            (*(code *)*puStack_24)(pvStack_28,pEVar6);
            pCVar9 = __this->mCoopMantis;
            pvVar24 = extraout_r1_01;
            if (pCVar9 == (CoopMantis *)0x0) {
              uVar33 = func_0x00e899f0();
              goto LAB_00127ac8;
            }
LAB_00127b24:
            Mantis::StartFlyShot((Mantis *)pCVar9,pvVar24);
            bVar26 = 0x4a;
LAB_00127b2c:
            pEVar21 = (EnemyBoss *)PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar13 != (GameApp *)0x0) &&
               (pGVar14 = GameApp::GetGameMode(pGVar13,(void *)0x0), pGVar14 != (GameMode *)0x0)) {
              bVar4 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
              if (!bVar4) {
                return;
              }
              sVar5 = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
              pEVar6 = (EnemyBoss *)(int)sVar5;
              if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
                UVar1 = UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)(auStack_40 + 0xc),
                                   __this->enemyTransform);
                iVar12 = __this->mTargetPoint;
                puStack_44 = (undefined4 *)PTR_DAT_0127cac0;
                pEVar25 = (EnemyBoss *)
                          func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
                uStack_48 = 0;
                pos_02.y = (float)extraout_s1;
                pos_02.x = (float)extraout_s0;
                pos_02.z = extraout_s2;
                auStack_50._4_4_ = (void *)(uint)(byte)iVar12;
                EnemyStateRequest::_ctor
                          ((EnemyStateRequest *)pEVar25,sVar5,bVar26,pos_02,auStack_40[0xc],
                           pvStack_30);
                if (((*(byte *)(*(int *)pEVar21 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pEVar21 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar13 != (GameApp *)0x0) &&
                   (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                   pNVar16 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar16,pEVar25,(void *)0x0);
                  if (__this->mCoopMantis != (CoopMantis *)0x0) {
                    sVar5 = Enemy::get_EnemyID((Enemy *)__this->mCoopMantis,(void *)0x0);
                    pEVar25 = (EnemyBoss *)(int)sVar5;
                    if ((__this->mCoopMantis != (CoopMantis *)0x0) &&
                       (pUVar17 = Enemy::GetTransform((Enemy *)__this->mCoopMantis,(void *)0x0),
                       pUVar17 != (UnityEngine_Transform *)0x0)) {
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_40,pUVar17);
                      if (__this->mCoopMantis != (CoopMantis *)0x0) {
                        pEVar6 = (EnemyBoss *)
                                 CoopMantis::get_CoopTargetPoint(__this->mCoopMantis,(void *)0x0);
                        pEVar21 = (EnemyBoss *)func_0x00e919f4(*puStack_44);
                        auStack_50._4_4_ = (uint)pEVar6 & 0xff;
                        uStack_48 = 0;
                        pos_03.y = (float)extraout_s1_00;
                        pos_03.x = (float)extraout_s0_00;
                        pos_03.z = extraout_s2_00;
                        EnemyStateRequest::_ctor
                                  ((EnemyStateRequest *)pEVar21,sVar5,bVar26,pos_03,auStack_40[0],
                                   (void *)auStack_40._4_4_);
                        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar13 != (GameApp *)0x0) &&
                           (pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                           pNVar16 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(pNVar16,pEVar21,(void *)0x0);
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
      if ((int)pEVar6 < __this->mCoopProbability2) {
        CoopMantis::InitCoopDiveCount((CoopMantis *)__this,(void *)0x0);
        if (__this->mCoopMantis != (CoopMantis *)0x0) {
          bVar26 = 0;
          CoopMantis::InitCoopDiveCount(__this->mCoopMantis,(void *)0x0);
          goto LAB_00127b2c;
        }
        goto LAB_00127c76;
      }
      CoopMantis::SetCoopAttackTargetPoint((CoopMantis *)__this,(int)pEVar25 < 0x32,(void *)0x0);
      if (__this->mCoopMantis == (CoopMantis *)0x0) goto LAB_00127c76;
      CoopMantis::SetCoopAttackTargetPoint(__this->mCoopMantis,(int)pEVar25 < 0x32,(void *)0x0);
      pEVar25 = (EnemyBoss *)PTR_DAT_0127d6c8;
      iVar12 = *(int *)PTR_DAT_0127d6c8;
      uVar33 = (ulonglong)CONCAT24(*(ushort *)(iVar12 + 0xac),iVar12) & 0x100ffffffff;
      if (__this->mCoopProbability3 <= (int)pEVar6) {
LAB_00127ac8:
        pvVar24 = (void *)uVar33;
        if (((uVar33 & 0xffff00000000) != 0) && (*(int *)((int)pvVar24 + 0x60) == 0)) {
          func_0x00e97f1c();
          pvVar24 = pEVar25->klass;
        }
        pEVar6 = *(EnemyBoss **)(*(int *)((int)pvVar24 + 0x50) + 0x14);
        func_0x00e97d5c(&pvStack_28,0xd,__this);
        (*(code *)*puStack_24)(pvStack_28,pEVar6);
        Mantis::StartFlyShot((Mantis *)__this,method_03);
        if (__this->mCoopMantis != (CoopMantis *)0x0) {
          pEVar6 = *(EnemyBoss **)(*(int *)((int)pEVar25->klass + 0x50) + 0x14);
          func_0x00e97d5c(&pvStack_28,0xd);
          (*(code *)*puStack_24)(pvStack_28,pEVar6);
          pCVar9 = __this->mCoopMantis;
          pvVar24 = extraout_r1_02;
          if (pCVar9 != (CoopMantis *)0x0) goto LAB_00127b24;
        }
        goto LAB_00127c76;
      }
      if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)pEVar25;
      }
      pEVar6 = *(EnemyBoss **)(*(int *)(iVar12 + 0x50) + 0x10);
      func_0x00e97d5c(&pvStack_28,0xd,__this);
      (*(code *)*puStack_24)(pvStack_28,pEVar6);
      Mantis::LaserFireStart((Mantis *)__this,method_01);
      if (__this->mCoopMantis == (CoopMantis *)0x0) goto LAB_00127c76;
      pEVar6 = *(EnemyBoss **)(*(int *)(*(int *)pEVar25 + 0x50) + 0x10);
      func_0x00e97d5c(&pvStack_28,0xd);
      (*(code *)*puStack_24)(pvStack_28,pEVar6);
      pCVar9 = __this->mCoopMantis;
      pvVar24 = extraout_r1_00;
      if (pCVar9 != (CoopMantis *)0x0) goto LAB_00127a62;
    }
    __this_00 = (EnemyBoss *)func_0x00e899f0();
    UStack_64.m_UnityRuntimeReferenceData.cachedPtr = (EnemyBoss *)0x127c7f;
    ppEVar28 = &pEStack_68;
    __this_06 = (EnemyBoss *)&cRam0141d254;
    pEStack_68 = pEVar21;
    UStack_64.klass = pEVar6;
    UStack_64.monitor = pEVar25;
    UStack_64.m_UnityRuntimeReferenceData.instanceID = (int)(auStack_40 + 0x38);
    if (cRam0141d254 == '\0') {
      uVar10 = func_0x00e8e7f8(0xc2);
      *(undefined4 *)PTR_DAT_0127c980 = uVar10;
      uVar10 = func_0x00e8f1d0(0x23e);
      *(undefined4 *)PTR_DAT_0127dd00 = uVar10;
      cRam0141d254 = '\x01';
    }
    __this_00->canShot = true;
    if (__this_00[1].monitor != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActiveRecursively(__this_00[1].monitor,true,(void *)0x0);
      EnemyBoss::PlaySound(__this_00,*(System_String **)PTR_DAT_0127dd00,method_04);
      pEVar25 = (EnemyBoss *)PTR_DAT_0127c980;
      __this_06 = (EnemyBoss *)__this_00->animation;
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((__this_06 != (EnemyBoss *)0x0) &&
         (pUVar7 = UnityEngine.Animation::get_Item
                             ((UnityEngine_Animation *)__this_06,
                              *(System_String **)(*(int *)(*(int *)pEVar25 + 0x50) + 0xf4),
                              (void *)0x0), pUVar7 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_time(pUVar7,value,(void *)0x0);
        if ((__this_00->animation != (UnityEngine_Animation *)0x0) &&
           (pUVar7 = UnityEngine.Animation::get_Item
                               (__this_00->animation,
                                *(System_String **)(*(int *)(*(int *)pEVar25 + 0x50) + 0x10c),
                                (void *)0x0), pUVar7 != (UnityEngine_AnimationState *)0x0)) {
          ppEVar28 = (EnemyBoss **)(auStack_50 + -4);
          pEVar21 = pEStack_68;
          pEVar6 = UStack_64.klass;
          pEVar25 = UStack_64.monitor;
          UStack_7c.m_UnityRuntimeReferenceData.cachedPtr =
               (void *)UStack_64.m_UnityRuntimeReferenceData.instanceID;
          pEStack_6c = UStack_64.m_UnityRuntimeReferenceData.cachedPtr;
          goto code_r0x004f056c;
        }
      }
    }
    iVar12 = func_0x00e899f0();
    pEStack_6c = (EnemyBoss *)0x127d53;
    UStack_7c.m_UnityRuntimeReferenceData.cachedPtr = &UStack_64.m_UnityRuntimeReferenceData;
    UStack_7c.monitor = __this_00;
    UStack_7c.m_UnityRuntimeReferenceData.instanceID = (int)__this_06;
    if (cRam0141d240 == '\x01') {
      iVar8 = *(int *)PTR_DAT_0127c980;
    }
    else {
      iVar8 = func_0x00e8e7f8(0xc2);
      *(int *)PTR_DAT_0127c980 = iVar8;
      cRam0141d240 = '\x01';
    }
    *(undefined1 *)(iVar12 + 0x22c) = 1;
    __this_05 = *(UnityEngine_Animation **)(iVar12 + 0x10);
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((__this_05 == (UnityEngine_Animation *)0x0) ||
       (pUVar7 = UnityEngine.Animation::get_Item
                           (__this_05,
                            *(System_String **)(*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xf0),
                            (void *)0x0), pUVar7 == (UnityEngine_AnimationState *)0x0)) {
      __this_01 = (MainMantis *)func_0x00e899f0();
      if (cRam0141d20c == '\0') {
        uVar10 = func_0x00e8e7f8(0x18c);
        *(undefined4 *)PTR_DAT_0127d674 = uVar10;
        cRam0141d20c = '\x01';
      }
      CoopMantis::ChangeStateAfterHit((CoopMantis *)__this_01,(void *)0x0);
      pvVar24 = (void *)__this_01->maxHp;
      uVar30 = FixedToFP(CONCAT44(pvVar24,pvVar24),0,0,0,0x20);
      uVar32 = FixedToFP(CONCAT44(extraout_s1_01,__this_01->hitTimesForCure),0,0,0,0x20);
      iVar12 = (int)pvVar24 - __this_01->hp;
      uVar31 = FloatVectorMult(uVar30,CONCAT44(extraout_s3,__this_01->hpPercentagePerHit),2,0x20);
      uVar30 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      fVar22 = (float)uVar30;
      uVar10 = (undefined4)((ulonglong)uVar30 >> 0x20);
      uVar30 = FloatVectorMult(uVar31,uVar32,2,0x20);
      if (fVar22 <= (float)uVar30) {
        uVar30 = FixedToFP(CONCAT44((int)((ulonglong)uVar30 >> 0x20),__this_01->hitTimesForCoop),0,0
                           ,0,0x20);
        uVar30 = FloatVectorMult(uVar31,uVar30,2,0x20);
        uVar29 = (undefined4)((ulonglong)uVar30 >> 0x20);
        if ((float)uVar30 < fVar22) {
          DecideCoopJoinPoint(__this_01,pvVar24);
          CoopMantis::set_NeedChangeToCoop((CoopMantis *)__this_01,true,(void *)0x0);
          CoopMantis::set_CanDive((CoopMantis *)__this_01,false,(void *)0x0);
          CoopMantis::InitCoopAttackCount((CoopMantis *)__this_01,(void *)0x0);
          if (__this_01->mCoopMantis == (CoopMantis *)0x0) {
            return;
          }
          CoopMantis::set_NeedChangeToCoop(__this_01->mCoopMantis,true,(void *)0x0);
          if (__this_01->mCoopMantis != (CoopMantis *)0x0) {
            CoopMantis::set_CanDive(__this_01->mCoopMantis,false,(void *)0x0);
            pCVar9 = __this_01->mCoopMantis;
            if (pCVar9 != (CoopMantis *)0x0) {
              pCVar9-><CoopAttackCount>k__BackingField = pCVar9->mMaxCoopAttackTimes;
              return;
            }
          }
          fVar22 = (float)func_0x00e899f0();
          uVar10 = extraout_s1_02;
          uVar29 = extraout_s3_00;
        }
        puVar2 = PTR_DAT_0127d674;
        uVar30 = FixedToFP(CONCAT44(uVar29,__this_01->hitTimesForAssist),0,0,0,0x20);
        uVar30 = FloatVectorMult(uVar31,uVar30,2,0x20);
        if (((float)uVar30 < fVar22) &&
           (pCVar9 = __this_01->mCoopMantis, pCVar9 != (CoopMantis *)0x0)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127d674 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127d674 + 0x60) == 0)) {
            func_0x00e97f1c(fVar22,uVar10,(float)uVar30,(int)((ulonglong)uVar30 >> 0x20));
          }
          uVar10 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
          func_0x00e97d5c(&uStack_90,0xd,pCVar9);
          (*(code *)*puStack_8c)(uStack_90,uVar10);
        }
      }
      return;
    }
    pEVar21 = UStack_7c.monitor;
    pEVar6 = (EnemyBoss *)UStack_7c.m_UnityRuntimeReferenceData.instanceID;
code_r0x004f056c:
    ppEVar28[-1] = pEStack_6c;
    ppEVar28[-2] = UStack_7c.m_UnityRuntimeReferenceData.cachedPtr;
    ppEVar28[-3] = pEVar25;
    ppEVar28[-4] = pEVar6;
    ppEVar28[-5] = pEVar21;
    if (pcRam01423e20 == (code *)0x0) {
      pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)")
      ;
    }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e20)(pUVar7,0);
    return;
  }
  iVar12 = *(int *)PTR_DAT_0127d7ec;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)pEVar21;
  }
  pEVar25 = *(EnemyBoss **)(*(int *)(iVar12 + 0x50) + 4);
  func_0x00e97d5c(&pvStack_28,0xd,__this);
  (*(code *)*puStack_24)(pvStack_28,pEVar25);
  func_0x00e97d5c(&pvStack_28,0x37,__this);
  (*(code *)*puStack_24)(pvStack_28);
  pEVar15 = unaff_r4;
  if (__this->mCoopMantis == (CoopMantis *)0x0) {
LAB_00128628:
    func_0x00e899f0();
    unaff_r4 = pEVar15;
    pEStackY_b0 = pEVar25;
  }
  else {
    pEVar25 = *(EnemyBoss **)(*(int *)(*(int *)pEVar21 + 0x50) + 4);
    func_0x00e97d5c(&pvStack_28,0xd);
    (*(code *)*puStack_24)(pvStack_28,pEVar25);
    if (__this->mCoopMantis == (CoopMantis *)0x0) goto LAB_00128628;
    func_0x00e97d5c(&pvStack_28,0x37);
    (*(code *)*puStack_24)(pvStack_28);
    pEVar21 = (EnemyBoss *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar13 == (GameApp *)0x0) goto LAB_00128628;
    pGVar14 = GameApp::GetGameMode(pGVar13,(void *)0x0);
    if (pGVar14 == (GameMode *)0x0) goto LAB_00128628;
    bVar4 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
    if (!bVar4) {
      return;
    }
    sVar5 = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
    if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00128628;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStack_50 + 4),__this->enemyTransform);
    UVar1 = UnityEngine.Vector3::get_zero
                      (&UStack_64.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    puVar2 = PTR_DAT_0127cac0;
    pEVar18 = (EnemyStateRequest *)
              func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
    speed_00.y = (float)extraout_s4_00;
    speed_00.x = (float)extraout_s3_02;
    speed_00.z = extraout_s5_00;
    pos_00.y = (float)extraout_s1_06;
    pos_00.x = (float)extraout_s0_04;
    pos_00.z = extraout_s2_04;
    EnemyStateRequest::_ctor(pEVar18,sVar5,0xe,pos_00,speed_00,(void *)auStack_50._4_4_);
    if (((*(byte *)(*(int *)pEVar21 + 0xad) & 1) != 0) && (*(int *)(*(int *)pEVar21 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pEVar15 = in_stack_ffffffac;
    pEVar25 = (EnemyBoss *)auStack_50._0_4_;
    if (pGVar13 == (GameApp *)0x0) goto LAB_00128628;
    pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
    if (pNVar16 == (NetworkManager *)0x0) goto LAB_00128628;
    NetworkManager::SendRequest(pNVar16,pEVar18,(void *)0x0);
    if (__this->mCoopMantis == (CoopMantis *)0x0) goto LAB_00128628;
    sVar5 = Enemy::get_EnemyID((Enemy *)__this->mCoopMantis,(void *)0x0);
    if (__this->mCoopMantis == (CoopMantis *)0x0) goto LAB_00128628;
    pUVar17 = Enemy::GetTransform((Enemy *)__this->mCoopMantis,(void *)0x0);
    if (pUVar17 == (UnityEngine_Transform *)0x0) goto LAB_00128628;
    UnityEngine.Transform::get_position(&UStack_64,pUVar17);
    UVar1 = UnityEngine.Vector3::get_zero
                      (&UStack_7c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    unaff_r4 = (EnemyStateRequest *)func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)puVar2);
    speed_01.y = (float)extraout_s4_01;
    speed_01.x = (float)extraout_s3_03;
    speed_01.z = extraout_s5_01;
    pos_01.y = (float)extraout_s1_07;
    pos_01.x = (float)extraout_s0_05;
    pos_01.z = extraout_s2_05;
    EnemyStateRequest::_ctor(unaff_r4,sVar5,0xe,pos_01,speed_01,UStack_64.klass);
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pEVar15 = unaff_r4;
    pEVar25 = pEStack_68;
    pEVar21 = pEStack_6c;
    if (pGVar13 == (GameApp *)0x0) goto LAB_00128628;
    pNVar16 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
    pEStackY_b0 = pEStack_68;
    if (pNVar16 != (NetworkManager *)0x0) {
LAB_00128620:
      NetworkManager::SendRequest(pNVar16,unaff_r4,(void *)0x0);
      return;
    }
  }
  pEVar18 = (EnemyStateRequest *)func_0x00e899f0();
  uStackY_a8 = (EnemyStateRequest *)(EnableWallDefent + 1);
  ppEVar27 = &pEStackY_b4;
  pEVar15 = (EnemyStateRequest *)&pEStackY_ac;
  pEStackY_b4 = unaff_r4;
  pEStackY_ac = (EnemyStateRequest *)(auStack_40 + 0x38);
  if (cRam0141d218 == '\0') {
    uVar10 = func_0x00e8e864(0x80000144);
    *(undefined4 *)PTR_DAT_0127db80 = uVar10;
    cRam0141d218 = '\x01';
  }
  if (((UnityEngine_GameObject *)pEVar18[0x1b].targetID != (UnityEngine_GameObject *)0x0) &&
     (pUVar19 = UnityEngine.GameObject::get_renderer
                          ((UnityEngine_GameObject *)pEVar18[0x1b].targetID,(void *)0x0),
     pUVar19 != (UnityEngine_Renderer *)0x0)) {
    UnityEngine.Renderer::set_enabled(pUVar19,true,(void *)0x0);
    if (((UnityEngine_GameObject *)pEVar18[0x1b].targetID != (UnityEngine_GameObject *)0x0) &&
       (pUVar20 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            ((UnityEngine_GameObject *)pEVar18[0x1b].targetID,
                             *(void **)PTR_DAT_0127db80),
       pUVar20 != (UnityEngine_SpriteRenderer *)0x0)) {
      uVar10 = 1;
      ppEVar27 = (EnemyStateRequest **)(auStack_88 + -0x1c);
      pEVar18 = pEStackY_b4;
      pEStackY_c0 = pEStackY_b0;
      pEVar15 = pEStackY_ac;
      pEStackY_b8 = uStackY_a8;
      goto UnityEngine_Collider_set_enabled;
    }
  }
  iVar12 = func_0x00e899f0();
  pEStackY_b8 = (EnemyStateRequest *)(DisableWallDefent + 1);
  pEStackY_c0 = (EnemyBoss *)&cRam0141d218;
  if (cRam0141d21c == '\0') {
    uVar10 = func_0x00e8e864(0x80000144);
    *(undefined4 *)PTR_DAT_0127db80 = uVar10;
    cRam0141d21c = '\x01';
  }
  if ((*(UnityEngine_GameObject **)(iVar12 + 0x3e4) != (UnityEngine_GameObject *)0x0) &&
     (pUVar19 = UnityEngine.GameObject::get_renderer
                          (*(UnityEngine_GameObject **)(iVar12 + 0x3e4),(void *)0x0),
     pUVar19 != (UnityEngine_Renderer *)0x0)) {
    UnityEngine.Renderer::set_enabled(pUVar19,false,(void *)0x0);
    if ((*(UnityEngine_GameObject **)(iVar12 + 0x3e4) != (UnityEngine_GameObject *)0x0) &&
       (pUVar20 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (*(UnityEngine_GameObject **)(iVar12 + 0x3e4),*(void **)PTR_DAT_0127db80
                            ), pUVar20 != (UnityEngine_SpriteRenderer *)0x0)) {
      uVar10 = 0;
UnityEngine_Collider_set_enabled:
      ppEVar27[-1] = pEStackY_b8;
      ppEVar27[-2] = pEVar15;
      ppEVar27[-3] = (EnemyStateRequest *)pEVar21;
      ppEVar27[-4] = (EnemyStateRequest *)pEStackY_c0;
      ppEVar27[-5] = pEVar18;
      if (pcRam01423d08 == (code *)0x0) {
        pcRam01423d08 = (code *)func_0x00e8c184("UnityEngine.Collider::set_enabled(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004ee6a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423d08)(pUVar20,uVar10);
      return;
    }
  }
  pEVar21 = (EnemyBoss *)func_0x00e899f0();
  if (cRam0141d220 == '\0') {
    uVar10 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar10;
    uVar10 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar10;
    uVar10 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar10;
    uVar10 = func_0x00e8e7f8(0x1f1);
    *(undefined4 *)PTR_DAT_0127dc08 = uVar10;
    cRam0141d220 = '\x01';
  }
  __this_03 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(__this_03,(void *)0x0);
  pEVar21[1].spawnCenter.x = (float)__this_03;
  puVar2 = PTR_DAT_0127cc94;
  uVar10 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar10);
  fVar22 = (float)func_0x00e860a0(uVar10,2);
  pEVar21[1].patrolTarget.z = fVar22;
  uVar10 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar10);
  pUVar23 = (UnityEngine_Collider *)func_0x00e860a0(uVar10,2);
  pEVar21[1].collider = pUVar23;
  uVar10 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar10);
  iVar12 = func_0x00e860a0(uVar10,2);
  pEVar21[1].enemyType = iVar12;
  uVar10 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar10);
  fVar22 = (float)func_0x00e860a0(uVar10,2);
  pEVar21[1].lastTarget.x = fVar22;
  puVar2 = PTR_DAT_0127c75c;
  uVar10 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar10);
  iVar12 = func_0x00e860a0(uVar10,2);
  pEVar21[1].attackDamage = iVar12;
  uVar10 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar10);
  iVar12 = func_0x00e860a0(uVar10,2);
  pEVar21[1].rushDamage = iVar12;
  uVar10 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar10);
  iVar12 = func_0x00e860a0(uVar10,2);
  pEVar21[1].shotDamage = iVar12;
  uVar10 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar10);
  iVar12 = func_0x00e860a0(uVar10,2);
  pEVar21[1].touchDamage = iVar12;
  uVar10 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar10);
  fVar22 = (float)func_0x00e860a0(uVar10,2);
  pEVar21[1].bombRange = fVar22;
  uVar10 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar10);
  iVar12 = func_0x00e860a0(uVar10,2);
  pEVar21[1].score = iVar12;
  puVar2 = PTR_DAT_0127d73c;
  bVar26 = *(byte *)(*(int *)PTR_DAT_0127d73c + 0xad);
  pvVar24 = (void *)(uint)bVar26;
  if (((bVar26 & 1) != 0) &&
     (pvVar24 = *(void **)(*(int *)PTR_DAT_0127d73c + 0x60), pvVar24 == (void *)0x0)) {
    func_0x00e97f1c();
    pvVar24 = extraout_r1_03;
  }
  EnemyBoss::_ctor(pEVar21,pvVar24);
  __this_04 = (MantisInitState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc08);
  MantisInitState::_ctor(__this_04,(void *)0x0);
  **(undefined4 **)(*(int *)puVar2 + 0x50) = __this_04;
  return;
}



// void MainMantis__EnableWallDefent (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x124630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::EnableWallDefent(MainMantis *__this,void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  UnityEngine_Renderer *pUVar4;
  UnityEngine_SpriteRenderer *pUVar5;
  int iVar6;
  EnemyBoss *__this_00;
  Timer *__this_01;
  float fVar7;
  UnityEngine_Collider *pUVar8;
  int iVar9;
  MantisInitState *__this_02;
  void *method_00;
  void *extraout_r1;
  MainMantis *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_lr;
  undefined1 *puVar10;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  puVar10 = (undefined1 *)((int)register0x00000054 + -0x10);
  iVar9 = (int)register0x00000054 + -8;
  if (cRam0141d218 == '\0') {
    uVar3 = func_0x00e8e864(0x80000144);
    *(undefined4 *)PTR_DAT_0127db80 = uVar3;
    cRam0141d218 = '\x01';
  }
  if ((__this->wallDefentObject != (UnityEngine_GameObject *)0x0) &&
     (pUVar4 = UnityEngine.GameObject::get_renderer(__this->wallDefentObject,(void *)0x0),
     pUVar4 != (UnityEngine_Renderer *)0x0)) {
    UnityEngine.Renderer::set_enabled(pUVar4,true,(void *)0x0);
    if ((__this->wallDefentObject != (UnityEngine_GameObject *)0x0) &&
       (pUVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           (__this->wallDefentObject,*(void **)PTR_DAT_0127db80),
       pUVar5 != (UnityEngine_SpriteRenderer *)0x0)) {
      uVar3 = 1;
      __this = unaff_r4;
      iVar9 = unaff_r7;
      puVar10 = (undefined1 *)register0x00000054;
      goto UnityEngine_Collider_set_enabled;
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_14 = 0x1286a5;
  uStack_1c = 0x141d218;
  if (cRam0141d21c == '\0') {
    uVar3 = func_0x00e8e864(0x80000144);
    *(undefined4 *)PTR_DAT_0127db80 = uVar3;
    cRam0141d21c = '\x01';
  }
  if ((*(UnityEngine_GameObject **)(iVar6 + 0x3e4) != (UnityEngine_GameObject *)0x0) &&
     (pUVar4 = UnityEngine.GameObject::get_renderer
                         (*(UnityEngine_GameObject **)(iVar6 + 0x3e4),(void *)0x0),
     pUVar4 != (UnityEngine_Renderer *)0x0)) {
    UnityEngine.Renderer::set_enabled(pUVar4,false,(void *)0x0);
    if ((*(UnityEngine_GameObject **)(iVar6 + 0x3e4) != (UnityEngine_GameObject *)0x0) &&
       (pUVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           (*(UnityEngine_GameObject **)(iVar6 + 0x3e4),*(void **)PTR_DAT_0127db80),
       pUVar5 != (UnityEngine_SpriteRenderer *)0x0)) {
      uVar3 = 0;
      unaff_r5 = uStack_1c;
      unaff_lr = uStack_14;
UnityEngine_Collider_set_enabled:
      *(undefined4 *)(puVar10 + -4) = unaff_lr;
      *(int *)(puVar10 + -8) = iVar9;
      *(undefined4 *)(puVar10 + -0xc) = unaff_r6;
      *(undefined4 *)(puVar10 + -0x10) = unaff_r5;
      *(MainMantis **)(puVar10 + -0x14) = __this;
      if (pcRam01423d08 == (code *)0x0) {
        pcRam01423d08 = (code *)func_0x00e8c184("UnityEngine.Collider::set_enabled(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004ee6a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423d08)(pUVar5,uVar3);
      return;
    }
  }
  __this_00 = (EnemyBoss *)func_0x00e899f0();
  if (cRam0141d220 == '\0') {
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar3;
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    uVar3 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar3;
    uVar3 = func_0x00e8e7f8(0x1f1);
    *(undefined4 *)PTR_DAT_0127dc08 = uVar3;
    cRam0141d220 = '\x01';
  }
  __this_01 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(__this_01,(void *)0x0);
  __this_00[1].spawnCenter.x = (float)__this_01;
  puVar2 = PTR_DAT_0127cc94;
  uVar3 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar3);
  fVar7 = (float)func_0x00e860a0(uVar3,2);
  __this_00[1].patrolTarget.z = fVar7;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pUVar8 = (UnityEngine_Collider *)func_0x00e860a0(uVar3,2);
  __this_00[1].collider = pUVar8;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  iVar9 = func_0x00e860a0(uVar3,2);
  __this_00[1].enemyType = iVar9;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  fVar7 = (float)func_0x00e860a0(uVar3,2);
  __this_00[1].lastTarget.x = fVar7;
  puVar2 = PTR_DAT_0127c75c;
  uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar3);
  iVar9 = func_0x00e860a0(uVar3,2);
  __this_00[1].attackDamage = iVar9;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  iVar9 = func_0x00e860a0(uVar3,2);
  __this_00[1].rushDamage = iVar9;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  iVar9 = func_0x00e860a0(uVar3,2);
  __this_00[1].shotDamage = iVar9;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  iVar9 = func_0x00e860a0(uVar3,2);
  __this_00[1].touchDamage = iVar9;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  fVar7 = (float)func_0x00e860a0(uVar3,2);
  __this_00[1].bombRange = fVar7;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  iVar9 = func_0x00e860a0(uVar3,2);
  __this_00[1].score = iVar9;
  puVar2 = PTR_DAT_0127d73c;
  bVar1 = *(byte *)(*(int *)PTR_DAT_0127d73c + 0xad);
  method_00 = (void *)(uint)bVar1;
  if (((bVar1 & 1) != 0) &&
     (method_00 = *(void **)(*(int *)PTR_DAT_0127d73c + 0x60), method_00 == (void *)0x0)) {
    func_0x00e97f1c();
    method_00 = extraout_r1;
  }
  EnemyBoss::_ctor(__this_00,method_00);
  __this_02 = (MantisInitState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc08);
  MantisInitState::_ctor(__this_02,(void *)0x0);
  **(undefined4 **)(*(int *)puVar2 + 0x50) = __this_02;
  return;
}



// void MainMantis__DisableWallDefent (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x1246a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::DisableWallDefent(MainMantis *__this,void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  UnityEngine_Renderer *__this_00;
  UnityEngine_SpriteRenderer *pUVar4;
  EnemyBoss *__this_01;
  Timer *__this_02;
  float fVar5;
  UnityEngine_Collider *pUVar6;
  int iVar7;
  MantisInitState *__this_03;
  void *method_00;
  void *extraout_r1;
  
  if (cRam0141d21c == '\0') {
    uVar3 = func_0x00e8e864(0x80000144);
    *(undefined4 *)PTR_DAT_0127db80 = uVar3;
    cRam0141d21c = '\x01';
  }
  if ((__this->wallDefentObject != (UnityEngine_GameObject *)0x0) &&
     (__this_00 = UnityEngine.GameObject::get_renderer(__this->wallDefentObject,(void *)0x0),
     __this_00 != (UnityEngine_Renderer *)0x0)) {
    UnityEngine.Renderer::set_enabled(__this_00,false,(void *)0x0);
    if ((__this->wallDefentObject != (UnityEngine_GameObject *)0x0) &&
       (pUVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           (__this->wallDefentObject,*(void **)PTR_DAT_0127db80),
       pUVar4 != (UnityEngine_SpriteRenderer *)0x0)) {
      if (pcRam01423d08 == (code *)0x0) {
        pcRam01423d08 = (code *)func_0x00e8c184("UnityEngine.Collider::set_enabled(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004ee6a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423d08)(pUVar4,0);
      return;
    }
  }
  __this_01 = (EnemyBoss *)func_0x00e899f0();
  if (cRam0141d220 == '\0') {
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar3;
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    uVar3 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar3;
    uVar3 = func_0x00e8e7f8(0x1f1);
    *(undefined4 *)PTR_DAT_0127dc08 = uVar3;
    cRam0141d220 = '\x01';
  }
  __this_02 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(__this_02,(void *)0x0);
  __this_01[1].spawnCenter.x = (float)__this_02;
  puVar2 = PTR_DAT_0127cc94;
  uVar3 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar3);
  fVar5 = (float)func_0x00e860a0(uVar3,2);
  __this_01[1].patrolTarget.z = fVar5;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pUVar6 = (UnityEngine_Collider *)func_0x00e860a0(uVar3,2);
  __this_01[1].collider = pUVar6;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  iVar7 = func_0x00e860a0(uVar3,2);
  __this_01[1].enemyType = iVar7;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  fVar5 = (float)func_0x00e860a0(uVar3,2);
  __this_01[1].lastTarget.x = fVar5;
  puVar2 = PTR_DAT_0127c75c;
  uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar3);
  iVar7 = func_0x00e860a0(uVar3,2);
  __this_01[1].attackDamage = iVar7;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  iVar7 = func_0x00e860a0(uVar3,2);
  __this_01[1].rushDamage = iVar7;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  iVar7 = func_0x00e860a0(uVar3,2);
  __this_01[1].shotDamage = iVar7;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  iVar7 = func_0x00e860a0(uVar3,2);
  __this_01[1].touchDamage = iVar7;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  fVar5 = (float)func_0x00e860a0(uVar3,2);
  __this_01[1].bombRange = fVar5;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  iVar7 = func_0x00e860a0(uVar3,2);
  __this_01[1].score = iVar7;
  puVar2 = PTR_DAT_0127d73c;
  bVar1 = *(byte *)(*(int *)PTR_DAT_0127d73c + 0xad);
  method_00 = (void *)(uint)bVar1;
  if (((bVar1 & 1) != 0) &&
     (method_00 = *(void **)(*(int *)PTR_DAT_0127d73c + 0x60), method_00 == (void *)0x0)) {
    func_0x00e97f1c();
    method_00 = extraout_r1;
  }
  EnemyBoss::_ctor(__this_01,method_00);
  __this_03 = (MantisInitState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc08);
  MantisInitState::_ctor(__this_03,(void *)0x0);
  **(undefined4 **)(*(int *)puVar2 + 0x50) = __this_03;
  return;
}



