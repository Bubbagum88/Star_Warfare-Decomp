// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Mantis__DoLogic (Mantis_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x127e1c

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::DoLogic(Mantis *__this,float deltaTime,void *method)

{
  UnityEngine_Transform **ppUVar1;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 pos_00;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  byte state;
  bool bVar4;
  short sVar5;
  UnityEngine_Object *pUVar6;
  System_String *pSVar7;
  UnityEngine_Component *pUVar8;
  UnityEngine_GameObject *pUVar9;
  System_Type *pSVar10;
  AudioManager *__this_00;
  Lobby *pLVar11;
  GameApp *pGVar12;
  GameMode *pGVar13;
  Player *pPVar14;
  undefined4 extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  int iVar15;
  Mantis *pMVar16;
  NetworkManager *pNVar17;
  Mantis *__this_01;
  int iVar18;
  EnemyBoss *__this_02;
  undefined4 uVar19;
  Timer *pTVar20;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  int iVar21;
  float extraout_r0_08;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  UnityEngine_Object *extraout_r1_04;
  System_String *extraout_r1_05;
  UnityEngine_Object *extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  UnityEngine_Object *extraout_r1_08;
  float extraout_r1_09;
  UnityEngine_Object *extraout_r1_10;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  System_String *pSVar22;
  System_String *extraout_r2;
  System_String *extraout_r2_00;
  System_String *extraout_r2_01;
  void *method_09;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_10;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  UnityEngine_Transform *pUVar23;
  void *pvVar24;
  int iVar25;
  undefined *puVar26;
  uint uVar27;
  undefined *unaff_r6;
  UnityEngine_Transform *unaff_r8;
  void *unaff_r11;
  float fVar28;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  float fVar29;
  undefined4 extraout_s1_06;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float d;
  float d_00;
  float d_01;
  float x;
  float x_00;
  float d_02;
  undefined4 extraout_s3;
  float y;
  float y_00;
  undefined4 extraout_s4;
  float z;
  float z_00;
  float extraout_s5;
  undefined8 unaff_d8;
  undefined8 uVar30;
  UnityEngine_Vector3 b;
  UnityEngine_GameObject *pUStackY_5d0;
  undefined4 *puStackY_5cc;
  undefined4 *puStackY_5c8;
  undefined4 *puStackY_5c4;
  undefined4 uStackY_5c0;
  undefined4 *puStackY_5bc;
  undefined4 uStackY_5b8;
  undefined4 *puStackY_5b4;
  undefined4 uStackY_5b0;
  undefined4 *puStackY_5ac;
  undefined4 uStackY_5a8;
  undefined4 *puStackY_5a4;
  float fStackY_5a0;
  System_Collections_ArrayList *pSStackY_59c;
  int iStackY_598;
  undefined1 auStackY_594 [4];
  uint uStackY_590;
  undefined *puStackY_57c;
  undefined *puStackY_578;
  int *piStackY_574;
  undefined *puStackY_570;
  undefined1 *puStackY_56c;
  undefined1 auStackY_560 [8];
  int aiStackY_508 [2];
  UnityEngine_GameObject *pUStackY_500;
  undefined4 *puStackY_4fc;
  undefined4 *puStackY_4f8;
  undefined4 *puStackY_4f4;
  undefined4 uStackY_4f0;
  undefined4 *puStackY_4ec;
  undefined4 uStackY_4e8;
  undefined4 *puStackY_4e4;
  undefined4 uStackY_4e0;
  undefined4 *puStackY_4dc;
  undefined4 uStackY_4d8;
  undefined4 *puStackY_4d4;
  void *pvStackY_4d0;
  System_Collections_ArrayList *pSStackY_4cc;
  int iStackY_4c8;
  undefined1 auStackY_4c4 [4];
  uint uStackY_4c0;
  undefined *puStackY_4ac;
  undefined *puStackY_4a8;
  int *piStackY_4a4;
  undefined *puStackY_4a0;
  undefined1 *puStackY_49c;
  undefined1 auStackY_490 [8];
  int aiStackY_438 [2];
  UnityEngine_GameObject *pUStackY_430;
  undefined4 *puStackY_42c;
  undefined4 *puStackY_428;
  undefined4 *puStackY_424;
  undefined4 uStackY_420;
  undefined4 *puStackY_41c;
  undefined4 uStackY_418;
  undefined4 *puStackY_414;
  undefined4 uStackY_410;
  undefined4 *puStackY_40c;
  undefined4 uStackY_408;
  undefined4 *puStackY_404;
  bool bStackY_400;
  System_Collections_ArrayList *pSStackY_3fc;
  int iStackY_3f8;
  undefined1 auStackY_3f4 [4];
  uint uStackY_3f0;
  undefined *puStackY_3dc;
  undefined *puStackY_3d8;
  int *piStackY_3d4;
  undefined *puStackY_3d0;
  undefined1 *puStackY_3cc;
  undefined1 auStackY_3c0 [8];
  int aiStackY_368 [2];
  UnityEngine_GameObject *pUStackY_360;
  undefined4 *puStackY_35c;
  undefined4 *puStackY_358;
  undefined4 *puStackY_354;
  undefined4 uStackY_350;
  undefined4 *puStackY_34c;
  undefined4 uStackY_348;
  undefined4 *puStackY_344;
  undefined4 uStackY_340;
  undefined4 *puStackY_33c;
  undefined4 uStackY_338;
  undefined4 *puStackY_334;
  bool bStackY_330;
  System_Collections_ArrayList *pSStackY_32c;
  int iStackY_328;
  undefined1 auStackY_324 [4];
  uint uStackY_320;
  undefined *puStackY_30c;
  undefined *puStackY_308;
  int *piStackY_304;
  undefined *puStackY_300;
  undefined1 *puStackY_2fc;
  undefined1 auStackY_2f0 [8];
  int aiStackY_298 [2];
  System_String *pSStack_284;
  System_String *pSStack_280;
  int *piStack_27c;
  undefined4 *puStack_278;
  undefined4 *puStack_274;
  undefined4 *puStack_270;
  undefined4 uStack_26c;
  undefined4 *puStack_268;
  undefined4 uStack_264;
  undefined4 *puStack_260;
  undefined4 uStack_25c;
  undefined4 *puStack_258;
  undefined4 uStack_254;
  undefined4 *puStack_250;
  System_Collections_ArrayList *pSStack_24c;
  int iStack_248;
  undefined1 auStack_244 [4];
  uint uStack_240;
  undefined *puStack_22c;
  undefined *puStack_228;
  int *piStack_224;
  undefined *puStack_220;
  undefined1 *puStack_21c;
  undefined1 auStack_210 [8];
  int aiStack_1b8 [4];
  System_String *pSStack_1a8;
  UnityEngine_GameObject *pUStack_1a4;
  System_String *pSStack_1a0;
  int *piStack_19c;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  undefined4 uStack_174;
  undefined4 *puStack_170;
  System_Collections_ArrayList *pSStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  uint uStack_160;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  Mantis *pMStack_154;
  int iStack_150;
  undefined *puStack_14c;
  undefined *puStack_148;
  UnityEngine_ReferenceData *pUStack_144;
  void *pvStack_130;
  void *pvStack_12c;
  void *pvVar31;
  UnityEngine_ReferenceData in_stack_fffffed8;
  undefined4 uStack_120;
  undefined1 auStack_ee [6];
  void *pvStack_e8;
  Mantis *pMStack_e4;
  UnityEngine_Transform UStack_e0;
  void *pvStack_c4;
  UnityEngine_Transform UStack_c0;
  undefined4 uStack_b0;
  UnityEngine_Transform UStack_94;
  Mantis *pMStack_84;
  Mantis *pMStack_80;
  void **ppvStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined *puStack_6c;
  void *pvStack_68;
  undefined4 uStack_64;
  void *apvStack_60 [3];
  undefined4 uStack_54;
  undefined *puStack_50;
  void *pvStack_4c;
  UnityEngine_Transform UStack_48;
  undefined4 uStack_38;
  undefined4 uStack_34;
  UnityEngine_Transform UStack_30;
  
  pvVar31 = in_stack_fffffed8.cachedPtr;
  EnemyBoss::DoLogic((EnemyBoss *)__this,deltaTime,method);
  pvVar24 = __this->trails;
  if (pvVar24 != (void *)0x0) {
    if (*(int *)((int)pvVar24 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UnityEngine_GameObject **)((int)pvVar24 + 0x10) != (UnityEngine_GameObject *)0x0) {
      unaff_r8 = UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)((int)pvVar24 + 0x10),(void *)0x0);
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)&UStack_30.m_UnityRuntimeReferenceData.cachedPtr,
                   __this->enemyTransform);
        pvVar24 = (void *)0x0;
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_position(&UStack_30,__this->enemyTransform);
          uStack_38 = 0;
          UStack_48.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          uStack_34 = 0;
          iStack_74 = 0;
          UnityEngine.Vector3::_ctor
                    (UVar2,x_00,y_00,z_00,&UStack_48.m_UnityRuntimeReferenceData.cachedPtr);
          ppUVar1 = &__this->enemyTransform;
          unaff_r6 = UStack_30.m_UnityRuntimeReferenceData.cachedPtr;
          if (*ppUVar1 != (UnityEngine_Transform *)0x0) {
            __this = (Mantis *)0x0;
            UVar2 = UnityEngine.Transform::get_forward(&UStack_48,*ppUVar1);
            iStack_74 = UStack_48.m_UnityRuntimeReferenceData.instanceID;
            uStack_70 = 0x41200000;
            puStack_6c = (undefined *)0x0;
            UVar2 = UnityEngine.Vector3::op_Multiply(&uStack_54,UVar2,d_02,(void *)0x0);
            iStack_74 = uStack_34;
            uStack_70 = uStack_54;
            puStack_6c = puStack_50;
            pvStack_68 = pvStack_4c;
            uStack_64 = 0;
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3;
            b.z = extraout_s5;
            UVar2 = UnityEngine.Vector3::op_Addition(apvStack_60,UVar2,b,(void *)0x0);
            pvVar24 = pvStack_4c;
            unaff_r6 = puStack_50;
            if (unaff_r8 != (UnityEngine_Transform *)0x0) {
              iStack_74 = 0;
              UnityEngine.Transform::set_position(unaff_r8,UVar2,apvStack_60[0]);
              return;
            }
          }
        }
      }
    }
  }
  __this_02 = (EnemyBoss *)func_0x00e899f0();
  uStack_78 = 0x12bee5;
  pMStack_84 = pvVar24;
  pMStack_80 = __this;
  ppvStack_7c = apvStack_60 + 0x16;
  if (cRam0141d278 == '\0') {
    uVar19 = func_0x00e8f1d0(0x1e0);
    *(undefined4 *)PTR_DAT_0127da1c = uVar19;
    cRam0141d278 = '\x01';
  }
  pTVar20 = (Timer *)__this_02[1].spawnCenter.x;
  if (pTVar20 != (Timer *)0x0) {
    bVar4 = Timer::Ready(pTVar20,(void *)0x0);
    if (bVar4) {
      EnemyBoss::PlaySound(__this_02,*(System_String **)PTR_DAT_0127da1c,method_09);
      pTVar20 = (Timer *)__this_02[1].spawnCenter.x;
      if (pTVar20 == (Timer *)0x0) goto LAB_0012bf4c;
      Timer::Do(pTVar20,(void *)0x0);
    }
    UStack_94.m_UnityRuntimeReferenceData.cachedPtr = pMStack_84;
    pMStack_84 = pMStack_80;
    if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
      unaff_r6 = (undefined *)0x0;
      UnityEngine.Transform::get_position(&UStack_94,__this_02->enemyTransform);
      pUVar23 = __this_02->enemyTransform;
      if (0.5 <= (float)UStack_94.monitor) {
        if (pUVar23 != (UnityEngine_Transform *)0x0) {
          unaff_r6 = (undefined *)0x0;
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_ee + 0x1e),pUVar23);
          if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
            UVar2 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)&UStack_e0.monitor,__this_02->enemyTransform
                              );
            pMStack_e4 = (Mantis *)0x0;
            pvStack_e8 = (void *)0x0;
            UStack_e0.klass = (void *)0x0;
            UnityEngine.Vector3::_ctor(UVar2,x,y,z,&pvStack_e8);
            UVar2.y = (float)extraout_s1_00;
            UVar2.x = (float)extraout_s0;
            UVar2.z = extraout_s2_00;
            UnityEngine.Transform::set_position(pUVar23,UVar2,pvStack_e8);
            return;
          }
        }
      }
      else {
        UVar2 = UnityEngine.Vector3::get_up(apvStack_60 + -0x10,(void *)0x0);
        UVar2 = UnityEngine.Vector3::op_Multiply(auStack_ee + 0x42,UVar2,d,(void *)0x0);
        UnityEngine.Vector3::op_Multiply
                  (&UStack_c0.m_UnityRuntimeReferenceData,UVar2,d_00,(void *)0x0);
        fVar28 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
        a.y = (float)extraout_s1;
        a.x = fVar28;
        a.z = extraout_s2;
        UVar2 = UnityEngine.Vector3::op_Multiply(&pvStack_c4,a,d_01,(void *)0x0);
        if (pUVar23 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::Translate(pUVar23,UVar2,pvStack_c4);
          return;
        }
      }
    }
    uVar30 = func_0x00e899f0();
    puVar26 = (undefined *)((ulonglong)uVar30 >> 0x20);
    pMVar16 = (Mantis *)uVar30;
    iVar25 = 0x141d23c;
    if (cRam0141d23c == '\0') {
      uVar19 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar19;
      uVar19 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar19;
      uVar19 = func_0x00e8e7f8(0x195);
      *(undefined4 *)PTR_DAT_0127d7ec = uVar19;
      uVar19 = func_0x00e8e7f8(0x102);
      puVar26 = PTR_DAT_0127cac0;
      *(undefined4 *)PTR_DAT_0127cac0 = uVar19;
      cRam0141d23c = '\x01';
    }
    FlySound(pMVar16,puVar26);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar11 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar11 == (Lobby *)0x0) goto LAB_0012a400;
    bVar4 = Lobby::get_IsMasterPlayer(pLVar11,(void *)0x0);
    if (!bVar4) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 == (GameApp *)0x0) ||
         (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 == (GameMode *)0x0))
      goto LAB_0012a400;
      bVar4 = GameMode::IsSingle(pGVar13,(void *)0x0);
      if (!bVar4) {
        return;
      }
    }
    bVar4 = Enemy::isAllPlayerDead((Enemy *)pMVar16,(void *)0x0);
    if (bVar4) {
      return;
    }
    pPVar14 = Enemy::GetTargetPlayer((Enemy *)pMVar16,(void *)0x0);
    if (pPVar14 == (Player *)0x0) goto LAB_0012a400;
    Player::GetUserID(pPVar14,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar30 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                            CONCAT44(extraout_s1_01,pMVar16->lastFlyTime),2,0x20);
    get_MaxFlyTime(pMVar16,method_00);
    puVar26 = PTR_DAT_0127d7ec;
    if (extraout_r0_00 <= (float)uVar30) {
      iVar25 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
        func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
        iVar25 = *(int *)puVar26;
      }
      iVar25 = *(int *)(*(int *)(iVar25 + 0x50) + 0x28);
      func_0x00e97d5c(auStack_ee + -0x36,0xd,pMVar16);
      (*(code *)*uStack_120)(pvVar31,iVar25);
      iVar15 = Enemy::GetNearestPlayer((Enemy *)pMVar16,(void *)0x0);
      state = 0x12;
    }
    else {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar30 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                              CONCAT44(extraout_s1_02,pMVar16->lastFlyIdleTime),2,0x20);
      get_MaxFlyIdleTime(pMVar16,method_01);
      if ((float)uVar30 <= extraout_r0_02) {
        return;
      }
      func_0x00e97d5c(extraout_r0_02,extraout_r0_02,auStack_ee + -0x36,0x1b,pMVar16);
      uVar30 = (*(code *)*uStack_120)(pvVar31);
      pvVar24 = (void *)((ulonglong)uVar30 >> 0x20);
      if (pMVar16->flyAttackRange <= (float)uVar30) {
        if (pMVar16->startDiveDistance <= (float)uVar30) {
          iVar25 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
          iVar15 = get_Probability3(pMVar16,method_02);
          puVar26 = PTR_DAT_0127d7ec;
          iVar18 = *(int *)PTR_DAT_0127d7ec;
          if (iVar25 < iVar15) {
            if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar18 = *(int *)puVar26;
            }
            iVar25 = *(int *)(*(int *)(iVar18 + 0x50) + 0x1c);
            func_0x00e97d5c(auStack_ee + -0x36,0xd,pMVar16);
            (*(code *)*uStack_120)(pvVar31,iVar25);
            iVar15 = Enemy::GetRandomPlayer((Enemy *)pMVar16,(void *)0x0);
            StartFlyBoomerang(pMVar16,method_03);
            state = 0x13;
          }
          else {
            if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar18 = *(int *)puVar26;
            }
            iVar25 = *(int *)(*(int *)(iVar18 + 0x50) + 0xc);
            func_0x00e97d5c(auStack_ee + -0x36,0xd,pMVar16);
            (*(code *)*uStack_120)(pvVar31,iVar25);
            iVar15 = Enemy::GetFarthestPlayer((Enemy *)pMVar16,(void *)0x0);
            state = 0x15;
          }
        }
        else {
          state = ChangeStateInFlyFar(pMVar16,pvVar24);
          if (state != 0xf) {
            iVar15 = Enemy::GetRandomPlayer((Enemy *)pMVar16,(void *)0x0);
            goto LAB_0012a3ba;
          }
          iVar15 = Enemy::GetNearestPlayer((Enemy *)pMVar16,(void *)0x0);
          state = 0xf;
        }
      }
      else {
        state = ChangeStateInFlyNear(pMVar16,pvVar24);
        iVar15 = Enemy::GetNearestPlayer((Enemy *)pMVar16,(void *)0x0);
LAB_0012a3ba:
        if (state == 0) {
          return;
        }
      }
    }
    Enemy::ChangeTargetPlayer((Enemy *)pMVar16,iVar15,(void *)0x0);
    unaff_r6 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar12 != (GameApp *)0x0) &&
       (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 != (GameMode *)0x0)) {
      bVar4 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
      if (!bVar4) {
        return;
      }
      sVar5 = Enemy::get_EnemyID((Enemy *)pMVar16,(void *)0x0);
      iVar25 = (int)sVar5;
      pUVar23 = Enemy::GetTransform((Enemy *)pMVar16,(void *)0x0);
      if (pUVar23 != (UnityEngine_Transform *)0x0) {
        UVar2 = UnityEngine.Transform::get_position((UnityEngine_Transform *)&pvStack_130,pUVar23);
        pMVar16 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0)
        ;
        pos_00.y = (float)extraout_s1_03;
        pos_00.x = (float)extraout_s0_00;
        pos_00.z = extraout_s2_01;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)pMVar16,sVar5,state,pos_00,(int)pvStack_130,pvStack_12c);
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar12 != (GameApp *)0x0) &&
           (pNVar17 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
           pNVar17 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(pNVar17,pMVar16,(void *)0x0);
          return;
        }
      }
    }
