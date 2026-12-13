// ReflectionFirelineScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReflectionFirelineScript__ReflectionAttackEnemy (ReflectionFirelineScript_o* __this, Enemy_o* fromEnemy, const MethodInfo* method);
// RVA 0xc79e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionFirelineScript::ReflectionAttackEnemy
               (ReflectionFirelineScript *__this,Enemy *fromEnemy,void *method)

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
  ReflectionFirelineScript *__this_10;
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
  Timer *__this_14;
  Enemy *__this_15;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  undefined4 *extraout_r1_03;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  uint uVar31;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  uint extraout_r2_09;
  void *extraout_r2_10;
  void *pvVar32;
  undefined4 extraout_r2_11;
  uint extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 uVar33;
  void *extraout_r3_07;
  int extraout_r3_08;
  int extraout_r3_09;
  void *pvVar34;
  undefined4 uVar35;
  ReflectionEnemyRequest *pRVar36;
  uint uVar37;
  uint uVar38;
  Player *pPVar39;
  Player *pPVar40;
  ReflectionEnemyRequest *__this_16;
  float fVar41;
  undefined4 extraout_s0;
  float fVar42;
  undefined8 uVar43;
  UnityEngine_Vector3 UVar44;
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar45;
  float d_00;
  undefined4 extraout_s3_02;
  float d_01;
  undefined4 extraout_s3_03;
  float d_02;
  undefined4 extraout_s3_04;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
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
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 extraout_var [12];
  undefined1 auVar50 [16];
  undefined4 extraout_s3_13;
  float d_06;
  undefined4 extraout_s3_14;
  undefined4 extraout_s3_15;
  float d_07;
  undefined4 extraout_s3_16;
  undefined4 extraout_s3_17;
  float x;
  undefined1 auVar51 [16];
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
  float fVar52;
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
  undefined1 auStackY_6c0 [128];
  float fVar53;
  undefined4 uVar54;
  float in_stack_fffff9d8;
  void *method_02;
  uint uStack_614;
  undefined1 auStack_5dc [16];
  undefined8 uStack_5cc;
  void *pvStack_5c4;
  undefined4 uStack_5c0;
  void *pvStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  UnityEngine_Transform UStack_5ac;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  UnityEngine_Transform UStack_588;
  undefined4 uStack_578;
  float fStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  undefined4 uStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  float fStack_558;
  undefined4 uStack_554;
  void *pvStack_550;
  float fStack_54c;
  void *pvStack_548;
  undefined4 uStack_544;
  float fStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  undefined4 *puStack_534;
  Player *pPStack_530;
  Player *pPStack_52c;
  Player *pPStack_528;
  undefined1 auStack_524 [4];
  uint uStack_520;
  undefined *puStack_50c;
  undefined *puStack_508;
  undefined1 ****ppppuStack_504;
  undefined *puStack_500;
  undefined1 *puStack_4fc;
  undefined8 uStack_4f0;
  undefined8 uStack_4e0;
  undefined1 ***pppuStack_498;
  undefined4 uStack_494;
  undefined4 in_stack_fffffb88;
  void *in_stack_fffffb8c;
  void *apvStack_448 [3];
  UnityEngine_Transform *pUStack_43c;
  UnityEngine_Animation *pUStack_438;
  UnityEngine_Rigidbody *pUStack_434;
  UnityEngine_Transform *pUStack_430;
  UnityEngine_Transform *pUStack_42c;
  float fStack_428;
  undefined1 auStack_424 [12];
  undefined1 auStack_418 [12];
  undefined1 auStack_40c [12];
  undefined1 auStack_400 [12];
  undefined1 auStack_3f4 [12];
  undefined1 auStack_3e8 [12];
  undefined1 auStack_3dc [12];
  undefined1 auStack_3d0 [12];
  undefined1 auStack_3c4 [24];
  UnityEngine_Transform *pUStack_3ac;
  UnityEngine_Transform *pUStack_3a8;
  float fStack_3a4;
  AStarPathFinding *pAStack_3a0;
  Timer *pTStack_39c;
  Player *pPStack_398;
  int iStack_394;
  float fStack_390;
  float fStack_38c;
  float fStack_388;
  GameWorld *pGStack_384;
  undefined8 uStack_380;
  undefined1 **ppuStack_34c;
  code *pcStack_348;
  UnityEngine_Transform UStack_310;
  undefined8 uStack_2f8;
  float fStack_2f0;
  undefined1 auStack_2ec [24];
  undefined1 auStack_2d4 [16];
  UnityEngine_Transform UStack_2c4;
  void *pvStack_2b0;
  undefined1 auStack_2ac [12];
  undefined1 auStack_2a0 [12];
  UnityEngine_Transform UStack_294;
  float fStack_284;
  float fStack_280;
  undefined1 auStack_27c [12];
  undefined1 auStack_270 [12];
  UnityEngine_Transform UStack_264;
  undefined1 auStack_248 [12];
  undefined1 auStack_23c [24];
  UnityEngine_GameObject *apUStack_224 [3];
  undefined1 auStack_218 [12];
  UnityEngine_Transform UStack_20c;
  float fStack_1fc;
  ReflectionEnemyRequest *pRStack_1f8;
  undefined8 uStack_1f4;
  void *pvStack_1ec;
  undefined1 auStack_1e8 [24];
  undefined8 uStack_1d0;
  float fStack_1c8;
  undefined8 uStack_1c4;
  void *pvStack_1bc;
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
  
  if (cRam0141cafc == '\0') {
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
    cRam0141cafc = '\x01';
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
  if ((ReflectionFirelineScript *)(uint)__this->isLocal == (ReflectionFirelineScript *)0x0) {
    return;
  }
  pEVar11 = GetNearestAimEnemy((ReflectionFirelineScript *)(uint)__this->isLocal,fromEnemy,method);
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
    UVar44 = Enemy::GetPosition((Enemy *)auStack_5c,fromEnemy);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar44 = UnityEngine.Vector3::op_Subtraction(&uStack_68,UVar44,b,(void *)0x0);
    pPStack_3c = pPStack_60;
    uStack_44._0_4_ = (float)uStack_68;
    uStack_44._4_4_ = uStack_68._4_4_;
    UnityEngine.Vector3::get_normalized(UVar44,&pUStack_74);
    UVar44 = Enemy::GetPosition((Enemy *)auStack_80,fromEnemy);
    UVar44 = UnityEngine.Vector3::op_Multiply(auStack_8c,UVar44,d,(void *)0x0);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_00;
    UVar44 = UnityEngine.Vector3::op_Addition(apTStack_98,UVar44,b_00,(void *)0x0);
    __this_00.m_Direction.z = (float)pUStack_70;
    __this_00.m_Direction.y = (float)pUStack_74;
    __this_00.m_Origin.y = (float)apTStack_98[0];
    __this_00.m_Origin.x = (float)&pUStack_38;
    __this_00.m_Origin.z = (float)apTStack_98[1];
    __this_00.m_Direction.x = (float)apTStack_98[2];
    direction.y = (float)b_00.y;
    direction.x = (float)extraout_s3_01;
    direction.z = b_00.z;
    UnityEngine.Ray::_ctor(__this_00,UVar44,direction,pAStack_6c);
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
    UVar44 = Enemy::GetPosition((Enemy *)auStack_b0,pEVar11);
    UVar45 = UnityEngine.Quaternion::LookRotation(auStack_c0,UVar44,(void *)0x0);
    rotation.x = UVar45.w;
    rotation.y = (float)extraout_s4_01;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_01;
    pUVar13 = UnityEngine.Object::Instantiate
                        ((void *)0x0,(UnityEngine_Object *)__this_16,UVar45._0_12_,rotation,
                         apUStack_a4[0]);
    puVar1 = PTR_DAT_0127c750;
    if (((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750))
       && (pUVar13 != (UnityEngine_Object *)0x0)) {
      pUVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar13,*(void **)PTR_DAT_0127d260);
      Enemy::GetPosition((Enemy *)auStack_cc,fromEnemy);
      UVar44 = UnityEngine.Vector3::get_up(auStack_d8,(void *)0x0);
      __this_16 = (ReflectionEnemyRequest *)0x3f800000;
      UVar44 = UnityEngine.Vector3::op_Multiply(auStack_e4,UVar44,d_00,(void *)0x0);
      b_01.y = (float)extraout_s4_02;
      b_01.x = (float)extraout_s3_02;
      b_01.z = extraout_s5_02;
      UnityEngine.Vector3::op_Addition(&uStack_f0,UVar44,b_01,(void *)0x0);
      if (pUVar14 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar14[1].m_UnityRuntimeReferenceData.instanceID = (int)pUStack_e8;
        pUVar14[1].klass = (UnityEngine_Transform *)uStack_f0;
        pUVar14[1].monitor = uStack_f0._4_4_;
        Enemy::GetPosition((Enemy *)auStack_fc,pEVar11);
        UVar44 = UnityEngine.Vector3::get_up(auStack_108,(void *)0x0);
        UVar44 = UnityEngine.Vector3::op_Multiply(auStack_114,UVar44,d_01,(void *)0x0);
        b_02.y = (float)extraout_s4_03;
        b_02.x = (float)extraout_s3_03;
        b_02.z = extraout_s5_03;
        UnityEngine.Vector3::op_Addition(&uStack_120,UVar44,b_02,(void *)0x0);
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
        UVar45 = UnityEngine.Quaternion::get_identity(&uStack_13c,(void *)0x0);
        rotation_00.x = UVar45.w;
        rotation_00.y = (float)extraout_s4_04;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_04;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,pUVar13,UVar45._0_12_,rotation_00,apvStack_12c[0]);
        __this_09 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        DamageProperty::_ctor(__this_09,(void *)0x0);
        __this_01.m_Direction.z = (float)uStack_13c;
        __this_01.m_Direction.y = (float)pUStack_124;
        __this_01.m_Origin.y = (float)&pUStack_38;
        __this_01.m_Origin.x = (float)auStack_148;
        __this_01.m_Origin.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
        __this_01.m_Direction.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
        UVar44 = UnityEngine.Ray::get_direction(__this_01,pvStack_138);
        auVar46._0_12_ = UnityEngine.Vector3::op_Multiply(&uStack_154,UVar44,d_02,(void *)0x0);
        auVar46._12_4_ = extraout_s3_04;
        if (__this_09 != (DamageProperty *)0x0) {
          (__this_09->hitForce).z = fStack_14c;
          (__this_09->hitForce).x = (float)(undefined4)uStack_154;
          (__this_09->hitForce).y = (float)uStack_154._4_4_;
          auVar47._4_12_ = auVar46._4_12_;
          auVar47._0_4_ = __this->damage;
          uVar43 = FPToFixed(auVar47._0_8_,0,0,3,0x20);
          __this_09->damage = (int)uVar43 / 2;
          iVar16 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
          __this_09->wType = 0x29;
          __this_09->criticalAttack = iVar16 < 0x28;
          __this_09->isLocal = __this->isLocal;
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
  uVar43 = func_0x00e899f0();
  pPVar40 = (Player *)((ulonglong)uVar43 >> 0x20);
  __this_10 = (ReflectionFirelineScript *)uVar43;
  uStack_17c = 0xcbed7;
  pvVar34 = extraout_r2_00;
  puStack_180 = auStack_50 + 0x48;
  if (cRam0141caf8 == '\0') {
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
    cRam0141caf8 = '\x01';
    pvVar34 = extraout_r2_01;
  }
  uStack_1b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1b8 = 0;
  uStack_1a4 = 0;
  uStack_1c4._0_4_ = (UnityEngine_GameObject *)0x0;
  uStack_1c4._4_4_ = (UnityEngine_GameObject *)0x0;
  uStack_1d0._0_4_ = 0.0;
  uStack_1d0._4_4_ = (UnityEngine_Collider *)0x0;
  uStack_1a8 = 0;
  pvStack_1bc = (void *)0x0;
  fStack_1c8 = 0.0;
  pPVar20 = GetNearestAimPlayer(__this_10,pPVar40,pvVar34);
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
     pPVar40 != (Player *)0x0)) {
    pUVar21 = Player::GetTransform(pPVar40,(void *)0x0);
    __this_16 = (ReflectionEnemyRequest *)0x0;
    if (pUVar21 != (UnityEngine_Transform *)0x0) {
      UVar44 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1e8,pUVar21);
      b_03.y = (float)extraout_s4_05;
      b_03.x = (float)extraout_s3_05;
      b_03.z = extraout_s5_05;
      UVar44 = UnityEngine.Vector3::op_Subtraction(&uStack_1f4,UVar44,b_03,(void *)0x0);
      pvStack_1bc = pvStack_1ec;
      uStack_1c4._0_4_ = (UnityEngine_GameObject *)uStack_1f4;
      uStack_1c4._4_4_ = uStack_1f4._4_4_;
      UnityEngine.Vector3::get_normalized(UVar44,&UStack_20c.m_UnityRuntimeReferenceData.cachedPtr);
      pUVar21 = Player::GetTransform(pPVar40,(void *)0x0);
      __this_16 = pRStack_1f8;
      if (pUVar21 != (UnityEngine_Transform *)0x0) {
        UVar44 = UnityEngine.Transform::get_position(&UStack_20c,pUVar21);
        UVar44 = UnityEngine.Vector3::op_Multiply(auStack_218,UVar44,d_03,(void *)0x0);
        b_04.y = (float)extraout_s4_06;
        b_04.x = (float)extraout_s3_06;
        b_04.z = extraout_s5_06;
        UVar44 = UnityEngine.Vector3::op_Addition(apUStack_224,UVar44,b_04,(void *)0x0);
        __this_02.m_Direction.z = fStack_1fc;
        __this_02.m_Direction.y = (float)UStack_20c.m_UnityRuntimeReferenceData.cachedPtr;
        __this_02.m_Origin.y = (float)apUStack_224[0];
        __this_02.m_Origin.x = (float)&uStack_1b8;
        __this_02.m_Origin.z = (float)apUStack_224[1];
        __this_02.m_Direction.x = (float)apUStack_224[2];
        direction_00.y = (float)b_04.y;
        direction_00.x = (float)extraout_s3_07;
        direction_00.z = b_04.z;
        UnityEngine.Ray::_ctor(__this_02,UVar44,direction_00,pRStack_1f8);
        pUVar15 = UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127d400,(void *)0x0);
        pUVar13 = (UnityEngine_Object *)0x0;
        if ((pUVar15 != (UnityEngine_Object *)0x0) && (pUVar15->klass == *(void **)PTR_DAT_0127c750)
           ) {
          pUVar13 = pUVar15;
        }
        pUVar21 = Player::GetTransform(pPVar20,(void *)0x0);
        if (pUVar21 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_23c + 0xc),pUVar21);
          pUVar21 = Player::GetTransform(pPVar20,(void *)0x0);
          __this_16 = (ReflectionEnemyRequest *)0x0;
          if (pUVar21 != (UnityEngine_Transform *)0x0) {
            UVar44 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_23c,pUVar21);
            b_05.y = (float)extraout_s4_07;
            b_05.x = (float)extraout_s3_08;
            b_05.z = extraout_s5_07;
            UVar44 = UnityEngine.Vector3::op_Subtraction(auStack_248,UVar44,b_05,(void *)0x0);
            UVar45 = UnityEngine.Quaternion::LookRotation
                               (&UStack_264.m_UnityRuntimeReferenceData.cachedPtr,UVar44,(void *)0x0
                               );
            rotation_01.x = UVar45.w;
            rotation_01.y = (float)extraout_s4_08;
            rotation_01.w = (float)extraout_s6_01;
            rotation_01.z = (float)extraout_s5_08;
            pUVar13 = UnityEngine.Object::Instantiate
                                ((void *)0x0,pUVar13,UVar45._0_12_,rotation_01,
                                 (void *)auStack_23c._12_4_);
            puVar1 = PTR_DAT_0127c750;
            if (((pUVar13 != (UnityEngine_Object *)0x0) &&
                (__this_16 = (ReflectionEnemyRequest *)puVar1,
                pUVar13->klass == *(void **)PTR_DAT_0127c750)) &&
               (pUVar13 != (UnityEngine_Object *)0x0)) {
              pUVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  ((UnityEngine_GameObject *)pUVar13,*(void **)PTR_DAT_0127d260);
              pUVar21 = Player::GetTransform(pPVar40,(void *)0x0);
              if (pUVar21 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position(&UStack_264,pUVar21);
                UVar44 = UnityEngine.Vector3::get_up(auStack_270,(void *)0x0);
                UVar44 = UnityEngine.Vector3::op_Multiply(auStack_27c,UVar44,d_04,(void *)0x0);
                b_06.y = (float)extraout_s4_09;
                b_06.x = (float)extraout_s3_09;
                b_06.z = extraout_s5_09;
                UnityEngine.Vector3::op_Addition
                          (&UStack_294.m_UnityRuntimeReferenceData.cachedPtr,UVar44,b_06,(void *)0x0
                          );
                if (pUVar14 != (UnityEngine_SpriteRenderer *)0x0) {
                  pUVar14[1].m_UnityRuntimeReferenceData.instanceID = (int)fStack_280;
                  pUVar14[1].klass = UStack_294.m_UnityRuntimeReferenceData.cachedPtr;
                  pUVar14[1].monitor = (void *)fStack_284;
                  pUVar21 = Player::GetTransform(pPVar20,(void *)0x0);
                  if (pUVar21 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_position(&UStack_294,pUVar21);
                    UVar44 = UnityEngine.Vector3::get_up(auStack_2a0,(void *)0x0);
                    UVar44 = UnityEngine.Vector3::op_Multiply(auStack_2ac,UVar44,d_05,(void *)0x0);
                    b_07.y = (float)extraout_s4_10;
                    b_07.x = (float)extraout_s3_10;
                    b_07.z = extraout_s5_10;
                    UnityEngine.Vector3::op_Addition
                              (&UStack_2c4.m_UnityRuntimeReferenceData.cachedPtr,UVar44,b_07,
                               (void *)0x0);
                    pUVar14[2].monitor = pvStack_2b0;
                    puVar2 = PTR_DAT_0127d530;
                    *(undefined8 *)&pUVar14[1].m_UnityRuntimeReferenceData.cachedPtr =
                         stack0xfffffd48;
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
                      UnityEngine.Transform::get_position(&UStack_2c4,pUVar21);
                      UVar45 = UnityEngine.Quaternion::get_identity(auStack_2d4,(void *)0x0);
                      rotation_02.x = UVar45.w;
                      rotation_02.y = (float)extraout_s4_11;
                      rotation_02.w = (float)extraout_s6_02;
                      rotation_02.z = (float)extraout_s5_11;
                      UnityEngine.Object::Instantiate
                                ((void *)0x0,pUVar13,UVar45._0_12_,rotation_02,UStack_2c4.klass);
                      pUVar21 = Player::GetTransform(pPVar20,(void *)0x0);
                      if (pUVar21 != (UnityEngine_Transform *)0x0) {
                        __this_16 = (ReflectionEnemyRequest *)0x0;
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)(auStack_2ec + 0xc),pUVar21);
                        pUVar21 = Player::GetTransform(pPVar40,(void *)0x0);
                        if (pUVar21 != (UnityEngine_Transform *)0x0) {
                          UVar44 = UnityEngine.Transform::get_position
                                             ((UnityEngine_Transform *)auStack_2ec,pUVar21);
                          b_08.y = (float)extraout_s4_12;
                          b_08.x = (float)extraout_s3_11;
                          b_08.z = extraout_s5_12;
                          UVar44 = UnityEngine.Vector3::op_Subtraction
                                             (&uStack_2f8,UVar44,b_08,(void *)0x0);
                          fStack_1c8 = fStack_2f0;
                          uStack_1d0._0_4_ = (float)uStack_2f8;
                          uStack_1d0._4_4_ = uStack_2f8._4_4_;
                          auVar48._0_12_ =
                               UnityEngine.Vector3::get_normalized
                                         (UVar44,&UStack_310.m_UnityRuntimeReferenceData.cachedPtr);
                          auVar48._12_4_ = extraout_s3_12;
                          auVar49._4_12_ = auVar48._4_12_;
                          auVar49._0_4_ = __this_10->damage;
                          uVar43 = FloatVectorMult(auVar49._0_8_,0x3f0000003f000000,2,0x20);
                          unaff_d8 = FPToFixed(uVar43,0,0,3,0x20);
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
                            pUVar21 = Player::GetTransform(pPVar40,(void *)0x0);
                            if (pUVar21 != (UnityEngine_Transform *)0x0) {
                              UnityEngine.Transform::get_position(&UStack_310,pUVar21);
                              unaff_d8._0_4_ = (Player *)__this_10->damage;
                              Player::GetUserID(pPVar20,(void *)0x0);
                              FPToFixed(unaff_d8,0,0,3,0x20);
                              __this_12 = (PlayerFireRocketRequest *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                              auVar50._4_12_ = extraout_var;
                              auVar50._0_4_ = extraout_s0;
                              UVar44.x = extraout_var._8_4_;
                              UVar44.y = (float)extraout_s4_13;
                              UVar44.z = extraout_s5_13;
                              PlayerFireRocketRequest::_ctor
                                        (__this_12,0x29,auVar50._0_12_,UVar44,(int)UStack_310.klass,
                                         (int)UStack_310.monitor,
                                         (void *)UStack_310.m_UnityRuntimeReferenceData.instanceID);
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
  func_0x00e899f0();
  pcStack_348 = GetNearestAimEnemy + 1;
  uStack_380 = unaff_d8;
  ppuStack_34c = &puStack_180;
  if (cRam0141caf0 == '\0') {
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
    cRam0141caf0 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  pTStack_39c = *(Timer **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pPStack_398 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_394 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pAStack_3a0 = (AStarPathFinding *)0x0;
  fStack_38c = 0.0;
  pUStack_3a8 = (UnityEngine_Transform *)0x0;
  pUStack_3ac = (UnityEngine_Transform *)0x0;
  fStack_390 = 0.0;
  fStack_3a4 = 0.0;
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
      goto LAB_000cca82;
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
      func_0x00e97d5c(&fStack_388,0x17,pSVar23);
      uVar10 = (*pGStack_384->klass)(fStack_388);
      uVar35 = *(undefined4 *)PTR_DAT_0127c370;
      func_0x00e87108(uVar35);
      pRVar12 = (ReflectionEnemyRequest *)func_0x00e860a0(uVar35,uVar10);
      func_0x00e97d5c(&fStack_388,0x1c,pSVar23);
      iVar16 = (*pGStack_384->klass)(fStack_388);
      if (iVar16 != 0) {
        func_0x00e97d9c(&fStack_388,3,*(undefined4 *)PTR_DAT_0127d288);
        (*pGStack_384->klass)(fStack_388,pRVar12,0);
        puVar3 = PTR_DAT_0127cc70;
        puVar2 = PTR_DAT_0127cc1c;
        puVar1 = PTR_DAT_0127cac4;
        __this_16 = pRVar12;
        if (pRVar12 != (ReflectionEnemyRequest *)0x0) {
          unaff_d10 = 0x4120000041200000;
          unaff_d8._0_4_ = (Player *)0x47c34f80;
          uVar37 = 0;
          do {
            if (pRVar12->enemyID <= (int)uVar37) {
              return;
            }
            if ((uint)pRVar12->enemyID <= uVar37) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pvVar34 = (&pRVar12[1].klass)[uVar37];
            func_0x00e97d5c(&fStack_388,0x1e,pSVar23);
            pEVar11 = (Enemy *)(*pGStack_384->klass)(fStack_388,pvVar34);
            __this_16 = pRVar12;
            if (pEVar11 == (Enemy *)0x0) break;
            uVar31 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
            if (((*(byte *)((int)pEVar11->klass + 0xa8) < uVar31) ||
                (*(int *)(*(int *)((int)pEVar11->klass + 0x58) + uVar31 * 4 + -4) != *(int *)puVar1)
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
                          ((UnityEngine_Transform *)(auStack_3c4 + 0xc),pUVar21);
                pUVar21 = Enemy::GetTransform(pEVar11,(void *)0x0);
                if (pUVar21 == (UnityEngine_Transform *)0x0) break;
                UVar44 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_3c4,pUVar21);
                b_09.y = (float)extraout_s4_14;
                b_09.x = (float)extraout_s3_13;
                b_09.z = extraout_s5_14;
                UnityEngine.Vector3::Distance((void *)0x0,UVar44,b_09,(void *)auStack_3c4._12_4_);
                if ((*(byte *)(*(int *)puVar3 + 0xac) & 1) == 0) {
                  pAStack_3a0 = (AStarPathFinding *)0x0;
                }
                else {
                  _memset(&pAStack_3a0,0,*(int *)(*(int *)puVar3 + 0x78) + -8);
                }
                Enemy::GetPosition((Enemy *)auStack_3d0,pEVar11);
                UVar44 = UnityEngine.Vector3::get_up(auStack_3dc,(void *)0x0);
                UVar44 = UnityEngine.Vector3::op_Multiply(auStack_3e8,UVar44,d_06,(void *)0x0);
                b_10.y = (float)extraout_s4_15;
                b_10.x = (float)extraout_s3_14;
                b_10.z = extraout_s5_15;
                UnityEngine.Vector3::op_Addition(auStack_3f4,UVar44,b_10,(void *)0x0);
                UVar44 = Enemy::GetPosition((Enemy *)auStack_400,__this_15);
                b_11.y = (float)extraout_s4_16;
                b_11.x = (float)extraout_s3_15;
                b_11.z = extraout_s5_16;
                UnityEngine.Vector3::op_Subtraction(auStack_40c,UVar44,b_11,(void *)0x0);
                UVar44 = UnityEngine.Vector3::get_up(auStack_418,(void *)0x0);
                UVar44 = UnityEngine.Vector3::op_Multiply(auStack_424,UVar44,d_07,(void *)0x0);
                b_12.y = (float)extraout_s4_17;
                b_12.x = (float)extraout_s3_16;
                b_12.z = extraout_s5_17;
                UVar44 = UnityEngine.Vector3::op_Addition(&pUStack_430,UVar44,b_12,(void *)0x0);
                fStack_3a4 = fStack_428;
                pUStack_3ac = pUStack_430;
                pUStack_3a8 = pUStack_42c;
                UnityEngine.Vector3::get_normalized(UVar44,&pUStack_43c);
                method_00 = pUStack_434;
                pUVar6 = pUStack_438;
                pUVar21 = pUStack_43c;
                UVar44 = Enemy::GetPosition((Enemy *)apvStack_448,__this_15);
                __this_03.m_Direction.z = (float)pUVar6;
                __this_03.m_Direction.y = (float)pUVar21;
                __this_03.m_Origin.y = (float)apvStack_448[0];
                __this_03.m_Origin.x = (float)&pAStack_3a0;
                __this_03.m_Origin.z = (float)apvStack_448[1];
                __this_03.m_Direction.x = (float)apvStack_448[2];
                direction_01.y = (float)extraout_s4_18;
                direction_01.x = (float)extraout_s3_17;
                direction_01.z = extraout_s5_18;
                UnityEngine.Ray::_ctor(__this_03,UVar44,direction_01,method_00);
                fVar53 = fStack_38c;
                fVar52 = fStack_390;
                iVar16 = iStack_394;
                iVar25 = *(int *)puVar2;
                ray.m_Origin.y = (float)pTStack_39c;
                ray.m_Origin.x = (float)pAStack_3a0;
                ray.m_Origin.z = (float)pPStack_398;
                if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar25 = *(int *)puVar2;
                }
                iVar25 = *(int *)(iVar25 + 0x50);
                uVar43 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x4120000041200000,2);
                uVar10 = 0;
                fVar41 = (float)uVar43;
                pvVar34 = (void *)(1 << (*(uint *)(iVar25 + 0xc) & 0x1f) |
                                  1 << (*(uint *)(iVar25 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar25 + 4) & 0x1f));
                ray.m_Direction.y = fVar52;
                ray.m_Direction.x = (float)iVar16;
                ray.m_Direction.z = fVar53;
                __this_16 = UnityEngine.Physics::RaycastAll
                                      ((void *)0x0,ray,fVar41,(int)fVar41,pvVar34);
                if (__this_16 == (ReflectionEnemyRequest *)0x0) break;
                uVar31 = __this_16->enemyID;
                if (0 < (int)uVar31) {
                  pRVar36 = __this_16 + 1;
                  uVar38 = 0;
                  uVar35 = extraout_r2_02;
                  uVar33 = extraout_r3_00;
                  while ((int)uVar38 < (int)uVar31) {
                    if (uVar31 <= uVar38) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar35 = extraout_r2_03;
                      uVar33 = extraout_r3_01;
                    }
                    __this_04.m_Normal.z = fVar52;
                    __this_04.m_Normal.y = (float)iVar16;
                    __this_04.m_FaceID = (int)fVar53;
                    __this_04.m_Distance = fVar41;
                    __this_04.m_UV.x = (float)pvVar34;
                    __this_04.m_UV.y = (float)uVar10;
                    __this_04.m_Collider = (UnityEngine_Collider *)in_stack_fffffb88;
                    __this_04.m_Point.y = 0.0;
                    __this_04.m_Point.x = (float)pRVar36;
                    __this_04.m_Normal.x = (float)uVar33;
                    __this_04.m_Point.z = (float)uVar35;
                    pUVar26 = UnityEngine.RaycastHit::get_collider(__this_04,in_stack_fffffb8c);
                    if ((pUVar26 == (UnityEngine_Collider *)0x0) ||
                       (pUVar27 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar26,(void *)0x0),
                       pUVar27 == (UnityEngine_GameObject *)0x0)) goto LAB_000cca82;
                    iVar25 = UnityEngine.GameObject::get_layer(pUVar27,(void *)0x0);
                    iVar28 = *(int *)puVar2;
                    uVar35 = extraout_r2_04;
                    uVar33 = extraout_r3_02;
                    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar28 = *(int *)puVar2;
                      uVar35 = extraout_r2_05;
                      uVar33 = extraout_r3_03;
                    }
                    if (iVar25 == *(int *)(*(int *)(iVar28 + 0x50) + 4)) break;
                    if ((uint)__this_16->enemyID <= uVar38) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar35 = extraout_r2_06;
                      uVar33 = extraout_r3_04;
                    }
                    __this_05.m_Normal.z = fVar52;
                    __this_05.m_Normal.y = (float)iVar16;
                    __this_05.m_FaceID = (int)fVar53;
                    __this_05.m_Distance = fVar41;
                    __this_05.m_UV.x = (float)pvVar34;
                    __this_05.m_UV.y = (float)uVar10;
                    __this_05.m_Collider = (UnityEngine_Collider *)in_stack_fffffb88;
                    __this_05.m_Point.y = 0.0;
                    __this_05.m_Point.x = (float)pRVar36;
                    __this_05.m_Normal.x = (float)uVar33;
                    __this_05.m_Point.z = (float)uVar35;
                    pUVar26 = UnityEngine.RaycastHit::get_collider(__this_05,in_stack_fffffb8c);
                    if ((pUVar26 == (UnityEngine_Collider *)0x0) ||
                       (pUVar27 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar26,(void *)0x0),
                       pUVar27 == (UnityEngine_GameObject *)0x0)) goto LAB_000cca82;
                    iVar25 = UnityEngine.GameObject::get_layer(pUVar27,(void *)0x0);
                    iVar28 = *(int *)puVar2;
                    uVar35 = extraout_r2_07;
                    uVar33 = extraout_r3_05;
                    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar28 = *(int *)puVar2;
                      uVar35 = extraout_r2_08;
                      uVar33 = extraout_r3_06;
                    }
                    if (iVar25 == *(int *)(*(int *)(iVar28 + 0x50) + 0x10)) break;
                    pRVar36 = (ReflectionEnemyRequest *)&pRVar36[2].enemyID;
                    uVar38 = uVar38 + 1;
                    if ((float)extraout_r0 < (float)(Player *)unaff_d8) {
                      unaff_d8._0_4_ = extraout_r0;
                    }
                    uVar31 = __this_16->enemyID;
                  }
                }
              }
            }
            uVar37 = uVar37 + 1;
          } while( true );
        }
      }
    }
  }
