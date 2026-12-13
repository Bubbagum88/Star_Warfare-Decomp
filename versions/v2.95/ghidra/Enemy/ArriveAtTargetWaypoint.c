// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Enemy__ArriveAtTargetWaypoint (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11b314

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::ArriveAtTargetWaypoint(Enemy *__this,void *method)

{
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray;
  UnityEngine_Ray UVar1;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 target;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 target_00;
  UnityEngine_Vector3 a_02;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 extraout_r0;
  float extraout_r0_00;
  AStarPathFinding *pAVar5;
  float extraout_r0_01;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  Enemy *__this_03;
  float extraout_r0_02;
  float extraout_r0_03;
  Lobby *__this_04;
  UnityEngine_Collider *pUVar9;
  UnityEngine_GameObject *pUVar10;
  int iVar11;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  GameWorld *__this_05;
  int iVar12;
  WayPoint *extraout_r1;
  WayPoint *pWVar13;
  void *method_00;
  WayPoint *extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  void *pvVar14;
  float fVar15;
  float fVar16;
  UnityEngine_RaycastHit *hitInfo;
  float fVar17;
  float fVar18;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  float extraout_s0_09;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float x;
  undefined4 extraout_s3_01;
  float x_00;
  undefined4 extraout_s3_02;
  float x_01;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  float x_02;
  undefined4 extraout_s3_09;
  float x_03;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 extraout_d2_05;
  undefined8 extraout_d2_06;
  undefined8 extraout_d2_07;
  undefined8 extraout_d2_08;
  undefined8 extraout_d2_09;
  undefined8 extraout_d2_10;
  undefined8 extraout_d2_11;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar19;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 direction_00;
  UnityEngine_RaycastHit *in_stack_00000214;
  undefined4 uVar20;
  void *pvVar21;
  undefined4 uVar22;
  undefined4 in_stack_fffffda0;
  undefined4 in_stack_fffffda4;
  void *in_stack_fffffda8;
  undefined1 auStack_24c [8];
  UnityEngine_GameObject *pUStack_244;
  UnityEngine_Transform UStack_240;
  undefined4 uStack_230;
  float fStack_22c;
  float fStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  void *pvStack_214;
  undefined1 auStack_210 [12];
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined1 auStack_1f8 [24];
  void *pvStack_1e0;
  undefined8 uStack_1dc;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [16];
  bool bStack_1b8;
  void *pvStack_1b4;
  UnityEngine_Transform UStack_1b0;
  undefined1 auStack_198 [20];
  undefined4 uStack_184;
  undefined1 auStack_180 [8];
  void *pvStack_178;
  void *pvStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 auStack_168 [12];
  UnityEngine_Transform UStack_15c;
  undefined4 *puStack_14c;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  void *pvStack_e4;
  undefined1 auStack_e0 [12];
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  UnityEngine_Transform UStack_c8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  UnityEngine_Transform UStack_a4;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [12];
  ulonglong uStack_40;
  undefined4 uStack_38;
  undefined1 auStack_34 [24];
  ulonglong uStack_1c;
  undefined4 uStack_14;
  
  uStack_1c = 0;
  uStack_14 = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar19 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                          CONCAT44(extraout_s3,__this->lastCheckWaypointTime),2,0x20);
  if ((float)uVar19 <= 0.3 / __this->runSpeed) {
    return false;
  }
  fVar18 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastCheckWaypointTime = extraout_r0_00;
  if (__this->aStarPathFinding != (AStarPathFinding *)0x0) {
    if (__this->aStarPathFinding->targetWayPoint == (WayPoint *)0x0) {
      return false;
    }
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_34 + 0xc),__this->enemyTransform);
      fVar18 = UVar2.x;
      pAVar5 = __this->aStarPathFinding;
      pWVar13 = extraout_r1;
      if (pAVar5 != (AStarPathFinding *)0x0) {
        pWVar13 = pAVar5->targetWayPoint;
      }
      if (pAVar5 != (AStarPathFinding *)0x0 && pWVar13 != (WayPoint *)0x0) {
        UVar2 = WayPoint::get_Position((WayPoint *)auStack_34,pWVar13);
        b.y = (undefined4)extraout_d2;
        b.x = (float)extraout_s3_00;
        b.z = (float)((ulonglong)extraout_d2 >> 0x20);
        UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_40,UVar2,b,(void *)0x0);
        uStack_14 = uStack_38;
        uStack_1c = uStack_40 & 0xffffffff;
        UnityEngine.Vector3::get_sqrMagnitude(UVar2,&uStack_1c);
        return extraout_r0_01 < __this->wayPointSqrDistance;
      }
    }
  }
  iVar6 = func_0x00e899f0(fVar18);
  fVar18 = extraout_s0;
  fVar15 = extraout_s1;
  fVar16 = extraout_s2;
  if (cRam0141d154 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    cRam0141d154 = '\x01';
    fVar18 = extraout_s0_00;
    fVar15 = extraout_s1_00;
    fVar16 = extraout_s2_00;
  }
  if (*(void **)(iVar6 + 0xc) != (void *)0x0) {
    UVar2 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_80,*(void **)(iVar6 + 0xc));
    uStack_88 = 0;
    uStack_8c = 0;
    uStack_84 = 0;
    UnityEngine.Vector3::_ctor
              (UVar2,x,(float)extraout_d2_00,(float)((ulonglong)extraout_d2_00 >> 0x20),&uStack_8c);
    b_00.y = (undefined4)extraout_d2_01;
    b_00.x = (float)extraout_s3_01;
    b_00.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
    UVar2.y = (float)extraout_s1_01;
    UVar2.x = (float)extraout_s0_01;
    UVar2.z = extraout_s2_01;
    UVar2 = UnityEngine.Vector3::op_Addition
                      (&UStack_a4.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b_00,(void *)0x0);
    fVar18 = UVar2.x;
    fVar15 = UVar2.y;
    fVar16 = UVar2.z;
    if (*(void **)(iVar6 + 0x1c) != (void *)0x0) {
      UVar2 = UnityEngine.Transform::get_position(&UStack_a4,*(void **)(iVar6 + 0x1c));
      uStack_ac = 0;
      uStack_b0 = 0;
      uStack_a8 = 0;
      UnityEngine.Vector3::_ctor
                (UVar2,x_00,(float)extraout_d2_02,(float)((ulonglong)extraout_d2_02 >> 0x20),
                 &uStack_b0);
      b_01.y = (undefined4)extraout_d2_03;
      b_01.x = (float)extraout_s3_02;
      b_01.z = (float)((ulonglong)extraout_d2_03 >> 0x20);
      a.y = (float)extraout_s1_02;
      a.x = (float)extraout_s0_02;
      a.z = extraout_s2_02;
      UVar2 = UnityEngine.Vector3::op_Addition
                        (&UStack_c8.m_UnityRuntimeReferenceData.cachedPtr,a,b_01,(void *)0x0);
      fVar18 = UVar2.x;
      fVar15 = UVar2.y;
      fVar16 = UVar2.z;
      if (*(void **)(iVar6 + 0xc) != (void *)0x0) {
        UVar2 = UnityEngine.Transform::get_position(&UStack_c8,*(void **)(iVar6 + 0xc));
        uStack_d0 = 0;
        uStack_d4 = 0;
        uStack_cc = 0;
        UnityEngine.Vector3::_ctor
                  (UVar2,x_01,(float)extraout_d2_04,(float)((ulonglong)extraout_d2_04 >> 0x20),
                   &uStack_d4);
        b_02.y = (undefined4)extraout_d2_05;
        b_02.x = (float)extraout_s3_03;
        b_02.z = (float)((ulonglong)extraout_d2_05 >> 0x20);
        a_02.y = (float)extraout_s1_03;
        a_02.x = (float)extraout_s0_03;
        a_02.z = extraout_s2_03;
        UVar2 = UnityEngine.Vector3::op_Addition(auStack_e0,a_02,b_02,(void *)0x0);
        b_03.y = (undefined4)b_02._4_8_;
        b_03.x = (float)extraout_s3_04;
        b_03.z = (float)((ulonglong)b_02._4_8_ >> 0x20);
        UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_ec,UVar2,b_03,(void *)0x0);
        uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_104 = 0;
        uStack_f0 = 0;
        uStack_f4 = 0;
        UVar1.m_Direction.z = (float)uStack_e8;
        UVar1.m_Direction.y = (float)uStack_ec;
        UVar1.m_Origin.y = (float)UStack_a4.m_UnityRuntimeReferenceData.cachedPtr;
        UVar1.m_Origin.x = (float)&uStack_104;
        UVar1.m_Origin.z = (float)(undefined4)uStack_94;
        UVar1.m_Direction.x = (float)uStack_94._4_4_;
        direction.y = (undefined4)b_03._4_8_;
        direction.x = (float)extraout_s3_05;
        direction.z = (float)((ulonglong)b_03._4_8_ >> 0x20);
        UnityEngine.Ray::_ctor(UVar1,UVar2,direction,pvStack_e4);
        puVar3 = PTR_DAT_0127cc1c;
        *(undefined4 *)(iVar6 + 0x114) = uStack_104;
        *(undefined4 *)(iVar6 + 0x118) = uStack_100;
        *(undefined4 *)(iVar6 + 0x11c) = uStack_fc;
        *(undefined4 *)(iVar6 + 0x120) = uStack_f8;
        *(ulonglong *)(iVar6 + 0x124) = CONCAT44(uStack_f0,uStack_f4);
        iVar8 = *(int *)puVar3;
        UVar1 = *(UnityEngine_Ray *)(iVar6 + 0x114);
        fVar18 = extraout_s0_04;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          fVar18 = (float)func_0x00e97f1c();
          iVar8 = *(int *)puVar3;
        }
        iVar6 = *(int *)(iVar8 + 0x50);
        bVar4 = UnityEngine.Physics::Raycast
                          ((void *)0x0,UVar1,in_stack_00000214,fVar18,0x42c80000,
                           (void *)(1 << (*(uint *)(iVar6 + 0x30) & 0x1f) |
                                    1 << (*(uint *)(iVar6 + 4) & 0x1f) |
                                    1 << (*(uint *)(iVar6 + 8) & 0x1f) |
                                    1 << (*(uint *)(iVar6 + 0x10) & 0x1f) |
                                    1 << (*(uint *)(iVar6 + 0x14) & 0x1f) |
                                   1 << (*(uint *)(iVar6 + 0x24) & 0x1f)));
        return bVar4;
      }
    }
  }
  __this_03 = (Enemy *)func_0x00e899f0(fVar18,fVar15,fVar16);
  if (cRam0141d158 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    cRam0141d158 = '\x01';
  }
  func_0x00e97d5c(&UStack_15c.m_UnityRuntimeReferenceData.cachedPtr,0x1a,__this_03);
  (*(code *)*puStack_14c)(UStack_15c.m_UnityRuntimeReferenceData.cachedPtr);
  if (__this_03->target != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position(&UStack_15c,__this_03->target);
    bVar4 = ArriveAtTargetWaypoint(__this_03,method_00);
    if (!bVar4) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar19 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                              CONCAT44(extraout_s3_06,__this_03->lastPathFindingTime),2,0x20);
      fVar18 = extraout_r0_02;
      if ((float)uVar19 <= 3.0 / __this_03->runSpeed) goto LAB_0011fbaa;
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_03->lastPathFindingTime = extraout_r0_03;
    if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)auStack_168,__this_03->enemyTransform);
      pvVar14 = (void *)(__this_03->lastTarget).x;
      UVar2 = UnityEngine.Vector3::get_zero(&pvStack_174,(void *)0x0);
      uVar22 = 0;
      rhs.y = (undefined4)extraout_d2_06;
      rhs.x = (float)extraout_s3_07;
      rhs.z = (float)((ulonglong)extraout_d2_06 >> 0x20);
      bVar4 = UnityEngine.Vector3::op_Equality((void *)0x0,UVar2,rhs,pvVar14);
      pvVar14 = pvStack_174;
      uVar7 = uStack_170;
      uVar20 = uStack_16c;
      if (bVar4) {
        if (__this_03->target != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)auStack_180,__this_03->target);
          uVar20 = uStack_16c;
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c(UVar2.x,UVar2.y,UVar2.z);
            uVar20 = uStack_16c;
          }
          __this_04 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (__this_04 != (Lobby *)0x0) {
            pvVar14 = (void *)Lobby::GetChannelID(__this_04,(void *)0x0);
            uVar7 = 0;
            target.y = (float)extraout_s1_04;
            target.x = (float)extraout_s0_05;
            target.z = extraout_s2_04;
            ChangeTarget(__this_03,target,auStack_180._0_4_,(bool)auStack_180[4],pvStack_178);
            goto LAB_0011f76c;
          }
        }
      }
      else {
LAB_0011f76c:
        func_0x00e97d5c(&UStack_15c.m_UnityRuntimeReferenceData.cachedPtr,0x1d,__this_03);
        hitInfo = &__this_03->rayhit;
        fVar18 = (float)(*(code *)*puStack_14c)
                                  (UStack_15c.m_UnityRuntimeReferenceData.cachedPtr,hitInfo,
                                   puStack_14c,(code *)*puStack_14c,pvVar14,uVar7,uVar20,uVar22);
        if (fVar18 != 1.4013e-45) goto LAB_0011fbaa;
        if (__this_03->target != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStack_198 + 0xc),__this_03->target);
          if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
            UVar2 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_198,__this_03->enemyTransform);
            uVar7 = 0;
            b_04.y = (undefined4)extraout_d2_07;
            b_04.x = (float)extraout_s3_08;
            b_04.z = (float)((ulonglong)extraout_d2_07 >> 0x20);
            UVar2 = UnityEngine.Vector3::op_Subtraction
                              (&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b_04,
                               (void *)0x0);
            if (__this_03->targetPlayer != (Player *)0x0) {
              func_0x00e97d5c(UVar2.x,UVar2.y,UVar2.z,
                              &UStack_15c.m_UnityRuntimeReferenceData.cachedPtr,4);
              iVar8 = (*(code *)*puStack_14c)(UStack_15c.m_UnityRuntimeReferenceData.cachedPtr);
              uVar20 = uStack_184;
              pvVar14 = (void *)auStack_198._0_4_;
              pvVar21 = (void *)auStack_198._4_4_;
              iVar6 = auStack_198._8_4_;
              if (iVar8 == 1) {
                __this_00.m_Normal.z = (float)auStack_198._0_4_;
                __this_00.m_Normal.y = (float)uStack_184;
                __this_00.m_FaceID = auStack_198._4_4_;
                __this_00.m_Distance = (float)auStack_198._8_4_;
                __this_00.m_UV.x = (float)uVar7;
                __this_00.m_UV.y = (float)in_stack_fffffda0;
                __this_00.m_Collider = (UnityEngine_Collider *)in_stack_fffffda4;
                __this_00.m_Point.y = 0.0;
                __this_00.m_Point.x = (float)hitInfo;
                __this_00.m_Normal.x = (float)extraout_r3;
                __this_00.m_Point.z = (float)extraout_r2;
                pUVar9 = UnityEngine.RaycastHit::get_collider(__this_00,in_stack_fffffda8);
                if ((pUVar9 != (UnityEngine_Collider *)0x0) &&
                   (pUVar10 = UnityEngine.Component::get_gameObject
                                        ((UnityEngine_Component *)pUVar9,(void *)0x0),
                   pUVar10 != (UnityEngine_GameObject *)0x0)) {
                  iVar8 = UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
                  puVar3 = PTR_DAT_0127cc1c;
                  iVar11 = *(int *)PTR_DAT_0127cc1c;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar11 = *(int *)puVar3;
                  }
                  uVar20 = uStack_184;
                  pvVar14 = (void *)auStack_198._0_4_;
                  pvVar21 = (void *)auStack_198._4_4_;
                  iVar6 = auStack_198._8_4_;
                  if (iVar8 != *(int *)(*(int *)(iVar11 + 0x50) + 0x14)) goto LAB_0011f836;
LAB_0011f8a0:
                  if (__this_03->targetPlayer != (Player *)0x0) {
                    Player::GetUserID(__this_03->targetPlayer,(void *)0x0);
                    target_00.y = (float)extraout_s1_05;
                    target_00.x = (float)extraout_s0_06;
                    target_00.z = extraout_s2_05;
                    ChangeTarget(__this_03,target_00,(int)UStack_15c.klass,(bool)auStack_168[4],
                                 (void *)UStack_15c.m_UnityRuntimeReferenceData.instanceID);
                    pAVar5 = __this_03->aStarPathFinding;
                    if (pAVar5 != (AStarPathFinding *)0x0) {
                      pAVar5->lastWayPoint = (WayPoint *)0x0;
                      pAVar5->targetWayPoint = (WayPoint *)0x0;
                      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                      pAVar5->lastFindPathTime = extraout_r0_04;
                      fVar18 = 1.4013e-45;
                      __this_03->seePlayer = true;
                      goto LAB_0011fbaa;
                    }
                  }
                }
              }
              else {
LAB_0011f836:
                if (__this_03->targetPlayer != (Player *)0x0) {
                  func_0x00e97d5c(&UStack_15c.m_UnityRuntimeReferenceData.cachedPtr,4);
                  iVar8 = (*(code *)*puStack_14c)(UStack_15c.m_UnityRuntimeReferenceData.cachedPtr);
                  if (iVar8 == 0) {
                    __this_01.m_Normal.z = (float)pvVar14;
                    __this_01.m_Normal.y = (float)uVar20;
                    __this_01.m_FaceID = (int)pvVar21;
                    __this_01.m_Distance = (float)iVar6;
                    __this_01.m_UV.x = (float)uVar7;
                    __this_01.m_UV.y = (float)in_stack_fffffda0;
                    __this_01.m_Collider = (UnityEngine_Collider *)in_stack_fffffda4;
                    __this_01.m_Point.y = 0.0;
                    __this_01.m_Point.x = (float)hitInfo;
                    __this_01.m_Normal.x = (float)extraout_r3_00;
                    __this_01.m_Point.z = (float)extraout_r2_00;
                    pUVar9 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffda8);
                    if ((pUVar9 == (UnityEngine_Collider *)0x0) ||
                       (pUVar10 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar9,(void *)0x0),
                       pUVar10 == (UnityEngine_GameObject *)0x0)) goto LAB_0011fbb2;
                    iVar6 = UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
                    puVar3 = PTR_DAT_0127cc1c;
                    iVar8 = *(int *)PTR_DAT_0127cc1c;
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar8 = *(int *)puVar3;
                    }
                    if (iVar6 == *(int *)(*(int *)(iVar8 + 0x50) + 0x24)) goto LAB_0011f8a0;
                  }
                  __this_03->seePlayer = false;
                  if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
                    pAVar5 = __this_03->aStarPathFinding;
                    UVar2 = UnityEngine.Transform::get_position
                                      (&UStack_1b0,__this_03->enemyTransform);
                    if (pAVar5 != (AStarPathFinding *)0x0) {
                      bVar4 = AStarPathFinding::GetNextWayPoint
                                        (pAVar5,UVar2,UStack_1b0.klass,UStack_1b0.monitor,
                                         (void *)UStack_1b0.m_UnityRuntimeReferenceData.instanceID);
                      if (bVar4) {
                        if (__this_03->aStarPathFinding == (AStarPathFinding *)0x0)
                        goto LAB_0011fbb2;
                        pWVar13 = __this_03->aStarPathFinding->targetWayPoint;
                        if (pWVar13 != (WayPoint *)0x0) {
                          UVar2 = WayPoint::get_Position((WayPoint *)(auStack_1c8 + 0xc),pWVar13);
                          ChangeTarget(__this_03,UVar2,auStack_1c8._12_4_,bStack_1b8,pvStack_1b4);
                        }
                      }
                      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                      uVar19 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                                              CONCAT44(extraout_s1_06,__this_03->lastReCheckPathTime
                                                      ),2,0x20);
                      fVar18 = extraout_r0_05;
                      if ((float)uVar19 <= 5.0) goto LAB_0011fbaa;
                      bVar4 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,(UnityEngine_Object *)__this_03->enemyTransform
                                         ,(UnityEngine_Object *)0x0,(void *)0x0);
                      fVar18 = (float)(uint)bVar4;
                      if (fVar18 != 1.4013e-45) goto LAB_0011fbaa;
                      if (__this_03->aStarPathFinding != (AStarPathFinding *)0x0) {
                        fVar18 = 0.0;
                        if (__this_03->aStarPathFinding->targetWayPoint == (WayPoint *)0x0)
                        goto LAB_0011fbaa;
                        if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
                          UVar2 = UnityEngine.Transform::get_position
                                            ((UnityEngine_Transform *)auStack_1c8,
                                             __this_03->enemyTransform);
                          uStack_1d0 = 0;
                          uStack_1d4 = 0;
                          uStack_1cc = 0;
                          UnityEngine.Vector3::_ctor
                                    (UVar2,x_02,(float)extraout_d2_08,
                                     (float)((ulonglong)extraout_d2_08 >> 0x20),&uStack_1d4);
                          b_05.y = (undefined4)extraout_d2_09;
                          b_05.x = (float)extraout_s3_09;
                          b_05.z = (float)((ulonglong)extraout_d2_09 >> 0x20);
                          a_00.y = (float)extraout_s1_07;
                          a_00.x = (float)extraout_s0_07;
                          a_00.z = extraout_s2_06;
                          UnityEngine.Vector3::op_Addition(&pvStack_1e0,a_00,b_05,(void *)0x0);
                          pAVar5 = __this_03->aStarPathFinding;
                          pWVar13 = extraout_r1_00;
                          if (pAVar5 != (AStarPathFinding *)0x0) {
                            pWVar13 = pAVar5->targetWayPoint;
                          }
                          if (pAVar5 != (AStarPathFinding *)0x0 && pWVar13 != (WayPoint *)0x0) {
                            WayPoint::get_Position((WayPoint *)(auStack_1f8 + 0xc),pWVar13);
                            if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
                              UVar2 = UnityEngine.Transform::get_position
                                                ((UnityEngine_Transform *)auStack_1f8,
                                                 __this_03->enemyTransform);
                              uStack_200 = 0;
                              uStack_204 = 0;
                              uStack_1fc = 0;
                              UnityEngine.Vector3::_ctor
                                        (UVar2,x_03,(float)extraout_d2_10,
                                         (float)((ulonglong)extraout_d2_10 >> 0x20),&uStack_204);
                              b_06.y = (undefined4)extraout_d2_11;
                              b_06.x = (float)extraout_s3_10;
                              b_06.z = (float)((ulonglong)extraout_d2_11 >> 0x20);
                              a_01.y = (float)extraout_s1_08;
                              a_01.x = (float)extraout_s0_08;
                              a_01.z = extraout_s2_07;
                              UVar2 = UnityEngine.Vector3::op_Addition
                                                (auStack_210,a_01,b_06,(void *)0x0);
                              b_07.y = (undefined4)b_06._4_8_;
                              b_07.x = (float)extraout_s3_11;
                              b_07.z = (float)((ulonglong)b_06._4_8_ >> 0x20);
                              UVar2 = UnityEngine.Vector3::op_Subtraction
                                                (&uStack_21c,UVar2,b_07,(void *)0x0);
                              uStack_230 = *(undefined4 *)
                                            ((undefined1  [16])0x0 + (undefined1  [16])0x4);
                              fStack_22c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
                              ;
                              fStack_228 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
                              ;
                              UStack_240.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                              uStack_220 = 0;
                              uStack_224 = 0;
                              __this_02.m_Direction.z = (float)uStack_218;
                              __this_02.m_Direction.y = (float)uStack_21c;
                              __this_02.m_Origin.y = (float)pvStack_1e0;
                              __this_02.m_Origin.x =
                                   (float)&UStack_240.m_UnityRuntimeReferenceData.cachedPtr;
                              __this_02.m_Origin.z = (float)(undefined4)uStack_1dc;
                              __this_02.m_Direction.x = (float)uStack_1dc._4_4_;
                              direction_00.y = (undefined4)b_07._4_8_;
                              direction_00.x = (float)extraout_s3_12;
                              direction_00.z = (float)((ulonglong)b_07._4_8_ >> 0x20);
                              UnityEngine.Ray::_ctor(__this_02,UVar2,direction_00,pvStack_214);
                              puVar3 = PTR_DAT_0127cc1c;
                              (__this_03->ray).m_Origin.x =
                                   (float)UStack_240.m_UnityRuntimeReferenceData.cachedPtr;
                              (__this_03->ray).m_Origin.y = (float)uStack_230;
                              (__this_03->ray).m_Origin.z = fStack_22c;
                              (__this_03->ray).m_Direction.x = fStack_228;
                              (__this_03->ray).m_Direction.y = (float)uStack_224;
                              (__this_03->ray).m_Direction.z = (float)uStack_220;
                              iVar6 = *(int *)puVar3;
                              UVar2 = (__this_03->ray).m_Origin;
                              fVar17 = (__this_03->ray).m_Direction.x;
                              fVar15 = (__this_03->ray).m_Direction.y;
                              fVar16 = (__this_03->ray).m_Direction.z;
                              fVar18 = extraout_s0_09;
                              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar6 + 0x60) == 0)) {
                                fVar18 = (float)func_0x00e97f1c();
                                iVar6 = *(int *)puVar3;
                              }
                              iVar6 = *(int *)(iVar6 + 0x50);
                              ray.m_Direction.y = fVar15;
                              ray.m_Direction.x = fVar17;
                              ray.m_Direction.z = fVar16;
                              ray.m_Origin = UVar2;
                              bVar4 = UnityEngine.Physics::Raycast
                                                ((void *)0x0,ray,hitInfo,fVar18,0x42c80000,
                                                 (void *)(1 << (*(uint *)(iVar6 + 0x30) & 0x1f) |
                                                         1 << (*(uint *)(iVar6 + 4) & 0x1f) |
                                                         1 << (*(uint *)(iVar6 + 8) & 0x1f) |
                                                         1 << (*(uint *)(iVar6 + 0x10) & 0x1f)));
                              if (!bVar4) goto LAB_0011fb9e;
                              pAVar5 = __this_03->aStarPathFinding;
                              if (pAVar5 != (AStarPathFinding *)0x0) {
                                pAVar5->lastWayPoint = (WayPoint *)0x0;
                                pAVar5->targetWayPoint = (WayPoint *)0x0;
                                UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                                pAVar5->lastFindPathTime = extraout_r0_06;
                                if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
                                  pAVar5 = __this_03->aStarPathFinding;
                                  UVar2 = UnityEngine.Transform::get_position
                                                    (&UStack_240,__this_03->enemyTransform);
                                  if (pAVar5 != (AStarPathFinding *)0x0) {
                                    bVar4 = AStarPathFinding::GetNextWayPoint
                                                      (pAVar5,UVar2,UStack_240.klass,
                                                       UStack_240.monitor,
                                                       (void *)UStack_240.
                                                               m_UnityRuntimeReferenceData.
                                                               instanceID);
                                    if (bVar4) {
                                      if (__this_03->aStarPathFinding == (AStarPathFinding *)0x0)
                                      goto LAB_0011fbb2;
                                      pWVar13 = __this_03->aStarPathFinding->targetWayPoint;
                                      if (pWVar13 != (WayPoint *)0x0) {
                                        UVar2 = WayPoint::get_Position
                                                          ((WayPoint *)auStack_24c,pWVar13);
                                        ChangeTarget(__this_03,UVar2,auStack_24c._0_4_,
                                                     (bool)auStack_24c[4],pUStack_244);
                                      }
                                    }
LAB_0011fb9e:
                                    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                                    __this_03->lastReCheckPathTime = extraout_r0_07;
                                    fVar18 = extraout_r0_07;
LAB_0011fbaa:
                                    return SUB41(fVar18,0);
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
    }
  }
