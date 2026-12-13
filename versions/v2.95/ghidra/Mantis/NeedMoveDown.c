// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Mantis__NeedMoveDown (Mantis_o* __this, const MethodInfo* method);
// RVA 0x127d84

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mantis::NeedMoveDown(Mantis *__this,void *method)

{
  UnityEngine_Transform **ppUVar1;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 pos_00;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  undefined1 uVar4;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  byte state;
  undefined1 extraout_r0_01;
  bool bVar5;
  short sVar6;
  UnityEngine_Object *pUVar7;
  System_String *pSVar8;
  UnityEngine_Component *pUVar9;
  UnityEngine_GameObject *pUVar10;
  System_Type *pSVar11;
  AudioManager *__this_00;
  Lobby *pLVar12;
  GameApp *pGVar13;
  GameMode *pGVar14;
  Player *pPVar15;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  float extraout_r0_05;
  Mantis *pMVar16;
  NetworkManager *pNVar17;
  float extraout_r0_06;
  int iVar18;
  Mantis *__this_01;
  int iVar19;
  undefined4 uVar20;
  int iVar21;
  EnemyBoss *__this_02;
  EnemyBoss *__this_03;
  Timer *pTVar22;
  undefined4 extraout_r0_07;
  float extraout_r0_08;
  undefined4 extraout_r0_09;
  float extraout_r0_10;
  float fVar23;
  float extraout_r0_11;
  float extraout_r0_12;
  float extraout_r0_13;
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
  void *method_09;
  System_String *pSVar24;
  System_String *extraout_r2;
  System_String *extraout_r2_00;
  System_String *extraout_r2_01;
  void *method_10;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_11;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  UnityEngine_Transform *pUVar25;
  void *pvVar26;
  int iVar27;
  undefined *puVar28;
  uint uVar29;
  UnityEngine_Transform *pUVar30;
  UnityEngine_Transform *unaff_r8;
  int unaff_r10;
  void *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar31;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  float fVar32;
  undefined4 extraout_s1_07;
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
  undefined8 uVar33;
  UnityEngine_Vector3 b;
  UnityEngine_GameObject *pUStackY_600;
  undefined4 *puStackY_5fc;
  undefined4 *puStackY_5f8;
  undefined4 *puStackY_5f4;
  undefined4 uStackY_5f0;
  undefined4 *puStackY_5ec;
  undefined4 uStackY_5e8;
  undefined4 *puStackY_5e4;
  undefined4 uStackY_5e0;
  undefined4 *puStackY_5dc;
  undefined4 uStackY_5d8;
  undefined4 *puStackY_5d4;
  float fStackY_5d0;
  System_Collections_ArrayList *pSStackY_5cc;
  int iStackY_5c8;
  undefined1 auStackY_5c4 [4];
  uint uStackY_5c0;
  undefined *puStackY_5ac;
  undefined *puStackY_5a8;
  int *piStackY_5a4;
  undefined *puStackY_5a0;
  undefined1 *puStackY_59c;
  undefined8 uStackY_590;
  int aiStackY_538 [2];
  UnityEngine_GameObject *pUStackY_530;
  undefined4 *puStackY_52c;
  undefined4 *puStackY_528;
  undefined4 *puStackY_524;
  undefined4 uStackY_520;
  undefined4 *puStackY_51c;
  undefined4 uStackY_518;
  undefined4 *puStackY_514;
  undefined4 uStackY_510;
  undefined4 *puStackY_50c;
  undefined4 uStackY_508;
  undefined4 *puStackY_504;
  void *pvStackY_500;
  System_Collections_ArrayList *pSStackY_4fc;
  int iStackY_4f8;
  undefined1 auStackY_4f4 [4];
  uint uStackY_4f0;
  undefined *puStackY_4dc;
  undefined *puStackY_4d8;
  int *piStackY_4d4;
  undefined *puStackY_4d0;
  undefined1 *puStackY_4cc;
  undefined8 uStackY_4c0;
  int aiStackY_468 [2];
  UnityEngine_GameObject *pUStackY_460;
  undefined4 *puStackY_45c;
  undefined4 *puStackY_458;
  undefined4 *puStackY_454;
  undefined4 uStackY_450;
  undefined4 *puStackY_44c;
  undefined4 uStackY_448;
  undefined4 *puStackY_444;
  undefined4 uStackY_440;
  undefined4 *puStackY_43c;
  undefined4 uStackY_438;
  undefined4 *puStackY_434;
  bool bStackY_430;
  System_Collections_ArrayList *pSStackY_42c;
  int iStackY_428;
  undefined1 auStackY_424 [4];
  uint uStackY_420;
  undefined *puStackY_40c;
  undefined *puStackY_408;
  int *piStackY_404;
  undefined *puStackY_400;
  undefined1 *puStackY_3fc;
  undefined8 uStackY_3f0;
  int aiStackY_398 [2];
  UnityEngine_GameObject *pUStackY_390;
  undefined4 *puStackY_38c;
  undefined4 *puStackY_388;
  undefined4 *puStackY_384;
  undefined4 uStackY_380;
  undefined4 *puStackY_37c;
  undefined4 uStackY_378;
  undefined4 *puStackY_374;
  undefined4 uStackY_370;
  undefined4 *puStackY_36c;
  undefined4 uStackY_368;
  undefined4 *puStackY_364;
  bool bStackY_360;
  System_Collections_ArrayList *pSStackY_35c;
  int iStackY_358;
  undefined1 auStackY_354 [4];
  uint uStackY_350;
  undefined *puStackY_33c;
  undefined *puStackY_338;
  int *piStackY_334;
  undefined *puStackY_330;
  undefined1 *puStackY_32c;
  undefined8 uStackY_320;
  int aiStackY_2c8 [2];
  System_String *pSStack_2b4;
  System_String *pSStack_2b0;
  int *piStack_2ac;
  undefined4 *puStack_2a8;
  undefined4 *puStack_2a4;
  undefined4 *puStack_2a0;
  undefined4 uStack_29c;
  undefined4 *puStack_298;
  undefined4 uStack_294;
  undefined4 *puStack_290;
  undefined4 uStack_28c;
  undefined4 *puStack_288;
  undefined4 uStack_284;
  undefined4 *puStack_280;
  System_Collections_ArrayList *pSStack_27c;
  int iStack_278;
  undefined1 auStack_274 [4];
  uint uStack_270;
  undefined *puStack_25c;
  undefined *puStack_258;
  int *piStack_254;
  undefined *puStack_250;
  undefined1 *puStack_24c;
  undefined8 uStack_240;
  int aiStack_1e8 [2];
  undefined1 auStack_1e0 [8];
  System_String *pSStack_1d8;
  UnityEngine_GameObject *pUStack_1d4;
  System_String *pSStack_1d0;
  int *piStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 *puStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 uStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  System_Collections_ArrayList *pSStack_19c;
  int iStack_198;
  undefined1 auStack_194 [4];
  uint uStack_190;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  Mantis *pMStack_178;
  UnityEngine_ReferenceData *pUStack_174;
  UnityEngine_Transform *pUStack_170;
  UnityEngine_Animation ****ppppUStack_16c;
  undefined4 uStack_168;
  undefined8 in_stack_fffffea8;
  void *in_stack_fffffeb0;
  undefined8 in_stack_fffffeb8;
  UnityEngine_Animation ***pppUStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  UnityEngine_Transform *pUStack_114;
  int iStack_110;
  void *pvStack_10c;
  Mantis *pMStack_108;
  UnityEngine_Transform UStack_104;
  void *pvStack_e8;
  UnityEngine_Transform UStack_e4;
  undefined4 *puStack_d4;
  UnityEngine_Transform UStack_b8;
  EnemyBoss *pEStack_a8;
  EnemyBoss *pEStack_a4;
  UnityEngine_Animation **ppUStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  UnityEngine_Transform *pUStack_90;
  void *pvStack_8c;
  undefined4 uStack_88;
  void *apvStack_84 [3];
  undefined4 uStack_78;
  UnityEngine_Transform *pUStack_74;
  void *pvStack_70;
  UnityEngine_Transform UStack_6c;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  UnityEngine_Transform UStack_54;
  UnityEngine_Animation *pUStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  void *pvStack_20;
  
  iVar21 = (int)((ulonglong)in_stack_fffffea8 >> 0x20);
  if (cRam0141d274 == '\0') {
    uVar20 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar20;
    cRam0141d274 = '\x01';
  }
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    UVar2 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_24,__this->enemyTransform);
    puVar28 = PTR_DAT_0127cb44;
    fVar31 = UVar2.y;
    iVar21 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      func_0x00e97f1c(UVar2.x,fVar31,UVar2.z);
      iVar21 = *(int *)puVar28;
      fVar31 = extraout_s1_04;
    }
    uVar33 = FixedToFP(CONCAT44(fVar31,*(undefined4 *)(*(int *)(iVar21 + 0x50) + 0x4c)),0,0,0,0x20);
    uVar33 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvStack_20),uVar33,2,0x20);
    return 0.1 < (float)uVar33;
  }
  fVar31 = (float)func_0x00e899f0();
  __this_02 = __this->klass;
  pUVar30 = __this->enemyTransform;
  pUStack_2c = __this->animation;
  uStack_28 = 0x12be17;
  EnemyBoss::DoLogic(__this_02,fVar31,method_06);
  pvVar26 = __this_02->trails;
  if (pvVar26 != (void *)0x0) {
    if (*(int *)((int)pvVar26 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UnityEngine_GameObject **)((int)pvVar26 + 0x10) != (UnityEngine_GameObject *)0x0) {
      unaff_r8 = UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)((int)pvVar26 + 0x10),(void *)0x0);
      if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)&UStack_54.m_UnityRuntimeReferenceData.cachedPtr,
                   __this_02->enemyTransform);
        pvVar26 = (void *)0x0;
        if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_position(&UStack_54,__this_02->enemyTransform);
          uStack_5c = 0;
          UStack_6c.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          uStack_58 = 0;
          iStack_98 = 0;
          UnityEngine.Vector3::_ctor
                    (UVar2,x_00,y_00,z_00,&UStack_6c.m_UnityRuntimeReferenceData.cachedPtr);
          ppUVar1 = &__this_02->enemyTransform;
          pUVar30 = UStack_54.m_UnityRuntimeReferenceData.cachedPtr;
          if (*ppUVar1 != (UnityEngine_Transform *)0x0) {
            __this_02 = (EnemyBoss *)0x0;
            UVar2 = UnityEngine.Transform::get_forward(&UStack_6c,*ppUVar1);
            iStack_98 = UStack_6c.m_UnityRuntimeReferenceData.instanceID;
            uStack_94 = 0x41200000;
            pUStack_90 = (UnityEngine_Transform *)0x0;
            UVar2 = UnityEngine.Vector3::op_Multiply(&uStack_78,UVar2,d_02,(void *)0x0);
            iStack_98 = uStack_58;
            uStack_94 = uStack_78;
            pUStack_90 = pUStack_74;
            pvStack_8c = pvStack_70;
            uStack_88 = 0;
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3;
            b.z = extraout_s5;
            UVar2 = UnityEngine.Vector3::op_Addition(apvStack_84,UVar2,b,(void *)0x0);
            pvVar26 = pvStack_70;
            pUVar30 = pUStack_74;
            if (unaff_r8 != (UnityEngine_Transform *)0x0) {
              iStack_98 = 0;
              UnityEngine.Transform::set_position(unaff_r8,UVar2,apvStack_84[0]);
              return (bool)extraout_r0_01;
            }
          }
        }
      }
    }
  }
  __this_03 = (EnemyBoss *)func_0x00e899f0();
  uStack_9c = 0x12bee5;
  pEStack_a8 = pvVar26;
  pEStack_a4 = __this_02;
  ppUStack_a0 = &pUStack_2c;
  if (cRam0141d278 == '\0') {
    uVar20 = func_0x00e8f1d0(0x1e0);
    *(undefined4 *)PTR_DAT_0127da1c = uVar20;
    cRam0141d278 = '\x01';
  }
  pTVar22 = (Timer *)__this_03[1].spawnCenter.x;
  if (pTVar22 != (Timer *)0x0) {
    bVar5 = Timer::Ready(pTVar22,(void *)0x0);
    if (bVar5) {
      EnemyBoss::PlaySound(__this_03,*(System_String **)PTR_DAT_0127da1c,method_10);
      pTVar22 = (Timer *)__this_03[1].spawnCenter.x;
      if (pTVar22 == (Timer *)0x0) goto LAB_0012bf4c;
      Timer::Do(pTVar22,(void *)0x0);
    }
    UStack_b8.m_UnityRuntimeReferenceData.cachedPtr = pEStack_a8;
    pEStack_a8 = pEStack_a4;
    pEStack_a4 = (EnemyBoss *)pUVar30;
    if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
      pUVar30 = (UnityEngine_Transform *)0x0;
      UnityEngine.Transform::get_position(&UStack_b8,__this_03->enemyTransform);
      pUVar25 = __this_03->enemyTransform;
      if (0.5 <= (float)UStack_b8.monitor) {
        if (pUVar25 != (UnityEngine_Transform *)0x0) {
          pUVar30 = (UnityEngine_Transform *)0x0;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(apvStack_84 + -0x1c),pUVar25);
          if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
            UVar2 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)&UStack_104.monitor,
                               __this_03->enemyTransform);
            pMStack_108 = (Mantis *)0x0;
            pvStack_10c = (void *)0x0;
            UStack_104.klass = (void *)0x0;
            puStack_118 = (undefined4 *)0x0;
            UnityEngine.Vector3::_ctor(UVar2,x,y,z,&pvStack_10c);
            puStack_118 = (undefined4 *)0x0;
            UVar2.y = (float)extraout_s1_00;
            UVar2.x = (float)extraout_s0;
            UVar2.z = extraout_s2_00;
            UnityEngine.Transform::set_position(pUVar25,UVar2,pvStack_10c);
            return (bool)extraout_r0_00;
          }
        }
      }
      else {
        UVar2 = UnityEngine.Vector3::get_up(apvStack_84 + -0x10,(void *)0x0);
        pUStack_114 = (UnityEngine_Transform *)0x40000000;
        iStack_110 = 0;
        UVar2 = UnityEngine.Vector3::op_Multiply(apvStack_84 + -0x13,UVar2,d,(void *)0x0);
        pUStack_114 = (UnityEngine_Transform *)0x3f000000;
        iStack_110 = 0;
        UnityEngine.Vector3::op_Multiply
                  (&UStack_e4.m_UnityRuntimeReferenceData,UVar2,d_00,(void *)0x0);
        fVar31 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
        puStack_118 = puStack_d4;
        iStack_110 = 0;
        a.y = (float)extraout_s1;
        a.x = fVar31;
        a.z = extraout_s2;
        UVar2 = UnityEngine.Vector3::op_Multiply(&pvStack_e8,a,d_01,(void *)0x0);
        if (pUVar25 != (UnityEngine_Transform *)0x0) {
          puStack_118 = (undefined4 *)0x0;
          UnityEngine.Transform::Translate(pUVar25,UVar2,pvStack_e8);
          return (bool)extraout_r0;
        }
      }
    }
    uVar33 = func_0x00e899f0();
    puVar28 = (undefined *)((ulonglong)uVar33 >> 0x20);
    pMVar16 = (Mantis *)uVar33;
    uStack_11c = 0x12a047;
    iVar27 = 0x141d23c;
    pppUStack_120 = &ppUStack_a0;
    if (cRam0141d23c == '\0') {
      uVar20 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar20;
      uVar20 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar20;
      uVar20 = func_0x00e8e7f8(0x195);
      *(undefined4 *)PTR_DAT_0127d7ec = uVar20;
      uVar20 = func_0x00e8e7f8(0x102);
      puVar28 = PTR_DAT_0127cac0;
      *(undefined4 *)PTR_DAT_0127cac0 = uVar20;
      cRam0141d23c = '\x01';
    }
    FlySound(pMVar16,puVar28);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar12 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar12 == (Lobby *)0x0) goto LAB_0012a400;
    bVar5 = Lobby::get_IsMasterPlayer(pLVar12,(void *)0x0);
    if (!bVar5) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar13 == (GameApp *)0x0) ||
         (pGVar14 = GameApp::GetGameMode(pGVar13,(void *)0x0), pGVar14 == (GameMode *)0x0))
      goto LAB_0012a400;
      bVar5 = GameMode::IsSingle(pGVar14,(void *)0x0);
      fVar31 = (float)(uint)bVar5;
      if (fVar31 != 1.4013e-45) goto LAB_0012a30e;
    }
    bVar5 = Enemy::isAllPlayerDead((Enemy *)pMVar16,(void *)0x0);
    fVar31 = (float)(uint)bVar5;
    if (fVar31 != 0.0) goto LAB_0012a30e;
    pPVar15 = Enemy::GetTargetPlayer((Enemy *)pMVar16,(void *)0x0);
    if (pPVar15 == (Player *)0x0) goto LAB_0012a400;
    Player::GetUserID(pPVar15,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar33 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                            CONCAT44(extraout_s1_01,pMVar16->lastFlyTime),2,0x20);
    get_MaxFlyTime(pMVar16,method_00);
    puVar28 = PTR_DAT_0127d7ec;
    if (extraout_r0_03 <= (float)uVar33) {
      iVar27 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
        func_0x00e97f1c(extraout_r0_03,extraout_r0_03);
        iVar27 = *(int *)puVar28;
      }
      iVar27 = *(int *)(*(int *)(iVar27 + 0x50) + 0x28);
      func_0x00e97d5c(auStack_194 + 0x4c,0xd,pMVar16);
      (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffeb8 >> 0x20))
                ((int)in_stack_fffffeb8,iVar27);
      fVar31 = (float)Enemy::GetNearestPlayer((Enemy *)pMVar16,(void *)0x0);
      state = 0x12;
      goto LAB_0012a238;
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar33 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),
                            CONCAT44(extraout_s1_02,pMVar16->lastFlyIdleTime),2,0x20);
    get_MaxFlyIdleTime(pMVar16,method_01);
    fVar31 = extraout_r0_05;
    if ((float)uVar33 <= extraout_r0_05) goto LAB_0012a30e;
    func_0x00e97d5c(extraout_r0_05,extraout_r0_05,auStack_194 + 0x4c,0x1b,pMVar16);
    uVar33 = (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffeb8 >> 0x20))
                       ((int)in_stack_fffffeb8);
    pvVar26 = (void *)((ulonglong)uVar33 >> 0x20);
    if (pMVar16->flyAttackRange <= (float)uVar33) {
      if (pMVar16->startDiveDistance <= (float)uVar33) {
        iVar27 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar19 = get_Probability3(pMVar16,method_02);
        puVar28 = PTR_DAT_0127d7ec;
        iVar18 = *(int *)PTR_DAT_0127d7ec;
        if (iVar27 < iVar19) {
          if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar18 = *(int *)puVar28;
          }
          iVar27 = *(int *)(*(int *)(iVar18 + 0x50) + 0x1c);
          func_0x00e97d5c(auStack_194 + 0x4c,0xd,pMVar16);
          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffeb8 >> 0x20))
                    ((int)in_stack_fffffeb8,iVar27);
          fVar31 = (float)Enemy::GetRandomPlayer((Enemy *)pMVar16,(void *)0x0);
          StartFlyBoomerang(pMVar16,method_03);
          state = 0x13;
        }
        else {
          if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar18 = *(int *)puVar28;
          }
          iVar27 = *(int *)(*(int *)(iVar18 + 0x50) + 0xc);
          func_0x00e97d5c(auStack_194 + 0x4c,0xd,pMVar16);
          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffeb8 >> 0x20))
                    ((int)in_stack_fffffeb8,iVar27);
          fVar31 = (float)Enemy::GetFarthestPlayer((Enemy *)pMVar16,(void *)0x0);
          state = 0x15;
        }
      }
      else {
        state = ChangeStateInFlyFar(pMVar16,pvVar26);
        if (state != 0xf) {
          fVar31 = (float)Enemy::GetRandomPlayer((Enemy *)pMVar16,(void *)0x0);
          goto LAB_0012a3ba;
        }
        fVar31 = (float)Enemy::GetNearestPlayer((Enemy *)pMVar16,(void *)0x0);
        state = 0xf;
      }
    }
    else {
      state = ChangeStateInFlyNear(pMVar16,pvVar26);
      fVar31 = (float)Enemy::GetNearestPlayer((Enemy *)pMVar16,(void *)0x0);
LAB_0012a3ba:
      if (state == 0) goto LAB_0012a30e;
    }