LAB_0012a400:
    __this_01 = (Mantis *)func_0x00e899f0();
    pUStack_144 = (UnityEngine_ReferenceData *)0x12a405;
    pMStack_154 = pMVar16;
    iStack_150 = iVar25;
    puStack_14c = unaff_r6;
    puStack_148 = auStack_ee + -0xe;
    if (cRam0141d280 == '\0') {
      uVar19 = func_0x00e8e7f8(0x195);
      *(undefined4 *)PTR_DAT_0127d7ec = uVar19;
      cRam0141d280 = '\x01';
    }
    iVar25 = Enemy::GetNearestPlayer((Enemy *)__this_01,(void *)0x0);
    Enemy::ChangeTargetPlayer((Enemy *)__this_01,iVar25,(void *)0x0);
    func_0x00e97d5c(&uStack_15c,0x1c,__this_01);
    fVar28 = (float)(*(code *)*puStack_158)(uStack_15c);
    puVar26 = PTR_DAT_0127d7ec;
    if (__this_01->groupAttackDistance <= fVar28) {
      iVar25 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      iVar15 = get_Probability5(__this_01,method_04);
      puVar26 = PTR_DAT_0127d7ec;
      iVar18 = *(int *)PTR_DAT_0127d7ec;
      if (iVar25 < iVar15) {
        if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar18 = *(int *)puVar26;
        }
        uVar19 = *(undefined4 *)(*(int *)(iVar18 + 0x50) + 0x18);
        func_0x00e97d5c(&uStack_15c,0xd,__this_01);
        (*(code *)*puStack_158)(uStack_15c,uVar19);
        return;
      }
      if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar18 = *(int *)puVar26;
      }
    }
    else {
      iVar18 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar18 = *(int *)puVar26;
      }
    }
    uVar19 = *(undefined4 *)(*(int *)(iVar18 + 0x50) + 0x20);
    func_0x00e97d5c(&uStack_15c,0xd,__this_01);
    (*(code *)*puStack_158)(uStack_15c,uVar19);
    LaserFireStart(__this_01,method_05);
    return;
  }
