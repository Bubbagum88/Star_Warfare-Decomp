// CoopMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopMantis__FlyIdle (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x109e2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::FlyIdle(CoopMantis *__this,void *method)

{
  ushort uVar1;
  short sVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  byte bVar7;
  undefined4 uVar8;
  int iVar9;
  Lobby *__this_00;
  GameApp *pGVar10;
  GameMode *pGVar11;
  float extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  NetworkManager *pNVar12;
  CoopMantis *pCVar13;
  float extraout_r0_03;
  EnemyBoss *__this_01;
  UnityEngine_Object *pUVar14;
  UnityEngine_Transform *pUVar15;
  UnityEngine_Object *__this_02;
  UnityEngine_SpriteRenderer *pUVar16;
  int iVar17;
  Mantis *__this_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  void *pvVar18;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *method_00;
  void *method_01;
  void *method_02;
  UnityEngine_Transform *extraout_r1_06;
  UnityEngine_Transform *pUVar19;
  void *method_03;
  void *method_04;
  UnityEngine_Transform *extraout_r1_07;
  void *method_05;
  void *method_06;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  int *piVar20;
  CoopMantis *pCVar21;
  EnemyState *pEVar22;
  CoopMantis *pCVar23;
  UnityEngine_Transform *pUVar24;
  float fVar25;
  undefined *unaff_r6;
  undefined *puVar26;
  uint unaff_r8;
  uint uVar27;
  uint unaff_r10;
  undefined *unaff_r11;
  UnityEngine_Object *original;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined8 uVar28;
  UnityEngine_Vector3 UVar29;
  undefined1 extraout_var [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar33 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar35 [16];
  UnityEngine_Quaternion UVar36;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined4 extraout_s3;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar44 [16];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  float extraout_s3_01;
  undefined1 auVar45 [16];
  undefined4 extraout_s3_02;
  undefined1 extraout_var_11 [12];
  undefined1 auVar46 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar47 [16];
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar48 [16];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 auVar49 [16];
  undefined1 extraout_var_15 [12];
  undefined1 auVar50 [16];
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  float y_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  undefined4 extraout_s5;
  float z;
  float extraout_s5_00;
  float z_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float z_01;
  undefined4 extraout_s6;
  float angle;
  float angle_00;
  undefined8 unaff_d8;
  undefined8 in_d16;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 axis;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  undefined4 uStackY_278;
  undefined4 uStackY_274;
  undefined4 uStackY_270;
  UnityEngine_Transform UStackY_26c;
  undefined4 *puStackY_25c;
  undefined8 uStackY_258;
  undefined8 uStackY_21c;
  float fStackY_214;
  undefined8 uStackY_210;
  undefined4 uStackY_208;
  UnityEngine_Transform UStackY_204;
  undefined8 uStackY_1ec;
  undefined4 uStackY_1e4;
  UnityEngine_Transform *pUStackY_1e0;
  undefined4 *puStackY_1dc;
  EnemyBoss *pEStackY_1d8;
  int *piStackY_1d4;
  UnityEngine_Transform *pUStackY_1d0;
  UnityEngine_Transform *pUStackY_1cc;
  undefined1 ***pppuStackY_1c8;
  undefined4 uStackY_1c4;
  GameWorld *pGStackY_1c0;
  UnityEngine_Transform *pUStackY_1bc;
  int *piStackY_1b8;
  undefined4 uStackY_1b4;
  undefined4 uStackY_1b0;
  GameWorld *pGStackY_1ac;
  UnityEngine_Transform *pUStackY_1a8;
  int *piStackY_1a4;
  UnityEngine_Transform UStackY_1a0;
  undefined1 auStackY_188 [4];
  GameWorld *pGStackY_184;
  UnityEngine_Transform *pUStackY_180;
  UnityEngine_Transform UStackY_17c;
  undefined4 uStackY_16c;
  undefined4 uStackY_168;
  EnemyBoss *pEStackY_164;
  uint uStackY_160;
  int *piStackY_15c;
  UnityEngine_Transform *pUStackY_158;
  UnityEngine_Object *pUStackY_154;
  undefined1 **ppuStackY_150;
  undefined4 uStackY_14c;
  void *pvStackY_148;
  float fStackY_144;
  undefined4 uStackY_140;
  undefined4 uStackY_13c;
  undefined4 uStackY_138;
  undefined4 uStackY_134;
  UnityEngine_Object *pUStackY_130;
  undefined4 *puStackY_12c;
  undefined4 uStackY_128;
  void *pvStackY_124;
  void *pvStackY_120;
  undefined4 *puStackY_11c;
  int iStackY_118;
  int *piStackY_114;
  undefined8 uStackY_110;
  int iStackY_108;
  UnityEngine_Transform UStackY_104;
  float fStackY_f4;
  undefined4 uStackY_f0;
  UnityEngine_Transform UStackY_ec;
  undefined4 uStackY_dc;
  undefined4 uStackY_d8;
  float fStackY_d4;
  undefined4 uStackY_d0;
  undefined4 uStackY_cc;
  undefined4 uStackY_c8;
  undefined1 auStackY_c4 [12];
  undefined8 uStackY_b8;
  void *pvStackY_b0;
  undefined8 uStackY_ac;
  uint uStackY_a4;
  uint uStackY_a0;
  undefined *puStackY_9c;
  CoopMantis *pCStackY_98;
  CoopMantis *pCStackY_94;
  undefined *puStackY_90;
  undefined1 *puStackY_8c;
  undefined4 uStackY_88;
  undefined1 auStack_6c [16];
  void *pvStack_5c;
  undefined1 auStack_54 [16];
  void *pvStack_44;
  UnityEngine_Transform UStack_3c;
  undefined4 uStack_2c;
  
  pCVar21 = (CoopMantis *)0x141cfb0;
  if (cRam0141cfb0 == '\0') {
    uVar8 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar8;
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar8;
    uVar8 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar8;
    cRam0141cfb0 = '\x01';
  }
  Mantis::FlySound((Mantis *)__this,(void *)0x0);
  if (__this-><NeedRageForCoopDead>k__BackingField != false) {
    Mantis::set_NeedLandToRage((Mantis *)__this,true,(void *)0x0);
    puVar3 = PTR_DAT_0127d7ec;
    iVar9 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar3;
    }
    uVar8 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x28);
    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
    (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar8);
    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x33,__this);
    (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,1);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (Lobby *)0x0) {
    bVar6 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    uVar8 = extraout_r1;
    if (!bVar6) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 == (GameApp *)0x0) ||
         (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 == (GameMode *)0x0))
      goto LAB_0010e82a;
      bVar6 = GameMode::IsSingle(pGVar11,(void *)0x0);
      uVar8 = extraout_r1_00;
      if (!bVar6) {
        return;
      }
    }
    puVar3 = PTR_DAT_0127cac4;
    if (__this-><NeedChangeToCoop>k__BackingField == false) {
      uVar28 = CONCAT44(uVar8,(uint)__this-><CanDive>k__BackingField);
      if (__this-><CanDive>k__BackingField == 0) {
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x38,__this);
        uVar28 = (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
        if (__this->mMaxDoubleSingleTime < (float)uVar28) {
          __this-><CoopAttackCount>k__BackingField = __this->mMaxCoopAttackTimes;
          unaff_r6 = PTR_DAT_0127cac4;
          pCVar21 = __this->mCoopMantis;
          if (pCVar21 == (CoopMantis *)0x0) {
            return;
          }
          pCVar21-><CoopAttackCount>k__BackingField = pCVar21->mMaxCoopAttackTimes;
          iVar9 = *(int *)unaff_r6;
          pCVar21 = (CoopMantis *)pCVar21->state;
          pvVar18 = (void *)(uint)*(byte *)(iVar9 + 0xad);
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
             (pvVar18 = *(void **)(iVar9 + 0x60), pvVar18 == (void *)0x0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)unaff_r6;
            pvVar18 = extraout_r1_04;
          }
          puVar3 = PTR_DAT_0127d7ec;
          if (pCVar21 == *(CoopMantis **)(*(int *)(iVar9 + 0x50) + 4)) {
            bVar7 = GoToTargetPoint(__this,pvVar18);
            unaff_r6 = PTR_DAT_0127d6c8;
            unaff_r10 = (uint)bVar7;
            __this-><NeedChangeToCoop>k__BackingField = false;
            pCVar21 = __this->mCoopMantis;
            if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pCVar21 != (CoopMantis *)0x0) {
              unaff_r6 = *(undefined **)(*(int *)(*(int *)unaff_r6 + 0x50) + 4);
              func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,pCVar21);
              (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
              if (__this->mCoopMantis != (CoopMantis *)0x0) {
                pCVar23 = (CoopMantis *)0x47;
                __this->mCoopMantis-><NeedChangeToCoop>k__BackingField = false;
LAB_0010e602:
                unaff_r11 = PTR_DAT_0127cb14;
                if (unaff_r10 == 0 || pCVar23 == (CoopMantis *)0x0) {
                  return;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                pCVar21 = pCVar23;
                if ((pGVar10 != (GameApp *)0x0) &&
                   (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 != (GameMode *)0x0)
                   ) {
                  bVar6 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
                  if (!bVar6) {
                    return;
                  }
                  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
                    sVar2 = __this-><EnemyID>k__BackingField;
                    unaff_r6 = (undefined *)(int)sVar2;
                    UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_54,__this->enemyTransform);
                    puVar3 = PTR_DAT_0127cac0;
                    unaff_r8 = (uint)(byte)__this->mTargetPoint;
                    pCVar21 = (CoopMantis *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
                    auVar34._4_12_ = extraout_var_03;
                    auVar34._0_4_ = extraout_s0_02;
                    EnemyStateRequest::_ctor
                              ((EnemyStateRequest *)pCVar21,sVar2,(byte)unaff_r10,auVar34._0_12_,
                               auStack_54[0],(void *)auStack_54._4_4_);
                    if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar10 != (GameApp *)0x0) &&
                       (pNVar12 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
                       pNVar12 != (NetworkManager *)0x0)) {
                      NetworkManager::SendRequest(pNVar12,pCVar21,(void *)0x0);
                      pCVar13 = __this->mCoopMantis;
                      pUVar19 = extraout_r1_07;
                      if (pCVar13 != (CoopMantis *)0x0) {
                        pUVar19 = pCVar13->enemyTransform;
                      }
                      if (pCVar13 != (CoopMantis *)0x0 && pUVar19 != (UnityEngine_Transform *)0x0) {
                        uVar1 = pCVar13-><EnemyID>k__BackingField;
                        pCVar21 = (CoopMantis *)(uint)uVar1;
                        unaff_r8 = 0;
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)(auStack_6c + 0xc),pUVar19);
                        if (__this->mCoopMantis != (CoopMantis *)0x0) {
                          unaff_r6 = (undefined *)(uint)(byte)__this->mCoopMantis->mTargetPoint;
                          __this = (CoopMantis *)func_0x00e919f4(*(undefined4 *)puVar3);
                          auVar35._4_12_ = extraout_var_04;
                          auVar35._0_4_ = extraout_s0_03;
                          EnemyStateRequest::_ctor
                                    ((EnemyStateRequest *)__this,uVar1,(byte)pCVar23,auVar35._0_12_,
                                     auStack_6c[0xc],pvStack_5c);
                          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if (pGVar10 != (GameApp *)0x0) {
                            pNVar12 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
                            if (pNVar12 != (NetworkManager *)0x0) goto LAB_0010e742;
                            goto LAB_0010e82e;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else if (__this->mCoopMantis != (CoopMantis *)0x0) {
            pCVar21 = (CoopMantis *)__this->mCoopMantis->state;
            iVar9 = *(int *)PTR_DAT_0127d7ec;
            pvVar18 = (void *)(uint)*(byte *)(iVar9 + 0xad);
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
               (pvVar18 = *(void **)(iVar9 + 0x60), pvVar18 == (void *)0x0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar3;
              pvVar18 = extraout_r1_05;
            }
            if (pCVar21 != *(CoopMantis **)(*(int *)(iVar9 + 0x50) + 4)) {
              return;
            }
            bVar7 = GoToTargetPoint(__this,pvVar18);
            unaff_r10 = (uint)bVar7;
            __this-><NeedChangeToCoop>k__BackingField = false;
            unaff_r6 = puVar3;
            if (__this->mCoopMantis != (CoopMantis *)0x0) {
              bVar7 = GoToTargetPoint(__this->mCoopMantis,method_00);
              pCVar23 = (CoopMantis *)(uint)bVar7;
              pCVar21 = pCVar23;
              if (__this->mCoopMantis != (CoopMantis *)0x0) {
                __this->mCoopMantis-><NeedChangeToCoop>k__BackingField = false;
                goto LAB_0010e602;
              }
            }
          }
          goto LAB_0010e82a;
        }
      }
      bVar6 = Enemy::isAllPlayerDead((Enemy *)uVar28,(void *)((ulonglong)uVar28 >> 0x20));
      if (bVar6) {
        return;
      }
      if (__this->targetPlayer != (Player *)0x0) {
        Player::GetUserID(__this->targetPlayer,(void *)0x0);
        Mantis::GetFlyTimeDuration((Mantis *)__this,(void *)0x0);
        unaff_d8 = CONCAT44(extraout_r0,extraout_r0);
        Mantis::get_MaxFlyTime((Mantis *)__this,(void *)0x0);
        if (extraout_r0_00 <= extraout_r0) {
LAB_0010e460:
          puVar3 = PTR_DAT_0127d7ec;
          iVar9 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar3;
          }
          pCVar21 = *(CoopMantis **)(*(int *)(iVar9 + 0x50) + 0x28);
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
          (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,pCVar21);
          unaff_r10 = Enemy::GetNearestPlayer((Enemy *)__this,method_03);
          unaff_r8 = 0x12;
          pvVar18 = extraout_r2_00;
        }
        else {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          auVar30._0_4_ = __this->mLastCoopIdleTime;
          auVar30._4_12_ = extraout_var;
          in_d16 = CONCAT44(extraout_r0_01,extraout_r0_01);
          uVar28 = FloatVectorSub(in_d16,auVar30._0_8_,2,0x20);
          if ((float)uVar28 <= __this->mMaxCoopIdleTime) {
            return;
          }
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x1b,__this);
          fVar25 = (float)(*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
          unaff_d8 = CONCAT44(fVar25,fVar25);
          Mantis::get_FlyAttackRange((Mantis *)__this,(void *)0x0);
          if (extraout_r0_02 <= fVar25) {
            Mantis::get_StartDiveDistance((Mantis *)__this,(void *)0x0);
            if (extraout_r0_03 <= fVar25) {
              iVar9 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
              iVar17 = Mantis::get_Probability3((Mantis *)__this,(void *)0x0);
              puVar3 = PTR_DAT_0127d7ec;
              if (iVar9 < iVar17) {
                iVar9 = *(int *)PTR_DAT_0127d7ec;
                if ((*(byte *)(iVar9 + 0xad) & 1) != 0) {
LAB_0010e7f2:
                  if (*(int *)(iVar9 + 0x60) == 0) {
                    func_0x00e97f1c();
                    iVar9 = *(int *)puVar3;
                  }
                }
              }
              else {
                iVar9 = *(int *)PTR_DAT_0127d7ec;
                if (__this-><CanDive>k__BackingField != false) {
                  if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar9 = *(int *)puVar3;
                  }
                  pCVar21 = *(CoopMantis **)(*(int *)(iVar9 + 0x50) + 0xc);
                  func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
                  (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,pCVar21);
                  unaff_r10 = Enemy::GetFarthestPlayer((Enemy *)__this,method_05);
                  unaff_r8 = 0x15;
                  pvVar18 = extraout_r2_03;
                  goto LAB_0010e4a6;
                }
                if ((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) goto LAB_0010e7f2;
              }
              pCVar21 = *(CoopMantis **)(*(int *)(iVar9 + 0x50) + 0x1c);
              func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
              (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,pCVar21);
              unaff_r10 = Enemy::GetRandomPlayer((Enemy *)__this,method_06);
              Mantis::StartFlyBoomerang((Mantis *)__this,(void *)0x0);
              unaff_r8 = 0x13;
              pvVar18 = extraout_r2_04;
            }
            else {
              bVar7 = Mantis::ChangeStateInFlyFar((Mantis *)__this,(void *)0x0);
              unaff_r8 = (uint)bVar7;
              if (unaff_r8 != 0xf) {
                unaff_r10 = Enemy::GetRandomPlayer((Enemy *)__this,method_04);
                pvVar18 = extraout_r2_02;
                goto LAB_0010e786;
              }
              unaff_r10 = Enemy::GetNearestPlayer((Enemy *)__this,method_04);
              unaff_r8 = 0xf;
              pvVar18 = extraout_r2_01;
            }
          }
          else {
            bVar7 = Mantis::ChangeStateInFlyNear((Mantis *)__this,(void *)0x0);
            unaff_r8 = (uint)bVar7;
            unaff_r10 = Enemy::GetNearestPlayer((Enemy *)__this,method_01);
            pvVar18 = extraout_r2;
LAB_0010e786:
            if (unaff_r8 == 0) {
              return;
            }
          }
        }
LAB_0010e4a6:
        Enemy::ChangeTargetPlayer((Enemy *)__this,unaff_r10,pvVar18);
        unaff_r6 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar10 != (GameApp *)0x0) &&
           (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 != (GameMode *)0x0)) {
          bVar6 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
          if (!bVar6) {
            return;
          }
          if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
            sVar2 = __this-><EnemyID>k__BackingField;
            pCVar21 = (CoopMantis *)(int)sVar2;
            unaff_r11 = (undefined *)0x0;
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_6c,__this->enemyTransform);
            __this = (CoopMantis *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
            auVar33._4_12_ = extraout_var_02;
            auVar33._0_4_ = extraout_s0_01;
            EnemyStateRequest::_ctor
                      ((EnemyStateRequest *)__this,sVar2,(byte)unaff_r8,auVar33._0_12_,
                       auStack_6c._0_4_,(void *)auStack_6c._4_4_);
            if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar10 != (GameApp *)0x0) &&
               (pNVar12 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
               pNVar12 != (NetworkManager *)0x0)) {
LAB_0010e742:
              NetworkManager::SendRequest(pNVar12,__this,(void *)0x0);
              return;
            }
          }
        }
      }
    }
    else if (__this->mCoopMantis != (CoopMantis *)0x0) {
      pCVar21 = (CoopMantis *)__this->mCoopMantis->state;
      iVar9 = *(int *)PTR_DAT_0127cac4;
      pvVar18 = (void *)(uint)*(byte *)(iVar9 + 0xad);
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
         (pvVar18 = *(void **)(iVar9 + 0x60), pvVar18 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar3;
        pvVar18 = extraout_r1_01;
      }
      puVar26 = PTR_DAT_0127d7ec;
      if (pCVar21 == *(CoopMantis **)(*(int *)(iVar9 + 0x50) + 4)) {
        bVar7 = GoToTargetPoint(__this,pvVar18);
        unaff_r6 = PTR_DAT_0127d6c8;
        unaff_r8 = (uint)bVar7;
        __this-><NeedChangeToCoop>k__BackingField = false;
        pCVar21 = __this->mCoopMantis;
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pCVar21 != (CoopMantis *)0x0) {
          puVar26 = *(undefined **)(*(int *)(*(int *)unaff_r6 + 0x50) + 4);
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,pCVar21);
          (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,puVar26);
          unaff_r6 = puVar26;
          if (__this->mCoopMantis != (CoopMantis *)0x0) {
            pCVar23 = (CoopMantis *)0x47;
            __this->mCoopMantis-><NeedChangeToCoop>k__BackingField = false;
            uVar27 = unaff_r8;
            goto LAB_0010e31a;
          }
        }
      }
      else {
        unaff_r6 = puVar3;
        if (__this->mCoopMantis != (CoopMantis *)0x0) {
          pCVar21 = (CoopMantis *)__this->mCoopMantis->state;
          iVar9 = *(int *)PTR_DAT_0127d7ec;
          pvVar18 = (void *)(uint)*(byte *)(iVar9 + 0xad);
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
             (pvVar18 = *(void **)(iVar9 + 0x60), pvVar18 == (void *)0x0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar26;
            pvVar18 = extraout_r1_02;
          }
          puVar3 = PTR_DAT_0127d674;
          unaff_r6 = puVar26;
          if (pCVar21 == *(CoopMantis **)(*(int *)(iVar9 + 0x50) + 4)) {
            bVar7 = GoToTargetPoint(__this,pvVar18);
            unaff_r8 = (uint)bVar7;
            __this-><NeedChangeToCoop>k__BackingField = false;
            if (__this->mCoopMantis != (CoopMantis *)0x0) {
              bVar7 = GoToTargetPoint(__this->mCoopMantis,method_02);
              pCVar23 = (CoopMantis *)(uint)bVar7;
              pCVar21 = pCVar23;
              if (__this->mCoopMantis != (CoopMantis *)0x0) {
                __this->mCoopMantis-><NeedChangeToCoop>k__BackingField = false;
                uVar27 = unaff_r8;
LAB_0010e31a:
                unaff_r11 = PTR_DAT_0127cb14;
                if (uVar27 == 0 || pCVar23 == (CoopMantis *)0x0) {
                  return;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                pCVar21 = pCVar23;
                unaff_r6 = puVar26;
                unaff_r8 = uVar27;
                if ((pGVar10 != (GameApp *)0x0) &&
                   (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 != (GameMode *)0x0)
                   ) {
                  bVar6 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
                  if (!bVar6) {
                    return;
                  }
                  unaff_r10 = uVar27;
                  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
                    sVar2 = __this-><EnemyID>k__BackingField;
                    unaff_r6 = (undefined *)(int)sVar2;
                    UnityEngine.Transform::get_position(&UStack_3c,__this->enemyTransform);
                    puVar3 = PTR_DAT_0127cac0;
                    unaff_r8 = (uint)(byte)__this->mTargetPoint;
                    pCVar21 = (CoopMantis *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
                    auVar31._4_12_ = extraout_var_00;
                    auVar31._0_4_ = extraout_s0;
                    EnemyStateRequest::_ctor
                              ((EnemyStateRequest *)pCVar21,sVar2,(byte)uVar27,auVar31._0_12_,
                               (byte)UStack_3c.klass,UStack_3c.monitor);
                    if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar10 != (GameApp *)0x0) &&
                       (pNVar12 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
                       pNVar12 != (NetworkManager *)0x0)) {
                      NetworkManager::SendRequest(pNVar12,pCVar21,(void *)0x0);
                      pCVar13 = __this->mCoopMantis;
                      pUVar19 = extraout_r1_06;
                      if (pCVar13 != (CoopMantis *)0x0) {
                        pUVar19 = pCVar13->enemyTransform;
                      }
                      if (pCVar13 != (CoopMantis *)0x0 && pUVar19 != (UnityEngine_Transform *)0x0) {
                        uVar1 = pCVar13-><EnemyID>k__BackingField;
                        unaff_r8 = 0;
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)(auStack_54 + 0xc),pUVar19);
                        pCVar21 = (CoopMantis *)(uint)uVar1;
                        if (__this->mCoopMantis != (CoopMantis *)0x0) {
                          iVar9 = __this->mCoopMantis->mTargetPoint;
                          __this = (CoopMantis *)func_0x00e919f4(*(undefined4 *)puVar3);
                          auVar32._4_12_ = extraout_var_01;
                          auVar32._0_4_ = extraout_s0_00;
                          EnemyStateRequest::_ctor
                                    ((EnemyStateRequest *)__this,uVar1,(byte)pCVar23,auVar32._0_12_,
                                     auStack_54[0xc],pvStack_44);
                          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          unaff_r6 = (undefined *)(uint)(byte)iVar9;
                          if (pGVar10 != (GameApp *)0x0) {
                            pNVar12 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
                            if (pNVar12 != (NetworkManager *)0x0) goto LAB_0010e742;
                            func_0x00e899f0();
                            goto LAB_0010e460;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else if (__this->mCoopMantis != (CoopMantis *)0x0) {
            pEVar22 = __this->mCoopMantis->state;
            iVar9 = *(int *)PTR_DAT_0127d674;
            pvVar18 = (void *)(uint)*(byte *)(iVar9 + 0xad);
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
               (pvVar18 = *(void **)(iVar9 + 0x60), pvVar18 == (void *)0x0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar3;
              pvVar18 = extraout_r1_03;
            }
            if (pEVar22 != *(EnemyState **)(*(int *)(iVar9 + 0x50) + 0x14)) {
              return;
            }
            bVar7 = GoToTargetPoint(__this,pvVar18);
            unaff_r6 = PTR_DAT_0127d6c8;
            unaff_r8 = (uint)bVar7;
            __this-><NeedChangeToCoop>k__BackingField = false;
            pCVar21 = __this->mCoopMantis;
            if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pCVar21 != (CoopMantis *)0x0) {
              puVar26 = (undefined *)**(undefined4 **)(*(int *)unaff_r6 + 0x50);
              func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,pCVar21);
              (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,puVar26);
              unaff_r6 = puVar26;
              if (__this->mCoopMantis != (CoopMantis *)0x0) {
                __this->mCoopMantis-><NeedChangeToCoop>k__BackingField = false;
                func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x3c);
                (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
                pCVar23 = (CoopMantis *)0x46;
                uVar27 = unaff_r8;
                goto LAB_0010e31a;
              }
            }
          }
        }
      }
    }
  }
LAB_0010e82a:
  func_0x00e899f0();
LAB_0010e82e:
  __this_01 = (EnemyBoss *)func_0x00e899f0();
  uStackY_88 = 0x10e833;
  piVar20 = (int *)0x141cfb4;
  uStackY_ac = unaff_d8;
  uStackY_a4 = unaff_r8;
  uStackY_a0 = unaff_r10;
  puStackY_9c = unaff_r11;
  pCStackY_98 = __this;
  pCStackY_94 = pCVar21;
  puStackY_90 = unaff_r6;
  puStackY_8c = auStack_54 + 0x4c;
  if (cRam0141cfb4 == '\0') {
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar8;
    uVar8 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar8;
    uVar8 = func_0x00e8e864(0x80000138);
    *(undefined4 *)PTR_DAT_0127d794 = uVar8;
    uVar8 = func_0x00e8f1d0(0x1e2);
    *(undefined4 *)PTR_DAT_0127da24 = uVar8;
    uVar8 = func_0x00e8f1d0(0x1e3);
    *(undefined4 *)PTR_DAT_0127da28 = uVar8;
    cRam0141cfb4 = '\x01';
  }
  uStackY_b8 = 0;
  pvStackY_b0 = (void *)0x0;
  pUVar14 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127da24,(void *)0x0)
  ;
  __this_02 = (UnityEngine_Object *)PTR_DAT_0127ca34;
  original = (UnityEngine_Object *)0x0;
  if ((pUVar14 != (UnityEngine_Object *)0x0) && (pUVar14->klass == *(void **)PTR_DAT_0127c750)) {
    original = pUVar14;
  }
  pUVar19 = __this_01->enemyTransform;
  pUStackY_130 = original;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pUVar19 != (UnityEngine_Transform *)0x0) &&
     (pUVar15 = UnityEngine.Transform::FindChild
                          (pUVar19,*(System_String **)(*(int *)(*(int *)__this_02 + 0x50) + 0x48),
                           (void *)0x0), pUVar15 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_c4,pUVar15);
    pvStackY_120 = (void *)auStackY_c4._0_4_;
    pvStackY_124 = (void *)auStackY_c4._8_4_;
    uVar8 = *(undefined4 *)PTR_DAT_0127c6d4;
    func_0x00e87108(uVar8);
    piVar20 = (int *)func_0x00e860a0(uVar8,7);
    if (piVar20 == (int *)0x0) {
LAB_0010ebf4:
      func_0x00e899f0();
    }
    else {
      unaff_r10 = 0;
      uVar28 = FloatVectorAdd(CONCAT44(auStackY_c4._4_4_,auStackY_c4._4_4_),0xbf800000bf800000,2);
      unaff_d8 = 0x41c8000041c80000;
      uStackY_128 = (undefined4)uVar28;
      piStackY_114 = piVar20 + 4;
      iStackY_118 = 3;
      puStackY_12c = (undefined4 *)PTR_DAT_0127d794;
      puStackY_11c = (undefined4 *)PTR_DAT_0127c750;
      in_d16 = 0xbf800000bf800000;
      for (; pUVar19 = (UnityEngine_Transform *)0x0, (int)unaff_r10 < piVar20[3];
          unaff_r10 = unaff_r10 + 1) {
        UVar36 = UnityEngine.Quaternion::get_identity(&fStackY_d4,(void *)0x0);
        pvStackY_148 = pvStackY_124;
        fStackY_144 = fStackY_d4;
        uStackY_140 = uStackY_d0;
        uStackY_13c = uStackY_cc;
        uStackY_138 = uStackY_c8;
        uStackY_134 = 0;
        rotation.x = UVar36.w;
        rotation.y = (float)extraout_s4;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5;
        __this_02 = UnityEngine.Object::Instantiate
                              ((void *)0x0,original,UVar36._0_12_,rotation,pvStackY_120);
        if ((uint)piVar20[3] <= unaff_r10) {
          func_0x00e89b48();
          UVar36.x = (float)func_0x00e89944();
          UVar36.y = (float)extraout_var_05._0_4_;
          UVar36.z = (float)extraout_var_05._4_4_;
          UVar36.w = (float)extraout_var_05._8_4_;
        }
        if (__this_02 == (UnityEngine_Object *)0x0) {
          __this_02 = (UnityEngine_Object *)0x0;
        }
        else {
          if ((__this_02->klass == (void *)*puStackY_11c) &&
             (__this_02 != (UnityEngine_Object *)0x0)) {
            iVar9 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),__this_02->klass);
            UVar36.y = (float)extraout_var_06._0_4_;
            UVar36.z = (float)extraout_var_06._4_4_;
            UVar36.w = (float)extraout_var_06._8_4_;
            UVar36.x = extraout_s0_04;
            if (iVar9 == 0) {
              func_0x00e89c8c();
              func_0x000eea40();
              goto LAB_0010ec22;
            }
          }
          if (__this_02->klass != (void *)*puStackY_11c) {
            __this_02 = (UnityEngine_Object *)0x0;
          }
        }
        piStackY_114[unaff_r10] = (int)__this_02;
        if ((uint)piVar20[3] <= unaff_r10) {
          func_0x00e89b48();
          UVar36.x = (float)func_0x00e89944();
          UVar36.y = (float)extraout_var_07._0_4_;
          UVar36.z = (float)extraout_var_07._4_4_;
          UVar36.w = (float)extraout_var_07._8_4_;
          __this_02 = (UnityEngine_Object *)piStackY_114[unaff_r10];
        }
        if (__this_02 == (UnityEngine_Object *)0x0) goto LAB_0010ebf4;
        pUVar19 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)__this_02,(void *)0x0);
        uStackY_dc = 0;
        UStackY_ec.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
        uStackY_d8 = 0;
        pvStackY_148 = (void *)0x0;
        UnityEngine.Vector3::_ctor
                  (UVar36._0_12_,UVar36.w,y,z,&UStackY_ec.m_UnityRuntimeReferenceData.cachedPtr);
        if (pUVar19 == (UnityEngine_Transform *)0x0) goto LAB_0010ebf4;
        pvStackY_148 = (void *)0x0;
        UnityEngine.Transform::LookAt
                  (pUVar19,UVar36._0_12_,UStackY_ec.m_UnityRuntimeReferenceData.cachedPtr);
        if ((uint)piVar20[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((UnityEngine_GameObject *)piStackY_114[unaff_r10] == (UnityEngine_GameObject *)0x0)
        goto LAB_0010ebf4;
        pUVar19 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)piStackY_114[unaff_r10],(void *)0x0);
        if ((uint)piVar20[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((UnityEngine_GameObject *)piStackY_114[unaff_r10] == (UnityEngine_GameObject *)0x0) ||
           (pUVar15 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)piStackY_114[unaff_r10],(void *)0x0),
           pUVar15 == (UnityEngine_Transform *)0x0)) goto LAB_0010ebf4;
        UnityEngine.Transform::get_position(&UStackY_ec,pUVar15);
        auVar37._0_12_ =
             UnityEngine.Vector3::get_up
                       (&UStackY_104.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        auVar37._12_4_ = extraout_s3;
        if (pUVar19 == (UnityEngine_Transform *)0x0) goto LAB_0010ebf4;
        uVar28 = FixedToFP(CONCAT44(iStackY_118,iStackY_118),0,0,0,0x20);
        uStackY_138 = 0;
        uStackY_140 = uStackY_f0;
        fStackY_144 = fStackY_f4;
        auVar38._8_8_ = auVar37._8_8_;
        auVar38._0_8_ = FloatVectorMult(uVar28,0x41c8000041c80000,2,0x20);
        pvStackY_148 = UStackY_104.m_UnityRuntimeReferenceData.cachedPtr;
        uStackY_13c = (undefined4)auVar38._0_8_;
        UVar29.y = (float)extraout_s4_00;
        UVar29.x = (float)extraout_s3;
        UVar29.z = extraout_s5_00;
        UnityEngine.Transform::RotateAround(pUVar19,auVar38._0_12_,UVar29,angle,UStackY_ec.klass);
        if ((uint)piVar20[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((UnityEngine_GameObject *)piStackY_114[unaff_r10] == (UnityEngine_GameObject *)0x0)
        goto LAB_0010ebf4;
        pUVar16 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            ((UnityEngine_GameObject *)piStackY_114[unaff_r10],(void *)*puStackY_12c
                            );
        if ((uint)piVar20[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((UnityEngine_GameObject *)piStackY_114[unaff_r10] == (UnityEngine_GameObject *)0x0) ||
           (pUVar19 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)piStackY_114[unaff_r10],(void *)0x0),
           pUVar19 == (UnityEngine_Transform *)0x0)) goto LAB_0010ebf4;
        auVar39._0_12_ = UnityEngine.Transform::get_forward(&UStackY_104,pUVar19);
        auVar39._12_4_ = extraout_s3_00;
        pvStackY_b0 = (void *)UStackY_104.m_UnityRuntimeReferenceData.instanceID;
        auVar40._4_12_ = auVar39._4_12_;
        uStackY_b8._4_4_ = UStackY_104.monitor;
        auVar40._0_4_ = uStackY_b8._4_4_;
        auVar41._8_8_ = auVar39._8_8_;
        auVar41._0_8_ = FloatVectorAdd(auVar40._0_8_,auVar40._0_8_,2);
        uStackY_b8 = CONCAT44((int)auVar41._0_8_,UStackY_104.klass);
        UnityEngine.Vector3::Normalize(auVar41._0_12_,&uStackY_b8);
        auVar42._4_12_ = auVar41._4_12_;
        auVar42._0_4_ = __this_01[1].ray.m_Origin.z;
        uStackY_140 = 0;
        pvStackY_148 = pvStackY_b0;
        auVar43._0_8_ = auVar42._0_8_;
        auVar43._8_8_ = auVar41._8_8_;
        fStackY_144 = auVar42._0_4_;
        UnityEngine.Vector3::op_Multiply(&uStackY_110,auVar43._0_12_,auVar41._12_4_,(void *)0x0);
        if (pUVar16 == (UnityEngine_SpriteRenderer *)0x0) goto LAB_0010ebf4;
        pUVar16[1].m_UnityRuntimeReferenceData.instanceID = iStackY_108;
        pUVar16[1].klass = (void *)(undefined4)uStackY_110;
        pUVar16[1].monitor = (void *)uStackY_110._4_4_;
        pUVar16[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)__this_01->shotDamage;
        iStackY_118 = iStackY_118 + -1;
        original = pUStackY_130;
        in_d16 = uStackY_110;
      }
    }
    EnemyBoss::PlaySoundSingle(__this_01,*(System_String **)PTR_DAT_0127da28,(void *)0x0);
    return;
  }