LAB_0012a238:
    Enemy::ChangeTargetPlayer((Enemy *)pMVar16,(int)fVar31,(void *)0x0);
    pUVar30 = (UnityEngine_Transform *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 != (GameApp *)0x0) &&
       (pGVar14 = GameApp::GetGameMode(pGVar13,(void *)0x0), pGVar14 != (GameMode *)0x0)) {
      bVar5 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
      fVar31 = (float)(uint)bVar5;
      if (fVar31 != 1.4013e-45) {
LAB_0012a30e:
        return SUB41(fVar31,0);
      }
      sVar6 = Enemy::get_EnemyID((Enemy *)pMVar16,(void *)0x0);
      iVar27 = (int)sVar6;
      pUVar25 = Enemy::GetTransform((Enemy *)pMVar16,(void *)0x0);
      if (pUVar25 != (UnityEngine_Transform *)0x0) {
        UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_194 + 0x40),pUVar25);
        pMVar16 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0)
        ;
        pos_00.y = (float)extraout_s1_03;
        pos_00.x = (float)extraout_s0_00;
        pos_00.z = extraout_s2_01;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)pMVar16,sVar6,state,pos_00,iVar21,in_stack_fffffeb0);
        if (((*(byte *)(*(int *)pUVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)pUVar30 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar13 != (GameApp *)0x0) &&
           (pNVar17 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
           pNVar17 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(pNVar17,pMVar16,(void *)0x0);
          fVar31 = extraout_r0_06;
          goto LAB_0012a30e;
        }
      }
    }