LAB_0012bf4c:
  pMVar16 = (Mantis *)func_0x00e899f0();
  UStack_94.m_UnityRuntimeReferenceData.cachedPtr = OnIdle + 1;
  UStack_94.klass = (void *)0x141d278;
  puVar26 = (undefined *)0x141d284;
  UStack_94.m_UnityRuntimeReferenceData.instanceID = (int)&ppvStack_7c;
  if (cRam0141d284 == '\0') {
    uVar19 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar19;
    uVar19 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar19;
    uVar19 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar19;
    uVar19 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar19;
    uVar19 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar19;
    cRam0141d284 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar11 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar11 != (Lobby *)0x0) {
    bVar4 = Lobby::get_IsMasterPlayer(pLVar11,(void *)0x0);
    if (!bVar4) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 == (GameApp *)0x0) ||
         (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 == (GameMode *)0x0))
      goto LAB_0012c372;
      bVar4 = GameMode::IsSingle(pGVar13,(void *)0x0);
      if (!bVar4) {
        return;
      }
    }
    pPVar14 = Enemy::GetTargetPlayer((Enemy *)pMVar16,(void *)0x0);
    if (pPVar14 != (Player *)0x0) {
      Player::GetUserID(pPVar14,(void *)0x0);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      unaff_d8 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                                CONCAT44(extraout_s1_04,pMVar16->lastLandingTime),2,0x20);
      get_MaxGroundTime(pMVar16,method_06);
      fVar28 = extraout_r0_04;
      fVar29 = extraout_r0_04;
      if (extraout_r0_04 <= (float)(void *)unaff_d8) {
LAB_0012c1a8:
        puVar26 = PTR_DAT_0127d7ec;
        iVar25 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
          func_0x00e97f1c(fVar28,fVar29);
          iVar25 = *(int *)puVar26;
        }
        unaff_r8 = (UnityEngine_Transform *)0xd;
        uVar19 = **(undefined4 **)(iVar25 + 0x50);
        func_0x00e97d5c(&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar16);
        (*(code *)*uStack_b0)(UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,uVar19);
        iVar25 = Enemy::GetFarthestPlayer((Enemy *)pMVar16,(void *)0x0);
      }
      else {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar30 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                                CONCAT44(extraout_s1_05,pMVar16->lastGroundIdleTime),2,0x20);
        get_MaxGroundIdleTime(pMVar16,method_07);
        if ((float)uVar30 <= extraout_r0_06) {
          return;
        }
        func_0x00e97d5c(extraout_r0_06,extraout_r0_06,
                        &UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,0x1b,pMVar16);
        pvVar24 = (void *)(*(code *)*uStack_b0)(UStack_c0.m_UnityRuntimeReferenceData.cachedPtr);
        unaff_d8._4_4_ = pvVar24;
        unaff_d8._0_4_ = pvVar24;
        Enemy::get_AttackRange((Enemy *)pMVar16,(void *)0x0);
        puVar26 = PTR_DAT_0127cac4;
        if (extraout_r0_07 <= (float)pvVar24) {
          fVar28 = pMVar16->startDiveDistance;
          fVar29 = extraout_r0_07;
          if (fVar28 <= (float)pvVar24) goto LAB_0012c1a8;
          iVar25 = *(int *)PTR_DAT_0127cac4;
          if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
            func_0x00e97f1c(fVar28,extraout_r0_07);
            iVar25 = *(int *)puVar26;
          }
          uVar19 = *(undefined4 *)(*(int *)(iVar25 + 0x50) + 8);
          func_0x00e97d5c(&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar16);
          (*(code *)*uStack_b0)(UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,uVar19);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          pMVar16->lastCatchingTime = extraout_r0_08;
          iVar25 = Enemy::GetNearestPlayer((Enemy *)pMVar16,(void *)0x0);
          unaff_r8 = (UnityEngine_Transform *)0xa;
        }
        else {
          iVar25 = Enemy::GetNearestPlayer((Enemy *)pMVar16,(void *)0x0);
          Enemy::ChangeTargetPlayer((Enemy *)pMVar16,iVar25,(void *)0x0);
          func_0x00e97d5c(&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,0x1c,pMVar16);
          fVar28 = (float)(*(code *)*uStack_b0)(UStack_c0.m_UnityRuntimeReferenceData.cachedPtr);
          if (pMVar16->groupAttackDistance <= fVar28) {
            iVar15 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
            iVar18 = get_Probability4(pMVar16,method_08);
            puVar26 = PTR_DAT_0127d7ec;
            iVar21 = *(int *)PTR_DAT_0127d7ec;
            if (iVar15 < iVar18) {
              if (((*(ushort *)(iVar21 + 0xac) & 0x100) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar21 = *(int *)puVar26;
              }
              unaff_r6 = *(undefined **)(*(int *)(iVar21 + 0x50) + 0x30);
              func_0x00e97d5c(&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar16);
              (*(code *)*uStack_b0)(UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
              unaff_r8 = (UnityEngine_Transform *)0xb;
              goto LAB_0012c1f0;
            }
            if ((*(ushort *)(iVar21 + 0xac) & 0x100) != 0) goto LAB_0012c34a;
          }
          else {
            iVar21 = *(int *)PTR_DAT_0127d7ec;
            if ((*(byte *)(iVar21 + 0xad) & 1) != 0) {
LAB_0012c34a:
              puVar26 = PTR_DAT_0127d7ec;
              if (*(int *)(iVar21 + 0x60) == 0) {
                func_0x00e97f1c();
                iVar21 = *(int *)puVar26;
              }
            }
          }
          unaff_r6 = *(undefined **)(*(int *)(iVar21 + 0x50) + 0x2c);
          func_0x00e97d5c(&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar16);
          (*(code *)*uStack_b0)(UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
          unaff_r8 = (UnityEngine_Transform *)0xc;
        }
      }
LAB_0012c1f0:
      Enemy::ChangeTargetPlayer((Enemy *)pMVar16,iVar25,(void *)0x0);
      func_0x00e97d5c(&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,0x18,pMVar16);
      (*(code *)*uStack_b0)(UStack_c0.m_UnityRuntimeReferenceData.cachedPtr);
      puVar26 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 != (GameApp *)0x0) &&
         (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 != (GameMode *)0x0)) {
        bVar4 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
        if (!bVar4) {
          return;
        }
        unaff_r11 = (void *)0x0;
        sVar5 = Enemy::get_EnemyID((Enemy *)pMVar16,(void *)0x0);
        unaff_r6 = (undefined *)(int)sVar5;
        pUVar23 = Enemy::GetTransform((Enemy *)pMVar16,(void *)0x0);
        if (pUVar23 != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_position(&UStack_c0,pUVar23);
          pMVar16 = (Mantis *)
                    func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
          pvStack_c4 = (void *)0x0;
          pos.y = (float)extraout_s1_06;
          pos.x = (float)extraout_s0_01;
          pos.z = extraout_s2_02;
          EnemyStateRequest::_ctor
                    ((EnemyStateRequest *)pMVar16,sVar5,(byte)unaff_r8,pos,(int)UStack_c0.klass,
                     UStack_c0.monitor);
          if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar26 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar12 != (GameApp *)0x0) &&
             (pNVar17 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
             pNVar17 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(pNVar17,pMVar16,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_0012c372:
  func_0x00e899f0();
  UStack_e0.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x12c377;
  pvVar24 = extraout_r2_02;
  UStack_e0.monitor = pMVar16;
  UStack_e0.m_UnityRuntimeReferenceData.instanceID = (int)&UStack_94.m_UnityRuntimeReferenceData;
  if (cRam0141d288 == '\0') {
    uVar19 = func_0x00e8f1d0(0x241);
    *(undefined4 *)PTR_DAT_0127dd0c = uVar19;
    uVar19 = func_0x00e8f1d0(0x242);
    *(undefined4 *)PTR_DAT_0127dd10 = uVar19;
    uVar19 = func_0x00e8f1d0(0x243);
    *(undefined4 *)PTR_DAT_0127dd14 = uVar19;
    cRam0141d288 = '\x01';
    pvVar24 = extraout_r2_03;
  }
  EnemyBoss::StopSound((EnemyBoss *)PTR_DAT_0127dd0c,*(System_String **)PTR_DAT_0127dd0c,pvVar24);
  EnemyBoss::StopSound((EnemyBoss *)PTR_DAT_0127dd10,*(System_String **)PTR_DAT_0127dd10,method_10);
  pSVar22 = *(System_String **)PTR_DAT_0127dd14;
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (AudioManager *)0x0) {
    __this_00 = (AudioManager *)func_0x00e899f0();
  }
  pMStack_e4 = UStack_e0.monitor;
  uVar27 = (uint)bRam0141c43c;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_01257d10;
  pUStack_144 = &UStack_e0.m_UnityRuntimeReferenceData;
  _pvStack_130 = unaff_d8;
  pvStack_e8 = unaff_r11;
  UStack_e0.klass = puVar26;
  UStack_e0.monitor = unaff_r6;
  func_0x00e0bfbc(auStack_164,&UNK_00066661,0);
  if (uVar27 == 0) {
    uVar27 = 0xffffffff;
    uStack_160 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar19;
    uStack_160 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStack_160 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (UnityEngine_Transform *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStack_160 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uStack_160 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStack_160 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uStack_160 = 0xffffffff;
    uVar19 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar19;
  }
  uStack_160 = 0xffffffff;
  pSStack_16c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_160 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_16c,(void *)0x0);
  uStack_160 = 0xffffffff;
  pUVar23 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (pUVar23 == (UnityEngine_Transform *)0x0) {
    uStack_160 = 0xffffffff;
    func_0x00e899f0();
    iVar25 = -1;
    uStack_160 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_160 = 0xffffffff;
    func_0x00e97d5c(&uStack_174,4);
    uStack_160 = 0xffffffff;
    iStack_168 = (*(code *)*puStack_170)(uStack_174);
    if (iStack_168 == 0) {
      uStack_160 = 0x11;
      uVar30 = func_0x00e899f0();
    }
    else {
      uVar27 = 0x12;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_17c);
      puStack_190 = (undefined4 *)PTR_DAT_0127c754;
      puStack_198 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_194 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_19c = (int *)PTR_DAT_0127c380;
      pSStack_1a0 = pSVar22;
    }
    while( true ) {
      uStack_160 = uVar27;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_168);
      uStack_160 = 0x13;
      iVar25 = (*(code *)*puStack_178)(uStack_17c);
      puVar26 = PTR_DAT_0127c314;
      if (iVar25 == 0) break;
      uStack_160 = 1;
      func_0x00e97d9c(&uStack_18c,0,*puStack_190,iStack_168);
      uStack_160 = 2;
      uVar19 = (*(code *)*puStack_188)(uStack_18c);
      uStack_160 = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_198);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        uStack_160 = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_01;
      }
      uStack_160 = 5;
      pUStack_1a4 = (UnityEngine_GameObject *)pUVar6;
      pSVar22 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar22 == (System_String *)0x0) {
        uStack_160 = 6;
        pSVar22 = (System_String *)func_0x00e899f0();
      }
      uStack_160 = 7;
      bVar4 = System.String::StartsWith(pSVar22,(System_String *)*puStack_194,(void *)0x0);
      uVar30 = CONCAT44(puStack_190,&uStack_17c);
      uVar27 = 0x12;
      if (bVar4) {
        uStack_160 = 8;
        pSStack_1a8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_1a4,(void *)0x0);
        if (((*(byte *)(*piStack_19c + 0xad) & 1) != 0) && (*(int *)(*piStack_19c + 0x60) == 0)) {
          uStack_160 = 9;
          func_0x00e97f1c();
        }
        uStack_160 = 10;
        pSVar22 = System.String::Concat
                            ((void *)0x0,(System_String *)*puStack_194,pSStack_1a0,(void *)0x0);
        pSVar7 = pSStack_1a8;
        if (pSStack_1a8 == (System_String *)0x0) {
          uStack_160 = 0xb;
          func_0x00e899f0();
          pSVar22 = extraout_r1_02;
          pSVar7 = extraout_r2;
        }
        uStack_160 = 0xc;
        bVar4 = System.String::Equals(pSVar7,pSVar22,(void *)0x0);
        uVar30 = CONCAT44(puStack_190,&uStack_17c);
        uVar27 = 0x12;
        if (bVar4) {
          uStack_160 = 0xd;
          pUStack_1a4 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUStack_1a4,(void *)0x0);
          if (pSStack_16c == (System_Collections_ArrayList *)0x0) {
            uStack_160 = 0xe;
            func_0x00e899f0();
          }
          uStack_160 = 0xf;
          func_0x00e97d5c(&uStack_184,0x1e,pSStack_16c);
          uStack_160 = 0x10;
          (*(code *)*puStack_180)(uStack_184,pUStack_1a4);
          uVar27 = 0x12;
          uVar30 = CONCAT44(puStack_190,&uStack_17c);
        }
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0x0;
    iVar25 = 0x85;
    uStack_160 = 0xffffffff;
    iVar15 = func_0x00e91ac4(iStack_168,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar15 != 0) {
      uStack_160 = 0xffffffff;
      func_0x00e97d9c(&uStack_174,0,*(undefined4 *)puVar26);
      uStack_160 = 0xffffffff;
      (*(code *)*puStack_170)(uStack_174);
    }
    if (pSStack_16c != (System_Collections_ArrayList *)0x0) {
      uStack_160 = 0xffffffff;
      func_0x00e97d5c(&uStack_174,0x17,pSStack_16c);
      uStack_160 = 0xffffffff;
      iVar25 = (*(code *)*puStack_170)(uStack_174);
      puVar26 = PTR_DAT_0127c750;
      if (0 < iVar25) {
        iVar15 = 0;
        do {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_174,0x15,pSStack_16c);
          uStack_160 = 0xffffffff;
          uVar19 = (*(code *)*puStack_170)(uStack_174,iVar15);
          uStack_160 = 0xffffffff;
          pUVar6 = (UnityEngine_Object *)func_0x00065ed8(uVar19,*(undefined4 *)puVar26);
          uStack_160 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar6,(void *)0x0);
          iVar15 = iVar15 + 1;
        } while (iVar15 < iVar25);
      }
      func_0x00e0bfa4(auStack_164);
      return;
    }
  }
  uStack_160 = 0xffffffff;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_1b8[0] = extraout_r3 << 4;
  aiStack_1b8[1] = 0x66795;
  piStack_224 = aiStack_1b8;
  puStack_21c = (undefined1 *)(aiStackY_298 + 2);
  uVar27 = (uint)bRam0141c440;
  puStack_22c = PTR____gxx_personality_sj0_0127c070;
  puStack_228 = &UNK_01257d44;
  puStack_220 = &UNK_00066a83;
  auStack_210 = (undefined1  [8])unaff_d8;
  func_0x00e0bfbc(auStack_244);
  if (uVar27 == 0) {
    uVar27 = 0xffffffff;
    uStack_240 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar19;
    uStack_240 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStack_240 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (UnityEngine_Transform *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStack_240 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uStack_240 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStack_240 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uStack_240 = 0xffffffff;
    uVar19 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar19;
  }
  uStack_240 = 0xffffffff;
  pSStack_24c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_240 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_24c,(void *)0x0);
  uStack_240 = 0xffffffff;
  pUVar23 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)((int)&extraout_r2_00->klass + iVar25),(void *)0x0);
  if (pUVar23 == (UnityEngine_Transform *)0x0) {
    uStack_240 = 0xffffffff;
    func_0x00e899f0();
    uStack_240 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_240 = 0xffffffff;
    func_0x00e97d5c(&uStack_254,4);
    uStack_240 = 0xffffffff;
    iStack_248 = (*(code *)*puStack_250)(uStack_254);
    if (iStack_248 == 0) {
      uStack_240 = 0x11;
      uVar30 = func_0x00e899f0();
    }
    else {
      uVar27 = 0x12;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_25c);
      puStack_270 = (undefined4 *)PTR_DAT_0127c754;
      puStack_278 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_274 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_27c = (int *)PTR_DAT_0127c380;
      pSStack_284 = extraout_r1_03;
      pSStack_280 = extraout_r2_00;
    }
    while( true ) {
      uStack_240 = uVar27;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_248);
      uStack_240 = 0x13;
      iVar25 = (*(code *)*puStack_258)(uStack_25c);
      puVar26 = PTR_DAT_0127c314;
      if (iVar25 == 0) break;
      uStack_240 = 1;
      func_0x00e97d9c(&uStack_26c,0,*puStack_270,iStack_248);
      uStack_240 = 2;
      uVar19 = (*(code *)*puStack_268)(uStack_26c);
      uStack_240 = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_278);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        uStack_240 = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_04;
      }
      uStack_240 = 5;
      pSVar22 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar22 == (System_String *)0x0) {
        uStack_240 = 6;
        pSVar22 = (System_String *)func_0x00e899f0();
      }
      uStack_240 = 7;
      bVar4 = System.String::StartsWith(pSVar22,(System_String *)*puStack_274,(void *)0x0);
      uVar30 = CONCAT44(puStack_270,&uStack_25c);
      uVar27 = 0x12;
      if (bVar4) {
        uStack_240 = 8;
        pSVar22 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
        if (((*(byte *)(*piStack_27c + 0xad) & 1) != 0) && (*(int *)(*piStack_27c + 0x60) == 0)) {
          uStack_240 = 9;
          func_0x00e97f1c();
        }
        uStack_240 = 10;
        pSVar7 = System.String::Concat
                           ((void *)0x0,(System_String *)*puStack_274,pSStack_284,pSStack_280,
                            (void *)0x0);
        if (pSVar22 == (System_String *)0x0) {
          uStack_240 = 0xb;
          func_0x00e899f0();
          pSVar7 = extraout_r1_05;
          pSVar22 = extraout_r2_01;
        }
        uStack_240 = 0xc;
        bVar4 = System.String::Equals(pSVar22,pSVar7,(void *)0x0);
        uVar30 = CONCAT44(puStack_270,&uStack_25c);
        uVar27 = 0x12;
        if (bVar4) {
          uStack_240 = 0xd;
          pUVar9 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar6,(void *)0x0);
          if (pSStack_24c == (System_Collections_ArrayList *)0x0) {
            uStack_240 = 0xe;
            func_0x00e899f0();
          }
          uStack_240 = 0xf;
          func_0x00e97d5c(&uStack_264,0x1e,pSStack_24c);
          uStack_240 = 0x10;
          (*(code *)*puStack_260)(uStack_264,pUVar9);
          uVar27 = 0x12;
          uVar30 = CONCAT44(puStack_270,&uStack_25c);
        }
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0x0;
    uStack_240 = 0xffffffff;
    iVar25 = func_0x00e91ac4(iStack_248,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar25 != 0) {
      uStack_240 = 0xffffffff;
      func_0x00e97d9c(&uStack_254,0,*(undefined4 *)puVar26);
      uStack_240 = 0xffffffff;
      (*(code *)*puStack_250)(uStack_254);
    }
    if (pSStack_24c != (System_Collections_ArrayList *)0x0) {
      uStack_240 = 0xffffffff;
      func_0x00e97d5c(&uStack_254,0x17,pSStack_24c);
      uStack_240 = 0xffffffff;
      iVar25 = (*(code *)*puStack_250)(uStack_254);
      puVar26 = PTR_DAT_0127c750;
      if (0 < iVar25) {
        iVar15 = 0;
        do {
          uStack_240 = 0xffffffff;
          func_0x00e97d5c(&uStack_254,0x15,pSStack_24c);
          uStack_240 = 0xffffffff;
          uVar19 = (*(code *)*puStack_250)(uStack_254,iVar15);
          uStack_240 = 0xffffffff;
          pUVar6 = (UnityEngine_Object *)func_0x00065ed8(uVar19,*(undefined4 *)puVar26);
          uStack_240 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar6,(void *)0x0);
          iVar15 = iVar15 + 1;
        } while (iVar15 < iVar25);
      }
      func_0x00e0bfa4(auStack_244);
      return;
    }
  }
  uStack_240 = 0xffffffff;
  func_0x00e899f0();
  uStack_240 = 0xffffffff;
  pUVar8 = (UnityEngine_Component *)func_0x00e0bfa0();
  aiStackY_298[0] = extraout_r3_00 << 4;
  aiStackY_298[1] = 0x66bb7;
  piStackY_304 = aiStackY_298;
  puStackY_2fc = (undefined1 *)&pUStackY_360;
  uVar27 = (uint)bRam0141c444;
  puStackY_30c = PTR____gxx_personality_sj0_0127c070;
  puStackY_308 = &UNK_01257d78;
  puStackY_300 = &UNK_00066e55;
  bStackY_330 = (bool)extraout_r1;
  auStackY_2f0 = (undefined1  [8])unaff_d8;
  func_0x00e0bfbc(auStackY_324);
  if (uVar27 == 0) {
    uVar27 = 0xffffffff;
    uStackY_320 = 0xffffffff;
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uStackY_320 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar19;
    uStackY_320 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStackY_320 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStackY_320 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStackY_320 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uStackY_320 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uStackY_320 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    uStackY_320 = 0xffffffff;
    uVar19 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar19;
    bRam0141c444 = 1;
  }
  iVar25 = -1;
  *(bool *)&pUVar8[1].klass = bStackY_330;
  uStackY_320 = 0xffffffff;
  pSStackY_32c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_320 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_32c,(void *)0x0);
  uStackY_320 = 0xffffffff;
  pUVar23 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
  if (pUVar23 != (UnityEngine_Transform *)0x0) {
    uStackY_320 = 0xffffffff;
    func_0x00e97d5c(&uStackY_338,4);
    uStackY_320 = 0xffffffff;
    iStackY_328 = (*(code *)*puStackY_334)(uStackY_338);
    if (iStackY_328 == 0) {
      uStackY_320 = 0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      uVar27 = 0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStackY_340);
      puStackY_354 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_358 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_35c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_320 = uVar27;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStackY_328);
      uStackY_320 = 0xe;
      iVar25 = (*(code *)*puStackY_33c)(uStackY_340);
      puVar26 = PTR_DAT_0127c314;
      if (iVar25 == 0) break;
      uStackY_320 = 1;
      func_0x00e97d9c(&uStackY_350,0,*puStackY_354,iStackY_328);
      uStackY_320 = 2;
      uVar19 = (*(code *)*puStackY_34c)(uStackY_350);
      uStackY_320 = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStackY_358);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        uStackY_320 = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_06;
      }
      uStackY_320 = 5;
      pUStackY_360 = (UnityEngine_GameObject *)pUVar6;
      pSVar22 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar22 == (System_String *)0x0) {
        uStackY_320 = 6;
        pSVar22 = (System_String *)func_0x00e899f0();
      }
      uStackY_320 = 7;
      bVar4 = System.String::StartsWith(pSVar22,(System_String *)*puStackY_35c,(void *)0x0);
      uVar30 = CONCAT44(puStackY_354,&uStackY_340);
      uVar27 = 0xd;
      if (bVar4) {
        uStackY_320 = 8;
        pUStackY_360 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_360,(void *)0x0);
        if (pSStackY_32c == (System_Collections_ArrayList *)0x0) {
          uStackY_320 = 9;
          func_0x00e899f0();
        }
        uStackY_320 = 10;
        func_0x00e97d5c(&uStackY_348,0x1e,pSStackY_32c);
        uStackY_320 = 0xb;
        (*(code *)*puStackY_344)(uStackY_348,pUStackY_360);
        uVar27 = 0xd;
        uVar30 = CONCAT44(puStackY_354,&uStackY_340);
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0x0;
    iVar25 = 0x71;
    uStackY_320 = 0xffffffff;
    iVar15 = func_0x00e91ac4(iStackY_328,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar15 != 0) {
      uStackY_320 = 0xffffffff;
      func_0x00e97d9c(&uStackY_338,0,*(undefined4 *)puVar26);
      uStackY_320 = 0xffffffff;
      (*(code *)*puStackY_334)(uStackY_338);
    }
    if (pSStackY_32c != (System_Collections_ArrayList *)0x0) {
      uStackY_320 = 0xffffffff;
      func_0x00e97d5c(&uStackY_338,0x17,pSStackY_32c);
      uStackY_320 = 0xffffffff;
      puStackY_354 = (undefined4 *)(*(code *)*puStackY_334)(uStackY_338);
      puVar3 = PTR_DAT_0127c9a8;
      puVar26 = PTR_DAT_0127c9a4;
      unaff_r8 = (UnityEngine_Transform *)PTR_DAT_0127c388;
      if (0 < (int)puStackY_354) {
        iVar25 = 0;
        puStackY_358 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_320 = 0xffffffff;
          func_0x00e97d5c(&uStackY_338,0x15,pSStackY_32c);
          uStackY_320 = 0xffffffff;
          uVar19 = (*(code *)*puStackY_334)(uStackY_338,iVar25);
          uStackY_320 = 0xffffffff;
          pUVar9 = (UnityEngine_GameObject *)func_0x00065ed8(uVar19,*puStackY_358);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_320 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_320 = 0xffffffff;
          pSVar10 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar26,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          uStackY_320 = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar3)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          uStackY_320 = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar8,bStackY_330,(void *)0x0);
          iVar25 = iVar25 + 1;
        } while (iVar25 < (int)puStackY_354);
      }
      func_0x00e0bfa4(auStackY_324);
      return;
    }
