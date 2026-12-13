// CoopMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopMantis__OnIdle (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::OnIdle(CoopMantis *__this,void *method)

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
  undefined4 uVar6;
  int iVar7;
  Lobby *__this_00;
  GameApp *pGVar8;
  GameMode *pGVar9;
  float fVar10;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  EnemyStateRequest *pEVar11;
  NetworkManager *pNVar12;
  CoopMantis *pCVar13;
  undefined *puVar14;
  int iVar15;
  int iVar16;
  void *method_00;
  void *method_01;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *pUVar17;
  void *method_02;
  void *method_03;
  UnityEngine_Transform *extraout_r1_00;
  void *method_04;
  void *extraout_r2;
  void *method_05;
  void *extraout_r2_00;
  uint uVar18;
  void *extraout_r2_01;
  uint extraout_r2_02;
  void *extraout_r2_03;
  EnemyState *pEVar19;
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
  undefined8 uVar22;
  undefined1 auStack_6c [16];
  void *pvStack_5c;
  undefined1 auStack_54 [16];
  void *pvStack_44;
  UnityEngine_Transform UStack_3c;
  undefined4 *puStack_2c;
  
  if (cRam0141cfac == '\0') {
    uVar6 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar6;
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar6;
    uVar6 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar6;
    cRam0141cfac = '\x01';
  }
  puVar3 = PTR_DAT_0127d7ec;
  if (__this-><NeedRageForCoopDead>k__BackingField != false) {
    iVar7 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar3;
    }
    uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x38);
    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
    (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x36,__this);
    (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) goto LAB_0010da26;
  bVar4 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (!bVar4) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pGVar9 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar9 == (GameMode *)0x0))
    goto LAB_0010da26;
    bVar4 = GameMode::IsSingle(pGVar9,(void *)0x0);
    if (!bVar4) {
      return;
    }
  }
  puVar3 = PTR_DAT_0127cac4;
  if (__this-><NeedChangeToCoop>k__BackingField == false) {
    if (__this-><CanDive>k__BackingField == false) {
      func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x38,__this);
      fVar10 = (float)(*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
      if (fVar10 <= __this->mMaxDoubleSingleTime) goto LAB_0010d38c;
      __this-><CoopAttackCount>k__BackingField = __this->mMaxCoopAttackTimes;
      puVar3 = PTR_DAT_0127cac4;
      pCVar13 = __this->mCoopMantis;
      if (pCVar13 == (CoopMantis *)0x0) {
        return;
      }
      pCVar13-><CoopAttackCount>k__BackingField = pCVar13->mMaxCoopAttackTimes;
      iVar7 = *(int *)puVar3;
      pEVar19 = pCVar13->state;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar3;
      }
      puVar14 = PTR_DAT_0127d7ec;
      puVar3 = PTR_DAT_0127d6c8;
      if (pEVar19 != *(EnemyState **)(*(int *)(iVar7 + 0x50) + 4)) {
        if (__this->mCoopMantis != (CoopMantis *)0x0) {
          pEVar19 = __this->mCoopMantis->state;
          iVar7 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar14;
          }
          puVar3 = PTR_DAT_0127d6c8;
          if (pEVar19 != *(EnemyState **)(*(int *)(iVar7 + 0x50) + 4)) {
            return;
          }
          iVar7 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar3;
          }
          uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 4);
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
          (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
          __this-><NeedChangeToCoop>k__BackingField = false;
          if (__this->mCoopMantis != (CoopMantis *)0x0) {
            bVar5 = GoToTargetPoint(__this->mCoopMantis,method_00);
            if (__this->mCoopMantis != (CoopMantis *)0x0) {
              __this->mCoopMantis-><NeedChangeToCoop>k__BackingField = false;
              if (bVar5 == 0) {
                return;
              }
              goto LAB_0010d8d0;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar7 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar3;
      }
      uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 4);
      func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
      (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
      __this-><NeedChangeToCoop>k__BackingField = false;
      if (__this->mCoopMantis == (CoopMantis *)0x0) goto LAB_0010da26;
      uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
      func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd);
      (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
      if (__this->mCoopMantis == (CoopMantis *)0x0) goto LAB_0010da26;
      bVar5 = 0x47;
      __this->mCoopMantis-><NeedChangeToCoop>k__BackingField = false;
LAB_0010d8d0:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 == (GameApp *)0x0) ||
         (pGVar9 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar9 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar4 = GameMode::IsMultiPlayer(pGVar9,(void *)0x0);
      if (!bVar4) {
        return;
      }
      if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = __this-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_54,__this->enemyTransform);
      puVar14 = PTR_DAT_0127cac0;
      pEVar11 = (EnemyStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      UVar2.y = (float)extraout_s1_02;
      UVar2.x = (float)extraout_s0_02;
      UVar2.z = extraout_s2_02;
      EnemyStateRequest::_ctor(pEVar11,sVar1,0x47,UVar2,auStack_54[0],(void *)auStack_54._4_4_);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 == (GameApp *)0x0) ||
         (pNVar12 = GameApp::GetNetworkManager(pGVar8,(void *)0x0), pNVar12 == (NetworkManager *)0x0
         )) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar12,pEVar11,(void *)0x0);
      pCVar13 = __this->mCoopMantis;
      pUVar17 = extraout_r1_00;
      if (pCVar13 != (CoopMantis *)0x0) {
        pUVar17 = pCVar13->enemyTransform;
      }
      if (pCVar13 == (CoopMantis *)0x0 || pUVar17 == (UnityEngine_Transform *)0x0)
      goto LAB_0010da26;
      enemyID = pCVar13-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_6c + 0xc),pUVar17);
      if (__this->mCoopMantis == (CoopMantis *)0x0) goto LAB_0010da26;
      __this = (CoopMantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)puVar14);
      pos.y = (float)extraout_s1_03;
      pos.x = (float)extraout_s0_03;
      pos.z = extraout_s2_03;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)__this,enemyID,bVar5,pos,auStack_6c[0xc],pvStack_5c);
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar12 = GameApp::GetNetworkManager(pGVar8,(void *)0x0);
      if (pNVar12 != (NetworkManager *)0x0) goto LAB_0010d79e;
      iVar7 = func_0x00e899f0();
      uVar18 = extraout_r2_02;
      piVar20 = (int *)(uint)enemyID;
