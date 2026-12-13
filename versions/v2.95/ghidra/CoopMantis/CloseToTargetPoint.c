// CoopMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool CoopMantis__CloseToTargetPoint (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108efc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CoopMantis::CloseToTargetPoint(CoopMantis *__this,void *method)

{
  ushort enemyID;
  short sVar1;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 pos_00;
  UnityEngine_Vector3 pos_01;
  UnityEngine_Vector3 pos_02;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  byte bVar5;
  uint uVar6;
  float extraout_r0;
  Mantis *__this_00;
  undefined4 uVar7;
  int iVar8;
  UnityEngine_GameObject *pUVar9;
  Lobby *__this_01;
  GameApp *pGVar10;
  GameMode *pGVar11;
  float fVar12;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  UnityEngine_GameObject *extraout_r0_03;
  EnemyStateRequest *pEVar13;
  NetworkManager *pNVar14;
  undefined *puVar15;
  UnityEngine_GameObject *extraout_r0_04;
  int iVar16;
  int iVar17;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *method_02;
  void *method_03;
  void *extraout_r1_00;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  uint extraout_r2_02;
  void *extraout_r2_03;
  void *pvVar18;
  UnityEngine_GameObject *pUVar19;
  int *piVar20;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar21;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 uVar22;
  UnityEngine_Vector3 b;
  undefined1 auStack_c0 [16];
  void *pvStack_b0;
  undefined1 auStack_a8 [16];
  void *pvStack_98;
  UnityEngine_Transform UStack_90;
  undefined4 *puStack_80;
  ulonglong uStack_40;
  undefined4 uStack_38;
  undefined1 auStack_34 [12];
  undefined8 uStack_28;
  undefined4 uStack_20;
  
  uVar6 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  if (__this->mTargetPoints != (void *)0x0) {
    uVar6 = *(uint *)((int)__this->mTargetPoints + 0xc);
    if (uVar6 <= (uint)__this->mTargetPoint) {
      func_0x00e89b48();
      uVar6 = func_0x00e89944();
    }
    method = (void *)0x0;
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_34,__this->enemyTransform);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_40,UVar2,b,(void *)0x0);
      uStack_20 = uStack_38;
      uStack_28 = uStack_40 & 0xffffffff;
      UnityEngine.Vector3::get_sqrMagnitude(UVar2,&uStack_28);
      if (extraout_r0 < 9.0) {
        __this->mCurrentPoint = __this->mTargetPoint;
      }
      return extraout_r0 < 9.0;
    }
  }
  __this_00 = (Mantis *)func_0x00e899f0(uVar6,method);
  if (cRam0141cfac == '\0') {
    uVar7 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar7;
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar7;
    uVar7 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar7;
    cRam0141cfac = '\x01';
  }
  puVar3 = PTR_DAT_0127d7ec;
  if (*(char *)((int)&__this_00[1].aStarPathFinding + 1) != '\0') {
    iVar8 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar3;
    }
    uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x38);
    func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
    (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
    func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0x36,__this_00);
    pUVar9 = (UnityEngine_GameObject *)
             (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr);
    goto LAB_0010d0aa;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (Lobby *)0x0) goto LAB_0010da26;
  bVar4 = Lobby::get_IsMasterPlayer(__this_01,(void *)0x0);
  if (!bVar4) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 == (GameApp *)0x0) ||
       (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 == (GameMode *)0x0))
    goto LAB_0010da26;
    bVar4 = GameMode::IsSingle(pGVar11,(void *)0x0);
    pUVar9 = (UnityEngine_GameObject *)(uint)bVar4;
    if (pUVar9 != (UnityEngine_GameObject *)0x1) goto LAB_0010d0aa;
  }
  puVar3 = PTR_DAT_0127cac4;
  pUVar9 = (UnityEngine_GameObject *)(uint)*(byte *)&__this_00[1].aStarPathFinding;
  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
    if (*(char *)&__this_00[1].dir.x == '\0') {
      func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0x38,__this_00);
      fVar12 = (float)(*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr);
      if (fVar12 <= (float)__this_00[1].collider) goto LAB_0010d38c;
      pUVar9 = (UnityEngine_GameObject *)__this_00[1].lastTarget.z;
      __this_00[1].dir.y = (float)pUVar9;
      puVar3 = PTR_DAT_0127cac4;
      pUVar19 = __this_00[1].enemyObject;
      if (pUVar19 == (UnityEngine_GameObject *)0x0) goto LAB_0010d0aa;
      pUVar19[0x3b].klass = pUVar19[0x3a].klass;
      iVar8 = *(int *)puVar3;
      pvVar18 = pUVar19[9].monitor;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar3;
      }
      puVar15 = PTR_DAT_0127d7ec;
      puVar3 = PTR_DAT_0127d6c8;
      if (pvVar18 != *(void **)(*(int *)(iVar8 + 0x50) + 4)) {
        if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pUVar19 = __this_00[1].enemyObject[9].monitor;
          iVar8 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar15;
          }
          puVar3 = PTR_DAT_0127d6c8;
          pUVar9 = *(UnityEngine_GameObject **)(*(int *)(iVar8 + 0x50) + 4);
          if (pUVar19 != pUVar9) goto LAB_0010d0aa;
          iVar8 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar3;
          }
          uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
          func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
          (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
          *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
          if ((CoopMantis *)__this_00[1].enemyObject != (CoopMantis *)0x0) {
            bVar5 = GoToTargetPoint((CoopMantis *)__this_00[1].enemyObject,method_00);
            pUVar9 = __this_00[1].enemyObject;
            if (pUVar9 != (UnityEngine_GameObject *)0x0) {
              *(undefined1 *)&pUVar9[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
              if (bVar5 == 0) goto LAB_0010d0aa;
              goto LAB_0010d8d0;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar8 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar3;
      }
      uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
      func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
      (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
      *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
      func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0xd);
      (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      bVar5 = 0x47;
      *(undefined1 *)&__this_00[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
LAB_0010d8d0:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 == (GameApp *)0x0) ||
         (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar4 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
      pUVar9 = (UnityEngine_GameObject *)(uint)bVar4;
      if (pUVar9 != (UnityEngine_GameObject *)0x1) goto LAB_0010d0aa;
      if (__this_00->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = __this_00-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_a8,__this_00->enemyTransform);
      puVar15 = PTR_DAT_0127cac0;
      pEVar13 = (EnemyStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      UVar2.y = (float)extraout_s1_02;
      UVar2.x = (float)extraout_s0_02;
      UVar2.z = extraout_s2_02;
      EnemyStateRequest::_ctor(pEVar13,sVar1,0x47,UVar2,auStack_a8[0],(void *)auStack_a8._4_4_);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 == (GameApp *)0x0) ||
         (pNVar14 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
         pNVar14 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar14,pEVar13,(void *)0x0);
      pUVar9 = __this_00[1].enemyObject;
      pvVar18 = extraout_r1_00;
      if (pUVar9 != (UnityEngine_GameObject *)0x0) {
        pvVar18 = (pUVar9->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar9 == (UnityEngine_GameObject *)0x0 || pvVar18 == (void *)0x0) goto LAB_0010da26;
      enemyID = (ushort)pUVar9[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_c0 + 0xc),pvVar18);
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      __this_00 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)puVar15);
      pos.y = (float)extraout_s1_03;
      pos.x = (float)extraout_s0_03;
      pos.z = extraout_s2_03;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)__this_00,enemyID,bVar5,pos,auStack_c0[0xc],pvStack_b0);
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar10 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar14 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
      if (pNVar14 != (NetworkManager *)0x0) goto LAB_0010d79e;
      iVar8 = func_0x00e899f0();
      uVar6 = extraout_r2_02;
      piVar20 = (int *)(uint)enemyID;
LAB_0010d9f6:
      if ((uVar6 & 0xffff) != 0) {
LAB_0010d9fe:
        if (*(int *)(iVar8 + 0x60) == 0) {
          func_0x00e97f1c();
          iVar8 = *piVar20;
        }
      }
LAB_0010da08:
      uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x2c);
      func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
      (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
      bVar5 = 0xc;
      pvVar18 = extraout_r2_03;
      goto LAB_0010d6ca;
    }
