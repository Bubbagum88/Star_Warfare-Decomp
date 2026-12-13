// AdvancedMachineGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
