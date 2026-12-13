// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm__OnIdle (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x116cf8

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::OnIdle(Earthworm *__this,void *method)

{
  short enemyID;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  byte bVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Object *pUVar6;
  System_String *pSVar7;
  UnityEngine_Component *pUVar8;
  UnityEngine_GameObject *pUVar9;
  System_Type *pSVar10;
  undefined4 uVar11;
  Lobby *__this_00;
  GameApp *pGVar12;
  GameMode *pGVar13;
  undefined4 extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  int iVar14;
  int iVar15;
  float extraout_r0_03;
  EnemyStateRequest *__this_01;
  NetworkManager *__this_02;
  EnemyBoss *__this_03;
  AudioManager *__this_04;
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
  void *extraout_r1_11;
  void *method_04;
  void *extraout_r1_12;
  void *pvVar16;
  void *method_05;
  void *extraout_r1_13;
  void *method_06;
  void *extraout_r1_14;
  System_String *pSVar17;
  System_String *extraout_r2;
  System_String *extraout_r2_00;
  System_String *extraout_r2_01;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  void *method_11;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  uint uVar18;
  undefined *unaff_r8;
  float extraout_s0;
  undefined8 extraout_var;
  undefined1 auVar19 [12];
  undefined8 extraout_var_00;
  undefined1 auVar20 [12];
  undefined8 extraout_var_01;
  UnityEngine_Vector3 pos;
  undefined8 unaff_d8;
  undefined8 uVar21;
  UnityEngine_GameObject *pUStackY_550;
  undefined4 *puStackY_54c;
  undefined4 *puStackY_548;
  undefined4 *puStackY_544;
  undefined4 uStackY_540;
  undefined4 *puStackY_53c;
  undefined4 uStackY_538;
  undefined4 *puStackY_534;
  undefined4 uStackY_530;
  undefined4 *puStackY_52c;
  undefined4 uStackY_528;
  undefined4 *puStackY_524;
  float fStackY_520;
  System_Collections_ArrayList *pSStackY_51c;
  int iStackY_518;
  undefined1 auStackY_514 [4];
  uint uStackY_510;
  undefined *puStackY_4fc;
  undefined *puStackY_4f8;
  int *piStackY_4f4;
  undefined *puStackY_4f0;
  undefined1 *puStackY_4ec;
  undefined8 uStackY_4e0;
  int aiStackY_488 [2];
  UnityEngine_GameObject *pUStackY_480;
  undefined4 *puStackY_47c;
  undefined4 *puStackY_478;
  undefined4 *puStackY_474;
  undefined4 uStackY_470;
  undefined4 *puStackY_46c;
  undefined4 uStackY_468;
  undefined4 *puStackY_464;
  undefined4 uStackY_460;
  undefined4 *puStackY_45c;
  undefined4 uStackY_458;
  undefined4 *puStackY_454;
  void *pvStackY_450;
  System_Collections_ArrayList *pSStackY_44c;
  int iStackY_448;
  undefined1 auStackY_444 [4];
  uint uStackY_440;
  undefined *puStackY_42c;
  undefined *puStackY_428;
  int *piStackY_424;
  undefined *puStackY_420;
  undefined1 *puStackY_41c;
  undefined8 uStackY_410;
  int aiStackY_3b8 [2];
  UnityEngine_GameObject *pUStackY_3b0;
  undefined4 *puStackY_3ac;
  undefined4 *puStackY_3a8;
  undefined4 *puStackY_3a4;
  undefined4 uStackY_3a0;
  undefined4 *puStackY_39c;
  undefined4 uStackY_398;
  undefined4 *puStackY_394;
  undefined4 uStackY_390;
  undefined4 *puStackY_38c;
  undefined4 uStackY_388;
  undefined4 *puStackY_384;
  bool bStackY_380;
  System_Collections_ArrayList *pSStackY_37c;
  int iStackY_378;
  undefined1 auStackY_374 [4];
  uint uStackY_370;
  undefined *puStackY_35c;
  undefined *puStackY_358;
  int *piStackY_354;
  undefined *puStackY_350;
  undefined1 *puStackY_34c;
  undefined8 uStackY_340;
  int aiStackY_2e8 [2];
  UnityEngine_GameObject *pUStackY_2e0;
  undefined4 *puStackY_2dc;
  undefined4 *puStackY_2d8;
  undefined4 *puStackY_2d4;
  undefined4 uStackY_2d0;
  undefined4 *puStackY_2cc;
  undefined4 uStackY_2c8;
  undefined4 *puStackY_2c4;
  undefined4 uStackY_2c0;
  undefined4 *puStackY_2bc;
  undefined4 uStackY_2b8;
  undefined4 *puStackY_2b4;
  bool bStackY_2b0;
  System_Collections_ArrayList *pSStackY_2ac;
  int iStackY_2a8;
  undefined1 auStackY_2a4 [4];
  uint uStackY_2a0;
  undefined *puStackY_28c;
  undefined *puStackY_288;
  int *piStackY_284;
  undefined *puStackY_280;
  undefined1 *puStackY_27c;
  undefined8 uStackY_270;
  int aiStackY_218 [2];
  System_String *pSStack_204;
  System_String *pSStack_200;
  int *piStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 uStack_1d4;
  undefined4 *puStack_1d0;
  System_Collections_ArrayList *pSStack_1cc;
  int iStack_1c8;
  undefined1 auStack_1c4 [4];
  uint uStack_1c0;
  undefined *puStack_1ac;
  undefined *puStack_1a8;
  int *piStack_1a4;
  undefined *puStack_1a0;
  undefined1 *puStack_19c;
  undefined8 uStack_190;
  int aiStack_138 [2];
  undefined1 auStack_130 [8];
  System_String *pSStack_128;
  UnityEngine_GameObject *pUStack_124;
  System_String *pSStack_120;
  int *piStack_11c;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  System_Collections_ArrayList *pSStack_ec;
  int iStack_e8;
  undefined1 auStack_e4 [4];
  uint uStack_e0;
  undefined *puStack_cc;
  undefined *puStack_c8;
  int **ppiStack_c4;
  undefined *puStack_c0;
  undefined1 *puStack_bc;
  undefined8 uStack_b0;
  int *piStack_54;
  undefined4 uStack_50;
  UnityEngine_Transform UStack_3c;
  undefined4 *puStack_2c;
  
  if (cRam0141d0e0 == '\0') {
    uVar11 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar11;
    uVar11 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar11;
    cRam0141d0e0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (Lobby *)0x0) {
    bVar3 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    if (!bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 == (GameApp *)0x0) ||
         (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 == (GameMode *)0x0))
      goto LAB_0011b0c2;
      bVar3 = GameMode::IsSingle(pGVar13,(void *)0x0);
      if (!bVar3) {
        return;
      }
    }
    if (__this->targetPlayer != (Player *)0x0) {
      Player::GetUserID(__this->targetPlayer,(void *)0x0);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar19._0_4_ = __this->lastIdleTime;
      auVar19._4_8_ = extraout_var;
      uVar21 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar19._0_8_,2,0x20);
      get_MaxIdleTime(__this,method_00);
      if ((float)uVar21 <= extraout_r0_00) {
        return;
      }
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar20._0_4_ = __this->lastSuperRushTime;
      auVar20._4_8_ = extraout_var_00;
      unaff_d8 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar20._0_8_,2,0x20);
      get_MaxSuperRushInterval(__this,method_01);
      if ((float)unaff_d8 <= extraout_r0_02) {
LAB_0011aec8:
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x1b,__this);
        uVar21 = (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
        puVar1 = PTR_DAT_0127d734;
        if (__this->attackRange <= (float)uVar21) {
          if (__this->startDrillDistance <= (float)uVar21) {
            iVar14 = *(int *)PTR_DAT_0127d734;
            if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar14 = *(int *)puVar1;
            }
            uVar11 = *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0x18);
            func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
            (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar11);
            pvVar16 = extraout_r1_13;
          }
          else {
            bVar4 = ChangeStateFar(__this,(void *)((ulonglong)uVar21 >> 0x20));
            unaff_r8 = (undefined *)(uint)bVar4;
            pvVar16 = method_05;
            if (unaff_r8 != (undefined *)0x52) {
              if (unaff_r8 == (undefined *)0x50) {
                iVar14 = Enemy::GetNearestPlayer((Enemy *)__this,method_05);
                Enemy::ChangeTargetPlayer((Enemy *)__this,iVar14,method_09);
                unaff_r8 = (undefined *)0x50;
              }
              else {
                iVar14 = Enemy::GetRandomPlayer((Enemy *)__this,method_05);
                if (unaff_r8 == (undefined *)0x0) {
                  return;
                }
                Enemy::ChangeTargetPlayer((Enemy *)__this,iVar14,method_11);
                pvVar16 = extraout_r1_14;
                if (unaff_r8 == (undefined *)0x51) goto LAB_0011af36;
                if (unaff_r8 == (undefined *)0x56) goto LAB_0011aebc;
              }
              goto LAB_0011afd0;
            }
          }
          iVar14 = Enemy::GetFarthestPlayer((Enemy *)__this,pvVar16);
          Enemy::ChangeTargetPlayer((Enemy *)__this,iVar14,method_10);
          StartRush(__this,method_06);
          unaff_r8 = (undefined *)0x52;
          goto LAB_0011afd0;
        }
        iVar14 = *(int *)PTR_DAT_0127d734;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar1;
        }
        uVar11 = *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0xc);
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
        (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar11);
        iVar14 = Enemy::GetNearestPlayer((Enemy *)__this,method_04);
        Enemy::ChangeTargetPlayer((Enemy *)__this,iVar14,method_08);
        pvVar16 = extraout_r1_12;
