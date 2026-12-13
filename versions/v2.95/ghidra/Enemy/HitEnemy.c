// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy__HitEnemy (Enemy_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x11beec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::HitEnemy(Enemy *__this,DamageProperty *dp,void *method)

{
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
  Player *extraout_r0;
  Player *pPVar6;
  undefined4 extraout_r0_00;
  GameApp *pGVar7;
  GameMode *__this_03;
  int iVar8;
  System_String *message;
  NetworkManager *__this_04;
  System_Collections_Hashtable *pSVar9;
  UnityEngine_Transform *__this_05;
  undefined4 *puVar10;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *pvVar11;
  void *extraout_r1_01;
  uint extraout_r3;
  int unaff_r4;
  Player *__this_06;
  ObjectPool *unaff_r8;
  EnemyState *unaff_r10;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar12;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar19 [16];
  UnityEngine_Quaternion UVar20;
  undefined1 extraout_var_04 [12];
  undefined1 auVar21 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar26 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar22 [16];
  float x;
  undefined1 auVar23 [16];
  undefined4 extraout_s3;
  undefined1 extraout_var_08 [12];
  undefined4 extraout_s3_00;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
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
  int iVar27;
  undefined8 unaff_d8;
  undefined8 uVar28;
  undefined8 uVar29;
  UnityEngine_Vector3 UVar30;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 direction;
  UnityEngine_Quaternion rotation;
  UnityEngine_RaycastHit *pUVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  void *in_stack_fffffeb0;
  void *pvStack_138;
  float fStack_134;
  undefined4 uStack_130;
  void *pvStack_12c;
  float fStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [4];
  undefined4 uStack_11c;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  void *pvStack_f4;
  undefined4 uStack_f0;
  undefined8 uStack_ec;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  UnityEngine_Transform UStack_d8;
  float fStack_c8;
  undefined4 uStack_c4;
  ObjectPool *pOStack_c0;
  EnemyState *pEStack_bc;
  Enemy *pEStack_b8;
  int iStack_b4;
  DamageProperty *pDStack_b0;
  Player *pPStack_ac;
  int *piStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  void *pvStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  int iStack_88;
  DamageProperty *pDStack_84;
  int aiStack_80 [2];
  undefined1 auStack_50 [16];
  DamageProperty *pDStack_40;
  Player *pPStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  __this_06 = (Player *)0x141d17c;
  if (cRam0141d17c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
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
    in_q0._12_4_ = 0;
    in_q0._0_12_ = extraout_var;
    in_q0 = in_q0 << 0x20;
    cRam0141d17c = '\x01';
    *(undefined4 *)PTR_DAT_0127db38 = uVar5;
  }
  if (__this->player == (Player *)0x0) goto LAB_00120362;
  bVar4 = Player::IsPowerUp(__this->player,0,(void *)0x0);
  if (bVar4) {
    if (dp == (DamageProperty *)0x0) goto LAB_00120362;
    auVar13._4_12_ = in_q0._4_12_;
    auVar13._0_4_ = dp->damage;
    uVar28 = FixedToFP(auVar13._0_8_,0,0,0,0x20);
    uVar28 = FloatVectorMult(uVar28,0x3fc000003fc00000,2,0x20);
    uVar28 = FPToFixed(uVar28,0,0,3,0x20);
    dp->damage = (int)uVar28;
  }
  if (__this->player == (Player *)0x0) goto LAB_00120362;
  Player::GetAttackItemAssist(__this->player,(void *)0x0);
  auVar14._8_8_ = extraout_var_00._4_8_;
  auVar14._4_4_ = extraout_r0;
  auVar14._0_4_ = extraout_r0;
  pvVar11 = extraout_r1;
  if (0.0 < (float)extraout_r0) {
    pPVar6 = extraout_r0;
    if (dp != (DamageProperty *)0x0) {
      pPVar6 = __this->player;
    }
    if (dp == (DamageProperty *)0x0 || pPVar6 == (Player *)0x0) goto LAB_00120362;
    iVar27 = dp->damage;
    Player::GetAttackItemAssist(pPVar6,(void *)0x0);
    uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
    uVar29 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),iVar27),0,0,0,0x20);
    uVar28 = FloatVectorMult(uVar29,uVar28,2,0x20);
    auVar14._8_8_ = extraout_var_01._4_8_;
    auVar14._0_8_ = FPToFixed(uVar28,0,0,3,0x20);
    dp->damage = (int)auVar14._0_8_;
    pvVar11 = extraout_r1_00;
  }
  if (dp == (DamageProperty *)0x0) goto LAB_00120362;
  iVar27 = dp->wType;
  if (iVar27 != 0x12) {
    pvVar11 = (void *)dp->weaponid;
  }
  if (iVar27 == 0x12 || pvVar11 == (void *)0x26) {
    SlowDownEffect(__this,pvVar11);
    iVar27 = dp->wType;
    pvVar11 = extraout_r1_01;
  }
  if (iVar27 == 0x27) {
    SetAimEffect(__this,pvVar11);
  }
  unaff_r8 = (ObjectPool *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
    auVar1._12_4_ = 0;
    auVar1._0_12_ = extraout_var_02;
    auVar14 = auVar1 << 0x20;
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar7 == (GameApp *)0x0) ||
     (__this_03 = GameApp::GetGameMode(pGVar7,(void *)0x0), __this_03 == (GameMode *)0x0))
  goto LAB_00120362;
  bVar4 = GameMode::IsMultiPlayer(__this_03,(void *)0x0);
  puVar3 = PTR_DAT_0127cac4;
  if (bVar4) {
    if (dp->isLocal != false) {
      unaff_r10 = __this->state;
      iVar27 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar27 = *(int *)puVar3;
      }
      __this_06 = (Player *)puVar3;
      if (unaff_r10 != (EnemyState *)**(undefined4 **)(iVar27 + 0x50)) {
        iVar27 = dp->damage;
        func_0x00e97d5c(&uStack_30,0x27,__this);
        iVar8 = (*(code *)*puStack_2c)(uStack_30);
        if (iVar8 == 1) {
          iVar27 = iVar27 / 10;
        }
        iStack_34 = iVar27;
        pvVar11 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_34);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127db38,pvVar11,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
        iVar8 = dp->wType;
        bVar4 = dp->criticalAttack;
        enemyID = __this-><EnemyID>k__BackingField;
        unaff_r4 = (int)enemyID;
        unaff_r10 = (EnemyState *)dp->weaponid;
        __this_06 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        EnemyOnHitRequest::_ctor
                  ((EnemyOnHitRequest *)__this_06,enemyID,(short)iVar27,(byte)iVar8,bVar4,
                   (int)unaff_r10,(void *)0x0);
        if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 == (GameApp *)0x0) ||
           (__this_04 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
           __this_04 == (NetworkManager *)0x0)) goto LAB_00120362;
        NetworkManager::SendRequest(__this_04,__this_06,(void *)0x0);
      }
    }
  }
  else {
    if (__this->player == (Player *)0x0) goto LAB_00120362;
    bVar4 = Player::IsPowerUp(__this->player,4,(void *)0x0);
    if (bVar4) {
      auVar15._4_12_ = auVar14._4_12_;
      auVar15._0_4_ = dp->damage;
      auVar16._12_4_ = auVar14._12_4_;
      auVar16._0_8_ = auVar15._0_8_;
      auVar16._8_4_ = 0x3f266666;
      uVar28 = FixedToFP(auVar16._0_8_,0,0,0,0x20);
      auVar17._8_8_ = auVar16._8_8_;
      uVar28 = FloatVectorMult(uVar28,auVar17._8_8_,2,0x20);
      auVar17._0_8_ = FPToFixed(uVar28,0,0,3,0x20);
      dp->damage = (int)auVar17._0_8_;
      pPVar6 = __this->player;
      __this_06 = (Player *)0x0;
      if (pPVar6 == (Player *)0x0) goto LAB_00120362;
      iVar27 = Player::get_Hp(pPVar6,(void *)0x0);
      auVar18._4_12_ = auVar17._4_12_;
      auVar18._0_4_ = dp->damage;
      uVar28 = FixedToFP(auVar18._0_8_,0,0,0,0x20);
      uVar28 = FPToFixed(uVar28,0,0,3,0x20);
      Player::set_Hp(pPVar6,(int)uVar28 + iVar27,(void *)0x0);
      __this_06 = __this->player;
      if (__this_06 == (Player *)0x0) goto LAB_00120362;
      unaff_r10 = (EnemyState *)0x0;
      unaff_r8 = (ObjectPool *)Player::get_Hp(__this_06,(void *)0x0);
      pPVar6 = __this->player;
      if (pPVar6 == (Player *)0x0) {
        func_0x00e899f0();
        auVar2._12_4_ = 0;
        auVar2._0_12_ = extraout_var_03;
        auVar14 = auVar2 << 0x20;
        goto LAB_0012024a;
      }
LAB_001202a2:
      unaff_r10 = (EnemyState *)0x0;
      iVar27 = Player::get_MaxHp(pPVar6,(void *)0x0);
      iVar27 = UnityEngine.Mathf::Clamp((void *)0x0,(int)unaff_r8,0,iVar27,(void *)0x0);
      Player::set_Hp(__this_06,iVar27,(void *)0x0);
    }
    else {
LAB_0012024a:
      if (dp->wType == 0x16) {
        pPVar6 = __this->player;
        __this_06 = (Player *)0x0;
        if (pPVar6 == (Player *)0x0) goto LAB_00120362;
        iVar27 = Player::get_Hp(pPVar6,(void *)0x0);
        auVar19._4_12_ = auVar14._4_12_;
        auVar19._0_4_ = dp->damage;
        uVar28 = FixedToFP(auVar19._0_8_,0,0,0,0x20);
        uVar28 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
        uVar28 = FPToFixed(uVar28,0,0,3,0x20);
        Player::set_Hp(pPVar6,(int)uVar28 + iVar27,(void *)0x0);
        __this_06 = __this->player;
        if (__this_06 == (Player *)0x0) goto LAB_00120362;
        unaff_r10 = (EnemyState *)0x0;
        unaff_r8 = (ObjectPool *)Player::get_Hp(__this_06,(void *)0x0);
        pPVar6 = __this->player;
        if (pPVar6 == (Player *)0x0) goto LAB_00120362;
        goto LAB_001202a2;
      }
    }
    func_0x00e97d5c(&uStack_30,0x11,__this);
    (*(code *)*puStack_2c)(uStack_30,dp);
  }
  if (__this->enemyType - 8U < 7) {
    return;
  }
  if (__this->lastBloodEffectTimer != (Timer *)0x0) {
    bVar4 = Timer::Ready(__this->lastBloodEffectTimer,(void *)0x0);
    if (!bVar4) {
      return;
    }
    if (__this->gameWorld != (GameWorld *)0x0) {
      unaff_r8 = GameWorld::GetHitBloodPool(__this->gameWorld,(void *)0x0);
      unaff_r10 = (EnemyState *)(dp->hitpoint).x;
      UnityEngine.Vector3::get_zero(&pDStack_40,(void *)0x0);
      UVar20 = UnityEngine.Quaternion::get_identity(auStack_50,(void *)0x0);
      if (unaff_r8 != (ObjectPool *)0x0) {
        UVar30.x = UVar20.w;
        UVar30.y = (float)extraout_s4;
        UVar30.z = extraout_s5;
        rotation.y = (float)extraout_s7;
        rotation.x = (float)extraout_s6;
        rotation.w = (float)extraout_s9;
        rotation.z = (float)extraout_s8;
        ObjectPool::CreateObject(unaff_r8,UVar20._0_12_,UVar30,rotation,unaff_r10);
        unaff_r4 = iStack_38;
        dp = pDStack_40;
        __this_06 = pPStack_3c;
        if (__this->lastBloodEffectTimer != (Timer *)0x0) {
          Timer::Do(__this->lastBloodEffectTimer,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_00120362:
  iVar27 = func_0x00e899f0();
  *(Player **)(unaff_r4 + 100) = __this_06;
  aiStack_80[0] = (int)&uStack_30 + 2;
  aiStack_80[1] = 0x120367;
  iStack_88 = unaff_r4;
  pDStack_84 = dp;
  if (*(Timer **)(iVar27 + 100) != (Timer *)0x0) {
    bVar4 = Timer::Ready(*(Timer **)(iVar27 + 100),(void *)0x0);
    if (!bVar4) {
      return;
    }
    if ((*(GameWorld **)(iVar27 + 0x4c) != (GameWorld *)0x0) &&
       (pSVar9 = GameWorld::GetEnemies(*(GameWorld **)(iVar27 + 0x4c),(void *)0x0),
       pSVar9 != (System_Collections_Hashtable *)0x0)) {
      dp = *(DamageProperty **)(iVar27 + 0x1e4);
      func_0x00e97d5c(&uStack_90,0x25);
      auVar21._0_4_ = (*(code *)*puStack_8c)(uStack_90,dp);
      auVar21._4_12_ = extraout_var_04;
      if (*(UnityEngine_GameObject **)(iVar27 + 8) != (UnityEngine_GameObject *)0x0) {
        dp = (DamageProperty *)0x0;
        UnityEngine.GameObject::SetActiveRecursively
                  (*(UnityEngine_GameObject **)(iVar27 + 8),false,(void *)0x0);
        if (*(UnityEngine_GameObject **)(iVar27 + 8) != (UnityEngine_GameObject *)0x0) {
          __this_05 = UnityEngine.GameObject::get_transform
                                (*(UnityEngine_GameObject **)(iVar27 + 8),(void *)0x0);
          uStack_98 = 0;
          pvStack_9c = (void *)0x0;
          uStack_94 = 0;
          uStack_a0 = 0;
          UnityEngine.Vector3::_ctor(auVar21._0_12_,auVar21._12_4_,y,z,&pvStack_9c);
          iVar27 = 0;
          if (__this_05 != (UnityEngine_Transform *)0x0) {
            uStack_a0 = 0;
            UnityEngine.Transform::set_position(__this_05,auVar21._0_12_,pvStack_9c);
            return;
          }
        }
      }
    }
  }
  uVar28 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar28 >> 0x20);
  puVar10 = (undefined4 *)uVar28;
  uStack_a4 = 0x1203f5;
  pOStack_c0 = unaff_r8;
  pEStack_bc = unaff_r10;
  pEStack_b8 = __this;
  iStack_b4 = iVar27;
  pDStack_b0 = dp;
  pPStack_ac = __this_06;
  piStack_a8 = aiStack_80;
  auVar26 = extraout_var_05;
  if (cRam0141d170 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    cRam0141d170 = '\x01';
    auVar26 = extraout_var_06;
  }
  puVar3 = PTR_DAT_0127cb44;
  iVar27 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar27 = *(int *)puVar3;
    auVar26 = extraout_var_07;
  }
  auVar22._0_4_ = *(undefined4 *)(*(int *)(iVar27 + 0x50) + 0x4c);
  auVar22._4_12_ = auVar26;
  uVar28 = FixedToFP(auVar22._0_8_,0,0,0,0x20);
  *(int *)(iVar8 + 0x174) = (int)uVar28;
  UnityEngine.Vector3::get_up(&UStack_d8.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  if (*(void **)(iVar8 + 0xc) == (void *)0x0) {
    func_0x00e899f0();
    return;
  }
  auVar23._0_12_ = UnityEngine.Transform::get_position(&UStack_d8,*(void **)(iVar8 + 0xc));
  auVar23._12_4_ = x;
  uStack_e0 = 0;
  uStack_e4 = 0;
  uStack_dc = 0;
  UnityEngine.Vector3::_ctor(auVar23._0_12_,x,y_00,z_00,&uStack_e4);
  b.x = auVar23._12_4_;
  b.y = (float)extraout_s4_00;
  b.z = extraout_s5_00;
  UnityEngine.Vector3::op_Addition(&uStack_f0,auVar23._0_12_,b,(void *)0x0);
  auVar24._0_12_ = UnityEngine.Vector3::get_down(&uStack_fc,(void *)0x0);
  uStack_110 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_10c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_108 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_114 = 0;
  uStack_100 = 0;
  uStack_104 = 0;
  __this_00.m_Direction.z = (float)uStack_f8;
  __this_00.m_Direction.y = (float)uStack_fc;
  __this_00.m_Origin.y = (float)uStack_f0;
  __this_00.m_Origin.x = (float)&uStack_114;
  __this_00.m_Origin.z = (float)(undefined4)uStack_ec;
  __this_00.m_Direction.x = (float)uStack_ec._4_4_;
  direction.y = (float)extraout_s4_01;
  direction.x = (float)extraout_s3;
  direction.z = extraout_s5_01;
  auVar24._12_4_ = extraout_s3;
  UnityEngine.Ray::_ctor(__this_00,auVar24._0_12_,direction,pvStack_f4);
  *(undefined4 *)(iVar8 + 0x114) = uStack_114;
  *(undefined4 *)(iVar8 + 0x118) = uStack_110;
  *(undefined4 *)(iVar8 + 0x11c) = uStack_10c;
  *(undefined4 *)(iVar8 + 0x120) = uStack_108;
  *(ulonglong *)(iVar8 + 0x124) = CONCAT44(uStack_100,uStack_104);
  puVar3 = PTR_DAT_0127cc1c;
  UVar30 = *(UnityEngine_Vector3 *)(iVar8 + 0x114);
  uVar5 = *(undefined4 *)(iVar8 + 0x120);
  uVar12 = *(undefined4 *)(iVar8 + 0x124);
  uVar28 = *(undefined8 *)(iVar8 + 0x120);
  pvVar11 = *(void **)(iVar8 + 0x128);
  iVar27 = *(int *)PTR_DAT_0127cc1c;
  if ((*(byte *)(iVar27 + 0xad) & 1) != 0) {
    if (*(int *)(iVar27 + 0x60) == 0) {
      auVar24._0_4_ = func_0x00e97f1c();
      auVar24._4_12_ = extraout_var_08;
      iVar27 = *(int *)puVar3;
    }
    in_stack_fffffeb0 = pvVar11;
  }
  hitInfo = (UnityEngine_RaycastHit *)(iVar8 + 300);
  method_00 = (void *)(1 << (*(uint *)(*(int *)(iVar27 + 0x50) + 8) & 0x1f));
  uVar32 = 0x41200000;
  uVar33 = 0;
  ray.m_Direction.z = (float)pvVar11;
  ray.m_Direction._0_8_ = uVar28;
  ray.m_Origin = UVar30;
  pUVar31 = hitInfo;
  bVar4 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar24._0_4_,0x41200000,method_00);
  if (bVar4) {
    __this_01.m_Normal.z = (float)uVar12;
    __this_01.m_Normal.y = (float)uVar5;
    __this_01.m_FaceID = (int)pvVar11;
    __this_01.m_Distance = (float)pUVar31;
    __this_01.m_UV.x = (float)uVar32;
    __this_01.m_UV.y = (float)method_00;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar33;
    __this_01.m_Point.y = (float)hitInfo;
    __this_01.m_Point.x = (float)auStack_120;
    __this_01.m_Point.z = (float)(int)((ulonglong)(uint)fStack_c8 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)(uint)fStack_c8 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffeb0);
    *(undefined4 *)(iVar8 + 0x174) = uStack_11c;
    __this_02.m_Normal.z = (float)uVar12;
    __this_02.m_Normal.y = (float)uVar5;
    __this_02.m_FaceID = (int)pvVar11;
    __this_02.m_Distance = (float)pUVar31;
    __this_02.m_UV.x = (float)uVar32;
    __this_02.m_UV.y = (float)method_00;
    __this_02.m_Collider = (UnityEngine_Collider *)uVar33;
    __this_02.m_Point.y = (float)hitInfo;
    __this_02.m_Point.x = (float)&pvStack_12c;
    __this_02.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_02.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    auVar24._0_12_ = UnityEngine.RaycastHit::get_normal(__this_02,in_stack_fffffeb0);
    auVar24._12_4_ = extraout_s3_00;
    uStack_c4 = uStack_124;
    UStack_d8.m_UnityRuntimeReferenceData.cachedPtr = pvStack_12c;
    fStack_c8 = fStack_128;
  }
  auVar25._8_8_ = auVar24._8_8_;
  auVar25._4_4_ = fStack_c8;
  auVar25._0_4_ = fStack_c8;
  if (fStack_c8 < 0.0) {
    UnityEngine.Vector3::op_UnaryNegation(&pvStack_138,auVar25._0_12_,(void *)0x0);
    uStack_c4 = uStack_130;
    UStack_d8.m_UnityRuntimeReferenceData.cachedPtr = pvStack_138;
    fStack_c8 = fStack_134;
  }
  *puVar10 = UStack_d8.m_UnityRuntimeReferenceData.cachedPtr;
  puVar10[1] = fStack_c8;
  puVar10[2] = uStack_c4;
  return;
}
