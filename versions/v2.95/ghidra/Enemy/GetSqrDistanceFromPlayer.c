// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Enemy__GetSqrDistanceFromPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11bd54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Enemy::GetSqrDistanceFromPlayer(Enemy *__this,void *method)

{
  byte weaponType;
  short enemyID;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  undefined1 auVar1 [16];
  undefined *puVar2;
  bool bVar3;
  UnityEngine_Transform *pUVar4;
  Enemy *__this_03;
  undefined4 uVar5;
  AudioManager *__this_04;
  DamageProperty *dp;
  Enemy *__this_05;
  Player *extraout_r0;
  Player *pPVar6;
  undefined4 extraout_r0_00;
  int iVar7;
  GameApp *pGVar8;
  GameMode *__this_06;
  int iVar9;
  System_String *message;
  NetworkManager *__this_07;
  System_Collections_Hashtable *pSVar10;
  undefined4 *puVar11;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *pvVar12;
  void *extraout_r1_01;
  void *method_01;
  undefined4 *extraout_r2;
  undefined4 extraout_r3;
  uint extraout_r3_00;
  int iVar13;
  System_String *unaff_r6;
  Player *__this_08;
  ObjectPool *unaff_r8;
  EnemyState *unaff_r10;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar14;
  float fVar15;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  float extraout_s0_02;
  UnityEngine_Vector3 UVar16;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float d;
  undefined4 extraout_s3_01;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar32 [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_08 [12];
  UnityEngine_Quaternion UVar26;
  undefined1 extraout_var_09 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 auVar28 [16];
  float x;
  undefined1 auVar29 [16];
  undefined4 extraout_s3_02;
  undefined1 extraout_var_13 [12];
  undefined4 extraout_s3_03;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined4 extraout_s3_04;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float y;
  float y_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  float z_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar33;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  undefined8 uVar34;
  UnityEngine_Quaternion rotation;
  UnityEngine_RaycastHit *pUVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  void *in_stack_fffffdfc;
  void *pvStack_1ec;
  float fStack_1e8;
  undefined4 uStack_1e4;
  void *pvStack_1e0;
  float fStack_1dc;
  undefined4 uStack_1d8;
  undefined1 auStack_1d4 [4];
  undefined4 uStack_1d0;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  void *pvStack_1a8;
  undefined4 uStack_1a4;
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  UnityEngine_Transform UStack_18c;
  float fStack_17c;
  undefined4 uStack_178;
  ObjectPool *pOStack_174;
  EnemyState *pEStack_170;
  Enemy *pEStack_16c;
  int iStack_168;
  int iStack_164;
  Player *pPStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  void *pvStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  Enemy *pEStack_13c;
  int iStack_138;
  int aiStack_134 [2];
  undefined1 auStack_104 [16];
  int iStack_f4;
  Player *pPStack_f0;
  Enemy *pEStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined8 uStack_a8;
  float fStack_a0;
  undefined1 auStack_9c [12];
  UnityEngine_Transform UStack_90;
  EnemyState *pEStack_7c;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined1 auStack_38 [24];
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  uStack_20 = 0;
  uStack_18 = 0;
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStack_38 + 0xc),__this->enemyTransform);
    if (__this->player != (Player *)0x0) {
      unaff_r6 = (System_String *)0x0;
      pUVar4 = Player::GetTransform(__this->player,(void *)0x0);
      if (pUVar4 != (UnityEngine_Transform *)0x0) {
        UVar16 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_38,pUVar4);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UVar16 = UnityEngine.Vector3::op_Subtraction(&uStack_44,UVar16,b,(void *)0x0);
        uStack_18 = uStack_3c;
        uStack_20 = uStack_44;
        fVar15 = UnityEngine.Vector3::get_sqrMagnitude(UVar16,&uStack_20);
        return fVar15;
      }
    }
  }
  __this_03 = (Enemy *)func_0x00e899f0();
  fVar15 = extraout_s0;
  if (cRam0141d164 == '\0') {
    uVar5 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar5;
    cRam0141d164 = '\x01';
    fVar15 = extraout_s0_00;
  }
  if (__this_03->shoutAudioTimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(__this_03->shoutAudioTimer,(void *)0x0);
    if (!bVar3) {
      return fVar15;
    }
    __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
      unaff_r6 = __this_03->shoutAudioName;
      UVar16 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,
                          __this_03->enemyTransform);
      if (__this_04 != (AudioManager *)0x0) {
        AudioManager::PlaySoundAt
                  (__this_04,unaff_r6,UVar16,UStack_90.m_UnityRuntimeReferenceData.cachedPtr);
        unaff_r10 = pEStack_7c;
        if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
          auVar17._0_12_ = UnityEngine.Transform::get_position(&UStack_90,__this_03->enemyTransform)
          ;
          auVar17._12_4_ = extraout_s3_00;
          auVar18._4_12_ = auVar17._4_12_;
          auVar18._0_4_ = 0xc2480000;
          if (-50.0 <= (float)UStack_90.monitor) {
LAB_0011fed0:
            if (__this_03->shoutAudioTimer != (Timer *)0x0) {
              Timer::Do(__this_03->shoutAudioTimer,(void *)0x0);
              return auVar18._0_4_;
            }
          }
          else if (__this_03->gameWorld != (GameWorld *)0x0) {
            unaff_r8 = (ObjectPool *)0x0;
            GameWorld::AddLostEnemy
                      (__this_03->gameWorld,(int)__this_03-><EnemyID>k__BackingField,(void *)0x0);
            dp = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
            System.Object::_ctor(dp,(void *)0x0);
            if (dp != (DamageProperty *)0x0) {
              unaff_r6 = (System_String *)0x1;
              dp->damage = __this_03->hp;
              dp->criticalAttack = true;
              UVar16 = UnityEngine.Vector3::get_down(auStack_9c,(void *)0x0);
              auVar18._0_12_ = UnityEngine.Vector3::op_Multiply(&uStack_a8,UVar16,d,(void *)0x0);
              auVar18._12_4_ = extraout_s3_01;
              (dp->hitpoint).z = fStack_a0;
              (dp->hitpoint).x = (float)(undefined4)uStack_a8;
              (dp->hitpoint).y = (float)uStack_a8._4_4_;
              dp->isLocal = true;
              dp->wType = 1;
              HitEnemy(__this_03,dp,method_01);
              goto LAB_0011fed0;
            }
          }
        }
      }
    }
  }
  uVar34 = func_0x00e899f0();
  iVar13 = (int)((ulonglong)uVar34 >> 0x20);
  __this_05 = (Enemy *)uVar34;
  *extraout_r2 = extraout_r3;
  extraout_r2[1] = unaff_r6;
  __this_08 = (Player *)0x141d17c;
  auVar32 = extraout_var;
  if (cRam0141d17c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd,iVar13,extraout_r2 + 2);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd);
    unaff_r8 = (ObjectPool *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x197);
    *(undefined4 *)PTR_DAT_0127d748 = uVar5;
    uVar5 = func_0x00e8f1d0(0x227);
    cRam0141d17c = '\x01';
    *(undefined4 *)PTR_DAT_0127db38 = uVar5;
    auVar32 = extraout_var_00;
  }
  if (__this_05->player == (Player *)0x0) goto LAB_00120362;
  bVar3 = Player::IsPowerUp(__this_05->player,0,(void *)0x0);
  if (bVar3) {
    if (iVar13 == 0) goto LAB_00120362;
    auVar19._0_4_ = *(undefined4 *)(iVar13 + 0x14);
    auVar19._4_12_ = auVar32;
    uVar34 = FixedToFP(auVar19._0_8_,0,0,0,0x20);
    uVar34 = FloatVectorMult(uVar34,0x3fc000003fc00000,2,0x20);
    uVar34 = FPToFixed(uVar34,0,0,3,0x20);
    *(int *)(iVar13 + 0x14) = (int)uVar34;
  }
  if (__this_05->player == (Player *)0x0) goto LAB_00120362;
  Player::GetAttackItemAssist(__this_05->player,(void *)0x0);
  auVar20._8_8_ = extraout_var_01._4_8_;
  auVar20._4_4_ = extraout_r0;
  auVar20._0_4_ = extraout_r0;
  pvVar12 = extraout_r1;
  if (0.0 < (float)extraout_r0) {
    pPVar6 = extraout_r0;
    if (iVar13 != 0) {
      pPVar6 = __this_05->player;
    }
    if (iVar13 == 0 || pPVar6 == (Player *)0x0) goto LAB_00120362;
    uVar5 = *(undefined4 *)(iVar13 + 0x14);
    Player::GetAttackItemAssist(pPVar6,(void *)0x0);
    uVar34 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
    uVar33 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar5),0,0,0,0x20);
    uVar34 = FloatVectorMult(uVar33,uVar34,2,0x20);
    auVar20._8_8_ = extraout_var_02._4_8_;
    auVar20._0_8_ = FPToFixed(uVar34,0,0,3,0x20);
    *(int *)(iVar13 + 0x14) = (int)auVar20._0_8_;
    pvVar12 = extraout_r1_00;
  }
  if (iVar13 == 0) goto LAB_00120362;
  iVar7 = *(int *)(iVar13 + 0x18);
  if (iVar7 != 0x12) {
    pvVar12 = *(void **)(iVar13 + 0x2c);
  }
  if (iVar7 == 0x12 || pvVar12 == (void *)0x26) {
    SlowDownEffect(__this_05,pvVar12);
    iVar7 = *(int *)(iVar13 + 0x18);
    pvVar12 = extraout_r1_01;
  }
  if (iVar7 == 0x27) {
    SetAimEffect(__this_05,pvVar12);
  }
  unaff_r8 = (ObjectPool *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    auVar20._0_4_ = func_0x00e97f1c();
    auVar20._4_12_ = extraout_var_03;
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 == (GameApp *)0x0) ||
     (__this_06 = GameApp::GetGameMode(pGVar8,(void *)0x0), __this_06 == (GameMode *)0x0))
  goto LAB_00120362;
  bVar3 = GameMode::IsMultiPlayer(__this_06,(void *)0x0);
  puVar2 = PTR_DAT_0127cac4;
  if (bVar3) {
    if (*(char *)(iVar13 + 0x29) != '\0') {
      unaff_r10 = __this_05->state;
      iVar7 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        auVar20._0_4_ = func_0x00e97f1c();
        auVar20._4_12_ = extraout_var_04;
        iVar7 = *(int *)puVar2;
      }
      __this_08 = (Player *)puVar2;
      if (unaff_r10 != (EnemyState *)**(undefined4 **)(iVar7 + 0x50)) {
        iVar7 = *(int *)(iVar13 + 0x14);
        func_0x00e97d5c(&uStack_e4,0x27,__this_05);
        iVar9 = (*(code *)*puStack_e0)(uStack_e4);
        if (iVar9 == 1) {
          iVar7 = iVar7 / 10;
        }
        iStack_e8 = iVar7;
        pvVar12 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_e8);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127db38,pvVar12,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
        weaponType = *(byte *)(iVar13 + 0x18);
        bVar3 = *(bool *)(iVar13 + 0x28);
        enemyID = __this_05-><EnemyID>k__BackingField;
        __this_03 = (Enemy *)(int)enemyID;
        unaff_r10 = *(EnemyState **)(iVar13 + 0x2c);
        __this_08 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        auVar20._4_12_ = extraout_var_05;
        auVar20._0_4_ = extraout_s0_01;
        EnemyOnHitRequest::_ctor
                  ((EnemyOnHitRequest *)__this_08,enemyID,(short)iVar7,weaponType,bVar3,
                   (int)unaff_r10,(void *)0x0);
        if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
          auVar20._0_4_ = func_0x00e97f1c();
          auVar20._4_12_ = extraout_var_06;
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 == (GameApp *)0x0) ||
           (__this_07 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
           __this_07 == (NetworkManager *)0x0)) goto LAB_00120362;
        NetworkManager::SendRequest(__this_07,__this_08,(void *)0x0);
      }
    }
  }
  else {
    if (__this_05->player == (Player *)0x0) goto LAB_00120362;
    bVar3 = Player::IsPowerUp(__this_05->player,4,(void *)0x0);
    if (bVar3) {
      auVar21._4_12_ = auVar20._4_12_;
      auVar21._0_4_ = *(undefined4 *)(iVar13 + 0x14);
      auVar22._12_4_ = auVar20._12_4_;
      auVar22._0_8_ = auVar21._0_8_;
      auVar22._8_4_ = 0x3f266666;
      uVar34 = FixedToFP(auVar22._0_8_,0,0,0,0x20);
      auVar23._8_8_ = auVar22._8_8_;
      uVar34 = FloatVectorMult(uVar34,auVar23._8_8_,2,0x20);
      auVar23._0_8_ = FPToFixed(uVar34,0,0,3,0x20);
      *(int *)(iVar13 + 0x14) = (int)auVar23._0_8_;
      pPVar6 = __this_05->player;
      __this_08 = (Player *)0x0;
      if (pPVar6 == (Player *)0x0) goto LAB_00120362;
      iVar7 = Player::get_Hp(pPVar6,(void *)0x0);
      auVar24._4_12_ = auVar23._4_12_;
      auVar24._0_4_ = *(undefined4 *)(iVar13 + 0x14);
      uVar34 = FixedToFP(auVar24._0_8_,0,0,0,0x20);
      uVar34 = FPToFixed(uVar34,0,0,3,0x20);
      Player::set_Hp(pPVar6,(int)uVar34 + iVar7,(void *)0x0);
      __this_08 = __this_05->player;
      if (__this_08 == (Player *)0x0) goto LAB_00120362;
      unaff_r10 = (EnemyState *)0x0;
      unaff_r8 = (ObjectPool *)Player::get_Hp(__this_08,(void *)0x0);
      pPVar6 = __this_05->player;
      if (pPVar6 == (Player *)0x0) {
        func_0x00e899f0();
        auVar1._12_4_ = 0;
        auVar1._0_12_ = extraout_var_07;
        auVar20 = auVar1 << 0x20;
        goto LAB_0012024a;
      }
LAB_001202a2:
      unaff_r10 = (EnemyState *)0x0;
      iVar7 = Player::get_MaxHp(pPVar6,(void *)0x0);
      iVar7 = UnityEngine.Mathf::Clamp((void *)0x0,(int)unaff_r8,0,iVar7,(void *)0x0);
      Player::set_Hp(__this_08,iVar7,(void *)0x0);
    }
    else {
LAB_0012024a:
      if (*(int *)(iVar13 + 0x18) == 0x16) {
        pPVar6 = __this_05->player;
        __this_08 = (Player *)0x0;
        if (pPVar6 == (Player *)0x0) goto LAB_00120362;
        iVar7 = Player::get_Hp(pPVar6,(void *)0x0);
        auVar25._4_12_ = auVar20._4_12_;
        auVar25._0_4_ = *(undefined4 *)(iVar13 + 0x14);
        uVar34 = FixedToFP(auVar25._0_8_,0,0,0,0x20);
        uVar34 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
        uVar34 = FPToFixed(uVar34,0,0,3,0x20);
        Player::set_Hp(pPVar6,(int)uVar34 + iVar7,(void *)0x0);
        __this_08 = __this_05->player;
        if (__this_08 == (Player *)0x0) goto LAB_00120362;
        unaff_r10 = (EnemyState *)0x0;
        unaff_r8 = (ObjectPool *)Player::get_Hp(__this_08,(void *)0x0);
        pPVar6 = __this_05->player;
        if (pPVar6 == (Player *)0x0) goto LAB_00120362;
        goto LAB_001202a2;
      }
    }
    func_0x00e97d5c(&uStack_e4,0x11,__this_05);
    auVar20._0_4_ = (*(code *)*puStack_e0)(uStack_e4,iVar13);
    auVar20._4_12_ = extraout_var_08;
  }
  if (__this_05->enemyType - 8U < 7) {
    return auVar20._0_4_;
  }
  if (__this_05->lastBloodEffectTimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(__this_05->lastBloodEffectTimer,(void *)0x0);
    if (!bVar3) {
      return auVar20._0_4_;
    }
    if (__this_05->gameWorld != (GameWorld *)0x0) {
      unaff_r8 = GameWorld::GetHitBloodPool(__this_05->gameWorld,(void *)0x0);
      unaff_r10 = *(EnemyState **)(iVar13 + 0x1c);
      UnityEngine.Vector3::get_zero(&iStack_f4,(void *)0x0);
      UVar26 = UnityEngine.Quaternion::get_identity(auStack_104,(void *)0x0);
      if (unaff_r8 != (ObjectPool *)0x0) {
        UVar16.x = UVar26.w;
        UVar16.y = (float)extraout_s4_00;
        UVar16.z = extraout_s5_00;
        rotation.y = (float)extraout_s7;
        rotation.x = (float)extraout_s6;
        rotation.w = (float)extraout_s9;
        rotation.z = (float)extraout_s8;
        ObjectPool::CreateObject(unaff_r8,UVar26._0_12_,UVar16,rotation,unaff_r10);
        __this_03 = pEStack_ec;
        iVar13 = iStack_f4;
        __this_08 = pPStack_f0;
        if (__this_05->lastBloodEffectTimer != (Timer *)0x0) {
          Timer::Do(__this_05->lastBloodEffectTimer,(void *)0x0);
          return UVar26.x;
        }
      }
    }
  }
