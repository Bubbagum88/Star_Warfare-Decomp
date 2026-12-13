// ReflectionSniper - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReflectionSniper__ReflectionAttackEnemy (ReflectionSniper_o* __this, Enemy_o* fromEnemy, const MethodInfo* method);
// RVA 0xcaddc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::ReflectionAttackEnemy(ReflectionSniper *__this,Enemy *fromEnemy,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray __this_03;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_Ray __this_06;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_07;
  UnityEngine_RaycastHit __this_08;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  UnityEngine_Animation *pUVar6;
  UnityEngine_Rigidbody *method_00;
  bool bVar7;
  short sVar8;
  short sVar9;
  undefined4 uVar10;
  Enemy *pEVar11;
  ReflectionEnemyRequest *pRVar12;
  UnityEngine_Object *pUVar13;
  UnityEngine_SpriteRenderer *pUVar14;
  UnityEngine_Object *pUVar15;
  DamageProperty *__this_09;
  int iVar16;
  GameApp *pGVar17;
  GameMode *pGVar18;
  NetworkManager *pNVar19;
  ReflectionSniper *__this_10;
  Player *pPVar20;
  UnityEngine_Transform *pUVar21;
  PlayerHitPlayerRequest *__this_11;
  PlayerFireRocketRequest *__this_12;
  GameWorld *pGVar22;
  System_Collections_Hashtable *pSVar23;
  EnemyState *pEVar24;
  Player *extraout_r0;
  int iVar25;
  UnityEngine_Collider *pUVar26;
  UnityEngine_GameObject *pUVar27;
  int iVar28;
  Player *__this_13;
  float layerMask;
  void *method_01;
  void *pvVar29;
  UnityEngine_Component *pUVar30;
  Weapon *__this_14;
  Player *pPVar31;
  Enemy *__this_15;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  uint uVar32;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  uint extraout_r2_09;
  void *extraout_r2_10;
  void *pvVar33;
  uint extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 uVar34;
  void *extraout_r3_07;
  int extraout_r3_08;
  int extraout_r3_09;
  void *pvVar35;
  undefined4 uVar36;
  ReflectionEnemyRequest *pRVar37;
  uint uVar38;
  uint uVar39;
  ReflectionEnemyRequest *__this_16;
  float fVar40;
  undefined4 extraout_s0;
  float fVar41;
  undefined8 uVar42;
  UnityEngine_Vector3 UVar43;
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar44;
  float d_00;
  undefined4 extraout_s3_02;
  float d_01;
  undefined4 extraout_s3_03;
  float d_02;
  undefined4 extraout_s3_04;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined4 extraout_s3_05;
  float d_03;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  float d_04;
  undefined4 extraout_s3_09;
  float d_05;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 extraout_var [12];
  undefined1 auVar49 [16];
  undefined4 extraout_s3_13;
  float d_06;
  undefined4 extraout_s3_14;
  undefined4 extraout_s3_15;
  float d_07;
  undefined4 extraout_s3_16;
  undefined4 extraout_s3_17;
  float x;
  undefined1 auVar50 [16];
  undefined4 extraout_s3_18;
  undefined4 extraout_s3_19;
  undefined4 extraout_s3_20;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 extraout_s4_18;
  float y;
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  undefined4 extraout_s4_21;
  undefined4 extraout_s4_22;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  undefined4 extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  float z;
  float extraout_s5_19;
  float extraout_s5_20;
  float extraout_s5_21;
  float extraout_s5_22;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  float fVar51;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 b_11;
  UnityEngine_Vector3 b_12;
  UnityEngine_Vector3 direction_01;
  UnityEngine_Vector3 b_13;
  UnityEngine_Vector3 b_14;
  UnityEngine_Vector3 direction_02;
  UnityEngine_Vector3 b_15;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  undefined1 auStackY_6d0 [128];
  float fVar52;
  undefined4 uVar53;
  float in_stack_fffff9c8;
  void *method_02;
  uint uStack_624;
  undefined1 auStack_5ec [16];
  undefined8 uStack_5dc;
  void *pvStack_5d4;
  undefined4 uStack_5d0;
  void *pvStack_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  UnityEngine_Transform UStack_5bc;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  UnityEngine_Transform UStack_598;
  undefined4 uStack_588;
  float fStack_584;
  undefined4 uStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  float fStack_568;
  undefined4 uStack_564;
  void *pvStack_560;
  float fStack_55c;
  void *pvStack_558;
  undefined4 uStack_554;
  float fStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined4 *puStack_544;
  Player *pPStack_540;
  Player *pPStack_53c;
  Player *pPStack_538;
  undefined1 auStack_534 [4];
  uint uStack_530;
  undefined *puStack_51c;
  undefined *puStack_518;
  undefined1 ****ppppuStack_514;
  undefined *puStack_510;
  undefined1 *puStack_50c;
  undefined8 uStack_500;
  undefined8 uStack_4f0;
  undefined1 ***pppuStack_4a8;
  undefined4 uStack_4a4;
  undefined4 in_stack_fffffb78;
  void *in_stack_fffffb7c;
  void *apvStack_458 [3];
  UnityEngine_Transform *pUStack_44c;
  UnityEngine_Animation *pUStack_448;
  UnityEngine_Rigidbody *pUStack_444;
  UnityEngine_Transform *pUStack_440;
  UnityEngine_Transform *pUStack_43c;
  float fStack_438;
  undefined1 auStack_434 [12];
  undefined1 auStack_428 [12];
  undefined1 auStack_41c [12];
  undefined1 auStack_410 [12];
  undefined1 auStack_404 [12];
  undefined1 auStack_3f8 [12];
  undefined1 auStack_3ec [12];
  undefined1 auStack_3e0 [12];
  undefined1 auStack_3d4 [24];
  UnityEngine_Transform *pUStack_3bc;
  UnityEngine_Transform *pUStack_3b8;
  float fStack_3b4;
  AStarPathFinding *pAStack_3b0;
  Timer *pTStack_3ac;
  Player *pPStack_3a8;
  int iStack_3a4;
  float fStack_3a0;
  float fStack_39c;
  float fStack_398;
  GameWorld *pGStack_394;
  undefined8 uStack_390;
  undefined1 **ppuStack_354;
  Timer *pTStack_350;
  UnityEngine_Transform UStack_31c;
  undefined8 uStack_304;
  Timer *pTStack_2fc;
  undefined1 auStack_2f8 [24];
  undefined1 auStack_2e0 [16];
  undefined1 auStack_2d0 [12];
  UnityEngine_Vector2 UStack_2c4;
  UnityEngine_Collider *pUStack_2bc;
  undefined1 auStack_2b8 [12];
  undefined1 auStack_2ac [12];
  undefined1 auStack_2a0 [12];
  UnityEngine_Vector2 UStack_294;
  UnityEngine_Collider *pUStack_28c;
  undefined1 auStack_288 [12];
  undefined1 auStack_27c [12];
  UnityEngine_Transform UStack_270;
  undefined1 auStack_254 [12];
  undefined1 auStack_248 [24];
  UnityEngine_Transform UStack_230;
  undefined8 uStack_220;
  undefined1 auStack_218 [12];
  UnityEngine_Transform UStack_20c;
  void *pvStack_1fc;
  void *pvStack_1f8;
  undefined8 uStack_1f4;
  undefined4 uStack_1ec;
  undefined1 auStack_1e8 [24];
  undefined8 uStack_1d0;
  Timer *pTStack_1c8;
  undefined8 uStack_1c4;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined1 *puStack_180;
  undefined4 uStack_17c;
  undefined8 uStack_154;
  float fStack_14c;
  undefined1 auStack_148 [12];
  undefined4 uStack_13c;
  void *pvStack_138;
  void *apvStack_12c [2];
  UnityEngine_GameObject *pUStack_124;
  undefined8 uStack_120;
  UnityEngine_Rigidbody *pUStack_118;
  undefined1 auStack_114 [12];
  undefined1 auStack_108 [12];
  undefined1 auStack_fc [12];
  undefined8 uStack_f0;
  UnityEngine_Rigidbody *pUStack_e8;
  undefined1 auStack_e4 [12];
  undefined1 auStack_d8 [12];
  undefined1 auStack_cc [12];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [12];
  UnityEngine_Transform *apUStack_a4 [3];
  Timer *apTStack_98 [3];
  undefined1 auStack_8c [12];
  undefined1 auStack_80 [12];
  UnityEngine_Transform *pUStack_74;
  UnityEngine_Animation *pUStack_70;
  AStarPathFinding *pAStack_6c;
  undefined8 uStack_68;
  Player *pPStack_60;
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [12];
  undefined8 uStack_44;
  Player *pPStack_3c;
  UnityEngine_Transform *pUStack_38;
  GameWorld *pGStack_34;
  Player *pPStack_30;
  void *pvStack_2c;
  void *pvStack_28;
  undefined4 uStack_24;
  
  if (cRam0141cb18 == '\0') {
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x4a1);
    *(undefined4 *)PTR_DAT_0127d37c = uVar10;
    uVar10 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar10;
    uVar10 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar10;
    uVar10 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar10;
    cRam0141cb18 = '\x01';
    method = extraout_r2;
  }
  pGStack_34 = *(GameWorld **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pPStack_30 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_2c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUStack_38 = (UnityEngine_Transform *)0x0;
  uStack_24 = (Timer *)0x0;
  uStack_44._0_4_ = 0.0;
  uStack_44._4_4_ = 0.0;
  pvStack_28 = (void *)0x0;
  pPStack_3c = (Player *)0x0;
  pEVar11 = GetNearestAimEnemy((ReflectionSniper *)0x0,fromEnemy,method);
  if (pEVar11 == (Enemy *)0x0) {
    return;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    pUStack_38 = (UnityEngine_Transform *)0x0;
  }
  else {
    _memset(&pUStack_38,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  __this_16 = (ReflectionEnemyRequest *)0x0;
  Enemy::GetPosition((Enemy *)auStack_50,pEVar11);
  if (fromEnemy != (Enemy *)0x0) {
    UVar43 = Enemy::GetPosition((Enemy *)auStack_5c,fromEnemy);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar43 = UnityEngine.Vector3::op_Subtraction(&uStack_68,UVar43,b,(void *)0x0);
    pPStack_3c = pPStack_60;
    uStack_44._0_4_ = (float)uStack_68;
    uStack_44._4_4_ = uStack_68._4_4_;
    UnityEngine.Vector3::get_normalized(UVar43,&pUStack_74);
    UVar43 = Enemy::GetPosition((Enemy *)auStack_80,fromEnemy);
    UVar43 = UnityEngine.Vector3::op_Multiply(auStack_8c,UVar43,d,(void *)0x0);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_00;
    UVar43 = UnityEngine.Vector3::op_Addition(apTStack_98,UVar43,b_00,(void *)0x0);
    __this_00.m_Direction.z = (float)pUStack_70;
    __this_00.m_Direction.y = (float)pUStack_74;
    __this_00.m_Origin.y = (float)apTStack_98[0];
    __this_00.m_Origin.x = (float)&pUStack_38;
    __this_00.m_Origin.z = (float)apTStack_98[1];
    __this_00.m_Direction.x = (float)apTStack_98[2];
    direction.y = (float)b_00.y;
    direction.x = (float)extraout_s3_01;
    direction.z = b_00.z;
    UnityEngine.Ray::_ctor(__this_00,UVar43,direction,pAStack_6c);
    pRVar12 = (ReflectionEnemyRequest *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d400,(void *)0x0);
    if (pRVar12 != (ReflectionEnemyRequest *)0x0) {
      if (pRVar12->klass != *(void **)PTR_DAT_0127c750) {
        pRVar12 = (ReflectionEnemyRequest *)0x0;
      }
      __this_16 = pRVar12;
    }
    Enemy::GetPosition((Enemy *)apUStack_a4,pEVar11);
    UVar43 = Enemy::GetPosition((Enemy *)auStack_b0,pEVar11);
    UVar44 = UnityEngine.Quaternion::LookRotation(auStack_c0,UVar43,(void *)0x0);
    rotation.x = UVar44.w;
    rotation.y = (float)extraout_s4_01;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_01;
    pUVar13 = UnityEngine.Object::Instantiate
                        ((void *)0x0,(UnityEngine_Object *)__this_16,UVar44._0_12_,rotation,
                         apUStack_a4[0]);
    puVar1 = PTR_DAT_0127c750;
    if (((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750))
       && (pUVar13 != (UnityEngine_Object *)0x0)) {
      pUVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar13,*(void **)PTR_DAT_0127d260);
      Enemy::GetPosition((Enemy *)auStack_cc,fromEnemy);
      UVar43 = UnityEngine.Vector3::get_up(auStack_d8,(void *)0x0);
      __this_16 = (ReflectionEnemyRequest *)0x3f800000;
      UVar43 = UnityEngine.Vector3::op_Multiply(auStack_e4,UVar43,d_00,(void *)0x0);
      b_01.y = (float)extraout_s4_02;
      b_01.x = (float)extraout_s3_02;
      b_01.z = extraout_s5_02;
      UnityEngine.Vector3::op_Addition(&uStack_f0,UVar43,b_01,(void *)0x0);
      if (pUVar14 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar14[1].m_UnityRuntimeReferenceData.instanceID = (int)pUStack_e8;
        pUVar14[1].klass = (UnityEngine_Transform *)uStack_f0;
        pUVar14[1].monitor = uStack_f0._4_4_;
        Enemy::GetPosition((Enemy *)auStack_fc,pEVar11);
        UVar43 = UnityEngine.Vector3::get_up(auStack_108,(void *)0x0);
        UVar43 = UnityEngine.Vector3::op_Multiply(auStack_114,UVar43,d_01,(void *)0x0);
        b_02.y = (float)extraout_s4_03;
        b_02.x = (float)extraout_s3_03;
        b_02.z = extraout_s5_03;
        UnityEngine.Vector3::op_Addition(&uStack_120,UVar43,b_02,(void *)0x0);
        pUVar14[2].monitor = pUStack_118;
        puVar2 = PTR_DAT_0127d530;
        *(undefined8 *)&pUVar14[1].m_UnityRuntimeReferenceData.cachedPtr = uStack_120;
        pUVar15 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)puVar2,(void *)0x0);
        pUVar13 = (UnityEngine_Object *)0x0;
        if (pUVar15 != (UnityEngine_Object *)0x0) {
          if (pUVar15->klass != *(void **)puVar1) {
            pUVar15 = (UnityEngine_Object *)0x0;
          }
          pUVar13 = pUVar15;
        }
        __this_16 = (ReflectionEnemyRequest *)0x0;
        Enemy::GetPosition((Enemy *)apvStack_12c,pEVar11);
        UVar44 = UnityEngine.Quaternion::get_identity(&uStack_13c,(void *)0x0);
        rotation_00.x = UVar44.w;
        rotation_00.y = (float)extraout_s4_04;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_04;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,pUVar13,UVar44._0_12_,rotation_00,apvStack_12c[0]);
        __this_09 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        DamageProperty::_ctor(__this_09,(void *)0x0);
        __this_01.m_Direction.z = (float)uStack_13c;
        __this_01.m_Direction.y = (float)pUStack_124;
        __this_01.m_Origin.y = (float)&pUStack_38;
        __this_01.m_Origin.x = (float)auStack_148;
        __this_01.m_Origin.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
        __this_01.m_Direction.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
        UVar43 = UnityEngine.Ray::get_direction(__this_01,pvStack_138);
        auVar45._0_12_ = UnityEngine.Vector3::op_Multiply(&uStack_154,UVar43,d_02,(void *)0x0);
        auVar45._12_4_ = extraout_s3_04;
        if (__this_09 != (DamageProperty *)0x0) {
          (__this_09->hitForce).z = fStack_14c;
          (__this_09->hitForce).x = (float)(undefined4)uStack_154;
          (__this_09->hitForce).y = (float)uStack_154._4_4_;
          auVar46._4_12_ = auVar45._4_12_;
          auVar46._0_4_ = __this->damage;
          uVar42 = FPToFixed(auVar46._0_8_,0,0,3,0x20);
          __this_09->damage = (int)uVar42 / 2;
          iVar16 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
          __this_09->wType = 0x29;
          __this_09->isLocal = true;
          __this_09->criticalAttack = iVar16 < 0x28;
          Enemy::HitEnemy(pEVar11,__this_09,(void *)0x0);
          puVar1 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar17 != (GameApp *)0x0) &&
             (pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0), pGVar18 != (GameMode *)0x0)) {
            bVar7 = GameMode::IsMultiPlayer(pGVar18,(void *)0x0);
            if (!bVar7) {
              return;
            }
            sVar8 = Enemy::get_EnemyID(fromEnemy,(void *)0x0);
            sVar9 = Enemy::get_EnemyID(pEVar11,(void *)0x0);
            __this_16 = (ReflectionEnemyRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d37c);
            ReflectionEnemyRequest::_ctor(__this_16,(int)sVar8,(int)sVar9,(void *)0x0);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar17 != (GameApp *)0x0) &&
               (pNVar19 = GameApp::GetNetworkManager(pGVar17,(void *)0x0),
               pNVar19 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar19,__this_16,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  uVar42 = func_0x00e899f0();
  pPVar31 = (Player *)((ulonglong)uVar42 >> 0x20);
  __this_10 = (ReflectionSniper *)uVar42;
  uStack_17c = 0xcf2c9;
  pvVar35 = extraout_r2_00;
  puStack_180 = auStack_50 + 0x48;
  if (cRam0141cb20 == '\0') {
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar10;
    uVar10 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar10;
    uVar10 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar10;
    uVar10 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar10;
    cRam0141cb20 = '\x01';
    pvVar35 = extraout_r2_01;
  }
  uStack_1b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1b8 = 0;
  uStack_1a4 = 0;
  uStack_1c4 = 0;
  uStack_1d0._0_4_ = 0.0;
  uStack_1d0._4_1_ = false;
  uStack_1d0._5_1_ = false;
  uStack_1d0._6_2_ = 0;
  uStack_1a8 = 0;
  uStack_1bc = 0;
  pTStack_1c8 = (Timer *)0x0;
  pPVar20 = GetNearestAimPlayer(__this_10,pPVar31,pvVar35);
  if (pPVar20 == (Player *)0x0) {
    return;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_1b8 = 0;
  }
  else {
    _memset(&uStack_1b8,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  pUVar21 = Player::GetTransform(pPVar20,(void *)0x0);
  if ((pUVar21 != (UnityEngine_Transform *)0x0) &&
     (UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_1e8 + 0xc),pUVar21),
     pPVar31 != (Player *)0x0)) {
    pUVar21 = Player::GetTransform(pPVar31,(void *)0x0);
    __this_16 = (ReflectionEnemyRequest *)0x0;
    if (pUVar21 != (UnityEngine_Transform *)0x0) {
      UVar43 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1e8,pUVar21);
      b_03.y = (float)extraout_s4_05;
      b_03.x = (float)extraout_s3_05;
      b_03.z = extraout_s5_05;
      UVar43 = UnityEngine.Vector3::op_Subtraction(&uStack_1f4,UVar43,b_03,(void *)0x0);
      uStack_1bc = uStack_1ec;
      uStack_1c4 = uStack_1f4;
      UnityEngine.Vector3::get_normalized(UVar43,&UStack_20c.m_UnityRuntimeReferenceData.cachedPtr);
      pUVar21 = Player::GetTransform(pPVar31,(void *)0x0);
      if (pUVar21 != (UnityEngine_Transform *)0x0) {
        UVar43 = UnityEngine.Transform::get_position(&UStack_20c,pUVar21);
        UVar43 = UnityEngine.Vector3::op_Multiply(auStack_218,UVar43,d_03,(void *)0x0);
        b_04.y = (float)extraout_s4_06;
        b_04.x = (float)extraout_s3_06;
        b_04.z = extraout_s5_06;
        UVar43 = UnityEngine.Vector3::op_Addition
                           (&UStack_230.m_UnityRuntimeReferenceData.cachedPtr,UVar43,b_04,
                            (void *)0x0);
        __this_02.m_Direction.z = (float)pvStack_1fc;
        __this_02.m_Direction.y = (float)UStack_20c.m_UnityRuntimeReferenceData.cachedPtr;
        __this_02.m_Origin.y = (float)UStack_230.m_UnityRuntimeReferenceData.cachedPtr;
        __this_02.m_Origin.x = (float)&uStack_1b8;
        __this_02._8_8_ = uStack_220;
        direction_00.y = (float)b_04.y;
        direction_00.x = (float)extraout_s3_07;
        direction_00.z = b_04.z;
        UnityEngine.Ray::_ctor(__this_02,UVar43,direction_00,pvStack_1f8);
        pRVar12 = (ReflectionEnemyRequest *)
                  UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127d400,(void *)0x0);
        __this_16 = (ReflectionEnemyRequest *)0x0;
        if ((pRVar12 != (ReflectionEnemyRequest *)0x0) &&
           (pRVar12->klass == *(void **)PTR_DAT_0127c750)) {
          __this_16 = pRVar12;
        }
        pUVar21 = Player::GetTransform(pPVar20,(void *)0x0);
        if (pUVar21 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position(&UStack_230,pUVar21);
          pUVar21 = Player::GetTransform(pPVar31,(void *)0x0);
          if (pUVar21 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_248 + 0xc),pUVar21);
            pUVar21 = Player::GetTransform(pPVar20,(void *)0x0);
            if (pUVar21 != (UnityEngine_Transform *)0x0) {
              UVar43 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_248,pUVar21);
              b_05.y = (float)extraout_s4_07;
              b_05.x = (float)extraout_s3_08;
              b_05.z = extraout_s5_07;
              UVar43 = UnityEngine.Vector3::op_Subtraction(auStack_254,UVar43,b_05,(void *)0x0);
              UVar44 = UnityEngine.Quaternion::LookRotation
                                 (&UStack_270.m_UnityRuntimeReferenceData.cachedPtr,UVar43,
                                  (void *)0x0);
              rotation_01.x = UVar44.w;
              rotation_01.y = (float)extraout_s4_08;
              rotation_01.w = (float)extraout_s6_01;
              rotation_01.z = (float)extraout_s5_08;
              pUVar13 = UnityEngine.Object::Instantiate
                                  ((void *)0x0,(UnityEngine_Object *)__this_16,UVar44._0_12_,
                                   rotation_01,UStack_230.klass);
              puVar1 = PTR_DAT_0127c750;
              if (((pUVar13 != (UnityEngine_Object *)0x0) &&
                  (__this_16 = (ReflectionEnemyRequest *)puVar1,
                  pUVar13->klass == *(void **)PTR_DAT_0127c750)) &&
                 (pUVar13 != (UnityEngine_Object *)0x0)) {
                pUVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                    ((UnityEngine_GameObject *)pUVar13,*(void **)PTR_DAT_0127d260);
                pUVar21 = Player::GetTransform(pPVar31,(void *)0x0);
                if (pUVar21 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::get_position(&UStack_270,pUVar21);
                  UVar43 = UnityEngine.Vector3::get_up(auStack_27c,(void *)0x0);
                  UVar43 = UnityEngine.Vector3::op_Multiply(auStack_288,UVar43,d_04,(void *)0x0);
                  b_06.y = (float)extraout_s4_09;
                  b_06.x = (float)extraout_s3_09;
                  b_06.z = extraout_s5_09;
                  UnityEngine.Vector3::op_Addition(&UStack_294,UVar43,b_06,(void *)0x0);
                  if (pUVar14 != (UnityEngine_SpriteRenderer *)0x0) {
                    pUVar14[1].m_UnityRuntimeReferenceData.instanceID = (int)pUStack_28c;
                    pUVar14[1].klass = (void *)UStack_294.x;
                    pUVar14[1].monitor = (void *)UStack_294.y;
                    pUVar21 = Player::GetTransform(pPVar20,(void *)0x0);
                    if (pUVar21 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_2a0,pUVar21);
                      UVar43 = UnityEngine.Vector3::get_up(auStack_2ac,(void *)0x0);
                      UVar43 = UnityEngine.Vector3::op_Multiply(auStack_2b8,UVar43,d_05,(void *)0x0)
                      ;
                      b_07.y = (float)extraout_s4_10;
                      b_07.x = (float)extraout_s3_10;
                      b_07.z = extraout_s5_10;
                      UnityEngine.Vector3::op_Addition(&UStack_2c4,UVar43,b_07,(void *)0x0);
                      pUVar14[2].monitor = pUStack_2bc;
                      puVar2 = PTR_DAT_0127d530;
                      *(UnityEngine_Vector2 *)&pUVar14[1].m_UnityRuntimeReferenceData.cachedPtr =
                           UStack_2c4;
                      pUVar15 = UnityEngine.Resources::Load
                                          ((void *)0x0,*(System_String **)puVar2,(void *)0x0);
                      pUVar13 = (UnityEngine_Object *)0x0;
                      if (pUVar15 != (UnityEngine_Object *)0x0) {
                        if (pUVar15->klass != *(void **)puVar1) {
                          pUVar15 = (UnityEngine_Object *)0x0;
                        }
                        pUVar13 = pUVar15;
                      }
                      __this_16 = (ReflectionEnemyRequest *)0x0;
                      pUVar21 = Player::GetTransform(pPVar20,(void *)0x0);
                      if (pUVar21 != (UnityEngine_Transform *)0x0) {
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)auStack_2d0,pUVar21);
                        UVar44 = UnityEngine.Quaternion::get_identity(auStack_2e0,(void *)0x0);
                        rotation_02.x = UVar44.w;
                        rotation_02.y = (float)extraout_s4_11;
                        rotation_02.w = (float)extraout_s6_02;
                        rotation_02.z = (float)extraout_s5_11;
                        UnityEngine.Object::Instantiate
                                  ((void *)0x0,pUVar13,UVar44._0_12_,rotation_02,
                                   (void *)auStack_2d0._0_4_);
                        pUVar21 = Player::GetTransform(pPVar20,(void *)0x0);
                        if (pUVar21 != (UnityEngine_Transform *)0x0) {
                          __this_16 = (ReflectionEnemyRequest *)0x0;
                          UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)(auStack_2f8 + 0xc),pUVar21);
                          pUVar21 = Player::GetTransform(pPVar31,(void *)0x0);
                          if (pUVar21 != (UnityEngine_Transform *)0x0) {
                            UVar43 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_2f8,pUVar21);
                            b_08.y = (float)extraout_s4_12;
                            b_08.x = (float)extraout_s3_11;
                            b_08.z = extraout_s5_12;
                            UVar43 = UnityEngine.Vector3::op_Subtraction
                                               (&uStack_304,UVar43,b_08,(void *)0x0);
                            pTStack_1c8 = pTStack_2fc;
                            uStack_1d0._0_4_ = (float)uStack_304;
                            uStack_1d0._4_1_ = uStack_304._4_1_;
                            uStack_1d0._5_1_ = uStack_304._5_1_;
                            uStack_1d0._6_2_ = uStack_304._6_2_;
                            auVar47._0_12_ =
                                 UnityEngine.Vector3::get_normalized
                                           (UVar43,&UStack_31c.m_UnityRuntimeReferenceData.cachedPtr
                                           );
                            auVar47._12_4_ = extraout_s3_12;
                            auVar48._4_12_ = auVar47._4_12_;
                            auVar48._0_4_ = __this_10->damage;
                            uVar42 = FloatVectorMult(auVar48._0_8_,0x3f0000003f000000,2,0x20);
                            unaff_d8 = FPToFixed(uVar42,0,0,3,0x20);
                            iVar16 = Player::GetUserID(pPVar20,(void *)0x0);
                            __this_11 = (PlayerHitPlayerRequest *)
                                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                            PlayerHitPlayerRequest::_ctor
                                      (__this_11,(short)unaff_d8,iVar16,0x11,(void *)0x0);
                            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar17 != (GameApp *)0x0) &&
                               (pNVar19 = GameApp::GetNetworkManager(pGVar17,(void *)0x0),
                               pNVar19 != (NetworkManager *)0x0)) {
                              __this_16 = (ReflectionEnemyRequest *)0x0;
                              NetworkManager::SendRequest(pNVar19,__this_11,(void *)0x0);
                              pUVar21 = Player::GetTransform(pPVar31,(void *)0x0);
                              if (pUVar21 != (UnityEngine_Transform *)0x0) {
                                UnityEngine.Transform::get_position(&UStack_31c,pUVar21);
                                unaff_d8._0_4_ = (Player *)__this_10->damage;
                                Player::GetUserID(pPVar20,(void *)0x0);
                                FPToFixed(unaff_d8,0,0,3,0x20);
                                __this_12 = (PlayerFireRocketRequest *)
                                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                auVar49._4_12_ = extraout_var;
                                auVar49._0_4_ = extraout_s0;
                                UVar43.x = extraout_var._8_4_;
                                UVar43.y = (float)extraout_s4_13;
                                UVar43.z = extraout_s5_13;
                                PlayerFireRocketRequest::_ctor
                                          (__this_12,0x29,auVar49._0_12_,UVar43,
                                           (int)UStack_31c.klass,(int)UStack_31c.monitor,
                                           (void *)UStack_31c.m_UnityRuntimeReferenceData.instanceID
                                          );
                                pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                if ((pGVar17 != (GameApp *)0x0) &&
                                   (pNVar19 = GameApp::GetNetworkManager(pGVar17,(void *)0x0),
                                   pNVar19 != (NetworkManager *)0x0)) {
                                  NetworkManager::SendRequest(pNVar19,__this_12,(void *)0x0);
                                  return;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  pTStack_350 = (Timer *)0xcf8af;
  uStack_390 = unaff_d8;
  ppuStack_354 = &puStack_180;
  if (cRam0141cb1c == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar10;
    uVar10 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    cRam0141cb1c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  pTStack_3ac = *(Timer **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pPStack_3a8 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_3a4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pAStack_3b0 = (AStarPathFinding *)0x0;
  fStack_39c = 0.0;
  pUStack_3b8 = (UnityEngine_Transform *)0x0;
  pUStack_3bc = (UnityEngine_Transform *)0x0;
  fStack_3a0 = 0.0;
  fStack_3b4 = 0.0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar17 != (GameApp *)0x0) &&
     (pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0), pGVar18 != (GameMode *)0x0)) {
    bVar7 = GameMode::IsSingle(pGVar18,(void *)0x0);
    if (!bVar7) {
      iVar16 = *(int *)puVar1;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar17 == (GameApp *)0x0) ||
         (pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0), pGVar18 == (GameMode *)0x0))
      goto LAB_000cfe8a;
      bVar7 = GameMode::IsCoopMode(pGVar18,(void *)0x0);
      if (!bVar7) {
        return;
      }
    }
    iVar16 = *(int *)puVar1;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar17 != (GameApp *)0x0) &&
        (pGVar22 = GameApp::GetGameWorld(pGVar17,(void *)0x0), pGVar22 != (GameWorld *)0x0)) &&
       (pSVar23 = GameWorld::GetEnemies(pGVar22,(void *)0x0),
       pSVar23 != (System_Collections_Hashtable *)0x0)) {
      func_0x00e97d5c(&fStack_398,0x17,pSVar23);
      uVar10 = (*pGStack_394->klass)(fStack_398);
      uVar36 = *(undefined4 *)PTR_DAT_0127c370;
      func_0x00e87108(uVar36);
      pRVar12 = (ReflectionEnemyRequest *)func_0x00e860a0(uVar36,uVar10);
      func_0x00e97d5c(&fStack_398,0x1c,pSVar23);
      iVar16 = (*pGStack_394->klass)(fStack_398);
      if (iVar16 != 0) {
        func_0x00e97d9c(&fStack_398,3,*(undefined4 *)PTR_DAT_0127d288);
        (*pGStack_394->klass)(fStack_398,pRVar12,0);
        puVar3 = PTR_DAT_0127cc70;
        puVar2 = PTR_DAT_0127cc1c;
        puVar1 = PTR_DAT_0127cac4;
        __this_16 = pRVar12;
        if (pRVar12 != (ReflectionEnemyRequest *)0x0) {
          unaff_d10 = 0x4120000041200000;
          unaff_d8._0_4_ = (Player *)0x47c34f80;
          uVar38 = 0;
          do {
            if (pRVar12->enemyID <= (int)uVar38) {
              return;
            }
            if ((uint)pRVar12->enemyID <= uVar38) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pvVar35 = (&pRVar12[1].klass)[uVar38];
            func_0x00e97d5c(&fStack_398,0x1e,pSVar23);
            pEVar11 = (Enemy *)(*pGStack_394->klass)(fStack_398,pvVar35);
            __this_16 = pRVar12;
            if (pEVar11 == (Enemy *)0x0) break;
            uVar32 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
            if (((*(byte *)((int)pEVar11->klass + 0xa8) < uVar32) ||
                (*(int *)(*(int *)((int)pEVar11->klass + 0x58) + uVar32 * 4 + -4) != *(int *)puVar1)
                ) || (pEVar11 == (Enemy *)0x0)) break;
            pEVar24 = Enemy::GetState(pEVar11,(void *)0x0);
            iVar16 = *(int *)puVar1;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar1;
            }
            if (pEVar24 != *(EnemyState **)(*(int *)(iVar16 + 0x50) + 0x14)) {
              if (__this_15 == (Enemy *)0x0) break;
              sVar8 = Enemy::get_EnemyID(__this_15,(void *)0x0);
              sVar9 = Enemy::get_EnemyID(pEVar11,(void *)0x0);
              if (sVar8 != sVar9) {
                pUVar21 = Enemy::GetTransform(__this_15,(void *)0x0);
                if (pUVar21 == (UnityEngine_Transform *)0x0) break;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_3d4 + 0xc),pUVar21);
                pUVar21 = Enemy::GetTransform(pEVar11,(void *)0x0);
                if (pUVar21 == (UnityEngine_Transform *)0x0) break;
                UVar43 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_3d4,pUVar21);
                b_09.y = (float)extraout_s4_14;
                b_09.x = (float)extraout_s3_13;
                b_09.z = extraout_s5_14;
                UnityEngine.Vector3::Distance((void *)0x0,UVar43,b_09,(void *)auStack_3d4._12_4_);
                if ((*(byte *)(*(int *)puVar3 + 0xac) & 1) == 0) {
                  pAStack_3b0 = (AStarPathFinding *)0x0;
                }
                else {
                  _memset(&pAStack_3b0,0,*(int *)(*(int *)puVar3 + 0x78) + -8);
                }
                Enemy::GetPosition((Enemy *)auStack_3e0,pEVar11);
                UVar43 = UnityEngine.Vector3::get_up(auStack_3ec,(void *)0x0);
                UVar43 = UnityEngine.Vector3::op_Multiply(auStack_3f8,UVar43,d_06,(void *)0x0);
                b_10.y = (float)extraout_s4_15;
                b_10.x = (float)extraout_s3_14;
                b_10.z = extraout_s5_15;
                UnityEngine.Vector3::op_Addition(auStack_404,UVar43,b_10,(void *)0x0);
                UVar43 = Enemy::GetPosition((Enemy *)auStack_410,__this_15);
                b_11.y = (float)extraout_s4_16;
                b_11.x = (float)extraout_s3_15;
                b_11.z = extraout_s5_16;
                UnityEngine.Vector3::op_Subtraction(auStack_41c,UVar43,b_11,(void *)0x0);
                UVar43 = UnityEngine.Vector3::get_up(auStack_428,(void *)0x0);
                UVar43 = UnityEngine.Vector3::op_Multiply(auStack_434,UVar43,d_07,(void *)0x0);
                b_12.y = (float)extraout_s4_17;
                b_12.x = (float)extraout_s3_16;
                b_12.z = extraout_s5_17;
                UVar43 = UnityEngine.Vector3::op_Addition(&pUStack_440,UVar43,b_12,(void *)0x0);
                fStack_3b4 = fStack_438;
                pUStack_3bc = pUStack_440;
                pUStack_3b8 = pUStack_43c;
                UnityEngine.Vector3::get_normalized(UVar43,&pUStack_44c);
                method_00 = pUStack_444;
                pUVar6 = pUStack_448;
                pUVar21 = pUStack_44c;
                UVar43 = Enemy::GetPosition((Enemy *)apvStack_458,__this_15);
                __this_03.m_Direction.z = (float)pUVar6;
                __this_03.m_Direction.y = (float)pUVar21;
                __this_03.m_Origin.y = (float)apvStack_458[0];
                __this_03.m_Origin.x = (float)&pAStack_3b0;
                __this_03.m_Origin.z = (float)apvStack_458[1];
                __this_03.m_Direction.x = (float)apvStack_458[2];
                direction_01.y = (float)extraout_s4_18;
                direction_01.x = (float)extraout_s3_17;
                direction_01.z = extraout_s5_18;
                UnityEngine.Ray::_ctor(__this_03,UVar43,direction_01,method_00);
                fVar52 = fStack_39c;
                fVar51 = fStack_3a0;
                iVar16 = iStack_3a4;
                iVar25 = *(int *)puVar2;
                ray.m_Origin.y = (float)pTStack_3ac;
                ray.m_Origin.x = (float)pAStack_3b0;
                ray.m_Origin.z = (float)pPStack_3a8;
                if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar25 = *(int *)puVar2;
                }
                iVar25 = *(int *)(iVar25 + 0x50);
                uVar42 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x4120000041200000,2);
                uVar10 = 0;
                fVar40 = (float)uVar42;
                pvVar35 = (void *)(1 << (*(uint *)(iVar25 + 0xc) & 0x1f) |
                                  1 << (*(uint *)(iVar25 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar25 + 4) & 0x1f));
                ray.m_Direction.y = fVar51;
                ray.m_Direction.x = (float)iVar16;
                ray.m_Direction.z = fVar52;
                __this_16 = UnityEngine.Physics::RaycastAll
                                      ((void *)0x0,ray,fVar40,(int)fVar40,pvVar35);
                if (__this_16 == (ReflectionEnemyRequest *)0x0) break;
                uVar32 = __this_16->enemyID;
                if (0 < (int)uVar32) {
                  pRVar37 = __this_16 + 1;
                  uVar39 = 0;
                  uVar36 = extraout_r2_02;
                  uVar34 = extraout_r3_00;
                  while ((int)uVar39 < (int)uVar32) {
                    if (uVar32 <= uVar39) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar36 = extraout_r2_03;
                      uVar34 = extraout_r3_01;
                    }
                    __this_04.m_Normal.z = fVar51;
                    __this_04.m_Normal.y = (float)iVar16;
                    __this_04.m_FaceID = (int)fVar52;
                    __this_04.m_Distance = fVar40;
                    __this_04.m_UV.x = (float)pvVar35;
                    __this_04.m_UV.y = (float)uVar10;
                    __this_04.m_Collider = (UnityEngine_Collider *)in_stack_fffffb78;
                    __this_04.m_Point.y = 0.0;
                    __this_04.m_Point.x = (float)pRVar37;
                    __this_04.m_Normal.x = (float)uVar34;
                    __this_04.m_Point.z = (float)uVar36;
                    pUVar26 = UnityEngine.RaycastHit::get_collider(__this_04,in_stack_fffffb7c);
                    if ((pUVar26 == (UnityEngine_Collider *)0x0) ||
                       (pUVar27 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar26,(void *)0x0),
                       pUVar27 == (UnityEngine_GameObject *)0x0)) goto LAB_000cfe8a;
                    iVar25 = UnityEngine.GameObject::get_layer(pUVar27,(void *)0x0);
                    iVar28 = *(int *)puVar2;
                    uVar36 = extraout_r2_04;
                    uVar34 = extraout_r3_02;
                    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar28 = *(int *)puVar2;
                      uVar36 = extraout_r2_05;
                      uVar34 = extraout_r3_03;
                    }
                    if (iVar25 == *(int *)(*(int *)(iVar28 + 0x50) + 4)) break;
                    if ((uint)__this_16->enemyID <= uVar39) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar36 = extraout_r2_06;
                      uVar34 = extraout_r3_04;
                    }
                    __this_05.m_Normal.z = fVar51;
                    __this_05.m_Normal.y = (float)iVar16;
                    __this_05.m_FaceID = (int)fVar52;
                    __this_05.m_Distance = fVar40;
                    __this_05.m_UV.x = (float)pvVar35;
                    __this_05.m_UV.y = (float)uVar10;
                    __this_05.m_Collider = (UnityEngine_Collider *)in_stack_fffffb78;
                    __this_05.m_Point.y = 0.0;
                    __this_05.m_Point.x = (float)pRVar37;
                    __this_05.m_Normal.x = (float)uVar34;
                    __this_05.m_Point.z = (float)uVar36;
                    pUVar26 = UnityEngine.RaycastHit::get_collider(__this_05,in_stack_fffffb7c);
                    if ((pUVar26 == (UnityEngine_Collider *)0x0) ||
                       (pUVar27 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar26,(void *)0x0),
                       pUVar27 == (UnityEngine_GameObject *)0x0)) goto LAB_000cfe8a;
                    iVar25 = UnityEngine.GameObject::get_layer(pUVar27,(void *)0x0);
                    iVar28 = *(int *)puVar2;
                    uVar36 = extraout_r2_07;
                    uVar34 = extraout_r3_05;
                    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar28 = *(int *)puVar2;
                      uVar36 = extraout_r2_08;
                      uVar34 = extraout_r3_06;
                    }
                    if (iVar25 == *(int *)(*(int *)(iVar28 + 0x50) + 0x10)) break;
                    pRVar37 = (ReflectionEnemyRequest *)&pRVar37[2].enemyID;
                    uVar39 = uVar39 + 1;
                    if ((float)extraout_r0 < (float)(Player *)unaff_d8) {
                      unaff_d8._0_4_ = extraout_r0;
                    }
                    uVar32 = __this_16->enemyID;
                  }
                }
              }
            }
            uVar38 = uVar38 + 1;
          } while( true );
        }
      }
    }
  }