LAB_0011fbb2:
  uVar19 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar19 >> 0x20);
  iVar6 = (int)uVar19;
  if (iVar8 == 0) {
    if (*(char *)(iVar6 + 0x1ea) == '\0') {
      iVar8 = 0x32;
      iVar11 = 0x50;
    }
    else {
      iVar8 = 100;
LAB_0011fbfe:
      iVar11 = 0x96;
    }
  }
  else {
    if (iVar8 != 1) {
      iVar8 = 0;
      goto LAB_0011fc08;
    }
    if (*(char *)(iVar6 + 0x1ea) == '\0') {
      iVar8 = 0x32;
      goto LAB_0011fbfe;
    }
    iVar8 = 0x96;
    iVar11 = 200;
  }
  iVar8 = UnityEngine.Random::Range((void *)0x0,iVar8,iVar11,(void *)0x0);
LAB_0011fc08:
  __this_05 = *(GameWorld **)(iVar6 + 0x4c);
  if (__this_05 != (GameWorld *)0x0) {
    unaff_d8 = 0x3f8000003f800000;
    iVar11 = -1;
    do {
      iVar12 = GameWorld::get_DifficultyLevel(__this_05,(void *)0x0);
      iVar11 = iVar11 + 1;
      if (iVar12 <= iVar11) goto LAB_0011fc32;
      unaff_d8 = FloatVectorMult(unaff_d8,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),0x3f89999a),2,
                                 0x20);
      __this_05 = *(GameWorld **)(iVar6 + 0x4c);
    } while (__this_05 != (GameWorld *)0x0);
  }
  func_0x00e899f0();
LAB_0011fc32:
  uVar19 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
  uVar19 = FloatVectorMult(uVar19,unaff_d8,2,0x20);
  uVar19 = FPToFixed(uVar19,0,0,3,0x20);
  return SUB81(uVar19,0);
}