LAB_0012a400:
    __this_01 = (Mantis *)func_0x00e899f0();
    uStack_168 = 0x12a405;
    pMStack_178 = pMVar16;
    pUStack_174 = (UnityEngine_ReferenceData *)iVar27;
    pUStack_170 = pUVar30;
    ppppUStack_16c = &pppUStack_120;
    if (cRam0141d280 == '\0') {
      uVar20 = func_0x00e8e7f8(0x195);
      *(undefined4 *)PTR_DAT_0127d7ec = uVar20;
      cRam0141d280 = '\x01';
    }
    iVar21 = Enemy::GetNearestPlayer((Enemy *)__this_01,(void *)0x0);
    Enemy::ChangeTargetPlayer((Enemy *)__this_01,iVar21,(void *)0x0);
    func_0x00e97d5c(&uStack_180,0x1c,__this_01);
    fVar31 = (float)(*(code *)*puStack_17c)(uStack_180);
    puVar28 = PTR_DAT_0127d7ec;
    if (__this_01->groupAttackDistance <= fVar31) {
      iVar21 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      iVar27 = get_Probability5(__this_01,method_04);
      puVar28 = PTR_DAT_0127d7ec;
      iVar19 = *(int *)PTR_DAT_0127d7ec;
      if (iVar21 < iVar27) {
        if (((*(ushort *)(iVar19 + 0xac) & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar19 = *(int *)puVar28;
        }
        uVar20 = *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x18);
        func_0x00e97d5c(&uStack_180,0xd,__this_01);
        (*(code *)*puStack_17c)(uStack_180,uVar20);
        return true;
      }
      if (((*(ushort *)(iVar19 + 0xac) & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)puVar28;
      }
    }
    else {
      iVar19 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)puVar28;
      }
    }
    uVar20 = *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x20);
    func_0x00e97d5c(&uStack_180,0xd,__this_01);
    (*(code *)*puStack_17c)(uStack_180,uVar20);
    LaserFireStart(__this_01,method_05);
    return true;
  }
