// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm__CheckDrillout (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x115e04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::CheckDrillout(Earthworm *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_AnimationState *pUVar6;
  float extraout_r0;
  UnityEngine_AnimationClip *pUVar7;
  float extraout_r0_00;
  UnityEngine_Transform *pUVar8;
  float extraout_r0_01;
  Timer *pTVar9;
  float extraout_r0_02;
  EnemyBoss *__this_02;
  int iVar10;
  UnityEngine_Object *pUVar11;
  Earthworm *pEVar12;
  undefined1 *extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined1 *extraout_r0_05;
  void *method_00;
  float extraout_r0_06;
  EnemyBoss *__this_03;
  UnityEngine_Object *extraout_r0_07;
  float extraout_r0_08;
  UnityEngine_Object *pUVar13;
  Earthworm *pEVar14;
  int iVar15;
  int iVar16;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  uint extraout_r3;
  int extraout_r3_00;
  void *pvVar17;
  UnityEngine_Animation *__this_04;
  undefined1 *puVar18;
  undefined *unaff_r6;
  UnityEngine_Object *unaff_r8;
  UnityEngine_RaycastHit *hitInfo;
  UnityEngine_Object *original;
  undefined4 unaff_r10;
  void **ppvVar19;
  float fVar20;
  char cVar21;
  UnityEngine_Vector3 *pUVar22;
  float fVar23;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector3 UVar24;
  undefined4 extraout_s3;
  undefined1 extraout_var [12];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined4 extraout_s3_00;
  undefined1 extraout_var_00 [12];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float x;
  float extraout_s3_01;
  undefined1 extraout_var_01 [12];
  UnityEngine_Quaternion UVar29;
  undefined1 auVar30 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar31 [16];
  float x_00;
  undefined1 auVar32 [16];
  undefined4 extraout_s3_02;
  undefined1 auVar33 [16];
  undefined1 extraout_var_04 [12];
  undefined4 extraout_s3_03;
  float x_01;
  undefined4 extraout_s3_04;
  float x_02;
  undefined1 auVar34 [16];
  float x_03;
  undefined1 auVar35 [16];
  float x_04;
  float extraout_s3_05;
  undefined1 extraout_var_05 [12];
  float x_05;
  float extraout_s3_06;
  undefined1 extraout_var_06 [12];
  float x_06;
  undefined1 auVar36 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_08 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float y;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float y_00;
  float y_01;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 uVar38;
  float y_02;
  undefined4 extraout_s4_07;
  float y_03;
  float y_04;
  float y_05;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  float y_06;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  float y_07;
  undefined4 extraout_s4_12;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float z_00;
  float z_01;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float fVar39;
  float z_02;
  float extraout_s5_07;
  float z_03;
  float z_04;
  float z_05;
  float extraout_s5_08;
  undefined4 extraout_s5_09;
  float z_06;
  float extraout_s5_10;
  undefined4 extraout_s5_11;
  float z_07;
  undefined4 extraout_s5_12;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  undefined4 in_stack_000001d4;
  EnemyBoss aEStackY_14b48 [128];
  undefined1 auStackY_3ac [8];
  undefined1 *puStackY_3a4;
  UnityEngine_Object *pUStackY_3a0;
  UnityEngine_Transform *pUStackY_39c;
  int ***pppiStackY_398;
  int iStackY_394;
  void *pvStackY_390;
  void *pvStackY_38c;
  undefined4 uStackY_388;
  UnityEngine_Transform *pUStackY_384;
  undefined4 uStackY_380;
  undefined4 uStackY_37c;
  UnityEngine_Object *pUStackY_378;
  void *pvStackY_374;
  undefined4 uStackY_370;
  UnityEngine_Transform *pUStackY_36c;
  undefined4 uStackY_368;
  undefined1 auStackY_364 [24];
  void *pvStackY_34c;
  undefined4 uStackY_348;
  UnityEngine_Transform *pUStackY_344;
  undefined4 uStackY_340;
  UnityEngine_Transform *pUStackY_33c;
  UnityEngine_Object *pUStackY_338;
  void *pvStackY_334;
  undefined4 uStackY_330;
  undefined4 uStackY_32c;
  undefined4 uStackY_328;
  UnityEngine_Transform UStackY_324;
  undefined4 uStackY_314;
  void *pvStackY_310;
  undefined1 auStackY_30c [24];
  void *pvStackY_2f4;
  undefined4 uStackY_2f0;
  void *pvStackY_2ec;
  undefined8 uStackY_2e8;
  UnityEngine_Object *pUStackY_2e0;
  undefined4 uStackY_2dc;
  Earthworm *pEStackY_2d8;
  EnemyBoss *pEStackY_2d4;
  undefined1 *puStackY_2d0;
  UnityEngine_Transform *pUStackY_2cc;
  int **ppiStackY_2c8;
  undefined4 uStackY_2c4;
  UnityEngine_RaycastHit *pUVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  void *in_stack_fffffd5c;
  undefined1 auStack_29c [16];
  void *apvStack_28c [3];
  undefined1 auStack_280 [12];
  UnityEngine_Transform UStack_274;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined1 auStack_25c [24];
  void *pvStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  UnityEngine_Transform UStack_238;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined1 auStack_220 [16];
  UnityEngine_Transform *pUStack_210;
  UnityEngine_Transform UStack_208;
  undefined1 auStack_1f0 [8];
  undefined1 *puStack_1e8;
  UnityEngine_GameObject *pUStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined1 auStack_1d8 [20];
  undefined4 uStack_1c4;
  undefined8 uStack_1c0;
  float fStack_1b8;
  Timer *pTStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  UnityEngine_Vector3 UStack_19c;
  undefined1 auStack_190 [24];
  undefined8 uStack_178;
  undefined4 uStack_170;
  UnityEngine_Vector3 UStack_16c;
  Timer *pTStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  float fStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  UnityEngine_Object *pUStack_140;
  int *piStack_128;
  undefined4 uStack_124;
  void *pvStack_120;
  Timer *pTStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  Timer *pTStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  Timer *apTStack_f8 [2];
  undefined4 uStack_f0;
  Timer *pTStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  UnityEngine_Transform UStack_e0;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [24];
  UnityEngine_Object *pUStack_b0;
  int aiStack_9c [3];
  void *pvStack_90;
  undefined *puStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined1 auStack_74 [20];
  undefined4 uStack_60;
  undefined8 uStack_5c;
  undefined4 uStack_54;
  undefined1 auStack_50 [20];
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  if (cRam0141d0cc == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    cRam0141d0cc = '\x01';
  }
  uStack_2c = 0;
  uStack_38 = 0;
  uStack_24 = 0;
  uStack_30 = 0;
  if (__this->touchtimer != (Timer *)0x0) {
    bVar4 = Timer::Ready(__this->touchtimer,(void *)0x0);
    unaff_r6 = PTR_DAT_0127c980;
    if (!bVar4) {
      return;
    }
    __this_04 = __this->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((__this_04 != (UnityEngine_Animation *)0x0) &&
       (pUVar6 = UnityEngine.Animation::get_Item
                           (__this_04,*(System_String **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x134)
                            ,(void *)0x0), pUVar6 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::get_time(pUVar6,(void *)0x0);
      if ((__this->animation != (UnityEngine_Animation *)0x0) &&
         ((pUVar6 = UnityEngine.Animation::get_Item
                              (__this->animation,
                               *(System_String **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x134),
                               (void *)0x0), pUVar6 != (UnityEngine_AnimationState *)0x0 &&
          (pUVar7 = UnityEngine.AnimationState::get_clip(pUVar6,(void *)0x0),
          pUVar7 != (UnityEngine_AnimationClip *)0x0)))) {
        unaff_d8 = CONCAT44(extraout_r0,extraout_r0);
        UnityEngine.AnimationClip::get_length(pUVar7,(void *)0x0);
        fVar23 = extraout_r0 / extraout_r0_00;
        if ((fVar23 <= 0.42) || (0.5 <= fVar23)) {
LAB_00119f9c:
          if (fVar23 <= 0.5) {
            return;
          }
          if (0.6 <= fVar23) {
            return;
          }
          if ((__this->player != (Player *)0x0) &&
             (pUVar8 = Player::GetTransform(__this->player,(void *)0x0),
             pUVar8 != (UnityEngine_Transform *)0x0)) {
            unaff_r8 = (UnityEngine_Object *)0x0;
            UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_74 + 0xc),pUVar8);
            if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
              UVar24 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_74,__this->enemyTransform);
              aiStack_9c[2] = uStack_60;
              pvStack_90 = (void *)auStack_74._0_4_;
              puStack_8c = (undefined *)auStack_74._4_4_;
              iStack_88 = auStack_74._8_4_;
              uStack_84 = 0;
              b_00.y = (float)extraout_s4_00;
              b_00.x = (float)extraout_s3_00;
              b_00.z = extraout_s5_00;
              UVar24 = UnityEngine.Vector3::op_Subtraction(&uStack_80,UVar24,b_00,(void *)0x0);
              uStack_30 = uStack_78;
              uStack_38 = uStack_80;
              UnityEngine.Vector3::get_sqrMagnitude(UVar24,&uStack_38);
              auVar27._0_4_ = __this->midDamageDistance;
              auVar27._4_12_ = extraout_var_00;
              auVar28._12_4_ = extraout_r0_02;
              auVar28._8_4_ = extraout_r0_02;
              auVar28._0_8_ = FloatVectorMult(auVar27._0_8_,auVar27._0_8_,2,0x20);
              if ((float)auVar28._0_8_ <= extraout_r0_02) {
                return;
              }
              unaff_r6 = (undefined *)auStack_74._4_4_;
              if (__this->player != (Player *)0x0) {
                Player::OnHit(__this->player,__this->drillMidDamage,(void *)0x0);
                Enemy::CheckKnocked((Enemy *)__this,auVar28._0_4_,(void *)__this->drillMidKnockSpeed
                                   );
                pTVar9 = __this->touchtimer;
                if (pTVar9 != (Timer *)0x0) {
LAB_0011a04a:
                  Timer::Do(pTVar9,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
        else if ((__this->player != (Player *)0x0) &&
                (pUVar8 = Player::GetTransform(__this->player,(void *)0x0),
                pUVar8 != (UnityEngine_Transform *)0x0)) {
          unaff_r8 = (UnityEngine_Object *)0x0;
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_50 + 0xc),pUVar8);
          if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
            UVar24 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_50,__this->enemyTransform);
            aiStack_9c[2] = uStack_3c;
            pvStack_90 = (void *)auStack_50._0_4_;
            puStack_8c = (undefined *)auStack_50._4_4_;
            iStack_88 = auStack_50._8_4_;
            uStack_84 = 0;
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3;
            b.z = extraout_s5;
            UVar24 = UnityEngine.Vector3::op_Subtraction(&uStack_5c,UVar24,b,(void *)0x0);
            uStack_24 = uStack_54;
            uStack_2c = uStack_5c;
            UnityEngine.Vector3::get_sqrMagnitude(UVar24,&uStack_2c);
            auVar25._0_4_ = __this->bigDamageDistance;
            auVar25._4_12_ = extraout_var;
            auVar26._12_4_ = extraout_r0_01;
            auVar26._8_4_ = extraout_r0_01;
            auVar26._0_8_ = FloatVectorMult(auVar25._0_8_,auVar25._0_8_,2,0x20);
            if ((float)auVar26._0_8_ <= extraout_r0_01) {
              return;
            }
            unaff_r6 = (undefined *)auStack_50._4_4_;
            if (__this->player != (Player *)0x0) {
              Player::OnHit(__this->player,__this->drillBigDamage,(void *)0x0);
              Enemy::CheckKnocked((Enemy *)__this,auVar26._0_4_,(void *)__this->drillBigKnockSpeed);
              pTVar9 = __this->touchtimer;
              if (pTVar9 != (Timer *)0x0) goto LAB_0011a04a;
              fVar23 = (float)func_0x00e899f0();
              goto LAB_00119f9c;
            }
          }
        }
      }
    }
  }
  __this_02 = (EnemyBoss *)func_0x00e899f0();
  pUVar8 = (UnityEngine_Transform *)(unaff_r6 + -0xd7);
  aiStack_9c[0] = (int)&uStack_24 + 3;
  aiStack_9c[1] = 0x11a061;
  fVar23 = extraout_s0;
  pUStack_b0 = unaff_r8;
  if (cRam0141d0d0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2,in_stack_000001d4);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8f1d0(0x20f);
    *(undefined4 *)PTR_DAT_0127dad8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x210);
    *(undefined4 *)PTR_DAT_0127dadc = uVar5;
    cRam0141d0d0 = '\x01';
    fVar23 = extraout_s0_00;
  }
  pTVar9 = (Timer *)__this_02[1].patrolTarget.x;
  if (pTVar9 != (Timer *)0x0) {
    bVar4 = Timer::Ready(pTVar9,(void *)0x0);
    puVar3 = PTR_DAT_0127c980;
    if (!bVar4) {
      return;
    }
    iVar10 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      fVar23 = (float)func_0x00e97f1c();
      iVar10 = *(int *)puVar3;
    }
    bVar4 = Enemy::AnimationPlayed
                      ((Enemy *)__this_02,*(System_String **)(*(int *)(iVar10 + 0x50) + 0x130),
                       fVar23,(void *)0x3e4ccccd);
    if (!bVar4) {
      return;
    }
    pTVar9 = (Timer *)__this_02[1].patrolTarget.x;
    if (pTVar9 != (Timer *)0x0) {
      Timer::Do(pTVar9,(void *)0x0);
      EnemyBoss::PlaySoundSingle(__this_02,*(System_String **)PTR_DAT_0127dad8,(void *)0x0);
      pUVar11 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127dadc,(void *)0x0);
      unaff_r8 = (UnityEngine_Object *)0x0;
      if ((pUVar11 != (UnityEngine_Object *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127c750))
      {
        unaff_r8 = pUVar11;
      }
      if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_c8 + 0xc),__this_02->enemyTransform);
        if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar24 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)auStack_c8,__this_02->enemyTransform);
          uStack_d0 = 0;
          UStack_e0.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          uStack_cc = 0;
          pvStack_120 = (void *)0x0;
          UnityEngine.Vector3::_ctor(UVar24,x,y,z,&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr);
          pUVar8 = (UnityEngine_Transform *)auStack_c8._12_4_;
          if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
            UVar24 = UnityEngine.Transform::get_forward(&UStack_e0,__this_02->enemyTransform);
            pvStack_120 = UStack_e0.monitor;
            pTStack_11c = (Timer *)UStack_e0.m_UnityRuntimeReferenceData.instanceID;
            uStack_118 = 0;
            a.z = extraout_s3_01;
            a.x = UVar24.y;
            a.y = UVar24.z;
            UVar24 = UnityEngine.Vector3::op_Multiply(&pTStack_ec,UVar24.x,a,(void *)0x0);
            pvStack_120 = (void *)uStack_cc;
            pTStack_11c = pTStack_ec;
            uStack_118 = uStack_e8;
            uStack_114 = uStack_e4;
            uStack_110 = 0;
            b_01.y = (float)extraout_s4_01;
            b_01.x = (float)a.z;
            b_01.z = extraout_s5_01;
            UVar24 = UnityEngine.Vector3::op_Addition(apTStack_f8,UVar24,b_01,(void *)0x0);
            fVar23 = UnityEngine.Random::Range((void *)0x0,UVar24.x,UVar24.y,(void *)0x0);
            pvStack_120 = (void *)0x0;
            pTStack_11c = (Timer *)0x0;
            UVar29 = UnityEngine.Quaternion::EulerAngles
                               (&pTStack_108,fVar23,extraout_var_01._0_4_,extraout_var_01._4_4_,
                                (void *)0x0);
            pvStack_120 = (void *)uStack_f0;
            pTStack_11c = pTStack_108;
            uStack_118 = uStack_104;
            uStack_114 = uStack_100;
            uStack_110 = uStack_fc;
            uStack_10c = 0;
            rotation.x = UVar29.w;
            rotation.y = (float)extraout_s4_02;
            rotation.w = (float)extraout_s6;
            rotation.z = (float)extraout_s5_02;
            UnityEngine.Object::Instantiate
                      ((void *)0x0,unaff_r8,UVar29._0_12_,rotation,apTStack_f8[0]);
            return;
          }
        }
      }
    }
  }
  pEVar12 = (Earthworm *)func_0x00e899f0();
  uStack_124 = 0x11a257;
  pUStack_140 = unaff_r8;
  piStack_128 = aiStack_9c;
  if (cRam0141d0d4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8f1d0(0x211);
    *(undefined4 *)PTR_DAT_0127dae0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x212);
    *(undefined4 *)PTR_DAT_0127dae4 = uVar5;
    cRam0141d0d4 = '\x01';
  }
  uStack_150 = 0;
  fStack_154 = 0.0;
  uStack_15c = 0;
  pTStack_160 = (Timer *)0x0;
  UStack_16c.x = 0.0;
  UStack_16c.y = 0.0;
  uStack_178 = 0;
  uStack_14c = 0;
  uStack_158 = 0;
  UStack_16c.z = 0.0;
  uStack_170 = 0;
  puVar18 = (undefined1 *)0x141d0d4;
  if (pEVar12->drillIdleTimer != (Timer *)0x0) {
    bVar4 = Timer::Ready(pEVar12->drillIdleTimer,(void *)0x0);
    if (!bVar4) {
      return;
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar5,pEVar12->lastDrillIdleTime);
    get_MaxDrillIdleTime(pEVar12,method_01);
    auVar30._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),unaff_d8,2,0x20);
    auVar30._8_8_ = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),0xc0400000c0400000,2);
    if ((float)auVar30._0_8_ <= (float)auVar30._8_8_) {
      return;
    }
    puVar18 = extraout_r0_03;
    if (pEVar12->drillIdleTimer != (Timer *)0x0) {
      Timer::Do(pEVar12->drillIdleTimer,(void *)0x0);
      EnemyBoss::PlaySoundSingle
                ((EnemyBoss *)pEVar12,*(System_String **)PTR_DAT_0127dae0,(void *)0x0);
      fVar23 = UnityEngine.Random::Range
                         ((void *)0x0,auVar30._0_4_,auVar30._4_4_,(void *)pEVar12->centerAreaMinX);
      auVar31._0_4_ =
           UnityEngine.Random::Range
                     ((void *)0x0,fVar23,extraout_var_02._0_4_,(void *)pEVar12->centerAreaMinZ);
      auVar31._4_12_ = extraout_var_03;
      UnityEngine.Vector3::_ctor(auVar31._0_12_,extraout_var_03._8_4_,y_00,z_00,&fStack_154);
      puVar18 = extraout_r0_05;
      pUVar8 = (UnityEngine_Transform *)0x0;
      if (pEVar12->target != (UnityEngine_Transform *)0x0) {
        unaff_r8 = (UnityEngine_Object *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_190 + 0xc),pEVar12->target);
        puVar18 = extraout_r0_05;
        if (pEVar12->target != (UnityEngine_Transform *)0x0) {
          auVar32._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_190,pEVar12->target);
          auVar32._12_4_ = x_00;
          UnityEngine.Vector3::_ctor(auVar32._0_12_,x_00,y_01,z_01,&pTStack_160);
          UVar24.x = auVar32._12_4_;
          UVar24.y = (float)extraout_s4_03;
          UVar24.z = extraout_s5_03;
          auVar33._0_12_ =
               UnityEngine.Vector3::op_Subtraction(&UStack_19c,auVar32._0_12_,UVar24,(void *)0x0);
          auVar33._12_4_ = extraout_s3_02;
          UStack_16c.z = UStack_19c.z;
          UStack_16c.x = UStack_19c.x;
          UStack_16c.y = UStack_19c.y;
          UnityEngine.Vector3::Normalize(auVar33._0_12_,&UStack_16c);
          fStack_1b0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          fStack_1ac = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          fStack_1a8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          __this_00.m_Direction.x = (float)uStack_14c;
          __this_00.m_Origin.z = (float)uStack_150;
          pTStack_1b4 = (Timer *)0x0;
          uStack_1a0 = 0;
          uStack_1a4 = 0;
          __this_00.m_Origin.y = fStack_154;
          __this_00.m_Origin.x = (float)&pTStack_1b4;
          __this_00.m_Direction.y = UStack_16c.x;
          __this_00.m_Direction.z = UStack_16c.y;
          direction.x = auVar33._12_4_;
          direction.y = (float)extraout_s4_04;
          direction.z = extraout_s5_04;
          UnityEngine.Ray::_ctor(__this_00,auVar33._0_12_,direction,(void *)UStack_16c.z);
          (pEVar12->ray).m_Origin.x = (float)pTStack_1b4;
          (pEVar12->ray).m_Origin.y = fStack_1b0;
          (pEVar12->ray).m_Origin.z = fStack_1ac;
          (pEVar12->ray).m_Direction.x = fStack_1a8;
          (pEVar12->ray).m_Direction.y = (float)uStack_1a4;
          puVar3 = PTR_DAT_0127cc1c;
          (pEVar12->ray).m_Direction.z = (float)uStack_1a0;
          UVar24 = (pEVar12->ray).m_Origin;
          pUVar22 = &(pEVar12->ray).m_Direction;
          fVar23 = pUVar22->x;
          fVar20 = (pEVar12->ray).m_Direction.y;
          uVar1 = pUVar22->x;
          uVar2 = pUVar22->y;
          ray.m_Direction.y = (float)uVar2;
          ray.m_Direction.x = (float)uVar1;
          pvVar17 = (void *)(pEVar12->ray).m_Direction.z;
          iVar10 = *(int *)PTR_DAT_0127cc1c;
          if ((*(byte *)(iVar10 + 0xad) & 1) != 0) {
            if (*(int *)(iVar10 + 0x60) == 0) {
              auVar33._0_4_ = func_0x00e97f1c();
              auVar33._4_12_ = extraout_var_04;
              iVar10 = *(int *)puVar3;
            }
            in_stack_fffffd5c = pvVar17;
          }
          hitInfo = &pEVar12->rayhit;
          unaff_r10 = 0;
          method_00 = (void *)(1 << (*(uint *)(*(int *)(iVar10 + 0x50) + 0x10) & 0x1f) |
                              1 << (*(uint *)(*(int *)(iVar10 + 0x50) + 4) & 0x1f));
          puVar18 = auStack_29c + -0x1c;
          uVar41 = 0x42c80000;
          uVar42 = 0;
          ray.m_Direction.z = (float)pvVar17;
          ray.m_Origin = UVar24;
          pUVar40 = hitInfo;
          bVar4 = UnityEngine.Physics::Raycast
                            ((void *)0x0,ray,hitInfo,auVar33._0_4_,0x42c80000,method_00);
          uVar38 = extraout_s4_05;
          fVar39 = extraout_s5_05;
          if (bVar4) {
            __this_01.m_Normal.z = fVar20;
            __this_01.m_Normal.y = fVar23;
            __this_01.m_FaceID = (int)pvVar17;
            __this_01.m_Distance = (float)pUVar40;
            __this_01.m_UV.x = (float)uVar41;
            __this_01.m_UV.y = (float)method_00;
            __this_01.m_Collider = (UnityEngine_Collider *)uVar42;
            __this_01.m_Point.y = (float)hitInfo;
            __this_01.m_Point.x = (float)&uStack_1c0;
            __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
            __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
            auVar33._0_12_ = UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffd5c);
            auVar33._12_4_ = extraout_s3_03;
            (pEVar12->wallHitPosition).z = fStack_1b8;
            (pEVar12->wallHitPosition).x = (float)(undefined4)uStack_1c0;
            (pEVar12->wallHitPosition).y = (float)uStack_1c0._4_4_;
            uVar38 = extraout_s4_06;
            fVar39 = extraout_s5_06;
          }
          __this_02 = (EnemyBoss *)(auStack_29c + -0x20);
          pUVar8 = (UnityEngine_Transform *)0x0;
          b_02.x = auVar33._12_4_;
          b_02.y = (float)uVar38;
          b_02.z = fVar39;
          UVar24 = UnityEngine.Vector3::op_Subtraction
                             (auStack_1d8 + 0xc,auVar33._0_12_,b_02,(void *)0x0);
          uStack_170 = uStack_1c4;
          uStack_178 = auStack_1d8._12_8_;
          UnityEngine.Vector3::get_sqrMagnitude(UVar24,&uStack_178);
          unaff_r8 = (UnityEngine_Object *)pEVar12->enemyTransform;
          if (100.0 <= extraout_r0_06) {
            if (pEVar12->target != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_208,pEVar12->target);
              if (pEVar12->enemyTransform != (UnityEngine_Transform *)0x0) {
                unaff_d8 = CONCAT44(uVar5,UStack_208.klass);
                puVar18 = (undefined1 *)0x0;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_220 + 0xc),pEVar12->enemyTransform);
                if (pEVar12->target != (UnityEngine_Transform *)0x0) {
                  auVar34._0_12_ =
                       UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_220,pEVar12->target);
                  auVar34._12_4_ = x_02;
                  uStack_228 = 0;
                  UStack_238.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                  uStack_224 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar34._0_12_,x_02,y_03,z_03,
                             &UStack_238.m_UnityRuntimeReferenceData.cachedPtr);
                  UVar24 = auVar34._0_12_;
                  pUVar8 = pUStack_210;
                  if (unaff_r8 != (UnityEngine_Object *)0x0) {
                    UStack_208.m_UnityRuntimeReferenceData.cachedPtr =
                         UStack_238.m_UnityRuntimeReferenceData.cachedPtr;
                    goto LAB_0011a600;
                  }
                }
              }
            }
          }
          else if (unaff_r8 != (UnityEngine_Object *)0x0) {
            UVar24 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_1d8,unaff_r8);
            uStack_1e0 = 0;
            pUStack_1e4 = (UnityEngine_GameObject *)0x0;
            uStack_1dc = 0;
            fVar23 = x_01;
            UnityEngine.Vector3::_ctor(UVar24,x_01,y_02,z_02,&pUStack_1e4);
            UVar24 = UnityEngine.Vector3::op_Multiply(auStack_1f0,UVar24,fVar23,(void *)0x0);
            b_03.y = (float)extraout_s4_07;
            b_03.x = (float)extraout_s3_04;
            b_03.z = extraout_s5_07;
            UVar24 = UnityEngine.Vector3::op_Subtraction
                               (&UStack_208.m_UnityRuntimeReferenceData.cachedPtr,UVar24,b_03,
                                (void *)0x0);
            puVar18 = puStack_1e8;
