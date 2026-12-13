// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm__NormalAttack (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x114204

/* WARNING: Instruction at (ram,0x001189f4) overlaps instruction at (ram,0x001189f2)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::NormalAttack(Earthworm *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds bounds;
  UnityEngine_Bounds bounds_00;
  UnityEngine_Bounds bounds_01;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_AnimationState *pUVar4;
  UnityEngine_Animation *extraout_r0;
  UnityEngine_AnimationClip *pUVar5;
  float extraout_r0_00;
  UnityEngine_Object *pUVar6;
  UnityEngine_Transform *pUVar7;
  Enemy *pEVar8;
  Timer *pTVar9;
  UnityEngine_Animation *extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  Enemy *__this_03;
  void *pvVar10;
  UnityEngine_Collider *pUVar11;
  int iVar12;
  int iVar13;
  Player *__this_04;
  undefined4 extraout_r1;
  undefined4 *puVar14;
  int iVar15;
  int extraout_r2;
  int extraout_r3;
  EnemyState *pEVar16;
  UnityEngine_Animation *pUVar17;
  UnityEngine_Bounds *pUVar18;
  UnityEngine_Animation *pUVar19;
  int iVar20;
  UnityEngine_Object *unaff_r8;
  Enemy *unaff_r10;
  uint uVar21;
  void *unaff_r11;
  char cVar22;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  UnityEngine_Vector3 UVar23;
  float extraout_s3;
  float x;
  undefined1 auVar24 [16];
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar25;
  float extraout_s3_00;
  float x_00;
  undefined4 extraout_s3_01;
  undefined1 extraout_var_00 [12];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float extraout_s3_02;
  float x_01;
  undefined4 extraout_s3_03;
  undefined1 extraout_var_01 [12];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  undefined4 extraout_s6;
  float fVar30;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  float in_stack_fffffd20;
  undefined8 in_stack_fffffd24;
  void *in_stack_fffffd2c;
  float fStack_2d0;
  float fStack_2cc;
  UnityEngine_Bounds UStack_2c8;
  UnityEngine_Bounds UStack_2b0;
  UnityEngine_Bounds UStack_298;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  undefined8 uStack_270;
  float fStack_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  undefined8 uStack_258;
  UnityEngine_Object *pUStack_250;
  Enemy *pEStack_24c;
  void *pvStack_248;
  Enemy *pEStack_244;
  UnityEngine_Bounds *pUStack_240;
  float *pfStack_23c;
  int *piStack_238;
  undefined4 uStack_234;
  undefined4 in_stack_fffffde0;
  undefined4 in_stack_fffffde8;
  float in_stack_fffffdec;
  void *in_stack_fffffdf0;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  UnityEngine_Bounds *pUStack_204;
  UnityEngine_Bounds UStack_200;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  undefined8 uStack_1d8;
  UnityEngine_Object *pUStack_1d0;
  Enemy *pEStack_1cc;
  int aiStack_1b8 [2];
  void *pvStack_1b0;
  int iStack_1ac;
  UnityEngine_Animation *pUStack_1a8;
  UnityEngine_Animation *pUStack_1a4;
  undefined4 uStack_1a0;
  undefined8 uStack_19c;
  undefined4 uStack_194;
  UnityEngine_Transform UStack_190;
  undefined4 uStack_178;
  UnityEngine_Animation *pUStack_174;
  UnityEngine_Animation *pUStack_170;
  undefined1 auStack_16c [20];
  undefined4 uStack_158;
  undefined8 uStack_154;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  UnityEngine_Animation *pUStack_144;
  UnityEngine_Animation *pUStack_140;
  undefined8 uStack_13c;
  UnityEngine_Object *pUStack_134;
  uint uStack_130;
  UnityEngine_Animation *pUStack_12c;
  UnityEngine_Animation *pUStack_128;
  int aiStack_124 [2];
  void *pvStack_11c;
  int iStack_118;
  UnityEngine_Animation *pUStack_114;
  UnityEngine_Animation *pUStack_110;
  undefined4 uStack_10c;
  undefined8 uStack_108;
  undefined4 uStack_100;
  UnityEngine_Transform UStack_fc;
  undefined4 uStack_e4;
  UnityEngine_Animation *pUStack_e0;
  UnityEngine_Animation *pUStack_dc;
  undefined1 auStack_d8 [20];
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  UnityEngine_Animation *pUStack_ac;
  undefined8 uStack_a8;
  UnityEngine_Object *pUStack_a0;
  uint uStack_9c;
  UnityEngine_Animation *pUStack_98;
  UnityEngine_Animation *pUStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  void *pvStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [12];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [20];
  undefined4 uStack_34;
  void *pvStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam0141d0a4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar3;
    uVar3 = func_0x00e8f1d0(0x20a);
    *(undefined4 *)PTR_DAT_0127dac4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x20b);
    *(undefined4 *)PTR_DAT_0127dac8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x20c);
    *(undefined4 *)PTR_DAT_0127dacc = uVar3;
    cRam0141d0a4 = '\x01';
  }
  puVar1 = PTR_DAT_0127c980;
  uStack_2c = 0;
  pvStack_30 = (void *)0x0;
  uStack_28 = 0;
  pUVar17 = __this->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pUVar17 != (UnityEngine_Animation *)0x0) &&
     (pUVar4 = UnityEngine.Animation::get_Item
                         (pUVar17,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x11c),
                          (void *)0x0), pUVar4 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::get_time(pUVar4,(void *)0x0);
    pUVar17 = extraout_r0;
    if ((__this->animation != (UnityEngine_Animation *)0x0) &&
       ((pUVar4 = UnityEngine.Animation::get_Item
                            (__this->animation,
                             *(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x11c),
                             (void *)0x0), pUVar4 != (UnityEngine_AnimationState *)0x0 &&
        (pUVar5 = UnityEngine.AnimationState::get_clip(pUVar4,(void *)0x0),
        pUVar5 != (UnityEngine_AnimationClip *)0x0)))) {
      UnityEngine.AnimationClip::get_length(pUVar5,(void *)0x0);
      fVar30 = (float)extraout_r0 / extraout_r0_00;
      unaff_d8 = CONCAT44(extraout_r0,fVar30);
      if (fVar30 <= 0.2) {
        return;
      }
      if (0.8 <= fVar30) {
        return;
      }
      if (__this->earthwormTailSlashAudioTimer != (Timer *)0x0) {
        bVar2 = Timer::Ready(__this->earthwormTailSlashAudioTimer,(void *)0x0);
        if (bVar2) {
          EnemyBoss::PlaySound((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127dac4,(void *)0x0);
          if (__this->earthwormTailSlashAudioTimer == (Timer *)0x0) goto LAB_001184fe;
          Timer::Do(__this->earthwormTailSlashAudioTimer,(void *)0x0);
        }
        if (fVar30 <= 0.51) {
          return;
        }
        if (__this->earthwormTailGroundAudioTimer != (Timer *)0x0) {
          bVar2 = Timer::Ready(__this->earthwormTailGroundAudioTimer,(void *)0x0);
          if (!bVar2) {
            return;
          }
          EnemyBoss::PlaySound((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127dac8,(void *)0x0);
          if (__this->earthwormTailGroundAudioTimer != (Timer *)0x0) {
            Timer::Do(__this->earthwormTailGroundAudioTimer,(void *)0x0);
            pUVar6 = UnityEngine.Resources::Load
                               ((void *)0x0,*(System_String **)PTR_DAT_0127dacc,(void *)0x0);
            unaff_r8 = (UnityEngine_Object *)0x0;
            if ((pUVar6 != (UnityEngine_Object *)0x0) &&
               (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
              unaff_r8 = pUVar6;
            }
            if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
              pUVar7 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0);
              puVar1 = PTR_DAT_0127ca34;
              if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              __this = (Earthworm *)0x0;
              if (pUVar7 != (UnityEngine_Transform *)0x0) {
                unaff_r10 = (Enemy *)0x0;
                pUVar7 = UnityEngine.Transform::FindChild
                                   (pUVar7,*(System_String **)
                                            (*(int *)(*(int *)puVar1 + 0x50) + 0xa0),(void *)0x0);
                __this = (Earthworm *)0x0;
                if (pUVar7 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStack_48 + 0xc),pUVar7);
                  UVar23 = UnityEngine.Transform::get_right
                                     ((UnityEngine_Transform *)auStack_48,pUVar7);
                  pvStack_88 = (void *)auStack_48._4_4_;
                  iStack_84 = auStack_48._8_4_;
                  uStack_80 = 0;
                  a.z = extraout_s3;
                  a.x = UVar23.y;
                  a.y = UVar23.z;
                  UVar23 = UnityEngine.Vector3::op_Multiply(&uStack_54,UVar23.x,a,(void *)0x0);
                  pvStack_88 = (void *)uStack_34;
                  iStack_84 = uStack_54;
                  uStack_80 = uStack_50;
                  uStack_7c = uStack_4c;
                  uStack_78 = 0;
                  b.y = (float)extraout_s4;
                  b.x = (float)a.z;
                  b.z = extraout_s5;
                  auVar24._0_12_ =
                       UnityEngine.Vector3::op_Subtraction(auStack_60,UVar23,b,(void *)0x0);
                  auVar24._12_4_ = x;
                  pvStack_88 = (void *)0x0;
                  UnityEngine.Vector3::_ctor(auVar24._0_12_,x,b.y,b.z,&pvStack_30);
                  fVar30 = UnityEngine.Random::Range
                                     ((void *)0x0,auVar24._0_4_,auVar24._4_4_,(void *)0x0);
                  pvStack_88 = (void *)0x0;
                  iStack_84 = 0;
                  UVar25 = UnityEngine.Quaternion::EulerAngles
                                     (&uStack_70,fVar30,extraout_var._0_4_,extraout_var._4_4_,
                                      (void *)0x0);
                  pvStack_88 = (void *)uStack_28;
                  iStack_84 = uStack_70;
                  uStack_80 = uStack_6c;
                  uStack_7c = uStack_68;
                  uStack_78 = uStack_64;
                  uStack_74 = 0;
                  rotation.x = UVar25.w;
                  rotation.y = (float)extraout_s4_00;
                  rotation.w = (float)extraout_s6;
                  rotation.z = (float)extraout_s5_00;
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,unaff_r8,UVar25._0_12_,rotation,pvStack_30);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001184fe:
  func_0x00e899f0();
  pEVar8 = (Enemy *)__this->rigidbody;
  pUVar19 = (UnityEngine_Animation *)(__this->spawnCenter).x;
  uStack_9c = (uint)*(ushort *)((int)&__this->target[3].m_UnityRuntimeReferenceData.instanceID + 2);
  iStack_90 = (int)(__this->spawnCenter).y + -0x4e;
  uStack_8c = 0x118503;
  uStack_a8 = unaff_d8;
  pUStack_a0 = unaff_r8;
  pUStack_98 = pUVar17;
  pUStack_94 = pUVar19;
  if (cRam0141d0a8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2,extraout_r1,__this->aimedTransform);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar3;
    cRam0141d0a8 = '\x01';
  }
  uStack_b0 = (UnityEngine_Animation *)0x0;
  uStack_b4 = 0;
  uStack_c0 = 0;
  pUStack_ac = (UnityEngine_Animation *)0x0;
  uStack_b8 = 0;
  pTVar9 = *(Timer **)((int)&pEVar8[1].aStarPathFinding + 1);
  pUVar17 = (UnityEngine_Animation *)0x141d0a8;
  if (pTVar9 != (Timer *)0x0) {
    bVar2 = Timer::Ready(pTVar9,(void *)0x0);
    pUVar19 = (UnityEngine_Animation *)PTR_DAT_0127c980;
    if (!bVar2) {
      return;
    }
    pUVar17 = pEVar8->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pUVar17 != (UnityEngine_Animation *)0x0) &&
       (pUVar4 = UnityEngine.Animation::get_Item
                           (pUVar17,*(System_String **)(*(int *)(*(int *)pUVar19 + 0x50) + 0x11c),
                            (void *)0x0), pUVar4 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::get_time(pUVar4,(void *)0x0);
      pUVar17 = extraout_r0_01;
      if ((pEVar8->animation != (UnityEngine_Animation *)0x0) &&
         ((pUVar4 = UnityEngine.Animation::get_Item
                              (pEVar8->animation,
                               *(System_String **)(*(int *)(*(int *)pUVar19 + 0x50) + 0x11c),
                               (void *)0x0), pUVar17 = extraout_r0_01,
          pUVar4 != (UnityEngine_AnimationState *)0x0 &&
          (pUVar5 = UnityEngine.AnimationState::get_clip(pUVar4,(void *)0x0),
          pUVar17 = extraout_r0_01, pUVar5 != (UnityEngine_AnimationClip *)0x0)))) {
        unaff_d8 = CONCAT44(extraout_r0_01,extraout_r0_01);
        UnityEngine.AnimationClip::get_length(pUVar5,(void *)0x0);
        if ((float)extraout_r0_01 / extraout_r0_02 <= 0.51) {
          return;
        }
        if (0.61 <= (float)extraout_r0_01 / extraout_r0_02) {
          return;
        }
        pUVar17 = extraout_r0_01;
        if (pEVar8->enemyObject != (UnityEngine_GameObject *)0x0) {
          pUVar7 = UnityEngine.GameObject::get_transform(pEVar8->enemyObject,(void *)0x0);
          pUVar19 = (UnityEngine_Animation *)PTR_DAT_0127ca34;
          if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar17 = (UnityEngine_Animation *)0x0;
          if (pUVar7 != (UnityEngine_Transform *)0x0) {
            unaff_r8 = (UnityEngine_Object *)0x0;
            pUVar7 = UnityEngine.Transform::FindChild
                               (pUVar7,*(System_String **)(*(int *)(*(int *)pUVar19 + 0x50) + 0xa0),
                                (void *)0x0);
            pUVar17 = (UnityEngine_Animation *)0x0;
            if (pUVar7 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_d8 + 0xc),pUVar7);
              UVar23 = UnityEngine.Transform::get_right((UnityEngine_Transform *)auStack_d8,pUVar7);
              pvStack_11c = (void *)auStack_d8._4_4_;
              iStack_118 = auStack_d8._8_4_;
              pUStack_114 = (UnityEngine_Animation *)0x0;
              a_00.z = extraout_s3_00;
              a_00.x = UVar23.y;
              a_00.y = UVar23.z;
              UVar23 = UnityEngine.Vector3::op_Multiply(&uStack_e4,UVar23.x,a_00,(void *)0x0);
              pvStack_11c = (void *)uStack_c4;
              iStack_118 = uStack_e4;
              pUStack_114 = pUStack_e0;
              pUStack_110 = pUStack_dc;
              uStack_10c = 0;
              b_00.y = (float)extraout_s4_01;
              b_00.x = (float)a_00.z;
              b_00.z = extraout_s5_01;
              UVar23 = UnityEngine.Vector3::op_Subtraction
                                 (&UStack_fc.m_UnityRuntimeReferenceData.cachedPtr,UVar23,b_00,
                                  (void *)0x0);
              pvStack_11c = (void *)0x0;
              UnityEngine.Vector3::_ctor(UVar23,x_00,b_00.y,b_00.z,&uStack_b4);
              pUVar17 = pUStack_e0;
              pUVar19 = pUStack_dc;
              if (pEVar8->player != (Player *)0x0) {
                unaff_r8 = (UnityEngine_Object *)0x0;
                pUVar7 = Player::GetTransform(pEVar8->player,(void *)0x0);
                if (pUVar7 != (UnityEngine_Transform *)0x0) {
                  UVar23 = UnityEngine.Transform::get_position(&UStack_fc,pUVar7);
                  pUVar17 = pUStack_ac;
                  pUVar19 = uStack_b0;
                  pvStack_11c = (void *)UStack_fc.m_UnityRuntimeReferenceData.instanceID;
                  iStack_118 = uStack_b4;
                  pUStack_114 = uStack_b0;
                  pUStack_110 = pUStack_ac;
                  uStack_10c = 0;
                  b_01.y = (float)extraout_s4_02;
                  b_01.x = (float)extraout_s3_01;
                  b_01.z = extraout_s5_02;
                  UVar23 = UnityEngine.Vector3::op_Subtraction(&uStack_108,UVar23,b_01,(void *)0x0);
                  uStack_b8 = uStack_100;
                  uStack_c0 = uStack_108;
                  UnityEngine.Vector3::get_sqrMagnitude(UVar23,&uStack_c0);
                  auVar26._0_4_ = *(undefined4 *)((int)&pEVar8[1].enemyRotation.w + 1);
                  auVar26._4_12_ = extraout_var_00;
                  auVar27._12_4_ = extraout_r0_03;
                  auVar27._8_4_ = extraout_r0_03;
                  auVar27._0_8_ = FloatVectorMult(auVar26._0_8_,auVar26._0_8_,2,0x20);
                  if ((float)auVar27._0_8_ <= extraout_r0_03) {
                    return;
                  }
                  if (pEVar8->player != (Player *)0x0) {
                    Player::OnHit(pEVar8->player,pEVar8->attackDamage,(void *)0x0);
                    Enemy::CheckKnocked(pEVar8,auVar27._0_4_,
                                        *(void **)((int)&pEVar8[1].localScale.x + 1));
                    pTVar9 = *(Timer **)((int)&pEVar8[1].aStarPathFinding + 1);
                    if (pTVar9 != (Timer *)0x0) {
                      Timer::Do(pTVar9,(void *)0x0);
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
  pEVar8 = (Enemy *)func_0x00e899f0();
  uStack_130 = (uint)*(ushort *)(extraout_r3 + 0x3a);
  aiStack_124[0] = (int)&uStack_b0 + 2;
  aiStack_124[1] = 0x118763;
  uStack_13c = unaff_d8;
  pUStack_134 = unaff_r8;
  pUStack_12c = pUVar17;
  pUStack_128 = pUVar19;
  if (cRam0141d0ac == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar3;
    cRam0141d0ac = '\x01';
  }
  pUStack_144 = (UnityEngine_Animation *)0x0;
  uStack_148 = 0;
  uStack_154 = 0;
  pUStack_140 = (UnityEngine_Animation *)0x0;
  uStack_14c = 0;
  pTVar9 = *(Timer **)((int)&pEVar8[1].aStarPathFinding + 1);
  cVar22 = '\0';
  if (pTVar9 != (Timer *)0x0) {
    bVar2 = Timer::Ready(pTVar9,(void *)0x0);
    pUVar19 = (UnityEngine_Animation *)PTR_DAT_0127c980;
    if (!bVar2) {
      return;
    }
    pUVar17 = pEVar8->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    cVar22 = '\0';
    if (pUVar17 != (UnityEngine_Animation *)0x0) {
      pUVar4 = UnityEngine.Animation::get_Item
                         (pUVar17,*(System_String **)(*(int *)(*(int *)pUVar19 + 0x50) + 0xbc),
                          (void *)0x0);
      cVar22 = '\0';
      if (pUVar4 != (UnityEngine_AnimationState *)0x0) {
        UnityEngine.AnimationState::get_time(pUVar4,(void *)0x0);
        cVar22 = '\0';
        if (pEVar8->animation != (UnityEngine_Animation *)0x0) {
          pUVar4 = UnityEngine.Animation::get_Item
                             (pEVar8->animation,
                              *(System_String **)(*(int *)(*(int *)pUVar19 + 0x50) + 0xbc),
                              (void *)0x0);
          cVar22 = '\0';
          if (pUVar4 != (UnityEngine_AnimationState *)0x0) {
            pUVar5 = UnityEngine.AnimationState::get_clip(pUVar4,(void *)0x0);
            cVar22 = '\0';
            if (pUVar5 != (UnityEngine_AnimationClip *)0x0) {
              UnityEngine.AnimationClip::get_length(pUVar5,(void *)0x0);
              fVar30 = extraout_r0_04 / extraout_r0_05;
              if ((fVar30 <= 0.32) || (0.42 <= fVar30)) {
                if (fVar30 <= 0.65) {
                  return;
                }
                if (0.75 <= fVar30) {
                  return;
                }
              }
              cVar22 = '\0';
              if (pEVar8->enemyObject != (UnityEngine_GameObject *)0x0) {
                pUVar7 = UnityEngine.GameObject::get_transform(pEVar8->enemyObject,(void *)0x0);
                pUVar19 = (UnityEngine_Animation *)PTR_DAT_0127ca34;
                if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                cVar22 = '\0';
                if (pUVar7 != (UnityEngine_Transform *)0x0) {
                  unaff_r8 = (UnityEngine_Object *)0x0;
                  pUVar7 = UnityEngine.Transform::FindChild
                                     (pUVar7,*(System_String **)
                                              (*(int *)(*(int *)pUVar19 + 0x50) + 0xa0),(void *)0x0)
                  ;
                  cVar22 = '\0';
                  if (pUVar7 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(auStack_16c + 0xc),pUVar7);
                    UVar23 = UnityEngine.Transform::get_right
                                       ((UnityEngine_Transform *)auStack_16c,pUVar7);
                    pvStack_1b0 = (void *)auStack_16c._4_4_;
                    iStack_1ac = auStack_16c._8_4_;
                    pUStack_1a8 = (UnityEngine_Animation *)0x0;
                    a_01.z = extraout_s3_02;
                    a_01.x = UVar23.y;
                    a_01.y = UVar23.z;
                    UVar23 = UnityEngine.Vector3::op_Multiply(&uStack_178,UVar23.x,a_01,(void *)0x0)
                    ;
                    pvStack_1b0 = (void *)uStack_158;
                    iStack_1ac = uStack_178;
                    pUStack_1a8 = pUStack_174;
                    pUStack_1a4 = pUStack_170;
                    uStack_1a0 = 0;
                    b_02.y = (float)extraout_s4_03;
                    b_02.x = (float)a_01.z;
                    b_02.z = extraout_s5_03;
                    UVar23 = UnityEngine.Vector3::op_Subtraction
                                       (&UStack_190.m_UnityRuntimeReferenceData.cachedPtr,UVar23,
                                        b_02,(void *)0x0);
                    pvStack_1b0 = (void *)0x0;
                    UnityEngine.Vector3::_ctor(UVar23,x_01,b_02.y,b_02.z,&uStack_148);
                    cVar22 = '\0';
                    pUVar19 = pUStack_170;
                    if (pEVar8->player != (Player *)0x0) {
                      unaff_r8 = (UnityEngine_Object *)0x0;
                      pUVar7 = Player::GetTransform(pEVar8->player,(void *)0x0);
                      cVar22 = '\0';
                      if (pUVar7 != (UnityEngine_Transform *)0x0) {
                        UVar23 = UnityEngine.Transform::get_position(&UStack_190,pUVar7);
                        pUVar19 = pUStack_144;
                        pvStack_1b0 = (void *)UStack_190.m_UnityRuntimeReferenceData.instanceID;
                        iStack_1ac = uStack_148;
                        pUStack_1a8 = pUStack_144;
                        pUStack_1a4 = pUStack_140;
                        uStack_1a0 = 0;
                        b_03.y = (float)extraout_s4_04;
                        b_03.x = (float)extraout_s3_03;
                        b_03.z = extraout_s5_04;
                        UVar23 = UnityEngine.Vector3::op_Subtraction
                                           (&uStack_19c,UVar23,b_03,(void *)0x0);
                        uStack_14c = uStack_194;
                        uStack_154 = uStack_19c;
                        UnityEngine.Vector3::get_sqrMagnitude(UVar23,&uStack_154);
                        auVar28._0_4_ = *(undefined4 *)((int)&pEVar8[1].enemyRotation.w + 1);
                        auVar28._4_12_ = extraout_var_01;
                        auVar29._12_4_ = extraout_r0_06;
                        auVar29._8_4_ = extraout_r0_06;
                        auVar29._0_8_ = FloatVectorMult(auVar28._0_8_,auVar28._0_8_,2,0x20);
                        cVar22 = NAN(extraout_r0_06) || NAN((float)auVar29._0_8_);
                        if ((float)auVar29._0_8_ <= extraout_r0_06) {
                          return;
                        }
                        if (pEVar8->player != (Player *)0x0) {
                          Player::OnHit(pEVar8->player,pEVar8->attackDamage,(void *)0x0);
                          Enemy::CheckKnocked(pEVar8,auVar29._0_4_,
                                              *(void **)((int)&pEVar8[1].localScale.x + 1));
                          pTVar9 = *(Timer **)((int)&pEVar8[1].aStarPathFinding + 1);
                          if (pTVar9 != (Timer *)0x0) {
                            Timer::Do(pTVar9,(void *)0x0);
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
  __this_03 = (Enemy *)func_0x00e899f0();
  if (cVar22 == '\0') {
    __this_03 = (Enemy *)(extraout_r2 << 1);
  }
  pUVar18 = (UnityEngine_Bounds *)((uint)aiStack_124 >> 8);
  pEVar8->deadRemoveBodyTimer = (Timer *)((int)&pUVar19[-0x18].monitor + 2);
  aiStack_1b8[0] = (int)&uStack_14c + 2;
  aiStack_1b8[1] = 0x1189db;
  fStack_1e4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_1e0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_1dc = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_1e8 = 0.0;
  uStack_1d8._0_4_ = 0.0;
  uStack_1d8._4_4_ = 0.0;
  pTVar9 = *(Timer **)((int)&__this_03[1].aStarPathFinding + 1);
  pUStack_1d0 = unaff_r8;
  pEStack_1cc = unaff_r10;
  if (pTVar9 != (Timer *)0x0) {
    fVar30 = extraout_s0;
    bVar2 = Timer::Ready(pTVar9,(void *)0x0);
    if (!bVar2) {
      return;
    }
    unaff_r8 = *(UnityEngine_Object **)((int)&__this_03[1].attackFrequency + 1);
    if (unaff_r8 != (UnityEngine_Object *)0x0) {
      pUVar6 = unaff_r8 + 1;
      unaff_r11 = (void *)0x0;
      while( true ) {
        pvVar10 = (unaff_r8->m_UnityRuntimeReferenceData).cachedPtr;
        if ((int)pvVar10 <= (int)unaff_r11) {
          return;
        }
        if (pvVar10 <= unaff_r11) {
          func_0x00e89b48();
          fVar30 = (float)func_0x00e89944();
        }
        if ((&pUVar6->klass)[(int)unaff_r11] == (UnityEngine_Collider *)0x0) goto LAB_00118ac8;
        UnityEngine.Collider::get_bounds(&UStack_200,(&pUVar6->klass)[(int)unaff_r11],(void *)0x0);
        fStack_1e8 = UStack_200.m_Center.x;
        fStack_1e4 = UStack_200.m_Center.y;
        fStack_1e0 = UStack_200.m_Center.z;
        fStack_1dc = UStack_200.m_Extents.x;
        uStack_1d8._0_4_ = UStack_200.m_Extents.y;
        uStack_1d8._4_4_ = UStack_200.m_Extents.z;
        pUVar18 = &UStack_200;
        if ((__this_03->player == (Player *)0x0) ||
           (pUVar11 = Player::GetCollider(__this_03->player,(void *)0x0), unaff_r10 = __this_03,
           pUVar11 == (UnityEngine_Collider *)0x0)) goto LAB_00118ac8;
        UnityEngine.Collider::get_bounds
                  ((UnityEngine_Bounds *)(aiStack_1b8 + -0x18),pUVar11,(void *)0x0);
        __this_00.m_Extents.x = (float)in_stack_fffffdf0;
        __this_00.m_Center.z = in_stack_fffffdec;
        __this_00.m_Extents.z = (float)uStack_208;
        __this_00.m_Extents.y = (float)uStack_20c;
        __this_00.m_Center.y = (float)in_stack_fffffde8;
        __this_00.m_Center.x = (float)&fStack_1e8;
        bounds_01.m_Center.y = 0.0;
        bounds_01.m_Center.x = (float)pUStack_204;
        bounds_01.m_Center.z = (float)in_stack_fffffde0;
        bounds_01.m_Extents.x = (float)pUVar6;
        bounds_01.m_Extents.y = (float)in_stack_fffffde8;
        bounds_01.m_Extents.z = in_stack_fffffdec;
        bVar2 = UnityEngine.Bounds::Intersects(__this_00,bounds_01,in_stack_fffffdf0);
        pUVar18 = pUStack_204;
        if (bVar2) break;
        unaff_r11 = (void *)((int)unaff_r11 + 1);
      }
      if (__this_03->player != (Player *)0x0) {
        Player::OnHit(__this_03->player,__this_03->attackDamage,(void *)0x0);
        Enemy::CheckKnocked(__this_03,fVar30,*(void **)((int)&__this_03[1].localScale.x + 1));
        pTVar9 = *(Timer **)((int)&__this_03[1].aStarPathFinding + 1);
        if (pTVar9 != (Timer *)0x0) {
          Timer::Do(pTVar9,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_00118ac8:
  pEVar8 = (Enemy *)func_0x00e899f0();
  uStack_234 = 0x118acd;
  fVar30 = extraout_s0_00;
  pUStack_250 = unaff_r8;
  pEStack_24c = unaff_r10;
  pvStack_248 = unaff_r11;
  pEStack_244 = __this_03;
  pUStack_240 = pUVar18;
  pfStack_23c = &fStack_1e8;
  piStack_238 = aiStack_1b8;
  if (cRam0141d0b0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar3;
    cRam0141d0b0 = '\x01';
    fVar30 = extraout_s0_01;
  }
  puVar1 = PTR_DAT_0127cac4;
  fStack_27c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_278 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_274 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_268 = 0.0;
  fStack_280 = 0.0;
  iVar12 = *(int *)PTR_DAT_0127cac4;
  uStack_258._0_4_ = 0.0;
  uStack_258._4_4_ = 0.0;
  uStack_270._0_4_ = 0.0;
  uStack_270._4_4_ = 0.0;
  pEVar16 = pEVar8->state;
  fStack_264 = fStack_27c;
  fStack_260 = fStack_278;
  fStack_25c = fStack_274;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    fVar30 = (float)func_0x00e97f1c();
    iVar12 = *(int *)puVar1;
  }
  if (pEVar16 != *(EnemyState **)(*(int *)(iVar12 + 0x50) + 0x14)) {
    pTVar9 = *(Timer **)((int)&pEVar8[1].dir.z + 1);
    if (pTVar9 == (Timer *)0x0) {
LAB_00118dac:
      iVar12 = func_0x00e899f0();
      if (cRam0141d0b4 == '\0') {
        uVar3 = func_0x00e8e7f8(0xe3);
        *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
        uVar3 = func_0x00e8e7f8(0x1bc);
        *(undefined4 *)PTR_DAT_0127d734 = uVar3;
        cRam0141d0b4 = '\x01';
      }
      puVar1 = PTR_DAT_0127cac4;
      iVar20 = *(int *)(iVar12 + 0x94);
      iVar13 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar1;
      }
      iVar15 = *(int *)(iVar13 + 0x50);
      if (iVar20 != *(int *)(iVar15 + 0x14)) {
        iVar20 = *(int *)(iVar12 + 0x94);
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)(*(int *)puVar1 + 0x50);
        }
        puVar1 = PTR_DAT_0127d734;
        if (iVar20 != *(int *)(iVar15 + 4)) {
          iVar20 = *(int *)(iVar12 + 0x94);
          iVar13 = *(int *)PTR_DAT_0127d734;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar1;
          }
          iVar15 = *(int *)(iVar13 + 0x50);
          if (iVar20 != *(int *)(iVar15 + 0x20)) {
            iVar12 = *(int *)(iVar12 + 0x94);
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar13 = *(int *)puVar1;
              iVar15 = *(int *)(iVar13 + 0x50);
            }
            if (iVar12 != *(int *)(iVar15 + 0x28)) {
              if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              return;
            }
          }
        }
      }
      return;
    }
    bVar2 = Timer::Ready(pTVar9,(void *)0x0);
    if (bVar2) {
      iVar12 = *(int *)((int)&pEVar8[1].minRange + 1);
      if (iVar12 == 0) goto LAB_00118dac;
      iVar13 = iVar12 + 0x10;
      for (uVar21 = 0; puVar1 = PTR_DAT_0127d734, (int)uVar21 < (int)*(uint *)(iVar12 + 0xc);
          uVar21 = uVar21 + 1) {
        if (*(uint *)(iVar12 + 0xc) <= uVar21) {
          func_0x00e89b48();
          fVar30 = (float)func_0x00e89944();
        }
        pUVar11 = *(UnityEngine_Collider **)(iVar13 + uVar21 * 4);
        if (pUVar11 == (UnityEngine_Collider *)0x0) goto LAB_00118dac;
        UnityEngine.Collider::get_bounds(&UStack_298,pUVar11,(void *)0x0);
        fStack_268 = UStack_298.m_Center.x;
        fStack_264 = UStack_298.m_Center.y;
        fStack_260 = UStack_298.m_Center.z;
        fStack_25c = UStack_298.m_Extents.x;
        uStack_258._0_4_ = UStack_298.m_Extents.y;
        uStack_258._4_4_ = UStack_298.m_Extents.z;
        if ((pEVar8->player == (Player *)0x0) ||
           (pUVar11 = Player::GetCollider(pEVar8->player,(void *)0x0),
           pUVar11 == (UnityEngine_Collider *)0x0)) goto LAB_00118dac;
        UnityEngine.Collider::get_bounds(&UStack_2b0,pUVar11,(void *)0x0);
        __this_02.m_Extents.z = UStack_2b0.m_Extents.y;
        __this_02.m_Extents.y = UStack_2b0.m_Extents.x;
        __this_02.m_Center.y = UStack_2b0.m_Center.x;
        __this_02.m_Center.x = (float)&fStack_268;
        __this_02.m_Center.z = UStack_2b0.m_Center.y;
        __this_02.m_Extents.x = UStack_2b0.m_Center.z;
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = UStack_2b0.m_Extents.z;
        bounds.m_Center.z = (float)iVar13;
        bounds.m_Extents.x = in_stack_fffffd20;
        bounds.m_Extents.y = (float)in_stack_fffffd24;
        bounds.m_Extents.z = SUB84(in_stack_fffffd24,4);
        bVar2 = UnityEngine.Bounds::Intersects(__this_02,bounds,in_stack_fffffd2c);
        if (bVar2) goto LAB_00118cd6;
      }
      pEVar16 = pEVar8->state;
      iVar12 = *(int *)PTR_DAT_0127d734;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        fVar30 = (float)func_0x00e97f1c();
        iVar12 = *(int *)puVar1;
      }
      if (pEVar16 != *(EnemyState **)(*(int *)(iVar12 + 0x50) + 0xc)) {
        iVar12 = *(int *)((int)&pEVar8[1].attackFrequency + 1);
        if (iVar12 == 0) goto LAB_00118dac;
        iVar13 = iVar12 + 0x10;
        for (uVar21 = 0; (int)uVar21 < (int)*(uint *)(iVar12 + 0xc); uVar21 = uVar21 + 1) {
          if (*(uint *)(iVar12 + 0xc) <= uVar21) {
            func_0x00e89b48();
            fVar30 = (float)func_0x00e89944();
          }
          pUVar11 = *(UnityEngine_Collider **)(iVar13 + uVar21 * 4);
          if (pUVar11 == (UnityEngine_Collider *)0x0) goto LAB_00118dac;
          UnityEngine.Collider::get_bounds(&UStack_2c8,pUVar11,(void *)0x0);
          fStack_280 = UStack_2c8.m_Center.x;
          fStack_27c = UStack_2c8.m_Center.y;
          fStack_278 = UStack_2c8.m_Center.z;
          fStack_274 = UStack_2c8.m_Extents.x;
          uStack_270._0_4_ = UStack_2c8.m_Extents.y;
          uStack_270._4_4_ = UStack_2c8.m_Extents.z;
          if ((pEVar8->player == (Player *)0x0) ||
             (pUVar11 = Player::GetCollider(pEVar8->player,(void *)0x0),
             pUVar11 == (UnityEngine_Collider *)0x0)) goto LAB_00118dac;
          UnityEngine.Collider::get_bounds
                    ((UnityEngine_Bounds *)((int)register0x00000054 + -0x2e0),pUVar11,(void *)0x0);
          __this_01.m_Extents.z = fStack_2d0;
          __this_01.m_Extents.y = (float)in_stack_fffffd2c;
          __this_01.m_Center.y = in_stack_fffffd20;
          __this_01.m_Center.x = (float)&fStack_280;
          __this_01.m_Center.z = (float)in_stack_fffffd24;
          __this_01.m_Extents.x = SUB84(in_stack_fffffd24,4);
          bounds_00.m_Center.y = 0.0;
          bounds_00.m_Center.x = fStack_2cc;
          bounds_00.m_Center.z = (float)iVar13;
          bounds_00.m_Extents.x = in_stack_fffffd20;
          bounds_00.m_Extents.y = (float)in_stack_fffffd24;
          bounds_00.m_Extents.z = SUB84(in_stack_fffffd24,4);
          bVar2 = UnityEngine.Bounds::Intersects(__this_01,bounds_00,in_stack_fffffd2c);
          if (bVar2) goto LAB_00118cd6;
        }
      }
    }
  }
  return;
LAB_00118cd6:
  puVar1 = PTR_DAT_0127d734;
  pEVar16 = pEVar8->state;
  iVar12 = *(int *)PTR_DAT_0127d734;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    fVar30 = (float)func_0x00e97f1c();
    iVar12 = *(int *)puVar1;
  }
  puVar14 = *(undefined4 **)(iVar12 + 0x50);
  if (pEVar16 == (EnemyState *)*puVar14) {
    if (pEVar8->player == (Player *)0x0) goto LAB_00118dac;
    Player::OnHit(pEVar8->player,pEVar8->rushDamage,(void *)0x0);
    pvVar10 = *(void **)((int)&pEVar8[1].localScale.y + 1);
  }
  else {
    pEVar16 = pEVar8->state;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      fVar30 = (float)func_0x00e97f1c();
      iVar12 = *(int *)puVar1;
      puVar14 = *(undefined4 **)(iVar12 + 0x50);
    }
    if (pEVar16 == (EnemyState *)puVar14[0xc]) {
      if (pEVar8->player == (Player *)0x0) goto LAB_00118dac;
      Player::OnHit(pEVar8->player,*(int *)&pEVar8[1].field_0x179,(void *)0x0);
      pvVar10 = *(void **)((int)&pEVar8[1].localScale.z + 1);
    }
    else {
      pEVar16 = pEVar8->state;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        fVar30 = (float)func_0x00e97f1c();
        puVar14 = *(undefined4 **)(*(int *)puVar1 + 0x50);
      }
      __this_04 = pEVar8->player;
      if (pEVar16 == (EnemyState *)puVar14[9]) {
        if (__this_04 == (Player *)0x0) goto LAB_00118dac;
        Player::OnHit(__this_04,*(int *)((int)&pEVar8[1].lastMoveTime + 1),(void *)0x0);
        pvVar10 = *(void **)((int)&pEVar8[1].wayPointSqrDistance + 1);
      }
      else {
        if (__this_04 == (Player *)0x0) goto LAB_00118dac;
        Player::OnHit(__this_04,pEVar8->touchDamage,(void *)0x0);
        pvVar10 = *(void **)((int)&pEVar8[1].attackRange + 1);
      }
    }
  }
  Enemy::CheckKnocked(pEVar8,fVar30,pvVar10);
  pTVar9 = *(Timer **)((int)&pEVar8[1].dir.z + 1);
  if (pTVar9 != (Timer *)0x0) {
    Timer::Do(pTVar9,(void *)0x0);
    return;
  }
  goto LAB_00118dac;
}