LAB_00066fce:
    uStackY_320 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_320 = iVar25;
  func_0x00e899f0();
  uStackY_320 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_320 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_368[0] = extraout_r3_01 << 4;
  aiStackY_368[1] = 0x66ff5;
  piStackY_3d4 = aiStackY_368;
  puStackY_3cc = (undefined1 *)&pUStackY_430;
  uVar27 = (uint)bRam0141c448;
  puStackY_3dc = PTR____gxx_personality_sj0_0127c070;
  puStackY_3d8 = &UNK_01257da0;
  puStackY_3d0 = &UNK_000672a9;
  bStackY_400 = (bool)extraout_r1_00;
  auStackY_3c0 = (undefined1  [8])unaff_d8;
  func_0x00e0bfbc(auStackY_3f4);
  if (uVar27 == 0) {
    uVar27 = 0xffffffff;
    uStackY_3f0 = 0xffffffff;
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uStackY_3f0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar19;
    uStackY_3f0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStackY_3f0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStackY_3f0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStackY_3f0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uStackY_3f0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    uStackY_3f0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uStackY_3f0 = 0xffffffff;
    uVar19 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar19;
    uStackY_3f0 = 0xffffffff;
    uVar19 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar19;
    bRam0141c448 = 1;
  }
  iVar15 = -1;
  *(bool *)((int)&((UnityEngine_Component *)(iVar25 >> 5))[1].klass + 1) = bStackY_400;
  uStackY_3f0 = 0xffffffff;
  pSStackY_3fc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_3f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_3fc,(void *)0x0);
  uStackY_3f0 = 0xffffffff;
  pUVar23 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar25 >> 5),(void *)0x0)
  ;
  if (pUVar23 != (UnityEngine_Transform *)0x0) {
    uStackY_3f0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_408,4);
    uStackY_3f0 = 0xffffffff;
    iStackY_3f8 = (*(code *)*puStackY_404)(uStackY_408);
    if (iStackY_3f8 == 0) {
      uStackY_3f0 = 0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      uVar27 = 0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStackY_410);
      puStackY_424 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_428 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_42c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_3f0 = uVar27;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStackY_3f8);
      uStackY_3f0 = 0xe;
      iVar25 = (*(code *)*puStackY_40c)(uStackY_410);
      puVar26 = PTR_DAT_0127c314;
      if (iVar25 == 0) break;
      uStackY_3f0 = 1;
      func_0x00e97d9c(&uStackY_420,0,*puStackY_424,iStackY_3f8);
      uStackY_3f0 = 2;
      uVar19 = (*(code *)*puStackY_41c)(uStackY_420);
      uStackY_3f0 = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStackY_428);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        uStackY_3f0 = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_07;
      }
      uStackY_3f0 = 5;
      pUStackY_430 = (UnityEngine_GameObject *)pUVar6;
      pSVar22 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar22 == (System_String *)0x0) {
        uStackY_3f0 = 6;
        pSVar22 = (System_String *)func_0x00e899f0();
      }
      uStackY_3f0 = 7;
      bVar4 = System.String::StartsWith(pSVar22,(System_String *)*puStackY_42c,(void *)0x0);
      uVar30 = CONCAT44(puStackY_424,&uStackY_410);
      uVar27 = 0xd;
      if (bVar4) {
        uStackY_3f0 = 8;
        pUStackY_430 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_430,(void *)0x0);
        if (pSStackY_3fc == (System_Collections_ArrayList *)0x0) {
          uStackY_3f0 = 9;
          func_0x00e899f0();
        }
        uStackY_3f0 = 10;
        func_0x00e97d5c(&uStackY_418,0x1e,pSStackY_3fc);
        uStackY_3f0 = 0xb;
        (*(code *)*puStackY_414)(uStackY_418,pUStackY_430);
        uVar27 = 0xd;
        uVar30 = CONCAT44(puStackY_424,&uStackY_410);
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0x0;
    uStackY_3f0 = 0xffffffff;
    iVar25 = func_0x00e91ac4(iStackY_3f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar25 != 0) {
      uStackY_3f0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_408,0,*(undefined4 *)puVar26);
      uStackY_3f0 = 0xffffffff;
      (*(code *)*puStackY_404)(uStackY_408);
    }
    uStackY_3f0 = 0xffffffff;
    pUVar9 = UnityEngine.GameObject::Find
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
    uStackY_3f0 = 0xffffffff;
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStackY_3f0 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar15 = -1;
      uStackY_3f0 = 0xffffffff;
      pSVar10 = System.Type::GetTypeFromHandle
                          ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                           (void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      uStackY_3f0 = 0xffffffff;
      pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
      if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar8 != (UnityEngine_Component *)0x0)) {
        uStackY_3f0 = 0xffffffff;
        UnityEngine.AudioSource::set_mute((UnityEngine_AudioSource *)pUVar8,bStackY_400,(void *)0x0)
        ;
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar15 = -1;
      if (pSStackY_3fc != (System_Collections_ArrayList *)0x0) {
        uStackY_3f0 = 0xffffffff;
        func_0x00e97d5c(&uStackY_408,0x17,pSStackY_3fc);
        uStackY_3f0 = 0xffffffff;
        puStackY_424 = (undefined4 *)(*(code *)*puStackY_404)(uStackY_408);
        puVar3 = PTR_DAT_0127c9a8;
        puVar26 = PTR_DAT_0127c9a4;
        unaff_r8 = (UnityEngine_Transform *)PTR_DAT_0127c388;
        if (0 < (int)puStackY_424) {
          iVar15 = 0;
          puStackY_428 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStackY_3f0 = 0xffffffff;
            func_0x00e97d5c(&uStackY_408,0x15,pSStackY_3fc);
            uStackY_3f0 = 0xffffffff;
            uVar19 = (*(code *)*puStackY_404)(uStackY_408,iVar15);
            uStackY_3f0 = 0xffffffff;
            pUVar9 = (UnityEngine_GameObject *)func_0x00065ed8(uVar19,*puStackY_428);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStackY_3f0 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStackY_3f0 = 0xffffffff;
            pSVar10 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar26,(void *)0x0
                                );
            if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            uStackY_3f0 = 0xffffffff;
            pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
            if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar3)) ||
               (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            uStackY_3f0 = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar8,bStackY_400,(void *)0x0);
            iVar15 = iVar15 + 1;
          } while (iVar15 < (int)puStackY_424);
        }
        func_0x00e0bfa4(auStackY_3f4);
        return;
      }
    }
