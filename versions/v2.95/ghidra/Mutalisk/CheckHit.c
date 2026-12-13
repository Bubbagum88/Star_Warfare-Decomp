// Mutalisk - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Mutalisk__CheckHit (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x12a390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::CheckHit(Mutalisk *__this,void *method)

{
  UnityEngine_Ray UVar1;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  Lobby *pLVar5;
  GameApp *pGVar6;
  GameMode *pGVar7;
  int iVar8;
  Enemy *pEVar9;
  UnityEngine_Object *__this_02;
  MonsterConfig *pMVar10;
  NetworkManager *__this_03;
  undefined4 extraout_r0;
  float extraout_r0_00;
  void *method_00;
  UnityEngine_Collider *pUVar11;
  UnityEngine_GameObject *pUVar12;
  WayPoint *pWVar13;
  Boomer *__this_04;
  UnityEngine_Rigidbody *pUVar14;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *method_01;
  EnemyState *pEVar15;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 *puVar16;
  void *pvVar17;
  float fVar18;
  Enemy *pEVar19;
  UnityEngine_RaycastHit *hitInfo;
  Enemy *pEVar20;
  float fVar21;
  EnemyState *pEVar22;
  Player *unaff_r8;
  UnityEngine_Transform *__this_05;
  undefined *unaff_r11;
  float in_s0;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float distance;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined8 uVar23;
  UnityEngine_Vector3 UVar24;
  float x;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float x_00;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float d;
  undefined4 extraout_s3;
  undefined1 auVar31 [16];
  UnityEngine_Quaternion UVar32;
  undefined1 auVar44 [12];
  undefined1 extraout_var [12];
  undefined1 auVar33 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined4 extraout_s3_00;
  float d_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 auVar37 [16];
  undefined1 extraout_var_02 [12];
  float x_01;
  undefined1 auVar38 [16];
  float x_02;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined4 extraout_s3_03;
  undefined1 auVar41 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  float d_01;
  undefined4 extraout_s3_04;
  float x_03;
  undefined1 extraout_var_07 [12];
  undefined1 auVar43 [16];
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
  undefined8 unaff_d8;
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
  undefined4 in_stack_00000168;
  void *apvStackY_31c [3];
  undefined4 uStackY_310;
  undefined4 uStackY_30c;
  undefined4 uStackY_308;
  undefined1 auStackY_304 [24];
  undefined1 auStackY_2ec [24];
  undefined1 auStackY_2d4 [12];
  undefined4 uStackY_2c8;
  undefined4 *puStackY_2c4;
  undefined8 uStackY_2c0;
  undefined8 uStackY_2b8;
  Player *pPStackY_2a4;
  Mutalisk *pMStackY_2a0;
  void *pvStackY_29c;
  Enemy *pEStackY_298;
  float fStackY_294;
  int *piStackY_290;
  undefined4 uStackY_28c;
  Player *pPVar45;
  Mutalisk *pMVar46;
  UnityEngine_RaycastHit *pUVar47;
  undefined4 uVar48;
  undefined1 fly;
  void *method_02;
  int iStack_254;
  bool bStack_250;
  void *pvStack_24c;
  undefined1 auStack_248 [12];
  undefined1 auStack_23c [12];
  WayPoint WStack_230;
  float fStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  void *pvStack_204;
  undefined1 auStack_200 [12];
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined1 auStack_1e8 [12];
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  UnityEngine_Transform UStack_1d0;
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined1 auStack_1ac [24];
  undefined1 auStack_194 [12];
  int iStack_188;
  bool bStack_184;
  void *pvStack_180;
  undefined1 auStack_17c [4];
  float fStack_178;
  Enemy *pEStack_174;
  undefined1 auStack_170 [12];
  UnityEngine_Transform UStack_164;
  undefined1 auStack_14c [20];
  void *pvStack_138;
  Player *pPStack_134;
  Enemy *pEStack_130;
  void *pvStack_12c;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  Player *pPStack_120;
  Mutalisk *pMStack_11c;
  undefined *puStack_118;
  undefined4 *puStack_114;
  Enemy *pEStack_110;
  float fStack_10c;
  int aiStack_108 [2];
  UnityEngine_Transform *pUStack_100;
  Enemy *pEStack_fc;
  Player *pPStack_f8;
  UnityEngine_Transform *pUStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  UnityEngine_Transform *pUStack_e8;
  UnityEngine_Rigidbody *pUStack_e4;
  UnityEngine_CharacterController *pUStack_e0;
  UnityEngine_CharacterController *pUStack_dc;
  UnityEngine_Rigidbody *pUStack_d8;
  UnityEngine_Transform *pUStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_cc [8];
  undefined4 uStack_c4;
  UnityEngine_CharacterController *pUStack_c0;
  UnityEngine_Rigidbody *pUStack_bc;
  UnityEngine_Transform *pUStack_b8;
  undefined1 auStack_b4 [8];
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  undefined1 auStack_78 [24];
  undefined1 auStack_60 [24];
  undefined8 uStack_48;
  undefined4 uStack_40;
  Enemy *pEStack_3c;
  Player *pPStack_38;
  undefined4 *puStack_34;
  
  puVar16 = (undefined4 *)(auStack_60 + 0x30);
  pEVar19 = (Enemy *)0x141d2d4;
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
    in_s0 = extraout_s0;
  }
  pPStack_38 = (Player *)0x0;
  pEStack_3c = (Enemy *)0x0;
  uStack_48 = 0;
  puStack_34 = (undefined4 *)0x0;
  uStack_40 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    in_s0 = (float)func_0x00e97f1c();
  }
  pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar5 != (Lobby *)0x0) {
    bVar3 = Lobby::get_IsMasterPlayer(pLVar5,(void *)0x0);
    if (!bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        in_s0 = (float)func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 == (GameApp *)0x0) ||
         (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 == (GameMode *)0x0))
      goto LAB_0012e834;
      bVar3 = GameMode::IsSingle(pGVar7,(void *)0x0);
      if (!bVar3) {
        return;
      }
    }
    pEVar19 = (Enemy *)PTR_DAT_0127c980;
    if (__this->attacked != false) {
      return;
    }
    iVar8 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      in_s0 = (float)func_0x00e97f1c();
      iVar8 = *(int *)pEVar19;
    }
    bVar3 = Enemy::AnimationPlayed
                      ((Enemy *)__this,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x58),in_s0,
                       (void *)0x3f19999a);
    if (!bVar3) {
      return;
    }
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_60 + 0xc),__this->enemyTransform);
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        uVar4 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        unaff_d8 = CONCAT44(uVar4,auStack_60._12_4_);
        pEVar19 = (Enemy *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)auStack_60,__this->enemyTransform);
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          uVar48 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          unaff_d9 = CONCAT44(uVar48,auStack_60._4_4_);
          auVar25._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_78 + 0xc),__this->enemyTransform);
          auVar25._12_4_ = x;
          auVar26._4_12_ = auVar25._4_12_;
          auVar26._0_4_ = 0x3f4ccccd;
          auVar27._8_8_ = auVar25._8_8_;
          auVar27._0_8_ = FloatVectorAdd(unaff_d9,auVar26._0_8_,2);
          pUStack_100 = (UnityEngine_Transform *)0x0;
          UnityEngine.Vector3::_ctor
                    (auVar27._0_12_,x,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                     &pEStack_3c);
          if (__this->target != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_78,__this->target);
            if (__this->target != (UnityEngine_Transform *)0x0) {
              unaff_d8 = CONCAT44(uVar4,auStack_78._0_4_);
              pEVar19 = (Enemy *)0x0;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_90 + 0xc),__this->target);
              if (__this->target != (UnityEngine_Transform *)0x0) {
                unaff_d9 = CONCAT44(uVar48,uStack_80);
                auVar28._0_12_ =
                     UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_90,__this->target);
                auVar28._12_4_ = x_00;
                auVar29._4_12_ = auVar28._4_12_;
                auVar29._0_4_ = 0x3f19999a;
                auVar30._8_8_ = auVar28._8_8_;
                auVar30._0_8_ = FloatVectorAdd(unaff_d9,auVar29._0_8_,2);
                uStack_98 = 0;
                uStack_9c = 0;
                uStack_94 = 0;
                pUStack_100 = (UnityEngine_Transform *)0x0;
                UnityEngine.Vector3::_ctor
                          (auVar30._0_12_,x_00,(float)extraout_d2_00,
                           (float)((ulonglong)extraout_d2_00 >> 0x20),&uStack_9c);
                pUStack_100 = (UnityEngine_Transform *)uStack_94;
                pEStack_fc = pEStack_3c;
                pPStack_f8 = pPStack_38;
                pUStack_f4 = (UnityEngine_Transform *)puStack_34;
                uStack_f0 = 0;
                UVar24.x = auVar30._12_4_;
                UVar24.y = (undefined4)extraout_d2_01;
                UVar24.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
                UVar24 = UnityEngine.Vector3::op_Subtraction
                                   (&uStack_a8,auVar30._0_12_,UVar24,(void *)0x0);
                uStack_40 = uStack_a0;
                uStack_48 = uStack_a8;
                UVar24 = UnityEngine.Vector3::get_normalized(UVar24,auStack_b4);
                pUStack_100 = (UnityEngine_Transform *)uStack_ac;
                pEStack_fc = (Enemy *)0x41400000;
                pPStack_f8 = (Player *)0x0;
                auVar31._0_12_ = UnityEngine.Vector3::op_Multiply(&pUStack_c0,UVar24,d,(void *)0x0);
                auVar31._12_4_ = extraout_s3;
                pUStack_e0 = pUStack_c0;
                pUStack_e4 = pUStack_bc;
                pUStack_e8 = pUStack_b8;
                pEVar9 = (Enemy *)UnityEngine.Resources::Load
                                            ((void *)0x0,*(System_String **)PTR_DAT_0127dd20,
                                             (void *)0x0);
                puVar16 = puStack_34;
                unaff_r8 = pPStack_38;
                pEVar20 = pEStack_3c;
                if (pEVar9 != (Enemy *)0x0) {
                  if (pEVar9->klass != *(void **)PTR_DAT_0127c750) {
                    pEVar9 = (Enemy *)0x0;
                  }
                  pEVar19 = pEVar9;
                }
                unaff_r11 = (undefined *)0x0;
                pUStack_100 = pUStack_e8;
                pEStack_fc = (Enemy *)0x0;
                UVar24 = UnityEngine.Vector3::op_UnaryNegation
                                   (auStack_cc,auVar31._0_12_,(void *)0x0);
                pUStack_100 = (UnityEngine_Transform *)uStack_c4;
                pEStack_fc = (Enemy *)0x0;
                UVar32 = UnityEngine.Quaternion::LookRotation(&pUStack_dc,UVar24,(void *)0x0);
                pUStack_100 = (UnityEngine_Transform *)puVar16;
                pEStack_fc = (Enemy *)pUStack_dc;
                pPStack_f8 = (Player *)pUStack_d8;
                pUStack_f4 = pUStack_d4;
                uStack_f0 = uStack_d0;
                uStack_ec = 0;
                rotation.x = UVar32.w;
                rotation.y = (undefined4)extraout_d2_02;
                rotation.z = (undefined4)((ulonglong)extraout_d2_02 >> 0x20);
                rotation.w = (float)extraout_s6;
                __this_02 = UnityEngine.Object::Instantiate
                                      ((void *)0x0,(UnityEngine_Object *)pEVar19,UVar32._0_12_,
                                       rotation,pEVar20);
                if (((__this_02 != (UnityEngine_Object *)0x0) &&
                    (__this_02->klass == *(void **)PTR_DAT_0127c750)) &&
                   (__this_02 != (UnityEngine_Object *)0x0)) {
                  pEVar19 = (Enemy *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                               ((UnityEngine_GameObject *)__this_02,
                                                *(void **)PTR_DAT_0127d790);
                  auVar44 = UVar32._4_12_;
                  if (pEVar19 != (Enemy *)0x0) {
                    pEVar19->animation = (UnityEngine_Animation *)pUStack_e0;
                    pEVar19->rigidbody = pUStack_e4;
                    pEVar19->aimedTransform = pUStack_e8;
                    (pEVar19->spawnCenter).x = (float)__this->attackDamage;
                    pMVar10 = __this->monsterConfig;
                    if (pMVar10 != (MonsterConfig *)0x0) {
                      pEVar20 = pMVar10->attack;
                    }
                    if (pMVar10 != (MonsterConfig *)0x0 && pEVar20 != (Enemy *)0x0) {
                      if (pEVar20->enemyTransform == (UnityEngine_Transform *)0x0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        auVar44 = extraout_var;
                      }
                      if ((UnityEngine_CharacterController *)pEVar20->animation !=
                          (UnityEngine_CharacterController *)0x0) {
                        auVar33._0_4_ =
                             ((UnityEngine_CharacterController *)pEVar20->animation)[1].
                             m_UnityRuntimeReferenceData.instanceID;
                        auVar33._4_12_ = auVar44;
                        uVar23 = FPToFixed(auVar33._0_8_,0,0,3,0x20);
                        (pEVar19->spawnCenter).y = (float)(Timer *)uVar23;
                        (pEVar19->spawnCenter).z = 0.0;
                        (pEVar19->patrolTarget).x = 1.4013e-45;
                        pMVar10 = __this->monsterConfig;
                        if (pMVar10 != (MonsterConfig *)0x0) {
                          pEVar20 = pMVar10->attack;
                        }
                        if (pMVar10 != (MonsterConfig *)0x0 && pEVar20 != (Enemy *)0x0) {
                          if (pEVar20->enemyTransform == (UnityEngine_Transform *)0x0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if ((UnityEngine_CharacterController *)pEVar20->animation !=
                              (UnityEngine_CharacterController *)0x0) {
                            pEVar19->target =
                                 (UnityEngine_Transform *)
                                 ((UnityEngine_CharacterController *)pEVar20->animation)[2].klass;
                            unaff_r11 = PTR_DAT_0127cb14;
                            (pEVar19->patrolTarget).y = (float)__this->enemyType;
                            __this->attacked = true;
                            if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar6 != (GameApp *)0x0) &&
                               (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0),
                               pGVar7 != (GameMode *)0x0)) {
                              unaff_r8 = (Player *)0x0;
                              bVar3 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
                              puVar16 = puStack_34;
                              pEVar19 = pEStack_3c;
                              if (!bVar3) {
                                return;
                              }
                              __this = (Mutalisk *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db48);
                              auVar34._4_12_ = extraout_var_00;
                              auVar34._0_4_ = extraout_s0_00;
                              pUStack_100 = (UnityEngine_Transform *)puVar16;
                              pEStack_fc = (Enemy *)pUStack_e0;
                              pPStack_f8 = (Player *)pUStack_e4;
                              pUStack_f4 = pUStack_e8;
                              uStack_f0 = 0;
                              speed.x = extraout_var_00._8_4_;
                              speed.y = (float)extraout_s4;
                              speed.z = extraout_s5;
                              EnemyShotRequest::_ctor
                                        ((EnemyShotRequest *)__this,6,auVar34._0_12_,speed,pEVar19);
                              if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar6 != (GameApp *)0x0) &&
                                 (__this_03 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
                                 __this_03 != (NetworkManager *)0x0)) {
                                NetworkManager::SendRequest(__this_03,__this,(void *)0x0);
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
        }
      }
    }
  }
LAB_0012e834:
  func_0x00e899f0();
  pEVar20 = (Enemy *)*puVar16;
  fVar21 = (float)puVar16[3];
  puStack_114 = puVar16 + 5;
  aiStack_108[0] = puVar16[4] + -0x65;
  aiStack_108[1] = 0x12e839;
  pvVar17 = (void *)0x141d2d8;
  pPStack_120 = unaff_r8;
  pMStack_11c = __this;
  puStack_118 = unaff_r11;
  pEStack_110 = pEVar19;
  fStack_10c = fVar21;
  if (cRam0141d2d8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xdc,in_stack_00000168,puVar16[1],puVar16[2]);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    cRam0141d2d8 = '\x01';
  }
  pEStack_130 = (Enemy *)0x0;
  pPStack_134 = (Player *)0x0;
  pvStack_12c = (void *)0x0;
  func_0x00e97d5c(&uStack_128,0x1a,pEVar20);
  (*(code *)*puStack_124)(uStack_128);
  if (pEVar20->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_14c + 0xc),pEVar20->target);
  bVar3 = Enemy::ArriveAtTargetWaypoint(pEVar20,(void *)0x0);
  if (!bVar3) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    auVar35._0_4_ = pEVar20->runSpeed;
    auVar35._4_12_ = extraout_var_01;
    auVar36._12_4_ = extraout_var_01._8_4_;
    auVar36._0_8_ = auVar35._0_8_;
    auVar36._8_4_ = pEVar20->lastPathFindingTime;
    uVar23 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar36._8_8_,2,0x20);
    if ((float)uVar23 <= 3.0 / auVar35._0_4_) {
      return;
    }
  }
  unaff_r8 = (Player *)0x0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pEVar20->lastPathFindingTime = extraout_r0_00;
  if (pEVar20->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_14c,pEVar20->enemyTransform);
  pEVar19 = (Enemy *)(pEVar20->lastTarget).x;
  fVar21 = (pEVar20->lastTarget).y;
  pvVar17 = (void *)(pEVar20->lastTarget).z;
  UVar24 = UnityEngine.Vector3::get_zero
                     (&UStack_164.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  rhs.y = (undefined4)extraout_d2_03;
  rhs.x = (float)extraout_s3_00;
  rhs.z = (float)((ulonglong)extraout_d2_03 >> 0x20);
  bVar3 = UnityEngine.Vector3::op_Equality((void *)0x0,UVar24,rhs,pEVar19);
  method_02 = (void *)auStack_14c._4_4_;
  if (bVar3) {
    if (pEVar20->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
    UnityEngine.Transform::get_position(&UStack_164,pEVar20->target);
    UVar24 = UnityEngine.Vector3::get_up(auStack_170,(void *)0x0);
    UVar24 = UnityEngine.Vector3::op_Multiply(auStack_17c,UVar24,d_00,(void *)0x0);
    b.y = (undefined4)extraout_d2_04;
    b.x = (float)extraout_s3_01;
    b.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
    auVar37._0_12_ = UnityEngine.Vector3::op_Addition(&iStack_188,UVar24,b,(void *)0x0);
    auVar37._12_4_ = extraout_s3_02;
    method_02 = (void *)auStack_14c._4_4_;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      auVar37._0_4_ = func_0x00e97f1c();
      auVar37._4_12_ = extraout_var_02;
      method_02 = (void *)auStack_14c._4_4_;
    }
    pvVar17 = (void *)0x0;
    pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    pEVar19 = pEStack_174;
    fVar21 = fStack_178;
    if (pLVar5 == (Lobby *)0x0) goto LAB_0012ed88;
    Lobby::GetChannelID(pLVar5,(void *)0x0);
    Enemy::ChangeTarget(pEVar20,auVar37._0_12_,iStack_188,bStack_184,pvStack_180);
  }
  func_0x00e97d5c(&uStack_128,0x26,pEVar20);
  (*(code *)*puStack_124)(auStack_194,uStack_128);
  if (pEVar20->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  fVar21 = 0.0;
  UnityEngine.Transform::get_position
            ((UnityEngine_Transform *)(auStack_1ac + 0xc),pEVar20->enemyTransform);
  if (pEVar20->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  auVar38._0_12_ =
       UnityEngine.Transform::get_position
                 ((UnityEngine_Transform *)auStack_1ac,pEVar20->enemyTransform);
  auVar38._12_4_ = x_01;
  UnityEngine.Vector3::_ctor
            (auVar38._0_12_,x_01,(float)extraout_d2_05,(float)((ulonglong)extraout_d2_05 >> 0x20),
             &pPStack_134);
  pvVar17 = pvStack_12c;
  pEVar19 = pEStack_130;
  unaff_r8 = pPStack_134;
  uStack_1b4 = 0;
  uStack_1b8 = 0;
  uStack_1b0 = 0;
  UnityEngine.Vector3::_ctor
            (auVar38._0_12_,auVar38._12_4_,(float)extraout_d2_06,
             (float)((ulonglong)extraout_d2_06 >> 0x20),&uStack_1b8);
  b_00.x = auVar38._12_4_;
  b_00.y = (undefined4)extraout_d2_07;
  b_00.z = (float)((ulonglong)extraout_d2_07 >> 0x20);
  UnityEngine.Vector3::op_Addition
            (&UStack_1d0.m_UnityRuntimeReferenceData.cachedPtr,auVar38._0_12_,b_00,(void *)0x0);
  if (pEVar20->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  auVar39._0_12_ = UnityEngine.Transform::get_position(&UStack_1d0,pEVar20->target);
  auVar39._12_4_ = x_02;
  uStack_1d8 = 0;
  uStack_1dc = 0;
  uStack_1d4 = 0;
  UnityEngine.Vector3::_ctor
            (auVar39._0_12_,x_02,(float)extraout_d2_08,(float)((ulonglong)extraout_d2_08 >> 0x20),
             &uStack_1dc);
  b_01.x = auVar39._12_4_;
  b_01.y = (undefined4)extraout_d2_09;
  b_01.z = (float)((ulonglong)extraout_d2_09 >> 0x20);
  auVar40._0_12_ = UnityEngine.Vector3::op_Addition(auStack_1e8,auVar39._0_12_,b_01,(void *)0x0);
  auVar40._12_4_ = b_01.x;
  uStack_1f0 = 0;
  uStack_1f4 = 0;
  uStack_1ec = 0;
  UnityEngine.Vector3::_ctor
            (auVar40._0_12_,b_01.x,(float)b_01._4_8_,(float)((ulonglong)b_01._4_8_ >> 0x20),
             &uStack_1f4);
  b_02.x = auVar40._12_4_;
  b_02.y = (undefined4)extraout_d2_10;
  b_02.z = (float)((ulonglong)extraout_d2_10 >> 0x20);
  UVar24 = UnityEngine.Vector3::op_Addition(auStack_200,auVar40._0_12_,b_02,(void *)0x0);
  b_03.y = (undefined4)b_02._4_8_;
  b_03.x = (float)b_02.x;
  b_03.z = (float)((ulonglong)b_02._4_8_ >> 0x20);
  auVar41._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_20c,UVar24,b_03,(void *)0x0);
  WStack_230.adjacentWayPoints = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  WStack_230.<HelpDistance>k__BackingField =
       *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_218 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  WStack_230.distances = (void *)0x0;
  uStack_210 = 0;
  uStack_214 = 0;
  UVar1.m_Direction.z = (float)uStack_208;
  UVar1.m_Direction.y = (float)uStack_20c;
  UVar1.m_Origin.y = (float)UStack_1d0.m_UnityRuntimeReferenceData.cachedPtr;
  UVar1.m_Origin.x = (float)&WStack_230.distances;
  UVar1.m_Origin.z = (float)(undefined4)uStack_1c0;
  UVar1.m_Direction.x = (float)uStack_1c0._4_4_;
  direction.y = (undefined4)b_03._4_8_;
  direction.x = (float)extraout_s3_03;
  direction.z = (float)((ulonglong)b_03._4_8_ >> 0x20);
  auVar41._12_4_ = extraout_s3_03;
  UnityEngine.Ray::_ctor(UVar1,auVar41._0_12_,direction,pvStack_204);
  distance = auVar41._0_4_;
  (pEVar20->ray).m_Origin.x = (float)WStack_230.distances;
  (pEVar20->ray).m_Origin.y = (float)WStack_230.adjacentWayPoints;
  (pEVar20->ray).m_Origin.z = WStack_230.<HelpDistance>k__BackingField;
  (pEVar20->ray).m_Direction.x = fStack_218;
  (pEVar20->ray).m_Direction.y = (float)uStack_214;
  puVar2 = PTR_DAT_0127cc1c;
  (pEVar20->ray).m_Direction.z = (float)uStack_210;
  unaff_r8 = (Player *)(pEVar20->ray).m_Direction.x;
  __this = (Mutalisk *)(pEVar20->ray).m_Direction.y;
  fVar18 = (pEVar20->ray).m_Direction.z;
  UVar1 = pEVar20->ray;
  iVar8 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    distance = (float)func_0x00e97f1c();
    iVar8 = *(int *)puVar2;
  }
  iVar8 = *(int *)(iVar8 + 0x50);
  hitInfo = &pEVar20->rayhit;
  uVar48 = 0;
  uVar4 = 0x42c80000;
  fVar21 = 1.4013e-45;
  pvVar17 = (void *)(1 << (*(uint *)(iVar8 + 0x14) & 0x1f));
  pEVar19 = (Enemy *)(1 << (*(uint *)(iVar8 + 4) & 0x1f) | 1 << (*(uint *)(iVar8 + 0x10) & 0x1f) |
                     (uint)pvVar17);
  method_00 = (void *)(1 << (*(uint *)(iVar8 + 0x24) & 0x1f) | (uint)pEVar19);
  pPVar45 = unaff_r8;
  pMVar46 = __this;
  pUVar47 = hitInfo;
  bVar3 = UnityEngine.Physics::Raycast((void *)0x0,UVar1,hitInfo,distance,0x42c80000,method_00);
  if (!bVar3) {
    return;
  }
  if (pEVar20->targetPlayer == (Player *)0x0) goto LAB_0012ed88;
  func_0x00e97d5c(&uStack_128,4);
  iVar8 = (*(code *)*puStack_124)(uStack_128);
  auVar42._4_12_ = extraout_var_03;
  auVar42._0_4_ = extraout_s0_01;
  if (iVar8 == 1) {
    __this_00.m_Normal.z = (float)pMVar46;
    __this_00.m_Normal.y = (float)pPVar45;
    __this_00.m_FaceID = (int)fVar18;
    __this_00.m_Distance = (float)pUVar47;
    __this_00.m_UV.x = (float)uVar4;
    __this_00.m_UV.y = (float)method_00;
    __this_00.m_Collider = (UnityEngine_Collider *)uVar48;
    __this_00.m_Point.y = 0.0;
    __this_00.m_Point.x = (float)hitInfo;
    __this_00.m_Normal.x = (float)extraout_r3;
    __this_00.m_Point.z = (float)extraout_r2;
    pUVar11 = UnityEngine.RaycastHit::get_collider(__this_00,method_02);
    if ((pUVar11 == (UnityEngine_Collider *)0x0) ||
       (pUVar12 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar11,(void *)0x0),
       pUVar12 == (UnityEngine_GameObject *)0x0)) goto LAB_0012ed88;
    fVar21 = (float)UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
    iVar8 = *(int *)puVar2;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      auVar42._0_4_ = func_0x00e97f1c();
      auVar42._4_12_ = extraout_var_04;
      iVar8 = *(int *)puVar2;
    }
    if (fVar21 != *(float *)(*(int *)(iVar8 + 0x50) + 0x14)) goto LAB_0012ec48;
LAB_0012ecaa:
    fly = SUB41(method_02,0);
    if (pEVar20->targetPlayer != (Player *)0x0) {
      pvVar17 = (void *)0x0;
      Player::GetUserID(pEVar20->targetPlayer,(void *)0x0);
      Enemy::ChangeTarget(pEVar20,auVar42._0_12_,auStack_14c._12_4_,(bool)fly,pvStack_138);
      if (pEVar20->aStarPathFinding != (AStarPathFinding *)0x0) {
        AStarPathFinding::Reset(pEVar20->aStarPathFinding,(void *)0x0);
        pEVar20->seePlayer = true;
        return;
      }
    }
  }
  else {
LAB_0012ec48:
    if (pEVar20->targetPlayer == (Player *)0x0) goto LAB_0012ed88;
    func_0x00e97d5c(&uStack_128,4);
    iVar8 = (*(code *)*puStack_124)(uStack_128);
    auVar42._4_12_ = extraout_var_05;
    auVar42._0_4_ = extraout_s0_02;
    UVar24 = auVar42._0_12_;
    if (iVar8 == 0) {
      __this_01.m_Normal.z = (float)pMVar46;
      __this_01.m_Normal.y = (float)pPVar45;
      __this_01.m_FaceID = (int)fVar18;
      __this_01.m_Distance = (float)pUVar47;
      __this_01.m_UV.x = (float)uVar4;
      __this_01.m_UV.y = (float)method_00;
      __this_01.m_Collider = (UnityEngine_Collider *)uVar48;
      __this_01.m_Point.y = 0.0;
      __this_01.m_Point.x = (float)hitInfo;
      __this_01.m_Normal.x = (float)extraout_r3_00;
      __this_01.m_Point.z = (float)extraout_r2_00;
      pUVar11 = UnityEngine.RaycastHit::get_collider(__this_01,method_02);
      if ((pUVar11 == (UnityEngine_Collider *)0x0) ||
         (pUVar12 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar11,(void *)0x0),
         pUVar12 == (UnityEngine_GameObject *)0x0)) goto LAB_0012ed88;
      pEVar19 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
      iVar8 = *(int *)puVar2;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        auVar42._0_4_ = func_0x00e97f1c();
        auVar42._4_12_ = extraout_var_06;
        iVar8 = *(int *)puVar2;
      }
      UVar24 = auVar42._0_12_;
      if (pEVar19 == *(Enemy **)(*(int *)(iVar8 + 0x50) + 0x24)) goto LAB_0012ecaa;
    }
    fVar21 = 0.0;
    pEVar20->seePlayer = false;
    if (pEVar20->aStarPathFinding != (AStarPathFinding *)0x0) {
      pEVar19 = (Enemy *)pEVar20->targetPlayer;
      bVar3 = AStarPathFinding::GetNextWayPoint
                        (pEVar20->aStarPathFinding,UVar24,pPStack_134,pEStack_130,pvStack_12c);
      if (!bVar3) {
        return;
      }
      if (pEVar20->aStarPathFinding != (AStarPathFinding *)0x0) {
        pWVar13 = AStarPathFinding::get_Target(pEVar20->aStarPathFinding,(void *)0x0);
        if (pWVar13 == (WayPoint *)0x0) {
          return;
        }
        if (pEVar20->aStarPathFinding != (AStarPathFinding *)0x0) {
          pvVar17 = (void *)0x0;
          pWVar13 = AStarPathFinding::get_Target(pEVar20->aStarPathFinding,(void *)0x0);
          if (pWVar13 != (WayPoint *)0x0) {
            WayPoint::get_Position(&WStack_230,pWVar13);
            UVar24 = UnityEngine.Vector3::get_up(auStack_23c,(void *)0x0);
            UVar24 = UnityEngine.Vector3::op_Multiply(auStack_248,UVar24,d_01,(void *)0x0);
            b_04.y = (undefined4)extraout_d2_11;
            b_04.x = (float)extraout_s3_04;
            b_04.z = (float)((ulonglong)extraout_d2_11 >> 0x20);
            UVar24 = UnityEngine.Vector3::op_Addition(&iStack_254,UVar24,b_04,(void *)0x0);
            Enemy::ChangeTarget(pEVar20,UVar24,iStack_254,bStack_250,pvStack_24c);
            return;
          }
        }
      }
    }
  }
