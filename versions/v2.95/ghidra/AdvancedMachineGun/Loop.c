// AdvancedMachineGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
