// CoopMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopMantis__CoopFly (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108df4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::CoopFly(CoopMantis *__this,void *method)

{
  undefined1 *puVar1;
  ushort enemyID;
  short sVar2;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 pos_00;
  UnityEngine_Vector3 pos_01;
  UnityEngine_Vector3 pos_02;
  UnityEngine_Vector3 pos_03;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Vector3 UVar4;
  undefined *puVar5;
  bool bVar6;
  byte bVar7;
  undefined4 uVar8;
  UnityEngine_Collider *pUVar9;
  int iVar10;
  float extraout_r0;
  Mantis *__this_00;
  Lobby *__this_01;
  GameApp *pGVar11;
  GameMode *pGVar12;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  EnemyStateRequest *pEVar13;
  NetworkManager *pNVar14;
  UnityEngine_GameObject *pUVar15;
  undefined *puVar16;
  int iVar17;
  int iVar18;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *method_02;
  void *method_03;
  void *extraout_r1_00;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  uint uVar19;
  void *extraout_r2_01;
  uint extraout_r2_02;
  void *extraout_r2_03;
  UnityEngine_Object *x;
  void *pvVar20;
  int *piVar21;
  undefined4 unaff_r10;
  float fVar22;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar23;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float d;
  float d_00;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  undefined8 uVar24;
  undefined1 auStack_110 [16];
  void *pvStack_100;
  undefined1 auStack_f8 [16];
  void *pvStack_e8;
  UnityEngine_Transform UStack_e0;
  undefined4 *puStack_d0;
  ulonglong uStack_90;
  undefined4 uStack_88;
  undefined1 auStack_84 [12];
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_68;
  CoopMantis *pCStack_64;
  UnityEngine_Object *pUStack_60;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  int iStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  void *apvStack_44 [3];
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  
  puVar1 = auStack_2c + 0x24;
  x = (UnityEngine_Object *)0x141cfa8;
  if (cRam0141cfa8 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar8;
    uVar8 = func_0x00e8f1d0(0x1e1);
    *(undefined4 *)PTR_DAT_0127da20 = uVar8;
    cRam0141cfa8 = '\x01';
  }
  if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
    pUVar9 = UnityEngine.GameObject::get_collider(__this->enemyObject,(void *)0x0);
    x = (UnityEngine_Object *)0x0;
    if ((pUVar9 != (UnityEngine_Collider *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127ca48)) {
      x = (UnityEngine_Object *)pUVar9;
    }
    bVar6 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar6) {
LAB_0010ceda:
      EnemyBoss::PlaySoundSingle
                ((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127da20,(void *)0x0);
      return;
    }
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      unaff_r10 = 0;
      UVar3 = UnityEngine.Transform::get_forward
                        ((UnityEngine_Transform *)auStack_2c,__this->enemyTransform);
      fStack_4c = __this->flySpeed;
      uStack_48 = 0;
      iStack_50 = uStack_24;
      UVar4.y = UVar3.y;
      UVar4.x = fStack_4c;
      UVar4.z = UVar3.z;
      UnityEngine.Vector3::op_Multiply(auStack_38,UVar4,d,(void *)0x0);
      fVar22 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      iStack_50 = uStack_30;
      uStack_48 = 0;
      UVar3.y = (float)extraout_s1;
      UVar3.x = fVar22;
      UVar3.z = extraout_s2;
      UVar4 = UnityEngine.Vector3::op_Multiply(apvStack_44,UVar3,d_00,(void *)0x0);
      if (x != (UnityEngine_Object *)0x0) {
        iStack_50 = 0;
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)x,UVar4,apvStack_44[0]);
        goto LAB_0010ceda;
      }
    }
  }
  iVar10 = func_0x00e899f0();
  uStack_54 = 0x10cefd;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_68 = unaff_r10;
  pCStack_64 = __this;
  pUStack_60 = x;
  puStack_58 = puVar1;
  if (*(int *)(iVar10 + 0x37c) != 0) {
    if (*(uint *)(*(int *)(iVar10 + 0x37c) + 0xc) <= *(uint *)(iVar10 + 0x35c)) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(void **)(iVar10 + 0xc) != (void *)0x0) {
      UVar4 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_84,*(void **)(iVar10 + 0xc));
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar4 = UnityEngine.Vector3::op_Subtraction(&uStack_90,UVar4,b,(void *)0x0);
      uStack_70 = uStack_88;
      uStack_78 = uStack_90 & 0xffffffff;
      UnityEngine.Vector3::get_sqrMagnitude(UVar4,&uStack_78);
      if (extraout_r0 < 9.0) {
        *(undefined4 *)(iVar10 + 0x358) = *(undefined4 *)(iVar10 + 0x35c);
      }
      return;
    }
  }
  __this_00 = (Mantis *)func_0x00e899f0();
  if (cRam0141cfac == '\0') {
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
    cRam0141cfac = '\x01';
  }
  puVar5 = PTR_DAT_0127d7ec;
  if (*(char *)((int)&__this_00[1].aStarPathFinding + 1) != '\0') {
    iVar10 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar5;
    }
    uVar8 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x38);
    func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
    (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,uVar8);
    func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0x36,__this_00);
    (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (Lobby *)0x0) goto LAB_0010da26;
  bVar6 = Lobby::get_IsMasterPlayer(__this_01,(void *)0x0);
  if (!bVar6) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
    goto LAB_0010da26;
    bVar6 = GameMode::IsSingle(pGVar12,(void *)0x0);
    if (!bVar6) {
      return;
    }
  }
  puVar5 = PTR_DAT_0127cac4;
  if (*(char *)&__this_00[1].aStarPathFinding == '\0') {
    if (*(char *)&__this_00[1].dir.x == '\0') {
      func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0x38,__this_00);
      fVar22 = (float)(*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr);
      if (fVar22 <= (float)__this_00[1].collider) goto LAB_0010d38c;
      __this_00[1].dir.y = __this_00[1].lastTarget.z;
      puVar5 = PTR_DAT_0127cac4;
      pUVar15 = __this_00[1].enemyObject;
      if (pUVar15 == (UnityEngine_GameObject *)0x0) {
        return;
      }
      pUVar15[0x3b].klass = pUVar15[0x3a].klass;
      iVar10 = *(int *)puVar5;
      pvVar20 = pUVar15[9].monitor;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar5;
      }
      puVar16 = PTR_DAT_0127d7ec;
      puVar5 = PTR_DAT_0127d6c8;
      if (pvVar20 != *(void **)(*(int *)(iVar10 + 0x50) + 4)) {
        if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pvVar20 = __this_00[1].enemyObject[9].monitor;
          iVar10 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar16;
          }
          puVar5 = PTR_DAT_0127d6c8;
          if (pvVar20 != *(void **)(*(int *)(iVar10 + 0x50) + 4)) {
            return;
          }
          iVar10 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar5;
          }
          uVar8 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 4);
          func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
          (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,uVar8);
          *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
          if ((CoopMantis *)__this_00[1].enemyObject != (CoopMantis *)0x0) {
            bVar7 = GoToTargetPoint((CoopMantis *)__this_00[1].enemyObject,method_00);
            if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
              *(undefined1 *)&__this_00[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID
                   = 0;
              if (bVar7 == 0) {
                return;
              }
              goto LAB_0010d8d0;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar10 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar5;
      }
      uVar8 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 4);
      func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
      (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,uVar8);
      *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 4);
      func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0xd);
      (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,uVar8);
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      bVar7 = 0x47;
      *(undefined1 *)&__this_00[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
LAB_0010d8d0:
      puVar5 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar6 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
      if (!bVar6) {
        return;
      }
      if (__this_00->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar2 = __this_00-><EnemyID>k__BackingField;
      UVar4 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_f8,__this_00->enemyTransform);
      puVar16 = PTR_DAT_0127cac0;
      pEVar13 = (EnemyStateRequest *)
                func_0x00e919f4(UVar4.x,UVar4.y,UVar4.z,*(undefined4 *)PTR_DAT_0127cac0);
      pos.y = (float)extraout_s1_03;
      pos.x = (float)extraout_s0_02;
      pos.z = extraout_s2_03;
      EnemyStateRequest::_ctor(pEVar13,sVar2,0x47,pos,auStack_f8[0],(void *)auStack_f8._4_4_);
      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
         pNVar14 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar14,pEVar13,(void *)0x0);
      pUVar15 = __this_00[1].enemyObject;
      pvVar20 = extraout_r1_00;
      if (pUVar15 != (UnityEngine_GameObject *)0x0) {
        pvVar20 = (pUVar15->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar15 == (UnityEngine_GameObject *)0x0 || pvVar20 == (void *)0x0) goto LAB_0010da26;
      enemyID = (ushort)pUVar15[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UVar4 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_110 + 0xc),pvVar20);
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      __this_00 = (Mantis *)func_0x00e919f4(UVar4.x,UVar4.y,UVar4.z,*(undefined4 *)puVar16);
      pos_00.y = (float)extraout_s1_04;
      pos_00.x = (float)extraout_s0_03;
      pos_00.z = extraout_s2_04;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)__this_00,enemyID,bVar7,pos_00,auStack_110[0xc],pvStack_100);
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar11 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0);
      if (pNVar14 != (NetworkManager *)0x0) goto LAB_0010d79e;
      iVar10 = func_0x00e899f0();
      uVar19 = extraout_r2_02;
      piVar21 = (int *)(uint)enemyID;
