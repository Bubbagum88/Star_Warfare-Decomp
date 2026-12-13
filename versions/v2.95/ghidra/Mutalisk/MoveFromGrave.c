// Mutalisk - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Mutalisk__MoveFromGrave (Mutalisk_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x12a2b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mutalisk::MoveFromGrave(Mutalisk *__this,float deltaTime,void *method)

{
  UnityEngine_Ray UVar1;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar2;
  bool bVar3;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  undefined1 extraout_r0_01;
  undefined1 extraout_r0_02;
  undefined4 uVar4;
  int iVar5;
  Enemy *__this_02;
  Lobby *pLVar6;
  GameApp *pGVar7;
  GameMode *pGVar8;
  Enemy *pEVar9;
  UnityEngine_Object *__this_03;
  MonsterConfig *pMVar10;
  NetworkManager *__this_04;
  uint extraout_r0_03;
  float extraout_r0_04;
  void *method_00;
  UnityEngine_Collider *pUVar11;
  UnityEngine_GameObject *pUVar12;
  uint uVar13;
  WayPoint *pWVar14;
  uint extraout_r0_05;
  Boomer *__this_05;
  UnityEngine_Rigidbody *pUVar15;
  float extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  void *method_01;
  EnemyState *pEVar16;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  void **ppvVar17;
  void *pvVar18;
  UnityEngine_Transform *pUVar19;
  Enemy *pEVar20;
  UnityEngine_RaycastHit *hitInfo;
  Enemy *pEVar21;
  void *pvVar22;
  EnemyState *pEVar23;
  Player *unaff_r8;
  undefined *unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  float fVar24;
  undefined4 extraout_s0_01;
  float distance;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  undefined8 uVar25;
  UnityEngine_Vector3 UVar26;
  float d;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float d_00;
  undefined4 extraout_s3;
  undefined1 auVar50 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var [12];
  undefined1 auVar30 [16];
  float x;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  float x_00;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  float d_01;
  undefined4 extraout_s3_00;
  undefined1 auVar37 [16];
  UnityEngine_Quaternion UVar38;
  undefined1 extraout_var_00 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined4 extraout_s3_01;
  float d_02;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar43 [16];
  undefined1 extraout_var_03 [12];
  float x_01;
  undefined1 auVar44 [16];
  float x_02;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined4 extraout_s3_04;
  undefined1 auVar47 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar48 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  float d_03;
  undefined4 extraout_s3_05;
  float x_03;
  undefined1 extraout_var_08 [12];
  undefined1 auVar49 [16];
  undefined4 extraout_s4;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  float extraout_s5;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 extraout_d2_05;
  undefined8 extraout_d2_06;
  undefined8 extraout_d2_07;
  undefined8 extraout_d2_08;
  undefined8 extraout_d2_09;
  undefined8 extraout_d2_10;
  undefined8 extraout_d2_11;
  undefined8 extraout_d2_12;
  undefined8 extraout_d2_13;
  undefined4 extraout_s6;
  float t;
  void *pvVar51;
  undefined8 unaff_d9;
  UnityEngine_Vector3 speed;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 to;
  UnityEngine_Quaternion rotation;
  undefined4 in_stack_00000108;
  void *apvStackY_37c [3];
  undefined4 uStackY_370;
  undefined4 uStackY_36c;
  undefined4 uStackY_368;
  undefined1 auStackY_364 [24];
  undefined1 auStackY_34c [24];
  undefined1 auStackY_334 [12];
  undefined4 uStackY_328;
  undefined4 *puStackY_324;
  void *pvStackY_320;
  void *pvStackY_31c;
  undefined8 uStackY_318;
  Player *pPStackY_304;
  Enemy *pEStackY_300;
  void *pvStackY_2fc;
  Enemy *pEStackY_2f8;
  void *pvStackY_2f4;
  int *piStackY_2f0;
  undefined4 uStackY_2ec;
  Player *pPVar52;
  UnityEngine_RaycastHit *pUVar53;
  undefined4 uVar54;
  undefined1 fly;
  void *method_02;
  int iStack_2b4;
  bool bStack_2b0;
  void *pvStack_2ac;
  undefined1 auStack_2a8 [12];
  undefined1 auStack_29c [12];
  WayPoint WStack_290;
  float fStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  void *pvStack_264;
  undefined1 auStack_260 [12];
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 auStack_248 [12];
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  UnityEngine_Transform UStack_230;
  undefined8 uStack_220;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined1 auStack_20c [24];
  undefined1 auStack_1f4 [12];
  int iStack_1e8;
  bool bStack_1e4;
  void *pvStack_1e0;
  undefined1 auStack_1dc [4];
  void *pvStack_1d8;
  Enemy *pEStack_1d4;
  undefined1 auStack_1d0 [12];
  UnityEngine_Transform UStack_1c4;
  undefined1 auStack_1ac [20];
  void *pvStack_198;
  Player *pPStack_194;
  Enemy *pEStack_190;
  void *pvStack_18c;
  undefined4 uStack_188;
  undefined4 *puStack_184;
  Player *pPStack_180;
  Enemy *pEStack_17c;
  undefined *puStack_178;
  void **ppvStack_174;
  Enemy *pEStack_170;
  void *pvStack_16c;
  int aiStack_168 [2];
  UnityEngine_Transform *pUStack_160;
  Enemy *pEStack_15c;
  Player *pPStack_158;
  UnityEngine_Transform *pUStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  UnityEngine_Transform *pUStack_148;
  UnityEngine_Rigidbody *pUStack_144;
  UnityEngine_CharacterController *pUStack_140;
  UnityEngine_CharacterController *pUStack_13c;
  UnityEngine_Rigidbody *pUStack_138;
  UnityEngine_Transform *pUStack_134;
  undefined4 uStack_130;
  undefined1 auStack_12c [8];
  undefined4 uStack_124;
  UnityEngine_CharacterController *pUStack_120;
  UnityEngine_Rigidbody *pUStack_11c;
  UnityEngine_Transform *pUStack_118;
  undefined1 auStack_114 [8];
  undefined4 uStack_10c;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  undefined1 auStack_d8 [24];
  undefined1 auStack_c0 [24];
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  Enemy *pEStack_9c;
  Player *pPStack_98;
  void **ppvStack_94;
  void *pvStack_90;
  void *pvStack_8c;
  UnityEngine_Transform UStack_4c;
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [12];
  
  if (cRam0141d2d0 == '\0') {
    uVar4 = func_0x00e8e7f8(deltaTime,0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141d2d0 = '\x01';
  }
  pUVar19 = __this->enemyTransform;
  auVar27._0_12_ = UnityEngine.Vector3::get_up(auStack_28,(void *)0x0);
  auVar27._12_4_ = d;
  auVar28._0_8_ = auVar27._0_8_;
  auVar28._8_8_ = auVar27._8_8_;
  UVar26 = UnityEngine.Vector3::op_Multiply(auStack_34,auVar28._0_12_,d,(void *)0x0);
  UVar26 = UnityEngine.Vector3::op_Multiply
                     (&UStack_4c.m_UnityRuntimeReferenceData.cachedPtr,UVar26,d_00,(void *)0x0);
  if (pUVar19 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::Translate(pUVar19,UVar26,UStack_4c.m_UnityRuntimeReferenceData.cachedPtr)
    ;
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      auVar29._0_12_ = UnityEngine.Transform::get_position(&UStack_4c,__this->enemyTransform);
      puVar2 = PTR_DAT_0127cb44;
      auVar29._12_4_ = extraout_s3;
      auVar50 = auVar29._4_12_;
      iVar5 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
        auVar50 = extraout_var;
      }
      auVar30._0_4_ = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x4c);
      auVar30._4_12_ = auVar50;
      uVar25 = FixedToFP(auVar30._0_8_,0,0,0,0x20);
      return (float)uVar25 <= (float)UStack_4c.monitor;
    }
  }
  __this_02 = (Enemy *)func_0x00e899f0();
  ppvVar17 = &pvStack_90;
  pEVar20 = (Enemy *)0x141d2d4;
  fVar24 = extraout_s0;
  pvStack_90 = method;
  pvStack_8c = method;
  if (cRam0141d2d4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x205);
    *(undefined4 *)PTR_DAT_0127db48 = uVar4;
    uVar4 = func_0x00e8e864(0x8000013b);
    *(undefined4 *)PTR_DAT_0127d790 = uVar4;
    uVar4 = func_0x00e8f1d0(0x247);
    *(undefined4 *)PTR_DAT_0127dd20 = uVar4;
    cRam0141d2d4 = '\x01';
    fVar24 = extraout_s0_00;
  }
  pPStack_98 = (Player *)0x0;
  pEStack_9c = (Enemy *)0x0;
  uStack_a8 = 0;
  ppvStack_94 = (void **)0x0;
  uStack_a0 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    fVar24 = (float)func_0x00e97f1c();
  }
  pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  pvVar51 = method;
  if (pLVar6 != (Lobby *)0x0) {
    bVar3 = Lobby::get_IsMasterPlayer(pLVar6,(void *)0x0);
    if (!bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        fVar24 = (float)func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar7 == (GameApp *)0x0) ||
         (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 == (GameMode *)0x0))
      goto LAB_0012e834;
      bVar3 = GameMode::IsSingle(pGVar8,(void *)0x0);
      if (!bVar3) {
        return bVar3;
      }
    }
    pEVar20 = (Enemy *)PTR_DAT_0127c980;
    if (__this_02->attacked != false) {
      return __this_02->attacked;
    }
    iVar5 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      fVar24 = (float)func_0x00e97f1c();
      iVar5 = *(int *)pEVar20;
    }
    bVar3 = Enemy::AnimationPlayed
                      (__this_02,*(System_String **)(*(int *)(iVar5 + 0x50) + 0x58),fVar24,
                       (void *)0x3f19999a);
    if (!bVar3) {
      return bVar3;
    }
    if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_c0 + 0xc),__this_02->enemyTransform);
      if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
        pEVar20 = (Enemy *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)auStack_c0,__this_02->enemyTransform);
        pvVar51 = (void *)auStack_c0._12_4_;
        if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
          uVar4 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          unaff_d9 = CONCAT44(uVar4,auStack_c0._4_4_);
          auVar31._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_d8 + 0xc),__this_02->enemyTransform);
          auVar31._12_4_ = x;
          auVar32._4_12_ = auVar31._4_12_;
          auVar32._0_4_ = 0x3f4ccccd;
          auVar33._8_8_ = auVar31._8_8_;
          auVar33._0_8_ = FloatVectorAdd(unaff_d9,auVar32._0_8_,2);
          pUStack_160 = (UnityEngine_Transform *)0x0;
          UnityEngine.Vector3::_ctor
                    (auVar33._0_12_,x,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                     &pEStack_9c);
          if (__this_02->target != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_d8,__this_02->target);
            if (__this_02->target != (UnityEngine_Transform *)0x0) {
              pEVar20 = (Enemy *)0x0;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_f0 + 0xc),__this_02->target);
              pvVar51 = (void *)auStack_d8._0_4_;
              if (__this_02->target != (UnityEngine_Transform *)0x0) {
                unaff_d9 = CONCAT44(uVar4,uStack_e0);
                auVar34._0_12_ =
                     UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_f0,__this_02->target);
                auVar34._12_4_ = x_00;
                auVar35._4_12_ = auVar34._4_12_;
                auVar35._0_4_ = 0x3f19999a;
                auVar36._8_8_ = auVar34._8_8_;
                auVar36._0_8_ = FloatVectorAdd(unaff_d9,auVar35._0_8_,2);
                uStack_f8 = 0;
                uStack_fc = 0;
                uStack_f4 = 0;
                pUStack_160 = (UnityEngine_Transform *)0x0;
                UnityEngine.Vector3::_ctor
                          (auVar36._0_12_,x_00,(float)extraout_d2_00,
                           (float)((ulonglong)extraout_d2_00 >> 0x20),&uStack_fc);
                pUStack_160 = (UnityEngine_Transform *)uStack_f4;
                pEStack_15c = pEStack_9c;
                pPStack_158 = pPStack_98;
                pUStack_154 = (UnityEngine_Transform *)ppvStack_94;
                uStack_150 = 0;
                UVar26.x = auVar36._12_4_;
                UVar26.y = (undefined4)extraout_d2_01;
                UVar26.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
                UVar26 = UnityEngine.Vector3::op_Subtraction
                                   (&uStack_108,auVar36._0_12_,UVar26,(void *)0x0);
                uStack_a0 = uStack_100;
                uStack_a8 = uStack_108;
                UVar26 = UnityEngine.Vector3::get_normalized(UVar26,auStack_114);
                pUStack_160 = (UnityEngine_Transform *)uStack_10c;
                pEStack_15c = (Enemy *)0x41400000;
                pPStack_158 = (Player *)0x0;
                auVar37._0_12_ =
                     UnityEngine.Vector3::op_Multiply(&pUStack_120,UVar26,d_01,(void *)0x0);
                auVar37._12_4_ = extraout_s3_00;
                pUStack_140 = pUStack_120;
                pUStack_144 = pUStack_11c;
                pUStack_148 = pUStack_118;
                pEVar9 = (Enemy *)UnityEngine.Resources::Load
                                            ((void *)0x0,*(System_String **)PTR_DAT_0127dd20,
                                             (void *)0x0);
                ppvVar17 = ppvStack_94;
                unaff_r8 = pPStack_98;
                pEVar21 = pEStack_9c;
                if (pEVar9 != (Enemy *)0x0) {
                  if (pEVar9->klass != *(void **)PTR_DAT_0127c750) {
                    pEVar9 = (Enemy *)0x0;
                  }
                  pEVar20 = pEVar9;
                }
                unaff_r11 = (undefined *)0x0;
                pUStack_160 = pUStack_148;
                pEStack_15c = (Enemy *)0x0;
                UVar26 = UnityEngine.Vector3::op_UnaryNegation
                                   (auStack_12c,auVar37._0_12_,(void *)0x0);
                pUStack_160 = (UnityEngine_Transform *)uStack_124;
                pEStack_15c = (Enemy *)0x0;
                UVar38 = UnityEngine.Quaternion::LookRotation(&pUStack_13c,UVar26,(void *)0x0);
                pUStack_160 = (UnityEngine_Transform *)ppvVar17;
                pEStack_15c = (Enemy *)pUStack_13c;
                pPStack_158 = (Player *)pUStack_138;
                pUStack_154 = pUStack_134;
                uStack_150 = uStack_130;
                uStack_14c = 0;
                rotation.x = UVar38.w;
                rotation.y = (undefined4)extraout_d2_02;
                rotation.z = (undefined4)((ulonglong)extraout_d2_02 >> 0x20);
                rotation.w = (float)extraout_s6;
                __this_03 = UnityEngine.Object::Instantiate
                                      ((void *)0x0,(UnityEngine_Object *)pEVar20,UVar38._0_12_,
                                       rotation,pEVar21);
                if (((__this_03 != (UnityEngine_Object *)0x0) &&
                    (__this_03->klass == *(void **)PTR_DAT_0127c750)) &&
                   (__this_03 != (UnityEngine_Object *)0x0)) {
                  pEVar20 = (Enemy *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                               ((UnityEngine_GameObject *)__this_03,
                                                *(void **)PTR_DAT_0127d790);
                  auVar50 = UVar38._4_12_;
                  if (pEVar20 != (Enemy *)0x0) {
                    pEVar20->animation = (UnityEngine_Animation *)pUStack_140;
                    pEVar20->rigidbody = pUStack_144;
                    pEVar20->aimedTransform = pUStack_148;
                    (pEVar20->spawnCenter).x = (float)__this_02->attackDamage;
                    pMVar10 = __this_02->monsterConfig;
                    if (pMVar10 != (MonsterConfig *)0x0) {
                      pEVar21 = pMVar10->attack;
                    }
                    if (pMVar10 != (MonsterConfig *)0x0 && pEVar21 != (Enemy *)0x0) {
                      if (pEVar21->enemyTransform == (UnityEngine_Transform *)0x0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        auVar50 = extraout_var_00;
                      }
                      if ((UnityEngine_CharacterController *)pEVar21->animation !=
                          (UnityEngine_CharacterController *)0x0) {
                        auVar39._0_4_ =
                             ((UnityEngine_CharacterController *)pEVar21->animation)[1].
                             m_UnityRuntimeReferenceData.instanceID;
                        auVar39._4_12_ = auVar50;
                        uVar25 = FPToFixed(auVar39._0_8_,0,0,3,0x20);
                        (pEVar20->spawnCenter).y = (float)(Timer *)uVar25;
                        (pEVar20->spawnCenter).z = 0.0;
                        (pEVar20->patrolTarget).x = 1.4013e-45;
                        pMVar10 = __this_02->monsterConfig;
                        if (pMVar10 != (MonsterConfig *)0x0) {
                          pEVar21 = pMVar10->attack;
                        }
                        if (pMVar10 != (MonsterConfig *)0x0 && pEVar21 != (Enemy *)0x0) {
                          if (pEVar21->enemyTransform == (UnityEngine_Transform *)0x0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if ((UnityEngine_CharacterController *)pEVar21->animation !=
                              (UnityEngine_CharacterController *)0x0) {
                            pEVar20->target =
                                 (UnityEngine_Transform *)
                                 ((UnityEngine_CharacterController *)pEVar21->animation)[2].klass;
                            unaff_r11 = PTR_DAT_0127cb14;
                            (pEVar20->patrolTarget).y = (float)__this_02->enemyType;
                            __this_02->attacked = true;
                            if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar7 != (GameApp *)0x0) &&
                               (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0),
                               pGVar8 != (GameMode *)0x0)) {
                              unaff_r8 = (Player *)0x0;
                              bVar3 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
                              ppvVar17 = ppvStack_94;
                              pEVar20 = pEStack_9c;
                              if (!bVar3) {
                                return bVar3;
                              }
                              __this_02 = (Enemy *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db48);
                              auVar40._4_12_ = extraout_var_01;
                              auVar40._0_4_ = extraout_s0_01;
                              pUStack_160 = (UnityEngine_Transform *)ppvVar17;
                              pEStack_15c = (Enemy *)pUStack_140;
                              pPStack_158 = (Player *)pUStack_144;
                              pUStack_154 = pUStack_148;
                              uStack_150 = 0;
                              speed.x = extraout_var_01._8_4_;
                              speed.y = (float)extraout_s4;
                              speed.z = extraout_s5;
                              EnemyShotRequest::_ctor
                                        ((EnemyShotRequest *)__this_02,6,auVar40._0_12_,speed,
                                         pEVar20);
                              if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar7 != (GameApp *)0x0) &&
                                 (__this_04 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                                 __this_04 != (NetworkManager *)0x0)) {
                                NetworkManager::SendRequest(__this_04,__this_02,(void *)0x0);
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
        }
      }
    }
  }
LAB_0012e834:
  func_0x00e899f0();
  pEVar21 = *ppvVar17;
  pvVar22 = ppvVar17[3];
  ppvStack_174 = ppvVar17 + 5;
  aiStack_168[0] = (int)ppvVar17[4] + -0x65;
  aiStack_168[1] = 0x12e839;
  pvVar18 = (void *)0x141d2d8;
  pPStack_180 = unaff_r8;
  pEStack_17c = __this_02;
  puStack_178 = unaff_r11;
  pEStack_170 = pEVar20;
  pvStack_16c = pvVar22;
  if (cRam0141d2d8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xdc,in_stack_00000108,ppvVar17[1],ppvVar17[2]);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    cRam0141d2d8 = '\x01';
  }
  pEStack_190 = (Enemy *)0x0;
  pPStack_194 = (Player *)0x0;
  pvStack_18c = (void *)0x0;
  func_0x00e97d5c(&uStack_188,0x1a,pEVar21);
  (*(code *)*puStack_184)(uStack_188);
  if (pEVar21->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_1ac + 0xc),pEVar21->target);
  bVar3 = Enemy::ArriveAtTargetWaypoint(pEVar21,(void *)0x0);
  if (!bVar3) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    auVar41._0_4_ = pEVar21->runSpeed;
    auVar41._4_12_ = extraout_var_02;
    auVar42._12_4_ = extraout_var_02._8_4_;
    auVar42._0_8_ = auVar41._0_8_;
    auVar42._8_4_ = pEVar21->lastPathFindingTime;
    uVar25 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),auVar42._8_8_,2,0x20);
    uVar13 = extraout_r0_03;
    if ((float)uVar25 <= 3.0 / auVar41._0_4_) goto LAB_0012ed80;
  }
  unaff_r8 = (Player *)0x0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pEVar21->lastPathFindingTime = extraout_r0_04;
  if (pEVar21->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1ac,pEVar21->enemyTransform);
  pEVar20 = (Enemy *)(pEVar21->lastTarget).x;
  pvVar22 = (void *)(pEVar21->lastTarget).y;
  pvVar18 = (void *)(pEVar21->lastTarget).z;
  UVar26 = UnityEngine.Vector3::get_zero
                     (&UStack_1c4.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  rhs.y = (undefined4)extraout_d2_03;
  rhs.x = (float)extraout_s3_01;
  rhs.z = (float)((ulonglong)extraout_d2_03 >> 0x20);
  bVar3 = UnityEngine.Vector3::op_Equality((void *)0x0,UVar26,rhs,pEVar20);
  method_02 = (void *)auStack_1ac._4_4_;
  if (bVar3) {
    if (pEVar21->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
    UnityEngine.Transform::get_position(&UStack_1c4,pEVar21->target);
    UVar26 = UnityEngine.Vector3::get_up(auStack_1d0,(void *)0x0);
    UVar26 = UnityEngine.Vector3::op_Multiply(auStack_1dc,UVar26,d_02,(void *)0x0);
    b.y = (undefined4)extraout_d2_04;
    b.x = (float)extraout_s3_02;
    b.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
    auVar43._0_12_ = UnityEngine.Vector3::op_Addition(&iStack_1e8,UVar26,b,(void *)0x0);
    auVar43._12_4_ = extraout_s3_03;
    method_02 = (void *)auStack_1ac._4_4_;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      auVar43._0_4_ = func_0x00e97f1c();
      auVar43._4_12_ = extraout_var_03;
      method_02 = (void *)auStack_1ac._4_4_;
    }
    pvVar18 = (void *)0x0;
    pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    pEVar20 = pEStack_1d4;
    pvVar22 = pvStack_1d8;
    if (pLVar6 == (Lobby *)0x0) goto LAB_0012ed88;
    Lobby::GetChannelID(pLVar6,(void *)0x0);
    Enemy::ChangeTarget(pEVar21,auVar43._0_12_,iStack_1e8,bStack_1e4,pvStack_1e0);
  }
  func_0x00e97d5c(&uStack_188,0x26,pEVar21);
  (*(code *)*puStack_184)(auStack_1f4,uStack_188);
  if (pEVar21->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  pvVar22 = (void *)0x0;
  UnityEngine.Transform::get_position
            ((UnityEngine_Transform *)(auStack_20c + 0xc),pEVar21->enemyTransform);
  if (pEVar21->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  auVar44._0_12_ =
       UnityEngine.Transform::get_position
                 ((UnityEngine_Transform *)auStack_20c,pEVar21->enemyTransform);
  auVar44._12_4_ = x_01;
  UnityEngine.Vector3::_ctor
            (auVar44._0_12_,x_01,(float)extraout_d2_05,(float)((ulonglong)extraout_d2_05 >> 0x20),
             &pPStack_194);
  pvVar18 = pvStack_18c;
  pEVar20 = pEStack_190;
  unaff_r8 = pPStack_194;
  uStack_214 = 0;
  uStack_218 = 0;
  uStack_210 = 0;
  UnityEngine.Vector3::_ctor
            (auVar44._0_12_,auVar44._12_4_,(float)extraout_d2_06,
             (float)((ulonglong)extraout_d2_06 >> 0x20),&uStack_218);
  b_00.x = auVar44._12_4_;
  b_00.y = (undefined4)extraout_d2_07;
  b_00.z = (float)((ulonglong)extraout_d2_07 >> 0x20);
  UnityEngine.Vector3::op_Addition
            (&UStack_230.m_UnityRuntimeReferenceData.cachedPtr,auVar44._0_12_,b_00,(void *)0x0);
  if (pEVar21->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  auVar45._0_12_ = UnityEngine.Transform::get_position(&UStack_230,pEVar21->target);
  auVar45._12_4_ = x_02;
  uStack_238 = 0;
  uStack_23c = 0;
  uStack_234 = 0;
  UnityEngine.Vector3::_ctor
            (auVar45._0_12_,x_02,(float)extraout_d2_08,(float)((ulonglong)extraout_d2_08 >> 0x20),
             &uStack_23c);
  b_01.x = auVar45._12_4_;
  b_01.y = (undefined4)extraout_d2_09;
  b_01.z = (float)((ulonglong)extraout_d2_09 >> 0x20);
  auVar46._0_12_ = UnityEngine.Vector3::op_Addition(auStack_248,auVar45._0_12_,b_01,(void *)0x0);
  auVar46._12_4_ = b_01.x;
  uStack_250 = 0;
  uStack_254 = 0;
  uStack_24c = 0;
  UnityEngine.Vector3::_ctor
            (auVar46._0_12_,b_01.x,(float)b_01._4_8_,(float)((ulonglong)b_01._4_8_ >> 0x20),
             &uStack_254);
  b_02.x = auVar46._12_4_;
  b_02.y = (undefined4)extraout_d2_10;
  b_02.z = (float)((ulonglong)extraout_d2_10 >> 0x20);
  UVar26 = UnityEngine.Vector3::op_Addition(auStack_260,auVar46._0_12_,b_02,(void *)0x0);
  b_03.y = (undefined4)b_02._4_8_;
  b_03.x = (float)b_02.x;
  b_03.z = (float)((ulonglong)b_02._4_8_ >> 0x20);
  auVar47._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_26c,UVar26,b_03,(void *)0x0);
  WStack_290.adjacentWayPoints = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  WStack_290.<HelpDistance>k__BackingField =
       *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_278 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  WStack_290.distances = (void *)0x0;
  uStack_270 = 0;
  uStack_274 = 0;
  UVar1.m_Direction.z = (float)uStack_268;
  UVar1.m_Direction.y = (float)uStack_26c;
  UVar1.m_Origin.y = (float)UStack_230.m_UnityRuntimeReferenceData.cachedPtr;
  UVar1.m_Origin.x = (float)&WStack_290.distances;
  UVar1.m_Origin.z = (float)(undefined4)uStack_220;
  UVar1.m_Direction.x = (float)uStack_220._4_4_;
  direction.y = (undefined4)b_03._4_8_;
  direction.x = (float)extraout_s3_04;
  direction.z = (float)((ulonglong)b_03._4_8_ >> 0x20);
  auVar47._12_4_ = extraout_s3_04;
  UnityEngine.Ray::_ctor(UVar1,auVar47._0_12_,direction,pvStack_264);
  distance = auVar47._0_4_;
  (pEVar21->ray).m_Origin.x = (float)WStack_290.distances;
  (pEVar21->ray).m_Origin.y = (float)WStack_290.adjacentWayPoints;
  (pEVar21->ray).m_Origin.z = WStack_290.<HelpDistance>k__BackingField;
  (pEVar21->ray).m_Direction.x = fStack_278;
  (pEVar21->ray).m_Direction.y = (float)uStack_274;
  puVar2 = PTR_DAT_0127cc1c;
  (pEVar21->ray).m_Direction.z = (float)uStack_270;
  unaff_r8 = (Player *)(pEVar21->ray).m_Direction.x;
  __this_02 = (Enemy *)(pEVar21->ray).m_Direction.y;
  fVar24 = (pEVar21->ray).m_Direction.z;
  UVar1 = pEVar21->ray;
  iVar5 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    distance = (float)func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  iVar5 = *(int *)(iVar5 + 0x50);
  hitInfo = &pEVar21->rayhit;
  uVar54 = 0;
  uVar4 = 0x42c80000;
  pvVar22 = (void *)0x1;
  pvVar18 = (void *)(1 << (*(uint *)(iVar5 + 0x14) & 0x1f));
  pEVar20 = (Enemy *)(1 << (*(uint *)(iVar5 + 4) & 0x1f) | 1 << (*(uint *)(iVar5 + 0x10) & 0x1f) |
                     (uint)pvVar18);
  method_00 = (void *)(1 << (*(uint *)(iVar5 + 0x24) & 0x1f) | (uint)pEVar20);
  pPVar52 = unaff_r8;
  pEVar9 = __this_02;
  pUVar53 = hitInfo;
  bVar3 = UnityEngine.Physics::Raycast((void *)0x0,UVar1,hitInfo,distance,0x42c80000,method_00);
  uVar13 = (uint)bVar3;
  if (uVar13 != 1) goto LAB_0012ed80;
  if (pEVar21->targetPlayer == (Player *)0x0) goto LAB_0012ed88;
  func_0x00e97d5c(&uStack_188,4);
  iVar5 = (*(code *)*puStack_184)(uStack_188);
  auVar48._4_12_ = extraout_var_04;
  auVar48._0_4_ = extraout_s0_02;
  if (iVar5 == 1) {
    __this_00.m_Normal.z = (float)pEVar9;
    __this_00.m_Normal.y = (float)pPVar52;
    __this_00.m_FaceID = (int)fVar24;
    __this_00.m_Distance = (float)pUVar53;
    __this_00.m_UV.x = (float)uVar4;
    __this_00.m_UV.y = (float)method_00;
    __this_00.m_Collider = (UnityEngine_Collider *)uVar54;
    __this_00.m_Point.y = 0.0;
    __this_00.m_Point.x = (float)hitInfo;
    __this_00.m_Normal.x = (float)extraout_r3;
    __this_00.m_Point.z = (float)extraout_r2;
    pUVar11 = UnityEngine.RaycastHit::get_collider(__this_00,method_02);
    if ((pUVar11 == (UnityEngine_Collider *)0x0) ||
       (pUVar12 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar11,(void *)0x0),
       pUVar12 == (UnityEngine_GameObject *)0x0)) goto LAB_0012ed88;
    pvVar22 = (void *)UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
    iVar5 = *(int *)puVar2;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      auVar48._0_4_ = func_0x00e97f1c();
      auVar48._4_12_ = extraout_var_05;
      iVar5 = *(int *)puVar2;
    }
    if (pvVar22 != *(void **)(*(int *)(iVar5 + 0x50) + 0x14)) goto LAB_0012ec48;
LAB_0012ecaa:
    fly = SUB41(method_02,0);
    if (pEVar21->targetPlayer != (Player *)0x0) {
      pvVar18 = (void *)0x0;
      Player::GetUserID(pEVar21->targetPlayer,(void *)0x0);
      Enemy::ChangeTarget(pEVar21,auVar48._0_12_,auStack_1ac._12_4_,(bool)fly,pvStack_198);
      if (pEVar21->aStarPathFinding != (AStarPathFinding *)0x0) {
        AStarPathFinding::Reset(pEVar21->aStarPathFinding,(void *)0x0);
        uVar13 = 1;
        pEVar21->seePlayer = true;
        goto LAB_0012ed80;
      }
    }
  }
  else {
LAB_0012ec48:
    if (pEVar21->targetPlayer == (Player *)0x0) goto LAB_0012ed88;
    func_0x00e97d5c(&uStack_188,4);
    iVar5 = (*(code *)*puStack_184)(uStack_188);
    auVar48._4_12_ = extraout_var_06;
    auVar48._0_4_ = extraout_s0_03;
    UVar26 = auVar48._0_12_;
    if (iVar5 == 0) {
      __this_01.m_Normal.z = (float)pEVar9;
      __this_01.m_Normal.y = (float)pPVar52;
      __this_01.m_FaceID = (int)fVar24;
      __this_01.m_Distance = (float)pUVar53;
      __this_01.m_UV.x = (float)uVar4;
      __this_01.m_UV.y = (float)method_00;
      __this_01.m_Collider = (UnityEngine_Collider *)uVar54;
      __this_01.m_Point.y = 0.0;
      __this_01.m_Point.x = (float)hitInfo;
      __this_01.m_Normal.x = (float)extraout_r3_00;
      __this_01.m_Point.z = (float)extraout_r2_00;
      pUVar11 = UnityEngine.RaycastHit::get_collider(__this_01,method_02);
      if ((pUVar11 == (UnityEngine_Collider *)0x0) ||
         (pUVar12 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar11,(void *)0x0),
         pUVar12 == (UnityEngine_GameObject *)0x0)) goto LAB_0012ed88;
      pEVar20 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
      iVar5 = *(int *)puVar2;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        auVar48._0_4_ = func_0x00e97f1c();
        auVar48._4_12_ = extraout_var_07;
        iVar5 = *(int *)puVar2;
      }
      UVar26 = auVar48._0_12_;
      if (pEVar20 == *(Enemy **)(*(int *)(iVar5 + 0x50) + 0x24)) goto LAB_0012ecaa;
    }
    pvVar22 = (void *)0x0;
    pEVar21->seePlayer = false;
    if (pEVar21->aStarPathFinding != (AStarPathFinding *)0x0) {
      pEVar20 = (Enemy *)pEVar21->targetPlayer;
      bVar3 = AStarPathFinding::GetNextWayPoint
                        (pEVar21->aStarPathFinding,UVar26,pPStack_194,pEStack_190,pvStack_18c);
      uVar13 = (uint)bVar3;
      if (uVar13 != 1) {
LAB_0012ed80:
        return SUB41(uVar13,0);
      }
      if (pEVar21->aStarPathFinding != (AStarPathFinding *)0x0) {
        pWVar14 = AStarPathFinding::get_Target(pEVar21->aStarPathFinding,(void *)0x0);
        uVar13 = 0;
        if (pWVar14 == (WayPoint *)0x0) goto LAB_0012ed80;
        if (pEVar21->aStarPathFinding != (AStarPathFinding *)0x0) {
          pvVar18 = (void *)0x0;
          pWVar14 = AStarPathFinding::get_Target(pEVar21->aStarPathFinding,(void *)0x0);
          if (pWVar14 != (WayPoint *)0x0) {
            WayPoint::get_Position(&WStack_290,pWVar14);
            UVar26 = UnityEngine.Vector3::get_up(auStack_29c,(void *)0x0);
            UVar26 = UnityEngine.Vector3::op_Multiply(auStack_2a8,UVar26,d_03,(void *)0x0);
            b_04.y = (undefined4)extraout_d2_11;
            b_04.x = (float)extraout_s3_05;
            b_04.z = (float)((ulonglong)extraout_d2_11 >> 0x20);
            UVar26 = UnityEngine.Vector3::op_Addition(&iStack_2b4,UVar26,b_04,(void *)0x0);
            Enemy::ChangeTarget(pEVar21,UVar26,iStack_2b4,bStack_2b0,pvStack_2ac);
            uVar13 = extraout_r0_05;
            goto LAB_0012ed80;
          }
        }
      }
    }
  }