LAB_0012bf4c:
  pMVar16 = (Mantis *)func_0x00e899f0();
  UStack_b8.m_UnityRuntimeReferenceData.cachedPtr = OnIdle + 1;
  UStack_b8.klass = (void *)0x141d278;
  puVar28 = (undefined *)0x141d284;
  UStack_b8.monitor = pUVar30;
  UStack_b8.m_UnityRuntimeReferenceData.instanceID = (int)&ppUStack_a0;
  if (cRam0141d284 == '\0') {
    uVar20 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar20;
    uVar20 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar20;
    uVar20 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar20;
    uVar20 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar20;
    uVar20 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar20;
    cRam0141d284 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar12 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar12 != (Lobby *)0x0) {
    bVar5 = Lobby::get_IsMasterPlayer(pLVar12,(void *)0x0);
    if (!bVar5) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar13 == (GameApp *)0x0) ||
         (pGVar14 = GameApp::GetGameMode(pGVar13,(void *)0x0), pGVar14 == (GameMode *)0x0))
      goto LAB_0012c372;
      bVar5 = GameMode::IsSingle(pGVar14,(void *)0x0);
      fVar31 = (float)(uint)bVar5;
      if (fVar31 != 1.4013e-45) goto LAB_0012c2d6;
    }
    pPVar15 = Enemy::GetTargetPlayer((Enemy *)pMVar16,(void *)0x0);
    if (pPVar15 != (Player *)0x0) {
      Player::GetUserID(pPVar15,(void *)0x0);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      unaff_d8 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),
                                CONCAT44(extraout_s1_05,pMVar16->lastLandingTime),2,0x20);
      get_MaxGroundTime(pMVar16,method_07);
      fVar31 = extraout_r0_08;
      fVar32 = extraout_r0_08;
      if (extraout_r0_08 <= (float)unaff_d8) {
LAB_0012c1a8:
        puVar28 = PTR_DAT_0127d7ec;
        iVar21 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
          func_0x00e97f1c(fVar31,fVar32);
          iVar21 = *(int *)puVar28;
        }
        unaff_r8 = (UnityEngine_Transform *)0xd;
        uVar20 = **(undefined4 **)(iVar21 + 0x50);
        func_0x00e97d5c(&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar16);
        (*(code *)*puStack_d4)(UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,uVar20);
        unaff_r10 = Enemy::GetFarthestPlayer((Enemy *)pMVar16,(void *)0x0);
      }
      else {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar33 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),
                                CONCAT44(extraout_s1_06,pMVar16->lastGroundIdleTime),2,0x20);
        get_MaxGroundIdleTime(pMVar16,method_08);
        fVar31 = extraout_r0_10;
        if ((float)uVar33 <= extraout_r0_10) goto LAB_0012c2d6;
        func_0x00e97d5c(extraout_r0_10,extraout_r0_10,
                        &UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,0x1b,pMVar16);
        fVar23 = (float)(*(code *)*puStack_d4)(UStack_e4.m_UnityRuntimeReferenceData.cachedPtr);
        unaff_d8 = CONCAT44(fVar23,fVar23);
        Enemy::get_AttackRange((Enemy *)pMVar16,(void *)0x0);
        puVar28 = PTR_DAT_0127cac4;
        if (extraout_r0_11 <= fVar23) {
          fVar31 = pMVar16->startDiveDistance;
          fVar32 = extraout_r0_11;
          if (fVar31 <= fVar23) goto LAB_0012c1a8;
          iVar21 = *(int *)PTR_DAT_0127cac4;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            func_0x00e97f1c(fVar31,extraout_r0_11);
            iVar21 = *(int *)puVar28;
          }
          uVar20 = *(undefined4 *)(*(int *)(iVar21 + 0x50) + 8);
          func_0x00e97d5c(&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar16);
          (*(code *)*puStack_d4)(UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,uVar20);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          pMVar16->lastCatchingTime = extraout_r0_12;
          unaff_r10 = Enemy::GetNearestPlayer((Enemy *)pMVar16,(void *)0x0);
          unaff_r8 = (UnityEngine_Transform *)0xa;
        }
        else {
          unaff_r10 = Enemy::GetNearestPlayer((Enemy *)pMVar16,(void *)0x0);
          Enemy::ChangeTargetPlayer((Enemy *)pMVar16,unaff_r10,(void *)0x0);
          func_0x00e97d5c(&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,0x1c,pMVar16);
          fVar31 = (float)(*(code *)*puStack_d4)(UStack_e4.m_UnityRuntimeReferenceData.cachedPtr);
          if (pMVar16->groupAttackDistance <= fVar31) {
            iVar21 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
            iVar27 = get_Probability4(pMVar16,method_09);
            puVar28 = PTR_DAT_0127d7ec;
            iVar19 = *(int *)PTR_DAT_0127d7ec;
            if (iVar21 < iVar27) {
              if (((*(ushort *)(iVar19 + 0xac) & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar19 = *(int *)puVar28;
              }
              pUVar30 = *(UnityEngine_Transform **)(*(int *)(iVar19 + 0x50) + 0x30);
              func_0x00e97d5c(&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar16);
              (*(code *)*puStack_d4)(UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,pUVar30);
              unaff_r8 = (UnityEngine_Transform *)0xb;
              goto LAB_0012c1f0;
            }
            if ((*(ushort *)(iVar19 + 0xac) & 0x100) != 0) goto LAB_0012c34a;
          }
          else {
            iVar19 = *(int *)PTR_DAT_0127d7ec;
            if ((*(byte *)(iVar19 + 0xad) & 1) != 0) {
LAB_0012c34a:
              puVar28 = PTR_DAT_0127d7ec;
              if (*(int *)(iVar19 + 0x60) == 0) {
                func_0x00e97f1c();
                iVar19 = *(int *)puVar28;
              }
            }
          }
          pUVar30 = *(UnityEngine_Transform **)(*(int *)(iVar19 + 0x50) + 0x2c);
          func_0x00e97d5c(&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar16);
          (*(code *)*puStack_d4)(UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,pUVar30);
          unaff_r8 = (UnityEngine_Transform *)0xc;
        }
      }
LAB_0012c1f0:
      Enemy::ChangeTargetPlayer((Enemy *)pMVar16,unaff_r10,(void *)0x0);
      func_0x00e97d5c(&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,0x18,pMVar16);
      (*(code *)*puStack_d4)(UStack_e4.m_UnityRuntimeReferenceData.cachedPtr);
      puVar28 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar13 != (GameApp *)0x0) &&
         (pGVar14 = GameApp::GetGameMode(pGVar13,(void *)0x0), pGVar14 != (GameMode *)0x0)) {
        bVar5 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
        fVar31 = (float)(uint)bVar5;
        if (fVar31 != 1.4013e-45) {
LAB_0012c2d6:
          return SUB41(fVar31,0);
        }
        unaff_r11 = (void *)0x0;
        sVar6 = Enemy::get_EnemyID((Enemy *)pMVar16,(void *)0x0);
        pUVar30 = (UnityEngine_Transform *)(int)sVar6;
        pUVar25 = Enemy::GetTransform((Enemy *)pMVar16,(void *)0x0);
        if (pUVar25 != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_position(&UStack_e4,pUVar25);
          pMVar16 = (Mantis *)
                    func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
          pvStack_e8 = (void *)0x0;
          pos.y = (float)extraout_s1_07;
          pos.x = (float)extraout_s0_01;
          pos.z = extraout_s2_02;
          EnemyStateRequest::_ctor
                    ((EnemyStateRequest *)pMVar16,sVar6,(byte)unaff_r8,pos,(int)UStack_e4.klass,
                     UStack_e4.monitor);
          if (((*(byte *)(*(int *)puVar28 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar28 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar13 != (GameApp *)0x0) &&
             (pNVar17 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
             pNVar17 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(pNVar17,pMVar16,(void *)0x0);
            fVar31 = extraout_r0_13;
            goto LAB_0012c2d6;
          }
        }
      }
    }
  }
LAB_0012c372:
  func_0x00e899f0();
  UStack_104.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x12c377;
  pvVar26 = extraout_r2_02;
  UStack_104.monitor = pMVar16;
  UStack_104.m_UnityRuntimeReferenceData.instanceID = (int)&UStack_b8.m_UnityRuntimeReferenceData;
  if (cRam0141d288 == '\0') {
    uVar20 = func_0x00e8f1d0(0x241);
    *(undefined4 *)PTR_DAT_0127dd0c = uVar20;
    uVar20 = func_0x00e8f1d0(0x242);
    *(undefined4 *)PTR_DAT_0127dd10 = uVar20;
    uVar20 = func_0x00e8f1d0(0x243);
    *(undefined4 *)PTR_DAT_0127dd14 = uVar20;
    cRam0141d288 = '\x01';
    pvVar26 = extraout_r2_03;
  }
  EnemyBoss::StopSound((EnemyBoss *)PTR_DAT_0127dd0c,*(System_String **)PTR_DAT_0127dd0c,pvVar26);
  EnemyBoss::StopSound((EnemyBoss *)PTR_DAT_0127dd10,*(System_String **)PTR_DAT_0127dd10,method_11);
  pSVar24 = *(System_String **)PTR_DAT_0127dd14;
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (AudioManager *)0x0) {
    __this_00 = (AudioManager *)func_0x00e899f0();
  }
  pMStack_108 = UStack_104.monitor;
  ppppUStack_16c = (UnityEngine_Animation ****)auStack_1e0;
  uVar29 = (uint)bRam0141c43c;
  puStack_17c = (undefined4 *)PTR____gxx_personality_sj0_0127c070;
  pMStack_178 = (Mantis *)&UNK_01257d10;
  pUStack_170 = (UnityEngine_Transform *)&UNK_00066661;
  pUStack_174 = &UStack_104.m_UnityRuntimeReferenceData;
  pUStack_114 = unaff_r8;
  iStack_110 = unaff_r10;
  pvStack_10c = unaff_r11;
  UStack_104.klass = puVar28;
  UStack_104.monitor = pUVar30;
  func_0x00e0bfbc(auStack_194,&UNK_00066661,0);
  if (uVar29 == 0) {
    uVar29 = 0xffffffff;
    uStack_190 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar20;
    uStack_190 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStack_190 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (UnityEngine_Transform *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStack_190 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uStack_190 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStack_190 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uStack_190 = 0xffffffff;
    uVar20 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar20;
  }
  uStack_190 = 0xffffffff;
  pSStack_19c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_190 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_19c,(void *)0x0);
  uStack_190 = 0xffffffff;
  pUVar30 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (pUVar30 == (UnityEngine_Transform *)0x0) {
    uStack_190 = 0xffffffff;
    func_0x00e899f0();
    iVar21 = -1;
    uStack_190 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_190 = 0xffffffff;
    func_0x00e97d5c(&uStack_1a4,4);
    uStack_190 = 0xffffffff;
    iStack_198 = (*(code *)*puStack_1a0)(uStack_1a4);
    if (iStack_198 == 0) {
      uStack_190 = 0x11;
      uVar33 = func_0x00e899f0();
    }
    else {
      uVar29 = 0x12;
      uVar33 = CONCAT44(PTR_DAT_0127c754,&uStack_1ac);
      puStack_1c0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1c8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_1c4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_1cc = (int *)PTR_DAT_0127c380;
      pSStack_1d0 = pSVar24;
    }
    while( true ) {
      uStack_190 = uVar29;
      func_0x00e97d9c((int)uVar33,1,*(undefined4 *)((ulonglong)uVar33 >> 0x20),iStack_198);
      uStack_190 = 0x13;
      iVar21 = (*(code *)*puStack_1a8)(uStack_1ac);
      puVar28 = PTR_DAT_0127c314;
      if (iVar21 == 0) break;
      uStack_190 = 1;
      func_0x00e97d9c(&uStack_1bc,0,*puStack_1c0,iStack_198);
      uStack_190 = 2;
      uVar20 = (*(code *)*puStack_1b8)(uStack_1bc);
      uStack_190 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_1c8);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_190 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_01;
      }
      uStack_190 = 5;
      pUStack_1d4 = (UnityEngine_GameObject *)pUVar7;
      pSVar24 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar24 == (System_String *)0x0) {
        uStack_190 = 6;
        pSVar24 = (System_String *)func_0x00e899f0();
      }
      uStack_190 = 7;
      bVar5 = System.String::StartsWith(pSVar24,(System_String *)*puStack_1c4,(void *)0x0);
      uVar33 = CONCAT44(puStack_1c0,&uStack_1ac);
      uVar29 = 0x12;
      if (bVar5) {
        uStack_190 = 8;
        pSStack_1d8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_1d4,(void *)0x0);
        if (((*(byte *)(*piStack_1cc + 0xad) & 1) != 0) && (*(int *)(*piStack_1cc + 0x60) == 0)) {
          uStack_190 = 9;
          func_0x00e97f1c();
        }
        uStack_190 = 10;
        pSVar24 = System.String::Concat
                            ((void *)0x0,(System_String *)*puStack_1c4,pSStack_1d0,(void *)0x0);
        pSVar8 = pSStack_1d8;
        if (pSStack_1d8 == (System_String *)0x0) {
          uStack_190 = 0xb;
          func_0x00e899f0();
          pSVar24 = extraout_r1_02;
          pSVar8 = extraout_r2;
        }
        uStack_190 = 0xc;
        bVar5 = System.String::Equals(pSVar8,pSVar24,(void *)0x0);
        uVar33 = CONCAT44(puStack_1c0,&uStack_1ac);
        uVar29 = 0x12;
        if (bVar5) {
          uStack_190 = 0xd;
          pUStack_1d4 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUStack_1d4,(void *)0x0);
          if (pSStack_19c == (System_Collections_ArrayList *)0x0) {
            uStack_190 = 0xe;
            func_0x00e899f0();
          }
          uStack_190 = 0xf;
          func_0x00e97d5c(&uStack_1b4,0x1e,pSStack_19c);
          uStack_190 = 0x10;
          (*(code *)*puStack_1b0)(uStack_1b4,pUStack_1d4);
          uVar29 = 0x12;
          uVar33 = CONCAT44(puStack_1c0,&uStack_1ac);
        }
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0x0;
    iVar21 = 0x85;
    uStack_190 = 0xffffffff;
    iVar27 = func_0x00e91ac4(iStack_198,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar27 != 0) {
      uStack_190 = 0xffffffff;
      func_0x00e97d9c(&uStack_1a4,0,*(undefined4 *)puVar28);
      uStack_190 = 0xffffffff;
      (*(code *)*puStack_1a0)(uStack_1a4);
    }
    if (pSStack_19c != (System_Collections_ArrayList *)0x0) {
      uStack_190 = 0xffffffff;
      func_0x00e97d5c(&uStack_1a4,0x17,pSStack_19c);
      uStack_190 = 0xffffffff;
      iVar21 = (*(code *)*puStack_1a0)(uStack_1a4);
      puVar28 = PTR_DAT_0127c750;
      if (0 < iVar21) {
        iVar27 = 0;
        do {
          uStack_190 = 0xffffffff;
          func_0x00e97d5c(&uStack_1a4,0x15,pSStack_19c);
          uStack_190 = 0xffffffff;
          uVar20 = (*(code *)*puStack_1a0)(uStack_1a4,iVar27);
          uStack_190 = 0xffffffff;
          pUVar7 = (UnityEngine_Object *)func_0x00065ed8(uVar20,*(undefined4 *)puVar28);
          uStack_190 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar7,(void *)0x0);
          iVar27 = iVar27 + 1;
        } while (iVar27 < iVar21);
      }
      uVar4 = func_0x00e0bfa4(auStack_194);
      return (bool)uVar4;
    }
  }
  uStack_190 = 0xffffffff;
  func_0x00e899f0();
  uStack_190 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_1e8[0] = extraout_r3 << 4;
  aiStack_1e8[1] = 0x66795;
  piStack_254 = aiStack_1e8;
  puStack_24c = (undefined1 *)(aiStackY_2c8 + 2);
  uVar29 = (uint)bRam0141c440;
  puStack_25c = PTR____gxx_personality_sj0_0127c070;
  puStack_258 = &UNK_01257d44;
  puStack_250 = &UNK_00066a83;
  uStack_240 = unaff_d8;
  func_0x00e0bfbc(auStack_274);
  if (uVar29 == 0) {
    uVar29 = 0xffffffff;
    uStack_270 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar20;
    uStack_270 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStack_270 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (UnityEngine_Transform *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStack_270 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uStack_270 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStack_270 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uStack_270 = 0xffffffff;
    uVar20 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar20;
  }
  uStack_270 = 0xffffffff;
  pSStack_27c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_270 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_27c,(void *)0x0);
  uStack_270 = 0xffffffff;
  pUVar30 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)((int)&extraout_r2_00->klass + iVar21),(void *)0x0);
  if (pUVar30 == (UnityEngine_Transform *)0x0) {
    uStack_270 = 0xffffffff;
    func_0x00e899f0();
    uStack_270 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_270 = 0xffffffff;
    func_0x00e97d5c(&uStack_284,4);
    uStack_270 = 0xffffffff;
    iStack_278 = (*(code *)*puStack_280)(uStack_284);
    if (iStack_278 == 0) {
      uStack_270 = 0x11;
      uVar33 = func_0x00e899f0();
    }
    else {
      uVar29 = 0x12;
      uVar33 = CONCAT44(PTR_DAT_0127c754,&uStack_28c);
      puStack_2a0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_2a8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_2a4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_2ac = (int *)PTR_DAT_0127c380;
      pSStack_2b4 = extraout_r1_03;
      pSStack_2b0 = extraout_r2_00;
    }
    while( true ) {
      uStack_270 = uVar29;
      func_0x00e97d9c((int)uVar33,1,*(undefined4 *)((ulonglong)uVar33 >> 0x20),iStack_278);
      uStack_270 = 0x13;
      iVar21 = (*(code *)*puStack_288)(uStack_28c);
      puVar28 = PTR_DAT_0127c314;
      if (iVar21 == 0) break;
      uStack_270 = 1;
      func_0x00e97d9c(&uStack_29c,0,*puStack_2a0,iStack_278);
      uStack_270 = 2;
      uVar20 = (*(code *)*puStack_298)(uStack_29c);
      uStack_270 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_2a8);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_270 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_04;
      }
      uStack_270 = 5;
      pSVar24 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar24 == (System_String *)0x0) {
        uStack_270 = 6;
        pSVar24 = (System_String *)func_0x00e899f0();
      }
      uStack_270 = 7;
      bVar5 = System.String::StartsWith(pSVar24,(System_String *)*puStack_2a4,(void *)0x0);
      uVar33 = CONCAT44(puStack_2a0,&uStack_28c);
      uVar29 = 0x12;
      if (bVar5) {
        uStack_270 = 8;
        pSVar24 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
        if (((*(byte *)(*piStack_2ac + 0xad) & 1) != 0) && (*(int *)(*piStack_2ac + 0x60) == 0)) {
          uStack_270 = 9;
          func_0x00e97f1c();
        }
        uStack_270 = 10;
        pSVar8 = System.String::Concat
                           ((void *)0x0,(System_String *)*puStack_2a4,pSStack_2b4,pSStack_2b0,
                            (void *)0x0);
        if (pSVar24 == (System_String *)0x0) {
          uStack_270 = 0xb;
          func_0x00e899f0();
          pSVar8 = extraout_r1_05;
          pSVar24 = extraout_r2_01;
        }
        uStack_270 = 0xc;
        bVar5 = System.String::Equals(pSVar24,pSVar8,(void *)0x0);
        uVar33 = CONCAT44(puStack_2a0,&uStack_28c);
        uVar29 = 0x12;
        if (bVar5) {
          uStack_270 = 0xd;
          pUVar10 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar7,(void *)0x0);
          if (pSStack_27c == (System_Collections_ArrayList *)0x0) {
            uStack_270 = 0xe;
            func_0x00e899f0();
          }
          uStack_270 = 0xf;
          func_0x00e97d5c(&uStack_294,0x1e,pSStack_27c);
          uStack_270 = 0x10;
          (*(code *)*puStack_290)(uStack_294,pUVar10);
          uVar29 = 0x12;
          uVar33 = CONCAT44(puStack_2a0,&uStack_28c);
        }
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0x0;
    uStack_270 = 0xffffffff;
    iVar21 = func_0x00e91ac4(iStack_278,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar21 != 0) {
      uStack_270 = 0xffffffff;
      func_0x00e97d9c(&uStack_284,0,*(undefined4 *)puVar28);
      uStack_270 = 0xffffffff;
      (*(code *)*puStack_280)(uStack_284);
    }
    if (pSStack_27c != (System_Collections_ArrayList *)0x0) {
      uStack_270 = 0xffffffff;
      func_0x00e97d5c(&uStack_284,0x17,pSStack_27c);
      uStack_270 = 0xffffffff;
      iVar21 = (*(code *)*puStack_280)(uStack_284);
      puVar28 = PTR_DAT_0127c750;
      if (0 < iVar21) {
        iVar27 = 0;
        do {
          uStack_270 = 0xffffffff;
          func_0x00e97d5c(&uStack_284,0x15,pSStack_27c);
          uStack_270 = 0xffffffff;
          uVar20 = (*(code *)*puStack_280)(uStack_284,iVar27);
          uStack_270 = 0xffffffff;
          pUVar7 = (UnityEngine_Object *)func_0x00065ed8(uVar20,*(undefined4 *)puVar28);
          uStack_270 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar7,(void *)0x0);
          iVar27 = iVar27 + 1;
        } while (iVar27 < iVar21);
      }
      uVar4 = func_0x00e0bfa4(auStack_274);
      return (bool)uVar4;
    }
  }
  uStack_270 = 0xffffffff;
  func_0x00e899f0();
  uStack_270 = 0xffffffff;
  pUVar9 = (UnityEngine_Component *)func_0x00e0bfa0();
  aiStackY_2c8[0] = extraout_r3_00 << 4;
  aiStackY_2c8[1] = 0x66bb7;
  piStackY_334 = aiStackY_2c8;
  puStackY_32c = (undefined1 *)&pUStackY_390;
  uVar29 = (uint)bRam0141c444;
  puStackY_33c = PTR____gxx_personality_sj0_0127c070;
  puStackY_338 = &UNK_01257d78;
  puStackY_330 = &UNK_00066e55;
  bStackY_360 = (bool)extraout_r1;
  uStackY_320 = unaff_d8;
  func_0x00e0bfbc(auStackY_354);
  if (uVar29 == 0) {
    uVar29 = 0xffffffff;
    uStackY_350 = 0xffffffff;
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uStackY_350 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar20;
    uStackY_350 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStackY_350 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStackY_350 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStackY_350 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uStackY_350 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uStackY_350 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    uStackY_350 = 0xffffffff;
    uVar20 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar20;
    bRam0141c444 = 1;
  }
  iVar21 = -1;
  *(bool *)&pUVar9[1].klass = bStackY_360;
  uStackY_350 = 0xffffffff;
  pSStackY_35c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_350 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_35c,(void *)0x0);
  uStackY_350 = 0xffffffff;
  pUVar30 = UnityEngine.Component::get_transform(pUVar9,(void *)0x0);
  if (pUVar30 != (UnityEngine_Transform *)0x0) {
    uStackY_350 = 0xffffffff;
    func_0x00e97d5c(&uStackY_368,4);
    uStackY_350 = 0xffffffff;
    iStackY_358 = (*(code *)*puStackY_364)(uStackY_368);
    if (iStackY_358 == 0) {
      uStackY_350 = 0xc;
      uVar33 = func_0x00e899f0();
    }
    else {
      uVar29 = 0xd;
      uVar33 = CONCAT44(PTR_DAT_0127c754,&uStackY_370);
      puStackY_384 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_388 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_38c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_350 = uVar29;
      func_0x00e97d9c((int)uVar33,1,*(undefined4 *)((ulonglong)uVar33 >> 0x20),iStackY_358);
      uStackY_350 = 0xe;
      iVar21 = (*(code *)*puStackY_36c)(uStackY_370);
      puVar28 = PTR_DAT_0127c314;
      if (iVar21 == 0) break;
      uStackY_350 = 1;
      func_0x00e97d9c(&uStackY_380,0,*puStackY_384,iStackY_358);
      uStackY_350 = 2;
      uVar20 = (*(code *)*puStackY_37c)(uStackY_380);
      uStackY_350 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStackY_388);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_350 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_06;
      }
      uStackY_350 = 5;
      pUStackY_390 = (UnityEngine_GameObject *)pUVar7;
      pSVar24 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar24 == (System_String *)0x0) {
        uStackY_350 = 6;
        pSVar24 = (System_String *)func_0x00e899f0();
      }
      uStackY_350 = 7;
      bVar5 = System.String::StartsWith(pSVar24,(System_String *)*puStackY_38c,(void *)0x0);
      uVar33 = CONCAT44(puStackY_384,&uStackY_370);
      uVar29 = 0xd;
      if (bVar5) {
        uStackY_350 = 8;
        pUStackY_390 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_390,(void *)0x0);
        if (pSStackY_35c == (System_Collections_ArrayList *)0x0) {
          uStackY_350 = 9;
          func_0x00e899f0();
        }
        uStackY_350 = 10;
        func_0x00e97d5c(&uStackY_378,0x1e,pSStackY_35c);
        uStackY_350 = 0xb;
        (*(code *)*puStackY_374)(uStackY_378,pUStackY_390);
        uVar29 = 0xd;
        uVar33 = CONCAT44(puStackY_384,&uStackY_370);
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0x0;
    iVar21 = 0x71;
    uStackY_350 = 0xffffffff;
    iVar27 = func_0x00e91ac4(iStackY_358,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar27 != 0) {
      uStackY_350 = 0xffffffff;
      func_0x00e97d9c(&uStackY_368,0,*(undefined4 *)puVar28);
      uStackY_350 = 0xffffffff;
      (*(code *)*puStackY_364)(uStackY_368);
    }
    if (pSStackY_35c != (System_Collections_ArrayList *)0x0) {
      uStackY_350 = 0xffffffff;
      func_0x00e97d5c(&uStackY_368,0x17,pSStackY_35c);
      uStackY_350 = 0xffffffff;
      puStackY_384 = (undefined4 *)(*(code *)*puStackY_364)(uStackY_368);
      puVar3 = PTR_DAT_0127c9a8;
      puVar28 = PTR_DAT_0127c9a4;
      unaff_r8 = (UnityEngine_Transform *)PTR_DAT_0127c388;
      if (0 < (int)puStackY_384) {
        iVar21 = 0;
        puStackY_388 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_350 = 0xffffffff;
          func_0x00e97d5c(&uStackY_368,0x15,pSStackY_35c);
          uStackY_350 = 0xffffffff;
          uVar20 = (*(code *)*puStackY_364)(uStackY_368,iVar21);
          uStackY_350 = 0xffffffff;
          pUVar10 = (UnityEngine_GameObject *)func_0x00065ed8(uVar20,*puStackY_388);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_350 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_350 = 0xffffffff;
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar28,(void *)0x0);
          if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          uStackY_350 = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar3)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          uStackY_350 = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar9,bStackY_360,(void *)0x0);
          iVar21 = iVar21 + 1;
        } while (iVar21 < (int)puStackY_384);
      }
      uVar4 = func_0x00e0bfa4(auStackY_354);
      return (bool)uVar4;
    }
