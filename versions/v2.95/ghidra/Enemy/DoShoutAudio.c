// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy__DoShoutAudio (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11bdbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::DoShoutAudio(Enemy *__this,void *method)

{
  byte weaponType;
  short enemyID;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  AudioManager *__this_03;
  DamageProperty *dp;
  Enemy *__this_04;
  Player *extraout_r0;
  Player *pPVar6;
  undefined4 extraout_r0_00;
  int iVar7;
  GameApp *pGVar8;
  GameMode *__this_05;
  int iVar9;
  System_String *message;
  NetworkManager *__this_06;
  System_Collections_Hashtable *pSVar10;
  UnityEngine_Transform *__this_07;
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
  UnityEngine_Vector3 UVar15;
  float d;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar29 [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar22 [16];
  UnityEngine_Quaternion UVar23;
  undefined1 extraout_var_05 [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 auVar25 [16];
  float x;
  undefined1 auVar26 [16];
  undefined4 extraout_s3;
  undefined1 extraout_var_09 [12];
  undefined4 extraout_s3_00;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined4 extraout_s4;
  float y;
  float y_00;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float z;
  float z_00;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar30;
  undefined8 uVar31;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 direction;
  UnityEngine_Quaternion rotation;
  UnityEngine_RaycastHit *pUVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  void *in_stack_fffffe54;
  void *pvStack_194;
  float fStack_190;
  undefined4 uStack_18c;
  void *pvStack_188;
  float fStack_184;
  undefined4 uStack_180;
  undefined1 auStack_17c [4];
  undefined4 uStack_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  void *pvStack_150;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  UnityEngine_Transform UStack_134;
  float fStack_124;
  undefined4 uStack_120;
  ObjectPool *pOStack_11c;
  EnemyState *pEStack_118;
  Enemy *pEStack_114;
  int iStack_110;
  int iStack_10c;
  Player *pPStack_108;
  int *piStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  void *pvStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  Enemy *pEStack_e4;
  int iStack_e0;
  int aiStack_dc [2];
  undefined1 auStack_ac [16];
  int iStack_9c;
  Player *pPStack_98;
  Enemy *pEStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  undefined8 uStack_50;
  float fStack_48;
  undefined1 auStack_44 [12];
  UnityEngine_Transform UStack_38;
  EnemyState *pEStack_24;
  
  if (cRam0141d164 == '\0') {
    uVar5 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar5;
    cRam0141d164 = '\x01';
  }
  if (__this->shoutAudioTimer != (Timer *)0x0) {
    bVar4 = Timer::Ready(__this->shoutAudioTimer,(void *)0x0);
    if (!bVar4) {
      return;
    }
    __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      unaff_r6 = __this->shoutAudioName;
      UVar15 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)&UStack_38.m_UnityRuntimeReferenceData.cachedPtr,
                          __this->enemyTransform);
      if (__this_03 != (AudioManager *)0x0) {
        AudioManager::PlaySoundAt
                  (__this_03,unaff_r6,UVar15,UStack_38.m_UnityRuntimeReferenceData.cachedPtr);
        unaff_r10 = pEStack_24;
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position(&UStack_38,__this->enemyTransform);
          if (-50.0 <= (float)UStack_38.monitor) {
LAB_0011fed0:
            if (__this->shoutAudioTimer != (Timer *)0x0) {
              Timer::Do(__this->shoutAudioTimer,(void *)0x0);
              return;
            }
          }
          else if (__this->gameWorld != (GameWorld *)0x0) {
            unaff_r8 = (ObjectPool *)0x0;
            GameWorld::AddLostEnemy
                      (__this->gameWorld,(int)__this-><EnemyID>k__BackingField,(void *)0x0);
            dp = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
            System.Object::_ctor(dp,(void *)0x0);
            if (dp != (DamageProperty *)0x0) {
              unaff_r6 = (System_String *)0x1;
              dp->damage = __this->hp;
              dp->criticalAttack = true;
              UVar15 = UnityEngine.Vector3::get_down(auStack_44,(void *)0x0);
              UnityEngine.Vector3::op_Multiply(&uStack_50,UVar15,d,(void *)0x0);
              (dp->hitpoint).z = fStack_48;
              (dp->hitpoint).x = (float)(undefined4)uStack_50;
              (dp->hitpoint).y = (float)uStack_50._4_4_;
              dp->isLocal = true;
              dp->wType = 1;
              HitEnemy(__this,dp,method_01);
              goto LAB_0011fed0;
            }
          }
        }
      }
    }
  }
  uVar31 = func_0x00e899f0();
  iVar13 = (int)((ulonglong)uVar31 >> 0x20);
  __this_04 = (Enemy *)uVar31;
  *extraout_r2 = extraout_r3;
  extraout_r2[1] = unaff_r6;
  __this_08 = (Player *)0x141d17c;
  auVar29 = extraout_var;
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
    auVar29 = extraout_var_00;
  }
  if (__this_04->player == (Player *)0x0) goto LAB_00120362;
  bVar4 = Player::IsPowerUp(__this_04->player,0,(void *)0x0);
  if (bVar4) {
    if (iVar13 == 0) goto LAB_00120362;
    auVar16._0_4_ = *(undefined4 *)(iVar13 + 0x14);
    auVar16._4_12_ = auVar29;
    uVar31 = FixedToFP(auVar16._0_8_,0,0,0,0x20);
    uVar31 = FloatVectorMult(uVar31,0x3fc000003fc00000,2,0x20);
    uVar31 = FPToFixed(uVar31,0,0,3,0x20);
    *(int *)(iVar13 + 0x14) = (int)uVar31;
  }
  if (__this_04->player == (Player *)0x0) goto LAB_00120362;
  Player::GetAttackItemAssist(__this_04->player,(void *)0x0);
  auVar17._8_8_ = extraout_var_01._4_8_;
  auVar17._4_4_ = extraout_r0;
  auVar17._0_4_ = extraout_r0;
  pvVar12 = extraout_r1;
  if (0.0 < (float)extraout_r0) {
    pPVar6 = extraout_r0;
    if (iVar13 != 0) {
      pPVar6 = __this_04->player;
    }
    if (iVar13 == 0 || pPVar6 == (Player *)0x0) goto LAB_00120362;
    uVar5 = *(undefined4 *)(iVar13 + 0x14);
    Player::GetAttackItemAssist(pPVar6,(void *)0x0);
    uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
    uVar30 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar5),0,0,0,0x20);
    uVar31 = FloatVectorMult(uVar30,uVar31,2,0x20);
    auVar17._8_8_ = extraout_var_02._4_8_;
    auVar17._0_8_ = FPToFixed(uVar31,0,0,3,0x20);
    *(int *)(iVar13 + 0x14) = (int)auVar17._0_8_;
    pvVar12 = extraout_r1_00;
  }
  if (iVar13 == 0) goto LAB_00120362;
  iVar7 = *(int *)(iVar13 + 0x18);
  if (iVar7 != 0x12) {
    pvVar12 = *(void **)(iVar13 + 0x2c);
  }
  if (iVar7 == 0x12 || pvVar12 == (void *)0x26) {
    SlowDownEffect(__this_04,pvVar12);
    iVar7 = *(int *)(iVar13 + 0x18);
    pvVar12 = extraout_r1_01;
  }
  if (iVar7 == 0x27) {
    SetAimEffect(__this_04,pvVar12);
  }
  unaff_r8 = (ObjectPool *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
    auVar1._12_4_ = 0;
    auVar1._0_12_ = extraout_var_03;
    auVar17 = auVar1 << 0x20;
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 == (GameApp *)0x0) ||
     (__this_05 = GameApp::GetGameMode(pGVar8,(void *)0x0), __this_05 == (GameMode *)0x0))
  goto LAB_00120362;
  bVar4 = GameMode::IsMultiPlayer(__this_05,(void *)0x0);
  puVar3 = PTR_DAT_0127cac4;
  if (bVar4) {
    if (*(char *)(iVar13 + 0x29) != '\0') {
      unaff_r10 = __this_04->state;
      iVar7 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar3;
      }
      __this_08 = (Player *)puVar3;
      if (unaff_r10 != (EnemyState *)**(undefined4 **)(iVar7 + 0x50)) {
        iVar7 = *(int *)(iVar13 + 0x14);
        func_0x00e97d5c(&uStack_8c,0x27,__this_04);
        iVar9 = (*(code *)*puStack_88)(uStack_8c);
        if (iVar9 == 1) {
          iVar7 = iVar7 / 10;
        }
        iStack_90 = iVar7;
        pvVar12 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_90);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127db38,pvVar12,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
        weaponType = *(byte *)(iVar13 + 0x18);
        bVar4 = *(bool *)(iVar13 + 0x28);
        enemyID = __this_04-><EnemyID>k__BackingField;
        __this = (Enemy *)(int)enemyID;
        unaff_r10 = *(EnemyState **)(iVar13 + 0x2c);
        __this_08 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        EnemyOnHitRequest::_ctor
                  ((EnemyOnHitRequest *)__this_08,enemyID,(short)iVar7,weaponType,bVar4,
                   (int)unaff_r10,(void *)0x0);
        if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 == (GameApp *)0x0) ||
           (__this_06 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
           __this_06 == (NetworkManager *)0x0)) goto LAB_00120362;
        NetworkManager::SendRequest(__this_06,__this_08,(void *)0x0);
      }
    }
  }
  else {
    if (__this_04->player == (Player *)0x0) goto LAB_00120362;
    bVar4 = Player::IsPowerUp(__this_04->player,4,(void *)0x0);
    if (bVar4) {
      auVar18._4_12_ = auVar17._4_12_;
      auVar18._0_4_ = *(undefined4 *)(iVar13 + 0x14);
      auVar19._12_4_ = auVar17._12_4_;
      auVar19._0_8_ = auVar18._0_8_;
      auVar19._8_4_ = 0x3f266666;
      uVar31 = FixedToFP(auVar19._0_8_,0,0,0,0x20);
      auVar20._8_8_ = auVar19._8_8_;
      uVar31 = FloatVectorMult(uVar31,auVar20._8_8_,2,0x20);
      auVar20._0_8_ = FPToFixed(uVar31,0,0,3,0x20);
      *(int *)(iVar13 + 0x14) = (int)auVar20._0_8_;
      pPVar6 = __this_04->player;
      __this_08 = (Player *)0x0;
      if (pPVar6 == (Player *)0x0) goto LAB_00120362;
      iVar7 = Player::get_Hp(pPVar6,(void *)0x0);
      auVar21._4_12_ = auVar20._4_12_;
      auVar21._0_4_ = *(undefined4 *)(iVar13 + 0x14);
      uVar31 = FixedToFP(auVar21._0_8_,0,0,0,0x20);
      uVar31 = FPToFixed(uVar31,0,0,3,0x20);
      Player::set_Hp(pPVar6,(int)uVar31 + iVar7,(void *)0x0);
      __this_08 = __this_04->player;
      if (__this_08 == (Player *)0x0) goto LAB_00120362;
      unaff_r10 = (EnemyState *)0x0;
      unaff_r8 = (ObjectPool *)Player::get_Hp(__this_08,(void *)0x0);
      pPVar6 = __this_04->player;
      if (pPVar6 == (Player *)0x0) {
        func_0x00e899f0();
        auVar2._12_4_ = 0;
        auVar2._0_12_ = extraout_var_04;
        auVar17 = auVar2 << 0x20;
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
        pPVar6 = __this_04->player;
        __this_08 = (Player *)0x0;
        if (pPVar6 == (Player *)0x0) goto LAB_00120362;
        iVar7 = Player::get_Hp(pPVar6,(void *)0x0);
        auVar22._4_12_ = auVar17._4_12_;
        auVar22._0_4_ = *(undefined4 *)(iVar13 + 0x14);
        uVar31 = FixedToFP(auVar22._0_8_,0,0,0,0x20);
        uVar31 = FloatVectorMult(uVar31,0x3f0000003f000000,2,0x20);
        uVar31 = FPToFixed(uVar31,0,0,3,0x20);
        Player::set_Hp(pPVar6,(int)uVar31 + iVar7,(void *)0x0);
        __this_08 = __this_04->player;
        if (__this_08 == (Player *)0x0) goto LAB_00120362;
        unaff_r10 = (EnemyState *)0x0;
        unaff_r8 = (ObjectPool *)Player::get_Hp(__this_08,(void *)0x0);
        pPVar6 = __this_04->player;
        if (pPVar6 == (Player *)0x0) goto LAB_00120362;
        goto LAB_001202a2;
      }
    }
    func_0x00e97d5c(&uStack_8c,0x11,__this_04);
    (*(code *)*puStack_88)(uStack_8c,iVar13);
  }
  if (__this_04->enemyType - 8U < 7) {
    return;
  }
  if (__this_04->lastBloodEffectTimer != (Timer *)0x0) {
    bVar4 = Timer::Ready(__this_04->lastBloodEffectTimer,(void *)0x0);
    if (!bVar4) {
      return;
    }
    if (__this_04->gameWorld != (GameWorld *)0x0) {
      unaff_r8 = GameWorld::GetHitBloodPool(__this_04->gameWorld,(void *)0x0);
      unaff_r10 = *(EnemyState **)(iVar13 + 0x1c);
      UnityEngine.Vector3::get_zero(&iStack_9c,(void *)0x0);
      UVar23 = UnityEngine.Quaternion::get_identity(auStack_ac,(void *)0x0);
      if (unaff_r8 != (ObjectPool *)0x0) {
        UVar15.x = UVar23.w;
        UVar15.y = (float)extraout_s4;
        UVar15.z = extraout_s5;
        rotation.y = (float)extraout_s7;
        rotation.x = (float)extraout_s6;
        rotation.w = (float)extraout_s9;
        rotation.z = (float)extraout_s8;
        ObjectPool::CreateObject(unaff_r8,UVar23._0_12_,UVar15,rotation,unaff_r10);
        __this = pEStack_94;
        iVar13 = iStack_9c;
        __this_08 = pPStack_98;
        if (__this_04->lastBloodEffectTimer != (Timer *)0x0) {
          Timer::Do(__this_04->lastBloodEffectTimer,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_00120362:
  iVar7 = func_0x00e899f0();
  __this->deadRemoveBodyTimer = (Timer *)__this_08;
  aiStack_dc[0] = (int)&uStack_8c + 2;
  aiStack_dc[1] = 0x120367;
  pEStack_e4 = __this;
  iStack_e0 = iVar13;
  if (*(Timer **)(iVar7 + 100) != (Timer *)0x0) {
    bVar4 = Timer::Ready(*(Timer **)(iVar7 + 100),(void *)0x0);
    if (!bVar4) {
      return;
    }
    if ((*(GameWorld **)(iVar7 + 0x4c) != (GameWorld *)0x0) &&
       (pSVar10 = GameWorld::GetEnemies(*(GameWorld **)(iVar7 + 0x4c),(void *)0x0),
       pSVar10 != (System_Collections_Hashtable *)0x0)) {
      iVar13 = *(int *)(iVar7 + 0x1e4);
      func_0x00e97d5c(&uStack_ec,0x25);
      auVar24._0_4_ = (*(code *)*puStack_e8)(uStack_ec,iVar13);
      auVar24._4_12_ = extraout_var_05;
      if (*(UnityEngine_GameObject **)(iVar7 + 8) != (UnityEngine_GameObject *)0x0) {
        iVar13 = 0;
        UnityEngine.GameObject::SetActiveRecursively
                  (*(UnityEngine_GameObject **)(iVar7 + 8),false,(void *)0x0);
        if (*(UnityEngine_GameObject **)(iVar7 + 8) != (UnityEngine_GameObject *)0x0) {
          __this_07 = UnityEngine.GameObject::get_transform
                                (*(UnityEngine_GameObject **)(iVar7 + 8),(void *)0x0);
          uStack_f4 = 0;
          pvStack_f8 = (void *)0x0;
          uStack_f0 = 0;
          uStack_fc = 0;
          UnityEngine.Vector3::_ctor(auVar24._0_12_,auVar24._12_4_,y,z,&pvStack_f8);
          iVar7 = 0;
          if (__this_07 != (UnityEngine_Transform *)0x0) {
            uStack_fc = 0;
            UnityEngine.Transform::set_position(__this_07,auVar24._0_12_,pvStack_f8);
            return;
          }
        }
      }
    }
  }
  uVar31 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar31 >> 0x20);
  puVar11 = (undefined4 *)uVar31;
  uStack_100 = 0x1203f5;
  pOStack_11c = unaff_r8;
  pEStack_118 = unaff_r10;
  pEStack_114 = __this_04;
  iStack_110 = iVar7;
  iStack_10c = iVar13;
  pPStack_108 = __this_08;
  piStack_104 = aiStack_dc;
  auVar29 = extraout_var_06;
  if (cRam0141d170 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    cRam0141d170 = '\x01';
    auVar29 = extraout_var_07;
  }
  puVar3 = PTR_DAT_0127cb44;
  iVar13 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar13 = *(int *)puVar3;
    auVar29 = extraout_var_08;
  }
  auVar25._0_4_ = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x4c);
  auVar25._4_12_ = auVar29;
  uVar31 = FixedToFP(auVar25._0_8_,0,0,0,0x20);
  *(int *)(iVar9 + 0x174) = (int)uVar31;
  UnityEngine.Vector3::get_up(&UStack_134.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  if (*(void **)(iVar9 + 0xc) == (void *)0x0) {
    func_0x00e899f0();
    return;
  }
  auVar26._0_12_ = UnityEngine.Transform::get_position(&UStack_134,*(void **)(iVar9 + 0xc));
  auVar26._12_4_ = x;
  uStack_13c = 0;
  uStack_140 = 0;
  uStack_138 = 0;
  UnityEngine.Vector3::_ctor(auVar26._0_12_,x,y_00,z_00,&uStack_140);
  b.x = auVar26._12_4_;
  b.y = (float)extraout_s4_00;
  b.z = extraout_s5_00;
  UnityEngine.Vector3::op_Addition(&uStack_14c,auVar26._0_12_,b,(void *)0x0);
  auVar27._0_12_ = UnityEngine.Vector3::get_down(&uStack_158,(void *)0x0);
  uStack_16c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_168 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_170 = 0;
  uStack_15c = 0;
  uStack_160 = 0;
  __this_00.m_Direction.z = (float)uStack_154;
  __this_00.m_Direction.y = (float)uStack_158;
  __this_00.m_Origin.y = (float)uStack_14c;
  __this_00.m_Origin.x = (float)&uStack_170;
  __this_00.m_Origin.z = (float)(undefined4)uStack_148;
  __this_00.m_Direction.x = (float)uStack_148._4_4_;
  direction.y = (float)extraout_s4_01;
  direction.x = (float)extraout_s3;
  direction.z = extraout_s5_01;
  auVar27._12_4_ = extraout_s3;
  UnityEngine.Ray::_ctor(__this_00,auVar27._0_12_,direction,pvStack_150);
  *(undefined4 *)(iVar9 + 0x114) = uStack_170;
  *(undefined4 *)(iVar9 + 0x118) = uStack_16c;
  *(undefined4 *)(iVar9 + 0x11c) = uStack_168;
  *(undefined4 *)(iVar9 + 0x120) = uStack_164;
  *(ulonglong *)(iVar9 + 0x124) = CONCAT44(uStack_15c,uStack_160);
  puVar3 = PTR_DAT_0127cc1c;
  UVar15 = *(UnityEngine_Vector3 *)(iVar9 + 0x114);
  uVar5 = *(undefined4 *)(iVar9 + 0x120);
  uVar14 = *(undefined4 *)(iVar9 + 0x124);
  uVar31 = *(undefined8 *)(iVar9 + 0x120);
  pvVar12 = *(void **)(iVar9 + 0x128);
  iVar13 = *(int *)PTR_DAT_0127cc1c;
  if ((*(byte *)(iVar13 + 0xad) & 1) != 0) {
    if (*(int *)(iVar13 + 0x60) == 0) {
      auVar27._0_4_ = func_0x00e97f1c();
      auVar27._4_12_ = extraout_var_09;
      iVar13 = *(int *)puVar3;
    }
    in_stack_fffffe54 = pvVar12;
  }
  hitInfo = (UnityEngine_RaycastHit *)(iVar9 + 300);
  method_00 = (void *)(1 << (*(uint *)(*(int *)(iVar13 + 0x50) + 8) & 0x1f));
  uVar33 = 0x41200000;
  uVar34 = 0;
  ray.m_Direction.z = (float)pvVar12;
  ray.m_Direction._0_8_ = uVar31;
  ray.m_Origin = UVar15;
  pUVar32 = hitInfo;
  bVar4 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar27._0_4_,0x41200000,method_00);
  if (bVar4) {
    __this_01.m_Normal.z = (float)uVar14;
    __this_01.m_Normal.y = (float)uVar5;
    __this_01.m_FaceID = (int)pvVar12;
    __this_01.m_Distance = (float)pUVar32;
    __this_01.m_UV.x = (float)uVar33;
    __this_01.m_UV.y = (float)method_00;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar34;
    __this_01.m_Point.y = (float)hitInfo;
    __this_01.m_Point.x = (float)auStack_17c;
    __this_01.m_Point.z = (float)(int)((ulonglong)(uint)fStack_124 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)(uint)fStack_124 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe54);
    *(undefined4 *)(iVar9 + 0x174) = uStack_178;
    __this_02.m_Normal.z = (float)uVar14;
    __this_02.m_Normal.y = (float)uVar5;
    __this_02.m_FaceID = (int)pvVar12;
    __this_02.m_Distance = (float)pUVar32;
    __this_02.m_UV.x = (float)uVar33;
    __this_02.m_UV.y = (float)method_00;
    __this_02.m_Collider = (UnityEngine_Collider *)uVar34;
    __this_02.m_Point.y = (float)hitInfo;
    __this_02.m_Point.x = (float)&pvStack_188;
    __this_02.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
    __this_02.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
    auVar27._0_12_ = UnityEngine.RaycastHit::get_normal(__this_02,in_stack_fffffe54);
    auVar27._12_4_ = extraout_s3_00;
    uStack_120 = uStack_180;
    UStack_134.m_UnityRuntimeReferenceData.cachedPtr = pvStack_188;
    fStack_124 = fStack_184;
  }
  auVar28._8_8_ = auVar27._8_8_;
  auVar28._4_4_ = fStack_124;
  auVar28._0_4_ = fStack_124;
  if (fStack_124 < 0.0) {
    UnityEngine.Vector3::op_UnaryNegation(&pvStack_194,auVar28._0_12_,(void *)0x0);
    uStack_120 = uStack_18c;
    UStack_134.m_UnityRuntimeReferenceData.cachedPtr = pvStack_194;
    fStack_124 = fStack_190;
  }
  *puVar11 = UStack_134.m_UnityRuntimeReferenceData.cachedPtr;
  puVar11[1] = fStack_124;
  puVar11[2] = uStack_120;
  return;
}
