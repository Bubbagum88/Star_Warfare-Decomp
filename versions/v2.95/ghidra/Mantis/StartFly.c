// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Mantis__StartFly (Mantis_o* __this, const MethodInfo* method);
// RVA 0x127ee4

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::StartFly(Mantis *__this,void *method)

{
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 pos_00;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  byte state;
  bool bVar3;
  short sVar4;
  UnityEngine_Object *pUVar5;
  System_String *pSVar6;
  UnityEngine_Component *pUVar7;
  UnityEngine_GameObject *pUVar8;
  System_Type *pSVar9;
  AudioManager *__this_00;
  Lobby *pLVar10;
  GameApp *pGVar11;
  GameMode *pGVar12;
  Player *pPVar13;
  undefined4 extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  int iVar14;
  Mantis *pMVar15;
  NetworkManager *pNVar16;
  Mantis *__this_01;
  int iVar17;
  undefined4 uVar18;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  float extraout_r0_06;
  float fVar19;
  float extraout_r0_07;
  int iVar20;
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
  System_String *pSVar21;
  System_String *extraout_r2;
  System_String *extraout_r2_00;
  System_String *extraout_r2_01;
  void *method_09;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *pvVar22;
  void *method_10;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  UnityEngine_Transform *pUVar23;
  int iVar24;
  undefined *puVar25;
  uint uVar26;
  undefined *unaff_r6;
  undefined *unaff_r8;
  void *unaff_r11;
  float fVar27;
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
  float fVar28;
  undefined4 extraout_s1_06;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float d;
  float d_00;
  float d_01;
  float x;
  float y;
  float z;
  undefined8 unaff_d8;
  undefined8 uVar29;
  UnityEngine_GameObject *pUStackY_560;
  undefined4 *puStackY_55c;
  undefined4 *puStackY_558;
  undefined4 *puStackY_554;
  undefined4 uStackY_550;
  undefined4 *puStackY_54c;
  undefined4 uStackY_548;
  undefined4 *puStackY_544;
  undefined4 uStackY_540;
  undefined4 *puStackY_53c;
  undefined4 uStackY_538;
  undefined4 *puStackY_534;
  float fStackY_530;
  System_Collections_ArrayList *pSStackY_52c;
  int iStackY_528;
  undefined1 auStackY_524 [4];
  uint uStackY_520;
  undefined *puStackY_50c;
  undefined *puStackY_508;
  int *piStackY_504;
  undefined *puStackY_500;
  undefined1 *puStackY_4fc;
  undefined8 uStackY_4f0;
  int aiStackY_498 [2];
  UnityEngine_GameObject *pUStackY_490;
  undefined4 *puStackY_48c;
  undefined4 *puStackY_488;
  undefined4 *puStackY_484;
  undefined4 uStackY_480;
  undefined4 *puStackY_47c;
  undefined4 uStackY_478;
  undefined4 *puStackY_474;
  undefined4 uStackY_470;
  undefined4 *puStackY_46c;
  undefined4 uStackY_468;
  undefined4 *puStackY_464;
  void *pvStackY_460;
  System_Collections_ArrayList *pSStackY_45c;
  int iStackY_458;
  undefined1 auStackY_454 [4];
  uint uStackY_450;
  undefined *puStackY_43c;
  undefined *puStackY_438;
  int *piStackY_434;
  undefined *puStackY_430;
  undefined1 *puStackY_42c;
  undefined8 uStackY_420;
  int aiStackY_3c8 [2];
  UnityEngine_GameObject *pUStackY_3c0;
  undefined4 *puStackY_3bc;
  undefined4 *puStackY_3b8;
  undefined4 *puStackY_3b4;
  undefined4 uStackY_3b0;
  undefined4 *puStackY_3ac;
  undefined4 uStackY_3a8;
  undefined4 *puStackY_3a4;
  undefined4 uStackY_3a0;
  undefined4 *puStackY_39c;
  undefined4 uStackY_398;
  undefined4 *puStackY_394;
  bool bStackY_390;
  System_Collections_ArrayList *pSStackY_38c;
  int iStackY_388;
  undefined1 auStackY_384 [4];
  uint uStackY_380;
  undefined *puStackY_36c;
  undefined *puStackY_368;
  int *piStackY_364;
  undefined *puStackY_360;
  undefined1 *puStackY_35c;
  undefined8 uStackY_350;
  int aiStackY_2f8 [2];
  UnityEngine_GameObject *pUStackY_2f0;
  undefined4 *puStackY_2ec;
  undefined4 *puStackY_2e8;
  undefined4 *puStackY_2e4;
  undefined4 uStackY_2e0;
  undefined4 *puStackY_2dc;
  undefined4 uStackY_2d8;
  undefined4 *puStackY_2d4;
  undefined4 uStackY_2d0;
  undefined4 *puStackY_2cc;
  undefined4 uStackY_2c8;
  undefined4 *puStackY_2c4;
  bool bStackY_2c0;
  System_Collections_ArrayList *pSStackY_2bc;
  int iStackY_2b8;
  undefined1 auStackY_2b4 [4];
  uint uStackY_2b0;
  undefined *puStackY_29c;
  undefined *puStackY_298;
  int *piStackY_294;
  undefined *puStackY_290;
  undefined1 *puStackY_28c;
  undefined8 uStackY_280;
  int aiStackY_228 [2];
  System_String *pSStack_214;
  System_String *pSStack_210;
  int *piStack_20c;
  undefined4 *puStack_208;
  undefined4 *puStack_204;
  undefined4 *puStack_200;
  undefined4 uStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 uStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  System_Collections_ArrayList *pSStack_1dc;
  int iStack_1d8;
  undefined1 auStack_1d4 [4];
  uint uStack_1d0;
  undefined *puStack_1bc;
  undefined *puStack_1b8;
  int *piStack_1b4;
  undefined *puStack_1b0;
  undefined1 *puStack_1ac;
  undefined8 uStack_1a0;
  int aiStack_148 [4];
  System_String *pSStack_138;
  UnityEngine_GameObject *pUStack_134;
  System_String *pSStack_130;
  int *piStack_12c;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  undefined4 *puStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  System_Collections_ArrayList *pSStack_fc;
  int iStack_f8;
  undefined1 auStack_f4 [4];
  uint uStack_f0;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  Mantis *pMStack_e0;
  undefined *puStack_dc;
  undefined *puStack_d8;
  UnityEngine_ReferenceData *pUStack_d4;
  undefined *puStack_d0;
  undefined8 uStack_c0;
  void *in_stack_ffffff48;
  undefined8 in_stack_ffffff50;
  undefined1 auStack_7e [10];
  void *pvStack_74;
  Mantis *pMStack_70;
  UnityEngine_Transform UStack_6c;
  void *pvStack_50;
  UnityEngine_Transform UStack_4c;
  undefined4 uStack_3c;
  undefined1 auStack_22 [2];
  void *pvStack_20;
  void *in_stack_ffffffe4;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  if (cRam0141d278 == '\0') {
    uVar18 = func_0x00e8f1d0(0x1e0);
    *(undefined4 *)PTR_DAT_0127da1c = uVar18;
    cRam0141d278 = '\x01';
  }
  if (__this->mantisflyAudioTimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(__this->mantisflyAudioTimer,(void *)0x0);
    if (bVar3) {
      EnemyBoss::PlaySound((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127da1c,method_09);
      if (__this->mantisflyAudioTimer == (Timer *)0x0) goto LAB_0012bf4c;
      Timer::Do(__this->mantisflyAudioTimer,(void *)0x0);
    }
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      unaff_r6 = (undefined *)0x0;
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)&pvStack_20,__this->enemyTransform);
      pUVar23 = __this->enemyTransform;
      if (0.5 <= (float)in_stack_ffffffe4) {
        if (pUVar23 != (UnityEngine_Transform *)0x0) {
          unaff_r6 = (undefined *)0x0;
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_7e + 0x22),pUVar23);
          if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
            UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)&UStack_6c.monitor,__this->enemyTransform);
            pMStack_70 = (Mantis *)0x0;
            pvStack_74 = (void *)0x0;
            UStack_6c.klass = (void *)0x0;
            UnityEngine.Vector3::_ctor(UVar1,x,y,z,&pvStack_74);
            UVar1.y = (float)extraout_s1_00;
            UVar1.x = (float)extraout_s0;
            UVar1.z = extraout_s2_00;
            UnityEngine.Transform::set_position(pUVar23,UVar1,pvStack_74);
            return;
          }
        }
      }
      else {
        UVar1 = UnityEngine.Vector3::get_up(auStack_22 + -10,(void *)0x0);
        UVar1 = UnityEngine.Vector3::op_Multiply(auStack_22 + -0x16,UVar1,d,(void *)0x0);
        UnityEngine.Vector3::op_Multiply
                  (&UStack_4c.m_UnityRuntimeReferenceData,UVar1,d_00,(void *)0x0);
        fVar27 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
        a.y = (float)extraout_s1;
        a.x = fVar27;
        a.z = extraout_s2;
        UVar1 = UnityEngine.Vector3::op_Multiply(&pvStack_50,a,d_01,(void *)0x0);
        if (pUVar23 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::Translate(pUVar23,UVar1,pvStack_50);
          return;
        }
      }
    }
    uVar29 = func_0x00e899f0();
    puVar25 = (undefined *)((ulonglong)uVar29 >> 0x20);
    pMVar15 = (Mantis *)uVar29;
    iVar24 = 0x141d23c;
    if (cRam0141d23c == '\0') {
      uVar18 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar18;
      uVar18 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
      uVar18 = func_0x00e8e7f8(0x195);
      *(undefined4 *)PTR_DAT_0127d7ec = uVar18;
      uVar18 = func_0x00e8e7f8(0x102);
      puVar25 = PTR_DAT_0127cac0;
      *(undefined4 *)PTR_DAT_0127cac0 = uVar18;
      cRam0141d23c = '\x01';
    }
    FlySound(pMVar15,puVar25);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar10 == (Lobby *)0x0) goto LAB_0012a400;
    bVar3 = Lobby::get_IsMasterPlayer(pLVar10,(void *)0x0);
    if (!bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
      goto LAB_0012a400;
      bVar3 = GameMode::IsSingle(pGVar12,(void *)0x0);
      if (!bVar3) {
        return;
      }
    }
    bVar3 = Enemy::isAllPlayerDead((Enemy *)pMVar15,(void *)0x0);
    if (bVar3) {
      return;
    }
    pPVar13 = Enemy::GetTargetPlayer((Enemy *)pMVar15,(void *)0x0);
    if (pPVar13 == (Player *)0x0) goto LAB_0012a400;
    Player::GetUserID(pPVar13,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar29 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                            CONCAT44(extraout_s1_01,pMVar15->lastFlyTime),2,0x20);
    get_MaxFlyTime(pMVar15,method_00);
    puVar25 = PTR_DAT_0127d7ec;
    if (extraout_r0_00 <= (float)uVar29) {
      iVar24 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
        func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
        iVar24 = *(int *)puVar25;
      }
      iVar24 = *(int *)(*(int *)(iVar24 + 0x50) + 0x28);
      func_0x00e97d5c(auStack_7e + -0x32,0xd,pMVar15);
      (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffff50 >> 0x20))
                ((int)in_stack_ffffff50,iVar24);
      iVar14 = Enemy::GetNearestPlayer((Enemy *)pMVar15,(void *)0x0);
      state = 0x12;
    }
    else {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar29 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                              CONCAT44(extraout_s1_02,pMVar15->lastFlyIdleTime),2,0x20);
      get_MaxFlyIdleTime(pMVar15,method_01);
      if ((float)uVar29 <= extraout_r0_02) {
        return;
      }
      func_0x00e97d5c(extraout_r0_02,extraout_r0_02,auStack_7e + -0x32,0x1b,pMVar15);
      uVar29 = (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffff50 >> 0x20))
                         ((int)in_stack_ffffff50);
      pvVar22 = (void *)((ulonglong)uVar29 >> 0x20);
      if (pMVar15->flyAttackRange <= (float)uVar29) {
        if (pMVar15->startDiveDistance <= (float)uVar29) {
          iVar24 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
          iVar14 = get_Probability3(pMVar15,method_02);
          puVar25 = PTR_DAT_0127d7ec;
          iVar17 = *(int *)PTR_DAT_0127d7ec;
          if (iVar24 < iVar14) {
            if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar17 = *(int *)puVar25;
            }
            iVar24 = *(int *)(*(int *)(iVar17 + 0x50) + 0x1c);
            func_0x00e97d5c(auStack_7e + -0x32,0xd,pMVar15);
            (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffff50 >> 0x20))
                      ((int)in_stack_ffffff50,iVar24);
            iVar14 = Enemy::GetRandomPlayer((Enemy *)pMVar15,(void *)0x0);
            StartFlyBoomerang(pMVar15,method_03);
            state = 0x13;
          }
          else {
            if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar17 = *(int *)puVar25;
            }
            iVar24 = *(int *)(*(int *)(iVar17 + 0x50) + 0xc);
            func_0x00e97d5c(auStack_7e + -0x32,0xd,pMVar15);
            (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffff50 >> 0x20))
                      ((int)in_stack_ffffff50,iVar24);
            iVar14 = Enemy::GetFarthestPlayer((Enemy *)pMVar15,(void *)0x0);
            state = 0x15;
          }
        }
        else {
          state = ChangeStateInFlyFar(pMVar15,pvVar22);
          if (state != 0xf) {
            iVar14 = Enemy::GetRandomPlayer((Enemy *)pMVar15,(void *)0x0);
            goto LAB_0012a3ba;
          }
          iVar14 = Enemy::GetNearestPlayer((Enemy *)pMVar15,(void *)0x0);
          state = 0xf;
        }
      }
      else {
        state = ChangeStateInFlyNear(pMVar15,pvVar22);
        iVar14 = Enemy::GetNearestPlayer((Enemy *)pMVar15,(void *)0x0);
LAB_0012a3ba:
        if (state == 0) {
          return;
        }
      }
    }
    Enemy::ChangeTargetPlayer((Enemy *)pMVar15,iVar14,(void *)0x0);
    unaff_r6 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 != (GameApp *)0x0) &&
       (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
      bVar3 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
      if (!bVar3) {
        return;
      }
      sVar4 = Enemy::get_EnemyID((Enemy *)pMVar15,(void *)0x0);
      iVar24 = (int)sVar4;
      pUVar23 = Enemy::GetTransform((Enemy *)pMVar15,(void *)0x0);
      if (pUVar23 != (UnityEngine_Transform *)0x0) {
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)((int)&uStack_c0 + 4),pUVar23);
        pMVar15 = (Mantis *)func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0)
        ;
        uVar26 = uStack_c0._4_4_;
        uStack_c0 = (ulonglong)uStack_c0._4_4_ << 0x20;
        pos_00.y = (float)extraout_s1_03;
        pos_00.x = (float)extraout_s0_00;
        pos_00.z = extraout_s2_01;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)pMVar15,sVar4,state,pos_00,uVar26,in_stack_ffffff48);
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (pNVar16 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
           pNVar16 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(pNVar16,pMVar15,(void *)0x0);
          return;
        }
      }
    }