LAB_00066fce:
    uStackY_350 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_350 = iVar21;
  func_0x00e899f0();
  uStackY_350 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_350 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_398[0] = extraout_r3_01 << 4;
  aiStackY_398[1] = 0x66ff5;
  piStackY_404 = aiStackY_398;
  puStackY_3fc = (undefined1 *)&pUStackY_460;
  uVar29 = (uint)bRam0141c448;
  puStackY_40c = PTR____gxx_personality_sj0_0127c070;
  puStackY_408 = &UNK_01257da0;
  puStackY_400 = &UNK_000672a9;
  bStackY_430 = (bool)extraout_r1_00;
  uStackY_3f0 = unaff_d8;
  func_0x00e0bfbc(auStackY_424);
  if (uVar29 == 0) {
    uVar29 = 0xffffffff;
    uStackY_420 = 0xffffffff;
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uStackY_420 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar20;
    uStackY_420 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStackY_420 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStackY_420 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStackY_420 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uStackY_420 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    uStackY_420 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uStackY_420 = 0xffffffff;
    uVar20 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar20;
    uStackY_420 = 0xffffffff;
    uVar20 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar20;
    bRam0141c448 = 1;
  }
  iVar27 = -1;
  *(bool *)((int)&((UnityEngine_Component *)(iVar21 >> 5))[1].klass + 1) = bStackY_430;
  uStackY_420 = 0xffffffff;
  pSStackY_42c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_420 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_42c,(void *)0x0);
  uStackY_420 = 0xffffffff;
  pUVar30 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar21 >> 5),(void *)0x0)
  ;
  if (pUVar30 != (UnityEngine_Transform *)0x0) {
    uStackY_420 = 0xffffffff;
    func_0x00e97d5c(&uStackY_438,4);
    uStackY_420 = 0xffffffff;
    iStackY_428 = (*(code *)*puStackY_434)(uStackY_438);
    if (iStackY_428 == 0) {
      uStackY_420 = 0xc;
      uVar33 = func_0x00e899f0();
    }
    else {
      uVar29 = 0xd;
      uVar33 = CONCAT44(PTR_DAT_0127c754,&uStackY_440);
      puStackY_454 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_458 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_45c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_420 = uVar29;
      func_0x00e97d9c((int)uVar33,1,*(undefined4 *)((ulonglong)uVar33 >> 0x20),iStackY_428);
      uStackY_420 = 0xe;
      iVar21 = (*(code *)*puStackY_43c)(uStackY_440);
      puVar28 = PTR_DAT_0127c314;
      if (iVar21 == 0) break;
      uStackY_420 = 1;
      func_0x00e97d9c(&uStackY_450,0,*puStackY_454,iStackY_428);
      uStackY_420 = 2;
      uVar20 = (*(code *)*puStackY_44c)(uStackY_450);
      uStackY_420 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStackY_458);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_420 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_07;
      }
      uStackY_420 = 5;
      pUStackY_460 = (UnityEngine_GameObject *)pUVar7;
      pSVar24 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar24 == (System_String *)0x0) {
        uStackY_420 = 6;
        pSVar24 = (System_String *)func_0x00e899f0();
      }
      uStackY_420 = 7;
      bVar5 = System.String::StartsWith(pSVar24,(System_String *)*puStackY_45c,(void *)0x0);
      uVar33 = CONCAT44(puStackY_454,&uStackY_440);
      uVar29 = 0xd;
      if (bVar5) {
        uStackY_420 = 8;
        pUStackY_460 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_460,(void *)0x0);
        if (pSStackY_42c == (System_Collections_ArrayList *)0x0) {
          uStackY_420 = 9;
          func_0x00e899f0();
        }
        uStackY_420 = 10;
        func_0x00e97d5c(&uStackY_448,0x1e,pSStackY_42c);
        uStackY_420 = 0xb;
        (*(code *)*puStackY_444)(uStackY_448,pUStackY_460);
        uVar29 = 0xd;
        uVar33 = CONCAT44(puStackY_454,&uStackY_440);
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0x0;
    uStackY_420 = 0xffffffff;
    iVar21 = func_0x00e91ac4(iStackY_428,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar21 != 0) {
      uStackY_420 = 0xffffffff;
      func_0x00e97d9c(&uStackY_438,0,*(undefined4 *)puVar28);
      uStackY_420 = 0xffffffff;
      (*(code *)*puStackY_434)(uStackY_438);
    }
    uStackY_420 = 0xffffffff;
    pUVar10 = UnityEngine.GameObject::Find
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
    uStackY_420 = 0xffffffff;
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar5) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStackY_420 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar27 = -1;
      uStackY_420 = 0xffffffff;
      pSVar11 = System.Type::GetTypeFromHandle
                          ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                           (void *)0x0);
      if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      uStackY_420 = 0xffffffff;
      pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
      if (((pUVar9 != (UnityEngine_Component *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar9 != (UnityEngine_Component *)0x0)) {
        uStackY_420 = 0xffffffff;
        UnityEngine.AudioSource::set_mute((UnityEngine_AudioSource *)pUVar9,bStackY_430,(void *)0x0)
        ;
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar27 = -1;
      if (pSStackY_42c != (System_Collections_ArrayList *)0x0) {
        uStackY_420 = 0xffffffff;
        func_0x00e97d5c(&uStackY_438,0x17,pSStackY_42c);
        uStackY_420 = 0xffffffff;
        puStackY_454 = (undefined4 *)(*(code *)*puStackY_434)(uStackY_438);
        puVar3 = PTR_DAT_0127c9a8;
        puVar28 = PTR_DAT_0127c9a4;
        unaff_r8 = (UnityEngine_Transform *)PTR_DAT_0127c388;
        if (0 < (int)puStackY_454) {
          iVar27 = 0;
          puStackY_458 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStackY_420 = 0xffffffff;
            func_0x00e97d5c(&uStackY_438,0x15,pSStackY_42c);
            uStackY_420 = 0xffffffff;
            uVar20 = (*(code *)*puStackY_434)(uStackY_438,iVar27);
            uStackY_420 = 0xffffffff;
            pUVar10 = (UnityEngine_GameObject *)func_0x00065ed8(uVar20,*puStackY_458);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStackY_420 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStackY_420 = 0xffffffff;
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar28,(void *)0x0
                                );
            if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            uStackY_420 = 0xffffffff;
            pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
            if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar3)) ||
               (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            uStackY_420 = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar9,bStackY_430,(void *)0x0);
            iVar27 = iVar27 + 1;
          } while (iVar27 < (int)puStackY_454);
        }
        uVar4 = func_0x00e0bfa4(auStackY_424);
        return (bool)uVar4;
      }
    }