LAB_00120362:
  iVar7 = func_0x00e899f0();
  __this_03->deadRemoveBodyTimer = (Timer *)__this_08;
  aiStack_134[0] = (int)&uStack_e4 + 2;
  aiStack_134[1] = 0x120367;
  pEStack_13c = __this_03;
  iStack_138 = iVar13;
  if (*(Timer **)(iVar7 + 100) != (Timer *)0x0) {
    fVar15 = extraout_s0_02;
    bVar3 = Timer::Ready(*(Timer **)(iVar7 + 100),(void *)0x0);
    if (!bVar3) {
      return fVar15;
    }
    if ((*(GameWorld **)(iVar7 + 0x4c) != (GameWorld *)0x0) &&
       (pSVar10 = GameWorld::GetEnemies(*(GameWorld **)(iVar7 + 0x4c),(void *)0x0),
       pSVar10 != (System_Collections_Hashtable *)0x0)) {
      iVar13 = *(int *)(iVar7 + 0x1e4);
      func_0x00e97d5c(&uStack_144,0x25);
      auVar27._0_4_ = (*(code *)*puStack_140)(uStack_144,iVar13);
      auVar27._4_12_ = extraout_var_09;
      if (*(UnityEngine_GameObject **)(iVar7 + 8) != (UnityEngine_GameObject *)0x0) {
        iVar13 = 0;
        UnityEngine.GameObject::SetActiveRecursively
                  (*(UnityEngine_GameObject **)(iVar7 + 8),false,(void *)0x0);
        if (*(UnityEngine_GameObject **)(iVar7 + 8) != (UnityEngine_GameObject *)0x0) {
          pUVar4 = UnityEngine.GameObject::get_transform
                             (*(UnityEngine_GameObject **)(iVar7 + 8),(void *)0x0);
          uStack_14c = 0;
          pvStack_150 = (void *)0x0;
          uStack_148 = 0;
          uStack_154 = 0;
          UnityEngine.Vector3::_ctor(auVar27._0_12_,auVar27._12_4_,y,z,&pvStack_150);
          iVar7 = 0;
          if (pUVar4 != (UnityEngine_Transform *)0x0) {
            uStack_154 = 0;
            UnityEngine.Transform::set_position(pUVar4,auVar27._0_12_,pvStack_150);
            return auVar27._0_4_;
          }
        }
      }
    }
  }
  uVar34 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar34 >> 0x20);
  puVar11 = (undefined4 *)uVar34;
  uStack_158 = 0x1203f5;
  pOStack_174 = unaff_r8;
  pEStack_170 = unaff_r10;
  pEStack_16c = __this_05;
  iStack_168 = iVar7;
  iStack_164 = iVar13;
  pPStack_160 = __this_08;
  piStack_15c = aiStack_134;
  auVar32 = extraout_var_10;
  if (cRam0141d170 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    cRam0141d170 = '\x01';
    auVar32 = extraout_var_11;
  }
  puVar2 = PTR_DAT_0127cb44;
  iVar13 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar13 = *(int *)puVar2;
    auVar32 = extraout_var_12;
  }
  auVar28._0_4_ = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x4c);
  auVar28._4_12_ = auVar32;
  uVar34 = FixedToFP(auVar28._0_8_,0,0,0,0x20);
  *(int *)(iVar9 + 0x174) = (int)uVar34;
  UnityEngine.Vector3::get_up(&UStack_18c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  if (*(void **)(iVar9 + 0xc) == (void *)0x0) {
    fVar15 = (float)func_0x00e899f0();
    return fVar15;
  }
  auVar29._0_12_ = UnityEngine.Transform::get_position(&UStack_18c,*(void **)(iVar9 + 0xc));
  auVar29._12_4_ = x;
  uStack_194 = 0;
  uStack_198 = 0;
  uStack_190 = 0;
  UnityEngine.Vector3::_ctor(auVar29._0_12_,x,y_00,z_00,&uStack_198);
  b_00.x = auVar29._12_4_;
  b_00.y = (float)extraout_s4_01;
  b_00.z = extraout_s5_01;
  UnityEngine.Vector3::op_Addition(&uStack_1a4,auVar29._0_12_,b_00,(void *)0x0);
  auVar30._0_12_ = UnityEngine.Vector3::get_down(&uStack_1b0,(void *)0x0);
  uStack_1c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1c8 = 0;
  uStack_1b4 = 0;
  uStack_1b8 = 0;
  __this_00.m_Direction.z = (float)uStack_1ac;
  __this_00.m_Direction.y = (float)uStack_1b0;
  __this_00.m_Origin.y = (float)uStack_1a4;
  __this_00.m_Origin.x = (float)&uStack_1c8;
  __this_00.m_Origin.z = (float)(undefined4)uStack_1a0;
  __this_00.m_Direction.x = (float)uStack_1a0._4_4_;
  direction.y = (float)extraout_s4_02;
  direction.x = (float)extraout_s3_02;
  direction.z = extraout_s5_02;
  auVar30._12_4_ = extraout_s3_02;
  UnityEngine.Ray::_ctor(__this_00,auVar30._0_12_,direction,pvStack_1a8);
  *(undefined4 *)(iVar9 + 0x114) = uStack_1c8;
  *(undefined4 *)(iVar9 + 0x118) = uStack_1c4;
  *(undefined4 *)(iVar9 + 0x11c) = uStack_1c0;
  *(undefined4 *)(iVar9 + 0x120) = uStack_1bc;
  *(ulonglong *)(iVar9 + 0x124) = CONCAT44(uStack_1b4,uStack_1b8);
  puVar2 = PTR_DAT_0127cc1c;
  UVar16 = *(UnityEngine_Vector3 *)(iVar9 + 0x114);
  uVar5 = *(undefined4 *)(iVar9 + 0x120);
  uVar14 = *(undefined4 *)(iVar9 + 0x124);
  uVar34 = *(undefined8 *)(iVar9 + 0x120);
  pvVar12 = *(void **)(iVar9 + 0x128);
  iVar13 = *(int *)PTR_DAT_0127cc1c;
  if ((*(byte *)(iVar13 + 0xad) & 1) != 0) {
    if (*(int *)(iVar13 + 0x60) == 0) {
      auVar30._0_4_ = func_0x00e97f1c();
      auVar30._4_12_ = extraout_var_13;
      iVar13 = *(int *)puVar2;
    }
    in_stack_fffffdfc = pvVar12;
  }
  hitInfo = (UnityEngine_RaycastHit *)(iVar9 + 300);
  method_00 = (void *)(1 << (*(uint *)(*(int *)(iVar13 + 0x50) + 8) & 0x1f));
  uVar36 = 0x41200000;
  uVar37 = 0;
  ray.m_Direction.z = (float)pvVar12;
  ray.m_Direction._0_8_ = uVar34;
  ray.m_Origin = UVar16;
  pUVar35 = hitInfo;
  bVar3 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar30._0_4_,0x41200000,method_00);
  if (bVar3) {
    __this_01.m_Normal.z = (float)uVar14;
    __this_01.m_Normal.y = (float)uVar5;
    __this_01.m_FaceID = (int)pvVar12;
    __this_01.m_Distance = (float)pUVar35;
    __this_01.m_UV.x = (float)uVar36;
    __this_01.m_UV.y = (float)method_00;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar37;
    __this_01.m_Point.y = (float)hitInfo;
    __this_01.m_Point.x = (float)auStack_1d4;
    __this_01.m_Point.z = (float)(int)((ulonglong)(uint)fStack_17c << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)(uint)fStack_17c << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffdfc);
    *(undefined4 *)(iVar9 + 0x174) = uStack_1d0;
    __this_02.m_Normal.z = (float)uVar14;
    __this_02.m_Normal.y = (float)uVar5;
    __this_02.m_FaceID = (int)pvVar12;
    __this_02.m_Distance = (float)pUVar35;
    __this_02.m_UV.x = (float)uVar36;
    __this_02.m_UV.y = (float)method_00;
    __this_02.m_Collider = (UnityEngine_Collider *)uVar37;
    __this_02.m_Point.y = (float)hitInfo;
    __this_02.m_Point.x = (float)&pvStack_1e0;
    __this_02.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
    __this_02.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
    auVar30._0_12_ = UnityEngine.RaycastHit::get_normal(__this_02,in_stack_fffffdfc);
    auVar30._12_4_ = extraout_s3_03;
    uStack_178 = uStack_1d8;
    UStack_18c.m_UnityRuntimeReferenceData.cachedPtr = pvStack_1e0;
    fStack_17c = fStack_1dc;
  }
  auVar31._8_8_ = auVar30._8_8_;
  auVar31._4_4_ = fStack_17c;
  auVar31._0_4_ = fStack_17c;
  if (fStack_17c < 0.0) {
    auVar31._0_12_ = UnityEngine.Vector3::op_UnaryNegation(&pvStack_1ec,auVar31._0_12_,(void *)0x0);
    auVar31._12_4_ = extraout_s3_04;
    uStack_178 = uStack_1e4;
    UStack_18c.m_UnityRuntimeReferenceData.cachedPtr = pvStack_1ec;
    fStack_17c = fStack_1e8;
  }
  *puVar11 = UStack_18c.m_UnityRuntimeReferenceData.cachedPtr;
  puVar11[1] = fStack_17c;
  puVar11[2] = uStack_178;
  return auVar31._0_4_;
}