LAB_0011af36:
        LookAtTargetInNormalAttack(__this,pvVar16);
        unaff_r8 = (undefined *)0x51;
      }
      else {
        iVar14 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar15 = get_Probability5(__this,method_02);
        if (iVar15 <= iVar14) goto LAB_0011aec8;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        __this->lastSuperRushTime = extraout_r0_03;
        puVar1 = PTR_DAT_0127d734;
        iVar14 = *(int *)PTR_DAT_0127d734;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar1;
        }
        uVar11 = *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0x2c);
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
        (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar11);
        iVar14 = Enemy::GetRandomPlayer((Enemy *)__this,method_03);
        Enemy::ChangeTargetPlayer((Enemy *)__this,iVar14,method_07);
        pvVar16 = extraout_r1_11;
LAB_0011aebc:
        StartSuperRush(__this,pvVar16);
        unaff_r8 = (undefined *)0x56;
LAB_0011afd0:
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x18,__this);
        (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
      }
      puVar1 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 != (GameApp *)0x0) &&
         (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 != (GameMode *)0x0)) {
        bVar3 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
        if (!bVar3) {
          return;
        }
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          enemyID = __this-><EnemyID>k__BackingField;
          UnityEngine.Transform::get_position(&UStack_3c,__this->enemyTransform);
          __this_01 = (EnemyStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
          pos.y = (float)(int)extraout_var_01;
          pos.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          pos.x = extraout_s0;
          EnemyStateRequest::_ctor
                    (__this_01,enemyID,(byte)unaff_r8,pos,(int)UStack_3c.klass,UStack_3c.monitor);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar12 != (GameApp *)0x0) &&
             (__this_02 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
             __this_02 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_0011b0c2:
  __this_03 = (EnemyBoss *)func_0x00e899f0();
  uStack_50 = 0x11b0c7;
  piStack_54 = (int *)((int)register0x00000054 + -8);
  if (cRam0141d0e4 == '\0') {
    uVar11 = func_0x00e8f1d0(0x217);
    *(undefined4 *)PTR_DAT_0127daf8 = uVar11;
    uVar11 = func_0x00e8f1d0(0x218);
    *(undefined4 *)PTR_DAT_0127dafc = uVar11;
    cRam0141d0e4 = '\x01';
  }
  EnemyBoss::StopSound(__this_03,*(System_String **)PTR_DAT_0127daf8,(void *)0x0);
  pSVar17 = *(System_String **)PTR_DAT_0127dafc;
  __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_04 == (AudioManager *)0x0) {
    __this_04 = (AudioManager *)func_0x00e899f0();
  }
  puStack_bc = auStack_130;
  uVar18 = (uint)bRam0141c43c;
  puStack_cc = PTR____gxx_personality_sj0_0127c070;
  puStack_c8 = &UNK_01257d10;
  puStack_c0 = &UNK_00066661;
  ppiStack_c4 = &piStack_54;
  uStack_b0 = unaff_d8;
  func_0x00e0bfbc(auStack_e4,&UNK_00066661,0);
  if (uVar18 == 0) {
    uVar18 = 0xffffffff;
    uStack_e0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar11;
    uStack_e0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    uStack_e0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    uStack_e0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uStack_e0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    uStack_e0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uStack_e0 = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar11;
  }
  uStack_e0 = 0xffffffff;
  pSStack_ec = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_e0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_ec,(void *)0x0);
  uStack_e0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_04,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    uStack_e0 = 0xffffffff;
    func_0x00e899f0();
    iVar14 = -1;
    uStack_e0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_f4,4);
    uStack_e0 = 0xffffffff;
    iStack_e8 = (*(code *)*puStack_f0)(uStack_f4);
    if (iStack_e8 == 0) {
      uStack_e0 = 0x11;
      uVar21 = func_0x00e899f0();
    }
    else {
      uVar18 = 0x12;
      uVar21 = CONCAT44(PTR_DAT_0127c754,&uStack_fc);
      puStack_110 = (undefined4 *)PTR_DAT_0127c754;
      puStack_118 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_114 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_11c = (int *)PTR_DAT_0127c380;
      pSStack_120 = pSVar17;
    }
    while( true ) {
      uStack_e0 = uVar18;
      func_0x00e97d9c((int)uVar21,1,*(undefined4 *)((ulonglong)uVar21 >> 0x20),iStack_e8);
      uStack_e0 = 0x13;
      iVar14 = (*(code *)*puStack_f8)(uStack_fc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar14 == 0) break;
      uStack_e0 = 1;
      func_0x00e97d9c(&uStack_10c,0,*puStack_110,iStack_e8);
      uStack_e0 = 2;
      uVar11 = (*(code *)*puStack_108)(uStack_10c);
      uStack_e0 = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar11,*puStack_118);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        uStack_e0 = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_01;
      }
      uStack_e0 = 5;
      pUStack_124 = (UnityEngine_GameObject *)pUVar6;
      pSVar17 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar17 == (System_String *)0x0) {
        uStack_e0 = 6;
        pSVar17 = (System_String *)func_0x00e899f0();
      }
      uStack_e0 = 7;
      bVar3 = System.String::StartsWith(pSVar17,(System_String *)*puStack_114,(void *)0x0);
      uVar21 = CONCAT44(puStack_110,&uStack_fc);
      uVar18 = 0x12;
      if (bVar3) {
        uStack_e0 = 8;
        pSStack_128 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_124,(void *)0x0);
        if (((*(byte *)(*piStack_11c + 0xad) & 1) != 0) && (*(int *)(*piStack_11c + 0x60) == 0)) {
          uStack_e0 = 9;
          func_0x00e97f1c();
        }
        uStack_e0 = 10;
        pSVar17 = System.String::Concat
                            ((void *)0x0,(System_String *)*puStack_114,pSStack_120,(void *)0x0);
        pSVar7 = pSStack_128;
        if (pSStack_128 == (System_String *)0x0) {
          uStack_e0 = 0xb;
          func_0x00e899f0();
          pSVar17 = extraout_r1_02;
          pSVar7 = extraout_r2;
        }
        uStack_e0 = 0xc;
        bVar3 = System.String::Equals(pSVar7,pSVar17,(void *)0x0);
        uVar21 = CONCAT44(puStack_110,&uStack_fc);
        uVar18 = 0x12;
        if (bVar3) {
          uStack_e0 = 0xd;
          pUStack_124 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUStack_124,(void *)0x0);
          if (pSStack_ec == (System_Collections_ArrayList *)0x0) {
            uStack_e0 = 0xe;
            func_0x00e899f0();
          }
          uStack_e0 = 0xf;
          func_0x00e97d5c(&uStack_104,0x1e,pSStack_ec);
          uStack_e0 = 0x10;
          (*(code *)*puStack_100)(uStack_104,pUStack_124);
          uVar18 = 0x12;
          uVar21 = CONCAT44(puStack_110,&uStack_fc);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar14 = 0x85;
    uStack_e0 = 0xffffffff;
    iVar15 = func_0x00e91ac4(iStack_e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar15 != 0) {
      uStack_e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_f4,0,*(undefined4 *)puVar1);
      uStack_e0 = 0xffffffff;
      (*(code *)*puStack_f0)(uStack_f4);
    }
    if (pSStack_ec != (System_Collections_ArrayList *)0x0) {
      uStack_e0 = 0xffffffff;
      func_0x00e97d5c(&uStack_f4,0x17,pSStack_ec);
      uStack_e0 = 0xffffffff;
      iVar14 = (*(code *)*puStack_f0)(uStack_f4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar14) {
        iVar15 = 0;
        do {
          uStack_e0 = 0xffffffff;
          func_0x00e97d5c(&uStack_f4,0x15,pSStack_ec);
          uStack_e0 = 0xffffffff;
          uVar11 = (*(code *)*puStack_f0)(uStack_f4,iVar15);
          uStack_e0 = 0xffffffff;
          pUVar6 = (UnityEngine_Object *)func_0x00065ed8(uVar11,*(undefined4 *)puVar1);
          uStack_e0 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar6,(void *)0x0);
          iVar15 = iVar15 + 1;
        } while (iVar15 < iVar14);
      }
      func_0x00e0bfa4(auStack_e4);
      return;
    }
  }
  uStack_e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_e0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_138[0] = extraout_r3 << 4;
  aiStack_138[1] = 0x66795;
  piStack_1a4 = aiStack_138;
  puStack_19c = (undefined1 *)(aiStackY_218 + 2);
  uVar18 = (uint)bRam0141c440;
  puStack_1ac = PTR____gxx_personality_sj0_0127c070;
  puStack_1a8 = &UNK_01257d44;
  puStack_1a0 = &UNK_00066a83;
  uStack_190 = unaff_d8;
  func_0x00e0bfbc(auStack_1c4);
  if (uVar18 == 0) {
    uVar18 = 0xffffffff;
    uStack_1c0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar11;
    uStack_1c0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    uStack_1c0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    uStack_1c0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uStack_1c0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    uStack_1c0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uStack_1c0 = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar11;
  }
  uStack_1c0 = 0xffffffff;
  pSStack_1cc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_1c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_1cc,(void *)0x0);
  uStack_1c0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)((int)&extraout_r2_00->klass + iVar14),(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    uStack_1c0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1c0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_1c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1d4,4);
    uStack_1c0 = 0xffffffff;
    iStack_1c8 = (*(code *)*puStack_1d0)(uStack_1d4);
    if (iStack_1c8 == 0) {
      uStack_1c0 = 0x11;
      uVar21 = func_0x00e899f0();
    }
    else {
      uVar18 = 0x12;
      uVar21 = CONCAT44(PTR_DAT_0127c754,&uStack_1dc);
      puStack_1f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1f8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_1f4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_1fc = (int *)PTR_DAT_0127c380;
      pSStack_204 = extraout_r1_03;
      pSStack_200 = extraout_r2_00;
    }
    while( true ) {
      uStack_1c0 = uVar18;
      func_0x00e97d9c((int)uVar21,1,*(undefined4 *)((ulonglong)uVar21 >> 0x20),iStack_1c8);
      uStack_1c0 = 0x13;
      iVar14 = (*(code *)*puStack_1d8)(uStack_1dc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar14 == 0) break;
      uStack_1c0 = 1;
      func_0x00e97d9c(&uStack_1ec,0,*puStack_1f0,iStack_1c8);
      uStack_1c0 = 2;
      uVar11 = (*(code *)*puStack_1e8)(uStack_1ec);
      uStack_1c0 = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar11,*puStack_1f8);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        uStack_1c0 = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_04;
      }
      uStack_1c0 = 5;
      pSVar17 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar17 == (System_String *)0x0) {
        uStack_1c0 = 6;
        pSVar17 = (System_String *)func_0x00e899f0();
      }
      uStack_1c0 = 7;
      bVar3 = System.String::StartsWith(pSVar17,(System_String *)*puStack_1f4,(void *)0x0);
      uVar21 = CONCAT44(puStack_1f0,&uStack_1dc);
      uVar18 = 0x12;
      if (bVar3) {
        uStack_1c0 = 8;
        pSVar17 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
        if (((*(byte *)(*piStack_1fc + 0xad) & 1) != 0) && (*(int *)(*piStack_1fc + 0x60) == 0)) {
          uStack_1c0 = 9;
          func_0x00e97f1c();
        }
        uStack_1c0 = 10;
        pSVar7 = System.String::Concat
                           ((void *)0x0,(System_String *)*puStack_1f4,pSStack_204,pSStack_200,
                            (void *)0x0);
        if (pSVar17 == (System_String *)0x0) {
          uStack_1c0 = 0xb;
          func_0x00e899f0();
          pSVar7 = extraout_r1_05;
          pSVar17 = extraout_r2_01;
        }
        uStack_1c0 = 0xc;
        bVar3 = System.String::Equals(pSVar17,pSVar7,(void *)0x0);
        uVar21 = CONCAT44(puStack_1f0,&uStack_1dc);
        uVar18 = 0x12;
        if (bVar3) {
          uStack_1c0 = 0xd;
          pUVar9 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar6,(void *)0x0);
          if (pSStack_1cc == (System_Collections_ArrayList *)0x0) {
            uStack_1c0 = 0xe;
            func_0x00e899f0();
          }
          uStack_1c0 = 0xf;
          func_0x00e97d5c(&uStack_1e4,0x1e,pSStack_1cc);
          uStack_1c0 = 0x10;
          (*(code *)*puStack_1e0)(uStack_1e4,pUVar9);
          uVar18 = 0x12;
          uVar21 = CONCAT44(puStack_1f0,&uStack_1dc);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_1c0 = 0xffffffff;
    iVar14 = func_0x00e91ac4(iStack_1c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar14 != 0) {
      uStack_1c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1d4,0,*(undefined4 *)puVar1);
      uStack_1c0 = 0xffffffff;
      (*(code *)*puStack_1d0)(uStack_1d4);
    }
    if (pSStack_1cc != (System_Collections_ArrayList *)0x0) {
      uStack_1c0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1d4,0x17,pSStack_1cc);
      uStack_1c0 = 0xffffffff;
      iVar14 = (*(code *)*puStack_1d0)(uStack_1d4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar14) {
        iVar15 = 0;
        do {
          uStack_1c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1d4,0x15,pSStack_1cc);
          uStack_1c0 = 0xffffffff;
          uVar11 = (*(code *)*puStack_1d0)(uStack_1d4,iVar15);
          uStack_1c0 = 0xffffffff;
          pUVar6 = (UnityEngine_Object *)func_0x00065ed8(uVar11,*(undefined4 *)puVar1);
          uStack_1c0 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar6,(void *)0x0);
          iVar15 = iVar15 + 1;
        } while (iVar15 < iVar14);
      }
      func_0x00e0bfa4(auStack_1c4);
      return;
    }
  }
  uStack_1c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1c0 = 0xffffffff;
  pUVar8 = (UnityEngine_Component *)func_0x00e0bfa0();
  aiStackY_218[0] = extraout_r3_00 << 4;
  aiStackY_218[1] = 0x66bb7;
  piStackY_284 = aiStackY_218;
  puStackY_27c = (undefined1 *)&pUStackY_2e0;
  uVar18 = (uint)bRam0141c444;
  puStackY_28c = PTR____gxx_personality_sj0_0127c070;
  puStackY_288 = &UNK_01257d78;
  puStackY_280 = &UNK_00066e55;
  bStackY_2b0 = (bool)extraout_r1;
  uStackY_270 = unaff_d8;
  func_0x00e0bfbc(auStackY_2a4);
  if (uVar18 == 0) {
    uVar18 = 0xffffffff;
    uStackY_2a0 = 0xffffffff;
    uVar11 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar11;
    uStackY_2a0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar11;
    uStackY_2a0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    uStackY_2a0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    uStackY_2a0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    uStackY_2a0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uStackY_2a0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar11;
    uStackY_2a0 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar11;
    uStackY_2a0 = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar11;
    bRam0141c444 = 1;
  }
  iVar14 = -1;
  *(bool *)&pUVar8[1].klass = bStackY_2b0;
  uStackY_2a0 = 0xffffffff;
  pSStackY_2ac = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_2a0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_2ac,(void *)0x0);
  uStackY_2a0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStackY_2a0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_2b8,4);
    uStackY_2a0 = 0xffffffff;
    iStackY_2a8 = (*(code *)*puStackY_2b4)(uStackY_2b8);
    if (iStackY_2a8 == 0) {
      uStackY_2a0 = 0xc;
      uVar21 = func_0x00e899f0();
    }
    else {
      uVar18 = 0xd;
      uVar21 = CONCAT44(PTR_DAT_0127c754,&uStackY_2c0);
      puStackY_2d4 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_2d8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_2dc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_2a0 = uVar18;
      func_0x00e97d9c((int)uVar21,1,*(undefined4 *)((ulonglong)uVar21 >> 0x20),iStackY_2a8);
      uStackY_2a0 = 0xe;
      iVar14 = (*(code *)*puStackY_2bc)(uStackY_2c0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar14 == 0) break;
      uStackY_2a0 = 1;
      func_0x00e97d9c(&uStackY_2d0,0,*puStackY_2d4,iStackY_2a8);
      uStackY_2a0 = 2;
      uVar11 = (*(code *)*puStackY_2cc)(uStackY_2d0);
      uStackY_2a0 = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar11,*puStackY_2d8);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        uStackY_2a0 = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_06;
      }
      uStackY_2a0 = 5;
      pUStackY_2e0 = (UnityEngine_GameObject *)pUVar6;
      pSVar17 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar17 == (System_String *)0x0) {
        uStackY_2a0 = 6;
        pSVar17 = (System_String *)func_0x00e899f0();
      }
      uStackY_2a0 = 7;
      bVar3 = System.String::StartsWith(pSVar17,(System_String *)*puStackY_2dc,(void *)0x0);
      uVar21 = CONCAT44(puStackY_2d4,&uStackY_2c0);
      uVar18 = 0xd;
      if (bVar3) {
        uStackY_2a0 = 8;
        pUStackY_2e0 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_2e0,(void *)0x0);
        if (pSStackY_2ac == (System_Collections_ArrayList *)0x0) {
          uStackY_2a0 = 9;
          func_0x00e899f0();
        }
        uStackY_2a0 = 10;
        func_0x00e97d5c(&uStackY_2c8,0x1e,pSStackY_2ac);
        uStackY_2a0 = 0xb;
        (*(code *)*puStackY_2c4)(uStackY_2c8,pUStackY_2e0);
        uVar18 = 0xd;
        uVar21 = CONCAT44(puStackY_2d4,&uStackY_2c0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar14 = 0x71;
    uStackY_2a0 = 0xffffffff;
    iVar15 = func_0x00e91ac4(iStackY_2a8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar15 != 0) {
      uStackY_2a0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_2b8,0,*(undefined4 *)puVar1);
      uStackY_2a0 = 0xffffffff;
      (*(code *)*puStackY_2b4)(uStackY_2b8);
    }
    if (pSStackY_2ac != (System_Collections_ArrayList *)0x0) {
      uStackY_2a0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_2b8,0x17,pSStackY_2ac);
      uStackY_2a0 = 0xffffffff;
      puStackY_2d4 = (undefined4 *)(*(code *)*puStackY_2b4)(uStackY_2b8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_2d4) {
        iVar14 = 0;
        puStackY_2d8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_2a0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_2b8,0x15,pSStackY_2ac);
          uStackY_2a0 = 0xffffffff;
          uVar11 = (*(code *)*puStackY_2b4)(uStackY_2b8,iVar14);
          uStackY_2a0 = 0xffffffff;
          pUVar9 = (UnityEngine_GameObject *)func_0x00065ed8(uVar11,*puStackY_2d8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_2a0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_2a0 = 0xffffffff;
          pSVar10 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          uStackY_2a0 = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar2)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          uStackY_2a0 = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar8,bStackY_2b0,(void *)0x0);
          iVar14 = iVar14 + 1;
        } while (iVar14 < (int)puStackY_2d4);
      }
      func_0x00e0bfa4(auStackY_2a4);
      return;
    }
