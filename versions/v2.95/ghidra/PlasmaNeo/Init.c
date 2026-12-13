// PlasmaNeo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