LAB_0010d38c:
    if (__this_00->targetPlayer == (Player *)0x0) goto LAB_0010da26;
    Player::GetUserID(__this_00->targetPlayer,(void *)0x0);
    Mantis::GetLandingTimeDuration(__this_00,(void *)0x0);
    Mantis::get_MaxGroundTime(__this_00,(void *)0x0);
    uVar21 = CONCAT44(extraout_r0_01,extraout_r0_01);
    if (extraout_r0_01 <= extraout_r0_00) {
LAB_0010d684:
      puVar3 = PTR_DAT_0127d7ec;
      iVar8 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
        iVar8 = *(int *)puVar3;
      }
      bVar5 = 0xd;
      uVar7 = **(undefined4 **)(iVar8 + 0x50);
      func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
      (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
      puVar15 = (undefined *)Enemy::GetFarthestPlayer((Enemy *)__this_00,method_02);
      pvVar18 = extraout_r2;
    }
    else {
      Mantis::GetGroundIdleDuration(__this_00,(void *)0x0);
      Mantis::get_MaxGroundIdleTime(__this_00,(void *)0x0);
      pUVar9 = extraout_r0_03;
      if (extraout_r0_02 <= (float)extraout_r0_03) goto LAB_0010d0aa;
      func_0x00e97d5c(extraout_r0_03,extraout_r0_03,&UStack_90.m_UnityRuntimeReferenceData.cachedPtr
                      ,0x1b,__this_00);
      uVar22 = (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr);
      fVar12 = (float)uVar22;
      uVar21 = CONCAT44(fVar12,fVar12);
      if (__this_00->attackRange <= fVar12) {
LAB_0010d66a:
        puVar3 = PTR_DAT_0127cac4;
        if ((__this_00->startDiveDistance <= (float)uVar21) &&
           (*(char *)&__this_00[1].dir.x != '\0')) goto LAB_0010d684;
        iVar8 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c((float)uVar21,(int)((ulonglong)uVar21 >> 0x20));
          iVar8 = *(int *)puVar3;
        }
        uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 8);
        func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
        (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
        EnemyBoss::SetCatchingTimeNow((EnemyBoss *)__this_00,(void *)0x0);
        puVar15 = (undefined *)Enemy::GetNearestPlayer((Enemy *)__this_00,method_03);
        bVar5 = 10;
        pvVar18 = extraout_r2_00;
      }
      else {
        puVar15 = (undefined *)
                  Enemy::GetNearestPlayer((Enemy *)__this_00,(void *)((ulonglong)uVar22 >> 0x20));
        Enemy::ChangeTargetPlayer((Enemy *)__this_00,(int)puVar15,method_04);
        func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0x1c,__this_00);
        fVar12 = (float)(*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr);
        if (fVar12 < __this_00->groupAttackDistance) {
          iVar8 = *(int *)PTR_DAT_0127d7ec;
          piVar20 = (int *)PTR_DAT_0127d7ec;
          if ((*(byte *)(iVar8 + 0xad) & 1) != 0) goto LAB_0010d9fe;
          goto LAB_0010da08;
        }
        iVar16 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar17 = Mantis::get_Probability4(__this_00,(void *)0x0);
        puVar3 = PTR_DAT_0127d7ec;
        iVar8 = *(int *)PTR_DAT_0127d7ec;
        uVar6 = *(ushort *)(iVar8 + 0xac) & 0x100;
        piVar20 = (int *)PTR_DAT_0127d7ec;
        if (iVar17 <= iVar16) goto LAB_0010d9f6;
        if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar3;
        }
        uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x30);
        func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
        (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
        bVar5 = 0xb;
        pvVar18 = extraout_r2_01;
      }
    }
