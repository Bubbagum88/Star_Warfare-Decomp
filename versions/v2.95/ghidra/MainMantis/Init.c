// MainMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