LAB_0012a400:
    __this_01 = (Mantis *)func_0x00e899f0();
    puStack_d0 = (undefined *)0x12a405;
    pMStack_e0 = pMVar15;
    puStack_dc = (undefined *)iVar24;
    puStack_d8 = unaff_r6;
    pUStack_d4 = (UnityEngine_ReferenceData *)(auStack_7e + -10);
    if (cRam0141d280 == '\0') {
      uVar18 = func_0x00e8e7f8(0x195);
      *(undefined4 *)PTR_DAT_0127d7ec = uVar18;
      cRam0141d280 = '\x01';
    }
    iVar24 = Enemy::GetNearestPlayer((Enemy *)__this_01,(void *)0x0);
    Enemy::ChangeTargetPlayer((Enemy *)__this_01,iVar24,(void *)0x0);
    func_0x00e97d5c(&uStack_e8,0x1c,__this_01);
    fVar27 = (float)(*(code *)*puStack_e4)(uStack_e8);
    puVar25 = PTR_DAT_0127d7ec;
    if (__this_01->groupAttackDistance <= fVar27) {
      iVar24 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      iVar14 = get_Probability5(__this_01,method_04);
      puVar25 = PTR_DAT_0127d7ec;
      iVar17 = *(int *)PTR_DAT_0127d7ec;
      if (iVar24 < iVar14) {
        if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar17 = *(int *)puVar25;
        }
        uVar18 = *(undefined4 *)(*(int *)(iVar17 + 0x50) + 0x18);
        func_0x00e97d5c(&uStack_e8,0xd,__this_01);
        (*(code *)*puStack_e4)(uStack_e8,uVar18);
        return;
      }
      if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)puVar25;
      }
    }
    else {
      iVar17 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)puVar25;
      }
    }
    uVar18 = *(undefined4 *)(*(int *)(iVar17 + 0x50) + 0x20);
    func_0x00e97d5c(&uStack_e8,0xd,__this_01);
    (*(code *)*puStack_e4)(uStack_e8,uVar18);
    LaserFireStart(__this_01,method_05);
    return;
  }