LAB_00066fce:
    uStackY_2a0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_2a0 = iVar14;
  func_0x00e899f0();
  uStackY_2a0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_2a0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_2e8[0] = extraout_r3_01 << 4;
  aiStackY_2e8[1] = 0x66ff5;
  piStackY_354 = aiStackY_2e8;
  puStackY_34c = (undefined1 *)&pUStackY_3b0;
  uVar18 = (uint)bRam0141c448;
  puStackY_35c = PTR____gxx_personality_sj0_0127c070;
  puStackY_358 = &UNK_01257da0;
  puStackY_350 = &UNK_000672a9;
  bStackY_380 = (bool)extraout_r1_00;
  uStackY_340 = unaff_d8;
  func_0x00e0bfbc(auStackY_374);
  if (uVar18 == 0) {
    uVar18 = 0xffffffff;
    uStackY_370 = 0xffffffff;
    uVar11 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar11;
    uStackY_370 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar11;
    uStackY_370 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    uStackY_370 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    uStackY_370 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    uStackY_370 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar11;
    uStackY_370 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar11;
    uStackY_370 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uStackY_370 = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar11;
    uStackY_370 = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar11;
    bRam0141c448 = 1;
  }
  iVar15 = -1;
  *(bool *)((int)&((UnityEngine_Component *)(iVar14 >> 5))[1].klass + 1) = bStackY_380;
  uStackY_370 = 0xffffffff;
  pSStackY_37c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_370 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_37c,(void *)0x0);
  uStackY_370 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar14 >> 5),(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStackY_370 = 0xffffffff;
    func_0x00e97d5c(&uStackY_388,4);
    uStackY_370 = 0xffffffff;
    iStackY_378 = (*(code *)*puStackY_384)(uStackY_388);
    if (iStackY_378 == 0) {
      uStackY_370 = 0xc;
      uVar21 = func_0x00e899f0();
    }
    else {
      uVar18 = 0xd;
      uVar21 = CONCAT44(PTR_DAT_0127c754,&uStackY_390);
      puStackY_3a4 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_3a8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_3ac = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_370 = uVar18;
      func_0x00e97d9c((int)uVar21,1,*(undefined4 *)((ulonglong)uVar21 >> 0x20),iStackY_378);
      uStackY_370 = 0xe;
      iVar14 = (*(code *)*puStackY_38c)(uStackY_390);
      puVar1 = PTR_DAT_0127c314;
      if (iVar14 == 0) break;
      uStackY_370 = 1;
      func_0x00e97d9c(&uStackY_3a0,0,*puStackY_3a4,iStackY_378);
      uStackY_370 = 2;
      uVar11 = (*(code *)*puStackY_39c)(uStackY_3a0);
      uStackY_370 = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar11,*puStackY_3a8);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        uStackY_370 = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_07;
      }
      uStackY_370 = 5;
      pUStackY_3b0 = (UnityEngine_GameObject *)pUVar6;
      pSVar17 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar17 == (System_String *)0x0) {
        uStackY_370 = 6;
        pSVar17 = (System_String *)func_0x00e899f0();
      }
      uStackY_370 = 7;
      bVar3 = System.String::StartsWith(pSVar17,(System_String *)*puStackY_3ac,(void *)0x0);
      uVar21 = CONCAT44(puStackY_3a4,&uStackY_390);
      uVar18 = 0xd;
      if (bVar3) {
        uStackY_370 = 8;
        pUStackY_3b0 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_3b0,(void *)0x0);
        if (pSStackY_37c == (System_Collections_ArrayList *)0x0) {
          uStackY_370 = 9;
          func_0x00e899f0();
        }
        uStackY_370 = 10;
        func_0x00e97d5c(&uStackY_398,0x1e,pSStackY_37c);
        uStackY_370 = 0xb;
        (*(code *)*puStackY_394)(uStackY_398,pUStackY_3b0);
        uVar18 = 0xd;
        uVar21 = CONCAT44(puStackY_3a4,&uStackY_390);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStackY_370 = 0xffffffff;
    iVar14 = func_0x00e91ac4(iStackY_378,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar14 != 0) {
      uStackY_370 = 0xffffffff;
      func_0x00e97d9c(&uStackY_388,0,*(undefined4 *)puVar1);
      uStackY_370 = 0xffffffff;
      (*(code *)*puStackY_384)(uStackY_388);
    }
    uStackY_370 = 0xffffffff;
    pUVar9 = UnityEngine.GameObject::Find
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
    uStackY_370 = 0xffffffff;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStackY_370 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar15 = -1;
      uStackY_370 = 0xffffffff;
      pSVar10 = System.Type::GetTypeFromHandle
                          ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                           (void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      uStackY_370 = 0xffffffff;
      pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
      if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar8 != (UnityEngine_Component *)0x0)) {
        uStackY_370 = 0xffffffff;
        UnityEngine.AudioSource::set_mute((UnityEngine_AudioSource *)pUVar8,bStackY_380,(void *)0x0)
        ;
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar15 = -1;
      if (pSStackY_37c != (System_Collections_ArrayList *)0x0) {
        uStackY_370 = 0xffffffff;
        func_0x00e97d5c(&uStackY_388,0x17,pSStackY_37c);
        uStackY_370 = 0xffffffff;
        puStackY_3a4 = (undefined4 *)(*(code *)*puStackY_384)(uStackY_388);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStackY_3a4) {
          iVar15 = 0;
          puStackY_3a8 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStackY_370 = 0xffffffff;
            func_0x00e97d5c(&uStackY_388,0x15,pSStackY_37c);
            uStackY_370 = 0xffffffff;
            uVar11 = (*(code *)*puStackY_384)(uStackY_388,iVar15);
            uStackY_370 = 0xffffffff;
            pUVar9 = (UnityEngine_GameObject *)func_0x00065ed8(uVar11,*puStackY_3a8);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStackY_370 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStackY_370 = 0xffffffff;
            pSVar10 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0)
            ;
            if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            uStackY_370 = 0xffffffff;
            pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
            if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar2)) ||
               (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            uStackY_370 = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar8,bStackY_380,(void *)0x0);
            iVar15 = iVar15 + 1;
          } while (iVar15 < (int)puStackY_3a4);
        }
        func_0x00e0bfa4(auStackY_374);
        return;
      }
    }
