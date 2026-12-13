// AdvancedMachineGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdvancedMachineGun__Init (AdvancedMachineGun_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xa2a50

/* WARNING: Removing unreachable block (ram,0x000a74dc) */
/* WARNING: Removing unreachable block (ram,0x000a7898) */
/* WARNING: Removing unreachable block (ram,0x000a78a0) */
/* WARNING: Removing unreachable block (ram,0x000a7dbc) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::Init(AdvancedMachineGun *__this,Player *player,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  char cVar6;
  bool bVar7;
  byte weaponType;
  undefined4 uVar8;
  ObjectPool *pOVar9;
  ObjectPool *pOVar10;
  UnityEngine_Object *pUVar11;
  UnityEngine_GameObject *pUVar12;
  UnityEngine_Transform *pUVar13;
  Weapon *__this_00;
  PlayerSkill *pPVar14;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  int iVar15;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  GameApp *pGVar16;
  GameWorld *pGVar17;
  System_Collections_Hashtable *pSVar18;
  Enemy *__this_01;
  EnemyState *pEVar19;
  Player *pPVar20;
  UnityEngine_Transform *pUVar21;
  float extraout_r0_04;
  AdvancedMachineGun *pAVar22;
  float extraout_r0_05;
  void *pvVar23;
  System_String *message;
  DamageProperty *__this_02;
  GameMode *pGVar24;
  UnityEngine_GUILayoutEntry *__this_03;
  float extraout_r0_06;
  float extraout_r0_07;
  PlayerHitItemRequest *__this_04;
  NetworkManager *pNVar25;
  undefined4 extraout_r0_08;
  Player *pPVar26;
  float extraout_r0_09;
  float extraout_r0_10;
  PlayerHitPlayerRequest *__this_05;
  int iVar27;
  undefined4 extraout_r0_11;
  Enemy *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  UnityEngine_Transform *extraout_r1_03;
  UnityEngine_Transform *extraout_r1_04;
  UnityEngine_Transform *extraout_r1_05;
  UnityEngine_Transform *extraout_r1_06;
  UnityEngine_Transform *extraout_r1_07;
  DamageProperty *pDVar28;
  DamageProperty *extraout_r2;
  void *method_00;
  void *method_01;
  void *method_02;
  undefined *puVar29;
  int iVar30;
  undefined4 unaff_r10;
  float extraout_s0;
  float fVar31;
  float extraout_s0_00;
  UnityEngine_Vector3 UVar32;
  UnityEngine_Quaternion UVar33;
  undefined1 extraout_var [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar40 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar36 [16];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_03 [12];
  undefined1 auVar37 [16];
  undefined4 extraout_s3_01;
  undefined1 extraout_var_04 [12];
  undefined1 auVar38 [16];
  undefined4 extraout_s3_02;
  undefined1 extraout_var_05 [12];
  undefined1 auVar39 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined4 uVar41;
  undefined8 uVar42;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Quaternion rotation;
  undefined4 uStackY_2d4;
  undefined4 *puStackY_2d0;
  undefined8 uStackY_2cc;
  undefined4 uStackY_2c4;
  undefined *puStackY_2c0;
  ObjectPool *pOStackY_2bc;
  undefined1 ****ppppuStackY_2b8;
  undefined4 uStackY_2b4;
  undefined4 *puStack_290;
  undefined4 *puStack_28c;
  int *piStack_288;
  ObjectPool *pOStack_284;
  int *piStack_27c;
  undefined4 *puStack_278;
  undefined1 auStack_260 [24];
  undefined1 auStack_248 [24];
  void *pvStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined1 auStack_210 [24];
  undefined1 auStack_1f8 [24];
  int iStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined8 uStack_1d0;
  float fStack_1c8;
  undefined1 auStack_1c4 [12];
  UnityEngine_Transform UStack_1b8;
  undefined1 auStack_1a8 [24];
  undefined1 auStack_190 [24];
  void *pvStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  int iStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 *puStack_154;
  undefined4 uStack_150;
  undefined4 *puStack_14c;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  int iStack_138;
  int iStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined1 auStack_124 [4];
  undefined *puStack_120;
  undefined *puStack_10c;
  undefined *puStack_108;
  undefined1 ****ppppuStack_104;
  undefined *puStack_100;
  undefined1 *puStack_fc;
  undefined8 uStack_f0;
  undefined1 ***pppuStack_8c;
  undefined4 uStack_88;
  undefined8 uStack_84;
  Weapon *pWStack_7c;
  undefined1 **ppuStack_78;
  undefined4 uStack_74;
  undefined1 *puStack_64;
  undefined4 uStack_60;
  undefined1 auStack_44 [8];
  ObjectPool *pOStack_3c;
  UnityEngine_Transform UStack_34;
  undefined4 uStack_24;
  
  if (cRam0141c8a8 == '\0') {
    uVar8 = func_0x00e8e7f8(0x271);
    *(undefined4 *)PTR_DAT_0127d364 = uVar8;
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8f1d0(0x5f5);
    *(undefined4 *)PTR_DAT_0127d428 = uVar8;
    uVar8 = func_0x00e8f1d0(0x5f6);
    *(undefined4 *)PTR_DAT_0127d42c = uVar8;
    uVar8 = func_0x00e8f1d0(0x5f7);
    *(undefined4 *)PTR_DAT_0127d430 = uVar8;
    uVar8 = func_0x00e8f1d0(0x5f8);
    *(undefined4 *)PTR_DAT_0127d434 = uVar8;
    uVar8 = func_0x00e8f1d0(0x5fc);
    *(undefined4 *)PTR_DAT_0127d444 = uVar8;
    uVar8 = func_0x00e8f1d0(0x5fd);
    *(undefined4 *)PTR_DAT_0127d448 = uVar8;
    cRam0141c8a8 = '\x01';
  }
  Weapon::Init((Weapon *)__this,player,(void *)0x0);
  puVar4 = PTR_DAT_0127d364;
  pOVar9 = (ObjectPool *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d364);
  fVar31 = extraout_s0;
  ObjectPool::_ctor(pOVar9,(void *)0x0);
  __this->firelineObjectPool = pOVar9;
  pOVar10 = (ObjectPool *)
            UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d428,(void *)0x0)
  ;
  pOVar9 = (ObjectPool *)0x0;
  if ((pOVar10 != (ObjectPool *)0x0) && (pOVar10->klass == *(void **)PTR_DAT_0127c750)) {
    pOVar9 = pOVar10;
  }
  if (__this->firelineObjectPool != (ObjectPool *)0x0) {
    ObjectPool::Init(__this->firelineObjectPool,*(System_String **)PTR_DAT_0127d42c,
                     (UnityEngine_GameObject *)pOVar9,8,fVar31,(void *)0x3f4ccccd);
    pOVar9 = (ObjectPool *)func_0x00e919f4(*(undefined4 *)puVar4);
    fVar31 = extraout_s0_00;
    ObjectPool::_ctor(pOVar9,(void *)0x0);
    __this->sparksObjectPool = pOVar9;
    pUVar11 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d430,(void *)0x0);
    pUVar12 = (UnityEngine_GameObject *)0x0;
    if ((pUVar11 != (UnityEngine_Object *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar12 = (UnityEngine_GameObject *)pUVar11;
    }
    if (__this->sparksObjectPool != (ObjectPool *)0x0) {
      unaff_r10 = 0;
      ObjectPool::Init(__this->sparksObjectPool,*(System_String **)PTR_DAT_0127d434,pUVar12,3,fVar31
                       ,(void *)0x3e6147ae);
      pUVar11 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127d444,(void *)0x0);
      if (__this->gunfire != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position(&UStack_34,__this->gunfire);
        UVar33 = UnityEngine.Quaternion::get_identity(auStack_44,(void *)0x0);
        rotation.x = UVar33.w;
        rotation.y = (float)extraout_s4;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5;
        pUVar11 = UnityEngine.Object::Instantiate
                            ((void *)0x0,pUVar11,UVar33._0_12_,rotation,UStack_34.klass);
        pUVar12 = (UnityEngine_GameObject *)func_0x000a3bfc(pUVar11,*(undefined4 *)PTR_DAT_0127c750)
        ;
        __this->gunfireObj = pUVar12;
        pOVar9 = pOStack_3c;
        if ((pUVar12 != (UnityEngine_GameObject *)0x0) &&
           (pUVar13 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0),
           pUVar13 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::set_parent(pUVar13,__this->gunfire,(void *)0x0);
          __this->waitForAttackAnimationStop = false;
          func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,5,__this);
          (*(code *)*uStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
          Weapon::set_ExplodeSoundName
                    ((Weapon *)__this,*(System_String **)PTR_DAT_0127d448,(void *)0x0);
          return;
        }
      }
    }
  }
  __this_00 = (Weapon *)func_0x00e899f0();
  uStack_60 = 0xa6cd7;
  puStack_64 = auStack_44 + 0x3c;
  Weapon::DamageBoothByArmor(__this_00,(void *)0x0);
  if (__this_00->player != (Player *)0x0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this_00->damage);
    pPVar14 = Player::GetSkills(__this_00->player,(void *)0x0);
    if (pPVar14 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar14,0x14,(void *)0x0);
      uVar42 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar42 = FloatVectorMult(unaff_d8,uVar42,2,0x20);
      __this_00->damage = (float)uVar42;
      return;
    }
  }
  uVar42 = func_0x00e899f0();
  pPVar14 = (PlayerSkill *)((ulonglong)uVar42 >> 0x20);
  uStack_74 = 0xa6d23;
  uStack_84 = unaff_d8;
  pWStack_7c = __this_00;
  ppuStack_78 = &puStack_64;
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar42,pPVar14,(void *)0x0);
  if (pPVar14 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar14,0x14,(void *)0x0);
    uVar42 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar42,2,0x20);
    return;
  }
  iVar15 = func_0x00e899f0();
  uStack_88 = 0xa6d63;
  pppuStack_8c = &ppuStack_78;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar34._0_8_ = extraout_var._0_8_ << 0x20;
  auVar34._12_4_ = extraout_var._8_4_;
  auVar34._8_4_ = *(undefined4 *)(iVar15 + 0x124);
  uVar42 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),auVar34._8_8_,2,0x20);
  if ((float)uVar42 < 0.1) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)(iVar15 + 0x124) = extraout_r0_03;
  cVar6 = cRam0141c8b8;
  puStack_fc = auStack_260 + -0x50;
  puStack_10c = PTR____gxx_personality_sj0_0127c070;
  puStack_108 = &UNK_01258640;
  puStack_100 = &UNK_000a7c83;
  iStack_138 = iVar15;
  ppppuStack_104 = &pppuStack_8c;
  uStack_f0 = unaff_d8;
  __Unwind_SjLj_Register(auStack_124);
  auVar40 = extraout_var_00;
  if (cVar6 == '\0') {
    puStack_120 = (undefined *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    puStack_120 = (undefined *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x14c);
    *(undefined4 *)PTR_DAT_0127d28c = uVar8;
    puStack_120 = (undefined *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar8;
    puStack_120 = (undefined *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar8;
    puStack_120 = (undefined *)0xffffffff;
    uVar8 = func_0x00e8e7f8(300);
    pOVar9 = (ObjectPool *)0x1;
    *(undefined4 *)PTR_DAT_0127cb64 = uVar8;
    puStack_120 = (undefined *)0xffffffff;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    puStack_120 = (undefined *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar8;
    puStack_120 = (undefined *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    puStack_120 = (undefined *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar8;
    puStack_120 = (undefined *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar8;
    puStack_120 = (undefined *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar8;
    puStack_120 = (undefined *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar8;
    puStack_120 = (undefined *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar8;
    puStack_120 = (undefined *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar8;
    puStack_120 = (undefined *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar8;
    puStack_120 = (undefined *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar8;
    puStack_120 = (undefined *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar8;
    puStack_120 = (undefined *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar8;
    puStack_120 = (undefined *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar8;
    puStack_120 = (undefined *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x602);
    cRam0141c8b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127d45c = uVar8;
    auVar40 = extraout_var_01;
  }
  puVar4 = PTR_DAT_0127cb14;
  auVar2._12_4_ = 0;
  auVar2._0_12_ = auVar40;
  auVar35 = auVar2 << 0x20;
  iStack_168 = 0;
  uStack_164 = 0;
  uStack_160 = 0;
  uStack_15c = 0;
  pvStack_178 = (void *)0x0;
  uStack_174 = 0;
  uStack_170 = 0;
  uStack_16c = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_120 = (undefined *)0xffffffff;
    func_0x00e97f1c();
    auVar35._12_4_ = 0;
    auVar35._0_12_ = extraout_var_02;
    auVar35 = auVar35 << 0x20;
  }
  puStack_120 = (undefined *)0xffffffff;
  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  puVar29 = puVar4;
  if (pGVar16 == (GameApp *)0x0) {
LAB_000a7de4:
    puStack_120 = (undefined *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_120 = (undefined *)0xffffffff;
    pGVar17 = GameApp::GetGameWorld(pGVar16,(void *)0x0);
    if (pGVar17 != (GameWorld *)0x0) {
      puStack_120 = (undefined *)0xffffffff;
      pSVar18 = GameWorld::GetEnemies(pGVar17,(void *)0x0);
      auVar36._4_12_ = auVar35._4_12_;
      auVar36._0_4_ = *(undefined4 *)(iStack_138 + 0x80);
      uVar42 = FloatVectorMult(auVar36._0_8_,0x3f0000003f000000,2,0x20);
      uVar42 = FPToFixed(uVar42,0,0,3,0x20);
      iStack_134 = (int)uVar42;
      if (pSVar18 != (System_Collections_Hashtable *)0x0) {
        puStack_120 = (undefined *)0xffffffff;
        func_0x00e97d5c(&uStack_140,0x1d);
        puStack_120 = (undefined *)0xffffffff;
        iVar15 = (*(code *)*puStack_13c)(uStack_140);
        if (iVar15 == 0) goto LAB_000a7dea;
        puStack_120 = (undefined *)0xffffffff;
        func_0x00e97d9c(&uStack_140,0,*(undefined4 *)PTR_DAT_0127d28c);
        puStack_120 = (undefined *)0xffffffff;
        iStack_130 = (*(code *)*puStack_13c)(uStack_140);
        if (iStack_130 == 0) {
          puStack_120 = (undefined *)0x2a;
          func_0x00e899f0();
        }
        else {
          puStack_278 = (undefined4 *)PTR_DAT_0127c754;
          piStack_27c = (int *)PTR_DAT_0127cac4;
          pOStack_284 = (ObjectPool *)PTR_DAT_0127cb64;
          piStack_288 = (int *)PTR_DAT_0127c380;
          puStack_28c = (undefined4 *)PTR_DAT_0127d45c;
          puStack_290 = (undefined4 *)PTR_DAT_0127ca9c;
        }
        while( true ) {
          puStack_120 = (undefined *)0x2b;
          func_0x00e97d9c(&uStack_150,1,*puStack_278,iStack_130);
          puStack_120 = (undefined *)0x2c;
          iVar15 = (*(code *)*puStack_14c)(uStack_150);
          pOVar9 = (ObjectPool *)PTR_DAT_0127c314;
          if (iVar15 == 0) break;
          puStack_120 = (undefined *)0x1;
          func_0x00e97d9c(&uStack_158,0,*puStack_278,iStack_130);
          puStack_120 = (undefined *)0x2;
          uVar8 = (*(code *)*puStack_154)(uStack_158);
          puStack_120 = (undefined *)0x3;
          __this_01 = (Enemy *)func_0x0008a690(uVar8,*piStack_27c);
          if (__this_01 == (Enemy *)0x0) {
            puStack_120 = (undefined *)0x4;
            func_0x00e899f0();
            __this_01 = extraout_r1;
          }
          puStack_120 = (undefined *)0x5;
          pEVar19 = Enemy::GetState(__this_01,(void *)0x0);
          iVar15 = *piStack_27c;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            puStack_120 = (undefined *)0x6;
            func_0x00e97f1c();
            iVar15 = *piStack_27c;
          }
          if (pEVar19 != (EnemyState *)**(undefined4 **)(iVar15 + 0x50)) {
            puStack_120 = (undefined *)0x7;
            pEVar19 = Enemy::GetState(__this_01,(void *)0x0);
            iVar15 = *piStack_27c;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              puStack_120 = (undefined *)0x8;
              func_0x00e97f1c();
              iVar15 = *piStack_27c;
            }
            if (pEVar19 != *(EnemyState **)(*(int *)(iVar15 + 0x50) + 0x14)) {
              pPVar20 = *(Player **)(iStack_138 + 0x40);
              if (pPVar20 == (Player *)0x0) {
                puStack_120 = (undefined *)0x9;
                pPVar20 = (Player *)func_0x00e899f0();
              }
              puStack_120 = (undefined *)0xa;
              pUVar21 = Player::GetTransform(pPVar20,(void *)0x0);
              puStack_120 = (undefined *)0xb;
              pUVar13 = Enemy::GetTransform(__this_01,(void *)0x0);
              if (pUVar13 == (UnityEngine_Transform *)0x0) {
                puStack_120 = (undefined *)0xc;
                func_0x00e899f0();
                pUVar13 = extraout_r1_00;
              }
              puStack_120 = (undefined *)0xd;
              UVar32 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)(auStack_190 + 0xc),pUVar13);
              if (pUVar21 == (UnityEngine_Transform *)0x0) {
                puStack_120 = (undefined *)0xe;
                auVar37._0_4_ = func_0x00e899f0();
                auVar37._4_12_ = extraout_var_03;
                UVar32 = auVar37._0_12_;
              }
              puStack_120 = (undefined *)0xf;
              UnityEngine.Transform::InverseTransformPoint
                        ((UnityEngine_Transform *)auStack_190,UVar32,pUVar21);
              uVar8 = auStack_190._8_4_;
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_190._8_4_);
              pPVar20 = *(Player **)(iStack_138 + 0x40);
              if (pPVar20 == (Player *)0x0) {
                puStack_120 = (undefined *)0x10;
                pPVar20 = (Player *)func_0x00e899f0();
              }
              puStack_120 = (undefined *)0x11;
              pUVar13 = Player::GetTransform(pPVar20,(void *)0x0);
              if (pUVar13 == (UnityEngine_Transform *)0x0) {
                puStack_120 = (undefined *)0x12;
                func_0x00e899f0();
                pUVar13 = extraout_r1_01;
              }
              puStack_120 = (undefined *)0x13;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_1a8 + 0xc),pUVar13);
              puStack_120 = (undefined *)0x14;
              pUVar13 = Enemy::GetTransform(__this_01,(void *)0x0);
              if (pUVar13 == (UnityEngine_Transform *)0x0) {
                puStack_120 = (undefined *)0x15;
                func_0x00e899f0();
                pUVar13 = extraout_r1_02;
              }
              puStack_120 = (undefined *)0x16;
              UVar32 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_1a8,pUVar13);
              puStack_120 = (undefined *)0x17;
              b.y = (float)extraout_s4_00;
              b.x = (float)extraout_s3;
              b.z = extraout_s5_00;
              UnityEngine.Vector3::Distance((void *)0x0,UVar32,b,(void *)auStack_1a8._12_4_);
              if ((extraout_r0_04 < *(float *)(iStack_138 + 0x118)) && (0.0 < (float)uVar8)) {
                pPVar20 = *(Player **)(iStack_138 + 0x40);
                if (pPVar20 == (Player *)0x0) {
                  puStack_120 = (undefined *)0x18;
                  pPVar20 = (Player *)func_0x00e899f0();
                }
                puStack_120 = (undefined *)0x19;
                pUVar13 = Player::GetTransform(pPVar20,(void *)0x0);
                puStack_120 = (undefined *)0x1a;
                pAVar22 = (AdvancedMachineGun *)Enemy::GetTransform(__this_01,(void *)0x0);
                puStack_120 = (undefined *)0x1b;
                GetHorizontalAbsAngle(pAVar22,pUVar13,(UnityEngine_Transform *)pAVar22,method_00);
                if (extraout_r0_05 < *(float *)(iStack_138 + 0x11c)) {
                  puStack_120 = (undefined *)0x1c;
                  UStack_1b8.m_UnityRuntimeReferenceData.cachedPtr._0_2_ =
                       Enemy::get_EnemyID(__this_01,(void *)0x0);
                  puStack_120 = (undefined *)0x1d;
                  pvVar23 = (void *)func_0x00e91990(pOStack_284->klass,
                                                    &UStack_1b8.m_UnityRuntimeReferenceData.
                                                     cachedPtr);
                  if (((*(byte *)(*piStack_288 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_288 + 0x60) == 0)) {
                    puStack_120 = (undefined *)0x1e;
                    func_0x00e97f1c();
                  }
                  puStack_120 = (undefined *)0x1f;
                  message = System.String::Concat
                                      ((void *)0x0,(void *)*puStack_28c,pvVar23,(void *)0x0);
                  puStack_120 = (undefined *)0x20;
                  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
                  puStack_120 = (undefined *)0x21;
                  __this_02 = (DamageProperty *)func_0x00e919f4(*puStack_290);
                  puStack_120 = (undefined *)0x22;
                  DamageProperty::_ctor(__this_02,(void *)0x0);
                  pDVar28 = __this_02;
                  if (__this_02 == (DamageProperty *)0x0) {
                    puStack_120 = (undefined *)0x23;
                    func_0x00e899f0();
                    pDVar28 = extraout_r2;
                  }
                  pDVar28->damage = iStack_134;
                  pDVar28->wType = 0x15;
                  puStack_120 = (undefined *)0x24;
                  pUVar13 = Enemy::GetTransform(__this_01,(void *)0x0);
                  if (pUVar13 == (UnityEngine_Transform *)0x0) {
                    puStack_120 = (undefined *)0x25;
                    func_0x00e899f0();
                    pUVar13 = extraout_r1_03;
                  }
                  puStack_120 = (undefined *)0x26;
                  UnityEngine.Transform::get_position(&UStack_1b8,pUVar13);
                  puStack_120 = (undefined *)0x27;
                  UVar32 = UnityEngine.Vector3::get_up(auStack_1c4,(void *)0x0);
                  puStack_120 = (undefined *)0x28;
                  b_00.y = (float)extraout_s4_01;
                  b_00.x = (float)extraout_s3_00;
                  b_00.z = extraout_s5_01;
                  UnityEngine.Vector3::op_Addition(&uStack_1d0,UVar32,b_00,(void *)0x0);
                  (__this_02->hitpoint).z = fStack_1c8;
                  (__this_02->hitpoint).x = (float)(undefined4)uStack_1d0;
                  (__this_02->hitpoint).y = (float)uStack_1d0._4_4_;
                  __this_02->criticalAttack = true;
                  __this_02->isLocal = true;
                  puStack_120 = (undefined *)0x29;
                  Enemy::HitEnemy(__this_01,__this_02,(void *)0x0);
                }
              }
            }
          }
        }
        unaff_r10 = 0;
        puVar29 = (undefined *)0xffffffff;
        puStack_120 = (undefined *)0xffffffff;
        iVar15 = func_0x00e91ac4(iStack_130,*(undefined4 *)PTR_DAT_0127c314);
        if (iVar15 != 0) {
          puStack_120 = (undefined *)0xffffffff;
          func_0x00e97d9c(&uStack_140,0,pOVar9->klass);
          puStack_120 = (undefined *)0xffffffff;
          (*(code *)*puStack_13c)(uStack_140);
        }
        uStack_12c = 0;
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          puStack_120 = (undefined *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_120 = (undefined *)0xffffffff;
        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar16 != (GameApp *)0x0) {
          puStack_120 = (undefined *)0xffffffff;
          pGVar24 = GameApp::GetGameMode(pGVar16,(void *)0x0);
          if (pGVar24 == (GameMode *)0x0) goto LAB_000a7dea;
          puStack_120 = (undefined *)0xffffffff;
          iVar15 = GameMode::get_ModePlay(pGVar24,(void *)0x0);
          uVar8 = uStack_12c;
          if (iVar15 == 9) {
            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
              puStack_120 = (undefined *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_120 = (undefined *)0xffffffff;
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar16 != (GameApp *)0x0) {
              puStack_120 = (undefined *)0xffffffff;
              pGVar17 = GameApp::GetGameWorld(pGVar16,(void *)0x0);
              if (pGVar17 == (GameWorld *)0x0) goto LAB_000a7dea;
              puStack_120 = (undefined *)0xffffffff;
              pvVar23 = GameWorld::GetCMIGifts(pGVar17,(void *)0x0);
              if (pvVar23 != (void *)0x0) {
                puStack_120 = (undefined *)0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator(&iStack_1e0,pvVar23);
                puVar5 = PTR_DAT_0127d374;
                puVar3 = PTR_DAT_0127d17c;
                puVar29 = PTR_DAT_0127d130;
                iStack_168 = iStack_1e0;
                uStack_164 = uStack_1dc;
                uStack_160 = uStack_1d8;
                uStack_15c = uStack_1d4;
                while( true ) {
                  puStack_120 = (undefined *)0x49;
                  bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                    (&iStack_168,*(void **)puVar29);
                  if (!bVar7) break;
                  puStack_120 = (undefined *)0x4a;
                  __this_03 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                              get_Current(&iStack_168,*(void **)puVar3);
                  if (__this_03 != (UnityEngine_GUILayoutEntry *)0x0) {
                    puStack_120 = (undefined *)0x2d;
                    pUVar13 = CMIGift::GetTransform((CMIGift *)__this_03,(void *)0x0);
                    puStack_120 = (undefined *)0x2e;
                    bVar7 = UnityEngine.Object::op_Inequality
                                      ((void *)0x0,(UnityEngine_Object *)pUVar13,
                                       (UnityEngine_Object *)0x0,(void *)0x0);
                    if (bVar7) {
                      pPVar20 = *(Player **)(iStack_138 + 0x40);
                      if (pPVar20 == (Player *)0x0) {
                        puStack_120 = (undefined *)0x2f;
                        pPVar20 = (Player *)func_0x00e899f0();
                      }
                      puStack_120 = (undefined *)0x30;
                      pUVar13 = Player::GetTransform(pPVar20,(void *)0x0);
                      puStack_120 = (undefined *)0x31;
                      UVar32 = CMIGift::GetPosition((CMIGift *)(auStack_1f8 + 0xc),__this_03);
                      if (pUVar13 == (UnityEngine_Transform *)0x0) {
                        puStack_120 = (undefined *)0x32;
                        auVar38._0_4_ = func_0x00e899f0();
                        auVar38._4_12_ = extraout_var_04;
                        UVar32 = auVar38._0_12_;
                      }
                      puStack_120 = (undefined *)0x33;
                      UnityEngine.Transform::InverseTransformPoint
                                ((UnityEngine_Transform *)auStack_1f8,UVar32,pUVar13);
                      uVar8 = auStack_1f8._8_4_;
                      uVar41 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
                      unaff_d8 = CONCAT44(uVar41,auStack_1f8._8_4_);
                      pPVar20 = *(Player **)(iStack_138 + 0x40);
                      if (pPVar20 == (Player *)0x0) {
                        puStack_120 = (undefined *)0x34;
                        pPVar20 = (Player *)func_0x00e899f0();
                      }
                      puStack_120 = (undefined *)0x35;
                      pUVar13 = Player::GetTransform(pPVar20,(void *)0x0);
                      if (pUVar13 == (UnityEngine_Transform *)0x0) {
                        puStack_120 = (undefined *)0x36;
                        func_0x00e899f0();
                        pUVar13 = extraout_r1_04;
                      }
                      puStack_120 = (undefined *)0x37;
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStack_210 + 0xc),pUVar13);
                      puStack_120 = (undefined *)0x38;
                      UVar32 = CMIGift::GetPosition((CMIGift *)auStack_210,__this_03);
                      pOVar9 = (ObjectPool *)auStack_210._4_4_;
                      puStack_120 = (undefined *)0x39;
                      b_01.y = (float)extraout_s4_02;
                      b_01.x = (float)extraout_s3_01;
                      b_01.z = extraout_s5_02;
                      UnityEngine.Vector3::Distance
                                ((void *)0x0,UVar32,b_01,(void *)auStack_210._12_4_);
                      if ((extraout_r0_06 < *(float *)(iStack_138 + 0x118)) && (0.0 < (float)uVar8))
                      {
                        pPVar20 = *(Player **)(iStack_138 + 0x40);
                        if (pPVar20 == (Player *)0x0) {
                          puStack_120 = (undefined *)0x3a;
                          pPVar20 = (Player *)func_0x00e899f0();
                        }
                        puStack_120 = (undefined *)0x3b;
                        pUVar13 = Player::GetTransform(pPVar20,(void *)0x0);
                        puStack_120 = (undefined *)0x3c;
                        pAVar22 = (AdvancedMachineGun *)
                                  CMIGift::GetTransform((CMIGift *)__this_03,(void *)0x0);
                        puStack_120 = (undefined *)0x3d;
                        GetHorizontalAbsAngle
                                  (pAVar22,pUVar13,(UnityEngine_Transform *)pAVar22,method_01);
                        if (extraout_r0_07 < *(float *)(iStack_138 + 0x11c)) {
                          unaff_d8 = CONCAT44(uVar41,*(undefined4 *)(iStack_138 + 0x80));
                          puStack_120 = (undefined *)0x3e;
                          iVar15 = CMIGift::GetId((CMIGift *)__this_03,(void *)0x0);
                          puStack_120 = (undefined *)0x3f;
                          func_0x00e97d5c(&uStack_148,6,iStack_138);
                          puStack_120 = (undefined *)0x40;
                          weaponType = (*(code *)*puStack_144)(uStack_148);
                          puStack_120 = (undefined *)0x41;
                          __this_04 = (PlayerHitItemRequest *)func_0x00e919f4(*(undefined4 *)puVar5)
                          ;
                          uVar42 = FPToFixed(unaff_d8,0,0,3,0x20);
                          puStack_120 = (undefined *)0x42;
                          PlayerHitItemRequest::_ctor
                                    (__this_04,(short)uVar42,iVar15,false,weaponType,(void *)0x0);
                          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                            puStack_120 = (undefined *)0x43;
                            func_0x00e97f1c();
                          }
                          puStack_120 = (undefined *)0x44;
                          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if (pGVar16 == (GameApp *)0x0) {
                            puStack_120 = (undefined *)0x45;
                            pGVar16 = (GameApp *)func_0x00e899f0();
                          }
                          puStack_120 = (undefined *)0x46;
                          pNVar25 = GameApp::GetNetworkManager(pGVar16,(void *)0x0);
                          if (pNVar25 == (NetworkManager *)0x0) {
                            puStack_120 = (undefined *)0x47;
                            pNVar25 = (NetworkManager *)func_0x00e899f0();
                          }
                          puStack_120 = (undefined *)0x48;
                          NetworkManager::SendRequest(pNVar25,__this_04,(void *)0x0);
                        }
                      }
                    }
                  }
                }
                uVar8 = 0x27d;
                uStack_220 = CONCAT44(uStack_164,iStack_168);
                auVar1._8_4_ = uStack_160;
                auVar1._0_8_ = uStack_220;
                auVar1._12_4_ = uStack_15c;
                puVar29 = (undefined *)0xffffffff;
                uStack_218 = auVar1._8_8_;
                puStack_120 = (undefined *)0xffffffff;
                iVar15 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
                pOStack_284 = pOVar9;
                if (iVar15 == 0) goto LAB_000a7e0a;
                puStack_120 = (undefined *)0xffffffff;
                func_0x00e97d9c(&uStack_140,0,*(undefined4 *)PTR_DAT_0127c314);
                puStack_120 = (undefined *)0xffffffff;
                (*(code *)*puStack_13c)(uStack_140);
                uVar8 = 0;
                goto LAB_000a78a4;
              }
            }
          }
          else {
LAB_000a78a4:
            unaff_r10 = 0;
            puVar29 = (undefined *)0xffffffff;
            uStack_128 = uVar8;
            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
              puStack_120 = (undefined *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_120 = (undefined *)0xffffffff;
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar16 != (GameApp *)0x0) {
              puStack_120 = (undefined *)0xffffffff;
              pGVar24 = GameApp::GetGameMode(pGVar16,(void *)0x0);
              if (pGVar24 != (GameMode *)0x0) {
                puStack_120 = (undefined *)0xffffffff;
                bVar7 = GameMode::IsVSMode(pGVar24,(void *)0x0);
                if (!bVar7) {
LAB_000a7dc0:
                  __Unwind_SjLj_Unregister(auStack_124);
                  return;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                  puStack_120 = (undefined *)0xffffffff;
                  func_0x00e97f1c();
                }
                puStack_120 = (undefined *)0xffffffff;
                uVar42 = FixedToFP(CONCAT44(iStack_134,iStack_134),0,0,0,0x20);
                VSMath::GetDamageInVS((void *)0x0,(float)uVar42,(void *)(float)uVar42);
                unaff_d8 = CONCAT44(extraout_r0_08,extraout_r0_08);
                if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                  puStack_120 = (undefined *)0xffffffff;
                  func_0x00e97f1c();
                }
                puStack_120 = (undefined *)0xffffffff;
                pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar16 != (GameApp *)0x0) {
                  puStack_120 = (undefined *)0xffffffff;
                  pGVar17 = GameApp::GetGameWorld(pGVar16,(void *)0x0);
                  if (pGVar17 == (GameWorld *)0x0) goto LAB_000a7de4;
                  puStack_120 = (undefined *)0xffffffff;
                  pvVar23 = GameWorld::GetRemotePlayers(pGVar17,(void *)0x0);
                  if (pvVar23 != (void *)0x0) {
                    uVar42 = FPToFixed(unaff_d8,0,0,3,0x20);
                    pOStack_284 = (ObjectPool *)0x0;
                    puStack_120 = (undefined *)0xffffffff;
                    System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_230,pvVar23);
                    puVar5 = PTR_DAT_0127cc34;
                    puVar3 = PTR_DAT_0127cae0;
                    puVar29 = PTR_DAT_0127cacc;
                    pvStack_178 = pvStack_230;
                    uStack_174 = uStack_22c;
                    uStack_170 = uStack_228;
                    uStack_16c = uStack_224;
LAB_000a79ec:
                    do {
                      puStack_120 = (undefined *)0x6e;
                      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                        (&pvStack_178,*(void **)puVar29);
                      if (!bVar7) goto LAB_000a7ddc;
                      puStack_120 = (undefined *)0x6f;
                      pPVar20 = (Player *)
                                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                get_Current(&pvStack_178,*(void **)puVar3);
                      if (pPVar20 != (Player *)0x0) {
                        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                          puStack_120 = (undefined *)0x4b;
                          func_0x00e97f1c();
                        }
                        puStack_120 = (undefined *)0x4c;
                        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (pGVar16 == (GameApp *)0x0) {
                          puStack_120 = (undefined *)0x4d;
                          pGVar16 = (GameApp *)func_0x00e899f0();
                        }
                        puStack_120 = (undefined *)0x4e;
                        pGVar24 = GameApp::GetGameMode(pGVar16,(void *)0x0);
                        if (pGVar24 == (GameMode *)0x0) {
                          puStack_120 = (undefined *)0x4f;
                          pGVar24 = (GameMode *)func_0x00e899f0();
                        }
                        puStack_120 = (undefined *)0x50;
                        bVar7 = GameMode::IsTeamMode(pGVar24,(void *)0x0);
                        if (bVar7) {
                          puStack_120 = (undefined *)0x51;
                          bVar7 = Player::IsSameTeam(pPVar20,*(Player **)(iStack_138 + 0x40),
                                                     (void *)0x0);
                          if (bVar7) goto LAB_000a79ec;
                        }
                        pPVar26 = *(Player **)(iStack_138 + 0x40);
                        if (pPVar26 == (Player *)0x0) {
                          puStack_120 = (undefined *)0x52;
                          pPVar26 = (Player *)func_0x00e899f0();
                        }
                        puStack_120 = (undefined *)0x53;
                        pUVar21 = Player::GetTransform(pPVar26,(void *)0x0);
                        puStack_120 = (undefined *)0x54;
                        pUVar13 = Player::GetTransform(pPVar20,(void *)0x0);
                        if (pUVar13 == (UnityEngine_Transform *)0x0) {
                          puStack_120 = (undefined *)0x55;
                          func_0x00e899f0();
                          pUVar13 = extraout_r1_05;
                        }
                        puStack_120 = (undefined *)0x56;
                        UVar32 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)(auStack_248 + 0xc),pUVar13);
                        if (pUVar21 == (UnityEngine_Transform *)0x0) {
                          puStack_120 = (undefined *)0x57;
                          auVar39._0_4_ = func_0x00e899f0();
                          auVar39._4_12_ = extraout_var_05;
                          UVar32 = auVar39._0_12_;
                        }
                        puStack_120 = (undefined *)0x58;
                        UnityEngine.Transform::InverseTransformPoint
                                  ((UnityEngine_Transform *)auStack_248,UVar32,pUVar21);
                        uVar8 = auStack_248._8_4_;
                        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_248._8_4_);
                        pPVar26 = *(Player **)(iStack_138 + 0x40);
                        if (pPVar26 == (Player *)0x0) {
                          puStack_120 = (undefined *)0x59;
                          pPVar26 = (Player *)func_0x00e899f0();
                        }
                        puStack_120 = (undefined *)0x5a;
                        pUVar13 = Player::GetTransform(pPVar26,(void *)0x0);
                        if (pUVar13 == (UnityEngine_Transform *)0x0) {
                          puStack_120 = (undefined *)0x5b;
                          func_0x00e899f0();
                          pUVar13 = extraout_r1_06;
                        }
                        puStack_120 = (undefined *)0x5c;
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)(auStack_260 + 0xc),pUVar13);
                        puStack_120 = (undefined *)0x5d;
                        pUVar13 = Player::GetTransform(pPVar20,(void *)0x0);
                        if (pUVar13 == (UnityEngine_Transform *)0x0) {
                          puStack_120 = (undefined *)0x5e;
                          func_0x00e899f0();
                          pUVar13 = extraout_r1_07;
                        }
                        puStack_120 = (undefined *)0x5f;
                        UVar32 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_260,pUVar13);
                        puStack_120 = (undefined *)0x60;
                        b_02.y = (float)extraout_s4_03;
                        b_02.x = (float)extraout_s3_02;
                        b_02.z = extraout_s5_03;
                        UnityEngine.Vector3::Distance
                                  ((void *)0x0,UVar32,b_02,(void *)auStack_260._12_4_);
                        if ((extraout_r0_09 < *(float *)(iStack_138 + 0x118)) &&
                           (0.0 < (float)uVar8)) {
                          pPVar26 = *(Player **)(iStack_138 + 0x40);
                          if (pPVar26 == (Player *)0x0) {
                            puStack_120 = (undefined *)0x61;
                            pPVar26 = (Player *)func_0x00e899f0();
                          }
                          puStack_120 = (undefined *)0x62;
                          pUVar13 = Player::GetTransform(pPVar26,(void *)0x0);
                          puStack_120 = (undefined *)0x63;
                          pAVar22 = (AdvancedMachineGun *)Player::GetTransform(pPVar20,(void *)0x0);
                          puStack_120 = (undefined *)0x64;
                          GetHorizontalAbsAngle
                                    (pAVar22,pUVar13,(UnityEngine_Transform *)pAVar22,method_02);
                          if (extraout_r0_10 < *(float *)(iStack_138 + 0x11c)) {
                            puStack_120 = (undefined *)0x65;
                            iVar15 = Player::GetUserID(pPVar20,(void *)0x0);
                            puStack_120 = (undefined *)0x66;
                            __this_05 = (PlayerHitPlayerRequest *)
                                        func_0x00e919f4(*(undefined4 *)puVar5);
                            puStack_120 = (undefined *)0x67;
                            PlayerHitPlayerRequest::_ctor
                                      (__this_05,(short)uVar42,iVar15,false,0x15,(void *)0x0);
                            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                              puStack_120 = (undefined *)0x68;
                              func_0x00e97f1c();
                            }
                            puStack_120 = (undefined *)0x69;
                            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if (pGVar16 == (GameApp *)0x0) {
                              puStack_120 = (undefined *)0x6a;
                              pGVar16 = (GameApp *)func_0x00e899f0();
                            }
                            puStack_120 = (undefined *)0x6b;
                            pNVar25 = GameApp::GetNetworkManager(pGVar16,(void *)0x0);
                            if (pNVar25 == (NetworkManager *)0x0) {
                              puStack_120 = (undefined *)0x6c;
                              pNVar25 = (NetworkManager *)func_0x00e899f0();
                            }
                            puStack_120 = (undefined *)0x6d;
                            NetworkManager::SendRequest(pNVar25,__this_05,(void *)0x0);
                          }
                        }
                      }
                    } while( true );
                  }
                }
              }
              goto LAB_000a7dea;
            }
          }
        }
      }
      goto LAB_000a7de4;
    }
  }
LAB_000a7dea:
  pOStack_284 = pOVar9;
  puStack_120 = (undefined *)0xffffffff;
  func_0x00e899f0();
  uVar8 = 0xffffffff;
  puStack_120 = (undefined *)0xffffffff;
  func_0x00085808(unaff_r10);
  puStack_120 = (undefined *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000a7e0a:
  puStack_120 = puVar29;
  func_0x00e899f0();
  puStack_120 = (undefined *)0xffffffff;
  iVar15 = func_0x00085808(pOStack_284);
  uStackY_2b4 = 0xa7e1d;
  pOStackY_2bc = (ObjectPool *)uVar8;
  ppppuStackY_2b8 = &pppuStack_8c;
  if (*(ObjectPool **)(iVar15 + 0x104) != (ObjectPool *)0x0) {
    ObjectPool::AutoDestruct(*(ObjectPool **)(iVar15 + 0x104),(void *)0x0);
  }
  iVar15 = *(int *)(iVar15 + 0x108);
  if (iVar15 == 0) {
    return;
  }
  uStackY_2c4 = pOStackY_2bc;
  if (*(int *)(iVar15 + 8) != 0) {
    iVar30 = 0;
    uStackY_2cc = unaff_d8;
    puStackY_2c0 = puVar29;
    pOStackY_2bc = pOStack_284;
    do {
      func_0x00e97d5c(&uStackY_2d4,0x14);
      iVar27 = (*(code *)*puStackY_2d0)(uStackY_2d4);
      if (iVar27 <= iVar30) {
        return;
      }
      if (*(int *)(iVar15 + 8) == 0) break;
      func_0x00e97d5c(&uStackY_2d4,0x1f);
      pUVar12 = (UnityEngine_GameObject *)(*(code *)*puStackY_2d0)(uStackY_2d4,iVar30);
      if (pUVar12 == (UnityEngine_GameObject *)0x0) break;
      bVar7 = UnityEngine.GameObject::get_active(pUVar12,(void *)0x0);
      if (bVar7) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (*(int *)(iVar15 + 0x10) == 0) break;
        func_0x00e97d5c(&uStackY_2d4,0x1f);
        uVar8 = (*(code *)*puStackY_2d0)(uStackY_2d4,iVar30);
        uVar42 = FloatVectorSub(CONCAT44(extraout_r0_11,extraout_r0_11),CONCAT44(uVar8,uVar8),2,0x20
                               );
        if (*(float *)(iVar15 + 0x14) < (float)uVar42) {
          if (*(int *)(iVar15 + 8) == 0) break;
          func_0x00e97d5c(&uStackY_2d4,0x1f);
          pUVar12 = (UnityEngine_GameObject *)(*(code *)*puStackY_2d0)(uStackY_2d4,iVar30);
          if (pUVar12 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::SetActiveRecursively(pUVar12,false,(void *)0x0);
        }
      }
      iVar30 = iVar30 + 1;
    } while (*(int *)(iVar15 + 8) != 0);
    func_0x00e899f0();
  }
  return;
LAB_000a7ddc:
  uVar8 = 0x3b5;
  puVar29 = (undefined *)0xffffffff;
  puStack_120 = (undefined *)0xffffffff;
  iVar15 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
  if (iVar15 != 0) {
    puStack_120 = (undefined *)0xffffffff;
    func_0x00e97d9c(&uStack_140,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_120 = (undefined *)0xffffffff;
    (*(code *)*puStack_13c)(uStack_140);
    goto LAB_000a7dc0;
  }
  goto LAB_000a7e0a;
}