LAB_000cfe8a:
  uVar42 = func_0x00e899f0();
  pPVar31 = (Player *)((ulonglong)uVar42 >> 0x20);
  uStack_4a4 = 0xcfe8f;
  ppppuStack_514 = &pppuStack_4a8;
  puStack_50c = auStackY_6d0 + 0x80;
  uVar38 = (uint)bRam0141cb24;
  puStack_51c = PTR____gxx_personality_sj0_0127c070;
  puStack_518 = &UNK_01258cf8;
  puStack_510 = &UNK_000d0551;
  uStack_500 = unaff_d8;
  uStack_4f0 = unaff_d10;
  pppuStack_4a8 = &ppuStack_354;
  __Unwind_SjLj_Register(auStack_534);
  if (uVar38 == 0) {
    uVar38 = 0xffffffff;
    uStack_530 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uStack_530 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uStack_530 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uStack_530 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar10;
    uStack_530 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_530 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar10;
    uStack_530 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar10;
    uStack_530 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar10;
    bRam0141cb24 = 1;
  }
  puVar1 = PTR_DAT_0127cb14;
  uStack_56c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_568 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_564 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_558 = (void *)0x0;
  uStack_570 = 0;
  fStack_55c = 0.0;
  uStack_578 = 0;
  uStack_57c = 0;
  pvStack_560 = (void *)0x0;
  uStack_574 = 0;
  uStack_554 = uStack_56c;
  fStack_550 = fStack_568;
  uStack_54c = uStack_564;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_530 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_530 = 0xffffffff;
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 != (GameApp *)0x0) {
    uStack_530 = 0xffffffff;
    pGVar22 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (pGVar22 == (GameWorld *)0x0) goto LAB_000d0646;
    uStack_530 = 0xffffffff;
    pvVar35 = GameWorld::GetRemotePlayers(pGVar22,(void *)0x0);
    if (pvVar35 != (void *)0x0) {
      uStack_530 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&UStack_598.m_UnityRuntimeReferenceData.cachedPtr,pvVar35);
      puVar5 = PTR_DAT_0127cc70;
      puVar4 = PTR_DAT_0127cc1c;
      puVar3 = PTR_DAT_0127cae0;
      puVar2 = PTR_DAT_0127cacc;
      pvStack_558 = UStack_598.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_554 = uStack_588;
      fStack_550 = fStack_584;
      uStack_54c = uStack_580;
      fVar51 = 99999.0;
      pPVar20 = (Player *)0x0;
      do {
        pPStack_53c = pPVar20;
LAB_000d0096:
        do {
          do {
            do {
              uStack_530 = 0x30;
              bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&pvStack_558,*(void **)puVar2);
              if (!bVar7) {
                __this_16 = (ReflectionEnemyRequest *)0x0;
                uVar38 = 0xffffffff;
                uStack_530 = 0xffffffff;
                iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar16 != 0) {
                  uStack_530 = 0xffffffff;
                  func_0x00e97d9c(&uStack_548,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_530 = 0xffffffff;
                  (*(code *)*puStack_544)(uStack_548);
                  __Unwind_SjLj_Unregister(auStack_534);
                  return;
                }
                goto LAB_000d0650;
              }
              uStack_530 = 0x31;
              __this_13 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_558,*(void **)puVar3);
            } while (__this_13 == (Player *)0x0);
            uStack_530 = 1;
            iVar16 = Player::GetUserID(__this_13,(void *)0x0);
            pPVar20 = pPVar31;
            if (pPVar31 == (Player *)0x0) {
              pPStack_538 = pPStack_53c;
              uStack_530 = 2;
              pPVar20 = (Player *)func_0x00e899f0();
            }
            uStack_530 = 3;
            iVar25 = Player::GetUserID(pPVar20,(void *)0x0);
          } while (iVar16 == iVar25);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uStack_530 = 4;
            func_0x00e97f1c();
          }
          uStack_530 = 5;
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar17 == (GameApp *)0x0) {
            pPStack_538 = pPStack_53c;
            uStack_530 = 6;
            pGVar17 = (GameApp *)func_0x00e899f0();
          }
          uStack_530 = 7;
          pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0);
          if (pGVar18 == (GameMode *)0x0) {
            pPStack_538 = pPStack_53c;
            uStack_530 = 8;
            pGVar18 = (GameMode *)func_0x00e899f0();
          }
          uStack_530 = 9;
          bVar7 = GameMode::IsTeamMode(pGVar18,(void *)0x0);
          if (bVar7) {
            uStack_530 = 10;
            bVar7 = Player::IsSameTeam(__this_13,*(Player **)((int)uVar42 + 0x40),(void *)0x0);
            if (bVar7) goto LAB_000d0096;
          }
          uStack_530 = 0xb;
          pUVar21 = Player::GetTransform(__this_13,(void *)0x0);
          if (pUVar21 == (UnityEngine_Transform *)0x0) {
            pPStack_538 = pPStack_53c;
            uStack_530 = 0xc;
            func_0x00e899f0();
            pUVar21 = extraout_r1;
          }
          uStack_530 = 0xd;
          auVar50._0_12_ = UnityEngine.Transform::get_position(&UStack_598,pUVar21);
          auVar50._12_4_ = x;
          uStack_5a0 = 0;
          uStack_5a4 = 0;
          uStack_59c = 0;
          uStack_530 = 0xe;
          UnityEngine.Vector3::_ctor(auVar50._0_12_,x,y,z,&uStack_5a4);
          uStack_530 = 0xf;
          b_13.x = auVar50._12_4_;
          b_13.y = (float)extraout_s4_19;
          b_13.z = extraout_s5_19;
          UnityEngine.Vector3::op_Addition
                    (&UStack_5bc.m_UnityRuntimeReferenceData.cachedPtr,auVar50._0_12_,b_13,
                     (void *)0x0);
          if ((*(byte *)(*(int *)puVar5 + 0xac) & 1) == 0) {
            uStack_570 = 0;
          }
          else {
            _memset(&uStack_570,0,*(int *)(*(int *)puVar5 + 0x78) + -8);
          }
          uStack_530 = 0x10;
          pUVar21 = Player::GetTransform(pPVar31,(void *)0x0);
          if (pUVar21 == (UnityEngine_Transform *)0x0) {
            pPStack_538 = pPStack_53c;
            uStack_530 = 0x11;
            func_0x00e899f0();
            pUVar21 = extraout_r1_00;
          }
          uStack_530 = 0x12;
          UVar43 = UnityEngine.Transform::get_position(&UStack_5bc,pUVar21);
          uStack_530 = 0x13;
          b_14.y = (float)extraout_s4_20;
          b_14.x = (float)extraout_s3_18;
          b_14.z = extraout_s5_20;
          UVar43 = UnityEngine.Vector3::op_Subtraction(&uStack_5c8,UVar43,b_14,(void *)0x0);
          uStack_574 = uStack_5c0;
          uStack_57c = uStack_5c8;
          uStack_578 = uStack_5c4;
          uStack_530 = 0x14;
          UnityEngine.Vector3::get_normalized(UVar43,&pvStack_5d4);
          uVar10 = uStack_5d0;
          pvVar35 = pvStack_5d4;
          uStack_530 = 0x15;
          method_02 = pvStack_5cc;
          pUVar21 = Player::GetTransform(pPVar31,(void *)0x0);
          if (pUVar21 == (UnityEngine_Transform *)0x0) {
            pPStack_538 = pPStack_53c;
            uStack_530 = 0x16;
            func_0x00e899f0();
            pUVar21 = extraout_r1_01;
          }
          uStack_530 = 0x17;
          UVar43 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(auStack_5ec + 0xc),pUVar21);
          uStack_530 = 0x18;
          __this_06.m_Direction.z = (float)uVar10;
          __this_06.m_Direction.y = (float)pvVar35;
          __this_06.m_Origin.y = (float)auStack_5ec._12_4_;
          __this_06.m_Origin.x = (float)&uStack_570;
          __this_06.m_Origin.z = (float)(undefined4)uStack_5dc;
          __this_06.m_Direction.x = (float)uStack_5dc._4_4_;
          direction_02.y = (float)extraout_s4_21;
          direction_02.x = (float)extraout_s3_19;
          direction_02.z = extraout_s5_21;
          UnityEngine.Ray::_ctor(__this_06,UVar43,direction_02,method_02);
          uStack_530 = 0x19;
          pUVar21 = Player::GetTransform(pPVar31,(void *)0x0);
          if (pUVar21 == (UnityEngine_Transform *)0x0) {
            pPStack_538 = pPStack_53c;
            uStack_530 = 0x1a;
            func_0x00e899f0();
            pUVar21 = extraout_r1_02;
          }
          uStack_530 = 0x1b;
          UVar43 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_5ec,pUVar21)
          ;
          uStack_530 = 0x1c;
          b_15.y = (float)extraout_s4_22;
          b_15.x = (float)extraout_s3_20;
          b_15.z = extraout_s5_22;
          fVar41 = UnityEngine.Vector3::Distance((void *)0x0,UVar43,b_15,(void *)auStack_5ec._0_4_);
          uVar34 = uStack_564;
          fVar52 = fStack_568;
          uVar36 = uStack_56c;
          uVar10 = uStack_570;
          iVar16 = *(int *)puVar4;
          fVar40 = fStack_55c;
          pvVar35 = pvStack_560;
          if ((*(byte *)(iVar16 + 0xad) & 1) != 0) {
            if (*(int *)(iVar16 + 0x60) == 0) {
              uStack_530 = 0x1d;
              fVar41 = (float)func_0x00e97f1c();
              iVar16 = *(int *)puVar4;
              in_stack_fffff9c8 = fVar40;
              method_02 = pvVar35;
            }
            else {
            }
          }
          iVar16 = *(int *)(iVar16 + 0x50);
          uStack_530 = 0x1e;
          uVar53 = 0;
          method_01 = (void *)(1 << (*(uint *)(iVar16 + 0x24) & 0x1f) |
                              1 << (*(uint *)(iVar16 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar16 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar16 + 8) & 0x1f));
          ray_00.m_Direction.y = (float)pvVar35;
          ray_00.m_Direction.x = (float)uVar34;
          ray_00.m_Direction.z = fVar40;
          ray_00.m_Origin.y = (float)uVar36;
          ray_00.m_Origin.x = (float)uVar10;
          ray_00.m_Origin.z = fVar52;
          fVar52 = layerMask;
          pvVar29 = UnityEngine.Physics::RaycastAll
                              ((void *)0x0,ray_00,fVar41,(int)layerMask,method_01);
          if (pvVar29 == (void *)0x0) {
            pPStack_538 = pPStack_53c;
            uStack_530 = 0x1f;
            func_0x00e899f0();
            pvVar29 = extraout_r3_07;
          }
          uVar38 = *(uint *)((int)pvVar29 + 0xc);
        } while ((int)uVar38 < 1);
        uStack_624 = (int)pvVar29 + 0x10;
        pPStack_540 = pPStack_53c;
        for (uVar32 = 0; pPVar20 = pPStack_540, (int)uVar32 < (int)uVar38; uVar32 = uVar32 + 1) {
          uVar39 = uVar32;
          if (uVar38 <= uVar32) {
            uStack_530 = 0x20;
            func_0x00e89b48();
            uStack_530 = 0x21;
            func_0x00e89944();
            uVar39 = extraout_r2_09;
          }
          uStack_530 = 0x22;
          __this_07.m_Normal.z = (float)pvVar35;
          __this_07.m_Normal.y = (float)uVar34;
          __this_07.m_FaceID = (int)fVar40;
          __this_07.m_Distance = fVar52;
          __this_07.m_UV.x = (float)method_01;
          __this_07.m_UV.y = (float)uVar53;
          __this_07.m_Collider = (UnityEngine_Collider *)in_stack_fffff9c8;
          __this_07.m_Point.y = 0.0;
          __this_07.m_Point.x = (float)uStack_624;
          __this_07.m_Normal.x = (float)pvVar29;
          __this_07.m_Point.z = (float)uVar39;
          pUVar30 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_07,method_02);
          if (pUVar30 == (UnityEngine_Component *)0x0) {
            pPStack_538 = pPStack_540;
            uStack_530 = 0x23;
            pUVar30 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_530 = 0x24;
          pUVar27 = UnityEngine.Component::get_gameObject(pUVar30,(void *)0x0);
          if (pUVar27 == (UnityEngine_GameObject *)0x0) {
            pPStack_538 = pPStack_540;
            uStack_530 = 0x25;
            pUVar27 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_530 = 0x26;
          iVar16 = UnityEngine.GameObject::get_layer(pUVar27,(void *)0x0);
          iVar25 = *(int *)puVar4;
          if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
            uStack_530 = 0x27;
            func_0x00e97f1c();
            iVar25 = *(int *)puVar4;
          }
          pPVar20 = pPStack_540;
          if (iVar16 == *(int *)(*(int *)(iVar25 + 0x50) + 4)) break;
          pvVar33 = pvVar29;
          if (*(uint *)((int)pvVar29 + 0xc) <= uVar32) {
            uStack_530 = 0x28;
            func_0x00e89b48();
            uStack_530 = 0x29;
            func_0x00e89944();
            pvVar33 = extraout_r2_10;
            iVar16 = extraout_r3_08;
          }
          uStack_530 = 0x2a;
          __this_08.m_Normal.z = (float)pvVar35;
          __this_08.m_Normal.y = (float)uVar34;
          __this_08.m_FaceID = (int)fVar40;
          __this_08.m_Distance = fVar52;
          __this_08.m_UV.x = (float)method_01;
          __this_08.m_UV.y = (float)uVar53;
          __this_08.m_Collider = (UnityEngine_Collider *)in_stack_fffff9c8;
          __this_08.m_Point.y = 0.0;
          __this_08.m_Point.x = (float)uStack_624;
          __this_08.m_Normal.x = (float)iVar16;
          __this_08.m_Point.z = (float)pvVar33;
          pUVar30 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_08,method_02);
          if (pUVar30 == (UnityEngine_Component *)0x0) {
            pPStack_538 = pPStack_540;
            uStack_530 = 0x2b;
            pUVar30 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_530 = 0x2c;
          pUVar27 = UnityEngine.Component::get_gameObject(pUVar30,(void *)0x0);
          if (pUVar27 == (UnityEngine_GameObject *)0x0) {
            pPStack_538 = pPStack_540;
            uStack_530 = 0x2d;
            pUVar27 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_530 = 0x2e;
          iVar16 = UnityEngine.GameObject::get_layer(pUVar27,(void *)0x0);
          iVar25 = *(int *)puVar4;
          if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
            uStack_530 = 0x2f;
            func_0x00e97f1c();
            iVar25 = *(int *)puVar4;
          }
          pPVar20 = pPStack_540;
          if (iVar16 == *(int *)(*(int *)(iVar25 + 0x50) + 0x10)) break;
          fVar41 = fVar51;
          if (layerMask < fVar51) {
            fVar41 = layerMask;
          }
          uVar38 = *(uint *)((int)pvVar29 + 0xc);
          if (layerMask < fVar51) {
            pPStack_540 = __this_13;
          }
          uStack_624 = uStack_624 + 0x2c;
          fVar51 = fVar41;
        }
      } while( true );
    }
  }
  uStack_530 = 0xffffffff;
  func_0x00e899f0();
LAB_000d0646:
  uStack_530 = 0xffffffff;
  func_0x00e899f0();
LAB_000d0650:
  uStack_530 = uVar38;
  func_0x00e899f0();
  uStack_530 = 0xffffffff;
  func_0x00085808(__this_16);
  uStack_530 = 0xffffffff;
  __Unwind_SjLj_Resume();
  __this_14 = (Weapon *)(extraout_r3_09 * 0x10);
  __this_14[1].klass = (void *)0x41800000;
  Weapon::_ctor(__this_14,(void *)0x0);
  __this_14->maxCapacity = 9999;
  __this_14-><IsSelectedForBattle>k__BackingField = false;
  return;
}