LAB_0012ed88:
  __this_04 = (Boomer *)func_0x00e899f0();
  uStackY_28c = 0x12ed8d;
  fVar18 = extraout_s0_03;
  uStackY_2c0 = unaff_d8;
  uStackY_2b8 = unaff_d9;
  pPStackY_2a4 = unaff_r8;
  pMStackY_2a0 = __this;
  pvStackY_29c = pvVar17;
  pEStackY_298 = pEVar19;
  fStackY_294 = fVar21;
  piStackY_290 = aiStack_108;
  if (cRam0141d2dc == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141d2dc = '\x01';
    fVar18 = extraout_s0_04;
  }
  Enemy::DoLogic(__this_04,fVar18,method_01);
  func_0x00e97d5c(&uStackY_2c8,0x26,__this_04);
  (*(code *)*puStackY_2c4)(auStackY_2d4,uStackY_2c8);
  puVar2 = PTR_DAT_0127cac4;
  pEVar22 = __this_04->state;
  iVar8 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar2;
  }
  pEVar15 = *(EnemyState **)(*(int *)(iVar8 + 0x50) + 0x14);
  if (pEVar22 == pEVar15) {
    if (((UnityEngine_Component *)__this_04->collider != (UnityEngine_Component *)0x0) &&
       (pUVar14 = UnityEngine.Component::get_rigidbody
                            ((UnityEngine_Component *)__this_04->collider,(void *)0x0),
       pUVar14 != (UnityEngine_Rigidbody *)0x0)) {
      UnityEngine.Rigidbody::set_useGravity(pUVar14,true,(void *)0x0);
      if (((UnityEngine_Component *)__this_04->collider != (UnityEngine_Component *)0x0) &&
         (pUVar14 = UnityEngine.Component::get_rigidbody
                              ((UnityEngine_Component *)__this_04->collider,(void *)0x0),
         pUVar14 != (UnityEngine_Rigidbody *)0x0)) {
        UnityEngine.Rigidbody::set_isKinematic(pUVar14,false,(void *)0x0);
        return;
      }
    }
  }
  else {
    pEVar22 = __this_04->state;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      pEVar15 = *(EnemyState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
    }
    if (pEVar22 == pEVar15) {
      if (__this_04->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStackY_2ec + 0xc),__this_04->enemyTransform);
        return;
      }
    }
    else {
      __this_05 = __this_04->enemyTransform;
      fVar21 = __this_04->floorHeight;
      if (__this_05 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_2ec,__this_05);
        if (__this_04->enemyTransform != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStackY_304 + 0xc),__this_04->enemyTransform);
          if (__this_04->enemyTransform != (UnityEngine_Transform *)0x0) {
            FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar21),
                           CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x4019999a),2);
            UVar24 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStackY_304,__this_04->enemyTransform);
            uStackY_30c = 0;
            uStackY_310 = 0;
            uStackY_308 = 0;
            UnityEngine.Vector3::_ctor
                      (UVar24,x_03,(float)extraout_d2_12,(float)((ulonglong)extraout_d2_12 >> 0x20),
                       &uStackY_310);
            auVar43._0_4_ = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            auVar43._4_12_ = extraout_var_07;
            to.x = extraout_var_07._8_4_;
            to.y = (undefined4)extraout_d2_13;
            to.z = (float)((ulonglong)extraout_d2_13 >> 0x20);
            UVar24 = UnityEngine.Vector3::Lerp(apvStackY_31c,auVar43._0_12_,to,t,(void *)0x0);
            UnityEngine.Transform::set_position(__this_05,UVar24,apvStackY_31c[0]);
            return;
          }
        }
      }
    }
  }
  pEVar19 = (Enemy *)func_0x00e899f0();
  Enemy::get_SqrDistanceFromPlayer(pEVar19,(void *)0x0);
  Enemy::get_AttackRange(pEVar19,(void *)0x0);
  Enemy::get_AttackRange(pEVar19,(void *)0x0);
  FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),CONCAT44(extraout_r0_02,extraout_r0_02),2,
                  0x20);
  return;
}
