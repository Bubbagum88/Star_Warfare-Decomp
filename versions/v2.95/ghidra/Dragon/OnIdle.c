// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Dragon__OnIdle (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10fd40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::OnIdle(Dragon *__this,void *method)

{
  short enemyID;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  undefined4 uVar3;
  Lobby *__this_00;
  GameApp *pGVar4;
  GameMode *pGVar5;
  undefined4 extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  float fVar6;
  int iVar7;
  int iVar8;
  float extraout_r0_03;
  NetworkManager *__this_01;
  int iVar9;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  void *method_14;
  void *method_15;
  void *method_16;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_17;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_18;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  undefined *puVar10;
  undefined *unaff_r6;
  undefined4 uVar11;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  undefined8 unaff_d8;
  undefined8 uVar12;
  undefined8 uVar13;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  ulonglong uStackY_e0;
  undefined4 uStackY_d8;
  undefined1 auStackY_d4 [12];
  undefined8 uStackY_c8;
  undefined4 uStackY_c0;
  int iStackY_bc;
  undefined4 uStackY_b8;
  undefined4 uStackY_b4;
  int iStackY_b0;
  undefined *puStackY_ac;
  int **ppiStackY_a8;
  undefined4 uStackY_a4;
  undefined4 uStackY_a0;
  void *pvStackY_9c;
  void *pvStackY_98;
  int iStackY_94;
  undefined4 uStackY_90;
  ulonglong uStackY_8c;
  undefined4 uStackY_84;
  undefined1 auStackY_80 [12];
  undefined8 uStackY_74;
  undefined4 uStackY_6c;
  int iStackY_68;
  undefined4 uStackY_64;
  Dragon *pDStackY_60;
  undefined *puStackY_5c;
  undefined *puStackY_58;
  int *piStackY_54;
  undefined4 uStackY_50;
  UnityEngine_Transform UStack_3c;
  undefined4 *puStack_2c;
  
  uVar11 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  puVar10 = (undefined *)0x141d044;
  if (cRam0141d044 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar3;
    cRam0141d044 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) goto LAB_001142d6;
  bVar2 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (!bVar2) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar4 == (GameApp *)0x0) ||
       (pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0), pGVar5 == (GameMode *)0x0))
    goto LAB_001142d6;
    bVar2 = GameMode::IsSingle(pGVar5,(void *)0x0);
    if (!bVar2) {
      return;
    }
  }
  if (__this->targetPlayer == (Player *)0x0) goto LAB_001142d6;
  Player::GetUserID(__this->targetPlayer,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar12 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                          CONCAT44(extraout_s1,__this->lastLandingTime),2,0x20);
  get_MaxGroundTime(__this,method_00);
  puVar10 = PTR_DAT_0127d6f4;
  if (extraout_r0_00 <= (float)uVar12) {
    iVar7 = *(int *)PTR_DAT_0127d6f4;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
      iVar7 = *(int *)puVar10;
    }
    uVar11 = **(undefined4 **)(iVar7 + 0x50);
    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
    (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar11);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->lastFlyTime = extraout_r0_03;
    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x33,__this);
    (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0);
    unaff_r8 = Enemy::GetFarthestPlayer((Enemy *)__this,method_05);
    unaff_r10 = 0x2d;
    method_17 = extraout_r2_00;
  }
  else {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar12 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                            CONCAT44(extraout_s1_00,__this->lastGroundIdleTime),2,0x20);
    get_MaxGroundIdleTime(__this,method_01);
    if ((float)uVar12 <= extraout_r0_02) {
      return;
    }
    func_0x00e97d5c(extraout_r0_02,extraout_r0_02,&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,
                    0x1b,__this);
    uVar13 = (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
    puVar10 = PTR_DAT_0127d6f4;
    fVar6 = (float)uVar13;
    if (__this->attackRange <= fVar6) {
      if (__this->startRushDistance <= fVar6) {
        iVar7 = *(int *)PTR_DAT_0127d6f4;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c(fVar6,fVar6);
          iVar7 = *(int *)puVar10;
        }
        uVar11 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 4);
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
        (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar11);
        unaff_r8 = Enemy::GetFarthestPlayer((Enemy *)__this,method_09);
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x33,__this);
        (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0);
        unaff_r10 = 0x32;
        method_17 = extraout_r2_03;
      }
      else {
        iVar7 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar8 = get_Probability2(__this,method_06);
        puVar10 = PTR_DAT_0127cac4;
        if (iVar7 < iVar8) {
          iVar7 = *(int *)PTR_DAT_0127cac4;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar10;
          }
          uVar11 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 8);
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
          (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar11);
          EnemyBoss::SetCatchingTimeNow((EnemyBoss *)__this,(void *)0x0);
          unaff_r8 = Enemy::GetNearestPlayer((Enemy *)__this,method_08);
          unaff_r10 = 0x2e;
          method_17 = extraout_r2_01;
        }
        else {
          iVar8 = get_Probability3(__this,method_07);
          if (iVar7 < iVar8) {
            bVar2 = IsEasyToCollideWall(__this,method_10);
            puVar10 = PTR_DAT_0127d6f4;
            if (bVar2) {
              return;
            }
            iVar7 = *(int *)PTR_DAT_0127d6f4;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar10;
            }
            uVar11 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x1c);
            func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
            (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar11);
            unaff_r8 = Enemy::GetRandomPlayer((Enemy *)__this,method_11);
            Enemy::ChangeTargetPlayer((Enemy *)__this,unaff_r8,method_18);
            StartPu(__this,method_12);
            unaff_r10 = 0x35;
            method_17 = extraout_r2_04;
          }
          else {
            iVar8 = get_Probability4(__this,method_10);
            unaff_r6 = PTR_DAT_0127d6f4;
            iVar9 = *(int *)PTR_DAT_0127d6f4;
            if (iVar7 < iVar8) {
              if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)unaff_r6;
              }
              uVar11 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x28);
              func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
              (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar11);
              unaff_r8 = Enemy::GetRandomPlayer((Enemy *)__this,method_13);
              unaff_r10 = 0x36;
              method_17 = extraout_r2_05;
            }
            else {
              if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)unaff_r6;
              }
              uVar11 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x24);
              func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
              (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar11);
              unaff_r8 = Enemy::GetRandomPlayer((Enemy *)__this,method_14);
              StartShot(__this,method_15);
              unaff_r10 = 0x33;
              method_17 = extraout_r2_06;
            }
          }
        }
      }
    }
    else {
      unaff_r8 = Enemy::GetNearestPlayer((Enemy *)__this,(void *)((ulonglong)uVar13 >> 0x20));
      Enemy::ChangeTargetPlayer((Enemy *)__this,unaff_r8,method_16);
      func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x1c,__this);
      fVar6 = (float)(*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
      if (__this->groupAttackDistance <= fVar6) {
        iVar7 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar8 = get_Probability5(__this,method_02);
        if (iVar7 < iVar8) {
          bVar2 = IsEasyToCollideWall(__this,method_03);
          puVar10 = PTR_DAT_0127d6f4;
          if (bVar2) {
            return;
          }
          iVar7 = *(int *)PTR_DAT_0127d6f4;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar10;
          }
          unaff_r6 = *(undefined **)(*(int *)(iVar7 + 0x50) + 0x38);
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
          (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
          StartNormalAttack(__this,method_04);
          unaff_r10 = 0x38;
          method_17 = extraout_r2;
          goto LAB_00113fd8;
        }
      }
      puVar10 = PTR_DAT_0127d6f4;
      iVar7 = *(int *)PTR_DAT_0127d6f4;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar10;
      }
      unaff_r6 = *(undefined **)(*(int *)(iVar7 + 0x50) + 0x28);
      func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
      (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
      unaff_r10 = 0x36;
      method_17 = extraout_r2_02;
    }
  }