LAB_000674d8:
    uStackY_3f0 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStackY_3f0 = iVar15;
  func_0x00e899f0();
  uStackY_3f0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_3f0 = 0xffffffff;
  uVar30 = func_0x00e0bfa0();
  pvStackY_4d0 = (void *)((ulonglong)uVar30 >> 0x20);
  aiStackY_438[0] = extraout_r3_02 << 4;
  aiStackY_438[1] = 0x674ff;
  piStackY_4a4 = aiStackY_438;
  puStackY_49c = (undefined1 *)&pUStackY_500;
  uVar27 = (uint)bRam0141c44c;
  puStackY_4ac = PTR____gxx_personality_sj0_0127c070;
  puStackY_4a8 = &UNK_01257dc8;
  puStackY_4a0 = &UNK_00067799;
  auStackY_490 = (undefined1  [8])unaff_d8;
  func_0x00e0bfbc(auStackY_4c4);
  if (uVar27 == 0) {
    uVar27 = 0xffffffff;
    uStackY_4c0 = 0xffffffff;
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uStackY_4c0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar19;
    uStackY_4c0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStackY_4c0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStackY_4c0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStackY_4c0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uStackY_4c0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uStackY_4c0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    uStackY_4c0 = 0xffffffff;
    uVar19 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar19;
    bRam0141c44c = 1;
  }
  iVar25 = -1;
  ((UnityEngine_Component *)uVar30)[1].monitor = pvStackY_4d0;
  uStackY_4c0 = 0xffffffff;
  pSStackY_4cc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_4c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_4cc,(void *)0x0);
  uStackY_4c0 = 0xffffffff;
  pUVar23 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar30,(void *)0x0);
  if (pUVar23 != (UnityEngine_Transform *)0x0) {
    uStackY_4c0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_4d8,4);
    uStackY_4c0 = 0xffffffff;
    iStackY_4c8 = (*(code *)*puStackY_4d4)(uStackY_4d8);
    if (iStackY_4c8 == 0) {
      uStackY_4c0 = 0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      uVar27 = 0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStackY_4e0);
      puStackY_4f4 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_4f8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_4fc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_4c0 = uVar27;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStackY_4c8);
      uStackY_4c0 = 0xe;
      iVar25 = (*(code *)*puStackY_4dc)(uStackY_4e0);
      puVar26 = PTR_DAT_0127c314;
      if (iVar25 == 0) break;
      uStackY_4c0 = 1;
      func_0x00e97d9c(&uStackY_4f0,0,*puStackY_4f4,iStackY_4c8);
      uStackY_4c0 = 2;
      uVar19 = (*(code *)*puStackY_4ec)(uStackY_4f0);
      uStackY_4c0 = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStackY_4f8);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        uStackY_4c0 = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_08;
      }
      uStackY_4c0 = 5;
      pUStackY_500 = (UnityEngine_GameObject *)pUVar6;
      pSVar22 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar22 == (System_String *)0x0) {
        uStackY_4c0 = 6;
        pSVar22 = (System_String *)func_0x00e899f0();
      }
      uStackY_4c0 = 7;
      bVar4 = System.String::StartsWith(pSVar22,(System_String *)*puStackY_4fc,(void *)0x0);
      uVar30 = CONCAT44(puStackY_4f4,&uStackY_4e0);
      uVar27 = 0xd;
      if (bVar4) {
        uStackY_4c0 = 8;
        pUStackY_500 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_500,(void *)0x0);
        if (pSStackY_4cc == (System_Collections_ArrayList *)0x0) {
          uStackY_4c0 = 9;
          func_0x00e899f0();
        }
        uStackY_4c0 = 10;
        func_0x00e97d5c(&uStackY_4e8,0x1e,pSStackY_4cc);
        uStackY_4c0 = 0xb;
        (*(code *)*puStackY_4e4)(uStackY_4e8,pUStackY_500);
        uVar27 = 0xd;
        uVar30 = CONCAT44(puStackY_4f4,&uStackY_4e0);
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0x0;
    iVar25 = 0x71;
    uStackY_4c0 = 0xffffffff;
    iVar15 = func_0x00e91ac4(iStackY_4c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar15 != 0) {
      uStackY_4c0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_4d8,0,*(undefined4 *)puVar26);
      uStackY_4c0 = 0xffffffff;
      (*(code *)*puStackY_4d4)(uStackY_4d8);
    }
    if (pSStackY_4cc != (System_Collections_ArrayList *)0x0) {
      uStackY_4c0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_4d8,0x17,pSStackY_4cc);
      uStackY_4c0 = 0xffffffff;
      puStackY_4f4 = (undefined4 *)(*(code *)*puStackY_4d4)(uStackY_4d8);
      puVar3 = PTR_DAT_0127c9a8;
      puVar26 = PTR_DAT_0127c9a4;
      unaff_r8 = (UnityEngine_Transform *)PTR_DAT_0127c388;
      if (0 < (int)puStackY_4f4) {
        iVar25 = 0;
        puStackY_4f8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_4c0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_4d8,0x15,pSStackY_4cc);
          uStackY_4c0 = 0xffffffff;
          uVar19 = (*(code *)*puStackY_4d4)(uStackY_4d8,iVar25);
          uStackY_4c0 = 0xffffffff;
          pUVar9 = (UnityEngine_GameObject *)func_0x00065ed8(uVar19,*puStackY_4f8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_4c0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_4c0 = 0xffffffff;
          pSVar10 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar26,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          uStackY_4c0 = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar3)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          uStackY_4c0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar8,(float)pvStackY_4d0,pvStackY_4d0);
          iVar25 = iVar25 + 1;
        } while (iVar25 < (int)puStackY_4f4);
      }
      func_0x00e0bfa4(auStackY_4c4);
      return;
    }