LAB_0010d9f6:
      if ((uVar19 & 0xffff) != 0) {
LAB_0010d9fe:
        if (*(int *)(iVar10 + 0x60) == 0) {
          func_0x00e97f1c();
          iVar10 = *piVar21;
        }
      }
    }
    else {
LAB_0010d38c:
      if (__this_00->targetPlayer == (Player *)0x0) goto LAB_0010da26;
      Player::GetUserID(__this_00->targetPlayer,(void *)0x0);
      Mantis::GetLandingTimeDuration(__this_00,(void *)0x0);
      Mantis::get_MaxGroundTime(__this_00,(void *)0x0);
      uVar23 = CONCAT44(extraout_r0_01,extraout_r0_01);
      if (extraout_r0_01 <= extraout_r0_00) goto LAB_0010d684;
      Mantis::GetGroundIdleDuration(__this_00,(void *)0x0);
      Mantis::get_MaxGroundIdleTime(__this_00,(void *)0x0);
      if (extraout_r0_02 <= extraout_r0_03) {
        return;
      }
      func_0x00e97d5c(extraout_r0_03,extraout_r0_03,&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr
                      ,0x1b,__this_00);
      uVar24 = (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr);
      fVar22 = (float)uVar24;
      uVar23 = CONCAT44(fVar22,fVar22);
      if (__this_00->attackRange <= fVar22) goto LAB_0010d66a;
      puVar16 = (undefined *)
                Enemy::GetNearestPlayer((Enemy *)__this_00,(void *)((ulonglong)uVar24 >> 0x20));
      Enemy::ChangeTargetPlayer((Enemy *)__this_00,(int)puVar16,method_04);
      func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0x1c,__this_00);
      fVar22 = (float)(*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr);
      if (__this_00->groupAttackDistance <= fVar22) {
        iVar17 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar18 = Mantis::get_Probability4(__this_00,(void *)0x0);
        puVar5 = PTR_DAT_0127d7ec;
        iVar10 = *(int *)PTR_DAT_0127d7ec;
        uVar19 = *(ushort *)(iVar10 + 0xac) & 0x100;
        piVar21 = (int *)PTR_DAT_0127d7ec;
        if (iVar17 < iVar18) {
          if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar5;
          }
          uVar8 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x30);
          func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
          (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,uVar8);
          bVar7 = 0xb;
          pvVar20 = extraout_r2_01;
          goto LAB_0010d6ca;
        }
        goto LAB_0010d9f6;
      }
      iVar10 = *(int *)PTR_DAT_0127d7ec;
      piVar21 = (int *)PTR_DAT_0127d7ec;
      if ((*(byte *)(iVar10 + 0xad) & 1) != 0) goto LAB_0010d9fe;
    }
    uVar8 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x2c);
    func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
    (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,uVar8);
    bVar7 = 0xc;
    pvVar20 = extraout_r2_03;