LAB_000cca82:
  uVar43 = func_0x00e899f0();
  pPVar40 = (Player *)((ulonglong)uVar43 >> 0x20);
  uStack_494 = 0xcca87;
  puStack_4fc = auStackY_6c0 + 0x80;
  uVar37 = (uint)bRam0141caf4;
  puStack_50c = PTR____gxx_personality_sj0_0127c070;
  puStack_508 = &UNK_01258c88;
  puStack_500 = &UNK_000cd149;
  ppppuStack_504 = &pppuStack_498;
  uStack_4f0 = unaff_d8;
  uStack_4e0 = unaff_d10;
  pppuStack_498 = &ppuStack_34c;
  __Unwind_SjLj_Register(auStack_524);
  if (uVar37 == 0) {
    uVar37 = 0xffffffff;
    uStack_520 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uStack_520 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uStack_520 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uStack_520 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar10;
    uStack_520 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_520 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar10;
    uStack_520 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar10;
    uStack_520 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar10;
    bRam0141caf4 = 1;
  }
  puVar1 = PTR_DAT_0127cb14;
  uStack_55c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_558 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_554 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_548 = (void *)0x0;
  uStack_560 = 0;
  fStack_54c = 0.0;
  uStack_568 = 0;
  uStack_56c = 0;
  pvStack_550 = (void *)0x0;
  uStack_564 = 0;
  uStack_544 = uStack_55c;
  fStack_540 = fStack_558;
  uStack_53c = uStack_554;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_520 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_520 = 0xffffffff;
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 != (GameApp *)0x0) {
    uStack_520 = 0xffffffff;
    pGVar22 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (pGVar22 == (GameWorld *)0x0) goto LAB_000cd23e;
    uStack_520 = 0xffffffff;
    pvVar34 = GameWorld::GetRemotePlayers(pGVar22,(void *)0x0);
    if (pvVar34 != (void *)0x0) {
      uStack_520 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&UStack_588.m_UnityRuntimeReferenceData.cachedPtr,pvVar34);
      puVar5 = PTR_DAT_0127cc70;
      puVar4 = PTR_DAT_0127cc1c;
      puVar3 = PTR_DAT_0127cae0;
      puVar2 = PTR_DAT_0127cacc;
      pvStack_548 = UStack_588.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_544 = uStack_578;
      fStack_540 = fStack_574;
      uStack_53c = uStack_570;
      fVar52 = 99999.0;
      pPVar20 = (Player *)0x0;
      pPVar39 = pPVar40;
      do {
        pPStack_52c = pPVar20;
LAB_000ccc8e:
        do {
          do {
            do {
              uStack_520 = 0x30;
              bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&pvStack_548,*(void **)puVar2);
              if (!bVar7) {
                __this_16 = (ReflectionEnemyRequest *)0x0;
                uVar37 = 0xffffffff;
                uStack_520 = 0xffffffff;
                iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                pPVar40 = pPVar39;
                if (iVar16 != 0) {
                  uStack_520 = 0xffffffff;
                  func_0x00e97d9c(&uStack_538,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_520 = 0xffffffff;
                  (*(code *)*puStack_534)(uStack_538);
                  __Unwind_SjLj_Unregister(auStack_524);
                  return;
                }
                goto LAB_000cd248;
              }
              uStack_520 = 0x31;
              __this_13 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_548,*(void **)puVar3);
            } while (__this_13 == (Player *)0x0);
            uStack_520 = 1;
            iVar16 = Player::GetUserID(__this_13,(void *)0x0);
            pPVar20 = pPVar40;
            if (pPVar40 == (Player *)0x0) {
              pPStack_528 = pPStack_52c;
              uStack_520 = 2;
              pPVar20 = (Player *)func_0x00e899f0();
            }
            uStack_520 = 3;
            iVar25 = Player::GetUserID(pPVar20,(void *)0x0);
          } while (iVar16 == iVar25);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uStack_520 = 4;
            func_0x00e97f1c();
          }
          uStack_520 = 5;
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar17 == (GameApp *)0x0) {
            pPStack_528 = pPStack_52c;
            uStack_520 = 6;
            pGVar17 = (GameApp *)func_0x00e899f0();
          }
          uStack_520 = 7;
          pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0);
          if (pGVar18 == (GameMode *)0x0) {
            pPStack_528 = pPStack_52c;
            uStack_520 = 8;
            pGVar18 = (GameMode *)func_0x00e899f0();
          }
          uStack_520 = 9;
          bVar7 = GameMode::IsTeamMode(pGVar18,(void *)0x0);
          if (bVar7) {
            uStack_520 = 10;
            bVar7 = Player::IsSameTeam(__this_13,*(Player **)((int)uVar43 + 0x6c),(void *)0x0);
            if (bVar7) goto LAB_000ccc8e;
          }
          uStack_520 = 0xb;
          pUVar21 = Player::GetTransform(__this_13,(void *)0x0);
          if (pUVar21 == (UnityEngine_Transform *)0x0) {
            pPStack_528 = pPStack_52c;
            uStack_520 = 0xc;
            func_0x00e899f0();
            pUVar21 = extraout_r1;
          }
          uStack_520 = 0xd;
          auVar51._0_12_ = UnityEngine.Transform::get_position(&UStack_588,pUVar21);
          auVar51._12_4_ = x;
          uStack_590 = 0;
          uStack_594 = 0;
          uStack_58c = 0;
          uStack_520 = 0xe;
          UnityEngine.Vector3::_ctor(auVar51._0_12_,x,y,z,&uStack_594);
          uStack_520 = 0xf;
          b_13.x = auVar51._12_4_;
          b_13.y = (float)extraout_s4_19;
          b_13.z = extraout_s5_19;
          UnityEngine.Vector3::op_Addition
                    (&UStack_5ac.m_UnityRuntimeReferenceData.cachedPtr,auVar51._0_12_,b_13,
                     (void *)0x0);
          if ((*(byte *)(*(int *)puVar5 + 0xac) & 1) == 0) {
            uStack_560 = 0;
          }
          else {
            _memset(&uStack_560,0,*(int *)(*(int *)puVar5 + 0x78) + -8);
          }
          uStack_520 = 0x10;
          pUVar21 = Player::GetTransform(pPVar40,(void *)0x0);
          if (pUVar21 == (UnityEngine_Transform *)0x0) {
            pPStack_528 = pPStack_52c;
            uStack_520 = 0x11;
            func_0x00e899f0();
            pUVar21 = extraout_r1_00;
          }
          uStack_520 = 0x12;
          UVar44 = UnityEngine.Transform::get_position(&UStack_5ac,pUVar21);
          uStack_520 = 0x13;
          b_14.y = (float)extraout_s4_20;
          b_14.x = (float)extraout_s3_18;
          b_14.z = extraout_s5_20;
          UVar44 = UnityEngine.Vector3::op_Subtraction(&uStack_5b8,UVar44,b_14,(void *)0x0);
          uStack_564 = uStack_5b0;
          uStack_56c = uStack_5b8;
          uStack_568 = uStack_5b4;
          uStack_520 = 0x14;
          UnityEngine.Vector3::get_normalized(UVar44,&pvStack_5c4);
          uVar10 = uStack_5c0;
          pvVar34 = pvStack_5c4;
          uStack_520 = 0x15;
          method_02 = pvStack_5bc;
          pUVar21 = Player::GetTransform(pPVar40,(void *)0x0);
          if (pUVar21 == (UnityEngine_Transform *)0x0) {
            pPStack_528 = pPStack_52c;
            uStack_520 = 0x16;
            func_0x00e899f0();
            pUVar21 = extraout_r1_01;
          }
          uStack_520 = 0x17;
          UVar44 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(auStack_5dc + 0xc),pUVar21);
          uStack_520 = 0x18;
          __this_06.m_Direction.z = (float)uVar10;
          __this_06.m_Direction.y = (float)pvVar34;
          __this_06.m_Origin.y = (float)auStack_5dc._12_4_;
          __this_06.m_Origin.x = (float)&uStack_560;
          __this_06.m_Origin.z = (float)(undefined4)uStack_5cc;
          __this_06.m_Direction.x = (float)uStack_5cc._4_4_;
          direction_02.y = (float)extraout_s4_21;
          direction_02.x = (float)extraout_s3_19;
          direction_02.z = extraout_s5_21;
          UnityEngine.Ray::_ctor(__this_06,UVar44,direction_02,method_02);
          uStack_520 = 0x19;
          pUVar21 = Player::GetTransform(pPVar40,(void *)0x0);
          if (pUVar21 == (UnityEngine_Transform *)0x0) {
            pPStack_528 = pPStack_52c;
            uStack_520 = 0x1a;
            func_0x00e899f0();
            pUVar21 = extraout_r1_02;
          }
          uStack_520 = 0x1b;
          UVar44 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_5dc,pUVar21)
          ;
          uStack_520 = 0x1c;
          b_15.y = (float)extraout_s4_22;
          b_15.x = (float)extraout_s3_20;
          b_15.z = extraout_s5_22;
          fVar42 = UnityEngine.Vector3::Distance((void *)0x0,UVar44,b_15,(void *)auStack_5dc._0_4_);
          uVar33 = uStack_554;
          fVar53 = fStack_558;
          uVar35 = uStack_55c;
          uVar10 = uStack_560;
          iVar16 = *(int *)puVar4;
          fVar41 = fStack_54c;
          pvVar34 = pvStack_550;
          if ((*(byte *)(iVar16 + 0xad) & 1) != 0) {
            if (*(int *)(iVar16 + 0x60) == 0) {
              uStack_520 = 0x1d;
              fVar42 = (float)func_0x00e97f1c();
              iVar16 = *(int *)puVar4;
              in_stack_fffff9d8 = fVar41;
              method_02 = pvVar34;
            }
            else {
            }
          }
          iVar16 = *(int *)(iVar16 + 0x50);
          uStack_520 = 0x1e;
          uVar54 = 0;
          pPVar39 = (Player *)0x1;
          method_01 = (void *)(1 << (*(uint *)(iVar16 + 0x24) & 0x1f) |
                              1 << (*(uint *)(iVar16 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar16 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar16 + 8) & 0x1f));
          ray_00.m_Direction.y = (float)pvVar34;
          ray_00.m_Direction.x = (float)uVar33;
          ray_00.m_Direction.z = fVar41;
          ray_00.m_Origin.y = (float)uVar35;
          ray_00.m_Origin.x = (float)uVar10;
          ray_00.m_Origin.z = fVar53;
          fVar53 = layerMask;
          pvVar29 = UnityEngine.Physics::RaycastAll
                              ((void *)0x0,ray_00,fVar42,(int)layerMask,method_01);
          if (pvVar29 == (void *)0x0) {
            pPStack_528 = pPStack_52c;
            uStack_520 = 0x1f;
            func_0x00e899f0();
            pvVar29 = extraout_r3_07;
          }
          uVar37 = *(uint *)((int)pvVar29 + 0xc);
        } while ((int)uVar37 < 1);
        uStack_614 = (int)pvVar29 + 0x10;
        pPStack_530 = pPStack_52c;
        for (uVar31 = 0; pPVar20 = pPStack_530, (int)uVar31 < (int)uVar37; uVar31 = uVar31 + 1) {
          uVar38 = uVar31;
          if (uVar37 <= uVar31) {
            uStack_520 = 0x20;
            func_0x00e89b48();
            uStack_520 = 0x21;
            func_0x00e89944();
            uVar38 = extraout_r2_09;
          }
          uStack_520 = 0x22;
          __this_07.m_Normal.z = (float)pvVar34;
          __this_07.m_Normal.y = (float)uVar33;
          __this_07.m_FaceID = (int)fVar41;
          __this_07.m_Distance = fVar53;
          __this_07.m_UV.x = (float)method_01;
          __this_07.m_UV.y = (float)uVar54;
          __this_07.m_Collider = (UnityEngine_Collider *)in_stack_fffff9d8;
          __this_07.m_Point.y = 0.0;
          __this_07.m_Point.x = (float)uStack_614;
          __this_07.m_Normal.x = (float)pvVar29;
          __this_07.m_Point.z = (float)uVar38;
          pUVar30 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_07,method_02);
          if (pUVar30 == (UnityEngine_Component *)0x0) {
            pPStack_528 = pPStack_530;
            uStack_520 = 0x23;
            pUVar30 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_520 = 0x24;
          pUVar27 = UnityEngine.Component::get_gameObject(pUVar30,(void *)0x0);
          if (pUVar27 == (UnityEngine_GameObject *)0x0) {
            pPStack_528 = pPStack_530;
            uStack_520 = 0x25;
            pUVar27 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_520 = 0x26;
          iVar16 = UnityEngine.GameObject::get_layer(pUVar27,(void *)0x0);
          iVar25 = *(int *)puVar4;
          if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
            uStack_520 = 0x27;
            func_0x00e97f1c();
            iVar25 = *(int *)puVar4;
          }
          pPVar20 = pPStack_530;
          if (iVar16 == *(int *)(*(int *)(iVar25 + 0x50) + 4)) break;
          pvVar32 = pvVar29;
          if (*(uint *)((int)pvVar29 + 0xc) <= uVar31) {
            uStack_520 = 0x28;
            func_0x00e89b48();
            uStack_520 = 0x29;
            func_0x00e89944();
            pvVar32 = extraout_r2_10;
            iVar16 = extraout_r3_08;
          }
          uStack_520 = 0x2a;
          __this_08.m_Normal.z = (float)pvVar34;
          __this_08.m_Normal.y = (float)uVar33;
          __this_08.m_FaceID = (int)fVar41;
          __this_08.m_Distance = fVar53;
          __this_08.m_UV.x = (float)method_01;
          __this_08.m_UV.y = (float)uVar54;
          __this_08.m_Collider = (UnityEngine_Collider *)in_stack_fffff9d8;
          __this_08.m_Point.y = 0.0;
          __this_08.m_Point.x = (float)uStack_614;
          __this_08.m_Normal.x = (float)iVar16;
          __this_08.m_Point.z = (float)pvVar32;
          pUVar30 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_08,method_02);
          if (pUVar30 == (UnityEngine_Component *)0x0) {
            pPStack_528 = pPStack_530;
            uStack_520 = 0x2b;
            pUVar30 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_520 = 0x2c;
          pUVar27 = UnityEngine.Component::get_gameObject(pUVar30,(void *)0x0);
          if (pUVar27 == (UnityEngine_GameObject *)0x0) {
            pPStack_528 = pPStack_530;
            uStack_520 = 0x2d;
            pUVar27 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_520 = 0x2e;
          iVar16 = UnityEngine.GameObject::get_layer(pUVar27,(void *)0x0);
          iVar25 = *(int *)puVar4;
          if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
            uStack_520 = 0x2f;
            func_0x00e97f1c();
            iVar25 = *(int *)puVar4;
          }
          pPVar20 = pPStack_530;
          if (iVar16 == *(int *)(*(int *)(iVar25 + 0x50) + 0x10)) break;
          fVar42 = fVar52;
          if (layerMask < fVar52) {
            fVar42 = layerMask;
          }
          uVar37 = *(uint *)((int)pvVar29 + 0xc);
          if (layerMask < fVar52) {
            pPStack_530 = __this_13;
          }
          uStack_614 = uStack_614 + 0x2c;
          fVar52 = fVar42;
        }
      } while( true );
    }
  }
  uStack_520 = 0xffffffff;
  func_0x00e899f0();
LAB_000cd23e:
  uStack_520 = 0xffffffff;
  func_0x00e899f0();
LAB_000cd248:
  uStack_520 = uVar37;
  func_0x00e899f0();
  uStack_520 = 0xffffffff;
  func_0x00085808(__this_16);
  uStack_520 = 0xffffffff;
  __Unwind_SjLj_Resume();
  *extraout_r1_03 = extraout_r2_11;
  extraout_r1_03[1] = pPVar40;
  extraout_r1_03[2] = &pppuStack_498;
  iVar16 = extraout_r3_09 * 0x10;
  if (cRam0141cc3c == '\x01') {
    uVar10 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar10 = func_0x00e8e7f8(0xda,0,uVar37 << 0x19);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar10;
    cRam0141cc3c = '\x01';
  }
  *(undefined4 *)(iVar16 + 0x50) = 1;
  *(undefined4 *)(iVar16 + 0xa4) = 5;
  __this_14 = (Timer *)func_0x00e919f4(uVar10);
  Timer::_ctor(__this_14,(void *)0x0);
  *(Timer **)(iVar16 + 0xd0) = __this_14;
  *(undefined1 *)(iVar16 + 0xd4) = 1;
  return;
}
