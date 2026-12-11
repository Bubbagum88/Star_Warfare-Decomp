// AdvancedMachineGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AdvancedMachineGun___ctor (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa29b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::_ctor(AdvancedMachineGun *__this,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  
  __this->stopped = true;
  __this->radius = 3.5;
  __this->angle = 30.0;
  if (cRam0141cc3c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda,0);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141cc3c = '\x01';
  }
  __this->gunID = 1;
  __this->enegyConsume = 5;
  __this_00 = (Timer *)func_0x00e919f4(uVar1);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->playSoundTimer = __this_00;
  __this->waitForAttackAnimationStop = true;
  return;
}



// int32_t AdvancedMachineGun__GetWeaponType (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa29cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AdvancedMachineGun::GetWeaponType(AdvancedMachineGun *__this,void *method)

{
  return 0x15;
}



// System_String_o* AdvancedMachineGun__GetAnimationSuffix (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa29d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AdvancedMachineGun::GetAnimationSuffix(AdvancedMachineGun *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141c8a0 == '\x01') {
    return *(System_String **)PTR_DAT_0127d074;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x16d);
  *(System_String **)PTR_DAT_0127d074 = pSVar1;
  cRam0141c8a0 = 1;
  return pSVar1;
}



// System_String_o* AdvancedMachineGun__GetAnimationSuffixAlter (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa2a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AdvancedMachineGun::GetAnimationSuffixAlter(AdvancedMachineGun *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141c8a4 == '\x01') {
    return *(System_String **)PTR_DAT_0127d074;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0x16d);
  *(System_String **)PTR_DAT_0127d074 = pSVar1;
  cRam0141c8a4 = 1;
  return pSVar1;
}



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



// void AdvancedMachineGun__DamageBoothByArmor (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa2cd8

/* WARNING: Removing unreachable block (ram,0x000a74dc) */
/* WARNING: Removing unreachable block (ram,0x000a7898) */
/* WARNING: Removing unreachable block (ram,0x000a78a0) */
/* WARNING: Removing unreachable block (ram,0x000a7dbc) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::DamageBoothByArmor(AdvancedMachineGun *__this,void *method)

{
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 position_00;
  UnityEngine_Vector3 UVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  char cVar6;
  bool bVar7;
  byte weaponType;
  PlayerSkill *pPVar8;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  int iVar9;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 uVar10;
  GameApp *pGVar11;
  GameWorld *pGVar12;
  System_Collections_Hashtable *pSVar13;
  Enemy *__this_00;
  EnemyState *pEVar14;
  Player *pPVar15;
  UnityEngine_Transform *pUVar16;
  UnityEngine_Transform *pUVar17;
  float extraout_r0_04;
  AdvancedMachineGun *pAVar18;
  float extraout_r0_05;
  void *pvVar19;
  System_String *message;
  DamageProperty *__this_01;
  GameMode *pGVar20;
  UnityEngine_GUILayoutEntry *__this_02;
  float extraout_r0_06;
  float extraout_r0_07;
  PlayerHitItemRequest *__this_03;
  NetworkManager *pNVar21;
  undefined4 extraout_r0_08;
  Player *pPVar22;
  float extraout_r0_09;
  float extraout_r0_10;
  PlayerHitPlayerRequest *__this_04;
  int iVar23;
  UnityEngine_GameObject *pUVar24;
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
  DamageProperty *pDVar25;
  DamageProperty *extraout_r2;
  void *method_00;
  void *method_01;
  void *method_02;
  undefined *puVar26;
  int iVar27;
  undefined *unaff_r6;
  undefined4 unaff_r10;
  float fVar28;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s1;
  float fVar29;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float fVar30;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined8 unaff_d8;
  undefined4 uVar31;
  undefined8 uVar32;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  undefined4 uStackY_274;
  undefined4 *puStackY_270;
  undefined8 uStackY_26c;
  undefined4 uStackY_264;
  undefined *puStackY_260;
  undefined *puStackY_25c;
  int ***pppiStackY_258;
  undefined4 uStackY_254;
  undefined4 *puStack_230;
  undefined4 *puStack_22c;
  int *piStack_228;
  undefined4 *puStack_224;
  int *piStack_21c;
  undefined4 *puStack_218;
  undefined1 auStack_200 [24];
  undefined1 auStack_1e8 [24];
  void *pvStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [24];
  undefined1 auStack_198 [24];
  int iStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 uStack_170;
  float fStack_168;
  undefined1 auStack_164 [12];
  UnityEngine_Transform UStack_158;
  undefined1 auStack_148 [24];
  undefined1 auStack_130 [24];
  void *pvStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c4 [4];
  undefined *puStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int ***pppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  undefined8 uStack_90;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  AdvancedMachineGun *pAStack_20;
  int *piStack_1c;
  int iStack_18;
  
  Weapon::DamageBoothByArmor((Weapon *)__this,(void *)0x0);
  if (__this->player != (Player *)0x0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->damage);
    pPVar8 = Player::GetSkills(__this->player,(void *)0x0);
    if (pPVar8 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar8,0x14,(void *)0x0);
      uVar32 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar32 = FloatVectorMult(unaff_d8,uVar32,2,0x20);
      __this->damage = (float)uVar32;
      return;
    }
  }
  uVar32 = func_0x00e899f0();
  pPVar8 = (PlayerSkill *)((ulonglong)uVar32 >> 0x20);
  iStack_18 = 0xa6d23;
  uStack_28 = unaff_d8;
  pAStack_20 = __this;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar32,pPVar8,(void *)0x0);
  if (pPVar8 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar8,0x14,(void *)0x0);
    uVar32 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar32,2,0x20);
    return;
  }
  iVar9 = func_0x00e899f0();
  uStack_2c = 0xa6d63;
  ppiStack_30 = &piStack_1c;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar32 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                          CONCAT44(extraout_s3,*(undefined4 *)(iVar9 + 0x124)),2,0x20);
  if ((float)uVar32 < 0.1) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)(iVar9 + 0x124) = extraout_r0_03;
  cVar6 = cRam0141c8b8;
  puStack_9c = auStack_200 + -0x50;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_01258640;
  puStack_a0 = &UNK_000a7c83;
  iStack_d8 = iVar9;
  pppiStack_a4 = &ppiStack_30;
  uStack_90 = unaff_d8;
  __Unwind_SjLj_Register(auStack_c4);
  if (cVar6 == '\0') {
    puStack_c0 = (undefined *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    puStack_c0 = (undefined *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x14c);
    *(undefined4 *)PTR_DAT_0127d28c = uVar10;
    puStack_c0 = (undefined *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    puStack_c0 = (undefined *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    puStack_c0 = (undefined *)0xffffffff;
    uVar10 = func_0x00e8e7f8(300);
    unaff_r6 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127cb64 = uVar10;
    puStack_c0 = (undefined *)0xffffffff;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    puStack_c0 = (undefined *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar10;
    puStack_c0 = (undefined *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    puStack_c0 = (undefined *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar10;
    puStack_c0 = (undefined *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar10;
    puStack_c0 = (undefined *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar10;
    puStack_c0 = (undefined *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar10;
    puStack_c0 = (undefined *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar10;
    puStack_c0 = (undefined *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar10;
    puStack_c0 = (undefined *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar10;
    puStack_c0 = (undefined *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar10;
    puStack_c0 = (undefined *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar10;
    puStack_c0 = (undefined *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar10;
    puStack_c0 = (undefined *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar10;
    puStack_c0 = (undefined *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x602);
    cRam0141c8b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127d45c = uVar10;
  }
  puVar4 = PTR_DAT_0127cb14;
  iStack_108 = 0;
  uStack_104 = 0;
  uStack_100 = 0;
  uStack_fc = 0;
  pvStack_118 = (void *)0x0;
  uStack_114 = 0;
  uStack_110 = 0;
  uStack_10c = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_c0 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_c0 = (undefined *)0xffffffff;
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  puVar26 = puVar4;
  if (pGVar11 == (GameApp *)0x0) {
LAB_000a7de4:
    puStack_c0 = (undefined *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_c0 = (undefined *)0xffffffff;
    pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
    if (pGVar12 != (GameWorld *)0x0) {
      puStack_c0 = (undefined *)0xffffffff;
      pSVar13 = GameWorld::GetEnemies(pGVar12,(void *)0x0);
      uVar32 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)(iStack_d8 + 0x80)),
                               0x3f0000003f000000,2,0x20);
      uVar32 = FPToFixed(uVar32,0,0,3,0x20);
      iStack_d4 = (int)uVar32;
      if (pSVar13 != (System_Collections_Hashtable *)0x0) {
        puStack_c0 = (undefined *)0xffffffff;
        func_0x00e97d5c(iStack_d4,(int)((ulonglong)uVar32 >> 0x20),&uStack_e0,0x1d);
        puStack_c0 = (undefined *)0xffffffff;
        iVar9 = (*(code *)*puStack_dc)(uStack_e0);
        if (iVar9 == 0) goto LAB_000a7dea;
        puStack_c0 = (undefined *)0xffffffff;
        func_0x00e97d9c(&uStack_e0,0,*(undefined4 *)PTR_DAT_0127d28c);
        puStack_c0 = (undefined *)0xffffffff;
        iStack_d0 = (*(code *)*puStack_dc)(uStack_e0);
        if (iStack_d0 == 0) {
          puStack_c0 = (undefined *)0x2a;
          func_0x00e899f0();
        }
        else {
          puStack_218 = (undefined4 *)PTR_DAT_0127c754;
          piStack_21c = (int *)PTR_DAT_0127cac4;
          puStack_224 = (undefined4 *)PTR_DAT_0127cb64;
          piStack_228 = (int *)PTR_DAT_0127c380;
          puStack_22c = (undefined4 *)PTR_DAT_0127d45c;
          puStack_230 = (undefined4 *)PTR_DAT_0127ca9c;
        }
        while( true ) {
          puStack_c0 = (undefined *)0x2b;
          func_0x00e97d9c(&uStack_f0,1,*puStack_218,iStack_d0);
          puStack_c0 = (undefined *)0x2c;
          iVar9 = (*(code *)*puStack_ec)(uStack_f0);
          unaff_r6 = PTR_DAT_0127c314;
          if (iVar9 == 0) break;
          puStack_c0 = (undefined *)0x1;
          func_0x00e97d9c(&uStack_f8,0,*puStack_218,iStack_d0);
          puStack_c0 = (undefined *)0x2;
          uVar10 = (*(code *)*puStack_f4)(uStack_f8);
          puStack_c0 = (undefined *)0x3;
          __this_00 = (Enemy *)func_0x0008a690(uVar10,*piStack_21c);
          if (__this_00 == (Enemy *)0x0) {
            puStack_c0 = (undefined *)0x4;
            func_0x00e899f0();
            __this_00 = extraout_r1;
          }
          puStack_c0 = (undefined *)0x5;
          pEVar14 = Enemy::GetState(__this_00,(void *)0x0);
          iVar9 = *piStack_21c;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            puStack_c0 = (undefined *)0x6;
            func_0x00e97f1c();
            iVar9 = *piStack_21c;
          }
          if (pEVar14 != (EnemyState *)**(undefined4 **)(iVar9 + 0x50)) {
            puStack_c0 = (undefined *)0x7;
            pEVar14 = Enemy::GetState(__this_00,(void *)0x0);
            iVar9 = *piStack_21c;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              puStack_c0 = (undefined *)0x8;
              func_0x00e97f1c();
              iVar9 = *piStack_21c;
            }
            if (pEVar14 != *(EnemyState **)(*(int *)(iVar9 + 0x50) + 0x14)) {
              pPVar15 = *(Player **)(iStack_d8 + 0x40);
              if (pPVar15 == (Player *)0x0) {
                puStack_c0 = (undefined *)0x9;
                pPVar15 = (Player *)func_0x00e899f0();
              }
              puStack_c0 = (undefined *)0xa;
              pUVar16 = Player::GetTransform(pPVar15,(void *)0x0);
              puStack_c0 = (undefined *)0xb;
              pUVar17 = Enemy::GetTransform(__this_00,(void *)0x0);
              if (pUVar17 == (UnityEngine_Transform *)0x0) {
                puStack_c0 = (undefined *)0xc;
                func_0x00e899f0();
                pUVar17 = extraout_r1_00;
              }
              puStack_c0 = (undefined *)0xd;
              UVar1 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStack_130 + 0xc),pUVar17);
              fVar28 = UVar1.x;
              fVar29 = UVar1.y;
              fVar30 = UVar1.z;
              if (pUVar16 == (UnityEngine_Transform *)0x0) {
                puStack_c0 = (undefined *)0xe;
                func_0x00e899f0();
                fVar28 = extraout_s0;
                fVar29 = extraout_s1_00;
                fVar30 = extraout_s2;
              }
              puStack_c0 = (undefined *)0xf;
              position_00.y = fVar29;
              position_00.x = fVar28;
              position_00.z = fVar30;
              UVar1 = UnityEngine.Transform::InverseTransformPoint
                                ((UnityEngine_Transform *)auStack_130,position_00,pUVar16);
              uVar10 = auStack_130._8_4_;
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_130._8_4_);
              pPVar15 = *(Player **)(iStack_d8 + 0x40);
              if (pPVar15 == (Player *)0x0) {
                puStack_c0 = (undefined *)0x10;
                pPVar15 = (Player *)func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
              }
              puStack_c0 = (undefined *)0x11;
              pUVar17 = Player::GetTransform(pPVar15,(void *)0x0);
              if (pUVar17 == (UnityEngine_Transform *)0x0) {
                puStack_c0 = (undefined *)0x12;
                func_0x00e899f0();
                pUVar17 = extraout_r1_01;
              }
              puStack_c0 = (undefined *)0x13;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_148 + 0xc),pUVar17);
              puStack_c0 = (undefined *)0x14;
              pUVar17 = Enemy::GetTransform(__this_00,(void *)0x0);
              if (pUVar17 == (UnityEngine_Transform *)0x0) {
                puStack_c0 = (undefined *)0x15;
                func_0x00e899f0();
                pUVar17 = extraout_r1_02;
              }
              puStack_c0 = (undefined *)0x16;
              UVar1 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_148,pUVar17);
              puStack_c0 = (undefined *)0x17;
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3_00;
              b.z = extraout_s5;
              UnityEngine.Vector3::Distance((void *)0x0,UVar1,b,(void *)auStack_148._12_4_);
              if ((extraout_r0_04 < *(float *)(iStack_d8 + 0x118)) && (0.0 < (float)uVar10)) {
                pPVar15 = *(Player **)(iStack_d8 + 0x40);
                if (pPVar15 == (Player *)0x0) {
                  puStack_c0 = (undefined *)0x18;
                  pPVar15 = (Player *)func_0x00e899f0(extraout_r0_04,extraout_r0_04);
                }
                puStack_c0 = (undefined *)0x19;
                pUVar17 = Player::GetTransform(pPVar15,(void *)0x0);
                puStack_c0 = (undefined *)0x1a;
                pAVar18 = (AdvancedMachineGun *)Enemy::GetTransform(__this_00,(void *)0x0);
                puStack_c0 = (undefined *)0x1b;
                GetHorizontalAbsAngle(pAVar18,pUVar17,(UnityEngine_Transform *)pAVar18,method_00);
                if (extraout_r0_05 < *(float *)(iStack_d8 + 0x11c)) {
                  puStack_c0 = (undefined *)0x1c;
                  UStack_158.m_UnityRuntimeReferenceData.cachedPtr._0_2_ =
                       Enemy::get_EnemyID(__this_00,(void *)0x0);
                  puStack_c0 = (undefined *)0x1d;
                  pvVar19 = (void *)func_0x00e91990(*puStack_224,
                                                    &UStack_158.m_UnityRuntimeReferenceData.
                                                     cachedPtr);
                  if (((*(byte *)(*piStack_228 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_228 + 0x60) == 0)) {
                    puStack_c0 = (undefined *)0x1e;
                    func_0x00e97f1c();
                  }
                  puStack_c0 = (undefined *)0x1f;
                  message = System.String::Concat
                                      ((void *)0x0,(void *)*puStack_22c,pvVar19,(void *)0x0);
                  puStack_c0 = (undefined *)0x20;
                  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
                  puStack_c0 = (undefined *)0x21;
                  __this_01 = (DamageProperty *)func_0x00e919f4(*puStack_230);
                  puStack_c0 = (undefined *)0x22;
                  DamageProperty::_ctor(__this_01,(void *)0x0);
                  pDVar25 = __this_01;
                  if (__this_01 == (DamageProperty *)0x0) {
                    puStack_c0 = (undefined *)0x23;
                    func_0x00e899f0();
                    pDVar25 = extraout_r2;
                  }
                  pDVar25->damage = iStack_d4;
                  pDVar25->wType = 0x15;
                  puStack_c0 = (undefined *)0x24;
                  pUVar17 = Enemy::GetTransform(__this_00,(void *)0x0);
                  if (pUVar17 == (UnityEngine_Transform *)0x0) {
                    puStack_c0 = (undefined *)0x25;
                    func_0x00e899f0();
                    pUVar17 = extraout_r1_03;
                  }
                  puStack_c0 = (undefined *)0x26;
                  UnityEngine.Transform::get_position(&UStack_158,pUVar17);
                  puStack_c0 = (undefined *)0x27;
                  UVar1 = UnityEngine.Vector3::get_up(auStack_164,(void *)0x0);
                  puStack_c0 = (undefined *)0x28;
                  b_00.y = (float)extraout_s4_00;
                  b_00.x = (float)extraout_s3_01;
                  b_00.z = extraout_s5_00;
                  UnityEngine.Vector3::op_Addition(&uStack_170,UVar1,b_00,(void *)0x0);
                  (__this_01->hitpoint).z = fStack_168;
                  (__this_01->hitpoint).x = (float)(undefined4)uStack_170;
                  (__this_01->hitpoint).y = (float)uStack_170._4_4_;
                  __this_01->criticalAttack = true;
                  __this_01->isLocal = true;
                  puStack_c0 = (undefined *)0x29;
                  Enemy::HitEnemy(__this_00,__this_01,(void *)0x0);
                }
              }
            }
          }
        }
        unaff_r10 = 0;
        puVar26 = (undefined *)0xffffffff;
        puStack_c0 = (undefined *)0xffffffff;
        iVar9 = func_0x00e91ac4(iStack_d0,*(undefined4 *)PTR_DAT_0127c314);
        if (iVar9 != 0) {
          puStack_c0 = (undefined *)0xffffffff;
          func_0x00e97d9c(&uStack_e0,0,*(undefined4 *)unaff_r6);
          puStack_c0 = (undefined *)0xffffffff;
          (*(code *)*puStack_dc)(uStack_e0);
        }
        uStack_cc = 0;
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          puStack_c0 = (undefined *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_c0 = (undefined *)0xffffffff;
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 != (GameApp *)0x0) {
          puStack_c0 = (undefined *)0xffffffff;
          pGVar20 = GameApp::GetGameMode(pGVar11,(void *)0x0);
          if (pGVar20 == (GameMode *)0x0) goto LAB_000a7dea;
          puStack_c0 = (undefined *)0xffffffff;
          iVar9 = GameMode::get_ModePlay(pGVar20,(void *)0x0);
          uVar10 = uStack_cc;
          if (iVar9 == 9) {
            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
              puStack_c0 = (undefined *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_c0 = (undefined *)0xffffffff;
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar11 != (GameApp *)0x0) {
              puStack_c0 = (undefined *)0xffffffff;
              pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
              if (pGVar12 == (GameWorld *)0x0) goto LAB_000a7dea;
              puStack_c0 = (undefined *)0xffffffff;
              pvVar19 = GameWorld::GetCMIGifts(pGVar12,(void *)0x0);
              if (pvVar19 != (void *)0x0) {
                puStack_c0 = (undefined *)0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator(&iStack_180,pvVar19);
                puVar5 = PTR_DAT_0127d374;
                puVar3 = PTR_DAT_0127d17c;
                puVar26 = PTR_DAT_0127d130;
                iStack_108 = iStack_180;
                uStack_104 = uStack_17c;
                uStack_100 = uStack_178;
                uStack_fc = uStack_174;
                while( true ) {
                  puStack_c0 = (undefined *)0x49;
                  bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                    (&iStack_108,*(void **)puVar26);
                  if (!bVar7) break;
                  puStack_c0 = (undefined *)0x4a;
                  __this_02 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                              get_Current(&iStack_108,*(void **)puVar3);
                  if (__this_02 != (UnityEngine_GUILayoutEntry *)0x0) {
                    puStack_c0 = (undefined *)0x2d;
                    pUVar17 = CMIGift::GetTransform((CMIGift *)__this_02,(void *)0x0);
                    puStack_c0 = (undefined *)0x2e;
                    bVar7 = UnityEngine.Object::op_Inequality
                                      ((void *)0x0,(UnityEngine_Object *)pUVar17,
                                       (UnityEngine_Object *)0x0,(void *)0x0);
                    if (bVar7) {
                      pPVar15 = *(Player **)(iStack_d8 + 0x40);
                      if (pPVar15 == (Player *)0x0) {
                        puStack_c0 = (undefined *)0x2f;
                        pPVar15 = (Player *)func_0x00e899f0();
                      }
                      puStack_c0 = (undefined *)0x30;
                      pUVar17 = Player::GetTransform(pPVar15,(void *)0x0);
                      puStack_c0 = (undefined *)0x31;
                      UVar1 = CMIGift::GetPosition((CMIGift *)(auStack_198 + 0xc),__this_02);
                      fVar28 = UVar1.x;
                      fVar29 = UVar1.y;
                      fVar30 = UVar1.z;
                      if (pUVar17 == (UnityEngine_Transform *)0x0) {
                        puStack_c0 = (undefined *)0x32;
                        func_0x00e899f0();
                        fVar28 = extraout_s0_00;
                        fVar29 = extraout_s1_01;
                        fVar30 = extraout_s2_00;
                      }
                      puStack_c0 = (undefined *)0x33;
                      position.y = fVar29;
                      position.x = fVar28;
                      position.z = fVar30;
                      UVar1 = UnityEngine.Transform::InverseTransformPoint
                                        ((UnityEngine_Transform *)auStack_198,position,pUVar17);
                      uVar10 = auStack_198._8_4_;
                      uVar31 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
                      unaff_d8 = CONCAT44(uVar31,auStack_198._8_4_);
                      pPVar15 = *(Player **)(iStack_d8 + 0x40);
                      if (pPVar15 == (Player *)0x0) {
                        puStack_c0 = (undefined *)0x34;
                        pPVar15 = (Player *)func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
                      }
                      puStack_c0 = (undefined *)0x35;
                      pUVar17 = Player::GetTransform(pPVar15,(void *)0x0);
                      if (pUVar17 == (UnityEngine_Transform *)0x0) {
                        puStack_c0 = (undefined *)0x36;
                        func_0x00e899f0();
                        pUVar17 = extraout_r1_04;
                      }
                      puStack_c0 = (undefined *)0x37;
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStack_1b0 + 0xc),pUVar17);
                      puStack_c0 = (undefined *)0x38;
                      UVar1 = CMIGift::GetPosition((CMIGift *)auStack_1b0,__this_02);
                      unaff_r6 = (undefined *)auStack_1b0._4_4_;
                      puStack_c0 = (undefined *)0x39;
                      b_01.y = (float)extraout_s4_01;
                      b_01.x = (float)extraout_s3_02;
                      b_01.z = extraout_s5_01;
                      UnityEngine.Vector3::Distance
                                ((void *)0x0,UVar1,b_01,(void *)auStack_1b0._12_4_);
                      if ((extraout_r0_06 < *(float *)(iStack_d8 + 0x118)) && (0.0 < (float)uVar10))
                      {
                        pPVar15 = *(Player **)(iStack_d8 + 0x40);
                        if (pPVar15 == (Player *)0x0) {
                          puStack_c0 = (undefined *)0x3a;
                          pPVar15 = (Player *)func_0x00e899f0(extraout_r0_06,extraout_r0_06);
                        }
                        puStack_c0 = (undefined *)0x3b;
                        pUVar17 = Player::GetTransform(pPVar15,(void *)0x0);
                        puStack_c0 = (undefined *)0x3c;
                        pAVar18 = (AdvancedMachineGun *)
                                  CMIGift::GetTransform((CMIGift *)__this_02,(void *)0x0);
                        puStack_c0 = (undefined *)0x3d;
                        GetHorizontalAbsAngle
                                  (pAVar18,pUVar17,(UnityEngine_Transform *)pAVar18,method_01);
                        if (extraout_r0_07 < *(float *)(iStack_d8 + 0x11c)) {
                          unaff_d8 = CONCAT44(uVar31,*(undefined4 *)(iStack_d8 + 0x80));
                          puStack_c0 = (undefined *)0x3e;
                          iVar9 = CMIGift::GetId((CMIGift *)__this_02,(void *)0x0);
                          puStack_c0 = (undefined *)0x3f;
                          func_0x00e97d5c(&uStack_e8,6,iStack_d8);
                          puStack_c0 = (undefined *)0x40;
                          weaponType = (*(code *)*puStack_e4)(uStack_e8);
                          puStack_c0 = (undefined *)0x41;
                          __this_03 = (PlayerHitItemRequest *)func_0x00e919f4(*(undefined4 *)puVar5)
                          ;
                          uVar32 = FPToFixed(unaff_d8,0,0,3,0x20);
                          puStack_c0 = (undefined *)0x42;
                          PlayerHitItemRequest::_ctor
                                    (__this_03,(short)uVar32,iVar9,false,weaponType,(void *)0x0);
                          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                            puStack_c0 = (undefined *)0x43;
                            func_0x00e97f1c();
                          }
                          puStack_c0 = (undefined *)0x44;
                          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if (pGVar11 == (GameApp *)0x0) {
                            puStack_c0 = (undefined *)0x45;
                            pGVar11 = (GameApp *)func_0x00e899f0();
                          }
                          puStack_c0 = (undefined *)0x46;
                          pNVar21 = GameApp::GetNetworkManager(pGVar11,(void *)0x0);
                          if (pNVar21 == (NetworkManager *)0x0) {
                            puStack_c0 = (undefined *)0x47;
                            pNVar21 = (NetworkManager *)func_0x00e899f0();
                          }
                          puStack_c0 = (undefined *)0x48;
                          NetworkManager::SendRequest(pNVar21,__this_03,(void *)0x0);
                        }
                      }
                    }
                  }
                }
                uVar10 = 0x27d;
                uStack_1c0 = CONCAT44(uStack_104,iStack_108);
                auVar2._8_4_ = uStack_100;
                auVar2._0_8_ = uStack_1c0;
                auVar2._12_4_ = uStack_fc;
                puVar26 = (undefined *)0xffffffff;
                uStack_1b8 = auVar2._8_8_;
                puStack_c0 = (undefined *)0xffffffff;
                iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
                puStack_224 = (undefined4 *)unaff_r6;
                if (iVar9 == 0) goto LAB_000a7e0a;
                puStack_c0 = (undefined *)0xffffffff;
                func_0x00e97d9c(&uStack_e0,0,*(undefined4 *)PTR_DAT_0127c314);
                puStack_c0 = (undefined *)0xffffffff;
                (*(code *)*puStack_dc)(uStack_e0);
                uVar10 = 0;
                goto LAB_000a78a4;
              }
            }
          }
          else {
LAB_000a78a4:
            unaff_r10 = 0;
            puVar26 = (undefined *)0xffffffff;
            uStack_c8 = uVar10;
            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
              puStack_c0 = (undefined *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_c0 = (undefined *)0xffffffff;
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar11 != (GameApp *)0x0) {
              puStack_c0 = (undefined *)0xffffffff;
              pGVar20 = GameApp::GetGameMode(pGVar11,(void *)0x0);
              if (pGVar20 != (GameMode *)0x0) {
                puStack_c0 = (undefined *)0xffffffff;
                bVar7 = GameMode::IsVSMode(pGVar20,(void *)0x0);
                if (!bVar7) {
LAB_000a7dc0:
                  __Unwind_SjLj_Unregister(auStack_c4);
                  return;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                  puStack_c0 = (undefined *)0xffffffff;
                  func_0x00e97f1c();
                }
                puStack_c0 = (undefined *)0xffffffff;
                uVar32 = FixedToFP(CONCAT44(iStack_d4,iStack_d4),0,0,0,0x20);
                VSMath::GetDamageInVS((void *)0x0,(float)uVar32,(void *)(float)uVar32);
                unaff_d8 = CONCAT44(extraout_r0_08,extraout_r0_08);
                if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                  puStack_c0 = (undefined *)0xffffffff;
                  func_0x00e97f1c();
                }
                puStack_c0 = (undefined *)0xffffffff;
                pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar11 != (GameApp *)0x0) {
                  puStack_c0 = (undefined *)0xffffffff;
                  pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
                  if (pGVar12 == (GameWorld *)0x0) goto LAB_000a7de4;
                  puStack_c0 = (undefined *)0xffffffff;
                  pvVar19 = GameWorld::GetRemotePlayers(pGVar12,(void *)0x0);
                  if (pvVar19 != (void *)0x0) {
                    uVar32 = FPToFixed(unaff_d8,0,0,3,0x20);
                    puStack_224 = (undefined4 *)0x0;
                    puStack_c0 = (undefined *)0xffffffff;
                    System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_1d0,pvVar19);
                    puVar5 = PTR_DAT_0127cc34;
                    puVar3 = PTR_DAT_0127cae0;
                    puVar26 = PTR_DAT_0127cacc;
                    pvStack_118 = pvStack_1d0;
                    uStack_114 = uStack_1cc;
                    uStack_110 = uStack_1c8;
                    uStack_10c = uStack_1c4;
LAB_000a79ec:
                    do {
                      puStack_c0 = (undefined *)0x6e;
                      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                        (&pvStack_118,*(void **)puVar26);
                      if (!bVar7) goto LAB_000a7ddc;
                      puStack_c0 = (undefined *)0x6f;
                      pPVar15 = (Player *)
                                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                get_Current(&pvStack_118,*(void **)puVar3);
                      if (pPVar15 != (Player *)0x0) {
                        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                          puStack_c0 = (undefined *)0x4b;
                          func_0x00e97f1c();
                        }
                        puStack_c0 = (undefined *)0x4c;
                        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (pGVar11 == (GameApp *)0x0) {
                          puStack_c0 = (undefined *)0x4d;
                          pGVar11 = (GameApp *)func_0x00e899f0();
                        }
                        puStack_c0 = (undefined *)0x4e;
                        pGVar20 = GameApp::GetGameMode(pGVar11,(void *)0x0);
                        if (pGVar20 == (GameMode *)0x0) {
                          puStack_c0 = (undefined *)0x4f;
                          pGVar20 = (GameMode *)func_0x00e899f0();
                        }
                        puStack_c0 = (undefined *)0x50;
                        bVar7 = GameMode::IsTeamMode(pGVar20,(void *)0x0);
                        if (bVar7) {
                          puStack_c0 = (undefined *)0x51;
                          bVar7 = Player::IsSameTeam(pPVar15,*(Player **)(iStack_d8 + 0x40),
                                                     (void *)0x0);
                          if (bVar7) goto LAB_000a79ec;
                        }
                        pPVar22 = *(Player **)(iStack_d8 + 0x40);
                        if (pPVar22 == (Player *)0x0) {
                          puStack_c0 = (undefined *)0x52;
                          pPVar22 = (Player *)func_0x00e899f0();
                        }
                        puStack_c0 = (undefined *)0x53;
                        pUVar16 = Player::GetTransform(pPVar22,(void *)0x0);
                        puStack_c0 = (undefined *)0x54;
                        pUVar17 = Player::GetTransform(pPVar15,(void *)0x0);
                        if (pUVar17 == (UnityEngine_Transform *)0x0) {
                          puStack_c0 = (undefined *)0x55;
                          func_0x00e899f0();
                          pUVar17 = extraout_r1_05;
                        }
                        puStack_c0 = (undefined *)0x56;
                        UVar1 = UnityEngine.Transform::get_position
                                          ((UnityEngine_Transform *)(auStack_1e8 + 0xc),pUVar17);
                        fVar28 = UVar1.x;
                        fVar29 = UVar1.y;
                        fVar30 = UVar1.z;
                        if (pUVar16 == (UnityEngine_Transform *)0x0) {
                          puStack_c0 = (undefined *)0x57;
                          func_0x00e899f0();
                          fVar28 = extraout_s0_01;
                          fVar29 = extraout_s1_02;
                          fVar30 = extraout_s2_01;
                        }
                        puStack_c0 = (undefined *)0x58;
                        UVar1.y = fVar29;
                        UVar1.x = fVar28;
                        UVar1.z = fVar30;
                        UVar1 = UnityEngine.Transform::InverseTransformPoint
                                          ((UnityEngine_Transform *)auStack_1e8,UVar1,pUVar16);
                        uVar10 = auStack_1e8._8_4_;
                        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_1e8._8_4_);
                        pPVar22 = *(Player **)(iStack_d8 + 0x40);
                        if (pPVar22 == (Player *)0x0) {
                          puStack_c0 = (undefined *)0x59;
                          pPVar22 = (Player *)func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
                        }
                        puStack_c0 = (undefined *)0x5a;
                        pUVar17 = Player::GetTransform(pPVar22,(void *)0x0);
                        if (pUVar17 == (UnityEngine_Transform *)0x0) {
                          puStack_c0 = (undefined *)0x5b;
                          func_0x00e899f0();
                          pUVar17 = extraout_r1_06;
                        }
                        puStack_c0 = (undefined *)0x5c;
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)(auStack_200 + 0xc),pUVar17);
                        puStack_c0 = (undefined *)0x5d;
                        pUVar17 = Player::GetTransform(pPVar15,(void *)0x0);
                        if (pUVar17 == (UnityEngine_Transform *)0x0) {
                          puStack_c0 = (undefined *)0x5e;
                          func_0x00e899f0();
                          pUVar17 = extraout_r1_07;
                        }
                        puStack_c0 = (undefined *)0x5f;
                        UVar1 = UnityEngine.Transform::get_position
                                          ((UnityEngine_Transform *)auStack_200,pUVar17);
                        puStack_c0 = (undefined *)0x60;
                        b_02.y = (float)extraout_s4_02;
                        b_02.x = (float)extraout_s3_03;
                        b_02.z = extraout_s5_02;
                        UnityEngine.Vector3::Distance
                                  ((void *)0x0,UVar1,b_02,(void *)auStack_200._12_4_);
                        if ((extraout_r0_09 < *(float *)(iStack_d8 + 0x118)) &&
                           (0.0 < (float)uVar10)) {
                          pPVar22 = *(Player **)(iStack_d8 + 0x40);
                          if (pPVar22 == (Player *)0x0) {
                            puStack_c0 = (undefined *)0x61;
                            pPVar22 = (Player *)func_0x00e899f0(extraout_r0_09,extraout_r0_09);
                          }
                          puStack_c0 = (undefined *)0x62;
                          pUVar17 = Player::GetTransform(pPVar22,(void *)0x0);
                          puStack_c0 = (undefined *)0x63;
                          pAVar18 = (AdvancedMachineGun *)Player::GetTransform(pPVar15,(void *)0x0);
                          puStack_c0 = (undefined *)0x64;
                          GetHorizontalAbsAngle
                                    (pAVar18,pUVar17,(UnityEngine_Transform *)pAVar18,method_02);
                          if (extraout_r0_10 < *(float *)(iStack_d8 + 0x11c)) {
                            puStack_c0 = (undefined *)0x65;
                            iVar9 = Player::GetUserID(pPVar15,(void *)0x0);
                            puStack_c0 = (undefined *)0x66;
                            __this_04 = (PlayerHitPlayerRequest *)
                                        func_0x00e919f4(*(undefined4 *)puVar5);
                            puStack_c0 = (undefined *)0x67;
                            PlayerHitPlayerRequest::_ctor
                                      (__this_04,(short)uVar32,iVar9,false,0x15,(void *)0x0);
                            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                              puStack_c0 = (undefined *)0x68;
                              func_0x00e97f1c();
                            }
                            puStack_c0 = (undefined *)0x69;
                            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if (pGVar11 == (GameApp *)0x0) {
                              puStack_c0 = (undefined *)0x6a;
                              pGVar11 = (GameApp *)func_0x00e899f0();
                            }
                            puStack_c0 = (undefined *)0x6b;
                            pNVar21 = GameApp::GetNetworkManager(pGVar11,(void *)0x0);
                            if (pNVar21 == (NetworkManager *)0x0) {
                              puStack_c0 = (undefined *)0x6c;
                              pNVar21 = (NetworkManager *)func_0x00e899f0();
                            }
                            puStack_c0 = (undefined *)0x6d;
                            NetworkManager::SendRequest(pNVar21,__this_04,(void *)0x0);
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
  puStack_224 = (undefined4 *)unaff_r6;
  puStack_c0 = (undefined *)0xffffffff;
  func_0x00e899f0();
  uVar10 = 0xffffffff;
  puStack_c0 = (undefined *)0xffffffff;
  func_0x00085808(unaff_r10);
  puStack_c0 = (undefined *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000a7e0a:
  puStack_c0 = puVar26;
  func_0x00e899f0();
  puStack_c0 = (undefined *)0xffffffff;
  iVar9 = func_0x00085808(puStack_224);
  uStackY_254 = 0xa7e1d;
  puStackY_25c = (undefined *)uVar10;
  pppiStackY_258 = &ppiStack_30;
  if (*(ObjectPool **)(iVar9 + 0x104) != (ObjectPool *)0x0) {
    ObjectPool::AutoDestruct(*(ObjectPool **)(iVar9 + 0x104),(void *)0x0);
  }
  iVar9 = *(int *)(iVar9 + 0x108);
  if (iVar9 == 0) {
    return;
  }
  uStackY_264 = puStackY_25c;
  if (*(int *)(iVar9 + 8) != 0) {
    iVar27 = 0;
    uStackY_26c = unaff_d8;
    puStackY_260 = puVar26;
    puStackY_25c = (undefined *)puStack_224;
    do {
      func_0x00e97d5c(&uStackY_274,0x14);
      iVar23 = (*(code *)*puStackY_270)(uStackY_274);
      if (iVar23 <= iVar27) {
        return;
      }
      if (*(int *)(iVar9 + 8) == 0) break;
      func_0x00e97d5c(&uStackY_274,0x1f);
      pUVar24 = (UnityEngine_GameObject *)(*(code *)*puStackY_270)(uStackY_274,iVar27);
      if (pUVar24 == (UnityEngine_GameObject *)0x0) break;
      bVar7 = UnityEngine.GameObject::get_active(pUVar24,(void *)0x0);
      if (bVar7) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (*(int *)(iVar9 + 0x10) == 0) break;
        func_0x00e97d5c(&uStackY_274,0x1f);
        uVar10 = (*(code *)*puStackY_270)(uStackY_274,iVar27);
        uVar32 = FloatVectorSub(CONCAT44(extraout_r0_11,extraout_r0_11),CONCAT44(uVar10,uVar10),2,
                                0x20);
        if (*(float *)(iVar9 + 0x14) < (float)uVar32) {
          if (*(int *)(iVar9 + 8) == 0) break;
          func_0x00e97d5c(&uStackY_274,0x1f);
          pUVar24 = (UnityEngine_GameObject *)(*(code *)*puStackY_270)(uStackY_274,iVar27);
          if (pUVar24 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::SetActiveRecursively(pUVar24,false,(void *)0x0);
        }
      }
      iVar27 = iVar27 + 1;
    } while (*(int *)(iVar9 + 8) != 0);
    func_0x00e899f0();
  }
  return;
LAB_000a7ddc:
  uVar10 = 0x3b5;
  puVar26 = (undefined *)0xffffffff;
  puStack_c0 = (undefined *)0xffffffff;
  iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
  if (iVar9 != 0) {
    puStack_c0 = (undefined *)0xffffffff;
    func_0x00e97d9c(&uStack_e0,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_c0 = (undefined *)0xffffffff;
    (*(code *)*puStack_dc)(uStack_e0);
    goto LAB_000a7dc0;
  }
  goto LAB_000a7e0a;
}



// float AdvancedMachineGun__GetDamageAfterBoothByArmor (AdvancedMachineGun_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xa2d24

/* WARNING: Removing unreachable block (ram,0x000a74dc) */
/* WARNING: Removing unreachable block (ram,0x000a7898) */
/* WARNING: Removing unreachable block (ram,0x000a78a0) */
/* WARNING: Removing unreachable block (ram,0x000a7dbc) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AdvancedMachineGun::GetDamageAfterBoothByArmor
                (AdvancedMachineGun *__this,PlayerSkill *skill,void *method)

{
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 position_00;
  UnityEngine_Vector3 UVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  char cVar6;
  bool bVar7;
  byte weaponType;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar8;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 uVar9;
  GameApp *pGVar10;
  GameWorld *pGVar11;
  System_Collections_Hashtable *pSVar12;
  Enemy *__this_00;
  EnemyState *pEVar13;
  Player *pPVar14;
  UnityEngine_Transform *pUVar15;
  UnityEngine_Transform *pUVar16;
  float extraout_r0_03;
  AdvancedMachineGun *pAVar17;
  float extraout_r0_04;
  void *pvVar18;
  System_String *message;
  DamageProperty *__this_01;
  GameMode *pGVar19;
  UnityEngine_GUILayoutEntry *__this_02;
  float extraout_r0_05;
  float extraout_r0_06;
  PlayerHitItemRequest *__this_03;
  NetworkManager *pNVar20;
  undefined4 extraout_r0_07;
  Player *pPVar21;
  float extraout_r0_08;
  float extraout_r0_09;
  PlayerHitPlayerRequest *__this_04;
  int iVar22;
  UnityEngine_GameObject *pUVar23;
  undefined4 extraout_r0_10;
  Enemy *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  UnityEngine_Transform *extraout_r1_03;
  UnityEngine_Transform *extraout_r1_04;
  UnityEngine_Transform *extraout_r1_05;
  UnityEngine_Transform *extraout_r1_06;
  UnityEngine_Transform *extraout_r1_07;
  DamageProperty *pDVar24;
  DamageProperty *extraout_r2;
  void *method_00;
  void *method_01;
  void *method_02;
  undefined *puVar25;
  int iVar26;
  undefined *unaff_r6;
  undefined4 unaff_r10;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar27;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined4 extraout_s1;
  float fVar28;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float fVar29;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined8 unaff_d8;
  undefined4 uVar30;
  undefined8 uVar31;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  undefined4 uStackY_264;
  undefined4 *puStackY_260;
  undefined8 uStackY_25c;
  undefined4 uStackY_254;
  undefined *puStackY_250;
  undefined *puStackY_24c;
  int **ppiStackY_248;
  undefined4 uStackY_244;
  undefined4 *puStack_220;
  undefined4 *puStack_21c;
  int *piStack_218;
  undefined4 *puStack_214;
  int *piStack_20c;
  undefined4 *puStack_208;
  undefined1 auStack_1f0 [24];
  undefined1 auStack_1d8 [24];
  void *pvStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [24];
  undefined1 auStack_188 [24];
  int iStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined8 uStack_160;
  float fStack_158;
  undefined1 auStack_154 [12];
  UnityEngine_Transform UStack_148;
  undefined1 auStack_138 [24];
  undefined1 auStack_120 [24];
  void *pvStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [4];
  undefined *puStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_1c;
  int iStack_18;
  
  Weapon::GetDamageAfterBoothByArmor((Weapon *)__this,skill,(void *)0x0);
  if (skill != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(skill,0x14,(void *)0x0);
    uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
    uVar31 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar31,2,0x20);
    return (float)uVar31;
  }
  iVar8 = func_0x00e899f0();
  iStack_18 = 0xa6d63;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar31 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                          CONCAT44(extraout_s3,*(undefined4 *)(iVar8 + 0x124)),2,0x20);
  if ((float)uVar31 < 0.1) {
    return 0.1;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)(iVar8 + 0x124) = extraout_r0_02;
  cVar6 = cRam0141c8b8;
  puStack_8c = auStack_1f0 + -0x50;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01258640;
  puStack_90 = &UNK_000a7c83;
  iStack_c8 = iVar8;
  ppiStack_94 = &piStack_1c;
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar6 == '\0') {
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x14c);
    *(undefined4 *)PTR_DAT_0127d28c = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(300);
    unaff_r6 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127cb64 = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x602);
    cRam0141c8b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127d45c = uVar9;
  }
  puVar4 = PTR_DAT_0127cb14;
  iStack_f8 = 0;
  uStack_f4 = 0;
  uStack_f0 = 0;
  uStack_ec = 0;
  pvStack_108 = (void *)0x0;
  uStack_104 = 0;
  uStack_100 = 0;
  uStack_fc = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_b0 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_b0 = (undefined *)0xffffffff;
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  puVar25 = puVar4;
  if (pGVar10 == (GameApp *)0x0) {
LAB_000a7de4:
    puStack_b0 = (undefined *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_b0 = (undefined *)0xffffffff;
    pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
    if (pGVar11 != (GameWorld *)0x0) {
      puStack_b0 = (undefined *)0xffffffff;
      pSVar12 = GameWorld::GetEnemies(pGVar11,(void *)0x0);
      uVar31 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)(iStack_c8 + 0x80)),
                               0x3f0000003f000000,2,0x20);
      uVar31 = FPToFixed(uVar31,0,0,3,0x20);
      iStack_c4 = (int)uVar31;
      if (pSVar12 != (System_Collections_Hashtable *)0x0) {
        puStack_b0 = (undefined *)0xffffffff;
        func_0x00e97d5c(iStack_c4,(int)((ulonglong)uVar31 >> 0x20),&uStack_d0,0x1d);
        puStack_b0 = (undefined *)0xffffffff;
        iVar8 = (*(code *)*puStack_cc)(uStack_d0);
        if (iVar8 == 0) goto LAB_000a7dea;
        puStack_b0 = (undefined *)0xffffffff;
        func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)PTR_DAT_0127d28c);
        puStack_b0 = (undefined *)0xffffffff;
        iStack_c0 = (*(code *)*puStack_cc)(uStack_d0);
        if (iStack_c0 == 0) {
          puStack_b0 = (undefined *)0x2a;
          func_0x00e899f0();
        }
        else {
          puStack_208 = (undefined4 *)PTR_DAT_0127c754;
          piStack_20c = (int *)PTR_DAT_0127cac4;
          puStack_214 = (undefined4 *)PTR_DAT_0127cb64;
          piStack_218 = (int *)PTR_DAT_0127c380;
          puStack_21c = (undefined4 *)PTR_DAT_0127d45c;
          puStack_220 = (undefined4 *)PTR_DAT_0127ca9c;
        }
        while( true ) {
          puStack_b0 = (undefined *)0x2b;
          func_0x00e97d9c(&uStack_e0,1,*puStack_208,iStack_c0);
          puStack_b0 = (undefined *)0x2c;
          iVar8 = (*(code *)*puStack_dc)(uStack_e0);
          unaff_r6 = PTR_DAT_0127c314;
          if (iVar8 == 0) break;
          puStack_b0 = (undefined *)0x1;
          func_0x00e97d9c(&uStack_e8,0,*puStack_208,iStack_c0);
          puStack_b0 = (undefined *)0x2;
          uVar9 = (*(code *)*puStack_e4)(uStack_e8);
          puStack_b0 = (undefined *)0x3;
          __this_00 = (Enemy *)func_0x0008a690(uVar9,*piStack_20c);
          if (__this_00 == (Enemy *)0x0) {
            puStack_b0 = (undefined *)0x4;
            func_0x00e899f0();
            __this_00 = extraout_r1;
          }
          puStack_b0 = (undefined *)0x5;
          pEVar13 = Enemy::GetState(__this_00,(void *)0x0);
          iVar8 = *piStack_20c;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            puStack_b0 = (undefined *)0x6;
            func_0x00e97f1c();
            iVar8 = *piStack_20c;
          }
          if (pEVar13 != (EnemyState *)**(undefined4 **)(iVar8 + 0x50)) {
            puStack_b0 = (undefined *)0x7;
            pEVar13 = Enemy::GetState(__this_00,(void *)0x0);
            iVar8 = *piStack_20c;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              puStack_b0 = (undefined *)0x8;
              func_0x00e97f1c();
              iVar8 = *piStack_20c;
            }
            if (pEVar13 != *(EnemyState **)(*(int *)(iVar8 + 0x50) + 0x14)) {
              pPVar14 = *(Player **)(iStack_c8 + 0x40);
              if (pPVar14 == (Player *)0x0) {
                puStack_b0 = (undefined *)0x9;
                pPVar14 = (Player *)func_0x00e899f0();
              }
              puStack_b0 = (undefined *)0xa;
              pUVar15 = Player::GetTransform(pPVar14,(void *)0x0);
              puStack_b0 = (undefined *)0xb;
              pUVar16 = Enemy::GetTransform(__this_00,(void *)0x0);
              if (pUVar16 == (UnityEngine_Transform *)0x0) {
                puStack_b0 = (undefined *)0xc;
                func_0x00e899f0();
                pUVar16 = extraout_r1_00;
              }
              puStack_b0 = (undefined *)0xd;
              UVar1 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStack_120 + 0xc),pUVar16);
              fVar27 = UVar1.x;
              fVar28 = UVar1.y;
              fVar29 = UVar1.z;
              if (pUVar15 == (UnityEngine_Transform *)0x0) {
                puStack_b0 = (undefined *)0xe;
                func_0x00e899f0();
                fVar27 = extraout_s0;
                fVar28 = extraout_s1_00;
                fVar29 = extraout_s2;
              }
              puStack_b0 = (undefined *)0xf;
              position_00.y = fVar28;
              position_00.x = fVar27;
              position_00.z = fVar29;
              UVar1 = UnityEngine.Transform::InverseTransformPoint
                                ((UnityEngine_Transform *)auStack_120,position_00,pUVar15);
              uVar9 = auStack_120._8_4_;
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_120._8_4_);
              pPVar14 = *(Player **)(iStack_c8 + 0x40);
              if (pPVar14 == (Player *)0x0) {
                puStack_b0 = (undefined *)0x10;
                pPVar14 = (Player *)func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
              }
              puStack_b0 = (undefined *)0x11;
              pUVar16 = Player::GetTransform(pPVar14,(void *)0x0);
              if (pUVar16 == (UnityEngine_Transform *)0x0) {
                puStack_b0 = (undefined *)0x12;
                func_0x00e899f0();
                pUVar16 = extraout_r1_01;
              }
              puStack_b0 = (undefined *)0x13;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_138 + 0xc),pUVar16);
              puStack_b0 = (undefined *)0x14;
              pUVar16 = Enemy::GetTransform(__this_00,(void *)0x0);
              if (pUVar16 == (UnityEngine_Transform *)0x0) {
                puStack_b0 = (undefined *)0x15;
                func_0x00e899f0();
                pUVar16 = extraout_r1_02;
              }
              puStack_b0 = (undefined *)0x16;
              UVar1 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_138,pUVar16);
              puStack_b0 = (undefined *)0x17;
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3_00;
              b.z = extraout_s5;
              UnityEngine.Vector3::Distance((void *)0x0,UVar1,b,(void *)auStack_138._12_4_);
              if ((extraout_r0_03 < *(float *)(iStack_c8 + 0x118)) && (0.0 < (float)uVar9)) {
                pPVar14 = *(Player **)(iStack_c8 + 0x40);
                if (pPVar14 == (Player *)0x0) {
                  puStack_b0 = (undefined *)0x18;
                  pPVar14 = (Player *)func_0x00e899f0(extraout_r0_03,extraout_r0_03);
                }
                puStack_b0 = (undefined *)0x19;
                pUVar16 = Player::GetTransform(pPVar14,(void *)0x0);
                puStack_b0 = (undefined *)0x1a;
                pAVar17 = (AdvancedMachineGun *)Enemy::GetTransform(__this_00,(void *)0x0);
                puStack_b0 = (undefined *)0x1b;
                GetHorizontalAbsAngle(pAVar17,pUVar16,(UnityEngine_Transform *)pAVar17,method_00);
                if (extraout_r0_04 < *(float *)(iStack_c8 + 0x11c)) {
                  puStack_b0 = (undefined *)0x1c;
                  UStack_148.m_UnityRuntimeReferenceData.cachedPtr._0_2_ =
                       Enemy::get_EnemyID(__this_00,(void *)0x0);
                  puStack_b0 = (undefined *)0x1d;
                  pvVar18 = (void *)func_0x00e91990(*puStack_214,
                                                    &UStack_148.m_UnityRuntimeReferenceData.
                                                     cachedPtr);
                  if (((*(byte *)(*piStack_218 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_218 + 0x60) == 0)) {
                    puStack_b0 = (undefined *)0x1e;
                    func_0x00e97f1c();
                  }
                  puStack_b0 = (undefined *)0x1f;
                  message = System.String::Concat
                                      ((void *)0x0,(void *)*puStack_21c,pvVar18,(void *)0x0);
                  puStack_b0 = (undefined *)0x20;
                  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
                  puStack_b0 = (undefined *)0x21;
                  __this_01 = (DamageProperty *)func_0x00e919f4(*puStack_220);
                  puStack_b0 = (undefined *)0x22;
                  DamageProperty::_ctor(__this_01,(void *)0x0);
                  pDVar24 = __this_01;
                  if (__this_01 == (DamageProperty *)0x0) {
                    puStack_b0 = (undefined *)0x23;
                    func_0x00e899f0();
                    pDVar24 = extraout_r2;
                  }
                  pDVar24->damage = iStack_c4;
                  pDVar24->wType = 0x15;
                  puStack_b0 = (undefined *)0x24;
                  pUVar16 = Enemy::GetTransform(__this_00,(void *)0x0);
                  if (pUVar16 == (UnityEngine_Transform *)0x0) {
                    puStack_b0 = (undefined *)0x25;
                    func_0x00e899f0();
                    pUVar16 = extraout_r1_03;
                  }
                  puStack_b0 = (undefined *)0x26;
                  UnityEngine.Transform::get_position(&UStack_148,pUVar16);
                  puStack_b0 = (undefined *)0x27;
                  UVar1 = UnityEngine.Vector3::get_up(auStack_154,(void *)0x0);
                  puStack_b0 = (undefined *)0x28;
                  b_00.y = (float)extraout_s4_00;
                  b_00.x = (float)extraout_s3_01;
                  b_00.z = extraout_s5_00;
                  UnityEngine.Vector3::op_Addition(&uStack_160,UVar1,b_00,(void *)0x0);
                  (__this_01->hitpoint).z = fStack_158;
                  (__this_01->hitpoint).x = (float)(undefined4)uStack_160;
                  (__this_01->hitpoint).y = (float)uStack_160._4_4_;
                  __this_01->criticalAttack = true;
                  __this_01->isLocal = true;
                  puStack_b0 = (undefined *)0x29;
                  Enemy::HitEnemy(__this_00,__this_01,(void *)0x0);
                }
              }
            }
          }
        }
        unaff_r10 = 0;
        puVar25 = (undefined *)0xffffffff;
        puStack_b0 = (undefined *)0xffffffff;
        iVar8 = func_0x00e91ac4(iStack_c0,*(undefined4 *)PTR_DAT_0127c314);
        if (iVar8 != 0) {
          puStack_b0 = (undefined *)0xffffffff;
          func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)unaff_r6);
          puStack_b0 = (undefined *)0xffffffff;
          (*(code *)*puStack_cc)(uStack_d0);
        }
        uStack_bc = 0;
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          puStack_b0 = (undefined *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_b0 = (undefined *)0xffffffff;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 != (GameApp *)0x0) {
          puStack_b0 = (undefined *)0xffffffff;
          pGVar19 = GameApp::GetGameMode(pGVar10,(void *)0x0);
          if (pGVar19 == (GameMode *)0x0) goto LAB_000a7dea;
          puStack_b0 = (undefined *)0xffffffff;
          iVar8 = GameMode::get_ModePlay(pGVar19,(void *)0x0);
          uVar9 = uStack_bc;
          if (iVar8 == 9) {
            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
              puStack_b0 = (undefined *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_b0 = (undefined *)0xffffffff;
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar10 != (GameApp *)0x0) {
              puStack_b0 = (undefined *)0xffffffff;
              pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
              if (pGVar11 == (GameWorld *)0x0) goto LAB_000a7dea;
              puStack_b0 = (undefined *)0xffffffff;
              pvVar18 = GameWorld::GetCMIGifts(pGVar11,(void *)0x0);
              if (pvVar18 != (void *)0x0) {
                puStack_b0 = (undefined *)0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator(&iStack_170,pvVar18);
                puVar5 = PTR_DAT_0127d374;
                puVar3 = PTR_DAT_0127d17c;
                puVar25 = PTR_DAT_0127d130;
                iStack_f8 = iStack_170;
                uStack_f4 = uStack_16c;
                uStack_f0 = uStack_168;
                uStack_ec = uStack_164;
                while( true ) {
                  puStack_b0 = (undefined *)0x49;
                  bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                    (&iStack_f8,*(void **)puVar25);
                  if (!bVar7) break;
                  puStack_b0 = (undefined *)0x4a;
                  __this_02 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                              get_Current(&iStack_f8,*(void **)puVar3);
                  if (__this_02 != (UnityEngine_GUILayoutEntry *)0x0) {
                    puStack_b0 = (undefined *)0x2d;
                    pUVar16 = CMIGift::GetTransform((CMIGift *)__this_02,(void *)0x0);
                    puStack_b0 = (undefined *)0x2e;
                    bVar7 = UnityEngine.Object::op_Inequality
                                      ((void *)0x0,(UnityEngine_Object *)pUVar16,
                                       (UnityEngine_Object *)0x0,(void *)0x0);
                    if (bVar7) {
                      pPVar14 = *(Player **)(iStack_c8 + 0x40);
                      if (pPVar14 == (Player *)0x0) {
                        puStack_b0 = (undefined *)0x2f;
                        pPVar14 = (Player *)func_0x00e899f0();
                      }
                      puStack_b0 = (undefined *)0x30;
                      pUVar16 = Player::GetTransform(pPVar14,(void *)0x0);
                      puStack_b0 = (undefined *)0x31;
                      UVar1 = CMIGift::GetPosition((CMIGift *)(auStack_188 + 0xc),__this_02);
                      fVar27 = UVar1.x;
                      fVar28 = UVar1.y;
                      fVar29 = UVar1.z;
                      if (pUVar16 == (UnityEngine_Transform *)0x0) {
                        puStack_b0 = (undefined *)0x32;
                        func_0x00e899f0();
                        fVar27 = extraout_s0_00;
                        fVar28 = extraout_s1_01;
                        fVar29 = extraout_s2_00;
                      }
                      puStack_b0 = (undefined *)0x33;
                      position.y = fVar28;
                      position.x = fVar27;
                      position.z = fVar29;
                      UVar1 = UnityEngine.Transform::InverseTransformPoint
                                        ((UnityEngine_Transform *)auStack_188,position,pUVar16);
                      uVar9 = auStack_188._8_4_;
                      uVar30 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
                      unaff_d8 = CONCAT44(uVar30,auStack_188._8_4_);
                      pPVar14 = *(Player **)(iStack_c8 + 0x40);
                      if (pPVar14 == (Player *)0x0) {
                        puStack_b0 = (undefined *)0x34;
                        pPVar14 = (Player *)func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
                      }
                      puStack_b0 = (undefined *)0x35;
                      pUVar16 = Player::GetTransform(pPVar14,(void *)0x0);
                      if (pUVar16 == (UnityEngine_Transform *)0x0) {
                        puStack_b0 = (undefined *)0x36;
                        func_0x00e899f0();
                        pUVar16 = extraout_r1_04;
                      }
                      puStack_b0 = (undefined *)0x37;
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStack_1a0 + 0xc),pUVar16);
                      puStack_b0 = (undefined *)0x38;
                      UVar1 = CMIGift::GetPosition((CMIGift *)auStack_1a0,__this_02);
                      unaff_r6 = (undefined *)auStack_1a0._4_4_;
                      puStack_b0 = (undefined *)0x39;
                      b_01.y = (float)extraout_s4_01;
                      b_01.x = (float)extraout_s3_02;
                      b_01.z = extraout_s5_01;
                      UnityEngine.Vector3::Distance
                                ((void *)0x0,UVar1,b_01,(void *)auStack_1a0._12_4_);
                      if ((extraout_r0_05 < *(float *)(iStack_c8 + 0x118)) && (0.0 < (float)uVar9))
                      {
                        pPVar14 = *(Player **)(iStack_c8 + 0x40);
                        if (pPVar14 == (Player *)0x0) {
                          puStack_b0 = (undefined *)0x3a;
                          pPVar14 = (Player *)func_0x00e899f0(extraout_r0_05,extraout_r0_05);
                        }
                        puStack_b0 = (undefined *)0x3b;
                        pUVar16 = Player::GetTransform(pPVar14,(void *)0x0);
                        puStack_b0 = (undefined *)0x3c;
                        pAVar17 = (AdvancedMachineGun *)
                                  CMIGift::GetTransform((CMIGift *)__this_02,(void *)0x0);
                        puStack_b0 = (undefined *)0x3d;
                        GetHorizontalAbsAngle
                                  (pAVar17,pUVar16,(UnityEngine_Transform *)pAVar17,method_01);
                        if (extraout_r0_06 < *(float *)(iStack_c8 + 0x11c)) {
                          unaff_d8 = CONCAT44(uVar30,*(undefined4 *)(iStack_c8 + 0x80));
                          puStack_b0 = (undefined *)0x3e;
                          iVar8 = CMIGift::GetId((CMIGift *)__this_02,(void *)0x0);
                          puStack_b0 = (undefined *)0x3f;
                          func_0x00e97d5c(&uStack_d8,6,iStack_c8);
                          puStack_b0 = (undefined *)0x40;
                          weaponType = (*(code *)*puStack_d4)(uStack_d8);
                          puStack_b0 = (undefined *)0x41;
                          __this_03 = (PlayerHitItemRequest *)func_0x00e919f4(*(undefined4 *)puVar5)
                          ;
                          uVar31 = FPToFixed(unaff_d8,0,0,3,0x20);
                          puStack_b0 = (undefined *)0x42;
                          PlayerHitItemRequest::_ctor
                                    (__this_03,(short)uVar31,iVar8,false,weaponType,(void *)0x0);
                          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                            puStack_b0 = (undefined *)0x43;
                            func_0x00e97f1c();
                          }
                          puStack_b0 = (undefined *)0x44;
                          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if (pGVar10 == (GameApp *)0x0) {
                            puStack_b0 = (undefined *)0x45;
                            pGVar10 = (GameApp *)func_0x00e899f0();
                          }
                          puStack_b0 = (undefined *)0x46;
                          pNVar20 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
                          if (pNVar20 == (NetworkManager *)0x0) {
                            puStack_b0 = (undefined *)0x47;
                            pNVar20 = (NetworkManager *)func_0x00e899f0();
                          }
                          puStack_b0 = (undefined *)0x48;
                          NetworkManager::SendRequest(pNVar20,__this_03,(void *)0x0);
                        }
                      }
                    }
                  }
                }
                uVar9 = 0x27d;
                uStack_1b0 = CONCAT44(uStack_f4,iStack_f8);
                auVar2._8_4_ = uStack_f0;
                auVar2._0_8_ = uStack_1b0;
                auVar2._12_4_ = uStack_ec;
                puVar25 = (undefined *)0xffffffff;
                uStack_1a8 = auVar2._8_8_;
                puStack_b0 = (undefined *)0xffffffff;
                iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
                puStack_214 = (undefined4 *)unaff_r6;
                if (iVar8 == 0) goto LAB_000a7e0a;
                puStack_b0 = (undefined *)0xffffffff;
                func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)PTR_DAT_0127c314);
                puStack_b0 = (undefined *)0xffffffff;
                (*(code *)*puStack_cc)(uStack_d0);
                uVar9 = 0;
                goto LAB_000a78a4;
              }
            }
          }
          else {
LAB_000a78a4:
            unaff_r10 = 0;
            puVar25 = (undefined *)0xffffffff;
            uStack_b8 = uVar9;
            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
              puStack_b0 = (undefined *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_b0 = (undefined *)0xffffffff;
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar10 != (GameApp *)0x0) {
              puStack_b0 = (undefined *)0xffffffff;
              pGVar19 = GameApp::GetGameMode(pGVar10,(void *)0x0);
              if (pGVar19 != (GameMode *)0x0) {
                puStack_b0 = (undefined *)0xffffffff;
                bVar7 = GameMode::IsVSMode(pGVar19,(void *)0x0);
                if (!bVar7) {
LAB_000a7dc0:
                  fVar27 = (float)__Unwind_SjLj_Unregister(auStack_b4);
                  return fVar27;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                  puStack_b0 = (undefined *)0xffffffff;
                  func_0x00e97f1c();
                }
                puStack_b0 = (undefined *)0xffffffff;
                uVar31 = FixedToFP(CONCAT44(iStack_c4,iStack_c4),0,0,0,0x20);
                VSMath::GetDamageInVS((void *)0x0,(float)uVar31,(void *)(float)uVar31);
                unaff_d8 = CONCAT44(extraout_r0_07,extraout_r0_07);
                if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                  puStack_b0 = (undefined *)0xffffffff;
                  func_0x00e97f1c();
                }
                puStack_b0 = (undefined *)0xffffffff;
                pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar10 != (GameApp *)0x0) {
                  puStack_b0 = (undefined *)0xffffffff;
                  pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
                  if (pGVar11 == (GameWorld *)0x0) goto LAB_000a7de4;
                  puStack_b0 = (undefined *)0xffffffff;
                  pvVar18 = GameWorld::GetRemotePlayers(pGVar11,(void *)0x0);
                  if (pvVar18 != (void *)0x0) {
                    uVar31 = FPToFixed(unaff_d8,0,0,3,0x20);
                    puStack_214 = (undefined4 *)0x0;
                    puStack_b0 = (undefined *)0xffffffff;
                    System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_1c0,pvVar18);
                    puVar5 = PTR_DAT_0127cc34;
                    puVar3 = PTR_DAT_0127cae0;
                    puVar25 = PTR_DAT_0127cacc;
                    pvStack_108 = pvStack_1c0;
                    uStack_104 = uStack_1bc;
                    uStack_100 = uStack_1b8;
                    uStack_fc = uStack_1b4;
LAB_000a79ec:
                    do {
                      puStack_b0 = (undefined *)0x6e;
                      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                        (&pvStack_108,*(void **)puVar25);
                      if (!bVar7) goto LAB_000a7ddc;
                      puStack_b0 = (undefined *)0x6f;
                      pPVar14 = (Player *)
                                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                get_Current(&pvStack_108,*(void **)puVar3);
                      if (pPVar14 != (Player *)0x0) {
                        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                          puStack_b0 = (undefined *)0x4b;
                          func_0x00e97f1c();
                        }
                        puStack_b0 = (undefined *)0x4c;
                        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (pGVar10 == (GameApp *)0x0) {
                          puStack_b0 = (undefined *)0x4d;
                          pGVar10 = (GameApp *)func_0x00e899f0();
                        }
                        puStack_b0 = (undefined *)0x4e;
                        pGVar19 = GameApp::GetGameMode(pGVar10,(void *)0x0);
                        if (pGVar19 == (GameMode *)0x0) {
                          puStack_b0 = (undefined *)0x4f;
                          pGVar19 = (GameMode *)func_0x00e899f0();
                        }
                        puStack_b0 = (undefined *)0x50;
                        bVar7 = GameMode::IsTeamMode(pGVar19,(void *)0x0);
                        if (bVar7) {
                          puStack_b0 = (undefined *)0x51;
                          bVar7 = Player::IsSameTeam(pPVar14,*(Player **)(iStack_c8 + 0x40),
                                                     (void *)0x0);
                          if (bVar7) goto LAB_000a79ec;
                        }
                        pPVar21 = *(Player **)(iStack_c8 + 0x40);
                        if (pPVar21 == (Player *)0x0) {
                          puStack_b0 = (undefined *)0x52;
                          pPVar21 = (Player *)func_0x00e899f0();
                        }
                        puStack_b0 = (undefined *)0x53;
                        pUVar15 = Player::GetTransform(pPVar21,(void *)0x0);
                        puStack_b0 = (undefined *)0x54;
                        pUVar16 = Player::GetTransform(pPVar14,(void *)0x0);
                        if (pUVar16 == (UnityEngine_Transform *)0x0) {
                          puStack_b0 = (undefined *)0x55;
                          func_0x00e899f0();
                          pUVar16 = extraout_r1_05;
                        }
                        puStack_b0 = (undefined *)0x56;
                        UVar1 = UnityEngine.Transform::get_position
                                          ((UnityEngine_Transform *)(auStack_1d8 + 0xc),pUVar16);
                        fVar27 = UVar1.x;
                        fVar28 = UVar1.y;
                        fVar29 = UVar1.z;
                        if (pUVar15 == (UnityEngine_Transform *)0x0) {
                          puStack_b0 = (undefined *)0x57;
                          func_0x00e899f0();
                          fVar27 = extraout_s0_01;
                          fVar28 = extraout_s1_02;
                          fVar29 = extraout_s2_01;
                        }
                        puStack_b0 = (undefined *)0x58;
                        UVar1.y = fVar28;
                        UVar1.x = fVar27;
                        UVar1.z = fVar29;
                        UVar1 = UnityEngine.Transform::InverseTransformPoint
                                          ((UnityEngine_Transform *)auStack_1d8,UVar1,pUVar15);
                        uVar9 = auStack_1d8._8_4_;
                        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_1d8._8_4_);
                        pPVar21 = *(Player **)(iStack_c8 + 0x40);
                        if (pPVar21 == (Player *)0x0) {
                          puStack_b0 = (undefined *)0x59;
                          pPVar21 = (Player *)func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
                        }
                        puStack_b0 = (undefined *)0x5a;
                        pUVar16 = Player::GetTransform(pPVar21,(void *)0x0);
                        if (pUVar16 == (UnityEngine_Transform *)0x0) {
                          puStack_b0 = (undefined *)0x5b;
                          func_0x00e899f0();
                          pUVar16 = extraout_r1_06;
                        }
                        puStack_b0 = (undefined *)0x5c;
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)(auStack_1f0 + 0xc),pUVar16);
                        puStack_b0 = (undefined *)0x5d;
                        pUVar16 = Player::GetTransform(pPVar14,(void *)0x0);
                        if (pUVar16 == (UnityEngine_Transform *)0x0) {
                          puStack_b0 = (undefined *)0x5e;
                          func_0x00e899f0();
                          pUVar16 = extraout_r1_07;
                        }
                        puStack_b0 = (undefined *)0x5f;
                        UVar1 = UnityEngine.Transform::get_position
                                          ((UnityEngine_Transform *)auStack_1f0,pUVar16);
                        puStack_b0 = (undefined *)0x60;
                        b_02.y = (float)extraout_s4_02;
                        b_02.x = (float)extraout_s3_03;
                        b_02.z = extraout_s5_02;
                        UnityEngine.Vector3::Distance
                                  ((void *)0x0,UVar1,b_02,(void *)auStack_1f0._12_4_);
                        if ((extraout_r0_08 < *(float *)(iStack_c8 + 0x118)) && (0.0 < (float)uVar9)
                           ) {
                          pPVar21 = *(Player **)(iStack_c8 + 0x40);
                          if (pPVar21 == (Player *)0x0) {
                            puStack_b0 = (undefined *)0x61;
                            pPVar21 = (Player *)func_0x00e899f0(extraout_r0_08,extraout_r0_08);
                          }
                          puStack_b0 = (undefined *)0x62;
                          pUVar16 = Player::GetTransform(pPVar21,(void *)0x0);
                          puStack_b0 = (undefined *)0x63;
                          pAVar17 = (AdvancedMachineGun *)Player::GetTransform(pPVar14,(void *)0x0);
                          puStack_b0 = (undefined *)0x64;
                          GetHorizontalAbsAngle
                                    (pAVar17,pUVar16,(UnityEngine_Transform *)pAVar17,method_02);
                          if (extraout_r0_09 < *(float *)(iStack_c8 + 0x11c)) {
                            puStack_b0 = (undefined *)0x65;
                            iVar8 = Player::GetUserID(pPVar14,(void *)0x0);
                            puStack_b0 = (undefined *)0x66;
                            __this_04 = (PlayerHitPlayerRequest *)
                                        func_0x00e919f4(*(undefined4 *)puVar5);
                            puStack_b0 = (undefined *)0x67;
                            PlayerHitPlayerRequest::_ctor
                                      (__this_04,(short)uVar31,iVar8,false,0x15,(void *)0x0);
                            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                              puStack_b0 = (undefined *)0x68;
                              func_0x00e97f1c();
                            }
                            puStack_b0 = (undefined *)0x69;
                            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if (pGVar10 == (GameApp *)0x0) {
                              puStack_b0 = (undefined *)0x6a;
                              pGVar10 = (GameApp *)func_0x00e899f0();
                            }
                            puStack_b0 = (undefined *)0x6b;
                            pNVar20 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
                            if (pNVar20 == (NetworkManager *)0x0) {
                              puStack_b0 = (undefined *)0x6c;
                              pNVar20 = (NetworkManager *)func_0x00e899f0();
                            }
                            puStack_b0 = (undefined *)0x6d;
                            NetworkManager::SendRequest(pNVar20,__this_04,(void *)0x0);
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
  puStack_214 = (undefined4 *)unaff_r6;
  puStack_b0 = (undefined *)0xffffffff;
  func_0x00e899f0();
  uVar9 = 0xffffffff;
  puStack_b0 = (undefined *)0xffffffff;
  func_0x00085808(unaff_r10);
  puStack_b0 = (undefined *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000a7e0a:
  puStack_b0 = puVar25;
  func_0x00e899f0();
  puStack_b0 = (undefined *)0xffffffff;
  iVar8 = func_0x00085808(puStack_214);
  uStackY_244 = 0xa7e1d;
  fVar27 = extraout_s0_02;
  puStackY_24c = (undefined *)uVar9;
  ppiStackY_248 = &piStack_1c;
  if (*(ObjectPool **)(iVar8 + 0x104) != (ObjectPool *)0x0) {
    ObjectPool::AutoDestruct(*(ObjectPool **)(iVar8 + 0x104),(void *)0x0);
    fVar27 = extraout_s0_03;
  }
  iVar8 = *(int *)(iVar8 + 0x108);
  if (iVar8 == 0) {
    return fVar27;
  }
  uStackY_254 = puStackY_24c;
  if (*(int *)(iVar8 + 8) != 0) {
    iVar26 = 0;
    uStackY_25c = unaff_d8;
    puStackY_250 = puVar25;
    puStackY_24c = (undefined *)puStack_214;
    do {
      func_0x00e97d5c(&uStackY_264,0x14);
      iVar22 = (*(code *)*puStackY_260)(uStackY_264);
      if (iVar22 <= iVar26) {
        return extraout_s0_04;
      }
      if (*(int *)(iVar8 + 8) == 0) break;
      func_0x00e97d5c(&uStackY_264,0x1f);
      pUVar23 = (UnityEngine_GameObject *)(*(code *)*puStackY_260)(uStackY_264,iVar26);
      if (pUVar23 == (UnityEngine_GameObject *)0x0) break;
      bVar7 = UnityEngine.GameObject::get_active(pUVar23,(void *)0x0);
      if (bVar7) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (*(int *)(iVar8 + 0x10) == 0) break;
        func_0x00e97d5c(&uStackY_264,0x1f);
        uVar9 = (*(code *)*puStackY_260)(uStackY_264,iVar26);
        uVar31 = FloatVectorSub(CONCAT44(extraout_r0_10,extraout_r0_10),CONCAT44(uVar9,uVar9),2,0x20
                               );
        if (*(float *)(iVar8 + 0x14) < (float)uVar31) {
          if (*(int *)(iVar8 + 8) == 0) break;
          func_0x00e97d5c(&uStackY_264,0x1f);
          pUVar23 = (UnityEngine_GameObject *)(*(code *)*puStackY_260)(uStackY_264,iVar26);
          if (pUVar23 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::SetActiveRecursively(pUVar23,false,(void *)0x0);
        }
      }
      iVar26 = iVar26 + 1;
    } while (*(int *)(iVar8 + 8) != 0);
    fVar27 = (float)func_0x00e899f0();
  }
  return fVar27;
LAB_000a7ddc:
  uVar9 = 0x3b5;
  puVar25 = (undefined *)0xffffffff;
  puStack_b0 = (undefined *)0xffffffff;
  iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
  if (iVar8 != 0) {
    puStack_b0 = (undefined *)0xffffffff;
    func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_b0 = (undefined *)0xffffffff;
    (*(code *)*puStack_cc)(uStack_d0);
    goto LAB_000a7dc0;
  }
  goto LAB_000a7e0a;
}



// void AdvancedMachineGun__Loop (AdvancedMachineGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xa2d64

/* WARNING: Removing unreachable block (ram,0x000a74dc) */
/* WARNING: Removing unreachable block (ram,0x000a7898) */
/* WARNING: Removing unreachable block (ram,0x000a78a0) */
/* WARNING: Removing unreachable block (ram,0x000a7dbc) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::Loop(AdvancedMachineGun *__this,float deltaTime,void *method)

{
  undefined1 *puVar1;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 position_00;
  UnityEngine_Vector3 UVar2;
  undefined1 auVar3 [16];
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  char cVar7;
  bool bVar8;
  byte weaponType;
  undefined4 extraout_r0;
  float extraout_r0_00;
  undefined4 uVar9;
  GameApp *pGVar10;
  GameWorld *pGVar11;
  System_Collections_Hashtable *pSVar12;
  int iVar13;
  Enemy *__this_00;
  EnemyState *pEVar14;
  Player *pPVar15;
  UnityEngine_Transform *pUVar16;
  UnityEngine_Transform *pUVar17;
  float extraout_r0_01;
  AdvancedMachineGun *pAVar18;
  float extraout_r0_02;
  void *pvVar19;
  System_String *message;
  DamageProperty *__this_01;
  GameMode *pGVar20;
  UnityEngine_GUILayoutEntry *__this_02;
  float extraout_r0_03;
  float extraout_r0_04;
  PlayerHitItemRequest *__this_03;
  NetworkManager *pNVar21;
  undefined4 extraout_r0_05;
  Player *pPVar22;
  float extraout_r0_06;
  float extraout_r0_07;
  PlayerHitPlayerRequest *__this_04;
  int iVar23;
  UnityEngine_GameObject *pUVar24;
  undefined4 extraout_r0_08;
  Enemy *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  UnityEngine_Transform *extraout_r1_03;
  UnityEngine_Transform *extraout_r1_04;
  UnityEngine_Transform *extraout_r1_05;
  UnityEngine_Transform *extraout_r1_06;
  UnityEngine_Transform *extraout_r1_07;
  DamageProperty *pDVar25;
  DamageProperty *extraout_r2;
  void *method_00;
  void *method_01;
  void *method_02;
  undefined *puVar26;
  int iVar27;
  undefined *unaff_r6;
  undefined4 unaff_r10;
  float fVar28;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s1;
  float fVar29;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float fVar30;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined8 unaff_d8;
  undefined4 uVar31;
  undefined8 uVar32;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  undefined4 uStackY_244;
  undefined4 *puStackY_240;
  undefined8 uStackY_23c;
  undefined4 uStackY_234;
  undefined *puStackY_230;
  undefined *puStackY_22c;
  undefined1 *puStackY_228;
  undefined4 uStackY_224;
  undefined4 *puStack_200;
  undefined4 *puStack_1fc;
  int *piStack_1f8;
  undefined4 *puStack_1f4;
  int *piStack_1ec;
  undefined4 *puStack_1e8;
  undefined1 auStack_1d0 [24];
  undefined1 auStack_1b8 [24];
  void *pvStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [24];
  undefined1 auStack_168 [24];
  int iStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  float fStack_138;
  undefined1 auStack_134 [12];
  UnityEngine_Transform UStack_128;
  undefined1 auStack_118 [24];
  undefined1 auStack_100 [24];
  void *pvStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  AdvancedMachineGun *pAStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar32 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                          CONCAT44(extraout_s3,__this->lastMeleeAttackTime),2,0x20);
  if ((float)uVar32 < 0.1) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastMeleeAttackTime = extraout_r0_00;
  cVar7 = cRam0141c8b8;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_1d0 + -0x50;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258640;
  puStack_70 = &UNK_000a7c83;
  pAStack_a8 = __this;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar7 == '\0') {
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x14c);
    *(undefined4 *)PTR_DAT_0127d28c = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(300);
    unaff_r6 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127cb64 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x602);
    cRam0141c8b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127d45c = uVar9;
  }
  puVar5 = PTR_DAT_0127cb14;
  iStack_d8 = 0;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  pvStack_e8 = (void *)0x0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_dc = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_90 = (undefined *)0xffffffff;
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  puVar26 = puVar5;
  if (pGVar10 == (GameApp *)0x0) {
LAB_000a7de4:
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
    if (pGVar11 != (GameWorld *)0x0) {
      puStack_90 = (undefined *)0xffffffff;
      pSVar12 = GameWorld::GetEnemies(pGVar11,(void *)0x0);
      uVar32 = FloatVectorMult(CONCAT44(extraout_s1,pAStack_a8->damage),0x3f0000003f000000,2,0x20);
      uVar32 = FPToFixed(uVar32,0,0,3,0x20);
      iStack_a4 = (int)uVar32;
      if (pSVar12 != (System_Collections_Hashtable *)0x0) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97d5c(iStack_a4,(int)((ulonglong)uVar32 >> 0x20),&uStack_b0,0x1d);
        puStack_90 = (undefined *)0xffffffff;
        iVar13 = (*(code *)*puStack_ac)(uStack_b0);
        if (iVar13 == 0) goto LAB_000a7dea;
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127d28c);
        puStack_90 = (undefined *)0xffffffff;
        iStack_a0 = (*(code *)*puStack_ac)(uStack_b0);
        if (iStack_a0 == 0) {
          puStack_90 = (undefined *)0x2a;
          func_0x00e899f0();
        }
        else {
          puStack_1e8 = (undefined4 *)PTR_DAT_0127c754;
          piStack_1ec = (int *)PTR_DAT_0127cac4;
          puStack_1f4 = (undefined4 *)PTR_DAT_0127cb64;
          piStack_1f8 = (int *)PTR_DAT_0127c380;
          puStack_1fc = (undefined4 *)PTR_DAT_0127d45c;
          puStack_200 = (undefined4 *)PTR_DAT_0127ca9c;
        }
        while( true ) {
          puStack_90 = (undefined *)0x2b;
          func_0x00e97d9c(&uStack_c0,1,*puStack_1e8,iStack_a0);
          puStack_90 = (undefined *)0x2c;
          iVar13 = (*(code *)*puStack_bc)(uStack_c0);
          unaff_r6 = PTR_DAT_0127c314;
          if (iVar13 == 0) break;
          puStack_90 = (undefined *)0x1;
          func_0x00e97d9c(&uStack_c8,0,*puStack_1e8,iStack_a0);
          puStack_90 = (undefined *)0x2;
          uVar9 = (*(code *)*puStack_c4)(uStack_c8);
          puStack_90 = (undefined *)0x3;
          __this_00 = (Enemy *)func_0x0008a690(uVar9,*piStack_1ec);
          if (__this_00 == (Enemy *)0x0) {
            puStack_90 = (undefined *)0x4;
            func_0x00e899f0();
            __this_00 = extraout_r1;
          }
          puStack_90 = (undefined *)0x5;
          pEVar14 = Enemy::GetState(__this_00,(void *)0x0);
          iVar13 = *piStack_1ec;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            puStack_90 = (undefined *)0x6;
            func_0x00e97f1c();
            iVar13 = *piStack_1ec;
          }
          if (pEVar14 != (EnemyState *)**(undefined4 **)(iVar13 + 0x50)) {
            puStack_90 = (undefined *)0x7;
            pEVar14 = Enemy::GetState(__this_00,(void *)0x0);
            iVar13 = *piStack_1ec;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              puStack_90 = (undefined *)0x8;
              func_0x00e97f1c();
              iVar13 = *piStack_1ec;
            }
            if (pEVar14 != *(EnemyState **)(*(int *)(iVar13 + 0x50) + 0x14)) {
              pPVar15 = pAStack_a8->player;
              if (pPVar15 == (Player *)0x0) {
                puStack_90 = (undefined *)0x9;
                pPVar15 = (Player *)func_0x00e899f0();
              }
              puStack_90 = (undefined *)0xa;
              pUVar16 = Player::GetTransform(pPVar15,(void *)0x0);
              puStack_90 = (undefined *)0xb;
              pUVar17 = Enemy::GetTransform(__this_00,(void *)0x0);
              if (pUVar17 == (UnityEngine_Transform *)0x0) {
                puStack_90 = (undefined *)0xc;
                func_0x00e899f0();
                pUVar17 = extraout_r1_00;
              }
              puStack_90 = (undefined *)0xd;
              UVar2 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStack_100 + 0xc),pUVar17);
              fVar28 = UVar2.x;
              fVar29 = UVar2.y;
              fVar30 = UVar2.z;
              if (pUVar16 == (UnityEngine_Transform *)0x0) {
                puStack_90 = (undefined *)0xe;
                func_0x00e899f0();
                fVar28 = extraout_s0;
                fVar29 = extraout_s1_00;
                fVar30 = extraout_s2;
              }
              puStack_90 = (undefined *)0xf;
              position_00.y = fVar29;
              position_00.x = fVar28;
              position_00.z = fVar30;
              UVar2 = UnityEngine.Transform::InverseTransformPoint
                                ((UnityEngine_Transform *)auStack_100,position_00,pUVar16);
              uVar9 = auStack_100._8_4_;
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_100._8_4_);
              pPVar15 = pAStack_a8->player;
              if (pPVar15 == (Player *)0x0) {
                puStack_90 = (undefined *)0x10;
                pPVar15 = (Player *)func_0x00e899f0(UVar2.x,UVar2.y,UVar2.z);
              }
              puStack_90 = (undefined *)0x11;
              pUVar17 = Player::GetTransform(pPVar15,(void *)0x0);
              if (pUVar17 == (UnityEngine_Transform *)0x0) {
                puStack_90 = (undefined *)0x12;
                func_0x00e899f0();
                pUVar17 = extraout_r1_01;
              }
              puStack_90 = (undefined *)0x13;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_118 + 0xc),pUVar17);
              puStack_90 = (undefined *)0x14;
              pUVar17 = Enemy::GetTransform(__this_00,(void *)0x0);
              if (pUVar17 == (UnityEngine_Transform *)0x0) {
                puStack_90 = (undefined *)0x15;
                func_0x00e899f0();
                pUVar17 = extraout_r1_02;
              }
              puStack_90 = (undefined *)0x16;
              UVar2 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_118,pUVar17);
              puStack_90 = (undefined *)0x17;
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3_00;
              b.z = extraout_s5;
              UnityEngine.Vector3::Distance((void *)0x0,UVar2,b,(void *)auStack_118._12_4_);
              if ((extraout_r0_01 < pAStack_a8->radius) && (0.0 < (float)uVar9)) {
                pPVar15 = pAStack_a8->player;
                if (pPVar15 == (Player *)0x0) {
                  puStack_90 = (undefined *)0x18;
                  pPVar15 = (Player *)func_0x00e899f0(extraout_r0_01,extraout_r0_01);
                }
                puStack_90 = (undefined *)0x19;
                pUVar17 = Player::GetTransform(pPVar15,(void *)0x0);
                puStack_90 = (undefined *)0x1a;
                pAVar18 = (AdvancedMachineGun *)Enemy::GetTransform(__this_00,(void *)0x0);
                puStack_90 = (undefined *)0x1b;
                GetHorizontalAbsAngle(pAVar18,pUVar17,(UnityEngine_Transform *)pAVar18,method_00);
                if (extraout_r0_02 < pAStack_a8->angle) {
                  puStack_90 = (undefined *)0x1c;
                  UStack_128.m_UnityRuntimeReferenceData.cachedPtr._0_2_ =
                       Enemy::get_EnemyID(__this_00,(void *)0x0);
                  puStack_90 = (undefined *)0x1d;
                  pvVar19 = (void *)func_0x00e91990(*puStack_1f4,
                                                    &UStack_128.m_UnityRuntimeReferenceData.
                                                     cachedPtr);
                  if (((*(byte *)(*piStack_1f8 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_1f8 + 0x60) == 0)) {
                    puStack_90 = (undefined *)0x1e;
                    func_0x00e97f1c();
                  }
                  puStack_90 = (undefined *)0x1f;
                  message = System.String::Concat
                                      ((void *)0x0,(void *)*puStack_1fc,pvVar19,(void *)0x0);
                  puStack_90 = (undefined *)0x20;
                  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
                  puStack_90 = (undefined *)0x21;
                  __this_01 = (DamageProperty *)func_0x00e919f4(*puStack_200);
                  puStack_90 = (undefined *)0x22;
                  DamageProperty::_ctor(__this_01,(void *)0x0);
                  pDVar25 = __this_01;
                  if (__this_01 == (DamageProperty *)0x0) {
                    puStack_90 = (undefined *)0x23;
                    func_0x00e899f0();
                    pDVar25 = extraout_r2;
                  }
                  pDVar25->damage = iStack_a4;
                  pDVar25->wType = 0x15;
                  puStack_90 = (undefined *)0x24;
                  pUVar17 = Enemy::GetTransform(__this_00,(void *)0x0);
                  if (pUVar17 == (UnityEngine_Transform *)0x0) {
                    puStack_90 = (undefined *)0x25;
                    func_0x00e899f0();
                    pUVar17 = extraout_r1_03;
                  }
                  puStack_90 = (undefined *)0x26;
                  UnityEngine.Transform::get_position(&UStack_128,pUVar17);
                  puStack_90 = (undefined *)0x27;
                  UVar2 = UnityEngine.Vector3::get_up(auStack_134,(void *)0x0);
                  puStack_90 = (undefined *)0x28;
                  b_00.y = (float)extraout_s4_00;
                  b_00.x = (float)extraout_s3_01;
                  b_00.z = extraout_s5_00;
                  UnityEngine.Vector3::op_Addition(&uStack_140,UVar2,b_00,(void *)0x0);
                  (__this_01->hitpoint).z = fStack_138;
                  (__this_01->hitpoint).x = (float)(undefined4)uStack_140;
                  (__this_01->hitpoint).y = (float)uStack_140._4_4_;
                  __this_01->criticalAttack = true;
                  __this_01->isLocal = true;
                  puStack_90 = (undefined *)0x29;
                  Enemy::HitEnemy(__this_00,__this_01,(void *)0x0);
                }
              }
            }
          }
        }
        unaff_r10 = 0;
        puVar26 = (undefined *)0xffffffff;
        puStack_90 = (undefined *)0xffffffff;
        iVar13 = func_0x00e91ac4(iStack_a0,*(undefined4 *)PTR_DAT_0127c314);
        if (iVar13 != 0) {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)unaff_r6);
          puStack_90 = (undefined *)0xffffffff;
          (*(code *)*puStack_ac)(uStack_b0);
        }
        uStack_9c = 0;
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_90 = (undefined *)0xffffffff;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 != (GameApp *)0x0) {
          puStack_90 = (undefined *)0xffffffff;
          pGVar20 = GameApp::GetGameMode(pGVar10,(void *)0x0);
          if (pGVar20 == (GameMode *)0x0) goto LAB_000a7dea;
          puStack_90 = (undefined *)0xffffffff;
          iVar13 = GameMode::get_ModePlay(pGVar20,(void *)0x0);
          uVar9 = uStack_9c;
          if (iVar13 == 9) {
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              puStack_90 = (undefined *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_90 = (undefined *)0xffffffff;
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar10 != (GameApp *)0x0) {
              puStack_90 = (undefined *)0xffffffff;
              pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
              if (pGVar11 == (GameWorld *)0x0) goto LAB_000a7dea;
              puStack_90 = (undefined *)0xffffffff;
              pvVar19 = GameWorld::GetCMIGifts(pGVar11,(void *)0x0);
              if (pvVar19 != (void *)0x0) {
                puStack_90 = (undefined *)0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator(&iStack_150,pvVar19);
                puVar6 = PTR_DAT_0127d374;
                puVar4 = PTR_DAT_0127d17c;
                puVar26 = PTR_DAT_0127d130;
                iStack_d8 = iStack_150;
                uStack_d4 = uStack_14c;
                uStack_d0 = uStack_148;
                uStack_cc = uStack_144;
                while( true ) {
                  puStack_90 = (undefined *)0x49;
                  bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                    (&iStack_d8,*(void **)puVar26);
                  if (!bVar8) break;
                  puStack_90 = (undefined *)0x4a;
                  __this_02 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                              get_Current(&iStack_d8,*(void **)puVar4);
                  if (__this_02 != (UnityEngine_GUILayoutEntry *)0x0) {
                    puStack_90 = (undefined *)0x2d;
                    pUVar17 = CMIGift::GetTransform((CMIGift *)__this_02,(void *)0x0);
                    puStack_90 = (undefined *)0x2e;
                    bVar8 = UnityEngine.Object::op_Inequality
                                      ((void *)0x0,(UnityEngine_Object *)pUVar17,
                                       (UnityEngine_Object *)0x0,(void *)0x0);
                    if (bVar8) {
                      pPVar15 = pAStack_a8->player;
                      if (pPVar15 == (Player *)0x0) {
                        puStack_90 = (undefined *)0x2f;
                        pPVar15 = (Player *)func_0x00e899f0();
                      }
                      puStack_90 = (undefined *)0x30;
                      pUVar17 = Player::GetTransform(pPVar15,(void *)0x0);
                      puStack_90 = (undefined *)0x31;
                      UVar2 = CMIGift::GetPosition((CMIGift *)(auStack_168 + 0xc),__this_02);
                      fVar28 = UVar2.x;
                      fVar29 = UVar2.y;
                      fVar30 = UVar2.z;
                      if (pUVar17 == (UnityEngine_Transform *)0x0) {
                        puStack_90 = (undefined *)0x32;
                        func_0x00e899f0();
                        fVar28 = extraout_s0_00;
                        fVar29 = extraout_s1_01;
                        fVar30 = extraout_s2_00;
                      }
                      puStack_90 = (undefined *)0x33;
                      position.y = fVar29;
                      position.x = fVar28;
                      position.z = fVar30;
                      UVar2 = UnityEngine.Transform::InverseTransformPoint
                                        ((UnityEngine_Transform *)auStack_168,position,pUVar17);
                      uVar9 = auStack_168._8_4_;
                      uVar31 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
                      unaff_d8 = CONCAT44(uVar31,auStack_168._8_4_);
                      pPVar15 = pAStack_a8->player;
                      if (pPVar15 == (Player *)0x0) {
                        puStack_90 = (undefined *)0x34;
                        pPVar15 = (Player *)func_0x00e899f0(UVar2.x,UVar2.y,UVar2.z);
                      }
                      puStack_90 = (undefined *)0x35;
                      pUVar17 = Player::GetTransform(pPVar15,(void *)0x0);
                      if (pUVar17 == (UnityEngine_Transform *)0x0) {
                        puStack_90 = (undefined *)0x36;
                        func_0x00e899f0();
                        pUVar17 = extraout_r1_04;
                      }
                      puStack_90 = (undefined *)0x37;
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStack_180 + 0xc),pUVar17);
                      puStack_90 = (undefined *)0x38;
                      UVar2 = CMIGift::GetPosition((CMIGift *)auStack_180,__this_02);
                      unaff_r6 = (undefined *)auStack_180._4_4_;
                      puStack_90 = (undefined *)0x39;
                      b_01.y = (float)extraout_s4_01;
                      b_01.x = (float)extraout_s3_02;
                      b_01.z = extraout_s5_01;
                      UnityEngine.Vector3::Distance
                                ((void *)0x0,UVar2,b_01,(void *)auStack_180._12_4_);
                      if ((extraout_r0_03 < pAStack_a8->radius) && (0.0 < (float)uVar9)) {
                        pPVar15 = pAStack_a8->player;
                        if (pPVar15 == (Player *)0x0) {
                          puStack_90 = (undefined *)0x3a;
                          pPVar15 = (Player *)func_0x00e899f0(extraout_r0_03,extraout_r0_03);
                        }
                        puStack_90 = (undefined *)0x3b;
                        pUVar17 = Player::GetTransform(pPVar15,(void *)0x0);
                        puStack_90 = (undefined *)0x3c;
                        pAVar18 = (AdvancedMachineGun *)
                                  CMIGift::GetTransform((CMIGift *)__this_02,(void *)0x0);
                        puStack_90 = (undefined *)0x3d;
                        GetHorizontalAbsAngle
                                  (pAVar18,pUVar17,(UnityEngine_Transform *)pAVar18,method_01);
                        if (extraout_r0_04 < pAStack_a8->angle) {
                          unaff_d8 = CONCAT44(uVar31,pAStack_a8->damage);
                          puStack_90 = (undefined *)0x3e;
                          iVar13 = CMIGift::GetId((CMIGift *)__this_02,(void *)0x0);
                          puStack_90 = (undefined *)0x3f;
                          func_0x00e97d5c(&uStack_b8,6,pAStack_a8);
                          puStack_90 = (undefined *)0x40;
                          weaponType = (*(code *)*puStack_b4)(uStack_b8);
                          puStack_90 = (undefined *)0x41;
                          __this_03 = (PlayerHitItemRequest *)func_0x00e919f4(*(undefined4 *)puVar6)
                          ;
                          uVar32 = FPToFixed(unaff_d8,0,0,3,0x20);
                          puStack_90 = (undefined *)0x42;
                          PlayerHitItemRequest::_ctor
                                    (__this_03,(short)uVar32,iVar13,false,weaponType,(void *)0x0);
                          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                            puStack_90 = (undefined *)0x43;
                            func_0x00e97f1c();
                          }
                          puStack_90 = (undefined *)0x44;
                          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if (pGVar10 == (GameApp *)0x0) {
                            puStack_90 = (undefined *)0x45;
                            pGVar10 = (GameApp *)func_0x00e899f0();
                          }
                          puStack_90 = (undefined *)0x46;
                          pNVar21 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
                          if (pNVar21 == (NetworkManager *)0x0) {
                            puStack_90 = (undefined *)0x47;
                            pNVar21 = (NetworkManager *)func_0x00e899f0();
                          }
                          puStack_90 = (undefined *)0x48;
                          NetworkManager::SendRequest(pNVar21,__this_03,(void *)0x0);
                        }
                      }
                    }
                  }
                }
                uVar9 = 0x27d;
                uStack_190 = CONCAT44(uStack_d4,iStack_d8);
                auVar3._8_4_ = uStack_d0;
                auVar3._0_8_ = uStack_190;
                auVar3._12_4_ = uStack_cc;
                puVar26 = (undefined *)0xffffffff;
                uStack_188 = auVar3._8_8_;
                puStack_90 = (undefined *)0xffffffff;
                iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
                puStack_1f4 = (undefined4 *)unaff_r6;
                if (iVar13 == 0) goto LAB_000a7e0a;
                puStack_90 = (undefined *)0xffffffff;
                func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
                puStack_90 = (undefined *)0xffffffff;
                (*(code *)*puStack_ac)(uStack_b0);
                uVar9 = 0;
                goto LAB_000a78a4;
              }
            }
          }
          else {
LAB_000a78a4:
            unaff_r10 = 0;
            puVar26 = (undefined *)0xffffffff;
            uStack_98 = uVar9;
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              puStack_90 = (undefined *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_90 = (undefined *)0xffffffff;
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar10 != (GameApp *)0x0) {
              puStack_90 = (undefined *)0xffffffff;
              pGVar20 = GameApp::GetGameMode(pGVar10,(void *)0x0);
              if (pGVar20 != (GameMode *)0x0) {
                puStack_90 = (undefined *)0xffffffff;
                bVar8 = GameMode::IsVSMode(pGVar20,(void *)0x0);
                if (!bVar8) {
LAB_000a7dc0:
                  __Unwind_SjLj_Unregister(auStack_94);
                  return;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                  puStack_90 = (undefined *)0xffffffff;
                  func_0x00e97f1c();
                }
                puStack_90 = (undefined *)0xffffffff;
                uVar32 = FixedToFP(CONCAT44(iStack_a4,iStack_a4),0,0,0,0x20);
                VSMath::GetDamageInVS((void *)0x0,(float)uVar32,(void *)(float)uVar32);
                unaff_d8 = CONCAT44(extraout_r0_05,extraout_r0_05);
                if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                  puStack_90 = (undefined *)0xffffffff;
                  func_0x00e97f1c();
                }
                puStack_90 = (undefined *)0xffffffff;
                pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar10 != (GameApp *)0x0) {
                  puStack_90 = (undefined *)0xffffffff;
                  pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
                  if (pGVar11 == (GameWorld *)0x0) goto LAB_000a7de4;
                  puStack_90 = (undefined *)0xffffffff;
                  pvVar19 = GameWorld::GetRemotePlayers(pGVar11,(void *)0x0);
                  if (pvVar19 != (void *)0x0) {
                    uVar32 = FPToFixed(unaff_d8,0,0,3,0x20);
                    puStack_1f4 = (undefined4 *)0x0;
                    puStack_90 = (undefined *)0xffffffff;
                    System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_1a0,pvVar19);
                    puVar6 = PTR_DAT_0127cc34;
                    puVar4 = PTR_DAT_0127cae0;
                    puVar26 = PTR_DAT_0127cacc;
                    pvStack_e8 = pvStack_1a0;
                    uStack_e4 = uStack_19c;
                    uStack_e0 = uStack_198;
                    uStack_dc = uStack_194;
LAB_000a79ec:
                    do {
                      puStack_90 = (undefined *)0x6e;
                      bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                        (&pvStack_e8,*(void **)puVar26);
                      if (!bVar8) goto LAB_000a7ddc;
                      puStack_90 = (undefined *)0x6f;
                      pPVar15 = (Player *)
                                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                get_Current(&pvStack_e8,*(void **)puVar4);
                      if (pPVar15 != (Player *)0x0) {
                        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                          puStack_90 = (undefined *)0x4b;
                          func_0x00e97f1c();
                        }
                        puStack_90 = (undefined *)0x4c;
                        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (pGVar10 == (GameApp *)0x0) {
                          puStack_90 = (undefined *)0x4d;
                          pGVar10 = (GameApp *)func_0x00e899f0();
                        }
                        puStack_90 = (undefined *)0x4e;
                        pGVar20 = GameApp::GetGameMode(pGVar10,(void *)0x0);
                        if (pGVar20 == (GameMode *)0x0) {
                          puStack_90 = (undefined *)0x4f;
                          pGVar20 = (GameMode *)func_0x00e899f0();
                        }
                        puStack_90 = (undefined *)0x50;
                        bVar8 = GameMode::IsTeamMode(pGVar20,(void *)0x0);
                        if (bVar8) {
                          puStack_90 = (undefined *)0x51;
                          bVar8 = Player::IsSameTeam(pPVar15,pAStack_a8->player,(void *)0x0);
                          if (bVar8) goto LAB_000a79ec;
                        }
                        pPVar22 = pAStack_a8->player;
                        if (pPVar22 == (Player *)0x0) {
                          puStack_90 = (undefined *)0x52;
                          pPVar22 = (Player *)func_0x00e899f0();
                        }
                        puStack_90 = (undefined *)0x53;
                        pUVar16 = Player::GetTransform(pPVar22,(void *)0x0);
                        puStack_90 = (undefined *)0x54;
                        pUVar17 = Player::GetTransform(pPVar15,(void *)0x0);
                        if (pUVar17 == (UnityEngine_Transform *)0x0) {
                          puStack_90 = (undefined *)0x55;
                          func_0x00e899f0();
                          pUVar17 = extraout_r1_05;
                        }
                        puStack_90 = (undefined *)0x56;
                        UVar2 = UnityEngine.Transform::get_position
                                          ((UnityEngine_Transform *)(auStack_1b8 + 0xc),pUVar17);
                        fVar28 = UVar2.x;
                        fVar29 = UVar2.y;
                        fVar30 = UVar2.z;
                        if (pUVar16 == (UnityEngine_Transform *)0x0) {
                          puStack_90 = (undefined *)0x57;
                          func_0x00e899f0();
                          fVar28 = extraout_s0_01;
                          fVar29 = extraout_s1_02;
                          fVar30 = extraout_s2_01;
                        }
                        puStack_90 = (undefined *)0x58;
                        UVar2.y = fVar29;
                        UVar2.x = fVar28;
                        UVar2.z = fVar30;
                        UVar2 = UnityEngine.Transform::InverseTransformPoint
                                          ((UnityEngine_Transform *)auStack_1b8,UVar2,pUVar16);
                        uVar9 = auStack_1b8._8_4_;
                        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_1b8._8_4_);
                        pPVar22 = pAStack_a8->player;
                        if (pPVar22 == (Player *)0x0) {
                          puStack_90 = (undefined *)0x59;
                          pPVar22 = (Player *)func_0x00e899f0(UVar2.x,UVar2.y,UVar2.z);
                        }
                        puStack_90 = (undefined *)0x5a;
                        pUVar17 = Player::GetTransform(pPVar22,(void *)0x0);
                        if (pUVar17 == (UnityEngine_Transform *)0x0) {
                          puStack_90 = (undefined *)0x5b;
                          func_0x00e899f0();
                          pUVar17 = extraout_r1_06;
                        }
                        puStack_90 = (undefined *)0x5c;
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)(auStack_1d0 + 0xc),pUVar17);
                        puStack_90 = (undefined *)0x5d;
                        pUVar17 = Player::GetTransform(pPVar15,(void *)0x0);
                        if (pUVar17 == (UnityEngine_Transform *)0x0) {
                          puStack_90 = (undefined *)0x5e;
                          func_0x00e899f0();
                          pUVar17 = extraout_r1_07;
                        }
                        puStack_90 = (undefined *)0x5f;
                        UVar2 = UnityEngine.Transform::get_position
                                          ((UnityEngine_Transform *)auStack_1d0,pUVar17);
                        puStack_90 = (undefined *)0x60;
                        b_02.y = (float)extraout_s4_02;
                        b_02.x = (float)extraout_s3_03;
                        b_02.z = extraout_s5_02;
                        UnityEngine.Vector3::Distance
                                  ((void *)0x0,UVar2,b_02,(void *)auStack_1d0._12_4_);
                        if ((extraout_r0_06 < pAStack_a8->radius) && (0.0 < (float)uVar9)) {
                          pPVar22 = pAStack_a8->player;
                          if (pPVar22 == (Player *)0x0) {
                            puStack_90 = (undefined *)0x61;
                            pPVar22 = (Player *)func_0x00e899f0(extraout_r0_06,extraout_r0_06);
                          }
                          puStack_90 = (undefined *)0x62;
                          pUVar17 = Player::GetTransform(pPVar22,(void *)0x0);
                          puStack_90 = (undefined *)0x63;
                          pAVar18 = (AdvancedMachineGun *)Player::GetTransform(pPVar15,(void *)0x0);
                          puStack_90 = (undefined *)0x64;
                          GetHorizontalAbsAngle
                                    (pAVar18,pUVar17,(UnityEngine_Transform *)pAVar18,method_02);
                          if (extraout_r0_07 < pAStack_a8->angle) {
                            puStack_90 = (undefined *)0x65;
                            iVar13 = Player::GetUserID(pPVar15,(void *)0x0);
                            puStack_90 = (undefined *)0x66;
                            __this_04 = (PlayerHitPlayerRequest *)
                                        func_0x00e919f4(*(undefined4 *)puVar6);
                            puStack_90 = (undefined *)0x67;
                            PlayerHitPlayerRequest::_ctor
                                      (__this_04,(short)uVar32,iVar13,false,0x15,(void *)0x0);
                            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                              puStack_90 = (undefined *)0x68;
                              func_0x00e97f1c();
                            }
                            puStack_90 = (undefined *)0x69;
                            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if (pGVar10 == (GameApp *)0x0) {
                              puStack_90 = (undefined *)0x6a;
                              pGVar10 = (GameApp *)func_0x00e899f0();
                            }
                            puStack_90 = (undefined *)0x6b;
                            pNVar21 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
                            if (pNVar21 == (NetworkManager *)0x0) {
                              puStack_90 = (undefined *)0x6c;
                              pNVar21 = (NetworkManager *)func_0x00e899f0();
                            }
                            puStack_90 = (undefined *)0x6d;
                            NetworkManager::SendRequest(pNVar21,__this_04,(void *)0x0);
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
  puStack_1f4 = (undefined4 *)unaff_r6;
  puStack_90 = (undefined *)0xffffffff;
  func_0x00e899f0();
  uVar9 = 0xffffffff;
  puStack_90 = (undefined *)0xffffffff;
  func_0x00085808(unaff_r10);
  puStack_90 = (undefined *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000a7e0a:
  puStack_90 = puVar26;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  iVar13 = func_0x00085808(puStack_1f4);
  uStackY_224 = 0xa7e1d;
  puStackY_22c = (undefined *)uVar9;
  puStackY_228 = puVar1;
  if (*(ObjectPool **)(iVar13 + 0x104) != (ObjectPool *)0x0) {
    ObjectPool::AutoDestruct(*(ObjectPool **)(iVar13 + 0x104),(void *)0x0);
  }
  iVar13 = *(int *)(iVar13 + 0x108);
  if (iVar13 == 0) {
    return;
  }
  uStackY_234 = puStackY_22c;
  if (*(int *)(iVar13 + 8) != 0) {
    iVar27 = 0;
    uStackY_23c = unaff_d8;
    puStackY_230 = puVar26;
    puStackY_22c = (undefined *)puStack_1f4;
    do {
      func_0x00e97d5c(&uStackY_244,0x14);
      iVar23 = (*(code *)*puStackY_240)(uStackY_244);
      if (iVar23 <= iVar27) {
        return;
      }
      if (*(int *)(iVar13 + 8) == 0) break;
      func_0x00e97d5c(&uStackY_244,0x1f);
      pUVar24 = (UnityEngine_GameObject *)(*(code *)*puStackY_240)(uStackY_244,iVar27);
      if (pUVar24 == (UnityEngine_GameObject *)0x0) break;
      bVar8 = UnityEngine.GameObject::get_active(pUVar24,(void *)0x0);
      if (bVar8) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (*(int *)(iVar13 + 0x10) == 0) break;
        func_0x00e97d5c(&uStackY_244,0x1f);
        uVar9 = (*(code *)*puStackY_240)(uStackY_244,iVar27);
        uVar32 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),CONCAT44(uVar9,uVar9),2,0x20
                               );
        if (*(float *)(iVar13 + 0x14) < (float)uVar32) {
          if (*(int *)(iVar13 + 8) == 0) break;
          func_0x00e97d5c(&uStackY_244,0x1f);
          pUVar24 = (UnityEngine_GameObject *)(*(code *)*puStackY_240)(uStackY_244,iVar27);
          if (pUVar24 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::SetActiveRecursively(pUVar24,false,(void *)0x0);
        }
      }
      iVar27 = iVar27 + 1;
    } while (*(int *)(iVar13 + 8) != 0);
    func_0x00e899f0();
  }
  return;
LAB_000a7ddc:
  uVar9 = 0x3b5;
  puVar26 = (undefined *)0xffffffff;
  puStack_90 = (undefined *)0xffffffff;
  iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
  if (iVar13 != 0) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_90 = (undefined *)0xffffffff;
    (*(code *)*puStack_ac)(uStack_b0);
    goto LAB_000a7dc0;
  }
  goto LAB_000a7e0a;
}



// void AdvancedMachineGun__MeleeAttack (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa2da8

/* WARNING: Removing unreachable block (ram,0x000a74dc) */
/* WARNING: Removing unreachable block (ram,0x000a7898) */
/* WARNING: Removing unreachable block (ram,0x000a78a0) */
/* WARNING: Removing unreachable block (ram,0x000a7dbc) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::MeleeAttack(AdvancedMachineGun *__this,void *method)

{
  undefined1 *puVar1;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 position_00;
  UnityEngine_Vector3 UVar2;
  undefined1 auVar3 [16];
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  char cVar7;
  bool bVar8;
  byte weaponType;
  undefined4 uVar9;
  GameApp *pGVar10;
  GameWorld *pGVar11;
  System_Collections_Hashtable *pSVar12;
  int iVar13;
  Enemy *__this_00;
  EnemyState *pEVar14;
  Player *pPVar15;
  UnityEngine_Transform *pUVar16;
  UnityEngine_Transform *pUVar17;
  float extraout_r0;
  AdvancedMachineGun *pAVar18;
  float extraout_r0_00;
  void *pvVar19;
  System_String *message;
  DamageProperty *__this_01;
  GameMode *pGVar20;
  UnityEngine_GUILayoutEntry *__this_02;
  float extraout_r0_01;
  float extraout_r0_02;
  PlayerHitItemRequest *__this_03;
  NetworkManager *pNVar21;
  undefined4 extraout_r0_03;
  Player *pPVar22;
  float extraout_r0_04;
  float extraout_r0_05;
  PlayerHitPlayerRequest *__this_04;
  int iVar23;
  UnityEngine_GameObject *pUVar24;
  undefined4 extraout_r0_06;
  Enemy *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  UnityEngine_Transform *extraout_r1_03;
  UnityEngine_Transform *extraout_r1_04;
  UnityEngine_Transform *extraout_r1_05;
  UnityEngine_Transform *extraout_r1_06;
  UnityEngine_Transform *extraout_r1_07;
  DamageProperty *pDVar25;
  DamageProperty *extraout_r2;
  void *method_00;
  void *method_01;
  void *method_02;
  undefined *puVar26;
  int iVar27;
  undefined *unaff_r6;
  undefined4 unaff_r10;
  float fVar28;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s1;
  float fVar29;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float fVar30;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined8 unaff_d8;
  undefined4 uVar31;
  undefined8 uVar32;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  undefined4 uStackY_244;
  undefined4 *puStackY_240;
  undefined8 uStackY_23c;
  undefined4 uStackY_234;
  undefined *puStackY_230;
  undefined *puStackY_22c;
  undefined1 *puStackY_228;
  undefined4 uStackY_224;
  undefined4 *puStack_200;
  undefined4 *puStack_1fc;
  int *piStack_1f8;
  undefined4 *puStack_1f4;
  int *piStack_1ec;
  undefined4 *puStack_1e8;
  undefined1 auStack_1d0 [24];
  undefined1 auStack_1b8 [24];
  void *pvStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [24];
  undefined1 auStack_168 [24];
  int iStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  float fStack_138;
  undefined1 auStack_134 [12];
  UnityEngine_Transform UStack_128;
  undefined1 auStack_118 [24];
  undefined1 auStack_100 [24];
  void *pvStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  AdvancedMachineGun *pAStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar7 = cRam0141c8b8;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_1d0 + -0x50;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258640;
  puStack_70 = &UNK_000a7c83;
  pAStack_a8 = __this;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar7 == '\0') {
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x14c);
    *(undefined4 *)PTR_DAT_0127d28c = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(300);
    unaff_r6 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127cb64 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x602);
    cRam0141c8b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127d45c = uVar9;
  }
  puVar5 = PTR_DAT_0127cb14;
  iStack_d8 = 0;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  pvStack_e8 = (void *)0x0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_dc = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_90 = (undefined *)0xffffffff;
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  puVar26 = puVar5;
  if (pGVar10 == (GameApp *)0x0) {
LAB_000a7de4:
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
    if (pGVar11 != (GameWorld *)0x0) {
      puStack_90 = (undefined *)0xffffffff;
      pSVar12 = GameWorld::GetEnemies(pGVar11,(void *)0x0);
      uVar32 = FloatVectorMult(CONCAT44(extraout_s1,pAStack_a8->damage),0x3f0000003f000000,2,0x20);
      uVar32 = FPToFixed(uVar32,0,0,3,0x20);
      iStack_a4 = (int)uVar32;
      if (pSVar12 != (System_Collections_Hashtable *)0x0) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97d5c(iStack_a4,(int)((ulonglong)uVar32 >> 0x20),&uStack_b0,0x1d);
        puStack_90 = (undefined *)0xffffffff;
        iVar13 = (*(code *)*puStack_ac)(uStack_b0);
        if (iVar13 == 0) goto LAB_000a7dea;
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127d28c);
        puStack_90 = (undefined *)0xffffffff;
        iStack_a0 = (*(code *)*puStack_ac)(uStack_b0);
        if (iStack_a0 == 0) {
          puStack_90 = (undefined *)0x2a;
          func_0x00e899f0();
        }
        else {
          puStack_1e8 = (undefined4 *)PTR_DAT_0127c754;
          piStack_1ec = (int *)PTR_DAT_0127cac4;
          puStack_1f4 = (undefined4 *)PTR_DAT_0127cb64;
          piStack_1f8 = (int *)PTR_DAT_0127c380;
          puStack_1fc = (undefined4 *)PTR_DAT_0127d45c;
          puStack_200 = (undefined4 *)PTR_DAT_0127ca9c;
        }
        while( true ) {
          puStack_90 = (undefined *)0x2b;
          func_0x00e97d9c(&uStack_c0,1,*puStack_1e8,iStack_a0);
          puStack_90 = (undefined *)0x2c;
          iVar13 = (*(code *)*puStack_bc)(uStack_c0);
          unaff_r6 = PTR_DAT_0127c314;
          if (iVar13 == 0) break;
          puStack_90 = (undefined *)0x1;
          func_0x00e97d9c(&uStack_c8,0,*puStack_1e8,iStack_a0);
          puStack_90 = (undefined *)0x2;
          uVar9 = (*(code *)*puStack_c4)(uStack_c8);
          puStack_90 = (undefined *)0x3;
          __this_00 = (Enemy *)func_0x0008a690(uVar9,*piStack_1ec);
          if (__this_00 == (Enemy *)0x0) {
            puStack_90 = (undefined *)0x4;
            func_0x00e899f0();
            __this_00 = extraout_r1;
          }
          puStack_90 = (undefined *)0x5;
          pEVar14 = Enemy::GetState(__this_00,(void *)0x0);
          iVar13 = *piStack_1ec;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            puStack_90 = (undefined *)0x6;
            func_0x00e97f1c();
            iVar13 = *piStack_1ec;
          }
          if (pEVar14 != (EnemyState *)**(undefined4 **)(iVar13 + 0x50)) {
            puStack_90 = (undefined *)0x7;
            pEVar14 = Enemy::GetState(__this_00,(void *)0x0);
            iVar13 = *piStack_1ec;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              puStack_90 = (undefined *)0x8;
              func_0x00e97f1c();
              iVar13 = *piStack_1ec;
            }
            if (pEVar14 != *(EnemyState **)(*(int *)(iVar13 + 0x50) + 0x14)) {
              pPVar15 = pAStack_a8->player;
              if (pPVar15 == (Player *)0x0) {
                puStack_90 = (undefined *)0x9;
                pPVar15 = (Player *)func_0x00e899f0();
              }
              puStack_90 = (undefined *)0xa;
              pUVar16 = Player::GetTransform(pPVar15,(void *)0x0);
              puStack_90 = (undefined *)0xb;
              pUVar17 = Enemy::GetTransform(__this_00,(void *)0x0);
              if (pUVar17 == (UnityEngine_Transform *)0x0) {
                puStack_90 = (undefined *)0xc;
                func_0x00e899f0();
                pUVar17 = extraout_r1_00;
              }
              puStack_90 = (undefined *)0xd;
              UVar2 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStack_100 + 0xc),pUVar17);
              fVar28 = UVar2.x;
              fVar29 = UVar2.y;
              fVar30 = UVar2.z;
              if (pUVar16 == (UnityEngine_Transform *)0x0) {
                puStack_90 = (undefined *)0xe;
                func_0x00e899f0();
                fVar28 = extraout_s0;
                fVar29 = extraout_s1_00;
                fVar30 = extraout_s2;
              }
              puStack_90 = (undefined *)0xf;
              position_00.y = fVar29;
              position_00.x = fVar28;
              position_00.z = fVar30;
              UVar2 = UnityEngine.Transform::InverseTransformPoint
                                ((UnityEngine_Transform *)auStack_100,position_00,pUVar16);
              uVar9 = auStack_100._8_4_;
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_100._8_4_);
              pPVar15 = pAStack_a8->player;
              if (pPVar15 == (Player *)0x0) {
                puStack_90 = (undefined *)0x10;
                pPVar15 = (Player *)func_0x00e899f0(UVar2.x,UVar2.y,UVar2.z);
              }
              puStack_90 = (undefined *)0x11;
              pUVar17 = Player::GetTransform(pPVar15,(void *)0x0);
              if (pUVar17 == (UnityEngine_Transform *)0x0) {
                puStack_90 = (undefined *)0x12;
                func_0x00e899f0();
                pUVar17 = extraout_r1_01;
              }
              puStack_90 = (undefined *)0x13;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_118 + 0xc),pUVar17);
              puStack_90 = (undefined *)0x14;
              pUVar17 = Enemy::GetTransform(__this_00,(void *)0x0);
              if (pUVar17 == (UnityEngine_Transform *)0x0) {
                puStack_90 = (undefined *)0x15;
                func_0x00e899f0();
                pUVar17 = extraout_r1_02;
              }
              puStack_90 = (undefined *)0x16;
              UVar2 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_118,pUVar17);
              puStack_90 = (undefined *)0x17;
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UnityEngine.Vector3::Distance((void *)0x0,UVar2,b,(void *)auStack_118._12_4_);
              if ((extraout_r0 < pAStack_a8->radius) && (0.0 < (float)uVar9)) {
                pPVar15 = pAStack_a8->player;
                if (pPVar15 == (Player *)0x0) {
                  puStack_90 = (undefined *)0x18;
                  pPVar15 = (Player *)func_0x00e899f0(extraout_r0,extraout_r0);
                }
                puStack_90 = (undefined *)0x19;
                pUVar17 = Player::GetTransform(pPVar15,(void *)0x0);
                puStack_90 = (undefined *)0x1a;
                pAVar18 = (AdvancedMachineGun *)Enemy::GetTransform(__this_00,(void *)0x0);
                puStack_90 = (undefined *)0x1b;
                GetHorizontalAbsAngle(pAVar18,pUVar17,(UnityEngine_Transform *)pAVar18,method_00);
                if (extraout_r0_00 < pAStack_a8->angle) {
                  puStack_90 = (undefined *)0x1c;
                  UStack_128.m_UnityRuntimeReferenceData.cachedPtr._0_2_ =
                       Enemy::get_EnemyID(__this_00,(void *)0x0);
                  puStack_90 = (undefined *)0x1d;
                  pvVar19 = (void *)func_0x00e91990(*puStack_1f4,
                                                    &UStack_128.m_UnityRuntimeReferenceData.
                                                     cachedPtr);
                  if (((*(byte *)(*piStack_1f8 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_1f8 + 0x60) == 0)) {
                    puStack_90 = (undefined *)0x1e;
                    func_0x00e97f1c();
                  }
                  puStack_90 = (undefined *)0x1f;
                  message = System.String::Concat
                                      ((void *)0x0,(void *)*puStack_1fc,pvVar19,(void *)0x0);
                  puStack_90 = (undefined *)0x20;
                  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
                  puStack_90 = (undefined *)0x21;
                  __this_01 = (DamageProperty *)func_0x00e919f4(*puStack_200);
                  puStack_90 = (undefined *)0x22;
                  DamageProperty::_ctor(__this_01,(void *)0x0);
                  pDVar25 = __this_01;
                  if (__this_01 == (DamageProperty *)0x0) {
                    puStack_90 = (undefined *)0x23;
                    func_0x00e899f0();
                    pDVar25 = extraout_r2;
                  }
                  pDVar25->damage = iStack_a4;
                  pDVar25->wType = 0x15;
                  puStack_90 = (undefined *)0x24;
                  pUVar17 = Enemy::GetTransform(__this_00,(void *)0x0);
                  if (pUVar17 == (UnityEngine_Transform *)0x0) {
                    puStack_90 = (undefined *)0x25;
                    func_0x00e899f0();
                    pUVar17 = extraout_r1_03;
                  }
                  puStack_90 = (undefined *)0x26;
                  UnityEngine.Transform::get_position(&UStack_128,pUVar17);
                  puStack_90 = (undefined *)0x27;
                  UVar2 = UnityEngine.Vector3::get_up(auStack_134,(void *)0x0);
                  puStack_90 = (undefined *)0x28;
                  b_00.y = (float)extraout_s4_00;
                  b_00.x = (float)extraout_s3_00;
                  b_00.z = extraout_s5_00;
                  UnityEngine.Vector3::op_Addition(&uStack_140,UVar2,b_00,(void *)0x0);
                  (__this_01->hitpoint).z = fStack_138;
                  (__this_01->hitpoint).x = (float)(undefined4)uStack_140;
                  (__this_01->hitpoint).y = (float)uStack_140._4_4_;
                  __this_01->criticalAttack = true;
                  __this_01->isLocal = true;
                  puStack_90 = (undefined *)0x29;
                  Enemy::HitEnemy(__this_00,__this_01,(void *)0x0);
                }
              }
            }
          }
        }
        unaff_r10 = 0;
        puVar26 = (undefined *)0xffffffff;
        puStack_90 = (undefined *)0xffffffff;
        iVar13 = func_0x00e91ac4(iStack_a0,*(undefined4 *)PTR_DAT_0127c314);
        if (iVar13 != 0) {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)unaff_r6);
          puStack_90 = (undefined *)0xffffffff;
          (*(code *)*puStack_ac)(uStack_b0);
        }
        uStack_9c = 0;
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_90 = (undefined *)0xffffffff;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 != (GameApp *)0x0) {
          puStack_90 = (undefined *)0xffffffff;
          pGVar20 = GameApp::GetGameMode(pGVar10,(void *)0x0);
          if (pGVar20 == (GameMode *)0x0) goto LAB_000a7dea;
          puStack_90 = (undefined *)0xffffffff;
          iVar13 = GameMode::get_ModePlay(pGVar20,(void *)0x0);
          uVar9 = uStack_9c;
          if (iVar13 == 9) {
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              puStack_90 = (undefined *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_90 = (undefined *)0xffffffff;
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar10 != (GameApp *)0x0) {
              puStack_90 = (undefined *)0xffffffff;
              pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
              if (pGVar11 == (GameWorld *)0x0) goto LAB_000a7dea;
              puStack_90 = (undefined *)0xffffffff;
              pvVar19 = GameWorld::GetCMIGifts(pGVar11,(void *)0x0);
              if (pvVar19 != (void *)0x0) {
                puStack_90 = (undefined *)0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator(&iStack_150,pvVar19);
                puVar6 = PTR_DAT_0127d374;
                puVar4 = PTR_DAT_0127d17c;
                puVar26 = PTR_DAT_0127d130;
                iStack_d8 = iStack_150;
                uStack_d4 = uStack_14c;
                uStack_d0 = uStack_148;
                uStack_cc = uStack_144;
                while( true ) {
                  puStack_90 = (undefined *)0x49;
                  bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                    (&iStack_d8,*(void **)puVar26);
                  if (!bVar8) break;
                  puStack_90 = (undefined *)0x4a;
                  __this_02 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                              get_Current(&iStack_d8,*(void **)puVar4);
                  if (__this_02 != (UnityEngine_GUILayoutEntry *)0x0) {
                    puStack_90 = (undefined *)0x2d;
                    pUVar17 = CMIGift::GetTransform((CMIGift *)__this_02,(void *)0x0);
                    puStack_90 = (undefined *)0x2e;
                    bVar8 = UnityEngine.Object::op_Inequality
                                      ((void *)0x0,(UnityEngine_Object *)pUVar17,
                                       (UnityEngine_Object *)0x0,(void *)0x0);
                    if (bVar8) {
                      pPVar15 = pAStack_a8->player;
                      if (pPVar15 == (Player *)0x0) {
                        puStack_90 = (undefined *)0x2f;
                        pPVar15 = (Player *)func_0x00e899f0();
                      }
                      puStack_90 = (undefined *)0x30;
                      pUVar17 = Player::GetTransform(pPVar15,(void *)0x0);
                      puStack_90 = (undefined *)0x31;
                      UVar2 = CMIGift::GetPosition((CMIGift *)(auStack_168 + 0xc),__this_02);
                      fVar28 = UVar2.x;
                      fVar29 = UVar2.y;
                      fVar30 = UVar2.z;
                      if (pUVar17 == (UnityEngine_Transform *)0x0) {
                        puStack_90 = (undefined *)0x32;
                        func_0x00e899f0();
                        fVar28 = extraout_s0_00;
                        fVar29 = extraout_s1_01;
                        fVar30 = extraout_s2_00;
                      }
                      puStack_90 = (undefined *)0x33;
                      position.y = fVar29;
                      position.x = fVar28;
                      position.z = fVar30;
                      UVar2 = UnityEngine.Transform::InverseTransformPoint
                                        ((UnityEngine_Transform *)auStack_168,position,pUVar17);
                      uVar9 = auStack_168._8_4_;
                      uVar31 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
                      unaff_d8 = CONCAT44(uVar31,auStack_168._8_4_);
                      pPVar15 = pAStack_a8->player;
                      if (pPVar15 == (Player *)0x0) {
                        puStack_90 = (undefined *)0x34;
                        pPVar15 = (Player *)func_0x00e899f0(UVar2.x,UVar2.y,UVar2.z);
                      }
                      puStack_90 = (undefined *)0x35;
                      pUVar17 = Player::GetTransform(pPVar15,(void *)0x0);
                      if (pUVar17 == (UnityEngine_Transform *)0x0) {
                        puStack_90 = (undefined *)0x36;
                        func_0x00e899f0();
                        pUVar17 = extraout_r1_04;
                      }
                      puStack_90 = (undefined *)0x37;
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStack_180 + 0xc),pUVar17);
                      puStack_90 = (undefined *)0x38;
                      UVar2 = CMIGift::GetPosition((CMIGift *)auStack_180,__this_02);
                      unaff_r6 = (undefined *)auStack_180._4_4_;
                      puStack_90 = (undefined *)0x39;
                      b_01.y = (float)extraout_s4_01;
                      b_01.x = (float)extraout_s3_01;
                      b_01.z = extraout_s5_01;
                      UnityEngine.Vector3::Distance
                                ((void *)0x0,UVar2,b_01,(void *)auStack_180._12_4_);
                      if ((extraout_r0_01 < pAStack_a8->radius) && (0.0 < (float)uVar9)) {
                        pPVar15 = pAStack_a8->player;
                        if (pPVar15 == (Player *)0x0) {
                          puStack_90 = (undefined *)0x3a;
                          pPVar15 = (Player *)func_0x00e899f0(extraout_r0_01,extraout_r0_01);
                        }
                        puStack_90 = (undefined *)0x3b;
                        pUVar17 = Player::GetTransform(pPVar15,(void *)0x0);
                        puStack_90 = (undefined *)0x3c;
                        pAVar18 = (AdvancedMachineGun *)
                                  CMIGift::GetTransform((CMIGift *)__this_02,(void *)0x0);
                        puStack_90 = (undefined *)0x3d;
                        GetHorizontalAbsAngle
                                  (pAVar18,pUVar17,(UnityEngine_Transform *)pAVar18,method_01);
                        if (extraout_r0_02 < pAStack_a8->angle) {
                          unaff_d8 = CONCAT44(uVar31,pAStack_a8->damage);
                          puStack_90 = (undefined *)0x3e;
                          iVar13 = CMIGift::GetId((CMIGift *)__this_02,(void *)0x0);
                          puStack_90 = (undefined *)0x3f;
                          func_0x00e97d5c(&uStack_b8,6,pAStack_a8);
                          puStack_90 = (undefined *)0x40;
                          weaponType = (*(code *)*puStack_b4)(uStack_b8);
                          puStack_90 = (undefined *)0x41;
                          __this_03 = (PlayerHitItemRequest *)func_0x00e919f4(*(undefined4 *)puVar6)
                          ;
                          uVar32 = FPToFixed(unaff_d8,0,0,3,0x20);
                          puStack_90 = (undefined *)0x42;
                          PlayerHitItemRequest::_ctor
                                    (__this_03,(short)uVar32,iVar13,false,weaponType,(void *)0x0);
                          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                            puStack_90 = (undefined *)0x43;
                            func_0x00e97f1c();
                          }
                          puStack_90 = (undefined *)0x44;
                          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if (pGVar10 == (GameApp *)0x0) {
                            puStack_90 = (undefined *)0x45;
                            pGVar10 = (GameApp *)func_0x00e899f0();
                          }
                          puStack_90 = (undefined *)0x46;
                          pNVar21 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
                          if (pNVar21 == (NetworkManager *)0x0) {
                            puStack_90 = (undefined *)0x47;
                            pNVar21 = (NetworkManager *)func_0x00e899f0();
                          }
                          puStack_90 = (undefined *)0x48;
                          NetworkManager::SendRequest(pNVar21,__this_03,(void *)0x0);
                        }
                      }
                    }
                  }
                }
                uVar9 = 0x27d;
                uStack_190 = CONCAT44(uStack_d4,iStack_d8);
                auVar3._8_4_ = uStack_d0;
                auVar3._0_8_ = uStack_190;
                auVar3._12_4_ = uStack_cc;
                puVar26 = (undefined *)0xffffffff;
                uStack_188 = auVar3._8_8_;
                puStack_90 = (undefined *)0xffffffff;
                iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
                puStack_1f4 = (undefined4 *)unaff_r6;
                if (iVar13 == 0) goto LAB_000a7e0a;
                puStack_90 = (undefined *)0xffffffff;
                func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
                puStack_90 = (undefined *)0xffffffff;
                (*(code *)*puStack_ac)(uStack_b0);
                uVar9 = 0;
                goto LAB_000a78a4;
              }
            }
          }
          else {
LAB_000a78a4:
            unaff_r10 = 0;
            puVar26 = (undefined *)0xffffffff;
            uStack_98 = uVar9;
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              puStack_90 = (undefined *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_90 = (undefined *)0xffffffff;
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar10 != (GameApp *)0x0) {
              puStack_90 = (undefined *)0xffffffff;
              pGVar20 = GameApp::GetGameMode(pGVar10,(void *)0x0);
              if (pGVar20 != (GameMode *)0x0) {
                puStack_90 = (undefined *)0xffffffff;
                bVar8 = GameMode::IsVSMode(pGVar20,(void *)0x0);
                if (!bVar8) {
LAB_000a7dc0:
                  __Unwind_SjLj_Unregister(auStack_94);
                  return;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                  puStack_90 = (undefined *)0xffffffff;
                  func_0x00e97f1c();
                }
                puStack_90 = (undefined *)0xffffffff;
                uVar32 = FixedToFP(CONCAT44(iStack_a4,iStack_a4),0,0,0,0x20);
                VSMath::GetDamageInVS((void *)0x0,(float)uVar32,(void *)(float)uVar32);
                unaff_d8 = CONCAT44(extraout_r0_03,extraout_r0_03);
                if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                  puStack_90 = (undefined *)0xffffffff;
                  func_0x00e97f1c();
                }
                puStack_90 = (undefined *)0xffffffff;
                pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar10 != (GameApp *)0x0) {
                  puStack_90 = (undefined *)0xffffffff;
                  pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
                  if (pGVar11 == (GameWorld *)0x0) goto LAB_000a7de4;
                  puStack_90 = (undefined *)0xffffffff;
                  pvVar19 = GameWorld::GetRemotePlayers(pGVar11,(void *)0x0);
                  if (pvVar19 != (void *)0x0) {
                    uVar32 = FPToFixed(unaff_d8,0,0,3,0x20);
                    puStack_1f4 = (undefined4 *)0x0;
                    puStack_90 = (undefined *)0xffffffff;
                    System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_1a0,pvVar19);
                    puVar6 = PTR_DAT_0127cc34;
                    puVar4 = PTR_DAT_0127cae0;
                    puVar26 = PTR_DAT_0127cacc;
                    pvStack_e8 = pvStack_1a0;
                    uStack_e4 = uStack_19c;
                    uStack_e0 = uStack_198;
                    uStack_dc = uStack_194;
LAB_000a79ec:
                    do {
                      puStack_90 = (undefined *)0x6e;
                      bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                        (&pvStack_e8,*(void **)puVar26);
                      if (!bVar8) goto LAB_000a7ddc;
                      puStack_90 = (undefined *)0x6f;
                      pPVar15 = (Player *)
                                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                get_Current(&pvStack_e8,*(void **)puVar4);
                      if (pPVar15 != (Player *)0x0) {
                        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                          puStack_90 = (undefined *)0x4b;
                          func_0x00e97f1c();
                        }
                        puStack_90 = (undefined *)0x4c;
                        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (pGVar10 == (GameApp *)0x0) {
                          puStack_90 = (undefined *)0x4d;
                          pGVar10 = (GameApp *)func_0x00e899f0();
                        }
                        puStack_90 = (undefined *)0x4e;
                        pGVar20 = GameApp::GetGameMode(pGVar10,(void *)0x0);
                        if (pGVar20 == (GameMode *)0x0) {
                          puStack_90 = (undefined *)0x4f;
                          pGVar20 = (GameMode *)func_0x00e899f0();
                        }
                        puStack_90 = (undefined *)0x50;
                        bVar8 = GameMode::IsTeamMode(pGVar20,(void *)0x0);
                        if (bVar8) {
                          puStack_90 = (undefined *)0x51;
                          bVar8 = Player::IsSameTeam(pPVar15,pAStack_a8->player,(void *)0x0);
                          if (bVar8) goto LAB_000a79ec;
                        }
                        pPVar22 = pAStack_a8->player;
                        if (pPVar22 == (Player *)0x0) {
                          puStack_90 = (undefined *)0x52;
                          pPVar22 = (Player *)func_0x00e899f0();
                        }
                        puStack_90 = (undefined *)0x53;
                        pUVar16 = Player::GetTransform(pPVar22,(void *)0x0);
                        puStack_90 = (undefined *)0x54;
                        pUVar17 = Player::GetTransform(pPVar15,(void *)0x0);
                        if (pUVar17 == (UnityEngine_Transform *)0x0) {
                          puStack_90 = (undefined *)0x55;
                          func_0x00e899f0();
                          pUVar17 = extraout_r1_05;
                        }
                        puStack_90 = (undefined *)0x56;
                        UVar2 = UnityEngine.Transform::get_position
                                          ((UnityEngine_Transform *)(auStack_1b8 + 0xc),pUVar17);
                        fVar28 = UVar2.x;
                        fVar29 = UVar2.y;
                        fVar30 = UVar2.z;
                        if (pUVar16 == (UnityEngine_Transform *)0x0) {
                          puStack_90 = (undefined *)0x57;
                          func_0x00e899f0();
                          fVar28 = extraout_s0_01;
                          fVar29 = extraout_s1_02;
                          fVar30 = extraout_s2_01;
                        }
                        puStack_90 = (undefined *)0x58;
                        UVar2.y = fVar29;
                        UVar2.x = fVar28;
                        UVar2.z = fVar30;
                        UVar2 = UnityEngine.Transform::InverseTransformPoint
                                          ((UnityEngine_Transform *)auStack_1b8,UVar2,pUVar16);
                        uVar9 = auStack_1b8._8_4_;
                        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_1b8._8_4_);
                        pPVar22 = pAStack_a8->player;
                        if (pPVar22 == (Player *)0x0) {
                          puStack_90 = (undefined *)0x59;
                          pPVar22 = (Player *)func_0x00e899f0(UVar2.x,UVar2.y,UVar2.z);
                        }
                        puStack_90 = (undefined *)0x5a;
                        pUVar17 = Player::GetTransform(pPVar22,(void *)0x0);
                        if (pUVar17 == (UnityEngine_Transform *)0x0) {
                          puStack_90 = (undefined *)0x5b;
                          func_0x00e899f0();
                          pUVar17 = extraout_r1_06;
                        }
                        puStack_90 = (undefined *)0x5c;
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)(auStack_1d0 + 0xc),pUVar17);
                        puStack_90 = (undefined *)0x5d;
                        pUVar17 = Player::GetTransform(pPVar15,(void *)0x0);
                        if (pUVar17 == (UnityEngine_Transform *)0x0) {
                          puStack_90 = (undefined *)0x5e;
                          func_0x00e899f0();
                          pUVar17 = extraout_r1_07;
                        }
                        puStack_90 = (undefined *)0x5f;
                        UVar2 = UnityEngine.Transform::get_position
                                          ((UnityEngine_Transform *)auStack_1d0,pUVar17);
                        puStack_90 = (undefined *)0x60;
                        b_02.y = (float)extraout_s4_02;
                        b_02.x = (float)extraout_s3_02;
                        b_02.z = extraout_s5_02;
                        UnityEngine.Vector3::Distance
                                  ((void *)0x0,UVar2,b_02,(void *)auStack_1d0._12_4_);
                        if ((extraout_r0_04 < pAStack_a8->radius) && (0.0 < (float)uVar9)) {
                          pPVar22 = pAStack_a8->player;
                          if (pPVar22 == (Player *)0x0) {
                            puStack_90 = (undefined *)0x61;
                            pPVar22 = (Player *)func_0x00e899f0(extraout_r0_04,extraout_r0_04);
                          }
                          puStack_90 = (undefined *)0x62;
                          pUVar17 = Player::GetTransform(pPVar22,(void *)0x0);
                          puStack_90 = (undefined *)0x63;
                          pAVar18 = (AdvancedMachineGun *)Player::GetTransform(pPVar15,(void *)0x0);
                          puStack_90 = (undefined *)0x64;
                          GetHorizontalAbsAngle
                                    (pAVar18,pUVar17,(UnityEngine_Transform *)pAVar18,method_02);
                          if (extraout_r0_05 < pAStack_a8->angle) {
                            puStack_90 = (undefined *)0x65;
                            iVar13 = Player::GetUserID(pPVar15,(void *)0x0);
                            puStack_90 = (undefined *)0x66;
                            __this_04 = (PlayerHitPlayerRequest *)
                                        func_0x00e919f4(*(undefined4 *)puVar6);
                            puStack_90 = (undefined *)0x67;
                            PlayerHitPlayerRequest::_ctor
                                      (__this_04,(short)uVar32,iVar13,false,0x15,(void *)0x0);
                            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                              puStack_90 = (undefined *)0x68;
                              func_0x00e97f1c();
                            }
                            puStack_90 = (undefined *)0x69;
                            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if (pGVar10 == (GameApp *)0x0) {
                              puStack_90 = (undefined *)0x6a;
                              pGVar10 = (GameApp *)func_0x00e899f0();
                            }
                            puStack_90 = (undefined *)0x6b;
                            pNVar21 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
                            if (pNVar21 == (NetworkManager *)0x0) {
                              puStack_90 = (undefined *)0x6c;
                              pNVar21 = (NetworkManager *)func_0x00e899f0();
                            }
                            puStack_90 = (undefined *)0x6d;
                            NetworkManager::SendRequest(pNVar21,__this_04,(void *)0x0);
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
  puStack_1f4 = (undefined4 *)unaff_r6;
  puStack_90 = (undefined *)0xffffffff;
  func_0x00e899f0();
  uVar9 = 0xffffffff;
  puStack_90 = (undefined *)0xffffffff;
  func_0x00085808(unaff_r10);
  puStack_90 = (undefined *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000a7e0a:
  puStack_90 = puVar26;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  iVar13 = func_0x00085808(puStack_1f4);
  uStackY_224 = 0xa7e1d;
  puStackY_22c = (undefined *)uVar9;
  puStackY_228 = puVar1;
  if (*(ObjectPool **)(iVar13 + 0x104) != (ObjectPool *)0x0) {
    ObjectPool::AutoDestruct(*(ObjectPool **)(iVar13 + 0x104),(void *)0x0);
  }
  iVar13 = *(int *)(iVar13 + 0x108);
  if (iVar13 == 0) {
    return;
  }
  uStackY_234 = puStackY_22c;
  if (*(int *)(iVar13 + 8) != 0) {
    iVar27 = 0;
    uStackY_23c = unaff_d8;
    puStackY_230 = puVar26;
    puStackY_22c = (undefined *)puStack_1f4;
    do {
      func_0x00e97d5c(&uStackY_244,0x14);
      iVar23 = (*(code *)*puStackY_240)(uStackY_244);
      if (iVar23 <= iVar27) {
        return;
      }
      if (*(int *)(iVar13 + 8) == 0) break;
      func_0x00e97d5c(&uStackY_244,0x1f);
      pUVar24 = (UnityEngine_GameObject *)(*(code *)*puStackY_240)(uStackY_244,iVar27);
      if (pUVar24 == (UnityEngine_GameObject *)0x0) break;
      bVar8 = UnityEngine.GameObject::get_active(pUVar24,(void *)0x0);
      if (bVar8) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (*(int *)(iVar13 + 0x10) == 0) break;
        func_0x00e97d5c(&uStackY_244,0x1f);
        uVar9 = (*(code *)*puStackY_240)(uStackY_244,iVar27);
        uVar32 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),CONCAT44(uVar9,uVar9),2,0x20
                               );
        if (*(float *)(iVar13 + 0x14) < (float)uVar32) {
          if (*(int *)(iVar13 + 8) == 0) break;
          func_0x00e97d5c(&uStackY_244,0x1f);
          pUVar24 = (UnityEngine_GameObject *)(*(code *)*puStackY_240)(uStackY_244,iVar27);
          if (pUVar24 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::SetActiveRecursively(pUVar24,false,(void *)0x0);
        }
      }
      iVar27 = iVar27 + 1;
    } while (*(int *)(iVar13 + 8) != 0);
    func_0x00e899f0();
  }
  return;
LAB_000a7ddc:
  uVar9 = 0x3b5;
  puVar26 = (undefined *)0xffffffff;
  puStack_90 = (undefined *)0xffffffff;
  iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
  if (iVar13 != 0) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_90 = (undefined *)0xffffffff;
    (*(code *)*puStack_ac)(uStack_b0);
    goto LAB_000a7dc0;
  }
  goto LAB_000a7e0a;
}



// void AdvancedMachineGun__AutoDestructEffect (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa3e1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::AutoDestructEffect(AdvancedMachineGun *__this,void *method)

{
  bool bVar1;
  ObjectPool *pOVar2;
  int iVar3;
  UnityEngine_GameObject *pUVar4;
  undefined4 extraout_r0;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (__this->firelineObjectPool != (ObjectPool *)0x0) {
    ObjectPool::AutoDestruct(__this->firelineObjectPool,(void *)0x0);
  }
  pOVar2 = __this->sparksObjectPool;
  if (pOVar2 == (ObjectPool *)0x0) {
    return;
  }
  if (pOVar2->objects != (void *)0x0) {
    iVar6 = 0;
    do {
      func_0x00e97d5c(&uStack_24,0x14);
      iVar3 = (*(code *)*puStack_20)(uStack_24);
      if (iVar3 <= iVar6) {
        return;
      }
      if (pOVar2->objects == (void *)0x0) break;
      func_0x00e97d5c(&uStack_24,0x1f);
      pUVar4 = (UnityEngine_GameObject *)(*(code *)*puStack_20)(uStack_24,iVar6);
      if (pUVar4 == (UnityEngine_GameObject *)0x0) break;
      bVar1 = UnityEngine.GameObject::get_active(pUVar4,(void *)0x0);
      if (bVar1) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (pOVar2->createdTime == (void *)0x0) break;
        func_0x00e97d5c(&uStack_24,0x1f);
        uVar5 = (*(code *)*puStack_20)(uStack_24,iVar6);
        uVar7 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(uVar5,uVar5),2,0x20);
        if (pOVar2->life < (float)uVar7) {
          if (pOVar2->objects == (void *)0x0) break;
          func_0x00e97d5c(&uStack_24,0x1f);
          pUVar4 = (UnityEngine_GameObject *)(*(code *)*puStack_20)(uStack_24,iVar6);
          if (pUVar4 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::SetActiveRecursively(pUVar4,false,(void *)0x0);
        }
      }
      iVar6 = iVar6 + 1;
    } while (pOVar2->objects != (void *)0x0);
    func_0x00e899f0();
  }
  return;
}



// void AdvancedMachineGun__StopFire (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa3e44

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::StopFire(AdvancedMachineGun *__this,void *method)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_Renderer *__this_00;
  float extraout_r0;
  AudioManager *pAVar6;
  System_String *pSVar7;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  UnityEngine_Animation *pUVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  
  if (cRam0141c8ac == '\0') {
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x5fe);
    *(undefined4 *)PTR_DAT_0127d44c = uVar5;
    uVar5 = func_0x00e8f1d0(0x5ff);
    *(undefined4 *)PTR_DAT_0127d450 = uVar5;
    uVar5 = func_0x00e8f1d0(0x600);
    *(undefined4 *)PTR_DAT_0127d454 = uVar5;
    uVar5 = func_0x00e8f1d0(0x601);
    cRam0141c8ac = '\x01';
    *(undefined4 *)PTR_DAT_0127d458 = uVar5;
  }
  __this->shotCount = 0.0;
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gunfireObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar4) {
    if ((__this->gunfireObj == (UnityEngine_GameObject *)0x0) ||
       (__this_00 = UnityEngine.GameObject::get_renderer(__this->gunfireObj,(void *)0x0),
       __this_00 == (UnityEngine_Renderer *)0x0)) goto LAB_000a80b4;
    UnityEngine.Renderer::set_enabled(__this_00,false,(void *)0x0);
  }
  if (__this->firelineObjectPool != (ObjectPool *)0x0) {
    ObjectPool::DestructAll(__this->firelineObjectPool,(void *)0x0);
  }
  if (__this->sparksObjectPool != (ObjectPool *)0x0) {
    ObjectPool::DestructAll(__this->sparksObjectPool,(void *)0x0);
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startFireTime = extraout_r0;
  pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pSVar7 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
  puVar2 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar7 = System.String::Concat((void *)0x0,pSVar7,*(System_String **)PTR_DAT_0127d44c,(void *)0x0)
  ;
  if (pAVar6 != (AudioManager *)0x0) {
    AudioManager::StopSound(pAVar6,pSVar7,(void *)0x0);
    pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pSVar7 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
    puVar3 = PTR_DAT_0127d450;
    pSVar7 = System.String::Concat
                       ((void *)0x0,pSVar7,*(System_String **)PTR_DAT_0127d450,(void *)0x0);
    if (pAVar6 != (AudioManager *)0x0) {
      AudioManager::StopSound(pAVar6,pSVar7,(void *)0x0);
      pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pSVar7 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
      pSVar7 = System.String::Concat((void *)0x0,pSVar7,*(System_String **)puVar3,(void *)0x0);
      if (pAVar6 != (AudioManager *)0x0) {
        bVar4 = AudioManager::IsPlaying(pAVar6,pSVar7,(void *)0x0);
        cVar1 = '\0';
        if (bVar4) {
          cVar1 = __this->stopped;
        }
        if (bVar4 && cVar1 == '\0') {
          pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          pSVar7 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar7 = System.String::Concat
                             ((void *)0x0,*(System_String **)PTR_DAT_0127d454,pSVar7,
                              *(System_String **)PTR_DAT_0127d458,(void *)0x0);
          if (pAVar6 == (AudioManager *)0x0) goto LAB_000a80b4;
          AudioManager::PlaySoundSingle(pAVar6,pSVar7,(void *)0x0);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this->stopFireTime = extraout_r0_00;
          __this->stopped = true;
        }
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar9 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                               CONCAT44(extraout_s1,__this->stopFireTime),2,0x20);
        if ((float)uVar9 <= 1.0) {
          return;
        }
        if ((__this->gun != (UnityEngine_GameObject *)0x0) &&
           (pUVar8 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
           pUVar8 != (UnityEngine_Animation *)0x0)) {
          if (pcRam01423de0 == (code *)0x0) {
            pcRam01423de0 =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Animation::INTERNAL_CALL_Stop(UnityEngine.Animation)"
                                        );
          }
                    /* WARNING: Could not recover jumptable at 0x004eff50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423de0)(pUVar8);
          return;
        }
      }
    }
  }
LAB_000a80b4:
  func_0x00e899f0();
  return;
}



// void AdvancedMachineGun__GunOn (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa40c0

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::GunOn(AdvancedMachineGun *__this,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  UnityEngine_AudioClip *pUVar4;
  UnityEngine_Transform *pUVar5;
  int iVar6;
  UnityEngine_Object *pUVar7;
  int iVar8;
  UnityEngine_Transform *pUVar9;
  System_Type *pSVar10;
  UnityEngine_Component *pUVar11;
  void *method_00;
  UnityEngine_AudioClip *pUVar12;
  System_String *pSVar13;
  System_String *pSVar14;
  UnityEngine_Component *pUVar15;
  void *method_01;
  void *method_02;
  undefined4 extraout_r0;
  undefined4 uVar16;
  undefined4 extraout_r0_00;
  int *piVar17;
  System_String *pSVar18;
  Weapon *pWVar19;
  undefined4 uVar20;
  UnityEngine_Animation *pUVar21;
  UnityEngine_AnimationState *__this_00;
  undefined4 extraout_r0_01;
  AudioManager *pAVar22;
  UnityEngine_SpriteRenderer *__this_01;
  UnityEngine_Renderer *__this_02;
  System_String *extraout_r1;
  System_String *extraout_r1_00;
  System_String *name;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  System_String *extraout_r1_04;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_05;
  ObjectPool *__this_03;
  void *extraout_r2;
  void *extraout_r2_00;
  System_String *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  System_String *str2;
  void *extraout_r2_04;
  void *extraout_r2_05;
  System_String *extraout_r2_06;
  System_String *str2_00;
  System_String *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  System_String *extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  System_String *extraout_r2_13;
  void *extraout_r2_14;
  void *extraout_r2_15;
  System_String *extraout_r2_16;
  void *method_03;
  void *extraout_r2_17;
  System_String *extraout_r2_18;
  void *extraout_r2_19;
  void *extraout_r2_20;
  System_String *extraout_r2_21;
  void *method_04;
  void *extraout_r2_22;
  void *pvVar23;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  void *extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  Player *pPVar24;
  uint uVar25;
  UnityEngine_GameObject *pUVar26;
  UnityEngine_GameObject *__this_04;
  void **ppvVar27;
  int **ppiVar28;
  undefined4 unaff_r8;
  int iVar29;
  undefined4 *puVar30;
  float fVar31;
  undefined8 uVar32;
  UnityEngine_Vector3 UVar33;
  undefined4 extraout_s3;
  undefined1 auVar34 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_00;
  undefined1 auVar35 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_01;
  undefined1 auVar36 [16];
  undefined4 extraout_s0;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar38 [16];
  undefined4 extraout_s0_00;
  undefined1 extraout_var_04 [12];
  undefined1 auVar39 [16];
  undefined4 extraout_s0_01;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar41 [16];
  undefined4 extraout_s0_02;
  undefined1 extraout_var_08 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 auVar43 [16];
  UnityEngine_Quaternion UVar44;
  float extraout_s3_02;
  UnityEngine_Quaternion UVar45;
  float d;
  undefined4 extraout_s3_03;
  float d_00;
  undefined4 extraout_s3_04;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined8 uVar46;
  UnityEngine_Vector3 axis;
  undefined1 auStackY_800 [4];
  int iStackY_7fc;
  undefined1 auStackY_7f8 [4];
  undefined1 auStackY_7f4 [4];
  undefined4 uStackY_7f0;
  undefined *puStackY_7dc;
  undefined *puStackY_7d8;
  int ***pppiStackY_7d4;
  undefined *puStackY_7d0;
  undefined1 *puStackY_7cc;
  int **ppiStackY_768;
  undefined4 uStackY_764;
  undefined1 auStackY_760 [4];
  UnityEngine_GameObject *pUStackY_75c;
  undefined4 *puStackY_758;
  undefined4 *puStackY_754;
  undefined4 *puStackY_750;
  undefined4 uStackY_74c;
  undefined4 *puStackY_748;
  undefined4 uStackY_744;
  undefined4 *puStackY_740;
  undefined4 uStackY_73c;
  undefined4 *puStackY_738;
  undefined4 uStackY_734;
  undefined4 *puStackY_730;
  System_Collections_ArrayList *pSStackY_72c;
  int iStackY_728;
  undefined1 auStackY_724 [4];
  uint uStackY_720;
  undefined *puStackY_70c;
  undefined *puStackY_708;
  int **ppiStackY_704;
  undefined *puStackY_700;
  undefined1 *puStackY_6fc;
  int *piStackY_690;
  undefined4 uStackY_68c;
  undefined4 uStack_674;
  int iStack_66c;
  int iStack_668;
  undefined4 uStack_664;
  System_String *pSStack_65c;
  undefined4 *puStack_640;
  int *piStack_63c;
  UnityEngine_AudioClip *pUStack_638;
  undefined4 *puStack_634;
  undefined4 *puStack_630;
  undefined4 uStack_62c;
  undefined4 *puStack_628;
  undefined4 uStack_624;
  undefined4 *puStack_620;
  undefined4 uStack_61c;
  undefined4 *puStack_618;
  undefined8 uStack_614;
  UnityEngine_Component *pUStack_60c;
  int iStack_608;
  undefined1 auStack_604 [4];
  undefined4 uStack_600;
  undefined *puStack_5ec;
  undefined *puStack_5e8;
  int **ppiStack_5e4;
  undefined *puStack_5e0;
  undefined1 *puStack_5dc;
  System_String *pSStack_5d0;
  void *pvStack_5cc;
  undefined4 uStack_5c8;
  int iStack_5c4;
  int *piStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  UnityEngine_Component *pUStack_554;
  char *pcStack_550;
  UnityEngine_AudioClip *pUStack_54c;
  undefined4 uStack_544;
  UnityEngine_AudioClip *pUStack_540;
  int iStack_53c;
  int iStack_538;
  undefined4 uStack_534;
  undefined4 auStack_530 [3];
  System_String *pSStack_524;
  System_String *pSStack_520;
  undefined4 *puStack_51c;
  int *piStack_518;
  UnityEngine_AudioClip *pUStack_514;
  undefined4 *puStack_510;
  undefined4 *puStack_50c;
  undefined4 uStack_508;
  undefined4 *puStack_504;
  undefined4 uStack_500;
  undefined4 *puStack_4fc;
  undefined4 uStack_4f8;
  undefined4 *puStack_4f4;
  undefined8 uStack_4f0;
  int iStack_4e8;
  undefined1 auStack_4e4 [4];
  void **ppvStack_4e0;
  undefined *puStack_4cc;
  undefined *puStack_4c8;
  int *piStack_4c4;
  undefined *puStack_4c0;
  undefined1 *puStack_4bc;
  void *apvStack_4b0 [2];
  undefined4 uStack_4a8;
  int iStack_4a4;
  int aiStack_448 [4];
  System_String *pSStack_438;
  undefined4 *puStack_434;
  int *piStack_430;
  undefined4 *puStack_42c;
  System_String *pSStack_428;
  undefined4 *puStack_424;
  undefined4 uStack_420;
  undefined4 *puStack_41c;
  undefined4 uStack_418;
  undefined4 *puStack_414;
  undefined4 uStack_410;
  undefined4 *puStack_40c;
  int iStack_408;
  undefined1 auStack_404 [4];
  uint uStack_400;
  undefined *puStack_3ec;
  undefined *puStack_3e8;
  int **ppiStack_3e4;
  undefined *puStack_3e0;
  undefined1 *puStack_3dc;
  int *piStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  UnityEngine_Transform UStack_368;
  UnityEngine_AudioClip *pUStack_358;
  undefined4 uStack_354;
  UnityEngine_AudioClip *pUStack_350;
  int iStack_34c;
  int aiStack_348 [2];
  undefined1 auStack_340 [12];
  System_String *pSStack_334;
  System_String *pSStack_330;
  undefined4 *puStack_32c;
  int *piStack_328;
  UnityEngine_AudioClip *pUStack_324;
  undefined4 *puStack_320;
  undefined4 *puStack_31c;
  undefined4 uStack_318;
  undefined4 *puStack_314;
  undefined4 uStack_310;
  undefined4 *puStack_30c;
  undefined4 uStack_308;
  undefined4 *puStack_304;
  undefined8 uStack_300;
  int iStack_2f8;
  undefined1 auStack_2f4 [4];
  UnityEngine_GameObject *pUStack_2f0;
  undefined *puStack_2dc;
  undefined *puStack_2d8;
  int **ppiStack_2d4;
  undefined *puStack_2d0;
  undefined1 *puStack_2cc;
  int *piStack_268;
  undefined4 uStack_264;
  UnityEngine_Transform UStack_25c;
  UnityEngine_AudioClip *pUStack_24c;
  undefined4 uStack_244;
  UnityEngine_AudioClip *pUStack_240;
  UnityEngine_GameObject *pUStack_23c;
  int aiStack_238 [2];
  undefined4 *puStack_220;
  int *piStack_21c;
  UnityEngine_AudioClip *pUStack_218;
  undefined4 *puStack_214;
  undefined4 *puStack_210;
  undefined4 uStack_20c;
  undefined4 *puStack_208;
  undefined4 uStack_204;
  undefined4 *puStack_200;
  undefined4 uStack_1fc;
  undefined4 *puStack_1f8;
  undefined1 auStack_1e4 [52];
  UnityEngine_GameObject *pUStack_158;
  void **ppvStack_154;
  void *pvStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [20];
  UnityEngine_Transform UStack_134;
  undefined4 uStack_124;
  undefined1 auStack_120 [8];
  void *pvStack_118;
  System_String *pSStack_114;
  System_String *pSStack_110;
  undefined4 *puStack_10c;
  int *piStack_108;
  UnityEngine_AudioClip *pUStack_104;
  UnityEngine_Transform UStack_100;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  UnityEngine_Transform UStack_e8;
  int iStack_d8;
  undefined1 auStack_d4 [4];
  uint uStack_d0;
  UnityEngine_Transform UStack_cc;
  undefined *puStack_bc;
  undefined *puStack_b8;
  undefined1 auStack_b4 [8];
  undefined1 *apuStack_ac [3];
  undefined8 in_stack_ffffff68;
  undefined1 auStack_6e [6];
  UnityEngine_Transform UStack_68;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  Player *pPStack_2c;
  AdvancedMachineGun *pAStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  Weapon::GunOn((Weapon *)__this,(void *)0x0);
  pPVar24 = __this->player;
  func_0x00e97d5c(&iStack_18,8,__this);
  pSVar18 = (System_String *)(*(code *)*puStack_14)(iStack_18);
  if (pPVar24 != (Player *)0x0) {
    Player::SetLowerBodyAnimation(pPVar24,pSVar18,0,(void *)0x0);
    return;
  }
  pWVar19 = (Weapon *)func_0x00e899f0();
  uStack_1c = 0xa80f9;
  pPStack_2c = pPVar24;
  pAStack_28 = __this;
  piStack_20 = (int *)(auStack_6e + 0x66);
  Weapon::GunOff(pWVar19,(void *)0x0);
  pPVar24 = pWVar19->player;
  func_0x00e97d5c(&uStack_34,8,pWVar19);
  pSVar18 = (System_String *)(*(code *)*puStack_30)(uStack_34);
  if (pPVar24 != (Player *)0x0) {
    Player::SetLowerBodyAnimation(pPVar24,pSVar18,-1,(void *)0x0);
    pWVar19[1].cameraTransform = (UnityEngine_Transform *)0x0;
    return;
  }
  pWVar19 = (Weapon *)func_0x00e899f0();
  uStack_38 = 0xa8139;
  ppiStack_3c = &piStack_20;
  if (cRam0141c8b0 == '\0') {
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar20;
    uVar20 = func_0x00e8f1d0(0x160);
    *(undefined4 *)PTR_DAT_0127d040 = uVar20;
    uVar20 = func_0x00e8f1d0(0x600);
    *(undefined4 *)PTR_DAT_0127d454 = uVar20;
    uVar20 = func_0x00e8f1d0(0x5fe);
    cRam0141c8b0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d44c = uVar20;
  }
  Weapon::CreateTrajectory(pWVar19,(void *)0x0);
  if (((pWVar19->gun == (UnityEngine_GameObject *)0x0) ||
      (pUVar21 = UnityEngine.GameObject::get_animation(pWVar19->gun,(void *)0x0),
      puVar1 = PTR_DAT_0127d040, pUVar21 == (UnityEngine_Animation *)0x0)) ||
     (__this_00 = UnityEngine.Animation::get_Item
                            (pUVar21,*(System_String **)PTR_DAT_0127d040,(void *)0x0),
     __this_00 == (UnityEngine_AnimationState *)0x0)) {
LAB_000a82c2:
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      do {
                        do {
                          do {
                            func_0x00e899f0();
LAB_000a82c6:
                          } while ((pWVar19->player == (Player *)0x0) ||
                                  (pUVar5 = Player::GetTransform(pWVar19->player,(void *)0x0),
                                  pUVar5 == (UnityEngine_Transform *)0x0));
                          UVar33 = UnityEngine.Transform::get_forward
                                             ((UnityEngine_Transform *)(auStack_6e + -10),pUVar5);
                          UnityEngine.Vector3::get_normalized(UVar33,auStack_6e + -0x16);
                        } while ((UnityEngine_Component *)pWVar19->gunfire ==
                                 (UnityEngine_Component *)0x0);
                        pUVar5 = UnityEngine.Component::get_transform
                                           ((UnityEngine_Component *)pWVar19->gunfire,(void *)0x0);
                      } while (((pWVar19->player == (Player *)0x0) ||
                               (pUVar9 = Player::GetTransform(pWVar19->player,(void *)0x0),
                               pUVar9 == (UnityEngine_Transform *)0x0)) ||
                              (UVar44 = UnityEngine.Transform::get_rotation
                                                  ((UnityEngine_Transform *)(apuStack_ac + 6),pUVar9
                                                  ), pUVar5 == (UnityEngine_Transform *)0x0));
                      UnityEngine.Transform::set_rotation
                                (pUVar5,UVar44,(void *)((ulonglong)in_stack_ffffff68 >> 0x20));
                    } while ((UnityEngine_Component *)pWVar19->gunfire ==
                             (UnityEngine_Component *)0x0);
                    pUVar5 = UnityEngine.Component::get_transform
                                       ((UnityEngine_Component *)pWVar19->gunfire,(void *)0x0);
                  } while (pWVar19->player == (Player *)0x0);
                  Player::get_AngleV(pWVar19->player,(void *)0x0);
                } while (((UnityEngine_Component *)pWVar19->gunfire == (UnityEngine_Component *)0x0)
                        || (pUVar9 = UnityEngine.Component::get_transform
                                               ((UnityEngine_Component *)pWVar19->gunfire,
                                                (void *)0x0), pUVar9 == (UnityEngine_Transform *)0x0
                           ));
                UVar33 = UnityEngine.Transform::get_right
                                   ((UnityEngine_Transform *)(apuStack_ac + 3),pUVar9);
                UVar33 = UnityEngine.Vector3::op_UnaryNegation(apuStack_ac,UVar33,(void *)0x0);
                axis.z = extraout_s3_02;
                axis.x = UVar33.y;
                axis.y = UVar33.z;
                UnityEngine.Quaternion::AngleAxis(&puStack_bc,UVar33.x,axis,(void *)0x0);
              } while (((UnityEngine_Component *)pWVar19->gunfire == (UnityEngine_Component *)0x0)
                      || (pUVar9 = UnityEngine.Component::get_transform
                                             ((UnityEngine_Component *)pWVar19->gunfire,(void *)0x0)
                         , pUVar9 == (UnityEngine_Transform *)0x0));
              UVar45 = UnityEngine.Transform::get_rotation(&UStack_cc,pUVar9);
              UVar44.y = (float)extraout_s5;
              UVar44.x = (float)extraout_s4;
              UVar44.z = (float)extraout_s6;
              UVar44.w = extraout_s7;
              UVar44 = UnityEngine.Quaternion::op_Multiply
                                 (&UStack_e8.m_UnityRuntimeReferenceData.cachedPtr,UVar45,UVar44,
                                  (void *)0x0);
            } while (pUVar5 == (UnityEngine_Transform *)0x0);
            UnityEngine.Transform::set_rotation
                      (pUVar5,UVar44,UStack_e8.m_UnityRuntimeReferenceData.cachedPtr);
          } while (((UnityEngine_Component *)pWVar19->gunfire == (UnityEngine_Component *)0x0) ||
                  (pUVar5 = UnityEngine.Component::get_transform
                                      ((UnityEngine_Component *)pWVar19->gunfire,(void *)0x0),
                  pUVar5 == (UnityEngine_Transform *)0x0));
          UVar33 = UnityEngine.Transform::get_forward(&UStack_e8,pUVar5);
          UnityEngine.Vector3::get_normalized
                    (UVar33,&UStack_100.m_UnityRuntimeReferenceData.cachedPtr);
        } while ((UnityEngine_Component *)pWVar19->gunfire == (UnityEngine_Component *)0x0);
        __this_03 = pWVar19[1].klass;
        pUVar5 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)pWVar19->gunfire,(void *)0x0);
      } while (pUVar5 == (UnityEngine_Transform *)0x0);
      UVar33 = UnityEngine.Transform::get_position(&UStack_100,pUVar5);
      UVar33 = UnityEngine.Vector3::op_Multiply(&puStack_10c,UVar33,d,(void *)0x0);
      b.y = (float)extraout_s4_00;
      b.x = (float)extraout_s3_03;
      b.z = extraout_s5_00;
      UnityEngine.Vector3::op_Addition(&pvStack_118,UVar33,b,(void *)0x0);
      UVar44 = UnityEngine.Quaternion::get_identity
                         (&UStack_134.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    } while (((__this_03 == (ObjectPool *)0x0) ||
             (UVar33.x = UVar44.w, UVar33.y = (float)extraout_s4_01, UVar33.z = extraout_s5_01,
             UVar45.y = (float)extraout_s7_00, UVar45.x = (float)extraout_s6_00,
             UVar45.w = (float)extraout_s9, UVar45.z = (float)extraout_s8,
             pUVar26 = ObjectPool::CreateObject(__this_03,UVar44._0_12_,UVar33,UVar45,pvStack_118),
             pUVar26 == (UnityEngine_GameObject *)0x0)) ||
            (pUVar5 = UnityEngine.GameObject::get_transform(pUVar26,(void *)0x0),
            pUVar5 == (UnityEngine_Transform *)0x0));
    UnityEngine.Transform::Rotate(pUVar5,UVar44.x,UVar44.y,UVar44.z,(void *)0x43340000);
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar26,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar3) {
      __this_01 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (pUVar26,*(void **)PTR_DAT_0127d24c);
      if ((__this_01 == (UnityEngine_SpriteRenderer *)0x0) ||
         (pUVar5 = UnityEngine.Component::get_transform
                             ((UnityEngine_Component *)__this_01,(void *)0x0),
         pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_000a82c2;
      UnityEngine.Transform::Rotate(pUVar5,UVar44.x,UVar44.y,UVar44.z,(void *)0x42b40000);
      if (pWVar19->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000a82c2;
      UnityEngine.Transform::get_position(&UStack_134,pWVar19->gunfire);
      __this_01[1].m_UnityRuntimeReferenceData.instanceID =
           UStack_134.m_UnityRuntimeReferenceData.instanceID;
      __this_01[1].klass = UStack_134.klass;
      __this_01[1].monitor = UStack_134.monitor;
      if (pWVar19->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000a82c2;
      UVar33 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_148 + 8),pWVar19->gunfire);
      UVar33 = UnityEngine.Vector3::op_Multiply(&uStack_14c,UVar33,d_00,(void *)0x0);
      b_00.y = (float)extraout_s4_02;
      b_00.x = (float)extraout_s3_04;
      b_00.z = extraout_s5_02;
      UnityEngine.Vector3::op_Addition(&pUStack_158,UVar33,b_00,(void *)0x0);
      __this_01[2].monitor = pvStack_150;
      *(ulonglong *)&__this_01[1].m_UnityRuntimeReferenceData.cachedPtr =
           CONCAT44(ppvStack_154,pUStack_158);
    }
    if ((pWVar19->gunfireObj != (UnityEngine_GameObject *)0x0) &&
       (__this_02 = UnityEngine.GameObject::get_renderer(pWVar19->gunfireObj,(void *)0x0),
       __this_02 != (UnityEngine_Renderer *)0x0)) {
      UnityEngine.Renderer::set_enabled(__this_02,true,(void *)0x0);
      return;
    }
    goto LAB_000a82c2;
  }
  UnityEngine.AnimationState::set_wrapMode(__this_00,2,(void *)0x0);
  if ((pWVar19->gun == (UnityEngine_GameObject *)0x0) ||
     (pUVar21 = UnityEngine.GameObject::get_animation(pWVar19->gun,(void *)0x0),
     pUVar21 == (UnityEngine_Animation *)0x0)) goto LAB_000a82c2;
  UnityEngine.Animation::Play(pUVar21,*(System_String **)puVar1,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar43._0_4_ = *(undefined4 *)&pWVar19[1].attacked;
  auVar43._4_12_ = extraout_var_10;
  uVar32 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar43._0_8_,2,0x20);
  if (1.0 <= (float)uVar32) goto LAB_000a82c6;
  pAVar22 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pSVar18 = Weapon::get_Name(pWVar19,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar18 = System.String::Concat
                      ((void *)0x0,*(System_String **)PTR_DAT_0127d454,pSVar18,
                       *(System_String **)PTR_DAT_0127d44c,(void *)0x0);
  cVar2 = cRam0141c408;
  if (pAVar22 == (AudioManager *)0x0) goto LAB_000a82c2;
  auStack_b4._0_4_ = &ppiStack_3c;
  apuStack_ac[0] = auStack_120;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_01257bcc;
  auStack_b4._4_4_ = &UNK_00064027;
  UStack_e8.m_UnityRuntimeReferenceData.instanceID = (int)pAVar22;
  UStack_e8.m_UnityRuntimeReferenceData.cachedPtr = pSVar18;
  pAVar22 = (AudioManager *)func_0x00e0bfbc(auStack_d4);
  pvVar23 = extraout_r2;
  if (cVar2 == '\0') {
    uStack_d0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStack_d0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStack_d0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uStack_d0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStack_d0 = 0xffffffff;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c408 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pvVar23 = extraout_r2_00;
  }
  uVar25 = (uint)(cVar2 == '\0');
  uStack_d0 = 0xffffffff;
  pUVar4 = AudioManager::LoadMusic(pAVar22,UStack_e8.m_UnityRuntimeReferenceData.cachedPtr,pvVar23);
  uStack_d0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)UStack_e8.m_UnityRuntimeReferenceData.instanceID,
                      (void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStack_d0 = 0xffffffff;
    func_0x00e97d5c(&UStack_e8,4);
    uStack_d0 = 0xffffffff;
    iStack_d8 = (**(code **)UStack_e8.monitor)(UStack_e8.klass);
    if (iStack_d8 == 0) {
      uStack_d0 = 0xc;
      uVar32 = func_0x00e899f0();
    }
    else {
      uVar25 = 0xd;
      uVar32 = CONCAT44(PTR_DAT_0127c754,&uStack_f0);
      UStack_100.monitor = PTR_DAT_0127c754;
      UStack_100.klass = PTR_DAT_0127ccbc;
      piStack_108 = (int *)PTR_DAT_0127c380;
      puStack_10c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_104 = pUVar4;
    }
    do {
      uStack_d0 = uVar25;
      func_0x00e97d9c((int)uVar32,1,*(undefined4 *)((ulonglong)uVar32 >> 0x20),iStack_d8);
      uStack_d0 = 0xe;
      iVar6 = (*(code *)*puStack_ec)(uStack_f0);
      if (iVar6 == 0) {
        iVar6 = 0x6c;
        goto LAB_0006405e;
      }
      uStack_d0 = 1;
      func_0x00e97d9c(&UStack_100.m_UnityRuntimeReferenceData,0,*(undefined4 *)UStack_100.monitor,
                      iStack_d8);
      uStack_d0 = 2;
      uVar20 = (**(code **)UStack_100.m_UnityRuntimeReferenceData.cachedPtr)
                         (UStack_100.m_UnityRuntimeReferenceData.instanceID);
      uStack_d0 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*(undefined4 *)UStack_100.klass);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_d0 = 4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_d0 = 5;
      pSStack_110 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_104;
      if (pUStack_104 == (UnityEngine_AudioClip *)0x0) {
        uStack_d0 = 6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_d0 = 7;
      pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_108 + 0xad) & 1) != 0) && (*(int *)(*piStack_108 + 0x60) == 0)) {
        uStack_d0 = 8;
        pSStack_114 = pSVar18;
        func_0x00e97f1c();
        pSVar18 = pSStack_114;
      }
      uStack_d0 = 9;
      pSVar18 = System.String::Concat((void *)0x0,(System_String *)*puStack_10c,pSVar18,(void *)0x0)
      ;
      pSVar13 = pSStack_110;
      if (pSStack_110 == (System_String *)0x0) {
        uStack_d0 = 10;
        func_0x00e899f0();
        pSVar18 = extraout_r1;
        pSVar13 = extraout_r2_01;
      }
      uStack_d0 = 0xb;
      bVar3 = System.String::Equals(pSVar13,pSVar18,(void *)0x0);
      uVar32 = CONCAT44(UStack_100.monitor,&uStack_f0);
      uVar25 = 0xd;
    } while (!bVar3);
    iVar6 = 0x73;
LAB_0006405e:
    puVar1 = PTR_DAT_0127c314;
    uStack_d0 = 0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_d8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      uStack_d0 = 0xffffffff;
      func_0x00e97d9c(&UStack_e8,0,*(undefined4 *)puVar1);
      uStack_d0 = 0xffffffff;
      (**(code **)UStack_e8.monitor)(UStack_e8.klass);
    }
    if ((iVar6 == 0x6c) || (iVar6 != 0x73)) {
      uStack_d0 = 0xffffffff;
      AudioManager::PlaySound
                ((AudioManager *)UStack_e8.m_UnityRuntimeReferenceData.instanceID,
                 UStack_e8.m_UnityRuntimeReferenceData.cachedPtr,(void *)0xffffffff);
    }
    func_0x00e0bfa4(auStack_d4);
    return;
  }
  uStack_d0 = 0xffffffff;
  func_0x00e899f0();
  uStack_d0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_d0 = 0xffffffff;
  uVar32 = func_0x00047c54(unaff_r8);
  pUVar15 = (UnityEngine_Component *)uVar32;
  UStack_134.monitor = (void *)((int)&pUVar4[-7].m_PCMReaderCallback + 2);
  UStack_134.m_UnityRuntimeReferenceData.cachedPtr = (void *)(extraout_r3 << 4);
  pUVar26 = (UnityEngine_GameObject *)(extraout_r3 << 7);
  uStack_124 = 0x640f7;
  UStack_134.klass = (void *)0xffffffff;
  pAVar22 = (AudioManager *)(uint)bRam0141c428;
  pvVar23 = extraout_r2_02;
  UStack_134.m_UnityRuntimeReferenceData.instanceID = (int)pUVar26;
  if (pAVar22 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    pUVar26 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pvVar23 = extraout_r2_03;
  }
  pUVar4 = AudioManager::LoadSound(pAVar22,(System_String *)((ulonglong)uVar32 >> 0x20),pvVar23);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar18 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar18,(void *)0x0);
    pUVar26 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar26,pSVar18,(void *)0x0);
    if (pUVar26 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar26,(void *)0x0);
      pUVar9 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar9,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar26,(void *)0x0);
        pUVar9 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          auVar34._0_12_ =
               UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_148,pUVar9);
          auVar34._12_4_ = extraout_s3;
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            uStack_14c = 0;
            UnityEngine.Transform::set_position(pUVar5,auVar34._0_12_,(void *)auStack_148._0_4_);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              auVar34._0_4_ = func_0x00e97f1c();
              auVar34._4_12_ = extraout_var;
            }
            pSVar10 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar11 = UnityEngine.GameObject::AddComponent(pUVar26,pSVar10,(void *)0x0);
            if (((pUVar11 != (UnityEngine_Component *)0x0) &&
                (pUVar11->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar11 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar11,pUVar4,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar11,auVar34._0_4_,pUVar15[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar11,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar11,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar11,*(bool *)&pUVar15[1].klass,(void *)0x0);
              fVar31 = UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar26,fVar31,method_00);
              return;
            }
          }
        }
      }
    }
  }
  uVar32 = func_0x00e899f0();
  cVar2 = cRam0141c40c;
  pSVar18 = (System_String *)((ulonglong)uVar32 >> 0x20);
  pvStack_150 = (void *)0x64315;
  __this_04 = (UnityEngine_GameObject *)&UNK_01257bf4;
  pUStack_158 = pUVar26;
  ppvStack_154 = &UStack_134.m_UnityRuntimeReferenceData.cachedPtr;
  pAVar22 = (AudioManager *)func_0x00e0bfbc(auStack_1e4);
  pvVar23 = extraout_r2_04;
  if (cVar2 == '\0') {
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uVar20 = func_0x00e8e7f8(0x3c);
    __this_04 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pvVar23 = extraout_r2_05;
  }
  pUVar12 = AudioManager::LoadMusic(pAVar22,pSVar18,pvVar23);
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uVar32,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    func_0x00e97d5c(&uStack_1fc,4);
    iVar6 = (*(code *)*puStack_1f8)(uStack_1fc);
    if (iVar6 == 0) {
      uVar46 = func_0x00e899f0();
    }
    else {
      uVar46 = CONCAT44(PTR_DAT_0127c754,&uStack_204);
      puStack_210 = (undefined4 *)PTR_DAT_0127c754;
      puStack_214 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_21c = (int *)PTR_DAT_0127c380;
      puStack_220 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_218 = pUVar12;
    }
    do {
      func_0x00e97d9c((int)uVar46,1,*(undefined4 *)((ulonglong)uVar46 >> 0x20),iVar6);
      iVar8 = (*(code *)*puStack_200)(uStack_204);
      if (iVar8 == 0) {
        iVar8 = 0x6d;
        goto LAB_0006457c;
      }
      func_0x00e97d9c(&uStack_20c,0,*puStack_210,iVar6);
      uVar20 = (*(code *)*puStack_208)(uStack_20c);
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_214);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pSVar13 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_218;
      if (pUStack_218 == (UnityEngine_AudioClip *)0x0) {
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pSVar14 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_21c + 0xad) & 1) != 0) && (*(int *)(*piStack_21c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_220,pSVar14,str2,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        func_0x00e899f0();
        pSVar14 = extraout_r1_00;
        pSVar13 = extraout_r2_06;
      }
      bVar3 = System.String::Equals(pSVar13,pSVar14,(void *)0x0);
      uVar46 = CONCAT44(puStack_210,&uStack_204);
    } while (!bVar3);
    iVar8 = 0x75;
LAB_0006457c:
    puVar1 = PTR_DAT_0127c314;
    iVar6 = func_0x00e91ac4(iVar6,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      func_0x00e97d9c(&uStack_1fc,0,*(undefined4 *)puVar1);
      (*(code *)*puStack_1f8)(uStack_1fc);
    }
    if ((iVar8 == 0x6d) || (iVar8 != 0x75)) {
      AudioManager::PlaySound((AudioManager *)uVar32,pSVar18,str2,(void *)0xffffffff);
    }
    func_0x00e0bfa4(auStack_1e4);
    return;
  }
  func_0x00e899f0();
  func_0x00e0bfa0();
  func_0x00047c54(pUVar15);
  aiStack_238[0] = extraout_r3_00 << 4;
  pUVar11 = (UnityEngine_Component *)((int)pUVar12 * 0x80);
  aiStack_238[1] = 0x64617;
  uStack_244 = 0xffffffff;
  pAVar22 = (AudioManager *)(uint)bRam0141c42c;
  pSVar18 = str2_00;
  UStack_25c.m_UnityRuntimeReferenceData.cachedPtr = pUVar15;
  pUStack_24c = pUVar4;
  pUStack_240 = pUVar12;
  pUStack_23c = __this_04;
  if (pAVar22 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pSVar18 = extraout_r2_07;
  }
  pUVar4 = AudioManager::LoadSound(pAVar22,name,pSVar18);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar18 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar18,str2_00,(void *)0x0
                        );
    __this_04 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(__this_04,pSVar18,(void *)0x0);
    if (__this_04 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(__this_04,(void *)0x0);
      pUVar9 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar9,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(__this_04,(void *)0x0);
        pUVar9 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          auVar35._0_12_ = UnityEngine.Transform::get_position(&UStack_25c,pUVar9);
          auVar35._12_4_ = extraout_s3_00;
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position(pUVar5,auVar35._0_12_,UStack_25c.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              auVar35._0_4_ = func_0x00e97f1c();
              auVar35._4_12_ = extraout_var_00;
            }
            pSVar10 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar15 = UnityEngine.GameObject::AddComponent(__this_04,pSVar10,(void *)0x0);
            if (((pUVar15 != (UnityEngine_Component *)0x0) &&
                (pUVar15->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar15 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar15,pUVar4,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar15,auVar35._0_4_,pUVar11[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar15,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar15,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar15,*(bool *)&pUVar11[1].klass,(void *)0x0);
              fVar31 = UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)__this_04,fVar31,method_01);
              return;
            }
          }
        }
      }
    }
  }
  uStack_300 = func_0x00e899f0();
  cVar2 = cRam0141c410;
  uStack_264 = 0x64841;
  ppiStack_2d4 = &piStack_268;
  puStack_2cc = auStack_340;
  puStack_2dc = PTR____gxx_personality_sj0_0127c070;
  puStack_2d8 = &UNK_01257c1c;
  puStack_2d0 = &UNK_00064a6b;
  piStack_268 = aiStack_238;
  pAVar22 = (AudioManager *)func_0x00e0bfbc(auStack_2f4);
  pvVar23 = extraout_r2_08;
  uVar32 = uStack_300;
  if (cVar2 == '\0') {
    pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    __this_04 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pvVar23 = extraout_r2_09;
    uVar32 = uStack_300;
  }
  uStack_300._4_4_ = (System_String *)((ulonglong)uVar32 >> 0x20);
  pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar12 = AudioManager::LoadMusic(pAVar22,uStack_300._4_4_,pvVar23);
  uStack_300 = uVar32;
  pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_300,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_308,4);
    pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_2f8 = (*(code *)*puStack_304)(uStack_308);
    if (iStack_2f8 == 0) {
      pUStack_2f0 = (UnityEngine_GameObject *)0xc;
      uVar32 = func_0x00e899f0();
    }
    else {
      __this_04 = (UnityEngine_GameObject *)0xd;
      uVar32 = CONCAT44(PTR_DAT_0127c754,&uStack_310);
      puStack_31c = (undefined4 *)PTR_DAT_0127c754;
      puStack_320 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_328 = (int *)PTR_DAT_0127c380;
      puStack_32c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_324 = pUVar12;
    }
    do {
      pUStack_2f0 = __this_04;
      func_0x00e97d9c((int)uVar32,1,*(undefined4 *)((ulonglong)uVar32 >> 0x20),iStack_2f8);
      pUStack_2f0 = (UnityEngine_GameObject *)0xe;
      iVar6 = (*(code *)*puStack_30c)(uStack_310);
      if (iVar6 == 0) {
        iVar6 = 0x6c;
        goto LAB_00064aa2;
      }
      pUStack_2f0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_318,0,*puStack_31c,iStack_2f8);
      pUStack_2f0 = (UnityEngine_GameObject *)0x2;
      uVar20 = (*(code *)*puStack_314)(uStack_318);
      pUStack_2f0 = (UnityEngine_GameObject *)0x3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_320);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        pUStack_2f0 = (UnityEngine_GameObject *)0x4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_2f0 = (UnityEngine_GameObject *)0x5;
      pSStack_330 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_324;
      if (pUStack_324 == (UnityEngine_AudioClip *)0x0) {
        pUStack_2f0 = (UnityEngine_GameObject *)0x6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_2f0 = (UnityEngine_GameObject *)0x7;
      pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_328 + 0xad) & 1) != 0) && (*(int *)(*piStack_328 + 0x60) == 0)) {
        pUStack_2f0 = (UnityEngine_GameObject *)0x8;
        pSStack_334 = pSVar18;
        func_0x00e97f1c();
        pSVar18 = pSStack_334;
      }
      pUStack_2f0 = (UnityEngine_GameObject *)0x9;
      pSVar18 = System.String::Concat((void *)0x0,(System_String *)*puStack_32c,pSVar18,(void *)0x0)
      ;
      pSVar13 = pSStack_330;
      if (pSStack_330 == (System_String *)0x0) {
        pUStack_2f0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar18 = extraout_r1_01;
        pSVar13 = extraout_r2_10;
      }
      pUStack_2f0 = (UnityEngine_GameObject *)0xb;
      bVar3 = System.String::Equals(pSVar13,pSVar18,(void *)0x0);
      uVar32 = CONCAT44(puStack_31c,&uStack_310);
      __this_04 = (UnityEngine_GameObject *)0xd;
    } while (!bVar3);
    iVar6 = 0x73;
LAB_00064aa2:
    puVar1 = PTR_DAT_0127c314;
    pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_2f8,*(undefined4 *)PTR_DAT_0127c314);
    uVar32 = uStack_300;
    if (iVar8 != 0) {
      pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_308,0,*(undefined4 *)puVar1);
      pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_304)(uStack_308);
      uVar32 = uStack_300;
    }
    uStack_300._4_4_ = (System_String *)((ulonglong)uVar32 >> 0x20);
    uStack_300._0_4_ = (AudioManager *)uVar32;
    if ((iVar6 == 0x6c) || (iVar6 != 0x73)) {
      pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySoundLoop((AudioManager *)uStack_300,uStack_300._4_4_,(void *)0xffffffff);
      uStack_300 = uVar32;
      uVar32 = uStack_300;
    }
    uStack_300 = uVar32;
    func_0x00e0bfa4(auStack_2f4);
    return;
  }
  pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
  uVar32 = func_0x00047c54(pUVar11);
  pUVar15 = (UnityEngine_Component *)uVar32;
  aiStack_348[0] = (extraout_r3_01 + 0xa2) * 0x10;
  iStack_34c = (extraout_r3_01 + 0xa2) * 0x80;
  aiStack_348[1] = 0x64b3b;
  uStack_354 = 0xffffffff;
  pAVar22 = (AudioManager *)(uint)bRam0141c430;
  pvVar23 = extraout_r2_11;
  UStack_368.m_UnityRuntimeReferenceData.cachedPtr = pUVar11;
  pUStack_358 = pUVar4;
  pUStack_350 = pUVar12;
  if (pAVar22 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pvVar23 = extraout_r2_12;
  }
  pUVar4 = AudioManager::LoadSound(pAVar22,(System_String *)((ulonglong)uVar32 >> 0x20),pvVar23);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar18 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar18,(void *)0x0);
    pUVar26 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar26,pSVar18,(void *)0x0);
    if (pUVar26 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar26,(void *)0x0);
      pUVar9 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar9,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar26,(void *)0x0);
        pUVar9 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          auVar36._0_12_ = UnityEngine.Transform::get_position(&UStack_368,pUVar9);
          auVar36._12_4_ = extraout_s3_01;
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            uStack_36c = 0;
            UnityEngine.Transform::set_position(pUVar5,auVar36._0_12_,UStack_368.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              auVar36._0_4_ = func_0x00e97f1c();
              auVar36._4_12_ = extraout_var_01;
            }
            pSVar10 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar11 = UnityEngine.GameObject::AddComponent(pUVar26,pSVar10,(void *)0x0);
            if (((pUVar11 != (UnityEngine_Component *)0x0) &&
                (pUVar11->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar11 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar11,pUVar4,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar11,auVar36._0_4_,pUVar15[1].monitor);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar11,true,(void *)0x0)
              ;
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar11,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar11,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar11,*(bool *)&pUVar15[1].klass,(void *)0x0);
              fVar31 = UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar26,fVar31,method_02);
              return;
            }
          }
        }
      }
    }
  }
  uVar32 = func_0x00e899f0();
  pSStack_428 = (System_String *)((ulonglong)uVar32 >> 0x20);
  uStack_370 = 0x64d65;
  ppiStack_3e4 = &piStack_374;
  puStack_3dc = (undefined1 *)(aiStack_448 + 2);
  uVar25 = (uint)bRam0141c414;
  puStack_3ec = PTR____gxx_personality_sj0_0127c070;
  puStack_3e8 = &UNK_01257c44;
  puStack_3e0 = &UNK_00064f69;
  piStack_374 = aiStack_348;
  func_0x00e0bfbc(auStack_404);
  if (uVar25 == 0) {
    uVar25 = 0xffffffff;
    uStack_400 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStack_400 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    pUVar15 = (UnityEngine_Component *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStack_400 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uStack_400 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStack_400 = 0xffffffff;
    uVar20 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar20;
  }
  uStack_400 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar32,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStack_400 = 0xffffffff;
    func_0x00e97d5c(&uStack_410,4);
    uStack_400 = 0xffffffff;
    iStack_408 = (*(code *)*puStack_40c)(uStack_410);
    if (iStack_408 == 0) {
      uStack_400 = 10;
      uVar32 = func_0x00e899f0();
    }
    else {
      uVar25 = 0xb;
      uVar32 = CONCAT44(PTR_DAT_0127c754,&uStack_418);
      puStack_424 = (undefined4 *)PTR_DAT_0127c754;
      puStack_42c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_430 = (int *)PTR_DAT_0127c380;
      puStack_434 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_400 = uVar25;
      func_0x00e97d9c((int)uVar32,1,*(undefined4 *)((ulonglong)uVar32 >> 0x20),iStack_408);
      uStack_400 = 0xc;
      iVar6 = (*(code *)*puStack_414)(uStack_418);
      if (iVar6 == 0) break;
      uStack_400 = 1;
      func_0x00e97d9c(&uStack_420,0,*puStack_424,iStack_408);
      uStack_400 = 2;
      uVar20 = (*(code *)*puStack_41c)(uStack_420);
      uStack_400 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_42c);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_400 = 4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_400 = 5;
      pSStack_438 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (((*(byte *)(*piStack_430 + 0xad) & 1) != 0) && (*(int *)(*piStack_430 + 0x60) == 0)) {
        uStack_400 = 6;
        func_0x00e97f1c();
      }
      uStack_400 = 7;
      pSVar18 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_434,pSStack_428,(void *)0x0);
      pSVar13 = pSStack_438;
      if (pSStack_438 == (System_String *)0x0) {
        uStack_400 = 8;
        func_0x00e899f0();
        pSVar18 = extraout_r1_02;
        pSVar13 = extraout_r2_13;
      }
      uStack_400 = 9;
      bVar3 = System.String::Equals(pSVar13,pSVar18,(void *)0x0);
      uVar32 = CONCAT44(puStack_424,&uStack_418);
      uVar25 = 0xb;
    } while (!bVar3);
    puVar1 = PTR_DAT_0127c314;
    uStack_400 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_408,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_400 = 0xffffffff;
      func_0x00e97d9c(&uStack_410,0,*(undefined4 *)puVar1);
      uStack_400 = 0xffffffff;
      (*(code *)*puStack_40c)(uStack_410);
    }
    func_0x00e0bfa4(auStack_404);
    return;
  }
  uStack_400 = 0xffffffff;
  func_0x00e899f0();
  uStack_400 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_400 = 0xffffffff;
  uStack_4f0 = func_0x00047c54(pUVar15);
  cVar2 = cRam0141c418;
  aiStack_448[0] = extraout_r3_02 << 4;
  apvStack_4b0[0] = (void *)(uVar25 << 6);
  aiStack_448[1] = 0x6503b;
  piStack_4c4 = aiStack_448;
  puStack_4bc = (undefined1 *)auStack_530;
  iStack_4a4 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar27 = apvStack_4b0;
  uStack_4a8 = aiStack_448[2];
  puStack_4cc = PTR____gxx_personality_sj0_0127c070;
  puStack_4c8 = &UNK_01257c68;
  puStack_4c0 = &UNK_00065291;
  pAVar22 = (AudioManager *)func_0x00e0bfbc(auStack_4e4);
  pvVar23 = extraout_r2_14;
  uVar32 = uStack_4f0;
  if (cVar2 == '\0') {
    ppvStack_4e0 = (void **)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    ppvStack_4e0 = (void **)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    ppvStack_4e0 = (void **)0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    ppvStack_4e0 = (void **)0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    ppvStack_4e0 = (void **)0xffffffff;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pvVar23 = extraout_r2_15;
    uVar32 = uStack_4f0;
  }
  uStack_4f0._4_4_ = (System_String *)((ulonglong)uVar32 >> 0x20);
  ppvStack_4e0 = (void **)0xffffffff;
  pUVar12 = AudioManager::LoadMusic(pAVar22,uStack_4f0._4_4_,pvVar23);
  uStack_4f0 = uVar32;
  ppvStack_4e0 = (void **)0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_4f0,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    ppvStack_4e0 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_4f8,4);
    ppvStack_4e0 = (void **)0xffffffff;
    iStack_4e8 = (*(code *)*puStack_4f4)(uStack_4f8);
    if (iStack_4e8 == 0) {
      ppvStack_4e0 = (void **)0xc;
      uVar32 = func_0x00e899f0();
    }
    else {
      ppvVar27 = (void **)0xd;
      uVar32 = CONCAT44(PTR_DAT_0127c754,&uStack_500);
      puStack_50c = (undefined4 *)PTR_DAT_0127c754;
      puStack_510 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_518 = (int *)PTR_DAT_0127c380;
      puStack_51c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_514 = pUVar12;
    }
    do {
      ppvStack_4e0 = ppvVar27;
      func_0x00e97d9c((int)uVar32,1,*(undefined4 *)((ulonglong)uVar32 >> 0x20),iStack_4e8);
      ppvStack_4e0 = (void **)0xe;
      iVar6 = (*(code *)*puStack_4fc)(uStack_500);
      if (iVar6 == 0) goto LAB_0006535a;
      ppvStack_4e0 = (void **)0x1;
      func_0x00e97d9c(&uStack_508,0,*puStack_50c,iStack_4e8);
      ppvStack_4e0 = (void **)0x2;
      uVar20 = (*(code *)*puStack_504)(uStack_508);
      ppvStack_4e0 = (void **)0x3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_510);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        ppvStack_4e0 = (void **)0x4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_4e0 = (void **)0x5;
      pSStack_520 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_514;
      if (pUStack_514 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_4e0 = (void **)0x6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_4e0 = (void **)0x7;
      pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_518 + 0xad) & 1) != 0) && (*(int *)(*piStack_518 + 0x60) == 0)) {
        ppvStack_4e0 = (void **)0x8;
        pSStack_524 = pSVar18;
        func_0x00e97f1c();
        pSVar18 = pSStack_524;
      }
      ppvStack_4e0 = (void **)0x9;
      pSVar18 = System.String::Concat((void *)0x0,(System_String *)*puStack_51c,pSVar18,(void *)0x0)
      ;
      pSVar13 = pSStack_520;
      if (pSStack_520 == (System_String *)0x0) {
        ppvStack_4e0 = (void **)0xa;
        func_0x00e899f0();
        pSVar18 = extraout_r1_03;
        pSVar13 = extraout_r2_16;
      }
      ppvStack_4e0 = (void **)0xb;
      bVar3 = System.String::Equals(pSVar13,pSVar18,(void *)0x0);
      uVar32 = CONCAT44(puStack_50c,&uStack_500);
      ppvVar27 = (void **)0xd;
    } while (!bVar3);
    iVar6 = 0x74;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar29 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_4e0 = (void **)0xffffffff;
      iVar8 = func_0x00e91ac4(iStack_4e8,*(undefined4 *)PTR_DAT_0127c314);
      auVar37._4_12_ = extraout_var_02;
      auVar37._0_4_ = extraout_s0;
      UVar33 = auVar37._0_12_;
      uVar32 = uStack_4f0;
      if (iVar8 != 0) {
        ppvStack_4e0 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_4f8,0,*(undefined4 *)puVar1);
        ppvStack_4e0 = (void **)0xffffffff;
        auVar38._0_4_ = (*(code *)*puStack_4f4)(uStack_4f8);
        auVar38._4_12_ = extraout_var_03;
        UVar33 = auVar38._0_12_;
        uVar32 = uStack_4f0;
      }
      uStack_4f0._4_4_ = (System_String *)((ulonglong)uVar32 >> 0x20);
      uStack_4f0._0_4_ = (AudioManager *)uVar32;
      if ((iVar6 == 0x6c) || (iVar6 != 0x74)) {
        ppvStack_4e0 = (void **)0xffffffff;
        auStack_530[0] = uStack_4a8;
        AudioManager::PlaySoundAt
                  ((AudioManager *)uStack_4f0,uStack_4f0._4_4_,UVar33,apvStack_4b0[0]);
        uStack_4f0 = uVar32;
        uVar32 = uStack_4f0;
      }
      uStack_4f0 = uVar32;
      func_0x00e0bfa4(auStack_4e4);
      if (iVar29 == iStack_4a4) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar6 = 0x6c;
    }
    return;
  }
  ppvStack_4e0 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_4e0 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_4e0 = (void **)0xffffffff;
  uVar32 = func_0x00047c54(&cRam0141c418);
  pUStack_554 = (UnityEngine_Component *)uVar32;
  iStack_538 = extraout_r3_03 << 4;
  iStack_53c = extraout_r3_03 << 7;
  uStack_534 = 0x65399;
  uStack_544 = 0xffffffff;
  pcStack_550 = &cRam0141c418;
  pAVar22 = (AudioManager *)(uint)bRam0141c420;
  pvVar23 = method_03;
  pUStack_54c = pUVar4;
  pUStack_540 = pUVar12;
  if (pAVar22 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pvVar23 = extraout_r2_17;
  }
  pUVar4 = AudioManager::LoadSound(pAVar22,(System_String *)((ulonglong)uVar32 >> 0x20),pvVar23);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar18 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar18,(void *)0x0);
    pUVar26 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    auVar39._4_12_ = extraout_var_04;
    auVar39._0_4_ = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar26,pSVar18,(void *)0x0);
    if (pUVar26 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar26,(void *)0x0);
      pUVar9 = UnityEngine.Component::get_transform(pUStack_554,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar9,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar26,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          uStack_558 = 0;
          UnityEngine.Transform::set_position(pUVar5,auVar39._0_12_,method_03);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            auVar39._0_4_ = func_0x00e97f1c();
            auVar39._4_12_ = extraout_var_05;
          }
          pSVar10 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar15 = UnityEngine.GameObject::AddComponent(pUVar26,pSVar10,(void *)0x0);
          if (((pUVar15 != (UnityEngine_Component *)0x0) &&
              (pUVar15->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar15 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar15,pUVar4,(void *)0x0)
            ;
            pUVar11 = pUStack_554;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar15,auVar39._0_4_,pUStack_554[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar15,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar15,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar15,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar15,*(bool *)&pUVar11[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar15,auVar39._0_4_,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
            puVar30 = auStack_530;
            uVar20 = extraout_r0;
            uStack_674 = uStack_544;
            pUVar4 = pUStack_540;
            iStack_66c = iStack_53c;
            iVar6 = iStack_538;
            uVar16 = uStack_534;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_614 = func_0x00e899f0();
  uVar20 = uStack_558;
  cVar2 = cRam0141c41c;
  uStack_55c = 0x655c9;
  ppiStack_5e4 = &piStack_560;
  puStack_5dc = auStack_604 + -0x5c;
  iStack_5c4 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_5c8 = uStack_558;
  pUStack_60c = pUStack_554;
  puStack_5ec = PTR____gxx_personality_sj0_0127c070;
  puStack_5e8 = &UNK_01257c90;
  puStack_5e0 = &UNK_00065821;
  pSStack_5d0 = extraout_r2_18;
  pvStack_5cc = extraout_r3_04;
  piStack_560 = &iStack_538;
  pAVar22 = (AudioManager *)func_0x00e0bfbc(auStack_604);
  pvVar23 = extraout_r2_19;
  uVar32 = uStack_614;
  if (cVar2 == '\0') {
    uStack_600 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar16;
    uStack_600 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar16;
    uStack_600 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar16;
    uStack_600 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    uStack_600 = 0xffffffff;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pvVar23 = extraout_r2_20;
    uVar32 = uStack_614;
  }
  uStack_614._4_4_ = (System_String *)((ulonglong)uVar32 >> 0x20);
  uStack_600 = 0xffffffff;
  pUVar4 = AudioManager::LoadMusic(pAVar22,uStack_614._4_4_,pvVar23);
  uStack_614 = uVar32;
  uStack_600 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_614,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStack_600 = 0xffffffff;
    func_0x00e97d5c(&uStack_61c,4);
    uStack_600 = 0xffffffff;
    iStack_608 = (*(code *)*puStack_618)(uStack_61c);
    if (iStack_608 == 0) {
      uStack_600 = 0xc;
      uVar32 = func_0x00e899f0();
    }
    else {
      uVar20 = 0xd;
      uVar32 = CONCAT44(PTR_DAT_0127c754,&uStack_624);
      puStack_630 = (undefined4 *)PTR_DAT_0127c754;
      puStack_634 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_63c = (int *)PTR_DAT_0127c380;
      puStack_640 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_638 = pUVar4;
    }
    do {
      uStack_600 = uVar20;
      func_0x00e97d9c((int)uVar32,1,*(undefined4 *)((ulonglong)uVar32 >> 0x20),iStack_608);
      uStack_600 = 0xe;
      iVar6 = (*(code *)*puStack_620)(uStack_624);
      if (iVar6 == 0) goto LAB_000658ee;
      uStack_600 = 1;
      func_0x00e97d9c(&uStack_62c,0,*puStack_630,iStack_608);
      uStack_600 = 2;
      uVar20 = (*(code *)*puStack_628)(uStack_62c);
      uStack_600 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_634);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_600 = 4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_600 = 5;
      pSVar18 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_638;
      if (pUStack_638 == (UnityEngine_AudioClip *)0x0) {
        uStack_600 = 6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_600 = 7;
      pSVar13 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_63c + 0xad) & 1) != 0) && (*(int *)(*piStack_63c + 0x60) == 0)) {
        uStack_600 = 8;
        func_0x00e97f1c();
      }
      uStack_600 = 9;
      pSVar13 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_640,pSVar13,
                           (System_String *)pUStack_60c,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        uStack_600 = 10;
        func_0x00e899f0();
        pSVar13 = extraout_r1_04;
        pSVar18 = extraout_r2_21;
      }
      uStack_600 = 0xb;
      bVar3 = System.String::Equals(pSVar18,pSVar13,(void *)0x0);
      uVar32 = CONCAT44(puStack_630,&uStack_624);
      uVar20 = 0xd;
    } while (!bVar3);
    iVar6 = 0x76;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar29 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_600 = 0xffffffff;
      iVar8 = func_0x00e91ac4(iStack_608,*(undefined4 *)PTR_DAT_0127c314);
      auVar40._4_12_ = extraout_var_06;
      auVar40._0_4_ = extraout_s0_01;
      UVar33 = auVar40._0_12_;
      uVar32 = uStack_614;
      if (iVar8 != 0) {
        uStack_600 = 0xffffffff;
        func_0x00e97d9c(&uStack_61c,0,*(undefined4 *)puVar1);
        uStack_600 = 0xffffffff;
        auVar41._0_4_ = (*(code *)*puStack_618)(uStack_61c);
        auVar41._4_12_ = extraout_var_07;
        UVar33 = auVar41._0_12_;
        uVar32 = uStack_614;
      }
      uStack_614._4_4_ = (System_String *)((ulonglong)uVar32 >> 0x20);
      uStack_614._0_4_ = (AudioManager *)uVar32;
      if ((iVar6 == 0x6d) || (iVar6 != 0x76)) {
        uStack_600 = 0xffffffff;
        AudioManager::PlaySoundAt
                  ((AudioManager *)uStack_614,uStack_614._4_4_,UVar33,pSStack_5d0,pvStack_5cc);
        uStack_614 = uVar32;
        uVar32 = uStack_614;
      }
      uStack_614 = uVar32;
      func_0x00e0bfa4(auStack_604);
      if (iVar29 == iStack_5c4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar6 = 0x6d;
    }
    return;
  }
  uStack_600 = 0xffffffff;
  func_0x00e899f0();
  uStack_600 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_600 = 0xffffffff;
  func_0x00047c54(&cRam0141c41c);
  iStack_668 = extraout_r3_05 << 4;
  uStack_664 = 0x6592d;
  iStack_66c = 0x7a;
  uStack_674 = 0xffffffff;
  pAVar22 = (AudioManager *)(uint)bRam0141c424;
  pvVar23 = method_04;
  if (pAVar22 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pvVar23 = extraout_r2_22;
  }
  pUVar12 = AudioManager::LoadSound(pAVar22,name_00,pvVar23);
  iVar6 = extraout_r3_05;
  if (pUVar12 != (UnityEngine_AudioClip *)0x0) {
    pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar12,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar18 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar18,pSStack_65c,
                         (void *)0x0);
    pUVar26 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    auVar42._4_12_ = extraout_var_08;
    auVar42._0_4_ = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar26,pSVar18,(void *)0x0);
    if (pUVar26 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar26,(void *)0x0);
      pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        iVar6 = 0;
        UnityEngine.Transform::set_parent(pUVar5,pUVar9,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar26,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar5,auVar42._0_12_,method_04);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            auVar42._0_4_ = func_0x00e97f1c();
            auVar42._4_12_ = extraout_var_09;
          }
          pSVar10 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar15 = UnityEngine.GameObject::AddComponent(pUVar26,pSVar10,(void *)0x0);
          if (((pUVar15 != (UnityEngine_Component *)0x0) &&
              (pUVar15->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar15 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar15,pUVar12,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar15,auVar42._0_4_,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar15,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar15,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar15,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar15,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar15,auVar42._0_4_,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar12,(void *)0x0);
            puVar30 = (undefined4 *)(auStack_604 + -0x5c);
            uVar20 = extraout_r0_00;
            iVar6 = iStack_668;
            uVar16 = uStack_664;
code_r0x0051c0d4:
            puVar30[-1] = uVar16;
            puVar30[-2] = iVar6;
            puVar30[-3] = iStack_66c;
            puVar30[-4] = pUVar4;
            puVar30[-5] = uStack_674;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,pUVar26,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(pUVar26,uVar20);
            return;
          }
        }
      }
    }
  }
  pUVar15 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_68c = 0x65b5b;
  ppiVar28 = &piStackY_690;
  puStackY_6fc = auStackY_760;
  uVar25 = (uint)bRam0141c434;
  puStackY_70c = PTR____gxx_personality_sj0_0127c070;
  puStackY_708 = &UNK_01257cb8;
  puStackY_700 = &UNK_00065da1;
  ppiStackY_704 = ppiVar28;
  piStackY_690 = &iStack_668;
  func_0x00e0bfbc(auStackY_724);
  if (uVar25 == 0) {
    uVar25 = 0xffffffff;
    uStackY_720 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar20;
    uStackY_720 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStackY_720 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStackY_720 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStackY_720 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uStackY_720 = 0xffffffff;
    uVar20 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar20;
    bRam0141c434 = 1;
  }
  uStackY_720 = 0xffffffff;
  pSStackY_72c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_720 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_72c,(void *)0x0);
  uStackY_720 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    uStackY_720 = 0xffffffff;
    func_0x00e899f0();
    uStackY_720 = 0xffffffff;
    func_0x00047c54(iVar6);
  }
  else {
    uStackY_720 = 0xffffffff;
    func_0x00e97d5c(&uStackY_734,4);
    uStackY_720 = 0xffffffff;
    iStackY_728 = (*(code *)*puStackY_730)(uStackY_734);
    if (iStackY_728 == 0) {
      uStackY_720 = 0xc;
      uVar32 = func_0x00e899f0();
    }
    else {
      uVar25 = 0xd;
      uVar32 = CONCAT44(PTR_DAT_0127c754,&uStackY_73c);
      puStackY_750 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_754 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_758 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_720 = uVar25;
      func_0x00e97d9c((int)uVar32,1,*(undefined4 *)((ulonglong)uVar32 >> 0x20),iStackY_728);
      uStackY_720 = 0xe;
      iVar6 = (*(code *)*puStackY_738)(uStackY_73c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_720 = 1;
      func_0x00e97d9c(&uStackY_74c,0,*puStackY_750,iStackY_728);
      uStackY_720 = 2;
      uVar20 = (*(code *)*puStackY_748)(uStackY_74c);
      uStackY_720 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStackY_754);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_720 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_05;
      }
      uStackY_720 = 5;
      pUStackY_75c = (UnityEngine_GameObject *)pUVar7;
      pSVar18 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        uStackY_720 = 6;
        pSVar18 = (System_String *)func_0x00e899f0();
      }
      uStackY_720 = 7;
      bVar3 = System.String::StartsWith(pSVar18,(System_String *)*puStackY_758,(void *)0x0);
      uVar32 = CONCAT44(puStackY_750,&uStackY_73c);
      uVar25 = 0xd;
      if (bVar3) {
        uStackY_720 = 8;
        pUStackY_75c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_75c,(void *)0x0);
        if (pSStackY_72c == (System_Collections_ArrayList *)0x0) {
          uStackY_720 = 9;
          func_0x00e899f0();
        }
        uStackY_720 = 10;
        func_0x00e97d5c(&uStackY_744,0x1e,pSStackY_72c);
        uStackY_720 = 0xb;
        (*(code *)*puStackY_740)(uStackY_744,pUStackY_75c);
        uVar25 = 0xd;
        uVar32 = CONCAT44(puStackY_750,&uStackY_73c);
      }
    }
    uStackY_720 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStackY_728,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStackY_720 = 0xffffffff;
      func_0x00e97d9c(&uStackY_734,0,*(undefined4 *)puVar1);
      uStackY_720 = 0xffffffff;
      (*(code *)*puStackY_730)(uStackY_734);
    }
    if (pSStackY_72c != (System_Collections_ArrayList *)0x0) {
      uStackY_720 = 0xffffffff;
      func_0x00e97d5c(&uStackY_734,0x17,pSStackY_72c);
      uStackY_720 = 0xffffffff;
      iVar6 = (*(code *)*puStackY_730)(uStackY_734);
      puVar1 = PTR_DAT_0127c750;
      if (iVar6 < 1) {
        func_0x00e0bfa4(auStackY_724);
        return;
      }
      uStackY_720 = 0xffffffff;
      func_0x00e97d5c(&uStackY_734,0x15,pSStackY_72c);
      uStackY_720 = 0xffffffff;
      piVar17 = (int *)(*(code *)*puStackY_730)(uStackY_734,0);
      iVar6 = *(int *)puVar1;
      uStackY_720 = 0xffffffff;
      uStackY_764 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_720 = 0xffffffff;
  func_0x00e899f0();
  uStackY_720 = 0xffffffff;
  uStackY_764 = 0x65ecf;
  piVar17 = (int *)func_0x00e0bfa0();
  iVar6 = 0x24;
  ppiVar28 = (int **)(extraout_r3_06 << 4);
SUB_00065ed8:
  pppiStackY_7d4 = &ppiStackY_768;
  puStackY_7cc = auStackY_800;
  puStackY_7dc = PTR____gxx_personality_sj0_0127c070;
  puStackY_7d8 = &UNK_01257ce0;
  puStackY_7d0 = &UNK_00065fa9;
  ppiStackY_768 = ppiVar28;
  func_0x00e0bfbc(auStackY_7f4);
  if ((piVar17 != (int *)0x0) && (*piVar17 != iVar6)) {
    uStackY_7f0 = 0xffffffff;
    func_0x00e89e94(&iStackY_7fc,*(undefined4 *)(*piVar17 + 0x18),iVar6);
    uStackY_7f0 = 1;
    func_0x00e89b0c(iStackY_7fc);
    uStackY_7f0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_7fc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar17 = (int *)(iStackY_7fc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar17);
        iVar6 = *piVar17;
        bVar3 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar3);
      *piVar17 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 < 1) {
        func_0x00e0c148((undefined *)(iStackY_7fc + -0xc),auStackY_7f8);
      }
    }
  }
  func_0x00e0bfa4(auStackY_7f4);
  return;
}



// void AdvancedMachineGun__GunOff (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa40f8

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::GunOff(AdvancedMachineGun *__this,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  UnityEngine_AudioClip *pUVar4;
  UnityEngine_Transform *pUVar5;
  int iVar6;
  UnityEngine_Object *pUVar7;
  int iVar8;
  System_String *pSVar9;
  UnityEngine_Transform *pUVar10;
  UnityEngine_Transform *value;
  System_Type *pSVar11;
  void *method_00;
  UnityEngine_AudioClip *pUVar12;
  System_String *pSVar13;
  UnityEngine_Component *pUVar14;
  UnityEngine_Component *pUVar15;
  void *method_01;
  void *method_02;
  undefined4 extraout_r0;
  undefined4 uVar16;
  undefined4 extraout_r0_00;
  int *piVar17;
  System_String *pSVar18;
  Weapon *__this_00;
  undefined4 uVar19;
  UnityEngine_Animation *pUVar20;
  UnityEngine_AnimationState *__this_01;
  undefined4 extraout_r0_01;
  AudioManager *pAVar21;
  UnityEngine_SpriteRenderer *__this_02;
  UnityEngine_Renderer *__this_03;
  System_String *extraout_r1;
  System_String *extraout_r1_00;
  System_String *name;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  System_String *extraout_r1_04;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_05;
  ObjectPool *__this_04;
  void *extraout_r2;
  void *extraout_r2_00;
  System_String *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  System_String *str2;
  void *extraout_r2_04;
  void *extraout_r2_05;
  System_String *extraout_r2_06;
  System_String *str2_00;
  System_String *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  System_String *extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  System_String *extraout_r2_13;
  void *extraout_r2_14;
  void *extraout_r2_15;
  System_String *extraout_r2_16;
  void *method_03;
  void *extraout_r2_17;
  System_String *extraout_r2_18;
  void *extraout_r2_19;
  void *extraout_r2_20;
  System_String *extraout_r2_21;
  void *method_04;
  void *extraout_r2_22;
  void *pvVar22;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  void *extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  Player *__this_05;
  void *pvVar23;
  UnityEngine_GameObject *pUVar24;
  UnityEngine_GameObject *__this_06;
  uint uVar25;
  void **ppvVar26;
  int **ppiVar27;
  undefined4 unaff_r8;
  int iVar28;
  undefined4 *puVar29;
  float fVar30;
  undefined8 uVar31;
  UnityEngine_Vector3 UVar32;
  undefined4 extraout_s3;
  undefined1 auVar33 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_00;
  undefined1 auVar34 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_01;
  undefined1 auVar35 [16];
  undefined4 extraout_s0;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar36 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar37 [16];
  undefined4 extraout_s0_00;
  undefined1 extraout_var_04 [12];
  undefined1 auVar38 [16];
  undefined4 extraout_s0_01;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar40 [16];
  undefined4 extraout_s0_02;
  undefined1 extraout_var_08 [12];
  undefined1 auVar41 [16];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 auVar42 [16];
  UnityEngine_Quaternion UVar43;
  float extraout_s3_02;
  UnityEngine_Quaternion UVar44;
  float d;
  undefined4 extraout_s3_03;
  float d_00;
  undefined4 extraout_s3_04;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined8 uVar45;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 axis;
  undefined1 auStackY_7e0 [4];
  int iStackY_7dc;
  undefined1 auStackY_7d8 [4];
  undefined1 auStackY_7d4 [4];
  undefined4 uStackY_7d0;
  undefined *puStackY_7bc;
  undefined *puStackY_7b8;
  int ***pppiStackY_7b4;
  undefined *puStackY_7b0;
  undefined1 *puStackY_7ac;
  int **ppiStackY_748;
  undefined4 uStackY_744;
  undefined1 auStackY_740 [4];
  UnityEngine_GameObject *pUStackY_73c;
  undefined4 *puStackY_738;
  undefined4 *puStackY_734;
  undefined4 *puStackY_730;
  undefined4 uStackY_72c;
  undefined4 *puStackY_728;
  undefined4 uStackY_724;
  undefined4 *puStackY_720;
  undefined4 uStackY_71c;
  undefined4 *puStackY_718;
  undefined4 uStackY_714;
  undefined4 *puStackY_710;
  System_Collections_ArrayList *pSStackY_70c;
  int iStackY_708;
  undefined1 auStackY_704 [4];
  uint uStackY_700;
  undefined *puStackY_6ec;
  undefined *puStackY_6e8;
  int **ppiStackY_6e4;
  undefined *puStackY_6e0;
  undefined1 *puStackY_6dc;
  int *piStackY_670;
  undefined4 uStackY_66c;
  undefined4 uStack_654;
  int iStack_64c;
  int iStack_648;
  undefined4 uStack_644;
  System_String *pSStack_63c;
  undefined4 *puStack_620;
  int *piStack_61c;
  UnityEngine_AudioClip *pUStack_618;
  undefined4 *puStack_614;
  undefined4 *puStack_610;
  undefined4 uStack_60c;
  undefined4 *puStack_608;
  undefined4 uStack_604;
  undefined4 *puStack_600;
  undefined4 uStack_5fc;
  undefined4 *puStack_5f8;
  undefined8 uStack_5f4;
  UnityEngine_Component *pUStack_5ec;
  int iStack_5e8;
  undefined1 auStack_5e4 [4];
  undefined4 uStack_5e0;
  undefined *puStack_5cc;
  undefined *puStack_5c8;
  int **ppiStack_5c4;
  undefined *puStack_5c0;
  undefined1 *puStack_5bc;
  System_String *pSStack_5b0;
  void *pvStack_5ac;
  undefined4 uStack_5a8;
  int iStack_5a4;
  int *piStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  UnityEngine_Component *pUStack_534;
  char *pcStack_530;
  UnityEngine_AudioClip *pUStack_52c;
  undefined4 uStack_524;
  UnityEngine_AudioClip *pUStack_520;
  int iStack_51c;
  int iStack_518;
  undefined4 uStack_514;
  undefined4 auStack_510 [3];
  System_String *pSStack_504;
  System_String *pSStack_500;
  undefined4 *puStack_4fc;
  int *piStack_4f8;
  UnityEngine_AudioClip *pUStack_4f4;
  undefined4 *puStack_4f0;
  undefined4 *puStack_4ec;
  undefined4 uStack_4e8;
  undefined4 *puStack_4e4;
  undefined4 uStack_4e0;
  undefined4 *puStack_4dc;
  undefined4 uStack_4d8;
  undefined4 *puStack_4d4;
  undefined8 uStack_4d0;
  int iStack_4c8;
  undefined1 auStack_4c4 [4];
  void **ppvStack_4c0;
  undefined *puStack_4ac;
  undefined *puStack_4a8;
  int *piStack_4a4;
  undefined *puStack_4a0;
  undefined1 *puStack_49c;
  void *apvStack_490 [2];
  undefined4 uStack_488;
  int iStack_484;
  int aiStack_428 [4];
  System_String *pSStack_418;
  undefined4 *puStack_414;
  int *piStack_410;
  undefined4 *puStack_40c;
  System_String *pSStack_408;
  undefined4 *puStack_404;
  undefined4 uStack_400;
  undefined4 *puStack_3fc;
  undefined4 uStack_3f8;
  undefined4 *puStack_3f4;
  undefined4 uStack_3f0;
  undefined4 *puStack_3ec;
  int iStack_3e8;
  undefined1 auStack_3e4 [4];
  uint uStack_3e0;
  undefined *puStack_3cc;
  undefined *puStack_3c8;
  int **ppiStack_3c4;
  undefined *puStack_3c0;
  undefined1 *puStack_3bc;
  int *piStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  UnityEngine_Transform UStack_348;
  UnityEngine_AudioClip *pUStack_338;
  undefined4 uStack_334;
  UnityEngine_AudioClip *pUStack_330;
  int iStack_32c;
  int aiStack_328 [2];
  undefined1 auStack_320 [12];
  System_String *pSStack_314;
  System_String *pSStack_310;
  undefined4 *puStack_30c;
  int *piStack_308;
  UnityEngine_AudioClip *pUStack_304;
  undefined4 *puStack_300;
  undefined4 *puStack_2fc;
  undefined4 uStack_2f8;
  undefined4 *puStack_2f4;
  undefined4 uStack_2f0;
  undefined4 *puStack_2ec;
  undefined4 uStack_2e8;
  undefined4 *puStack_2e4;
  undefined8 uStack_2e0;
  int iStack_2d8;
  undefined1 auStack_2d4 [4];
  UnityEngine_GameObject *pUStack_2d0;
  undefined *puStack_2bc;
  undefined *puStack_2b8;
  int **ppiStack_2b4;
  undefined *puStack_2b0;
  undefined1 *puStack_2ac;
  int *piStack_248;
  undefined4 uStack_244;
  UnityEngine_Transform UStack_23c;
  UnityEngine_AudioClip *pUStack_22c;
  undefined4 uStack_224;
  UnityEngine_AudioClip *pUStack_220;
  UnityEngine_GameObject *pUStack_21c;
  int aiStack_218 [2];
  undefined4 *puStack_200;
  int *piStack_1fc;
  UnityEngine_AudioClip *pUStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  undefined1 auStack_1c4 [52];
  UnityEngine_Transform *pUStack_140;
  System_String *pSStack_13c;
  UnityEngine_GameObject *pUStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  int iStack_114;
  void *pvStack_110;
  UnityEngine_GameObject *pUStack_10c;
  int aiStack_108 [2];
  void *apvStack_100 [3];
  System_String *pSStack_f4;
  System_String *pSStack_f0;
  undefined4 *puStack_ec;
  UnityEngine_Transform UStack_e8;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  UnityEngine_Transform UStack_d0;
  AudioManager *pAStack_c0;
  System_String *pSStack_bc;
  int iStack_b8;
  UnityEngine_Transform UStack_b4;
  undefined1 auStack_a4 [8];
  UnityEngine_Transform UStack_9c;
  undefined1 *puStack_8c;
  undefined1 auStack_88 [8];
  UnityEngine_ReferenceData in_stack_ffffff80;
  undefined1 auStack_56 [14];
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  Weapon::GunOff((Weapon *)__this,(void *)0x0);
  __this_05 = __this->player;
  func_0x00e97d5c(&iStack_1c,8,__this);
  pSVar18 = (System_String *)(*(code *)*puStack_18)(iStack_1c);
  if (__this_05 != (Player *)0x0) {
    Player::SetLowerBodyAnimation(__this_05,pSVar18,-1,(void *)0x0);
    __this->shotCount = 0.0;
    return;
  }
  __this_00 = (Weapon *)func_0x00e899f0();
  uStack_20 = 0xa8139;
  piStack_24 = (int *)(auStack_56 + 0x4e);
  if (cRam0141c8b0 == '\0') {
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar19;
    uVar19 = func_0x00e8f1d0(0x160);
    *(undefined4 *)PTR_DAT_0127d040 = uVar19;
    uVar19 = func_0x00e8f1d0(0x600);
    *(undefined4 *)PTR_DAT_0127d454 = uVar19;
    uVar19 = func_0x00e8f1d0(0x5fe);
    cRam0141c8b0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d44c = uVar19;
  }
  Weapon::CreateTrajectory(__this_00,(void *)0x0);
  if (((__this_00->gun == (UnityEngine_GameObject *)0x0) ||
      (pUVar20 = UnityEngine.GameObject::get_animation(__this_00->gun,(void *)0x0),
      puVar1 = PTR_DAT_0127d040, pUVar20 == (UnityEngine_Animation *)0x0)) ||
     (__this_01 = UnityEngine.Animation::get_Item
                            (pUVar20,*(System_String **)PTR_DAT_0127d040,(void *)0x0),
     __this_01 == (UnityEngine_AnimationState *)0x0)) {
LAB_000a82c2:
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      do {
                        do {
                          do {
                            func_0x00e899f0();
LAB_000a82c6:
                          } while ((__this_00->player == (Player *)0x0) ||
                                  (pUVar5 = Player::GetTransform(__this_00->player,(void *)0x0),
                                  pUVar5 == (UnityEngine_Transform *)0x0));
                          UVar32 = UnityEngine.Transform::get_forward
                                             ((UnityEngine_Transform *)(auStack_56 + -10),pUVar5);
                          UnityEngine.Vector3::get_normalized(UVar32,auStack_88 + 0x1c);
                        } while ((UnityEngine_Component *)__this_00->gunfire ==
                                 (UnityEngine_Component *)0x0);
                        pUVar5 = UnityEngine.Component::get_transform
                                           ((UnityEngine_Component *)__this_00->gunfire,(void *)0x0)
                        ;
                      } while (((__this_00->player == (Player *)0x0) ||
                               (pUVar10 = Player::GetTransform(__this_00->player,(void *)0x0),
                               pUVar10 == (UnityEngine_Transform *)0x0)) ||
                              (UVar43 = UnityEngine.Transform::get_rotation
                                                  ((UnityEngine_Transform *)(auStack_88 + 0xc),
                                                   pUVar10), pUVar5 == (UnityEngine_Transform *)0x0)
                              );
                      UnityEngine.Transform::set_rotation(pUVar5,UVar43,in_stack_ffffff80.cachedPtr)
                      ;
                    } while ((UnityEngine_Component *)__this_00->gunfire ==
                             (UnityEngine_Component *)0x0);
                    pUVar5 = UnityEngine.Component::get_transform
                                       ((UnityEngine_Component *)__this_00->gunfire,(void *)0x0);
                  } while (__this_00->player == (Player *)0x0);
                  Player::get_AngleV(__this_00->player,(void *)0x0);
                } while (((UnityEngine_Component *)__this_00->gunfire ==
                          (UnityEngine_Component *)0x0) ||
                        (pUVar10 = UnityEngine.Component::get_transform
                                             ((UnityEngine_Component *)__this_00->gunfire,
                                              (void *)0x0), pUVar10 == (UnityEngine_Transform *)0x0)
                        );
                UVar32 = UnityEngine.Transform::get_right
                                   ((UnityEngine_Transform *)auStack_88,pUVar10);
                UVar32 = UnityEngine.Vector3::op_UnaryNegation
                                   (&UStack_9c.m_UnityRuntimeReferenceData,UVar32,(void *)0x0);
                axis.z = extraout_s3_02;
                axis.x = UVar32.y;
                axis.y = UVar32.z;
                UnityEngine.Quaternion::AngleAxis(auStack_a4,UVar32.x,axis,(void *)0x0);
              } while (((UnityEngine_Component *)__this_00->gunfire == (UnityEngine_Component *)0x0)
                      || (pUVar10 = UnityEngine.Component::get_transform
                                              ((UnityEngine_Component *)__this_00->gunfire,
                                               (void *)0x0), pUVar10 == (UnityEngine_Transform *)0x0
                         ));
              UVar44 = UnityEngine.Transform::get_rotation(&UStack_b4,pUVar10);
              UVar43.y = (float)extraout_s5;
              UVar43.x = (float)extraout_s4;
              UVar43.z = (float)extraout_s6;
              UVar43.w = extraout_s7;
              UVar43 = UnityEngine.Quaternion::op_Multiply
                                 (&UStack_d0.m_UnityRuntimeReferenceData.cachedPtr,UVar44,UVar43,
                                  (void *)0x0);
            } while (pUVar5 == (UnityEngine_Transform *)0x0);
            UnityEngine.Transform::set_rotation
                      (pUVar5,UVar43,UStack_d0.m_UnityRuntimeReferenceData.cachedPtr);
          } while (((UnityEngine_Component *)__this_00->gunfire == (UnityEngine_Component *)0x0) ||
                  (pUVar5 = UnityEngine.Component::get_transform
                                      ((UnityEngine_Component *)__this_00->gunfire,(void *)0x0),
                  pUVar5 == (UnityEngine_Transform *)0x0));
          UVar32 = UnityEngine.Transform::get_forward(&UStack_d0,pUVar5);
          UnityEngine.Vector3::get_normalized
                    (UVar32,&UStack_e8.m_UnityRuntimeReferenceData.cachedPtr);
        } while ((UnityEngine_Component *)__this_00->gunfire == (UnityEngine_Component *)0x0);
        __this_04 = __this_00[1].klass;
        pUVar5 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_00->gunfire,(void *)0x0);
      } while (pUVar5 == (UnityEngine_Transform *)0x0);
      UVar32 = UnityEngine.Transform::get_position(&UStack_e8,pUVar5);
      UVar32 = UnityEngine.Vector3::op_Multiply(&pSStack_f4,UVar32,d,(void *)0x0);
      b.y = (float)extraout_s4_00;
      b.x = (float)extraout_s3_03;
      b.z = extraout_s5_00;
      UnityEngine.Vector3::op_Addition(apvStack_100,UVar32,b,(void *)0x0);
      UVar43 = UnityEngine.Quaternion::get_identity(&pvStack_110,(void *)0x0);
    } while (((__this_04 == (ObjectPool *)0x0) ||
             (UVar32.x = UVar43.w, UVar32.y = (float)extraout_s4_01, UVar32.z = extraout_s5_01,
             UVar44.y = (float)extraout_s7_00, UVar44.x = (float)extraout_s6_00,
             UVar44.w = (float)extraout_s9, UVar44.z = (float)extraout_s8,
             pUVar24 = ObjectPool::CreateObject
                                 (__this_04,UVar43._0_12_,UVar32,UVar44,apvStack_100[0]),
             pUVar24 == (UnityEngine_GameObject *)0x0)) ||
            (pUVar5 = UnityEngine.GameObject::get_transform(pUVar24,(void *)0x0),
            pUVar5 == (UnityEngine_Transform *)0x0));
    UnityEngine.Transform::Rotate(pUVar5,UVar43.x,UVar43.y,UVar43.z,(void *)0x43340000);
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar24,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar3) {
      __this_02 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (pUVar24,*(void **)PTR_DAT_0127d24c);
      if ((__this_02 == (UnityEngine_SpriteRenderer *)0x0) ||
         (pUVar5 = UnityEngine.Component::get_transform
                             ((UnityEngine_Component *)__this_02,(void *)0x0),
         pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_000a82c2;
      UnityEngine.Transform::Rotate(pUVar5,UVar43.x,UVar43.y,UVar43.z,(void *)0x42b40000);
      if (__this_00->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000a82c2;
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_128 + 0xc),__this_00->gunfire);
      __this_02[1].m_UnityRuntimeReferenceData.instanceID = iStack_114;
      __this_02[1].klass = (void *)auStack_128._12_4_;
      __this_02[1].monitor = (void *)uStack_118;
      if (__this_00->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000a82c2;
      UVar32 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_128,__this_00->gunfire);
      UVar32 = UnityEngine.Vector3::op_Multiply(&piStack_134,UVar32,d_00,(void *)0x0);
      b_00.y = (float)extraout_s4_02;
      b_00.x = (float)extraout_s3_04;
      b_00.z = extraout_s5_02;
      UnityEngine.Vector3::op_Addition(&pUStack_140,UVar32,b_00,(void *)0x0);
      __this_02[2].monitor = pUStack_138;
      *(ulonglong *)&__this_02[1].m_UnityRuntimeReferenceData.cachedPtr =
           CONCAT44(pSStack_13c,pUStack_140);
    }
    if ((__this_00->gunfireObj != (UnityEngine_GameObject *)0x0) &&
       (__this_03 = UnityEngine.GameObject::get_renderer(__this_00->gunfireObj,(void *)0x0),
       __this_03 != (UnityEngine_Renderer *)0x0)) {
      UnityEngine.Renderer::set_enabled(__this_03,true,(void *)0x0);
      return;
    }
    goto LAB_000a82c2;
  }
  UnityEngine.AnimationState::set_wrapMode(__this_01,2,(void *)0x0);
  if ((__this_00->gun == (UnityEngine_GameObject *)0x0) ||
     (pUVar20 = UnityEngine.GameObject::get_animation(__this_00->gun,(void *)0x0),
     pUVar20 == (UnityEngine_Animation *)0x0)) goto LAB_000a82c2;
  UnityEngine.Animation::Play(pUVar20,*(System_String **)puVar1,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar42._0_4_ = *(undefined4 *)&__this_00[1].attacked;
  auVar42._4_12_ = extraout_var_10;
  uVar31 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar42._0_8_,2,0x20);
  if (1.0 <= (float)uVar31) goto LAB_000a82c6;
  pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pSVar18 = Weapon::get_Name(__this_00,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSStack_bc = System.String::Concat
                         ((void *)0x0,*(System_String **)PTR_DAT_0127d454,pSVar18,
                          *(System_String **)PTR_DAT_0127d44c,(void *)0x0);
  cVar2 = cRam0141c408;
  if (pAVar21 == (AudioManager *)0x0) goto LAB_000a82c2;
  UStack_9c.m_UnityRuntimeReferenceData.instanceID = (int)&piStack_24;
  puStack_8c = (undefined1 *)apvStack_100;
  UStack_9c.klass = PTR____gxx_personality_sj0_0127c070;
  UStack_9c.monitor = &UNK_01257bcc;
  UStack_9c.m_UnityRuntimeReferenceData.cachedPtr = &UNK_00064027;
  pAStack_c0 = pAVar21;
  pAVar21 = (AudioManager *)func_0x00e0bfbc(&UStack_b4);
  pvVar22 = extraout_r2;
  if (cVar2 == '\0') {
    UStack_b4.monitor = (void *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    UStack_b4.monitor = (void *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    UStack_b4.monitor = (void *)0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    UStack_b4.monitor = (void *)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    UStack_b4.monitor = (void *)0xffffffff;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c408 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pvVar22 = extraout_r2_00;
  }
  pvVar23 = (void *)(uint)(cVar2 == '\0');
  UStack_b4.monitor = (void *)0xffffffff;
  pUVar4 = AudioManager::LoadMusic(pAVar21,pSStack_bc,pvVar22);
  UStack_b4.monitor = (void *)0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAStack_c0,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    UStack_b4.monitor = (void *)0xffffffff;
    func_0x00e97d5c(&UStack_d0.m_UnityRuntimeReferenceData,4);
    UStack_b4.monitor = (void *)0xffffffff;
    iStack_b8 = (**(code **)UStack_d0.m_UnityRuntimeReferenceData.cachedPtr)
                          (UStack_d0.m_UnityRuntimeReferenceData.instanceID);
    if (iStack_b8 == 0) {
      UStack_b4.monitor = (void *)0xc;
      uVar31 = func_0x00e899f0();
    }
    else {
      pvVar23 = (void *)0xd;
      uVar31 = CONCAT44(PTR_DAT_0127c754,&UStack_d0);
      UStack_e8.m_UnityRuntimeReferenceData.cachedPtr = PTR_DAT_0127c754;
      UStack_e8.m_UnityRuntimeReferenceData.instanceID = (int)PTR_DAT_0127ccbc;
      UStack_e8.klass = PTR_DAT_0127c380;
      puStack_ec = (undefined4 *)PTR_DAT_0127cf5c;
      UStack_e8.monitor = pUVar4;
    }
    do {
      UStack_b4.monitor = pvVar23;
      func_0x00e97d9c((int)uVar31,1,*(undefined4 *)((ulonglong)uVar31 >> 0x20),iStack_b8);
      UStack_b4.monitor = (void *)0xe;
      iVar6 = (**(code **)UStack_d0.monitor)(UStack_d0.klass);
      if (iVar6 == 0) {
        iVar6 = 0x6c;
        goto LAB_0006405e;
      }
      UStack_b4.monitor = (void *)0x1;
      func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)UStack_e8.m_UnityRuntimeReferenceData.cachedPtr,
                      iStack_b8);
      UStack_b4.monitor = (void *)0x2;
      uVar19 = (*(code *)*puStack_d4)(uStack_d8);
      UStack_b4.monitor = (void *)0x3;
      pUVar7 = (UnityEngine_Object *)
               func_0x00055ca4(uVar19,*(undefined4 *)
                                       UStack_e8.m_UnityRuntimeReferenceData.instanceID);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        UStack_b4.monitor = (void *)0x4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      UStack_b4.monitor = (void *)0x5;
      pSStack_f0 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = UStack_e8.monitor;
      if (UStack_e8.monitor == (UnityEngine_AudioClip *)0x0) {
        UStack_b4.monitor = (void *)0x6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      UStack_b4.monitor = (void *)0x7;
      pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*(int *)UStack_e8.klass + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)UStack_e8.klass + 0x60) == 0)) {
        UStack_b4.monitor = (void *)0x8;
        pSStack_f4 = pSVar18;
        func_0x00e97f1c();
        pSVar18 = pSStack_f4;
      }
      UStack_b4.monitor = (void *)0x9;
      pSVar18 = System.String::Concat((void *)0x0,(System_String *)*puStack_ec,pSVar18,(void *)0x0);
      pSVar9 = pSStack_f0;
      if (pSStack_f0 == (System_String *)0x0) {
        UStack_b4.monitor = (void *)0xa;
        func_0x00e899f0();
        pSVar18 = extraout_r1;
        pSVar9 = extraout_r2_01;
      }
      UStack_b4.monitor = (void *)0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar18,(void *)0x0);
      uVar31 = CONCAT44(UStack_e8.m_UnityRuntimeReferenceData.cachedPtr,&UStack_d0);
      pvVar23 = (void *)0xd;
    } while (!bVar3);
    iVar6 = 0x73;
LAB_0006405e:
    puVar1 = PTR_DAT_0127c314;
    UStack_b4.monitor = (void *)0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      UStack_b4.monitor = (void *)0xffffffff;
      func_0x00e97d9c(&UStack_d0.m_UnityRuntimeReferenceData,0,*(undefined4 *)puVar1);
      UStack_b4.monitor = (void *)0xffffffff;
      (**(code **)UStack_d0.m_UnityRuntimeReferenceData.cachedPtr)
                (UStack_d0.m_UnityRuntimeReferenceData.instanceID);
    }
    if ((iVar6 == 0x6c) || (iVar6 != 0x73)) {
      UStack_b4.monitor = (void *)0xffffffff;
      AudioManager::PlaySound(pAStack_c0,pSStack_bc,(void *)0xffffffff);
    }
    func_0x00e0bfa4(&UStack_b4);
    return;
  }
  UStack_b4.monitor = (void *)0xffffffff;
  func_0x00e899f0();
  UStack_b4.monitor = (void *)0xffffffff;
  func_0x00e0bfa0();
  UStack_b4.monitor = (void *)0xffffffff;
  uVar31 = func_0x00047c54(unaff_r8);
  pSVar18 = (System_String *)((ulonglong)uVar31 >> 0x20);
  pUVar15 = (UnityEngine_Component *)uVar31;
  pvStack_110 = (void *)((int)&pUVar4[-7].m_PCMReaderCallback + 2);
  aiStack_108[0] = extraout_r3 << 4;
  pUVar24 = (UnityEngine_GameObject *)(extraout_r3 << 7);
  aiStack_108[1] = 0x640f7;
  iStack_114 = 0xffffffff;
  pUVar5 = (UnityEngine_Transform *)&bRam0141c428;
  pAVar21 = (AudioManager *)(uint)bRam0141c428;
  pvVar22 = extraout_r2_02;
  pUStack_10c = pUVar24;
  if (pAVar21 == (AudioManager *)0x0) {
    uVar19 = func_0x00e8e844(0x77);
    pUVar24 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pvVar22 = extraout_r2_03;
  }
  pUVar4 = AudioManager::LoadSound(pAVar21,pSVar18,pvVar22);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar5 = (UnityEngine_Transform *)
             System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,(void *)0x0);
    pUVar24 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar24,(System_String *)pUVar5,(void *)0x0);
    if (pUVar24 != (UnityEngine_GameObject *)0x0) {
      pUVar10 = UnityEngine.GameObject::get_transform(pUVar24,(void *)0x0);
      value = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
      pUVar5 = (UnityEngine_Transform *)0x0;
      if (pUVar10 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar10,value,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar24,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          pSVar18 = (System_String *)0x0;
          auVar33._0_12_ =
               UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_128,pUVar10);
          auVar33._12_4_ = extraout_s3;
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            uStack_12c = 0;
            UnityEngine.Transform::set_position(pUVar5,auVar33._0_12_,(void *)auStack_128._0_4_);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              auVar33._0_4_ = func_0x00e97f1c();
              auVar33._4_12_ = extraout_var;
            }
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar5 = (UnityEngine_Transform *)
                     UnityEngine.GameObject::AddComponent(pUVar24,pSVar11,(void *)0x0);
            if (((pUVar5 != (UnityEngine_Transform *)0x0) &&
                (((UnityEngine_Component *)pUVar5)->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar5 != (UnityEngine_Transform *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar5,pUVar4,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar5,auVar33._0_4_,pUVar15[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar5,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar5,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar5,*(bool *)&pUVar15[1].klass,(void *)0x0);
              fVar30 = UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar24,fVar30,method_00);
              return;
            }
          }
        }
      }
    }
  }
  uVar31 = func_0x00e899f0();
  cVar2 = cRam0141c40c;
  pSVar9 = (System_String *)((ulonglong)uVar31 >> 0x20);
  uStack_130 = 0x64315;
  __this_06 = (UnityEngine_GameObject *)&UNK_01257bf4;
  pUStack_140 = pUVar5;
  pSStack_13c = pSVar18;
  pUStack_138 = pUVar24;
  piStack_134 = aiStack_108;
  pAVar21 = (AudioManager *)func_0x00e0bfbc(auStack_1c4);
  pvVar22 = extraout_r2_04;
  if (cVar2 == '\0') {
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uVar19 = func_0x00e8e7f8(0x3c);
    __this_06 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pvVar22 = extraout_r2_05;
  }
  pUVar12 = AudioManager::LoadMusic(pAVar21,pSVar9,pvVar22);
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uVar31,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    func_0x00e97d5c(&uStack_1dc,4);
    iVar6 = (*(code *)*puStack_1d8)(uStack_1dc);
    if (iVar6 == 0) {
      uVar45 = func_0x00e899f0();
    }
    else {
      uVar45 = CONCAT44(PTR_DAT_0127c754,&uStack_1e4);
      puStack_1f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1f4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1fc = (int *)PTR_DAT_0127c380;
      puStack_200 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_1f8 = pUVar12;
    }
    do {
      func_0x00e97d9c((int)uVar45,1,*(undefined4 *)((ulonglong)uVar45 >> 0x20),iVar6);
      iVar8 = (*(code *)*puStack_1e0)(uStack_1e4);
      if (iVar8 == 0) {
        iVar8 = 0x6d;
        goto LAB_0006457c;
      }
      func_0x00e97d9c(&uStack_1ec,0,*puStack_1f0,iVar6);
      uVar19 = (*(code *)*puStack_1e8)(uStack_1ec);
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_1f4);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pSVar18 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_1f8;
      if (pUStack_1f8 == (UnityEngine_AudioClip *)0x0) {
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pSVar13 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_1fc + 0xad) & 1) != 0) && (*(int *)(*piStack_1fc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar13 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_200,pSVar13,str2,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        func_0x00e899f0();
        pSVar13 = extraout_r1_00;
        pSVar18 = extraout_r2_06;
      }
      bVar3 = System.String::Equals(pSVar18,pSVar13,(void *)0x0);
      uVar45 = CONCAT44(puStack_1f0,&uStack_1e4);
    } while (!bVar3);
    iVar8 = 0x75;
LAB_0006457c:
    puVar1 = PTR_DAT_0127c314;
    iVar6 = func_0x00e91ac4(iVar6,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      func_0x00e97d9c(&uStack_1dc,0,*(undefined4 *)puVar1);
      (*(code *)*puStack_1d8)(uStack_1dc);
    }
    if ((iVar8 == 0x6d) || (iVar8 != 0x75)) {
      AudioManager::PlaySound((AudioManager *)uVar31,pSVar9,str2,(void *)0xffffffff);
    }
    func_0x00e0bfa4(auStack_1c4);
    return;
  }
  func_0x00e899f0();
  func_0x00e0bfa0();
  func_0x00047c54(pUVar15);
  aiStack_218[0] = extraout_r3_00 << 4;
  pUVar14 = (UnityEngine_Component *)((int)pUVar12 * 0x80);
  aiStack_218[1] = 0x64617;
  uStack_224 = 0xffffffff;
  pAVar21 = (AudioManager *)(uint)bRam0141c42c;
  pSVar18 = str2_00;
  UStack_23c.m_UnityRuntimeReferenceData.cachedPtr = pUVar15;
  pUStack_22c = pUVar4;
  pUStack_220 = pUVar12;
  pUStack_21c = __this_06;
  if (pAVar21 == (AudioManager *)0x0) {
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pSVar18 = extraout_r2_07;
  }
  pUVar4 = AudioManager::LoadSound(pAVar21,name,pSVar18);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar18 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar18,str2_00,(void *)0x0
                        );
    __this_06 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(__this_06,pSVar18,(void *)0x0);
    if (__this_06 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(__this_06,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(__this_06,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          auVar34._0_12_ = UnityEngine.Transform::get_position(&UStack_23c,pUVar10);
          auVar34._12_4_ = extraout_s3_00;
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position(pUVar5,auVar34._0_12_,UStack_23c.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              auVar34._0_4_ = func_0x00e97f1c();
              auVar34._4_12_ = extraout_var_00;
            }
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar15 = UnityEngine.GameObject::AddComponent(__this_06,pSVar11,(void *)0x0);
            if (((pUVar15 != (UnityEngine_Component *)0x0) &&
                (pUVar15->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar15 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar15,pUVar4,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar15,auVar34._0_4_,pUVar14[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar15,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar15,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar15,*(bool *)&pUVar14[1].klass,(void *)0x0);
              fVar30 = UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)__this_06,fVar30,method_01);
              return;
            }
          }
        }
      }
    }
  }
  uStack_2e0 = func_0x00e899f0();
  cVar2 = cRam0141c410;
  uStack_244 = 0x64841;
  ppiStack_2b4 = &piStack_248;
  puStack_2ac = auStack_320;
  puStack_2bc = PTR____gxx_personality_sj0_0127c070;
  puStack_2b8 = &UNK_01257c1c;
  puStack_2b0 = &UNK_00064a6b;
  piStack_248 = aiStack_218;
  pAVar21 = (AudioManager *)func_0x00e0bfbc(auStack_2d4);
  pvVar22 = extraout_r2_08;
  uVar31 = uStack_2e0;
  if (cVar2 == '\0') {
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    __this_06 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pvVar22 = extraout_r2_09;
    uVar31 = uStack_2e0;
  }
  uStack_2e0._4_4_ = (System_String *)((ulonglong)uVar31 >> 0x20);
  pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar12 = AudioManager::LoadMusic(pAVar21,uStack_2e0._4_4_,pvVar22);
  uStack_2e0 = uVar31;
  pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_2e0,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_2e8,4);
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_2d8 = (*(code *)*puStack_2e4)(uStack_2e8);
    if (iStack_2d8 == 0) {
      pUStack_2d0 = (UnityEngine_GameObject *)0xc;
      uVar31 = func_0x00e899f0();
    }
    else {
      __this_06 = (UnityEngine_GameObject *)0xd;
      uVar31 = CONCAT44(PTR_DAT_0127c754,&uStack_2f0);
      puStack_2fc = (undefined4 *)PTR_DAT_0127c754;
      puStack_300 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_308 = (int *)PTR_DAT_0127c380;
      puStack_30c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_304 = pUVar12;
    }
    do {
      pUStack_2d0 = __this_06;
      func_0x00e97d9c((int)uVar31,1,*(undefined4 *)((ulonglong)uVar31 >> 0x20),iStack_2d8);
      pUStack_2d0 = (UnityEngine_GameObject *)0xe;
      iVar6 = (*(code *)*puStack_2ec)(uStack_2f0);
      if (iVar6 == 0) {
        iVar6 = 0x6c;
        goto LAB_00064aa2;
      }
      pUStack_2d0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_2f8,0,*puStack_2fc,iStack_2d8);
      pUStack_2d0 = (UnityEngine_GameObject *)0x2;
      uVar19 = (*(code *)*puStack_2f4)(uStack_2f8);
      pUStack_2d0 = (UnityEngine_GameObject *)0x3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_300);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        pUStack_2d0 = (UnityEngine_GameObject *)0x4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_2d0 = (UnityEngine_GameObject *)0x5;
      pSStack_310 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_304;
      if (pUStack_304 == (UnityEngine_AudioClip *)0x0) {
        pUStack_2d0 = (UnityEngine_GameObject *)0x6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_2d0 = (UnityEngine_GameObject *)0x7;
      pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_308 + 0xad) & 1) != 0) && (*(int *)(*piStack_308 + 0x60) == 0)) {
        pUStack_2d0 = (UnityEngine_GameObject *)0x8;
        pSStack_314 = pSVar18;
        func_0x00e97f1c();
        pSVar18 = pSStack_314;
      }
      pUStack_2d0 = (UnityEngine_GameObject *)0x9;
      pSVar18 = System.String::Concat((void *)0x0,(System_String *)*puStack_30c,pSVar18,(void *)0x0)
      ;
      pSVar9 = pSStack_310;
      if (pSStack_310 == (System_String *)0x0) {
        pUStack_2d0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar18 = extraout_r1_01;
        pSVar9 = extraout_r2_10;
      }
      pUStack_2d0 = (UnityEngine_GameObject *)0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar18,(void *)0x0);
      uVar31 = CONCAT44(puStack_2fc,&uStack_2f0);
      __this_06 = (UnityEngine_GameObject *)0xd;
    } while (!bVar3);
    iVar6 = 0x73;
LAB_00064aa2:
    puVar1 = PTR_DAT_0127c314;
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_2d8,*(undefined4 *)PTR_DAT_0127c314);
    uVar31 = uStack_2e0;
    if (iVar8 != 0) {
      pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_2e8,0,*(undefined4 *)puVar1);
      pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_2e4)(uStack_2e8);
      uVar31 = uStack_2e0;
    }
    uStack_2e0._4_4_ = (System_String *)((ulonglong)uVar31 >> 0x20);
    uStack_2e0._0_4_ = (AudioManager *)uVar31;
    if ((iVar6 == 0x6c) || (iVar6 != 0x73)) {
      pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySoundLoop((AudioManager *)uStack_2e0,uStack_2e0._4_4_,(void *)0xffffffff);
      uStack_2e0 = uVar31;
      uVar31 = uStack_2e0;
    }
    uStack_2e0 = uVar31;
    func_0x00e0bfa4(auStack_2d4);
    return;
  }
  pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
  uVar31 = func_0x00047c54(pUVar14);
  pUVar15 = (UnityEngine_Component *)uVar31;
  aiStack_328[0] = (extraout_r3_01 + 0xa2) * 0x10;
  iStack_32c = (extraout_r3_01 + 0xa2) * 0x80;
  aiStack_328[1] = 0x64b3b;
  uStack_334 = 0xffffffff;
  pAVar21 = (AudioManager *)(uint)bRam0141c430;
  pvVar22 = extraout_r2_11;
  UStack_348.m_UnityRuntimeReferenceData.cachedPtr = pUVar14;
  pUStack_338 = pUVar4;
  pUStack_330 = pUVar12;
  if (pAVar21 == (AudioManager *)0x0) {
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pvVar22 = extraout_r2_12;
  }
  pUVar4 = AudioManager::LoadSound(pAVar21,(System_String *)((ulonglong)uVar31 >> 0x20),pvVar22);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar18 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar18,(void *)0x0);
    pUVar24 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar24,pSVar18,(void *)0x0);
    if (pUVar24 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar24,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar24,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          auVar35._0_12_ = UnityEngine.Transform::get_position(&UStack_348,pUVar10);
          auVar35._12_4_ = extraout_s3_01;
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            uStack_34c = 0;
            UnityEngine.Transform::set_position(pUVar5,auVar35._0_12_,UStack_348.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              auVar35._0_4_ = func_0x00e97f1c();
              auVar35._4_12_ = extraout_var_01;
            }
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar14 = UnityEngine.GameObject::AddComponent(pUVar24,pSVar11,(void *)0x0);
            if (((pUVar14 != (UnityEngine_Component *)0x0) &&
                (pUVar14->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar14 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar14,pUVar4,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar14,auVar35._0_4_,pUVar15[1].monitor);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar14,true,(void *)0x0)
              ;
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar14,*(bool *)&pUVar15[1].klass,(void *)0x0);
              fVar30 = UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar24,fVar30,method_02);
              return;
            }
          }
        }
      }
    }
  }
  uVar31 = func_0x00e899f0();
  pSStack_408 = (System_String *)((ulonglong)uVar31 >> 0x20);
  uStack_350 = 0x64d65;
  ppiStack_3c4 = &piStack_354;
  puStack_3bc = (undefined1 *)(aiStack_428 + 2);
  uVar25 = (uint)bRam0141c414;
  puStack_3cc = PTR____gxx_personality_sj0_0127c070;
  puStack_3c8 = &UNK_01257c44;
  puStack_3c0 = &UNK_00064f69;
  piStack_354 = aiStack_328;
  func_0x00e0bfbc(auStack_3e4);
  if (uVar25 == 0) {
    uVar25 = 0xffffffff;
    uStack_3e0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStack_3e0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    pUVar15 = (UnityEngine_Component *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStack_3e0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uStack_3e0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStack_3e0 = 0xffffffff;
    uVar19 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar19;
  }
  uStack_3e0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar31,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStack_3e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3f0,4);
    uStack_3e0 = 0xffffffff;
    iStack_3e8 = (*(code *)*puStack_3ec)(uStack_3f0);
    if (iStack_3e8 == 0) {
      uStack_3e0 = 10;
      uVar31 = func_0x00e899f0();
    }
    else {
      uVar25 = 0xb;
      uVar31 = CONCAT44(PTR_DAT_0127c754,&uStack_3f8);
      puStack_404 = (undefined4 *)PTR_DAT_0127c754;
      puStack_40c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_410 = (int *)PTR_DAT_0127c380;
      puStack_414 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_3e0 = uVar25;
      func_0x00e97d9c((int)uVar31,1,*(undefined4 *)((ulonglong)uVar31 >> 0x20),iStack_3e8);
      uStack_3e0 = 0xc;
      iVar6 = (*(code *)*puStack_3f4)(uStack_3f8);
      if (iVar6 == 0) break;
      uStack_3e0 = 1;
      func_0x00e97d9c(&uStack_400,0,*puStack_404,iStack_3e8);
      uStack_3e0 = 2;
      uVar19 = (*(code *)*puStack_3fc)(uStack_400);
      uStack_3e0 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_40c);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_3e0 = 4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_3e0 = 5;
      pSStack_418 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (((*(byte *)(*piStack_410 + 0xad) & 1) != 0) && (*(int *)(*piStack_410 + 0x60) == 0)) {
        uStack_3e0 = 6;
        func_0x00e97f1c();
      }
      uStack_3e0 = 7;
      pSVar18 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_414,pSStack_408,(void *)0x0);
      pSVar9 = pSStack_418;
      if (pSStack_418 == (System_String *)0x0) {
        uStack_3e0 = 8;
        func_0x00e899f0();
        pSVar18 = extraout_r1_02;
        pSVar9 = extraout_r2_13;
      }
      uStack_3e0 = 9;
      bVar3 = System.String::Equals(pSVar9,pSVar18,(void *)0x0);
      uVar31 = CONCAT44(puStack_404,&uStack_3f8);
      uVar25 = 0xb;
    } while (!bVar3);
    puVar1 = PTR_DAT_0127c314;
    uStack_3e0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_3e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_3e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_3f0,0,*(undefined4 *)puVar1);
      uStack_3e0 = 0xffffffff;
      (*(code *)*puStack_3ec)(uStack_3f0);
    }
    func_0x00e0bfa4(auStack_3e4);
    return;
  }
  uStack_3e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_3e0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_3e0 = 0xffffffff;
  uStack_4d0 = func_0x00047c54(pUVar15);
  cVar2 = cRam0141c418;
  aiStack_428[0] = extraout_r3_02 << 4;
  apvStack_490[0] = (void *)(uVar25 << 6);
  aiStack_428[1] = 0x6503b;
  piStack_4a4 = aiStack_428;
  puStack_49c = (undefined1 *)auStack_510;
  iStack_484 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar26 = apvStack_490;
  uStack_488 = aiStack_428[2];
  puStack_4ac = PTR____gxx_personality_sj0_0127c070;
  puStack_4a8 = &UNK_01257c68;
  puStack_4a0 = &UNK_00065291;
  pAVar21 = (AudioManager *)func_0x00e0bfbc(auStack_4c4);
  pvVar22 = extraout_r2_14;
  uVar31 = uStack_4d0;
  if (cVar2 == '\0') {
    ppvStack_4c0 = (void **)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    ppvStack_4c0 = (void **)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    ppvStack_4c0 = (void **)0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    ppvStack_4c0 = (void **)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    ppvStack_4c0 = (void **)0xffffffff;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pvVar22 = extraout_r2_15;
    uVar31 = uStack_4d0;
  }
  uStack_4d0._4_4_ = (System_String *)((ulonglong)uVar31 >> 0x20);
  ppvStack_4c0 = (void **)0xffffffff;
  pUVar12 = AudioManager::LoadMusic(pAVar21,uStack_4d0._4_4_,pvVar22);
  uStack_4d0 = uVar31;
  ppvStack_4c0 = (void **)0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_4d0,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    ppvStack_4c0 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_4d8,4);
    ppvStack_4c0 = (void **)0xffffffff;
    iStack_4c8 = (*(code *)*puStack_4d4)(uStack_4d8);
    if (iStack_4c8 == 0) {
      ppvStack_4c0 = (void **)0xc;
      uVar31 = func_0x00e899f0();
    }
    else {
      ppvVar26 = (void **)0xd;
      uVar31 = CONCAT44(PTR_DAT_0127c754,&uStack_4e0);
      puStack_4ec = (undefined4 *)PTR_DAT_0127c754;
      puStack_4f0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_4f8 = (int *)PTR_DAT_0127c380;
      puStack_4fc = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_4f4 = pUVar12;
    }
    do {
      ppvStack_4c0 = ppvVar26;
      func_0x00e97d9c((int)uVar31,1,*(undefined4 *)((ulonglong)uVar31 >> 0x20),iStack_4c8);
      ppvStack_4c0 = (void **)0xe;
      iVar6 = (*(code *)*puStack_4dc)(uStack_4e0);
      if (iVar6 == 0) goto LAB_0006535a;
      ppvStack_4c0 = (void **)0x1;
      func_0x00e97d9c(&uStack_4e8,0,*puStack_4ec,iStack_4c8);
      ppvStack_4c0 = (void **)0x2;
      uVar19 = (*(code *)*puStack_4e4)(uStack_4e8);
      ppvStack_4c0 = (void **)0x3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_4f0);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        ppvStack_4c0 = (void **)0x4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_4c0 = (void **)0x5;
      pSStack_500 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_4f4;
      if (pUStack_4f4 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_4c0 = (void **)0x6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_4c0 = (void **)0x7;
      pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_4f8 + 0xad) & 1) != 0) && (*(int *)(*piStack_4f8 + 0x60) == 0)) {
        ppvStack_4c0 = (void **)0x8;
        pSStack_504 = pSVar18;
        func_0x00e97f1c();
        pSVar18 = pSStack_504;
      }
      ppvStack_4c0 = (void **)0x9;
      pSVar18 = System.String::Concat((void *)0x0,(System_String *)*puStack_4fc,pSVar18,(void *)0x0)
      ;
      pSVar9 = pSStack_500;
      if (pSStack_500 == (System_String *)0x0) {
        ppvStack_4c0 = (void **)0xa;
        func_0x00e899f0();
        pSVar18 = extraout_r1_03;
        pSVar9 = extraout_r2_16;
      }
      ppvStack_4c0 = (void **)0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar18,(void *)0x0);
      uVar31 = CONCAT44(puStack_4ec,&uStack_4e0);
      ppvVar26 = (void **)0xd;
    } while (!bVar3);
    iVar6 = 0x74;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar28 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_4c0 = (void **)0xffffffff;
      iVar8 = func_0x00e91ac4(iStack_4c8,*(undefined4 *)PTR_DAT_0127c314);
      auVar36._4_12_ = extraout_var_02;
      auVar36._0_4_ = extraout_s0;
      UVar32 = auVar36._0_12_;
      uVar31 = uStack_4d0;
      if (iVar8 != 0) {
        ppvStack_4c0 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_4d8,0,*(undefined4 *)puVar1);
        ppvStack_4c0 = (void **)0xffffffff;
        auVar37._0_4_ = (*(code *)*puStack_4d4)(uStack_4d8);
        auVar37._4_12_ = extraout_var_03;
        UVar32 = auVar37._0_12_;
        uVar31 = uStack_4d0;
      }
      uStack_4d0._4_4_ = (System_String *)((ulonglong)uVar31 >> 0x20);
      uStack_4d0._0_4_ = (AudioManager *)uVar31;
      if ((iVar6 == 0x6c) || (iVar6 != 0x74)) {
        ppvStack_4c0 = (void **)0xffffffff;
        auStack_510[0] = uStack_488;
        AudioManager::PlaySoundAt
                  ((AudioManager *)uStack_4d0,uStack_4d0._4_4_,UVar32,apvStack_490[0]);
        uStack_4d0 = uVar31;
        uVar31 = uStack_4d0;
      }
      uStack_4d0 = uVar31;
      func_0x00e0bfa4(auStack_4c4);
      if (iVar28 == iStack_484) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar6 = 0x6c;
    }
    return;
  }
  ppvStack_4c0 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_4c0 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_4c0 = (void **)0xffffffff;
  uVar31 = func_0x00047c54(&cRam0141c418);
  pUStack_534 = (UnityEngine_Component *)uVar31;
  iStack_518 = extraout_r3_03 << 4;
  iStack_51c = extraout_r3_03 << 7;
  uStack_514 = 0x65399;
  uStack_524 = 0xffffffff;
  pcStack_530 = &cRam0141c418;
  pAVar21 = (AudioManager *)(uint)bRam0141c420;
  pvVar22 = method_03;
  pUStack_52c = pUVar4;
  pUStack_520 = pUVar12;
  if (pAVar21 == (AudioManager *)0x0) {
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pvVar22 = extraout_r2_17;
  }
  pUVar4 = AudioManager::LoadSound(pAVar21,(System_String *)((ulonglong)uVar31 >> 0x20),pvVar22);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar18 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar18,(void *)0x0);
    pUVar24 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    auVar38._4_12_ = extraout_var_04;
    auVar38._0_4_ = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar24,pSVar18,(void *)0x0);
    if (pUVar24 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar24,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUStack_534,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar24,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          uStack_538 = 0;
          UnityEngine.Transform::set_position(pUVar5,auVar38._0_12_,method_03);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            auVar38._0_4_ = func_0x00e97f1c();
            auVar38._4_12_ = extraout_var_05;
          }
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar15 = UnityEngine.GameObject::AddComponent(pUVar24,pSVar11,(void *)0x0);
          if (((pUVar15 != (UnityEngine_Component *)0x0) &&
              (pUVar15->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar15 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar15,pUVar4,(void *)0x0)
            ;
            pUVar14 = pUStack_534;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar15,auVar38._0_4_,pUStack_534[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar15,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar15,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar15,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar15,*(bool *)&pUVar14[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar15,auVar38._0_4_,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
            puVar29 = auStack_510;
            uVar19 = extraout_r0;
            uStack_654 = uStack_524;
            pUVar4 = pUStack_520;
            iStack_64c = iStack_51c;
            iVar6 = iStack_518;
            uVar16 = uStack_514;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_5f4 = func_0x00e899f0();
  uVar19 = uStack_538;
  cVar2 = cRam0141c41c;
  uStack_53c = 0x655c9;
  ppiStack_5c4 = &piStack_540;
  puStack_5bc = auStack_5e4 + -0x5c;
  iStack_5a4 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_5a8 = uStack_538;
  pUStack_5ec = pUStack_534;
  puStack_5cc = PTR____gxx_personality_sj0_0127c070;
  puStack_5c8 = &UNK_01257c90;
  puStack_5c0 = &UNK_00065821;
  pSStack_5b0 = extraout_r2_18;
  pvStack_5ac = extraout_r3_04;
  piStack_540 = &iStack_518;
  pAVar21 = (AudioManager *)func_0x00e0bfbc(auStack_5e4);
  pvVar22 = extraout_r2_19;
  uVar31 = uStack_5f4;
  if (cVar2 == '\0') {
    uStack_5e0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar16;
    uStack_5e0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar16;
    uStack_5e0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar16;
    uStack_5e0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    uStack_5e0 = 0xffffffff;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pvVar22 = extraout_r2_20;
    uVar31 = uStack_5f4;
  }
  uStack_5f4._4_4_ = (System_String *)((ulonglong)uVar31 >> 0x20);
  uStack_5e0 = 0xffffffff;
  pUVar4 = AudioManager::LoadMusic(pAVar21,uStack_5f4._4_4_,pvVar22);
  uStack_5f4 = uVar31;
  uStack_5e0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_5f4,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStack_5e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_5fc,4);
    uStack_5e0 = 0xffffffff;
    iStack_5e8 = (*(code *)*puStack_5f8)(uStack_5fc);
    if (iStack_5e8 == 0) {
      uStack_5e0 = 0xc;
      uVar31 = func_0x00e899f0();
    }
    else {
      uVar19 = 0xd;
      uVar31 = CONCAT44(PTR_DAT_0127c754,&uStack_604);
      puStack_610 = (undefined4 *)PTR_DAT_0127c754;
      puStack_614 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_61c = (int *)PTR_DAT_0127c380;
      puStack_620 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_618 = pUVar4;
    }
    do {
      uStack_5e0 = uVar19;
      func_0x00e97d9c((int)uVar31,1,*(undefined4 *)((ulonglong)uVar31 >> 0x20),iStack_5e8);
      uStack_5e0 = 0xe;
      iVar6 = (*(code *)*puStack_600)(uStack_604);
      if (iVar6 == 0) goto LAB_000658ee;
      uStack_5e0 = 1;
      func_0x00e97d9c(&uStack_60c,0,*puStack_610,iStack_5e8);
      uStack_5e0 = 2;
      uVar19 = (*(code *)*puStack_608)(uStack_60c);
      uStack_5e0 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_614);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_5e0 = 4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_5e0 = 5;
      pSVar18 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_618;
      if (pUStack_618 == (UnityEngine_AudioClip *)0x0) {
        uStack_5e0 = 6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_5e0 = 7;
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_61c + 0xad) & 1) != 0) && (*(int *)(*piStack_61c + 0x60) == 0)) {
        uStack_5e0 = 8;
        func_0x00e97f1c();
      }
      uStack_5e0 = 9;
      pSVar9 = System.String::Concat
                         ((void *)0x0,(System_String *)*puStack_620,pSVar9,
                          (System_String *)pUStack_5ec,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        uStack_5e0 = 10;
        func_0x00e899f0();
        pSVar9 = extraout_r1_04;
        pSVar18 = extraout_r2_21;
      }
      uStack_5e0 = 0xb;
      bVar3 = System.String::Equals(pSVar18,pSVar9,(void *)0x0);
      uVar31 = CONCAT44(puStack_610,&uStack_604);
      uVar19 = 0xd;
    } while (!bVar3);
    iVar6 = 0x76;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar28 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_5e0 = 0xffffffff;
      iVar8 = func_0x00e91ac4(iStack_5e8,*(undefined4 *)PTR_DAT_0127c314);
      auVar39._4_12_ = extraout_var_06;
      auVar39._0_4_ = extraout_s0_01;
      UVar32 = auVar39._0_12_;
      uVar31 = uStack_5f4;
      if (iVar8 != 0) {
        uStack_5e0 = 0xffffffff;
        func_0x00e97d9c(&uStack_5fc,0,*(undefined4 *)puVar1);
        uStack_5e0 = 0xffffffff;
        auVar40._0_4_ = (*(code *)*puStack_5f8)(uStack_5fc);
        auVar40._4_12_ = extraout_var_07;
        UVar32 = auVar40._0_12_;
        uVar31 = uStack_5f4;
      }
      uStack_5f4._4_4_ = (System_String *)((ulonglong)uVar31 >> 0x20);
      uStack_5f4._0_4_ = (AudioManager *)uVar31;
      if ((iVar6 == 0x6d) || (iVar6 != 0x76)) {
        uStack_5e0 = 0xffffffff;
        AudioManager::PlaySoundAt
                  ((AudioManager *)uStack_5f4,uStack_5f4._4_4_,UVar32,pSStack_5b0,pvStack_5ac);
        uStack_5f4 = uVar31;
        uVar31 = uStack_5f4;
      }
      uStack_5f4 = uVar31;
      func_0x00e0bfa4(auStack_5e4);
      if (iVar28 == iStack_5a4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar6 = 0x6d;
    }
    return;
  }
  uStack_5e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_5e0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_5e0 = 0xffffffff;
  func_0x00047c54(&cRam0141c41c);
  iStack_648 = extraout_r3_05 << 4;
  uStack_644 = 0x6592d;
  iStack_64c = 0x7a;
  uStack_654 = 0xffffffff;
  pAVar21 = (AudioManager *)(uint)bRam0141c424;
  pvVar22 = method_04;
  if (pAVar21 == (AudioManager *)0x0) {
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pvVar22 = extraout_r2_22;
  }
  pUVar12 = AudioManager::LoadSound(pAVar21,name_00,pvVar22);
  iVar6 = extraout_r3_05;
  if (pUVar12 != (UnityEngine_AudioClip *)0x0) {
    pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar12,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar18 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar18,pSStack_63c,
                         (void *)0x0);
    pUVar24 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    auVar41._4_12_ = extraout_var_08;
    auVar41._0_4_ = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar24,pSVar18,(void *)0x0);
    if (pUVar24 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar24,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        iVar6 = 0;
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar24,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar5,auVar41._0_12_,method_04);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            auVar41._0_4_ = func_0x00e97f1c();
            auVar41._4_12_ = extraout_var_09;
          }
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar15 = UnityEngine.GameObject::AddComponent(pUVar24,pSVar11,(void *)0x0);
          if (((pUVar15 != (UnityEngine_Component *)0x0) &&
              (pUVar15->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar15 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar15,pUVar12,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar15,auVar41._0_4_,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar15,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar15,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar15,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar15,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar15,auVar41._0_4_,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar12,(void *)0x0);
            puVar29 = (undefined4 *)(auStack_5e4 + -0x5c);
            uVar19 = extraout_r0_00;
            iVar6 = iStack_648;
            uVar16 = uStack_644;
code_r0x0051c0d4:
            puVar29[-1] = uVar16;
            puVar29[-2] = iVar6;
            puVar29[-3] = iStack_64c;
            puVar29[-4] = pUVar4;
            puVar29[-5] = uStack_654;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,pUVar24,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(pUVar24,uVar19);
            return;
          }
        }
      }
    }
  }
  pUVar15 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_66c = 0x65b5b;
  ppiVar27 = &piStackY_670;
  puStackY_6dc = auStackY_740;
  uVar25 = (uint)bRam0141c434;
  puStackY_6ec = PTR____gxx_personality_sj0_0127c070;
  puStackY_6e8 = &UNK_01257cb8;
  puStackY_6e0 = &UNK_00065da1;
  ppiStackY_6e4 = ppiVar27;
  piStackY_670 = &iStack_648;
  func_0x00e0bfbc(auStackY_704);
  if (uVar25 == 0) {
    uVar25 = 0xffffffff;
    uStackY_700 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar19;
    uStackY_700 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStackY_700 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStackY_700 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStackY_700 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uStackY_700 = 0xffffffff;
    uVar19 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar19;
    bRam0141c434 = 1;
  }
  uStackY_700 = 0xffffffff;
  pSStackY_70c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_700 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_70c,(void *)0x0);
  uStackY_700 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    uStackY_700 = 0xffffffff;
    func_0x00e899f0();
    uStackY_700 = 0xffffffff;
    func_0x00047c54(iVar6);
  }
  else {
    uStackY_700 = 0xffffffff;
    func_0x00e97d5c(&uStackY_714,4);
    uStackY_700 = 0xffffffff;
    iStackY_708 = (*(code *)*puStackY_710)(uStackY_714);
    if (iStackY_708 == 0) {
      uStackY_700 = 0xc;
      uVar31 = func_0x00e899f0();
    }
    else {
      uVar25 = 0xd;
      uVar31 = CONCAT44(PTR_DAT_0127c754,&uStackY_71c);
      puStackY_730 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_734 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_738 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_700 = uVar25;
      func_0x00e97d9c((int)uVar31,1,*(undefined4 *)((ulonglong)uVar31 >> 0x20),iStackY_708);
      uStackY_700 = 0xe;
      iVar6 = (*(code *)*puStackY_718)(uStackY_71c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_700 = 1;
      func_0x00e97d9c(&uStackY_72c,0,*puStackY_730,iStackY_708);
      uStackY_700 = 2;
      uVar19 = (*(code *)*puStackY_728)(uStackY_72c);
      uStackY_700 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStackY_734);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_700 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_05;
      }
      uStackY_700 = 5;
      pUStackY_73c = (UnityEngine_GameObject *)pUVar7;
      pSVar18 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        uStackY_700 = 6;
        pSVar18 = (System_String *)func_0x00e899f0();
      }
      uStackY_700 = 7;
      bVar3 = System.String::StartsWith(pSVar18,(System_String *)*puStackY_738,(void *)0x0);
      uVar31 = CONCAT44(puStackY_730,&uStackY_71c);
      uVar25 = 0xd;
      if (bVar3) {
        uStackY_700 = 8;
        pUStackY_73c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_73c,(void *)0x0);
        if (pSStackY_70c == (System_Collections_ArrayList *)0x0) {
          uStackY_700 = 9;
          func_0x00e899f0();
        }
        uStackY_700 = 10;
        func_0x00e97d5c(&uStackY_724,0x1e,pSStackY_70c);
        uStackY_700 = 0xb;
        (*(code *)*puStackY_720)(uStackY_724,pUStackY_73c);
        uVar25 = 0xd;
        uVar31 = CONCAT44(puStackY_730,&uStackY_71c);
      }
    }
    uStackY_700 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStackY_708,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStackY_700 = 0xffffffff;
      func_0x00e97d9c(&uStackY_714,0,*(undefined4 *)puVar1);
      uStackY_700 = 0xffffffff;
      (*(code *)*puStackY_710)(uStackY_714);
    }
    if (pSStackY_70c != (System_Collections_ArrayList *)0x0) {
      uStackY_700 = 0xffffffff;
      func_0x00e97d5c(&uStackY_714,0x17,pSStackY_70c);
      uStackY_700 = 0xffffffff;
      iVar6 = (*(code *)*puStackY_710)(uStackY_714);
      puVar1 = PTR_DAT_0127c750;
      if (iVar6 < 1) {
        func_0x00e0bfa4(auStackY_704);
        return;
      }
      uStackY_700 = 0xffffffff;
      func_0x00e97d5c(&uStackY_714,0x15,pSStackY_70c);
      uStackY_700 = 0xffffffff;
      piVar17 = (int *)(*(code *)*puStackY_710)(uStackY_714,0);
      iVar6 = *(int *)puVar1;
      uStackY_700 = 0xffffffff;
      uStackY_744 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_700 = 0xffffffff;
  func_0x00e899f0();
  uStackY_700 = 0xffffffff;
  uStackY_744 = 0x65ecf;
  piVar17 = (int *)func_0x00e0bfa0();
  iVar6 = 0x24;
  ppiVar27 = (int **)(extraout_r3_06 << 4);
SUB_00065ed8:
  pppiStackY_7b4 = &ppiStackY_748;
  puStackY_7ac = auStackY_7e0;
  puStackY_7bc = PTR____gxx_personality_sj0_0127c070;
  puStackY_7b8 = &UNK_01257ce0;
  puStackY_7b0 = &UNK_00065fa9;
  ppiStackY_748 = ppiVar27;
  func_0x00e0bfbc(auStackY_7d4);
  if ((piVar17 != (int *)0x0) && (*piVar17 != iVar6)) {
    uStackY_7d0 = 0xffffffff;
    func_0x00e89e94(&iStackY_7dc,*(undefined4 *)(*piVar17 + 0x18),iVar6);
    uStackY_7d0 = 1;
    func_0x00e89b0c(iStackY_7dc);
    uStackY_7d0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_7dc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar17 = (int *)(iStackY_7dc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar17);
        iVar6 = *piVar17;
        bVar3 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar3);
      *piVar17 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 < 1) {
        func_0x00e0c148((undefined *)(iStackY_7dc + -0xc),auStackY_7d8);
      }
    }
  }
  func_0x00e0bfa4(auStackY_7d4);
  return;
}



// void AdvancedMachineGun__CreateTrajectory (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa4138

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::CreateTrajectory(AdvancedMachineGun *__this,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  UnityEngine_AudioClip *pUVar4;
  UnityEngine_Transform *pUVar5;
  int iVar6;
  UnityEngine_Object *pUVar7;
  int iVar8;
  System_String *pSVar9;
  UnityEngine_Transform *pUVar10;
  UnityEngine_Transform *value;
  System_Type *pSVar11;
  void *method_00;
  UnityEngine_AudioClip *pUVar12;
  System_String *pSVar13;
  UnityEngine_Component *pUVar14;
  UnityEngine_Component *pUVar15;
  void *method_01;
  void *method_02;
  undefined4 extraout_r0;
  undefined4 uVar16;
  undefined4 extraout_r0_00;
  int *piVar17;
  undefined4 uVar18;
  UnityEngine_Animation *pUVar19;
  UnityEngine_AnimationState *__this_00;
  undefined4 extraout_r0_01;
  AudioManager *pAVar20;
  System_String *pSVar21;
  UnityEngine_SpriteRenderer *__this_01;
  UnityEngine_Renderer *__this_02;
  System_String *extraout_r1;
  System_String *extraout_r1_00;
  System_String *name;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  System_String *extraout_r1_04;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_05;
  ObjectPool *__this_03;
  void *extraout_r2;
  void *extraout_r2_00;
  System_String *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  System_String *str2;
  void *extraout_r2_04;
  void *extraout_r2_05;
  System_String *extraout_r2_06;
  System_String *str2_00;
  System_String *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  System_String *extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  System_String *extraout_r2_13;
  void *extraout_r2_14;
  void *extraout_r2_15;
  System_String *extraout_r2_16;
  void *method_03;
  void *extraout_r2_17;
  System_String *extraout_r2_18;
  void *extraout_r2_19;
  void *extraout_r2_20;
  System_String *extraout_r2_21;
  void *method_04;
  void *extraout_r2_22;
  void *pvVar22;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  void *extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  UnityEngine_GameObject *pUVar23;
  UnityEngine_GameObject *__this_04;
  uint uVar24;
  void **ppvVar25;
  int unaff_r6;
  int **ppiVar26;
  undefined4 unaff_r8;
  int iVar27;
  undefined4 *puVar28;
  float fVar29;
  undefined8 uVar30;
  UnityEngine_Vector3 UVar31;
  undefined4 extraout_s3;
  undefined1 auVar32 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_00;
  undefined1 auVar33 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_01;
  undefined1 auVar34 [16];
  undefined4 extraout_s0;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar36 [16];
  undefined4 extraout_s0_00;
  undefined1 extraout_var_04 [12];
  undefined1 auVar37 [16];
  undefined4 extraout_s0_01;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar38 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar39 [16];
  undefined4 extraout_s0_02;
  undefined1 extraout_var_08 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 auVar41 [16];
  UnityEngine_Quaternion UVar42;
  float extraout_s3_02;
  UnityEngine_Quaternion UVar43;
  float d;
  undefined4 extraout_s3_03;
  float d_00;
  undefined4 extraout_s3_04;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar44;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 axis;
  undefined1 auStackY_7c0 [4];
  int iStackY_7bc;
  undefined1 auStackY_7b8 [4];
  undefined1 auStackY_7b4 [4];
  undefined4 uStackY_7b0;
  undefined *puStackY_79c;
  undefined *puStackY_798;
  int ***pppiStackY_794;
  undefined *puStackY_790;
  undefined1 *puStackY_78c;
  int **ppiStackY_728;
  undefined4 uStackY_724;
  undefined1 auStackY_720 [4];
  UnityEngine_GameObject *pUStackY_71c;
  undefined4 *puStackY_718;
  undefined4 *puStackY_714;
  undefined4 *puStackY_710;
  undefined4 uStackY_70c;
  undefined4 *puStackY_708;
  undefined4 uStackY_704;
  undefined4 *puStackY_700;
  undefined4 uStackY_6fc;
  undefined4 *puStackY_6f8;
  undefined4 uStackY_6f4;
  undefined4 *puStackY_6f0;
  System_Collections_ArrayList *pSStackY_6ec;
  int iStackY_6e8;
  undefined1 auStackY_6e4 [4];
  uint uStackY_6e0;
  undefined *puStackY_6cc;
  undefined *puStackY_6c8;
  int **ppiStackY_6c4;
  undefined *puStackY_6c0;
  undefined1 *puStackY_6bc;
  int *piStackY_650;
  undefined4 uStackY_64c;
  undefined4 uStack_634;
  int iStack_62c;
  int iStack_628;
  undefined4 uStack_624;
  System_String *pSStack_61c;
  undefined4 *puStack_600;
  int *piStack_5fc;
  UnityEngine_AudioClip *pUStack_5f8;
  undefined4 *puStack_5f4;
  undefined4 *puStack_5f0;
  undefined4 uStack_5ec;
  undefined4 *puStack_5e8;
  undefined4 uStack_5e4;
  undefined4 *puStack_5e0;
  undefined4 uStack_5dc;
  undefined4 *puStack_5d8;
  undefined8 uStack_5d4;
  UnityEngine_Component *pUStack_5cc;
  int iStack_5c8;
  undefined1 auStack_5c4 [4];
  undefined4 uStack_5c0;
  undefined *puStack_5ac;
  undefined *puStack_5a8;
  int **ppiStack_5a4;
  undefined *puStack_5a0;
  undefined1 *puStack_59c;
  System_String *pSStack_590;
  void *pvStack_58c;
  undefined4 uStack_588;
  int iStack_584;
  int *piStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  UnityEngine_Component *pUStack_514;
  char *pcStack_510;
  UnityEngine_AudioClip *pUStack_50c;
  undefined4 uStack_504;
  UnityEngine_AudioClip *pUStack_500;
  int iStack_4fc;
  int iStack_4f8;
  undefined4 uStack_4f4;
  undefined4 auStack_4f0 [3];
  System_String *pSStack_4e4;
  System_String *pSStack_4e0;
  undefined4 *puStack_4dc;
  int *piStack_4d8;
  UnityEngine_AudioClip *pUStack_4d4;
  undefined4 *puStack_4d0;
  undefined4 *puStack_4cc;
  undefined4 uStack_4c8;
  undefined4 *puStack_4c4;
  undefined4 uStack_4c0;
  undefined4 *puStack_4bc;
  undefined4 uStack_4b8;
  undefined4 *puStack_4b4;
  undefined8 uStack_4b0;
  int iStack_4a8;
  undefined1 auStack_4a4 [4];
  void **ppvStack_4a0;
  undefined *puStack_48c;
  undefined *puStack_488;
  int *piStack_484;
  undefined *puStack_480;
  undefined1 *puStack_47c;
  void *apvStack_470 [2];
  undefined4 uStack_468;
  int iStack_464;
  int aiStack_408 [4];
  System_String *pSStack_3f8;
  undefined4 *puStack_3f4;
  int *piStack_3f0;
  undefined4 *puStack_3ec;
  System_String *pSStack_3e8;
  undefined4 *puStack_3e4;
  undefined4 uStack_3e0;
  undefined4 *puStack_3dc;
  undefined4 uStack_3d8;
  undefined4 *puStack_3d4;
  undefined4 uStack_3d0;
  undefined4 *puStack_3cc;
  int iStack_3c8;
  undefined1 auStack_3c4 [4];
  uint uStack_3c0;
  undefined *puStack_3ac;
  undefined *puStack_3a8;
  int **ppiStack_3a4;
  undefined *puStack_3a0;
  undefined1 *puStack_39c;
  int *piStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  UnityEngine_Transform UStack_328;
  UnityEngine_AudioClip *pUStack_318;
  undefined4 uStack_314;
  UnityEngine_AudioClip *pUStack_310;
  int iStack_30c;
  int aiStack_308 [2];
  undefined1 auStack_300 [12];
  System_String *pSStack_2f4;
  System_String *pSStack_2f0;
  undefined4 *puStack_2ec;
  int *piStack_2e8;
  UnityEngine_AudioClip *pUStack_2e4;
  undefined4 *puStack_2e0;
  undefined4 *puStack_2dc;
  undefined4 uStack_2d8;
  undefined4 *puStack_2d4;
  undefined4 uStack_2d0;
  undefined4 *puStack_2cc;
  undefined4 uStack_2c8;
  undefined4 *puStack_2c4;
  undefined8 uStack_2c0;
  int iStack_2b8;
  undefined1 auStack_2b4 [4];
  UnityEngine_GameObject *pUStack_2b0;
  undefined *puStack_29c;
  undefined *puStack_298;
  int **ppiStack_294;
  undefined *puStack_290;
  undefined1 *puStack_28c;
  int *piStack_228;
  undefined4 uStack_224;
  UnityEngine_Transform UStack_21c;
  UnityEngine_AudioClip *pUStack_20c;
  undefined4 uStack_204;
  UnityEngine_AudioClip *pUStack_200;
  UnityEngine_GameObject *pUStack_1fc;
  int aiStack_1f8 [2];
  undefined4 *puStack_1e0;
  int *piStack_1dc;
  UnityEngine_AudioClip *pUStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined1 auStack_1a4 [52];
  undefined4 uStack_124;
  UnityEngine_Transform *pUStack_120;
  System_String *pSStack_11c;
  UnityEngine_GameObject *pUStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  undefined1 auStack_10c [12];
  UnityEngine_Transform UStack_100;
  undefined1 *puStack_f0;
  UnityEngine_GameObject *pUStack_ec;
  int iStack_e8;
  void *pvStack_e4;
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [4];
  System_String *pSStack_d4;
  System_String *pSStack_d0;
  UnityEngine_Transform UStack_cc;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  UnityEngine_Transform UStack_b4;
  undefined4 *puStack_a4;
  AudioManager *pAStack_a0;
  System_String *pSStack_9c;
  UnityEngine_Transform UStack_98;
  undefined1 auStack_88 [12];
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  UnityEngine_Transform UStack_70;
  void *in_stack_ffffffa0;
  undefined1 auStack_46 [2];
  void *pvStack_44;
  void *pvStack_40;
  int iStack_3c;
  
  if (cRam0141c8b0 == '\0') {
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar18;
    uVar18 = func_0x00e8f1d0(0x160);
    *(undefined4 *)PTR_DAT_0127d040 = uVar18;
    uVar18 = func_0x00e8f1d0(0x600);
    *(undefined4 *)PTR_DAT_0127d454 = uVar18;
    uVar18 = func_0x00e8f1d0(0x5fe);
    cRam0141c8b0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d44c = uVar18;
  }
  Weapon::CreateTrajectory((Weapon *)__this,(void *)0x0);
  if (((__this->gun == (UnityEngine_GameObject *)0x0) ||
      (pUVar19 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
      puVar1 = PTR_DAT_0127d040, pUVar19 == (UnityEngine_Animation *)0x0)) ||
     (__this_00 = UnityEngine.Animation::get_Item
                            (pUVar19,*(System_String **)PTR_DAT_0127d040,(void *)0x0),
     __this_00 == (UnityEngine_AnimationState *)0x0)) {
LAB_000a82c2:
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      do {
                        do {
                          do {
                            func_0x00e899f0();
LAB_000a82c6:
                          } while ((__this->player == (Player *)0x0) ||
                                  (pUVar5 = Player::GetTransform(__this->player,(void *)0x0),
                                  pUVar5 == (UnityEngine_Transform *)0x0));
                          UVar31 = UnityEngine.Transform::get_forward
                                             ((UnityEngine_Transform *)&pvStack_44,pUVar5);
                          UnityEngine.Vector3::get_normalized(UVar31,auStack_46 + -10);
                        } while ((UnityEngine_Component *)__this->gunfire ==
                                 (UnityEngine_Component *)0x0);
                        pUVar5 = UnityEngine.Component::get_transform
                                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
                      } while (((__this->player == (Player *)0x0) ||
                               (pUVar10 = Player::GetTransform(__this->player,(void *)0x0),
                               pUVar10 == (UnityEngine_Transform *)0x0)) ||
                              (UVar42 = UnityEngine.Transform::get_rotation
                                                  ((UnityEngine_Transform *)(auStack_46 + -0x1a),
                                                   pUVar10), pUVar5 == (UnityEngine_Transform *)0x0)
                              );
                      UnityEngine.Transform::set_rotation(pUVar5,UVar42,in_stack_ffffffa0);
                    } while ((UnityEngine_Component *)__this->gunfire ==
                             (UnityEngine_Component *)0x0);
                    pUVar5 = UnityEngine.Component::get_transform
                                       ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
                  } while (__this->player == (Player *)0x0);
                  Player::get_AngleV(__this->player,(void *)0x0);
                } while (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0)
                        || (pUVar10 = UnityEngine.Component::get_transform
                                                ((UnityEngine_Component *)__this->gunfire,
                                                 (void *)0x0),
                           pUVar10 == (UnityEngine_Transform *)0x0));
                UVar31 = UnityEngine.Transform::get_right
                                   ((UnityEngine_Transform *)&UStack_70.monitor,pUVar10);
                UVar31 = UnityEngine.Vector3::op_UnaryNegation(&puStack_78,UVar31,(void *)0x0);
                axis.z = extraout_s3_02;
                axis.x = UVar31.y;
                axis.y = UVar31.z;
                UnityEngine.Quaternion::AngleAxis(auStack_88,UVar31.x,axis,(void *)0x0);
              } while (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
                      (pUVar10 = UnityEngine.Component::get_transform
                                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
                      pUVar10 == (UnityEngine_Transform *)0x0));
              UVar43 = UnityEngine.Transform::get_rotation(&UStack_98,pUVar10);
              UVar42.y = (float)extraout_s5;
              UVar42.x = (float)extraout_s4;
              UVar42.z = (float)extraout_s6;
              UVar42.w = extraout_s7;
              UVar42 = UnityEngine.Quaternion::op_Multiply
                                 (&UStack_b4.m_UnityRuntimeReferenceData.cachedPtr,UVar43,UVar42,
                                  (void *)0x0);
            } while (pUVar5 == (UnityEngine_Transform *)0x0);
            UnityEngine.Transform::set_rotation
                      (pUVar5,UVar42,UStack_b4.m_UnityRuntimeReferenceData.cachedPtr);
          } while (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
                  (pUVar5 = UnityEngine.Component::get_transform
                                      ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
                  pUVar5 == (UnityEngine_Transform *)0x0));
          UVar31 = UnityEngine.Transform::get_forward(&UStack_b4,pUVar5);
          UnityEngine.Vector3::get_normalized
                    (UVar31,&UStack_cc.m_UnityRuntimeReferenceData.cachedPtr);
        } while ((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0);
        __this_03 = __this->firelineObjectPool;
        pUVar5 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
      } while (pUVar5 == (UnityEngine_Transform *)0x0);
      UVar31 = UnityEngine.Transform::get_position(&UStack_cc,pUVar5);
      UVar31 = UnityEngine.Vector3::op_Multiply(auStack_d8,UVar31,d,(void *)0x0);
      b.y = (float)extraout_s4_00;
      b.x = (float)extraout_s3_03;
      b.z = extraout_s5_00;
      UnityEngine.Vector3::op_Addition(&pvStack_e4,UVar31,b,(void *)0x0);
      UVar42 = UnityEngine.Quaternion::get_identity
                         (&UStack_100.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    } while (((__this_03 == (ObjectPool *)0x0) ||
             (UVar31.x = UVar42.w, UVar31.y = (float)extraout_s4_01, UVar31.z = extraout_s5_01,
             UVar43.y = (float)extraout_s7_00, UVar43.x = (float)extraout_s6_00,
             UVar43.w = (float)extraout_s9, UVar43.z = (float)extraout_s8,
             pUVar23 = ObjectPool::CreateObject(__this_03,UVar42._0_12_,UVar31,UVar43,pvStack_e4),
             pUVar23 == (UnityEngine_GameObject *)0x0)) ||
            (pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0),
            pUVar5 == (UnityEngine_Transform *)0x0));
    UnityEngine.Transform::Rotate(pUVar5,UVar42.x,UVar42.y,UVar42.z,(void *)0x43340000);
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar23,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar3) {
      __this_01 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (pUVar23,*(void **)PTR_DAT_0127d24c);
      if ((__this_01 == (UnityEngine_SpriteRenderer *)0x0) ||
         (pUVar5 = UnityEngine.Component::get_transform
                             ((UnityEngine_Component *)__this_01,(void *)0x0),
         pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_000a82c2;
      UnityEngine.Transform::Rotate(pUVar5,UVar42.x,UVar42.y,UVar42.z,(void *)0x42b40000);
      if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000a82c2;
      UnityEngine.Transform::get_position(&UStack_100,__this->gunfire);
      __this_01[1].m_UnityRuntimeReferenceData.instanceID =
           UStack_100.m_UnityRuntimeReferenceData.instanceID;
      __this_01[1].klass = UStack_100.klass;
      __this_01[1].monitor = UStack_100.monitor;
      if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000a82c2;
      UVar31 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_10c,__this->gunfire);
      UVar31 = UnityEngine.Vector3::op_Multiply(&pUStack_118,UVar31,d_00,(void *)0x0);
      b_00.y = (float)extraout_s4_02;
      b_00.x = (float)extraout_s3_04;
      b_00.z = extraout_s5_02;
      UnityEngine.Vector3::op_Addition(&uStack_124,UVar31,b_00,(void *)0x0);
      __this_01[2].monitor = pSStack_11c;
      *(ulonglong *)&__this_01[1].m_UnityRuntimeReferenceData.cachedPtr =
           CONCAT44(pUStack_120,uStack_124);
    }
    if ((__this->gunfireObj != (UnityEngine_GameObject *)0x0) &&
       (__this_02 = UnityEngine.GameObject::get_renderer(__this->gunfireObj,(void *)0x0),
       __this_02 != (UnityEngine_Renderer *)0x0)) {
      UnityEngine.Renderer::set_enabled(__this_02,true,(void *)0x0);
      return;
    }
    goto LAB_000a82c2;
  }
  UnityEngine.AnimationState::set_wrapMode(__this_00,2,(void *)0x0);
  if ((__this->gun == (UnityEngine_GameObject *)0x0) ||
     (pUVar19 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
     pUVar19 == (UnityEngine_Animation *)0x0)) goto LAB_000a82c2;
  UnityEngine.Animation::Play(pUVar19,*(System_String **)puVar1,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar41._0_4_ = __this->startFireTime;
  auVar41._4_12_ = extraout_var_10;
  uVar30 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar41._0_8_,2,0x20);
  if (1.0 <= (float)uVar30) goto LAB_000a82c6;
  pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pSVar21 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSStack_9c = System.String::Concat
                         ((void *)0x0,*(System_String **)PTR_DAT_0127d454,pSVar21,
                          *(System_String **)PTR_DAT_0127d44c,(void *)0x0);
  cVar2 = cRam0141c408;
  if (pAVar20 == (AudioManager *)0x0) goto LAB_000a82c2;
  puStack_74 = auStack_46 + 0x3e;
  pvStack_44 = (void *)((ulonglong)unaff_d11 >> 0x20);
  pvStack_40 = (void *)unaff_d12;
  iStack_3c = (int)((ulonglong)unaff_d12 >> 0x20);
  UStack_70.monitor = auStack_e0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257bcc;
  UStack_70.klass = &UNK_00064027;
  pAStack_a0 = pAVar20;
  pAVar20 = (AudioManager *)func_0x00e0bfbc(&UStack_98.monitor);
  pvVar22 = extraout_r2;
  if (cVar2 == '\0') {
    UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
    uVar18 = func_0x00e8e7f8(0x3c);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c408 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pvVar22 = extraout_r2_00;
  }
  UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
  pUVar4 = AudioManager::LoadMusic(pAVar20,pSStack_9c,pvVar22);
  UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAStack_a0,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
    func_0x00e97d5c(&UStack_b4.m_UnityRuntimeReferenceData.cachedPtr,4);
    UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
    UStack_98.klass =
         (void *)(*(code *)*puStack_a4)(UStack_b4.m_UnityRuntimeReferenceData.cachedPtr);
    if (UStack_98.klass == (void *)0x0) {
      UStack_98.m_UnityRuntimeReferenceData.instanceID = 0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      unaff_r6 = 0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&UStack_b4.monitor);
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      UStack_cc.m_UnityRuntimeReferenceData.cachedPtr = PTR_DAT_0127ccbc;
      UStack_cc.monitor = PTR_DAT_0127c380;
      UStack_cc.klass = PTR_DAT_0127cf5c;
      UStack_cc.m_UnityRuntimeReferenceData.instanceID = (int)pUVar4;
    }
    do {
      UStack_98.m_UnityRuntimeReferenceData.instanceID = unaff_r6;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),UStack_98.klass);
      UStack_98.m_UnityRuntimeReferenceData.instanceID = 0xe;
      iVar6 = (**(code **)UStack_b4.m_UnityRuntimeReferenceData.instanceID)(UStack_b4.monitor);
      if (iVar6 == 0) {
        iVar6 = 0x6c;
        goto LAB_0006405e;
      }
      UStack_98.m_UnityRuntimeReferenceData.instanceID = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,UStack_98.klass);
      UStack_98.m_UnityRuntimeReferenceData.instanceID = 2;
      uVar18 = (**(code **)UStack_b4.klass)(uStack_b8);
      UStack_98.m_UnityRuntimeReferenceData.instanceID = 3;
      pUVar7 = (UnityEngine_Object *)
               func_0x00055ca4(uVar18,*(undefined4 *)UStack_cc.m_UnityRuntimeReferenceData.cachedPtr
                              );
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        UStack_98.m_UnityRuntimeReferenceData.instanceID = 4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      UStack_98.m_UnityRuntimeReferenceData.instanceID = 5;
      pSStack_d0 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = (UnityEngine_AudioClip *)UStack_cc.m_UnityRuntimeReferenceData.instanceID;
      if ((UnityEngine_AudioClip *)UStack_cc.m_UnityRuntimeReferenceData.instanceID ==
          (UnityEngine_AudioClip *)0x0) {
        UStack_98.m_UnityRuntimeReferenceData.instanceID = 6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      UStack_98.m_UnityRuntimeReferenceData.instanceID = 7;
      pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*(int *)UStack_cc.monitor + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)UStack_cc.monitor + 0x60) == 0)) {
        UStack_98.m_UnityRuntimeReferenceData.instanceID = 8;
        pSStack_d4 = pSVar21;
        func_0x00e97f1c();
        pSVar21 = pSStack_d4;
      }
      UStack_98.m_UnityRuntimeReferenceData.instanceID = 9;
      pSVar21 = System.String::Concat
                          ((void *)0x0,*(System_String **)UStack_cc.klass,pSVar21,(void *)0x0);
      pSVar9 = pSStack_d0;
      if (pSStack_d0 == (System_String *)0x0) {
        UStack_98.m_UnityRuntimeReferenceData.instanceID = 10;
        func_0x00e899f0();
        pSVar21 = extraout_r1;
        pSVar9 = extraout_r2_01;
      }
      UStack_98.m_UnityRuntimeReferenceData.instanceID = 0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar21,(void *)0x0);
      uVar30 = CONCAT44(puStack_bc,&UStack_b4.monitor);
      unaff_r6 = 0xd;
    } while (!bVar3);
    iVar6 = 0x73;
LAB_0006405e:
    puVar1 = PTR_DAT_0127c314;
    UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
    iVar8 = func_0x00e91ac4(UStack_98.klass,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
      func_0x00e97d9c(&UStack_b4.m_UnityRuntimeReferenceData.cachedPtr,0,*(undefined4 *)puVar1);
      UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
      (*(code *)*puStack_a4)(UStack_b4.m_UnityRuntimeReferenceData.cachedPtr);
    }
    if ((iVar6 == 0x6c) || (iVar6 != 0x73)) {
      UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
      AudioManager::PlaySound(pAStack_a0,pSStack_9c,(void *)0xffffffff);
    }
    func_0x00e0bfa4(&UStack_98.monitor);
    return;
  }
  UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
  func_0x00e899f0();
  UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
  func_0x00e0bfa0();
  UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
  uVar30 = func_0x00047c54(unaff_r8);
  pSVar21 = (System_String *)((ulonglong)uVar30 >> 0x20);
  pUVar15 = (UnityEngine_Component *)uVar30;
  puStack_f0 = (undefined1 *)((int)&pUVar4[-7].m_PCMReaderCallback + 2);
  iStack_e8 = extraout_r3 << 4;
  pUVar23 = (UnityEngine_GameObject *)(extraout_r3 << 7);
  pvStack_e4 = (void *)0x640f7;
  UStack_100.m_UnityRuntimeReferenceData.cachedPtr = (void *)0xffffffff;
  pUVar5 = (UnityEngine_Transform *)&bRam0141c428;
  pAVar20 = (AudioManager *)(uint)bRam0141c428;
  pvVar22 = extraout_r2_02;
  pUStack_ec = pUVar23;
  if (pAVar20 == (AudioManager *)0x0) {
    uVar18 = func_0x00e8e844(0x77);
    pUVar23 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uVar18 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar18;
    uVar18 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar18;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pvVar22 = extraout_r2_03;
  }
  pUVar4 = AudioManager::LoadSound(pAVar20,pSVar21,pvVar22);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar5 = (UnityEngine_Transform *)
             System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,(void *)0x0);
    pUVar23 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar23,(System_String *)pUVar5,(void *)0x0);
    if (pUVar23 != (UnityEngine_GameObject *)0x0) {
      pUVar10 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
      value = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
      pUVar5 = (UnityEngine_Transform *)0x0;
      if (pUVar10 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar10,value,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          pSVar21 = (System_String *)0x0;
          auVar32._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_10c + 4),pUVar10);
          auVar32._12_4_ = extraout_s3;
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            auStack_10c._0_4_ = (void *)0x0;
            UnityEngine.Transform::set_position(pUVar5,auVar32._0_12_,(void *)auStack_10c._4_4_);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              auVar32._0_4_ = func_0x00e97f1c();
              auVar32._4_12_ = extraout_var;
            }
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar5 = (UnityEngine_Transform *)
                     UnityEngine.GameObject::AddComponent(pUVar23,pSVar11,(void *)0x0);
            if (((pUVar5 != (UnityEngine_Transform *)0x0) &&
                (((UnityEngine_Component *)pUVar5)->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar5 != (UnityEngine_Transform *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar5,pUVar4,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar5,auVar32._0_4_,pUVar15[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar5,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar5,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar5,*(bool *)&pUVar15[1].klass,(void *)0x0);
              fVar29 = UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar23,fVar29,method_00);
              return;
            }
          }
        }
      }
    }
  }
  uVar30 = func_0x00e899f0();
  cVar2 = cRam0141c40c;
  pSVar9 = (System_String *)((ulonglong)uVar30 >> 0x20);
  uStack_110 = 0x64315;
  __this_04 = (UnityEngine_GameObject *)&UNK_01257bf4;
  pUStack_120 = pUVar5;
  pSStack_11c = pSVar21;
  pUStack_118 = pUVar23;
  piStack_114 = &iStack_e8;
  pAVar20 = (AudioManager *)func_0x00e0bfbc(auStack_1a4);
  pvVar22 = extraout_r2_04;
  if (cVar2 == '\0') {
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uVar18 = func_0x00e8e7f8(0x3c);
    __this_04 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pvVar22 = extraout_r2_05;
  }
  pUVar12 = AudioManager::LoadMusic(pAVar20,pSVar9,pvVar22);
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uVar30,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    func_0x00e97d5c(&uStack_1bc,4);
    iVar6 = (*(code *)*puStack_1b8)(uStack_1bc);
    if (iVar6 == 0) {
      uVar44 = func_0x00e899f0();
    }
    else {
      uVar44 = CONCAT44(PTR_DAT_0127c754,&uStack_1c4);
      puStack_1d0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1d4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1dc = (int *)PTR_DAT_0127c380;
      puStack_1e0 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_1d8 = pUVar12;
    }
    do {
      func_0x00e97d9c((int)uVar44,1,*(undefined4 *)((ulonglong)uVar44 >> 0x20),iVar6);
      iVar8 = (*(code *)*puStack_1c0)(uStack_1c4);
      if (iVar8 == 0) {
        iVar8 = 0x6d;
        goto LAB_0006457c;
      }
      func_0x00e97d9c(&uStack_1cc,0,*puStack_1d0,iVar6);
      uVar18 = (*(code *)*puStack_1c8)(uStack_1cc);
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStack_1d4);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pSVar21 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_1d8;
      if (pUStack_1d8 == (UnityEngine_AudioClip *)0x0) {
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pSVar13 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_1dc + 0xad) & 1) != 0) && (*(int *)(*piStack_1dc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar13 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_1e0,pSVar13,str2,(void *)0x0);
      if (pSVar21 == (System_String *)0x0) {
        func_0x00e899f0();
        pSVar13 = extraout_r1_00;
        pSVar21 = extraout_r2_06;
      }
      bVar3 = System.String::Equals(pSVar21,pSVar13,(void *)0x0);
      uVar44 = CONCAT44(puStack_1d0,&uStack_1c4);
    } while (!bVar3);
    iVar8 = 0x75;
LAB_0006457c:
    puVar1 = PTR_DAT_0127c314;
    iVar6 = func_0x00e91ac4(iVar6,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      func_0x00e97d9c(&uStack_1bc,0,*(undefined4 *)puVar1);
      (*(code *)*puStack_1b8)(uStack_1bc);
    }
    if ((iVar8 == 0x6d) || (iVar8 != 0x75)) {
      AudioManager::PlaySound((AudioManager *)uVar30,pSVar9,str2,(void *)0xffffffff);
    }
    func_0x00e0bfa4(auStack_1a4);
    return;
  }
  func_0x00e899f0();
  func_0x00e0bfa0();
  func_0x00047c54(pUVar15);
  aiStack_1f8[0] = extraout_r3_00 << 4;
  pUVar14 = (UnityEngine_Component *)((int)pUVar12 * 0x80);
  aiStack_1f8[1] = 0x64617;
  uStack_204 = 0xffffffff;
  pAVar20 = (AudioManager *)(uint)bRam0141c42c;
  pSVar21 = str2_00;
  UStack_21c.m_UnityRuntimeReferenceData.cachedPtr = pUVar15;
  pUStack_20c = pUVar4;
  pUStack_200 = pUVar12;
  pUStack_1fc = __this_04;
  if (pAVar20 == (AudioManager *)0x0) {
    uVar18 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uVar18 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar18;
    uVar18 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar18;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pSVar21 = extraout_r2_07;
  }
  pUVar4 = AudioManager::LoadSound(pAVar20,name,pSVar21);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar21 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar21,str2_00,(void *)0x0
                        );
    __this_04 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(__this_04,pSVar21,(void *)0x0);
    if (__this_04 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(__this_04,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(__this_04,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          auVar33._0_12_ = UnityEngine.Transform::get_position(&UStack_21c,pUVar10);
          auVar33._12_4_ = extraout_s3_00;
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position(pUVar5,auVar33._0_12_,UStack_21c.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              auVar33._0_4_ = func_0x00e97f1c();
              auVar33._4_12_ = extraout_var_00;
            }
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar15 = UnityEngine.GameObject::AddComponent(__this_04,pSVar11,(void *)0x0);
            if (((pUVar15 != (UnityEngine_Component *)0x0) &&
                (pUVar15->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar15 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar15,pUVar4,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar15,auVar33._0_4_,pUVar14[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar15,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar15,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar15,*(bool *)&pUVar14[1].klass,(void *)0x0);
              fVar29 = UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)__this_04,fVar29,method_01);
              return;
            }
          }
        }
      }
    }
  }
  uStack_2c0 = func_0x00e899f0();
  cVar2 = cRam0141c410;
  uStack_224 = 0x64841;
  ppiStack_294 = &piStack_228;
  puStack_28c = auStack_300;
  puStack_29c = PTR____gxx_personality_sj0_0127c070;
  puStack_298 = &UNK_01257c1c;
  puStack_290 = &UNK_00064a6b;
  piStack_228 = aiStack_1f8;
  pAVar20 = (AudioManager *)func_0x00e0bfbc(auStack_2b4);
  pvVar22 = extraout_r2_08;
  uVar30 = uStack_2c0;
  if (cVar2 == '\0') {
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    __this_04 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pvVar22 = extraout_r2_09;
    uVar30 = uStack_2c0;
  }
  uStack_2c0._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
  pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar12 = AudioManager::LoadMusic(pAVar20,uStack_2c0._4_4_,pvVar22);
  uStack_2c0 = uVar30;
  pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_2c0,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_2c8,4);
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_2b8 = (*(code *)*puStack_2c4)(uStack_2c8);
    if (iStack_2b8 == 0) {
      pUStack_2b0 = (UnityEngine_GameObject *)0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      __this_04 = (UnityEngine_GameObject *)0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_2d0);
      puStack_2dc = (undefined4 *)PTR_DAT_0127c754;
      puStack_2e0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_2e8 = (int *)PTR_DAT_0127c380;
      puStack_2ec = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_2e4 = pUVar12;
    }
    do {
      pUStack_2b0 = __this_04;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_2b8);
      pUStack_2b0 = (UnityEngine_GameObject *)0xe;
      iVar6 = (*(code *)*puStack_2cc)(uStack_2d0);
      if (iVar6 == 0) {
        iVar6 = 0x6c;
        goto LAB_00064aa2;
      }
      pUStack_2b0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_2d8,0,*puStack_2dc,iStack_2b8);
      pUStack_2b0 = (UnityEngine_GameObject *)0x2;
      uVar18 = (*(code *)*puStack_2d4)(uStack_2d8);
      pUStack_2b0 = (UnityEngine_GameObject *)0x3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStack_2e0);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        pUStack_2b0 = (UnityEngine_GameObject *)0x4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_2b0 = (UnityEngine_GameObject *)0x5;
      pSStack_2f0 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_2e4;
      if (pUStack_2e4 == (UnityEngine_AudioClip *)0x0) {
        pUStack_2b0 = (UnityEngine_GameObject *)0x6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_2b0 = (UnityEngine_GameObject *)0x7;
      pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_2e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_2e8 + 0x60) == 0)) {
        pUStack_2b0 = (UnityEngine_GameObject *)0x8;
        pSStack_2f4 = pSVar21;
        func_0x00e97f1c();
        pSVar21 = pSStack_2f4;
      }
      pUStack_2b0 = (UnityEngine_GameObject *)0x9;
      pSVar21 = System.String::Concat((void *)0x0,(System_String *)*puStack_2ec,pSVar21,(void *)0x0)
      ;
      pSVar9 = pSStack_2f0;
      if (pSStack_2f0 == (System_String *)0x0) {
        pUStack_2b0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar21 = extraout_r1_01;
        pSVar9 = extraout_r2_10;
      }
      pUStack_2b0 = (UnityEngine_GameObject *)0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar21,(void *)0x0);
      uVar30 = CONCAT44(puStack_2dc,&uStack_2d0);
      __this_04 = (UnityEngine_GameObject *)0xd;
    } while (!bVar3);
    iVar6 = 0x73;
LAB_00064aa2:
    puVar1 = PTR_DAT_0127c314;
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_2b8,*(undefined4 *)PTR_DAT_0127c314);
    uVar30 = uStack_2c0;
    if (iVar8 != 0) {
      pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_2c8,0,*(undefined4 *)puVar1);
      pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_2c4)(uStack_2c8);
      uVar30 = uStack_2c0;
    }
    uStack_2c0._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
    uStack_2c0._0_4_ = (AudioManager *)uVar30;
    if ((iVar6 == 0x6c) || (iVar6 != 0x73)) {
      pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySoundLoop((AudioManager *)uStack_2c0,uStack_2c0._4_4_,(void *)0xffffffff);
      uStack_2c0 = uVar30;
      uVar30 = uStack_2c0;
    }
    uStack_2c0 = uVar30;
    func_0x00e0bfa4(auStack_2b4);
    return;
  }
  pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
  uVar30 = func_0x00047c54(pUVar14);
  pUVar15 = (UnityEngine_Component *)uVar30;
  aiStack_308[0] = (extraout_r3_01 + 0xa2) * 0x10;
  iStack_30c = (extraout_r3_01 + 0xa2) * 0x80;
  aiStack_308[1] = 0x64b3b;
  uStack_314 = 0xffffffff;
  pAVar20 = (AudioManager *)(uint)bRam0141c430;
  pvVar22 = extraout_r2_11;
  UStack_328.m_UnityRuntimeReferenceData.cachedPtr = pUVar14;
  pUStack_318 = pUVar4;
  pUStack_310 = pUVar12;
  if (pAVar20 == (AudioManager *)0x0) {
    uVar18 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uVar18 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar18;
    uVar18 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar18;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pvVar22 = extraout_r2_12;
  }
  pUVar4 = AudioManager::LoadSound(pAVar20,(System_String *)((ulonglong)uVar30 >> 0x20),pvVar22);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar21 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar21,(void *)0x0);
    pUVar23 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar23,pSVar21,(void *)0x0);
    if (pUVar23 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          auVar34._0_12_ = UnityEngine.Transform::get_position(&UStack_328,pUVar10);
          auVar34._12_4_ = extraout_s3_01;
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            uStack_32c = 0;
            UnityEngine.Transform::set_position(pUVar5,auVar34._0_12_,UStack_328.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              auVar34._0_4_ = func_0x00e97f1c();
              auVar34._4_12_ = extraout_var_01;
            }
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar14 = UnityEngine.GameObject::AddComponent(pUVar23,pSVar11,(void *)0x0);
            if (((pUVar14 != (UnityEngine_Component *)0x0) &&
                (pUVar14->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar14 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar14,pUVar4,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar14,auVar34._0_4_,pUVar15[1].monitor);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar14,true,(void *)0x0)
              ;
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar14,*(bool *)&pUVar15[1].klass,(void *)0x0);
              fVar29 = UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar23,fVar29,method_02);
              return;
            }
          }
        }
      }
    }
  }
  uVar30 = func_0x00e899f0();
  pSStack_3e8 = (System_String *)((ulonglong)uVar30 >> 0x20);
  uStack_330 = 0x64d65;
  ppiStack_3a4 = &piStack_334;
  puStack_39c = (undefined1 *)(aiStack_408 + 2);
  uVar24 = (uint)bRam0141c414;
  puStack_3ac = PTR____gxx_personality_sj0_0127c070;
  puStack_3a8 = &UNK_01257c44;
  puStack_3a0 = &UNK_00064f69;
  piStack_334 = aiStack_308;
  func_0x00e0bfbc(auStack_3c4);
  if (uVar24 == 0) {
    uVar24 = 0xffffffff;
    uStack_3c0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uStack_3c0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    pUVar15 = (UnityEngine_Component *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uStack_3c0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uStack_3c0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStack_3c0 = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar18;
  }
  uStack_3c0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar30,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStack_3c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3d0,4);
    uStack_3c0 = 0xffffffff;
    iStack_3c8 = (*(code *)*puStack_3cc)(uStack_3d0);
    if (iStack_3c8 == 0) {
      uStack_3c0 = 10;
      uVar30 = func_0x00e899f0();
    }
    else {
      uVar24 = 0xb;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_3d8);
      puStack_3e4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_3ec = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_3f0 = (int *)PTR_DAT_0127c380;
      puStack_3f4 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_3c0 = uVar24;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_3c8);
      uStack_3c0 = 0xc;
      iVar6 = (*(code *)*puStack_3d4)(uStack_3d8);
      if (iVar6 == 0) break;
      uStack_3c0 = 1;
      func_0x00e97d9c(&uStack_3e0,0,*puStack_3e4,iStack_3c8);
      uStack_3c0 = 2;
      uVar18 = (*(code *)*puStack_3dc)(uStack_3e0);
      uStack_3c0 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStack_3ec);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_3c0 = 4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_3c0 = 5;
      pSStack_3f8 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (((*(byte *)(*piStack_3f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_3f0 + 0x60) == 0)) {
        uStack_3c0 = 6;
        func_0x00e97f1c();
      }
      uStack_3c0 = 7;
      pSVar21 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_3f4,pSStack_3e8,(void *)0x0);
      pSVar9 = pSStack_3f8;
      if (pSStack_3f8 == (System_String *)0x0) {
        uStack_3c0 = 8;
        func_0x00e899f0();
        pSVar21 = extraout_r1_02;
        pSVar9 = extraout_r2_13;
      }
      uStack_3c0 = 9;
      bVar3 = System.String::Equals(pSVar9,pSVar21,(void *)0x0);
      uVar30 = CONCAT44(puStack_3e4,&uStack_3d8);
      uVar24 = 0xb;
    } while (!bVar3);
    puVar1 = PTR_DAT_0127c314;
    uStack_3c0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_3c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_3c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_3d0,0,*(undefined4 *)puVar1);
      uStack_3c0 = 0xffffffff;
      (*(code *)*puStack_3cc)(uStack_3d0);
    }
    func_0x00e0bfa4(auStack_3c4);
    return;
  }
  uStack_3c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_3c0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_3c0 = 0xffffffff;
  uStack_4b0 = func_0x00047c54(pUVar15);
  cVar2 = cRam0141c418;
  aiStack_408[0] = extraout_r3_02 << 4;
  apvStack_470[0] = (void *)(uVar24 << 6);
  aiStack_408[1] = 0x6503b;
  piStack_484 = aiStack_408;
  puStack_47c = (undefined1 *)auStack_4f0;
  iStack_464 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar25 = apvStack_470;
  uStack_468 = aiStack_408[2];
  puStack_48c = PTR____gxx_personality_sj0_0127c070;
  puStack_488 = &UNK_01257c68;
  puStack_480 = &UNK_00065291;
  pAVar20 = (AudioManager *)func_0x00e0bfbc(auStack_4a4);
  pvVar22 = extraout_r2_14;
  uVar30 = uStack_4b0;
  if (cVar2 == '\0') {
    ppvStack_4a0 = (void **)0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    ppvStack_4a0 = (void **)0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    ppvStack_4a0 = (void **)0xffffffff;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    ppvStack_4a0 = (void **)0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    ppvStack_4a0 = (void **)0xffffffff;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pvVar22 = extraout_r2_15;
    uVar30 = uStack_4b0;
  }
  uStack_4b0._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
  ppvStack_4a0 = (void **)0xffffffff;
  pUVar12 = AudioManager::LoadMusic(pAVar20,uStack_4b0._4_4_,pvVar22);
  uStack_4b0 = uVar30;
  ppvStack_4a0 = (void **)0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_4b0,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    ppvStack_4a0 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_4b8,4);
    ppvStack_4a0 = (void **)0xffffffff;
    iStack_4a8 = (*(code *)*puStack_4b4)(uStack_4b8);
    if (iStack_4a8 == 0) {
      ppvStack_4a0 = (void **)0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      ppvVar25 = (void **)0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_4c0);
      puStack_4cc = (undefined4 *)PTR_DAT_0127c754;
      puStack_4d0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_4d8 = (int *)PTR_DAT_0127c380;
      puStack_4dc = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_4d4 = pUVar12;
    }
    do {
      ppvStack_4a0 = ppvVar25;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_4a8);
      ppvStack_4a0 = (void **)0xe;
      iVar6 = (*(code *)*puStack_4bc)(uStack_4c0);
      if (iVar6 == 0) goto LAB_0006535a;
      ppvStack_4a0 = (void **)0x1;
      func_0x00e97d9c(&uStack_4c8,0,*puStack_4cc,iStack_4a8);
      ppvStack_4a0 = (void **)0x2;
      uVar18 = (*(code *)*puStack_4c4)(uStack_4c8);
      ppvStack_4a0 = (void **)0x3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStack_4d0);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        ppvStack_4a0 = (void **)0x4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_4a0 = (void **)0x5;
      pSStack_4e0 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_4d4;
      if (pUStack_4d4 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_4a0 = (void **)0x6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_4a0 = (void **)0x7;
      pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_4d8 + 0xad) & 1) != 0) && (*(int *)(*piStack_4d8 + 0x60) == 0)) {
        ppvStack_4a0 = (void **)0x8;
        pSStack_4e4 = pSVar21;
        func_0x00e97f1c();
        pSVar21 = pSStack_4e4;
      }
      ppvStack_4a0 = (void **)0x9;
      pSVar21 = System.String::Concat((void *)0x0,(System_String *)*puStack_4dc,pSVar21,(void *)0x0)
      ;
      pSVar9 = pSStack_4e0;
      if (pSStack_4e0 == (System_String *)0x0) {
        ppvStack_4a0 = (void **)0xa;
        func_0x00e899f0();
        pSVar21 = extraout_r1_03;
        pSVar9 = extraout_r2_16;
      }
      ppvStack_4a0 = (void **)0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar21,(void *)0x0);
      uVar30 = CONCAT44(puStack_4cc,&uStack_4c0);
      ppvVar25 = (void **)0xd;
    } while (!bVar3);
    iVar6 = 0x74;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar27 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_4a0 = (void **)0xffffffff;
      iVar8 = func_0x00e91ac4(iStack_4a8,*(undefined4 *)PTR_DAT_0127c314);
      auVar35._4_12_ = extraout_var_02;
      auVar35._0_4_ = extraout_s0;
      UVar31 = auVar35._0_12_;
      uVar30 = uStack_4b0;
      if (iVar8 != 0) {
        ppvStack_4a0 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_4b8,0,*(undefined4 *)puVar1);
        ppvStack_4a0 = (void **)0xffffffff;
        auVar36._0_4_ = (*(code *)*puStack_4b4)(uStack_4b8);
        auVar36._4_12_ = extraout_var_03;
        UVar31 = auVar36._0_12_;
        uVar30 = uStack_4b0;
      }
      uStack_4b0._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
      uStack_4b0._0_4_ = (AudioManager *)uVar30;
      if ((iVar6 == 0x6c) || (iVar6 != 0x74)) {
        ppvStack_4a0 = (void **)0xffffffff;
        auStack_4f0[0] = uStack_468;
        AudioManager::PlaySoundAt
                  ((AudioManager *)uStack_4b0,uStack_4b0._4_4_,UVar31,apvStack_470[0]);
        uStack_4b0 = uVar30;
        uVar30 = uStack_4b0;
      }
      uStack_4b0 = uVar30;
      func_0x00e0bfa4(auStack_4a4);
      if (iVar27 == iStack_464) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar6 = 0x6c;
    }
    return;
  }
  ppvStack_4a0 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_4a0 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_4a0 = (void **)0xffffffff;
  uVar30 = func_0x00047c54(&cRam0141c418);
  pUStack_514 = (UnityEngine_Component *)uVar30;
  iStack_4f8 = extraout_r3_03 << 4;
  iStack_4fc = extraout_r3_03 << 7;
  uStack_4f4 = 0x65399;
  uStack_504 = 0xffffffff;
  pcStack_510 = &cRam0141c418;
  pAVar20 = (AudioManager *)(uint)bRam0141c420;
  pvVar22 = method_03;
  pUStack_50c = pUVar4;
  pUStack_500 = pUVar12;
  if (pAVar20 == (AudioManager *)0x0) {
    uVar18 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uVar18 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar18;
    uVar18 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar18;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pvVar22 = extraout_r2_17;
  }
  pUVar4 = AudioManager::LoadSound(pAVar20,(System_String *)((ulonglong)uVar30 >> 0x20),pvVar22);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar21 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar21,(void *)0x0);
    pUVar23 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    auVar37._4_12_ = extraout_var_04;
    auVar37._0_4_ = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar23,pSVar21,(void *)0x0);
    if (pUVar23 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUStack_514,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          uStack_518 = 0;
          UnityEngine.Transform::set_position(pUVar5,auVar37._0_12_,method_03);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            auVar37._0_4_ = func_0x00e97f1c();
            auVar37._4_12_ = extraout_var_05;
          }
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar15 = UnityEngine.GameObject::AddComponent(pUVar23,pSVar11,(void *)0x0);
          if (((pUVar15 != (UnityEngine_Component *)0x0) &&
              (pUVar15->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar15 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar15,pUVar4,(void *)0x0)
            ;
            pUVar14 = pUStack_514;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar15,auVar37._0_4_,pUStack_514[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar15,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar15,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar15,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar15,*(bool *)&pUVar14[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar15,auVar37._0_4_,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
            puVar28 = auStack_4f0;
            uVar18 = extraout_r0;
            uStack_634 = uStack_504;
            pUVar4 = pUStack_500;
            iStack_62c = iStack_4fc;
            iVar6 = iStack_4f8;
            uVar16 = uStack_4f4;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_5d4 = func_0x00e899f0();
  uVar18 = uStack_518;
  cVar2 = cRam0141c41c;
  uStack_51c = 0x655c9;
  ppiStack_5a4 = &piStack_520;
  puStack_59c = auStack_5c4 + -0x5c;
  iStack_584 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_588 = uStack_518;
  pUStack_5cc = pUStack_514;
  puStack_5ac = PTR____gxx_personality_sj0_0127c070;
  puStack_5a8 = &UNK_01257c90;
  puStack_5a0 = &UNK_00065821;
  pSStack_590 = extraout_r2_18;
  pvStack_58c = extraout_r3_04;
  piStack_520 = &iStack_4f8;
  pAVar20 = (AudioManager *)func_0x00e0bfbc(auStack_5c4);
  pvVar22 = extraout_r2_19;
  uVar30 = uStack_5d4;
  if (cVar2 == '\0') {
    uStack_5c0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar16;
    uStack_5c0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar16;
    uStack_5c0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar16;
    uStack_5c0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    uStack_5c0 = 0xffffffff;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pvVar22 = extraout_r2_20;
    uVar30 = uStack_5d4;
  }
  uStack_5d4._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
  uStack_5c0 = 0xffffffff;
  pUVar4 = AudioManager::LoadMusic(pAVar20,uStack_5d4._4_4_,pvVar22);
  uStack_5d4 = uVar30;
  uStack_5c0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_5d4,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStack_5c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_5dc,4);
    uStack_5c0 = 0xffffffff;
    iStack_5c8 = (*(code *)*puStack_5d8)(uStack_5dc);
    if (iStack_5c8 == 0) {
      uStack_5c0 = 0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      uVar18 = 0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_5e4);
      puStack_5f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_5f4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_5fc = (int *)PTR_DAT_0127c380;
      puStack_600 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_5f8 = pUVar4;
    }
    do {
      uStack_5c0 = uVar18;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_5c8);
      uStack_5c0 = 0xe;
      iVar6 = (*(code *)*puStack_5e0)(uStack_5e4);
      if (iVar6 == 0) goto LAB_000658ee;
      uStack_5c0 = 1;
      func_0x00e97d9c(&uStack_5ec,0,*puStack_5f0,iStack_5c8);
      uStack_5c0 = 2;
      uVar18 = (*(code *)*puStack_5e8)(uStack_5ec);
      uStack_5c0 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStack_5f4);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_5c0 = 4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_5c0 = 5;
      pSVar21 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_5f8;
      if (pUStack_5f8 == (UnityEngine_AudioClip *)0x0) {
        uStack_5c0 = 6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_5c0 = 7;
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_5fc + 0xad) & 1) != 0) && (*(int *)(*piStack_5fc + 0x60) == 0)) {
        uStack_5c0 = 8;
        func_0x00e97f1c();
      }
      uStack_5c0 = 9;
      pSVar9 = System.String::Concat
                         ((void *)0x0,(System_String *)*puStack_600,pSVar9,
                          (System_String *)pUStack_5cc,(void *)0x0);
      if (pSVar21 == (System_String *)0x0) {
        uStack_5c0 = 10;
        func_0x00e899f0();
        pSVar9 = extraout_r1_04;
        pSVar21 = extraout_r2_21;
      }
      uStack_5c0 = 0xb;
      bVar3 = System.String::Equals(pSVar21,pSVar9,(void *)0x0);
      uVar30 = CONCAT44(puStack_5f0,&uStack_5e4);
      uVar18 = 0xd;
    } while (!bVar3);
    iVar6 = 0x76;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar27 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_5c0 = 0xffffffff;
      iVar8 = func_0x00e91ac4(iStack_5c8,*(undefined4 *)PTR_DAT_0127c314);
      auVar38._4_12_ = extraout_var_06;
      auVar38._0_4_ = extraout_s0_01;
      UVar31 = auVar38._0_12_;
      uVar30 = uStack_5d4;
      if (iVar8 != 0) {
        uStack_5c0 = 0xffffffff;
        func_0x00e97d9c(&uStack_5dc,0,*(undefined4 *)puVar1);
        uStack_5c0 = 0xffffffff;
        auVar39._0_4_ = (*(code *)*puStack_5d8)(uStack_5dc);
        auVar39._4_12_ = extraout_var_07;
        UVar31 = auVar39._0_12_;
        uVar30 = uStack_5d4;
      }
      uStack_5d4._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
      uStack_5d4._0_4_ = (AudioManager *)uVar30;
      if ((iVar6 == 0x6d) || (iVar6 != 0x76)) {
        uStack_5c0 = 0xffffffff;
        AudioManager::PlaySoundAt
                  ((AudioManager *)uStack_5d4,uStack_5d4._4_4_,UVar31,pSStack_590,pvStack_58c);
        uStack_5d4 = uVar30;
        uVar30 = uStack_5d4;
      }
      uStack_5d4 = uVar30;
      func_0x00e0bfa4(auStack_5c4);
      if (iVar27 == iStack_584) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar6 = 0x6d;
    }
    return;
  }
  uStack_5c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_5c0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_5c0 = 0xffffffff;
  func_0x00047c54(&cRam0141c41c);
  iStack_628 = extraout_r3_05 << 4;
  uStack_624 = 0x6592d;
  iStack_62c = 0x7a;
  uStack_634 = 0xffffffff;
  pAVar20 = (AudioManager *)(uint)bRam0141c424;
  pvVar22 = method_04;
  if (pAVar20 == (AudioManager *)0x0) {
    uVar18 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uVar18 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar18;
    uVar18 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar18;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pvVar22 = extraout_r2_22;
  }
  pUVar12 = AudioManager::LoadSound(pAVar20,name_00,pvVar22);
  iVar6 = extraout_r3_05;
  if (pUVar12 != (UnityEngine_AudioClip *)0x0) {
    pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar12,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar21 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar21,pSStack_61c,
                         (void *)0x0);
    pUVar23 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    auVar40._4_12_ = extraout_var_08;
    auVar40._0_4_ = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar23,pSVar21,(void *)0x0);
    if (pUVar23 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        iVar6 = 0;
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar5,auVar40._0_12_,method_04);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            auVar40._0_4_ = func_0x00e97f1c();
            auVar40._4_12_ = extraout_var_09;
          }
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar15 = UnityEngine.GameObject::AddComponent(pUVar23,pSVar11,(void *)0x0);
          if (((pUVar15 != (UnityEngine_Component *)0x0) &&
              (pUVar15->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar15 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar15,pUVar12,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar15,auVar40._0_4_,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar15,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar15,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar15,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar15,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar15,auVar40._0_4_,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar12,(void *)0x0);
            puVar28 = (undefined4 *)(auStack_5c4 + -0x5c);
            uVar18 = extraout_r0_00;
            iVar6 = iStack_628;
            uVar16 = uStack_624;
code_r0x0051c0d4:
            puVar28[-1] = uVar16;
            puVar28[-2] = iVar6;
            puVar28[-3] = iStack_62c;
            puVar28[-4] = pUVar4;
            puVar28[-5] = uStack_634;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,pUVar23,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(pUVar23,uVar18);
            return;
          }
        }
      }
    }
  }
  pUVar15 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_64c = 0x65b5b;
  ppiVar26 = &piStackY_650;
  puStackY_6bc = auStackY_720;
  uVar24 = (uint)bRam0141c434;
  puStackY_6cc = PTR____gxx_personality_sj0_0127c070;
  puStackY_6c8 = &UNK_01257cb8;
  puStackY_6c0 = &UNK_00065da1;
  ppiStackY_6c4 = ppiVar26;
  piStackY_650 = &iStack_628;
  func_0x00e0bfbc(auStackY_6e4);
  if (uVar24 == 0) {
    uVar24 = 0xffffffff;
    uStackY_6e0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar18;
    uStackY_6e0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uStackY_6e0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uStackY_6e0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStackY_6e0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uStackY_6e0 = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar18;
    bRam0141c434 = 1;
  }
  uStackY_6e0 = 0xffffffff;
  pSStackY_6ec = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_6e0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_6ec,(void *)0x0);
  uStackY_6e0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    uStackY_6e0 = 0xffffffff;
    func_0x00e899f0();
    uStackY_6e0 = 0xffffffff;
    func_0x00047c54(iVar6);
  }
  else {
    uStackY_6e0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_6f4,4);
    uStackY_6e0 = 0xffffffff;
    iStackY_6e8 = (*(code *)*puStackY_6f0)(uStackY_6f4);
    if (iStackY_6e8 == 0) {
      uStackY_6e0 = 0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      uVar24 = 0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStackY_6fc);
      puStackY_710 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_714 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_718 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_6e0 = uVar24;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStackY_6e8);
      uStackY_6e0 = 0xe;
      iVar6 = (*(code *)*puStackY_6f8)(uStackY_6fc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_6e0 = 1;
      func_0x00e97d9c(&uStackY_70c,0,*puStackY_710,iStackY_6e8);
      uStackY_6e0 = 2;
      uVar18 = (*(code *)*puStackY_708)(uStackY_70c);
      uStackY_6e0 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStackY_714);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_6e0 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_05;
      }
      uStackY_6e0 = 5;
      pUStackY_71c = (UnityEngine_GameObject *)pUVar7;
      pSVar21 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar21 == (System_String *)0x0) {
        uStackY_6e0 = 6;
        pSVar21 = (System_String *)func_0x00e899f0();
      }
      uStackY_6e0 = 7;
      bVar3 = System.String::StartsWith(pSVar21,(System_String *)*puStackY_718,(void *)0x0);
      uVar30 = CONCAT44(puStackY_710,&uStackY_6fc);
      uVar24 = 0xd;
      if (bVar3) {
        uStackY_6e0 = 8;
        pUStackY_71c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_71c,(void *)0x0);
        if (pSStackY_6ec == (System_Collections_ArrayList *)0x0) {
          uStackY_6e0 = 9;
          func_0x00e899f0();
        }
        uStackY_6e0 = 10;
        func_0x00e97d5c(&uStackY_704,0x1e,pSStackY_6ec);
        uStackY_6e0 = 0xb;
        (*(code *)*puStackY_700)(uStackY_704,pUStackY_71c);
        uVar24 = 0xd;
        uVar30 = CONCAT44(puStackY_710,&uStackY_6fc);
      }
    }
    uStackY_6e0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStackY_6e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStackY_6e0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_6f4,0,*(undefined4 *)puVar1);
      uStackY_6e0 = 0xffffffff;
      (*(code *)*puStackY_6f0)(uStackY_6f4);
    }
    if (pSStackY_6ec != (System_Collections_ArrayList *)0x0) {
      uStackY_6e0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_6f4,0x17,pSStackY_6ec);
      uStackY_6e0 = 0xffffffff;
      iVar6 = (*(code *)*puStackY_6f0)(uStackY_6f4);
      puVar1 = PTR_DAT_0127c750;
      if (iVar6 < 1) {
        func_0x00e0bfa4(auStackY_6e4);
        return;
      }
      uStackY_6e0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_6f4,0x15,pSStackY_6ec);
      uStackY_6e0 = 0xffffffff;
      piVar17 = (int *)(*(code *)*puStackY_6f0)(uStackY_6f4,0);
      iVar6 = *(int *)puVar1;
      uStackY_6e0 = 0xffffffff;
      uStackY_724 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_6e0 = 0xffffffff;
  func_0x00e899f0();
  uStackY_6e0 = 0xffffffff;
  uStackY_724 = 0x65ecf;
  piVar17 = (int *)func_0x00e0bfa0();
  iVar6 = 0x24;
  ppiVar26 = (int **)(extraout_r3_06 << 4);
SUB_00065ed8:
  pppiStackY_794 = &ppiStackY_728;
  puStackY_78c = auStackY_7c0;
  puStackY_79c = PTR____gxx_personality_sj0_0127c070;
  puStackY_798 = &UNK_01257ce0;
  puStackY_790 = &UNK_00065fa9;
  ppiStackY_728 = ppiVar26;
  func_0x00e0bfbc(auStackY_7b4);
  if ((piVar17 != (int *)0x0) && (*piVar17 != iVar6)) {
    uStackY_7b0 = 0xffffffff;
    func_0x00e89e94(&iStackY_7bc,*(undefined4 *)(*piVar17 + 0x18),iVar6);
    uStackY_7b0 = 1;
    func_0x00e89b0c(iStackY_7bc);
    uStackY_7b0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_7bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar17 = (int *)(iStackY_7bc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar17);
        iVar6 = *piVar17;
        bVar3 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar3);
      *piVar17 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 < 1) {
        func_0x00e0c148((undefined *)(iStackY_7bc + -0xc),auStackY_7b8);
      }
    }
  }
  func_0x00e0bfa4(auStackY_7b4);
  return;
}



// void AdvancedMachineGun__Attack (AdvancedMachineGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xa4600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::Attack(AdvancedMachineGun *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_RaycastHit __this_06;
  UnityEngine_Ray __this_07;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_RaycastHit __this_09;
  UnityEngine_RaycastHit __this_10;
  UnityEngine_RaycastHit __this_11;
  UnityEngine_RaycastHit __this_12;
  UnityEngine_RaycastHit __this_13;
  UnityEngine_RaycastHit __this_14;
  UnityEngine_Ray __this_15;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_16;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auVar1 [16];
  longlong lVar4;
  undefined1 auVar5 [28];
  undefined *puVar6;
  undefined *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  bool bVar10;
  undefined4 uVar11;
  UnityEngine_Animation *pUVar12;
  UnityEngine_AnimationState *__this_17;
  Enemy *extraout_r0;
  Enemy *str0;
  int iVar13;
  System_String *pSVar14;
  AudioManager *__this_18;
  UnityEngine_Renderer *__this_19;
  UnityEngine_Camera *__this_20;
  UnityEngine_Texture *pUVar15;
  Enemy *pEVar16;
  UnityEngine_Collider *pUVar17;
  UnityEngine_GameObject *pUVar18;
  int iVar19;
  RemotePlayer *__this_21;
  UnityEngine_Transform *pUVar20;
  float extraout_r0_00;
  Enemy *pEVar21;
  EnemyState *pEVar22;
  DamageProperty *__this_22;
  float extraout_r0_01;
  Weapon *w;
  void *pvVar23;
  UnityEngine_Object *pUVar24;
  UnityEngine_Object *pUVar25;
  GameApp *pGVar26;
  UserState *pUVar27;
  GameMode *pGVar28;
  NetworkManager *pNVar29;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  UnityEngine_Object *x;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  undefined4 extraout_r2_10;
  UnityEngine_Object *x_00;
  uint extraout_r3;
  uint uVar30;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  uint extraout_r3_05;
  uint extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  uint extraout_r3_09;
  uint extraout_r3_10;
  uint extraout_r3_11;
  uint extraout_r3_12;
  uint extraout_r3_13;
  uint extraout_r3_14;
  uint extraout_r3_15;
  uint extraout_r3_16;
  undefined4 extraout_r3_17;
  uint extraout_r3_18;
  undefined4 extraout_r3_19;
  uint extraout_r3_20;
  undefined4 extraout_r3_21;
  uint extraout_r3_22;
  uint extraout_r3_23;
  uint extraout_r3_24;
  Enemy *__this_23;
  Enemy *unaff_r5;
  ObjectPool *pOVar31;
  PlayerFireRocketRequest *__this_24;
  Enemy *unaff_r8;
  Enemy *unaff_r10;
  AdvancedMachineGun *unaff_r11;
  float fVar32;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar33;
  undefined8 uVar56;
  undefined8 extraout_d1;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar37 [16];
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  float d_01;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  float d_02;
  float d_03;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float d_04;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined4 extraout_s3_09;
  float extraout_s3_10;
  float d_05;
  undefined4 extraout_s3_11;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined8 extraout_d1_00;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined4 extraout_s3_12;
  float d_06;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined1 auVar51 [16];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s3_15;
  UnityEngine_Quaternion UVar52;
  undefined1 auVar53 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar54 [16];
  undefined4 extraout_s3_16;
  float x_01;
  undefined1 auVar55 [16];
  float y;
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
  float y_00;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  float y_01;
  undefined4 extraout_s4_15;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float z_00;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  undefined4 extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  float z_01;
  float extraout_s5_15;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined8 unaff_d8;
  float fVar57;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 to;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  undefined1 auStackY_564 [24];
  void *apvStackY_54c [3];
  undefined1 auStackY_540 [24];
  void *pvStackY_528;
  undefined4 uStackY_524;
  undefined4 uStackY_520;
  Enemy *pEStackY_51c;
  Weapon *pWStackY_518;
  Enemy *pEStackY_514;
  PlayerFireRocketRequest *pPStackY_510;
  Enemy *pEStackY_50c;
  float *pfStackY_508;
  undefined4 uStackY_504;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar58;
  void *in_stack_fffffb1c;
  UnityEngine_Transform UStack_4d8;
  Enemy *pEStack_4c4;
  PlayerFireRocketRequest *pPStack_4c0;
  UnityEngine_Transform UStack_4bc;
  PlayerFireRocketRequest *pPStack_4ac;
  Enemy *pEStack_4a8;
  UnityEngine_ReferenceData UStack_4a4;
  float fStack_49c;
  undefined1 auStack_498 [20];
  float fStack_484;
  UnityEngine_Transform UStack_480;
  undefined8 uStack_470;
  undefined1 auStack_468 [12];
  UnityEngine_Transform UStack_45c;
  undefined4 uStack_44c;
  void *pvStack_448;
  undefined8 uStack_444;
  float fStack_43c;
  undefined1 auStack_438 [16];
  Enemy *pEStack_428;
  PlayerFireRocketRequest *pPStack_424;
  void *pvStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined1 auStack_414 [4];
  void *pvStack_410;
  undefined1 auStack_40c [8];
  UnityEngine_ReferenceData UStack_404;
  float fStack_3fc;
  undefined8 uStack_3f8;
  float fStack_3f0;
  UnityEngine_RaycastHit UStack_3ec;
  float fStack_3c0;
  float fStack_3bc;
  float fStack_3b8;
  UnityEngine_Collider *pUStack_3b4;
  float fStack_3b0;
  float fStack_3ac;
  undefined8 uStack_3a8;
  Enemy *pEStack_3a0;
  Enemy *pEStack_39c;
  AdvancedMachineGun *pAStack_398;
  Enemy *pEStack_394;
  Enemy *pEStack_390;
  Enemy *pEStack_38c;
  float fStack_388;
  float fStack_384;
  AdvancedMachineGun *pAVar59;
  void *method_00;
  Player *pPVar60;
  UnityEngine_Texture *pUVar61;
  UnityEngine_Texture *in_stack_fffffc94;
  UnityEngine_Texture *pUVar62;
  UnityEngine_Texture *in_stack_fffffc98;
  Enemy *pEVar63;
  UnityEngine_Texture *in_stack_fffffc9c;
  UnityEngine_Texture *method_01;
  undefined8 uStack_338;
  UnityEngine_AudioSource *pUStack_330;
  undefined8 uStack_32c;
  float fStack_324;
  undefined1 auStack_320 [8];
  float fStack_318;
  Player *pPStack_314;
  UnityEngine_Texture *pUStack_310;
  UnityEngine_Texture *pUStack_30c;
  UnityEngine_Texture *pUStack_308;
  float fStack_304;
  float fStack_300;
  void *pvStack_2fc;
  void *apvStack_2f8 [3];
  undefined1 auStack_2ec [20];
  UnityEngine_Transform *pUStack_2d8;
  UnityEngine_Transform UStack_2d4;
  UnityEngine_Texture *pUStack_2c4;
  Enemy *pEStack_2c0;
  Enemy *pEStack_2bc;
  void *apvStack_2b8 [3];
  undefined1 auStack_2ac [12];
  Enemy *pEStack_2a0;
  Enemy *pEStack_29c;
  AdvancedMachineGun *pAStack_298;
  UnityEngine_ReferenceData UStack_294;
  float fStack_28c;
  undefined1 auStack_288 [24];
  undefined1 auStack_270 [12];
  undefined1 auStack_264 [12];
  undefined1 auStack_258 [12];
  undefined1 auStack_24c [96];
  undefined8 uStack_1ec;
  Player *pPStack_1e4;
  UnityEngine_Vector3 UStack_1e0;
  UnityEngine_Transform UStack_1d4;
  void *pvStack_1c0;
  UnityEngine_Transform UStack_1bc;
  void *pvStack_1a8;
  undefined1 auStack_1a4 [20];
  void *pvStack_190;
  undefined1 auStack_18c [12];
  float afStack_180 [3];
  Timer *pTStack_174;
  float fStack_170;
  UnityEngine_Texture *pUStack_16c;
  undefined1 auStack_168 [12];
  UnityEngine_Vector3 UStack_15c;
  undefined1 auStack_150 [24];
  void *apvStack_138 [3];
  undefined1 auStack_12c [12];
  UnityEngine_Transform UStack_120;
  float fStack_110;
  void *pvStack_10c;
  UnityEngine_Vector3 UStack_108;
  undefined1 auStack_fc [24];
  void *pvStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined1 auStack_d8 [4];
  void *pvStack_d4;
  Enemy *apEStack_d0 [2];
  UnityEngine_ReferenceData UStack_c8;
  float fStack_c0;
  undefined8 uStack_bc;
  Player *pPStack_b4;
  UnityEngine_Vector3 UStack_b0;
  UnityEngine_Vector3 UStack_a4;
  UnityEngine_Vector3 UStack_98;
  ulonglong auStack_8c [3];
  float fStack_74;
  UnityEngine_GameObject *pUStack_70;
  UnityEngine_GameObject *pUStack_6c;
  undefined8 uStack_68;
  ulonglong uStack_60;
  UnityEngine_Vector3 UStack_58;
  Enemy *pEStack_4c;
  float fStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141c8b4 == '\0') {
    unaff_r5 = (Enemy *)0x1;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar11;
    uVar11 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar11;
    uVar11 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar11;
    uVar11 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar11;
    uVar11 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar11;
    uVar11 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar11;
    uVar11 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar11;
    uVar11 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar11;
    uVar11 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar11;
    uVar11 = func_0x00e8f1d0(0x160);
    *(undefined4 *)PTR_DAT_0127d040 = uVar11;
    uVar11 = func_0x00e8f1d0(0x600);
    *(undefined4 *)PTR_DAT_0127d454 = uVar11;
    uVar11 = func_0x00e8f1d0(0x5fe);
    *(undefined4 *)PTR_DAT_0127d44c = uVar11;
    uVar11 = func_0x00e8f1d0(0x5ff);
    *(undefined4 *)PTR_DAT_0127d450 = uVar11;
    uVar11 = func_0x00e8f1d0(0x136);
    cRam0141c8b4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar11;
  }
  pUStack_6c = (UnityEngine_GameObject *)0x0;
  uStack_68._0_4_ = 0.0;
  uStack_68._4_4_ = 0.0;
  uStack_60 = 0;
  UStack_58.x = 0.0;
  UStack_58.y = 0.0;
  pEStack_4c = (Enemy *)0x0;
  auStack_8c[2]._0_4_ = 0.0;
  auStack_8c[2]._4_4_ = 0.0;
  fStack_74 = 0.0;
  pUStack_70 = (UnityEngine_GameObject *)0x0;
  UStack_98.x = 0.0;
  UStack_98.y = 0.0;
  UStack_a4.x = 0.0;
  UStack_a4.y = 0.0;
  UStack_b0.x = 0.0;
  UStack_b0.y = 0.0;
  uStack_bc._0_4_ = 0.0;
  uStack_bc._4_4_ = 0.0;
  UStack_c8.instanceID = 0;
  UStack_c8.cachedPtr = (void *)0x0;
  UStack_58.z = 0.0;
  auStack_8c[0] = 0;
  auStack_8c[1]._0_4_ = 0.0;
  auStack_8c[1]._4_4_ = 0.0;
  UStack_98.z = 0.0;
  UStack_a4.z = 0.0;
  UStack_b0.z = 0.0;
  pPStack_b4 = (Player *)0x0;
  fStack_c0 = 0.0;
  __this_23 = (Enemy *)0x141c8b4;
  str0 = (Enemy *)__this;
  if (__this->gun != (UnityEngine_GameObject *)0x0) {
    pUVar12 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0);
    puVar6 = PTR_DAT_0127d040;
    if (pUVar12 != (UnityEngine_Animation *)0x0) {
      __this_17 = UnityEngine.Animation::get_Item
                            (pUVar12,*(System_String **)PTR_DAT_0127d040,(void *)0x0);
      __this_23 = (Enemy *)puVar6;
      if (__this_17 != (UnityEngine_AnimationState *)0x0) {
        UnityEngine.AnimationState::set_wrapMode(__this_17,2,(void *)0x0);
        if (__this->gun != (UnityEngine_GameObject *)0x0) {
          pUVar12 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0);
          unaff_r5 = (Enemy *)0x0;
          if (pUVar12 != (UnityEngine_Animation *)0x0) {
            UnityEngine.Animation::Play(pUVar12,*(System_String **)puVar6,(void *)0x0);
            __this->stopped = false;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            unaff_d8._0_4_ = __this->startFireTime;
            unaff_r5 = (Enemy *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
            str0 = (Enemy *)Weapon::get_Name((Weapon *)__this,(void *)0x0);
            uVar56 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),unaff_d8,2,0x20);
            iVar13 = *(int *)PTR_DAT_0127c380;
            unaff_r10 = (Enemy *)__this;
            if (1.0 <= (float)uVar56) {
              if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              unaff_r8 = (Enemy *)0x0;
              pSVar14 = System.String::Concat
                                  ((void *)0x0,(System_String *)str0,
                                   *(System_String **)PTR_DAT_0127d44c,(void *)0x0);
              __this_23 = extraout_r0;
              if (unaff_r5 != (Enemy *)0x0) {
                AudioManager::StopSound((AudioManager *)unaff_r5,pSVar14,(void *)0x0);
                __this_18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                pSVar14 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
                pSVar14 = System.String::Concat
                                    ((void *)0x0,*(System_String **)PTR_DAT_0127d454,pSVar14,
                                     *(System_String **)PTR_DAT_0127d450,(void *)0x0);
                __this_23 = (Enemy *)0x0;
                str0 = (Enemy *)__this;
                if (__this_18 != (AudioManager *)0x0) {
                  AudioManager::PlaySoundSingleLoop(__this_18,pSVar14,(void *)0x0);
                  puVar6 = PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  __this_23 = (Enemy *)puVar6;
                  if (pGVar26 != (GameApp *)0x0) {
                    pUVar27 = GameApp::GetUserState(pGVar26,(void *)0x0);
                    if (pUVar27 != (UserState *)0x0) {
                      UserState::UseEnegy(pUVar27,__this->enegyConsume,(void *)0x0);
                      bVar10 = UnityEngine.Object::op_Inequality
                                         ((void *)0x0,(UnityEngine_Object *)__this->gunfire,
                                          (UnityEngine_Object *)0x0,(void *)0x0);
                      if (bVar10) {
                        if (__this->gunfireObj != (UnityEngine_GameObject *)0x0) {
                          __this_19 = UnityEngine.GameObject::get_renderer
                                                (__this->gunfireObj,(void *)0x0);
                          if (__this_19 != (UnityEngine_Renderer *)0x0) {
                            UnityEngine.Renderer::set_enabled(__this_19,true,(void *)0x0);
                            goto LAB_000a89c0;
                          }
                        }
                      }
                      else {
LAB_000a89c0:
                        unaff_r8 = (Enemy *)UnityEngine.Camera::get_mainCamera
                                                      ((void *)0x0,(void *)0x0);
                        if (unaff_r8 != (Enemy *)0x0) {
                          unaff_r11 = (AdvancedMachineGun *)
                                      UnityEngine.Component::get_transform
                                                ((UnityEngine_Component *)unaff_r8,(void *)0x0);
                          __this_20 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                          if (__this_20 != (UnityEngine_Camera *)0x0) {
                            unaff_r5 = (Enemy *)UnityEngine.Component::GetComponent<GUILayer>
                                                          ((UnityEngine_Component *)__this_20,
                                                           *(void **)PTR_DAT_0127ca88);
                            if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                              uStack_60 = uStack_60 & 0xffffffff00000000;
                            }
                            else {
                              _memset(&uStack_60,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                            }
                            if (unaff_r5 != (Enemy *)0x0) {
                              ThirdPersonStandardCameraScript::get_ReticlePosition
                                        ((ThirdPersonStandardCameraScript *)apEStack_d0,unaff_r5);
                              str0 = (Enemy *)UnityEngine.Screen::get_height
                                                        ((void *)0x0,(void *)0x0);
                              auVar34._0_8_ =
                                   ThirdPersonStandardCameraScript::get_ReticlePosition
                                             ((ThirdPersonStandardCameraScript *)auStack_d8,unaff_r5
                                             );
                              auVar34._8_8_ = extraout_d1;
                              auVar35._4_12_ = auVar34._4_12_;
                              auVar35._0_4_ = pvStack_d4;
                              uVar56 = FixedToFP(CONCAT44(str0,str0),0,0,0,0x20);
                              fStack_e0 = 0.0;
                              pvStack_e4 = (void *)0x0;
                              auVar36._0_8_ = FloatVectorSub(uVar56,auVar35._0_8_,2,0x20);
                              auVar36._8_8_ = extraout_d1;
                              fStack_dc = 0.0;
                              UnityEngine.Vector3::_ctor
                                        (auVar36._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                                         &pvStack_e4);
                              UnityEngine.Camera::ScreenToWorldPoint
                                        ((UnityEngine_Camera *)(auStack_fc + 0xc),auVar36._0_12_,
                                         unaff_r8);
                              __this_23 = apEStack_d0[0];
                              unaff_r10 = (Enemy *)0x0;
                              if (unaff_r11 != (AdvancedMachineGun *)0x0) {
                                UVar33 = UnityEngine.Transform::get_position
                                                   ((UnityEngine_Transform *)auStack_fc,unaff_r11);
                                b.y = (float)extraout_s4;
                                b.x = (float)extraout_s3;
                                b.z = extraout_s5;
                                UVar33 = UnityEngine.Vector3::op_Subtraction
                                                   (&UStack_108,UVar33,b,(void *)0x0);
                                UStack_98.z = UStack_108.z;
                                UStack_98.x = UStack_108.x;
                                UStack_98.y = UStack_108.y;
                                UnityEngine.Vector3::get_normalized
                                          (UVar33,&UStack_120.m_UnityRuntimeReferenceData.cachedPtr)
                                ;
                                UVar33 = UnityEngine.Transform::get_position(&UStack_120,unaff_r11);
                                UVar33 = UnityEngine.Vector3::op_Multiply
                                                   (auStack_12c,UVar33,d,(void *)0x0);
                                b_00.y = (float)extraout_s4_00;
                                b_00.x = (float)extraout_s3_00;
                                b_00.z = extraout_s5_00;
                                UVar33 = UnityEngine.Vector3::op_Addition
                                                   (apvStack_138,UVar33,b_00,(void *)0x0);
                                __this_00.m_Direction.z = fStack_110;
                                __this_00.m_Direction.y =
                                     (float)UStack_120.m_UnityRuntimeReferenceData.cachedPtr;
                                __this_00.m_Origin.y = (float)apvStack_138[0];
                                __this_00.m_Origin.x = (float)&uStack_60;
                                __this_00.m_Origin.z = (float)apvStack_138[1];
                                __this_00.m_Direction.x = (float)apvStack_138[2];
                                direction.y = (float)b_00.y;
                                direction.x = (float)extraout_s3_01;
                                direction.z = b_00.z;
                                UnityEngine.Ray::_ctor(__this_00,UVar33,direction,pvStack_10c);
                                if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
                                  auStack_8c[0] = auStack_8c[0] & 0xffffffff00000000;
                                }
                                else {
                                  _memset(auStack_8c,0,
                                          *(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
                                }
                                UnityEngine.Transform::get_position
                                          ((UnityEngine_Transform *)(auStack_150 + 0xc),unaff_r11);
                                UVar33 = UnityEngine.Transform::get_position
                                                   ((UnityEngine_Transform *)auStack_150,unaff_r11);
                                b_01.y = (float)extraout_s4_01;
                                b_01.x = (float)extraout_s3_02;
                                b_01.z = extraout_s5_01;
                                UVar33 = UnityEngine.Vector3::op_Subtraction
                                                   (&UStack_15c,UVar33,b_01,(void *)0x0);
                                UStack_a4.z = UStack_15c.z;
                                UStack_a4.x = UStack_15c.x;
                                UStack_a4.y = UStack_15c.y;
                                UVar33 = UnityEngine.Vector3::get_normalized(UVar33,auStack_168);
                                UVar33 = UnityEngine.Vector3::op_Multiply
                                                   (&pTStack_174,UVar33,d_00,(void *)0x0);
                                pUVar61 = (UnityEngine_Texture *)0x0;
                                b_02.y = (float)extraout_s4_02;
                                b_02.x = (float)extraout_s3_03;
                                b_02.z = extraout_s5_02;
                                auVar37._0_12_ =
                                     UnityEngine.Vector3::op_Addition
                                               (afStack_180,UVar33,b_02,(void *)0x0);
                                auVar37._12_4_ = extraout_s3_04;
                                auVar5._4_4_ = fStack_170;
                                auVar5._0_4_ = pTStack_174;
                                auVar5._8_4_ = pUStack_16c;
                                auVar5._12_4_ = pUVar61;
                                auVar5._16_4_ = in_stack_fffffc94;
                                auVar5._20_4_ = in_stack_fffffc98;
                                auVar5._24_4_ = 0;
                                auVar5 = auVar5 << 0x20;
                                __this_01.m_Point.y = afStack_180[0];
                                __this_01.m_Point.x = (float)auStack_8c;
                                __this_01.m_Point.z = afStack_180[1];
                                __this_01.m_Normal.x = afStack_180[2];
                                __this_01.m_Normal.y = (float)auVar5._0_4_;
                                __this_01.m_Normal.z = (float)auVar5._4_4_;
                                __this_01.m_FaceID = auVar5._8_4_;
                                __this_01.m_Distance = (float)auVar5._12_4_;
                                __this_01.m_UV.x = (float)auVar5._16_4_;
                                __this_01.m_UV.y = (float)auVar5._20_4_;
                                __this_01.m_Collider = (UnityEngine_Collider *)auVar5._24_4_;
                                UnityEngine.RaycastHit::set_point
                                          (__this_01,auVar37._0_12_,in_stack_fffffc9c);
                                unaff_r10 = pEStack_4c;
                                unaff_r11 = (AdvancedMachineGun *)UStack_58.z;
                                uVar8 = uStack_60;
                                puVar7 = PTR_DAT_0127cc1c;
                                fVar32 = auVar37._0_4_;
                                iVar13 = *(int *)PTR_DAT_0127cc1c;
                                fVar57 = UStack_58.x;
                                pvVar23 = (void *)UStack_58.y;
                                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar13 + 0x60) == 0)) {
                                  fVar32 = (float)func_0x00e97f1c();
                                  iVar13 = *(int *)puVar7;
                                }
                                uVar9 = uStack_60;
                                iVar13 = *(int *)(iVar13 + 0x50);
                                pUVar61 = (UnityEngine_Texture *)0x447a0000;
                                unaff_r5 = (Enemy *)0x1;
                                __this_23 = (Enemy *)(1 << (*(uint *)(iVar13 + 0xc) & 0x1f) |
                                                     1 << (*(uint *)(iVar13 + 4) & 0x1f));
                                str0 = (Enemy *)((uint)__this_23 |
                                                1 << (*(uint *)(iVar13 + 0x10) & 0x1f));
                                pUVar62 = (UnityEngine_Texture *)0x0;
                                pUVar15 = (UnityEngine_Texture *)
                                          (1 << (*(uint *)(iVar13 + 0x24) & 0x1f) |
                                           1 << (*(uint *)(iVar13 + 8) & 0x1f) | (uint)str0 |
                                          1 << (*(uint *)(iVar13 + 0x40) & 0x1f));
                                ray.m_Direction.y = (float)unaff_r11;
                                ray.m_Direction.x = (float)pvVar23;
                                ray.m_Direction.z = (float)unaff_r10;
                                ray.m_Origin.z = fVar57;
                                uStack_60._0_4_ = (undefined4)uVar8;
                                uStack_60._4_4_ = SUB84(uVar8,4);
                                ray.m_Origin.x = (float)(undefined4)uStack_60;
                                ray.m_Origin.y = (float)uStack_60._4_4_;
                                pAVar59 = unaff_r11;
                                pEVar21 = unaff_r10;
                                uStack_60 = uVar9;
                                pEVar16 = UnityEngine.Physics::RaycastAll
                                                    ((void *)0x0,ray,fVar32,0x447a0000,pUVar15);
                                unaff_r8 = pEVar16;
                                if (pEVar16 != (Enemy *)0x0) {
                                  fVar57 = 1e+06;
                                  __this_23 = (Enemy *)&pEVar16->animation;
                                  unaff_d8._0_4_ = 3.0;
                                  unaff_d8._4_4_ = 3.0;
                                  uVar30 = extraout_r3;
                                  for (str0 = (Enemy *)0x0; unaff_r11 = __this,
                                      (int)str0 < (int)pEVar16->enemyTransform;
                                      str0 = (Enemy *)((int)&str0->klass + 1)) {
                                    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    unaff_r8 = pEVar16;
                                    if (pGVar26 == (GameApp *)0x0) goto LAB_000a9760;
                                    pGVar28 = GameApp::GetGameMode(pGVar26,(void *)0x0);
                                    if (pGVar28 == (GameMode *)0x0) goto LAB_000a9760;
                                    bVar10 = GameMode::IsVSMode(pGVar28,(void *)0x0);
                                    if (bVar10) {
                                      if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                      if (pGVar26 == (GameApp *)0x0) goto LAB_000a9760;
                                      pGVar28 = GameApp::GetGameMode(pGVar26,(void *)0x0);
                                      if (pGVar28 == (GameMode *)0x0) goto LAB_000a9760;
                                      bVar10 = GameMode::IsTeamMode(pGVar28,(void *)0x0);
                                      if (!bVar10) goto LAB_000a8e1e;
                                      uVar11 = extraout_r2;
                                      uVar58 = extraout_r3_00;
                                      if ((Enemy *)pEVar16->enemyTransform <= str0) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                        uVar11 = extraout_r2_00;
                                        uVar58 = extraout_r3_01;
                                      }
                                      __this_09.m_Normal.z = (float)pAVar59;
                                      __this_09.m_Normal.y = (float)pvVar23;
                                      __this_09.m_FaceID = (int)pEVar21;
                                      __this_09.m_Distance = (float)pUVar61;
                                      __this_09.m_UV.x = (float)pUVar15;
                                      __this_09.m_UV.y = (float)pUVar62;
                                      __this_09.m_Collider =
                                           (UnityEngine_Collider *)in_stack_fffffc98;
                                      __this_09.m_Point.y = 0.0;
                                      __this_09.m_Point.x = (float)__this_23;
                                      __this_09.m_Normal.x = (float)uVar58;
                                      __this_09.m_Point.z = (float)uVar11;
                                      pUVar17 = UnityEngine.RaycastHit::get_collider
                                                          (__this_09,in_stack_fffffc9c);
                                      if (pUVar17 == (UnityEngine_Collider *)0x0) goto LAB_000a9760;
                                      pUVar18 = UnityEngine.Component::get_gameObject
                                                          ((UnityEngine_Component *)pUVar17,
                                                           (void *)0x0);
                                      unaff_r5 = __this_23;
                                      if (pUVar18 == (UnityEngine_GameObject *)0x0)
                                      goto LAB_000a9760;
                                      iVar13 = UnityEngine.GameObject::get_layer
                                                         (pUVar18,(void *)0x0);
                                      iVar19 = *(int *)puVar7;
                                      uVar11 = extraout_r2_01;
                                      uVar58 = extraout_r3_02;
                                      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar19 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                        iVar19 = *(int *)puVar7;
                                        uVar11 = extraout_r2_02;
                                        uVar58 = extraout_r3_03;
                                      }
                                      if (iVar13 != *(int *)(*(int *)(iVar19 + 0x50) + 0x24))
                                      goto LAB_000a8e1e;
                                      if ((Enemy *)pEVar16->enemyTransform <= str0) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                        uVar11 = extraout_r2_03;
                                        uVar58 = extraout_r3_04;
                                      }
                                      __this_10.m_Normal.z = (float)pAVar59;
                                      __this_10.m_Normal.y = (float)pvVar23;
                                      __this_10.m_FaceID = (int)pEVar21;
                                      __this_10.m_Distance = (float)pUVar61;
                                      __this_10.m_UV.x = (float)pUVar15;
                                      __this_10.m_UV.y = (float)pUVar62;
                                      __this_10.m_Collider =
                                           (UnityEngine_Collider *)in_stack_fffffc98;
                                      __this_10.m_Point.y = 0.0;
                                      __this_10.m_Point.x = (float)__this_23;
                                      __this_10.m_Normal.x = (float)uVar58;
                                      __this_10.m_Point.z = (float)uVar11;
                                      pUVar17 = UnityEngine.RaycastHit::get_collider
                                                          (__this_10,in_stack_fffffc9c);
                                      if (pUVar17 == (UnityEngine_Collider *)0x0) goto LAB_000a9760;
                                      pUVar18 = UnityEngine.Component::get_gameObject
                                                          ((UnityEngine_Component *)pUVar17,
                                                           (void *)0x0);
                                      if (pUVar18 == (UnityEngine_GameObject *)0x0)
                                      goto LAB_000a9760;
                                      pSVar14 = UnityEngine.Object::get_name
                                                          ((UnityEngine_Object *)pUVar18,(void *)0x0
                                                          );
                                      iVar13 = System.Int32::Parse((void *)0x0,pSVar14,(void *)0x0);
                                      if (__this->gameWorld == (GameWorld *)0x0) goto LAB_000a9760;
                                      __this_21 = GameWorld::GetRemotePlayerByUserID
                                                            (__this->gameWorld,iVar13,(void *)0x0);
                                      uVar30 = extraout_r3_05;
                                      if (__this_21 != (RemotePlayer *)0x0) {
                                        bVar10 = Player::IsSameTeam((Player *)__this_21,
                                                                    __this->player,(void *)0x0);
                                        uVar30 = extraout_r3_06;
                                        if (!bVar10) goto LAB_000a8e1e;
                                      }
                                    }
                                    else {
LAB_000a8e1e:
                                      UnityEngine.Vector3::get_zero(auStack_18c,(void *)0x0);
                                      uVar11 = extraout_r2_04;
                                      uVar58 = extraout_r3_07;
                                      if ((Enemy *)pEVar16->enemyTransform <= str0) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                        uVar11 = extraout_r2_05;
                                        uVar58 = extraout_r3_08;
                                      }
                                      __this_11.m_Normal.z = (float)pAVar59;
                                      __this_11.m_Normal.y = (float)pvVar23;
                                      __this_11.m_FaceID = (int)pEVar21;
                                      __this_11.m_Distance = (float)pUVar61;
                                      __this_11.m_UV.x = (float)pUVar15;
                                      __this_11.m_UV.y = (float)pUVar62;
                                      __this_11.m_Collider =
                                           (UnityEngine_Collider *)in_stack_fffffc98;
                                      __this_11.m_Point.y = 0.0;
                                      __this_11.m_Point.x = (float)__this_23;
                                      __this_11.m_Normal.x = (float)uVar58;
                                      __this_11.m_Point.z = (float)uVar11;
                                      pUVar17 = UnityEngine.RaycastHit::get_collider
                                                          (__this_11,in_stack_fffffc9c);
                                      if (pUVar17 == (UnityEngine_Collider *)0x0) goto LAB_000a9760;
                                      pUVar18 = UnityEngine.Component::get_gameObject
                                                          ((UnityEngine_Component *)pUVar17,
                                                           (void *)0x0);
                                      if (pUVar18 == (UnityEngine_GameObject *)0x0)
                                      goto LAB_000a9760;
                                      unaff_r8 = (Enemy *)UnityEngine.GameObject::get_layer
                                                                    (pUVar18,(void *)0x0);
                                      iVar13 = *(int *)puVar7;
                                      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar13 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                        iVar13 = *(int *)puVar7;
                                      }
                                      if ((UnityEngine_Component *)__this->gunfire ==
                                          (UnityEngine_Component *)0x0) goto LAB_000a9760;
                                      unaff_r10 = *(Enemy **)(*(int *)(iVar13 + 0x50) + 0xc);
                                      unaff_r5 = (Enemy *)UnityEngine.Component::get_transform
                                                                    ((UnityEngine_Component *)
                                                                     __this->gunfire,(void *)0x0);
                                      if (unaff_r8 == unaff_r10) {
                                        uVar11 = extraout_r2_06;
                                        uVar30 = extraout_r3_09;
                                        if ((Enemy *)pEVar16->enemyTransform <= str0) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                          uVar11 = extraout_r2_07;
                                          uVar30 = extraout_r3_10;
                                        }
                                        __this_13.m_Normal.z = (float)pAVar59;
                                        __this_13.m_Normal.y = (float)pvVar23;
                                        __this_13.m_FaceID = (int)pEVar21;
                                        __this_13.m_Distance = (float)pUVar61;
                                        __this_13.m_UV.x = (float)pUVar15;
                                        __this_13.m_UV.y = (float)pUVar62;
                                        __this_13.m_Collider =
                                             (UnityEngine_Collider *)in_stack_fffffc98;
                                        __this_13.m_Point.y = 0.0;
                                        __this_13.m_Point.x = (float)__this_23;
                                        __this_13.m_Normal.x = (float)uVar30;
                                        __this_13.m_Point.z = (float)uVar11;
                                        pUVar17 = UnityEngine.RaycastHit::get_collider
                                                            (__this_13,in_stack_fffffc9c);
                                        if (pUVar17 == (UnityEngine_Collider *)0x0)
                                        goto LAB_000a9760;
                                        pUVar20 = UnityEngine.Component::get_transform
                                                            ((UnityEngine_Component *)pUVar17,
                                                             (void *)0x0);
                                        if (pUVar20 == (UnityEngine_Transform *)0x0)
                                        goto LAB_000a9760;
                                        UVar33 = UnityEngine.Transform::get_position
                                                           ((UnityEngine_Transform *)
                                                            (auStack_1a4 + 0xc),pUVar20);
                                        if (unaff_r5 == (Enemy *)0x0) goto LAB_000a9760;
                                        pAVar59 = (AdvancedMachineGun *)0x0;
                                        pvVar23 = pvStack_190;
                                        UnityEngine.Transform::InverseTransformPoint
                                                  ((UnityEngine_Transform *)auStack_1a4,UVar33,
                                                   unaff_r5);
                                        uVar30 = extraout_r3_11;
                                        pEVar22 = (EnemyState *)auStack_1a4._4_4_;
                                      }
                                      else {
                                        uVar30 = extraout_r3_09;
                                        if ((Enemy *)pEVar16->enemyTransform <= str0) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                          uVar30 = extraout_r3_12;
                                        }
                                        __this_12.m_Normal.z = (float)pAVar59;
                                        __this_12.m_Normal.y = (float)pvVar23;
                                        __this_12.m_FaceID = (int)pEVar21;
                                        __this_12.m_Distance = (float)pUVar61;
                                        __this_12.m_UV.x = (float)pUVar15;
                                        __this_12.m_UV.y = (float)pUVar62;
                                        __this_12.m_Collider =
                                             (UnityEngine_Collider *)in_stack_fffffc98;
                                        __this_12.m_Point.y = (float)__this_23;
                                        __this_12.m_Point.x =
                                             (float)&UStack_1bc.m_UnityRuntimeReferenceData.
                                                     cachedPtr;
                                        __this_12.m_Point.z =
                                             (float)(int)((ulonglong)uVar30 << 0x20);
                                        __this_12.m_Normal.x =
                                             (float)(int)(((ulonglong)uVar30 << 0x20) >> 0x20);
                                        UVar33 = UnityEngine.RaycastHit::get_point
                                                           (__this_12,in_stack_fffffc9c);
                                        if (unaff_r5 == (Enemy *)0x0) goto LAB_000a9760;
                                        pAVar59 = (AdvancedMachineGun *)0x0;
                                        pvVar23 = pvStack_1a8;
                                        UnityEngine.Transform::InverseTransformPoint
                                                  (&UStack_1bc,UVar33,unaff_r5);
                                        uVar30 = extraout_r3_13;
                                        pEVar22 = UStack_1bc.monitor;
                                      }
                                      if ((float)pEVar22 < 3.0) {
                                        if ((Enemy *)pEVar16->enemyTransform <= str0) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                          uVar30 = extraout_r3_14;
                                        }
                                        __this_14.m_Normal.z = (float)pAVar59;
                                        __this_14.m_Normal.y = (float)pvVar23;
                                        __this_14.m_FaceID = (int)pEVar21;
                                        __this_14.m_Distance = (float)pUVar61;
                                        __this_14.m_UV.x = (float)pUVar15;
                                        __this_14.m_UV.y = (float)pUVar62;
                                        __this_14.m_Collider =
                                             (UnityEngine_Collider *)in_stack_fffffc98;
                                        __this_14.m_Point.y = (float)__this_23;
                                        __this_14.m_Point.x =
                                             (float)&UStack_1d4.m_UnityRuntimeReferenceData.
                                                     cachedPtr;
                                        __this_14.m_Point.z =
                                             (float)(int)((ulonglong)uVar30 << 0x20);
                                        __this_14.m_Normal.x =
                                             (float)(int)(((ulonglong)uVar30 << 0x20) >> 0x20);
                                        UnityEngine.RaycastHit::get_point
                                                  (__this_14,in_stack_fffffc9c);
                                        unaff_r8 = pEVar16;
                                        if ((UnityEngine_Component *)__this->gunfire ==
                                            (UnityEngine_Component *)0x0) goto LAB_000a9760;
                                        pUVar20 = UnityEngine.Component::get_transform
                                                            ((UnityEngine_Component *)
                                                             __this->gunfire,(void *)0x0);
                                        unaff_r5 = (Enemy *)__this;
                                        unaff_r8 = str0;
                                        unaff_r10 = __this_23;
                                        if (pUVar20 == (UnityEngine_Transform *)0x0)
                                        goto LAB_000a9760;
                                        UVar33 = UnityEngine.Transform::get_position
                                                           (&UStack_1d4,pUVar20);
                                        pUVar15 = (UnityEngine_Texture *)0x0;
                                        b_03.y = (float)extraout_s4_03;
                                        b_03.x = (float)extraout_s3_05;
                                        b_03.z = extraout_s5_03;
                                        pvVar23 = pvStack_1c0;
                                        pAVar59 = UStack_1d4.klass;
                                        pEVar21 = UStack_1d4.monitor;
                                        pUVar61 = (UnityEngine_Texture *)
                                                  UStack_1d4.m_UnityRuntimeReferenceData.instanceID;
                                        UVar33 = UnityEngine.Vector3::op_Subtraction
                                                           (&UStack_1e0,UVar33,b_03,(void *)0x0);
                                        UStack_b0.z = UStack_1e0.z;
                                        UStack_b0.x = UStack_1e0.x;
                                        UStack_b0.y = UStack_1e0.y;
                                        UnityEngine.Vector3::get_sqrMagnitude(UVar33,&UStack_b0);
                                        uVar30 = extraout_r3_15;
                                        if (extraout_r0_00 < fVar57) {
                                          if ((Enemy *)pEVar16->enemyTransform <= str0) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                            uVar30 = extraout_r3_16;
                                          }
                                          auStack_8c[2] = *(ulonglong *)&__this_23->animation;
                                          uStack_68 = *(undefined8 *)&(__this_23->spawnCenter).y;
                                          auVar1._0_4_ = __this_23->klass;
                                          auVar1._4_4_ = __this_23->monitor;
                                          uVar2 = __this_23->enemyObject;
                                          uVar3 = __this_23->enemyTransform;
                                          auVar1._8_8_ = CONCAT44(uVar3,uVar2);
                                          auStack_8c[0] = auVar1._0_8_;
                                          pUStack_6c = (UnityEngine_GameObject *)
                                                       ((ulonglong)*(undefined8 *)&__this_23->target
                                                       >> 0x20);
                                          fStack_74 = (float)*(undefined8 *)
                                                              &__this_23->aimedTransform;
                                          pUStack_70 = (UnityEngine_GameObject *)
                                                       ((ulonglong)
                                                        *(undefined8 *)&__this_23->aimedTransform >>
                                                       0x20);
                                          fVar57 = extraout_r0_00;
                                          auStack_8c[1] = auVar1._8_8_;
                                        }
                                      }
                                    }
                                    __this_23 = (Enemy *)&__this_23->patrolTarget;
                                  }
                                  __this_02.m_Normal.z = (float)pAVar59;
                                  __this_02.m_Normal.y = (float)pvVar23;
                                  __this_02.m_FaceID = (int)pEVar21;
                                  __this_02.m_Distance = (float)pUVar61;
                                  __this_02.m_UV.x = (float)pUVar15;
                                  __this_02.m_UV.y = (float)pUVar62;
                                  __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffc98;
                                  __this_02.m_Point.y = (float)auStack_8c;
                                  __this_02.m_Point.x = (float)&uStack_1ec;
                                  __this_02.m_Point.z = (float)(int)((ulonglong)uVar30 << 0x20);
                                  __this_02.m_Normal.x =
                                       (float)(int)(((ulonglong)uVar30 << 0x20) >> 0x20);
                                  UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffc9c);
                                  (__this->aimTarget).z = (float)pPStack_1e4;
                                  (__this->aimTarget).x = (float)(AStarPathFinding *)uStack_1ec;
                                  (__this->aimTarget).y = (float)uStack_1ec._4_4_;
                                  unaff_r8 = (Enemy *)0x0;
                                  if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                    unaff_r10 = (Enemy *)(__this->aimTarget).x;
                                    unaff_r5 = (Enemy *)(__this->aimTarget).y;
                                    UVar33 = UnityEngine.Transform::get_position
                                                       ((UnityEngine_Transform *)
                                                        (auStack_24c + 0x54),__this->gunfire);
                                    b_04.y = (float)extraout_s4_04;
                                    b_04.x = (float)extraout_s3_06;
                                    b_04.z = extraout_s5_04;
                                    UVar33 = UnityEngine.Vector3::op_Subtraction
                                                       (auStack_24c + 0x48,UVar33,b_04,(void *)0x0);
                                    pPStack_b4 = (Player *)auStack_24c._80_4_;
                                    uStack_bc._0_4_ = (float)auStack_24c._72_4_;
                                    uStack_bc._4_4_ = (float)auStack_24c._76_4_;
                                    UnityEngine.Vector3::get_normalized(UVar33,auStack_24c + 0x3c);
                                    pEVar21 = (Enemy *)UnityEngine.Random::Range
                                                                 ((void *)0x0,-6,6,(void *)0x0);
                                    UnityEngine.Vector3::get_zero(auStack_24c + 0x30,(void *)0x0);
                                    __this_23 = (Enemy *)__this;
                                    str0 = pEVar21;
                                    unaff_r8 = (Enemy *)__this;
                                    if ((UnityEngine_Component *)__this->gunfire !=
                                        (UnityEngine_Component *)0x0) {
                                      unaff_r5 = (Enemy *)0x0;
                                      __this_23 = (Enemy *)UnityEngine.Component::get_transform
                                                                     ((UnityEngine_Component *)
                                                                      __this->gunfire,(void *)0x0);
                                      if (((uint)pEVar21 & 1) == 0) {
                                        auVar40._0_12_ =
                                             UnityEngine.Vector3::get_left
                                                       (auStack_24c + 0x24,(void *)0x0);
                                        auVar40._12_4_ = d_03;
                                        auVar41._8_8_ = auVar40._8_8_;
                                        auVar41._0_8_ =
                                             FixedToFP(CONCAT44(pEVar21,pEVar21),0,0,0,0x20);
                                        UVar33 = UnityEngine.Vector3::op_Multiply
                                                           (auStack_24c + 0x18,auVar41._0_12_,d_03,
                                                            (void *)0x0);
                                        UVar33 = UnityEngine.Vector3::op_Multiply
                                                           (auStack_24c + 0xc,UVar33,d_04,
                                                            (void *)0x0);
                                        if (__this_23 != (Enemy *)0x0) {
                                          unaff_r5 = (Enemy *)auStack_24c;
                                          goto LAB_000a914a;
                                        }
                                      }
                                      else {
                                        auVar38._0_12_ =
                                             UnityEngine.Vector3::get_up(auStack_258,(void *)0x0);
                                        auVar38._12_4_ = d_01;
                                        auVar39._8_8_ = auVar38._8_8_;
                                        auVar39._0_8_ =
                                             FixedToFP(CONCAT44(pEVar21,pEVar21),0,0,0,0x20);
                                        UVar33 = UnityEngine.Vector3::op_Multiply
                                                           (auStack_264,auVar39._0_12_,d_01,
                                                            (void *)0x0);
                                        UVar33 = UnityEngine.Vector3::op_Multiply
                                                           (auStack_270,UVar33,d_02,(void *)0x0);
                                        if (__this_23 != (Enemy *)0x0) {
                                          unaff_r5 = (Enemy *)(auStack_288 + 0xc);
LAB_000a914a:
                                          UnityEngine.Transform::TransformPoint
                                                    ((UnityEngine_Transform *)unaff_r5,UVar33,
                                                     __this_23);
                                          if ((UnityEngine_Component *)__this->gunfire !=
                                              (UnityEngine_Component *)0x0) {
                                            unaff_r5 = (Enemy *)0x0;
                                            unaff_r10 = (Enemy *)(__this->aimTarget).x;
                                            unaff_r8 = (Enemy *)(__this->aimTarget).y;
                                            __this_23 = (Enemy *)(__this->aimTarget).z;
                                            pUVar20 = UnityEngine.Component::get_transform
                                                                ((UnityEngine_Component *)
                                                                 __this->gunfire,(void *)0x0);
                                            str0 = (Enemy *)__this;
                                            if (pUVar20 != (UnityEngine_Transform *)0x0) {
                                              UVar33 = UnityEngine.Transform::get_position
                                                                 ((UnityEngine_Transform *)
                                                                  auStack_288,pUVar20);
                                              b_05.y = (float)extraout_s4_05;
                                              b_05.x = (float)extraout_s3_07;
                                              b_05.z = extraout_s5_05;
                                              UVar33 = UnityEngine.Vector3::op_Subtraction
                                                                 (&UStack_294,UVar33,b_05,
                                                                  (void *)0x0);
                                              fStack_c0 = fStack_28c;
                                              UStack_c8 = UStack_294;
                                              auVar42._0_12_ =
                                                   UnityEngine.Vector3::get_normalized
                                                             (UVar33,&pEStack_2a0);
                                              auVar42._12_4_ = extraout_s3_08;
                                              __this_23 = (Enemy *)0x0;
                                              pOVar31 = __this->firelineObjectPool;
                                              iVar13 = UnityEngine.Mathf::Abs
                                                                 ((void *)0x0,(int)pEVar21,
                                                                  (void *)0x0);
                                              auVar43._8_8_ = auVar42._8_8_;
                                              auVar43._0_8_ =
                                                   FixedToFP(CONCAT44(iVar13 + 2,iVar13 + 2),0,0,0,
                                                             0x20);
                                              UVar33 = UnityEngine.Vector3::op_Multiply
                                                                 (auStack_2ac,auVar43._0_12_,
                                                                  auVar42._12_4_,(void *)0x0);
                                              b_06.y = (float)extraout_s4_06;
                                              b_06.x = (float)extraout_s3_09;
                                              b_06.z = extraout_s5_06;
                                              UnityEngine.Vector3::op_Addition
                                                        (apvStack_2b8,UVar33,b_06,(void *)0x0);
                                              UVar52 = UnityEngine.Quaternion::get_identity
                                                                 (&UStack_2d4.
                                                                   m_UnityRuntimeReferenceData.
                                                                   cachedPtr,(void *)0x0);
                                              unaff_r5 = (Enemy *)0x0;
                                              str0 = (Enemy *)(auStack_320 + -0x5c);
                                              unaff_r8 = pEStack_29c;
                                              unaff_r10 = pEStack_2a0;
                                              unaff_r11 = pAStack_298;
                                              if (pOVar31 != (ObjectPool *)0x0) {
                                                pUVar61 = (UnityEngine_Texture *)0x0;
                                                UVar33.x = UVar52.w;
                                                UVar33.y = (float)extraout_s4_07;
                                                UVar33.z = extraout_s5_07;
                                                rotation_00.y = (float)extraout_s7;
                                                rotation_00.x = (float)extraout_s6;
                                                rotation_00.w = (float)extraout_s9;
                                                rotation_00.z = (float)extraout_s8;
                                                pEVar21 = pEStack_29c;
                                                pAVar59 = pAStack_298;
                                                pEVar16 = pEStack_2c0;
                                                pEVar63 = pEStack_2bc;
                                                unaff_r5 = (Enemy *)ObjectPool::CreateObject
                                                                              (pOVar31,UVar52._0_12_
                                                                               ,UVar33,rotation_00,
                                                                               apvStack_2b8[0]);
                                                __this_23 = pEStack_2c0;
                                                str0 = pEStack_2bc;
                                                unaff_r8 = pEStack_29c;
                                                unaff_r11 = pAStack_298;
                                                if (unaff_r5 != (Enemy *)0x0) {
                                                  __this_23 = (Enemy *)0x0;
                                                  pUVar20 = UnityEngine.GameObject::get_transform
                                                                      ((UnityEngine_GameObject *)
                                                                       unaff_r5,(void *)0x0);
                                                  str0 = (Enemy *)__this;
                                                  unaff_r8 = pEStack_29c;
                                                  unaff_r11 = pAStack_298;
                                                  if (pUVar20 != (UnityEngine_Transform *)0x0) {
                                                    fVar57 = 0.0;
                                                    UnityEngine.Transform::Rotate
                                                              (pUVar20,UVar52.x,UVar52.y,UVar52.z,
                                                               (void *)0x43340000);
                                                    bVar10 = UnityEngine.Object::op_Equality
                                                                       ((void *)0x0,
                                                                        (UnityEngine_Object *)
                                                                        unaff_r5,(UnityEngine_Object
                                                                                  *)0x0,(void *)0x0)
                                                    ;
                                                    uVar11 = extraout_r2_08;
                                                    uVar58 = extraout_r3_17;
                                                    pUVar15 = UStack_2d4.m_UnityRuntimeReferenceData
                                                              .cachedPtr;
                                                    pUVar62 = pUStack_2c4;
                                                    if (bVar10) {
LAB_000a9308:
                                                      __this_23 = (Enemy *)0x0;
                                                      unaff_r10 = (Enemy *)0x0;
                                                      __this_04.m_Normal.z = (float)pEVar21;
                                                      __this_04.m_Normal.y = fVar57;
                                                      __this_04.m_FaceID = (int)pAVar59;
                                                      __this_04.m_Distance = (float)pUVar15;
                                                      __this_04.m_UV.x = (float)pUVar62;
                                                      __this_04.m_UV.y = (float)pEVar16;
                                                      __this_04.m_Collider =
                                                           (UnityEngine_Collider *)pEVar63;
                                                      __this_04.m_Point.y = 0.0;
                                                      __this_04.m_Point.x = (float)auStack_8c;
                                                      __this_04.m_Normal.x = (float)uVar58;
                                                      __this_04.m_Point.z = (float)uVar11;
                                                      pUVar17 = UnityEngine.RaycastHit::get_collider
                                                                          (__this_04,pUVar61);
                                                      bVar10 = UnityEngine.Object::op_Inequality
                                                                         ((void *)0x0,
                                                                          (UnityEngine_Object *)
                                                                          pUVar17,(
                                                  UnityEngine_Object *)0x0,(void *)0x0);
                                                  pvVar23 = extraout_r1;
                                                  if (!bVar10) goto LAB_000a972e;
                                                  unaff_r8 = pEStack_29c;
                                                  unaff_r11 = pAStack_298;
                                                  if (__this->gunfire !=
                                                      (UnityEngine_Transform *)0x0) {
                                                    fVar57 = (__this->aimTarget).z;
                                                    unaff_r11 = (AdvancedMachineGun *)0x0;
                                                    fVar32 = 0.0;
                                                    UnityEngine.Transform::InverseTransformPoint
                                                              ((UnityEngine_Transform *)auStack_2ec,
                                                               UVar52._0_12_,__this->gunfire);
                                                    pOVar31 = __this->sparksObjectPool;
                                                    __this_05.m_Normal.z = fVar32;
                                                    __this_05.m_Normal.y = fVar57;
                                                    __this_05.m_FaceID = (int)pAVar59;
                                                    __this_05.m_Distance = (float)pUVar15;
                                                    __this_05.m_UV.x = (float)pUVar62;
                                                    __this_05.m_UV.y = (float)pEVar16;
                                                    __this_05.m_Collider =
                                                         (UnityEngine_Collider *)pEVar63;
                                                    __this_05.m_Point.y = (float)auStack_8c;
                                                    __this_05.m_Point.x = (float)apvStack_2f8;
                                                    __this_05.m_Point.z =
                                                         (float)(int)((ulonglong)extraout_r3_20 <<
                                                                     0x20);
                                                    __this_05.m_Normal.x =
                                                         (float)(int)(((ulonglong)extraout_r3_20 <<
                                                                      0x20) >> 0x20);
                                                    UnityEngine.RaycastHit::get_point
                                                              (__this_05,pUVar61);
                                                    UnityEngine.Vector3::get_one
                                                              (&fStack_304,(void *)0x0);
                                                    UVar52 = UnityEngine.Quaternion::get_identity
                                                                       (&pPStack_314,(void *)0x0);
                                                    unaff_r10 = (Enemy *)0x0;
                                                    unaff_r8 = (Enemy *)__this;
                                                    if (pOVar31 != (ObjectPool *)0x0) {
                                                      method_01 = (UnityEngine_Texture *)0x0;
                                                      lookAtRotation.x = UVar52.w;
                                                      lookAtRotation.y = (float)extraout_s4_08;
                                                      lookAtRotation.z = extraout_s5_08;
                                                      rotation_01.y = (float)extraout_s7_00;
                                                      rotation_01.x = (float)extraout_s6_00;
                                                      rotation_01.w = (float)extraout_s9_00;
                                                      rotation_01.z = (float)extraout_s8_00;
                                                      ObjectPool::CreateObject
                                                                (pOVar31,UVar52._0_12_,
                                                                 lookAtRotation,rotation_01,
                                                                 apvStack_2f8[0]);
                                                      __this_06.m_Normal.z = fStack_300;
                                                      __this_06.m_Normal.y = fStack_304;
                                                      __this_06.m_FaceID = (int)pvStack_2fc;
                                                      __this_06.m_Distance = (float)pPStack_314;
                                                      __this_06.m_UV.x = (float)pUStack_310;
                                                      __this_06.m_UV.y = (float)pUStack_30c;
                                                      __this_06.m_Collider =
                                                           (UnityEngine_Collider *)pUStack_308;
                                                      __this_06.m_Point.y = 0.0;
                                                      __this_06.m_Point.x = (float)auStack_8c;
                                                      __this_06.m_Normal.x = (float)extraout_r3_21;
                                                      __this_06.m_Point.z = (float)extraout_r2_10;
                                                      __this_23 = (Enemy *)UnityEngine.RaycastHit::
                                                                           get_collider(__this_06,
                                                                                        method_01);
                                                      str0 = (Enemy *)PTR_DAT_0127cac4;
                                                      fVar57 = fStack_304;
                                                      fVar32 = fStack_300;
                                                      method_00 = pvStack_2fc;
                                                      pPVar60 = pPStack_314;
                                                      pUVar61 = pUStack_310;
                                                      pUVar15 = pUStack_30c;
                                                      pUVar62 = pUStack_308;
                                                      if (((*(byte *)(*(int *)PTR_DAT_0127cac4 +
                                                                     0xad) & 1) != 0) &&
                                                         (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60)
                                                          == 0)) {
                                                        func_0x00e97f1c();
                                                        fVar57 = fStack_304;
                                                        fVar32 = fStack_300;
                                                        method_00 = pvStack_2fc;
                                                        pPVar60 = pPStack_314;
                                                        pUVar61 = pUStack_310;
                                                        pUVar15 = pUStack_30c;
                                                        pUVar62 = pUStack_308;
                                                      }
                                                      unaff_r5 = (Enemy *)Enemy::GetEnemyByCollider
                                                                                    ((void *)0x0,
                                                                                     (
                                                  UnityEngine_Collider *)__this_23,(void *)0x0);
                                                  unaff_r10 = (Enemy *)0x0;
                                                  if (unaff_r5 != (Enemy *)0x0) {
                                                    pSVar14 = UnityEngine.Object::get_name
                                                                        ((UnityEngine_Object *)
                                                                         unaff_r5,(void *)0x0);
                                                    if (pSVar14 != (System_String *)0x0) {
                                                      bVar10 = System.String::StartsWith
                                                                         (pSVar14,*(System_String **
                                                                                   )PTR_DAT_0127cf98
                                                                          ,(void *)0x0);
                                                      if (bVar10) {
                                                        if (((*(byte *)(*(int *)puVar6 + 0xad) & 1)
                                                             != 0) &&
                                                           (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                        }
                                                        pGVar26 = GameApp::GetInstance
                                                                            ((void *)0x0,(void *)0x0
                                                                            );
                                                        if (pGVar26 != (GameApp *)0x0) {
                                                          __this_23 = (Enemy *)GameApp::GetGameWorld
                                                                                         (pGVar26,(
                                                  void *)0x0);
                                                  pSVar14 = UnityEngine.Object::get_name
                                                                      ((UnityEngine_Object *)
                                                                       unaff_r5,(void *)0x0);
                                                  if (__this_23 != (Enemy *)0x0) {
                                                    unaff_r5 = GameWorld::GetEnemyByID
                                                                         ((GameWorld *)__this_23,
                                                                          pSVar14,(void *)0x0);
                                                    if (unaff_r5 != (Enemy *)0x0) {
                                                      pEVar22 = Enemy::GetState(unaff_r5,(void *)0x0
                                                                               );
                                                      iVar13 = *(int *)str0;
                                                      pvVar23 = (void *)(uint)*(byte *)(iVar13 + 
                                                  0xad);
                                                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                                                     (pvVar23 = *(void **)(iVar13 + 0x60),
                                                     pvVar23 == (void *)0x0)) {
                                                    func_0x00e97f1c();
                                                    iVar13 = *(int *)str0;
                                                    pvVar23 = extraout_r1_00;
                                                  }
                                                  if (pEVar22 ==
                                                      *(EnemyState **)
                                                       (*(int *)(iVar13 + 0x50) + 0x14))
                                                  goto LAB_000a972e;
                                                  __this_22 = (DamageProperty *)
                                                              func_0x00e919f4(*(undefined4 *)
                                                                               PTR_DAT_0127ca9c);
                                                  DamageProperty::_ctor(__this_22,(void *)0x0);
                                                  __this_07.m_Direction.z = fVar32;
                                                  __this_07.m_Direction.y = fVar57;
                                                  __this_07.m_Origin.y = (float)&uStack_60;
                                                  __this_07.m_Origin.x = (float)auStack_320;
                                                  __this_07.m_Origin.z =
                                                       (float)(int)((ulonglong)extraout_r3_22 <<
                                                                   0x20);
                                                  __this_07.m_Direction.x =
                                                       (float)(int)(((ulonglong)extraout_r3_22 <<
                                                                    0x20) >> 0x20);
                                                  UVar33 = UnityEngine.Ray::get_direction
                                                                     (__this_07,method_00);
                                                  fVar57 = 2.0;
                                                  fVar32 = 0.0;
                                                  auVar44._0_12_ =
                                                       UnityEngine.Vector3::op_Multiply
                                                                 (&uStack_32c,UVar33,d_05,
                                                                  (void *)0x0);
                                                  auVar44._12_4_ = extraout_s3_11;
                                                  __this_23 = (Enemy *)__this;
                                                  str0 = (Enemy *)0x0;
                                                  unaff_r8 = (Enemy *)0x0;
                                                  if (__this_22 != (DamageProperty *)0x0) {
                                                    (__this_22->hitForce).z = fStack_324;
                                                    (__this_22->hitForce).x = (float)uStack_32c;
                                                    (__this_22->hitForce).y = uStack_32c._4_4_;
                                                    auVar45._4_12_ = auVar44._4_12_;
                                                    auVar45._0_4_ = __this->damage;
                                                    uVar56 = FPToFixed(auVar45._0_8_,0,0,3,0x20);
                                                    __this_22->damage = (int)uVar56;
                                                    iVar13 = UnityEngine.Random::Range
                                                                       ((void *)0x0,0,100,
                                                                        (void *)0x0);
                                                    __this_22->criticalAttack = iVar13 < 0x28;
                                                    __this_08.m_Normal.z = fVar57;
                                                    __this_08.m_Normal.y = fStack_318;
                                                    __this_08.m_FaceID = (int)fVar32;
                                                    __this_08.m_Distance = (float)pPVar60;
                                                    __this_08.m_UV.x = (float)pUVar61;
                                                    __this_08.m_UV.y = (float)pUVar15;
                                                    __this_08.m_Collider =
                                                         (UnityEngine_Collider *)pUVar62;
                                                    __this_08.m_Point.y = (float)auStack_8c;
                                                    __this_08.m_Point.x = (float)&uStack_338;
                                                    __this_08.m_Point.z =
                                                         (float)(int)((ulonglong)extraout_r3_23 <<
                                                                     0x20);
                                                    __this_08.m_Normal.x =
                                                         (float)(int)(((ulonglong)extraout_r3_23 <<
                                                                      0x20) >> 0x20);
                                                    UnityEngine.RaycastHit::get_point
                                                              (__this_08,method_01);
                                                    (__this_22->hitpoint).z = (float)pUStack_330;
                                                    (__this_22->hitpoint).x =
                                                         (float)(UnityEngine_Transform *)uStack_338;
                                                    (__this_22->hitpoint).y =
                                                         (float)uStack_338._4_4_;
                                                    __this_22->isLocal = true;
                                                    __this_22->wType = 0x15;
                                                    Enemy::HitEnemy(unaff_r5,__this_22,(void *)0x0);
                                                    pvVar23 = extraout_r1_01;
                                                    goto LAB_000a972e;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    __this_23 = (Enemy *)UnityEngine.GameObject::
                                                                         get_layer((
                                                  UnityEngine_GameObject *)unaff_r5,(void *)0x0);
                                                  iVar13 = *(int *)puVar7;
                                                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar13 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar13 = *(int *)puVar7;
                                                  }
                                                  if (__this_23 ==
                                                      *(Enemy **)(*(int *)(iVar13 + 0x50) + 0x24)) {
                                                    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar6 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    pGVar26 = GameApp::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    str0 = (Enemy *)__this;
                                                    if (pGVar26 != (GameApp *)0x0) {
                                                      pGVar28 = GameApp::GetGameMode
                                                                          (pGVar26,(void *)0x0);
                                                      if (pGVar28 != (GameMode *)0x0) {
                                                        bVar10 = GameMode::IsVSMode(pGVar28,(void *)
                                                  0x0);
                                                  pvVar23 = extraout_r1_02;
                                                  if (!bVar10) goto LAB_000a972e;
                                                  fVar57 = __this->damage;
                                                  pSVar14 = UnityEngine.Object::get_name
                                                                      ((UnityEngine_Object *)
                                                                       unaff_r5,(void *)0x0);
                                                  __this_23 = (Enemy *)System.Int32::Parse((void *)
                                                  0x0,pSVar14,(void *)0x0);
                                                  func_0x00e97d5c(&fStack_48,6,__this);
                                                  str0 = (Enemy *)(*(code *)*puStack_44)(fStack_48);
                                                  unaff_d8 = FPToFixed(CONCAT44(0x40400000,fVar57),0
                                                                       ,0,3,0x20);
                                                  unaff_r5 = (Enemy *)func_0x00e919f4(*(undefined4 *
                                                                                       )
                                                  PTR_DAT_0127cc34);
                                                  PlayerHitPlayerRequest::_ctor
                                                            ((PlayerHitPlayerRequest *)unaff_r5,
                                                             (short)unaff_d8,(int)__this_23,false,
                                                             SUB41(str0,0),(void *)0x0);
                                                  if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0)
                                                     && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  pGVar26 = GameApp::GetInstance
                                                                      ((void *)0x0,(void *)0x0);
                                                  unaff_r10 = (Enemy *)0x0;
                                                  unaff_r11 = (AdvancedMachineGun *)0x0;
                                                  if (pGVar26 != (GameApp *)0x0) {
                                                    pNVar29 = GameApp::GetNetworkManager
                                                                        (pGVar26,(void *)0x0);
                                                    if (pNVar29 == (NetworkManager *)0x0) {
                                                      func_0x00e899f0();
                                                      goto LAB_000a9634;
                                                    }
LAB_000a9726:
                                                    NetworkManager::SendRequest
                                                              (pNVar29,unaff_r5,(void *)0x0);
                                                    pvVar23 = extraout_r1_05;
LAB_000a972e:
                                                    LaunchRPG(__this,pvVar23);
                                                    __this->attacked = false;
                                                    UnityEngine.Time::get_time
                                                              ((void *)0x0,(void *)0x0);
                                                    __this->lastAttackTime = extraout_r0_01;
                                                    Weapon::SetLastAttackTimeShared
                                                              ((Weapon *)__this,(void *)0x0);
                                                    return;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
LAB_000a9634:
                                                    unaff_r10 = (Enemy *)0x0;
                                                    __this_23 = (Enemy *)UnityEngine.GameObject::
                                                                         get_layer((
                                                  UnityEngine_GameObject *)unaff_r5,(void *)0x0);
                                                  iVar13 = *(int *)puVar7;
                                                  pvVar23 = (void *)(uint)*(byte *)(iVar13 + 0xad);
                                                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                                                     (pvVar23 = *(void **)(iVar13 + 0x60),
                                                     pvVar23 == (void *)0x0)) {
                                                    func_0x00e97f1c();
                                                    iVar13 = *(int *)puVar7;
                                                    pvVar23 = extraout_r1_03;
                                                  }
                                                  if (__this_23 !=
                                                      *(Enemy **)(*(int *)(iVar13 + 0x50) + 0x40))
                                                  goto LAB_000a972e;
                                                  if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0)
                                                     && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  pGVar26 = GameApp::GetInstance
                                                                      ((void *)0x0,(void *)0x0);
                                                  str0 = (Enemy *)__this;
                                                  unaff_r11 = (AdvancedMachineGun *)0x0;
                                                  if (pGVar26 != (GameApp *)0x0) {
                                                    pGVar28 = GameApp::GetGameMode
                                                                        (pGVar26,(void *)0x0);
                                                    if (pGVar28 != (GameMode *)0x0) {
                                                      iVar13 = GameMode::get_ModePlay
                                                                         (pGVar28,(void *)0x0);
                                                      pvVar23 = extraout_r1_04;
                                                      if (iVar13 != 9) goto LAB_000a972e;
                                                      pSVar14 = UnityEngine.Object::get_name
                                                                          ((UnityEngine_Object *)
                                                                           unaff_r5,(void *)0x0);
                                                      __this_23 = (Enemy *)CMIGift::GetIdByName
                                                                                     ((void *)0x0,
                                                                                      pSVar14,(void 
                                                  *)0x0);
                                                  fVar57 = __this->damage;
                                                  func_0x00e97d5c(&fStack_48,6,__this);
                                                  str0 = (Enemy *)(*(code *)*puStack_44)(fStack_48);
                                                  unaff_d8 = FPToFixed(CONCAT44(SUB84(unaff_d8,4),
                                                                                fVar57),0,0,3,0x20);
                                                  unaff_r5 = (Enemy *)func_0x00e919f4(*(undefined4 *
                                                                                       )
                                                  PTR_DAT_0127d374);
                                                  PlayerHitItemRequest::_ctor
                                                            ((PlayerHitItemRequest *)unaff_r5,
                                                             (short)unaff_d8,(int)__this_23,false,
                                                             SUB41(str0,0),(void *)0x0);
                                                  if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0)
                                                     && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  pGVar26 = GameApp::GetInstance
                                                                      ((void *)0x0,(void *)0x0);
                                                  unaff_r10 = (Enemy *)0x0;
                                                  unaff_r11 = (AdvancedMachineGun *)0x0;
                                                  if (pGVar26 != (GameApp *)0x0) {
                                                    pNVar29 = GameApp::GetNetworkManager
                                                                        (pGVar26,(void *)0x0);
                                                    str0 = (Enemy *)__this;
                                                    if (pNVar29 != (NetworkManager *)0x0)
                                                    goto LAB_000a9726;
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
                                                  else {
                                                    unaff_r5 = (Enemy *)UnityEngine.GameObject::
                                                                        GetComponent<SpriteRenderer>
                                                                                  ((
                                                  UnityEngine_GameObject *)unaff_r5,
                                                  *(void **)PTR_DAT_0127d24c);
                                                  unaff_r8 = pEStack_29c;
                                                  unaff_r11 = pAStack_298;
                                                  if (unaff_r5 != (Enemy *)0x0) {
                                                    __this_23 = (Enemy *)0x0;
                                                    pUVar20 = UnityEngine.Component::get_transform
                                                                        ((UnityEngine_Component *)
                                                                         unaff_r5,(void *)0x0);
                                                    unaff_r8 = pEStack_29c;
                                                    unaff_r11 = pAStack_298;
                                                    if (pUVar20 != (UnityEngine_Transform *)0x0) {
                                                      fVar57 = 0.0;
                                                      UnityEngine.Transform::Rotate
                                                                (pUVar20,UVar52.x,UVar52.y,UVar52.z,
                                                                 (void *)0x42b40000);
                                                      unaff_r8 = pEStack_29c;
                                                      unaff_r11 = pAStack_298;
                                                      if (__this->gunfire !=
                                                          (UnityEngine_Transform *)0x0) {
                                                        UnityEngine.Transform::get_position
                                                                  (&UStack_2d4,__this->gunfire);
                                                        unaff_r5->aimedTransform =
                                                             (UnityEngine_Transform *)
                                                             UStack_2d4.m_UnityRuntimeReferenceData.
                                                             instanceID;
                                                        *(undefined8 *)&unaff_r5->animation =
                                                             UStack_2d4._0_8_;
                                                        __this_03.m_Normal.z = (float)pEVar21;
                                                        __this_03.m_Normal.y = fVar57;
                                                        __this_03.m_FaceID = (int)pAVar59;
                                                        __this_03.m_Distance =
                                                             (float)UStack_2d4.
                                                                    m_UnityRuntimeReferenceData.
                                                                    cachedPtr;
                                                        __this_03.m_UV.x = (float)pUStack_2c4;
                                                        __this_03.m_UV.y = (float)pEVar16;
                                                        __this_03.m_Collider =
                                                             (UnityEngine_Collider *)pEVar63;
                                                        __this_03.m_Point.y = (float)auStack_8c;
                                                        __this_03.m_Point.x =
                                                             (float)(auStack_2ec + 0xc);
                                                        __this_03.m_Point.z =
                                                             (float)(int)((ulonglong)extraout_r3_18
                                                                         << 0x20);
                                                        __this_03.m_Normal.x =
                                                             (float)(int)(((ulonglong)extraout_r3_18
                                                                          << 0x20) >> 0x20);
                                                        UVar52._0_12_ =
                                                             UnityEngine.RaycastHit::get_point
                                                                       (__this_03,pUVar61);
                                                        UVar52.w = extraout_s3_10;
                                                        (unaff_r5->spawnCenter).y =
                                                             (float)pUStack_2d8;
                                                        *(undefined8 *)&unaff_r5->target =
                                                             auStack_2ec._12_8_;
                                                        (unaff_r5->spawnCenter).z = 150.0;
                                                        uVar11 = extraout_r2_09;
                                                        uVar58 = extraout_r3_19;
                                                        pUVar15 = UStack_2d4.
                                                                  m_UnityRuntimeReferenceData.
                                                                  cachedPtr;
                                                        pUVar62 = pUStack_2c4;
                                                        goto LAB_000a9308;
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
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar14 = System.String::Concat
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127d454,
                                   (System_String *)str0,*(System_String **)PTR_DAT_0127d44c,
                                   (void *)0x0);
              __this_23 = extraout_r0;
              if (unaff_r5 != (Enemy *)0x0) {
                AudioManager::PlaySoundSingle((AudioManager *)unaff_r5,pSVar14,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_000a9760:
  w = (Weapon *)func_0x00e899f0();
  lVar4 = extraout_var._0_8_;
  fStack_384 = 9.72665e-40;
  uStack_3a8 = unaff_d8;
  pEStack_3a0 = unaff_r8;
  pEStack_39c = unaff_r10;
  pAStack_398 = unaff_r11;
  pEStack_394 = __this_23;
  pEStack_390 = unaff_r5;
  pEStack_38c = str0;
  fStack_388 = (float)((int)auStack_8c + 0x84);
  if (cRam0141c8bc == '\0') {
    uVar11 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar11;
    uVar11 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar11;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar11;
    uVar11 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar11;
    uVar11 = func_0x00e8f1d0(0x46b);
    lVar4 = extraout_var_00._0_8_;
    *(undefined4 *)PTR_DAT_0127d3f4 = uVar11;
    cRam0141c8bc = '\x01';
  }
  auVar46._0_8_ = lVar4 << 0x20;
  UStack_3ec.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_3ec.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_3ec.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auVar46._8_8_ = 0x40a0000040a00000;
  fStack_3c0 = 0.0;
  fStack_3ac = 0.0;
  UStack_3ec.m_Normal.y = 0.0;
  uStack_3f8._0_4_ = 0.0;
  uStack_3f8._4_4_ = 0.0;
  UStack_404.instanceID = 0;
  UStack_404.cachedPtr = (void *)0x0;
  fStack_3b0 = 0.0;
  UStack_3ec.m_Point.x = 0.0;
  fStack_3f0 = 0.0;
  fStack_3fc = 0.0;
  auVar47._4_12_ = auVar46._4_12_;
  auVar47._0_4_ = w[1].cameraTransform;
  uVar56 = FloatVectorAdd(auVar47._0_8_,0x3f8000003f800000,2);
  w[1].cameraTransform = (UnityEngine_Transform *)uVar56;
  if (5.0 <= (float)(UnityEngine_Transform *)uVar56) {
    w[1].cameraTransform = (UnityEngine_Transform *)0x0;
    UStack_3ec.m_Normal.z = UStack_3ec.m_Point.y;
    UStack_3ec.m_FaceID = (int)UStack_3ec.m_Point.z;
    UStack_3ec.m_Distance = UStack_3ec.m_Normal.x;
    UStack_3ec.m_UV.x = UStack_3ec.m_Point.y;
    UStack_3ec.m_UV.y = UStack_3ec.m_Point.z;
    UStack_3ec.m_Collider = (UnityEngine_Collider *)UStack_3ec.m_Normal.x;
    fStack_3bc = UStack_3ec.m_Point.y;
    fStack_3b8 = UStack_3ec.m_Point.z;
    pUStack_3b4 = (UnityEngine_Collider *)UStack_3ec.m_Normal.x;
    iVar13 = UnityEngine.Random::Range((void *)0x0,0,10,(void *)0x0);
    if (6 < iVar13) {
      if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
        fStack_3c0 = 0.0;
      }
      else {
        _memset(&fStack_3c0,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
      }
      __this_24 = (PlayerFireRocketRequest *)0x141c8bc;
      if (w->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
        unaff_r8 = (Enemy *)w->cameraComponent;
        __this_24 = (PlayerFireRocketRequest *)0x0;
        ThirdPersonStandardCameraScript::get_ReticlePosition
                  ((ThirdPersonStandardCameraScript *)auStack_40c,w->gameCamera);
        str0 = (Enemy *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        if (w->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          auVar48._0_8_ =
               ThirdPersonStandardCameraScript::get_ReticlePosition
                         ((ThirdPersonStandardCameraScript *)auStack_414,w->gameCamera);
          auVar48._8_8_ = extraout_d1_00;
          auVar49._4_12_ = auVar48._4_12_;
          auVar49._0_4_ = pvStack_410;
          uVar56 = FixedToFP(CONCAT44(str0,str0),0,0,0,0x20);
          uStack_41c = 0;
          pvStack_420 = (void *)0x0;
          auVar50._0_8_ = FloatVectorSub(uVar56,auVar49._0_8_,2,0x20);
          auVar50._8_8_ = extraout_d1_00;
          uStack_418 = 0;
          UnityEngine.Vector3::_ctor
                    (auVar50._0_12_,(float)((ulonglong)extraout_d1_00 >> 0x20),y_00,z_00,
                     &pvStack_420);
          if (unaff_r8 != (Enemy *)0x0) {
            UnityEngine.Camera::ScreenToWorldPoint
                      ((UnityEngine_Camera *)(auStack_438 + 0xc),auVar50._0_12_,unaff_r8);
            if (w->cameraTransform != (UnityEngine_Transform *)0x0) {
              UVar33 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_438,w->cameraTransform);
              b_07.y = (float)extraout_s4_09;
              b_07.x = (float)extraout_s3_12;
              b_07.z = extraout_s5_09;
              UVar33 = UnityEngine.Vector3::op_Subtraction(&uStack_444,UVar33,b_07,(void *)0x0);
              fStack_3f0 = fStack_43c;
              uStack_3f8._0_4_ = (float)uStack_444;
              uStack_3f8._4_4_ = uStack_444._4_4_;
              UnityEngine.Vector3::get_normalized
                        (UVar33,&UStack_45c.m_UnityRuntimeReferenceData.cachedPtr);
              __this_24 = pPStack_424;
              str0 = pEStack_428;
              unaff_r8 = (Enemy *)auStack_438._12_4_;
              if (w->cameraTransform != (UnityEngine_Transform *)0x0) {
                UVar33 = UnityEngine.Transform::get_position(&UStack_45c,w->cameraTransform);
                UVar33 = UnityEngine.Vector3::op_Multiply(auStack_468,UVar33,d_06,(void *)0x0);
                b_08.y = (float)extraout_s4_10;
                b_08.x = (float)extraout_s3_13;
                b_08.z = extraout_s5_10;
                auVar51._0_12_ =
                     UnityEngine.Vector3::op_Addition
                               (&UStack_480.m_UnityRuntimeReferenceData.cachedPtr,UVar33,b_08,
                                (void *)0x0);
                __this_15.m_Direction.z = (float)uStack_44c;
                __this_15.m_Direction.y = (float)UStack_45c.m_UnityRuntimeReferenceData.cachedPtr;
                __this_15.m_Origin.y = (float)UStack_480.m_UnityRuntimeReferenceData.cachedPtr;
                __this_15.m_Origin.x = (float)&fStack_3c0;
                __this_15.m_Origin.z = (float)(undefined4)uStack_470;
                __this_15.m_Direction.x = (float)uStack_470._4_4_;
                direction_00.y = (float)b_08.y;
                direction_00.x = (float)extraout_s3_14;
                direction_00.z = b_08.z;
                auVar51._12_4_ = extraout_s3_14;
                UnityEngine.Ray::_ctor(__this_15,auVar51._0_12_,direction_00,pvStack_448);
                fVar32 = fStack_3ac;
                fVar57 = fStack_3b0;
                pUVar17 = pUStack_3b4;
                puVar6 = PTR_DAT_0127cc1c;
                iVar13 = *(int *)PTR_DAT_0127cc1c;
                ray_00.m_Origin.y = fStack_3bc;
                ray_00.m_Origin.x = fStack_3c0;
                ray_00.m_Origin.z = fStack_3b8;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  auVar51._0_4_ = func_0x00e97f1c();
                  auVar51._4_12_ = extraout_var_01;
                  iVar13 = *(int *)puVar6;
                }
                iVar13 = *(int *)(iVar13 + 0x50);
                unaff_r8 = (Enemy *)0x447a0000;
                hitInfo = &UStack_3ec;
                uVar11 = 0x447a0000;
                str0 = (Enemy *)0x1;
                uVar58 = 0;
                __this_23 = (Enemy *)(1 << (*(uint *)(iVar13 + 8) & 0x1f));
                __this_24 = (PlayerFireRocketRequest *)
                            (1 << (*(uint *)(iVar13 + 4) & 0x1f) |
                             1 << (*(uint *)(iVar13 + 0xc) & 0x1f) |
                             1 << (*(uint *)(iVar13 + 0x10) & 0x1f) | (uint)__this_23);
                pvVar23 = (void *)(1 << (*(uint *)(iVar13 + 0x24) & 0x1f) | (uint)__this_24);
                ray_00.m_Direction.y = fVar57;
                ray_00.m_Direction.x = (float)pUVar17;
                ray_00.m_Direction.z = fVar32;
                bVar10 = UnityEngine.Physics::Raycast
                                   ((void *)0x0,ray_00,hitInfo,auVar51._0_4_,0x447a0000,pvVar23);
                if (bVar10) {
                  __this_16.m_Normal.z = fVar57;
                  __this_16.m_Normal.y = (float)pUVar17;
                  __this_16.m_FaceID = (int)fVar32;
                  __this_16.m_Distance = (float)hitInfo;
                  __this_16.m_UV.x = (float)uVar11;
                  __this_16.m_UV.y = (float)pvVar23;
                  __this_16.m_Collider = (UnityEngine_Collider *)uVar58;
                  __this_16.m_Point.y = (float)&UStack_3ec;
                  __this_16.m_Point.x = (float)&UStack_480;
                  __this_16.m_Point.z = (float)(int)((ulonglong)extraout_r3_24 << 0x20);
                  __this_16.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_24 << 0x20) >> 0x20);
                  UnityEngine.RaycastHit::get_point(__this_16,in_stack_fffffb1c);
                }
                else {
                  if (w->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000a9d22;
                  UnityEngine.Transform::TransformPoint
                            ((UnityEngine_Transform *)(auStack_498 + 0xc),auVar51._0_4_,
                             auVar51._4_4_,auVar51._8_4_,w->cameraTransform);
                  UStack_480.m_UnityRuntimeReferenceData.instanceID = (int)fStack_484;
                  UStack_480._0_8_ = auStack_498._12_8_;
                }
                (w->aimTarget).z = (float)UStack_480.m_UnityRuntimeReferenceData.instanceID;
                (w->aimTarget).x = (float)UStack_480.klass;
                (w->aimTarget).y = (float)UStack_480.monitor;
                if (w->gunfire != (UnityEngine_Transform *)0x0) {
                  unaff_r8 = (Enemy *)(w->aimTarget).y;
                  UVar33 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_498,w->gunfire);
                  b_09.y = (float)extraout_s4_11;
                  b_09.x = (float)extraout_s3_15;
                  b_09.z = extraout_s5_11;
                  UVar33 = UnityEngine.Vector3::op_Subtraction(&UStack_4a4,UVar33,b_09,(void *)0x0);
                  fStack_3fc = fStack_49c;
                  UStack_404 = UStack_4a4;
                  UnityEngine.Vector3::get_normalized
                            (UVar33,&UStack_4bc.m_UnityRuntimeReferenceData.cachedPtr);
                  pUVar24 = UnityEngine.Resources::Load
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127d3f4,(void *)0x0);
                  pUVar25 = (UnityEngine_Object *)0x0;
                  if ((pUVar24 != (UnityEngine_Object *)0x0) &&
                     (pUVar24->klass == *(void **)PTR_DAT_0127c750)) {
                    pUVar25 = pUVar24;
                  }
                  __this_23 = UStack_4bc.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_24 = pPStack_4ac;
                  str0 = pEStack_4a8;
                  if (w->gunfire != (UnityEngine_Transform *)0x0) {
                    unaff_r8 = (Enemy *)0x0;
                    UVar33 = UnityEngine.Transform::get_position(&UStack_4bc,w->gunfire);
                    UVar52 = UnityEngine.Quaternion::LookRotation
                                       (&UStack_4d8.m_UnityRuntimeReferenceData.cachedPtr,UVar33,
                                        (void *)0x0);
                    rotation.x = UVar52.w;
                    rotation.y = (float)extraout_s4_12;
                    rotation.w = (float)extraout_s6_01;
                    rotation.z = (float)extraout_s5_12;
                    pUVar25 = UnityEngine.Object::Instantiate
                                        ((void *)0x0,pUVar25,UVar52._0_12_,rotation,UStack_4bc.klass
                                        );
                    __this_23 = (Enemy *)UStack_4bc.m_UnityRuntimeReferenceData.instanceID;
                    __this_24 = pPStack_4c0;
                    str0 = pEStack_4c4;
                    if (((pUVar25 != (UnityEngine_Object *)0x0) &&
                        (__this_23 = (Enemy *)UStack_4bc.m_UnityRuntimeReferenceData.instanceID,
                        pUVar25->klass == *(void **)PTR_DAT_0127c750)) &&
                       (__this_23 = (Enemy *)UStack_4bc.m_UnityRuntimeReferenceData.instanceID,
                       pUVar25 != (UnityEngine_Object *)0x0)) {
                      pEVar21 = UStack_4bc.m_UnityRuntimeReferenceData.cachedPtr;
                      __this_24 = (PlayerFireRocketRequest *)
                                  UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                            ((UnityEngine_GameObject *)pUVar25,
                                             *(void **)PTR_DAT_0127d25c);
                      __this_23 = (Enemy *)UStack_4bc.m_UnityRuntimeReferenceData.instanceID;
                      if (__this_24 != (PlayerFireRocketRequest *)0x0) {
                        ((UnityEngine_ReferenceData *)&__this_24[2].type)->instanceID = (int)pEVar21
                        ;
                        *(PlayerFireRocketRequest **)&__this_24[2].y = pPStack_4ac;
                        *(Enemy **)&__this_24[2].dx = pEStack_4a8;
                        __this_24[2].damage = 0x41800000;
                        __this_24[2].trackingID = 0x40400000;
                        *(float *)&__this_24[2].dz = w->hitForce;
                        *(void **)&__this_24[3].y = (void *)0x41000000;
                        str0 = (Enemy *)PTR_DAT_0127cb14;
                        auVar53._4_12_ = UVar52._4_12_;
                        auVar53._0_4_ = w->damage;
                        uVar56 = FloatVectorMult(auVar53._0_8_,0x4040000040400000,2,0x20);
                        uVar56 = FPToFixed(uVar56,0,0,3,0x20);
                        __this_24[3].dx = (short)uVar56;
                        __this_24[3].dy = (short)((ulonglong)uVar56 >> 0x10);
                        __this_24[2].monitor = (void *)0x15;
                        uVar56 = *(undefined8 *)&w->aimTarget;
                        *(void **)&__this_24[1].y = (void *)(w->aimTarget).z;
                        *(undefined8 *)&__this_24[1].monitor = uVar56;
                        if (((*(byte *)(*(int *)str0 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)str0 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        __this_23 = pEVar21;
                        if ((pGVar26 != (GameApp *)0x0) &&
                           (pUVar27 = GameApp::GetUserState(pGVar26,(void *)0x0),
                           pUVar27 != (UserState *)0x0)) {
                          iVar13 = UserState::GetWeaponBagIndex(pUVar27,w,(void *)0x0);
                          *(char *)((int)&__this_24[3].dz + 1) = (char)iVar13;
                          __this_24[6].monitor = w;
                          pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar26 != (GameApp *)0x0) &&
                             (pGVar28 = GameApp::GetGameMode(pGVar26,(void *)0x0),
                             pGVar28 != (GameMode *)0x0)) {
                            bVar10 = GameMode::IsMultiPlayer(pGVar28,(void *)0x0);
                            if (!bVar10) {
                              return;
                            }
                            if (w->gunfire != (UnityEngine_Transform *)0x0) {
                              unaff_r8 = (Enemy *)0x0;
                              UnityEngine.Transform::get_position(&UStack_4d8,w->gunfire);
                              __this_24 = (PlayerFireRocketRequest *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                              auVar54._4_12_ = extraout_var_02;
                              auVar54._0_4_ = extraout_s0;
                              dir.x = extraout_var_02._8_4_;
                              dir.y = (float)extraout_s4_13;
                              dir.z = extraout_s5_13;
                              PlayerFireRocketRequest::_ctor
                                        (__this_24,0x15,auVar54._0_12_,dir,UStack_4d8.klass);
                              if (((*(byte *)(*(int *)str0 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)str0 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar26 != (GameApp *)0x0) &&
                                 (pNVar29 = GameApp::GetNetworkManager(pGVar26,(void *)0x0),
                                 pNVar29 != (NetworkManager *)0x0)) {
                                NetworkManager::SendRequest(pNVar29,__this_24,(void *)0x0);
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
LAB_000a9d22:
      func_0x00e899f0();
      uStackY_504 = 0xa9d27;
      uStackY_524 = 0;
      pvStackY_528 = (void *)0x0;
      uStackY_520 = 0;
      pEStackY_51c = unaff_r8;
      pWStackY_518 = w;
      pEStackY_514 = __this_23;
      pPStackY_510 = __this_24;
      pEStackY_50c = str0;
      pfStackY_508 = &fStack_388;
      bVar10 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
      if ((!bVar10) &&
         (bVar10 = UnityEngine.Object::op_Equality
                             ((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0), !bVar10)) {
        if ((x_00 == (UnityEngine_Object *)0x0) ||
           (UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStackY_540 + 0xc),x_00),
           x == (UnityEngine_Object *)0x0)) {
          uVar56 = func_0x00e899f0();
          *(int *)((int)uVar56 + 0x44) = (int)((ulonglong)uVar56 >> 0x20);
          return;
        }
        UVar33 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_540,x);
        b_10.y = (float)extraout_s4_14;
        b_10.x = (float)extraout_s3_16;
        b_10.z = extraout_s5_14;
        UnityEngine.Vector3::op_Subtraction(apvStackY_54c,UVar33,b_10,(void *)0x0);
        UnityEngine.Transform::get_forward((UnityEngine_Transform *)(auStackY_564 + 0xc),x);
        auVar55._0_12_ = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStackY_564,x)
        ;
        auVar55._12_4_ = x_01;
        UnityEngine.Vector3::_ctor(auVar55._0_12_,x_01,y_01,z_01,&pvStackY_528);
        to.x = auVar55._12_4_;
        to.y = (float)extraout_s4_15;
        to.z = extraout_s5_15;
        UnityEngine.Vector3::Angle((void *)0x0,auVar55._0_12_,to,apvStackY_54c[0]);
      }
      return;
    }
  }
  return;
}



// void AdvancedMachineGun__LaunchRPG (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa5764

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::LaunchRPG(AdvancedMachineGun *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_Object *pUVar7;
  GameApp *pGVar8;
  UserState *__this_02;
  GameMode *__this_03;
  NetworkManager *__this_04;
  UnityEngine_Object *x;
  UnityEngine_Object *x_00;
  uint extraout_r3;
  void *unaff_r4;
  PlayerFireRocketRequest *__this_05;
  undefined *unaff_r6;
  UnityEngine_Camera *unaff_r8;
  undefined4 extraout_s0;
  longlong in_d0;
  UnityEngine_Vector3 UVar10;
  undefined1 extraout_var [12];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 uVar9;
  undefined8 extraout_d1;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar16 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar17;
  undefined1 auVar18 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar19 [16];
  undefined4 extraout_s3_03;
  float x_01;
  undefined1 auVar20 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float y_00;
  undefined4 extraout_s4_05;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float z_00;
  float extraout_s5_05;
  undefined4 extraout_s6;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 to;
  UnityEngine_Quaternion rotation;
  undefined1 auStackY_1e4 [24];
  void *apvStackY_1cc [3];
  undefined1 auStackY_1c0 [24];
  void *pvStackY_1a8;
  undefined4 uStackY_1a4;
  undefined4 uStackY_1a0;
  UnityEngine_Camera *pUStackY_19c;
  AdvancedMachineGun *pAStackY_198;
  void *pvStackY_194;
  PlayerFireRocketRequest *pPStackY_190;
  undefined *puStackY_18c;
  undefined1 *puStackY_188;
  undefined4 uStackY_184;
  UnityEngine_Collider *pUVar21;
  float fVar22;
  float fVar23;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar24;
  void *in_stack_fffffe9c;
  UnityEngine_Transform UStack_158;
  undefined *puStack_144;
  PlayerFireRocketRequest *pPStack_140;
  UnityEngine_Transform UStack_13c;
  PlayerFireRocketRequest *pPStack_12c;
  undefined *puStack_128;
  UnityEngine_ReferenceData UStack_124;
  float fStack_11c;
  undefined1 auStack_118 [20];
  float fStack_104;
  UnityEngine_Transform UStack_100;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [12];
  UnityEngine_Transform UStack_dc;
  undefined4 uStack_cc;
  void *pvStack_c8;
  undefined8 uStack_c4;
  float fStack_bc;
  undefined1 auStack_b8 [16];
  undefined *puStack_a8;
  PlayerFireRocketRequest *pPStack_a4;
  void *pvStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  void *pvStack_90;
  undefined1 auStack_8c [8];
  UnityEngine_ReferenceData UStack_84;
  float fStack_7c;
  undefined8 uStack_78;
  float fStack_70;
  UnityEngine_RaycastHit UStack_6c;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  UnityEngine_Collider *pUStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141c8bc == '\0') {
    uVar3 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar3;
    uVar3 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar3;
    uVar3 = func_0x00e8f1d0(0x46b);
    in_d0 = extraout_var._0_8_ << 0x20;
    *(undefined4 *)PTR_DAT_0127d3f4 = uVar3;
    cRam0141c8bc = '\x01';
  }
  UStack_6c.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_6c.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_6c.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auVar11._8_8_ = 0x40a0000040a00000;
  auVar11._0_8_ = in_d0;
  fStack_40 = 0.0;
  uStack_2c = 0.0;
  UStack_6c.m_Normal.y = 0.0;
  uStack_78._0_4_ = 0.0;
  uStack_78._4_4_ = 0.0;
  UStack_84.instanceID = 0;
  UStack_84.cachedPtr = (void *)0x0;
  fStack_30 = 0.0;
  UStack_6c.m_Point.x = 0.0;
  fStack_70 = 0.0;
  fStack_7c = 0.0;
  auVar12._4_12_ = auVar11._4_12_;
  auVar12._0_4_ = __this->shotCount;
  uVar9 = FloatVectorAdd(auVar12._0_8_,0x3f8000003f800000,2);
  __this->shotCount = (float)uVar9;
  if (5.0 <= (float)uVar9) {
    __this->shotCount = 0.0;
    UStack_6c.m_Normal.z = UStack_6c.m_Point.y;
    UStack_6c.m_FaceID = (int)UStack_6c.m_Point.z;
    UStack_6c.m_Distance = UStack_6c.m_Normal.x;
    UStack_6c.m_UV.x = UStack_6c.m_Point.y;
    UStack_6c.m_UV.y = UStack_6c.m_Point.z;
    UStack_6c.m_Collider = (UnityEngine_Collider *)UStack_6c.m_Normal.x;
    fStack_3c = UStack_6c.m_Point.y;
    fStack_38 = UStack_6c.m_Point.z;
    pUStack_34 = (UnityEngine_Collider *)UStack_6c.m_Normal.x;
    iVar4 = UnityEngine.Random::Range((void *)0x0,0,10,(void *)0x0);
    if (6 < iVar4) {
      if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
        fStack_40 = 0.0;
      }
      else {
        _memset(&fStack_40,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
      }
      __this_05 = (PlayerFireRocketRequest *)0x141c8bc;
      if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
        unaff_r8 = __this->cameraComponent;
        __this_05 = (PlayerFireRocketRequest *)0x0;
        ThirdPersonStandardCameraScript::get_ReticlePosition
                  ((ThirdPersonStandardCameraScript *)auStack_8c,__this->gameCamera);
        unaff_r6 = (undefined *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          auVar13._0_8_ =
               ThirdPersonStandardCameraScript::get_ReticlePosition
                         ((ThirdPersonStandardCameraScript *)auStack_94,__this->gameCamera);
          auVar13._8_8_ = extraout_d1;
          auVar14._4_12_ = auVar13._4_12_;
          auVar14._0_4_ = pvStack_90;
          uVar9 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
          uStack_9c = 0;
          pvStack_a0 = (void *)0x0;
          auVar15._0_8_ = FloatVectorSub(uVar9,auVar14._0_8_,2,0x20);
          auVar15._8_8_ = extraout_d1;
          uStack_98 = 0;
          UnityEngine.Vector3::_ctor
                    (auVar15._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_a0);
          if (unaff_r8 != (UnityEngine_Camera *)0x0) {
            UnityEngine.Camera::ScreenToWorldPoint
                      ((UnityEngine_Camera *)(auStack_b8 + 0xc),auVar15._0_12_,unaff_r8);
            if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
              UVar10 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_b8,__this->cameraTransform);
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UVar10 = UnityEngine.Vector3::op_Subtraction(&uStack_c4,UVar10,b,(void *)0x0);
              fStack_70 = fStack_bc;
              uStack_78._0_4_ = (float)uStack_c4;
              uStack_78._4_4_ = uStack_c4._4_4_;
              UnityEngine.Vector3::get_normalized
                        (UVar10,&UStack_dc.m_UnityRuntimeReferenceData.cachedPtr);
              __this_05 = pPStack_a4;
              unaff_r6 = puStack_a8;
              unaff_r8 = (UnityEngine_Camera *)auStack_b8._12_4_;
              if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                UVar10 = UnityEngine.Transform::get_position(&UStack_dc,__this->cameraTransform);
                UVar10 = UnityEngine.Vector3::op_Multiply(auStack_e8,UVar10,d,(void *)0x0);
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_00;
                b_00.z = extraout_s5_00;
                auVar16._0_12_ =
                     UnityEngine.Vector3::op_Addition
                               (&UStack_100.m_UnityRuntimeReferenceData.cachedPtr,UVar10,b_00,
                                (void *)0x0);
                __this_00.m_Direction.z = (float)uStack_cc;
                __this_00.m_Direction.y = (float)UStack_dc.m_UnityRuntimeReferenceData.cachedPtr;
                __this_00.m_Origin.y = (float)UStack_100.m_UnityRuntimeReferenceData.cachedPtr;
                __this_00.m_Origin.x = (float)&fStack_40;
                __this_00.m_Origin.z = (float)(undefined4)uStack_f0;
                __this_00.m_Direction.x = (float)uStack_f0._4_4_;
                UVar10.y = (float)b_00.y;
                UVar10.x = (float)extraout_s3_01;
                UVar10.z = b_00.z;
                auVar16._12_4_ = extraout_s3_01;
                UnityEngine.Ray::_ctor(__this_00,auVar16._0_12_,UVar10,pvStack_c8);
                fVar23 = uStack_2c;
                fVar22 = fStack_30;
                pUVar21 = pUStack_34;
                puVar1 = PTR_DAT_0127cc1c;
                iVar4 = *(int *)PTR_DAT_0127cc1c;
                ray.m_Origin.y = fStack_3c;
                ray.m_Origin.x = fStack_40;
                ray.m_Origin.z = fStack_38;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  auVar16._0_4_ = func_0x00e97f1c();
                  auVar16._4_12_ = extraout_var_00;
                  iVar4 = *(int *)puVar1;
                }
                iVar4 = *(int *)(iVar4 + 0x50);
                unaff_r8 = (UnityEngine_Camera *)0x447a0000;
                hitInfo = &UStack_6c;
                uVar3 = 0x447a0000;
                unaff_r6 = (undefined *)0x1;
                uVar24 = 0;
                unaff_r4 = (void *)(1 << (*(uint *)(iVar4 + 8) & 0x1f));
                __this_05 = (PlayerFireRocketRequest *)
                            (1 << (*(uint *)(iVar4 + 4) & 0x1f) |
                             1 << (*(uint *)(iVar4 + 0xc) & 0x1f) |
                             1 << (*(uint *)(iVar4 + 0x10) & 0x1f) | (uint)unaff_r4);
                pvVar5 = (void *)(1 << (*(uint *)(iVar4 + 0x24) & 0x1f) | (uint)__this_05);
                ray.m_Direction.y = fVar22;
                ray.m_Direction.x = (float)pUVar21;
                ray.m_Direction.z = fVar23;
                bVar2 = UnityEngine.Physics::Raycast
                                  ((void *)0x0,ray,hitInfo,auVar16._0_4_,0x447a0000,pvVar5);
                if (bVar2) {
                  __this_01.m_Normal.z = fVar22;
                  __this_01.m_Normal.y = (float)pUVar21;
                  __this_01.m_FaceID = (int)fVar23;
                  __this_01.m_Distance = (float)hitInfo;
                  __this_01.m_UV.x = (float)uVar3;
                  __this_01.m_UV.y = (float)pvVar5;
                  __this_01.m_Collider = (UnityEngine_Collider *)uVar24;
                  __this_01.m_Point.y = (float)&UStack_6c;
                  __this_01.m_Point.x = (float)&UStack_100;
                  __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                  __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                  UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe9c);
                }
                else {
                  if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000a9d22;
                  UnityEngine.Transform::TransformPoint
                            ((UnityEngine_Transform *)(auStack_118 + 0xc),auVar16._0_4_,
                             auVar16._4_4_,auVar16._8_4_,__this->cameraTransform);
                  UStack_100.m_UnityRuntimeReferenceData.instanceID = (int)fStack_104;
                  UStack_100._0_8_ = auStack_118._12_8_;
                }
                (__this->aimTarget).z = (float)UStack_100.m_UnityRuntimeReferenceData.instanceID;
                (__this->aimTarget).x = (float)UStack_100.klass;
                (__this->aimTarget).y = (float)UStack_100.monitor;
                if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                  unaff_r8 = (UnityEngine_Camera *)(__this->aimTarget).y;
                  UVar10 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_118,__this->gunfire);
                  b_01.y = (float)extraout_s4_01;
                  b_01.x = (float)extraout_s3_02;
                  b_01.z = extraout_s5_01;
                  UVar10 = UnityEngine.Vector3::op_Subtraction(&UStack_124,UVar10,b_01,(void *)0x0);
                  fStack_7c = fStack_11c;
                  UStack_84 = UStack_124;
                  UnityEngine.Vector3::get_normalized
                            (UVar10,&UStack_13c.m_UnityRuntimeReferenceData.cachedPtr);
                  pUVar6 = UnityEngine.Resources::Load
                                     ((void *)0x0,*(System_String **)PTR_DAT_0127d3f4,(void *)0x0);
                  pUVar7 = (UnityEngine_Object *)0x0;
                  if ((pUVar6 != (UnityEngine_Object *)0x0) &&
                     (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
                    pUVar7 = pUVar6;
                  }
                  unaff_r4 = UStack_13c.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_05 = pPStack_12c;
                  unaff_r6 = puStack_128;
                  if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                    unaff_r8 = (UnityEngine_Camera *)0x0;
                    UVar10 = UnityEngine.Transform::get_position(&UStack_13c,__this->gunfire);
                    UVar17 = UnityEngine.Quaternion::LookRotation
                                       (&UStack_158.m_UnityRuntimeReferenceData.cachedPtr,UVar10,
                                        (void *)0x0);
                    rotation.x = UVar17.w;
                    rotation.y = (float)extraout_s4_02;
                    rotation.w = (float)extraout_s6;
                    rotation.z = (float)extraout_s5_02;
                    pUVar7 = UnityEngine.Object::Instantiate
                                       ((void *)0x0,pUVar7,UVar17._0_12_,rotation,UStack_13c.klass);
                    unaff_r4 = (void *)UStack_13c.m_UnityRuntimeReferenceData.instanceID;
                    __this_05 = pPStack_140;
                    unaff_r6 = puStack_144;
                    if ((((pUVar7 != (UnityEngine_Object *)0x0) &&
                         (unaff_r4 = (void *)UStack_13c.m_UnityRuntimeReferenceData.instanceID,
                         pUVar7->klass == *(void **)PTR_DAT_0127c750)) &&
                        (unaff_r4 = (void *)UStack_13c.m_UnityRuntimeReferenceData.instanceID,
                        pUVar7 != (UnityEngine_Object *)0x0)) &&
                       (pvVar5 = UStack_13c.m_UnityRuntimeReferenceData.cachedPtr,
                       __this_05 = (PlayerFireRocketRequest *)
                                   UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                             ((UnityEngine_GameObject *)pUVar7,
                                              *(void **)PTR_DAT_0127d25c),
                       unaff_r4 = (void *)UStack_13c.m_UnityRuntimeReferenceData.instanceID,
                       __this_05 != (PlayerFireRocketRequest *)0x0)) {
                      ((UnityEngine_ReferenceData *)&__this_05[2].type)->instanceID = (int)pvVar5;
                      *(PlayerFireRocketRequest **)&__this_05[2].y = pPStack_12c;
                      *(undefined **)&__this_05[2].dx = puStack_128;
                      __this_05[2].damage = 0x41800000;
                      __this_05[2].trackingID = 0x40400000;
                      *(float *)&__this_05[2].dz = __this->hitForce;
                      *(void **)&__this_05[3].y = (void *)0x41000000;
                      unaff_r6 = PTR_DAT_0127cb14;
                      auVar18._4_12_ = UVar17._4_12_;
                      auVar18._0_4_ = __this->damage;
                      uVar9 = FloatVectorMult(auVar18._0_8_,0x4040000040400000,2,0x20);
                      uVar9 = FPToFixed(uVar9,0,0,3,0x20);
                      __this_05[3].dx = (short)uVar9;
                      __this_05[3].dy = (short)((ulonglong)uVar9 >> 0x10);
                      __this_05[2].monitor = (void *)0x15;
                      uVar9 = *(undefined8 *)&__this->aimTarget;
                      *(void **)&__this_05[1].y = (void *)(__this->aimTarget).z;
                      *(undefined8 *)&__this_05[1].monitor = uVar9;
                      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      unaff_r4 = pvVar5;
                      if ((pGVar8 != (GameApp *)0x0) &&
                         (__this_02 = GameApp::GetUserState(pGVar8,(void *)0x0),
                         __this_02 != (UserState *)0x0)) {
                        iVar4 = UserState::GetWeaponBagIndex(__this_02,(Weapon *)__this,(void *)0x0)
                        ;
                        *(char *)((int)&__this_05[3].dz + 1) = (char)iVar4;
                        __this_05[6].monitor = __this;
                        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar8 != (GameApp *)0x0) &&
                           (__this_03 = GameApp::GetGameMode(pGVar8,(void *)0x0),
                           __this_03 != (GameMode *)0x0)) {
                          bVar2 = GameMode::IsMultiPlayer(__this_03,(void *)0x0);
                          if (!bVar2) {
                            return;
                          }
                          if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                            unaff_r8 = (UnityEngine_Camera *)0x0;
                            UnityEngine.Transform::get_position(&UStack_158,__this->gunfire);
                            __this_05 = (PlayerFireRocketRequest *)
                                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                            auVar19._4_12_ = extraout_var_01;
                            auVar19._0_4_ = extraout_s0;
                            dir.x = extraout_var_01._8_4_;
                            dir.y = (float)extraout_s4_03;
                            dir.z = extraout_s5_03;
                            PlayerFireRocketRequest::_ctor
                                      (__this_05,0x15,auVar19._0_12_,dir,UStack_158.klass);
                            if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar8 != (GameApp *)0x0) &&
                               (__this_04 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
                               __this_04 != (NetworkManager *)0x0)) {
                              NetworkManager::SendRequest(__this_04,__this_05,(void *)0x0);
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
LAB_000a9d22:
      func_0x00e899f0();
      uStackY_184 = 0xa9d27;
      uStackY_1a4 = 0;
      pvStackY_1a8 = (void *)0x0;
      uStackY_1a0 = 0;
      pUStackY_19c = unaff_r8;
      pAStackY_198 = __this;
      pvStackY_194 = unaff_r4;
      pPStackY_190 = __this_05;
      puStackY_18c = unaff_r6;
      puStackY_188 = auStack_8c + 0x84;
      bVar2 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
      if ((!bVar2) &&
         (bVar2 = UnityEngine.Object::op_Equality
                            ((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0), !bVar2)) {
        if ((x_00 == (UnityEngine_Object *)0x0) ||
           (UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStackY_1c0 + 0xc),x_00),
           x == (UnityEngine_Object *)0x0)) {
          uVar9 = func_0x00e899f0();
          *(int *)((int)uVar9 + 0x44) = (int)((ulonglong)uVar9 >> 0x20);
          return;
        }
        UVar10 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_1c0,x);
        b_02.y = (float)extraout_s4_04;
        b_02.x = (float)extraout_s3_03;
        b_02.z = extraout_s5_04;
        UnityEngine.Vector3::op_Subtraction(apvStackY_1cc,UVar10,b_02,(void *)0x0);
        UnityEngine.Transform::get_forward((UnityEngine_Transform *)(auStackY_1e4 + 0xc),x);
        auVar20._0_12_ = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStackY_1e4,x)
        ;
        auVar20._12_4_ = x_01;
        UnityEngine.Vector3::_ctor(auVar20._0_12_,x_01,y_00,z_00,&pvStackY_1a8);
        to.x = auVar20._12_4_;
        to.y = (float)extraout_s4_05;
        to.z = extraout_s5_05;
        UnityEngine.Vector3::Angle((void *)0x0,auVar20._0_12_,to,apvStackY_1cc[0]);
      }
      return;
    }
  }
  return;
}



// float AdvancedMachineGun__GetHorizontalAbsAngle (AdvancedMachineGun_o* __this, UnityEngine_Transform_o* src, UnityEngine_Transform_o* tar, const MethodInfo* method);
// RVA 0xa5d28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AdvancedMachineGun::GetHorizontalAbsAngle
                (AdvancedMachineGun *__this,UnityEngine_Transform *src,UnityEngine_Transform *tar,
                void *method)

{
  bool bVar1;
  float extraout_r0;
  int iVar2;
  undefined4 extraout_r1;
  float fVar3;
  float extraout_s0;
  UnityEngine_Vector3 UVar4;
  undefined4 extraout_s3;
  float x;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float z;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  undefined1 auStack_64 [24];
  void *apvStack_4c [3];
  undefined1 auStack_40 [24];
  void *pvStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_24 = 0;
  pvStack_28 = (void *)0x0;
  uStack_20 = 0;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)src,(UnityEngine_Object *)0x0,(void *)0x0);
  if ((bVar1) ||
     (bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)tar,(UnityEngine_Object *)0x0,(void *)0x0
                        ), bVar1)) {
    fVar3 = 0.0;
  }
  else {
    if ((tar == (UnityEngine_Transform *)0x0) ||
       (UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_40 + 0xc),tar),
       src == (UnityEngine_Transform *)0x0)) {
      iVar2 = func_0x00e899f0();
      *(undefined4 *)(iVar2 + 0x44) = extraout_r1;
      return extraout_s0;
    }
    UVar4 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_40,src);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Subtraction(apvStack_4c,UVar4,b,(void *)0x0);
    UnityEngine.Transform::get_forward((UnityEngine_Transform *)(auStack_64 + 0xc),src);
    UVar4 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_64,src);
    UnityEngine.Vector3::_ctor(UVar4,x,y,z,&pvStack_28);
    to.y = (float)extraout_s4_00;
    to.x = (float)extraout_s3_00;
    to.z = extraout_s5_00;
    UnityEngine.Vector3::Angle((void *)0x0,UVar4,to,apvStack_4c[0]);
    fVar3 = extraout_r0;
  }
  return fVar3;
}