LAB_0012bf4c:
  pMVar15 = (Mantis *)func_0x00e899f0();
  uStack_14 = OnIdle + 1;
  pvStack_20 = (void *)0x141d278;
  puVar25 = (undefined *)0x141d284;
  puStack_18 = auStack_22 + 0x1a;
  if (cRam0141d284 == '\0') {
    uVar18 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar18;
    uVar18 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
    uVar18 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar18;
    uVar18 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar18;
    uVar18 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar18;
    cRam0141d284 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar10 != (Lobby *)0x0) {
    bVar3 = Lobby::get_IsMasterPlayer(pLVar10,(void *)0x0);
    if (!bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
      goto LAB_0012c372;
      bVar3 = GameMode::IsSingle(pGVar12,(void *)0x0);
      if (!bVar3) {
        return;
      }
    }
    pPVar13 = Enemy::GetTargetPlayer((Enemy *)pMVar15,(void *)0x0);
    if (pPVar13 != (Player *)0x0) {
      Player::GetUserID(pPVar13,(void *)0x0);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      unaff_d8 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                                CONCAT44(extraout_s1_04,pMVar15->lastLandingTime),2,0x20);
      get_MaxGroundTime(pMVar15,method_06);
      fVar27 = extraout_r0_04;
      fVar28 = extraout_r0_04;
      if (extraout_r0_04 <= (float)unaff_d8) {
LAB_0012c1a8:
        puVar25 = PTR_DAT_0127d7ec;
        iVar24 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
          func_0x00e97f1c(fVar27,fVar28);
          iVar24 = *(int *)puVar25;
        }
        unaff_r8 = (undefined *)0xd;
        uVar18 = **(undefined4 **)(iVar24 + 0x50);
        func_0x00e97d5c(&UStack_4c.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar15);
        (*(code *)*uStack_3c)(UStack_4c.m_UnityRuntimeReferenceData.cachedPtr,uVar18);
        iVar24 = Enemy::GetFarthestPlayer((Enemy *)pMVar15,(void *)0x0);
      }
      else {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar29 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                                CONCAT44(extraout_s1_05,pMVar15->lastGroundIdleTime),2,0x20);
        get_MaxGroundIdleTime(pMVar15,method_07);
        if ((float)uVar29 <= extraout_r0_06) {
          return;
        }
        func_0x00e97d5c(extraout_r0_06,extraout_r0_06,
                        &UStack_4c.m_UnityRuntimeReferenceData.cachedPtr,0x1b,pMVar15);
        fVar19 = (float)(*(code *)*uStack_3c)(UStack_4c.m_UnityRuntimeReferenceData.cachedPtr);
        unaff_d8 = CONCAT44(fVar19,fVar19);
        Enemy::get_AttackRange((Enemy *)pMVar15,(void *)0x0);
        puVar25 = PTR_DAT_0127cac4;
        if (extraout_r0_07 <= fVar19) {
          fVar27 = pMVar15->startDiveDistance;
          fVar28 = extraout_r0_07;
          if (fVar27 <= fVar19) goto LAB_0012c1a8;
          iVar24 = *(int *)PTR_DAT_0127cac4;
          if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
            func_0x00e97f1c(fVar27,extraout_r0_07);
            iVar24 = *(int *)puVar25;
          }
          uVar18 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 8);
          func_0x00e97d5c(&UStack_4c.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar15);
          (*(code *)*uStack_3c)(UStack_4c.m_UnityRuntimeReferenceData.cachedPtr,uVar18);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          pMVar15->lastCatchingTime = extraout_r0_08;
          iVar24 = Enemy::GetNearestPlayer((Enemy *)pMVar15,(void *)0x0);
          unaff_r8 = (undefined *)0xa;
        }
        else {
          iVar24 = Enemy::GetNearestPlayer((Enemy *)pMVar15,(void *)0x0);
          Enemy::ChangeTargetPlayer((Enemy *)pMVar15,iVar24,(void *)0x0);
          func_0x00e97d5c(&UStack_4c.m_UnityRuntimeReferenceData.cachedPtr,0x1c,pMVar15);
          fVar27 = (float)(*(code *)*uStack_3c)(UStack_4c.m_UnityRuntimeReferenceData.cachedPtr);
          if (pMVar15->groupAttackDistance <= fVar27) {
            iVar14 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
            iVar17 = get_Probability4(pMVar15,method_08);
            puVar25 = PTR_DAT_0127d7ec;
            iVar20 = *(int *)PTR_DAT_0127d7ec;
            if (iVar14 < iVar17) {
              if (((*(ushort *)(iVar20 + 0xac) & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar20 = *(int *)puVar25;
              }
              unaff_r6 = *(undefined **)(*(int *)(iVar20 + 0x50) + 0x30);
              func_0x00e97d5c(&UStack_4c.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar15);
              (*(code *)*uStack_3c)(UStack_4c.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
              unaff_r8 = (undefined *)0xb;
              goto LAB_0012c1f0;
            }
            if ((*(ushort *)(iVar20 + 0xac) & 0x100) != 0) goto LAB_0012c34a;
          }
          else {
            iVar20 = *(int *)PTR_DAT_0127d7ec;
            if ((*(byte *)(iVar20 + 0xad) & 1) != 0) {
LAB_0012c34a:
              puVar25 = PTR_DAT_0127d7ec;
              if (*(int *)(iVar20 + 0x60) == 0) {
                func_0x00e97f1c();
                iVar20 = *(int *)puVar25;
              }
            }
          }
          unaff_r6 = *(undefined **)(*(int *)(iVar20 + 0x50) + 0x2c);
          func_0x00e97d5c(&UStack_4c.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar15);
          (*(code *)*uStack_3c)(UStack_4c.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
          unaff_r8 = (undefined *)0xc;
        }
      }
LAB_0012c1f0:
      Enemy::ChangeTargetPlayer((Enemy *)pMVar15,iVar24,(void *)0x0);
      func_0x00e97d5c(&UStack_4c.m_UnityRuntimeReferenceData.cachedPtr,0x18,pMVar15);
      (*(code *)*uStack_3c)(UStack_4c.m_UnityRuntimeReferenceData.cachedPtr);
      puVar25 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 != (GameApp *)0x0) &&
         (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
        bVar3 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
        if (!bVar3) {
          return;
        }
        unaff_r11 = (void *)0x0;
        sVar4 = Enemy::get_EnemyID((Enemy *)pMVar15,(void *)0x0);
        unaff_r6 = (undefined *)(int)sVar4;
        pUVar23 = Enemy::GetTransform((Enemy *)pMVar15,(void *)0x0);
        if (pUVar23 != (UnityEngine_Transform *)0x0) {
          UVar1 = UnityEngine.Transform::get_position(&UStack_4c,pUVar23);
          pMVar15 = (Mantis *)
                    func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
          pvStack_50 = (void *)0x0;
          pos.y = (float)extraout_s1_06;
          pos.x = (float)extraout_s0_01;
          pos.z = extraout_s2_02;
          EnemyStateRequest::_ctor
                    ((EnemyStateRequest *)pMVar15,sVar4,(byte)unaff_r8,pos,(int)UStack_4c.klass,
                     UStack_4c.monitor);
          if (((*(byte *)(*(int *)puVar25 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar25 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pNVar16 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
             pNVar16 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(pNVar16,pMVar15,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_0012c372:
  func_0x00e899f0();
  UStack_6c.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x12c377;
  pvVar22 = extraout_r2_02;
  UStack_6c.monitor = pMVar15;
  UStack_6c.m_UnityRuntimeReferenceData.instanceID = (int)&puStack_18;
  if (cRam0141d288 == '\0') {
    uVar18 = func_0x00e8f1d0(0x241);
    *(undefined4 *)PTR_DAT_0127dd0c = uVar18;
    uVar18 = func_0x00e8f1d0(0x242);
    *(undefined4 *)PTR_DAT_0127dd10 = uVar18;
    uVar18 = func_0x00e8f1d0(0x243);
    *(undefined4 *)PTR_DAT_0127dd14 = uVar18;
    cRam0141d288 = '\x01';
    pvVar22 = extraout_r2_03;
  }
  EnemyBoss::StopSound((EnemyBoss *)PTR_DAT_0127dd0c,*(System_String **)PTR_DAT_0127dd0c,pvVar22);
  EnemyBoss::StopSound((EnemyBoss *)PTR_DAT_0127dd10,*(System_String **)PTR_DAT_0127dd10,method_10);
  pSVar21 = *(System_String **)PTR_DAT_0127dd14;
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (AudioManager *)0x0) {
    __this_00 = (AudioManager *)func_0x00e899f0();
  }
  pMStack_70 = UStack_6c.monitor;
  uVar26 = (uint)bRam0141c43c;
  puStack_dc = PTR____gxx_personality_sj0_0127c070;
  puStack_d8 = &UNK_01257d10;
  puStack_d0 = &UNK_00066661;
  pUStack_d4 = &UStack_6c.m_UnityRuntimeReferenceData;
  uStack_c0 = unaff_d8;
  pvStack_74 = unaff_r11;
  UStack_6c.klass = puVar25;
  UStack_6c.monitor = unaff_r6;
  func_0x00e0bfbc(auStack_f4,&UNK_00066661,0);
  if (uVar26 == 0) {
    uVar26 = 0xffffffff;
    uStack_f0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar18;
    uStack_f0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uStack_f0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uStack_f0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uStack_f0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStack_f0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uStack_f0 = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar18;
  }
  uStack_f0 = 0xffffffff;
  pSStack_fc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_fc,(void *)0x0);
  uStack_f0 = 0xffffffff;
  pUVar23 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (pUVar23 == (UnityEngine_Transform *)0x0) {
    uStack_f0 = 0xffffffff;
    func_0x00e899f0();
    iVar24 = -1;
    uStack_f0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_104,4);
    uStack_f0 = 0xffffffff;
    iStack_f8 = (*(code *)*puStack_100)(uStack_104);
    if (iStack_f8 == 0) {
      uStack_f0 = 0x11;
      uVar29 = func_0x00e899f0();
    }
    else {
      uVar26 = 0x12;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStack_10c);
      puStack_120 = (undefined4 *)PTR_DAT_0127c754;
      puStack_128 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_124 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_12c = (int *)PTR_DAT_0127c380;
      pSStack_130 = pSVar21;
    }
    while( true ) {
      uStack_f0 = uVar26;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStack_f8);
      uStack_f0 = 0x13;
      iVar24 = (*(code *)*puStack_108)(uStack_10c);
      puVar25 = PTR_DAT_0127c314;
      if (iVar24 == 0) break;
      uStack_f0 = 1;
      func_0x00e97d9c(&uStack_11c,0,*puStack_120,iStack_f8);
      uStack_f0 = 2;
      uVar18 = (*(code *)*puStack_118)(uStack_11c);
      uStack_f0 = 3;
      pUVar5 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStack_128);
      if (pUVar5 == (UnityEngine_Object *)0x0) {
        uStack_f0 = 4;
        func_0x00e899f0();
        pUVar5 = extraout_r1_01;
      }
      uStack_f0 = 5;
      pUStack_134 = (UnityEngine_GameObject *)pUVar5;
      pSVar21 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
      if (pSVar21 == (System_String *)0x0) {
        uStack_f0 = 6;
        pSVar21 = (System_String *)func_0x00e899f0();
      }
      uStack_f0 = 7;
      bVar3 = System.String::StartsWith(pSVar21,(System_String *)*puStack_124,(void *)0x0);
      uVar29 = CONCAT44(puStack_120,&uStack_10c);
      uVar26 = 0x12;
      if (bVar3) {
        uStack_f0 = 8;
        pSStack_138 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_134,(void *)0x0);
        if (((*(byte *)(*piStack_12c + 0xad) & 1) != 0) && (*(int *)(*piStack_12c + 0x60) == 0)) {
          uStack_f0 = 9;
          func_0x00e97f1c();
        }
        uStack_f0 = 10;
        pSVar21 = System.String::Concat
                            ((void *)0x0,(System_String *)*puStack_124,pSStack_130,(void *)0x0);
        pSVar6 = pSStack_138;
        if (pSStack_138 == (System_String *)0x0) {
          uStack_f0 = 0xb;
          func_0x00e899f0();
          pSVar21 = extraout_r1_02;
          pSVar6 = extraout_r2;
        }
        uStack_f0 = 0xc;
        bVar3 = System.String::Equals(pSVar6,pSVar21,(void *)0x0);
        uVar29 = CONCAT44(puStack_120,&uStack_10c);
        uVar26 = 0x12;
        if (bVar3) {
          uStack_f0 = 0xd;
          pUStack_134 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUStack_134,(void *)0x0);
          if (pSStack_fc == (System_Collections_ArrayList *)0x0) {
            uStack_f0 = 0xe;
            func_0x00e899f0();
          }
          uStack_f0 = 0xf;
          func_0x00e97d5c(&uStack_114,0x1e,pSStack_fc);
          uStack_f0 = 0x10;
          (*(code *)*puStack_110)(uStack_114,pUStack_134);
          uVar26 = 0x12;
          uVar29 = CONCAT44(puStack_120,&uStack_10c);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar24 = 0x85;
    uStack_f0 = 0xffffffff;
    iVar14 = func_0x00e91ac4(iStack_f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar14 != 0) {
      uStack_f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_104,0,*(undefined4 *)puVar25);
      uStack_f0 = 0xffffffff;
      (*(code *)*puStack_100)(uStack_104);
    }
    if (pSStack_fc != (System_Collections_ArrayList *)0x0) {
      uStack_f0 = 0xffffffff;
      func_0x00e97d5c(&uStack_104,0x17,pSStack_fc);
      uStack_f0 = 0xffffffff;
      iVar24 = (*(code *)*puStack_100)(uStack_104);
      puVar25 = PTR_DAT_0127c750;
      if (0 < iVar24) {
        iVar14 = 0;
        do {
          uStack_f0 = 0xffffffff;
          func_0x00e97d5c(&uStack_104,0x15,pSStack_fc);
          uStack_f0 = 0xffffffff;
          uVar18 = (*(code *)*puStack_100)(uStack_104,iVar14);
          uStack_f0 = 0xffffffff;
          pUVar5 = (UnityEngine_Object *)func_0x00065ed8(uVar18,*(undefined4 *)puVar25);
          uStack_f0 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar5,(void *)0x0);
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar24);
      }
      func_0x00e0bfa4(auStack_f4);
      return;
    }
  }
  uStack_f0 = 0xffffffff;
  func_0x00e899f0();
  uStack_f0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_148[0] = extraout_r3 << 4;
  aiStack_148[1] = 0x66795;
  piStack_1b4 = aiStack_148;
  puStack_1ac = (undefined1 *)(aiStackY_228 + 2);
  uVar26 = (uint)bRam0141c440;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  puStack_1b8 = &UNK_01257d44;
  puStack_1b0 = &UNK_00066a83;
  uStack_1a0 = unaff_d8;
  func_0x00e0bfbc(auStack_1d4);
  if (uVar26 == 0) {
    uVar26 = 0xffffffff;
    uStack_1d0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar18;
    uStack_1d0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uStack_1d0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uStack_1d0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uStack_1d0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStack_1d0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uStack_1d0 = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar18;
  }
  uStack_1d0 = 0xffffffff;
  pSStack_1dc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_1d0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_1dc,(void *)0x0);
  uStack_1d0 = 0xffffffff;
  pUVar23 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)((int)&extraout_r2_00->klass + iVar24),(void *)0x0);
  if (pUVar23 == (UnityEngine_Transform *)0x0) {
    uStack_1d0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1d0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_1d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1e4,4);
    uStack_1d0 = 0xffffffff;
    iStack_1d8 = (*(code *)*puStack_1e0)(uStack_1e4);
    if (iStack_1d8 == 0) {
      uStack_1d0 = 0x11;
      uVar29 = func_0x00e899f0();
    }
    else {
      uVar26 = 0x12;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStack_1ec);
      puStack_200 = (undefined4 *)PTR_DAT_0127c754;
      puStack_208 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_204 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_20c = (int *)PTR_DAT_0127c380;
      pSStack_214 = extraout_r1_03;
      pSStack_210 = extraout_r2_00;
    }
    while( true ) {
      uStack_1d0 = uVar26;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStack_1d8);
      uStack_1d0 = 0x13;
      iVar24 = (*(code *)*puStack_1e8)(uStack_1ec);
      puVar25 = PTR_DAT_0127c314;
      if (iVar24 == 0) break;
      uStack_1d0 = 1;
      func_0x00e97d9c(&uStack_1fc,0,*puStack_200,iStack_1d8);
      uStack_1d0 = 2;
      uVar18 = (*(code *)*puStack_1f8)(uStack_1fc);
      uStack_1d0 = 3;
      pUVar5 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStack_208);
      if (pUVar5 == (UnityEngine_Object *)0x0) {
        uStack_1d0 = 4;
        func_0x00e899f0();
        pUVar5 = extraout_r1_04;
      }
      uStack_1d0 = 5;
      pSVar21 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
      if (pSVar21 == (System_String *)0x0) {
        uStack_1d0 = 6;
        pSVar21 = (System_String *)func_0x00e899f0();
      }
      uStack_1d0 = 7;
      bVar3 = System.String::StartsWith(pSVar21,(System_String *)*puStack_204,(void *)0x0);
      uVar29 = CONCAT44(puStack_200,&uStack_1ec);
      uVar26 = 0x12;
      if (bVar3) {
        uStack_1d0 = 8;
        pSVar21 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
        if (((*(byte *)(*piStack_20c + 0xad) & 1) != 0) && (*(int *)(*piStack_20c + 0x60) == 0)) {
          uStack_1d0 = 9;
          func_0x00e97f1c();
        }
        uStack_1d0 = 10;
        pSVar6 = System.String::Concat
                           ((void *)0x0,(System_String *)*puStack_204,pSStack_214,pSStack_210,
                            (void *)0x0);
        if (pSVar21 == (System_String *)0x0) {
          uStack_1d0 = 0xb;
          func_0x00e899f0();
          pSVar6 = extraout_r1_05;
          pSVar21 = extraout_r2_01;
        }
        uStack_1d0 = 0xc;
        bVar3 = System.String::Equals(pSVar21,pSVar6,(void *)0x0);
        uVar29 = CONCAT44(puStack_200,&uStack_1ec);
        uVar26 = 0x12;
        if (bVar3) {
          uStack_1d0 = 0xd;
          pUVar8 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar5,(void *)0x0);
          if (pSStack_1dc == (System_Collections_ArrayList *)0x0) {
            uStack_1d0 = 0xe;
            func_0x00e899f0();
          }
          uStack_1d0 = 0xf;
          func_0x00e97d5c(&uStack_1f4,0x1e,pSStack_1dc);
          uStack_1d0 = 0x10;
          (*(code *)*puStack_1f0)(uStack_1f4,pUVar8);
          uVar26 = 0x12;
          uVar29 = CONCAT44(puStack_200,&uStack_1ec);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_1d0 = 0xffffffff;
    iVar24 = func_0x00e91ac4(iStack_1d8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar24 != 0) {
      uStack_1d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1e4,0,*(undefined4 *)puVar25);
      uStack_1d0 = 0xffffffff;
      (*(code *)*puStack_1e0)(uStack_1e4);
    }
    if (pSStack_1dc != (System_Collections_ArrayList *)0x0) {
      uStack_1d0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1e4,0x17,pSStack_1dc);
      uStack_1d0 = 0xffffffff;
      iVar24 = (*(code *)*puStack_1e0)(uStack_1e4);
      puVar25 = PTR_DAT_0127c750;
      if (0 < iVar24) {
        iVar14 = 0;
        do {
          uStack_1d0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1e4,0x15,pSStack_1dc);
          uStack_1d0 = 0xffffffff;
          uVar18 = (*(code *)*puStack_1e0)(uStack_1e4,iVar14);
          uStack_1d0 = 0xffffffff;
          pUVar5 = (UnityEngine_Object *)func_0x00065ed8(uVar18,*(undefined4 *)puVar25);
          uStack_1d0 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar5,(void *)0x0);
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar24);
      }
      func_0x00e0bfa4(auStack_1d4);
      return;
    }
  }
  uStack_1d0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1d0 = 0xffffffff;
  pUVar7 = (UnityEngine_Component *)func_0x00e0bfa0();
  aiStackY_228[0] = extraout_r3_00 << 4;
  aiStackY_228[1] = 0x66bb7;
  piStackY_294 = aiStackY_228;
  puStackY_28c = (undefined1 *)&pUStackY_2f0;
  uVar26 = (uint)bRam0141c444;
  puStackY_29c = PTR____gxx_personality_sj0_0127c070;
  puStackY_298 = &UNK_01257d78;
  puStackY_290 = &UNK_00066e55;
  bStackY_2c0 = (bool)extraout_r1;
  uStackY_280 = unaff_d8;
  func_0x00e0bfbc(auStackY_2b4);
  if (uVar26 == 0) {
    uVar26 = 0xffffffff;
    uStackY_2b0 = 0xffffffff;
    uVar18 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar18;
    uStackY_2b0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar18;
    uStackY_2b0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uStackY_2b0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uStackY_2b0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStackY_2b0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uStackY_2b0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar18;
    uStackY_2b0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar18;
    uStackY_2b0 = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar18;
    bRam0141c444 = 1;
  }
  iVar24 = -1;
  *(bool *)&pUVar7[1].klass = bStackY_2c0;
  uStackY_2b0 = 0xffffffff;
  pSStackY_2bc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_2b0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_2bc,(void *)0x0);
  uStackY_2b0 = 0xffffffff;
  pUVar23 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
  if (pUVar23 != (UnityEngine_Transform *)0x0) {
    uStackY_2b0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_2c8,4);
    uStackY_2b0 = 0xffffffff;
    iStackY_2b8 = (*(code *)*puStackY_2c4)(uStackY_2c8);
    if (iStackY_2b8 == 0) {
      uStackY_2b0 = 0xc;
      uVar29 = func_0x00e899f0();
    }
    else {
      uVar26 = 0xd;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStackY_2d0);
      puStackY_2e4 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_2e8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_2ec = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_2b0 = uVar26;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStackY_2b8);
      uStackY_2b0 = 0xe;
      iVar24 = (*(code *)*puStackY_2cc)(uStackY_2d0);
      puVar25 = PTR_DAT_0127c314;
      if (iVar24 == 0) break;
      uStackY_2b0 = 1;
      func_0x00e97d9c(&uStackY_2e0,0,*puStackY_2e4,iStackY_2b8);
      uStackY_2b0 = 2;
      uVar18 = (*(code *)*puStackY_2dc)(uStackY_2e0);
      uStackY_2b0 = 3;
      pUVar5 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStackY_2e8);
      if (pUVar5 == (UnityEngine_Object *)0x0) {
        uStackY_2b0 = 4;
        func_0x00e899f0();
        pUVar5 = extraout_r1_06;
      }
      uStackY_2b0 = 5;
      pUStackY_2f0 = (UnityEngine_GameObject *)pUVar5;
      pSVar21 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
      if (pSVar21 == (System_String *)0x0) {
        uStackY_2b0 = 6;
        pSVar21 = (System_String *)func_0x00e899f0();
      }
      uStackY_2b0 = 7;
      bVar3 = System.String::StartsWith(pSVar21,(System_String *)*puStackY_2ec,(void *)0x0);
      uVar29 = CONCAT44(puStackY_2e4,&uStackY_2d0);
      uVar26 = 0xd;
      if (bVar3) {
        uStackY_2b0 = 8;
        pUStackY_2f0 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_2f0,(void *)0x0);
        if (pSStackY_2bc == (System_Collections_ArrayList *)0x0) {
          uStackY_2b0 = 9;
          func_0x00e899f0();
        }
        uStackY_2b0 = 10;
        func_0x00e97d5c(&uStackY_2d8,0x1e,pSStackY_2bc);
        uStackY_2b0 = 0xb;
        (*(code *)*puStackY_2d4)(uStackY_2d8,pUStackY_2f0);
        uVar26 = 0xd;
        uVar29 = CONCAT44(puStackY_2e4,&uStackY_2d0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar24 = 0x71;
    uStackY_2b0 = 0xffffffff;
    iVar14 = func_0x00e91ac4(iStackY_2b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar14 != 0) {
      uStackY_2b0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_2c8,0,*(undefined4 *)puVar25);
      uStackY_2b0 = 0xffffffff;
      (*(code *)*puStackY_2c4)(uStackY_2c8);
    }
    if (pSStackY_2bc != (System_Collections_ArrayList *)0x0) {
      uStackY_2b0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_2c8,0x17,pSStackY_2bc);
      uStackY_2b0 = 0xffffffff;
      puStackY_2e4 = (undefined4 *)(*(code *)*puStackY_2c4)(uStackY_2c8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar25 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_2e4) {
        iVar24 = 0;
        puStackY_2e8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_2b0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_2c8,0x15,pSStackY_2bc);
          uStackY_2b0 = 0xffffffff;
          uVar18 = (*(code *)*puStackY_2c4)(uStackY_2c8,iVar24);
          uStackY_2b0 = 0xffffffff;
          pUVar8 = (UnityEngine_GameObject *)func_0x00065ed8(uVar18,*puStackY_2e8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_2b0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_2b0 = 0xffffffff;
          pSVar9 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar25,(void *)0x0);
          if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          uStackY_2b0 = 0xffffffff;
          pUVar7 = UnityEngine.GameObject::GetComponent(pUVar8,pSVar9,(void *)0x0);
          if (((pUVar7 == (UnityEngine_Component *)0x0) || (pUVar7->klass != *(void **)puVar2)) ||
             (pUVar7 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          uStackY_2b0 = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar7,bStackY_2c0,(void *)0x0);
          iVar24 = iVar24 + 1;
        } while (iVar24 < (int)puStackY_2e4);
      }
      func_0x00e0bfa4(auStackY_2b4);
      return;
    }