LAB_0010ec22:
  iVar9 = func_0x00e899f0();
  auVar44._4_12_ = extraout_var_08;
  auVar44._0_4_ = extraout_s0_05;
  uStackY_14c = 0x10ec27;
  pEStackY_164 = __this_01;
  uStackY_160 = unaff_r10;
  piStackY_15c = piVar20;
  pUStackY_158 = pUVar19;
  pUStackY_154 = __this_02;
  ppuStackY_150 = &puStackY_8c;
  if (cRam0141cfb8 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar8;
    uVar8 = func_0x00e8e864(0x80000139);
    auVar44._4_12_ = extraout_var_09;
    auVar44._0_4_ = extraout_s0_06;
    *(undefined4 *)PTR_DAT_0127d798 = uVar8;
    cRam0141cfb8 = '\x01';
  }
  pUVar19 = (UnityEngine_Transform *)PTR_DAT_0127ca34;
  uStackY_16c = 0;
  UStackY_17c.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStackY_168 = 0;
  pUVar15 = *(UnityEngine_Transform **)(iVar9 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    auVar44._0_4_ = func_0x00e97f1c();
    auVar44._4_12_ = extraout_var_10;
  }
  piStackY_1d4 = piVar20;
  pUStackY_1d0 = pUVar15;
  if (pUVar15 != (UnityEngine_Transform *)0x0) {
    iVar17 = *(int *)pUVar19;
    pUVar19 = (UnityEngine_Transform *)0x0;
    __this_01 = (EnemyBoss *)
                UnityEngine.Transform::FindChild
                          (pUVar15,*(System_String **)(*(int *)(iVar17 + 0x50) + 0x44),(void *)0x0);
    pGStackY_1c0 = (GameWorld *)0x0;
    UnityEngine.Vector3::_ctor
              (auVar44._0_12_,auVar44._12_4_,y_00,z_00,
               &UStackY_17c.m_UnityRuntimeReferenceData.cachedPtr);
    if ((*(UnityEngine_GameObject **)(iVar9 + 0x28c) != (UnityEngine_GameObject *)0x0) &&
       (pUVar19 = UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)(iVar9 + 0x28c),(void *)0x0),
       __this_01 != (EnemyBoss *)0x0)) {
      UVar29 = UnityEngine.Transform::get_position(&UStackY_17c,__this_01);
      pUStackY_1d0 = (UnityEngine_Transform *)0x0;
      if (pUVar19 != (UnityEngine_Transform *)0x0) {
        pGStackY_1c0 = (GameWorld *)0x0;
        UnityEngine.Transform::set_position(pUVar19,UVar29,UStackY_17c.klass);
        if (*(UnityEngine_GameObject **)(iVar9 + 0x28c) != (UnityEngine_GameObject *)0x0) {
          pUVar19 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)(iVar9 + 0x28c),(void *)0x0);
          UVar29 = UnityEngine.Vector3::get_down(auStackY_188,(void *)0x0);
          pGStackY_1c0 = pGStackY_184;
          pUStackY_1bc = pUStackY_180;
          piStackY_1b8 = (int *)0x0;
          a.z = extraout_s3_01;
          a.x = UVar29.y;
          a.y = UVar29.z;
          auVar45._0_12_ =
               UnityEngine.Vector3::op_Multiply
                         (&UStackY_1a0.m_UnityRuntimeReferenceData.cachedPtr,UVar29.x,a,(void *)0x0)
          ;
          auVar45._12_4_ = a.z;
          pUStackY_1d0 = (UnityEngine_Transform *)0x0;
          if (pUVar19 != (UnityEngine_Transform *)0x0) {
            pGStackY_1c0 = (GameWorld *)0x0;
            UnityEngine.Transform::Translate
                      (pUVar19,auVar45._0_12_,UStackY_1a0.m_UnityRuntimeReferenceData.cachedPtr);
            if (*(UnityEngine_GameObject **)(iVar9 + 0x28c) != (UnityEngine_GameObject *)0x0) {
              pUVar24 = (UnityEngine_Transform *)0x0;
              pUVar15 = UnityEngine.GameObject::get_transform
                                  (*(UnityEngine_GameObject **)(iVar9 + 0x28c),(void *)0x0);
              pUStackY_1d0 = pUVar24;
              if (pUVar15 != (UnityEngine_Transform *)0x0) {
                pGStackY_1c0 = (GameWorld *)0x0;
                UnityEngine.Transform::LookAt
                          (pUVar15,auVar45._0_12_,UStackY_17c.m_UnityRuntimeReferenceData.cachedPtr)
                ;
                if (*(UnityEngine_GameObject **)(iVar9 + 0x28c) != (UnityEngine_GameObject *)0x0) {
                  pUVar19 = UnityEngine.GameObject::get_transform
                                      (*(UnityEngine_GameObject **)(iVar9 + 0x28c),(void *)0x0);
                  pUVar15 = UnityEngine.Component::get_transform
                                      ((UnityEngine_Component *)__this_01,(void *)0x0);
                  if (pUVar15 != (UnityEngine_Transform *)0x0) {
                    __this_01 = (EnemyBoss *)0x0;
                    UnityEngine.Transform::get_position(&UStackY_1a0,pUVar15);
                    UVar29 = UnityEngine.Vector3::get_up(&pGStackY_1ac,(void *)0x0);
                    if (pUVar19 != (UnityEngine_Transform *)0x0) {
                      pGStackY_1c0 = pGStackY_1ac;
                      pUStackY_1bc = pUStackY_1a8;
                      piStackY_1b8 = piStackY_1a4;
                      uStackY_1b4 = 0x42a00000;
                      uStackY_1b0 = 0;
                      axis.y = (float)extraout_s4_01;
                      axis.x = (float)extraout_s3_02;
                      axis.z = extraout_s5_01;
                      UnityEngine.Transform::RotateAround
                                (pUVar19,UVar29,axis,angle_00,UStackY_1a0.klass);
                      piStackY_1d4 = piStackY_1a4;
                      pUStackY_1d0 = pUStackY_1a8;
                      if (*(UnityEngine_GameObject **)(iVar9 + 0x28c) !=
                          (UnityEngine_GameObject *)0x0) {
                        UnityEngine.GameObject::SetActiveRecursively
                                  (*(UnityEngine_GameObject **)(iVar9 + 0x28c),true,(void *)0x0);
                        if ((*(UnityEngine_GameObject **)(iVar9 + 0x28c) !=
                             (UnityEngine_GameObject *)0x0) &&
                           (pUVar16 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                (*(UnityEngine_GameObject **)(iVar9 + 0x28c),
                                                 *(void **)PTR_DAT_0127d798),
                           pUVar16 != (UnityEngine_SpriteRenderer *)0x0)) {
                          pUVar16[1].monitor = *(void **)(iVar9 + 0x2e8);
                          pUVar16[1].m_UnityRuntimeReferenceData.instanceID = -0x3cfe0000;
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
  __this_03 = (Mantis *)func_0x00e899f0();
  auVar46._4_12_ = extraout_var_11;
  auVar46._0_4_ = extraout_s0_07;
  UVar29 = auVar46._0_12_;
  uStackY_1c4 = 0x10ee0f;
  uStackY_1ec = 0;
  uStackY_1e4 = 0;
  fVar25 = __this_03[1].spawnCenter.y;
  pEStackY_1d8 = __this_01;
  pUStackY_1cc = pUVar19;
  pppuStackY_1c8 = &ppuStackY_150;
  if (fVar25 != 0.0) {
    pvVar18 = __this_03[1].monitor;
    if (*(void **)((int)fVar25 + 0xc) <= pvVar18) {
      func_0x00e89b48();
      auVar47._0_4_ = func_0x00e89944();
      auVar47._4_12_ = extraout_var_12;
      UVar29 = auVar47._0_12_;
    }
    Mantis::set_DiveTargetPos(__this_03,UVar29,*(void **)((int)fVar25 + (int)pvVar18 * 0xc + 0x10));
    Mantis::get_DiveTargetPos
              ((Mantis *)&UStackY_204.m_UnityRuntimeReferenceData.cachedPtr,__this_03);
    if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar29 = UnityEngine.Transform::get_position(&UStackY_204,__this_03->enemyTransform);
      b.y = (float)extraout_s4_02;
      b.x = (float)extraout_s3_03;
      b.z = extraout_s5_02;
      UVar29 = UnityEngine.Vector3::op_Subtraction(&uStackY_210,UVar29,b,(void *)0x0);
      uStackY_1e4 = uStackY_208;
      uStackY_1ec = uStackY_210;
      UnityEngine.Vector3::get_normalized(UVar29,&uStackY_21c);
      (__this_03->dir).z = fStackY_214;
      (__this_03->dir).x = (float)(undefined4)uStackY_21c;
      (__this_03->dir).y = (float)uStackY_21c._4_4_;
      func_0x00e97d5c(&pUStackY_1e0,0x31,__this_03);
      (*(code *)*puStackY_1dc)(pUStackY_1e0,1);
      return;
    }
  }
  iVar9 = func_0x00e899f0();
  uStackY_258 = unaff_d8;
  if (*(int *)(iVar9 + 0x37c) != 0) {
    if (*(uint *)(*(int *)(iVar9 + 0x37c) + 0xc) <= *(uint *)(iVar9 + 0x35c)) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(void **)(iVar9 + 0xc) != (void *)0x0) {
      auVar48._0_12_ = UnityEngine.Transform::get_position(&UStackY_26c,*(void **)(iVar9 + 0xc));
      auVar48._12_4_ = extraout_s3_04;
      if (*(int *)(iVar9 + 0x37c) != 0) {
        fVar25 = extraout_s4_03;
        z_01 = extraout_s5_03;
        if (*(uint *)(*(int *)(iVar9 + 0x37c) + 0xc) <= *(uint *)(iVar9 + 0x35c)) {
          func_0x00e89b48();
          auVar48._0_4_ = func_0x00e89944();
          auVar48._4_12_ = extraout_var_13;
          fVar25 = extraout_s4_04;
          z_01 = extraout_s5_04;
        }
        uStackY_274 = 0;
        uStackY_278 = 0;
        uStackY_270 = 0;
        UnityEngine.Vector3::_ctor(auVar48._0_12_,auVar48._12_4_,fVar25,z_01,&uStackY_278);
        uVar5 = uStackY_270;
        uVar4 = uStackY_274;
        uVar8 = uStackY_278;
        func_0x00e97d5c(&UStackY_26c.m_UnityRuntimeReferenceData.cachedPtr,0x16,iVar9);
        (*(code *)*puStackY_25c)
                  (UStackY_26c.m_UnityRuntimeReferenceData.cachedPtr,uVar8,uVar4,uVar5);
        return;
      }
    }
  }
  iVar9 = func_0x00e899f0();
  iVar9 = *(int *)(iVar9 + 0x248);
  if (iVar9 == 0) {
    iVar9 = func_0x00e899f0();
  }
  iVar9 = *(int *)(iVar9 + 8);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 8) = extraout_r0_04;
    return;
  }
  iVar9 = func_0x00e899f0();
  if (*(char *)(iVar9 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar9 = *(int *)(iVar9 + 8);
    if (iVar9 == 0) {
      iVar9 = func_0x00e899f0();
      if (*(int *)(iVar9 + 8) != 0) {
        return;
      }
      iVar9 = func_0x00e899f0(0);
      if (*(char *)(iVar9 + 0xc) == '\0') {
        return;
      }
      fVar25 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar9 = *(int *)(iVar9 + 8);
      if (iVar9 != 0) {
        in_d16 = CONCAT44(extraout_r0_06,extraout_r0_06);
        fVar25 = *(float *)(iVar9 + 8);
      }
      auVar50._4_12_ = extraout_var_15;
      auVar50._0_4_ = fVar25;
      FloatVectorSub(in_d16,auVar50._0_8_,2,0x20);
      if (iVar9 != 0) {
        return;
      }
      iVar9 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar8 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar8;
        uVar8 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar8;
        cRam0141dc80 = '\x01';
      }
      puVar26 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar9 + 0x10) = 1;
      *(undefined1 *)(iVar9 + 0x11) = 1;
      *(undefined4 *)(iVar9 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar9 + 0x18) = 1;
      *(undefined1 *)(iVar9 + 0x19) = 1;
      *(undefined4 *)(iVar9 + 0x1c) = 0x3f800000;
      puVar3 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar9 + 0x28) = *(undefined4 *)puVar26;
      *(undefined4 *)(iVar9 + 0x2c) = *(undefined4 *)puVar3;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar9);
      return;
    }
    auVar49._0_4_ = *(undefined4 *)(iVar9 + 8);
    auVar49._4_12_ = extraout_var_14;
    uVar28 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),auVar49._0_8_,2,0x20);
    if (*(float *)(iVar9 + 0xc) < (float)uVar28) {
      return;
    }
  }
  return;
}