LAB_000674d8:
    uStackY_420 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStackY_420 = iVar27;
  func_0x00e899f0();
  uStackY_420 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_420 = 0xffffffff;
  uVar33 = func_0x00e0bfa0();
  pvStackY_500 = (void *)((ulonglong)uVar33 >> 0x20);
  aiStackY_468[0] = extraout_r3_02 << 4;
  aiStackY_468[1] = 0x674ff;
  piStackY_4d4 = aiStackY_468;
  puStackY_4cc = (undefined1 *)&pUStackY_530;
  uVar29 = (uint)bRam0141c44c;
  puStackY_4dc = PTR____gxx_personality_sj0_0127c070;
  puStackY_4d8 = &UNK_01257dc8;
  puStackY_4d0 = &UNK_00067799;
  uStackY_4c0 = unaff_d8;
  func_0x00e0bfbc(auStackY_4f4);
  if (uVar29 == 0) {
    uVar29 = 0xffffffff;
    uStackY_4f0 = 0xffffffff;
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uStackY_4f0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar20;
    uStackY_4f0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStackY_4f0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStackY_4f0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStackY_4f0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uStackY_4f0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uStackY_4f0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    uStackY_4f0 = 0xffffffff;
    uVar20 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar20;
    bRam0141c44c = 1;
  }
  iVar21 = -1;
  ((UnityEngine_Component *)uVar33)[1].monitor = pvStackY_500;
  uStackY_4f0 = 0xffffffff;
  pSStackY_4fc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_4f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_4fc,(void *)0x0);
  uStackY_4f0 = 0xffffffff;
  pUVar30 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar33,(void *)0x0);
  if (pUVar30 != (UnityEngine_Transform *)0x0) {
    uStackY_4f0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_508,4);
    uStackY_4f0 = 0xffffffff;
    iStackY_4f8 = (*(code *)*puStackY_504)(uStackY_508);
    if (iStackY_4f8 == 0) {
      uStackY_4f0 = 0xc;
      uVar33 = func_0x00e899f0();
    }
    else {
      uVar29 = 0xd;
      uVar33 = CONCAT44(PTR_DAT_0127c754,&uStackY_510);
      puStackY_524 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_528 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_52c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_4f0 = uVar29;
      func_0x00e97d9c((int)uVar33,1,*(undefined4 *)((ulonglong)uVar33 >> 0x20),iStackY_4f8);
      uStackY_4f0 = 0xe;
      iVar21 = (*(code *)*puStackY_50c)(uStackY_510);
      puVar28 = PTR_DAT_0127c314;
      if (iVar21 == 0) break;
      uStackY_4f0 = 1;
      func_0x00e97d9c(&uStackY_520,0,*puStackY_524,iStackY_4f8);
      uStackY_4f0 = 2;
      uVar20 = (*(code *)*puStackY_51c)(uStackY_520);
      uStackY_4f0 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStackY_528);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_4f0 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_08;
      }
      uStackY_4f0 = 5;
      pUStackY_530 = (UnityEngine_GameObject *)pUVar7;
      pSVar24 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar24 == (System_String *)0x0) {
        uStackY_4f0 = 6;
        pSVar24 = (System_String *)func_0x00e899f0();
      }
      uStackY_4f0 = 7;
      bVar5 = System.String::StartsWith(pSVar24,(System_String *)*puStackY_52c,(void *)0x0);
      uVar33 = CONCAT44(puStackY_524,&uStackY_510);
      uVar29 = 0xd;
      if (bVar5) {
        uStackY_4f0 = 8;
        pUStackY_530 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_530,(void *)0x0);
        if (pSStackY_4fc == (System_Collections_ArrayList *)0x0) {
          uStackY_4f0 = 9;
          func_0x00e899f0();
        }
        uStackY_4f0 = 10;
        func_0x00e97d5c(&uStackY_518,0x1e,pSStackY_4fc);
        uStackY_4f0 = 0xb;
        (*(code *)*puStackY_514)(uStackY_518,pUStackY_530);
        uVar29 = 0xd;
        uVar33 = CONCAT44(puStackY_524,&uStackY_510);
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0x0;
    iVar21 = 0x71;
    uStackY_4f0 = 0xffffffff;
    iVar27 = func_0x00e91ac4(iStackY_4f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar27 != 0) {
      uStackY_4f0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_508,0,*(undefined4 *)puVar28);
      uStackY_4f0 = 0xffffffff;
      (*(code *)*puStackY_504)(uStackY_508);
    }
    if (pSStackY_4fc != (System_Collections_ArrayList *)0x0) {
      uStackY_4f0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_508,0x17,pSStackY_4fc);
      uStackY_4f0 = 0xffffffff;
      puStackY_524 = (undefined4 *)(*(code *)*puStackY_504)(uStackY_508);
      puVar3 = PTR_DAT_0127c9a8;
      puVar28 = PTR_DAT_0127c9a4;
      unaff_r8 = (UnityEngine_Transform *)PTR_DAT_0127c388;
      if (0 < (int)puStackY_524) {
        iVar21 = 0;
        puStackY_528 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_4f0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_508,0x15,pSStackY_4fc);
          uStackY_4f0 = 0xffffffff;
          uVar20 = (*(code *)*puStackY_504)(uStackY_508,iVar21);
          uStackY_4f0 = 0xffffffff;
          pUVar10 = (UnityEngine_GameObject *)func_0x00065ed8(uVar20,*puStackY_528);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_4f0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_4f0 = 0xffffffff;
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar28,(void *)0x0);
          if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          uStackY_4f0 = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar3)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          uStackY_4f0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar9,(float)pvStackY_500,pvStackY_500);
          iVar21 = iVar21 + 1;
        } while (iVar21 < (int)puStackY_524);
      }
      uVar4 = func_0x00e0bfa4(auStackY_4f4);
      return (bool)uVar4;
    }