LAB_00066fce:
    uStackY_2b0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_2b0 = iVar24;
  func_0x00e899f0();
  uStackY_2b0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_2b0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_2f8[0] = extraout_r3_01 << 4;
  aiStackY_2f8[1] = 0x66ff5;
  piStackY_364 = aiStackY_2f8;
  puStackY_35c = (undefined1 *)&pUStackY_3c0;
  uVar26 = (uint)bRam0141c448;
  puStackY_36c = PTR____gxx_personality_sj0_0127c070;
  puStackY_368 = &UNK_01257da0;
  puStackY_360 = &UNK_000672a9;
  bStackY_390 = (bool)extraout_r1_00;
  uStackY_350 = unaff_d8;
  func_0x00e0bfbc(auStackY_384);
  if (uVar26 == 0) {
    uVar26 = 0xffffffff;
    uStackY_380 = 0xffffffff;
    uVar18 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar18;
    uStackY_380 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar18;
    uStackY_380 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uStackY_380 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uStackY_380 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStackY_380 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar18;
    uStackY_380 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar18;
    uStackY_380 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uStackY_380 = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar18;
    uStackY_380 = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar18;
    bRam0141c448 = 1;
  }
  iVar14 = -1;
  *(bool *)((int)&((UnityEngine_Component *)(iVar24 >> 5))[1].klass + 1) = bStackY_390;
  uStackY_380 = 0xffffffff;
  pSStackY_38c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_380 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_38c,(void *)0x0);
  uStackY_380 = 0xffffffff;
  pUVar23 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar24 >> 5),(void *)0x0)
  ;
  if (pUVar23 != (UnityEngine_Transform *)0x0) {
    uStackY_380 = 0xffffffff;
    func_0x00e97d5c(&uStackY_398,4);
    uStackY_380 = 0xffffffff;
    iStackY_388 = (*(code *)*puStackY_394)(uStackY_398);
    if (iStackY_388 == 0) {
      uStackY_380 = 0xc;
      uVar29 = func_0x00e899f0();
    }
    else {
      uVar26 = 0xd;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStackY_3a0);
      puStackY_3b4 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_3b8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_3bc = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_380 = uVar26;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStackY_388);
      uStackY_380 = 0xe;
      iVar24 = (*(code *)*puStackY_39c)(uStackY_3a0);
      puVar25 = PTR_DAT_0127c314;
      if (iVar24 == 0) break;
      uStackY_380 = 1;
      func_0x00e97d9c(&uStackY_3b0,0,*puStackY_3b4,iStackY_388);
      uStackY_380 = 2;
      uVar18 = (*(code *)*puStackY_3ac)(uStackY_3b0);
      uStackY_380 = 3;
      pUVar5 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStackY_3b8);
      if (pUVar5 == (UnityEngine_Object *)0x0) {
        uStackY_380 = 4;
        func_0x00e899f0();
        pUVar5 = extraout_r1_07;
      }
      uStackY_380 = 5;
      pUStackY_3c0 = (UnityEngine_GameObject *)pUVar5;
      pSVar21 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
      if (pSVar21 == (System_String *)0x0) {
        uStackY_380 = 6;
        pSVar21 = (System_String *)func_0x00e899f0();
      }
      uStackY_380 = 7;
      bVar3 = System.String::StartsWith(pSVar21,(System_String *)*puStackY_3bc,(void *)0x0);
      uVar29 = CONCAT44(puStackY_3b4,&uStackY_3a0);
      uVar26 = 0xd;
      if (bVar3) {
        uStackY_380 = 8;
        pUStackY_3c0 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_3c0,(void *)0x0);
        if (pSStackY_38c == (System_Collections_ArrayList *)0x0) {
          uStackY_380 = 9;
          func_0x00e899f0();
        }
        uStackY_380 = 10;
        func_0x00e97d5c(&uStackY_3a8,0x1e,pSStackY_38c);
        uStackY_380 = 0xb;
        (*(code *)*puStackY_3a4)(uStackY_3a8,pUStackY_3c0);
        uVar26 = 0xd;
        uVar29 = CONCAT44(puStackY_3b4,&uStackY_3a0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStackY_380 = 0xffffffff;
    iVar24 = func_0x00e91ac4(iStackY_388,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar24 != 0) {
      uStackY_380 = 0xffffffff;
      func_0x00e97d9c(&uStackY_398,0,*(undefined4 *)puVar25);
      uStackY_380 = 0xffffffff;
      (*(code *)*puStackY_394)(uStackY_398);
    }
    uStackY_380 = 0xffffffff;
    pUVar8 = UnityEngine.GameObject::Find
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
    uStackY_380 = 0xffffffff;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStackY_380 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar14 = -1;
      uStackY_380 = 0xffffffff;
      pSVar9 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                          (void *)0x0);
      if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      uStackY_380 = 0xffffffff;
      pUVar7 = UnityEngine.GameObject::GetComponent(pUVar8,pSVar9,(void *)0x0);
      if (((pUVar7 != (UnityEngine_Component *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar7 != (UnityEngine_Component *)0x0)) {
        uStackY_380 = 0xffffffff;
        UnityEngine.AudioSource::set_mute((UnityEngine_AudioSource *)pUVar7,bStackY_390,(void *)0x0)
        ;
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar14 = -1;
      if (pSStackY_38c != (System_Collections_ArrayList *)0x0) {
        uStackY_380 = 0xffffffff;
        func_0x00e97d5c(&uStackY_398,0x17,pSStackY_38c);
        uStackY_380 = 0xffffffff;
        puStackY_3b4 = (undefined4 *)(*(code *)*puStackY_394)(uStackY_398);
        puVar2 = PTR_DAT_0127c9a8;
        puVar25 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStackY_3b4) {
          iVar14 = 0;
          puStackY_3b8 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStackY_380 = 0xffffffff;
            func_0x00e97d5c(&uStackY_398,0x15,pSStackY_38c);
            uStackY_380 = 0xffffffff;
            uVar18 = (*(code *)*puStackY_394)(uStackY_398,iVar14);
            uStackY_380 = 0xffffffff;
            pUVar8 = (UnityEngine_GameObject *)func_0x00065ed8(uVar18,*puStackY_3b8);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStackY_380 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStackY_380 = 0xffffffff;
            pSVar9 = System.Type::GetTypeFromHandle
                               ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar25,(void *)0x0)
            ;
            if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            uStackY_380 = 0xffffffff;
            pUVar7 = UnityEngine.GameObject::GetComponent(pUVar8,pSVar9,(void *)0x0);
            if (((pUVar7 == (UnityEngine_Component *)0x0) || (pUVar7->klass != *(void **)puVar2)) ||
               (pUVar7 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            uStackY_380 = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar7,bStackY_390,(void *)0x0);
            iVar14 = iVar14 + 1;
          } while (iVar14 < (int)puStackY_3b4);
        }
        func_0x00e0bfa4(auStackY_384);
        return;
      }
    }