LAB_0011a600:
            unaff_r10 = 0;
            UnityEngine.Transform::set_position
                      ((UnityEngine_Transform *)unaff_r8,UVar24,
                       UStack_208.m_UnityRuntimeReferenceData.cachedPtr);
            pUVar8 = pEVar12->enemyTransform;
            if (pUVar8 != (UnityEngine_Transform *)0x0) {
              puVar18 = (undefined1 *)(pEVar12->wallHitPosition).x;
              auVar35._0_12_ = UnityEngine.Transform::get_position(&UStack_238,pUVar8);
              auVar35._12_4_ = x_03;
              uStack_240 = 0;
              pvStack_244 = (void *)0x0;
              uStack_23c = 0;
              UnityEngine.Vector3::_ctor(auVar35._0_12_,x_03,y_04,z_04,&pvStack_244);
              UnityEngine.Transform::LookAt(pUVar8,auVar35._0_12_,pvStack_244);
              pUVar11 = UnityEngine.Resources::Load
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127dae4,(void *)0x0);
              unaff_r8 = (UnityEngine_Object *)0x0;
              if ((pUVar11 != (UnityEngine_Object *)0x0) &&
                 (pUVar11->klass == *(void **)PTR_DAT_0127c750)) {
                unaff_r8 = pUVar11;
              }
              if (pEVar12->enemyTransform != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_25c + 0xc),pEVar12->enemyTransform);
                pUVar8 = (UnityEngine_Transform *)0x0;
                if (pEVar12->enemyTransform != (UnityEngine_Transform *)0x0) {
                  UVar24 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_25c,pEVar12->enemyTransform);
                  uStack_264 = 0;
                  UStack_274.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                  uStack_260 = 0;
                  UnityEngine.Vector3::_ctor
                            (UVar24,x_04,y_05,z_05,&UStack_274.m_UnityRuntimeReferenceData.cachedPtr
                            );
                  puVar18 = (undefined1 *)auStack_25c._12_4_;
                  if (pEVar12->enemyTransform != (UnityEngine_Transform *)0x0) {
                    UVar24 = UnityEngine.Transform::get_forward(&UStack_274,pEVar12->enemyTransform)
                    ;
                    a_00.z = extraout_s3_05;
                    a_00.x = UVar24.y;
                    a_00.y = UVar24.z;
                    UVar24 = UnityEngine.Vector3::op_Multiply(auStack_280,UVar24.x,a_00,(void *)0x0)
                    ;
                    b_04.y = (float)extraout_s4_08;
                    b_04.x = (float)a_00.z;
                    b_04.z = extraout_s5_08;
                    UVar24 = UnityEngine.Vector3::op_Subtraction
                                       (apvStack_28c,UVar24,b_04,(void *)0x0);
                    fVar23 = UnityEngine.Random::Range((void *)0x0,UVar24.x,UVar24.y,(void *)0x0);
                    UVar29 = UnityEngine.Quaternion::EulerAngles
                                       (auStack_29c,fVar23,extraout_var_05._0_4_,
                                        extraout_var_05._4_4_,(void *)0x0);
                    rotation_00.x = UVar29.w;
                    rotation_00.y = (float)extraout_s4_09;
                    rotation_00.w = (float)extraout_s6_00;
                    rotation_00.z = (float)extraout_s5_09;
                    UnityEngine.Object::Instantiate
                              ((void *)0x0,unaff_r8,UVar29._0_12_,rotation_00,apvStack_28c[0]);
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
  __this_03 = (EnemyBoss *)func_0x00e899f0();
  uStackY_2c4 = 0x11a759;
  ppvVar19 = &pvStackY_390;
  uStackY_2e8 = unaff_d8;
  pUStackY_2e0 = unaff_r8;
  uStackY_2dc = unaff_r10;
  pEStackY_2d8 = pEVar12;
  pEStackY_2d4 = __this_02;
  puStackY_2d0 = puVar18;
  pUStackY_2cc = pUVar8;
  ppiStackY_2c8 = &piStack_128;
  if (cRam0141d0d8 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8f1d0(0x213);
    *(undefined4 *)PTR_DAT_0127dae8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x214);
    *(undefined4 *)PTR_DAT_0127daec = uVar5;
    uVar5 = func_0x00e8f1d0(0x215);
    *(undefined4 *)PTR_DAT_0127daf0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x216);
    *(undefined4 *)PTR_DAT_0127daf4 = uVar5;
    cRam0141d0d8 = '\x01';
  }
  pEVar12 = (Earthworm *)PTR_DAT_0127c980;
  uStackY_2f0 = 0;
  pvStackY_2f4 = (void *)0x0;
  pvStackY_2ec = (void *)0x0;
  pUVar11 = (UnityEngine_Object *)__this_03->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  cVar21 = '\0';
  if (pUVar11 != (UnityEngine_Object *)0x0) {
    pUVar6 = UnityEngine.Animation::get_Item
                       ((UnityEngine_Animation *)pUVar11,
                        *(System_String **)(*(int *)(*(int *)pEVar12 + 0x50) + 0x134),(void *)0x0);
    cVar21 = '\0';
    if (pUVar6 != (UnityEngine_AnimationState *)0x0) {
      UnityEngine.AnimationState::get_time(pUVar6,(void *)0x0);
      cVar21 = '\0';
      pUVar11 = extraout_r0_07;
      if (__this_03->animation != (UnityEngine_Animation *)0x0) {
        pUVar6 = UnityEngine.Animation::get_Item
                           (__this_03->animation,
                            *(System_String **)(*(int *)(*(int *)pEVar12 + 0x50) + 0x134),
                            (void *)0x0);
        cVar21 = '\0';
        pUVar11 = extraout_r0_07;
        if (pUVar6 != (UnityEngine_AnimationState *)0x0) {
          pUVar7 = UnityEngine.AnimationState::get_clip(pUVar6,(void *)0x0);
          cVar21 = '\0';
          pUVar11 = extraout_r0_07;
          if (pUVar7 != (UnityEngine_AnimationClip *)0x0) {
            UnityEngine.AnimationClip::get_length(pUVar7,(void *)0x0);
            pTVar9 = (Timer *)__this_03[1].patrolTarget.z;
            cVar21 = '\0';
            pUVar11 = extraout_r0_07;
            if (pTVar9 != (Timer *)0x0) {
              UVar29.w = extraout_r0_08;
              UVar29.z = extraout_r0_08;
              UVar29.y = (float)extraout_r0_07;
              UVar29.x = (float)extraout_r0_07;
              fVar23 = (float)extraout_r0_07 / extraout_r0_08;
              bVar4 = Timer::Ready(pTVar9,(void *)0x0);
              pUVar13 = extraout_r0_07;
              if ((bVar4) && (UVar29.x = 0.02, pUVar13 = extraout_r0_07, 0.02 < fVar23)) {
                pTVar9 = (Timer *)__this_03[1].patrolTarget.z;
                cVar21 = '\0';
                pUVar11 = extraout_r0_07;
                if (pTVar9 == (Timer *)0x0) goto LAB_0011ab38;
                Timer::Do(pTVar9,(void *)0x0);
                EnemyBoss::PlaySoundSingle
                          (__this_03,*(System_String **)PTR_DAT_0127dae8,(void *)0x0);
                pUVar13 = UnityEngine.Resources::Load
                                    ((void *)0x0,*(System_String **)PTR_DAT_0127daec,(void *)0x0);
                pUVar11 = (UnityEngine_Object *)0x0;
                if ((pUVar13 != (UnityEngine_Object *)0x0) &&
                   (pUVar13->klass == *(void **)PTR_DAT_0127c750)) {
                  pUVar11 = pUVar13;
                }
                cVar21 = '\0';
                if (__this_03->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                pUVar8 = (UnityEngine_Transform *)0x0;
                pUStackY_378 = pUVar11;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStackY_30c + 0xc),__this_03->enemyTransform);
                cVar21 = '\0';
                if (__this_03->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                UVar24 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStackY_30c,__this_03->enemyTransform)
                ;
                uStackY_314 = 0;
                UStackY_324.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                pvStackY_310 = (void *)0x0;
                pvStackY_390 = (void *)0x0;
                UnityEngine.Vector3::_ctor
                          (UVar24,x_05,y_06,z_06,&UStackY_324.m_UnityRuntimeReferenceData.cachedPtr)
                ;
                cVar21 = '\0';
                pUVar11 = (UnityEngine_Object *)auStackY_30c._12_4_;
                if (__this_03->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                UVar24 = UnityEngine.Transform::get_forward(&UStackY_324,__this_03->enemyTransform);
                pvStackY_390 = UStackY_324.monitor;
                pvStackY_38c = (void *)UStackY_324.m_UnityRuntimeReferenceData.instanceID;
                uStackY_388 = 0;
                a_01.z = extraout_s3_06;
                a_01.x = UVar24.y;
                a_01.y = UVar24.z;
                UVar24 = UnityEngine.Vector3::op_Multiply(&uStackY_330,UVar24.x,a_01,(void *)0x0);
                pvStackY_390 = pvStackY_310;
                pvStackY_38c = (void *)uStackY_330;
                uStackY_388 = uStackY_32c;
                pUStackY_384 = (UnityEngine_Transform *)uStackY_328;
                uStackY_380 = 0;
                b_05.y = (float)extraout_s4_10;
                b_05.x = (float)a_01.z;
                b_05.z = extraout_s5_10;
                UVar24 = UnityEngine.Vector3::op_Subtraction(&pUStackY_33c,UVar24,b_05,(void *)0x0);
                fVar20 = UnityEngine.Random::Range((void *)0x0,UVar24.x,UVar24.y,(void *)0x0);
                pvStackY_390 = (void *)0x0;
                pvStackY_38c = (void *)0x0;
                UVar29 = UnityEngine.Quaternion::EulerAngles
                                   (&pvStackY_34c,fVar20,extraout_var_06._0_4_,extraout_var_06._4_4_
                                    ,(void *)0x0);
                pvStackY_390 = pvStackY_334;
                pvStackY_38c = pvStackY_34c;
                uStackY_388 = uStackY_348;
                pUStackY_384 = pUStackY_344;
                uStackY_380 = uStackY_340;
                uStackY_37c = 0;
                rotation_01.x = UVar29.w;
                rotation_01.y = (float)extraout_s4_11;
                rotation_01.w = (float)extraout_s6_01;
                rotation_01.z = (float)extraout_s5_11;
                UnityEngine.Object::Instantiate
                          ((void *)0x0,pUStackY_378,UVar29._0_12_,rotation_01,pUStackY_33c);
                pUVar13 = pUStackY_338;
                pUVar8 = pUStackY_33c;
              }
              cVar21 = '\0';
              pUVar11 = pUVar13;
              if ((Timer *)__this_03[1].collider != (Timer *)0x0) {
                bVar4 = Timer::Ready((Timer *)__this_03[1].collider,(void *)0x0);
                pUVar11 = (UnityEngine_Object *)pEVar12;
                if ((bVar4) && (UVar29.x = 0.33, 0.33 < fVar23)) {
                  cVar21 = '\0';
                  pUVar11 = pUVar13;
                  if ((Timer *)__this_03[1].collider == (Timer *)0x0) goto LAB_0011ab38;
                  Timer::Do((Timer *)__this_03[1].collider,(void *)0x0);
                  EnemyBoss::PlaySoundSingle
                            (__this_03,*(System_String **)PTR_DAT_0127daf0,(void *)0x0);
                  pUVar11 = UnityEngine.Resources::Load
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127daf4,(void *)0x0);
                  original = (UnityEngine_Object *)0x0;
                  if ((pUVar11 != (UnityEngine_Object *)0x0) &&
                     (pUVar11->klass == *(void **)PTR_DAT_0127c750)) {
                    original = pUVar11;
                  }
                  cVar21 = '\0';
                  pUVar11 = pUVar13;
                  if (__this_03->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                  pUStackY_378 = (UnityEngine_Object *)pEVar12;
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStackY_364 + 0xc),__this_03->enemyTransform
                            );
                  cVar21 = '\0';
                  if (__this_03->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                  auVar36._0_12_ =
                       UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStackY_364,__this_03->enemyTransform);
                  auVar36._12_4_ = x_06;
                  pvStackY_390 = (void *)0x0;
                  UnityEngine.Vector3::_ctor(auVar36._0_12_,x_06,y_07,z_07,&pvStackY_2f4);
                  fVar20 = UnityEngine.Random::Range
                                     ((void *)0x0,auVar36._0_4_,auVar36._4_4_,(void *)0x0);
                  pvStackY_390 = (void *)0x0;
                  pvStackY_38c = (void *)0x0;
                  UVar29 = UnityEngine.Quaternion::EulerAngles
                                     (&pvStackY_374,fVar20,extraout_var_07._0_4_,
                                      extraout_var_07._4_4_,(void *)0x0);
                  pvStackY_390 = pvStackY_2ec;
                  pvStackY_38c = pvStackY_374;
                  uStackY_388 = uStackY_370;
                  pUStackY_384 = pUStackY_36c;
                  uStackY_380 = uStackY_368;
                  uStackY_37c = 0;
                  rotation_02.x = UVar29.w;
                  rotation_02.y = (float)extraout_s4_12;
                  rotation_02.w = (float)extraout_s6_02;
                  rotation_02.z = (float)extraout_s5_12;
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,original,UVar29._0_12_,rotation_02,pvStackY_2f4);
                  pUVar11 = pUStackY_378;
                  pUVar8 = pUStackY_36c;
                }
                auVar37._8_8_ = UVar29._8_8_;
                auVar37._0_8_ = 0x3f0000003f000000;
                cVar21 = NAN(fVar23);
                if (0.5 < fVar23) {
                  pEVar12 = (Earthworm *)__this_03->animation;
                  if (((*(byte *)((int)pUVar11->klass + 0xad) & 1) != 0) &&
                     (cVar21 = '\0', *(int *)((int)pUVar11->klass + 0x60) == 0)) {
                    auVar37._0_4_ = func_0x00e97f1c();
                    auVar37._4_12_ = extraout_var_08;
                  }
                  if ((pEVar12 == (Earthworm *)0x0) ||
                     (pUVar6 = UnityEngine.Animation::get_Item
                                         ((UnityEngine_Animation *)pEVar12,
                                          *(System_String **)
                                           (*(int *)((int)pUVar11->klass + 0x50) + 0x134),
                                          (void *)0x0), pUVar6 == (UnityEngine_AnimationState *)0x0)
                     ) goto LAB_0011ab38;
                  UnityEngine.AnimationState::set_speed(pUVar6,auVar37._0_4_,(void *)0x3fc00000);
                }
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0011ab38:
  pEVar14 = (Earthworm *)func_0x00e899f0();
  pUVar13 = pUVar11;
  if (cVar21 != '\0') {
    puStackY_3a4 = (undefined1 *)((int)&pEVar12[-1].superRushTimeOut + 1);
    iStackY_394 = (int)&UNK_00015000 - extraout_r3_00;
    ppvVar19 = (void **)auStackY_3ac;
    pUVar13 = (UnityEngine_Object *)0x1302584;
    pEVar12 = pEVar14;
    pUStackY_3a0 = pUVar11;
    pUStackY_39c = pUVar8;
    pppiStackY_398 = &ppiStackY_2c8;
  }
  if ((char)pUVar13[0x11ab5].m_UnityRuntimeReferenceData.instanceID == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar5;
    *(undefined1 *)&pUVar13[0x11ab5].m_UnityRuntimeReferenceData.instanceID = 1;
  }
  iVar10 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  iVar15 = get_Probability1(pEVar12,method_02);
  puVar3 = PTR_DAT_0127cac4;
  if (iVar10 < iVar15) {
    iVar10 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar3;
    }
    uVar5 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 8);
    func_0x00e97d5c(ppvVar19,0xd,pEVar12);
    (**(code **)ppvVar19[1])(*ppvVar19,uVar5);
    EnemyBoss::SetCatchingTimeNow((EnemyBoss *)pEVar12,(void *)0x0);
  }
  else {
    iVar15 = get_Probability2(pEVar12,method_03);
    puVar3 = PTR_DAT_0127d734;
    if (iVar10 < iVar15) {
      iVar10 = *(int *)PTR_DAT_0127d734;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar3;
      }
      uVar5 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 8);
      func_0x00e97d5c(ppvVar19,0xd,pEVar12);
      (**(code **)ppvVar19[1])(*ppvVar19,uVar5);
    }
    else {
      iVar15 = get_Probability3(pEVar12,method_04);
      puVar3 = PTR_DAT_0127d734;
      if (iVar10 < iVar15) {
        iVar10 = *(int *)PTR_DAT_0127d734;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar3;
        }
        uVar5 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 4);
        func_0x00e97d5c(ppvVar19,0xd,pEVar12);
        (**(code **)ppvVar19[1])(*ppvVar19,uVar5);
      }
      else {
        iVar15 = get_Probability4(pEVar12,method_05);
        puVar3 = PTR_DAT_0127d734;
        iVar16 = *(int *)PTR_DAT_0127d734;
        if (iVar10 < iVar15) {
          if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar3;
          }
          uVar5 = *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x20);
          func_0x00e97d5c(ppvVar19,0xd,pEVar12);
          (**(code **)ppvVar19[1])(*ppvVar19,uVar5);
        }
        else {
          if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar3;
          }
          uVar5 = *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x18);
          func_0x00e97d5c(ppvVar19,0xd,pEVar12);
          (**(code **)ppvVar19[1])(*ppvVar19,uVar5);
        }
      }
    }
  }
  return;
}
