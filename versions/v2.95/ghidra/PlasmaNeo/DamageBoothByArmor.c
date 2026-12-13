// PlasmaNeo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