LAB_0010d6ca:
    Enemy::ChangeTargetPlayer((Enemy *)__this_00,(int)puVar15,pvVar18);
    func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0x18,__this_00);
    (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr);
    puVar3 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 != (GameApp *)0x0) &&
       (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 != (GameMode *)0x0)) {
      bVar4 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
      pUVar9 = (UnityEngine_GameObject *)(uint)bVar4;
      if (pUVar9 != (UnityEngine_GameObject *)0x1) goto LAB_0010d0aa;
      if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
        sVar1 = __this_00-><EnemyID>k__BackingField;
        UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)auStack_c0,__this_00->enemyTransform);
        __this_00 = (Mantis *)
                    func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
        pos_02.y = (float)extraout_s1_01;
        pos_02.x = (float)extraout_s0_01;
        pos_02.z = extraout_s2_01;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)__this_00,sVar1,bVar5,pos_02,auStack_c0._0_4_,
                   (void *)auStack_c0._4_4_);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar10 != (GameApp *)0x0) &&
           (pNVar14 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
           pNVar14 != (NetworkManager *)0x0)) goto LAB_0010d79e;
      }
    }
  }
  else {
    if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010d0aa;
    pvVar18 = __this_00[1].enemyObject[9].monitor;
    iVar8 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar3;
    }
    puVar15 = PTR_DAT_0127d7ec;
    puVar3 = PTR_DAT_0127d6c8;
    if (pvVar18 == *(void **)(*(int *)(iVar8 + 0x50) + 4)) {
      iVar8 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar3;
      }
      uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
      func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
      (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
      *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
      func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0xd);
      (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      bVar5 = 0x47;
      *(undefined1 *)&__this_00[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
LAB_0010d536:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 == (GameApp *)0x0) ||
         (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar4 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
      pUVar9 = (UnityEngine_GameObject *)(uint)bVar4;
      if (pUVar9 != (UnityEngine_GameObject *)0x1) goto LAB_0010d0aa;
      if (__this_00->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = __this_00-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position(&UStack_90,__this_00->enemyTransform);
      puVar15 = PTR_DAT_0127cac0;
      pEVar13 = (EnemyStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      pos_00.y = (float)extraout_s1;
      pos_00.x = (float)extraout_s0;
      pos_00.z = extraout_s2;
      EnemyStateRequest::_ctor(pEVar13,sVar1,0x47,pos_00,(byte)UStack_90.klass,UStack_90.monitor);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 == (GameApp *)0x0) ||
         (pNVar14 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
         pNVar14 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar14,pEVar13,(void *)0x0);
      pUVar9 = __this_00[1].enemyObject;
      pvVar18 = extraout_r1;
      if (pUVar9 != (UnityEngine_GameObject *)0x0) {
        pvVar18 = (pUVar9->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar9 == (UnityEngine_GameObject *)0x0 || pvVar18 == (void *)0x0) goto LAB_0010da26;
      iVar8 = pUVar9[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_a8 + 0xc),pvVar18);
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      __this_00 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)puVar15);
      pos_01.y = (float)extraout_s1_00;
      pos_01.x = (float)extraout_s0_00;
      pos_01.z = extraout_s2_00;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)__this_00,(short)iVar8,bVar5,pos_01,auStack_a8[0xc],pvStack_98
                );
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar10 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar14 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
      if (pNVar14 == (NetworkManager *)0x0) {
        uVar21 = func_0x00e899f0();
        goto LAB_0010d66a;
      }