LAB_00113fd8:
  uVar11 = (undefined4)((ulonglong)uVar12 >> 0x20);
  Enemy::ChangeTargetPlayer((Enemy *)__this,unaff_r8,method_17);
  func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x18,__this);
  (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
  puVar10 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar4 != (GameApp *)0x0) &&
     (pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0), pGVar5 != (GameMode *)0x0)) {
    bVar2 = GameMode::IsMultiPlayer(pGVar5,(void *)0x0);
    if (!bVar2) {
      return;
    }
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      enemyID = __this-><EnemyID>k__BackingField;
      unaff_r6 = (undefined *)(int)enemyID;
      UVar1 = UnityEngine.Transform::get_position(&UStack_3c,__this->enemyTransform);
      __this = (Dragon *)func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
      UVar1.y = (float)extraout_s1_01;
      UVar1.x = (float)extraout_s0;
      UVar1.z = extraout_s2;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)__this,enemyID,(byte)unaff_r10,UVar1,(int)UStack_3c.klass,
                 UStack_3c.monitor);
      if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar10 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar4 != (GameApp *)0x0) &&
         (__this_01 = GameApp::GetNetworkManager(pGVar4,(void *)0x0),
         __this_01 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_01,__this,(void *)0x0);
        return;
      }
    }
  }