LAB_0010d6ca:
    Enemy::ChangeTargetPlayer((Enemy *)__this_00,(int)puVar16,pvVar20);
    func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0x18,__this_00);
    (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr);
    puVar5 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 != (GameApp *)0x0) &&
       (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
      bVar6 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
      if (!bVar6) {
        return;
      }
      if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
        sVar2 = __this_00-><EnemyID>k__BackingField;
        UVar4 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)auStack_110,__this_00->enemyTransform);
        __this_00 = (Mantis *)
                    func_0x00e919f4(UVar4.x,UVar4.y,UVar4.z,*(undefined4 *)PTR_DAT_0127cac0);
        pos_03.y = (float)extraout_s1_02;
        pos_03.x = (float)extraout_s0_01;
        pos_03.z = extraout_s2_02;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)__this_00,sVar2,bVar7,pos_03,auStack_110._0_4_,
                   (void *)auStack_110._4_4_);
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
           pNVar14 != (NetworkManager *)0x0)) {
LAB_0010d79e:
          NetworkManager::SendRequest(pNVar14,__this_00,(void *)0x0);
          return;
        }
      }
    }
  }
  else {
    if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) {
      return;
    }
    pvVar20 = __this_00[1].enemyObject[9].monitor;
    iVar10 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar5;
    }
    puVar16 = PTR_DAT_0127d7ec;
    puVar5 = PTR_DAT_0127d6c8;
    if (pvVar20 == *(void **)(*(int *)(iVar10 + 0x50) + 4)) {
      iVar10 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar5;
      }
      uVar8 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 4);
      func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
      (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,uVar8);
      *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
      if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
        uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 4);
        func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0xd);
        (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,uVar8);
        if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          bVar7 = 0x47;
          *(undefined1 *)&__this_00[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
          goto LAB_0010d536;
        }
      }
    }
    else if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
      pvVar20 = __this_00[1].enemyObject[9].monitor;
      iVar10 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar16;
      }
      puVar16 = PTR_DAT_0127d6c8;
      puVar5 = PTR_DAT_0127d674;
      if (pvVar20 != *(void **)(*(int *)(iVar10 + 0x50) + 4)) {
        if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pvVar20 = __this_00[1].enemyObject[9].monitor;
          iVar10 = *(int *)PTR_DAT_0127d674;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar5;
          }
          puVar5 = PTR_DAT_0127d6c8;
          if (pvVar20 != *(void **)(*(int *)(iVar10 + 0x50) + 0x14)) {
            return;
          }
          iVar10 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar5;
          }
          uVar8 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 4);
          func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
          (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,uVar8);
          *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
          if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
            uVar8 = **(undefined4 **)(*(int *)puVar5 + 0x50);
            func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0xd);
            (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,uVar8);
            if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
              *(undefined1 *)&__this_00[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID
                   = 0;
              func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0x3c);
              (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr);
              bVar7 = 0x46;
              goto LAB_0010d536;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar10 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar16;
      }
      uVar8 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 4);
      func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
      (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,uVar8);
      *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
      if ((CoopMantis *)__this_00[1].enemyObject == (CoopMantis *)0x0) goto LAB_0010da26;
      bVar7 = GoToTargetPoint((CoopMantis *)__this_00[1].enemyObject,method_01);
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da2a;
      *(undefined1 *)&__this_00[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
      if (bVar7 == 0) {
        return;
      }
LAB_0010d536:
      puVar5 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar6 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
      if (!bVar6) {
        return;
      }
      if (__this_00->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar2 = __this_00-><EnemyID>k__BackingField;
      UVar4 = UnityEngine.Transform::get_position(&UStack_e0,__this_00->enemyTransform);
      puVar16 = PTR_DAT_0127cac0;
      pEVar13 = (EnemyStateRequest *)
                func_0x00e919f4(UVar4.x,UVar4.y,UVar4.z,*(undefined4 *)PTR_DAT_0127cac0);
      pos_01.y = (float)extraout_s1_00;
      pos_01.x = (float)extraout_s0;
      pos_01.z = extraout_s2_00;
      EnemyStateRequest::_ctor(pEVar13,sVar2,0x47,pos_01,(byte)UStack_e0.klass,UStack_e0.monitor);
      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
         pNVar14 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar14,pEVar13,(void *)0x0);
      pUVar15 = __this_00[1].enemyObject;
      pvVar20 = extraout_r1;
      if (pUVar15 != (UnityEngine_GameObject *)0x0) {
        pvVar20 = (pUVar15->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar15 == (UnityEngine_GameObject *)0x0 || pvVar20 == (void *)0x0) goto LAB_0010da26;
      iVar10 = pUVar15[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UVar4 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_f8 + 0xc),pvVar20);
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      __this_00 = (Mantis *)func_0x00e919f4(UVar4.x,UVar4.y,UVar4.z,*(undefined4 *)puVar16);
      pos_02.y = (float)extraout_s1_01;
      pos_02.x = (float)extraout_s0_00;
      pos_02.z = extraout_s2_01;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)__this_00,(short)iVar10,bVar7,pos_02,auStack_f8[0xc],
                 pvStack_e8);
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar11 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0);
      if (pNVar14 != (NetworkManager *)0x0) goto LAB_0010d79e;
      uVar23 = func_0x00e899f0();
