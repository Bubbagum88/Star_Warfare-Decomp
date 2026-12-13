// PlasmaNeo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