LAB_00067916:
    uStackY_4c0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_4c0 = iVar25;
  func_0x00e899f0();
  uStackY_4c0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_4c0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_508[0] = extraout_r3_03 << 4;
  aiStackY_508[1] = 0x6793d;
  piStackY_574 = aiStackY_508;
  puStackY_56c = (undefined1 *)&pUStackY_5d0;
  uVar27 = (uint)bRam0141c450;
  puStackY_57c = PTR____gxx_personality_sj0_0127c070;
  puStackY_578 = &UNK_01257df0;
  puStackY_570 = &UNK_00067bed;
  fStackY_5a0 = extraout_r1_09;
  auStackY_560 = (undefined1  [8])unaff_d8;
  func_0x00e0bfbc(auStackY_594);
  if (uVar27 == 0) {
    uVar27 = 0xffffffff;
    uStackY_590 = 0xffffffff;
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uStackY_590 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar19;
    uStackY_590 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStackY_590 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStackY_590 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStackY_590 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uStackY_590 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    uStackY_590 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uStackY_590 = 0xffffffff;
    uVar19 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar19;
    uStackY_590 = 0xffffffff;
    uVar19 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar19;
    bRam0141c450 = 1;
  }
  iVar25 = -1;
  ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID
       = (int)fStackY_5a0;
  uStackY_590 = 0xffffffff;
  pSStackY_59c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_590 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_59c,(void *)0x0);
  uStackY_590 = 0xffffffff;
  pUVar23 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200),(void *)0x0);
  if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  uStackY_590 = 0xffffffff;
  func_0x00e97d5c(&uStackY_5a8,4);
  uStackY_590 = 0xffffffff;
  iStackY_598 = (*(code *)*puStackY_5a4)(uStackY_5a8);
  if (iStackY_598 == 0) {
    uStackY_590 = 0xc;
    uVar30 = func_0x00e899f0();
  }
  else {
    uVar27 = 0xd;
    uVar30 = CONCAT44(PTR_DAT_0127c754,&uStackY_5b0);
    puStackY_5c4 = (undefined4 *)PTR_DAT_0127c754;
    puStackY_5c8 = (undefined4 *)PTR_DAT_0127ccbc;
    puStackY_5cc = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStackY_590 = uVar27;
    func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStackY_598);
    uStackY_590 = 0xe;
    iVar25 = (*(code *)*puStackY_5ac)(uStackY_5b0);
    puVar26 = PTR_DAT_0127c314;
    if (iVar25 == 0) break;
    uStackY_590 = 1;
    func_0x00e97d9c(&uStackY_5c0,0,*puStackY_5c4,iStackY_598);
    uStackY_590 = 2;
    uVar19 = (*(code *)*puStackY_5bc)(uStackY_5c0);
    uStackY_590 = 3;
    pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStackY_5c8);
    if (pUVar6 == (UnityEngine_Object *)0x0) {
      uStackY_590 = 4;
      func_0x00e899f0();
      pUVar6 = extraout_r1_10;
    }
    uStackY_590 = 5;
    pUStackY_5d0 = (UnityEngine_GameObject *)pUVar6;
    pSVar22 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
    if (pSVar22 == (System_String *)0x0) {
      uStackY_590 = 6;
      pSVar22 = (System_String *)func_0x00e899f0();
    }
    uStackY_590 = 7;
    bVar4 = System.String::StartsWith(pSVar22,(System_String *)*puStackY_5cc,(void *)0x0);
    uVar30 = CONCAT44(puStackY_5c4,&uStackY_5b0);
    uVar27 = 0xd;
    if (bVar4) {
      uStackY_590 = 8;
      pUStackY_5d0 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStackY_5d0,(void *)0x0);
      if (pSStackY_59c == (System_Collections_ArrayList *)0x0) {
        uStackY_590 = 9;
        func_0x00e899f0();
      }
      uStackY_590 = 10;
      func_0x00e97d5c(&uStackY_5b8,0x1e,pSStackY_59c);
      uStackY_590 = 0xb;
      (*(code *)*puStackY_5b4)(uStackY_5b8,pUStackY_5d0);
      uVar27 = 0xd;
      uVar30 = CONCAT44(puStackY_5c4,&uStackY_5b0);
    }
  }
  unaff_r8 = (UnityEngine_Transform *)0x0;
  uStackY_590 = 0xffffffff;
  iVar25 = func_0x00e91ac4(iStackY_598,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar25 != 0) {
    uStackY_590 = 0xffffffff;
    func_0x00e97d9c(&uStackY_5a8,0,*(undefined4 *)puVar26);
    uStackY_590 = 0xffffffff;
    (*(code *)*puStackY_5a4)(uStackY_5a8);
  }
  uStackY_590 = 0xffffffff;
  pUVar9 = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0)
  ;
  uStackY_590 = 0xffffffff;
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar4) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStackY_590 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar25 = -1;
    uStackY_590 = 0xffffffff;
    pSVar10 = System.Type::GetTypeFromHandle
                        ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                         (void *)0x0);
    if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    uStackY_590 = 0xffffffff;
    pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
    if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar8 != (UnityEngine_Component *)0x0)) {
      uStackY_590 = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar8,fStackY_5a0,(void *)fStackY_5a0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar25 = -1;
    if (pSStackY_59c != (System_Collections_ArrayList *)0x0) {
      uStackY_590 = 0xffffffff;
      func_0x00e97d5c(&uStackY_5a8,0x17,pSStackY_59c);
      uStackY_590 = 0xffffffff;
      puStackY_5c4 = (undefined4 *)(*(code *)*puStackY_5a4)(uStackY_5a8);
      puVar3 = PTR_DAT_0127c9a8;
      puVar26 = PTR_DAT_0127c9a4;
      unaff_r8 = (UnityEngine_Transform *)PTR_DAT_0127c388;
      if (0 < (int)puStackY_5c4) {
        iVar25 = 0;
        puStackY_5c8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_590 = 0xffffffff;
          func_0x00e97d5c(&uStackY_5a8,0x15,pSStackY_59c);
          uStackY_590 = 0xffffffff;
          uVar19 = (*(code *)*puStackY_5a4)(uStackY_5a8,iVar25);
          uStackY_590 = 0xffffffff;
          pUVar9 = (UnityEngine_GameObject *)func_0x00065ed8(uVar19,*puStackY_5c8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_590 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_590 = 0xffffffff;
          pSVar10 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar26,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          uStackY_590 = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar3)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          uStackY_590 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar8,fStackY_5a0,(void *)fStackY_5a0);
          iVar25 = iVar25 + 1;
        } while (iVar25 < (int)puStackY_5c4);
      }
      func_0x00e0bfa4(auStackY_594);
      return;
    }
  }
LAB_00067e24:
  uStackY_590 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStackY_590 = iVar25;
  func_0x00e899f0();
  uStackY_590 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_590 = 0xffffffff;
  func_0x00e0bfa0();
  return;
}