LAB_0010d66a:
      puVar5 = PTR_DAT_0127cac4;
      if (((float)uVar23 < __this_00->startDiveDistance) || (*(char *)&__this_00[1].dir.x == '\0'))
      {
        iVar10 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c((float)uVar23,(int)((ulonglong)uVar23 >> 0x20));
          iVar10 = *(int *)puVar5;
        }
        uVar8 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 8);
        func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
        (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,uVar8);
        EnemyBoss::SetCatchingTimeNow((EnemyBoss *)__this_00,(void *)0x0);
        puVar16 = (undefined *)Enemy::GetNearestPlayer((Enemy *)__this_00,method_03);
        bVar7 = 10;
        pvVar20 = extraout_r2_00;
      }
      else {
LAB_0010d684:
        puVar5 = PTR_DAT_0127d7ec;
        iVar10 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
          iVar10 = *(int *)puVar5;
        }
        bVar7 = 0xd;
        uVar8 = **(undefined4 **)(iVar10 + 0x50);
        func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
        (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,uVar8);
        puVar16 = (undefined *)Enemy::GetFarthestPlayer((Enemy *)__this_00,method_02);
        pvVar20 = extraout_r2;
      }
      goto LAB_0010d6ca;
    }
  }
LAB_0010da26:
  func_0x00e899f0();
LAB_0010da2a:
  func_0x00e899f0();
  return;
}
