// AdvancedMachineGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
