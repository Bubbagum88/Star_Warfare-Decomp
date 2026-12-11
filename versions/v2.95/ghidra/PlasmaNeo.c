// PlasmaNeo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlasmaNeo___ctor (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0xc074c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::_ctor(PlasmaNeo *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  Timer *__this_01;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  if (cRam0141ca98 == '\0') {
    uVar1 = func_0x00e8e7f8(0x4a0);
    *(undefined4 *)PTR_DAT_0127d35c = uVar1;
    uVar1 = func_0x00e8e864(0x800002b4);
    method = PTR_DAT_0127d320;
    *(undefined4 *)PTR_DAT_0127d320 = uVar1;
    cRam0141ca98 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d35c,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127d320);
  __this->hitPosition = __this_00;
  if (cRam0141cc3c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda,0,extraout_r2,extraout_r3,unaff_r4,unaff_r5);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141cc3c = '\x01';
  }
  __this->gunID = 1;
  __this->enegyConsume = 5;
  __this_01 = (Timer *)func_0x00e919f4(uVar1);
  Timer::_ctor(__this_01,(void *)0x0);
  __this->playSoundTimer = __this_01;
  __this->waitForAttackAnimationStop = true;
  return;
}



// int32_t PlasmaNeo__GetWeaponType (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0xc07cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlasmaNeo::GetWeaponType(PlasmaNeo *__this,void *method)

{
  return 7;
}



// System_String_o* PlasmaNeo__GetAnimationSuffix (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0xc07d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * PlasmaNeo::GetAnimationSuffix(PlasmaNeo *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141ca9c == '\x01') {
    return *(System_String **)PTR_DAT_0127cdb8;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0xbe);
  *(System_String **)PTR_DAT_0127cdb8 = pSVar1;
  cRam0141ca9c = 1;
  return pSVar1;
}



// System_String_o* PlasmaNeo__GetAnimationSuffixAlter (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0xc0810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * PlasmaNeo::GetAnimationSuffixAlter(PlasmaNeo *__this,void *method)

{
  System_String *pSVar1;
  
  if (cRam0141caa0 == '\x01') {
    return *(System_String **)PTR_DAT_0127cdb8;
  }
  pSVar1 = (System_String *)func_0x00e8f1d0(0xbe);
  *(System_String **)PTR_DAT_0127cdb8 = pSVar1;
  cRam0141caa0 = 1;
  return pSVar1;
}



// void PlasmaNeo__Init (PlasmaNeo_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xc0850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::Init(PlasmaNeo *__this,Player *player,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  char cVar7;
  int *count;
  bool bVar8;
  byte weaponType;
  undefined4 uVar9;
  ObjectPool *pOVar10;
  UnityEngine_Object *pUVar11;
  UnityEngine_GameObject *pUVar12;
  UnityEngine_Transform *pUVar13;
  Weapon *__this_00;
  PlayerSkill *pPVar14;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  PlasmaNeo *__this_01;
  int iVar15;
  int *extraout_r0_02;
  int iVar16;
  int iVar17;
  undefined4 extraout_r0_03;
  int *extraout_r0_04;
  void *pvVar18;
  Enemy *pEVar19;
  GameWorld *__this_02;
  void *pvVar20;
  System_String *pSVar21;
  GameApp *pGVar22;
  GameMode *pGVar23;
  NetworkManager *pNVar24;
  GameWorld *__this_03;
  Player *__this_04;
  RemotePlayer *__this_05;
  float extraout_r0_05;
  PlayerHitPlayerRequest *__this_06;
  undefined4 extraout_r0_06;
  void *method_00;
  Player *pPVar25;
  Player *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  Player *extraout_r1_01;
  int extraout_r1_02;
  void *extraout_r2;
  void *pvVar26;
  Enemy *method_01;
  GameWorld *extraout_r2_00;
  int *piVar27;
  GameWorld *pGVar28;
  Enemy *__this_07;
  void *pvVar29;
  uint uVar30;
  float extraout_s0;
  float fVar31;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uVar32;
  UnityEngine_Vector3 UVar33;
  UnityEngine_Quaternion UVar34;
  undefined1 extraout_var [12];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar41 [16];
  undefined1 extraout_var_04 [12];
  undefined4 extraout_s3;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined4 uStackY_294;
  undefined4 *puStackY_290;
  undefined8 uStackY_28c;
  GameWorld *pGStackY_284;
  int iStackY_280;
  GameWorld *pGStackY_27c;
  int *piStackY_278;
  undefined4 uStackY_274;
  float fStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  UnityEngine_Transform UStack_1f8;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined1 auStack_1dc [16];
  Enemy *pEStack_1cc;
  GameWorld *pGStack_1c8;
  void *pvStack_1c4;
  float fStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  void *pvStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  void *pvStack_1a4;
  undefined4 *puStack_1a0;
  VSClock *pVStack_19c;
  undefined4 *puStack_198;
  undefined1 auStack_194 [4];
  Enemy *pEStack_190;
  undefined *puStack_17c;
  undefined *puStack_178;
  int *piStack_174;
  undefined *puStack_170;
  undefined1 *puStack_16c;
  undefined8 uStack_160;
  undefined8 uStack_158;
  int aiStack_108 [2];
  void *pvStack_100;
  GameWorld *pGStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_e4;
  int iStack_e0;
  int *piStack_dc;
  void *pvStack_d8;
  GameWorld *pGStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  void *pvStack_c8;
  undefined4 *puStack_c4;
  int aiStack_c0 [2];
  undefined1 auStack_44 [16];
  UnityEngine_Transform UStack_34;
  undefined4 *puStack_24;
  
  if (cRam0141caa4 == '\0') {
    uVar9 = func_0x00e8e7f8(0x271);
    *(undefined4 *)PTR_DAT_0127d364 = uVar9;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uVar9 = func_0x00e8f1d0(0x627);
    *(undefined4 *)PTR_DAT_0127d4f0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x628);
    *(undefined4 *)PTR_DAT_0127d4f4 = uVar9;
    uVar9 = func_0x00e8f1d0(0x629);
    *(undefined4 *)PTR_DAT_0127d4f8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x5f8);
    *(undefined4 *)PTR_DAT_0127d434 = uVar9;
    uVar9 = func_0x00e8f1d0(0x62a);
    *(undefined4 *)PTR_DAT_0127d4fc = uVar9;
    cRam0141caa4 = '\x01';
  }
  Weapon::Init((Weapon *)__this,player,(void *)0x0);
  puVar2 = PTR_DAT_0127d364;
  pOVar10 = (ObjectPool *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d364);
  fVar31 = extraout_s0;
  ObjectPool::_ctor(pOVar10,(void *)0x0);
  __this->firelineObjectPool = pOVar10;
  pUVar11 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d4f0,(void *)0x0)
  ;
  pUVar12 = (UnityEngine_GameObject *)0x0;
  if ((pUVar11 != (UnityEngine_Object *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar12 = (UnityEngine_GameObject *)pUVar11;
  }
  if (__this->firelineObjectPool != (ObjectPool *)0x0) {
    ObjectPool::Init(__this->firelineObjectPool,*(System_String **)PTR_DAT_0127d4f4,pUVar12,0x12,
                     fVar31,(void *)0x3f4ccccd);
    pOVar10 = (ObjectPool *)func_0x00e919f4(*(undefined4 *)puVar2);
    fVar31 = extraout_s0_00;
    ObjectPool::_ctor(pOVar10,(void *)0x0);
    __this->sparksObjectPool = pOVar10;
    pUVar11 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d4f8,(void *)0x0);
    pUVar12 = (UnityEngine_GameObject *)0x0;
    if ((pUVar11 != (UnityEngine_Object *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar12 = (UnityEngine_GameObject *)pUVar11;
    }
    if (__this->sparksObjectPool != (ObjectPool *)0x0) {
      ObjectPool::Init(__this->sparksObjectPool,*(System_String **)PTR_DAT_0127d434,pUVar12,0x14,
                       fVar31,(void *)0x3f000000);
      pUVar11 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127d4fc,(void *)0x0);
      if (__this->gunfire != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position(&UStack_34,__this->gunfire);
        UVar34 = UnityEngine.Quaternion::get_identity(auStack_44,(void *)0x0);
        rotation.x = UVar34.w;
        rotation.y = (undefined4)extraout_d2;
        rotation.z = (undefined4)((ulonglong)extraout_d2 >> 0x20);
        rotation.w = (float)extraout_s6;
        pUVar11 = UnityEngine.Object::Instantiate
                            ((void *)0x0,pUVar11,UVar34._0_12_,rotation,UStack_34.klass);
        pUVar12 = (UnityEngine_GameObject *)func_0x000a3bfc(pUVar11,*(undefined4 *)PTR_DAT_0127c750)
        ;
        auVar35._12_4_ = 0;
        auVar35._0_12_ = extraout_var;
        auVar35 = auVar35 << 0x20;
        __this->gunfireObj = pUVar12;
        if ((pUVar12 != (UnityEngine_GameObject *)0x0) &&
           (pUVar13 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0),
           pUVar13 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::set_parent(pUVar13,__this->gunfire,(void *)0x0);
          if (__this->playSoundTimer != (Timer *)0x0) {
            auVar36._4_12_ = auVar35._4_12_;
            auVar36._0_4_ = __this->attackFrenquency;
            uVar32 = FloatVectorMult(auVar36._0_8_,0x3f0000003f000000,2,0x20);
            Timer::SetTimer(__this->playSoundTimer,(float)uVar32,SUB81(uVar32,0),(void *)0x1);
            func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,5,__this);
            (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
            return;
          }
        }
      }
    }
  }
  __this_00 = (Weapon *)func_0x00e899f0();
  Weapon::DamageBoothByArmor(__this_00,(void *)0x0);
  if (__this_00->player != (Player *)0x0) {
    unaff_d8._0_4_ = (UnityEngine_GameObject *)__this_00->damage;
    pPVar14 = Player::GetSkills(__this_00->player,(void *)0x0);
    if (pPVar14 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar14,0x13,(void *)0x0);
      uVar32 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar32 = FloatVectorMult(unaff_d8,uVar32,2,0x20);
      __this_00->damage = (float)uVar32;
      return;
    }
  }
  uVar32 = func_0x00e899f0();
  pPVar14 = (PlayerSkill *)((ulonglong)uVar32 >> 0x20);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar32,pPVar14,(void *)0x0);
  if (pPVar14 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar14,0x13,(void *)0x0);
    uVar32 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar32,2,0x20);
    return;
  }
  __this_01 = (PlasmaNeo *)func_0x00e899f0();
  piVar27 = aiStack_c0;
  aiStack_c0 = (int  [2])unaff_d8;
  if (__this_01->hitPosition != (void *)0x0) {
    func_0x00e97d5c(&pvStack_c8,0x14);
    iVar15 = (*(code *)*puStack_c4)(pvStack_c8);
    if (0 < iVar15) {
      unaff_d8._0_4_ = (UnityEngine_GameObject *)0x3e4ccccd;
      do {
        __this = (PlasmaNeo *)&pvStack_c8;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        piVar27 = extraout_r0_02;
        if (__this_01->hitPosition == (void *)0x0) goto LAB_000c4d98;
        iVar15 = iVar15 + -1;
        func_0x00e97d5c(__this,0x1f);
        iVar16 = (*(code *)*puStack_c4)(pvStack_c8,iVar15);
        piVar27 = extraout_r0_02;
        if (iVar16 == 0) goto LAB_000c4d98;
        auVar37._0_4_ = *(undefined4 *)(iVar16 + 0x18);
        auVar37._4_12_ = extraout_var_00;
        uVar32 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),auVar37._0_8_,2,0x20);
        if (0.2 < (float)uVar32) {
          piVar27 = extraout_r0_02;
          if (__this_01->hitPosition == (void *)0x0) goto LAB_000c4d98;
          func_0x00e97d5c(__this,0x1f);
          iVar16 = (*(code *)*puStack_c4)(pvStack_c8,iVar15);
          piVar27 = extraout_r0_02;
          if (iVar16 == 0) goto LAB_000c4d98;
          uStack_e4 = *(undefined4 *)(iVar16 + 8);
          pvVar29 = *(void **)(iVar16 + 0x10);
          iVar16 = UnityEngine.Random::Range((void *)0x0,-3,3,(void *)0x0);
          __this = (PlasmaNeo *)UnityEngine.Random::Range((void *)0x0,-1,1,(void *)0x0);
          iVar17 = UnityEngine.Random::Range((void *)0x0,-3,3,(void *)0x0);
          uStack_d0 = 0;
          auVar38._0_8_ = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
          pGStack_d4 = (GameWorld *)0x0;
          auVar38._8_8_ = FixedToFP(CONCAT44(__this,__this),0,0,0,0x20);
          uStack_cc = 0;
          uVar32 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
          pvStack_100 = (void *)0x0;
          UnityEngine.Vector3::_ctor
                    (auVar38._0_12_,(float)((ulonglong)auVar38._8_8_ >> 0x20),(float)uVar32,
                     (float)((ulonglong)uVar32 >> 0x20),&pGStack_d4);
          pGStack_fc = pGStack_d4;
          uStack_f8 = uStack_d0;
          uStack_f4 = uStack_cc;
          uStack_f0 = 0;
          UVar33.x = auVar38._12_4_;
          UVar33.y = (undefined4)extraout_d2_00;
          UVar33.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
          pvStack_100 = pvVar29;
          UnityEngine.Vector3::op_Addition(&iStack_e0,auVar38._0_12_,UVar33,(void *)0x0);
          pvVar29 = pvStack_d8;
          count = piStack_dc;
          iVar16 = iStack_e0;
          piVar27 = (int *)0x0;
          if (__this_01->hitPosition == (void *)0x0) goto LAB_000c4d98;
          __this = (PlasmaNeo *)&pvStack_c8;
          func_0x00e97d5c(__this,0x1f);
          iVar17 = (*(code *)*puStack_c4)(pvStack_c8,iVar15);
          pvVar26 = extraout_r2;
          if (iVar17 != 0) {
            *(int *)(iVar17 + 0x1c) = *(int *)(iVar17 + 0x1c) + 1;
            pvVar26 = __this_01->hitPosition;
          }
          piVar27 = count;
          if (iVar17 == 0 || pvVar26 == (void *)0x0) goto LAB_000c4d98;
          unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),__this_01->splashDamage);
          func_0x00e97d5c(__this,0x1f);
          iVar17 = (*(code *)*puStack_c4)(pvStack_c8,iVar15);
          if (iVar17 == 0) goto LAB_000c4d98;
          auVar39._8_8_ = extraout_var_01._4_8_;
          auVar39._0_8_ = FPToFixed(unaff_d9,0,0,3,0x20);
          pGStack_fc = *(GameWorld **)(iVar17 + 0x1c);
          pvStack_100 = (void *)auVar39._0_8_;
          ExplodeAtPoint(__this_01,auVar39._0_12_,iVar16,(int)count,pvVar29);
          if (__this_01->hitPosition == (void *)0x0) goto LAB_000c4d98;
          func_0x00e97d5c(__this,0x1f);
          iVar16 = (*(code *)*puStack_c4)(pvStack_c8,iVar15);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          piVar27 = (int *)0x0;
          if (iVar16 == 0) goto LAB_000c4d98;
          *(undefined4 *)(iVar16 + 0x18) = extraout_r0_03;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          piVar27 = extraout_r0_04;
          if (__this_01->hitPosition == (void *)0x0) goto LAB_000c4d98;
          func_0x00e97d5c(__this,0x1f);
          iVar16 = (*(code *)*puStack_c4)(pvStack_c8,iVar15);
          auVar40._0_8_ = extraout_var_02._0_8_ << 0x20;
          if (iVar16 == 0) goto LAB_000c4d98;
          auVar40._12_4_ = extraout_var_02._8_4_;
          auVar40._8_4_ = *(undefined4 *)(iVar16 + 0x14);
          uVar32 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),auVar40._8_8_,2,0x20);
          if (__this_01->splashDuration < (float)uVar32) {
            if (__this_01->hitPosition == (void *)0x0) goto LAB_000c4d98;
            func_0x00e97d5c(__this,0x1e);
            (*(code *)*puStack_c4)(pvStack_c8,iVar15);
          }
        }
      } while (0 < iVar15);
    }
    return;
  }
LAB_000c4d98:
  func_0x00e899f0();
  cVar7 = cRam0141cab0;
  iVar15 = *piVar27;
  method_01 = (Enemy *)piVar27[1];
  pvVar29 = (void *)piVar27[2];
  aiStack_108[0] = piVar27[4];
  aiStack_108[1] = 0xc4d9d;
  puStack_16c = (undefined1 *)((int)register0x00000054 + -0x270);
  puStack_17c = PTR____gxx_personality_sj0_0127c070;
  puStack_178 = &UNK_01258b58;
  puStack_170 = &UNK_000c56f1;
  piStack_174 = aiStack_108;
  uStack_160 = unaff_d8;
  uStack_158 = unaff_d9;
  __Unwind_SjLj_Register(auStack_194);
  pGVar28 = pGStack_fc;
  if (cVar7 == '\0') {
    pEStack_190 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar9;
    pEStack_190 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar9;
    pEStack_190 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar9;
    pEStack_190 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar9;
    pEStack_190 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    pEStack_190 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar9;
    pEStack_190 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar9;
    pEStack_190 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    pEStack_190 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    pEStack_190 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar9;
    pEStack_190 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar9;
    pEStack_190 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    pEStack_190 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    pEStack_190 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    pEStack_190 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar9;
    cRam0141cab0 = '\x01';
  }
  __this_07 = (Enemy *)0xffffffff;
  pvStack_1b4 = (void *)0x0;
  uStack_1b0 = 0;
  uStack_1ac = 0;
  uStack_1a8 = 0;
  uStack_1bc = 0;
  fStack_1c0 = 0.0;
  uStack_1b8 = 0;
  pEStack_190 = (Enemy *)0xffffffff;
  pvVar18 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  pEStack_190 = (Enemy *)0xffffffff;
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar18,*(void **)PTR_DAT_0127d274);
  pvVar26 = (void *)0x141cab0;
  if ((int)pGVar28 < 3) {
    pOVar10 = *(ObjectPool **)(iVar15 + 0x108);
    pEStack_190 = (Enemy *)0xffffffff;
    UnityEngine.Vector3::get_one(&pEStack_1cc,(void *)0x0);
    pEStack_190 = (Enemy *)0xffffffff;
    UVar34 = UnityEngine.Quaternion::get_identity(auStack_1dc,(void *)0x0);
    __this = (PlasmaNeo *)method_01;
    if (pOVar10 != (ObjectPool *)0x0) {
      pEStack_190 = (Enemy *)0xffffffff;
      lookAtRotation.x = UVar34.w;
      lookAtRotation.y = (undefined4)extraout_d2_01;
      lookAtRotation.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
      rotation_00.y = (float)extraout_s7;
      rotation_00.x = (float)extraout_s6_00;
      rotation_00.w = (float)extraout_s9;
      rotation_00.z = (float)extraout_s8;
      ObjectPool::CreateObject(pOVar10,UVar34._0_12_,lookAtRotation,rotation_00,method_00);
      pGVar28 = pGStack_1c8;
      pvVar26 = pvStack_1c4;
      __this_07 = pEStack_1cc;
      goto LAB_000c501a;
    }
LAB_000c57b6:
    pEStack_190 = (Enemy *)0xffffffff;
    func_0x00e899f0();
    __this_02 = pGVar28;
LAB_000c57c0:
    pEStack_190 = (Enemy *)__this_02;
    func_0x00e899f0();
  }
  else {
LAB_000c501a:
    if (*(int *)(iVar15 + 0x40) == 0) goto LAB_000c57b6;
    __this_07 = (Enemy *)0xffffffff;
    pEStack_190 = (Enemy *)0xffffffff;
    func_0x00e97d5c(&pVStack_19c,4);
    pEStack_190 = (Enemy *)0xffffffff;
    pEVar19 = (Enemy *)(*(code *)*puStack_198)(pVStack_19c);
    pEStack_190 = (Enemy *)0xffffffff;
    __this_02 = (GameWorld *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    auVar41._4_12_ = extraout_var_03;
    auVar41._0_4_ = extraout_s0_01;
    pEStack_190 = (Enemy *)0xffffffff;
    pvVar26 = (void *)0x0;
    DamageProperty::_ctor((DamageProperty *)__this_02,(void *)0x0);
    __this = (PlasmaNeo *)pEVar19;
    if (__this_02 != (GameWorld *)0x0) {
      __this_02->lostEnemyList = pvStack_100;
      pEStack_190 = (Enemy *)0xffffffff;
      iVar16 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      puVar2 = PTR_DAT_0127cc1c;
      pvVar26 = (void *)(uint)(iVar16 < 0x28);
      *(bool *)&__this_02->bossID = iVar16 < 0x28;
      ((UnityEngine_Vector3 *)&__this_02->enemyID)->x = (float)method_00;
      __this_02->switchBossLevelTimer = (Timer *)method_01;
      __this_02->bossType = (int)pvVar29;
      *(bool *)((int)&__this_02->bossID + 1) = SUB41(pEVar19,0);
      __this_02->enemyRespawns = 7;
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        pEStack_190 = (Enemy *)0xffffffff;
        auVar41._0_4_ = func_0x00e97f1c();
        auVar41._4_12_ = extraout_var_04;
      }
      __this = (PlasmaNeo *)0xffffffff;
      pEStack_190 = (Enemy *)0xffffffff;
      pvVar20 = UnityEngine.Physics::OverlapSphere
                          ((void *)0x0,auVar41._0_12_,auVar41._12_4_,(int)method_00,method_01);
      puVar6 = PTR_DAT_0127d374;
      puVar5 = PTR_DAT_0127d268;
      puVar4 = PTR_DAT_0127cf98;
      puVar3 = PTR_DAT_0127cb14;
      puVar1 = PTR_DAT_0127cac4;
      __this_07 = pEVar19;
      if (pvVar20 == (void *)0x0) goto LAB_000c57cc;
      for (uVar30 = 0; pvVar29 = pvVar18, (int)uVar30 < (int)*(uint *)((int)pvVar20 + 0xc);
          uVar30 = uVar30 + 1) {
        if (*(uint *)((int)pvVar20 + 0xc) <= uVar30) {
          pEStack_190 = (Enemy *)0xffffffff;
          func_0x00e89b48();
          pEStack_190 = (Enemy *)0xffffffff;
          func_0x00e89944();
        }
        pGVar28 = *(GameWorld **)((int)pvVar20 + uVar30 * 4 + 0x10);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          pEStack_190 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pEStack_190 = (Enemy *)0xffffffff;
        __this_07 = (Enemy *)Enemy::GetEnemyByCollider
                                       ((void *)0x0,(UnityEngine_Collider *)pGVar28,(void *)0x0);
        pvVar26 = pvVar20;
        if (__this_07 == (Enemy *)0x0) goto LAB_000c57b6;
        pEStack_190 = (Enemy *)0xffffffff;
        pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_07,(void *)0x0);
        if (pSVar21 == (System_String *)0x0) goto LAB_000c57b6;
        pEStack_190 = (Enemy *)0xffffffff;
        bVar8 = System.String::StartsWith(pSVar21,*(System_String **)puVar4,(void *)0x0);
        if (bVar8) {
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            pEStack_190 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          pEStack_190 = (Enemy *)0xffffffff;
          pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar22 == (GameApp *)0x0) goto LAB_000c57b6;
          pEStack_190 = (Enemy *)0xffffffff;
          pGVar28 = GameApp::GetGameWorld(pGVar22,(void *)0x0);
          pEStack_190 = (Enemy *)0xffffffff;
          pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_07,(void *)0x0);
          if (pGVar28 == (GameWorld *)0x0) goto LAB_000c57b6;
          pEStack_190 = (Enemy *)0xffffffff;
          __this_07 = GameWorld::GetEnemyByID(pGVar28,pSVar21,(void *)0x0);
          if (pvVar18 == (void *)0x0) goto LAB_000c57b6;
          pEStack_190 = (Enemy *)0xffffffff;
          func_0x00e97d5c(&pVStack_19c,8,pvVar18);
          pEStack_190 = (Enemy *)0xffffffff;
          iVar16 = (*(code *)*puStack_198)(pVStack_19c,__this_07);
          if (iVar16 == 0) {
            if (__this_07 == (Enemy *)0x0) goto LAB_000c57b6;
            pEStack_190 = (Enemy *)0xffffffff;
            Enemy::HitEnemy(__this_07,(DamageProperty *)__this_02,(void *)0x0);
            pEStack_190 = (Enemy *)0xffffffff;
            System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                      (pvVar18,(PenerateHitInfo *)__this_07,*(void **)puVar5);
          }
        }
        else {
          pEStack_190 = (Enemy *)0xffffffff;
          pGVar28 = (GameWorld *)
                    UnityEngine.GameObject::get_layer
                              ((UnityEngine_GameObject *)__this_07,(void *)0x0);
          iVar16 = *(int *)puVar2;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            pEStack_190 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar16 = *(int *)puVar2;
          }
          if (pGVar28 == *(GameWorld **)(*(int *)(iVar16 + 0x50) + 0x40)) {
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              pEStack_190 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
            }
            pEStack_190 = (Enemy *)0xffffffff;
            pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar22 == (GameApp *)0x0) goto LAB_000c57b6;
            pEStack_190 = (Enemy *)0xffffffff;
            pGVar23 = GameApp::GetGameMode(pGVar22,(void *)0x0);
            if (pGVar23 == (GameMode *)0x0) goto LAB_000c57b6;
            pEStack_190 = (Enemy *)0xffffffff;
            iVar16 = GameMode::get_ModePlay(pGVar23,(void *)0x0);
            if (iVar16 == 9 && pEVar19 == (Enemy *)0x1) {
              pEStack_190 = (Enemy *)0xffffffff;
              pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_07,(void *)0x0);
              pEStack_190 = (Enemy *)0xffffffff;
              iVar16 = CMIGift::GetIdByName((void *)0x0,pSVar21,(void *)0x0);
              uVar9 = *(undefined4 *)(iVar15 + 0x80);
              pEStack_190 = (Enemy *)0xffffffff;
              func_0x00e97d5c(&pVStack_19c,6);
              pEStack_190 = (Enemy *)0xffffffff;
              pGVar28 = (GameWorld *)(*(code *)*puStack_198)(pVStack_19c);
              unaff_d8 = FPToFixed(CONCAT44(SUB84(unaff_d8,4),uVar9),0,0,3,0x20);
              pEStack_190 = (Enemy *)0xffffffff;
              __this_07 = (Enemy *)func_0x00e919f4(*(undefined4 *)puVar6);
              pEStack_190 = (Enemy *)0xffffffff;
              PlayerHitItemRequest::_ctor
                        ((PlayerHitItemRequest *)__this_07,(short)unaff_d8,iVar16,false,
                         (byte)pGVar28,(void *)0x0);
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                pEStack_190 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_190 = (Enemy *)0xffffffff;
              pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar22 == (GameApp *)0x0) goto LAB_000c57b6;
              pEStack_190 = (Enemy *)0xffffffff;
              pNVar24 = GameApp::GetNetworkManager(pGVar22,(void *)0x0);
              if (pNVar24 == (NetworkManager *)0x0) goto LAB_000c57b6;
              pEStack_190 = (Enemy *)0xffffffff;
              NetworkManager::SendRequest(pNVar24,__this_07,(void *)0x0);
            }
          }
        }
      }
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        pEStack_190 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
      }
      pGVar28 = (GameWorld *)0xffffffff;
      pEStack_190 = (Enemy *)0xffffffff;
      pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      __this_02 = pGVar28;
      if (pGVar22 != (GameApp *)0x0) {
        pEStack_190 = (Enemy *)0xffffffff;
        pGVar23 = GameApp::GetGameMode(pGVar22,(void *)0x0);
        if (pGVar23 == (GameMode *)0x0) goto LAB_000c57b6;
        pEStack_190 = (Enemy *)0xffffffff;
        bVar8 = GameMode::IsVSMode(pGVar23,(void *)0x0);
        if (((uint)bVar8 & (uint)pEVar19) != 1) {
LAB_000c5792:
          __Unwind_SjLj_Unregister(auStack_194);
          return;
        }
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          pEStack_190 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pGVar28 = (GameWorld *)0xffffffff;
        pEStack_190 = (Enemy *)0xffffffff;
        pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        __this_02 = pGVar28;
        if (pGVar22 != (GameApp *)0x0) {
          pEStack_190 = (Enemy *)0xffffffff;
          __this_03 = GameApp::GetGameWorld(pGVar22,(void *)0x0);
          if (__this_03 == (GameWorld *)0x0) goto LAB_000c57b6;
          __this_02 = (GameWorld *)0xffffffff;
          pEStack_190 = (Enemy *)0xffffffff;
          pvVar18 = GameWorld::GetRemotePlayers(__this_03,(void *)0x0);
          if (pvVar18 != (void *)0x0) {
            pEStack_190 = (Enemy *)0xffffffff;
            __this_02 = (GameWorld *)&UStack_1f8.m_UnityRuntimeReferenceData.cachedPtr;
            System.Collections.Generic.List<Cookie>::GetEnumerator(__this_02,pvVar18);
            puVar4 = PTR_DAT_0127cc34;
            puVar1 = PTR_DAT_0127cae0;
            puVar2 = PTR_DAT_0127cacc;
            unaff_d8._0_4_ = (UnityEngine_GameObject *)0x41100000;
            unaff_d8._4_4_ = (UnityEngine_Transform *)0x41100000;
            pvStack_1b4 = UStack_1f8.m_UnityRuntimeReferenceData.cachedPtr;
            uStack_1b0 = uStack_1e8;
            uStack_1ac = uStack_1e4;
            uStack_1a8 = uStack_1e0;
LAB_000c54d2:
            pEStack_190 = (Enemy *)0x1d;
            bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&pvStack_1b4,*(void **)puVar2);
            if (bVar8) {
              pEStack_190 = (Enemy *)0x1e;
              __this_04 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_1b4,*(void **)puVar1);
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                pEStack_190 = (Enemy *)0x1;
                func_0x00e97f1c();
              }
              pEStack_190 = (Enemy *)0x2;
              pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar22 == (GameApp *)0x0) {
                pEStack_190 = (Enemy *)0x3;
                pGVar22 = (GameApp *)func_0x00e899f0();
              }
              pEStack_190 = (Enemy *)0x4;
              pGVar23 = GameApp::GetGameMode(pGVar22,(void *)0x0);
              if (pGVar23 == (GameMode *)0x0) {
                pEStack_190 = (Enemy *)0x5;
                pGVar23 = (GameMode *)func_0x00e899f0();
              }
              pEStack_190 = (Enemy *)0x6;
              bVar8 = GameMode::IsTeamMode(pGVar23,(void *)0x0);
              if (bVar8) goto code_r0x000c5540;
              goto LAB_000c5586;
            }
            pvVar29 = (void *)0x0;
            pvVar26 = (void *)0x1;
            __this_07 = (Enemy *)0xffffffff;
            pEStack_190 = (Enemy *)0xffffffff;
            iVar15 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar15 != 0) {
              pEStack_190 = (Enemy *)0xffffffff;
              func_0x00e97d9c(&pVStack_19c,0,*(undefined4 *)PTR_DAT_0127c314);
              pEStack_190 = (Enemy *)0xffffffff;
              (*(code *)*puStack_198)(pVStack_19c);
              goto LAB_000c5792;
            }
            goto LAB_000c57c6;
          }
        }
      }
      goto LAB_000c57c0;
    }
  }
LAB_000c57c6:
  pEStack_190 = __this_07;
  func_0x00e899f0();
LAB_000c57cc:
  pEStack_190 = (Enemy *)__this;
  func_0x00e899f0();
  pEStack_190 = (Enemy *)0xffffffff;
  __Unwind_SjLj_Resume();
  pEStack_190 = (Enemy *)0xffffffff;
  iVar15 = func_0x00085808(pvVar29);
  iStackY_280 = (int)pvVar26 + -0x7a;
  uStackY_274 = 0xc57eb;
  pGStackY_27c = __this_02;
  piStackY_278 = aiStack_108;
  if (*(ObjectPool **)(iVar15 + 0x104) != (ObjectPool *)0x0) {
    ObjectPool::AutoDestruct(*(ObjectPool **)(iVar15 + 0x104),(void *)0x0);
  }
  iVar15 = *(int *)(iVar15 + 0x108);
  if (iVar15 == 0) {
    return;
  }
  pGStackY_284 = pGStackY_27c;
  if (*(int *)(iVar15 + 8) != 0) {
    iVar16 = 0;
    uStackY_28c = unaff_d8;
    pGStackY_27c = (GameWorld *)((uint)__this_07 >> 3);
    do {
      func_0x00e97d5c(&uStackY_294,0x14);
      iVar17 = (*(code *)*puStackY_290)(uStackY_294);
      if (iVar17 <= iVar16) {
        return;
      }
      if (*(int *)(iVar15 + 8) == 0) break;
      func_0x00e97d5c(&uStackY_294,0x1f);
      pUVar12 = (UnityEngine_GameObject *)(*(code *)*puStackY_290)(uStackY_294,iVar16);
      if (pUVar12 == (UnityEngine_GameObject *)0x0) break;
      bVar8 = UnityEngine.GameObject::get_active(pUVar12,(void *)0x0);
      if (bVar8) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (*(int *)(iVar15 + 0x10) == 0) break;
        func_0x00e97d5c(&uStackY_294,0x1f);
        uVar9 = (*(code *)*puStackY_290)(uStackY_294,iVar16);
        uVar32 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),CONCAT44(uVar9,uVar9),2,0x20
                               );
        if (*(float *)(iVar15 + 0x14) < (float)uVar32) {
          if (*(int *)(iVar15 + 8) == 0) break;
          func_0x00e97d5c(&uStackY_294,0x1f);
          pUVar12 = (UnityEngine_GameObject *)(*(code *)*puStackY_290)(uStackY_294,iVar16);
          if (pUVar12 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::SetActiveRecursively(pUVar12,false,(void *)0x0);
        }
      }
      iVar16 = iVar16 + 1;
    } while (*(int *)(iVar15 + 8) != 0);
    func_0x00e899f0();
  }
  return;
code_r0x000c5540:
  pPVar25 = __this_04;
  if (__this_04 == (Player *)0x0) {
    pEStack_190 = (Enemy *)0x7;
    func_0x00e899f0();
    pPVar25 = extraout_r1_01;
  }
  pGVar28 = *(GameWorld **)(iVar15 + 0x3c);
  pEStack_190 = (Enemy *)0x8;
  iVar16 = Player::GetUserID(pPVar25,(void *)0x0);
  if (pGVar28 == (GameWorld *)0x0) {
    pEStack_190 = (Enemy *)0x9;
    func_0x00e899f0();
    iVar16 = extraout_r1_02;
    pGVar28 = extraout_r2_00;
  }
  pEStack_190 = (Enemy *)0xa;
  __this_05 = GameWorld::GetRemotePlayerByUserID(pGVar28,iVar16,(void *)0x0);
  if (__this_05 != (RemotePlayer *)0x0) {
    pEStack_190 = (Enemy *)0xb;
    bVar8 = Player::IsSameTeam((Player *)__this_05,*(Player **)(iVar15 + 0x40),(void *)0x0);
    if (!bVar8) {
LAB_000c5586:
      pPVar25 = __this_04;
      if (__this_04 == (Player *)0x0) {
        pEStack_190 = (Enemy *)0xc;
        func_0x00e899f0();
        pPVar25 = extraout_r1;
      }
      pEStack_190 = (Enemy *)0xd;
      pUVar13 = Player::GetTransform(pPVar25,(void *)0x0);
      if (pUVar13 == (UnityEngine_Transform *)0x0) {
        pEStack_190 = (Enemy *)0xe;
        func_0x00e899f0();
        pUVar13 = extraout_r1_00;
      }
      pEStack_190 = (Enemy *)0xf;
      UVar33 = UnityEngine.Transform::get_position(&UStack_1f8,pUVar13);
      pEStack_190 = (Enemy *)0x10;
      b.y = (undefined4)extraout_d2_02;
      b.x = (float)extraout_s3;
      b.z = (float)((ulonglong)extraout_d2_02 >> 0x20);
      UVar33 = UnityEngine.Vector3::op_Subtraction(&fStack_204,UVar33,b,(void *)0x0);
      uStack_1b8 = uStack_1fc;
      fStack_1c0 = fStack_204;
      uStack_1bc = uStack_200;
      pEStack_190 = (Enemy *)0x11;
      UnityEngine.Vector3::get_sqrMagnitude(UVar33,&fStack_1c0);
      if (extraout_r0_05 < 9.0) {
        unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar15 + 0x88));
        pEStack_190 = (Enemy *)0x12;
        iVar16 = Player::GetUserID(__this_04,(void *)0x0);
        pEStack_190 = (Enemy *)0x13;
        func_0x00e97d5c(&pvStack_1a4,6,iVar15);
        pEStack_190 = (Enemy *)0x14;
        weaponType = (*(code *)*puStack_1a0)(pvStack_1a4);
        pEStack_190 = (Enemy *)0x15;
        __this_06 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar4);
        uVar32 = FPToFixed(unaff_d9,0,0,3,0x20);
        pEStack_190 = (Enemy *)0x16;
        PlayerHitPlayerRequest::_ctor(__this_06,(short)uVar32,iVar16,false,weaponType,(void *)0x0);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          pEStack_190 = (Enemy *)0x17;
          func_0x00e97f1c();
        }
        pEStack_190 = (Enemy *)0x18;
        pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar22 == (GameApp *)0x0) {
          pEStack_190 = (Enemy *)0x19;
          pGVar22 = (GameApp *)func_0x00e899f0();
        }
        pEStack_190 = (Enemy *)0x1a;
        pNVar24 = GameApp::GetNetworkManager(pGVar22,(void *)0x0);
        if (pNVar24 == (NetworkManager *)0x0) {
          pEStack_190 = (Enemy *)0x1b;
          pNVar24 = (NetworkManager *)func_0x00e899f0();
        }
        pEStack_190 = (Enemy *)0x1c;
        NetworkManager::SendRequest(pNVar24,__this_06,(void *)0x0);
      }
    }
  }
  goto LAB_000c54d2;
}



// void PlasmaNeo__DamageBoothByArmor (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0xc0ac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::DamageBoothByArmor(PlasmaNeo *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  char cVar7;
  int *count;
  bool bVar8;
  byte weaponType;
  PlayerSkill *pPVar9;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  PlasmaNeo *__this_00;
  int iVar10;
  int *extraout_r0_02;
  int iVar11;
  int iVar12;
  undefined4 extraout_r0_03;
  int *extraout_r0_04;
  undefined4 uVar13;
  void *pvVar14;
  Enemy *pEVar15;
  GameWorld *__this_01;
  void *pvVar16;
  System_String *pSVar17;
  GameApp *pGVar18;
  GameMode *pGVar19;
  NetworkManager *pNVar20;
  GameWorld *__this_02;
  Player *__this_03;
  RemotePlayer *__this_04;
  UnityEngine_Transform *method_00;
  float extraout_r0_05;
  PlayerHitPlayerRequest *__this_05;
  UnityEngine_GameObject *pUVar21;
  undefined4 extraout_r0_06;
  void *method_01;
  Player *pPVar22;
  Player *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  Player *extraout_r1_01;
  int extraout_r1_02;
  void *extraout_r2;
  void *pvVar23;
  Enemy *method_02;
  GameWorld *extraout_r2_00;
  int *piVar24;
  GameWorld *pGVar25;
  Enemy *__this_06;
  void *pvVar26;
  ObjectPool *__this_07;
  uint uVar27;
  Enemy *unaff_r11;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar28;
  undefined1 extraout_var [12];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar32 [16];
  UnityEngine_Quaternion UVar33;
  undefined1 extraout_var_02 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_03 [12];
  undefined4 extraout_s3;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar35;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  undefined4 uStackY_234;
  undefined4 *puStackY_230;
  undefined8 uStackY_22c;
  GameWorld *pGStackY_224;
  int iStackY_220;
  GameWorld *pGStackY_21c;
  int *piStackY_218;
  undefined4 uStackY_214;
  float fStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  UnityEngine_Transform UStack_198;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined1 auStack_17c [16];
  Enemy *pEStack_16c;
  GameWorld *pGStack_168;
  void *pvStack_164;
  float fStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  void *pvStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  void *pvStack_144;
  undefined4 *puStack_140;
  VSClock *pVStack_13c;
  undefined4 *puStack_138;
  undefined1 auStack_134 [4];
  Enemy *pEStack_130;
  undefined *puStack_11c;
  undefined *puStack_118;
  int *piStack_114;
  undefined *puStack_110;
  undefined1 *puStack_10c;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  int aiStack_a8 [2];
  void *pvStack_a0;
  GameWorld *pGStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_84;
  int iStack_80;
  int *piStack_7c;
  void *pvStack_78;
  GameWorld *pGStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  void *pvStack_68;
  undefined4 *puStack_64;
  int aiStack_60 [2];
  
  Weapon::DamageBoothByArmor((Weapon *)__this,(void *)0x0);
  if (__this->player != (Player *)0x0) {
    unaff_d8._0_4_ = (UnityEngine_GameObject *)__this->damage;
    pPVar9 = Player::GetSkills(__this->player,(void *)0x0);
    if (pPVar9 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar9,0x13,(void *)0x0);
      uVar35 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar35 = FloatVectorMult(unaff_d8,uVar35,2,0x20);
      __this->damage = (float)uVar35;
      return;
    }
  }
  uVar35 = func_0x00e899f0();
  pPVar9 = (PlayerSkill *)((ulonglong)uVar35 >> 0x20);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar35,pPVar9,(void *)0x0);
  if (pPVar9 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar9,0x13,(void *)0x0);
    uVar35 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar35,2,0x20);
    return;
  }
  __this_00 = (PlasmaNeo *)func_0x00e899f0();
  piVar24 = aiStack_60;
  aiStack_60 = (int  [2])unaff_d8;
  if (__this_00->hitPosition != (void *)0x0) {
    func_0x00e97d5c(&pvStack_68,0x14);
    iVar10 = (*(code *)*puStack_64)(pvStack_68);
    if (0 < iVar10) {
      unaff_d8._0_4_ = (UnityEngine_GameObject *)0x3e4ccccd;
      do {
        unaff_r11 = (Enemy *)&pvStack_68;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        piVar24 = extraout_r0_02;
        if (__this_00->hitPosition == (void *)0x0) goto LAB_000c4d98;
        iVar10 = iVar10 + -1;
        func_0x00e97d5c(unaff_r11,0x1f);
        iVar11 = (*(code *)*puStack_64)(pvStack_68,iVar10);
        piVar24 = extraout_r0_02;
        if (iVar11 == 0) goto LAB_000c4d98;
        auVar29._0_4_ = *(undefined4 *)(iVar11 + 0x18);
        auVar29._4_12_ = extraout_var;
        uVar35 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),auVar29._0_8_,2,0x20);
        if (0.2 < (float)uVar35) {
          piVar24 = extraout_r0_02;
          if (__this_00->hitPosition == (void *)0x0) goto LAB_000c4d98;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar11 = (*(code *)*puStack_64)(pvStack_68,iVar10);
          piVar24 = extraout_r0_02;
          if (iVar11 == 0) goto LAB_000c4d98;
          uStack_84 = *(undefined4 *)(iVar11 + 8);
          pvVar26 = *(void **)(iVar11 + 0x10);
          iVar11 = UnityEngine.Random::Range((void *)0x0,-3,3,(void *)0x0);
          unaff_r11 = (Enemy *)UnityEngine.Random::Range((void *)0x0,-1,1,(void *)0x0);
          iVar12 = UnityEngine.Random::Range((void *)0x0,-3,3,(void *)0x0);
          uStack_70 = 0;
          auVar30._0_8_ = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
          pGStack_74 = (GameWorld *)0x0;
          auVar30._8_8_ = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
          uStack_6c = 0;
          uVar35 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
          pvStack_a0 = (void *)0x0;
          UnityEngine.Vector3::_ctor
                    (auVar30._0_12_,(float)((ulonglong)auVar30._8_8_ >> 0x20),(float)uVar35,
                     (float)((ulonglong)uVar35 >> 0x20),&pGStack_74);
          pGStack_9c = pGStack_74;
          uStack_98 = uStack_70;
          uStack_94 = uStack_6c;
          uStack_90 = 0;
          UVar28.x = auVar30._12_4_;
          UVar28.y = (undefined4)extraout_d2;
          UVar28.z = (float)((ulonglong)extraout_d2 >> 0x20);
          pvStack_a0 = pvVar26;
          UnityEngine.Vector3::op_Addition(&iStack_80,auVar30._0_12_,UVar28,(void *)0x0);
          pvVar26 = pvStack_78;
          count = piStack_7c;
          iVar11 = iStack_80;
          piVar24 = (int *)0x0;
          if (__this_00->hitPosition == (void *)0x0) goto LAB_000c4d98;
          unaff_r11 = (Enemy *)&pvStack_68;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar12 = (*(code *)*puStack_64)(pvStack_68,iVar10);
          pvVar23 = extraout_r2;
          if (iVar12 != 0) {
            *(int *)(iVar12 + 0x1c) = *(int *)(iVar12 + 0x1c) + 1;
            pvVar23 = __this_00->hitPosition;
          }
          piVar24 = count;
          if (iVar12 == 0 || pvVar23 == (void *)0x0) goto LAB_000c4d98;
          unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),__this_00->splashDamage);
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar12 = (*(code *)*puStack_64)(pvStack_68,iVar10);
          if (iVar12 == 0) goto LAB_000c4d98;
          auVar31._8_8_ = extraout_var_00._4_8_;
          auVar31._0_8_ = FPToFixed(unaff_d9,0,0,3,0x20);
          pGStack_9c = *(GameWorld **)(iVar12 + 0x1c);
          pvStack_a0 = (void *)auVar31._0_8_;
          ExplodeAtPoint(__this_00,auVar31._0_12_,iVar11,(int)count,pvVar26);
          if (__this_00->hitPosition == (void *)0x0) goto LAB_000c4d98;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar11 = (*(code *)*puStack_64)(pvStack_68,iVar10);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          piVar24 = (int *)0x0;
          if (iVar11 == 0) goto LAB_000c4d98;
          *(undefined4 *)(iVar11 + 0x18) = extraout_r0_03;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          piVar24 = extraout_r0_04;
          if (__this_00->hitPosition == (void *)0x0) goto LAB_000c4d98;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar11 = (*(code *)*puStack_64)(pvStack_68,iVar10);
          auVar32._0_8_ = extraout_var_01._0_8_ << 0x20;
          if (iVar11 == 0) goto LAB_000c4d98;
          auVar32._12_4_ = extraout_var_01._8_4_;
          auVar32._8_4_ = *(undefined4 *)(iVar11 + 0x14);
          uVar35 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),auVar32._8_8_,2,0x20);
          if (__this_00->splashDuration < (float)uVar35) {
            if (__this_00->hitPosition == (void *)0x0) goto LAB_000c4d98;
            func_0x00e97d5c(unaff_r11,0x1e);
            (*(code *)*puStack_64)(pvStack_68,iVar10);
          }
        }
      } while (0 < iVar10);
    }
    return;
  }
LAB_000c4d98:
  func_0x00e899f0();
  cVar7 = cRam0141cab0;
  iVar10 = *piVar24;
  method_02 = (Enemy *)piVar24[1];
  pvVar26 = (void *)piVar24[2];
  aiStack_a8[0] = piVar24[4];
  aiStack_a8[1] = 0xc4d9d;
  puStack_10c = (undefined1 *)((int)register0x00000054 + -0x210);
  puStack_11c = PTR____gxx_personality_sj0_0127c070;
  puStack_118 = &UNK_01258b58;
  puStack_110 = &UNK_000c56f1;
  piStack_114 = aiStack_a8;
  uStack_100 = unaff_d8;
  uStack_f8 = unaff_d9;
  __Unwind_SjLj_Register(auStack_134);
  pGVar25 = pGStack_9c;
  if (cVar7 == '\0') {
    pEStack_130 = (Enemy *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar13;
    pEStack_130 = (Enemy *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar13;
    pEStack_130 = (Enemy *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar13;
    pEStack_130 = (Enemy *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar13;
    pEStack_130 = (Enemy *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    pEStack_130 = (Enemy *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar13;
    pEStack_130 = (Enemy *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar13;
    pEStack_130 = (Enemy *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar13;
    pEStack_130 = (Enemy *)0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    pEStack_130 = (Enemy *)0xffffffff;
    uVar13 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar13;
    pEStack_130 = (Enemy *)0xffffffff;
    uVar13 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar13;
    pEStack_130 = (Enemy *)0xffffffff;
    uVar13 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar13;
    pEStack_130 = (Enemy *)0xffffffff;
    uVar13 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar13;
    pEStack_130 = (Enemy *)0xffffffff;
    uVar13 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar13;
    pEStack_130 = (Enemy *)0xffffffff;
    uVar13 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar13;
    cRam0141cab0 = '\x01';
  }
  __this_06 = (Enemy *)0xffffffff;
  pvStack_154 = (void *)0x0;
  uStack_150 = 0;
  uStack_14c = 0;
  uStack_148 = 0;
  uStack_15c = 0;
  fStack_160 = 0.0;
  uStack_158 = 0;
  pEStack_130 = (Enemy *)0xffffffff;
  pvVar14 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  pEStack_130 = (Enemy *)0xffffffff;
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar14,*(void **)PTR_DAT_0127d274);
  pvVar23 = (void *)0x141cab0;
  if ((int)pGVar25 < 3) {
    __this_07 = *(ObjectPool **)(iVar10 + 0x108);
    pEStack_130 = (Enemy *)0xffffffff;
    UnityEngine.Vector3::get_one(&pEStack_16c,(void *)0x0);
    pEStack_130 = (Enemy *)0xffffffff;
    UVar33 = UnityEngine.Quaternion::get_identity(auStack_17c,(void *)0x0);
    unaff_r11 = method_02;
    if (__this_07 != (ObjectPool *)0x0) {
      pEStack_130 = (Enemy *)0xffffffff;
      lookAtRotation.x = UVar33.w;
      lookAtRotation.y = (undefined4)extraout_d2_00;
      lookAtRotation.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
      rotation.y = (float)extraout_s7;
      rotation.x = (float)extraout_s6;
      rotation.w = (float)extraout_s9;
      rotation.z = (float)extraout_s8;
      ObjectPool::CreateObject(__this_07,UVar33._0_12_,lookAtRotation,rotation,method_01);
      pGVar25 = pGStack_168;
      pvVar23 = pvStack_164;
      __this_06 = pEStack_16c;
      goto LAB_000c501a;
    }
LAB_000c57b6:
    pEStack_130 = (Enemy *)0xffffffff;
    func_0x00e899f0();
    __this_01 = pGVar25;
LAB_000c57c0:
    pEStack_130 = (Enemy *)__this_01;
    func_0x00e899f0();
  }
  else {
LAB_000c501a:
    if (*(int *)(iVar10 + 0x40) == 0) goto LAB_000c57b6;
    __this_06 = (Enemy *)0xffffffff;
    pEStack_130 = (Enemy *)0xffffffff;
    func_0x00e97d5c(&pVStack_13c,4);
    pEStack_130 = (Enemy *)0xffffffff;
    pEVar15 = (Enemy *)(*(code *)*puStack_138)(pVStack_13c);
    pEStack_130 = (Enemy *)0xffffffff;
    __this_01 = (GameWorld *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    auVar34._4_12_ = extraout_var_02;
    auVar34._0_4_ = extraout_s0;
    pEStack_130 = (Enemy *)0xffffffff;
    pvVar23 = (void *)0x0;
    DamageProperty::_ctor((DamageProperty *)__this_01,(void *)0x0);
    unaff_r11 = pEVar15;
    if (__this_01 != (GameWorld *)0x0) {
      __this_01->lostEnemyList = pvStack_a0;
      pEStack_130 = (Enemy *)0xffffffff;
      iVar11 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      puVar2 = PTR_DAT_0127cc1c;
      pvVar23 = (void *)(uint)(iVar11 < 0x28);
      *(bool *)&__this_01->bossID = iVar11 < 0x28;
      ((UnityEngine_Vector3 *)&__this_01->enemyID)->x = (float)method_01;
      __this_01->switchBossLevelTimer = (Timer *)method_02;
      __this_01->bossType = (int)pvVar26;
      *(bool *)((int)&__this_01->bossID + 1) = SUB41(pEVar15,0);
      __this_01->enemyRespawns = 7;
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        pEStack_130 = (Enemy *)0xffffffff;
        auVar34._0_4_ = func_0x00e97f1c();
        auVar34._4_12_ = extraout_var_03;
      }
      unaff_r11 = (Enemy *)0xffffffff;
      pEStack_130 = (Enemy *)0xffffffff;
      pvVar16 = UnityEngine.Physics::OverlapSphere
                          ((void *)0x0,auVar34._0_12_,auVar34._12_4_,(int)method_01,method_02);
      puVar6 = PTR_DAT_0127d374;
      puVar5 = PTR_DAT_0127d268;
      puVar4 = PTR_DAT_0127cf98;
      puVar3 = PTR_DAT_0127cb14;
      puVar1 = PTR_DAT_0127cac4;
      __this_06 = pEVar15;
      if (pvVar16 == (void *)0x0) goto LAB_000c57cc;
      for (uVar27 = 0; pvVar26 = pvVar14, (int)uVar27 < (int)*(uint *)((int)pvVar16 + 0xc);
          uVar27 = uVar27 + 1) {
        if (*(uint *)((int)pvVar16 + 0xc) <= uVar27) {
          pEStack_130 = (Enemy *)0xffffffff;
          func_0x00e89b48();
          pEStack_130 = (Enemy *)0xffffffff;
          func_0x00e89944();
        }
        pGVar25 = *(GameWorld **)((int)pvVar16 + uVar27 * 4 + 0x10);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          pEStack_130 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pEStack_130 = (Enemy *)0xffffffff;
        __this_06 = (Enemy *)Enemy::GetEnemyByCollider
                                       ((void *)0x0,(UnityEngine_Collider *)pGVar25,(void *)0x0);
        pvVar23 = pvVar16;
        if (__this_06 == (Enemy *)0x0) goto LAB_000c57b6;
        pEStack_130 = (Enemy *)0xffffffff;
        pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_06,(void *)0x0);
        if (pSVar17 == (System_String *)0x0) goto LAB_000c57b6;
        pEStack_130 = (Enemy *)0xffffffff;
        bVar8 = System.String::StartsWith(pSVar17,*(System_String **)puVar4,(void *)0x0);
        if (bVar8) {
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            pEStack_130 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          pEStack_130 = (Enemy *)0xffffffff;
          pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar18 == (GameApp *)0x0) goto LAB_000c57b6;
          pEStack_130 = (Enemy *)0xffffffff;
          pGVar25 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
          pEStack_130 = (Enemy *)0xffffffff;
          pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_06,(void *)0x0);
          if (pGVar25 == (GameWorld *)0x0) goto LAB_000c57b6;
          pEStack_130 = (Enemy *)0xffffffff;
          __this_06 = GameWorld::GetEnemyByID(pGVar25,pSVar17,(void *)0x0);
          if (pvVar14 == (void *)0x0) goto LAB_000c57b6;
          pEStack_130 = (Enemy *)0xffffffff;
          func_0x00e97d5c(&pVStack_13c,8,pvVar14);
          pEStack_130 = (Enemy *)0xffffffff;
          iVar11 = (*(code *)*puStack_138)(pVStack_13c,__this_06);
          if (iVar11 == 0) {
            if (__this_06 == (Enemy *)0x0) goto LAB_000c57b6;
            pEStack_130 = (Enemy *)0xffffffff;
            Enemy::HitEnemy(__this_06,(DamageProperty *)__this_01,(void *)0x0);
            pEStack_130 = (Enemy *)0xffffffff;
            System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                      (pvVar14,(PenerateHitInfo *)__this_06,*(void **)puVar5);
          }
        }
        else {
          pEStack_130 = (Enemy *)0xffffffff;
          pGVar25 = (GameWorld *)
                    UnityEngine.GameObject::get_layer
                              ((UnityEngine_GameObject *)__this_06,(void *)0x0);
          iVar11 = *(int *)puVar2;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            pEStack_130 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar11 = *(int *)puVar2;
          }
          if (pGVar25 == *(GameWorld **)(*(int *)(iVar11 + 0x50) + 0x40)) {
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              pEStack_130 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
            }
            pEStack_130 = (Enemy *)0xffffffff;
            pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar18 == (GameApp *)0x0) goto LAB_000c57b6;
            pEStack_130 = (Enemy *)0xffffffff;
            pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0);
            if (pGVar19 == (GameMode *)0x0) goto LAB_000c57b6;
            pEStack_130 = (Enemy *)0xffffffff;
            iVar11 = GameMode::get_ModePlay(pGVar19,(void *)0x0);
            if (iVar11 == 9 && pEVar15 == (Enemy *)0x1) {
              pEStack_130 = (Enemy *)0xffffffff;
              pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_06,(void *)0x0);
              pEStack_130 = (Enemy *)0xffffffff;
              iVar11 = CMIGift::GetIdByName((void *)0x0,pSVar17,(void *)0x0);
              uVar13 = *(undefined4 *)(iVar10 + 0x80);
              pEStack_130 = (Enemy *)0xffffffff;
              func_0x00e97d5c(&pVStack_13c,6);
              pEStack_130 = (Enemy *)0xffffffff;
              pGVar25 = (GameWorld *)(*(code *)*puStack_138)(pVStack_13c);
              unaff_d8 = FPToFixed(CONCAT44(SUB84(unaff_d8,4),uVar13),0,0,3,0x20);
              pEStack_130 = (Enemy *)0xffffffff;
              __this_06 = (Enemy *)func_0x00e919f4(*(undefined4 *)puVar6);
              pEStack_130 = (Enemy *)0xffffffff;
              PlayerHitItemRequest::_ctor
                        ((PlayerHitItemRequest *)__this_06,(short)unaff_d8,iVar11,false,
                         (byte)pGVar25,(void *)0x0);
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                pEStack_130 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_130 = (Enemy *)0xffffffff;
              pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar18 == (GameApp *)0x0) goto LAB_000c57b6;
              pEStack_130 = (Enemy *)0xffffffff;
              pNVar20 = GameApp::GetNetworkManager(pGVar18,(void *)0x0);
              if (pNVar20 == (NetworkManager *)0x0) goto LAB_000c57b6;
              pEStack_130 = (Enemy *)0xffffffff;
              NetworkManager::SendRequest(pNVar20,__this_06,(void *)0x0);
            }
          }
        }
      }
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        pEStack_130 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
      }
      pGVar25 = (GameWorld *)0xffffffff;
      pEStack_130 = (Enemy *)0xffffffff;
      pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      __this_01 = pGVar25;
      if (pGVar18 != (GameApp *)0x0) {
        pEStack_130 = (Enemy *)0xffffffff;
        pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0);
        if (pGVar19 == (GameMode *)0x0) goto LAB_000c57b6;
        pEStack_130 = (Enemy *)0xffffffff;
        bVar8 = GameMode::IsVSMode(pGVar19,(void *)0x0);
        if (((uint)bVar8 & (uint)pEVar15) != 1) {
LAB_000c5792:
          __Unwind_SjLj_Unregister(auStack_134);
          return;
        }
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          pEStack_130 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pGVar25 = (GameWorld *)0xffffffff;
        pEStack_130 = (Enemy *)0xffffffff;
        pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        __this_01 = pGVar25;
        if (pGVar18 != (GameApp *)0x0) {
          pEStack_130 = (Enemy *)0xffffffff;
          __this_02 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
          if (__this_02 == (GameWorld *)0x0) goto LAB_000c57b6;
          __this_01 = (GameWorld *)0xffffffff;
          pEStack_130 = (Enemy *)0xffffffff;
          pvVar14 = GameWorld::GetRemotePlayers(__this_02,(void *)0x0);
          if (pvVar14 != (void *)0x0) {
            pEStack_130 = (Enemy *)0xffffffff;
            __this_01 = (GameWorld *)&UStack_198.m_UnityRuntimeReferenceData.cachedPtr;
            System.Collections.Generic.List<Cookie>::GetEnumerator(__this_01,pvVar14);
            puVar4 = PTR_DAT_0127cc34;
            puVar1 = PTR_DAT_0127cae0;
            puVar2 = PTR_DAT_0127cacc;
            unaff_d8._0_4_ = (UnityEngine_GameObject *)0x41100000;
            unaff_d8._4_4_ = (UnityEngine_Transform *)0x41100000;
            pvStack_154 = UStack_198.m_UnityRuntimeReferenceData.cachedPtr;
            uStack_150 = uStack_188;
            uStack_14c = uStack_184;
            uStack_148 = uStack_180;
LAB_000c54d2:
            pEStack_130 = (Enemy *)0x1d;
            bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&pvStack_154,*(void **)puVar2);
            if (bVar8) {
              pEStack_130 = (Enemy *)0x1e;
              __this_03 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_154,*(void **)puVar1);
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                pEStack_130 = (Enemy *)0x1;
                func_0x00e97f1c();
              }
              pEStack_130 = (Enemy *)0x2;
              pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar18 == (GameApp *)0x0) {
                pEStack_130 = (Enemy *)0x3;
                pGVar18 = (GameApp *)func_0x00e899f0();
              }
              pEStack_130 = (Enemy *)0x4;
              pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0);
              if (pGVar19 == (GameMode *)0x0) {
                pEStack_130 = (Enemy *)0x5;
                pGVar19 = (GameMode *)func_0x00e899f0();
              }
              pEStack_130 = (Enemy *)0x6;
              bVar8 = GameMode::IsTeamMode(pGVar19,(void *)0x0);
              if (bVar8) goto code_r0x000c5540;
              goto LAB_000c5586;
            }
            pvVar26 = (void *)0x0;
            pvVar23 = (void *)0x1;
            __this_06 = (Enemy *)0xffffffff;
            pEStack_130 = (Enemy *)0xffffffff;
            iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar10 != 0) {
              pEStack_130 = (Enemy *)0xffffffff;
              func_0x00e97d9c(&pVStack_13c,0,*(undefined4 *)PTR_DAT_0127c314);
              pEStack_130 = (Enemy *)0xffffffff;
              (*(code *)*puStack_138)(pVStack_13c);
              goto LAB_000c5792;
            }
            goto LAB_000c57c6;
          }
        }
      }
      goto LAB_000c57c0;
    }
  }
LAB_000c57c6:
  pEStack_130 = __this_06;
  func_0x00e899f0();
LAB_000c57cc:
  pEStack_130 = unaff_r11;
  func_0x00e899f0();
  pEStack_130 = (Enemy *)0xffffffff;
  __Unwind_SjLj_Resume();
  pEStack_130 = (Enemy *)0xffffffff;
  iVar10 = func_0x00085808(pvVar26);
  iStackY_220 = (int)pvVar23 + -0x7a;
  uStackY_214 = 0xc57eb;
  pGStackY_21c = __this_01;
  piStackY_218 = aiStack_a8;
  if (*(ObjectPool **)(iVar10 + 0x104) != (ObjectPool *)0x0) {
    ObjectPool::AutoDestruct(*(ObjectPool **)(iVar10 + 0x104),(void *)0x0);
  }
  iVar10 = *(int *)(iVar10 + 0x108);
  if (iVar10 == 0) {
    return;
  }
  pGStackY_224 = pGStackY_21c;
  if (*(int *)(iVar10 + 8) != 0) {
    iVar11 = 0;
    uStackY_22c = unaff_d8;
    pGStackY_21c = (GameWorld *)((uint)__this_06 >> 3);
    do {
      func_0x00e97d5c(&uStackY_234,0x14);
      iVar12 = (*(code *)*puStackY_230)(uStackY_234);
      if (iVar12 <= iVar11) {
        return;
      }
      if (*(int *)(iVar10 + 8) == 0) break;
      func_0x00e97d5c(&uStackY_234,0x1f);
      pUVar21 = (UnityEngine_GameObject *)(*(code *)*puStackY_230)(uStackY_234,iVar11);
      if (pUVar21 == (UnityEngine_GameObject *)0x0) break;
      bVar8 = UnityEngine.GameObject::get_active(pUVar21,(void *)0x0);
      if (bVar8) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (*(int *)(iVar10 + 0x10) == 0) break;
        func_0x00e97d5c(&uStackY_234,0x1f);
        uVar13 = (*(code *)*puStackY_230)(uStackY_234,iVar11);
        uVar35 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),CONCAT44(uVar13,uVar13),2,
                                0x20);
        if (*(float *)(iVar10 + 0x14) < (float)uVar35) {
          if (*(int *)(iVar10 + 8) == 0) break;
          func_0x00e97d5c(&uStackY_234,0x1f);
          pUVar21 = (UnityEngine_GameObject *)(*(code *)*puStackY_230)(uStackY_234,iVar11);
          if (pUVar21 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::SetActiveRecursively(pUVar21,false,(void *)0x0);
        }
      }
      iVar11 = iVar11 + 1;
    } while (*(int *)(iVar10 + 8) != 0);
    func_0x00e899f0();
  }
  return;
code_r0x000c5540:
  pPVar22 = __this_03;
  if (__this_03 == (Player *)0x0) {
    pEStack_130 = (Enemy *)0x7;
    func_0x00e899f0();
    pPVar22 = extraout_r1_01;
  }
  pGVar25 = *(GameWorld **)(iVar10 + 0x3c);
  pEStack_130 = (Enemy *)0x8;
  iVar11 = Player::GetUserID(pPVar22,(void *)0x0);
  if (pGVar25 == (GameWorld *)0x0) {
    pEStack_130 = (Enemy *)0x9;
    func_0x00e899f0();
    iVar11 = extraout_r1_02;
    pGVar25 = extraout_r2_00;
  }
  pEStack_130 = (Enemy *)0xa;
  __this_04 = GameWorld::GetRemotePlayerByUserID(pGVar25,iVar11,(void *)0x0);
  if (__this_04 != (RemotePlayer *)0x0) {
    pEStack_130 = (Enemy *)0xb;
    bVar8 = Player::IsSameTeam((Player *)__this_04,*(Player **)(iVar10 + 0x40),(void *)0x0);
    if (!bVar8) {
LAB_000c5586:
      pPVar22 = __this_03;
      if (__this_03 == (Player *)0x0) {
        pEStack_130 = (Enemy *)0xc;
        func_0x00e899f0();
        pPVar22 = extraout_r1;
      }
      pEStack_130 = (Enemy *)0xd;
      method_00 = Player::GetTransform(pPVar22,(void *)0x0);
      if (method_00 == (UnityEngine_Transform *)0x0) {
        pEStack_130 = (Enemy *)0xe;
        func_0x00e899f0();
        method_00 = extraout_r1_00;
      }
      pEStack_130 = (Enemy *)0xf;
      UVar28 = UnityEngine.Transform::get_position(&UStack_198,method_00);
      pEStack_130 = (Enemy *)0x10;
      b.y = (undefined4)extraout_d2_01;
      b.x = (float)extraout_s3;
      b.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
      UVar28 = UnityEngine.Vector3::op_Subtraction(&fStack_1a4,UVar28,b,(void *)0x0);
      uStack_158 = uStack_19c;
      fStack_160 = fStack_1a4;
      uStack_15c = uStack_1a0;
      pEStack_130 = (Enemy *)0x11;
      UnityEngine.Vector3::get_sqrMagnitude(UVar28,&fStack_160);
      if (extraout_r0_05 < 9.0) {
        unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar10 + 0x88));
        pEStack_130 = (Enemy *)0x12;
        iVar11 = Player::GetUserID(__this_03,(void *)0x0);
        pEStack_130 = (Enemy *)0x13;
        func_0x00e97d5c(&pvStack_144,6,iVar10);
        pEStack_130 = (Enemy *)0x14;
        weaponType = (*(code *)*puStack_140)(pvStack_144);
        pEStack_130 = (Enemy *)0x15;
        __this_05 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar4);
        uVar35 = FPToFixed(unaff_d9,0,0,3,0x20);
        pEStack_130 = (Enemy *)0x16;
        PlayerHitPlayerRequest::_ctor(__this_05,(short)uVar35,iVar11,false,weaponType,(void *)0x0);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          pEStack_130 = (Enemy *)0x17;
          func_0x00e97f1c();
        }
        pEStack_130 = (Enemy *)0x18;
        pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar18 == (GameApp *)0x0) {
          pEStack_130 = (Enemy *)0x19;
          pGVar18 = (GameApp *)func_0x00e899f0();
        }
        pEStack_130 = (Enemy *)0x1a;
        pNVar20 = GameApp::GetNetworkManager(pGVar18,(void *)0x0);
        if (pNVar20 == (NetworkManager *)0x0) {
          pEStack_130 = (Enemy *)0x1b;
          pNVar20 = (NetworkManager *)func_0x00e899f0();
        }
        pEStack_130 = (Enemy *)0x1c;
        NetworkManager::SendRequest(pNVar20,__this_05,(void *)0x0);
      }
    }
  }
  goto LAB_000c54d2;
}



// float PlasmaNeo__GetDamageAfterBoothByArmor (PlasmaNeo_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xc0b0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PlasmaNeo::GetDamageAfterBoothByArmor(PlasmaNeo *__this,PlayerSkill *skill,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  char cVar7;
  int *count;
  bool bVar8;
  byte weaponType;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  PlasmaNeo *__this_00;
  int iVar9;
  int *extraout_r0_01;
  int iVar10;
  int iVar11;
  undefined4 extraout_r0_02;
  int *extraout_r0_03;
  undefined4 uVar12;
  void *pvVar13;
  Enemy *pEVar14;
  GameWorld *__this_01;
  void *pvVar15;
  System_String *pSVar16;
  GameApp *pGVar17;
  GameMode *pGVar18;
  NetworkManager *pNVar19;
  GameWorld *__this_02;
  Player *__this_03;
  RemotePlayer *__this_04;
  UnityEngine_Transform *method_00;
  float extraout_r0_04;
  PlayerHitPlayerRequest *__this_05;
  UnityEngine_GameObject *pUVar20;
  undefined4 extraout_r0_05;
  void *method_01;
  Player *pPVar21;
  Player *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  Player *extraout_r1_01;
  int extraout_r1_02;
  void *extraout_r2;
  void *pvVar22;
  Enemy *method_02;
  GameWorld *extraout_r2_00;
  int *piVar23;
  GameWorld *pGVar24;
  Enemy *__this_06;
  void *pvVar25;
  ObjectPool *__this_07;
  uint uVar26;
  Enemy *unaff_r11;
  float extraout_s0;
  float fVar27;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  UnityEngine_Vector3 UVar28;
  undefined1 extraout_var [12];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar32 [16];
  UnityEngine_Quaternion UVar33;
  undefined1 extraout_var_02 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_03 [12];
  undefined4 extraout_s3;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar35;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Vector3 b;
  undefined4 uStackY_224;
  undefined4 *puStackY_220;
  undefined8 uStackY_21c;
  GameWorld *pGStackY_214;
  int iStackY_210;
  GameWorld *pGStackY_20c;
  int *piStackY_208;
  undefined4 uStackY_204;
  float fStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  UnityEngine_Transform UStack_188;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined1 auStack_16c [16];
  Enemy *pEStack_15c;
  GameWorld *pGStack_158;
  void *pvStack_154;
  float fStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  void *pvStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  void *pvStack_134;
  undefined4 *puStack_130;
  VSClock *pVStack_12c;
  undefined4 *puStack_128;
  undefined1 auStack_124 [4];
  Enemy *pEStack_120;
  undefined *puStack_10c;
  undefined *puStack_108;
  int *piStack_104;
  undefined *puStack_100;
  undefined1 *puStack_fc;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  int aiStack_98 [2];
  void *pvStack_90;
  GameWorld *pGStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_74;
  int iStack_70;
  int *piStack_6c;
  void *pvStack_68;
  GameWorld *pGStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  void *pvStack_58;
  undefined4 *puStack_54;
  
  Weapon::GetDamageAfterBoothByArmor((Weapon *)__this,skill,(void *)0x0);
  if (skill != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(skill,0x13,(void *)0x0);
    uVar35 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
    uVar35 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar35,2,0x20);
    return (float)uVar35;
  }
  __this_00 = (PlasmaNeo *)func_0x00e899f0();
  piVar23 = aiStack_98 + 0x12;
  if (__this_00->hitPosition != (void *)0x0) {
    func_0x00e97d5c(&pvStack_58,0x14);
    iVar9 = (*(code *)*puStack_54)(pvStack_58);
    fVar27 = extraout_s0;
    if (0 < iVar9) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x3e4ccccd);
      do {
        unaff_r11 = (Enemy *)&pvStack_58;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        piVar23 = extraout_r0_01;
        if (__this_00->hitPosition == (void *)0x0) goto LAB_000c4d98;
        iVar9 = iVar9 + -1;
        func_0x00e97d5c(unaff_r11,0x1f);
        iVar10 = (*(code *)*puStack_54)(pvStack_58,iVar9);
        piVar23 = extraout_r0_01;
        if (iVar10 == 0) goto LAB_000c4d98;
        auVar29._0_4_ = *(undefined4 *)(iVar10 + 0x18);
        auVar29._4_12_ = extraout_var;
        uVar35 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar29._0_8_,2,0x20);
        fVar27 = (float)uVar35;
        if (0.2 < fVar27) {
          piVar23 = extraout_r0_01;
          if (__this_00->hitPosition == (void *)0x0) goto LAB_000c4d98;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar10 = (*(code *)*puStack_54)(pvStack_58,iVar9);
          piVar23 = extraout_r0_01;
          if (iVar10 == 0) goto LAB_000c4d98;
          uStack_74 = *(undefined4 *)(iVar10 + 8);
          pvVar25 = *(void **)(iVar10 + 0x10);
          iVar10 = UnityEngine.Random::Range((void *)0x0,-3,3,(void *)0x0);
          unaff_r11 = (Enemy *)UnityEngine.Random::Range((void *)0x0,-1,1,(void *)0x0);
          iVar11 = UnityEngine.Random::Range((void *)0x0,-3,3,(void *)0x0);
          uStack_60 = 0;
          auVar30._0_8_ = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
          pGStack_64 = (GameWorld *)0x0;
          auVar30._8_8_ = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
          uStack_5c = 0;
          uVar35 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
          pvStack_90 = (void *)0x0;
          UnityEngine.Vector3::_ctor
                    (auVar30._0_12_,(float)((ulonglong)auVar30._8_8_ >> 0x20),(float)uVar35,
                     (float)((ulonglong)uVar35 >> 0x20),&pGStack_64);
          pGStack_8c = pGStack_64;
          uStack_88 = uStack_60;
          uStack_84 = uStack_5c;
          uStack_80 = 0;
          UVar28.x = auVar30._12_4_;
          UVar28.y = (undefined4)extraout_d2;
          UVar28.z = (float)((ulonglong)extraout_d2 >> 0x20);
          pvStack_90 = pvVar25;
          UnityEngine.Vector3::op_Addition(&iStack_70,auVar30._0_12_,UVar28,(void *)0x0);
          pvVar25 = pvStack_68;
          count = piStack_6c;
          iVar10 = iStack_70;
          piVar23 = (int *)0x0;
          if (__this_00->hitPosition == (void *)0x0) goto LAB_000c4d98;
          unaff_r11 = (Enemy *)&pvStack_58;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar11 = (*(code *)*puStack_54)(pvStack_58,iVar9);
          pvVar22 = extraout_r2;
          if (iVar11 != 0) {
            *(int *)(iVar11 + 0x1c) = *(int *)(iVar11 + 0x1c) + 1;
            pvVar22 = __this_00->hitPosition;
          }
          piVar23 = count;
          if (iVar11 == 0 || pvVar22 == (void *)0x0) goto LAB_000c4d98;
          unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),__this_00->splashDamage);
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar11 = (*(code *)*puStack_54)(pvStack_58,iVar9);
          if (iVar11 == 0) goto LAB_000c4d98;
          auVar31._8_8_ = extraout_var_00._4_8_;
          auVar31._0_8_ = FPToFixed(unaff_d9,0,0,3,0x20);
          pGStack_8c = *(GameWorld **)(iVar11 + 0x1c);
          pvStack_90 = (void *)auVar31._0_8_;
          ExplodeAtPoint(__this_00,auVar31._0_12_,iVar10,(int)count,pvVar25);
          if (__this_00->hitPosition == (void *)0x0) goto LAB_000c4d98;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar10 = (*(code *)*puStack_54)(pvStack_58,iVar9);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          piVar23 = (int *)0x0;
          if (iVar10 == 0) goto LAB_000c4d98;
          *(undefined4 *)(iVar10 + 0x18) = extraout_r0_02;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          piVar23 = extraout_r0_03;
          if (__this_00->hitPosition == (void *)0x0) goto LAB_000c4d98;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar10 = (*(code *)*puStack_54)(pvStack_58,iVar9);
          auVar32._0_8_ = extraout_var_01._0_8_ << 0x20;
          if (iVar10 == 0) goto LAB_000c4d98;
          auVar32._12_4_ = extraout_var_01._8_4_;
          auVar32._8_4_ = *(undefined4 *)(iVar10 + 0x14);
          fVar27 = __this_00->splashDuration;
          uVar35 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),auVar32._8_8_,2,0x20);
          if (fVar27 < (float)uVar35) {
            if (__this_00->hitPosition == (void *)0x0) goto LAB_000c4d98;
            func_0x00e97d5c(unaff_r11,0x1e);
            fVar27 = (float)(*(code *)*puStack_54)(pvStack_58,iVar9);
          }
        }
      } while (0 < iVar9);
    }
    return fVar27;
  }
LAB_000c4d98:
  func_0x00e899f0();
  cVar7 = cRam0141cab0;
  iVar9 = *piVar23;
  method_02 = (Enemy *)piVar23[1];
  pvVar25 = (void *)piVar23[2];
  aiStack_98[0] = piVar23[4];
  aiStack_98[1] = 0xc4d9d;
  puStack_fc = (undefined1 *)((int)register0x00000054 + -0x200);
  puStack_10c = PTR____gxx_personality_sj0_0127c070;
  puStack_108 = &UNK_01258b58;
  puStack_100 = &UNK_000c56f1;
  piStack_104 = aiStack_98;
  uStack_f0 = unaff_d8;
  uStack_e8 = unaff_d9;
  __Unwind_SjLj_Register(auStack_124);
  pGVar24 = pGStack_8c;
  if (cVar7 == '\0') {
    pEStack_120 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar12;
    pEStack_120 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar12;
    pEStack_120 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar12;
    pEStack_120 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar12;
    pEStack_120 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    pEStack_120 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar12;
    pEStack_120 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar12;
    pEStack_120 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar12;
    pEStack_120 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    pEStack_120 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar12;
    pEStack_120 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar12;
    pEStack_120 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar12;
    pEStack_120 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar12;
    pEStack_120 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar12;
    pEStack_120 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar12;
    cRam0141cab0 = '\x01';
  }
  __this_06 = (Enemy *)0xffffffff;
  pvStack_144 = (void *)0x0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_138 = 0;
  uStack_14c = 0;
  fStack_150 = 0.0;
  uStack_148 = 0;
  pEStack_120 = (Enemy *)0xffffffff;
  pvVar13 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  pEStack_120 = (Enemy *)0xffffffff;
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar13,*(void **)PTR_DAT_0127d274);
  pvVar22 = (void *)0x141cab0;
  if ((int)pGVar24 < 3) {
    __this_07 = *(ObjectPool **)(iVar9 + 0x108);
    pEStack_120 = (Enemy *)0xffffffff;
    UnityEngine.Vector3::get_one(&pEStack_15c,(void *)0x0);
    pEStack_120 = (Enemy *)0xffffffff;
    UVar33 = UnityEngine.Quaternion::get_identity(auStack_16c,(void *)0x0);
    unaff_r11 = method_02;
    if (__this_07 != (ObjectPool *)0x0) {
      pEStack_120 = (Enemy *)0xffffffff;
      rotation.y = (float)extraout_s7;
      rotation.x = (float)extraout_s6;
      rotation.w = (float)extraout_s9;
      rotation.z = (float)extraout_s8;
      lookAtRotation.x = UVar33.w;
      lookAtRotation.y = (undefined4)extraout_d2_00;
      lookAtRotation.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
      ObjectPool::CreateObject(__this_07,UVar33._0_12_,lookAtRotation,rotation,method_01);
      pGVar24 = pGStack_158;
      pvVar22 = pvStack_154;
      __this_06 = pEStack_15c;
      goto LAB_000c501a;
    }
LAB_000c57b6:
    pEStack_120 = (Enemy *)0xffffffff;
    func_0x00e899f0();
    __this_01 = pGVar24;
LAB_000c57c0:
    pEStack_120 = (Enemy *)__this_01;
    func_0x00e899f0();
  }
  else {
LAB_000c501a:
    if (*(int *)(iVar9 + 0x40) == 0) goto LAB_000c57b6;
    __this_06 = (Enemy *)0xffffffff;
    pEStack_120 = (Enemy *)0xffffffff;
    func_0x00e97d5c(&pVStack_12c,4);
    pEStack_120 = (Enemy *)0xffffffff;
    pEVar14 = (Enemy *)(*(code *)*puStack_128)(pVStack_12c);
    pEStack_120 = (Enemy *)0xffffffff;
    __this_01 = (GameWorld *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    auVar34._4_12_ = extraout_var_02;
    auVar34._0_4_ = extraout_s0_00;
    pEStack_120 = (Enemy *)0xffffffff;
    pvVar22 = (void *)0x0;
    DamageProperty::_ctor((DamageProperty *)__this_01,(void *)0x0);
    unaff_r11 = pEVar14;
    if (__this_01 != (GameWorld *)0x0) {
      __this_01->lostEnemyList = pvStack_90;
      pEStack_120 = (Enemy *)0xffffffff;
      iVar10 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      puVar2 = PTR_DAT_0127cc1c;
      pvVar22 = (void *)(uint)(iVar10 < 0x28);
      *(bool *)&__this_01->bossID = iVar10 < 0x28;
      ((UnityEngine_Vector3 *)&__this_01->enemyID)->x = (float)method_01;
      __this_01->switchBossLevelTimer = (Timer *)method_02;
      __this_01->bossType = (int)pvVar25;
      *(bool *)((int)&__this_01->bossID + 1) = SUB41(pEVar14,0);
      __this_01->enemyRespawns = 7;
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        pEStack_120 = (Enemy *)0xffffffff;
        auVar34._0_4_ = func_0x00e97f1c();
        auVar34._4_12_ = extraout_var_03;
      }
      unaff_r11 = (Enemy *)0xffffffff;
      pEStack_120 = (Enemy *)0xffffffff;
      pvVar15 = UnityEngine.Physics::OverlapSphere
                          ((void *)0x0,auVar34._0_12_,auVar34._12_4_,(int)method_01,method_02);
      puVar6 = PTR_DAT_0127d374;
      puVar5 = PTR_DAT_0127d268;
      puVar4 = PTR_DAT_0127cf98;
      puVar3 = PTR_DAT_0127cb14;
      puVar1 = PTR_DAT_0127cac4;
      __this_06 = pEVar14;
      if (pvVar15 == (void *)0x0) goto LAB_000c57cc;
      for (uVar26 = 0; pvVar25 = pvVar13, (int)uVar26 < (int)*(uint *)((int)pvVar15 + 0xc);
          uVar26 = uVar26 + 1) {
        if (*(uint *)((int)pvVar15 + 0xc) <= uVar26) {
          pEStack_120 = (Enemy *)0xffffffff;
          func_0x00e89b48();
          pEStack_120 = (Enemy *)0xffffffff;
          func_0x00e89944();
        }
        pGVar24 = *(GameWorld **)((int)pvVar15 + uVar26 * 4 + 0x10);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          pEStack_120 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pEStack_120 = (Enemy *)0xffffffff;
        __this_06 = (Enemy *)Enemy::GetEnemyByCollider
                                       ((void *)0x0,(UnityEngine_Collider *)pGVar24,(void *)0x0);
        pvVar22 = pvVar15;
        if (__this_06 == (Enemy *)0x0) goto LAB_000c57b6;
        pEStack_120 = (Enemy *)0xffffffff;
        pSVar16 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_06,(void *)0x0);
        if (pSVar16 == (System_String *)0x0) goto LAB_000c57b6;
        pEStack_120 = (Enemy *)0xffffffff;
        bVar8 = System.String::StartsWith(pSVar16,*(System_String **)puVar4,(void *)0x0);
        if (bVar8) {
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            pEStack_120 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          pEStack_120 = (Enemy *)0xffffffff;
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar17 == (GameApp *)0x0) goto LAB_000c57b6;
          pEStack_120 = (Enemy *)0xffffffff;
          pGVar24 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
          pEStack_120 = (Enemy *)0xffffffff;
          pSVar16 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_06,(void *)0x0);
          if (pGVar24 == (GameWorld *)0x0) goto LAB_000c57b6;
          pEStack_120 = (Enemy *)0xffffffff;
          __this_06 = GameWorld::GetEnemyByID(pGVar24,pSVar16,(void *)0x0);
          if (pvVar13 == (void *)0x0) goto LAB_000c57b6;
          pEStack_120 = (Enemy *)0xffffffff;
          func_0x00e97d5c(&pVStack_12c,8,pvVar13);
          pEStack_120 = (Enemy *)0xffffffff;
          iVar10 = (*(code *)*puStack_128)(pVStack_12c,__this_06);
          if (iVar10 == 0) {
            if (__this_06 == (Enemy *)0x0) goto LAB_000c57b6;
            pEStack_120 = (Enemy *)0xffffffff;
            Enemy::HitEnemy(__this_06,(DamageProperty *)__this_01,(void *)0x0);
            pEStack_120 = (Enemy *)0xffffffff;
            System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                      (pvVar13,(PenerateHitInfo *)__this_06,*(void **)puVar5);
          }
        }
        else {
          pEStack_120 = (Enemy *)0xffffffff;
          pGVar24 = (GameWorld *)
                    UnityEngine.GameObject::get_layer
                              ((UnityEngine_GameObject *)__this_06,(void *)0x0);
          iVar10 = *(int *)puVar2;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            pEStack_120 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar10 = *(int *)puVar2;
          }
          if (pGVar24 == *(GameWorld **)(*(int *)(iVar10 + 0x50) + 0x40)) {
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              pEStack_120 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
            }
            pEStack_120 = (Enemy *)0xffffffff;
            pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar17 == (GameApp *)0x0) goto LAB_000c57b6;
            pEStack_120 = (Enemy *)0xffffffff;
            pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0);
            if (pGVar18 == (GameMode *)0x0) goto LAB_000c57b6;
            pEStack_120 = (Enemy *)0xffffffff;
            iVar10 = GameMode::get_ModePlay(pGVar18,(void *)0x0);
            if (iVar10 == 9 && pEVar14 == (Enemy *)0x1) {
              pEStack_120 = (Enemy *)0xffffffff;
              pSVar16 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_06,(void *)0x0);
              pEStack_120 = (Enemy *)0xffffffff;
              iVar10 = CMIGift::GetIdByName((void *)0x0,pSVar16,(void *)0x0);
              uVar12 = *(undefined4 *)(iVar9 + 0x80);
              pEStack_120 = (Enemy *)0xffffffff;
              func_0x00e97d5c(&pVStack_12c,6);
              pEStack_120 = (Enemy *)0xffffffff;
              pGVar24 = (GameWorld *)(*(code *)*puStack_128)(pVStack_12c);
              unaff_d8 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar12),0,0,3,0x20);
              pEStack_120 = (Enemy *)0xffffffff;
              __this_06 = (Enemy *)func_0x00e919f4(*(undefined4 *)puVar6);
              pEStack_120 = (Enemy *)0xffffffff;
              PlayerHitItemRequest::_ctor
                        ((PlayerHitItemRequest *)__this_06,(short)unaff_d8,iVar10,false,
                         (byte)pGVar24,(void *)0x0);
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                pEStack_120 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_120 = (Enemy *)0xffffffff;
              pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar17 == (GameApp *)0x0) goto LAB_000c57b6;
              pEStack_120 = (Enemy *)0xffffffff;
              pNVar19 = GameApp::GetNetworkManager(pGVar17,(void *)0x0);
              if (pNVar19 == (NetworkManager *)0x0) goto LAB_000c57b6;
              pEStack_120 = (Enemy *)0xffffffff;
              NetworkManager::SendRequest(pNVar19,__this_06,(void *)0x0);
            }
          }
        }
      }
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        pEStack_120 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
      }
      pGVar24 = (GameWorld *)0xffffffff;
      pEStack_120 = (Enemy *)0xffffffff;
      pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      __this_01 = pGVar24;
      if (pGVar17 != (GameApp *)0x0) {
        pEStack_120 = (Enemy *)0xffffffff;
        pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0);
        if (pGVar18 == (GameMode *)0x0) goto LAB_000c57b6;
        pEStack_120 = (Enemy *)0xffffffff;
        bVar8 = GameMode::IsVSMode(pGVar18,(void *)0x0);
        if (((uint)bVar8 & (uint)pEVar14) != 1) {
LAB_000c5792:
          fVar27 = (float)__Unwind_SjLj_Unregister(auStack_124);
          return fVar27;
        }
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          pEStack_120 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pGVar24 = (GameWorld *)0xffffffff;
        pEStack_120 = (Enemy *)0xffffffff;
        pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        __this_01 = pGVar24;
        if (pGVar17 != (GameApp *)0x0) {
          pEStack_120 = (Enemy *)0xffffffff;
          __this_02 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
          if (__this_02 == (GameWorld *)0x0) goto LAB_000c57b6;
          __this_01 = (GameWorld *)0xffffffff;
          pEStack_120 = (Enemy *)0xffffffff;
          pvVar13 = GameWorld::GetRemotePlayers(__this_02,(void *)0x0);
          if (pvVar13 != (void *)0x0) {
            pEStack_120 = (Enemy *)0xffffffff;
            __this_01 = (GameWorld *)&UStack_188.m_UnityRuntimeReferenceData.cachedPtr;
            System.Collections.Generic.List<Cookie>::GetEnumerator(__this_01,pvVar13);
            puVar4 = PTR_DAT_0127cc34;
            puVar1 = PTR_DAT_0127cae0;
            puVar2 = PTR_DAT_0127cacc;
            unaff_d8 = 0x4110000041100000;
            pvStack_144 = UStack_188.m_UnityRuntimeReferenceData.cachedPtr;
            uStack_140 = uStack_178;
            uStack_13c = uStack_174;
            uStack_138 = uStack_170;
LAB_000c54d2:
            pEStack_120 = (Enemy *)0x1d;
            bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&pvStack_144,*(void **)puVar2);
            if (bVar8) {
              pEStack_120 = (Enemy *)0x1e;
              __this_03 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_144,*(void **)puVar1);
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                pEStack_120 = (Enemy *)0x1;
                func_0x00e97f1c();
              }
              pEStack_120 = (Enemy *)0x2;
              pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar17 == (GameApp *)0x0) {
                pEStack_120 = (Enemy *)0x3;
                pGVar17 = (GameApp *)func_0x00e899f0();
              }
              pEStack_120 = (Enemy *)0x4;
              pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0);
              if (pGVar18 == (GameMode *)0x0) {
                pEStack_120 = (Enemy *)0x5;
                pGVar18 = (GameMode *)func_0x00e899f0();
              }
              pEStack_120 = (Enemy *)0x6;
              bVar8 = GameMode::IsTeamMode(pGVar18,(void *)0x0);
              if (bVar8) goto code_r0x000c5540;
              goto LAB_000c5586;
            }
            pvVar25 = (void *)0x0;
            pvVar22 = (void *)0x1;
            __this_06 = (Enemy *)0xffffffff;
            pEStack_120 = (Enemy *)0xffffffff;
            iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar9 != 0) {
              pEStack_120 = (Enemy *)0xffffffff;
              func_0x00e97d9c(&pVStack_12c,0,*(undefined4 *)PTR_DAT_0127c314);
              pEStack_120 = (Enemy *)0xffffffff;
              (*(code *)*puStack_128)(pVStack_12c);
              goto LAB_000c5792;
            }
            goto LAB_000c57c6;
          }
        }
      }
      goto LAB_000c57c0;
    }
  }
LAB_000c57c6:
  pEStack_120 = __this_06;
  func_0x00e899f0();
LAB_000c57cc:
  pEStack_120 = unaff_r11;
  func_0x00e899f0();
  pEStack_120 = (Enemy *)0xffffffff;
  __Unwind_SjLj_Resume();
  pEStack_120 = (Enemy *)0xffffffff;
  iVar9 = func_0x00085808(pvVar25);
  iStackY_210 = (int)pvVar22 + -0x7a;
  uStackY_204 = 0xc57eb;
  fVar27 = extraout_s0_01;
  pGStackY_20c = __this_01;
  piStackY_208 = aiStack_98;
  if (*(ObjectPool **)(iVar9 + 0x104) != (ObjectPool *)0x0) {
    ObjectPool::AutoDestruct(*(ObjectPool **)(iVar9 + 0x104),(void *)0x0);
  }
  iVar9 = *(int *)(iVar9 + 0x108);
  if (iVar9 == 0) {
    return fVar27;
  }
  pGStackY_214 = pGStackY_20c;
  if (*(int *)(iVar9 + 8) != 0) {
    iVar10 = 0;
    uStackY_21c = unaff_d8;
    pGStackY_20c = (GameWorld *)((uint)__this_06 >> 3);
    do {
      func_0x00e97d5c(&uStackY_224,0x14);
      iVar11 = (*(code *)*puStackY_220)(uStackY_224);
      if (iVar11 <= iVar10) {
        return extraout_s0_02;
      }
      if (*(int *)(iVar9 + 8) == 0) break;
      func_0x00e97d5c(&uStackY_224,0x1f);
      pUVar20 = (UnityEngine_GameObject *)(*(code *)*puStackY_220)(uStackY_224,iVar10);
      if (pUVar20 == (UnityEngine_GameObject *)0x0) break;
      bVar8 = UnityEngine.GameObject::get_active(pUVar20,(void *)0x0);
      if (bVar8) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (*(int *)(iVar9 + 0x10) == 0) break;
        func_0x00e97d5c(&uStackY_224,0x1f);
        uVar12 = (*(code *)*puStackY_220)(uStackY_224,iVar10);
        uVar35 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),CONCAT44(uVar12,uVar12),2,
                                0x20);
        if (*(float *)(iVar9 + 0x14) < (float)uVar35) {
          if (*(int *)(iVar9 + 8) == 0) break;
          func_0x00e97d5c(&uStackY_224,0x1f);
          pUVar20 = (UnityEngine_GameObject *)(*(code *)*puStackY_220)(uStackY_224,iVar10);
          if (pUVar20 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::SetActiveRecursively(pUVar20,false,(void *)0x0);
        }
      }
      iVar10 = iVar10 + 1;
    } while (*(int *)(iVar9 + 8) != 0);
    fVar27 = (float)func_0x00e899f0();
  }
  return fVar27;
code_r0x000c5540:
  pPVar21 = __this_03;
  if (__this_03 == (Player *)0x0) {
    pEStack_120 = (Enemy *)0x7;
    func_0x00e899f0();
    pPVar21 = extraout_r1_01;
  }
  pGVar24 = *(GameWorld **)(iVar9 + 0x3c);
  pEStack_120 = (Enemy *)0x8;
  iVar10 = Player::GetUserID(pPVar21,(void *)0x0);
  if (pGVar24 == (GameWorld *)0x0) {
    pEStack_120 = (Enemy *)0x9;
    func_0x00e899f0();
    iVar10 = extraout_r1_02;
    pGVar24 = extraout_r2_00;
  }
  pEStack_120 = (Enemy *)0xa;
  __this_04 = GameWorld::GetRemotePlayerByUserID(pGVar24,iVar10,(void *)0x0);
  if (__this_04 != (RemotePlayer *)0x0) {
    pEStack_120 = (Enemy *)0xb;
    bVar8 = Player::IsSameTeam((Player *)__this_04,*(Player **)(iVar9 + 0x40),(void *)0x0);
    if (!bVar8) {
LAB_000c5586:
      pPVar21 = __this_03;
      if (__this_03 == (Player *)0x0) {
        pEStack_120 = (Enemy *)0xc;
        func_0x00e899f0();
        pPVar21 = extraout_r1;
      }
      pEStack_120 = (Enemy *)0xd;
      method_00 = Player::GetTransform(pPVar21,(void *)0x0);
      if (method_00 == (UnityEngine_Transform *)0x0) {
        pEStack_120 = (Enemy *)0xe;
        func_0x00e899f0();
        method_00 = extraout_r1_00;
      }
      pEStack_120 = (Enemy *)0xf;
      UVar28 = UnityEngine.Transform::get_position(&UStack_188,method_00);
      pEStack_120 = (Enemy *)0x10;
      b.y = (undefined4)extraout_d2_01;
      b.x = (float)extraout_s3;
      b.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
      UVar28 = UnityEngine.Vector3::op_Subtraction(&fStack_194,UVar28,b,(void *)0x0);
      uStack_148 = uStack_18c;
      fStack_150 = fStack_194;
      uStack_14c = uStack_190;
      pEStack_120 = (Enemy *)0x11;
      UnityEngine.Vector3::get_sqrMagnitude(UVar28,&fStack_150);
      if (extraout_r0_04 < 9.0) {
        unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar9 + 0x88));
        pEStack_120 = (Enemy *)0x12;
        iVar10 = Player::GetUserID(__this_03,(void *)0x0);
        pEStack_120 = (Enemy *)0x13;
        func_0x00e97d5c(&pvStack_134,6,iVar9);
        pEStack_120 = (Enemy *)0x14;
        weaponType = (*(code *)*puStack_130)(pvStack_134);
        pEStack_120 = (Enemy *)0x15;
        __this_05 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar4);
        uVar35 = FPToFixed(unaff_d9,0,0,3,0x20);
        pEStack_120 = (Enemy *)0x16;
        PlayerHitPlayerRequest::_ctor(__this_05,(short)uVar35,iVar10,false,weaponType,(void *)0x0);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          pEStack_120 = (Enemy *)0x17;
          func_0x00e97f1c();
        }
        pEStack_120 = (Enemy *)0x18;
        pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar17 == (GameApp *)0x0) {
          pEStack_120 = (Enemy *)0x19;
          pGVar17 = (GameApp *)func_0x00e899f0();
        }
        pEStack_120 = (Enemy *)0x1a;
        pNVar19 = GameApp::GetNetworkManager(pGVar17,(void *)0x0);
        if (pNVar19 == (NetworkManager *)0x0) {
          pEStack_120 = (Enemy *)0x1b;
          pNVar19 = (NetworkManager *)func_0x00e899f0();
        }
        pEStack_120 = (Enemy *)0x1c;
        NetworkManager::SendRequest(pNVar19,__this_05,(void *)0x0);
      }
    }
  }
  goto LAB_000c54d2;
}



// void PlasmaNeo__Loop (PlasmaNeo_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xc0b4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::Loop(PlasmaNeo *__this,float deltaTime,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  char cVar7;
  int *count;
  bool bVar8;
  byte weaponType;
  int iVar9;
  int *extraout_r0;
  int iVar10;
  int iVar11;
  undefined4 extraout_r0_00;
  int *extraout_r0_01;
  undefined4 uVar12;
  void *pvVar13;
  Enemy *pEVar14;
  GameWorld *__this_00;
  void *pvVar15;
  System_String *pSVar16;
  GameApp *pGVar17;
  GameMode *pGVar18;
  NetworkManager *pNVar19;
  GameWorld *__this_01;
  Player *__this_02;
  RemotePlayer *__this_03;
  UnityEngine_Transform *method_00;
  float extraout_r0_02;
  PlayerHitPlayerRequest *__this_04;
  UnityEngine_GameObject *pUVar20;
  undefined4 extraout_r0_03;
  void *method_01;
  Player *pPVar21;
  Player *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  Player *extraout_r1_01;
  int extraout_r1_02;
  void *extraout_r2;
  void *pvVar22;
  Enemy *method_02;
  GameWorld *extraout_r2_00;
  int *piVar23;
  GameWorld *pGVar24;
  Enemy *__this_05;
  void *pvVar25;
  ObjectPool *__this_06;
  uint uVar26;
  Enemy *unaff_r11;
  undefined4 extraout_s0;
  undefined8 uVar27;
  UnityEngine_Vector3 UVar28;
  undefined1 extraout_var [12];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar32 [16];
  UnityEngine_Quaternion UVar33;
  undefined1 extraout_var_02 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_03 [12];
  undefined4 extraout_s3;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  undefined4 uStackY_204;
  undefined4 *puStackY_200;
  undefined8 uStackY_1fc;
  GameWorld *pGStackY_1f4;
  int iStackY_1f0;
  GameWorld *pGStackY_1ec;
  int *piStackY_1e8;
  undefined4 uStackY_1e4;
  float fStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  UnityEngine_Transform UStack_168;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined1 auStack_14c [16];
  Enemy *pEStack_13c;
  GameWorld *pGStack_138;
  void *pvStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  void *pvStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  void *pvStack_114;
  undefined4 *puStack_110;
  VSClock *pVStack_10c;
  undefined4 *puStack_108;
  undefined1 auStack_104 [4];
  Enemy *pEStack_100;
  undefined *puStack_ec;
  undefined *puStack_e8;
  int *piStack_e4;
  undefined *puStack_e0;
  undefined1 *puStack_dc;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  int aiStack_78 [2];
  void *pvStack_70;
  GameWorld *pGStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_54;
  int iStack_50;
  int *piStack_4c;
  void *pvStack_48;
  GameWorld *pGStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  void *pvStack_38;
  undefined4 *puStack_34;
  
  piVar23 = aiStack_78 + 0x12;
  if (__this->hitPosition != (void *)0x0) {
    func_0x00e97d5c(&pvStack_38,0x14);
    iVar9 = (*(code *)*puStack_34)(pvStack_38);
    if (0 < iVar9) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x3e4ccccd);
      do {
        unaff_r11 = (Enemy *)&pvStack_38;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        piVar23 = extraout_r0;
        if (__this->hitPosition == (void *)0x0) goto LAB_000c4d98;
        iVar9 = iVar9 + -1;
        func_0x00e97d5c(unaff_r11,0x1f);
        iVar10 = (*(code *)*puStack_34)(pvStack_38,iVar9);
        piVar23 = extraout_r0;
        if (iVar10 == 0) goto LAB_000c4d98;
        auVar29._0_4_ = *(undefined4 *)(iVar10 + 0x18);
        auVar29._4_12_ = extraout_var;
        uVar27 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar29._0_8_,2,0x20);
        if (0.2 < (float)uVar27) {
          piVar23 = extraout_r0;
          if (__this->hitPosition == (void *)0x0) goto LAB_000c4d98;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar10 = (*(code *)*puStack_34)(pvStack_38,iVar9);
          piVar23 = extraout_r0;
          if (iVar10 == 0) goto LAB_000c4d98;
          uStack_54 = *(undefined4 *)(iVar10 + 8);
          pvVar25 = *(void **)(iVar10 + 0x10);
          iVar10 = UnityEngine.Random::Range((void *)0x0,-3,3,(void *)0x0);
          unaff_r11 = (Enemy *)UnityEngine.Random::Range((void *)0x0,-1,1,(void *)0x0);
          iVar11 = UnityEngine.Random::Range((void *)0x0,-3,3,(void *)0x0);
          uStack_40 = 0;
          auVar30._0_8_ = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
          pGStack_44 = (GameWorld *)0x0;
          auVar30._8_8_ = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
          uStack_3c = 0;
          uVar27 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
          pvStack_70 = (void *)0x0;
          UnityEngine.Vector3::_ctor
                    (auVar30._0_12_,(float)((ulonglong)auVar30._8_8_ >> 0x20),(float)uVar27,
                     (float)((ulonglong)uVar27 >> 0x20),&pGStack_44);
          pGStack_6c = pGStack_44;
          uStack_68 = uStack_40;
          uStack_64 = uStack_3c;
          uStack_60 = 0;
          UVar28.x = auVar30._12_4_;
          UVar28.y = (undefined4)extraout_d2;
          UVar28.z = (float)((ulonglong)extraout_d2 >> 0x20);
          pvStack_70 = pvVar25;
          UnityEngine.Vector3::op_Addition(&iStack_50,auVar30._0_12_,UVar28,(void *)0x0);
          pvVar25 = pvStack_48;
          count = piStack_4c;
          iVar10 = iStack_50;
          piVar23 = (int *)0x0;
          if (__this->hitPosition == (void *)0x0) goto LAB_000c4d98;
          unaff_r11 = (Enemy *)&pvStack_38;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar11 = (*(code *)*puStack_34)(pvStack_38,iVar9);
          pvVar22 = extraout_r2;
          if (iVar11 != 0) {
            *(int *)(iVar11 + 0x1c) = *(int *)(iVar11 + 0x1c) + 1;
            pvVar22 = __this->hitPosition;
          }
          piVar23 = count;
          if (iVar11 == 0 || pvVar22 == (void *)0x0) goto LAB_000c4d98;
          unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),__this->splashDamage);
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar11 = (*(code *)*puStack_34)(pvStack_38,iVar9);
          if (iVar11 == 0) goto LAB_000c4d98;
          auVar31._8_8_ = extraout_var_00._4_8_;
          auVar31._0_8_ = FPToFixed(unaff_d9,0,0,3,0x20);
          pGStack_6c = *(GameWorld **)(iVar11 + 0x1c);
          pvStack_70 = (void *)auVar31._0_8_;
          ExplodeAtPoint(__this,auVar31._0_12_,iVar10,(int)count,pvVar25);
          if (__this->hitPosition == (void *)0x0) goto LAB_000c4d98;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar10 = (*(code *)*puStack_34)(pvStack_38,iVar9);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          piVar23 = (int *)0x0;
          if (iVar10 == 0) goto LAB_000c4d98;
          *(undefined4 *)(iVar10 + 0x18) = extraout_r0_00;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          piVar23 = extraout_r0_01;
          if (__this->hitPosition == (void *)0x0) goto LAB_000c4d98;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar10 = (*(code *)*puStack_34)(pvStack_38,iVar9);
          auVar32._0_8_ = extraout_var_01._0_8_ << 0x20;
          if (iVar10 == 0) goto LAB_000c4d98;
          auVar32._12_4_ = extraout_var_01._8_4_;
          auVar32._8_4_ = *(undefined4 *)(iVar10 + 0x14);
          uVar27 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar32._8_8_,2,0x20);
          if (__this->splashDuration < (float)uVar27) {
            if (__this->hitPosition == (void *)0x0) goto LAB_000c4d98;
            func_0x00e97d5c(unaff_r11,0x1e);
            (*(code *)*puStack_34)(pvStack_38,iVar9);
          }
        }
      } while (0 < iVar9);
    }
    return;
  }
LAB_000c4d98:
  func_0x00e899f0();
  cVar7 = cRam0141cab0;
  iVar9 = *piVar23;
  method_02 = (Enemy *)piVar23[1];
  pvVar25 = (void *)piVar23[2];
  aiStack_78[0] = piVar23[4];
  aiStack_78[1] = 0xc4d9d;
  puStack_dc = (undefined1 *)((int)register0x00000054 + -0x1e0);
  puStack_ec = PTR____gxx_personality_sj0_0127c070;
  puStack_e8 = &UNK_01258b58;
  puStack_e0 = &UNK_000c56f1;
  piStack_e4 = aiStack_78;
  uStack_d0 = unaff_d8;
  uStack_c8 = unaff_d9;
  __Unwind_SjLj_Register(auStack_104);
  pGVar24 = pGStack_6c;
  if (cVar7 == '\0') {
    pEStack_100 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar12;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar12;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar12;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar12;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar12;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar12;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar12;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar12;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar12;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar12;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar12;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar12;
    pEStack_100 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar12;
    cRam0141cab0 = '\x01';
  }
  __this_05 = (Enemy *)0xffffffff;
  pvStack_124 = (void *)0x0;
  uStack_120 = 0;
  uStack_11c = 0;
  uStack_118 = 0;
  uStack_12c = 0;
  fStack_130 = 0.0;
  uStack_128 = 0;
  pEStack_100 = (Enemy *)0xffffffff;
  pvVar13 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  pEStack_100 = (Enemy *)0xffffffff;
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar13,*(void **)PTR_DAT_0127d274);
  pvVar22 = (void *)0x141cab0;
  if ((int)pGVar24 < 3) {
    __this_06 = *(ObjectPool **)(iVar9 + 0x108);
    pEStack_100 = (Enemy *)0xffffffff;
    UnityEngine.Vector3::get_one(&pEStack_13c,(void *)0x0);
    pEStack_100 = (Enemy *)0xffffffff;
    UVar33 = UnityEngine.Quaternion::get_identity(auStack_14c,(void *)0x0);
    unaff_r11 = method_02;
    if (__this_06 != (ObjectPool *)0x0) {
      pEStack_100 = (Enemy *)0xffffffff;
      lookAtRotation.x = UVar33.w;
      lookAtRotation.y = (undefined4)extraout_d2_00;
      lookAtRotation.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
      rotation.y = (float)extraout_s7;
      rotation.x = (float)extraout_s6;
      rotation.w = (float)extraout_s9;
      rotation.z = (float)extraout_s8;
      ObjectPool::CreateObject(__this_06,UVar33._0_12_,lookAtRotation,rotation,method_01);
      pGVar24 = pGStack_138;
      pvVar22 = pvStack_134;
      __this_05 = pEStack_13c;
      goto LAB_000c501a;
    }
LAB_000c57b6:
    pEStack_100 = (Enemy *)0xffffffff;
    func_0x00e899f0();
    __this_00 = pGVar24;
LAB_000c57c0:
    pEStack_100 = (Enemy *)__this_00;
    func_0x00e899f0();
  }
  else {
LAB_000c501a:
    if (*(int *)(iVar9 + 0x40) == 0) goto LAB_000c57b6;
    __this_05 = (Enemy *)0xffffffff;
    pEStack_100 = (Enemy *)0xffffffff;
    func_0x00e97d5c(&pVStack_10c,4);
    pEStack_100 = (Enemy *)0xffffffff;
    pEVar14 = (Enemy *)(*(code *)*puStack_108)(pVStack_10c);
    pEStack_100 = (Enemy *)0xffffffff;
    __this_00 = (GameWorld *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    auVar34._4_12_ = extraout_var_02;
    auVar34._0_4_ = extraout_s0;
    pEStack_100 = (Enemy *)0xffffffff;
    pvVar22 = (void *)0x0;
    DamageProperty::_ctor((DamageProperty *)__this_00,(void *)0x0);
    unaff_r11 = pEVar14;
    if (__this_00 != (GameWorld *)0x0) {
      __this_00->lostEnemyList = pvStack_70;
      pEStack_100 = (Enemy *)0xffffffff;
      iVar10 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      puVar2 = PTR_DAT_0127cc1c;
      pvVar22 = (void *)(uint)(iVar10 < 0x28);
      *(bool *)&__this_00->bossID = iVar10 < 0x28;
      ((UnityEngine_Vector3 *)&__this_00->enemyID)->x = (float)method_01;
      __this_00->switchBossLevelTimer = (Timer *)method_02;
      __this_00->bossType = (int)pvVar25;
      *(bool *)((int)&__this_00->bossID + 1) = SUB41(pEVar14,0);
      __this_00->enemyRespawns = 7;
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        pEStack_100 = (Enemy *)0xffffffff;
        auVar34._0_4_ = func_0x00e97f1c();
        auVar34._4_12_ = extraout_var_03;
      }
      unaff_r11 = (Enemy *)0xffffffff;
      pEStack_100 = (Enemy *)0xffffffff;
      pvVar15 = UnityEngine.Physics::OverlapSphere
                          ((void *)0x0,auVar34._0_12_,auVar34._12_4_,(int)method_01,method_02);
      puVar6 = PTR_DAT_0127d374;
      puVar5 = PTR_DAT_0127d268;
      puVar4 = PTR_DAT_0127cf98;
      puVar3 = PTR_DAT_0127cb14;
      puVar1 = PTR_DAT_0127cac4;
      __this_05 = pEVar14;
      if (pvVar15 == (void *)0x0) goto LAB_000c57cc;
      for (uVar26 = 0; pvVar25 = pvVar13, (int)uVar26 < (int)*(uint *)((int)pvVar15 + 0xc);
          uVar26 = uVar26 + 1) {
        if (*(uint *)((int)pvVar15 + 0xc) <= uVar26) {
          pEStack_100 = (Enemy *)0xffffffff;
          func_0x00e89b48();
          pEStack_100 = (Enemy *)0xffffffff;
          func_0x00e89944();
        }
        pGVar24 = *(GameWorld **)((int)pvVar15 + uVar26 * 4 + 0x10);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          pEStack_100 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pEStack_100 = (Enemy *)0xffffffff;
        __this_05 = (Enemy *)Enemy::GetEnemyByCollider
                                       ((void *)0x0,(UnityEngine_Collider *)pGVar24,(void *)0x0);
        pvVar22 = pvVar15;
        if (__this_05 == (Enemy *)0x0) goto LAB_000c57b6;
        pEStack_100 = (Enemy *)0xffffffff;
        pSVar16 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_05,(void *)0x0);
        if (pSVar16 == (System_String *)0x0) goto LAB_000c57b6;
        pEStack_100 = (Enemy *)0xffffffff;
        bVar8 = System.String::StartsWith(pSVar16,*(System_String **)puVar4,(void *)0x0);
        if (bVar8) {
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            pEStack_100 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          pEStack_100 = (Enemy *)0xffffffff;
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar17 == (GameApp *)0x0) goto LAB_000c57b6;
          pEStack_100 = (Enemy *)0xffffffff;
          pGVar24 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
          pEStack_100 = (Enemy *)0xffffffff;
          pSVar16 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_05,(void *)0x0);
          if (pGVar24 == (GameWorld *)0x0) goto LAB_000c57b6;
          pEStack_100 = (Enemy *)0xffffffff;
          __this_05 = GameWorld::GetEnemyByID(pGVar24,pSVar16,(void *)0x0);
          if (pvVar13 == (void *)0x0) goto LAB_000c57b6;
          pEStack_100 = (Enemy *)0xffffffff;
          func_0x00e97d5c(&pVStack_10c,8,pvVar13);
          pEStack_100 = (Enemy *)0xffffffff;
          iVar10 = (*(code *)*puStack_108)(pVStack_10c,__this_05);
          if (iVar10 == 0) {
            if (__this_05 == (Enemy *)0x0) goto LAB_000c57b6;
            pEStack_100 = (Enemy *)0xffffffff;
            Enemy::HitEnemy(__this_05,(DamageProperty *)__this_00,(void *)0x0);
            pEStack_100 = (Enemy *)0xffffffff;
            System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                      (pvVar13,(PenerateHitInfo *)__this_05,*(void **)puVar5);
          }
        }
        else {
          pEStack_100 = (Enemy *)0xffffffff;
          pGVar24 = (GameWorld *)
                    UnityEngine.GameObject::get_layer
                              ((UnityEngine_GameObject *)__this_05,(void *)0x0);
          iVar10 = *(int *)puVar2;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            pEStack_100 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar10 = *(int *)puVar2;
          }
          if (pGVar24 == *(GameWorld **)(*(int *)(iVar10 + 0x50) + 0x40)) {
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              pEStack_100 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
            }
            pEStack_100 = (Enemy *)0xffffffff;
            pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar17 == (GameApp *)0x0) goto LAB_000c57b6;
            pEStack_100 = (Enemy *)0xffffffff;
            pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0);
            if (pGVar18 == (GameMode *)0x0) goto LAB_000c57b6;
            pEStack_100 = (Enemy *)0xffffffff;
            iVar10 = GameMode::get_ModePlay(pGVar18,(void *)0x0);
            if (iVar10 == 9 && pEVar14 == (Enemy *)0x1) {
              pEStack_100 = (Enemy *)0xffffffff;
              pSVar16 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_05,(void *)0x0);
              pEStack_100 = (Enemy *)0xffffffff;
              iVar10 = CMIGift::GetIdByName((void *)0x0,pSVar16,(void *)0x0);
              uVar12 = *(undefined4 *)(iVar9 + 0x80);
              pEStack_100 = (Enemy *)0xffffffff;
              func_0x00e97d5c(&pVStack_10c,6);
              pEStack_100 = (Enemy *)0xffffffff;
              pGVar24 = (GameWorld *)(*(code *)*puStack_108)(pVStack_10c);
              unaff_d8 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar12),0,0,3,0x20);
              pEStack_100 = (Enemy *)0xffffffff;
              __this_05 = (Enemy *)func_0x00e919f4(*(undefined4 *)puVar6);
              pEStack_100 = (Enemy *)0xffffffff;
              PlayerHitItemRequest::_ctor
                        ((PlayerHitItemRequest *)__this_05,(short)unaff_d8,iVar10,false,
                         (byte)pGVar24,(void *)0x0);
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                pEStack_100 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_100 = (Enemy *)0xffffffff;
              pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar17 == (GameApp *)0x0) goto LAB_000c57b6;
              pEStack_100 = (Enemy *)0xffffffff;
              pNVar19 = GameApp::GetNetworkManager(pGVar17,(void *)0x0);
              if (pNVar19 == (NetworkManager *)0x0) goto LAB_000c57b6;
              pEStack_100 = (Enemy *)0xffffffff;
              NetworkManager::SendRequest(pNVar19,__this_05,(void *)0x0);
            }
          }
        }
      }
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        pEStack_100 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
      }
      pGVar24 = (GameWorld *)0xffffffff;
      pEStack_100 = (Enemy *)0xffffffff;
      pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      __this_00 = pGVar24;
      if (pGVar17 != (GameApp *)0x0) {
        pEStack_100 = (Enemy *)0xffffffff;
        pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0);
        if (pGVar18 == (GameMode *)0x0) goto LAB_000c57b6;
        pEStack_100 = (Enemy *)0xffffffff;
        bVar8 = GameMode::IsVSMode(pGVar18,(void *)0x0);
        if (((uint)bVar8 & (uint)pEVar14) != 1) {
LAB_000c5792:
          __Unwind_SjLj_Unregister(auStack_104);
          return;
        }
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          pEStack_100 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pGVar24 = (GameWorld *)0xffffffff;
        pEStack_100 = (Enemy *)0xffffffff;
        pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        __this_00 = pGVar24;
        if (pGVar17 != (GameApp *)0x0) {
          pEStack_100 = (Enemy *)0xffffffff;
          __this_01 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
          if (__this_01 == (GameWorld *)0x0) goto LAB_000c57b6;
          __this_00 = (GameWorld *)0xffffffff;
          pEStack_100 = (Enemy *)0xffffffff;
          pvVar13 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0);
          if (pvVar13 != (void *)0x0) {
            pEStack_100 = (Enemy *)0xffffffff;
            __this_00 = (GameWorld *)&UStack_168.m_UnityRuntimeReferenceData.cachedPtr;
            System.Collections.Generic.List<Cookie>::GetEnumerator(__this_00,pvVar13);
            puVar4 = PTR_DAT_0127cc34;
            puVar1 = PTR_DAT_0127cae0;
            puVar2 = PTR_DAT_0127cacc;
            unaff_d8 = 0x4110000041100000;
            pvStack_124 = UStack_168.m_UnityRuntimeReferenceData.cachedPtr;
            uStack_120 = uStack_158;
            uStack_11c = uStack_154;
            uStack_118 = uStack_150;
LAB_000c54d2:
            pEStack_100 = (Enemy *)0x1d;
            bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&pvStack_124,*(void **)puVar2);
            if (bVar8) {
              pEStack_100 = (Enemy *)0x1e;
              __this_02 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_124,*(void **)puVar1);
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                pEStack_100 = (Enemy *)0x1;
                func_0x00e97f1c();
              }
              pEStack_100 = (Enemy *)0x2;
              pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar17 == (GameApp *)0x0) {
                pEStack_100 = (Enemy *)0x3;
                pGVar17 = (GameApp *)func_0x00e899f0();
              }
              pEStack_100 = (Enemy *)0x4;
              pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0);
              if (pGVar18 == (GameMode *)0x0) {
                pEStack_100 = (Enemy *)0x5;
                pGVar18 = (GameMode *)func_0x00e899f0();
              }
              pEStack_100 = (Enemy *)0x6;
              bVar8 = GameMode::IsTeamMode(pGVar18,(void *)0x0);
              if (bVar8) goto code_r0x000c5540;
              goto LAB_000c5586;
            }
            pvVar25 = (void *)0x0;
            pvVar22 = (void *)0x1;
            __this_05 = (Enemy *)0xffffffff;
            pEStack_100 = (Enemy *)0xffffffff;
            iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar9 != 0) {
              pEStack_100 = (Enemy *)0xffffffff;
              func_0x00e97d9c(&pVStack_10c,0,*(undefined4 *)PTR_DAT_0127c314);
              pEStack_100 = (Enemy *)0xffffffff;
              (*(code *)*puStack_108)(pVStack_10c);
              goto LAB_000c5792;
            }
            goto LAB_000c57c6;
          }
        }
      }
      goto LAB_000c57c0;
    }
  }
LAB_000c57c6:
  pEStack_100 = __this_05;
  func_0x00e899f0();
LAB_000c57cc:
  pEStack_100 = unaff_r11;
  func_0x00e899f0();
  pEStack_100 = (Enemy *)0xffffffff;
  __Unwind_SjLj_Resume();
  pEStack_100 = (Enemy *)0xffffffff;
  iVar9 = func_0x00085808(pvVar25);
  iStackY_1f0 = (int)pvVar22 + -0x7a;
  uStackY_1e4 = 0xc57eb;
  pGStackY_1ec = __this_00;
  piStackY_1e8 = aiStack_78;
  if (*(ObjectPool **)(iVar9 + 0x104) != (ObjectPool *)0x0) {
    ObjectPool::AutoDestruct(*(ObjectPool **)(iVar9 + 0x104),(void *)0x0);
  }
  iVar9 = *(int *)(iVar9 + 0x108);
  if (iVar9 == 0) {
    return;
  }
  pGStackY_1f4 = pGStackY_1ec;
  if (*(int *)(iVar9 + 8) != 0) {
    iVar10 = 0;
    uStackY_1fc = unaff_d8;
    pGStackY_1ec = (GameWorld *)((uint)__this_05 >> 3);
    do {
      func_0x00e97d5c(&uStackY_204,0x14);
      iVar11 = (*(code *)*puStackY_200)(uStackY_204);
      if (iVar11 <= iVar10) {
        return;
      }
      if (*(int *)(iVar9 + 8) == 0) break;
      func_0x00e97d5c(&uStackY_204,0x1f);
      pUVar20 = (UnityEngine_GameObject *)(*(code *)*puStackY_200)(uStackY_204,iVar10);
      if (pUVar20 == (UnityEngine_GameObject *)0x0) break;
      bVar8 = UnityEngine.GameObject::get_active(pUVar20,(void *)0x0);
      if (bVar8) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (*(int *)(iVar9 + 0x10) == 0) break;
        func_0x00e97d5c(&uStackY_204,0x1f);
        uVar12 = (*(code *)*puStackY_200)(uStackY_204,iVar10);
        uVar27 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),CONCAT44(uVar12,uVar12),2,
                                0x20);
        if (*(float *)(iVar9 + 0x14) < (float)uVar27) {
          if (*(int *)(iVar9 + 8) == 0) break;
          func_0x00e97d5c(&uStackY_204,0x1f);
          pUVar20 = (UnityEngine_GameObject *)(*(code *)*puStackY_200)(uStackY_204,iVar10);
          if (pUVar20 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::SetActiveRecursively(pUVar20,false,(void *)0x0);
        }
      }
      iVar10 = iVar10 + 1;
    } while (*(int *)(iVar9 + 8) != 0);
    func_0x00e899f0();
  }
  return;
code_r0x000c5540:
  pPVar21 = __this_02;
  if (__this_02 == (Player *)0x0) {
    pEStack_100 = (Enemy *)0x7;
    func_0x00e899f0();
    pPVar21 = extraout_r1_01;
  }
  pGVar24 = *(GameWorld **)(iVar9 + 0x3c);
  pEStack_100 = (Enemy *)0x8;
  iVar10 = Player::GetUserID(pPVar21,(void *)0x0);
  if (pGVar24 == (GameWorld *)0x0) {
    pEStack_100 = (Enemy *)0x9;
    func_0x00e899f0();
    iVar10 = extraout_r1_02;
    pGVar24 = extraout_r2_00;
  }
  pEStack_100 = (Enemy *)0xa;
  __this_03 = GameWorld::GetRemotePlayerByUserID(pGVar24,iVar10,(void *)0x0);
  if (__this_03 != (RemotePlayer *)0x0) {
    pEStack_100 = (Enemy *)0xb;
    bVar8 = Player::IsSameTeam((Player *)__this_03,*(Player **)(iVar9 + 0x40),(void *)0x0);
    if (!bVar8) {
LAB_000c5586:
      pPVar21 = __this_02;
      if (__this_02 == (Player *)0x0) {
        pEStack_100 = (Enemy *)0xc;
        func_0x00e899f0();
        pPVar21 = extraout_r1;
      }
      pEStack_100 = (Enemy *)0xd;
      method_00 = Player::GetTransform(pPVar21,(void *)0x0);
      if (method_00 == (UnityEngine_Transform *)0x0) {
        pEStack_100 = (Enemy *)0xe;
        func_0x00e899f0();
        method_00 = extraout_r1_00;
      }
      pEStack_100 = (Enemy *)0xf;
      UVar28 = UnityEngine.Transform::get_position(&UStack_168,method_00);
      pEStack_100 = (Enemy *)0x10;
      b.y = (undefined4)extraout_d2_01;
      b.x = (float)extraout_s3;
      b.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
      UVar28 = UnityEngine.Vector3::op_Subtraction(&fStack_174,UVar28,b,(void *)0x0);
      uStack_128 = uStack_16c;
      fStack_130 = fStack_174;
      uStack_12c = uStack_170;
      pEStack_100 = (Enemy *)0x11;
      UnityEngine.Vector3::get_sqrMagnitude(UVar28,&fStack_130);
      if (extraout_r0_02 < 9.0) {
        unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar9 + 0x88));
        pEStack_100 = (Enemy *)0x12;
        iVar10 = Player::GetUserID(__this_02,(void *)0x0);
        pEStack_100 = (Enemy *)0x13;
        func_0x00e97d5c(&pvStack_114,6,iVar9);
        pEStack_100 = (Enemy *)0x14;
        weaponType = (*(code *)*puStack_110)(pvStack_114);
        pEStack_100 = (Enemy *)0x15;
        __this_04 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar4);
        uVar27 = FPToFixed(unaff_d9,0,0,3,0x20);
        pEStack_100 = (Enemy *)0x16;
        PlayerHitPlayerRequest::_ctor(__this_04,(short)uVar27,iVar10,false,weaponType,(void *)0x0);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          pEStack_100 = (Enemy *)0x17;
          func_0x00e97f1c();
        }
        pEStack_100 = (Enemy *)0x18;
        pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar17 == (GameApp *)0x0) {
          pEStack_100 = (Enemy *)0x19;
          pGVar17 = (GameApp *)func_0x00e899f0();
        }
        pEStack_100 = (Enemy *)0x1a;
        pNVar19 = GameApp::GetNetworkManager(pGVar17,(void *)0x0);
        if (pNVar19 == (NetworkManager *)0x0) {
          pEStack_100 = (Enemy *)0x1b;
          pNVar19 = (NetworkManager *)func_0x00e899f0();
        }
        pEStack_100 = (Enemy *)0x1c;
        NetworkManager::SendRequest(pNVar19,__this_04,(void *)0x0);
      }
    }
  }
  goto LAB_000c54d2;
}



// void PlasmaNeo__ExplodeAtPoint (PlasmaNeo_o* __this, UnityEngine_Vector3_o point, int32_t exDamage, int32_t count, const MethodInfo* method);
// RVA 0xc0da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::ExplodeAtPoint
               (PlasmaNeo *__this,UnityEngine_Vector3 point,int exDamage,int count,void *method)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  char cVar8;
  bool bVar9;
  byte weaponType;
  undefined4 uVar10;
  void *pvVar11;
  Enemy *pEVar12;
  GameWorld *__this_00;
  int iVar13;
  void *pvVar14;
  System_String *pSVar15;
  GameApp *pGVar16;
  GameMode *pGVar17;
  NetworkManager *pNVar18;
  GameWorld *pGVar19;
  Player *__this_01;
  RemotePlayer *__this_02;
  UnityEngine_Transform *method_00;
  float extraout_r0;
  PlayerHitPlayerRequest *__this_03;
  int iVar20;
  UnityEngine_GameObject *pUVar21;
  undefined4 extraout_r0_00;
  Player *pPVar22;
  Player *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  Player *extraout_r1_01;
  int extraout_r1_02;
  GameWorld *extraout_r2;
  void *pvVar23;
  int iVar24;
  Enemy *__this_04;
  ObjectPool *__this_05;
  uint uVar25;
  Enemy *unaff_r11;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar26;
  UnityEngine_Quaternion UVar27;
  undefined1 extraout_var [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3;
  undefined8 uVar29;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  float fVar30;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  void *in_stack_00000000;
  GameWorld *in_stack_00000004;
  undefined4 uStackY_194;
  undefined4 *puStackY_190;
  undefined8 uStackY_18c;
  GameWorld *pGStackY_184;
  int iStackY_180;
  GameWorld *pGStackY_17c;
  undefined1 *puStackY_178;
  undefined4 uStackY_174;
  float fStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  UnityEngine_Transform UStack_f8;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_dc [16];
  Enemy *pEStack_cc;
  GameWorld *pGStack_c8;
  void *pvStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  void *pvStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  void *pvStack_a4;
  undefined4 *puStack_a0;
  VSClock *pVStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  Enemy *pEStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar8 = cRam0141cab0;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)((int)register0x00000054 + -0x170);
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258b58;
  puStack_70 = &UNK_000c56f1;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar8 == '\0') {
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar10;
    cRam0141cab0 = '\x01';
  }
  __this_04 = (Enemy *)0xffffffff;
  pvStack_b4 = (void *)0x0;
  uStack_b0 = 0;
  uStack_ac = 0;
  uStack_a8 = 0;
  uStack_bc = 0;
  fStack_c0 = 0.0;
  uStack_b8 = 0;
  pEStack_90 = (Enemy *)0xffffffff;
  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  pEStack_90 = (Enemy *)0xffffffff;
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar11,*(void **)PTR_DAT_0127d274);
  pvVar23 = (void *)0x141cab0;
  if ((int)in_stack_00000004 < 3) {
    __this_05 = __this->sparksObjectPool;
    pEStack_90 = (Enemy *)0xffffffff;
    UnityEngine.Vector3::get_one(&pEStack_cc,(void *)0x0);
    pEStack_90 = (Enemy *)0xffffffff;
    UVar27 = UnityEngine.Quaternion::get_identity(auStack_dc,(void *)0x0);
    unaff_r11 = (Enemy *)count;
    if (__this_05 != (ObjectPool *)0x0) {
      pEStack_90 = (Enemy *)0xffffffff;
      UVar26.x = UVar27.w;
      UVar26.y = (float)extraout_s4;
      UVar26.z = extraout_s5;
      rotation.y = (float)extraout_s7;
      rotation.x = (float)extraout_s6;
      rotation.w = (float)extraout_s9;
      rotation.z = (float)extraout_s8;
      ObjectPool::CreateObject(__this_05,UVar27._0_12_,UVar26,rotation,(void *)exDamage);
      in_stack_00000004 = pGStack_c8;
      pvVar23 = pvStack_c4;
      __this_04 = pEStack_cc;
      goto LAB_000c501a;
    }
LAB_000c57b6:
    pEStack_90 = (Enemy *)0xffffffff;
    func_0x00e899f0();
    __this_00 = in_stack_00000004;
LAB_000c57c0:
    pEStack_90 = (Enemy *)__this_00;
    func_0x00e899f0();
  }
  else {
LAB_000c501a:
    if (__this->player == (Player *)0x0) goto LAB_000c57b6;
    __this_04 = (Enemy *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    func_0x00e97d5c(&pVStack_9c,4);
    pEStack_90 = (Enemy *)0xffffffff;
    pEVar12 = (Enemy *)(*(code *)*puStack_98)(pVStack_9c);
    pEStack_90 = (Enemy *)0xffffffff;
    __this_00 = (GameWorld *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    auVar28._4_12_ = extraout_var;
    auVar28._0_4_ = extraout_s0;
    pEStack_90 = (Enemy *)0xffffffff;
    pvVar23 = (void *)0x0;
    DamageProperty::_ctor((DamageProperty *)__this_00,(void *)0x0);
    unaff_r11 = pEVar12;
    if (__this_00 != (GameWorld *)0x0) {
      __this_00->lostEnemyList = in_stack_00000000;
      pEStack_90 = (Enemy *)0xffffffff;
      iVar13 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      puVar3 = PTR_DAT_0127cc1c;
      pvVar23 = (void *)(uint)(iVar13 < 0x28);
      *(bool *)&__this_00->bossID = iVar13 < 0x28;
      ((UnityEngine_Vector3 *)&__this_00->enemyID)->x = (float)exDamage;
      __this_00->switchBossLevelTimer = (Timer *)count;
      __this_00->bossType = (int)method;
      *(bool *)((int)&__this_00->bossID + 1) = SUB41(pEVar12,0);
      __this_00->enemyRespawns = 7;
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        pEStack_90 = (Enemy *)0xffffffff;
        auVar28._0_4_ = func_0x00e97f1c();
        auVar28._4_12_ = extraout_var_00;
      }
      unaff_r11 = (Enemy *)0xffffffff;
      pEStack_90 = (Enemy *)0xffffffff;
      pvVar14 = UnityEngine.Physics::OverlapSphere
                          ((void *)0x0,auVar28._0_12_,auVar28._12_4_,exDamage,(void *)count);
      puVar7 = PTR_DAT_0127d374;
      puVar6 = PTR_DAT_0127d268;
      puVar5 = PTR_DAT_0127cf98;
      puVar4 = PTR_DAT_0127cb14;
      puVar2 = PTR_DAT_0127cac4;
      __this_04 = pEVar12;
      if (pvVar14 == (void *)0x0) goto LAB_000c57cc;
      for (uVar25 = 0; method = pvVar11, (int)uVar25 < (int)*(uint *)((int)pvVar14 + 0xc);
          uVar25 = uVar25 + 1) {
        if (*(uint *)((int)pvVar14 + 0xc) <= uVar25) {
          pEStack_90 = (Enemy *)0xffffffff;
          func_0x00e89b48();
          pEStack_90 = (Enemy *)0xffffffff;
          func_0x00e89944();
        }
        in_stack_00000004 = *(GameWorld **)((int)pvVar14 + uVar25 * 4 + 0x10);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          pEStack_90 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pEStack_90 = (Enemy *)0xffffffff;
        __this_04 = (Enemy *)Enemy::GetEnemyByCollider
                                       ((void *)0x0,(UnityEngine_Collider *)in_stack_00000004,
                                        (void *)0x0);
        pvVar23 = pvVar14;
        if (__this_04 == (Enemy *)0x0) goto LAB_000c57b6;
        pEStack_90 = (Enemy *)0xffffffff;
        pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_04,(void *)0x0);
        if (pSVar15 == (System_String *)0x0) goto LAB_000c57b6;
        pEStack_90 = (Enemy *)0xffffffff;
        bVar9 = System.String::StartsWith(pSVar15,*(System_String **)puVar5,(void *)0x0);
        if (bVar9) {
          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
            pEStack_90 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          pEStack_90 = (Enemy *)0xffffffff;
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar16 == (GameApp *)0x0) goto LAB_000c57b6;
          pEStack_90 = (Enemy *)0xffffffff;
          in_stack_00000004 = GameApp::GetGameWorld(pGVar16,(void *)0x0);
          pEStack_90 = (Enemy *)0xffffffff;
          pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_04,(void *)0x0);
          if (in_stack_00000004 == (GameWorld *)0x0) goto LAB_000c57b6;
          pEStack_90 = (Enemy *)0xffffffff;
          __this_04 = GameWorld::GetEnemyByID(in_stack_00000004,pSVar15,(void *)0x0);
          if (pvVar11 == (void *)0x0) goto LAB_000c57b6;
          pEStack_90 = (Enemy *)0xffffffff;
          func_0x00e97d5c(&pVStack_9c,8,pvVar11);
          pEStack_90 = (Enemy *)0xffffffff;
          iVar13 = (*(code *)*puStack_98)(pVStack_9c,__this_04);
          if (iVar13 == 0) {
            if (__this_04 == (Enemy *)0x0) goto LAB_000c57b6;
            pEStack_90 = (Enemy *)0xffffffff;
            Enemy::HitEnemy(__this_04,(DamageProperty *)__this_00,(void *)0x0);
            pEStack_90 = (Enemy *)0xffffffff;
            System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                      (pvVar11,(PenerateHitInfo *)__this_04,*(void **)puVar6);
          }
        }
        else {
          pEStack_90 = (Enemy *)0xffffffff;
          in_stack_00000004 =
               (GameWorld *)
               UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_04,(void *)0x0);
          iVar13 = *(int *)puVar3;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            pEStack_90 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar13 = *(int *)puVar3;
          }
          if (in_stack_00000004 == *(GameWorld **)(*(int *)(iVar13 + 0x50) + 0x40)) {
            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
              pEStack_90 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
            }
            pEStack_90 = (Enemy *)0xffffffff;
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar16 == (GameApp *)0x0) goto LAB_000c57b6;
            pEStack_90 = (Enemy *)0xffffffff;
            pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0);
            if (pGVar17 == (GameMode *)0x0) goto LAB_000c57b6;
            pEStack_90 = (Enemy *)0xffffffff;
            iVar13 = GameMode::get_ModePlay(pGVar17,(void *)0x0);
            if (iVar13 == 9 && pEVar12 == (Enemy *)0x1) {
              pEStack_90 = (Enemy *)0xffffffff;
              pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_04,(void *)0x0);
              pEStack_90 = (Enemy *)0xffffffff;
              iVar13 = CMIGift::GetIdByName((void *)0x0,pSVar15,(void *)0x0);
              fVar30 = __this->damage;
              pEStack_90 = (Enemy *)0xffffffff;
              func_0x00e97d5c(&pVStack_9c,6);
              pEStack_90 = (Enemy *)0xffffffff;
              in_stack_00000004 = (GameWorld *)(*(code *)*puStack_98)(pVStack_9c);
              unaff_d8 = FPToFixed(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar30),0,0,3,0x20);
              pEStack_90 = (Enemy *)0xffffffff;
              __this_04 = (Enemy *)func_0x00e919f4(*(undefined4 *)puVar7);
              pEStack_90 = (Enemy *)0xffffffff;
              PlayerHitItemRequest::_ctor
                        ((PlayerHitItemRequest *)__this_04,(short)unaff_d8,iVar13,false,
                         (byte)in_stack_00000004,(void *)0x0);
              if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                pEStack_90 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_90 = (Enemy *)0xffffffff;
              pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar16 == (GameApp *)0x0) goto LAB_000c57b6;
              pEStack_90 = (Enemy *)0xffffffff;
              pNVar18 = GameApp::GetNetworkManager(pGVar16,(void *)0x0);
              if (pNVar18 == (NetworkManager *)0x0) goto LAB_000c57b6;
              pEStack_90 = (Enemy *)0xffffffff;
              NetworkManager::SendRequest(pNVar18,__this_04,(void *)0x0);
            }
          }
        }
      }
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        pEStack_90 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
      }
      in_stack_00000004 = (GameWorld *)0xffffffff;
      pEStack_90 = (Enemy *)0xffffffff;
      pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      __this_00 = in_stack_00000004;
      if (pGVar16 != (GameApp *)0x0) {
        pEStack_90 = (Enemy *)0xffffffff;
        pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0);
        if (pGVar17 == (GameMode *)0x0) goto LAB_000c57b6;
        pEStack_90 = (Enemy *)0xffffffff;
        bVar9 = GameMode::IsVSMode(pGVar17,(void *)0x0);
        if (((uint)bVar9 & (uint)pEVar12) != 1) {
LAB_000c5792:
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          pEStack_90 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        in_stack_00000004 = (GameWorld *)0xffffffff;
        pEStack_90 = (Enemy *)0xffffffff;
        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        __this_00 = in_stack_00000004;
        if (pGVar16 != (GameApp *)0x0) {
          pEStack_90 = (Enemy *)0xffffffff;
          pGVar19 = GameApp::GetGameWorld(pGVar16,(void *)0x0);
          if (pGVar19 == (GameWorld *)0x0) goto LAB_000c57b6;
          __this_00 = (GameWorld *)0xffffffff;
          pEStack_90 = (Enemy *)0xffffffff;
          pvVar11 = GameWorld::GetRemotePlayers(pGVar19,(void *)0x0);
          if (pvVar11 != (void *)0x0) {
            pEStack_90 = (Enemy *)0xffffffff;
            __this_00 = (GameWorld *)&UStack_f8.m_UnityRuntimeReferenceData.cachedPtr;
            System.Collections.Generic.List<Cookie>::GetEnumerator(__this_00,pvVar11);
            puVar5 = PTR_DAT_0127cc34;
            puVar2 = PTR_DAT_0127cae0;
            puVar3 = PTR_DAT_0127cacc;
            unaff_d8 = 0x4110000041100000;
            pvStack_b4 = UStack_f8.m_UnityRuntimeReferenceData.cachedPtr;
            uStack_b0 = uStack_e8;
            uStack_ac = uStack_e4;
            uStack_a8 = uStack_e0;
LAB_000c54d2:
            pEStack_90 = (Enemy *)0x1d;
            bVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&pvStack_b4,*(void **)puVar3);
            if (bVar9) {
              pEStack_90 = (Enemy *)0x1e;
              __this_01 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_b4,*(void **)puVar2);
              if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                pEStack_90 = (Enemy *)0x1;
                func_0x00e97f1c();
              }
              pEStack_90 = (Enemy *)0x2;
              pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar16 == (GameApp *)0x0) {
                pEStack_90 = (Enemy *)0x3;
                pGVar16 = (GameApp *)func_0x00e899f0();
              }
              pEStack_90 = (Enemy *)0x4;
              pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0);
              if (pGVar17 == (GameMode *)0x0) {
                pEStack_90 = (Enemy *)0x5;
                pGVar17 = (GameMode *)func_0x00e899f0();
              }
              pEStack_90 = (Enemy *)0x6;
              bVar9 = GameMode::IsTeamMode(pGVar17,(void *)0x0);
              if (bVar9) goto code_r0x000c5540;
              goto LAB_000c5586;
            }
            method = (void *)0x0;
            pvVar23 = (void *)0x1;
            __this_04 = (Enemy *)0xffffffff;
            pEStack_90 = (Enemy *)0xffffffff;
            iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar13 != 0) {
              pEStack_90 = (Enemy *)0xffffffff;
              func_0x00e97d9c(&pVStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
              pEStack_90 = (Enemy *)0xffffffff;
              (*(code *)*puStack_98)(pVStack_9c);
              goto LAB_000c5792;
            }
            goto LAB_000c57c6;
          }
        }
      }
      goto LAB_000c57c0;
    }
  }
LAB_000c57c6:
  pEStack_90 = __this_04;
  func_0x00e899f0();
LAB_000c57cc:
  pEStack_90 = unaff_r11;
  func_0x00e899f0();
  pEStack_90 = (Enemy *)0xffffffff;
  __Unwind_SjLj_Resume();
  pEStack_90 = (Enemy *)0xffffffff;
  iVar13 = func_0x00085808(method);
  iStackY_180 = (int)pvVar23 + -0x7a;
  uStackY_174 = 0xc57eb;
  pGStackY_17c = __this_00;
  puStackY_178 = puVar1;
  if (*(ObjectPool **)(iVar13 + 0x104) != (ObjectPool *)0x0) {
    ObjectPool::AutoDestruct(*(ObjectPool **)(iVar13 + 0x104),(void *)0x0);
  }
  iVar13 = *(int *)(iVar13 + 0x108);
  if (iVar13 == 0) {
    return;
  }
  pGStackY_184 = pGStackY_17c;
  if (*(int *)(iVar13 + 8) != 0) {
    iVar24 = 0;
    uStackY_18c = unaff_d8;
    pGStackY_17c = (GameWorld *)((uint)__this_04 >> 3);
    do {
      func_0x00e97d5c(&uStackY_194,0x14);
      iVar20 = (*(code *)*puStackY_190)(uStackY_194);
      if (iVar20 <= iVar24) {
        return;
      }
      if (*(int *)(iVar13 + 8) == 0) break;
      func_0x00e97d5c(&uStackY_194,0x1f);
      pUVar21 = (UnityEngine_GameObject *)(*(code *)*puStackY_190)(uStackY_194,iVar24);
      if (pUVar21 == (UnityEngine_GameObject *)0x0) break;
      bVar9 = UnityEngine.GameObject::get_active(pUVar21,(void *)0x0);
      if (bVar9) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (*(int *)(iVar13 + 0x10) == 0) break;
        func_0x00e97d5c(&uStackY_194,0x1f);
        uVar10 = (*(code *)*puStackY_190)(uStackY_194,iVar24);
        uVar29 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),CONCAT44(uVar10,uVar10),2,
                                0x20);
        if (*(float *)(iVar13 + 0x14) < (float)uVar29) {
          if (*(int *)(iVar13 + 8) == 0) break;
          func_0x00e97d5c(&uStackY_194,0x1f);
          pUVar21 = (UnityEngine_GameObject *)(*(code *)*puStackY_190)(uStackY_194,iVar24);
          if (pUVar21 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::SetActiveRecursively(pUVar21,false,(void *)0x0);
        }
      }
      iVar24 = iVar24 + 1;
    } while (*(int *)(iVar13 + 8) != 0);
    func_0x00e899f0();
  }
  return;
code_r0x000c5540:
  pPVar22 = __this_01;
  if (__this_01 == (Player *)0x0) {
    pEStack_90 = (Enemy *)0x7;
    func_0x00e899f0();
    pPVar22 = extraout_r1_01;
  }
  pGVar19 = __this->gameWorld;
  pEStack_90 = (Enemy *)0x8;
  iVar13 = Player::GetUserID(pPVar22,(void *)0x0);
  if (pGVar19 == (GameWorld *)0x0) {
    pEStack_90 = (Enemy *)0x9;
    func_0x00e899f0();
    iVar13 = extraout_r1_02;
    pGVar19 = extraout_r2;
  }
  pEStack_90 = (Enemy *)0xa;
  __this_02 = GameWorld::GetRemotePlayerByUserID(pGVar19,iVar13,(void *)0x0);
  if (__this_02 != (RemotePlayer *)0x0) {
    pEStack_90 = (Enemy *)0xb;
    bVar9 = Player::IsSameTeam((Player *)__this_02,__this->player,(void *)0x0);
    if (!bVar9) {
LAB_000c5586:
      pPVar22 = __this_01;
      if (__this_01 == (Player *)0x0) {
        pEStack_90 = (Enemy *)0xc;
        func_0x00e899f0();
        pPVar22 = extraout_r1;
      }
      pEStack_90 = (Enemy *)0xd;
      method_00 = Player::GetTransform(pPVar22,(void *)0x0);
      if (method_00 == (UnityEngine_Transform *)0x0) {
        pEStack_90 = (Enemy *)0xe;
        func_0x00e899f0();
        method_00 = extraout_r1_00;
      }
      pEStack_90 = (Enemy *)0xf;
      UVar26 = UnityEngine.Transform::get_position(&UStack_f8,method_00);
      pEStack_90 = (Enemy *)0x10;
      b.y = (float)extraout_s4_00;
      b.x = (float)extraout_s3;
      b.z = extraout_s5_00;
      UVar26 = UnityEngine.Vector3::op_Subtraction(&fStack_104,UVar26,b,(void *)0x0);
      uStack_b8 = uStack_fc;
      fStack_c0 = fStack_104;
      uStack_bc = uStack_100;
      pEStack_90 = (Enemy *)0x11;
      UnityEngine.Vector3::get_sqrMagnitude(UVar26,&fStack_c0);
      if (extraout_r0 < 9.0) {
        unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),__this->splashDamage);
        pEStack_90 = (Enemy *)0x12;
        iVar13 = Player::GetUserID(__this_01,(void *)0x0);
        pEStack_90 = (Enemy *)0x13;
        func_0x00e97d5c(&pvStack_a4,6,__this);
        pEStack_90 = (Enemy *)0x14;
        weaponType = (*(code *)*puStack_a0)(pvStack_a4);
        pEStack_90 = (Enemy *)0x15;
        __this_03 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar5);
        uVar29 = FPToFixed(unaff_d9,0,0,3,0x20);
        pEStack_90 = (Enemy *)0x16;
        PlayerHitPlayerRequest::_ctor(__this_03,(short)uVar29,iVar13,false,weaponType,(void *)0x0);
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          pEStack_90 = (Enemy *)0x17;
          func_0x00e97f1c();
        }
        pEStack_90 = (Enemy *)0x18;
        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar16 == (GameApp *)0x0) {
          pEStack_90 = (Enemy *)0x19;
          pGVar16 = (GameApp *)func_0x00e899f0();
        }
        pEStack_90 = (Enemy *)0x1a;
        pNVar18 = GameApp::GetNetworkManager(pGVar16,(void *)0x0);
        if (pNVar18 == (NetworkManager *)0x0) {
          pEStack_90 = (Enemy *)0x1b;
          pNVar18 = (NetworkManager *)func_0x00e899f0();
        }
        pEStack_90 = (Enemy *)0x1c;
        NetworkManager::SendRequest(pNVar18,__this_03,(void *)0x0);
      }
    }
  }
  goto LAB_000c54d2;
}



// void PlasmaNeo__AutoDestructEffect (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0xc17f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::AutoDestructEffect(PlasmaNeo *__this,void *method)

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



// void PlasmaNeo__StopFire (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0xc181c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::StopFire(PlasmaNeo *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_RaycastHit __this_06;
  UnityEngine_RaycastHit __this_07;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_RaycastHit __this_09;
  UnityEngine_RaycastHit __this_10;
  UnityEngine_RaycastHit __this_11;
  UnityEngine_RaycastHit __this_12;
  UnityEngine_RaycastHit __this_13;
  UnityEngine_RaycastHit __this_14;
  UnityEngine_RaycastHit __this_15;
  UnityEngine_RaycastHit __this_16;
  undefined1 auVar1 [28];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  byte bVar6;
  ObjectPool *pOVar7;
  undefined4 uVar8;
  AudioManager *__this_17;
  UnityEngine_Transform *pUVar9;
  PlasmaNeo *pPVar10;
  UnityEngine_AudioSource *method_00;
  void *pvVar11;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_Transform *pUVar12;
  UnityEngine_SpriteRenderer *pUVar13;
  GameApp *pGVar14;
  UserState *__this_18;
  UnityEngine_Camera *__this_19;
  UnityEngine_Camera *__this_20;
  UnityEngine_GUILayer *method_01;
  void *pvVar15;
  void *pvVar16;
  GameMode *pGVar17;
  UnityEngine_Collider *pUVar18;
  int iVar19;
  System_String *pSVar20;
  RemotePlayer *__this_21;
  UnityEngine_Transform *method_02;
  float extraout_r0_01;
  PlayerHitPlayerRequest *__this_22;
  GameWorld *__this_23;
  Enemy *__this_24;
  EnemyState *pEVar21;
  DamageProperty *__this_25;
  NetworkManager *__this_26;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  Timer *__this_27;
  int iVar22;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar23;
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
  uint extraout_r3;
  uint extraout_r3_00;
  uint uVar24;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 uVar25;
  uint extraout_r3_06;
  uint extraout_r3_07;
  undefined4 extraout_r3_08;
  undefined4 extraout_r3_09;
  uint extraout_r3_10;
  uint extraout_r3_11;
  uint extraout_r3_12;
  uint extraout_r3_13;
  uint extraout_r3_14;
  uint extraout_r3_15;
  uint extraout_r3_16;
  uint extraout_r3_17;
  undefined4 extraout_r3_18;
  undefined4 extraout_r3_19;
  uint extraout_r3_20;
  uint extraout_r3_21;
  uint extraout_r3_22;
  uint extraout_r3_23;
  int iVar26;
  uint uVar27;
  float *pfVar28;
  void *pvVar29;
  UnityEngine_Vector3 UVar30;
  undefined4 extraout_s3;
  undefined1 auVar31 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  UnityEngine_Quaternion UVar34;
  float extraout_s3_00;
  UnityEngine_Quaternion UVar35;
  float d;
  undefined4 extraout_s3_01;
  float d_00;
  undefined4 extraout_s3_02;
  undefined8 extraout_d1;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined4 extraout_s3_03;
  float d_01;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  float d_02;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined1 auVar39 [16];
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 extraout_var_01 [12];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined4 extraout_s3_11;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float d_03;
  undefined4 extraout_s3_12;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float y;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float z;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s7;
  float extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 extraout_s7_02;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 extraout_s8_01;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 extraout_s9_01;
  float fVar45;
  undefined8 uVar46;
  UnityEngine_Vector3 axis;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 lookAtRotation_00;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 lookAtRotation_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  void *pvVar47;
  undefined4 uVar48;
  undefined4 in_stack_fffffb34;
  undefined4 in_stack_fffffb38;
  void *in_stack_fffffb3c;
  undefined8 uStack_4a4;
  void *pvStack_49c;
  UnityEngine_Transform UStack_498;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  void *apvStack_47c [3];
  undefined1 auStack_470 [12];
  UnityEngine_Transform UStack_464;
  int iStack_454;
  void *pvStack_450;
  undefined8 uStack_44c;
  undefined4 uStack_444;
  undefined8 uStack_440;
  float fStack_438;
  undefined1 auStack_434 [4];
  undefined4 uStack_430;
  undefined4 uStack_42c;
  UnityEngine_ReferenceData UStack_428;
  float fStack_420;
  undefined1 auStack_41c [12];
  undefined8 uStack_410;
  float fStack_408;
  float fStack_404;
  float fStack_400;
  float fStack_3fc;
  UnityEngine_Transform UStack_3f8;
  UnityEngine_Transform *pUStack_3e4;
  UnityEngine_Transform UStack_3e0;
  UnityEngine_Transform *pUStack_3cc;
  undefined1 auStack_3c8 [20];
  UnityEngine_Transform *pUStack_3b4;
  undefined1 auStack_3b0 [12];
  undefined4 uStack_3a4;
  undefined8 uStack_3a0;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined1 auStack_38c [12];
  float fStack_380;
  float fStack_37c;
  float fStack_378;
  undefined1 auStack_374 [24];
  void *pvStack_35c;
  undefined8 uStack_358;
  undefined1 auStack_350 [12];
  UnityEngine_Transform UStack_344;
  undefined4 uStack_334;
  void *pvStack_330;
  float fStack_32c;
  float fStack_328;
  float fStack_324;
  undefined1 auStack_320 [24];
  void *pvStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined1 auStack_2fc [4];
  void *pvStack_2f8;
  undefined1 auStack_2f4 [8];
  UnityEngine_ReferenceData UStack_2ec;
  float fStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  float fStack_2d8;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  float fStack_2c8;
  float fStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  float fStack_2b8;
  float fStack_2b4;
  UnityEngine_Transform *pUStack_2b0;
  longlong lStack_2ac;
  float fStack_2a4;
  UnityEngine_Transform *pUStack_2a0;
  float fStack_29c;
  float fStack_298;
  UnityEngine_Transform *pUStack_294;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  UnityEngine_Transform *pUStack_284;
  void *pvStack_280;
  UnityEngine_Transform *pUStack_27c;
  void *pvStack_278;
  undefined4 *puStack_274;
  UnityEngine_RaycastHit *hitInfo;
  UnityEngine_GameObject *pUVar49;
  float fVar50;
  void *in_stack_fffffdf0;
  undefined8 uStack_200;
  void *pvStack_1f8;
  undefined1 auStack_1f4 [12];
  undefined1 auStack_1e8 [20];
  int iStack_1d4;
  void *apvStack_1d0 [4];
  void *apvStack_1c0 [3];
  undefined1 auStack_1b4 [12];
  UnityEngine_Transform UStack_1a8;
  UnityEngine_Transform UStack_190;
  UnityEngine_Transform UStack_174;
  undefined1 auStack_164 [16];
  undefined1 auStack_154 [12];
  undefined1 auStack_148 [28];
  undefined1 auStack_12c [12];
  UnityEngine_Transform UStack_120;
  undefined1 auStack_104 [12];
  undefined8 uStack_f8;
  float fStack_f0;
  undefined1 auStack_ec [20];
  float fStack_d8;
  undefined1 auStack_d4 [16];
  undefined8 uStack_c4;
  undefined1 auStack_bc [12];
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  float fStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float fStack_70;
  float fStack_6c;
  UnityEngine_Transform *pUStack_68;
  UnityEngine_GameObject *pUStack_64;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  void *apvStack_30 [3];
  PlasmaNeo *pPStack_1c;
  undefined4 *in_stack_ffffffe8;
  
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gunfireObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar5) {
LAB_000c583e:
    if (__this->firelineObjectPool != (ObjectPool *)0x0) {
      ObjectPool::DestructAll(__this->firelineObjectPool,(void *)0x0);
    }
    pOVar7 = __this->sparksObjectPool;
    if (pOVar7 == (ObjectPool *)0x0) {
      return;
    }
    if (pOVar7->objects != (void *)0x0) {
      iVar26 = 0;
      do {
        func_0x00e97d5c(&pPStack_1c,0x14);
        iVar22 = (*(code *)*in_stack_ffffffe8)(pPStack_1c);
        if (iVar22 <= iVar26) {
          return;
        }
        if (pOVar7->objects == (void *)0x0) break;
        func_0x00e97d5c(&pPStack_1c,0x1f);
        x = (UnityEngine_Object *)(*(code *)*in_stack_ffffffe8)(pPStack_1c,iVar26);
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar5) {
          if (pOVar7->objects == (void *)0x0) break;
          func_0x00e97d5c(&pPStack_1c,0x1f);
          pUVar23 = (UnityEngine_GameObject *)(*(code *)*in_stack_ffffffe8)(pPStack_1c,iVar26);
          if (pUVar23 == (UnityEngine_GameObject *)0x0) break;
          bVar5 = UnityEngine.GameObject::get_active(pUVar23,(void *)0x0);
          if (bVar5) {
            if (pOVar7->objects == (void *)0x0) break;
            func_0x00e97d5c(&pPStack_1c,0x1f);
            pUVar23 = (UnityEngine_GameObject *)(*(code *)*in_stack_ffffffe8)(pPStack_1c,iVar26);
            if (pUVar23 == (UnityEngine_GameObject *)0x0) break;
            UnityEngine.GameObject::SetActiveRecursively(pUVar23,false,(void *)0x0);
          }
        }
        iVar26 = iVar26 + 1;
      } while (pOVar7->objects != (void *)0x0);
    }
    func_0x00e899f0();
    return;
  }
  if (__this->gunfireObj != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::SetActiveRecursively(__this->gunfireObj,false,(void *)0x0);
    goto LAB_000c583e;
  }
  iVar26 = func_0x00e899f0();
  pPStack_1c = __this;
  if (cRam0141caa8 == '\0') {
    uVar8 = func_0x00e8f1d0(0x62b);
    *(undefined4 *)PTR_DAT_0127d500 = uVar8;
    cRam0141caa8 = '\x01';
  }
  if (*(Timer **)(iVar26 + 0xd0) != (Timer *)0x0) {
    bVar5 = Timer::Ready(*(Timer **)(iVar26 + 0xd0),(void *)0x0);
    if (!bVar5) {
      return;
    }
    __this_17 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(Player **)(iVar26 + 0x40) != (Player *)0x0) &&
        (pUVar9 = Player::GetTransform(*(Player **)(iVar26 + 0x40),(void *)0x0),
        pUVar9 != (UnityEngine_Transform *)0x0)) &&
       (UVar30 = UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_30,pUVar9),
       __this_17 != (AudioManager *)0x0)) {
      AudioManager::PlaySoundAt(__this_17,*(System_String **)PTR_DAT_0127d500,UVar30,apvStack_30[0])
      ;
      if (*(Timer **)(iVar26 + 0xd0) != (Timer *)0x0) {
        Timer::Do(*(Timer **)(iVar26 + 0xd0),(void *)0x0);
        return;
      }
    }
  }
  pPVar10 = (PlasmaNeo *)func_0x00e899f0();
  if (cRam0141caac == '\0') {
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    uVar8 = func_0x00e8e7f8(0x49f);
    *(undefined4 *)PTR_DAT_0127d36c = uVar8;
    uVar8 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar8;
    cRam0141caac = '\x01';
  }
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_9c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_98 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_78 = 0;
  uStack_94 = 0;
  pUStack_64 = (UnityEngine_GameObject *)0x0;
  auStack_b0._0_4_ = (void *)0x0;
  auStack_b0._4_4_ = (void *)0x0;
  auStack_bc._0_4_ = (void *)0x0;
  auStack_bc._4_4_ = (void *)0x0;
  pUStack_68 = (UnityEngine_Transform *)0x0;
  auStack_b0._8_4_ = 0;
  auStack_bc._8_4_ = 0;
  auStack_b0._12_4_ = 0;
  uStack_90 = uStack_a0;
  fStack_8c = fStack_9c;
  fStack_88 = fStack_98;
  uStack_84 = uStack_a0;
  fStack_80 = fStack_9c;
  fStack_7c = fStack_98;
  uStack_74 = uStack_a0;
  fStack_70 = fStack_9c;
  fStack_6c = fStack_98;
  Weapon::CreateTrajectory((Weapon *)pPVar10,(void *)0x0);
  if (((UnityEngine_Component *)pPVar10->gunfire != (UnityEngine_Component *)0x0) &&
     (pUVar9 = UnityEngine.Component::get_transform
                         ((UnityEngine_Component *)pPVar10->gunfire,(void *)0x0),
     pUVar9 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_d4 + 0xc),pUVar9);
    if ((pPVar10->player != (Player *)0x0) &&
       (pUVar9 = Player::GetTransform(pPVar10->player,(void *)0x0),
       pUVar9 != (UnityEngine_Transform *)0x0)) {
      auVar31._0_12_ =
           UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_d4,pUVar9);
      __this_00.m_Direction.z = (float)auStack_d4._4_4_;
      __this_00.m_Direction.y = (float)auStack_d4._0_4_;
      __this_00.m_Origin.y = (float)auStack_d4._12_4_;
      __this_00.m_Origin.x = (float)&uStack_78;
      __this_00.m_Origin.z = (float)(undefined4)uStack_c4;
      __this_00.m_Direction.x = (float)uStack_c4._4_4_;
      UVar30.y = (float)extraout_s4;
      UVar30.x = (float)extraout_s3;
      UVar30.z = extraout_s5;
      auVar31._12_4_ = extraout_s3;
      UnityEngine.Ray::_ctor(__this_00,auVar31._0_12_,UVar30,(void *)auStack_d4._8_4_);
      pUVar23 = pUStack_64;
      pUVar9 = pUStack_68;
      fVar45 = fStack_6c;
      puVar3 = PTR_DAT_0127cc1c;
      iVar26 = *(int *)PTR_DAT_0127cc1c;
      ray.m_Origin.y = (float)uStack_74;
      ray.m_Origin.x = (float)uStack_78;
      ray.m_Origin.z = fStack_70;
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        auVar31._0_4_ = func_0x00e97f1c();
        auVar31._4_12_ = extraout_var;
        iVar26 = *(int *)puVar3;
      }
      method_00 = (UnityEngine_AudioSource *)
                  (1 << (*(uint *)(*(int *)(iVar26 + 0x50) + 4) & 0x1f) |
                  1 << (*(uint *)(*(int *)(iVar26 + 0x50) + 8) & 0x1f));
      hitInfo = (UnityEngine_RaycastHit *)(auStack_b0 + 0xc);
      pUVar49 = (UnityEngine_GameObject *)0x447a0000;
      fVar50 = 0.0;
      ray.m_Direction.y = (float)pUVar9;
      ray.m_Direction.x = fVar45;
      ray.m_Direction.z = (float)pUVar23;
      bVar5 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray,hitInfo,auVar31._0_4_,0x447a0000,method_00);
      if (bVar5) {
        __this_01.m_Normal.z = (float)pUVar9;
        __this_01.m_Normal.y = fVar45;
        __this_01.m_FaceID = (int)pUVar23;
        __this_01.m_Distance = (float)hitInfo;
        __this_01.m_UV.x = (float)pUVar49;
        __this_01.m_UV.y = (float)method_00;
        __this_01.m_Collider = (UnityEngine_Collider *)fVar50;
        __this_01.m_Point.y = (float)(auStack_b0 + 0xc);
        __this_01.m_Point.x = (float)(auStack_ec + 0xc);
        __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
        __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
        UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffdf0);
      }
      else {
        if (pPVar10->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000c5ef6;
        UnityEngine.Transform::TransformPoint
                  ((UnityEngine_Transform *)auStack_ec,auVar31._0_4_,auVar31._4_4_,auVar31._8_4_,
                   pPVar10->cameraTransform);
        fStack_d8 = (float)auStack_ec._8_4_;
        auStack_ec._12_8_ = auStack_ec._0_8_;
      }
      (pPVar10->aimTarget).z = fStack_d8;
      (pPVar10->aimTarget).x = (float)auStack_ec._12_4_;
      (pPVar10->aimTarget).y = (float)auStack_ec._16_4_;
      pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d36c);
      System.Object::_ctor(pvVar11,(void *)0x0);
      uStack_f8._0_4_ = (pPVar10->aimTarget).x;
      uStack_f8._4_4_ = (pPVar10->aimTarget).y;
      fStack_f0 = (pPVar10->aimTarget).z;
      if (pvVar11 != (void *)0x0) {
        *(float *)((int)pvVar11 + 0x10) = fStack_f0;
        *(undefined8 *)((int)pvVar11 + 8) = uStack_f8;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        *(undefined4 *)((int)pvVar11 + 0x14) = extraout_r0;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        *(undefined4 *)((int)pvVar11 + 0x18) = extraout_r0_00;
        *(undefined4 *)((int)pvVar11 + 0x1c) = 0;
        if (pPVar10->hitPosition != (void *)0x0) {
          func_0x00e97d5c(&uStack_60,0x16);
          (*(code *)*puStack_5c)(uStack_60,pvVar11);
          auVar32._0_4_ = pPVar10->splashDamage;
          auVar32._4_12_ = extraout_var_00;
          auVar33._8_8_ = extraout_var_00._4_8_;
          auVar33._0_8_ = FPToFixed(auVar32._0_8_,0,0,3,0x20);
          ExplodeAtPoint(pPVar10,auVar33._0_12_,(int)(pPVar10->aimTarget).x,
                         (int)(pPVar10->aimTarget).y,(void *)(pPVar10->aimTarget).z);
          pvVar11 = (void *)(pPVar10->aimTarget).x;
          pOVar7 = pPVar10->sparksObjectPool;
          UnityEngine.Vector3::get_one(auStack_104,(void *)0x0);
          UVar34 = UnityEngine.Quaternion::get_identity
                             (&UStack_120.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
          if (pOVar7 != (ObjectPool *)0x0) {
            lookAtRotation.x = UVar34.w;
            lookAtRotation.y = (float)extraout_s4_00;
            lookAtRotation.z = extraout_s5_00;
            UVar35.y = (float)extraout_s7;
            UVar35.x = (float)extraout_s6;
            UVar35.w = (float)extraout_s9;
            UVar35.z = (float)extraout_s8;
            ObjectPool::CreateObject(pOVar7,UVar34._0_12_,lookAtRotation,UVar35,pvVar11);
            if ((pPVar10->player != (Player *)0x0) &&
               (pUVar9 = Player::GetTransform(pPVar10->player,(void *)0x0),
               pUVar9 != (UnityEngine_Transform *)0x0)) {
              UVar30 = UnityEngine.Transform::get_forward(&UStack_120,pUVar9);
              auStack_b0._8_4_ = UStack_120.m_UnityRuntimeReferenceData.instanceID;
              auStack_b0._0_4_ = UStack_120.klass;
              auStack_b0._4_4_ = UStack_120.monitor;
              UnityEngine.Vector3::get_normalized(UVar30,auStack_12c);
              if ((UnityEngine_Component *)pPVar10->gunfire != (UnityEngine_Component *)0x0) {
                pUVar9 = UnityEngine.Component::get_transform
                                   ((UnityEngine_Component *)pPVar10->gunfire,(void *)0x0);
                if (((pPVar10->player != (Player *)0x0) &&
                    (pUVar12 = Player::GetTransform(pPVar10->player,(void *)0x0),
                    pUVar12 != (UnityEngine_Transform *)0x0)) &&
                   (UVar34 = UnityEngine.Transform::get_rotation
                                       ((UnityEngine_Transform *)(auStack_148 + 0xc),pUVar12),
                   pUVar9 != (UnityEngine_Transform *)0x0)) {
                  UnityEngine.Transform::set_rotation(pUVar9,UVar34,(void *)auStack_148._12_4_);
                  if ((UnityEngine_Component *)pPVar10->gunfire != (UnityEngine_Component *)0x0) {
                    pUVar9 = UnityEngine.Component::get_transform
                                       ((UnityEngine_Component *)pPVar10->gunfire,(void *)0x0);
                    if (pPVar10->player != (Player *)0x0) {
                      Player::get_AngleV(pPVar10->player,(void *)0x0);
                      if (((UnityEngine_Component *)pPVar10->gunfire != (UnityEngine_Component *)0x0
                          ) && (pUVar12 = UnityEngine.Component::get_transform
                                                    ((UnityEngine_Component *)pPVar10->gunfire,
                                                     (void *)0x0),
                               pUVar12 != (UnityEngine_Transform *)0x0)) {
                        UVar30 = UnityEngine.Transform::get_right
                                           ((UnityEngine_Transform *)auStack_148,pUVar12);
                        UVar30 = UnityEngine.Vector3::op_UnaryNegation
                                           (auStack_154,UVar30,(void *)0x0);
                        axis.z = extraout_s3_00;
                        axis.x = UVar30.y;
                        axis.y = UVar30.z;
                        UnityEngine.Quaternion::AngleAxis(auStack_164,UVar30.x,axis,(void *)0x0);
                        if (((UnityEngine_Component *)pPVar10->gunfire !=
                             (UnityEngine_Component *)0x0) &&
                           (pUVar12 = UnityEngine.Component::get_transform
                                                ((UnityEngine_Component *)pPVar10->gunfire,
                                                 (void *)0x0),
                           pUVar12 != (UnityEngine_Transform *)0x0)) {
                          UVar35 = UnityEngine.Transform::get_rotation(&UStack_174,pUVar12);
                          UVar34.y = (float)extraout_s5_01;
                          UVar34.x = (float)extraout_s4_01;
                          UVar34.z = (float)extraout_s6_00;
                          UVar34.w = extraout_s7_00;
                          UVar34 = UnityEngine.Quaternion::op_Multiply
                                             (&UStack_190.m_UnityRuntimeReferenceData.cachedPtr,
                                              UVar35,UVar34,(void *)0x0);
                          if (pUVar9 != (UnityEngine_Transform *)0x0) {
                            UnityEngine.Transform::set_rotation
                                      (pUVar9,UVar34,
                                       UStack_190.m_UnityRuntimeReferenceData.cachedPtr);
                            if (((UnityEngine_Component *)pPVar10->gunfire !=
                                 (UnityEngine_Component *)0x0) &&
                               (pUVar9 = UnityEngine.Component::get_transform
                                                   ((UnityEngine_Component *)pPVar10->gunfire,
                                                    (void *)0x0),
                               pUVar9 != (UnityEngine_Transform *)0x0)) {
                              UVar30 = UnityEngine.Transform::get_forward(&UStack_190,pUVar9);
                              auStack_bc._8_4_ = UStack_190.m_UnityRuntimeReferenceData.instanceID;
                              auStack_bc._0_4_ = UStack_190.klass;
                              auStack_bc._4_4_ = UStack_190.monitor;
                              UnityEngine.Vector3::get_normalized
                                        (UVar30,&UStack_1a8.m_UnityRuntimeReferenceData.cachedPtr);
                              if ((UnityEngine_Component *)pPVar10->gunfire !=
                                  (UnityEngine_Component *)0x0) {
                                pOVar7 = pPVar10->firelineObjectPool;
                                pUVar9 = UnityEngine.Component::get_transform
                                                   ((UnityEngine_Component *)pPVar10->gunfire,
                                                    (void *)0x0);
                                if (pUVar9 != (UnityEngine_Transform *)0x0) {
                                  UVar30 = UnityEngine.Transform::get_position(&UStack_1a8,pUVar9);
                                  UVar30 = UnityEngine.Vector3::op_Multiply
                                                     (auStack_1b4,UVar30,d,(void *)0x0);
                                  b.y = (float)extraout_s4_02;
                                  b.x = (float)extraout_s3_01;
                                  b.z = extraout_s5_02;
                                  UnityEngine.Vector3::op_Addition
                                            (apvStack_1c0,UVar30,b,(void *)0x0);
                                  UVar34 = UnityEngine.Quaternion::get_identity
                                                     (apvStack_1d0,(void *)0x0);
                                  if (((pOVar7 != (ObjectPool *)0x0) &&
                                      (lookAtRotation_00.x = UVar34.w,
                                      lookAtRotation_00.y = (float)extraout_s4_03,
                                      lookAtRotation_00.z = extraout_s5_03,
                                      rotation.y = (float)extraout_s7_01,
                                      rotation.x = (float)extraout_s6_01,
                                      rotation.w = (float)extraout_s9_00,
                                      rotation.z = (float)extraout_s8_00,
                                      pUVar23 = ObjectPool::CreateObject
                                                          (pOVar7,UVar34._0_12_,lookAtRotation_00,
                                                           rotation,apvStack_1c0[0]),
                                      pUVar23 != (UnityEngine_GameObject *)0x0)) &&
                                     (pUVar9 = UnityEngine.GameObject::get_transform
                                                         (pUVar23,(void *)0x0),
                                     pUVar9 != (UnityEngine_Transform *)0x0)) {
                                    UnityEngine.Transform::Rotate
                                              (pUVar9,UVar34.x,UVar34.y,UVar34.z,(void *)0x43340000)
                                    ;
                                    bVar5 = UnityEngine.Object::op_Equality
                                                      ((void *)0x0,(UnityEngine_Object *)pUVar23,
                                                       (UnityEngine_Object *)0x0,(void *)0x0);
                                    if (bVar5) {
LAB_000c5ece:
                                      bVar5 = UnityEngine.Object::op_Inequality
                                                        ((void *)0x0,
                                                         (UnityEngine_Object *)pPVar10->gunfireObj,
                                                         (UnityEngine_Object *)0x0,(void *)0x0);
                                      if (!bVar5) {
                                        return;
                                      }
                                      if (pPVar10->gunfireObj != (UnityEngine_GameObject *)0x0) {
                                        UnityEngine.GameObject::SetActiveRecursively
                                                  (pPVar10->gunfireObj,true,(void *)0x0);
                                        return;
                                      }
                                    }
                                    else {
                                      pUVar13 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                          (pUVar23,*(void **)PTR_DAT_0127d24c);
                                      if ((pUVar13 != (UnityEngine_SpriteRenderer *)0x0) &&
                                         (pUVar9 = UnityEngine.Component::get_transform
                                                             ((UnityEngine_Component *)pUVar13,
                                                              (void *)0x0),
                                         pUVar9 != (UnityEngine_Transform *)0x0)) {
                                        UnityEngine.Transform::Rotate
                                                  (pUVar9,UVar34.x,UVar34.y,UVar34.z,
                                                   (void *)0x42b40000);
                                        if (pPVar10->gunfire != (UnityEngine_Transform *)0x0) {
                                          UnityEngine.Transform::get_position
                                                    ((UnityEngine_Transform *)(auStack_1e8 + 0xc),
                                                     pPVar10->gunfire);
                                          pUVar13[1].m_UnityRuntimeReferenceData.instanceID =
                                               iStack_1d4;
                                          pUVar13[1].klass = (void *)auStack_1e8._12_4_;
                                          pUVar13[1].monitor = (void *)auStack_1e8._16_4_;
                                          if (pPVar10->gunfire != (UnityEngine_Transform *)0x0) {
                                            UVar30 = UnityEngine.Transform::get_position
                                                               ((UnityEngine_Transform *)auStack_1e8
                                                                ,pPVar10->gunfire);
                                            UVar30 = UnityEngine.Vector3::op_Multiply
                                                               (auStack_1f4,UVar30,d_00,(void *)0x0)
                                            ;
                                            b_00.y = (float)extraout_s4_04;
                                            b_00.x = (float)extraout_s3_02;
                                            b_00.z = extraout_s5_04;
                                            UnityEngine.Vector3::op_Addition
                                                      (&uStack_200,UVar30,b_00,(void *)0x0);
                                            pUVar13[2].monitor = pvStack_1f8;
                                            *(undefined8 *)
                                             &pUVar13[1].m_UnityRuntimeReferenceData.cachedPtr =
                                                 uStack_200;
                                            goto LAB_000c5ece;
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
LAB_000c5ef6:
  pPVar10 = (PlasmaNeo *)func_0x00e899f0();
  if (cRam0141cab4 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar8;
    uVar8 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar8;
    uVar8 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    uVar8 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar8;
    uVar8 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar8;
    uVar8 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar8;
    uVar8 = func_0x00e8e7f8(0x49f);
    *(undefined4 *)PTR_DAT_0127d36c = uVar8;
    uVar8 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar8;
    uVar8 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar8;
    uVar8 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar8;
    uVar8 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar8;
    uVar8 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar8;
    cRam0141cab4 = '\x01';
  }
  puVar3 = PTR_DAT_0127cb14;
  fStack_2b8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_2b4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_2b0 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUStack_294 = pUStack_2b0;
  fStack_298 = fStack_2b4;
  lStack_2ac = (ulonglong)(uint)fStack_2b8 << 0x20;
  fStack_290 = 0.0;
  pUStack_27c = (UnityEngine_Transform *)0x0;
  fStack_2c4 = 0.0;
  fStack_2c8 = 0.0;
  fStack_2d0 = 0.0;
  fStack_2d4 = 0.0;
  fStack_2dc = 0.0;
  fStack_2e0 = 0.0;
  UStack_2ec.instanceID = 0;
  UStack_2ec.cachedPtr = (void *)0x0;
  pvStack_280 = (void *)0x0;
  fStack_2bc = 0.0;
  fStack_2c0 = 0.0;
  fStack_2cc = 0.0;
  fStack_2d8 = 0.0;
  fStack_2e4 = 0.0;
  fStack_2a4 = fStack_2b4;
  pUStack_2a0 = pUStack_2b0;
  fStack_29c = fStack_2b8;
  fStack_28c = fStack_2b8;
  fStack_288 = fStack_2b4;
  pUStack_284 = pUStack_2b0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar14 == (GameApp *)0x0) ||
     (__this_18 = GameApp::GetUserState(pGVar14,(void *)0x0), __this_18 == (UserState *)0x0))
  goto LAB_000c6d92;
  UserState::UseEnegy(__this_18,pPVar10->enegyConsume,(void *)0x0);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pPVar10->gunfireObj,(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (bVar5) {
    if (pPVar10->gunfireObj == (UnityEngine_GameObject *)0x0) goto LAB_000c6d92;
    UnityEngine.GameObject::SetActiveRecursively(pPVar10->gunfireObj,true,(void *)0x0);
  }
  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar11,*(void **)PTR_DAT_0127d274);
  __this_19 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_19 == (UnityEngine_Camera *)0x0) goto LAB_000c6d92;
  pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_19,(void *)0x0);
  __this_20 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_20 == (UnityEngine_Camera *)0x0) goto LAB_000c6d92;
  method_01 = UnityEngine.Component::GetComponent<GUILayer>
                        ((UnityEngine_Component *)__this_20,*(void **)PTR_DAT_0127ca88);
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    fStack_290 = 0.0;
  }
  else {
    _memset(&fStack_290,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (method_01 == (UnityEngine_GUILayer *)0x0) goto LAB_000c6d92;
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_2f4,method_01);
  iVar26 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  auVar36._0_8_ =
       ThirdPersonStandardCameraScript::get_ReticlePosition
                 ((ThirdPersonStandardCameraScript *)auStack_2fc,method_01);
  auVar36._8_8_ = extraout_d1;
  auVar37._4_12_ = auVar36._4_12_;
  auVar37._0_4_ = pvStack_2f8;
  uVar46 = FixedToFP(CONCAT44(iVar26,iVar26),0,0,0,0x20);
  uStack_304 = 0;
  pvStack_308 = (void *)0x0;
  auVar38._0_8_ = FloatVectorSub(uVar46,auVar37._0_8_,2,0x20);
  auVar38._8_8_ = extraout_d1;
  uStack_300 = 0;
  UnityEngine.Vector3::_ctor
            (auVar38._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_308);
  UnityEngine.Camera::ScreenToWorldPoint
            ((UnityEngine_Camera *)(auStack_320 + 0xc),auVar38._0_12_,__this_19);
  if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000c6d92;
  UVar30 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_320,pUVar9);
  b_01.y = (float)extraout_s4_05;
  b_01.x = (float)extraout_s3_03;
  b_01.z = extraout_s5_05;
  UVar30 = UnityEngine.Vector3::op_Subtraction(&fStack_32c,UVar30,b_01,(void *)0x0);
  fStack_2c0 = fStack_324;
  fStack_2c8 = fStack_32c;
  fStack_2c4 = fStack_328;
  UnityEngine.Vector3::get_normalized(UVar30,&UStack_344.m_UnityRuntimeReferenceData.cachedPtr);
  UVar30 = UnityEngine.Transform::get_position(&UStack_344,pUVar9);
  UVar30 = UnityEngine.Vector3::op_Multiply(auStack_350,UVar30,d_01,(void *)0x0);
  b_02.y = (float)extraout_s4_06;
  b_02.x = (float)extraout_s3_04;
  b_02.z = extraout_s5_06;
  UVar30 = UnityEngine.Vector3::op_Addition(&pvStack_35c,UVar30,b_02,(void *)0x0);
  __this_02.m_Direction.z = (float)uStack_334;
  __this_02.m_Direction.y = (float)UStack_344.m_UnityRuntimeReferenceData.cachedPtr;
  __this_02.m_Origin.y = (float)pvStack_35c;
  __this_02.m_Origin.x = (float)&fStack_290;
  __this_02.m_Origin.z = (float)(undefined4)uStack_358;
  __this_02.m_Direction.x = (float)uStack_358._4_4_;
  direction.y = (float)b_02.y;
  direction.x = (float)extraout_s3_05;
  direction.z = b_02.z;
  UnityEngine.Ray::_ctor(__this_02,UVar30,direction,pvStack_330);
  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
    fStack_2bc = 0.0;
  }
  else {
    _memset(&fStack_2bc,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_374 + 0xc),pUVar9);
  UVar30 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_374,pUVar9);
  b_03.y = (float)extraout_s4_07;
  b_03.x = (float)extraout_s3_06;
  b_03.z = extraout_s5_07;
  UVar30 = UnityEngine.Vector3::op_Subtraction(&fStack_380,UVar30,b_03,(void *)0x0);
  fStack_2cc = fStack_378;
  fStack_2d4 = fStack_380;
  fStack_2d0 = fStack_37c;
  UVar30 = UnityEngine.Vector3::get_normalized(UVar30,auStack_38c);
  UVar30 = UnityEngine.Vector3::op_Multiply(&uStack_398,UVar30,d_02,(void *)0x0);
  uVar8 = 0;
  b_04.y = (float)extraout_s4_08;
  b_04.x = (float)extraout_s3_07;
  b_04.z = extraout_s5_08;
  auVar39._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_3a4,UVar30,b_04,(void *)0x0);
  auVar39._12_4_ = extraout_s3_08;
  auVar1._4_4_ = uStack_394;
  auVar1._0_4_ = uStack_398;
  auVar1._8_4_ = uStack_390;
  auVar1._12_4_ = uVar8;
  auVar1._16_4_ = in_stack_fffffb34;
  auVar1._20_4_ = in_stack_fffffb38;
  auVar1._24_4_ = 0;
  auVar1 = auVar1 << 0x20;
  __this_03.m_Point.y = (float)uStack_3a4;
  __this_03.m_Point.x = (float)&fStack_2bc;
  __this_03.m_Point.z = (float)(undefined4)uStack_3a0;
  __this_03.m_Normal.x = (float)uStack_3a0._4_4_;
  __this_03.m_Normal.y = (float)auVar1._0_4_;
  __this_03.m_Normal.z = (float)auVar1._4_4_;
  __this_03.m_FaceID = auVar1._8_4_;
  __this_03.m_Distance = (float)auVar1._12_4_;
  __this_03.m_UV.x = (float)auVar1._16_4_;
  __this_03.m_UV.y = (float)auVar1._20_4_;
  __this_03.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
  UnityEngine.RaycastHit::set_point(__this_03,auVar39._0_12_,in_stack_fffffb3c);
  pUVar12 = pUStack_27c;
  pvVar47 = pvStack_280;
  pUVar9 = pUStack_284;
  fVar45 = fStack_288;
  puVar4 = PTR_DAT_0127cc1c;
  fVar50 = auVar39._0_4_;
  iVar26 = *(int *)PTR_DAT_0127cc1c;
  ray_00.m_Origin.y = fStack_28c;
  ray_00.m_Origin.x = fStack_290;
  if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
    fVar50 = (float)func_0x00e97f1c();
    iVar26 = *(int *)puVar4;
  }
  iVar22 = *(int *)(iVar26 + 0x50);
  iVar26 = 0x447a0000;
  uVar8 = 0;
  pvVar15 = (void *)(1 << (*(uint *)(iVar22 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar22 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar22 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar22 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar22 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar22 + 0x40) & 0x1f)
                    );
  ray_00.m_Direction.y = (float)pvVar47;
  ray_00.m_Direction.x = (float)pUVar9;
  ray_00.m_Direction.z = (float)pUVar12;
  ray_00.m_Origin.z = fVar45;
  pvVar16 = UnityEngine.Physics::RaycastAll((void *)0x0,ray_00,fVar50,0x447a0000,pvVar15);
  if (pvVar16 == (void *)0x0) goto LAB_000c6d92;
  fVar45 = 1e+06;
  pfVar28 = (float *)((int)pvVar16 + 0x10);
  uVar46 = 0;
  uVar24 = extraout_r3_00;
  for (uVar27 = 0; (int)uVar27 < *(int *)((int)pvVar16 + 0xc); uVar27 = uVar27 + 1) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 == (GameApp *)0x0) ||
       (pGVar17 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar17 == (GameMode *)0x0))
    goto LAB_000c6d92;
    bVar5 = GameMode::IsVSMode(pGVar17,(void *)0x0);
    if (bVar5) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar14 == (GameApp *)0x0) ||
         (pGVar17 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar17 == (GameMode *)0x0))
      goto LAB_000c6d92;
      bVar5 = GameMode::IsTeamMode(pGVar17,(void *)0x0);
      if (!bVar5) goto LAB_000c659e;
      uVar48 = extraout_r2;
      uVar25 = extraout_r3_01;
      if (*(uint *)((int)pvVar16 + 0xc) <= uVar27) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar48 = extraout_r2_00;
        uVar25 = extraout_r3_02;
      }
      __this_11.m_Normal.z = (float)pvVar47;
      __this_11.m_Normal.y = (float)pUVar9;
      __this_11.m_FaceID = (int)pUVar12;
      __this_11.m_Distance = (float)iVar26;
      __this_11.m_UV.x = (float)pvVar15;
      __this_11.m_UV.y = (float)uVar8;
      __this_11.m_Collider = (UnityEngine_Collider *)in_stack_fffffb38;
      __this_11.m_Point.y = 0.0;
      __this_11.m_Point.x = (float)pfVar28;
      __this_11.m_Normal.x = (float)uVar25;
      __this_11.m_Point.z = (float)uVar48;
      pUVar18 = UnityEngine.RaycastHit::get_collider(__this_11,in_stack_fffffb3c);
      if ((pUVar18 == (UnityEngine_Collider *)0x0) ||
         (pUVar23 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar18,(void *)0x0),
         pUVar23 == (UnityEngine_GameObject *)0x0)) goto LAB_000c6d92;
      iVar22 = UnityEngine.GameObject::get_layer(pUVar23,(void *)0x0);
      iVar19 = *(int *)puVar4;
      uVar48 = extraout_r2_01;
      uVar25 = extraout_r3_03;
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)puVar4;
        uVar48 = extraout_r2_02;
        uVar25 = extraout_r3_04;
      }
      if (iVar22 != *(int *)(*(int *)(iVar19 + 0x50) + 0x24)) goto LAB_000c659e;
      if (*(uint *)((int)pvVar16 + 0xc) <= uVar27) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar48 = extraout_r2_03;
        uVar25 = extraout_r3_05;
      }
      __this_12.m_Normal.z = (float)pvVar47;
      __this_12.m_Normal.y = (float)pUVar9;
      __this_12.m_FaceID = (int)pUVar12;
      __this_12.m_Distance = (float)iVar26;
      __this_12.m_UV.x = (float)pvVar15;
      __this_12.m_UV.y = (float)uVar8;
      __this_12.m_Collider = (UnityEngine_Collider *)in_stack_fffffb38;
      __this_12.m_Point.y = 0.0;
      __this_12.m_Point.x = (float)pfVar28;
      __this_12.m_Normal.x = (float)uVar25;
      __this_12.m_Point.z = (float)uVar48;
      pUVar18 = UnityEngine.RaycastHit::get_collider(__this_12,in_stack_fffffb3c);
      if ((pUVar18 == (UnityEngine_Collider *)0x0) ||
         (pUVar23 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar18,(void *)0x0),
         pUVar23 == (UnityEngine_GameObject *)0x0)) goto LAB_000c6d92;
      pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar23,(void *)0x0);
      iVar22 = System.Int32::Parse((void *)0x0,pSVar20,(void *)0x0);
      if (pPVar10->gameWorld == (GameWorld *)0x0) goto LAB_000c6d92;
      __this_21 = GameWorld::GetRemotePlayerByUserID(pPVar10->gameWorld,iVar22,(void *)0x0);
      uVar24 = extraout_r3_06;
      if (__this_21 != (RemotePlayer *)0x0) {
        bVar5 = Player::IsSameTeam((Player *)__this_21,pPVar10->player,(void *)0x0);
        uVar24 = extraout_r3_07;
        if (!bVar5) goto LAB_000c659e;
      }
    }
    else {
LAB_000c659e:
      UnityEngine.Vector3::get_zero(auStack_3b0,(void *)0x0);
      uVar48 = extraout_r2_04;
      uVar25 = extraout_r3_08;
      if (*(uint *)((int)pvVar16 + 0xc) <= uVar27) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar48 = extraout_r2_05;
        uVar25 = extraout_r3_09;
      }
      __this_13.m_Normal.z = (float)pvVar47;
      __this_13.m_Normal.y = (float)pUVar9;
      __this_13.m_FaceID = (int)pUVar12;
      __this_13.m_Distance = (float)iVar26;
      __this_13.m_UV.x = (float)pvVar15;
      __this_13.m_UV.y = (float)uVar8;
      __this_13.m_Collider = (UnityEngine_Collider *)in_stack_fffffb38;
      __this_13.m_Point.y = 0.0;
      __this_13.m_Point.x = (float)pfVar28;
      __this_13.m_Normal.x = (float)uVar25;
      __this_13.m_Point.z = (float)uVar48;
      pUVar18 = UnityEngine.RaycastHit::get_collider(__this_13,in_stack_fffffb3c);
      if ((pUVar18 == (UnityEngine_Collider *)0x0) ||
         (pUVar23 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar18,(void *)0x0),
         pUVar23 == (UnityEngine_GameObject *)0x0)) goto LAB_000c6d92;
      iVar22 = UnityEngine.GameObject::get_layer(pUVar23,(void *)0x0);
      iVar19 = *(int *)puVar4;
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)puVar4;
      }
      if ((UnityEngine_Component *)pPVar10->gunfire == (UnityEngine_Component *)0x0)
      goto LAB_000c6d92;
      iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0xc);
      method_02 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)pPVar10->gunfire,(void *)0x0);
      if (iVar22 == iVar19) {
        uVar48 = extraout_r2_06;
        uVar24 = extraout_r3_10;
        if (*(uint *)((int)pvVar16 + 0xc) <= uVar27) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar48 = extraout_r2_07;
          uVar24 = extraout_r3_11;
        }
        __this_15.m_Normal.z = (float)pvVar47;
        __this_15.m_Normal.y = (float)pUVar9;
        __this_15.m_FaceID = (int)pUVar12;
        __this_15.m_Distance = (float)iVar26;
        __this_15.m_UV.x = (float)pvVar15;
        __this_15.m_UV.y = (float)uVar8;
        __this_15.m_Collider = (UnityEngine_Collider *)in_stack_fffffb38;
        __this_15.m_Point.y = 0.0;
        __this_15.m_Point.x = (float)pfVar28;
        __this_15.m_Normal.x = (float)uVar24;
        __this_15.m_Point.z = (float)uVar48;
        pUVar18 = UnityEngine.RaycastHit::get_collider(__this_15,in_stack_fffffb3c);
        if (((pUVar18 == (UnityEngine_Collider *)0x0) ||
            (pUVar9 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)pUVar18,(void *)0x0),
            pUVar9 == (UnityEngine_Transform *)0x0)) ||
           (UVar30 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)(auStack_3c8 + 0xc),pUVar9),
           method_02 == (UnityEngine_Transform *)0x0)) goto LAB_000c6d92;
        pvVar47 = (void *)0x0;
        pUVar9 = pUStack_3b4;
        UnityEngine.Transform::InverseTransformPoint
                  ((UnityEngine_Transform *)auStack_3c8,UVar30,method_02);
        uVar24 = extraout_r3_12;
        pvVar29 = (void *)auStack_3c8._0_4_;
      }
      else {
        uVar24 = extraout_r3_10;
        if (*(uint *)((int)pvVar16 + 0xc) <= uVar27) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar24 = extraout_r3_13;
        }
        __this_14.m_Normal.z = (float)pvVar47;
        __this_14.m_Normal.y = (float)pUVar9;
        __this_14.m_FaceID = (int)pUVar12;
        __this_14.m_Distance = (float)iVar26;
        __this_14.m_UV.x = (float)pvVar15;
        __this_14.m_UV.y = (float)uVar8;
        __this_14.m_Collider = (UnityEngine_Collider *)in_stack_fffffb38;
        __this_14.m_Point.y = (float)pfVar28;
        __this_14.m_Point.x = (float)&UStack_3e0.m_UnityRuntimeReferenceData.cachedPtr;
        __this_14.m_Point.z = (float)(int)((ulonglong)uVar24 << 0x20);
        __this_14.m_Normal.x = (float)(int)(((ulonglong)uVar24 << 0x20) >> 0x20);
        UVar30 = UnityEngine.RaycastHit::get_point(__this_14,in_stack_fffffb3c);
        if (method_02 == (UnityEngine_Transform *)0x0) goto LAB_000c6d92;
        pvVar47 = (void *)0x0;
        pUVar9 = pUStack_3cc;
        UnityEngine.Transform::InverseTransformPoint(&UStack_3e0,UVar30,method_02);
        uVar24 = extraout_r3_14;
        pvVar29 = UStack_3e0.klass;
      }
      if ((float)pvVar29 < 0.0) {
        if (*(uint *)((int)pvVar16 + 0xc) <= uVar27) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar24 = extraout_r3_15;
        }
        __this_16.m_Normal.z = (float)pvVar47;
        __this_16.m_Normal.y = (float)pUVar9;
        __this_16.m_FaceID = (int)pUVar12;
        __this_16.m_Distance = (float)iVar26;
        __this_16.m_UV.x = (float)pvVar15;
        __this_16.m_UV.y = (float)uVar8;
        __this_16.m_Collider = (UnityEngine_Collider *)in_stack_fffffb38;
        __this_16.m_Point.y = (float)pfVar28;
        __this_16.m_Point.x = (float)&UStack_3f8.m_UnityRuntimeReferenceData.cachedPtr;
        __this_16.m_Point.z = (float)(int)((ulonglong)uVar24 << 0x20);
        __this_16.m_Normal.x = (float)(int)(((ulonglong)uVar24 << 0x20) >> 0x20);
        UnityEngine.RaycastHit::get_point(__this_16,in_stack_fffffb3c);
        if (((UnityEngine_Component *)pPVar10->gunfire == (UnityEngine_Component *)0x0) ||
           (pUVar9 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)pPVar10->gunfire,(void *)0x0),
           pUVar9 == (UnityEngine_Transform *)0x0)) goto LAB_000c6d92;
        UVar30 = UnityEngine.Transform::get_position(&UStack_3f8,pUVar9);
        pvVar15 = (void *)0x0;
        b_05.y = (float)extraout_s4_09;
        b_05.x = (float)extraout_s3_09;
        b_05.z = extraout_s5_09;
        pUVar9 = pUStack_3e4;
        pvVar47 = UStack_3f8.klass;
        pUVar12 = UStack_3f8.monitor;
        iVar26 = UStack_3f8.m_UnityRuntimeReferenceData.instanceID;
        UVar30 = UnityEngine.Vector3::op_Subtraction(&fStack_404,UVar30,b_05,(void *)0x0);
        fStack_2d8 = fStack_3fc;
        fStack_2e0 = fStack_404;
        fStack_2dc = fStack_400;
        UnityEngine.Vector3::get_sqrMagnitude(UVar30,&fStack_2e0);
        uVar24 = extraout_r3_16;
        if (extraout_r0_01 < fVar45) {
          if (*(uint *)((int)pvVar16 + 0xc) <= uVar27) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar24 = extraout_r3_17;
          }
          lStack_2ac = *(longlong *)(pfVar28 + 4);
          fStack_298 = pfVar28[9];
          pUStack_294 = (UnityEngine_Transform *)pfVar28[10];
          fStack_2bc = *pfVar28;
          fStack_2b8 = pfVar28[1];
          fStack_2b4 = pfVar28[2];
          pUStack_2b0 = (UnityEngine_Transform *)pfVar28[3];
          fStack_29c = (float)((ulonglong)*(undefined8 *)(pfVar28 + 7) >> 0x20);
          fStack_2a4 = (float)*(undefined8 *)(pfVar28 + 6);
          pUStack_2a0 = (UnityEngine_Transform *)((ulonglong)*(undefined8 *)(pfVar28 + 6) >> 0x20);
          fVar45 = extraout_r0_01;
        }
      }
    }
    pfVar28 = pfVar28 + 0xb;
  }
  __this_04.m_Normal.z = (float)pvVar47;
  __this_04.m_Normal.y = (float)pUVar9;
  __this_04.m_FaceID = (int)pUVar12;
  __this_04.m_Distance = (float)iVar26;
  __this_04.m_UV.x = (float)pvVar15;
  __this_04.m_UV.y = (float)uVar8;
  __this_04.m_Collider = (UnityEngine_Collider *)in_stack_fffffb38;
  __this_04.m_Point.y = (float)&fStack_2bc;
  __this_04.m_Point.x = (float)&uStack_410;
  __this_04.m_Point.z = (float)(int)((ulonglong)uVar24 << 0x20);
  __this_04.m_Normal.x = (float)(int)(((ulonglong)uVar24 << 0x20) >> 0x20);
  UnityEngine.RaycastHit::get_point(__this_04,in_stack_fffffb3c);
  (pPVar10->aimTarget).z = fStack_408;
  (pPVar10->aimTarget).x = (float)(undefined4)uStack_410;
  (pPVar10->aimTarget).y = (float)uStack_410._4_4_;
  if (pPVar10->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c6d92;
  fVar45 = (pPVar10->aimTarget).z;
  UVar30 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_41c,pPVar10->gunfire);
  uVar48 = 0;
  b_06.y = (float)extraout_s4_10;
  b_06.x = (float)extraout_s3_10;
  b_06.z = extraout_s5_10;
  UVar30 = UnityEngine.Vector3::op_Subtraction(&UStack_428,UVar30,b_06,(void *)0x0);
  fStack_2e4 = fStack_420;
  UStack_2ec = UStack_428;
  UnityEngine.Vector3::get_normalized(UVar30,auStack_434);
  __this_05.m_Normal.z = (float)auStack_41c._0_4_;
  __this_05.m_Normal.y = fVar45;
  __this_05.m_FaceID = auStack_41c._4_4_;
  __this_05.m_Distance = (float)auStack_41c._8_4_;
  __this_05.m_UV.x = (float)uVar48;
  __this_05.m_UV.y = (float)uVar8;
  __this_05.m_Collider = (UnityEngine_Collider *)in_stack_fffffb38;
  __this_05.m_Point.y = 0.0;
  __this_05.m_Point.x = (float)&fStack_2bc;
  __this_05.m_Normal.x = (float)extraout_r3_18;
  __this_05.m_Point.z = (float)extraout_r2_08;
  pUVar18 = UnityEngine.RaycastHit::get_collider(__this_05,in_stack_fffffb3c);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar18,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar5) {
    __this_06.m_Normal.z = (float)auStack_41c._0_4_;
    __this_06.m_Normal.y = fVar45;
    __this_06.m_FaceID = auStack_41c._4_4_;
    __this_06.m_Distance = (float)auStack_41c._8_4_;
    __this_06.m_UV.x = (float)uVar48;
    __this_06.m_UV.y = (float)uVar8;
    __this_06.m_Collider = (UnityEngine_Collider *)in_stack_fffffb38;
    __this_06.m_Point.y = 0.0;
    __this_06.m_Point.x = (float)&fStack_2bc;
    __this_06.m_Normal.x = (float)extraout_r3_19;
    __this_06.m_Point.z = (float)extraout_r2_09;
    pUVar18 = UnityEngine.RaycastHit::get_collider(__this_06,in_stack_fffffb3c);
    puVar2 = PTR_DAT_0127cac4;
    pvVar47 = (void *)auStack_41c._0_4_;
    pvVar15 = (void *)auStack_41c._4_4_;
    iVar26 = auStack_41c._8_4_;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
      pvVar47 = (void *)auStack_41c._0_4_;
      pvVar15 = (void *)auStack_41c._4_4_;
      iVar26 = auStack_41c._8_4_;
    }
    __this_22 = (PlayerHitPlayerRequest *)Enemy::GetEnemyByCollider((void *)0x0,pUVar18,(void *)0x0)
    ;
    if ((__this_22 == (PlayerHitPlayerRequest *)0x0) ||
       (pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0),
       pSVar20 == (System_String *)0x0)) goto LAB_000c6d92;
    bVar5 = System.String::StartsWith(pSVar20,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
    if (bVar5) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar14 == (GameApp *)0x0) goto LAB_000c6d92;
      __this_23 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
      pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0);
      if ((__this_23 == (GameWorld *)0x0) ||
         (__this_24 = GameWorld::GetEnemyByID(__this_23,pSVar20,(void *)0x0),
         __this_24 == (Enemy *)0x0)) goto LAB_000c6d92;
      pEVar21 = Enemy::GetState(__this_24,(void *)0x0);
      iVar22 = *(int *)puVar2;
      if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar22 = *(int *)puVar2;
      }
      if (pEVar21 != *(EnemyState **)(*(int *)(iVar22 + 0x50) + 0x14)) {
        if (pvVar11 == (void *)0x0) goto LAB_000c6d92;
        func_0x00e97d5c(&pvStack_278,8,pvVar11);
        iVar22 = (*(code *)*puStack_274)(pvStack_278,__this_24);
        if (iVar22 == 0) {
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (pvVar11,(PenerateHitInfo *)__this_24,*(void **)PTR_DAT_0127d268);
          __this_25 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
          auVar40._12_4_ = 0;
          auVar40._0_12_ = extraout_var_01;
          auVar40 = auVar40 << 0x20;
          DamageProperty::_ctor(__this_25,(void *)0x0);
          if (__this_25 == (DamageProperty *)0x0) goto LAB_000c6d92;
          auVar41._4_12_ = auVar40._4_12_;
          auVar41._0_4_ = pPVar10->damage;
          uVar46 = FPToFixed(auVar41._0_8_,0,0,3,0x20);
          __this_25->damage = (int)uVar46;
          iVar22 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
          __this_25->criticalAttack = iVar22 < 0x50;
          __this_07.m_Normal.z = (float)pvVar47;
          __this_07.m_Normal.y = fVar45;
          __this_07.m_FaceID = (int)pvVar15;
          __this_07.m_Distance = (float)iVar26;
          __this_07.m_UV.x = (float)uVar48;
          __this_07.m_UV.y = (float)uVar8;
          __this_07.m_Collider = (UnityEngine_Collider *)in_stack_fffffb38;
          __this_07.m_Point.y = (float)&fStack_2bc;
          __this_07.m_Point.x = (float)&uStack_440;
          __this_07.m_Point.z = (float)(int)((ulonglong)extraout_r3_20 << 0x20);
          __this_07.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_20 << 0x20) >> 0x20);
          UnityEngine.RaycastHit::get_point(__this_07,in_stack_fffffb3c);
          (__this_25->hitpoint).z = fStack_438;
          (__this_25->hitpoint).x = (float)(undefined4)uStack_440;
          (__this_25->hitpoint).y = (float)uStack_440._4_4_;
          __this_25->isLocal = true;
          __this_25->wType = 7;
          Enemy::HitEnemy(__this_24,__this_25,(void *)0x0);
        }
      }
    }
    else {
      iVar22 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_22,(void *)0x0);
      iVar19 = *(int *)puVar4;
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)puVar4;
      }
      if (iVar22 == *(int *)(*(int *)(iVar19 + 0x50) + 0x24)) {
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar14 == (GameApp *)0x0) ||
           (pGVar17 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar17 == (GameMode *)0x0))
        goto LAB_000c6d92;
        bVar5 = GameMode::IsVSMode(pGVar17,(void *)0x0);
        if (bVar5) {
          fVar45 = pPVar10->damage;
          pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0);
          iVar22 = System.Int32::Parse((void *)0x0,pSVar20,(void *)0x0);
          func_0x00e97d5c(&pvStack_278,6,pPVar10);
          bVar6 = (*(code *)*puStack_274)(pvStack_278);
          uVar46 = FPToFixed((ulonglong)(uint)fVar45,0,0,3,0x20);
          __this_22 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
          fVar45 = (float)(uint)bVar6;
          pvVar47 = (void *)0x0;
          PlayerHitPlayerRequest::_ctor(__this_22,(short)uVar46,iVar22,false,bVar6,(void *)0x0);
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar14 == (GameApp *)0x0) goto LAB_000c6d92;
          __this_26 = GameApp::GetNetworkManager(pGVar14,(void *)0x0);
          if (__this_26 == (NetworkManager *)0x0) {
            func_0x00e899f0();
            goto LAB_000c6a96;
          }
LAB_000c6b8c:
          NetworkManager::SendRequest(__this_26,__this_22,(void *)0x0);
        }
      }
      else {
LAB_000c6a96:
        iVar22 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_22,(void *)0x0);
        iVar19 = *(int *)puVar4;
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar19 = *(int *)puVar4;
        }
        if (iVar22 == *(int *)(*(int *)(iVar19 + 0x50) + 0x40)) {
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar14 == (GameApp *)0x0) ||
             (pGVar17 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar17 == (GameMode *)0x0))
          goto LAB_000c6d92;
          iVar22 = GameMode::get_ModePlay(pGVar17,(void *)0x0);
          if (iVar22 == 9) {
            pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0);
            iVar22 = CMIGift::GetIdByName((void *)0x0,pSVar20,(void *)0x0);
            fVar45 = pPVar10->damage;
            func_0x00e97d5c(&pvStack_278,6);
            bVar6 = (*(code *)*puStack_274)(pvStack_278);
            uVar46 = FPToFixed(CONCAT44((int)((ulonglong)uVar46 >> 0x20),fVar45),0,0,3,0x20);
            __this_22 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
            fVar45 = (float)(uint)bVar6;
            pvVar47 = (void *)0x0;
            PlayerHitItemRequest::_ctor
                      ((PlayerHitItemRequest *)__this_22,(short)uVar46,iVar22,false,bVar6,
                       (void *)0x0);
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar14 == (GameApp *)0x0) ||
               (__this_26 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
               __this_26 == (NetworkManager *)0x0)) goto LAB_000c6d92;
            goto LAB_000c6b8c;
          }
        }
      }
    }
    pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d36c);
    System.Object::_ctor(pvVar11,(void *)0x0);
    __this_08.m_Normal.z = (float)pvVar47;
    __this_08.m_Normal.y = fVar45;
    __this_08.m_FaceID = (int)pvVar15;
    __this_08.m_Distance = (float)iVar26;
    __this_08.m_UV.x = (float)uVar48;
    __this_08.m_UV.y = (float)uVar8;
    __this_08.m_Collider = (UnityEngine_Collider *)in_stack_fffffb38;
    __this_08.m_Point.y = (float)&fStack_2bc;
    __this_08.m_Point.x = (float)&uStack_44c;
    __this_08.m_Point.z = (float)(int)((ulonglong)extraout_r3_21 << 0x20);
    __this_08.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_21 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_08,in_stack_fffffb3c);
    if (pvVar11 == (void *)0x0) goto LAB_000c6d92;
    *(undefined4 *)((int)pvVar11 + 0x10) = uStack_444;
    *(undefined8 *)((int)pvVar11 + 8) = uStack_44c;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)((int)pvVar11 + 0x14) = extraout_r0_02;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)((int)pvVar11 + 0x18) = extraout_r0_03;
    *(undefined4 *)((int)pvVar11 + 0x1c) = 0;
    if (pPVar10->hitPosition == (void *)0x0) goto LAB_000c6d92;
    func_0x00e97d5c(&pvStack_278,0x16);
    (*(code *)*puStack_274)(pvStack_278,pvVar11);
    __this_09.m_Normal.z = (float)pvVar47;
    __this_09.m_Normal.y = fVar45;
    __this_09.m_FaceID = (int)pvVar15;
    __this_09.m_Distance = (float)iVar26;
    __this_09.m_UV.x = (float)uVar48;
    __this_09.m_UV.y = (float)uVar8;
    __this_09.m_Collider = (UnityEngine_Collider *)in_stack_fffffb38;
    __this_09.m_Point.y = (float)&fStack_2bc;
    __this_09.m_Point.x = (float)&UStack_464.m_UnityRuntimeReferenceData.cachedPtr;
    __this_09.m_Point.z = (float)(int)((ulonglong)extraout_r3_22 << 0x20);
    __this_09.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_22 << 0x20) >> 0x20);
    auVar42._0_12_ = UnityEngine.RaycastHit::get_point(__this_09,in_stack_fffffb3c);
    auVar42._12_4_ = extraout_s3_11;
    auVar43._4_12_ = auVar42._4_12_;
    auVar43._0_4_ = pPVar10->splashDamage;
    auVar44._8_8_ = auVar42._8_8_;
    auVar44._0_8_ = FPToFixed(auVar43._0_8_,0,0,3,0x20);
    ExplodeAtPoint(pPVar10,auVar44._0_12_,(int)UStack_464.m_UnityRuntimeReferenceData.cachedPtr,
                   iStack_454,pvStack_450);
  }
  if ((UnityEngine_Component *)pPVar10->gunfire != (UnityEngine_Component *)0x0) {
    pOVar7 = pPVar10->firelineObjectPool;
    pUVar9 = UnityEngine.Component::get_transform
                       ((UnityEngine_Component *)pPVar10->gunfire,(void *)0x0);
    if (pUVar9 != (UnityEngine_Transform *)0x0) {
      UVar30 = UnityEngine.Transform::get_position(&UStack_464,pUVar9);
      UVar30 = UnityEngine.Vector3::op_Multiply(auStack_470,UVar30,d_03,(void *)0x0);
      b_07.y = (float)extraout_s4_11;
      b_07.x = (float)extraout_s3_12;
      b_07.z = extraout_s5_11;
      UnityEngine.Vector3::op_Addition(apvStack_47c,UVar30,b_07,(void *)0x0);
      UVar34 = UnityEngine.Quaternion::get_identity
                         (&UStack_498.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      if (pOVar7 != (ObjectPool *)0x0) {
        pvVar11 = (void *)0x0;
        lookAtRotation_01.x = UVar34.w;
        lookAtRotation_01.y = (float)extraout_s4_12;
        lookAtRotation_01.z = extraout_s5_12;
        rotation_00.y = (float)extraout_s7_02;
        rotation_00.x = (float)extraout_s6_02;
        rotation_00.w = (float)extraout_s9_01;
        rotation_00.z = (float)extraout_s8_01;
        pUVar23 = ObjectPool::CreateObject
                            (pOVar7,UVar34._0_12_,lookAtRotation_01,rotation_00,apvStack_47c[0]);
        if ((pUVar23 != (UnityEngine_GameObject *)0x0) &&
           (pUVar9 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0),
           pUVar9 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::Rotate(pUVar9,UVar34.x,UVar34.y,UVar34.z,(void *)0x43340000);
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)pUVar23,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar5) {
LAB_000c6d66:
            pPVar10->attacked = false;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            pPVar10->lastAttackTime = extraout_r0_04;
            Weapon::SetLastAttackTimeShared((Weapon *)pPVar10,(void *)0x0);
            return;
          }
          pUVar13 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (pUVar23,*(void **)PTR_DAT_0127d24c);
          if ((pUVar13 != (UnityEngine_SpriteRenderer *)0x0) &&
             (pUVar9 = UnityEngine.Component::get_transform
                                 ((UnityEngine_Component *)pUVar13,(void *)0x0),
             pUVar9 != (UnityEngine_Transform *)0x0)) {
            uVar8 = 0;
            UnityEngine.Transform::Rotate(pUVar9,UVar34.x,UVar34.y,UVar34.z,(void *)0x42b40000);
            if (pPVar10->gunfire != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_498,pPVar10->gunfire);
              pUVar13[1].m_UnityRuntimeReferenceData.instanceID =
                   UStack_498.m_UnityRuntimeReferenceData.instanceID;
              pUVar13[1].klass = UStack_498.klass;
              pUVar13[1].monitor = UStack_498.monitor;
              __this_10.m_Normal.z = (float)uStack_430;
              __this_10.m_Normal.y = (float)uVar8;
              __this_10.m_FaceID = uStack_42c;
              __this_10.m_Distance = (float)UStack_498.m_UnityRuntimeReferenceData.cachedPtr;
              __this_10.m_UV.x = (float)uStack_488;
              __this_10.m_UV.y = (float)uStack_484;
              __this_10.m_Collider = (UnityEngine_Collider *)uStack_480;
              __this_10.m_Point.y = (float)&fStack_2bc;
              __this_10.m_Point.x = (float)&uStack_4a4;
              __this_10.m_Point.z = (float)(int)((ulonglong)extraout_r3_23 << 0x20);
              __this_10.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_23 << 0x20) >> 0x20);
              UnityEngine.RaycastHit::get_point(__this_10,pvVar11);
              pUVar13[2].monitor = pvStack_49c;
              *(undefined8 *)&pUVar13[1].m_UnityRuntimeReferenceData.cachedPtr = uStack_4a4;
              goto LAB_000c6d66;
            }
          }
        }
      }
    }
  }
LAB_000c6d92:
  iVar26 = func_0x00e899f0();
  if (cRam0141cab8 == '\0') {
    uVar8 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x49a);
    *(undefined4 *)PTR_DAT_0127d280 = uVar8;
    uVar8 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar8;
    uVar8 = func_0x00e8e864(0x800002ad);
    *(undefined4 *)PTR_DAT_0127d278 = uVar8;
    uVar8 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar8;
    cRam0141cab8 = '\x01';
  }
  *(undefined4 *)(iVar26 + 0x6c) = 0x40000000;
  *(undefined1 *)(iVar26 + 0x74) = 1;
  puVar3 = PTR_DAT_0127ccb4;
  *(undefined4 *)(iVar26 + 0x88) = 0x41800000;
  *(undefined4 *)(iVar26 + 0x94) = 0x42480000;
  *(undefined4 *)(iVar26 + 0x98) = 0x40000000;
  *(undefined4 *)(iVar26 + 0x9c) = 0x40400000;
  *(undefined4 *)(iVar26 + 0xa0) = 0x40a33333;
  *(undefined4 *)(iVar26 + 0xa4) = 0x3f000000;
  __this_27 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar3);
  Timer::_ctor(__this_27,(void *)0x0);
  *(Timer **)(iVar26 + 0xa8) = __this_27;
  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d280);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar11,*(void **)PTR_DAT_0127d278);
  *(void **)(iVar26 + 0xbc) = pvVar11;
  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar11,*(void **)PTR_DAT_0127d274);
  *(void **)(iVar26 + 0xc0) = pvVar11;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar26);
  return;
}



// void PlasmaNeo__PlaySound (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0xc1864

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::PlaySound(PlasmaNeo *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_RaycastHit __this_06;
  UnityEngine_RaycastHit __this_07;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_RaycastHit __this_09;
  UnityEngine_RaycastHit __this_10;
  UnityEngine_RaycastHit __this_11;
  UnityEngine_RaycastHit __this_12;
  UnityEngine_RaycastHit __this_13;
  UnityEngine_RaycastHit __this_14;
  UnityEngine_RaycastHit __this_15;
  UnityEngine_RaycastHit __this_16;
  undefined1 auVar1 [28];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  byte bVar6;
  undefined4 uVar7;
  AudioManager *__this_17;
  UnityEngine_Transform *pUVar8;
  PlasmaNeo *pPVar9;
  int iVar10;
  UnityEngine_GameObject *pUVar11;
  void *pvVar12;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_SpriteRenderer *pUVar13;
  GameApp *pGVar14;
  UserState *__this_18;
  UnityEngine_Camera *__this_19;
  UnityEngine_Camera *__this_20;
  UnityEngine_GUILayer *method_00;
  int iVar15;
  void *pvVar16;
  void *pvVar17;
  GameMode *pGVar18;
  UnityEngine_Collider *pUVar19;
  int iVar20;
  System_String *pSVar21;
  RemotePlayer *__this_21;
  UnityEngine_Transform *method_01;
  float extraout_r0_01;
  PlayerHitPlayerRequest *__this_22;
  GameWorld *__this_23;
  Enemy *__this_24;
  EnemyState *pEVar22;
  DamageProperty *__this_25;
  NetworkManager *__this_26;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  Timer *__this_27;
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
  uint extraout_r3;
  uint extraout_r3_00;
  uint uVar23;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 uVar24;
  uint extraout_r3_06;
  uint extraout_r3_07;
  undefined4 extraout_r3_08;
  undefined4 extraout_r3_09;
  uint extraout_r3_10;
  uint extraout_r3_11;
  uint extraout_r3_12;
  uint extraout_r3_13;
  uint extraout_r3_14;
  uint extraout_r3_15;
  uint extraout_r3_16;
  uint extraout_r3_17;
  undefined4 extraout_r3_18;
  undefined4 extraout_r3_19;
  uint extraout_r3_20;
  uint extraout_r3_21;
  uint extraout_r3_22;
  uint extraout_r3_23;
  uint uVar25;
  ObjectPool *pOVar26;
  float *pfVar27;
  float fVar28;
  UnityEngine_Vector3 UVar30;
  undefined4 extraout_s3;
  undefined1 auVar31 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  UnityEngine_Quaternion UVar34;
  float extraout_s3_00;
  UnityEngine_Quaternion UVar35;
  float d;
  undefined4 extraout_s3_01;
  float d_00;
  undefined4 extraout_s3_02;
  undefined8 extraout_d1;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  void *pvVar29;
  undefined1 auVar38 [16];
  undefined4 extraout_s3_03;
  float d_01;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  float d_02;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined1 auVar39 [16];
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 extraout_var_01 [12];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined4 extraout_s3_11;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float d_03;
  undefined4 extraout_s3_12;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float y;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float z;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s7;
  float extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 extraout_s7_02;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 extraout_s8_01;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 extraout_s9_01;
  float fVar45;
  undefined8 uVar46;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 lookAtRotation_00;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 lookAtRotation_01;
  UnityEngine_Vector3 axis;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  void *pvVar47;
  undefined4 uVar48;
  undefined4 in_stack_fffffb44;
  undefined4 in_stack_fffffb48;
  void *in_stack_fffffb4c;
  undefined8 uStack_494;
  void *pvStack_48c;
  UnityEngine_Transform UStack_488;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  void *apvStack_46c [3];
  undefined1 auStack_460 [12];
  UnityEngine_Transform UStack_454;
  int iStack_444;
  void *pvStack_440;
  undefined8 uStack_43c;
  undefined4 uStack_434;
  undefined8 uStack_430;
  float fStack_428;
  undefined1 auStack_424 [4];
  undefined4 uStack_420;
  undefined4 uStack_41c;
  UnityEngine_ReferenceData UStack_418;
  float fStack_410;
  undefined1 auStack_40c [12];
  undefined8 uStack_400;
  float fStack_3f8;
  float fStack_3f4;
  float fStack_3f0;
  float fStack_3ec;
  UnityEngine_Transform UStack_3e8;
  UnityEngine_Transform *pUStack_3d4;
  UnityEngine_Transform UStack_3d0;
  UnityEngine_Transform *pUStack_3bc;
  undefined1 auStack_3b8 [20];
  UnityEngine_Transform *pUStack_3a4;
  undefined1 auStack_3a0 [12];
  undefined4 uStack_394;
  undefined8 uStack_390;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined1 auStack_37c [12];
  float fStack_370;
  float fStack_36c;
  float fStack_368;
  undefined1 auStack_364 [24];
  void *pvStack_34c;
  undefined8 uStack_348;
  undefined1 auStack_340 [12];
  UnityEngine_Transform UStack_334;
  undefined4 uStack_324;
  void *pvStack_320;
  float fStack_31c;
  float fStack_318;
  float fStack_314;
  undefined1 auStack_310 [24];
  void *pvStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined1 auStack_2ec [4];
  void *pvStack_2e8;
  undefined1 auStack_2e4 [8];
  UnityEngine_ReferenceData UStack_2dc;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  float fStack_2c8;
  float fStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  float fStack_2b8;
  float fStack_2b4;
  float fStack_2b0;
  float fStack_2ac;
  float fStack_2a8;
  float fStack_2a4;
  UnityEngine_Transform *pUStack_2a0;
  longlong lStack_29c;
  float fStack_294;
  UnityEngine_Transform *pUStack_290;
  float fStack_28c;
  float fStack_288;
  UnityEngine_Transform *pUStack_284;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  UnityEngine_Transform *pUStack_274;
  void *pvStack_270;
  UnityEngine_Transform *pUStack_26c;
  void *pvStack_268;
  undefined4 *puStack_264;
  UnityEngine_RaycastHit *hitInfo;
  UnityEngine_Transform *pUVar49;
  UnityEngine_AudioSource *pUVar50;
  void *in_stack_fffffdfc;
  undefined8 uStack_1f4;
  void *pvStack_1ec;
  undefined1 auStack_1e8 [12];
  undefined1 auStack_1dc [20];
  int iStack_1c8;
  void *apvStack_1c4 [4];
  void *apvStack_1b4 [3];
  undefined1 auStack_1a8 [12];
  UnityEngine_Transform UStack_19c;
  UnityEngine_Transform UStack_184;
  UnityEngine_Transform UStack_168;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [12];
  undefined1 auStack_13c [28];
  undefined1 auStack_120 [12];
  UnityEngine_Transform UStack_114;
  undefined1 auStack_f8 [12];
  undefined8 uStack_ec;
  float fStack_e4;
  undefined1 auStack_e0 [20];
  float fStack_cc;
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined1 auStack_b0 [12];
  undefined1 auStack_a4 [16];
  undefined4 uStack_94;
  float fStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  UnityEngine_Transform *pUStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  void *apvStack_24 [3];
  
  if (cRam0141caa8 == '\0') {
    uVar7 = func_0x00e8f1d0(0x62b);
    *(undefined4 *)PTR_DAT_0127d500 = uVar7;
    cRam0141caa8 = '\x01';
  }
  if (__this->playSoundTimer != (Timer *)0x0) {
    bVar5 = Timer::Ready(__this->playSoundTimer,(void *)0x0);
    if (!bVar5) {
      return;
    }
    __this_17 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((__this->player != (Player *)0x0) &&
        (pUVar8 = Player::GetTransform(__this->player,(void *)0x0),
        pUVar8 != (UnityEngine_Transform *)0x0)) &&
       (UVar30 = UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_24,pUVar8),
       __this_17 != (AudioManager *)0x0)) {
      AudioManager::PlaySoundAt(__this_17,*(System_String **)PTR_DAT_0127d500,UVar30,apvStack_24[0])
      ;
      if (__this->playSoundTimer != (Timer *)0x0) {
        Timer::Do(__this->playSoundTimer,(void *)0x0);
        return;
      }
    }
  }
  pPVar9 = (PlasmaNeo *)func_0x00e899f0();
  if (cRam0141caac == '\0') {
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0x49f);
    *(undefined4 *)PTR_DAT_0127d36c = uVar7;
    uVar7 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar7;
    cRam0141caac = '\x01';
  }
  uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_90 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_8c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_6c = 0;
  uStack_88 = 0;
  pUStack_58 = (UnityEngine_Transform *)0x0;
  auStack_a4._0_4_ = (void *)0x0;
  auStack_a4._4_4_ = (void *)0x0;
  auStack_b0._0_4_ = (void *)0x0;
  auStack_b0._4_4_ = (void *)0x0;
  fStack_5c = 0.0;
  auStack_a4._8_4_ = 0;
  auStack_b0._8_4_ = 0;
  auStack_a4._12_4_ = 0;
  uStack_84 = uStack_94;
  fStack_80 = fStack_90;
  fStack_7c = fStack_8c;
  uStack_78 = uStack_94;
  fStack_74 = fStack_90;
  fStack_70 = fStack_8c;
  uStack_68 = uStack_94;
  fStack_64 = fStack_90;
  fStack_60 = fStack_8c;
  Weapon::CreateTrajectory((Weapon *)pPVar9,(void *)0x0);
  if (((UnityEngine_Component *)pPVar9->gunfire != (UnityEngine_Component *)0x0) &&
     (pUVar8 = UnityEngine.Component::get_transform
                         ((UnityEngine_Component *)pPVar9->gunfire,(void *)0x0),
     pUVar8 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_c8 + 0xc),pUVar8);
    if ((pPVar9->player != (Player *)0x0) &&
       (pUVar8 = Player::GetTransform(pPVar9->player,(void *)0x0),
       pUVar8 != (UnityEngine_Transform *)0x0)) {
      auVar31._0_12_ =
           UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_c8,pUVar8);
      __this_00.m_Direction.z = (float)auStack_c8._4_4_;
      __this_00.m_Direction.y = (float)auStack_c8._0_4_;
      __this_00.m_Origin.y = (float)auStack_c8._12_4_;
      __this_00.m_Origin.x = (float)&uStack_6c;
      __this_00.m_Origin.z = (float)(undefined4)uStack_b8;
      __this_00.m_Direction.x = (float)uStack_b8._4_4_;
      UVar30.y = (float)extraout_s4;
      UVar30.x = (float)extraout_s3;
      UVar30.z = extraout_s5;
      auVar31._12_4_ = extraout_s3;
      UnityEngine.Ray::_ctor(__this_00,auVar31._0_12_,UVar30,(void *)auStack_c8._8_4_);
      pUVar8 = pUStack_58;
      fVar28 = fStack_5c;
      fVar45 = fStack_60;
      puVar3 = PTR_DAT_0127cc1c;
      iVar10 = *(int *)PTR_DAT_0127cc1c;
      ray.m_Origin.y = (float)uStack_68;
      ray.m_Origin.x = (float)uStack_6c;
      ray.m_Origin.z = fStack_64;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        auVar31._0_4_ = func_0x00e97f1c();
        auVar31._4_12_ = extraout_var;
        iVar10 = *(int *)puVar3;
      }
      pUVar11 = (UnityEngine_GameObject *)
                (1 << (*(uint *)(*(int *)(iVar10 + 0x50) + 4) & 0x1f) |
                1 << (*(uint *)(*(int *)(iVar10 + 0x50) + 8) & 0x1f));
      hitInfo = (UnityEngine_RaycastHit *)(auStack_a4 + 0xc);
      pUVar49 = (UnityEngine_Transform *)0x447a0000;
      pUVar50 = (UnityEngine_AudioSource *)0x0;
      ray.m_Direction.y = fVar28;
      ray.m_Direction.x = fVar45;
      ray.m_Direction.z = (float)pUVar8;
      bVar5 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar31._0_4_,0x447a0000,pUVar11)
      ;
      if (bVar5) {
        __this_01.m_Normal.z = fVar28;
        __this_01.m_Normal.y = fVar45;
        __this_01.m_FaceID = (int)pUVar8;
        __this_01.m_Distance = (float)hitInfo;
        __this_01.m_UV.x = (float)pUVar49;
        __this_01.m_UV.y = (float)pUVar11;
        __this_01.m_Collider = (UnityEngine_Collider *)pUVar50;
        __this_01.m_Point.y = (float)(auStack_a4 + 0xc);
        __this_01.m_Point.x = (float)(auStack_e0 + 0xc);
        __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
        __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
        UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffdfc);
      }
      else {
        if (pPVar9->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000c5ef6;
        UnityEngine.Transform::TransformPoint
                  ((UnityEngine_Transform *)auStack_e0,auVar31._0_4_,auVar31._4_4_,auVar31._8_4_,
                   pPVar9->cameraTransform);
        fStack_cc = (float)auStack_e0._8_4_;
        auStack_e0._12_8_ = auStack_e0._0_8_;
      }
      (pPVar9->aimTarget).z = fStack_cc;
      (pPVar9->aimTarget).x = (float)auStack_e0._12_4_;
      (pPVar9->aimTarget).y = (float)auStack_e0._16_4_;
      pvVar12 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d36c);
      System.Object::_ctor(pvVar12,(void *)0x0);
      uStack_ec._0_4_ = (pPVar9->aimTarget).x;
      uStack_ec._4_4_ = (pPVar9->aimTarget).y;
      fStack_e4 = (pPVar9->aimTarget).z;
      if (pvVar12 != (void *)0x0) {
        *(float *)((int)pvVar12 + 0x10) = fStack_e4;
        *(undefined8 *)((int)pvVar12 + 8) = uStack_ec;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        *(undefined4 *)((int)pvVar12 + 0x14) = extraout_r0;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        *(undefined4 *)((int)pvVar12 + 0x18) = extraout_r0_00;
        *(undefined4 *)((int)pvVar12 + 0x1c) = 0;
        if (pPVar9->hitPosition != (void *)0x0) {
          func_0x00e97d5c(&uStack_54,0x16);
          (*(code *)*puStack_50)(uStack_54,pvVar12);
          auVar32._0_4_ = pPVar9->splashDamage;
          auVar32._4_12_ = extraout_var_00;
          auVar33._8_8_ = extraout_var_00._4_8_;
          auVar33._0_8_ = FPToFixed(auVar32._0_8_,0,0,3,0x20);
          ExplodeAtPoint(pPVar9,auVar33._0_12_,(int)(pPVar9->aimTarget).x,(int)(pPVar9->aimTarget).y
                         ,(void *)(pPVar9->aimTarget).z);
          pvVar12 = (void *)(pPVar9->aimTarget).x;
          pOVar26 = pPVar9->sparksObjectPool;
          UnityEngine.Vector3::get_one(auStack_f8,(void *)0x0);
          UVar34 = UnityEngine.Quaternion::get_identity
                             (&UStack_114.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
          if (pOVar26 != (ObjectPool *)0x0) {
            lookAtRotation.x = UVar34.w;
            lookAtRotation.y = (float)extraout_s4_00;
            lookAtRotation.z = extraout_s5_00;
            UVar35.y = (float)extraout_s7;
            UVar35.x = (float)extraout_s6;
            UVar35.w = (float)extraout_s9;
            UVar35.z = (float)extraout_s8;
            ObjectPool::CreateObject(pOVar26,UVar34._0_12_,lookAtRotation,UVar35,pvVar12);
            if ((pPVar9->player != (Player *)0x0) &&
               (pUVar8 = Player::GetTransform(pPVar9->player,(void *)0x0),
               pUVar8 != (UnityEngine_Transform *)0x0)) {
              UVar30 = UnityEngine.Transform::get_forward(&UStack_114,pUVar8);
              auStack_a4._8_4_ = UStack_114.m_UnityRuntimeReferenceData.instanceID;
              auStack_a4._0_4_ = UStack_114.klass;
              auStack_a4._4_4_ = UStack_114.monitor;
              UnityEngine.Vector3::get_normalized(UVar30,auStack_120);
              if ((UnityEngine_Component *)pPVar9->gunfire != (UnityEngine_Component *)0x0) {
                pUVar8 = UnityEngine.Component::get_transform
                                   ((UnityEngine_Component *)pPVar9->gunfire,(void *)0x0);
                if (((pPVar9->player != (Player *)0x0) &&
                    (pUVar49 = Player::GetTransform(pPVar9->player,(void *)0x0),
                    pUVar49 != (UnityEngine_Transform *)0x0)) &&
                   (UVar34 = UnityEngine.Transform::get_rotation
                                       ((UnityEngine_Transform *)(auStack_13c + 0xc),pUVar49),
                   pUVar8 != (UnityEngine_Transform *)0x0)) {
                  UnityEngine.Transform::set_rotation(pUVar8,UVar34,(void *)auStack_13c._12_4_);
                  if ((UnityEngine_Component *)pPVar9->gunfire != (UnityEngine_Component *)0x0) {
                    pUVar8 = UnityEngine.Component::get_transform
                                       ((UnityEngine_Component *)pPVar9->gunfire,(void *)0x0);
                    if (pPVar9->player != (Player *)0x0) {
                      Player::get_AngleV(pPVar9->player,(void *)0x0);
                      if (((UnityEngine_Component *)pPVar9->gunfire != (UnityEngine_Component *)0x0)
                         && (pUVar49 = UnityEngine.Component::get_transform
                                                 ((UnityEngine_Component *)pPVar9->gunfire,
                                                  (void *)0x0),
                            pUVar49 != (UnityEngine_Transform *)0x0)) {
                        UVar30 = UnityEngine.Transform::get_right
                                           ((UnityEngine_Transform *)auStack_13c,pUVar49);
                        UVar30 = UnityEngine.Vector3::op_UnaryNegation
                                           (auStack_148,UVar30,(void *)0x0);
                        axis.z = extraout_s3_00;
                        axis.x = UVar30.y;
                        axis.y = UVar30.z;
                        UnityEngine.Quaternion::AngleAxis(auStack_158,UVar30.x,axis,(void *)0x0);
                        if (((UnityEngine_Component *)pPVar9->gunfire !=
                             (UnityEngine_Component *)0x0) &&
                           (pUVar49 = UnityEngine.Component::get_transform
                                                ((UnityEngine_Component *)pPVar9->gunfire,
                                                 (void *)0x0),
                           pUVar49 != (UnityEngine_Transform *)0x0)) {
                          UVar35 = UnityEngine.Transform::get_rotation(&UStack_168,pUVar49);
                          UVar34.y = (float)extraout_s5_01;
                          UVar34.x = (float)extraout_s4_01;
                          UVar34.z = (float)extraout_s6_00;
                          UVar34.w = extraout_s7_00;
                          UVar34 = UnityEngine.Quaternion::op_Multiply
                                             (&UStack_184.m_UnityRuntimeReferenceData.cachedPtr,
                                              UVar35,UVar34,(void *)0x0);
                          if (pUVar8 != (UnityEngine_Transform *)0x0) {
                            UnityEngine.Transform::set_rotation
                                      (pUVar8,UVar34,
                                       UStack_184.m_UnityRuntimeReferenceData.cachedPtr);
                            if (((UnityEngine_Component *)pPVar9->gunfire !=
                                 (UnityEngine_Component *)0x0) &&
                               (pUVar8 = UnityEngine.Component::get_transform
                                                   ((UnityEngine_Component *)pPVar9->gunfire,
                                                    (void *)0x0),
                               pUVar8 != (UnityEngine_Transform *)0x0)) {
                              UVar30 = UnityEngine.Transform::get_forward(&UStack_184,pUVar8);
                              auStack_b0._8_4_ = UStack_184.m_UnityRuntimeReferenceData.instanceID;
                              auStack_b0._0_4_ = UStack_184.klass;
                              auStack_b0._4_4_ = UStack_184.monitor;
                              UnityEngine.Vector3::get_normalized
                                        (UVar30,&UStack_19c.m_UnityRuntimeReferenceData.cachedPtr);
                              if ((UnityEngine_Component *)pPVar9->gunfire !=
                                  (UnityEngine_Component *)0x0) {
                                pOVar26 = pPVar9->firelineObjectPool;
                                pUVar8 = UnityEngine.Component::get_transform
                                                   ((UnityEngine_Component *)pPVar9->gunfire,
                                                    (void *)0x0);
                                if (pUVar8 != (UnityEngine_Transform *)0x0) {
                                  UVar30 = UnityEngine.Transform::get_position(&UStack_19c,pUVar8);
                                  UVar30 = UnityEngine.Vector3::op_Multiply
                                                     (auStack_1a8,UVar30,d,(void *)0x0);
                                  b.y = (float)extraout_s4_02;
                                  b.x = (float)extraout_s3_01;
                                  b.z = extraout_s5_02;
                                  UnityEngine.Vector3::op_Addition
                                            (apvStack_1b4,UVar30,b,(void *)0x0);
                                  UVar34 = UnityEngine.Quaternion::get_identity
                                                     (apvStack_1c4,(void *)0x0);
                                  if (((pOVar26 != (ObjectPool *)0x0) &&
                                      (lookAtRotation_00.x = UVar34.w,
                                      lookAtRotation_00.y = (float)extraout_s4_03,
                                      lookAtRotation_00.z = extraout_s5_03,
                                      rotation.y = (float)extraout_s7_01,
                                      rotation.x = (float)extraout_s6_01,
                                      rotation.w = (float)extraout_s9_00,
                                      rotation.z = (float)extraout_s8_00,
                                      pUVar11 = ObjectPool::CreateObject
                                                          (pOVar26,UVar34._0_12_,lookAtRotation_00,
                                                           rotation,apvStack_1b4[0]),
                                      pUVar11 != (UnityEngine_GameObject *)0x0)) &&
                                     (pUVar8 = UnityEngine.GameObject::get_transform
                                                         (pUVar11,(void *)0x0),
                                     pUVar8 != (UnityEngine_Transform *)0x0)) {
                                    UnityEngine.Transform::Rotate
                                              (pUVar8,UVar34.x,UVar34.y,UVar34.z,(void *)0x43340000)
                                    ;
                                    bVar5 = UnityEngine.Object::op_Equality
                                                      ((void *)0x0,(UnityEngine_Object *)pUVar11,
                                                       (UnityEngine_Object *)0x0,(void *)0x0);
                                    if (bVar5) {
LAB_000c5ece:
                                      bVar5 = UnityEngine.Object::op_Inequality
                                                        ((void *)0x0,
                                                         (UnityEngine_Object *)pPVar9->gunfireObj,
                                                         (UnityEngine_Object *)0x0,(void *)0x0);
                                      if (!bVar5) {
                                        return;
                                      }
                                      if (pPVar9->gunfireObj != (UnityEngine_GameObject *)0x0) {
                                        UnityEngine.GameObject::SetActiveRecursively
                                                  (pPVar9->gunfireObj,true,(void *)0x0);
                                        return;
                                      }
                                    }
                                    else {
                                      pUVar13 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                          (pUVar11,*(void **)PTR_DAT_0127d24c);
                                      if ((pUVar13 != (UnityEngine_SpriteRenderer *)0x0) &&
                                         (pUVar8 = UnityEngine.Component::get_transform
                                                             ((UnityEngine_Component *)pUVar13,
                                                              (void *)0x0),
                                         pUVar8 != (UnityEngine_Transform *)0x0)) {
                                        UnityEngine.Transform::Rotate
                                                  (pUVar8,UVar34.x,UVar34.y,UVar34.z,
                                                   (void *)0x42b40000);
                                        if (pPVar9->gunfire != (UnityEngine_Transform *)0x0) {
                                          UnityEngine.Transform::get_position
                                                    ((UnityEngine_Transform *)(auStack_1dc + 0xc),
                                                     pPVar9->gunfire);
                                          pUVar13[1].m_UnityRuntimeReferenceData.instanceID =
                                               iStack_1c8;
                                          pUVar13[1].klass = (void *)auStack_1dc._12_4_;
                                          pUVar13[1].monitor = (void *)auStack_1dc._16_4_;
                                          if (pPVar9->gunfire != (UnityEngine_Transform *)0x0) {
                                            UVar30 = UnityEngine.Transform::get_position
                                                               ((UnityEngine_Transform *)auStack_1dc
                                                                ,pPVar9->gunfire);
                                            UVar30 = UnityEngine.Vector3::op_Multiply
                                                               (auStack_1e8,UVar30,d_00,(void *)0x0)
                                            ;
                                            b_00.y = (float)extraout_s4_04;
                                            b_00.x = (float)extraout_s3_02;
                                            b_00.z = extraout_s5_04;
                                            UnityEngine.Vector3::op_Addition
                                                      (&uStack_1f4,UVar30,b_00,(void *)0x0);
                                            pUVar13[2].monitor = pvStack_1ec;
                                            *(undefined8 *)
                                             &pUVar13[1].m_UnityRuntimeReferenceData.cachedPtr =
                                                 uStack_1f4;
                                            goto LAB_000c5ece;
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
LAB_000c5ef6:
  pPVar9 = (PlasmaNeo *)func_0x00e899f0();
  if (cRam0141cab4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar7;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    uVar7 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar7;
    uVar7 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar7;
    uVar7 = func_0x00e8e7f8(0x49f);
    *(undefined4 *)PTR_DAT_0127d36c = uVar7;
    uVar7 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar7;
    uVar7 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    cRam0141cab4 = '\x01';
  }
  puVar3 = PTR_DAT_0127cb14;
  fStack_2a8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_2a4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_2a0 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUStack_284 = pUStack_2a0;
  fStack_288 = fStack_2a4;
  lStack_29c = (ulonglong)(uint)fStack_2a8 << 0x20;
  fStack_280 = 0.0;
  pUStack_26c = (UnityEngine_Transform *)0x0;
  fStack_2b4 = 0.0;
  fStack_2b8 = 0.0;
  fStack_2c0 = 0.0;
  fStack_2c4 = 0.0;
  fStack_2cc = 0.0;
  fStack_2d0 = 0.0;
  UStack_2dc.instanceID = 0;
  UStack_2dc.cachedPtr = (void *)0x0;
  pvStack_270 = (void *)0x0;
  fStack_2ac = 0.0;
  fStack_2b0 = 0.0;
  fStack_2bc = 0.0;
  fStack_2c8 = 0.0;
  fStack_2d4 = 0.0;
  fStack_294 = fStack_2a4;
  pUStack_290 = pUStack_2a0;
  fStack_28c = fStack_2a8;
  fStack_27c = fStack_2a8;
  fStack_278 = fStack_2a4;
  pUStack_274 = pUStack_2a0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar14 == (GameApp *)0x0) ||
     (__this_18 = GameApp::GetUserState(pGVar14,(void *)0x0), __this_18 == (UserState *)0x0))
  goto LAB_000c6d92;
  UserState::UseEnegy(__this_18,pPVar9->enegyConsume,(void *)0x0);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pPVar9->gunfireObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar5) {
    if (pPVar9->gunfireObj == (UnityEngine_GameObject *)0x0) goto LAB_000c6d92;
    UnityEngine.GameObject::SetActiveRecursively(pPVar9->gunfireObj,true,(void *)0x0);
  }
  pvVar12 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar12,*(void **)PTR_DAT_0127d274);
  __this_19 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_19 == (UnityEngine_Camera *)0x0) goto LAB_000c6d92;
  pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_19,(void *)0x0);
  __this_20 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_20 == (UnityEngine_Camera *)0x0) goto LAB_000c6d92;
  method_00 = UnityEngine.Component::GetComponent<GUILayer>
                        ((UnityEngine_Component *)__this_20,*(void **)PTR_DAT_0127ca88);
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    fStack_280 = 0.0;
  }
  else {
    _memset(&fStack_280,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (method_00 == (UnityEngine_GUILayer *)0x0) goto LAB_000c6d92;
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_2e4,method_00);
  iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  auVar36._0_8_ =
       ThirdPersonStandardCameraScript::get_ReticlePosition
                 ((ThirdPersonStandardCameraScript *)auStack_2ec,method_00);
  auVar36._8_8_ = extraout_d1;
  auVar37._4_12_ = auVar36._4_12_;
  auVar37._0_4_ = pvStack_2e8;
  uVar46 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
  uStack_2f4 = 0;
  pvStack_2f8 = (void *)0x0;
  auVar38._0_8_ = FloatVectorSub(uVar46,auVar37._0_8_,2,0x20);
  auVar38._8_8_ = extraout_d1;
  uStack_2f0 = 0;
  UnityEngine.Vector3::_ctor
            (auVar38._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_2f8);
  UnityEngine.Camera::ScreenToWorldPoint
            ((UnityEngine_Camera *)(auStack_310 + 0xc),auVar38._0_12_,__this_19);
  if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_000c6d92;
  UVar30 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_310,pUVar8);
  b_01.y = (float)extraout_s4_05;
  b_01.x = (float)extraout_s3_03;
  b_01.z = extraout_s5_05;
  UVar30 = UnityEngine.Vector3::op_Subtraction(&fStack_31c,UVar30,b_01,(void *)0x0);
  fStack_2b0 = fStack_314;
  fStack_2b8 = fStack_31c;
  fStack_2b4 = fStack_318;
  UnityEngine.Vector3::get_normalized(UVar30,&UStack_334.m_UnityRuntimeReferenceData.cachedPtr);
  UVar30 = UnityEngine.Transform::get_position(&UStack_334,pUVar8);
  UVar30 = UnityEngine.Vector3::op_Multiply(auStack_340,UVar30,d_01,(void *)0x0);
  b_02.y = (float)extraout_s4_06;
  b_02.x = (float)extraout_s3_04;
  b_02.z = extraout_s5_06;
  UVar30 = UnityEngine.Vector3::op_Addition(&pvStack_34c,UVar30,b_02,(void *)0x0);
  __this_02.m_Direction.z = (float)uStack_324;
  __this_02.m_Direction.y = (float)UStack_334.m_UnityRuntimeReferenceData.cachedPtr;
  __this_02.m_Origin.y = (float)pvStack_34c;
  __this_02.m_Origin.x = (float)&fStack_280;
  __this_02.m_Origin.z = (float)(undefined4)uStack_348;
  __this_02.m_Direction.x = (float)uStack_348._4_4_;
  direction.y = (float)b_02.y;
  direction.x = (float)extraout_s3_05;
  direction.z = b_02.z;
  UnityEngine.Ray::_ctor(__this_02,UVar30,direction,pvStack_320);
  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
    fStack_2ac = 0.0;
  }
  else {
    _memset(&fStack_2ac,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_364 + 0xc),pUVar8);
  UVar30 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_364,pUVar8);
  b_03.y = (float)extraout_s4_07;
  b_03.x = (float)extraout_s3_06;
  b_03.z = extraout_s5_07;
  UVar30 = UnityEngine.Vector3::op_Subtraction(&fStack_370,UVar30,b_03,(void *)0x0);
  fStack_2bc = fStack_368;
  fStack_2c4 = fStack_370;
  fStack_2c0 = fStack_36c;
  UVar30 = UnityEngine.Vector3::get_normalized(UVar30,auStack_37c);
  UVar30 = UnityEngine.Vector3::op_Multiply(&uStack_388,UVar30,d_02,(void *)0x0);
  uVar7 = 0;
  b_04.y = (float)extraout_s4_08;
  b_04.x = (float)extraout_s3_07;
  b_04.z = extraout_s5_08;
  auVar39._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_394,UVar30,b_04,(void *)0x0);
  auVar39._12_4_ = extraout_s3_08;
  auVar1._4_4_ = uStack_384;
  auVar1._0_4_ = uStack_388;
  auVar1._8_4_ = uStack_380;
  auVar1._12_4_ = uVar7;
  auVar1._16_4_ = in_stack_fffffb44;
  auVar1._20_4_ = in_stack_fffffb48;
  auVar1._24_4_ = 0;
  auVar1 = auVar1 << 0x20;
  __this_03.m_Point.y = (float)uStack_394;
  __this_03.m_Point.x = (float)&fStack_2ac;
  __this_03.m_Point.z = (float)(undefined4)uStack_390;
  __this_03.m_Normal.x = (float)uStack_390._4_4_;
  __this_03.m_Normal.y = (float)auVar1._0_4_;
  __this_03.m_Normal.z = (float)auVar1._4_4_;
  __this_03.m_FaceID = auVar1._8_4_;
  __this_03.m_Distance = (float)auVar1._12_4_;
  __this_03.m_UV.x = (float)auVar1._16_4_;
  __this_03.m_UV.y = (float)auVar1._20_4_;
  __this_03.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
  UnityEngine.RaycastHit::set_point(__this_03,auVar39._0_12_,in_stack_fffffb4c);
  pUVar49 = pUStack_26c;
  pvVar47 = pvStack_270;
  pUVar8 = pUStack_274;
  fVar45 = fStack_278;
  puVar4 = PTR_DAT_0127cc1c;
  fVar28 = auVar39._0_4_;
  iVar10 = *(int *)PTR_DAT_0127cc1c;
  ray_00.m_Origin.y = fStack_27c;
  ray_00.m_Origin.x = fStack_280;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    fVar28 = (float)func_0x00e97f1c();
    iVar10 = *(int *)puVar4;
  }
  iVar15 = *(int *)(iVar10 + 0x50);
  iVar10 = 0x447a0000;
  uVar7 = 0;
  pvVar16 = (void *)(1 << (*(uint *)(iVar15 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar15 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar15 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar15 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar15 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar15 + 0x40) & 0x1f)
                    );
  ray_00.m_Direction.y = (float)pvVar47;
  ray_00.m_Direction.x = (float)pUVar8;
  ray_00.m_Direction.z = (float)pUVar49;
  ray_00.m_Origin.z = fVar45;
  pvVar17 = UnityEngine.Physics::RaycastAll((void *)0x0,ray_00,fVar28,0x447a0000,pvVar16);
  if (pvVar17 == (void *)0x0) goto LAB_000c6d92;
  fVar45 = 1e+06;
  pfVar27 = (float *)((int)pvVar17 + 0x10);
  uVar46 = 0;
  uVar23 = extraout_r3_00;
  for (uVar25 = 0; (int)uVar25 < *(int *)((int)pvVar17 + 0xc); uVar25 = uVar25 + 1) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 == (GameApp *)0x0) ||
       (pGVar18 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar18 == (GameMode *)0x0))
    goto LAB_000c6d92;
    bVar5 = GameMode::IsVSMode(pGVar18,(void *)0x0);
    if (bVar5) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar14 == (GameApp *)0x0) ||
         (pGVar18 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar18 == (GameMode *)0x0))
      goto LAB_000c6d92;
      bVar5 = GameMode::IsTeamMode(pGVar18,(void *)0x0);
      if (!bVar5) goto LAB_000c659e;
      uVar48 = extraout_r2;
      uVar24 = extraout_r3_01;
      if (*(uint *)((int)pvVar17 + 0xc) <= uVar25) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar48 = extraout_r2_00;
        uVar24 = extraout_r3_02;
      }
      __this_11.m_Normal.z = (float)pvVar47;
      __this_11.m_Normal.y = (float)pUVar8;
      __this_11.m_FaceID = (int)pUVar49;
      __this_11.m_Distance = (float)iVar10;
      __this_11.m_UV.x = (float)pvVar16;
      __this_11.m_UV.y = (float)uVar7;
      __this_11.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
      __this_11.m_Point.y = 0.0;
      __this_11.m_Point.x = (float)pfVar27;
      __this_11.m_Normal.x = (float)uVar24;
      __this_11.m_Point.z = (float)uVar48;
      pUVar19 = UnityEngine.RaycastHit::get_collider(__this_11,in_stack_fffffb4c);
      if ((pUVar19 == (UnityEngine_Collider *)0x0) ||
         (pUVar11 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar19,(void *)0x0),
         pUVar11 == (UnityEngine_GameObject *)0x0)) goto LAB_000c6d92;
      iVar15 = UnityEngine.GameObject::get_layer(pUVar11,(void *)0x0);
      iVar20 = *(int *)puVar4;
      uVar48 = extraout_r2_01;
      uVar24 = extraout_r3_03;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar4;
        uVar48 = extraout_r2_02;
        uVar24 = extraout_r3_04;
      }
      if (iVar15 != *(int *)(*(int *)(iVar20 + 0x50) + 0x24)) goto LAB_000c659e;
      if (*(uint *)((int)pvVar17 + 0xc) <= uVar25) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar48 = extraout_r2_03;
        uVar24 = extraout_r3_05;
      }
      __this_12.m_Normal.z = (float)pvVar47;
      __this_12.m_Normal.y = (float)pUVar8;
      __this_12.m_FaceID = (int)pUVar49;
      __this_12.m_Distance = (float)iVar10;
      __this_12.m_UV.x = (float)pvVar16;
      __this_12.m_UV.y = (float)uVar7;
      __this_12.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
      __this_12.m_Point.y = 0.0;
      __this_12.m_Point.x = (float)pfVar27;
      __this_12.m_Normal.x = (float)uVar24;
      __this_12.m_Point.z = (float)uVar48;
      pUVar19 = UnityEngine.RaycastHit::get_collider(__this_12,in_stack_fffffb4c);
      if ((pUVar19 == (UnityEngine_Collider *)0x0) ||
         (pUVar11 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar19,(void *)0x0),
         pUVar11 == (UnityEngine_GameObject *)0x0)) goto LAB_000c6d92;
      pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar11,(void *)0x0);
      iVar15 = System.Int32::Parse((void *)0x0,pSVar21,(void *)0x0);
      if (pPVar9->gameWorld == (GameWorld *)0x0) goto LAB_000c6d92;
      __this_21 = GameWorld::GetRemotePlayerByUserID(pPVar9->gameWorld,iVar15,(void *)0x0);
      uVar23 = extraout_r3_06;
      if (__this_21 != (RemotePlayer *)0x0) {
        bVar5 = Player::IsSameTeam((Player *)__this_21,pPVar9->player,(void *)0x0);
        uVar23 = extraout_r3_07;
        if (!bVar5) goto LAB_000c659e;
      }
    }
    else {
LAB_000c659e:
      UnityEngine.Vector3::get_zero(auStack_3a0,(void *)0x0);
      uVar48 = extraout_r2_04;
      uVar24 = extraout_r3_08;
      if (*(uint *)((int)pvVar17 + 0xc) <= uVar25) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar48 = extraout_r2_05;
        uVar24 = extraout_r3_09;
      }
      __this_13.m_Normal.z = (float)pvVar47;
      __this_13.m_Normal.y = (float)pUVar8;
      __this_13.m_FaceID = (int)pUVar49;
      __this_13.m_Distance = (float)iVar10;
      __this_13.m_UV.x = (float)pvVar16;
      __this_13.m_UV.y = (float)uVar7;
      __this_13.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
      __this_13.m_Point.y = 0.0;
      __this_13.m_Point.x = (float)pfVar27;
      __this_13.m_Normal.x = (float)uVar24;
      __this_13.m_Point.z = (float)uVar48;
      pUVar19 = UnityEngine.RaycastHit::get_collider(__this_13,in_stack_fffffb4c);
      if ((pUVar19 == (UnityEngine_Collider *)0x0) ||
         (pUVar11 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar19,(void *)0x0),
         pUVar11 == (UnityEngine_GameObject *)0x0)) goto LAB_000c6d92;
      iVar15 = UnityEngine.GameObject::get_layer(pUVar11,(void *)0x0);
      iVar20 = *(int *)puVar4;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar4;
      }
      if ((UnityEngine_Component *)pPVar9->gunfire == (UnityEngine_Component *)0x0)
      goto LAB_000c6d92;
      iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0xc);
      method_01 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)pPVar9->gunfire,(void *)0x0);
      if (iVar15 == iVar20) {
        uVar48 = extraout_r2_06;
        uVar23 = extraout_r3_10;
        if (*(uint *)((int)pvVar17 + 0xc) <= uVar25) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar48 = extraout_r2_07;
          uVar23 = extraout_r3_11;
        }
        __this_15.m_Normal.z = (float)pvVar47;
        __this_15.m_Normal.y = (float)pUVar8;
        __this_15.m_FaceID = (int)pUVar49;
        __this_15.m_Distance = (float)iVar10;
        __this_15.m_UV.x = (float)pvVar16;
        __this_15.m_UV.y = (float)uVar7;
        __this_15.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
        __this_15.m_Point.y = 0.0;
        __this_15.m_Point.x = (float)pfVar27;
        __this_15.m_Normal.x = (float)uVar23;
        __this_15.m_Point.z = (float)uVar48;
        pUVar19 = UnityEngine.RaycastHit::get_collider(__this_15,in_stack_fffffb4c);
        if (((pUVar19 == (UnityEngine_Collider *)0x0) ||
            (pUVar8 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)pUVar19,(void *)0x0),
            pUVar8 == (UnityEngine_Transform *)0x0)) ||
           (UVar30 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)(auStack_3b8 + 0xc),pUVar8),
           method_01 == (UnityEngine_Transform *)0x0)) goto LAB_000c6d92;
        pvVar47 = (void *)0x0;
        pUVar8 = pUStack_3a4;
        UnityEngine.Transform::InverseTransformPoint
                  ((UnityEngine_Transform *)auStack_3b8,UVar30,method_01);
        uVar23 = extraout_r3_12;
        pvVar29 = (void *)auStack_3b8._0_4_;
      }
      else {
        uVar23 = extraout_r3_10;
        if (*(uint *)((int)pvVar17 + 0xc) <= uVar25) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar23 = extraout_r3_13;
        }
        __this_14.m_Normal.z = (float)pvVar47;
        __this_14.m_Normal.y = (float)pUVar8;
        __this_14.m_FaceID = (int)pUVar49;
        __this_14.m_Distance = (float)iVar10;
        __this_14.m_UV.x = (float)pvVar16;
        __this_14.m_UV.y = (float)uVar7;
        __this_14.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
        __this_14.m_Point.y = (float)pfVar27;
        __this_14.m_Point.x = (float)&UStack_3d0.m_UnityRuntimeReferenceData.cachedPtr;
        __this_14.m_Point.z = (float)(int)((ulonglong)uVar23 << 0x20);
        __this_14.m_Normal.x = (float)(int)(((ulonglong)uVar23 << 0x20) >> 0x20);
        UVar30 = UnityEngine.RaycastHit::get_point(__this_14,in_stack_fffffb4c);
        if (method_01 == (UnityEngine_Transform *)0x0) goto LAB_000c6d92;
        pvVar47 = (void *)0x0;
        pUVar8 = pUStack_3bc;
        UnityEngine.Transform::InverseTransformPoint(&UStack_3d0,UVar30,method_01);
        uVar23 = extraout_r3_14;
        pvVar29 = UStack_3d0.klass;
      }
      if ((float)pvVar29 < 0.0) {
        if (*(uint *)((int)pvVar17 + 0xc) <= uVar25) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar23 = extraout_r3_15;
        }
        __this_16.m_Normal.z = (float)pvVar47;
        __this_16.m_Normal.y = (float)pUVar8;
        __this_16.m_FaceID = (int)pUVar49;
        __this_16.m_Distance = (float)iVar10;
        __this_16.m_UV.x = (float)pvVar16;
        __this_16.m_UV.y = (float)uVar7;
        __this_16.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
        __this_16.m_Point.y = (float)pfVar27;
        __this_16.m_Point.x = (float)&UStack_3e8.m_UnityRuntimeReferenceData.cachedPtr;
        __this_16.m_Point.z = (float)(int)((ulonglong)uVar23 << 0x20);
        __this_16.m_Normal.x = (float)(int)(((ulonglong)uVar23 << 0x20) >> 0x20);
        UnityEngine.RaycastHit::get_point(__this_16,in_stack_fffffb4c);
        if (((UnityEngine_Component *)pPVar9->gunfire == (UnityEngine_Component *)0x0) ||
           (pUVar8 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)pPVar9->gunfire,(void *)0x0),
           pUVar8 == (UnityEngine_Transform *)0x0)) goto LAB_000c6d92;
        UVar30 = UnityEngine.Transform::get_position(&UStack_3e8,pUVar8);
        pvVar16 = (void *)0x0;
        b_05.y = (float)extraout_s4_09;
        b_05.x = (float)extraout_s3_09;
        b_05.z = extraout_s5_09;
        pUVar8 = pUStack_3d4;
        pvVar47 = UStack_3e8.klass;
        pUVar49 = UStack_3e8.monitor;
        iVar10 = UStack_3e8.m_UnityRuntimeReferenceData.instanceID;
        UVar30 = UnityEngine.Vector3::op_Subtraction(&fStack_3f4,UVar30,b_05,(void *)0x0);
        fStack_2c8 = fStack_3ec;
        fStack_2d0 = fStack_3f4;
        fStack_2cc = fStack_3f0;
        UnityEngine.Vector3::get_sqrMagnitude(UVar30,&fStack_2d0);
        uVar23 = extraout_r3_16;
        if (extraout_r0_01 < fVar45) {
          if (*(uint *)((int)pvVar17 + 0xc) <= uVar25) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar23 = extraout_r3_17;
          }
          lStack_29c = *(longlong *)(pfVar27 + 4);
          fStack_288 = pfVar27[9];
          pUStack_284 = (UnityEngine_Transform *)pfVar27[10];
          fStack_2ac = *pfVar27;
          fStack_2a8 = pfVar27[1];
          fStack_2a4 = pfVar27[2];
          pUStack_2a0 = (UnityEngine_Transform *)pfVar27[3];
          fStack_28c = (float)((ulonglong)*(undefined8 *)(pfVar27 + 7) >> 0x20);
          fStack_294 = (float)*(undefined8 *)(pfVar27 + 6);
          pUStack_290 = (UnityEngine_Transform *)((ulonglong)*(undefined8 *)(pfVar27 + 6) >> 0x20);
          fVar45 = extraout_r0_01;
        }
      }
    }
    pfVar27 = pfVar27 + 0xb;
  }
  __this_04.m_Normal.z = (float)pvVar47;
  __this_04.m_Normal.y = (float)pUVar8;
  __this_04.m_FaceID = (int)pUVar49;
  __this_04.m_Distance = (float)iVar10;
  __this_04.m_UV.x = (float)pvVar16;
  __this_04.m_UV.y = (float)uVar7;
  __this_04.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
  __this_04.m_Point.y = (float)&fStack_2ac;
  __this_04.m_Point.x = (float)&uStack_400;
  __this_04.m_Point.z = (float)(int)((ulonglong)uVar23 << 0x20);
  __this_04.m_Normal.x = (float)(int)(((ulonglong)uVar23 << 0x20) >> 0x20);
  UnityEngine.RaycastHit::get_point(__this_04,in_stack_fffffb4c);
  (pPVar9->aimTarget).z = fStack_3f8;
  (pPVar9->aimTarget).x = (float)(undefined4)uStack_400;
  (pPVar9->aimTarget).y = (float)uStack_400._4_4_;
  if (pPVar9->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c6d92;
  fVar45 = (pPVar9->aimTarget).z;
  UVar30 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_40c,pPVar9->gunfire)
  ;
  uVar48 = 0;
  b_06.y = (float)extraout_s4_10;
  b_06.x = (float)extraout_s3_10;
  b_06.z = extraout_s5_10;
  UVar30 = UnityEngine.Vector3::op_Subtraction(&UStack_418,UVar30,b_06,(void *)0x0);
  fStack_2d4 = fStack_410;
  UStack_2dc = UStack_418;
  UnityEngine.Vector3::get_normalized(UVar30,auStack_424);
  __this_05.m_Normal.z = (float)auStack_40c._0_4_;
  __this_05.m_Normal.y = fVar45;
  __this_05.m_FaceID = auStack_40c._4_4_;
  __this_05.m_Distance = (float)auStack_40c._8_4_;
  __this_05.m_UV.x = (float)uVar48;
  __this_05.m_UV.y = (float)uVar7;
  __this_05.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
  __this_05.m_Point.y = 0.0;
  __this_05.m_Point.x = (float)&fStack_2ac;
  __this_05.m_Normal.x = (float)extraout_r3_18;
  __this_05.m_Point.z = (float)extraout_r2_08;
  pUVar19 = UnityEngine.RaycastHit::get_collider(__this_05,in_stack_fffffb4c);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar19,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar5) {
    __this_06.m_Normal.z = (float)auStack_40c._0_4_;
    __this_06.m_Normal.y = fVar45;
    __this_06.m_FaceID = auStack_40c._4_4_;
    __this_06.m_Distance = (float)auStack_40c._8_4_;
    __this_06.m_UV.x = (float)uVar48;
    __this_06.m_UV.y = (float)uVar7;
    __this_06.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
    __this_06.m_Point.y = 0.0;
    __this_06.m_Point.x = (float)&fStack_2ac;
    __this_06.m_Normal.x = (float)extraout_r3_19;
    __this_06.m_Point.z = (float)extraout_r2_09;
    pUVar19 = UnityEngine.RaycastHit::get_collider(__this_06,in_stack_fffffb4c);
    puVar2 = PTR_DAT_0127cac4;
    pvVar47 = (void *)auStack_40c._0_4_;
    pvVar16 = (void *)auStack_40c._4_4_;
    iVar10 = auStack_40c._8_4_;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
      pvVar47 = (void *)auStack_40c._0_4_;
      pvVar16 = (void *)auStack_40c._4_4_;
      iVar10 = auStack_40c._8_4_;
    }
    __this_22 = (PlayerHitPlayerRequest *)Enemy::GetEnemyByCollider((void *)0x0,pUVar19,(void *)0x0)
    ;
    if ((__this_22 == (PlayerHitPlayerRequest *)0x0) ||
       (pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0),
       pSVar21 == (System_String *)0x0)) goto LAB_000c6d92;
    bVar5 = System.String::StartsWith(pSVar21,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
    if (bVar5) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar14 == (GameApp *)0x0) goto LAB_000c6d92;
      __this_23 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
      pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0);
      if ((__this_23 == (GameWorld *)0x0) ||
         (__this_24 = GameWorld::GetEnemyByID(__this_23,pSVar21,(void *)0x0),
         __this_24 == (Enemy *)0x0)) goto LAB_000c6d92;
      pEVar22 = Enemy::GetState(__this_24,(void *)0x0);
      iVar15 = *(int *)puVar2;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)puVar2;
      }
      if (pEVar22 != *(EnemyState **)(*(int *)(iVar15 + 0x50) + 0x14)) {
        if (pvVar12 == (void *)0x0) goto LAB_000c6d92;
        func_0x00e97d5c(&pvStack_268,8,pvVar12);
        iVar15 = (*(code *)*puStack_264)(pvStack_268,__this_24);
        if (iVar15 == 0) {
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (pvVar12,(PenerateHitInfo *)__this_24,*(void **)PTR_DAT_0127d268);
          __this_25 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
          auVar40._12_4_ = 0;
          auVar40._0_12_ = extraout_var_01;
          auVar40 = auVar40 << 0x20;
          DamageProperty::_ctor(__this_25,(void *)0x0);
          if (__this_25 == (DamageProperty *)0x0) goto LAB_000c6d92;
          auVar41._4_12_ = auVar40._4_12_;
          auVar41._0_4_ = pPVar9->damage;
          uVar46 = FPToFixed(auVar41._0_8_,0,0,3,0x20);
          __this_25->damage = (int)uVar46;
          iVar15 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
          __this_25->criticalAttack = iVar15 < 0x50;
          __this_07.m_Normal.z = (float)pvVar47;
          __this_07.m_Normal.y = fVar45;
          __this_07.m_FaceID = (int)pvVar16;
          __this_07.m_Distance = (float)iVar10;
          __this_07.m_UV.x = (float)uVar48;
          __this_07.m_UV.y = (float)uVar7;
          __this_07.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
          __this_07.m_Point.y = (float)&fStack_2ac;
          __this_07.m_Point.x = (float)&uStack_430;
          __this_07.m_Point.z = (float)(int)((ulonglong)extraout_r3_20 << 0x20);
          __this_07.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_20 << 0x20) >> 0x20);
          UnityEngine.RaycastHit::get_point(__this_07,in_stack_fffffb4c);
          (__this_25->hitpoint).z = fStack_428;
          (__this_25->hitpoint).x = (float)(undefined4)uStack_430;
          (__this_25->hitpoint).y = (float)uStack_430._4_4_;
          __this_25->isLocal = true;
          __this_25->wType = 7;
          Enemy::HitEnemy(__this_24,__this_25,(void *)0x0);
        }
      }
    }
    else {
      iVar15 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_22,(void *)0x0);
      iVar20 = *(int *)puVar4;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar20 = *(int *)puVar4;
      }
      if (iVar15 == *(int *)(*(int *)(iVar20 + 0x50) + 0x24)) {
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar14 == (GameApp *)0x0) ||
           (pGVar18 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar18 == (GameMode *)0x0))
        goto LAB_000c6d92;
        bVar5 = GameMode::IsVSMode(pGVar18,(void *)0x0);
        if (bVar5) {
          fVar45 = pPVar9->damage;
          pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0);
          iVar15 = System.Int32::Parse((void *)0x0,pSVar21,(void *)0x0);
          func_0x00e97d5c(&pvStack_268,6,pPVar9);
          bVar6 = (*(code *)*puStack_264)(pvStack_268);
          uVar46 = FPToFixed((ulonglong)(uint)fVar45,0,0,3,0x20);
          __this_22 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
          fVar45 = (float)(uint)bVar6;
          pvVar47 = (void *)0x0;
          PlayerHitPlayerRequest::_ctor(__this_22,(short)uVar46,iVar15,false,bVar6,(void *)0x0);
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar14 == (GameApp *)0x0) goto LAB_000c6d92;
          __this_26 = GameApp::GetNetworkManager(pGVar14,(void *)0x0);
          if (__this_26 == (NetworkManager *)0x0) {
            func_0x00e899f0();
            goto LAB_000c6a96;
          }
LAB_000c6b8c:
          NetworkManager::SendRequest(__this_26,__this_22,(void *)0x0);
        }
      }
      else {
LAB_000c6a96:
        iVar15 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_22,(void *)0x0);
        iVar20 = *(int *)puVar4;
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar20 = *(int *)puVar4;
        }
        if (iVar15 == *(int *)(*(int *)(iVar20 + 0x50) + 0x40)) {
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar14 == (GameApp *)0x0) ||
             (pGVar18 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar18 == (GameMode *)0x0))
          goto LAB_000c6d92;
          iVar15 = GameMode::get_ModePlay(pGVar18,(void *)0x0);
          if (iVar15 == 9) {
            pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0);
            iVar15 = CMIGift::GetIdByName((void *)0x0,pSVar21,(void *)0x0);
            fVar45 = pPVar9->damage;
            func_0x00e97d5c(&pvStack_268,6);
            bVar6 = (*(code *)*puStack_264)(pvStack_268);
            uVar46 = FPToFixed(CONCAT44((int)((ulonglong)uVar46 >> 0x20),fVar45),0,0,3,0x20);
            __this_22 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
            fVar45 = (float)(uint)bVar6;
            pvVar47 = (void *)0x0;
            PlayerHitItemRequest::_ctor
                      ((PlayerHitItemRequest *)__this_22,(short)uVar46,iVar15,false,bVar6,
                       (void *)0x0);
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar14 == (GameApp *)0x0) ||
               (__this_26 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
               __this_26 == (NetworkManager *)0x0)) goto LAB_000c6d92;
            goto LAB_000c6b8c;
          }
        }
      }
    }
    pvVar12 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d36c);
    System.Object::_ctor(pvVar12,(void *)0x0);
    __this_08.m_Normal.z = (float)pvVar47;
    __this_08.m_Normal.y = fVar45;
    __this_08.m_FaceID = (int)pvVar16;
    __this_08.m_Distance = (float)iVar10;
    __this_08.m_UV.x = (float)uVar48;
    __this_08.m_UV.y = (float)uVar7;
    __this_08.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
    __this_08.m_Point.y = (float)&fStack_2ac;
    __this_08.m_Point.x = (float)&uStack_43c;
    __this_08.m_Point.z = (float)(int)((ulonglong)extraout_r3_21 << 0x20);
    __this_08.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_21 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_08,in_stack_fffffb4c);
    if (pvVar12 == (void *)0x0) goto LAB_000c6d92;
    *(undefined4 *)((int)pvVar12 + 0x10) = uStack_434;
    *(undefined8 *)((int)pvVar12 + 8) = uStack_43c;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)((int)pvVar12 + 0x14) = extraout_r0_02;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)((int)pvVar12 + 0x18) = extraout_r0_03;
    *(undefined4 *)((int)pvVar12 + 0x1c) = 0;
    if (pPVar9->hitPosition == (void *)0x0) goto LAB_000c6d92;
    func_0x00e97d5c(&pvStack_268,0x16);
    (*(code *)*puStack_264)(pvStack_268,pvVar12);
    __this_09.m_Normal.z = (float)pvVar47;
    __this_09.m_Normal.y = fVar45;
    __this_09.m_FaceID = (int)pvVar16;
    __this_09.m_Distance = (float)iVar10;
    __this_09.m_UV.x = (float)uVar48;
    __this_09.m_UV.y = (float)uVar7;
    __this_09.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
    __this_09.m_Point.y = (float)&fStack_2ac;
    __this_09.m_Point.x = (float)&UStack_454.m_UnityRuntimeReferenceData.cachedPtr;
    __this_09.m_Point.z = (float)(int)((ulonglong)extraout_r3_22 << 0x20);
    __this_09.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_22 << 0x20) >> 0x20);
    auVar42._0_12_ = UnityEngine.RaycastHit::get_point(__this_09,in_stack_fffffb4c);
    auVar42._12_4_ = extraout_s3_11;
    auVar43._4_12_ = auVar42._4_12_;
    auVar43._0_4_ = pPVar9->splashDamage;
    auVar44._8_8_ = auVar42._8_8_;
    auVar44._0_8_ = FPToFixed(auVar43._0_8_,0,0,3,0x20);
    ExplodeAtPoint(pPVar9,auVar44._0_12_,(int)UStack_454.m_UnityRuntimeReferenceData.cachedPtr,
                   iStack_444,pvStack_440);
  }
  if ((UnityEngine_Component *)pPVar9->gunfire != (UnityEngine_Component *)0x0) {
    pOVar26 = pPVar9->firelineObjectPool;
    pUVar8 = UnityEngine.Component::get_transform
                       ((UnityEngine_Component *)pPVar9->gunfire,(void *)0x0);
    if (pUVar8 != (UnityEngine_Transform *)0x0) {
      UVar30 = UnityEngine.Transform::get_position(&UStack_454,pUVar8);
      UVar30 = UnityEngine.Vector3::op_Multiply(auStack_460,UVar30,d_03,(void *)0x0);
      b_07.y = (float)extraout_s4_11;
      b_07.x = (float)extraout_s3_12;
      b_07.z = extraout_s5_11;
      UnityEngine.Vector3::op_Addition(apvStack_46c,UVar30,b_07,(void *)0x0);
      UVar34 = UnityEngine.Quaternion::get_identity
                         (&UStack_488.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      if (pOVar26 != (ObjectPool *)0x0) {
        pvVar12 = (void *)0x0;
        lookAtRotation_01.x = UVar34.w;
        lookAtRotation_01.y = (float)extraout_s4_12;
        lookAtRotation_01.z = extraout_s5_12;
        rotation_00.y = (float)extraout_s7_02;
        rotation_00.x = (float)extraout_s6_02;
        rotation_00.w = (float)extraout_s9_01;
        rotation_00.z = (float)extraout_s8_01;
        pUVar11 = ObjectPool::CreateObject
                            (pOVar26,UVar34._0_12_,lookAtRotation_01,rotation_00,apvStack_46c[0]);
        if ((pUVar11 != (UnityEngine_GameObject *)0x0) &&
           (pUVar8 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0),
           pUVar8 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::Rotate(pUVar8,UVar34.x,UVar34.y,UVar34.z,(void *)0x43340000);
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar5) {
LAB_000c6d66:
            pPVar9->attacked = false;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            pPVar9->lastAttackTime = extraout_r0_04;
            Weapon::SetLastAttackTimeShared((Weapon *)pPVar9,(void *)0x0);
            return;
          }
          pUVar13 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (pUVar11,*(void **)PTR_DAT_0127d24c);
          if ((pUVar13 != (UnityEngine_SpriteRenderer *)0x0) &&
             (pUVar8 = UnityEngine.Component::get_transform
                                 ((UnityEngine_Component *)pUVar13,(void *)0x0),
             pUVar8 != (UnityEngine_Transform *)0x0)) {
            uVar7 = 0;
            UnityEngine.Transform::Rotate(pUVar8,UVar34.x,UVar34.y,UVar34.z,(void *)0x42b40000);
            if (pPVar9->gunfire != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_488,pPVar9->gunfire);
              pUVar13[1].m_UnityRuntimeReferenceData.instanceID =
                   UStack_488.m_UnityRuntimeReferenceData.instanceID;
              pUVar13[1].klass = UStack_488.klass;
              pUVar13[1].monitor = UStack_488.monitor;
              __this_10.m_Normal.z = (float)uStack_420;
              __this_10.m_Normal.y = (float)uVar7;
              __this_10.m_FaceID = uStack_41c;
              __this_10.m_Distance = (float)UStack_488.m_UnityRuntimeReferenceData.cachedPtr;
              __this_10.m_UV.x = (float)uStack_478;
              __this_10.m_UV.y = (float)uStack_474;
              __this_10.m_Collider = (UnityEngine_Collider *)uStack_470;
              __this_10.m_Point.y = (float)&fStack_2ac;
              __this_10.m_Point.x = (float)&uStack_494;
              __this_10.m_Point.z = (float)(int)((ulonglong)extraout_r3_23 << 0x20);
              __this_10.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_23 << 0x20) >> 0x20);
              UnityEngine.RaycastHit::get_point(__this_10,pvVar12);
              pUVar13[2].monitor = pvStack_48c;
              *(undefined8 *)&pUVar13[1].m_UnityRuntimeReferenceData.cachedPtr = uStack_494;
              goto LAB_000c6d66;
            }
          }
        }
      }
    }
  }
LAB_000c6d92:
  iVar10 = func_0x00e899f0();
  if (cRam0141cab8 == '\0') {
    uVar7 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x49a);
    *(undefined4 *)PTR_DAT_0127d280 = uVar7;
    uVar7 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar7;
    uVar7 = func_0x00e8e864(0x800002ad);
    *(undefined4 *)PTR_DAT_0127d278 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar7;
    cRam0141cab8 = '\x01';
  }
  *(undefined4 *)(iVar10 + 0x6c) = 0x40000000;
  *(undefined1 *)(iVar10 + 0x74) = 1;
  puVar3 = PTR_DAT_0127ccb4;
  *(undefined4 *)(iVar10 + 0x88) = 0x41800000;
  *(undefined4 *)(iVar10 + 0x94) = 0x42480000;
  *(undefined4 *)(iVar10 + 0x98) = 0x40000000;
  *(undefined4 *)(iVar10 + 0x9c) = 0x40400000;
  *(undefined4 *)(iVar10 + 0xa0) = 0x40a33333;
  *(undefined4 *)(iVar10 + 0xa4) = 0x3f000000;
  __this_27 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar3);
  Timer::_ctor(__this_27,(void *)0x0);
  *(Timer **)(iVar10 + 0xa8) = __this_27;
  pvVar12 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d280);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar12,*(void **)PTR_DAT_0127d278);
  *(void **)(iVar10 + 0xbc) = pvVar12;
  pvVar12 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar12,*(void **)PTR_DAT_0127d274);
  *(void **)(iVar10 + 0xc0) = pvVar12;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar10);
  return;
}



// void PlasmaNeo__CreateTrajectory (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0xc1908

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::CreateTrajectory(PlasmaNeo *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_RaycastHit __this_06;
  UnityEngine_RaycastHit __this_07;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_RaycastHit __this_09;
  UnityEngine_RaycastHit __this_10;
  UnityEngine_RaycastHit __this_11;
  UnityEngine_RaycastHit __this_12;
  UnityEngine_RaycastHit __this_13;
  UnityEngine_RaycastHit __this_14;
  UnityEngine_RaycastHit __this_15;
  UnityEngine_RaycastHit __this_16;
  undefined1 auVar1 [28];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  byte bVar6;
  undefined4 uVar7;
  UnityEngine_Transform *pUVar8;
  int iVar9;
  void *pvVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_Transform *pUVar11;
  UnityEngine_SpriteRenderer *pUVar12;
  PlasmaNeo *__this_17;
  GameApp *pGVar13;
  UserState *__this_18;
  UnityEngine_Camera *__this_19;
  UnityEngine_Camera *__this_20;
  UnityEngine_GUILayer *method_00;
  int iVar14;
  void *pvVar15;
  void *pvVar16;
  GameMode *pGVar17;
  UnityEngine_Collider *pUVar18;
  int iVar19;
  System_String *pSVar20;
  RemotePlayer *__this_21;
  UnityEngine_Transform *method_01;
  float extraout_r0_01;
  PlayerHitPlayerRequest *__this_22;
  GameWorld *__this_23;
  Enemy *__this_24;
  EnemyState *pEVar21;
  DamageProperty *__this_25;
  NetworkManager *__this_26;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  Timer *__this_27;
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
  uint extraout_r3;
  uint extraout_r3_00;
  uint uVar22;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 uVar23;
  uint extraout_r3_06;
  uint extraout_r3_07;
  undefined4 extraout_r3_08;
  undefined4 extraout_r3_09;
  uint extraout_r3_10;
  uint extraout_r3_11;
  uint extraout_r3_12;
  uint extraout_r3_13;
  uint extraout_r3_14;
  uint extraout_r3_15;
  uint extraout_r3_16;
  uint extraout_r3_17;
  undefined4 extraout_r3_18;
  undefined4 extraout_r3_19;
  uint extraout_r3_20;
  uint extraout_r3_21;
  uint extraout_r3_22;
  uint extraout_r3_23;
  uint uVar24;
  ObjectPool *pOVar25;
  float *pfVar26;
  float fVar27;
  UnityEngine_Vector3 UVar29;
  undefined4 extraout_s3;
  undefined1 auVar30 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  UnityEngine_Quaternion UVar33;
  float extraout_s3_00;
  UnityEngine_Quaternion UVar34;
  float d;
  undefined4 extraout_s3_01;
  float d_00;
  undefined4 extraout_s3_02;
  undefined8 extraout_d1;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  void *pvVar28;
  undefined1 auVar37 [16];
  undefined4 extraout_s3_03;
  float d_01;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  float d_02;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined1 auVar38 [16];
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 extraout_var_01 [12];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined4 extraout_s3_11;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  float d_03;
  undefined4 extraout_s3_12;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float y;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float z;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s7;
  float extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 extraout_s7_02;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 extraout_s8_01;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 extraout_s9_01;
  float fVar44;
  undefined8 uVar45;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 lookAtRotation_00;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 lookAtRotation_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Vector3 axis;
  void *pvVar46;
  undefined4 uVar47;
  undefined4 in_stack_fffffb74;
  undefined4 in_stack_fffffb78;
  void *in_stack_fffffb7c;
  undefined8 uStack_464;
  void *pvStack_45c;
  UnityEngine_Transform UStack_458;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  void *apvStack_43c [3];
  undefined1 auStack_430 [12];
  UnityEngine_Transform UStack_424;
  int iStack_414;
  void *pvStack_410;
  undefined8 uStack_40c;
  undefined4 uStack_404;
  undefined8 uStack_400;
  float fStack_3f8;
  undefined1 auStack_3f4 [4];
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  UnityEngine_ReferenceData UStack_3e8;
  float fStack_3e0;
  undefined1 auStack_3dc [12];
  undefined8 uStack_3d0;
  float fStack_3c8;
  float fStack_3c4;
  float fStack_3c0;
  float fStack_3bc;
  UnityEngine_Transform UStack_3b8;
  UnityEngine_Transform *pUStack_3a4;
  UnityEngine_Transform UStack_3a0;
  UnityEngine_Transform *pUStack_38c;
  undefined1 auStack_388 [20];
  UnityEngine_Transform *pUStack_374;
  undefined1 auStack_370 [12];
  undefined4 uStack_364;
  undefined8 uStack_360;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined1 auStack_34c [12];
  float fStack_340;
  float fStack_33c;
  float fStack_338;
  undefined1 auStack_334 [24];
  void *pvStack_31c;
  undefined8 uStack_318;
  undefined1 auStack_310 [12];
  UnityEngine_Transform UStack_304;
  undefined4 uStack_2f4;
  void *pvStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  float fStack_2e4;
  undefined1 auStack_2e0 [24];
  void *pvStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined1 auStack_2bc [4];
  void *pvStack_2b8;
  undefined1 auStack_2b4 [8];
  UnityEngine_ReferenceData UStack_2ac;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float fStack_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  UnityEngine_Transform *pUStack_270;
  longlong lStack_26c;
  float fStack_264;
  UnityEngine_Transform *pUStack_260;
  float fStack_25c;
  float fStack_258;
  UnityEngine_Transform *pUStack_254;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  UnityEngine_Transform *pUStack_244;
  void *pvStack_240;
  UnityEngine_Transform *pUStack_23c;
  void *pvStack_238;
  undefined4 *puStack_234;
  float fVar48;
  UnityEngine_RaycastHit *hitInfo;
  UnityEngine_GameObject *pUVar49;
  UnityEngine_GameObject *pUVar50;
  UnityEngine_AudioSource *in_stack_fffffe28;
  undefined8 uStack_1c8;
  void *pvStack_1c0;
  undefined1 auStack_1bc [12];
  undefined1 auStack_1b0 [20];
  int iStack_19c;
  void *apvStack_198 [4];
  void *apvStack_188 [3];
  undefined1 auStack_17c [12];
  UnityEngine_Transform UStack_170;
  UnityEngine_Transform UStack_158;
  UnityEngine_Transform UStack_13c;
  undefined1 auStack_12c [16];
  undefined1 auStack_11c [12];
  undefined1 auStack_110 [28];
  undefined1 auStack_f4 [12];
  UnityEngine_Transform UStack_e8;
  undefined1 auStack_cc [12];
  undefined8 uStack_c0;
  float fStack_b8;
  undefined1 auStack_b4 [20];
  float fStack_a0;
  undefined1 auStack_9c [16];
  undefined8 uStack_8c;
  undefined1 auStack_84 [12];
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141caac == '\0') {
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0x49f);
    *(undefined4 *)PTR_DAT_0127d36c = uVar7;
    uVar7 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar7;
    cRam0141caac = '\x01';
  }
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_64 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_60 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_5c = 0;
  fStack_2c = 0.0;
  auStack_78._0_4_ = (void *)0x0;
  auStack_78._4_4_ = (void *)0x0;
  auStack_84._0_4_ = (void *)0x0;
  auStack_84._4_4_ = (void *)0x0;
  fStack_30 = 0.0;
  auStack_78._8_4_ = 0;
  auStack_84._8_4_ = 0;
  auStack_78._12_4_ = 0;
  uStack_58 = uStack_68;
  fStack_54 = fStack_64;
  fStack_50 = fStack_60;
  uStack_4c = uStack_68;
  fStack_48 = fStack_64;
  fStack_44 = fStack_60;
  uStack_3c = uStack_68;
  fStack_38 = fStack_64;
  fStack_34 = fStack_60;
  Weapon::CreateTrajectory((Weapon *)__this,(void *)0x0);
  if (((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) &&
     (pUVar8 = UnityEngine.Component::get_transform
                         ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
     pUVar8 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_9c + 0xc),pUVar8);
    if ((__this->player != (Player *)0x0) &&
       (pUVar8 = Player::GetTransform(__this->player,(void *)0x0),
       pUVar8 != (UnityEngine_Transform *)0x0)) {
      auVar30._0_12_ =
           UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_9c,pUVar8);
      __this_00.m_Direction.z = (float)auStack_9c._4_4_;
      __this_00.m_Direction.y = (float)auStack_9c._0_4_;
      __this_00.m_Origin.y = (float)auStack_9c._12_4_;
      __this_00.m_Origin.x = (float)&uStack_40;
      __this_00.m_Origin.z = (float)(undefined4)uStack_8c;
      __this_00.m_Direction.x = (float)uStack_8c._4_4_;
      UVar29.y = (float)extraout_s4;
      UVar29.x = (float)extraout_s3;
      UVar29.z = extraout_s5;
      auVar30._12_4_ = extraout_s3;
      UnityEngine.Ray::_ctor(__this_00,auVar30._0_12_,UVar29,(void *)auStack_9c._8_4_);
      fVar48 = fStack_2c;
      fVar27 = fStack_30;
      fVar44 = fStack_34;
      puVar3 = PTR_DAT_0127cc1c;
      iVar9 = *(int *)PTR_DAT_0127cc1c;
      ray.m_Origin.y = (float)uStack_3c;
      ray.m_Origin.x = (float)uStack_40;
      ray.m_Origin.z = fStack_38;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        auVar30._0_4_ = func_0x00e97f1c();
        auVar30._4_12_ = extraout_var;
        iVar9 = *(int *)puVar3;
      }
      pUVar8 = (UnityEngine_Transform *)
               (1 << (*(uint *)(*(int *)(iVar9 + 0x50) + 4) & 0x1f) |
               1 << (*(uint *)(*(int *)(iVar9 + 0x50) + 8) & 0x1f));
      hitInfo = (UnityEngine_RaycastHit *)(auStack_78 + 0xc);
      pUVar49 = (UnityEngine_GameObject *)0x447a0000;
      pUVar50 = (UnityEngine_GameObject *)0x0;
      ray.m_Direction.y = fVar27;
      ray.m_Direction.x = fVar44;
      ray.m_Direction.z = fVar48;
      bVar5 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar30._0_4_,0x447a0000,pUVar8);
      if (bVar5) {
        __this_01.m_Normal.z = fVar27;
        __this_01.m_Normal.y = fVar44;
        __this_01.m_FaceID = (int)fVar48;
        __this_01.m_Distance = (float)hitInfo;
        __this_01.m_UV.x = (float)pUVar49;
        __this_01.m_UV.y = (float)pUVar8;
        __this_01.m_Collider = (UnityEngine_Collider *)pUVar50;
        __this_01.m_Point.y = (float)(auStack_78 + 0xc);
        __this_01.m_Point.x = (float)(auStack_b4 + 0xc);
        __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
        __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
        UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe28);
      }
      else {
        if (__this->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000c5ef6;
        UnityEngine.Transform::TransformPoint
                  ((UnityEngine_Transform *)auStack_b4,auVar30._0_4_,auVar30._4_4_,auVar30._8_4_,
                   __this->cameraTransform);
        fStack_a0 = (float)auStack_b4._8_4_;
        auStack_b4._12_8_ = auStack_b4._0_8_;
      }
      (__this->aimTarget).z = fStack_a0;
      (__this->aimTarget).x = (float)auStack_b4._12_4_;
      (__this->aimTarget).y = (float)auStack_b4._16_4_;
      pvVar10 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d36c);
      System.Object::_ctor(pvVar10,(void *)0x0);
      uStack_c0._0_4_ = (__this->aimTarget).x;
      uStack_c0._4_4_ = (__this->aimTarget).y;
      fStack_b8 = (__this->aimTarget).z;
      if (pvVar10 != (void *)0x0) {
        *(float *)((int)pvVar10 + 0x10) = fStack_b8;
        *(undefined8 *)((int)pvVar10 + 8) = uStack_c0;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        *(undefined4 *)((int)pvVar10 + 0x14) = extraout_r0;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        *(undefined4 *)((int)pvVar10 + 0x18) = extraout_r0_00;
        *(undefined4 *)((int)pvVar10 + 0x1c) = 0;
        if (__this->hitPosition != (void *)0x0) {
          func_0x00e97d5c(&uStack_28,0x16);
          (*(code *)*puStack_24)(uStack_28,pvVar10);
          auVar31._0_4_ = __this->splashDamage;
          auVar31._4_12_ = extraout_var_00;
          auVar32._8_8_ = extraout_var_00._4_8_;
          auVar32._0_8_ = FPToFixed(auVar31._0_8_,0,0,3,0x20);
          ExplodeAtPoint(__this,auVar32._0_12_,(int)(__this->aimTarget).x,(int)(__this->aimTarget).y
                         ,(void *)(__this->aimTarget).z);
          pvVar10 = (void *)(__this->aimTarget).x;
          pOVar25 = __this->sparksObjectPool;
          UnityEngine.Vector3::get_one(auStack_cc,(void *)0x0);
          UVar33 = UnityEngine.Quaternion::get_identity
                             (&UStack_e8.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
          if (pOVar25 != (ObjectPool *)0x0) {
            lookAtRotation.x = UVar33.w;
            lookAtRotation.y = (float)extraout_s4_00;
            lookAtRotation.z = extraout_s5_00;
            UVar34.y = (float)extraout_s7;
            UVar34.x = (float)extraout_s6;
            UVar34.w = (float)extraout_s9;
            UVar34.z = (float)extraout_s8;
            ObjectPool::CreateObject(pOVar25,UVar33._0_12_,lookAtRotation,UVar34,pvVar10);
            if ((__this->player != (Player *)0x0) &&
               (pUVar8 = Player::GetTransform(__this->player,(void *)0x0),
               pUVar8 != (UnityEngine_Transform *)0x0)) {
              UVar29 = UnityEngine.Transform::get_forward(&UStack_e8,pUVar8);
              auStack_78._8_4_ = UStack_e8.m_UnityRuntimeReferenceData.instanceID;
              auStack_78._0_4_ = UStack_e8.klass;
              auStack_78._4_4_ = UStack_e8.monitor;
              UnityEngine.Vector3::get_normalized(UVar29,auStack_f4);
              if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
                pUVar8 = UnityEngine.Component::get_transform
                                   ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
                if (((__this->player != (Player *)0x0) &&
                    (pUVar11 = Player::GetTransform(__this->player,(void *)0x0),
                    pUVar11 != (UnityEngine_Transform *)0x0)) &&
                   (UVar33 = UnityEngine.Transform::get_rotation
                                       ((UnityEngine_Transform *)(auStack_110 + 0xc),pUVar11),
                   pUVar8 != (UnityEngine_Transform *)0x0)) {
                  UnityEngine.Transform::set_rotation(pUVar8,UVar33,(void *)auStack_110._12_4_);
                  if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
                    pUVar8 = UnityEngine.Component::get_transform
                                       ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
                    if (__this->player != (Player *)0x0) {
                      Player::get_AngleV(__this->player,(void *)0x0);
                      if (((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0)
                         && (pUVar11 = UnityEngine.Component::get_transform
                                                 ((UnityEngine_Component *)__this->gunfire,
                                                  (void *)0x0),
                            pUVar11 != (UnityEngine_Transform *)0x0)) {
                        UVar29 = UnityEngine.Transform::get_right
                                           ((UnityEngine_Transform *)auStack_110,pUVar11);
                        UVar29 = UnityEngine.Vector3::op_UnaryNegation
                                           (auStack_11c,UVar29,(void *)0x0);
                        axis.z = extraout_s3_00;
                        axis.x = UVar29.y;
                        axis.y = UVar29.z;
                        UnityEngine.Quaternion::AngleAxis(auStack_12c,UVar29.x,axis,(void *)0x0);
                        if (((UnityEngine_Component *)__this->gunfire !=
                             (UnityEngine_Component *)0x0) &&
                           (pUVar11 = UnityEngine.Component::get_transform
                                                ((UnityEngine_Component *)__this->gunfire,
                                                 (void *)0x0),
                           pUVar11 != (UnityEngine_Transform *)0x0)) {
                          UVar34 = UnityEngine.Transform::get_rotation(&UStack_13c,pUVar11);
                          UVar33.y = (float)extraout_s5_01;
                          UVar33.x = (float)extraout_s4_01;
                          UVar33.z = (float)extraout_s6_00;
                          UVar33.w = extraout_s7_00;
                          UVar33 = UnityEngine.Quaternion::op_Multiply
                                             (&UStack_158.m_UnityRuntimeReferenceData.cachedPtr,
                                              UVar34,UVar33,(void *)0x0);
                          if (pUVar8 != (UnityEngine_Transform *)0x0) {
                            UnityEngine.Transform::set_rotation
                                      (pUVar8,UVar33,
                                       UStack_158.m_UnityRuntimeReferenceData.cachedPtr);
                            if (((UnityEngine_Component *)__this->gunfire !=
                                 (UnityEngine_Component *)0x0) &&
                               (pUVar8 = UnityEngine.Component::get_transform
                                                   ((UnityEngine_Component *)__this->gunfire,
                                                    (void *)0x0),
                               pUVar8 != (UnityEngine_Transform *)0x0)) {
                              UVar29 = UnityEngine.Transform::get_forward(&UStack_158,pUVar8);
                              auStack_84._8_4_ = UStack_158.m_UnityRuntimeReferenceData.instanceID;
                              auStack_84._0_4_ = UStack_158.klass;
                              auStack_84._4_4_ = UStack_158.monitor;
                              UnityEngine.Vector3::get_normalized
                                        (UVar29,&UStack_170.m_UnityRuntimeReferenceData.cachedPtr);
                              if ((UnityEngine_Component *)__this->gunfire !=
                                  (UnityEngine_Component *)0x0) {
                                pOVar25 = __this->firelineObjectPool;
                                pUVar8 = UnityEngine.Component::get_transform
                                                   ((UnityEngine_Component *)__this->gunfire,
                                                    (void *)0x0);
                                if (pUVar8 != (UnityEngine_Transform *)0x0) {
                                  UVar29 = UnityEngine.Transform::get_position(&UStack_170,pUVar8);
                                  UVar29 = UnityEngine.Vector3::op_Multiply
                                                     (auStack_17c,UVar29,d,(void *)0x0);
                                  b.y = (float)extraout_s4_02;
                                  b.x = (float)extraout_s3_01;
                                  b.z = extraout_s5_02;
                                  UnityEngine.Vector3::op_Addition
                                            (apvStack_188,UVar29,b,(void *)0x0);
                                  UVar33 = UnityEngine.Quaternion::get_identity
                                                     (apvStack_198,(void *)0x0);
                                  if (((pOVar25 != (ObjectPool *)0x0) &&
                                      (lookAtRotation_00.x = UVar33.w,
                                      lookAtRotation_00.y = (float)extraout_s4_03,
                                      lookAtRotation_00.z = extraout_s5_03,
                                      rotation.y = (float)extraout_s7_01,
                                      rotation.x = (float)extraout_s6_01,
                                      rotation.w = (float)extraout_s9_00,
                                      rotation.z = (float)extraout_s8_00,
                                      pUVar49 = ObjectPool::CreateObject
                                                          (pOVar25,UVar33._0_12_,lookAtRotation_00,
                                                           rotation,apvStack_188[0]),
                                      pUVar49 != (UnityEngine_GameObject *)0x0)) &&
                                     (pUVar8 = UnityEngine.GameObject::get_transform
                                                         (pUVar49,(void *)0x0),
                                     pUVar8 != (UnityEngine_Transform *)0x0)) {
                                    UnityEngine.Transform::Rotate
                                              (pUVar8,UVar33.x,UVar33.y,UVar33.z,(void *)0x43340000)
                                    ;
                                    bVar5 = UnityEngine.Object::op_Equality
                                                      ((void *)0x0,(UnityEngine_Object *)pUVar49,
                                                       (UnityEngine_Object *)0x0,(void *)0x0);
                                    if (bVar5) {
LAB_000c5ece:
                                      bVar5 = UnityEngine.Object::op_Inequality
                                                        ((void *)0x0,
                                                         (UnityEngine_Object *)__this->gunfireObj,
                                                         (UnityEngine_Object *)0x0,(void *)0x0);
                                      if (!bVar5) {
                                        return;
                                      }
                                      if (__this->gunfireObj != (UnityEngine_GameObject *)0x0) {
                                        UnityEngine.GameObject::SetActiveRecursively
                                                  (__this->gunfireObj,true,(void *)0x0);
                                        return;
                                      }
                                    }
                                    else {
                                      pUVar12 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                          (pUVar49,*(void **)PTR_DAT_0127d24c);
                                      if ((pUVar12 != (UnityEngine_SpriteRenderer *)0x0) &&
                                         (pUVar8 = UnityEngine.Component::get_transform
                                                             ((UnityEngine_Component *)pUVar12,
                                                              (void *)0x0),
                                         pUVar8 != (UnityEngine_Transform *)0x0)) {
                                        UnityEngine.Transform::Rotate
                                                  (pUVar8,UVar33.x,UVar33.y,UVar33.z,
                                                   (void *)0x42b40000);
                                        if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                          UnityEngine.Transform::get_position
                                                    ((UnityEngine_Transform *)(auStack_1b0 + 0xc),
                                                     __this->gunfire);
                                          pUVar12[1].m_UnityRuntimeReferenceData.instanceID =
                                               iStack_19c;
                                          pUVar12[1].klass = (void *)auStack_1b0._12_4_;
                                          pUVar12[1].monitor = (void *)auStack_1b0._16_4_;
                                          if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                            UVar29 = UnityEngine.Transform::get_position
                                                               ((UnityEngine_Transform *)auStack_1b0
                                                                ,__this->gunfire);
                                            UVar29 = UnityEngine.Vector3::op_Multiply
                                                               (auStack_1bc,UVar29,d_00,(void *)0x0)
                                            ;
                                            b_00.y = (float)extraout_s4_04;
                                            b_00.x = (float)extraout_s3_02;
                                            b_00.z = extraout_s5_04;
                                            UnityEngine.Vector3::op_Addition
                                                      (&uStack_1c8,UVar29,b_00,(void *)0x0);
                                            pUVar12[2].monitor = pvStack_1c0;
                                            *(undefined8 *)
                                             &pUVar12[1].m_UnityRuntimeReferenceData.cachedPtr =
                                                 uStack_1c8;
                                            goto LAB_000c5ece;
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
LAB_000c5ef6:
  __this_17 = (PlasmaNeo *)func_0x00e899f0();
  if (cRam0141cab4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar7;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    uVar7 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar7;
    uVar7 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar7;
    uVar7 = func_0x00e8e7f8(0x49f);
    *(undefined4 *)PTR_DAT_0127d36c = uVar7;
    uVar7 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar7;
    uVar7 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    cRam0141cab4 = '\x01';
  }
  puVar3 = PTR_DAT_0127cb14;
  fStack_278 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_274 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_270 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUStack_254 = pUStack_270;
  fStack_258 = fStack_274;
  lStack_26c = (ulonglong)(uint)fStack_278 << 0x20;
  fStack_250 = 0.0;
  pUStack_23c = (UnityEngine_Transform *)0x0;
  fStack_284 = 0.0;
  fStack_288 = 0.0;
  fStack_290 = 0.0;
  fStack_294 = 0.0;
  fStack_29c = 0.0;
  fStack_2a0 = 0.0;
  UStack_2ac.instanceID = 0;
  UStack_2ac.cachedPtr = (void *)0x0;
  pvStack_240 = (void *)0x0;
  fStack_27c = 0.0;
  fStack_280 = 0.0;
  fStack_28c = 0.0;
  fStack_298 = 0.0;
  fStack_2a4 = 0.0;
  fStack_264 = fStack_274;
  pUStack_260 = pUStack_270;
  fStack_25c = fStack_278;
  fStack_24c = fStack_278;
  fStack_248 = fStack_274;
  pUStack_244 = pUStack_270;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar13 == (GameApp *)0x0) ||
     (__this_18 = GameApp::GetUserState(pGVar13,(void *)0x0), __this_18 == (UserState *)0x0))
  goto LAB_000c6d92;
  UserState::UseEnegy(__this_18,__this_17->enegyConsume,(void *)0x0);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_17->gunfireObj,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar5) {
    if (__this_17->gunfireObj == (UnityEngine_GameObject *)0x0) goto LAB_000c6d92;
    UnityEngine.GameObject::SetActiveRecursively(__this_17->gunfireObj,true,(void *)0x0);
  }
  pvVar10 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar10,*(void **)PTR_DAT_0127d274);
  __this_19 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_19 == (UnityEngine_Camera *)0x0) goto LAB_000c6d92;
  pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_19,(void *)0x0);
  __this_20 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_20 == (UnityEngine_Camera *)0x0) goto LAB_000c6d92;
  method_00 = UnityEngine.Component::GetComponent<GUILayer>
                        ((UnityEngine_Component *)__this_20,*(void **)PTR_DAT_0127ca88);
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    fStack_250 = 0.0;
  }
  else {
    _memset(&fStack_250,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (method_00 == (UnityEngine_GUILayer *)0x0) goto LAB_000c6d92;
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_2b4,method_00);
  iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  auVar35._0_8_ =
       ThirdPersonStandardCameraScript::get_ReticlePosition
                 ((ThirdPersonStandardCameraScript *)auStack_2bc,method_00);
  auVar35._8_8_ = extraout_d1;
  auVar36._4_12_ = auVar35._4_12_;
  auVar36._0_4_ = pvStack_2b8;
  uVar45 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
  uStack_2c4 = 0;
  pvStack_2c8 = (void *)0x0;
  auVar37._0_8_ = FloatVectorSub(uVar45,auVar36._0_8_,2,0x20);
  auVar37._8_8_ = extraout_d1;
  uStack_2c0 = 0;
  UnityEngine.Vector3::_ctor
            (auVar37._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_2c8);
  UnityEngine.Camera::ScreenToWorldPoint
            ((UnityEngine_Camera *)(auStack_2e0 + 0xc),auVar37._0_12_,__this_19);
  if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_000c6d92;
  UVar29 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_2e0,pUVar8);
  b_01.y = (float)extraout_s4_05;
  b_01.x = (float)extraout_s3_03;
  b_01.z = extraout_s5_05;
  UVar29 = UnityEngine.Vector3::op_Subtraction(&fStack_2ec,UVar29,b_01,(void *)0x0);
  fStack_280 = fStack_2e4;
  fStack_288 = fStack_2ec;
  fStack_284 = fStack_2e8;
  UnityEngine.Vector3::get_normalized(UVar29,&UStack_304.m_UnityRuntimeReferenceData.cachedPtr);
  UVar29 = UnityEngine.Transform::get_position(&UStack_304,pUVar8);
  UVar29 = UnityEngine.Vector3::op_Multiply(auStack_310,UVar29,d_01,(void *)0x0);
  b_02.y = (float)extraout_s4_06;
  b_02.x = (float)extraout_s3_04;
  b_02.z = extraout_s5_06;
  UVar29 = UnityEngine.Vector3::op_Addition(&pvStack_31c,UVar29,b_02,(void *)0x0);
  __this_02.m_Direction.z = (float)uStack_2f4;
  __this_02.m_Direction.y = (float)UStack_304.m_UnityRuntimeReferenceData.cachedPtr;
  __this_02.m_Origin.y = (float)pvStack_31c;
  __this_02.m_Origin.x = (float)&fStack_250;
  __this_02.m_Origin.z = (float)(undefined4)uStack_318;
  __this_02.m_Direction.x = (float)uStack_318._4_4_;
  direction.y = (float)b_02.y;
  direction.x = (float)extraout_s3_05;
  direction.z = b_02.z;
  UnityEngine.Ray::_ctor(__this_02,UVar29,direction,pvStack_2f0);
  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
    fStack_27c = 0.0;
  }
  else {
    _memset(&fStack_27c,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_334 + 0xc),pUVar8);
  UVar29 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_334,pUVar8);
  b_03.y = (float)extraout_s4_07;
  b_03.x = (float)extraout_s3_06;
  b_03.z = extraout_s5_07;
  UVar29 = UnityEngine.Vector3::op_Subtraction(&fStack_340,UVar29,b_03,(void *)0x0);
  fStack_28c = fStack_338;
  fStack_294 = fStack_340;
  fStack_290 = fStack_33c;
  UVar29 = UnityEngine.Vector3::get_normalized(UVar29,auStack_34c);
  UVar29 = UnityEngine.Vector3::op_Multiply(&uStack_358,UVar29,d_02,(void *)0x0);
  uVar7 = 0;
  b_04.y = (float)extraout_s4_08;
  b_04.x = (float)extraout_s3_07;
  b_04.z = extraout_s5_08;
  auVar38._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_364,UVar29,b_04,(void *)0x0);
  auVar38._12_4_ = extraout_s3_08;
  auVar1._4_4_ = uStack_354;
  auVar1._0_4_ = uStack_358;
  auVar1._8_4_ = uStack_350;
  auVar1._12_4_ = uVar7;
  auVar1._16_4_ = in_stack_fffffb74;
  auVar1._20_4_ = in_stack_fffffb78;
  auVar1._24_4_ = 0;
  auVar1 = auVar1 << 0x20;
  __this_03.m_Point.y = (float)uStack_364;
  __this_03.m_Point.x = (float)&fStack_27c;
  __this_03.m_Point.z = (float)(undefined4)uStack_360;
  __this_03.m_Normal.x = (float)uStack_360._4_4_;
  __this_03.m_Normal.y = (float)auVar1._0_4_;
  __this_03.m_Normal.z = (float)auVar1._4_4_;
  __this_03.m_FaceID = auVar1._8_4_;
  __this_03.m_Distance = (float)auVar1._12_4_;
  __this_03.m_UV.x = (float)auVar1._16_4_;
  __this_03.m_UV.y = (float)auVar1._20_4_;
  __this_03.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
  UnityEngine.RaycastHit::set_point(__this_03,auVar38._0_12_,in_stack_fffffb7c);
  pUVar11 = pUStack_23c;
  pvVar46 = pvStack_240;
  pUVar8 = pUStack_244;
  fVar44 = fStack_248;
  puVar4 = PTR_DAT_0127cc1c;
  fVar27 = auVar38._0_4_;
  iVar9 = *(int *)PTR_DAT_0127cc1c;
  ray_00.m_Origin.y = fStack_24c;
  ray_00.m_Origin.x = fStack_250;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    fVar27 = (float)func_0x00e97f1c();
    iVar9 = *(int *)puVar4;
  }
  iVar14 = *(int *)(iVar9 + 0x50);
  iVar9 = 0x447a0000;
  uVar7 = 0;
  pvVar15 = (void *)(1 << (*(uint *)(iVar14 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar14 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar14 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar14 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar14 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar14 + 0x40) & 0x1f)
                    );
  ray_00.m_Direction.y = (float)pvVar46;
  ray_00.m_Direction.x = (float)pUVar8;
  ray_00.m_Direction.z = (float)pUVar11;
  ray_00.m_Origin.z = fVar44;
  pvVar16 = UnityEngine.Physics::RaycastAll((void *)0x0,ray_00,fVar27,0x447a0000,pvVar15);
  if (pvVar16 == (void *)0x0) goto LAB_000c6d92;
  fVar44 = 1e+06;
  pfVar26 = (float *)((int)pvVar16 + 0x10);
  uVar45 = 0;
  uVar22 = extraout_r3_00;
  for (uVar24 = 0; (int)uVar24 < *(int *)((int)pvVar16 + 0xc); uVar24 = uVar24 + 1) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 == (GameApp *)0x0) ||
       (pGVar17 = GameApp::GetGameMode(pGVar13,(void *)0x0), pGVar17 == (GameMode *)0x0))
    goto LAB_000c6d92;
    bVar5 = GameMode::IsVSMode(pGVar17,(void *)0x0);
    if (bVar5) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar13 == (GameApp *)0x0) ||
         (pGVar17 = GameApp::GetGameMode(pGVar13,(void *)0x0), pGVar17 == (GameMode *)0x0))
      goto LAB_000c6d92;
      bVar5 = GameMode::IsTeamMode(pGVar17,(void *)0x0);
      if (!bVar5) goto LAB_000c659e;
      uVar47 = extraout_r2;
      uVar23 = extraout_r3_01;
      if (*(uint *)((int)pvVar16 + 0xc) <= uVar24) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar47 = extraout_r2_00;
        uVar23 = extraout_r3_02;
      }
      __this_11.m_Normal.z = (float)pvVar46;
      __this_11.m_Normal.y = (float)pUVar8;
      __this_11.m_FaceID = (int)pUVar11;
      __this_11.m_Distance = (float)iVar9;
      __this_11.m_UV.x = (float)pvVar15;
      __this_11.m_UV.y = (float)uVar7;
      __this_11.m_Collider = (UnityEngine_Collider *)in_stack_fffffb78;
      __this_11.m_Point.y = 0.0;
      __this_11.m_Point.x = (float)pfVar26;
      __this_11.m_Normal.x = (float)uVar23;
      __this_11.m_Point.z = (float)uVar47;
      pUVar18 = UnityEngine.RaycastHit::get_collider(__this_11,in_stack_fffffb7c);
      if ((pUVar18 == (UnityEngine_Collider *)0x0) ||
         (pUVar49 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar18,(void *)0x0),
         pUVar49 == (UnityEngine_GameObject *)0x0)) goto LAB_000c6d92;
      iVar14 = UnityEngine.GameObject::get_layer(pUVar49,(void *)0x0);
      iVar19 = *(int *)puVar4;
      uVar47 = extraout_r2_01;
      uVar23 = extraout_r3_03;
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)puVar4;
        uVar47 = extraout_r2_02;
        uVar23 = extraout_r3_04;
      }
      if (iVar14 != *(int *)(*(int *)(iVar19 + 0x50) + 0x24)) goto LAB_000c659e;
      if (*(uint *)((int)pvVar16 + 0xc) <= uVar24) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar47 = extraout_r2_03;
        uVar23 = extraout_r3_05;
      }
      __this_12.m_Normal.z = (float)pvVar46;
      __this_12.m_Normal.y = (float)pUVar8;
      __this_12.m_FaceID = (int)pUVar11;
      __this_12.m_Distance = (float)iVar9;
      __this_12.m_UV.x = (float)pvVar15;
      __this_12.m_UV.y = (float)uVar7;
      __this_12.m_Collider = (UnityEngine_Collider *)in_stack_fffffb78;
      __this_12.m_Point.y = 0.0;
      __this_12.m_Point.x = (float)pfVar26;
      __this_12.m_Normal.x = (float)uVar23;
      __this_12.m_Point.z = (float)uVar47;
      pUVar18 = UnityEngine.RaycastHit::get_collider(__this_12,in_stack_fffffb7c);
      if ((pUVar18 == (UnityEngine_Collider *)0x0) ||
         (pUVar49 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar18,(void *)0x0),
         pUVar49 == (UnityEngine_GameObject *)0x0)) goto LAB_000c6d92;
      pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar49,(void *)0x0);
      iVar14 = System.Int32::Parse((void *)0x0,pSVar20,(void *)0x0);
      if (__this_17->gameWorld == (GameWorld *)0x0) goto LAB_000c6d92;
      __this_21 = GameWorld::GetRemotePlayerByUserID(__this_17->gameWorld,iVar14,(void *)0x0);
      uVar22 = extraout_r3_06;
      if (__this_21 != (RemotePlayer *)0x0) {
        bVar5 = Player::IsSameTeam((Player *)__this_21,__this_17->player,(void *)0x0);
        uVar22 = extraout_r3_07;
        if (!bVar5) goto LAB_000c659e;
      }
    }
    else {
LAB_000c659e:
      UnityEngine.Vector3::get_zero(auStack_370,(void *)0x0);
      uVar47 = extraout_r2_04;
      uVar23 = extraout_r3_08;
      if (*(uint *)((int)pvVar16 + 0xc) <= uVar24) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar47 = extraout_r2_05;
        uVar23 = extraout_r3_09;
      }
      __this_13.m_Normal.z = (float)pvVar46;
      __this_13.m_Normal.y = (float)pUVar8;
      __this_13.m_FaceID = (int)pUVar11;
      __this_13.m_Distance = (float)iVar9;
      __this_13.m_UV.x = (float)pvVar15;
      __this_13.m_UV.y = (float)uVar7;
      __this_13.m_Collider = (UnityEngine_Collider *)in_stack_fffffb78;
      __this_13.m_Point.y = 0.0;
      __this_13.m_Point.x = (float)pfVar26;
      __this_13.m_Normal.x = (float)uVar23;
      __this_13.m_Point.z = (float)uVar47;
      pUVar18 = UnityEngine.RaycastHit::get_collider(__this_13,in_stack_fffffb7c);
      if ((pUVar18 == (UnityEngine_Collider *)0x0) ||
         (pUVar49 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar18,(void *)0x0),
         pUVar49 == (UnityEngine_GameObject *)0x0)) goto LAB_000c6d92;
      iVar14 = UnityEngine.GameObject::get_layer(pUVar49,(void *)0x0);
      iVar19 = *(int *)puVar4;
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)puVar4;
      }
      if ((UnityEngine_Component *)__this_17->gunfire == (UnityEngine_Component *)0x0)
      goto LAB_000c6d92;
      iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0xc);
      method_01 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)__this_17->gunfire,(void *)0x0);
      if (iVar14 == iVar19) {
        uVar47 = extraout_r2_06;
        uVar22 = extraout_r3_10;
        if (*(uint *)((int)pvVar16 + 0xc) <= uVar24) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar47 = extraout_r2_07;
          uVar22 = extraout_r3_11;
        }
        __this_15.m_Normal.z = (float)pvVar46;
        __this_15.m_Normal.y = (float)pUVar8;
        __this_15.m_FaceID = (int)pUVar11;
        __this_15.m_Distance = (float)iVar9;
        __this_15.m_UV.x = (float)pvVar15;
        __this_15.m_UV.y = (float)uVar7;
        __this_15.m_Collider = (UnityEngine_Collider *)in_stack_fffffb78;
        __this_15.m_Point.y = 0.0;
        __this_15.m_Point.x = (float)pfVar26;
        __this_15.m_Normal.x = (float)uVar22;
        __this_15.m_Point.z = (float)uVar47;
        pUVar18 = UnityEngine.RaycastHit::get_collider(__this_15,in_stack_fffffb7c);
        if (((pUVar18 == (UnityEngine_Collider *)0x0) ||
            (pUVar8 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)pUVar18,(void *)0x0),
            pUVar8 == (UnityEngine_Transform *)0x0)) ||
           (UVar29 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)(auStack_388 + 0xc),pUVar8),
           method_01 == (UnityEngine_Transform *)0x0)) goto LAB_000c6d92;
        pvVar46 = (void *)0x0;
        pUVar8 = pUStack_374;
        UnityEngine.Transform::InverseTransformPoint
                  ((UnityEngine_Transform *)auStack_388,UVar29,method_01);
        uVar22 = extraout_r3_12;
        pvVar28 = (void *)auStack_388._0_4_;
      }
      else {
        uVar22 = extraout_r3_10;
        if (*(uint *)((int)pvVar16 + 0xc) <= uVar24) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar22 = extraout_r3_13;
        }
        __this_14.m_Normal.z = (float)pvVar46;
        __this_14.m_Normal.y = (float)pUVar8;
        __this_14.m_FaceID = (int)pUVar11;
        __this_14.m_Distance = (float)iVar9;
        __this_14.m_UV.x = (float)pvVar15;
        __this_14.m_UV.y = (float)uVar7;
        __this_14.m_Collider = (UnityEngine_Collider *)in_stack_fffffb78;
        __this_14.m_Point.y = (float)pfVar26;
        __this_14.m_Point.x = (float)&UStack_3a0.m_UnityRuntimeReferenceData.cachedPtr;
        __this_14.m_Point.z = (float)(int)((ulonglong)uVar22 << 0x20);
        __this_14.m_Normal.x = (float)(int)(((ulonglong)uVar22 << 0x20) >> 0x20);
        UVar29 = UnityEngine.RaycastHit::get_point(__this_14,in_stack_fffffb7c);
        if (method_01 == (UnityEngine_Transform *)0x0) goto LAB_000c6d92;
        pvVar46 = (void *)0x0;
        pUVar8 = pUStack_38c;
        UnityEngine.Transform::InverseTransformPoint(&UStack_3a0,UVar29,method_01);
        uVar22 = extraout_r3_14;
        pvVar28 = UStack_3a0.klass;
      }
      if ((float)pvVar28 < 0.0) {
        if (*(uint *)((int)pvVar16 + 0xc) <= uVar24) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar22 = extraout_r3_15;
        }
        __this_16.m_Normal.z = (float)pvVar46;
        __this_16.m_Normal.y = (float)pUVar8;
        __this_16.m_FaceID = (int)pUVar11;
        __this_16.m_Distance = (float)iVar9;
        __this_16.m_UV.x = (float)pvVar15;
        __this_16.m_UV.y = (float)uVar7;
        __this_16.m_Collider = (UnityEngine_Collider *)in_stack_fffffb78;
        __this_16.m_Point.y = (float)pfVar26;
        __this_16.m_Point.x = (float)&UStack_3b8.m_UnityRuntimeReferenceData.cachedPtr;
        __this_16.m_Point.z = (float)(int)((ulonglong)uVar22 << 0x20);
        __this_16.m_Normal.x = (float)(int)(((ulonglong)uVar22 << 0x20) >> 0x20);
        UnityEngine.RaycastHit::get_point(__this_16,in_stack_fffffb7c);
        if (((UnityEngine_Component *)__this_17->gunfire == (UnityEngine_Component *)0x0) ||
           (pUVar8 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this_17->gunfire,(void *)0x0),
           pUVar8 == (UnityEngine_Transform *)0x0)) goto LAB_000c6d92;
        UVar29 = UnityEngine.Transform::get_position(&UStack_3b8,pUVar8);
        pvVar15 = (void *)0x0;
        b_05.y = (float)extraout_s4_09;
        b_05.x = (float)extraout_s3_09;
        b_05.z = extraout_s5_09;
        pUVar8 = pUStack_3a4;
        pvVar46 = UStack_3b8.klass;
        pUVar11 = UStack_3b8.monitor;
        iVar9 = UStack_3b8.m_UnityRuntimeReferenceData.instanceID;
        UVar29 = UnityEngine.Vector3::op_Subtraction(&fStack_3c4,UVar29,b_05,(void *)0x0);
        fStack_298 = fStack_3bc;
        fStack_2a0 = fStack_3c4;
        fStack_29c = fStack_3c0;
        UnityEngine.Vector3::get_sqrMagnitude(UVar29,&fStack_2a0);
        uVar22 = extraout_r3_16;
        if (extraout_r0_01 < fVar44) {
          if (*(uint *)((int)pvVar16 + 0xc) <= uVar24) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar22 = extraout_r3_17;
          }
          lStack_26c = *(longlong *)(pfVar26 + 4);
          fStack_258 = pfVar26[9];
          pUStack_254 = (UnityEngine_Transform *)pfVar26[10];
          fStack_27c = *pfVar26;
          fStack_278 = pfVar26[1];
          fStack_274 = pfVar26[2];
          pUStack_270 = (UnityEngine_Transform *)pfVar26[3];
          fStack_25c = (float)((ulonglong)*(undefined8 *)(pfVar26 + 7) >> 0x20);
          fStack_264 = (float)*(undefined8 *)(pfVar26 + 6);
          pUStack_260 = (UnityEngine_Transform *)((ulonglong)*(undefined8 *)(pfVar26 + 6) >> 0x20);
          fVar44 = extraout_r0_01;
        }
      }
    }
    pfVar26 = pfVar26 + 0xb;
  }
  __this_04.m_Normal.z = (float)pvVar46;
  __this_04.m_Normal.y = (float)pUVar8;
  __this_04.m_FaceID = (int)pUVar11;
  __this_04.m_Distance = (float)iVar9;
  __this_04.m_UV.x = (float)pvVar15;
  __this_04.m_UV.y = (float)uVar7;
  __this_04.m_Collider = (UnityEngine_Collider *)in_stack_fffffb78;
  __this_04.m_Point.y = (float)&fStack_27c;
  __this_04.m_Point.x = (float)&uStack_3d0;
  __this_04.m_Point.z = (float)(int)((ulonglong)uVar22 << 0x20);
  __this_04.m_Normal.x = (float)(int)(((ulonglong)uVar22 << 0x20) >> 0x20);
  UnityEngine.RaycastHit::get_point(__this_04,in_stack_fffffb7c);
  (__this_17->aimTarget).z = fStack_3c8;
  (__this_17->aimTarget).x = (float)(undefined4)uStack_3d0;
  (__this_17->aimTarget).y = (float)uStack_3d0._4_4_;
  if (__this_17->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c6d92;
  fVar44 = (__this_17->aimTarget).z;
  UVar29 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_3dc,__this_17->gunfire);
  uVar47 = 0;
  b_06.y = (float)extraout_s4_10;
  b_06.x = (float)extraout_s3_10;
  b_06.z = extraout_s5_10;
  UVar29 = UnityEngine.Vector3::op_Subtraction(&UStack_3e8,UVar29,b_06,(void *)0x0);
  fStack_2a4 = fStack_3e0;
  UStack_2ac = UStack_3e8;
  UnityEngine.Vector3::get_normalized(UVar29,auStack_3f4);
  __this_05.m_Normal.z = (float)auStack_3dc._0_4_;
  __this_05.m_Normal.y = fVar44;
  __this_05.m_FaceID = auStack_3dc._4_4_;
  __this_05.m_Distance = (float)auStack_3dc._8_4_;
  __this_05.m_UV.x = (float)uVar47;
  __this_05.m_UV.y = (float)uVar7;
  __this_05.m_Collider = (UnityEngine_Collider *)in_stack_fffffb78;
  __this_05.m_Point.y = 0.0;
  __this_05.m_Point.x = (float)&fStack_27c;
  __this_05.m_Normal.x = (float)extraout_r3_18;
  __this_05.m_Point.z = (float)extraout_r2_08;
  pUVar18 = UnityEngine.RaycastHit::get_collider(__this_05,in_stack_fffffb7c);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar18,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar5) {
    __this_06.m_Normal.z = (float)auStack_3dc._0_4_;
    __this_06.m_Normal.y = fVar44;
    __this_06.m_FaceID = auStack_3dc._4_4_;
    __this_06.m_Distance = (float)auStack_3dc._8_4_;
    __this_06.m_UV.x = (float)uVar47;
    __this_06.m_UV.y = (float)uVar7;
    __this_06.m_Collider = (UnityEngine_Collider *)in_stack_fffffb78;
    __this_06.m_Point.y = 0.0;
    __this_06.m_Point.x = (float)&fStack_27c;
    __this_06.m_Normal.x = (float)extraout_r3_19;
    __this_06.m_Point.z = (float)extraout_r2_09;
    pUVar18 = UnityEngine.RaycastHit::get_collider(__this_06,in_stack_fffffb7c);
    puVar2 = PTR_DAT_0127cac4;
    pvVar46 = (void *)auStack_3dc._0_4_;
    pvVar15 = (void *)auStack_3dc._4_4_;
    iVar9 = auStack_3dc._8_4_;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
      pvVar46 = (void *)auStack_3dc._0_4_;
      pvVar15 = (void *)auStack_3dc._4_4_;
      iVar9 = auStack_3dc._8_4_;
    }
    __this_22 = (PlayerHitPlayerRequest *)Enemy::GetEnemyByCollider((void *)0x0,pUVar18,(void *)0x0)
    ;
    if ((__this_22 == (PlayerHitPlayerRequest *)0x0) ||
       (pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0),
       pSVar20 == (System_String *)0x0)) goto LAB_000c6d92;
    bVar5 = System.String::StartsWith(pSVar20,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
    if (bVar5) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar13 == (GameApp *)0x0) goto LAB_000c6d92;
      __this_23 = GameApp::GetGameWorld(pGVar13,(void *)0x0);
      pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0);
      if ((__this_23 == (GameWorld *)0x0) ||
         (__this_24 = GameWorld::GetEnemyByID(__this_23,pSVar20,(void *)0x0),
         __this_24 == (Enemy *)0x0)) goto LAB_000c6d92;
      pEVar21 = Enemy::GetState(__this_24,(void *)0x0);
      iVar14 = *(int *)puVar2;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)puVar2;
      }
      if (pEVar21 != *(EnemyState **)(*(int *)(iVar14 + 0x50) + 0x14)) {
        if (pvVar10 == (void *)0x0) goto LAB_000c6d92;
        func_0x00e97d5c(&pvStack_238,8,pvVar10);
        iVar14 = (*(code *)*puStack_234)(pvStack_238,__this_24);
        if (iVar14 == 0) {
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (pvVar10,(PenerateHitInfo *)__this_24,*(void **)PTR_DAT_0127d268);
          __this_25 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
          auVar39._12_4_ = 0;
          auVar39._0_12_ = extraout_var_01;
          auVar39 = auVar39 << 0x20;
          DamageProperty::_ctor(__this_25,(void *)0x0);
          if (__this_25 == (DamageProperty *)0x0) goto LAB_000c6d92;
          auVar40._4_12_ = auVar39._4_12_;
          auVar40._0_4_ = __this_17->damage;
          uVar45 = FPToFixed(auVar40._0_8_,0,0,3,0x20);
          __this_25->damage = (int)uVar45;
          iVar14 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
          __this_25->criticalAttack = iVar14 < 0x50;
          __this_07.m_Normal.z = (float)pvVar46;
          __this_07.m_Normal.y = fVar44;
          __this_07.m_FaceID = (int)pvVar15;
          __this_07.m_Distance = (float)iVar9;
          __this_07.m_UV.x = (float)uVar47;
          __this_07.m_UV.y = (float)uVar7;
          __this_07.m_Collider = (UnityEngine_Collider *)in_stack_fffffb78;
          __this_07.m_Point.y = (float)&fStack_27c;
          __this_07.m_Point.x = (float)&uStack_400;
          __this_07.m_Point.z = (float)(int)((ulonglong)extraout_r3_20 << 0x20);
          __this_07.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_20 << 0x20) >> 0x20);
          UnityEngine.RaycastHit::get_point(__this_07,in_stack_fffffb7c);
          (__this_25->hitpoint).z = fStack_3f8;
          (__this_25->hitpoint).x = (float)(undefined4)uStack_400;
          (__this_25->hitpoint).y = (float)uStack_400._4_4_;
          __this_25->isLocal = true;
          __this_25->wType = 7;
          Enemy::HitEnemy(__this_24,__this_25,(void *)0x0);
        }
      }
    }
    else {
      iVar14 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_22,(void *)0x0);
      iVar19 = *(int *)puVar4;
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)puVar4;
      }
      if (iVar14 == *(int *)(*(int *)(iVar19 + 0x50) + 0x24)) {
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar13 == (GameApp *)0x0) ||
           (pGVar17 = GameApp::GetGameMode(pGVar13,(void *)0x0), pGVar17 == (GameMode *)0x0))
        goto LAB_000c6d92;
        bVar5 = GameMode::IsVSMode(pGVar17,(void *)0x0);
        if (bVar5) {
          fVar44 = __this_17->damage;
          pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0);
          iVar14 = System.Int32::Parse((void *)0x0,pSVar20,(void *)0x0);
          func_0x00e97d5c(&pvStack_238,6,__this_17);
          bVar6 = (*(code *)*puStack_234)(pvStack_238);
          uVar45 = FPToFixed((ulonglong)(uint)fVar44,0,0,3,0x20);
          __this_22 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
          fVar44 = (float)(uint)bVar6;
          pvVar46 = (void *)0x0;
          PlayerHitPlayerRequest::_ctor(__this_22,(short)uVar45,iVar14,false,bVar6,(void *)0x0);
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar13 == (GameApp *)0x0) goto LAB_000c6d92;
          __this_26 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
          if (__this_26 == (NetworkManager *)0x0) {
            func_0x00e899f0();
            goto LAB_000c6a96;
          }
LAB_000c6b8c:
          NetworkManager::SendRequest(__this_26,__this_22,(void *)0x0);
        }
      }
      else {
LAB_000c6a96:
        iVar14 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_22,(void *)0x0);
        iVar19 = *(int *)puVar4;
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar19 = *(int *)puVar4;
        }
        if (iVar14 == *(int *)(*(int *)(iVar19 + 0x50) + 0x40)) {
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar13 == (GameApp *)0x0) ||
             (pGVar17 = GameApp::GetGameMode(pGVar13,(void *)0x0), pGVar17 == (GameMode *)0x0))
          goto LAB_000c6d92;
          iVar14 = GameMode::get_ModePlay(pGVar17,(void *)0x0);
          if (iVar14 == 9) {
            pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0);
            iVar14 = CMIGift::GetIdByName((void *)0x0,pSVar20,(void *)0x0);
            fVar44 = __this_17->damage;
            func_0x00e97d5c(&pvStack_238,6);
            bVar6 = (*(code *)*puStack_234)(pvStack_238);
            uVar45 = FPToFixed(CONCAT44((int)((ulonglong)uVar45 >> 0x20),fVar44),0,0,3,0x20);
            __this_22 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
            fVar44 = (float)(uint)bVar6;
            pvVar46 = (void *)0x0;
            PlayerHitItemRequest::_ctor
                      ((PlayerHitItemRequest *)__this_22,(short)uVar45,iVar14,false,bVar6,
                       (void *)0x0);
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar13 == (GameApp *)0x0) ||
               (__this_26 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
               __this_26 == (NetworkManager *)0x0)) goto LAB_000c6d92;
            goto LAB_000c6b8c;
          }
        }
      }
    }
    pvVar10 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d36c);
    System.Object::_ctor(pvVar10,(void *)0x0);
    __this_08.m_Normal.z = (float)pvVar46;
    __this_08.m_Normal.y = fVar44;
    __this_08.m_FaceID = (int)pvVar15;
    __this_08.m_Distance = (float)iVar9;
    __this_08.m_UV.x = (float)uVar47;
    __this_08.m_UV.y = (float)uVar7;
    __this_08.m_Collider = (UnityEngine_Collider *)in_stack_fffffb78;
    __this_08.m_Point.y = (float)&fStack_27c;
    __this_08.m_Point.x = (float)&uStack_40c;
    __this_08.m_Point.z = (float)(int)((ulonglong)extraout_r3_21 << 0x20);
    __this_08.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_21 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_08,in_stack_fffffb7c);
    if (pvVar10 == (void *)0x0) goto LAB_000c6d92;
    *(undefined4 *)((int)pvVar10 + 0x10) = uStack_404;
    *(undefined8 *)((int)pvVar10 + 8) = uStack_40c;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)((int)pvVar10 + 0x14) = extraout_r0_02;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)((int)pvVar10 + 0x18) = extraout_r0_03;
    *(undefined4 *)((int)pvVar10 + 0x1c) = 0;
    if (__this_17->hitPosition == (void *)0x0) goto LAB_000c6d92;
    func_0x00e97d5c(&pvStack_238,0x16);
    (*(code *)*puStack_234)(pvStack_238,pvVar10);
    __this_09.m_Normal.z = (float)pvVar46;
    __this_09.m_Normal.y = fVar44;
    __this_09.m_FaceID = (int)pvVar15;
    __this_09.m_Distance = (float)iVar9;
    __this_09.m_UV.x = (float)uVar47;
    __this_09.m_UV.y = (float)uVar7;
    __this_09.m_Collider = (UnityEngine_Collider *)in_stack_fffffb78;
    __this_09.m_Point.y = (float)&fStack_27c;
    __this_09.m_Point.x = (float)&UStack_424.m_UnityRuntimeReferenceData.cachedPtr;
    __this_09.m_Point.z = (float)(int)((ulonglong)extraout_r3_22 << 0x20);
    __this_09.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_22 << 0x20) >> 0x20);
    auVar41._0_12_ = UnityEngine.RaycastHit::get_point(__this_09,in_stack_fffffb7c);
    auVar41._12_4_ = extraout_s3_11;
    auVar42._4_12_ = auVar41._4_12_;
    auVar42._0_4_ = __this_17->splashDamage;
    auVar43._8_8_ = auVar41._8_8_;
    auVar43._0_8_ = FPToFixed(auVar42._0_8_,0,0,3,0x20);
    ExplodeAtPoint(__this_17,auVar43._0_12_,(int)UStack_424.m_UnityRuntimeReferenceData.cachedPtr,
                   iStack_414,pvStack_410);
  }
  if ((UnityEngine_Component *)__this_17->gunfire != (UnityEngine_Component *)0x0) {
    pOVar25 = __this_17->firelineObjectPool;
    pUVar8 = UnityEngine.Component::get_transform
                       ((UnityEngine_Component *)__this_17->gunfire,(void *)0x0);
    if (pUVar8 != (UnityEngine_Transform *)0x0) {
      UVar29 = UnityEngine.Transform::get_position(&UStack_424,pUVar8);
      UVar29 = UnityEngine.Vector3::op_Multiply(auStack_430,UVar29,d_03,(void *)0x0);
      b_07.y = (float)extraout_s4_11;
      b_07.x = (float)extraout_s3_12;
      b_07.z = extraout_s5_11;
      UnityEngine.Vector3::op_Addition(apvStack_43c,UVar29,b_07,(void *)0x0);
      UVar33 = UnityEngine.Quaternion::get_identity
                         (&UStack_458.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      if (pOVar25 != (ObjectPool *)0x0) {
        pvVar10 = (void *)0x0;
        lookAtRotation_01.x = UVar33.w;
        lookAtRotation_01.y = (float)extraout_s4_12;
        lookAtRotation_01.z = extraout_s5_12;
        rotation_00.y = (float)extraout_s7_02;
        rotation_00.x = (float)extraout_s6_02;
        rotation_00.w = (float)extraout_s9_01;
        rotation_00.z = (float)extraout_s8_01;
        pUVar49 = ObjectPool::CreateObject
                            (pOVar25,UVar33._0_12_,lookAtRotation_01,rotation_00,apvStack_43c[0]);
        if ((pUVar49 != (UnityEngine_GameObject *)0x0) &&
           (pUVar8 = UnityEngine.GameObject::get_transform(pUVar49,(void *)0x0),
           pUVar8 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::Rotate(pUVar8,UVar33.x,UVar33.y,UVar33.z,(void *)0x43340000);
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)pUVar49,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar5) {
LAB_000c6d66:
            __this_17->attacked = false;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this_17->lastAttackTime = extraout_r0_04;
            Weapon::SetLastAttackTimeShared((Weapon *)__this_17,(void *)0x0);
            return;
          }
          pUVar12 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (pUVar49,*(void **)PTR_DAT_0127d24c);
          if ((pUVar12 != (UnityEngine_SpriteRenderer *)0x0) &&
             (pUVar8 = UnityEngine.Component::get_transform
                                 ((UnityEngine_Component *)pUVar12,(void *)0x0),
             pUVar8 != (UnityEngine_Transform *)0x0)) {
            uVar7 = 0;
            UnityEngine.Transform::Rotate(pUVar8,UVar33.x,UVar33.y,UVar33.z,(void *)0x42b40000);
            if (__this_17->gunfire != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_458,__this_17->gunfire);
              pUVar12[1].m_UnityRuntimeReferenceData.instanceID =
                   UStack_458.m_UnityRuntimeReferenceData.instanceID;
              pUVar12[1].klass = UStack_458.klass;
              pUVar12[1].monitor = UStack_458.monitor;
              __this_10.m_Normal.z = (float)uStack_3f0;
              __this_10.m_Normal.y = (float)uVar7;
              __this_10.m_FaceID = uStack_3ec;
              __this_10.m_Distance = (float)UStack_458.m_UnityRuntimeReferenceData.cachedPtr;
              __this_10.m_UV.x = (float)uStack_448;
              __this_10.m_UV.y = (float)uStack_444;
              __this_10.m_Collider = (UnityEngine_Collider *)uStack_440;
              __this_10.m_Point.y = (float)&fStack_27c;
              __this_10.m_Point.x = (float)&uStack_464;
              __this_10.m_Point.z = (float)(int)((ulonglong)extraout_r3_23 << 0x20);
              __this_10.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_23 << 0x20) >> 0x20);
              UnityEngine.RaycastHit::get_point(__this_10,pvVar10);
              pUVar12[2].monitor = pvStack_45c;
              *(undefined8 *)&pUVar12[1].m_UnityRuntimeReferenceData.cachedPtr = uStack_464;
              goto LAB_000c6d66;
            }
          }
        }
      }
    }
  }
LAB_000c6d92:
  iVar9 = func_0x00e899f0();
  if (cRam0141cab8 == '\0') {
    uVar7 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x49a);
    *(undefined4 *)PTR_DAT_0127d280 = uVar7;
    uVar7 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar7;
    uVar7 = func_0x00e8e864(0x800002ad);
    *(undefined4 *)PTR_DAT_0127d278 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar7;
    cRam0141cab8 = '\x01';
  }
  *(undefined4 *)(iVar9 + 0x6c) = 0x40000000;
  *(undefined1 *)(iVar9 + 0x74) = 1;
  puVar3 = PTR_DAT_0127ccb4;
  *(undefined4 *)(iVar9 + 0x88) = 0x41800000;
  *(undefined4 *)(iVar9 + 0x94) = 0x42480000;
  *(undefined4 *)(iVar9 + 0x98) = 0x40000000;
  *(undefined4 *)(iVar9 + 0x9c) = 0x40400000;
  *(undefined4 *)(iVar9 + 0xa0) = 0x40a33333;
  *(undefined4 *)(iVar9 + 0xa4) = 0x3f000000;
  __this_27 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar3);
  Timer::_ctor(__this_27,(void *)0x0);
  *(Timer **)(iVar9 + 0xa8) = __this_27;
  pvVar10 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d280);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar10,*(void **)PTR_DAT_0127d278);
  *(void **)(iVar9 + 0xbc) = pvVar10;
  pvVar10 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar10,*(void **)PTR_DAT_0127d274);
  *(void **)(iVar9 + 0xc0) = pvVar10;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar9);
  return;
}



// void PlasmaNeo__Attack (PlasmaNeo_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xc1efc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::Attack(PlasmaNeo *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_RaycastHit __this_06;
  UnityEngine_RaycastHit __this_07;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_RaycastHit __this_09;
  UnityEngine_RaycastHit __this_10;
  UnityEngine_RaycastHit __this_11;
  UnityEngine_RaycastHit __this_12;
  UnityEngine_RaycastHit __this_13;
  UnityEngine_RaycastHit __this_14;
  undefined1 auVar1 [28];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  byte bVar6;
  undefined4 uVar7;
  GameApp *pGVar8;
  UserState *__this_15;
  void *pvVar9;
  UnityEngine_Camera *__this_16;
  UnityEngine_Transform *pUVar10;
  UnityEngine_Camera *__this_17;
  UnityEngine_GUILayer *method_00;
  int iVar11;
  int iVar12;
  void *pvVar13;
  void *pvVar14;
  GameMode *pGVar15;
  UnityEngine_Collider *pUVar16;
  UnityEngine_GameObject *pUVar17;
  int iVar18;
  System_String *pSVar19;
  RemotePlayer *__this_18;
  UnityEngine_Transform *method_01;
  float extraout_r0;
  PlayerHitPlayerRequest *__this_19;
  GameWorld *__this_20;
  Enemy *__this_21;
  EnemyState *pEVar20;
  DamageProperty *__this_22;
  NetworkManager *__this_23;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UnityEngine_SpriteRenderer *__this_24;
  float extraout_r0_02;
  Timer *__this_25;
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
  uint extraout_r3;
  uint uVar21;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 uVar22;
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
  undefined4 extraout_r3_18;
  uint extraout_r3_19;
  uint extraout_r3_20;
  uint extraout_r3_21;
  uint extraout_r3_22;
  uint uVar23;
  ObjectPool *__this_26;
  float *pfVar24;
  float extraout_s0;
  UnityEngine_Vector3 UVar26;
  undefined8 extraout_d1;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float distance;
  void *pvVar25;
  undefined1 auVar29 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar30 [16];
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 extraout_var [12];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined4 extraout_s3_07;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float d_01;
  undefined4 extraout_s3_08;
  UnityEngine_Quaternion UVar36;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  float fVar37;
  undefined8 uVar38;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Quaternion rotation;
  void *pvVar39;
  UnityEngine_Transform *pUVar40;
  undefined4 uVar41;
  undefined4 in_stack_fffffd64;
  undefined4 in_stack_fffffd68;
  void *in_stack_fffffd6c;
  undefined8 uStack_274;
  void *pvStack_26c;
  UnityEngine_Transform UStack_268;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  void *apvStack_24c [3];
  undefined1 auStack_240 [12];
  UnityEngine_Transform UStack_234;
  int iStack_224;
  void *pvStack_220;
  undefined8 uStack_21c;
  undefined4 uStack_214;
  undefined8 uStack_210;
  float fStack_208;
  undefined1 auStack_204 [4];
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  UnityEngine_ReferenceData UStack_1f8;
  float fStack_1f0;
  undefined1 auStack_1ec [12];
  undefined8 uStack_1e0;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  UnityEngine_Transform UStack_1c8;
  UnityEngine_Transform *pUStack_1b4;
  UnityEngine_Transform UStack_1b0;
  UnityEngine_Transform *pUStack_19c;
  undefined1 auStack_198 [20];
  UnityEngine_Transform *pUStack_184;
  undefined1 auStack_180 [12];
  undefined4 uStack_174;
  undefined8 uStack_170;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined1 auStack_15c [12];
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  undefined1 auStack_144 [24];
  void *pvStack_12c;
  undefined8 uStack_128;
  undefined1 auStack_120 [12];
  UnityEngine_Transform UStack_114;
  undefined4 uStack_104;
  void *pvStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  undefined1 auStack_f0 [24];
  void *pvStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_cc [4];
  void *pvStack_c8;
  undefined1 auStack_c4 [8];
  UnityEngine_ReferenceData UStack_bc;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  UnityEngine_Transform *pUStack_80;
  longlong lStack_7c;
  float fStack_74;
  UnityEngine_Transform *pUStack_70;
  float fStack_6c;
  float fStack_68;
  UnityEngine_Transform *pUStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  UnityEngine_Transform *pUStack_54;
  void *pvStack_50;
  UnityEngine_Transform *pUStack_4c;
  void *pvStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141cab4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar7;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    uVar7 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar7;
    uVar7 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar7;
    uVar7 = func_0x00e8e7f8(0x49f);
    *(undefined4 *)PTR_DAT_0127d36c = uVar7;
    uVar7 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar7;
    uVar7 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    cRam0141cab4 = '\x01';
    deltaTime = extraout_s0;
  }
  puVar3 = PTR_DAT_0127cb14;
  fStack_88 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_84 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_80 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUStack_64 = pUStack_80;
  fStack_68 = fStack_84;
  lStack_7c = (ulonglong)(uint)fStack_88 << 0x20;
  fStack_60 = 0.0;
  pUStack_4c = (UnityEngine_Transform *)0x0;
  fStack_94 = 0.0;
  fStack_98 = 0.0;
  fStack_a0 = 0.0;
  fStack_a4 = 0.0;
  fStack_ac = 0.0;
  fStack_b0 = 0.0;
  UStack_bc.instanceID = 0;
  UStack_bc.cachedPtr = (void *)0x0;
  pvStack_50 = (void *)0x0;
  fStack_8c = 0.0;
  fStack_90 = 0.0;
  fStack_9c = 0.0;
  fStack_a8 = 0.0;
  fStack_b4 = 0.0;
  fStack_74 = fStack_84;
  pUStack_70 = pUStack_80;
  fStack_6c = fStack_88;
  fStack_5c = fStack_88;
  fStack_58 = fStack_84;
  pUStack_54 = pUStack_80;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c(deltaTime);
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 == (GameApp *)0x0) ||
     (__this_15 = GameApp::GetUserState(pGVar8,(void *)0x0), __this_15 == (UserState *)0x0))
  goto LAB_000c6d92;
  UserState::UseEnegy(__this_15,__this->enegyConsume,(void *)0x0);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gunfireObj,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar5) {
    if (__this->gunfireObj == (UnityEngine_GameObject *)0x0) goto LAB_000c6d92;
    UnityEngine.GameObject::SetActiveRecursively(__this->gunfireObj,true,(void *)0x0);
  }
  pvVar9 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar9,*(void **)PTR_DAT_0127d274);
  __this_16 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_16 == (UnityEngine_Camera *)0x0) goto LAB_000c6d92;
  pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_16,(void *)0x0);
  __this_17 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_17 == (UnityEngine_Camera *)0x0) goto LAB_000c6d92;
  method_00 = UnityEngine.Component::GetComponent<GUILayer>
                        ((UnityEngine_Component *)__this_17,*(void **)PTR_DAT_0127ca88);
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    fStack_60 = 0.0;
  }
  else {
    _memset(&fStack_60,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (method_00 == (UnityEngine_GUILayer *)0x0) goto LAB_000c6d92;
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_c4,method_00);
  iVar11 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  auVar27._0_8_ =
       ThirdPersonStandardCameraScript::get_ReticlePosition
                 ((ThirdPersonStandardCameraScript *)auStack_cc,method_00);
  auVar27._8_8_ = extraout_d1;
  auVar28._4_12_ = auVar27._4_12_;
  auVar28._0_4_ = pvStack_c8;
  uVar38 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
  uStack_d4 = 0;
  pvStack_d8 = (void *)0x0;
  auVar29._0_8_ = FloatVectorSub(uVar38,auVar28._0_8_,2,0x20);
  auVar29._8_8_ = extraout_d1;
  uStack_d0 = 0;
  UnityEngine.Vector3::_ctor(auVar29._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_d8)
  ;
  UnityEngine.Camera::ScreenToWorldPoint
            ((UnityEngine_Camera *)(auStack_f0 + 0xc),auVar29._0_12_,__this_16);
  if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_000c6d92;
  UVar26 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_f0,pUVar10);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar26 = UnityEngine.Vector3::op_Subtraction(&fStack_fc,UVar26,b,(void *)0x0);
  fStack_90 = fStack_f4;
  fStack_98 = fStack_fc;
  fStack_94 = fStack_f8;
  UnityEngine.Vector3::get_normalized(UVar26,&UStack_114.m_UnityRuntimeReferenceData.cachedPtr);
  UVar26 = UnityEngine.Transform::get_position(&UStack_114,pUVar10);
  UVar26 = UnityEngine.Vector3::op_Multiply(auStack_120,UVar26,d,(void *)0x0);
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_00;
  b_00.z = extraout_s5_00;
  UVar26 = UnityEngine.Vector3::op_Addition(&pvStack_12c,UVar26,b_00,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_104;
  __this_00.m_Direction.y = (float)UStack_114.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.y = (float)pvStack_12c;
  __this_00.m_Origin.x = (float)&fStack_60;
  __this_00.m_Origin.z = (float)(undefined4)uStack_128;
  __this_00.m_Direction.x = (float)uStack_128._4_4_;
  direction.y = (float)b_00.y;
  direction.x = (float)extraout_s3_01;
  direction.z = b_00.z;
  UnityEngine.Ray::_ctor(__this_00,UVar26,direction,pvStack_100);
  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
    fStack_8c = 0.0;
  }
  else {
    _memset(&fStack_8c,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_144 + 0xc),pUVar10);
  UVar26 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_144,pUVar10);
  b_01.y = (float)extraout_s4_01;
  b_01.x = (float)extraout_s3_02;
  b_01.z = extraout_s5_01;
  UVar26 = UnityEngine.Vector3::op_Subtraction(&fStack_150,UVar26,b_01,(void *)0x0);
  fStack_9c = fStack_148;
  fStack_a4 = fStack_150;
  fStack_a0 = fStack_14c;
  UVar26 = UnityEngine.Vector3::get_normalized(UVar26,auStack_15c);
  UVar26 = UnityEngine.Vector3::op_Multiply(&uStack_168,UVar26,d_00,(void *)0x0);
  uVar7 = 0;
  b_02.y = (float)extraout_s4_02;
  b_02.x = (float)extraout_s3_03;
  b_02.z = extraout_s5_02;
  auVar30._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_174,UVar26,b_02,(void *)0x0);
  auVar30._12_4_ = extraout_s3_04;
  auVar1._4_4_ = uStack_164;
  auVar1._0_4_ = uStack_168;
  auVar1._8_4_ = uStack_160;
  auVar1._12_4_ = uVar7;
  auVar1._16_4_ = in_stack_fffffd64;
  auVar1._20_4_ = in_stack_fffffd68;
  auVar1._24_4_ = 0;
  auVar1 = auVar1 << 0x20;
  __this_01.m_Point.y = (float)uStack_174;
  __this_01.m_Point.x = (float)&fStack_8c;
  __this_01.m_Point.z = (float)(undefined4)uStack_170;
  __this_01.m_Normal.x = (float)uStack_170._4_4_;
  __this_01.m_Normal.y = (float)auVar1._0_4_;
  __this_01.m_Normal.z = (float)auVar1._4_4_;
  __this_01.m_FaceID = auVar1._8_4_;
  __this_01.m_Distance = (float)auVar1._12_4_;
  __this_01.m_UV.x = (float)auVar1._16_4_;
  __this_01.m_UV.y = (float)auVar1._20_4_;
  __this_01.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
  UnityEngine.RaycastHit::set_point(__this_01,auVar30._0_12_,in_stack_fffffd6c);
  pUVar40 = pUStack_4c;
  pvVar39 = pvStack_50;
  pUVar10 = pUStack_54;
  fVar37 = fStack_58;
  puVar4 = PTR_DAT_0127cc1c;
  distance = auVar30._0_4_;
  iVar11 = *(int *)PTR_DAT_0127cc1c;
  ray.m_Origin.y = fStack_5c;
  ray.m_Origin.x = fStack_60;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    distance = (float)func_0x00e97f1c();
    iVar11 = *(int *)puVar4;
  }
  iVar12 = *(int *)(iVar11 + 0x50);
  iVar11 = 0x447a0000;
  uVar7 = 0;
  pvVar13 = (void *)(1 << (*(uint *)(iVar12 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar12 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar12 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar12 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar12 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar12 + 0x40) & 0x1f)
                    );
  ray.m_Direction.y = (float)pvVar39;
  ray.m_Direction.x = (float)pUVar10;
  ray.m_Direction.z = (float)pUVar40;
  ray.m_Origin.z = fVar37;
  pvVar14 = UnityEngine.Physics::RaycastAll((void *)0x0,ray,distance,0x447a0000,pvVar13);
  if (pvVar14 == (void *)0x0) goto LAB_000c6d92;
  fVar37 = 1e+06;
  pfVar24 = (float *)((int)pvVar14 + 0x10);
  uVar38 = 0;
  uVar21 = extraout_r3;
  for (uVar23 = 0; (int)uVar23 < *(int *)((int)pvVar14 + 0xc); uVar23 = uVar23 + 1) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pGVar15 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar15 == (GameMode *)0x0))
    goto LAB_000c6d92;
    bVar5 = GameMode::IsVSMode(pGVar15,(void *)0x0);
    if (bVar5) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 == (GameApp *)0x0) ||
         (pGVar15 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar15 == (GameMode *)0x0))
      goto LAB_000c6d92;
      bVar5 = GameMode::IsTeamMode(pGVar15,(void *)0x0);
      if (!bVar5) goto LAB_000c659e;
      uVar41 = extraout_r2;
      uVar22 = extraout_r3_00;
      if (*(uint *)((int)pvVar14 + 0xc) <= uVar23) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar41 = extraout_r2_00;
        uVar22 = extraout_r3_01;
      }
      __this_09.m_Normal.z = (float)pvVar39;
      __this_09.m_Normal.y = (float)pUVar10;
      __this_09.m_FaceID = (int)pUVar40;
      __this_09.m_Distance = (float)iVar11;
      __this_09.m_UV.x = (float)pvVar13;
      __this_09.m_UV.y = (float)uVar7;
      __this_09.m_Collider = (UnityEngine_Collider *)in_stack_fffffd68;
      __this_09.m_Point.y = 0.0;
      __this_09.m_Point.x = (float)pfVar24;
      __this_09.m_Normal.x = (float)uVar22;
      __this_09.m_Point.z = (float)uVar41;
      pUVar16 = UnityEngine.RaycastHit::get_collider(__this_09,in_stack_fffffd6c);
      if ((pUVar16 == (UnityEngine_Collider *)0x0) ||
         (pUVar17 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar16,(void *)0x0),
         pUVar17 == (UnityEngine_GameObject *)0x0)) goto LAB_000c6d92;
      iVar12 = UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0);
      iVar18 = *(int *)puVar4;
      uVar41 = extraout_r2_01;
      uVar22 = extraout_r3_02;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar18 = *(int *)puVar4;
        uVar41 = extraout_r2_02;
        uVar22 = extraout_r3_03;
      }
      if (iVar12 != *(int *)(*(int *)(iVar18 + 0x50) + 0x24)) goto LAB_000c659e;
      if (*(uint *)((int)pvVar14 + 0xc) <= uVar23) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar41 = extraout_r2_03;
        uVar22 = extraout_r3_04;
      }
      __this_10.m_Normal.z = (float)pvVar39;
      __this_10.m_Normal.y = (float)pUVar10;
      __this_10.m_FaceID = (int)pUVar40;
      __this_10.m_Distance = (float)iVar11;
      __this_10.m_UV.x = (float)pvVar13;
      __this_10.m_UV.y = (float)uVar7;
      __this_10.m_Collider = (UnityEngine_Collider *)in_stack_fffffd68;
      __this_10.m_Point.y = 0.0;
      __this_10.m_Point.x = (float)pfVar24;
      __this_10.m_Normal.x = (float)uVar22;
      __this_10.m_Point.z = (float)uVar41;
      pUVar16 = UnityEngine.RaycastHit::get_collider(__this_10,in_stack_fffffd6c);
      if ((pUVar16 == (UnityEngine_Collider *)0x0) ||
         (pUVar17 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar16,(void *)0x0),
         pUVar17 == (UnityEngine_GameObject *)0x0)) goto LAB_000c6d92;
      pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar17,(void *)0x0);
      iVar12 = System.Int32::Parse((void *)0x0,pSVar19,(void *)0x0);
      if (__this->gameWorld == (GameWorld *)0x0) goto LAB_000c6d92;
      __this_18 = GameWorld::GetRemotePlayerByUserID(__this->gameWorld,iVar12,(void *)0x0);
      uVar21 = extraout_r3_05;
      if (__this_18 != (RemotePlayer *)0x0) {
        bVar5 = Player::IsSameTeam((Player *)__this_18,__this->player,(void *)0x0);
        uVar21 = extraout_r3_06;
        if (!bVar5) goto LAB_000c659e;
      }
    }
    else {
LAB_000c659e:
      UnityEngine.Vector3::get_zero(auStack_180,(void *)0x0);
      uVar41 = extraout_r2_04;
      uVar22 = extraout_r3_07;
      if (*(uint *)((int)pvVar14 + 0xc) <= uVar23) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar41 = extraout_r2_05;
        uVar22 = extraout_r3_08;
      }
      __this_11.m_Normal.z = (float)pvVar39;
      __this_11.m_Normal.y = (float)pUVar10;
      __this_11.m_FaceID = (int)pUVar40;
      __this_11.m_Distance = (float)iVar11;
      __this_11.m_UV.x = (float)pvVar13;
      __this_11.m_UV.y = (float)uVar7;
      __this_11.m_Collider = (UnityEngine_Collider *)in_stack_fffffd68;
      __this_11.m_Point.y = 0.0;
      __this_11.m_Point.x = (float)pfVar24;
      __this_11.m_Normal.x = (float)uVar22;
      __this_11.m_Point.z = (float)uVar41;
      pUVar16 = UnityEngine.RaycastHit::get_collider(__this_11,in_stack_fffffd6c);
      if ((pUVar16 == (UnityEngine_Collider *)0x0) ||
         (pUVar17 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar16,(void *)0x0),
         pUVar17 == (UnityEngine_GameObject *)0x0)) goto LAB_000c6d92;
      iVar12 = UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0);
      iVar18 = *(int *)puVar4;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar18 = *(int *)puVar4;
      }
      if ((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0)
      goto LAB_000c6d92;
      iVar18 = *(int *)(*(int *)(iVar18 + 0x50) + 0xc);
      method_01 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
      if (iVar12 == iVar18) {
        uVar41 = extraout_r2_06;
        uVar21 = extraout_r3_09;
        if (*(uint *)((int)pvVar14 + 0xc) <= uVar23) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar41 = extraout_r2_07;
          uVar21 = extraout_r3_10;
        }
        __this_13.m_Normal.z = (float)pvVar39;
        __this_13.m_Normal.y = (float)pUVar10;
        __this_13.m_FaceID = (int)pUVar40;
        __this_13.m_Distance = (float)iVar11;
        __this_13.m_UV.x = (float)pvVar13;
        __this_13.m_UV.y = (float)uVar7;
        __this_13.m_Collider = (UnityEngine_Collider *)in_stack_fffffd68;
        __this_13.m_Point.y = 0.0;
        __this_13.m_Point.x = (float)pfVar24;
        __this_13.m_Normal.x = (float)uVar21;
        __this_13.m_Point.z = (float)uVar41;
        pUVar16 = UnityEngine.RaycastHit::get_collider(__this_13,in_stack_fffffd6c);
        if (((pUVar16 == (UnityEngine_Collider *)0x0) ||
            (pUVar10 = UnityEngine.Component::get_transform
                                 ((UnityEngine_Component *)pUVar16,(void *)0x0),
            pUVar10 == (UnityEngine_Transform *)0x0)) ||
           (UVar26 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)(auStack_198 + 0xc),pUVar10),
           method_01 == (UnityEngine_Transform *)0x0)) goto LAB_000c6d92;
        pvVar39 = (void *)0x0;
        pUVar10 = pUStack_184;
        UnityEngine.Transform::InverseTransformPoint
                  ((UnityEngine_Transform *)auStack_198,UVar26,method_01);
        uVar21 = extraout_r3_11;
        pvVar25 = (void *)auStack_198._0_4_;
      }
      else {
        uVar21 = extraout_r3_09;
        if (*(uint *)((int)pvVar14 + 0xc) <= uVar23) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar21 = extraout_r3_12;
        }
        __this_12.m_Normal.z = (float)pvVar39;
        __this_12.m_Normal.y = (float)pUVar10;
        __this_12.m_FaceID = (int)pUVar40;
        __this_12.m_Distance = (float)iVar11;
        __this_12.m_UV.x = (float)pvVar13;
        __this_12.m_UV.y = (float)uVar7;
        __this_12.m_Collider = (UnityEngine_Collider *)in_stack_fffffd68;
        __this_12.m_Point.y = (float)pfVar24;
        __this_12.m_Point.x = (float)&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr;
        __this_12.m_Point.z = (float)(int)((ulonglong)uVar21 << 0x20);
        __this_12.m_Normal.x = (float)(int)(((ulonglong)uVar21 << 0x20) >> 0x20);
        UVar26 = UnityEngine.RaycastHit::get_point(__this_12,in_stack_fffffd6c);
        if (method_01 == (UnityEngine_Transform *)0x0) goto LAB_000c6d92;
        pvVar39 = (void *)0x0;
        pUVar10 = pUStack_19c;
        UnityEngine.Transform::InverseTransformPoint(&UStack_1b0,UVar26,method_01);
        uVar21 = extraout_r3_13;
        pvVar25 = UStack_1b0.klass;
      }
      if ((float)pvVar25 < 0.0) {
        if (*(uint *)((int)pvVar14 + 0xc) <= uVar23) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar21 = extraout_r3_14;
        }
        __this_14.m_Normal.z = (float)pvVar39;
        __this_14.m_Normal.y = (float)pUVar10;
        __this_14.m_FaceID = (int)pUVar40;
        __this_14.m_Distance = (float)iVar11;
        __this_14.m_UV.x = (float)pvVar13;
        __this_14.m_UV.y = (float)uVar7;
        __this_14.m_Collider = (UnityEngine_Collider *)in_stack_fffffd68;
        __this_14.m_Point.y = (float)pfVar24;
        __this_14.m_Point.x = (float)&UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr;
        __this_14.m_Point.z = (float)(int)((ulonglong)uVar21 << 0x20);
        __this_14.m_Normal.x = (float)(int)(((ulonglong)uVar21 << 0x20) >> 0x20);
        UnityEngine.RaycastHit::get_point(__this_14,in_stack_fffffd6c);
        if (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
           (pUVar10 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
           pUVar10 == (UnityEngine_Transform *)0x0)) goto LAB_000c6d92;
        UVar26 = UnityEngine.Transform::get_position(&UStack_1c8,pUVar10);
        pvVar13 = (void *)0x0;
        b_03.y = (float)extraout_s4_03;
        b_03.x = (float)extraout_s3_05;
        b_03.z = extraout_s5_03;
        pUVar10 = pUStack_1b4;
        pvVar39 = UStack_1c8.klass;
        pUVar40 = UStack_1c8.monitor;
        iVar11 = UStack_1c8.m_UnityRuntimeReferenceData.instanceID;
        UVar26 = UnityEngine.Vector3::op_Subtraction(&fStack_1d4,UVar26,b_03,(void *)0x0);
        fStack_a8 = fStack_1cc;
        fStack_b0 = fStack_1d4;
        fStack_ac = fStack_1d0;
        UnityEngine.Vector3::get_sqrMagnitude(UVar26,&fStack_b0);
        uVar21 = extraout_r3_15;
        if (extraout_r0 < fVar37) {
          if (*(uint *)((int)pvVar14 + 0xc) <= uVar23) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar21 = extraout_r3_16;
          }
          lStack_7c = *(longlong *)(pfVar24 + 4);
          fStack_68 = pfVar24[9];
          pUStack_64 = (UnityEngine_Transform *)pfVar24[10];
          fStack_8c = *pfVar24;
          fStack_88 = pfVar24[1];
          fStack_84 = pfVar24[2];
          pUStack_80 = (UnityEngine_Transform *)pfVar24[3];
          fStack_6c = (float)((ulonglong)*(undefined8 *)(pfVar24 + 7) >> 0x20);
          fStack_74 = (float)*(undefined8 *)(pfVar24 + 6);
          pUStack_70 = (UnityEngine_Transform *)((ulonglong)*(undefined8 *)(pfVar24 + 6) >> 0x20);
          fVar37 = extraout_r0;
        }
      }
    }
    pfVar24 = pfVar24 + 0xb;
  }
  __this_02.m_Normal.z = (float)pvVar39;
  __this_02.m_Normal.y = (float)pUVar10;
  __this_02.m_FaceID = (int)pUVar40;
  __this_02.m_Distance = (float)iVar11;
  __this_02.m_UV.x = (float)pvVar13;
  __this_02.m_UV.y = (float)uVar7;
  __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffd68;
  __this_02.m_Point.y = (float)&fStack_8c;
  __this_02.m_Point.x = (float)&uStack_1e0;
  __this_02.m_Point.z = (float)(int)((ulonglong)uVar21 << 0x20);
  __this_02.m_Normal.x = (float)(int)(((ulonglong)uVar21 << 0x20) >> 0x20);
  UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffd6c);
  (__this->aimTarget).z = fStack_1d8;
  (__this->aimTarget).x = (float)(undefined4)uStack_1e0;
  (__this->aimTarget).y = (float)uStack_1e0._4_4_;
  if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c6d92;
  fVar37 = (__this->aimTarget).z;
  UVar26 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1ec,__this->gunfire)
  ;
  uVar41 = 0;
  b_04.y = (float)extraout_s4_04;
  b_04.x = (float)extraout_s3_06;
  b_04.z = extraout_s5_04;
  UVar26 = UnityEngine.Vector3::op_Subtraction(&UStack_1f8,UVar26,b_04,(void *)0x0);
  fStack_b4 = fStack_1f0;
  UStack_bc = UStack_1f8;
  UnityEngine.Vector3::get_normalized(UVar26,auStack_204);
  __this_03.m_Normal.z = (float)auStack_1ec._0_4_;
  __this_03.m_Normal.y = fVar37;
  __this_03.m_FaceID = auStack_1ec._4_4_;
  __this_03.m_Distance = (float)auStack_1ec._8_4_;
  __this_03.m_UV.x = (float)uVar41;
  __this_03.m_UV.y = (float)uVar7;
  __this_03.m_Collider = (UnityEngine_Collider *)in_stack_fffffd68;
  __this_03.m_Point.y = 0.0;
  __this_03.m_Point.x = (float)&fStack_8c;
  __this_03.m_Normal.x = (float)extraout_r3_17;
  __this_03.m_Point.z = (float)extraout_r2_08;
  pUVar16 = UnityEngine.RaycastHit::get_collider(__this_03,in_stack_fffffd6c);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar16,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar5) {
    __this_04.m_Normal.z = (float)auStack_1ec._0_4_;
    __this_04.m_Normal.y = fVar37;
    __this_04.m_FaceID = auStack_1ec._4_4_;
    __this_04.m_Distance = (float)auStack_1ec._8_4_;
    __this_04.m_UV.x = (float)uVar41;
    __this_04.m_UV.y = (float)uVar7;
    __this_04.m_Collider = (UnityEngine_Collider *)in_stack_fffffd68;
    __this_04.m_Point.y = 0.0;
    __this_04.m_Point.x = (float)&fStack_8c;
    __this_04.m_Normal.x = (float)extraout_r3_18;
    __this_04.m_Point.z = (float)extraout_r2_09;
    pUVar16 = UnityEngine.RaycastHit::get_collider(__this_04,in_stack_fffffd6c);
    puVar2 = PTR_DAT_0127cac4;
    pvVar39 = (void *)auStack_1ec._0_4_;
    pvVar13 = (void *)auStack_1ec._4_4_;
    iVar11 = auStack_1ec._8_4_;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
      pvVar39 = (void *)auStack_1ec._0_4_;
      pvVar13 = (void *)auStack_1ec._4_4_;
      iVar11 = auStack_1ec._8_4_;
    }
    __this_19 = (PlayerHitPlayerRequest *)Enemy::GetEnemyByCollider((void *)0x0,pUVar16,(void *)0x0)
    ;
    if ((__this_19 == (PlayerHitPlayerRequest *)0x0) ||
       (pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_19,(void *)0x0),
       pSVar19 == (System_String *)0x0)) goto LAB_000c6d92;
    bVar5 = System.String::StartsWith(pSVar19,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
    if (bVar5) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 == (GameApp *)0x0) goto LAB_000c6d92;
      __this_20 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
      pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_19,(void *)0x0);
      if ((__this_20 == (GameWorld *)0x0) ||
         (__this_21 = GameWorld::GetEnemyByID(__this_20,pSVar19,(void *)0x0),
         __this_21 == (Enemy *)0x0)) goto LAB_000c6d92;
      pEVar20 = Enemy::GetState(__this_21,(void *)0x0);
      iVar12 = *(int *)puVar2;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)puVar2;
      }
      if (pEVar20 != *(EnemyState **)(*(int *)(iVar12 + 0x50) + 0x14)) {
        if (pvVar9 == (void *)0x0) goto LAB_000c6d92;
        func_0x00e97d5c(&pvStack_48,8,pvVar9);
        iVar12 = (*(code *)*puStack_44)(pvStack_48,__this_21);
        if (iVar12 == 0) {
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (pvVar9,(PenerateHitInfo *)__this_21,*(void **)PTR_DAT_0127d268);
          __this_22 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
          auVar31._12_4_ = 0;
          auVar31._0_12_ = extraout_var;
          auVar31 = auVar31 << 0x20;
          DamageProperty::_ctor(__this_22,(void *)0x0);
          if (__this_22 == (DamageProperty *)0x0) goto LAB_000c6d92;
          auVar32._4_12_ = auVar31._4_12_;
          auVar32._0_4_ = __this->damage;
          uVar38 = FPToFixed(auVar32._0_8_,0,0,3,0x20);
          __this_22->damage = (int)uVar38;
          iVar12 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
          __this_22->criticalAttack = iVar12 < 0x50;
          __this_05.m_Normal.z = (float)pvVar39;
          __this_05.m_Normal.y = fVar37;
          __this_05.m_FaceID = (int)pvVar13;
          __this_05.m_Distance = (float)iVar11;
          __this_05.m_UV.x = (float)uVar41;
          __this_05.m_UV.y = (float)uVar7;
          __this_05.m_Collider = (UnityEngine_Collider *)in_stack_fffffd68;
          __this_05.m_Point.y = (float)&fStack_8c;
          __this_05.m_Point.x = (float)&uStack_210;
          __this_05.m_Point.z = (float)(int)((ulonglong)extraout_r3_19 << 0x20);
          __this_05.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_19 << 0x20) >> 0x20);
          UnityEngine.RaycastHit::get_point(__this_05,in_stack_fffffd6c);
          (__this_22->hitpoint).z = fStack_208;
          (__this_22->hitpoint).x = (float)(undefined4)uStack_210;
          (__this_22->hitpoint).y = (float)uStack_210._4_4_;
          __this_22->isLocal = true;
          __this_22->wType = 7;
          Enemy::HitEnemy(__this_21,__this_22,(void *)0x0);
        }
      }
    }
    else {
      iVar12 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_19,(void *)0x0);
      iVar18 = *(int *)puVar4;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar18 = *(int *)puVar4;
      }
      if (iVar12 == *(int *)(*(int *)(iVar18 + 0x50) + 0x24)) {
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 == (GameApp *)0x0) ||
           (pGVar15 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar15 == (GameMode *)0x0))
        goto LAB_000c6d92;
        bVar5 = GameMode::IsVSMode(pGVar15,(void *)0x0);
        if (bVar5) {
          fVar37 = __this->damage;
          pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_19,(void *)0x0);
          iVar12 = System.Int32::Parse((void *)0x0,pSVar19,(void *)0x0);
          func_0x00e97d5c(&pvStack_48,6,__this);
          bVar6 = (*(code *)*puStack_44)(pvStack_48);
          uVar38 = FPToFixed((ulonglong)(uint)fVar37,0,0,3,0x20);
          __this_19 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
          fVar37 = (float)(uint)bVar6;
          pvVar39 = (void *)0x0;
          PlayerHitPlayerRequest::_ctor(__this_19,(short)uVar38,iVar12,false,bVar6,(void *)0x0);
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar8 == (GameApp *)0x0) goto LAB_000c6d92;
          __this_23 = GameApp::GetNetworkManager(pGVar8,(void *)0x0);
          if (__this_23 == (NetworkManager *)0x0) {
            func_0x00e899f0();
            goto LAB_000c6a96;
          }
LAB_000c6b8c:
          NetworkManager::SendRequest(__this_23,__this_19,(void *)0x0);
        }
      }
      else {
LAB_000c6a96:
        iVar12 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_19,(void *)0x0);
        iVar18 = *(int *)puVar4;
        if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar18 = *(int *)puVar4;
        }
        if (iVar12 == *(int *)(*(int *)(iVar18 + 0x50) + 0x40)) {
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar8 == (GameApp *)0x0) ||
             (pGVar15 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar15 == (GameMode *)0x0))
          goto LAB_000c6d92;
          iVar12 = GameMode::get_ModePlay(pGVar15,(void *)0x0);
          if (iVar12 == 9) {
            pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_19,(void *)0x0);
            iVar12 = CMIGift::GetIdByName((void *)0x0,pSVar19,(void *)0x0);
            fVar37 = __this->damage;
            func_0x00e97d5c(&pvStack_48,6);
            bVar6 = (*(code *)*puStack_44)(pvStack_48);
            uVar38 = FPToFixed(CONCAT44((int)((ulonglong)uVar38 >> 0x20),fVar37),0,0,3,0x20);
            __this_19 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
            fVar37 = (float)(uint)bVar6;
            pvVar39 = (void *)0x0;
            PlayerHitItemRequest::_ctor
                      ((PlayerHitItemRequest *)__this_19,(short)uVar38,iVar12,false,bVar6,
                       (void *)0x0);
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar8 == (GameApp *)0x0) ||
               (__this_23 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
               __this_23 == (NetworkManager *)0x0)) goto LAB_000c6d92;
            goto LAB_000c6b8c;
          }
        }
      }
    }
    pvVar9 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d36c);
    System.Object::_ctor(pvVar9,(void *)0x0);
    __this_06.m_Normal.z = (float)pvVar39;
    __this_06.m_Normal.y = fVar37;
    __this_06.m_FaceID = (int)pvVar13;
    __this_06.m_Distance = (float)iVar11;
    __this_06.m_UV.x = (float)uVar41;
    __this_06.m_UV.y = (float)uVar7;
    __this_06.m_Collider = (UnityEngine_Collider *)in_stack_fffffd68;
    __this_06.m_Point.y = (float)&fStack_8c;
    __this_06.m_Point.x = (float)&uStack_21c;
    __this_06.m_Point.z = (float)(int)((ulonglong)extraout_r3_20 << 0x20);
    __this_06.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_20 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_06,in_stack_fffffd6c);
    if (pvVar9 == (void *)0x0) goto LAB_000c6d92;
    *(undefined4 *)((int)pvVar9 + 0x10) = uStack_214;
    *(undefined8 *)((int)pvVar9 + 8) = uStack_21c;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)((int)pvVar9 + 0x14) = extraout_r0_00;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)((int)pvVar9 + 0x18) = extraout_r0_01;
    *(undefined4 *)((int)pvVar9 + 0x1c) = 0;
    if (__this->hitPosition == (void *)0x0) goto LAB_000c6d92;
    func_0x00e97d5c(&pvStack_48,0x16);
    (*(code *)*puStack_44)(pvStack_48,pvVar9);
    __this_07.m_Normal.z = (float)pvVar39;
    __this_07.m_Normal.y = fVar37;
    __this_07.m_FaceID = (int)pvVar13;
    __this_07.m_Distance = (float)iVar11;
    __this_07.m_UV.x = (float)uVar41;
    __this_07.m_UV.y = (float)uVar7;
    __this_07.m_Collider = (UnityEngine_Collider *)in_stack_fffffd68;
    __this_07.m_Point.y = (float)&fStack_8c;
    __this_07.m_Point.x = (float)&UStack_234.m_UnityRuntimeReferenceData.cachedPtr;
    __this_07.m_Point.z = (float)(int)((ulonglong)extraout_r3_21 << 0x20);
    __this_07.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_21 << 0x20) >> 0x20);
    auVar33._0_12_ = UnityEngine.RaycastHit::get_point(__this_07,in_stack_fffffd6c);
    auVar33._12_4_ = extraout_s3_07;
    auVar34._4_12_ = auVar33._4_12_;
    auVar34._0_4_ = __this->splashDamage;
    auVar35._8_8_ = auVar33._8_8_;
    auVar35._0_8_ = FPToFixed(auVar34._0_8_,0,0,3,0x20);
    ExplodeAtPoint(__this,auVar35._0_12_,(int)UStack_234.m_UnityRuntimeReferenceData.cachedPtr,
                   iStack_224,pvStack_220);
  }
  if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
    __this_26 = __this->firelineObjectPool;
    pUVar10 = UnityEngine.Component::get_transform
                        ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
    if (pUVar10 != (UnityEngine_Transform *)0x0) {
      UVar26 = UnityEngine.Transform::get_position(&UStack_234,pUVar10);
      UVar26 = UnityEngine.Vector3::op_Multiply(auStack_240,UVar26,d_01,(void *)0x0);
      b_05.y = (float)extraout_s4_05;
      b_05.x = (float)extraout_s3_08;
      b_05.z = extraout_s5_05;
      UnityEngine.Vector3::op_Addition(apvStack_24c,UVar26,b_05,(void *)0x0);
      UVar36 = UnityEngine.Quaternion::get_identity
                         (&UStack_268.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      if (__this_26 != (ObjectPool *)0x0) {
        pvVar9 = (void *)0x0;
        UVar26.x = UVar36.w;
        UVar26.y = (float)extraout_s4_06;
        UVar26.z = extraout_s5_06;
        rotation.y = (float)extraout_s7;
        rotation.x = (float)extraout_s6;
        rotation.w = (float)extraout_s9;
        rotation.z = (float)extraout_s8;
        pUVar17 = ObjectPool::CreateObject(__this_26,UVar36._0_12_,UVar26,rotation,apvStack_24c[0]);
        if ((pUVar17 != (UnityEngine_GameObject *)0x0) &&
           (pUVar10 = UnityEngine.GameObject::get_transform(pUVar17,(void *)0x0),
           pUVar10 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::Rotate(pUVar10,UVar36.x,UVar36.y,UVar36.z,(void *)0x43340000);
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar5) {
LAB_000c6d66:
            __this->attacked = false;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this->lastAttackTime = extraout_r0_02;
            Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
            return;
          }
          __this_24 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (pUVar17,*(void **)PTR_DAT_0127d24c);
          if ((__this_24 != (UnityEngine_SpriteRenderer *)0x0) &&
             (pUVar10 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)__this_24,(void *)0x0),
             pUVar10 != (UnityEngine_Transform *)0x0)) {
            uVar7 = 0;
            UnityEngine.Transform::Rotate(pUVar10,UVar36.x,UVar36.y,UVar36.z,(void *)0x42b40000);
            if (__this->gunfire != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_268,__this->gunfire);
              __this_24[1].m_UnityRuntimeReferenceData.instanceID =
                   UStack_268.m_UnityRuntimeReferenceData.instanceID;
              __this_24[1].klass = UStack_268.klass;
              __this_24[1].monitor = UStack_268.monitor;
              __this_08.m_Normal.z = (float)uStack_200;
              __this_08.m_Normal.y = (float)uVar7;
              __this_08.m_FaceID = uStack_1fc;
              __this_08.m_Distance = (float)UStack_268.m_UnityRuntimeReferenceData.cachedPtr;
              __this_08.m_UV.x = (float)uStack_258;
              __this_08.m_UV.y = (float)uStack_254;
              __this_08.m_Collider = (UnityEngine_Collider *)uStack_250;
              __this_08.m_Point.y = (float)&fStack_8c;
              __this_08.m_Point.x = (float)&uStack_274;
              __this_08.m_Point.z = (float)(int)((ulonglong)extraout_r3_22 << 0x20);
              __this_08.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_22 << 0x20) >> 0x20);
              UnityEngine.RaycastHit::get_point(__this_08,pvVar9);
              __this_24[2].monitor = pvStack_26c;
              *(undefined8 *)&__this_24[1].m_UnityRuntimeReferenceData.cachedPtr = uStack_274;
              goto LAB_000c6d66;
            }
          }
        }
      }
    }
  }
LAB_000c6d92:
  iVar11 = func_0x00e899f0();
  if (cRam0141cab8 == '\0') {
    uVar7 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x49a);
    *(undefined4 *)PTR_DAT_0127d280 = uVar7;
    uVar7 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar7;
    uVar7 = func_0x00e8e864(0x800002ad);
    *(undefined4 *)PTR_DAT_0127d278 = uVar7;
    uVar7 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar7;
    cRam0141cab8 = '\x01';
  }
  *(undefined4 *)(iVar11 + 0x6c) = 0x40000000;
  *(undefined1 *)(iVar11 + 0x74) = 1;
  puVar3 = PTR_DAT_0127ccb4;
  *(undefined4 *)(iVar11 + 0x88) = 0x41800000;
  *(undefined4 *)(iVar11 + 0x94) = 0x42480000;
  *(undefined4 *)(iVar11 + 0x98) = 0x40000000;
  *(undefined4 *)(iVar11 + 0x9c) = 0x40400000;
  *(undefined4 *)(iVar11 + 0xa0) = 0x40a33333;
  *(undefined4 *)(iVar11 + 0xa4) = 0x3f000000;
  __this_25 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar3);
  Timer::_ctor(__this_25,(void *)0x0);
  *(Timer **)(iVar11 + 0xa8) = __this_25;
  pvVar9 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d280);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar9,*(void **)PTR_DAT_0127d278);
  *(void **)(iVar11 + 0xbc) = pvVar9;
  pvVar9 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar9,*(void **)PTR_DAT_0127d274);
  *(void **)(iVar11 + 0xc0) = pvVar9;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar11);
  return;
}