LAB_0010d79e:
      NetworkManager::SendRequest(pNVar14,__this_00,(void *)0x0);
      pUVar9 = extraout_r0_04;
LAB_0010d0aa:
      return SUB41(pUVar9,0);
    }
    if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
      pvVar18 = __this_00[1].enemyObject[9].monitor;
      iVar8 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar15;
      }
      puVar15 = PTR_DAT_0127d6c8;
      puVar3 = PTR_DAT_0127d674;
      if (pvVar18 == *(void **)(*(int *)(iVar8 + 0x50) + 4)) {
        iVar8 = *(int *)PTR_DAT_0127d6c8;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar15;
        }
        uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
        func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
        (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
        *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
        if ((CoopMantis *)__this_00[1].enemyObject != (CoopMantis *)0x0) {
          bVar5 = GoToTargetPoint((CoopMantis *)__this_00[1].enemyObject,method_01);
          pUVar9 = __this_00[1].enemyObject;
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_0010da2a;
          *(undefined1 *)&pUVar9[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
          if (bVar5 == 0) goto LAB_0010d0aa;
          goto LAB_0010d536;
        }
      }
      else if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
        pUVar19 = __this_00[1].enemyObject[9].monitor;
        iVar8 = *(int *)PTR_DAT_0127d674;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar3;
        }
        puVar3 = PTR_DAT_0127d6c8;
        pUVar9 = *(UnityEngine_GameObject **)(*(int *)(iVar8 + 0x50) + 0x14);
        if (pUVar19 != pUVar9) goto LAB_0010d0aa;
        iVar8 = *(int *)PTR_DAT_0127d6c8;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar3;
        }
        uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
        func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
        (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
        *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
        if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          uVar7 = **(undefined4 **)(*(int *)puVar3 + 0x50);
          func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0xd);
          (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
          if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
            *(undefined1 *)&__this_00[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID =
                 0;
            func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0x3c);
            (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr);
            bVar5 = 0x46;
            goto LAB_0010d536;
          }
        }
      }
    }
  }
LAB_0010da26:
  func_0x00e899f0();
LAB_0010da2a:
  iVar8 = func_0x00e899f0();
  return SUB41(*(undefined4 *)(iVar8 + 0xc),0);
}