LAB_000674d8:
    uStackY_380 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStackY_380 = iVar14;
  func_0x00e899f0();
  uStackY_380 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_380 = 0xffffffff;
  uVar29 = func_0x00e0bfa0();
  pvStackY_460 = (void *)((ulonglong)uVar29 >> 0x20);
  aiStackY_3c8[0] = extraout_r3_02 << 4;
  aiStackY_3c8[1] = 0x674ff;
  piStackY_434 = aiStackY_3c8;
  puStackY_42c = (undefined1 *)&pUStackY_490;
  uVar26 = (uint)bRam0141c44c;
  puStackY_43c = PTR____gxx_personality_sj0_0127c070;
  puStackY_438 = &UNK_01257dc8;
  puStackY_430 = &UNK_00067799;
  uStackY_420 = unaff_d8;
  func_0x00e0bfbc(auStackY_454);
  if (uVar26 == 0) {
    uVar26 = 0xffffffff;
    uStackY_450 = 0xffffffff;
    uVar18 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar18;
    uStackY_450 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar18;
    uStackY_450 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uStackY_450 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uStackY_450 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStackY_450 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uStackY_450 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar18;
    uStackY_450 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar18;
    uStackY_450 = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar18;
    bRam0141c44c = 1;
  }
  iVar24 = -1;
  ((UnityEngine_Component *)uVar29)[1].monitor = pvStackY_460;
  uStackY_450 = 0xffffffff;
  pSStackY_45c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_450 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_45c,(void *)0x0);
  uStackY_450 = 0xffffffff;
  pUVar23 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar29,(void *)0x0);
  if (pUVar23 != (UnityEngine_Transform *)0x0) {
    uStackY_450 = 0xffffffff;
    func_0x00e97d5c(&uStackY_468,4);
    uStackY_450 = 0xffffffff;
    iStackY_458 = (*(code *)*puStackY_464)(uStackY_468);
    if (iStackY_458 == 0) {
      uStackY_450 = 0xc;
      uVar29 = func_0x00e899f0();
    }
    else {
      uVar26 = 0xd;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStackY_470);
      puStackY_484 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_488 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_48c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_450 = uVar26;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStackY_458);
      uStackY_450 = 0xe;
      iVar24 = (*(code *)*puStackY_46c)(uStackY_470);
      puVar25 = PTR_DAT_0127c314;
      if (iVar24 == 0) break;
      uStackY_450 = 1;
      func_0x00e97d9c(&uStackY_480,0,*puStackY_484,iStackY_458);
      uStackY_450 = 2;
      uVar18 = (*(code *)*puStackY_47c)(uStackY_480);
      uStackY_450 = 3;
      pUVar5 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStackY_488);
      if (pUVar5 == (UnityEngine_Object *)0x0) {
        uStackY_450 = 4;
        func_0x00e899f0();
        pUVar5 = extraout_r1_08;
      }
      uStackY_450 = 5;
      pUStackY_490 = (UnityEngine_GameObject *)pUVar5;
      pSVar21 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
      if (pSVar21 == (System_String *)0x0) {
        uStackY_450 = 6;
        pSVar21 = (System_String *)func_0x00e899f0();
      }
      uStackY_450 = 7;
      bVar3 = System.String::StartsWith(pSVar21,(System_String *)*puStackY_48c,(void *)0x0);
      uVar29 = CONCAT44(puStackY_484,&uStackY_470);
      uVar26 = 0xd;
      if (bVar3) {
        uStackY_450 = 8;
        pUStackY_490 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_490,(void *)0x0);
        if (pSStackY_45c == (System_Collections_ArrayList *)0x0) {
          uStackY_450 = 9;
          func_0x00e899f0();
        }
        uStackY_450 = 10;
        func_0x00e97d5c(&uStackY_478,0x1e,pSStackY_45c);
        uStackY_450 = 0xb;
        (*(code *)*puStackY_474)(uStackY_478,pUStackY_490);
        uVar26 = 0xd;
        uVar29 = CONCAT44(puStackY_484,&uStackY_470);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar24 = 0x71;
    uStackY_450 = 0xffffffff;
    iVar14 = func_0x00e91ac4(iStackY_458,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar14 != 0) {
      uStackY_450 = 0xffffffff;
      func_0x00e97d9c(&uStackY_468,0,*(undefined4 *)puVar25);
      uStackY_450 = 0xffffffff;
      (*(code *)*puStackY_464)(uStackY_468);
    }
    if (pSStackY_45c != (System_Collections_ArrayList *)0x0) {
      uStackY_450 = 0xffffffff;
      func_0x00e97d5c(&uStackY_468,0x17,pSStackY_45c);
      uStackY_450 = 0xffffffff;
      puStackY_484 = (undefined4 *)(*(code *)*puStackY_464)(uStackY_468);
      puVar2 = PTR_DAT_0127c9a8;
      puVar25 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_484) {
        iVar24 = 0;
        puStackY_488 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_450 = 0xffffffff;
          func_0x00e97d5c(&uStackY_468,0x15,pSStackY_45c);
          uStackY_450 = 0xffffffff;
          uVar18 = (*(code *)*puStackY_464)(uStackY_468,iVar24);
          uStackY_450 = 0xffffffff;
          pUVar8 = (UnityEngine_GameObject *)func_0x00065ed8(uVar18,*puStackY_488);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_450 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_450 = 0xffffffff;
          pSVar9 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar25,(void *)0x0);
          if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          uStackY_450 = 0xffffffff;
          pUVar7 = UnityEngine.GameObject::GetComponent(pUVar8,pSVar9,(void *)0x0);
          if (((pUVar7 == (UnityEngine_Component *)0x0) || (pUVar7->klass != *(void **)puVar2)) ||
             (pUVar7 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          uStackY_450 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar7,(float)pvStackY_460,pvStackY_460);
          iVar24 = iVar24 + 1;
        } while (iVar24 < (int)puStackY_484);
      }
      func_0x00e0bfa4(auStackY_454);
      return;
    }
