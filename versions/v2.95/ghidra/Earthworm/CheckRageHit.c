// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm__CheckRageHit (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x11476c

/* WARNING: Instruction at (ram,0x001189f4) overlaps instruction at (ram,0x001189f2)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::CheckRageHit(Earthworm *__this,void *method)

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
  float extraout_r0;
  UnityEngine_AnimationClip *__this_03;
  float extraout_r0_00;
  UnityEngine_Transform *pUVar7;
  float extraout_r0_01;
  Enemy *__this_04;
  Timer *pTVar8;
  int iVar9;
  Enemy *__this_05;
  int iVar10;
  Player *__this_06;
  UnityEngine_Collider *pUVar11;
  undefined4 *puVar12;
  void *method_00;
  int iVar13;
  int extraout_r2;
  EnemyState *pEVar14;
  UnityEngine_Animation *__this_07;
  UnityEngine_Bounds *pUVar15;
  undefined *unaff_r6;
  int iVar16;
  int unaff_r8;
  Enemy *unaff_r10;
  uint uVar17;
  uint unaff_r11;
  char cVar18;
  float fVar19;
  float speed;
  float speed_00;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined4 extraout_s1;
  float extraout_s3;
  float x;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  float in_stack_fffffe3c;
  undefined8 in_stack_fffffe40;
  void *in_stack_fffffe48;
  float fStack_1b4;
  float fStack_1b0;
  UnityEngine_Bounds UStack_1ac;
  UnityEngine_Bounds UStack_194;
  UnityEngine_Bounds UStack_17c;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  undefined8 uStack_154;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  undefined8 uStack_13c;
  int iStack_134;
  Enemy *pEStack_130;
  uint uStack_12c;
  Enemy *pEStack_128;
  UnityEngine_Bounds *pUStack_124;
  float *pfStack_120;
  int *piStack_11c;
  undefined4 uStack_118;
  undefined4 in_stack_fffffefc;
  undefined4 in_stack_ffffff04;
  float in_stack_ffffff08;
  void *in_stack_ffffff0c;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  UnityEngine_Bounds *pUStack_e8;
  UnityEngine_Bounds UStack_e4;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  undefined8 uStack_bc;
  int iStack_b4;
  int aiStack_9c [2];
  void *pvStack_94;
  int iStack_90;
  undefined *puStack_8c;
  undefined *puStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  UnityEngine_Transform UStack_74;
  undefined4 uStack_5c;
  undefined *puStack_58;
  undefined *puStack_54;
  undefined1 auStack_50 [20];
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d0ac == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar5;
    cRam0141d0ac = '\x01';
  }
  puStack_28 = (undefined *)0x0;
  uStack_2c = 0;
  uStack_38 = 0;
  uStack_24 = (undefined *)0x0;
  uStack_30 = 0;
  cVar18 = '\0';
  if (__this->firetimer != (Timer *)0x0) {
    bVar4 = Timer::Ready(__this->firetimer,(void *)0x0);
    unaff_r6 = PTR_DAT_0127c980;
    if (!bVar4) {
      return;
    }
    __this_07 = __this->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    cVar18 = '\0';
    if (__this_07 != (UnityEngine_Animation *)0x0) {
      pUVar6 = UnityEngine.Animation::get_Item
                         (__this_07,*(System_String **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0xbc),
                          (void *)0x0);
      cVar18 = '\0';
      if (pUVar6 != (UnityEngine_AnimationState *)0x0) {
        UnityEngine.AnimationState::get_time(pUVar6,(void *)0x0);
        cVar18 = '\0';
        if (__this->animation != (UnityEngine_Animation *)0x0) {
          pUVar6 = UnityEngine.Animation::get_Item
                             (__this->animation,
                              *(System_String **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0xbc),
                              (void *)0x0);
          cVar18 = '\0';
          if (pUVar6 != (UnityEngine_AnimationState *)0x0) {
            __this_03 = UnityEngine.AnimationState::get_clip(pUVar6,(void *)0x0);
            cVar18 = '\0';
            if (__this_03 != (UnityEngine_AnimationClip *)0x0) {
              UnityEngine.AnimationClip::get_length(__this_03,(void *)0x0);
              fVar19 = extraout_r0 / extraout_r0_00;
              if ((fVar19 <= 0.32) || (0.42 <= fVar19)) {
                if (fVar19 <= 0.65) {
                  return;
                }
                if (0.75 <= fVar19) {
                  return;
                }
              }
              cVar18 = '\0';
              if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
                pUVar7 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0);
                unaff_r6 = PTR_DAT_0127ca34;
                if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                cVar18 = '\0';
                if (pUVar7 != (UnityEngine_Transform *)0x0) {
                  unaff_r8 = 0;
                  pUVar7 = UnityEngine.Transform::FindChild
                                     (pUVar7,*(System_String **)
                                              (*(int *)(*(int *)unaff_r6 + 0x50) + 0xa0),(void *)0x0
                                     );
                  cVar18 = '\0';
                  if (pUVar7 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(auStack_50 + 0xc),pUVar7);
                    UVar2 = UnityEngine.Transform::get_right
                                      ((UnityEngine_Transform *)auStack_50,pUVar7);
                    pvStack_94 = (void *)auStack_50._4_4_;
                    iStack_90 = auStack_50._8_4_;
                    puStack_8c = (undefined *)0x0;
                    a.z = extraout_s3;
                    a.x = UVar2.y;
                    a.y = UVar2.z;
                    UVar2 = UnityEngine.Vector3::op_Multiply(&uStack_5c,UVar2.x,a,(void *)0x0);
                    pvStack_94 = (void *)uStack_3c;
                    iStack_90 = uStack_5c;
                    puStack_8c = puStack_58;
                    puStack_88 = puStack_54;
                    uStack_84 = 0;
                    b.y = (float)extraout_s4;
                    b.x = (float)a.z;
                    b.z = extraout_s5;
                    UVar2 = UnityEngine.Vector3::op_Subtraction
                                      (&UStack_74.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b,
                                       (void *)0x0);
                    pvStack_94 = (void *)0x0;
                    UnityEngine.Vector3::_ctor(UVar2,x,b.y,b.z,&uStack_2c);
                    cVar18 = '\0';
                    unaff_r6 = puStack_54;
                    if (__this->player != (Player *)0x0) {
                      unaff_r8 = 0;
                      pUVar7 = Player::GetTransform(__this->player,(void *)0x0);
                      cVar18 = '\0';
                      if (pUVar7 != (UnityEngine_Transform *)0x0) {
                        UVar2 = UnityEngine.Transform::get_position(&UStack_74,pUVar7);
                        unaff_r6 = puStack_28;
                        pvStack_94 = (void *)UStack_74.m_UnityRuntimeReferenceData.instanceID;
                        iStack_90 = uStack_2c;
                        puStack_8c = puStack_28;
                        puStack_88 = uStack_24;
                        uStack_84 = 0;
                        b_00.y = (float)extraout_s4_00;
                        b_00.x = (float)extraout_s3_00;
                        b_00.z = extraout_s5_00;
                        UVar2 = UnityEngine.Vector3::op_Subtraction
                                          (&uStack_80,UVar2,b_00,(void *)0x0);
                        uStack_30 = uStack_78;
                        uStack_38 = uStack_80;
                        UnityEngine.Vector3::get_sqrMagnitude(UVar2,&uStack_38);
                        uVar1 = FloatVectorMult(CONCAT44(extraout_s1,__this->tailAttackRadius),
                                                CONCAT44(extraout_s1,__this->tailAttackRadius),2,
                                                0x20);
                        cVar18 = NAN(extraout_r0_01) || NAN((float)uVar1);
                        if ((float)uVar1 <= extraout_r0_01) {
                          return;
                        }
                        if (__this->player != (Player *)0x0) {
                          Player::OnHit(__this->player,__this->attackDamage,(void *)0x0);
                          Enemy::CheckKnocked((Enemy *)__this,speed,(void *)__this->attackKnockSpeed
                                             );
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
      }
    }
  }
  __this_04 = (Enemy *)func_0x00e899f0();
  if (cVar18 == '\0') {
    __this_04 = (Enemy *)(extraout_r2 << 1);
  }
  pUVar15 = (UnityEngine_Bounds *)((uint)(auStack_50 + 0x48) >> 8);
  __this->deadRemoveBodyTimer = (Timer *)(unaff_r6 + -0x17a);
  aiStack_9c[0] = (int)&uStack_30 + 2;
  aiStack_9c[1] = 0x1189db;
  fStack_c8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_c4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_c0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_cc = 0.0;
  uStack_bc._0_4_ = 0.0;
  uStack_bc._4_4_ = 0.0;
  pTVar8 = *(Timer **)((int)&__this_04[1].aStarPathFinding + 1);
  iStack_b4 = unaff_r8;
  if (pTVar8 != (Timer *)0x0) {
    bVar4 = Timer::Ready(pTVar8,(void *)0x0);
    if (!bVar4) {
      return;
    }
    unaff_r8 = *(int *)((int)&__this_04[1].attackFrequency + 1);
    if (unaff_r8 != 0) {
      iVar9 = unaff_r8 + 0x10;
      unaff_r11 = 0;
      while( true ) {
        if ((int)*(uint *)(unaff_r8 + 0xc) <= (int)unaff_r11) {
          return;
        }
        if (*(uint *)(unaff_r8 + 0xc) <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar11 = *(UnityEngine_Collider **)(iVar9 + unaff_r11 * 4);
        if (pUVar11 == (UnityEngine_Collider *)0x0) goto LAB_00118ac8;
        UnityEngine.Collider::get_bounds(&UStack_e4,pUVar11,(void *)0x0);
        fStack_cc = UStack_e4.m_Center.x;
        fStack_c8 = UStack_e4.m_Center.y;
        fStack_c4 = UStack_e4.m_Center.z;
        fStack_c0 = UStack_e4.m_Extents.x;
        uStack_bc._0_4_ = UStack_e4.m_Extents.y;
        uStack_bc._4_4_ = UStack_e4.m_Extents.z;
        pUVar15 = &UStack_e4;
        if ((__this_04->player == (Player *)0x0) ||
           (pUVar11 = Player::GetCollider(__this_04->player,(void *)0x0), unaff_r10 = __this_04,
           pUVar11 == (UnityEngine_Collider *)0x0)) goto LAB_00118ac8;
        UnityEngine.Collider::get_bounds
                  ((UnityEngine_Bounds *)(aiStack_9c + -0x18),pUVar11,(void *)0x0);
        __this_00.m_Extents.x = (float)in_stack_ffffff0c;
        __this_00.m_Center.z = in_stack_ffffff08;
        __this_00.m_Extents.z = (float)uStack_ec;
        __this_00.m_Extents.y = (float)uStack_f0;
        __this_00.m_Center.y = (float)in_stack_ffffff04;
        __this_00.m_Center.x = (float)&fStack_cc;
        bounds_01.m_Center.y = 0.0;
        bounds_01.m_Center.x = (float)pUStack_e8;
        bounds_01.m_Center.z = (float)in_stack_fffffefc;
        bounds_01.m_Extents.x = (float)iVar9;
        bounds_01.m_Extents.y = (float)in_stack_ffffff04;
        bounds_01.m_Extents.z = in_stack_ffffff08;
        bVar4 = UnityEngine.Bounds::Intersects(__this_00,bounds_01,in_stack_ffffff0c);
        pUVar15 = pUStack_e8;
        if (bVar4) break;
        unaff_r11 = unaff_r11 + 1;
      }
      if (__this_04->player != (Player *)0x0) {
        Player::OnHit(__this_04->player,__this_04->attackDamage,(void *)0x0);
        Enemy::CheckKnocked(__this_04,speed_00,*(void **)((int)&__this_04[1].localScale.x + 1));
        pTVar8 = *(Timer **)((int)&__this_04[1].aStarPathFinding + 1);
        if (pTVar8 != (Timer *)0x0) {
          Timer::Do(pTVar8,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_00118ac8:
  __this_05 = (Enemy *)func_0x00e899f0();
  uStack_118 = 0x118acd;
  iStack_134 = unaff_r8;
  pEStack_130 = unaff_r10;
  uStack_12c = unaff_r11;
  pEStack_128 = __this_04;
  pUStack_124 = pUVar15;
  pfStack_120 = &fStack_cc;
  piStack_11c = aiStack_9c;
  if (cRam0141d0b0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar5;
    cRam0141d0b0 = '\x01';
  }
  puVar3 = PTR_DAT_0127cac4;
  fStack_160 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_15c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_158 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_14c = 0.0;
  fStack_164 = 0.0;
  iVar9 = *(int *)PTR_DAT_0127cac4;
  uStack_13c._0_4_ = 0.0;
  uStack_13c._4_4_ = 0.0;
  uStack_154._0_4_ = 0.0;
  uStack_154._4_4_ = 0.0;
  pEVar14 = __this_05->state;
  fStack_148 = fStack_160;
  fStack_144 = fStack_15c;
  fStack_140 = fStack_158;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar3;
  }
  if (pEVar14 == *(EnemyState **)(*(int *)(iVar9 + 0x50) + 0x14)) {
    return;
  }
  pTVar8 = *(Timer **)((int)&__this_05[1].dir.z + 1);
  if (pTVar8 != (Timer *)0x0) {
    bVar4 = Timer::Ready(pTVar8,(void *)0x0);
    if (!bVar4) {
      return;
    }
    iVar9 = *(int *)((int)&__this_05[1].minRange + 1);
    if (iVar9 != 0) {
      iVar10 = iVar9 + 0x10;
      for (uVar17 = 0; puVar3 = PTR_DAT_0127d734, (int)uVar17 < (int)*(uint *)(iVar9 + 0xc);
          uVar17 = uVar17 + 1) {
        if (*(uint *)(iVar9 + 0xc) <= uVar17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar11 = *(UnityEngine_Collider **)(iVar10 + uVar17 * 4);
        if (pUVar11 == (UnityEngine_Collider *)0x0) goto LAB_00118dac;
        UnityEngine.Collider::get_bounds(&UStack_17c,pUVar11,(void *)0x0);
        fStack_14c = UStack_17c.m_Center.x;
        fStack_148 = UStack_17c.m_Center.y;
        fStack_144 = UStack_17c.m_Center.z;
        fStack_140 = UStack_17c.m_Extents.x;
        uStack_13c._0_4_ = UStack_17c.m_Extents.y;
        uStack_13c._4_4_ = UStack_17c.m_Extents.z;
        if ((__this_05->player == (Player *)0x0) ||
           (pUVar11 = Player::GetCollider(__this_05->player,(void *)0x0),
           pUVar11 == (UnityEngine_Collider *)0x0)) goto LAB_00118dac;
        UnityEngine.Collider::get_bounds(&UStack_194,pUVar11,(void *)0x0);
        __this_02.m_Extents.z = UStack_194.m_Extents.y;
        __this_02.m_Extents.y = UStack_194.m_Extents.x;
        __this_02.m_Center.y = UStack_194.m_Center.x;
        __this_02.m_Center.x = (float)&fStack_14c;
        __this_02.m_Center.z = UStack_194.m_Center.y;
        __this_02.m_Extents.x = UStack_194.m_Center.z;
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = UStack_194.m_Extents.z;
        bounds.m_Center.z = (float)iVar10;
        bounds.m_Extents.x = in_stack_fffffe3c;
        bounds.m_Extents.y = (float)in_stack_fffffe40;
        bounds.m_Extents.z = SUB84(in_stack_fffffe40,4);
        bVar4 = UnityEngine.Bounds::Intersects(__this_02,bounds,in_stack_fffffe48);
        if (bVar4) goto LAB_00118cd6;
      }
      pEVar14 = __this_05->state;
      iVar9 = *(int *)PTR_DAT_0127d734;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar3;
      }
      if (pEVar14 == *(EnemyState **)(*(int *)(iVar9 + 0x50) + 0xc)) {
        return;
      }
      iVar9 = *(int *)((int)&__this_05[1].attackFrequency + 1);
      if (iVar9 != 0) {
        iVar10 = iVar9 + 0x10;
        uVar17 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar9 + 0xc) <= (int)uVar17) {
            return;
          }
          if (*(uint *)(iVar9 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar11 = *(UnityEngine_Collider **)(iVar10 + uVar17 * 4);
          if (pUVar11 == (UnityEngine_Collider *)0x0) break;
          UnityEngine.Collider::get_bounds(&UStack_1ac,pUVar11,(void *)0x0);
          fStack_164 = UStack_1ac.m_Center.x;
          fStack_160 = UStack_1ac.m_Center.y;
          fStack_15c = UStack_1ac.m_Center.z;
          fStack_158 = UStack_1ac.m_Extents.x;
          uStack_154._0_4_ = UStack_1ac.m_Extents.y;
          uStack_154._4_4_ = UStack_1ac.m_Extents.z;
          if ((__this_05->player == (Player *)0x0) ||
             (pUVar11 = Player::GetCollider(__this_05->player,(void *)0x0),
             pUVar11 == (UnityEngine_Collider *)0x0)) break;
          UnityEngine.Collider::get_bounds
                    ((UnityEngine_Bounds *)((int)register0x00000054 + -0x1c4),pUVar11,(void *)0x0);
          __this_01.m_Extents.z = fStack_1b4;
          __this_01.m_Extents.y = (float)in_stack_fffffe48;
          __this_01.m_Center.y = in_stack_fffffe3c;
          __this_01.m_Center.x = (float)&fStack_164;
          __this_01.m_Center.z = (float)in_stack_fffffe40;
          __this_01.m_Extents.x = SUB84(in_stack_fffffe40,4);
          bounds_00.m_Center.y = 0.0;
          bounds_00.m_Center.x = fStack_1b0;
          bounds_00.m_Center.z = (float)iVar10;
          bounds_00.m_Extents.x = in_stack_fffffe3c;
          bounds_00.m_Extents.y = (float)in_stack_fffffe40;
          bounds_00.m_Extents.z = SUB84(in_stack_fffffe40,4);
          bVar4 = UnityEngine.Bounds::Intersects(__this_01,bounds_00,in_stack_fffffe48);
          if (bVar4) goto LAB_00118cd6;
          uVar17 = uVar17 + 1;
        }
      }
    }
  }
LAB_00118dac:
  iVar9 = func_0x00e899f0();
  if (cRam0141d0b4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar5;
    cRam0141d0b4 = '\x01';
  }
  puVar3 = PTR_DAT_0127cac4;
  iVar16 = *(int *)(iVar9 + 0x94);
  iVar10 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar3;
  }
  iVar13 = *(int *)(iVar10 + 0x50);
  if (iVar16 != *(int *)(iVar13 + 0x14)) {
    iVar16 = *(int *)(iVar9 + 0x94);
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)(*(int *)puVar3 + 0x50);
    }
    puVar3 = PTR_DAT_0127d734;
    if (iVar16 != *(int *)(iVar13 + 4)) {
      iVar16 = *(int *)(iVar9 + 0x94);
      iVar10 = *(int *)PTR_DAT_0127d734;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar3;
      }
      iVar13 = *(int *)(iVar10 + 0x50);
      if (iVar16 != *(int *)(iVar13 + 0x20)) {
        iVar9 = *(int *)(iVar9 + 0x94);
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar3;
          iVar13 = *(int *)(iVar10 + 0x50);
        }
        if (iVar9 != *(int *)(iVar13 + 0x28)) {
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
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
  pEVar14 = __this_05->state;
  iVar9 = *(int *)PTR_DAT_0127d734;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar3;
  }
  puVar12 = *(undefined4 **)(iVar9 + 0x50);
  if (pEVar14 == (EnemyState *)*puVar12) {
    if (__this_05->player == (Player *)0x0) goto LAB_00118dac;
    Player::OnHit(__this_05->player,__this_05->rushDamage,(void *)0x0);
    method_00 = *(void **)((int)&__this_05[1].localScale.y + 1);
    fVar19 = extraout_s0_00;
  }
  else {
    pEVar14 = __this_05->state;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar3;
      puVar12 = *(undefined4 **)(iVar9 + 0x50);
    }
    if (pEVar14 == (EnemyState *)puVar12[0xc]) {
      if (__this_05->player == (Player *)0x0) goto LAB_00118dac;
      Player::OnHit(__this_05->player,*(int *)&__this_05[1].field_0x179,(void *)0x0);
      method_00 = *(void **)((int)&__this_05[1].localScale.z + 1);
      fVar19 = extraout_s0_01;
    }
    else {
      pEVar14 = __this_05->state;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        puVar12 = *(undefined4 **)(*(int *)puVar3 + 0x50);
      }
      __this_06 = __this_05->player;
      if (pEVar14 == (EnemyState *)puVar12[9]) {
        if (__this_06 == (Player *)0x0) goto LAB_00118dac;
        Player::OnHit(__this_06,*(int *)((int)&__this_05[1].lastMoveTime + 1),(void *)0x0);
        method_00 = *(void **)((int)&__this_05[1].wayPointSqrDistance + 1);
        fVar19 = extraout_s0_02;
      }
      else {
        if (__this_06 == (Player *)0x0) goto LAB_00118dac;
        Player::OnHit(__this_06,__this_05->touchDamage,(void *)0x0);
        method_00 = *(void **)((int)&__this_05[1].attackRange + 1);
        fVar19 = extraout_s0;
      }
    }
  }
  Enemy::CheckKnocked(__this_05,fVar19,method_00);
  pTVar8 = *(Timer **)((int)&__this_05[1].dir.z + 1);
  if (pTVar8 != (Timer *)0x0) {
    Timer::Do(pTVar8,(void *)0x0);
    return;
  }
  goto LAB_00118dac;
}
