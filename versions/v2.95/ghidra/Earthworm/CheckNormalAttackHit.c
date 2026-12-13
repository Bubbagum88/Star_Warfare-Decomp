// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm__CheckNormalAttackHit (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x114510

/* WARNING: Instruction at (ram,0x001189f4) overlaps instruction at (ram,0x001189f2)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::CheckNormalAttackHit(Earthworm *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Bounds bounds;
  UnityEngine_Bounds bounds_00;
  UnityEngine_Bounds bounds_01;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_AnimationState *pUVar6;
  UnityEngine_Animation *extraout_r0;
  UnityEngine_AnimationClip *pUVar7;
  float extraout_r0_00;
  UnityEngine_Transform *pUVar8;
  float extraout_r0_01;
  Enemy *pEVar9;
  Timer *pTVar10;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  Enemy *__this_03;
  int iVar11;
  int iVar12;
  Player *__this_04;
  UnityEngine_Collider *pUVar13;
  undefined4 *puVar14;
  void *method_00;
  int iVar15;
  int extraout_r2;
  int extraout_r3;
  EnemyState *pEVar16;
  UnityEngine_Animation *pUVar17;
  UnityEngine_Bounds *pUVar18;
  UnityEngine_Animation *unaff_r6;
  int iVar19;
  int unaff_r8;
  Enemy *unaff_r10;
  uint uVar20;
  uint unaff_r11;
  char cVar21;
  float speed;
  float fVar22;
  float speed_00;
  float speed_01;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s3;
  float x;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float x_00;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  float in_stack_fffffda8;
  undefined8 in_stack_fffffdac;
  void *in_stack_fffffdb4;
  float fStack_248;
  float fStack_244;
  UnityEngine_Bounds UStack_240;
  UnityEngine_Bounds UStack_228;
  UnityEngine_Bounds UStack_210;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  undefined8 uStack_1e8;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  undefined8 uStack_1d0;
  int iStack_1c8;
  Enemy *pEStack_1c4;
  uint uStack_1c0;
  Enemy *pEStack_1bc;
  UnityEngine_Bounds *pUStack_1b8;
  float *pfStack_1b4;
  int *piStack_1b0;
  undefined4 uStack_1ac;
  undefined4 in_stack_fffffe68;
  undefined4 in_stack_fffffe70;
  float in_stack_fffffe74;
  void *in_stack_fffffe78;
  undefined4 uStack_184;
  undefined4 uStack_180;
  UnityEngine_Bounds *pUStack_17c;
  UnityEngine_Bounds UStack_178;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  undefined8 uStack_150;
  int iStack_148;
  int aiStack_130 [2];
  void *pvStack_128;
  int iStack_124;
  UnityEngine_Animation *pUStack_120;
  UnityEngine_Animation *pUStack_11c;
  undefined4 uStack_118;
  undefined8 uStack_114;
  undefined4 uStack_10c;
  UnityEngine_Transform UStack_108;
  undefined4 uStack_f0;
  UnityEngine_Animation *pUStack_ec;
  UnityEngine_Animation *pUStack_e8;
  undefined1 auStack_e4 [20];
  undefined4 uStack_d0;
  undefined8 uStack_cc;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  UnityEngine_Animation *pUStack_bc;
  UnityEngine_Animation *pUStack_b8;
  int iStack_ac;
  uint uStack_a8;
  UnityEngine_Animation *pUStack_a4;
  UnityEngine_Animation *pUStack_a0;
  int aiStack_9c [2];
  void *pvStack_94;
  int iStack_90;
  UnityEngine_Animation *pUStack_8c;
  UnityEngine_Animation *pUStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  UnityEngine_Transform UStack_74;
  undefined4 uStack_5c;
  UnityEngine_Animation *pUStack_58;
  UnityEngine_Animation *pUStack_54;
  undefined1 auStack_50 [20];
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  UnityEngine_Animation *pUStack_24;
  
  if (cRam0141d0a8 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar5;
    cRam0141d0a8 = '\x01';
  }
  uStack_28 = (UnityEngine_Animation *)0x0;
  uStack_2c = 0;
  uStack_38 = 0;
  pUStack_24 = (UnityEngine_Animation *)0x0;
  uStack_30 = 0;
  pUVar17 = (UnityEngine_Animation *)0x141d0a8;
  if (__this->firetimer != (Timer *)0x0) {
    bVar4 = Timer::Ready(__this->firetimer,(void *)0x0);
    unaff_r6 = (UnityEngine_Animation *)PTR_DAT_0127c980;
    if (!bVar4) {
      return;
    }
    pUVar17 = __this->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pUVar17 != (UnityEngine_Animation *)0x0) &&
       (pUVar6 = UnityEngine.Animation::get_Item
                           (pUVar17,*(System_String **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x11c),
                            (void *)0x0), pUVar6 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::get_time(pUVar6,(void *)0x0);
      pUVar17 = extraout_r0;
      if ((__this->animation != (UnityEngine_Animation *)0x0) &&
         ((pUVar6 = UnityEngine.Animation::get_Item
                              (__this->animation,
                               *(System_String **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x11c),
                               (void *)0x0), pUVar17 = extraout_r0,
          pUVar6 != (UnityEngine_AnimationState *)0x0 &&
          (pUVar7 = UnityEngine.AnimationState::get_clip(pUVar6,(void *)0x0), pUVar17 = extraout_r0,
          pUVar7 != (UnityEngine_AnimationClip *)0x0)))) {
        UnityEngine.AnimationClip::get_length(pUVar7,(void *)0x0);
        if ((float)extraout_r0 / extraout_r0_00 <= 0.51) {
          return;
        }
        if (0.61 <= (float)extraout_r0 / extraout_r0_00) {
          return;
        }
        pUVar17 = extraout_r0;
        if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
          pUVar8 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0);
          unaff_r6 = (UnityEngine_Animation *)PTR_DAT_0127ca34;
          if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar17 = (UnityEngine_Animation *)0x0;
          if (pUVar8 != (UnityEngine_Transform *)0x0) {
            unaff_r8 = 0;
            pUVar8 = UnityEngine.Transform::FindChild
                               (pUVar8,*(System_String **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0xa0)
                                ,(void *)0x0);
            pUVar17 = (UnityEngine_Animation *)0x0;
            if (pUVar8 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_50 + 0xc),pUVar8);
              UVar2 = UnityEngine.Transform::get_right((UnityEngine_Transform *)auStack_50,pUVar8);
              pvStack_94 = (void *)auStack_50._4_4_;
              iStack_90 = auStack_50._8_4_;
              pUStack_8c = (UnityEngine_Animation *)0x0;
              a.z = extraout_s3;
              a.x = UVar2.y;
              a.y = UVar2.z;
              UVar2 = UnityEngine.Vector3::op_Multiply(&uStack_5c,UVar2.x,a,(void *)0x0);
              pvStack_94 = (void *)uStack_3c;
              iStack_90 = uStack_5c;
              pUStack_8c = pUStack_58;
              pUStack_88 = pUStack_54;
              uStack_84 = 0;
              b.y = (float)extraout_s4;
              b.x = (float)a.z;
              b.z = extraout_s5;
              UVar2 = UnityEngine.Vector3::op_Subtraction
                                (&UStack_74.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b,
                                 (void *)0x0);
              pvStack_94 = (void *)0x0;
              UnityEngine.Vector3::_ctor(UVar2,x,b.y,b.z,&uStack_2c);
              pUVar17 = pUStack_58;
              unaff_r6 = pUStack_54;
              if (__this->player != (Player *)0x0) {
                unaff_r8 = 0;
                pUVar8 = Player::GetTransform(__this->player,(void *)0x0);
                if (pUVar8 != (UnityEngine_Transform *)0x0) {
                  UVar2 = UnityEngine.Transform::get_position(&UStack_74,pUVar8);
                  pUVar17 = pUStack_24;
                  unaff_r6 = uStack_28;
                  pvStack_94 = (void *)UStack_74.m_UnityRuntimeReferenceData.instanceID;
                  iStack_90 = uStack_2c;
                  pUStack_8c = uStack_28;
                  pUStack_88 = pUStack_24;
                  uStack_84 = 0;
                  b_00.y = (float)extraout_s4_00;
                  b_00.x = (float)extraout_s3_00;
                  b_00.z = extraout_s5_00;
                  UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_80,UVar2,b_00,(void *)0x0);
                  uStack_30 = uStack_78;
                  uStack_38 = uStack_80;
                  UnityEngine.Vector3::get_sqrMagnitude(UVar2,&uStack_38);
                  uVar1 = FloatVectorMult(CONCAT44(extraout_s1,__this->tailAttackRadius),
                                          CONCAT44(extraout_s1,__this->tailAttackRadius),2,0x20);
                  if ((float)uVar1 <= extraout_r0_01) {
                    return;
                  }
                  if (__this->player != (Player *)0x0) {
                    Player::OnHit(__this->player,__this->attackDamage,(void *)0x0);
                    Enemy::CheckKnocked((Enemy *)__this,speed,(void *)__this->attackKnockSpeed);
                    if (__this->firetimer != (Timer *)0x0) {
                      Timer::Do(__this->firetimer,(void *)0x0);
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
  pEVar9 = (Enemy *)func_0x00e899f0();
  uStack_a8 = (uint)*(ushort *)(extraout_r3 + 0x3a);
  aiStack_9c[0] = (int)&uStack_28 + 2;
  aiStack_9c[1] = 0x118763;
  iStack_ac = unaff_r8;
  pUStack_a4 = pUVar17;
  pUStack_a0 = unaff_r6;
  if (cRam0141d0ac == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar5;
    cRam0141d0ac = '\x01';
  }
  pUStack_bc = (UnityEngine_Animation *)0x0;
  uStack_c0 = 0;
  uStack_cc = 0;
  pUStack_b8 = (UnityEngine_Animation *)0x0;
  uStack_c4 = 0;
  pTVar10 = *(Timer **)((int)&pEVar9[1].aStarPathFinding + 1);
  cVar21 = '\0';
  if (pTVar10 != (Timer *)0x0) {
    bVar4 = Timer::Ready(pTVar10,(void *)0x0);
    unaff_r6 = (UnityEngine_Animation *)PTR_DAT_0127c980;
    if (!bVar4) {
      return;
    }
    pUVar17 = pEVar9->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    cVar21 = '\0';
    if (pUVar17 != (UnityEngine_Animation *)0x0) {
      pUVar6 = UnityEngine.Animation::get_Item
                         (pUVar17,*(System_String **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0xbc),
                          (void *)0x0);
      cVar21 = '\0';
      if (pUVar6 != (UnityEngine_AnimationState *)0x0) {
        UnityEngine.AnimationState::get_time(pUVar6,(void *)0x0);
        cVar21 = '\0';
        if (pEVar9->animation != (UnityEngine_Animation *)0x0) {
          pUVar6 = UnityEngine.Animation::get_Item
                             (pEVar9->animation,
                              *(System_String **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0xbc),
                              (void *)0x0);
          cVar21 = '\0';
          if (pUVar6 != (UnityEngine_AnimationState *)0x0) {
            pUVar7 = UnityEngine.AnimationState::get_clip(pUVar6,(void *)0x0);
            cVar21 = '\0';
            if (pUVar7 != (UnityEngine_AnimationClip *)0x0) {
              UnityEngine.AnimationClip::get_length(pUVar7,(void *)0x0);
              fVar22 = extraout_r0_02 / extraout_r0_03;
              if ((fVar22 <= 0.32) || (0.42 <= fVar22)) {
                if (fVar22 <= 0.65) {
                  return;
                }
                if (0.75 <= fVar22) {
                  return;
                }
              }
              cVar21 = '\0';
              if (pEVar9->enemyObject != (UnityEngine_GameObject *)0x0) {
                pUVar8 = UnityEngine.GameObject::get_transform(pEVar9->enemyObject,(void *)0x0);
                unaff_r6 = (UnityEngine_Animation *)PTR_DAT_0127ca34;
                if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                cVar21 = '\0';
                if (pUVar8 != (UnityEngine_Transform *)0x0) {
                  unaff_r8 = 0;
                  pUVar8 = UnityEngine.Transform::FindChild
                                     (pUVar8,*(System_String **)
                                              (*(int *)(*(int *)unaff_r6 + 0x50) + 0xa0),(void *)0x0
                                     );
                  cVar21 = '\0';
                  if (pUVar8 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(auStack_e4 + 0xc),pUVar8);
                    UVar2 = UnityEngine.Transform::get_right
                                      ((UnityEngine_Transform *)auStack_e4,pUVar8);
                    pvStack_128 = (void *)auStack_e4._4_4_;
                    iStack_124 = auStack_e4._8_4_;
                    pUStack_120 = (UnityEngine_Animation *)0x0;
                    a_00.z = extraout_s3_01;
                    a_00.x = UVar2.y;
                    a_00.y = UVar2.z;
                    UVar2 = UnityEngine.Vector3::op_Multiply(&uStack_f0,UVar2.x,a_00,(void *)0x0);
                    pvStack_128 = (void *)uStack_d0;
                    iStack_124 = uStack_f0;
                    pUStack_120 = pUStack_ec;
                    pUStack_11c = pUStack_e8;
                    uStack_118 = 0;
                    b_01.y = (float)extraout_s4_01;
                    b_01.x = (float)a_00.z;
                    b_01.z = extraout_s5_01;
                    UVar2 = UnityEngine.Vector3::op_Subtraction
                                      (&UStack_108.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b_01,
                                       (void *)0x0);
                    pvStack_128 = (void *)0x0;
                    UnityEngine.Vector3::_ctor(UVar2,x_00,b_01.y,b_01.z,&uStack_c0);
                    cVar21 = '\0';
                    unaff_r6 = pUStack_e8;
                    if (pEVar9->player != (Player *)0x0) {
                      unaff_r8 = 0;
                      pUVar8 = Player::GetTransform(pEVar9->player,(void *)0x0);
                      cVar21 = '\0';
                      if (pUVar8 != (UnityEngine_Transform *)0x0) {
                        UVar2 = UnityEngine.Transform::get_position(&UStack_108,pUVar8);
                        unaff_r6 = pUStack_bc;
                        pvStack_128 = (void *)UStack_108.m_UnityRuntimeReferenceData.instanceID;
                        iStack_124 = uStack_c0;
                        pUStack_120 = pUStack_bc;
                        pUStack_11c = pUStack_b8;
                        uStack_118 = 0;
                        b_02.y = (float)extraout_s4_02;
                        b_02.x = (float)extraout_s3_02;
                        b_02.z = extraout_s5_02;
                        UVar2 = UnityEngine.Vector3::op_Subtraction
                                          (&uStack_114,UVar2,b_02,(void *)0x0);
                        uStack_c4 = uStack_10c;
                        uStack_cc = uStack_114;
                        UnityEngine.Vector3::get_sqrMagnitude(UVar2,&uStack_cc);
                        uVar5 = *(undefined4 *)((int)&pEVar9[1].enemyRotation.w + 1);
                        uVar1 = FloatVectorMult(CONCAT44(extraout_s1_00,uVar5),
                                                CONCAT44(extraout_s1_00,uVar5),2,0x20);
                        cVar21 = NAN(extraout_r0_04) || NAN((float)uVar1);
                        if ((float)uVar1 <= extraout_r0_04) {
                          return;
                        }
                        if (pEVar9->player != (Player *)0x0) {
                          Player::OnHit(pEVar9->player,pEVar9->attackDamage,(void *)0x0);
                          Enemy::CheckKnocked(pEVar9,speed_00,
                                              *(void **)((int)&pEVar9[1].localScale.x + 1));
                          pTVar10 = *(Timer **)((int)&pEVar9[1].aStarPathFinding + 1);
                          if (pTVar10 != (Timer *)0x0) {
                            Timer::Do(pTVar10,(void *)0x0);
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
  if (cVar21 == '\0') {
    __this_03 = (Enemy *)(extraout_r2 << 1);
  }
  pUVar18 = (UnityEngine_Bounds *)((uint)aiStack_9c >> 8);
  pEVar9->deadRemoveBodyTimer = (Timer *)((int)&unaff_r6[-0x18].monitor + 2);
  aiStack_130[0] = (int)&uStack_c4 + 2;
  aiStack_130[1] = 0x1189db;
  fStack_15c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_158 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_154 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_160 = 0.0;
  uStack_150._0_4_ = 0.0;
  uStack_150._4_4_ = 0.0;
  pTVar10 = *(Timer **)((int)&__this_03[1].aStarPathFinding + 1);
  iStack_148 = unaff_r8;
  if (pTVar10 != (Timer *)0x0) {
    bVar4 = Timer::Ready(pTVar10,(void *)0x0);
    if (!bVar4) {
      return;
    }
    unaff_r8 = *(int *)((int)&__this_03[1].attackFrequency + 1);
    if (unaff_r8 != 0) {
      iVar11 = unaff_r8 + 0x10;
      unaff_r11 = 0;
      while( true ) {
        if ((int)*(uint *)(unaff_r8 + 0xc) <= (int)unaff_r11) {
          return;
        }
        if (*(uint *)(unaff_r8 + 0xc) <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar13 = *(UnityEngine_Collider **)(iVar11 + unaff_r11 * 4);
        if (pUVar13 == (UnityEngine_Collider *)0x0) goto LAB_00118ac8;
        UnityEngine.Collider::get_bounds(&UStack_178,pUVar13,(void *)0x0);
        fStack_160 = UStack_178.m_Center.x;
        fStack_15c = UStack_178.m_Center.y;
        fStack_158 = UStack_178.m_Center.z;
        fStack_154 = UStack_178.m_Extents.x;
        uStack_150._0_4_ = UStack_178.m_Extents.y;
        uStack_150._4_4_ = UStack_178.m_Extents.z;
        pUVar18 = &UStack_178;
        if ((__this_03->player == (Player *)0x0) ||
           (pUVar13 = Player::GetCollider(__this_03->player,(void *)0x0), unaff_r10 = __this_03,
           pUVar13 == (UnityEngine_Collider *)0x0)) goto LAB_00118ac8;
        UnityEngine.Collider::get_bounds
                  ((UnityEngine_Bounds *)(aiStack_130 + -0x18),pUVar13,(void *)0x0);
        __this_00.m_Extents.x = (float)in_stack_fffffe78;
        __this_00.m_Center.z = in_stack_fffffe74;
        __this_00.m_Extents.z = (float)uStack_180;
        __this_00.m_Extents.y = (float)uStack_184;
        __this_00.m_Center.y = (float)in_stack_fffffe70;
        __this_00.m_Center.x = (float)&fStack_160;
        bounds_01.m_Center.y = 0.0;
        bounds_01.m_Center.x = (float)pUStack_17c;
        bounds_01.m_Center.z = (float)in_stack_fffffe68;
        bounds_01.m_Extents.x = (float)iVar11;
        bounds_01.m_Extents.y = (float)in_stack_fffffe70;
        bounds_01.m_Extents.z = in_stack_fffffe74;
        bVar4 = UnityEngine.Bounds::Intersects(__this_00,bounds_01,in_stack_fffffe78);
        pUVar18 = pUStack_17c;
        if (bVar4) break;
        unaff_r11 = unaff_r11 + 1;
      }
      if (__this_03->player != (Player *)0x0) {
        Player::OnHit(__this_03->player,__this_03->attackDamage,(void *)0x0);
        Enemy::CheckKnocked(__this_03,speed_01,*(void **)((int)&__this_03[1].localScale.x + 1));
        pTVar10 = *(Timer **)((int)&__this_03[1].aStarPathFinding + 1);
        if (pTVar10 != (Timer *)0x0) {
          Timer::Do(pTVar10,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_00118ac8:
  pEVar9 = (Enemy *)func_0x00e899f0();
  uStack_1ac = 0x118acd;
  iStack_1c8 = unaff_r8;
  pEStack_1c4 = unaff_r10;
  uStack_1c0 = unaff_r11;
  pEStack_1bc = __this_03;
  pUStack_1b8 = pUVar18;
  pfStack_1b4 = &fStack_160;
  piStack_1b0 = aiStack_130;
  if (cRam0141d0b0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar5;
    cRam0141d0b0 = '\x01';
  }
  puVar3 = PTR_DAT_0127cac4;
  fStack_1f4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_1f0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_1ec = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_1e0 = 0.0;
  fStack_1f8 = 0.0;
  iVar11 = *(int *)PTR_DAT_0127cac4;
  uStack_1d0._0_4_ = 0.0;
  uStack_1d0._4_4_ = 0.0;
  uStack_1e8._0_4_ = 0.0;
  uStack_1e8._4_4_ = 0.0;
  pEVar16 = pEVar9->state;
  fStack_1dc = fStack_1f4;
  fStack_1d8 = fStack_1f0;
  fStack_1d4 = fStack_1ec;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar3;
  }
  if (pEVar16 == *(EnemyState **)(*(int *)(iVar11 + 0x50) + 0x14)) {
    return;
  }
  pTVar10 = *(Timer **)((int)&pEVar9[1].dir.z + 1);
  if (pTVar10 != (Timer *)0x0) {
    bVar4 = Timer::Ready(pTVar10,(void *)0x0);
    if (!bVar4) {
      return;
    }
    iVar11 = *(int *)((int)&pEVar9[1].minRange + 1);
    if (iVar11 != 0) {
      iVar12 = iVar11 + 0x10;
      for (uVar20 = 0; puVar3 = PTR_DAT_0127d734, (int)uVar20 < (int)*(uint *)(iVar11 + 0xc);
          uVar20 = uVar20 + 1) {
        if (*(uint *)(iVar11 + 0xc) <= uVar20) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar13 = *(UnityEngine_Collider **)(iVar12 + uVar20 * 4);
        if (pUVar13 == (UnityEngine_Collider *)0x0) goto LAB_00118dac;
        UnityEngine.Collider::get_bounds(&UStack_210,pUVar13,(void *)0x0);
        fStack_1e0 = UStack_210.m_Center.x;
        fStack_1dc = UStack_210.m_Center.y;
        fStack_1d8 = UStack_210.m_Center.z;
        fStack_1d4 = UStack_210.m_Extents.x;
        uStack_1d0._0_4_ = UStack_210.m_Extents.y;
        uStack_1d0._4_4_ = UStack_210.m_Extents.z;
        if ((pEVar9->player == (Player *)0x0) ||
           (pUVar13 = Player::GetCollider(pEVar9->player,(void *)0x0),
           pUVar13 == (UnityEngine_Collider *)0x0)) goto LAB_00118dac;
        UnityEngine.Collider::get_bounds(&UStack_228,pUVar13,(void *)0x0);
        __this_02.m_Extents.z = UStack_228.m_Extents.y;
        __this_02.m_Extents.y = UStack_228.m_Extents.x;
        __this_02.m_Center.y = UStack_228.m_Center.x;
        __this_02.m_Center.x = (float)&fStack_1e0;
        __this_02.m_Center.z = UStack_228.m_Center.y;
        __this_02.m_Extents.x = UStack_228.m_Center.z;
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = UStack_228.m_Extents.z;
        bounds.m_Center.z = (float)iVar12;
        bounds.m_Extents.x = in_stack_fffffda8;
        bounds.m_Extents.y = (float)in_stack_fffffdac;
        bounds.m_Extents.z = SUB84(in_stack_fffffdac,4);
        bVar4 = UnityEngine.Bounds::Intersects(__this_02,bounds,in_stack_fffffdb4);
        if (bVar4) goto LAB_00118cd6;
      }
      pEVar16 = pEVar9->state;
      iVar11 = *(int *)PTR_DAT_0127d734;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar3;
      }
      if (pEVar16 == *(EnemyState **)(*(int *)(iVar11 + 0x50) + 0xc)) {
        return;
      }
      iVar11 = *(int *)((int)&pEVar9[1].attackFrequency + 1);
      if (iVar11 != 0) {
        iVar12 = iVar11 + 0x10;
        uVar20 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar11 + 0xc) <= (int)uVar20) {
            return;
          }
          if (*(uint *)(iVar11 + 0xc) <= uVar20) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar13 = *(UnityEngine_Collider **)(iVar12 + uVar20 * 4);
          if (pUVar13 == (UnityEngine_Collider *)0x0) break;
          UnityEngine.Collider::get_bounds(&UStack_240,pUVar13,(void *)0x0);
          fStack_1f8 = UStack_240.m_Center.x;
          fStack_1f4 = UStack_240.m_Center.y;
          fStack_1f0 = UStack_240.m_Center.z;
          fStack_1ec = UStack_240.m_Extents.x;
          uStack_1e8._0_4_ = UStack_240.m_Extents.y;
          uStack_1e8._4_4_ = UStack_240.m_Extents.z;
          if ((pEVar9->player == (Player *)0x0) ||
             (pUVar13 = Player::GetCollider(pEVar9->player,(void *)0x0),
             pUVar13 == (UnityEngine_Collider *)0x0)) break;
          UnityEngine.Collider::get_bounds
                    ((UnityEngine_Bounds *)((int)register0x00000054 + -600),pUVar13,(void *)0x0);
          __this_01.m_Extents.z = fStack_248;
          __this_01.m_Extents.y = (float)in_stack_fffffdb4;
          __this_01.m_Center.y = in_stack_fffffda8;
          __this_01.m_Center.x = (float)&fStack_1f8;
          __this_01.m_Center.z = (float)in_stack_fffffdac;
          __this_01.m_Extents.x = SUB84(in_stack_fffffdac,4);
          bounds_00.m_Center.y = 0.0;
          bounds_00.m_Center.x = fStack_244;
          bounds_00.m_Center.z = (float)iVar12;
          bounds_00.m_Extents.x = in_stack_fffffda8;
          bounds_00.m_Extents.y = (float)in_stack_fffffdac;
          bounds_00.m_Extents.z = SUB84(in_stack_fffffdac,4);
          bVar4 = UnityEngine.Bounds::Intersects(__this_01,bounds_00,in_stack_fffffdb4);
          if (bVar4) goto LAB_00118cd6;
          uVar20 = uVar20 + 1;
        }
      }
    }
  }
LAB_00118dac:
  iVar11 = func_0x00e899f0();
  if (cRam0141d0b4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar5;
    cRam0141d0b4 = '\x01';
  }
  puVar3 = PTR_DAT_0127cac4;
  iVar19 = *(int *)(iVar11 + 0x94);
  iVar12 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)puVar3;
  }
  iVar15 = *(int *)(iVar12 + 0x50);
  if (iVar19 != *(int *)(iVar15 + 0x14)) {
    iVar19 = *(int *)(iVar11 + 0x94);
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)(*(int *)puVar3 + 0x50);
    }
    puVar3 = PTR_DAT_0127d734;
    if (iVar19 != *(int *)(iVar15 + 4)) {
      iVar19 = *(int *)(iVar11 + 0x94);
      iVar12 = *(int *)PTR_DAT_0127d734;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)puVar3;
      }
      iVar15 = *(int *)(iVar12 + 0x50);
      if (iVar19 != *(int *)(iVar15 + 0x20)) {
        iVar11 = *(int *)(iVar11 + 0x94);
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)puVar3;
          iVar15 = *(int *)(iVar12 + 0x50);
        }
        if (iVar11 != *(int *)(iVar15 + 0x28)) {
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          return;
        }
      }
    }
  }
  return;
LAB_00118cd6:
  puVar3 = PTR_DAT_0127d734;
  pEVar16 = pEVar9->state;
  iVar11 = *(int *)PTR_DAT_0127d734;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar3;
  }
  puVar14 = *(undefined4 **)(iVar11 + 0x50);
  if (pEVar16 == (EnemyState *)*puVar14) {
    if (pEVar9->player == (Player *)0x0) goto LAB_00118dac;
    Player::OnHit(pEVar9->player,pEVar9->rushDamage,(void *)0x0);
    method_00 = *(void **)((int)&pEVar9[1].localScale.y + 1);
    fVar22 = extraout_s0_00;
  }
  else {
    pEVar16 = pEVar9->state;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar3;
      puVar14 = *(undefined4 **)(iVar11 + 0x50);
    }
    if (pEVar16 == (EnemyState *)puVar14[0xc]) {
      if (pEVar9->player == (Player *)0x0) goto LAB_00118dac;
      Player::OnHit(pEVar9->player,*(int *)&pEVar9[1].field_0x179,(void *)0x0);
      method_00 = *(void **)((int)&pEVar9[1].localScale.z + 1);
      fVar22 = extraout_s0_01;
    }
    else {
      pEVar16 = pEVar9->state;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        puVar14 = *(undefined4 **)(*(int *)puVar3 + 0x50);
      }
      __this_04 = pEVar9->player;
      if (pEVar16 == (EnemyState *)puVar14[9]) {
        if (__this_04 == (Player *)0x0) goto LAB_00118dac;
        Player::OnHit(__this_04,*(int *)((int)&pEVar9[1].lastMoveTime + 1),(void *)0x0);
        method_00 = *(void **)((int)&pEVar9[1].wayPointSqrDistance + 1);
        fVar22 = extraout_s0_02;
      }
      else {
        if (__this_04 == (Player *)0x0) goto LAB_00118dac;
        Player::OnHit(__this_04,pEVar9->touchDamage,(void *)0x0);
        method_00 = *(void **)((int)&pEVar9[1].attackRange + 1);
        fVar22 = extraout_s0;
      }
    }
  }
  Enemy::CheckKnocked(pEVar9,fVar22,method_00);
  pTVar10 = *(Timer **)((int)&pEVar9[1].dir.z + 1);
  if (pTVar10 != (Timer *)0x0) {
    Timer::Do(pTVar10,(void *)0x0);
    return;
  }
  goto LAB_00118dac;
}