LAB_000674d8:
    uStackY_370 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStackY_370 = iVar15;
  func_0x00e899f0();
  uStackY_370 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_370 = 0xffffffff;
  uVar21 = func_0x00e0bfa0();
  pvStackY_450 = (void *)((ulonglong)uVar21 >> 0x20);
  aiStackY_3b8[0] = extraout_r3_02 << 4;
  aiStackY_3b8[1] = 0x674ff;
  piStackY_424 = aiStackY_3b8;
  puStackY_41c = (undefined1 *)&pUStackY_480;
  uVar18 = (uint)bRam0141c44c;
  puStackY_42c = PTR____gxx_personality_sj0_0127c070;
  puStackY_428 = &UNK_01257dc8;
  puStackY_420 = &UNK_00067799;
  uStackY_410 = unaff_d8;
  func_0x00e0bfbc(auStackY_444);
  if (uVar18 == 0) {
    uVar18 = 0xffffffff;
    uStackY_440 = 0xffffffff;
    uVar11 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar11;
    uStackY_440 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar11;
    uStackY_440 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    uStackY_440 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    uStackY_440 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    uStackY_440 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uStackY_440 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar11;
    uStackY_440 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar11;
    uStackY_440 = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar11;
    bRam0141c44c = 1;
  }
  iVar14 = -1;
  ((UnityEngine_Component *)uVar21)[1].monitor = pvStackY_450;
  uStackY_440 = 0xffffffff;
  pSStackY_44c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_440 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_44c,(void *)0x0);
  uStackY_440 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar21,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStackY_440 = 0xffffffff;
    func_0x00e97d5c(&uStackY_458,4);
    uStackY_440 = 0xffffffff;
    iStackY_448 = (*(code *)*puStackY_454)(uStackY_458);
    if (iStackY_448 == 0) {
      uStackY_440 = 0xc;
      uVar21 = func_0x00e899f0();
    }
    else {
      uVar18 = 0xd;
      uVar21 = CONCAT44(PTR_DAT_0127c754,&uStackY_460);
      puStackY_474 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_478 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_47c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_440 = uVar18;
      func_0x00e97d9c((int)uVar21,1,*(undefined4 *)((ulonglong)uVar21 >> 0x20),iStackY_448);
      uStackY_440 = 0xe;
      iVar14 = (*(code *)*puStackY_45c)(uStackY_460);
      puVar1 = PTR_DAT_0127c314;
      if (iVar14 == 0) break;
      uStackY_440 = 1;
      func_0x00e97d9c(&uStackY_470,0,*puStackY_474,iStackY_448);
      uStackY_440 = 2;
      uVar11 = (*(code *)*puStackY_46c)(uStackY_470);
      uStackY_440 = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar11,*puStackY_478);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        uStackY_440 = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_08;
      }
      uStackY_440 = 5;
      pUStackY_480 = (UnityEngine_GameObject *)pUVar6;
      pSVar17 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar17 == (System_String *)0x0) {
        uStackY_440 = 6;
        pSVar17 = (System_String *)func_0x00e899f0();
      }
      uStackY_440 = 7;
      bVar3 = System.String::StartsWith(pSVar17,(System_String *)*puStackY_47c,(void *)0x0);
      uVar21 = CONCAT44(puStackY_474,&uStackY_460);
      uVar18 = 0xd;
      if (bVar3) {
        uStackY_440 = 8;
        pUStackY_480 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_480,(void *)0x0);
        if (pSStackY_44c == (System_Collections_ArrayList *)0x0) {
          uStackY_440 = 9;
          func_0x00e899f0();
        }
        uStackY_440 = 10;
        func_0x00e97d5c(&uStackY_468,0x1e,pSStackY_44c);
        uStackY_440 = 0xb;
        (*(code *)*puStackY_464)(uStackY_468,pUStackY_480);
        uVar18 = 0xd;
        uVar21 = CONCAT44(puStackY_474,&uStackY_460);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar14 = 0x71;
    uStackY_440 = 0xffffffff;
    iVar15 = func_0x00e91ac4(iStackY_448,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar15 != 0) {
      uStackY_440 = 0xffffffff;
      func_0x00e97d9c(&uStackY_458,0,*(undefined4 *)puVar1);
      uStackY_440 = 0xffffffff;
      (*(code *)*puStackY_454)(uStackY_458);
    }
    if (pSStackY_44c != (System_Collections_ArrayList *)0x0) {
      uStackY_440 = 0xffffffff;
      func_0x00e97d5c(&uStackY_458,0x17,pSStackY_44c);
      uStackY_440 = 0xffffffff;
      puStackY_474 = (undefined4 *)(*(code *)*puStackY_454)(uStackY_458);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_474) {
        iVar14 = 0;
        puStackY_478 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_440 = 0xffffffff;
          func_0x00e97d5c(&uStackY_458,0x15,pSStackY_44c);
          uStackY_440 = 0xffffffff;
          uVar11 = (*(code *)*puStackY_454)(uStackY_458,iVar14);
          uStackY_440 = 0xffffffff;
          pUVar9 = (UnityEngine_GameObject *)func_0x00065ed8(uVar11,*puStackY_478);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_440 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_440 = 0xffffffff;
          pSVar10 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          uStackY_440 = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar2)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          uStackY_440 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar8,(float)pvStackY_450,pvStackY_450);
          iVar14 = iVar14 + 1;
        } while (iVar14 < (int)puStackY_474);
      }
      func_0x00e0bfa4(auStackY_444);
      return;
    }
