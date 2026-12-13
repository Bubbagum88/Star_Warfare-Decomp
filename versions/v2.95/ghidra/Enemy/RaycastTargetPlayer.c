// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Enemy__RaycastTargetPlayer (Enemy_o* __this, UnityEngine_RaycastHit_o* rayhit, const MethodInfo* method);
// RVA 0x11b3e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::RaycastTargetPlayer(Enemy *__this,UnityEngine_RaycastHit *rayhit,void *method)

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
  undefined1 auVar3 [16];
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  Enemy *__this_03;
  float extraout_r0;
  float extraout_r0_00;
  Lobby *__this_04;
  int iVar8;
  UnityEngine_Collider *pUVar9;
  UnityEngine_GameObject *pUVar10;
  int iVar11;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  GameWorld *__this_05;
  int iVar12;
  void *method_00;
  WayPoint *pWVar13;
  WayPoint *extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  void *pvVar14;
  AStarPathFinding *pAVar15;
  float fVar16;
  float fVar17;
  UnityEngine_RaycastHit *hitInfo;
  float fVar18;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float extraout_s0_02;
  float fVar19;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  float extraout_s0_07;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float x;
  undefined4 extraout_s3;
  float x_00;
  undefined4 extraout_s3_00;
  float x_01;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  float x_02;
  undefined4 extraout_s3_07;
  float x_03;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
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
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar20;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 direction_00;
  undefined4 uVar21;
  void *pvVar22;
  undefined4 uVar23;
  undefined4 in_stack_fffffdf4;
  undefined4 in_stack_fffffdf8;
  void *in_stack_fffffdfc;
  undefined1 auStack_1f8 [8];
  UnityEngine_GameObject *pUStack_1f0;
  UnityEngine_Transform UStack_1ec;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  void *pvStack_1c0;
  undefined1 auStack_1bc [12];
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined1 auStack_1a4 [24];
  void *pvStack_18c;
  undefined8 uStack_188;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined1 auStack_174 [16];
  bool bStack_164;
  void *pvStack_160;
  UnityEngine_Transform UStack_15c;
  undefined1 auStack_144 [20];
  undefined4 uStack_130;
  undefined1 auStack_12c [8];
  void *pvStack_124;
  void *pvStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined1 auStack_114 [12];
  UnityEngine_Transform UStack_108;
  undefined4 *puStack_f8;
  UnityEngine_RaycastHit *pUStack_f4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  void *pvStack_90;
  undefined1 auStack_8c [12];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  UnityEngine_Transform UStack_74;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  UnityEngine_Transform UStack_50;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [12];
  
  if (cRam0141d154 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    cRam0141d154 = '\x01';
  }
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    UVar2 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_2c,__this->enemyTransform);
    uStack_34 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    UnityEngine.Vector3::_ctor
              (UVar2,x,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),&uStack_38);
    b.y = (undefined4)extraout_d2_00;
    b.x = (float)extraout_s3;
    b.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
    UVar2.y = (float)extraout_s1;
    UVar2.x = (float)extraout_s0;
    UVar2.z = extraout_s2;
    UnityEngine.Vector3::op_Addition
              (&UStack_50.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b,(void *)0x0);
    if (__this->target != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position(&UStack_50,__this->target);
      uStack_58 = 0;
      uStack_5c = 0;
      uStack_54 = 0;
      UnityEngine.Vector3::_ctor
                (UVar2,x_00,(float)extraout_d2_01,(float)((ulonglong)extraout_d2_01 >> 0x20),
                 &uStack_5c);
      b_00.y = (undefined4)extraout_d2_02;
      b_00.x = (float)extraout_s3_00;
      b_00.z = (float)((ulonglong)extraout_d2_02 >> 0x20);
      a.y = (float)extraout_s1_00;
      a.x = (float)extraout_s0_00;
      a.z = extraout_s2_00;
      UnityEngine.Vector3::op_Addition
                (&UStack_74.m_UnityRuntimeReferenceData.cachedPtr,a,b_00,(void *)0x0);
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        UVar2 = UnityEngine.Transform::get_position(&UStack_74,__this->enemyTransform);
        uStack_7c = 0;
        uStack_80 = 0;
        uStack_78 = 0;
        UnityEngine.Vector3::_ctor
                  (UVar2,x_01,(float)extraout_d2_03,(float)((ulonglong)extraout_d2_03 >> 0x20),
                   &uStack_80);
        b_01.y = (undefined4)extraout_d2_04;
        b_01.x = (float)extraout_s3_01;
        b_01.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
        a_02.y = (float)extraout_s1_01;
        a_02.x = (float)extraout_s0_01;
        a_02.z = extraout_s2_01;
        UVar2 = UnityEngine.Vector3::op_Addition(auStack_8c,a_02,b_01,(void *)0x0);
        b_02.y = (undefined4)b_01._4_8_;
        b_02.x = (float)extraout_s3_02;
        b_02.z = (float)((ulonglong)b_01._4_8_ >> 0x20);
        UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_98,UVar2,b_02,(void *)0x0);
        fStack_ac = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        fStack_a8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        fStack_a4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        fStack_b0 = 0.0;
        uStack_9c = 0;
        uStack_a0 = 0;
        UVar1.m_Direction.z = (float)uStack_94;
        UVar1.m_Direction.y = (float)uStack_98;
        UVar1.m_Origin.y = (float)UStack_50.m_UnityRuntimeReferenceData.cachedPtr;
        UVar1.m_Origin.x = (float)&fStack_b0;
        UVar1.m_Origin.z = (float)(undefined4)uStack_40;
        UVar1.m_Direction.x = (float)uStack_40._4_4_;
        direction.y = (undefined4)b_02._4_8_;
        direction.x = (float)extraout_s3_03;
        direction.z = (float)((ulonglong)b_02._4_8_ >> 0x20);
        UnityEngine.Ray::_ctor(UVar1,UVar2,direction,pvStack_90);
        puVar4 = PTR_DAT_0127cc1c;
        (__this->ray).m_Origin.x = fStack_b0;
        (__this->ray).m_Origin.y = fStack_ac;
        (__this->ray).m_Origin.z = fStack_a8;
        (__this->ray).m_Direction.x = fStack_a4;
        (__this->ray).m_Direction.y = (float)uStack_a0;
        (__this->ray).m_Direction.z = (float)uStack_9c;
        iVar7 = *(int *)puVar4;
        UVar1 = __this->ray;
        fVar19 = extraout_s0_02;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          fVar19 = (float)func_0x00e97f1c();
          iVar7 = *(int *)puVar4;
        }
        iVar7 = *(int *)(iVar7 + 0x50);
        bVar5 = UnityEngine.Physics::Raycast
                          ((void *)0x0,UVar1,rayhit,fVar19,0x42c80000,
                           (void *)(1 << (*(uint *)(iVar7 + 0x30) & 0x1f) |
                                    1 << (*(uint *)(iVar7 + 4) & 0x1f) |
                                    1 << (*(uint *)(iVar7 + 8) & 0x1f) |
                                    1 << (*(uint *)(iVar7 + 0x10) & 0x1f) |
                                    1 << (*(uint *)(iVar7 + 0x14) & 0x1f) |
                                   1 << (*(uint *)(iVar7 + 0x24) & 0x1f)));
        return bVar5;
      }
    }
  }
  __this_03 = (Enemy *)func_0x00e899f0();
  pUStack_f4 = rayhit;
  if (cRam0141d158 == '\0') {
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    cRam0141d158 = '\x01';
  }
  func_0x00e97d5c(&UStack_108.m_UnityRuntimeReferenceData.cachedPtr,0x1a,__this_03);
  (*(code *)*puStack_f8)(UStack_108.m_UnityRuntimeReferenceData.cachedPtr);
  if (__this_03->target != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position(&UStack_108,__this_03->target);
    bVar5 = ArriveAtTargetWaypoint(__this_03,method_00);
    if (!bVar5) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar20 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                              CONCAT44(extraout_s3_04,__this_03->lastPathFindingTime),2,0x20);
      fVar19 = extraout_r0;
      if ((float)uVar20 <= 3.0 / __this_03->runSpeed) goto LAB_0011fbaa;
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_03->lastPathFindingTime = extraout_r0_00;
    if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)auStack_114,__this_03->enemyTransform);
      pvVar14 = (void *)(__this_03->lastTarget).x;
      UVar2 = UnityEngine.Vector3::get_zero(&pvStack_120,(void *)0x0);
      uVar23 = 0;
      rhs.y = (undefined4)extraout_d2_05;
      rhs.x = (float)extraout_s3_05;
      rhs.z = (float)((ulonglong)extraout_d2_05 >> 0x20);
      bVar5 = UnityEngine.Vector3::op_Equality((void *)0x0,UVar2,rhs,pvVar14);
      pvVar14 = pvStack_120;
      uVar6 = uStack_11c;
      uVar21 = uStack_118;
      if (bVar5) {
        if (__this_03->target != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)auStack_12c,__this_03->target);
          uVar21 = uStack_118;
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c(UVar2.x,UVar2.y,UVar2.z);
            uVar21 = uStack_118;
          }
          __this_04 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (__this_04 != (Lobby *)0x0) {
            pvVar14 = (void *)Lobby::GetChannelID(__this_04,(void *)0x0);
            uVar6 = 0;
            target.y = (float)extraout_s1_02;
            target.x = (float)extraout_s0_03;
            target.z = extraout_s2_02;
            ChangeTarget(__this_03,target,auStack_12c._0_4_,(bool)auStack_12c[4],pvStack_124);
            goto LAB_0011f76c;
          }
        }
      }
      else {
LAB_0011f76c:
        func_0x00e97d5c(&UStack_108.m_UnityRuntimeReferenceData.cachedPtr,0x1d,__this_03);
        hitInfo = &__this_03->rayhit;
        fVar19 = (float)(*(code *)*puStack_f8)
                                  (UStack_108.m_UnityRuntimeReferenceData.cachedPtr,hitInfo,
                                   puStack_f8,(code *)*puStack_f8,pvVar14,uVar6,uVar21,uVar23);
        if (fVar19 != 1.4013e-45) goto LAB_0011fbaa;
        if (__this_03->target != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStack_144 + 0xc),__this_03->target);
          if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
            UVar2 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_144,__this_03->enemyTransform);
            uVar6 = 0;
            b_03.y = (undefined4)extraout_d2_06;
            b_03.x = (float)extraout_s3_06;
            b_03.z = (float)((ulonglong)extraout_d2_06 >> 0x20);
            UVar2 = UnityEngine.Vector3::op_Subtraction
                              (&UStack_15c.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b_03,
                               (void *)0x0);
            if (__this_03->targetPlayer != (Player *)0x0) {
              func_0x00e97d5c(UVar2.x,UVar2.y,UVar2.z,
                              &UStack_108.m_UnityRuntimeReferenceData.cachedPtr,4);
              iVar8 = (*(code *)*puStack_f8)(UStack_108.m_UnityRuntimeReferenceData.cachedPtr);
              uVar21 = uStack_130;
              pvVar14 = (void *)auStack_144._0_4_;
              pvVar22 = (void *)auStack_144._4_4_;
              iVar7 = auStack_144._8_4_;
              if (iVar8 == 1) {
                __this_00.m_Normal.z = (float)auStack_144._0_4_;
                __this_00.m_Normal.y = (float)uStack_130;
                __this_00.m_FaceID = auStack_144._4_4_;
                __this_00.m_Distance = (float)auStack_144._8_4_;
                __this_00.m_UV.x = (float)uVar6;
                __this_00.m_UV.y = (float)in_stack_fffffdf4;
                __this_00.m_Collider = (UnityEngine_Collider *)in_stack_fffffdf8;
                __this_00.m_Point.y = 0.0;
                __this_00.m_Point.x = (float)hitInfo;
                __this_00.m_Normal.x = (float)extraout_r3;
                __this_00.m_Point.z = (float)extraout_r2;
                pUVar9 = UnityEngine.RaycastHit::get_collider(__this_00,in_stack_fffffdfc);
                if ((pUVar9 != (UnityEngine_Collider *)0x0) &&
                   (pUVar10 = UnityEngine.Component::get_gameObject
                                        ((UnityEngine_Component *)pUVar9,(void *)0x0),
                   pUVar10 != (UnityEngine_GameObject *)0x0)) {
                  iVar8 = UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
                  puVar4 = PTR_DAT_0127cc1c;
                  iVar11 = *(int *)PTR_DAT_0127cc1c;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar11 = *(int *)puVar4;
                  }
                  uVar21 = uStack_130;
                  pvVar14 = (void *)auStack_144._0_4_;
                  pvVar22 = (void *)auStack_144._4_4_;
                  iVar7 = auStack_144._8_4_;
                  if (iVar8 != *(int *)(*(int *)(iVar11 + 0x50) + 0x14)) goto LAB_0011f836;
LAB_0011f8a0:
                  if (__this_03->targetPlayer != (Player *)0x0) {
                    Player::GetUserID(__this_03->targetPlayer,(void *)0x0);
                    target_00.y = (float)extraout_s1_03;
                    target_00.x = (float)extraout_s0_04;
                    target_00.z = extraout_s2_03;
                    ChangeTarget(__this_03,target_00,(int)UStack_108.klass,(bool)auStack_114[4],
                                 (void *)UStack_108.m_UnityRuntimeReferenceData.instanceID);
                    pAVar15 = __this_03->aStarPathFinding;
                    if (pAVar15 != (AStarPathFinding *)0x0) {
                      pAVar15->lastWayPoint = (WayPoint *)0x0;
                      pAVar15->targetWayPoint = (WayPoint *)0x0;
                      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                      pAVar15->lastFindPathTime = extraout_r0_01;
                      fVar19 = 1.4013e-45;
                      __this_03->seePlayer = true;
                      goto LAB_0011fbaa;
                    }
                  }
                }
              }
              else {
LAB_0011f836:
                if (__this_03->targetPlayer != (Player *)0x0) {
                  func_0x00e97d5c(&UStack_108.m_UnityRuntimeReferenceData.cachedPtr,4);
                  iVar8 = (*(code *)*puStack_f8)(UStack_108.m_UnityRuntimeReferenceData.cachedPtr);
                  if (iVar8 == 0) {
                    __this_01.m_Normal.z = (float)pvVar14;
                    __this_01.m_Normal.y = (float)uVar21;
                    __this_01.m_FaceID = (int)pvVar22;
                    __this_01.m_Distance = (float)iVar7;
                    __this_01.m_UV.x = (float)uVar6;
                    __this_01.m_UV.y = (float)in_stack_fffffdf4;
                    __this_01.m_Collider = (UnityEngine_Collider *)in_stack_fffffdf8;
                    __this_01.m_Point.y = 0.0;
                    __this_01.m_Point.x = (float)hitInfo;
                    __this_01.m_Normal.x = (float)extraout_r3_00;
                    __this_01.m_Point.z = (float)extraout_r2_00;
                    pUVar9 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffdfc);
                    if ((pUVar9 == (UnityEngine_Collider *)0x0) ||
                       (pUVar10 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar9,(void *)0x0),
                       pUVar10 == (UnityEngine_GameObject *)0x0)) goto LAB_0011fbb2;
                    iVar7 = UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
                    puVar4 = PTR_DAT_0127cc1c;
                    iVar8 = *(int *)PTR_DAT_0127cc1c;
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar8 = *(int *)puVar4;
                    }
                    if (iVar7 == *(int *)(*(int *)(iVar8 + 0x50) + 0x24)) goto LAB_0011f8a0;
                  }
                  __this_03->seePlayer = false;
                  if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
                    pAVar15 = __this_03->aStarPathFinding;
                    UVar2 = UnityEngine.Transform::get_position
                                      (&UStack_15c,__this_03->enemyTransform);
                    if (pAVar15 != (AStarPathFinding *)0x0) {
                      bVar5 = AStarPathFinding::GetNextWayPoint
                                        (pAVar15,UVar2,UStack_15c.klass,UStack_15c.monitor,
                                         (void *)UStack_15c.m_UnityRuntimeReferenceData.instanceID);
                      if (bVar5) {
                        if (__this_03->aStarPathFinding == (AStarPathFinding *)0x0)
                        goto LAB_0011fbb2;
                        pWVar13 = __this_03->aStarPathFinding->targetWayPoint;
                        if (pWVar13 != (WayPoint *)0x0) {
                          UVar2 = WayPoint::get_Position((WayPoint *)(auStack_174 + 0xc),pWVar13);
                          ChangeTarget(__this_03,UVar2,auStack_174._12_4_,bStack_164,pvStack_160);
                        }
                      }
                      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                      uVar20 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                                              CONCAT44(extraout_s1_04,__this_03->lastReCheckPathTime
                                                      ),2,0x20);
                      fVar19 = extraout_r0_02;
                      if ((float)uVar20 <= 5.0) goto LAB_0011fbaa;
                      bVar5 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,(UnityEngine_Object *)__this_03->enemyTransform
                                         ,(UnityEngine_Object *)0x0,(void *)0x0);
                      fVar19 = (float)(uint)bVar5;
                      if (fVar19 != 1.4013e-45) goto LAB_0011fbaa;
                      if (__this_03->aStarPathFinding != (AStarPathFinding *)0x0) {
                        fVar19 = 0.0;
                        if (__this_03->aStarPathFinding->targetWayPoint == (WayPoint *)0x0)
                        goto LAB_0011fbaa;
                        if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
                          UVar2 = UnityEngine.Transform::get_position
                                            ((UnityEngine_Transform *)auStack_174,
                                             __this_03->enemyTransform);
                          uStack_17c = 0;
                          uStack_180 = 0;
                          uStack_178 = 0;
                          UnityEngine.Vector3::_ctor
                                    (UVar2,x_02,(float)extraout_d2_07,
                                     (float)((ulonglong)extraout_d2_07 >> 0x20),&uStack_180);
                          b_04.y = (undefined4)extraout_d2_08;
                          b_04.x = (float)extraout_s3_07;
                          b_04.z = (float)((ulonglong)extraout_d2_08 >> 0x20);
                          a_00.y = (float)extraout_s1_05;
                          a_00.x = (float)extraout_s0_05;
                          a_00.z = extraout_s2_04;
                          UnityEngine.Vector3::op_Addition(&pvStack_18c,a_00,b_04,(void *)0x0);
                          pAVar15 = __this_03->aStarPathFinding;
                          pWVar13 = extraout_r1;
                          if (pAVar15 != (AStarPathFinding *)0x0) {
                            pWVar13 = pAVar15->targetWayPoint;
                          }
                          if (pAVar15 != (AStarPathFinding *)0x0 && pWVar13 != (WayPoint *)0x0) {
                            WayPoint::get_Position((WayPoint *)(auStack_1a4 + 0xc),pWVar13);
                            if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
                              UVar2 = UnityEngine.Transform::get_position
                                                ((UnityEngine_Transform *)auStack_1a4,
                                                 __this_03->enemyTransform);
                              uStack_1ac = 0;
                              uStack_1b0 = 0;
                              uStack_1a8 = 0;
                              UnityEngine.Vector3::_ctor
                                        (UVar2,x_03,(float)extraout_d2_09,
                                         (float)((ulonglong)extraout_d2_09 >> 0x20),&uStack_1b0);
                              b_05.y = (undefined4)extraout_d2_10;
                              b_05.x = (float)extraout_s3_08;
                              b_05.z = (float)((ulonglong)extraout_d2_10 >> 0x20);
                              a_01.y = (float)extraout_s1_06;
                              a_01.x = (float)extraout_s0_06;
                              a_01.z = extraout_s2_05;
                              UVar2 = UnityEngine.Vector3::op_Addition
                                                (auStack_1bc,a_01,b_05,(void *)0x0);
                              b_06.y = (undefined4)b_05._4_8_;
                              b_06.x = (float)extraout_s3_09;
                              b_06.z = (float)((ulonglong)b_05._4_8_ >> 0x20);
                              UVar2 = UnityEngine.Vector3::op_Subtraction
                                                (&uStack_1c8,UVar2,b_06,(void *)0x0);
                              uStack_1dc = *(undefined4 *)
                                            ((undefined1  [16])0x0 + (undefined1  [16])0x4);
                              uStack_1d8 = *(undefined4 *)
                                            ((undefined1  [16])0x0 + (undefined1  [16])0x8);
                              uStack_1d4 = *(undefined4 *)
                                            ((undefined1  [16])0x0 + (undefined1  [16])0xc);
                              UStack_1ec.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                              uStack_1cc = 0;
                              uStack_1d0 = 0;
                              __this_02.m_Direction.z = (float)uStack_1c4;
                              __this_02.m_Direction.y = (float)uStack_1c8;
                              __this_02.m_Origin.y = (float)pvStack_18c;
                              __this_02.m_Origin.x =
                                   (float)&UStack_1ec.m_UnityRuntimeReferenceData.cachedPtr;
                              __this_02.m_Origin.z = (float)(undefined4)uStack_188;
                              __this_02.m_Direction.x = (float)uStack_188._4_4_;
                              direction_00.y = (undefined4)b_06._4_8_;
                              direction_00.x = (float)extraout_s3_10;
                              direction_00.z = (float)((ulonglong)b_06._4_8_ >> 0x20);
                              UnityEngine.Ray::_ctor(__this_02,UVar2,direction_00,pvStack_1c0);
                              puVar4 = PTR_DAT_0127cc1c;
                              auVar3._8_4_ = uStack_1d8;
                              auVar3._0_8_ = CONCAT44(uStack_1dc,
                                                      UStack_1ec.m_UnityRuntimeReferenceData.
                                                      cachedPtr);
                              auVar3._12_4_ = uStack_1d4;
                              (__this_03->ray).m_Origin.x =
                                   (float)UStack_1ec.m_UnityRuntimeReferenceData.cachedPtr;
                              (__this_03->ray).m_Origin.y = (float)uStack_1dc;
                              *(longlong *)&(__this_03->ray).m_Origin.z = auVar3._8_8_;
                              (__this_03->ray).m_Direction.y = (float)uStack_1d0;
                              (__this_03->ray).m_Direction.z = (float)uStack_1cc;
                              iVar7 = *(int *)puVar4;
                              UVar2 = (__this_03->ray).m_Origin;
                              fVar18 = (__this_03->ray).m_Direction.x;
                              fVar16 = (__this_03->ray).m_Direction.y;
                              fVar17 = (__this_03->ray).m_Direction.z;
                              fVar19 = extraout_s0_07;
                              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar7 + 0x60) == 0)) {
                                fVar19 = (float)func_0x00e97f1c();
                                iVar7 = *(int *)puVar4;
                              }
                              iVar7 = *(int *)(iVar7 + 0x50);
                              ray.m_Direction.y = fVar16;
                              ray.m_Direction.x = fVar18;
                              ray.m_Direction.z = fVar17;
                              ray.m_Origin = UVar2;
                              bVar5 = UnityEngine.Physics::Raycast
                                                ((void *)0x0,ray,hitInfo,fVar19,0x42c80000,
                                                 (void *)(1 << (*(uint *)(iVar7 + 0x30) & 0x1f) |
                                                         1 << (*(uint *)(iVar7 + 4) & 0x1f) |
                                                         1 << (*(uint *)(iVar7 + 8) & 0x1f) |
                                                         1 << (*(uint *)(iVar7 + 0x10) & 0x1f)));
                              if (!bVar5) goto LAB_0011fb9e;
                              pAVar15 = __this_03->aStarPathFinding;
                              if (pAVar15 != (AStarPathFinding *)0x0) {
                                pAVar15->lastWayPoint = (WayPoint *)0x0;
                                pAVar15->targetWayPoint = (WayPoint *)0x0;
                                UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                                pAVar15->lastFindPathTime = extraout_r0_03;
                                if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
                                  pAVar15 = __this_03->aStarPathFinding;
                                  UVar2 = UnityEngine.Transform::get_position
                                                    (&UStack_1ec,__this_03->enemyTransform);
                                  if (pAVar15 != (AStarPathFinding *)0x0) {
                                    bVar5 = AStarPathFinding::GetNextWayPoint
                                                      (pAVar15,UVar2,UStack_1ec.klass,
                                                       UStack_1ec.monitor,
                                                       (void *)UStack_1ec.
                                                               m_UnityRuntimeReferenceData.
                                                               instanceID);
                                    if (bVar5) {
                                      if (__this_03->aStarPathFinding == (AStarPathFinding *)0x0)
                                      goto LAB_0011fbb2;
                                      pWVar13 = __this_03->aStarPathFinding->targetWayPoint;
                                      if (pWVar13 != (WayPoint *)0x0) {
                                        UVar2 = WayPoint::get_Position
                                                          ((WayPoint *)auStack_1f8,pWVar13);
                                        ChangeTarget(__this_03,UVar2,auStack_1f8._0_4_,
                                                     (bool)auStack_1f8[4],pUStack_1f0);
                                      }
                                    }
LAB_0011fb9e:
                                    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                                    __this_03->lastReCheckPathTime = extraout_r0_04;
                                    fVar19 = extraout_r0_04;
LAB_0011fbaa:
                                    return SUB41(fVar19,0);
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
  uVar20 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar20 >> 0x20);
  iVar7 = (int)uVar20;
  if (iVar8 == 0) {
    if (*(char *)(iVar7 + 0x1ea) == '\0') {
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
    if (*(char *)(iVar7 + 0x1ea) == '\0') {
      iVar8 = 0x32;
      goto LAB_0011fbfe;
    }
    iVar8 = 0x96;
    iVar11 = 200;
  }
  iVar8 = UnityEngine.Random::Range((void *)0x0,iVar8,iVar11,(void *)0x0);
LAB_0011fc08:
  __this_05 = *(GameWorld **)(iVar7 + 0x4c);
  if (__this_05 != (GameWorld *)0x0) {
    unaff_d8 = 0x3f8000003f800000;
    iVar11 = -1;
    do {
      iVar12 = GameWorld::get_DifficultyLevel(__this_05,(void *)0x0);
      iVar11 = iVar11 + 1;
      if (iVar12 <= iVar11) goto LAB_0011fc32;
      unaff_d8 = FloatVectorMult(unaff_d8,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),0x3f89999a),2,
                                 0x20);
      __this_05 = *(GameWorld **)(iVar7 + 0x4c);
    } while (__this_05 != (GameWorld *)0x0);
  }
  func_0x00e899f0();
LAB_0011fc32:
  uVar20 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
  uVar20 = FloatVectorMult(uVar20,unaff_d8,2,0x20);
  uVar20 = FPToFixed(uVar20,0,0,3,0x20);
  return SUB81(uVar20,0);
}