LAB_001142d6:
  iVar7 = func_0x00e899f0();
  uStackY_50 = 0x1142db;
  uStackY_74 = 0;
  uStackY_6c = 0;
  iStackY_68 = unaff_r8;
  uStackY_64 = unaff_r10;
  pDStackY_60 = __this;
  puStackY_5c = puVar10;
  puStackY_58 = unaff_r6;
  piStackY_54 = (int *)(auStackY_80 + 0x78);
  if (*(void **)(iVar7 + 0xc) != (void *)0x0) {
    uVar11 = *(undefined4 *)(iVar7 + 0x364);
    UVar1 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStackY_80,*(void **)(iVar7 + 0xc));
    pvStackY_9c = (void *)auStackY_80._0_4_;
    pvStackY_98 = (void *)auStackY_80._4_4_;
    iStackY_94 = auStackY_80._8_4_;
    uStackY_90 = 0;
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    uStackY_a0 = uVar11;
    UVar1 = UnityEngine.Vector3::op_Subtraction(&uStackY_8c,UVar1,b,(void *)0x0);
    uStackY_6c = uStackY_84;
    uStackY_74 = uStackY_8c & 0xffffffff;
    UnityEngine.Vector3::get_sqrMagnitude(UVar1,&uStackY_74);
    FloatVectorMult(CONCAT44(extraout_s1_02,*(undefined4 *)(iVar7 + 0x2c4)),
                    CONCAT44(extraout_s1_02,*(undefined4 *)(iVar7 + 0x2c4)),2,0x20);
    return;
  }
  iVar8 = func_0x00e899f0();
  uStackY_a4 = 0x11435d;
  uStackY_b4 = 0;
  uStackY_c8 = 0;
  uStackY_c0 = 0;
  iStackY_bc = unaff_r8;
  uStackY_b8 = unaff_r10;
  iStackY_b0 = iVar7;
  puStackY_ac = unaff_r6;
  ppiStackY_a8 = &piStackY_54;
  if (*(void **)(iVar8 + 0xc) == (void *)0x0) {
    iVar7 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar3 = *(undefined4 *)(iVar7 + 0x2ac);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),CONCAT44(uVar11,uVar3),2,0x20);
    FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                   CONCAT44(extraout_s1_04,*(undefined4 *)(iVar7 + 0x2a0)),2,0x20);
    return;
  }
  UVar1 = UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)auStackY_d4,*(void **)(iVar8 + 0xc));
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_00;
  b_00.z = extraout_s5_00;
  UVar1 = UnityEngine.Vector3::op_Subtraction(&uStackY_e0,UVar1,b_00,(void *)0x0);
  uStackY_c0 = uStackY_d8;
  uStackY_c8 = uStackY_e0 & 0xffffffff;
  UnityEngine.Vector3::get_sqrMagnitude(UVar1,&uStackY_c8);
  FloatVectorMult(CONCAT44(extraout_s1_03,*(undefined4 *)(iVar8 + 0x2c0)),
                  CONCAT44(extraout_s1_03,*(undefined4 *)(iVar8 + 0x2c0)),2,0x20);
  return;
}