LAB_0012ed88:
  __this_05 = (Boomer *)func_0x00e899f0();
  uStackY_2ec = 0x12ed8d;
  fVar24 = extraout_s0_04;
  uStackY_318 = unaff_d9;
  pPStackY_304 = unaff_r8;
  pEStackY_300 = __this_02;
  pvStackY_2fc = pvVar18;
  pEStackY_2f8 = pEVar20;
  pvStackY_2f4 = pvVar22;
  piStackY_2f0 = aiStack_168;
  pvStackY_320 = pvVar51;
  pvStackY_31c = method;
  if (cRam0141d2dc == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141d2dc = '\x01';
    fVar24 = extraout_s0_05;
  }
  Enemy::DoLogic(__this_05,fVar24,method_01);
  func_0x00e97d5c(&uStackY_328,0x26,__this_05);
  (*(code *)*puStackY_324)(auStackY_334,uStackY_328);
  puVar2 = PTR_DAT_0127cac4;
  pEVar23 = __this_05->state;
  iVar5 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  pEVar16 = *(EnemyState **)(*(int *)(iVar5 + 0x50) + 0x14);
  if (pEVar23 == pEVar16) {
    if (((UnityEngine_Component *)__this_05->collider != (UnityEngine_Component *)0x0) &&
       (pUVar15 = UnityEngine.Component::get_rigidbody
                            ((UnityEngine_Component *)__this_05->collider,(void *)0x0),
       pUVar15 != (UnityEngine_Rigidbody *)0x0)) {
      UnityEngine.Rigidbody::set_useGravity(pUVar15,true,(void *)0x0);
      if (((UnityEngine_Component *)__this_05->collider != (UnityEngine_Component *)0x0) &&
         (pUVar15 = UnityEngine.Component::get_rigidbody
                              ((UnityEngine_Component *)__this_05->collider,(void *)0x0),
         pUVar15 != (UnityEngine_Rigidbody *)0x0)) {
        UnityEngine.Rigidbody::set_isKinematic(pUVar15,false,(void *)0x0);
        return (bool)extraout_r0_01;
      }
    }
  }
  else {
    pEVar23 = __this_05->state;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      pEVar16 = *(EnemyState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
    }
    if (pEVar23 == pEVar16) {
      if (__this_05->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStackY_34c + 0xc),__this_05->enemyTransform);
        return (bool)extraout_r0_02;
      }
    }
    else {
      pUVar19 = __this_05->enemyTransform;
      fVar24 = __this_05->floorHeight;
      if (pUVar19 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_34c,pUVar19);
        if (__this_05->enemyTransform != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStackY_364 + 0xc),__this_05->enemyTransform);
          if (__this_05->enemyTransform != (UnityEngine_Transform *)0x0) {
            FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar24),
                           CONCAT44(method,0x4019999a),2);
            UVar26 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStackY_364,__this_05->enemyTransform);
            uStackY_36c = 0;
            uStackY_370 = 0;
            uStackY_368 = 0;
            UnityEngine.Vector3::_ctor
                      (UVar26,x_03,(float)extraout_d2_12,(float)((ulonglong)extraout_d2_12 >> 0x20),
                       &uStackY_370);
            auVar49._0_4_ = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            auVar49._4_12_ = extraout_var_08;
            to.x = extraout_var_08._8_4_;
            to.y = (undefined4)extraout_d2_13;
            to.z = (float)((ulonglong)extraout_d2_13 >> 0x20);
            UVar26 = UnityEngine.Vector3::Lerp(apvStackY_37c,auVar49._0_12_,to,t,(void *)0x0);
            UnityEngine.Transform::set_position(pUVar19,UVar26,apvStackY_37c[0]);
            return (bool)extraout_r0_00;
          }
        }
      }
    }
  }
  pEVar20 = (Enemy *)func_0x00e899f0();
  Enemy::get_SqrDistanceFromPlayer(pEVar20,(void *)0x0);
  Enemy::get_AttackRange(pEVar20,(void *)0x0);
  Enemy::get_AttackRange(pEVar20,(void *)0x0);
  uVar25 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                           CONCAT44(extraout_r0_08,extraout_r0_08),2,0x20);
  if (((float)uVar25 <= extraout_r0_06) || (pEVar20->seePlayer == false)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  return bVar3;
}