LAB_00067916:
    uStackY_4f0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_4f0 = iVar21;
  func_0x00e899f0();
  uStackY_4f0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_4f0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_538[0] = extraout_r3_03 << 4;
  aiStackY_538[1] = 0x6793d;
  piStackY_5a4 = aiStackY_538;
  puStackY_59c = (undefined1 *)&pUStackY_600;
  uVar29 = (uint)bRam0141c450;
  puStackY_5ac = PTR____gxx_personality_sj0_0127c070;
  puStackY_5a8 = &UNK_01257df0;
  puStackY_5a0 = &UNK_00067bed;
  fStackY_5d0 = extraout_r1_09;
  uStackY_590 = unaff_d8;
  func_0x00e0bfbc(auStackY_5c4);
  if (uVar29 == 0) {
    uVar29 = 0xffffffff;
    uStackY_5c0 = 0xffffffff;
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uStackY_5c0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar20;
    uStackY_5c0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStackY_5c0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStackY_5c0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStackY_5c0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uStackY_5c0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    uStackY_5c0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uStackY_5c0 = 0xffffffff;
    uVar20 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar20;
    uStackY_5c0 = 0xffffffff;
    uVar20 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar20;
    bRam0141c450 = 1;
  }
  iVar21 = -1;
  ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID
       = (int)fStackY_5d0;
  uStackY_5c0 = 0xffffffff;
  pSStackY_5cc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_5c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_5cc,(void *)0x0);
  uStackY_5c0 = 0xffffffff;
  pUVar30 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200),(void *)0x0);
  if (pUVar30 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  uStackY_5c0 = 0xffffffff;
  func_0x00e97d5c(&uStackY_5d8,4);
  uStackY_5c0 = 0xffffffff;
  iStackY_5c8 = (*(code *)*puStackY_5d4)(uStackY_5d8);
  if (iStackY_5c8 == 0) {
    uStackY_5c0 = 0xc;
    uVar33 = func_0x00e899f0();
  }
  else {
    uVar29 = 0xd;
    uVar33 = CONCAT44(PTR_DAT_0127c754,&uStackY_5e0);
    puStackY_5f4 = (undefined4 *)PTR_DAT_0127c754;
    puStackY_5f8 = (undefined4 *)PTR_DAT_0127ccbc;
    puStackY_5fc = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStackY_5c0 = uVar29;
    func_0x00e97d9c((int)uVar33,1,*(undefined4 *)((ulonglong)uVar33 >> 0x20),iStackY_5c8);
    uStackY_5c0 = 0xe;
    iVar21 = (*(code *)*puStackY_5dc)(uStackY_5e0);
    puVar28 = PTR_DAT_0127c314;
    if (iVar21 == 0) break;
    uStackY_5c0 = 1;
    func_0x00e97d9c(&uStackY_5f0,0,*puStackY_5f4,iStackY_5c8);
    uStackY_5c0 = 2;
    uVar20 = (*(code *)*puStackY_5ec)(uStackY_5f0);
    uStackY_5c0 = 3;
    pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStackY_5f8);
    if (pUVar7 == (UnityEngine_Object *)0x0) {
      uStackY_5c0 = 4;
      func_0x00e899f0();
      pUVar7 = extraout_r1_10;
    }
    uStackY_5c0 = 5;
    pUStackY_600 = (UnityEngine_GameObject *)pUVar7;
    pSVar24 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
    if (pSVar24 == (System_String *)0x0) {
      uStackY_5c0 = 6;
      pSVar24 = (System_String *)func_0x00e899f0();
    }
    uStackY_5c0 = 7;
    bVar5 = System.String::StartsWith(pSVar24,(System_String *)*puStackY_5fc,(void *)0x0);
    uVar33 = CONCAT44(puStackY_5f4,&uStackY_5e0);
    uVar29 = 0xd;
    if (bVar5) {
      uStackY_5c0 = 8;
      pUStackY_600 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStackY_600,(void *)0x0);
      if (pSStackY_5cc == (System_Collections_ArrayList *)0x0) {
        uStackY_5c0 = 9;
        func_0x00e899f0();
      }
      uStackY_5c0 = 10;
      func_0x00e97d5c(&uStackY_5e8,0x1e,pSStackY_5cc);
      uStackY_5c0 = 0xb;
      (*(code *)*puStackY_5e4)(uStackY_5e8,pUStackY_600);
      uVar29 = 0xd;
      uVar33 = CONCAT44(puStackY_5f4,&uStackY_5e0);
    }
  }
  unaff_r8 = (UnityEngine_Transform *)0x0;
  uStackY_5c0 = 0xffffffff;
  iVar21 = func_0x00e91ac4(iStackY_5c8,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar21 != 0) {
    uStackY_5c0 = 0xffffffff;
    func_0x00e97d9c(&uStackY_5d8,0,*(undefined4 *)puVar28);
    uStackY_5c0 = 0xffffffff;
    (*(code *)*puStackY_5d4)(uStackY_5d8);
  }
  uStackY_5c0 = 0xffffffff;
  pUVar10 = UnityEngine.GameObject::Find
                      ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
  uStackY_5c0 = 0xffffffff;
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar5) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStackY_5c0 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar21 = -1;
    uStackY_5c0 = 0xffffffff;
    pSVar11 = System.Type::GetTypeFromHandle
                        ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                         (void *)0x0);
    if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    uStackY_5c0 = 0xffffffff;
    pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
    if (((pUVar9 != (UnityEngine_Component *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar9 != (UnityEngine_Component *)0x0)) {
      uStackY_5c0 = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar9,fStackY_5d0,(void *)fStackY_5d0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar21 = -1;
    if (pSStackY_5cc != (System_Collections_ArrayList *)0x0) {
      uStackY_5c0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_5d8,0x17,pSStackY_5cc);
      uStackY_5c0 = 0xffffffff;
      puStackY_5f4 = (undefined4 *)(*(code *)*puStackY_5d4)(uStackY_5d8);
      puVar3 = PTR_DAT_0127c9a8;
      puVar28 = PTR_DAT_0127c9a4;
      unaff_r8 = (UnityEngine_Transform *)PTR_DAT_0127c388;
      if (0 < (int)puStackY_5f4) {
        iVar21 = 0;
        puStackY_5f8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_5c0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_5d8,0x15,pSStackY_5cc);
          uStackY_5c0 = 0xffffffff;
          uVar20 = (*(code *)*puStackY_5d4)(uStackY_5d8,iVar21);
          uStackY_5c0 = 0xffffffff;
          pUVar10 = (UnityEngine_GameObject *)func_0x00065ed8(uVar20,*puStackY_5f8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_5c0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_5c0 = 0xffffffff;
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar28,(void *)0x0);
          if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          uStackY_5c0 = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar3)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          uStackY_5c0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar9,fStackY_5d0,(void *)fStackY_5d0);
          iVar21 = iVar21 + 1;
        } while (iVar21 < (int)puStackY_5f4);
      }
      uVar4 = func_0x00e0bfa4(auStackY_5c4);
      return (bool)uVar4;
    }
  }
LAB_00067e24:
  uStackY_5c0 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStackY_5c0 = iVar21;
  func_0x00e899f0();
  uStackY_5c0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_5c0 = 0xffffffff;
  func_0x00e0bfa0();
  return false;
}