LAB_00067916:
    uStackY_440 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_440 = iVar14;
  func_0x00e899f0();
  uStackY_440 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_440 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_488[0] = extraout_r3_03 << 4;
  aiStackY_488[1] = 0x6793d;
  piStackY_4f4 = aiStackY_488;
  puStackY_4ec = (undefined1 *)&pUStackY_550;
  uVar18 = (uint)bRam0141c450;
  puStackY_4fc = PTR____gxx_personality_sj0_0127c070;
  puStackY_4f8 = &UNK_01257df0;
  puStackY_4f0 = &UNK_00067bed;
  fStackY_520 = extraout_r1_09;
  uStackY_4e0 = unaff_d8;
  func_0x00e0bfbc(auStackY_514);
  if (uVar18 == 0) {
    uVar18 = 0xffffffff;
    uStackY_510 = 0xffffffff;
    uVar11 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar11;
    uStackY_510 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar11;
    uStackY_510 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    uStackY_510 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    uStackY_510 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    uStackY_510 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar11;
    uStackY_510 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar11;
    uStackY_510 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uStackY_510 = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar11;
    uStackY_510 = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar11;
    bRam0141c450 = 1;
  }
  iVar14 = -1;
  ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID
       = (int)fStackY_520;
  uStackY_510 = 0xffffffff;
  pSStackY_51c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_510 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_51c,(void *)0x0);
  uStackY_510 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200),(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  uStackY_510 = 0xffffffff;
  func_0x00e97d5c(&uStackY_528,4);
  uStackY_510 = 0xffffffff;
  iStackY_518 = (*(code *)*puStackY_524)(uStackY_528);
  if (iStackY_518 == 0) {
    uStackY_510 = 0xc;
    uVar21 = func_0x00e899f0();
  }
  else {
    uVar18 = 0xd;
    uVar21 = CONCAT44(PTR_DAT_0127c754,&uStackY_530);
    puStackY_544 = (undefined4 *)PTR_DAT_0127c754;
    puStackY_548 = (undefined4 *)PTR_DAT_0127ccbc;
    puStackY_54c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStackY_510 = uVar18;
    func_0x00e97d9c((int)uVar21,1,*(undefined4 *)((ulonglong)uVar21 >> 0x20),iStackY_518);
    uStackY_510 = 0xe;
    iVar14 = (*(code *)*puStackY_52c)(uStackY_530);
    puVar1 = PTR_DAT_0127c314;
    if (iVar14 == 0) break;
    uStackY_510 = 1;
    func_0x00e97d9c(&uStackY_540,0,*puStackY_544,iStackY_518);
    uStackY_510 = 2;
    uVar11 = (*(code *)*puStackY_53c)(uStackY_540);
    uStackY_510 = 3;
    pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar11,*puStackY_548);
    if (pUVar6 == (UnityEngine_Object *)0x0) {
      uStackY_510 = 4;
      func_0x00e899f0();
      pUVar6 = extraout_r1_10;
    }
    uStackY_510 = 5;
    pUStackY_550 = (UnityEngine_GameObject *)pUVar6;
    pSVar17 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
    if (pSVar17 == (System_String *)0x0) {
      uStackY_510 = 6;
      pSVar17 = (System_String *)func_0x00e899f0();
    }
    uStackY_510 = 7;
    bVar3 = System.String::StartsWith(pSVar17,(System_String *)*puStackY_54c,(void *)0x0);
    uVar21 = CONCAT44(puStackY_544,&uStackY_530);
    uVar18 = 0xd;
    if (bVar3) {
      uStackY_510 = 8;
      pUStackY_550 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStackY_550,(void *)0x0);
      if (pSStackY_51c == (System_Collections_ArrayList *)0x0) {
        uStackY_510 = 9;
        func_0x00e899f0();
      }
      uStackY_510 = 10;
      func_0x00e97d5c(&uStackY_538,0x1e,pSStackY_51c);
      uStackY_510 = 0xb;
      (*(code *)*puStackY_534)(uStackY_538,pUStackY_550);
      uVar18 = 0xd;
      uVar21 = CONCAT44(puStackY_544,&uStackY_530);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStackY_510 = 0xffffffff;
  iVar14 = func_0x00e91ac4(iStackY_518,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar14 != 0) {
    uStackY_510 = 0xffffffff;
    func_0x00e97d9c(&uStackY_528,0,*(undefined4 *)puVar1);
    uStackY_510 = 0xffffffff;
    (*(code *)*puStackY_524)(uStackY_528);
  }
  uStackY_510 = 0xffffffff;
  pUVar9 = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0)
  ;
  uStackY_510 = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStackY_510 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar14 = -1;
    uStackY_510 = 0xffffffff;
    pSVar10 = System.Type::GetTypeFromHandle
                        ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                         (void *)0x0);
    if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    uStackY_510 = 0xffffffff;
    pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
    if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar8 != (UnityEngine_Component *)0x0)) {
      uStackY_510 = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar8,fStackY_520,(void *)fStackY_520);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar14 = -1;
    if (pSStackY_51c != (System_Collections_ArrayList *)0x0) {
      uStackY_510 = 0xffffffff;
      func_0x00e97d5c(&uStackY_528,0x17,pSStackY_51c);
      uStackY_510 = 0xffffffff;
      puStackY_544 = (undefined4 *)(*(code *)*puStackY_524)(uStackY_528);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_544) {
        iVar14 = 0;
        puStackY_548 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_510 = 0xffffffff;
          func_0x00e97d5c(&uStackY_528,0x15,pSStackY_51c);
          uStackY_510 = 0xffffffff;
          uVar11 = (*(code *)*puStackY_524)(uStackY_528,iVar14);
          uStackY_510 = 0xffffffff;
          pUVar9 = (UnityEngine_GameObject *)func_0x00065ed8(uVar11,*puStackY_548);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_510 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_510 = 0xffffffff;
          pSVar10 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          uStackY_510 = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar2)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          uStackY_510 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar8,fStackY_520,(void *)fStackY_520);
          iVar14 = iVar14 + 1;
        } while (iVar14 < (int)puStackY_544);
      }
      func_0x00e0bfa4(auStackY_514);
      return;
    }
  }
LAB_00067e24:
  uStackY_510 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStackY_510 = iVar14;
  func_0x00e899f0();
  uStackY_510 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_510 = 0xffffffff;
  func_0x00e0bfa0();
  return;
}