LAB_0010d9f6:
      if ((uVar18 & 0xffff) != 0) {
LAB_0010d9fe:
        if (*(int *)(iVar7 + 0x60) == 0) {
          func_0x00e97f1c();
          iVar7 = *piVar20;
        }
      }
    }
    else {
LAB_0010d38c:
      if (__this->targetPlayer == (Player *)0x0) goto LAB_0010da26;
      Player::GetUserID(__this->targetPlayer,(void *)0x0);
      Mantis::GetLandingTimeDuration((Mantis *)__this,(void *)0x0);
      Mantis::get_MaxGroundTime((Mantis *)__this,(void *)0x0);
      uVar21 = CONCAT44(extraout_r0_00,extraout_r0_00);
      if (extraout_r0_00 <= extraout_r0) goto LAB_0010d684;
      Mantis::GetGroundIdleDuration((Mantis *)__this,(void *)0x0);
      Mantis::get_MaxGroundIdleTime((Mantis *)__this,(void *)0x0);
      if (extraout_r0_01 <= extraout_r0_02) {
        return;
      }
      func_0x00e97d5c(extraout_r0_02,extraout_r0_02,&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr
                      ,0x1b,__this);
      uVar22 = (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
      fVar10 = (float)uVar22;
      uVar21 = CONCAT44(fVar10,fVar10);
      if (__this->attackRange <= fVar10) goto LAB_0010d66a;
      puVar14 = (undefined *)
                Enemy::GetNearestPlayer((Enemy *)__this,(void *)((ulonglong)uVar22 >> 0x20));
      Enemy::ChangeTargetPlayer((Enemy *)__this,(int)puVar14,method_04);
      func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x1c,__this);
      fVar10 = (float)(*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
      if (__this->groupAttackDistance <= fVar10) {
        iVar15 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar16 = Mantis::get_Probability4((Mantis *)__this,(void *)0x0);
        puVar3 = PTR_DAT_0127d7ec;
        iVar7 = *(int *)PTR_DAT_0127d7ec;
        uVar18 = *(ushort *)(iVar7 + 0xac) & 0x100;
        piVar20 = (int *)PTR_DAT_0127d7ec;
        if (iVar15 < iVar16) {
          if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar3;
          }
          uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x30);
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
          (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
          bVar5 = 0xb;
          method_05 = extraout_r2_01;
          goto LAB_0010d6ca;
        }
        goto LAB_0010d9f6;
      }
      iVar7 = *(int *)PTR_DAT_0127d7ec;
      piVar20 = (int *)PTR_DAT_0127d7ec;
      if ((*(byte *)(iVar7 + 0xad) & 1) != 0) goto LAB_0010d9fe;
    }
    uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x2c);
    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
    (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
    bVar5 = 0xc;
    method_05 = extraout_r2_03;
LAB_0010d6ca:
    Enemy::ChangeTargetPlayer((Enemy *)__this,(int)puVar14,method_05);
    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x18,__this);
    (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
    puVar3 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 != (GameApp *)0x0) &&
       (pGVar9 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar9 != (GameMode *)0x0)) {
      bVar4 = GameMode::IsMultiPlayer(pGVar9,(void *)0x0);
      if (!bVar4) {
        return;
      }
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        sVar1 = __this-><EnemyID>k__BackingField;
        UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)auStack_6c,__this->enemyTransform);
        __this = (CoopMantis *)
                 func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
        pos_02.y = (float)extraout_s1_01;
        pos_02.x = (float)extraout_s0_01;
        pos_02.z = extraout_s2_01;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)__this,sVar1,bVar5,pos_02,auStack_6c._0_4_,
                   (void *)auStack_6c._4_4_);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 != (GameApp *)0x0) &&
           (pNVar12 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
           pNVar12 != (NetworkManager *)0x0)) {
LAB_0010d79e:
          NetworkManager::SendRequest(pNVar12,__this,(void *)0x0);
          return;
        }
      }
    }
  }
  else {
    if (__this->mCoopMantis == (CoopMantis *)0x0) {
      return;
    }
    pEVar19 = __this->mCoopMantis->state;
    iVar7 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar3;
    }
    puVar14 = PTR_DAT_0127d7ec;
    puVar3 = PTR_DAT_0127d6c8;
    if (pEVar19 == *(EnemyState **)(*(int *)(iVar7 + 0x50) + 4)) {
      iVar7 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar3;
      }
      uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 4);
      func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
      (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
      __this-><NeedChangeToCoop>k__BackingField = false;
      if (__this->mCoopMantis != (CoopMantis *)0x0) {
        uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd);
        (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
        if (__this->mCoopMantis != (CoopMantis *)0x0) {
          bVar5 = 0x47;
          __this->mCoopMantis-><NeedChangeToCoop>k__BackingField = false;
          goto LAB_0010d536;
        }
      }
    }
    else if (__this->mCoopMantis != (CoopMantis *)0x0) {
      pEVar19 = __this->mCoopMantis->state;
      iVar7 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar14;
      }
      puVar14 = PTR_DAT_0127d6c8;
      puVar3 = PTR_DAT_0127d674;
      if (pEVar19 != *(EnemyState **)(*(int *)(iVar7 + 0x50) + 4)) {
        if (__this->mCoopMantis != (CoopMantis *)0x0) {
          pEVar19 = __this->mCoopMantis->state;
          iVar7 = *(int *)PTR_DAT_0127d674;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar3;
          }
          puVar3 = PTR_DAT_0127d6c8;
          if (pEVar19 != *(EnemyState **)(*(int *)(iVar7 + 0x50) + 0x14)) {
            return;
          }
          iVar7 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar3;
          }
          uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 4);
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
          (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
          __this-><NeedChangeToCoop>k__BackingField = false;
          if (__this->mCoopMantis != (CoopMantis *)0x0) {
            uVar6 = **(undefined4 **)(*(int *)puVar3 + 0x50);
            func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd);
            (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
            if (__this->mCoopMantis != (CoopMantis *)0x0) {
              __this->mCoopMantis-><NeedChangeToCoop>k__BackingField = false;
              func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x3c);
              (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
              bVar5 = 0x46;
              goto LAB_0010d536;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar7 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar14;
      }
      uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 4);
      func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
      (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
      __this-><NeedChangeToCoop>k__BackingField = false;
      if (__this->mCoopMantis == (CoopMantis *)0x0) goto LAB_0010da26;
      bVar5 = GoToTargetPoint(__this->mCoopMantis,method_01);
      if (__this->mCoopMantis == (CoopMantis *)0x0) goto LAB_0010da2a;
      __this->mCoopMantis-><NeedChangeToCoop>k__BackingField = false;
      if (bVar5 == 0) {
        return;
      }
LAB_0010d536:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 == (GameApp *)0x0) ||
         (pGVar9 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar9 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar4 = GameMode::IsMultiPlayer(pGVar9,(void *)0x0);
      if (!bVar4) {
        return;
      }
      if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = __this-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position(&UStack_3c,__this->enemyTransform);
      puVar14 = PTR_DAT_0127cac0;
      pEVar11 = (EnemyStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      pos_00.y = (float)extraout_s1;
      pos_00.x = (float)extraout_s0;
      pos_00.z = extraout_s2;
      EnemyStateRequest::_ctor(pEVar11,sVar1,0x47,pos_00,(byte)UStack_3c.klass,UStack_3c.monitor);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 == (GameApp *)0x0) ||
         (pNVar12 = GameApp::GetNetworkManager(pGVar8,(void *)0x0), pNVar12 == (NetworkManager *)0x0
         )) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar12,pEVar11,(void *)0x0);
      pCVar13 = __this->mCoopMantis;
      pUVar17 = extraout_r1;
      if (pCVar13 != (CoopMantis *)0x0) {
        pUVar17 = pCVar13->enemyTransform;
      }
      if (pCVar13 == (CoopMantis *)0x0 || pUVar17 == (UnityEngine_Transform *)0x0)
      goto LAB_0010da26;
      sVar1 = pCVar13-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_54 + 0xc),pUVar17);
      if (__this->mCoopMantis == (CoopMantis *)0x0) goto LAB_0010da26;
      __this = (CoopMantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)puVar14);
      pos_01.y = (float)extraout_s1_00;
      pos_01.x = (float)extraout_s0_00;
      pos_01.z = extraout_s2_00;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)__this,sVar1,bVar5,pos_01,auStack_54[0xc],pvStack_44);
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar12 = GameApp::GetNetworkManager(pGVar8,(void *)0x0);
      if (pNVar12 != (NetworkManager *)0x0) goto LAB_0010d79e;
      uVar21 = func_0x00e899f0();
LAB_0010d66a:
      puVar3 = PTR_DAT_0127cac4;
      if (((float)uVar21 < __this->startDiveDistance) || (__this-><CanDive>k__BackingField == false)
         ) {
        iVar7 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c((float)uVar21,(int)((ulonglong)uVar21 >> 0x20));
          iVar7 = *(int *)puVar3;
        }
        uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 8);
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
        (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
        EnemyBoss::SetCatchingTimeNow((EnemyBoss *)__this,(void *)0x0);
        puVar14 = (undefined *)Enemy::GetNearestPlayer((Enemy *)__this,method_03);
        bVar5 = 10;
        method_05 = extraout_r2_00;
      }
      else {
LAB_0010d684:
        puVar3 = PTR_DAT_0127d7ec;
        iVar7 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
          iVar7 = *(int *)puVar3;
        }
        bVar5 = 0xd;
        uVar6 = **(undefined4 **)(iVar7 + 0x50);
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
        (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
        puVar14 = (undefined *)Enemy::GetFarthestPlayer((Enemy *)__this,method_02);
        method_05 = extraout_r2;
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