LAB_00067916:
    uStackY_450 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_450 = iVar24;
  func_0x00e899f0();
  uStackY_450 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_450 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_498[0] = extraout_r3_03 << 4;
  aiStackY_498[1] = 0x6793d;
  piStackY_504 = aiStackY_498;
  puStackY_4fc = (undefined1 *)&pUStackY_560;
  uVar26 = (uint)bRam0141c450;
  puStackY_50c = PTR____gxx_personality_sj0_0127c070;
  puStackY_508 = &UNK_01257df0;
  puStackY_500 = &UNK_00067bed;
  fStackY_530 = extraout_r1_09;
  uStackY_4f0 = unaff_d8;
  func_0x00e0bfbc(auStackY_524);
  if (uVar26 == 0) {
    uVar26 = 0xffffffff;
    uStackY_520 = 0xffffffff;
    uVar18 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar18;
    uStackY_520 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar18;
    uStackY_520 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uStackY_520 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uStackY_520 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStackY_520 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar18;
    uStackY_520 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar18;
    uStackY_520 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uStackY_520 = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar18;
    uStackY_520 = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar18;
    bRam0141c450 = 1;
  }
  iVar24 = -1;
  ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID
       = (int)fStackY_530;
  uStackY_520 = 0xffffffff;
  pSStackY_52c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_520 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_52c,(void *)0x0);
  uStackY_520 = 0xffffffff;
  pUVar23 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200),(void *)0x0);
  if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  uStackY_520 = 0xffffffff;
  func_0x00e97d5c(&uStackY_538,4);
  uStackY_520 = 0xffffffff;
  iStackY_528 = (*(code *)*puStackY_534)(uStackY_538);
  if (iStackY_528 == 0) {
    uStackY_520 = 0xc;
    uVar29 = func_0x00e899f0();
  }
  else {
    uVar26 = 0xd;
    uVar29 = CONCAT44(PTR_DAT_0127c754,&uStackY_540);
    puStackY_554 = (undefined4 *)PTR_DAT_0127c754;
    puStackY_558 = (undefined4 *)PTR_DAT_0127ccbc;
    puStackY_55c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStackY_520 = uVar26;
    func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStackY_528);
    uStackY_520 = 0xe;
    iVar24 = (*(code *)*puStackY_53c)(uStackY_540);
    puVar25 = PTR_DAT_0127c314;
    if (iVar24 == 0) break;
    uStackY_520 = 1;
    func_0x00e97d9c(&uStackY_550,0,*puStackY_554,iStackY_528);
    uStackY_520 = 2;
    uVar18 = (*(code *)*puStackY_54c)(uStackY_550);
    uStackY_520 = 3;
    pUVar5 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStackY_558);
    if (pUVar5 == (UnityEngine_Object *)0x0) {
      uStackY_520 = 4;
      func_0x00e899f0();
      pUVar5 = extraout_r1_10;
    }
    uStackY_520 = 5;
    pUStackY_560 = (UnityEngine_GameObject *)pUVar5;
    pSVar21 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
    if (pSVar21 == (System_String *)0x0) {
      uStackY_520 = 6;
      pSVar21 = (System_String *)func_0x00e899f0();
    }
    uStackY_520 = 7;
    bVar3 = System.String::StartsWith(pSVar21,(System_String *)*puStackY_55c,(void *)0x0);
    uVar29 = CONCAT44(puStackY_554,&uStackY_540);
    uVar26 = 0xd;
    if (bVar3) {
      uStackY_520 = 8;
      pUStackY_560 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStackY_560,(void *)0x0);
      if (pSStackY_52c == (System_Collections_ArrayList *)0x0) {
        uStackY_520 = 9;
        func_0x00e899f0();
      }
      uStackY_520 = 10;
      func_0x00e97d5c(&uStackY_548,0x1e,pSStackY_52c);
      uStackY_520 = 0xb;
      (*(code *)*puStackY_544)(uStackY_548,pUStackY_560);
      uVar26 = 0xd;
      uVar29 = CONCAT44(puStackY_554,&uStackY_540);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStackY_520 = 0xffffffff;
  iVar24 = func_0x00e91ac4(iStackY_528,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar24 != 0) {
    uStackY_520 = 0xffffffff;
    func_0x00e97d9c(&uStackY_538,0,*(undefined4 *)puVar25);
    uStackY_520 = 0xffffffff;
    (*(code *)*puStackY_534)(uStackY_538);
  }
  uStackY_520 = 0xffffffff;
  pUVar8 = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0)
  ;
  uStackY_520 = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStackY_520 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar24 = -1;
    uStackY_520 = 0xffffffff;
    pSVar9 = System.Type::GetTypeFromHandle
                       ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,(void *)0x0
                       );
    if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    uStackY_520 = 0xffffffff;
    pUVar7 = UnityEngine.GameObject::GetComponent(pUVar8,pSVar9,(void *)0x0);
    if (((pUVar7 != (UnityEngine_Component *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar7 != (UnityEngine_Component *)0x0)) {
      uStackY_520 = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar7,fStackY_530,(void *)fStackY_530);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar24 = -1;
    if (pSStackY_52c != (System_Collections_ArrayList *)0x0) {
      uStackY_520 = 0xffffffff;
      func_0x00e97d5c(&uStackY_538,0x17,pSStackY_52c);
      uStackY_520 = 0xffffffff;
      puStackY_554 = (undefined4 *)(*(code *)*puStackY_534)(uStackY_538);
      puVar2 = PTR_DAT_0127c9a8;
      puVar25 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_554) {
        iVar24 = 0;
        puStackY_558 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_520 = 0xffffffff;
          func_0x00e97d5c(&uStackY_538,0x15,pSStackY_52c);
          uStackY_520 = 0xffffffff;
          uVar18 = (*(code *)*puStackY_534)(uStackY_538,iVar24);
          uStackY_520 = 0xffffffff;
          pUVar8 = (UnityEngine_GameObject *)func_0x00065ed8(uVar18,*puStackY_558);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_520 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_520 = 0xffffffff;
          pSVar9 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar25,(void *)0x0);
          if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          uStackY_520 = 0xffffffff;
          pUVar7 = UnityEngine.GameObject::GetComponent(pUVar8,pSVar9,(void *)0x0);
          if (((pUVar7 == (UnityEngine_Component *)0x0) || (pUVar7->klass != *(void **)puVar2)) ||
             (pUVar7 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          uStackY_520 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar7,fStackY_530,(void *)fStackY_530);
          iVar24 = iVar24 + 1;
        } while (iVar24 < (int)puStackY_554);
      }
      func_0x00e0bfa4(auStackY_524);
      return;
    }
  }
LAB_00067e24:
  uStackY_520 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStackY_520 = iVar24;
  func_0x00e899f0();
  uStackY_520 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_520 = 0xffffffff;
  func_0x00e0bfa0();
  return;
}
