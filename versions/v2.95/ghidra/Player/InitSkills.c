// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__InitSkills (Player_o* __this, const MethodInfo* method);
// RVA 0x67634

/* WARNING: Removing unreachable block (ram,0x0006b922) */
/* WARNING: Removing unreachable block (ram,0x0006b92c) */
/* WARNING: Removing unreachable block (ram,0x0006ba7c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::InitSkills(Player *__this,void *method)

{
  undefined1 *puVar1;
  char cVar2;
  Player *pPVar3;
  bool bVar4;
  byte bVar5;
  undefined4 uVar6;
  void *pvVar7;
  Armor *pAVar8;
  UnityEngine_GUILayoutEntry *pUVar9;
  int iVar10;
  UserState *extraout_r0;
  ArmorRewards *__this_00;
  PlayerVSStatistics *__this_01;
  int iVar11;
  AvatarBuilder *__this_02;
  UnityEngine_GameObject *pUVar12;
  UnityEngine_Transform *pUVar13;
  UnityEngine_Transform *pUVar14;
  void *method_00;
  Weapon *pWVar15;
  InputController *__this_03;
  float extraout_r0_00;
  UnityEngine_Object *pUVar16;
  float extraout_r0_01;
  float extraout_r0_02;
  UnityEngine_Renderer *pUVar17;
  UnityEngine_Material *pUVar18;
  float extraout_r0_03;
  UnityEngine_GameObject *pUVar19;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  Timer *pTVar20;
  UnityEngine_Component *pUVar21;
  UVOffsetScript *pUVar22;
  undefined *extraout_r1;
  undefined *puVar23;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  void *extraout_r2_11;
  void *method_05;
  UnityEngine_GameObject *__this_04;
  UserState *pUVar24;
  undefined4 *puVar25;
  UnityEngine_GameObject *pUVar26;
  void **unaff_r6;
  UnityEngine_GameObject *original;
  UnityEngine_Object *pUVar27;
  UnityEngine_Transform *unaff_r10;
  void **unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float fVar28;
  float extraout_s0_05;
  UnityEngine_Vector3 UVar29;
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar30;
  float d_00;
  undefined4 extraout_s3_00;
  UnityEngine_Color __this_05;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  float d_01;
  undefined4 extraout_s3_01;
  UnityEngine_Color __this_06;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  float d_02;
  undefined4 extraout_s3_02;
  UnityEngine_Color __this_07;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  float d_03;
  undefined4 extraout_s3_03;
  UnityEngine_Color __this_08;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  float d_04;
  undefined4 extraout_s3_04;
  float d_05;
  undefined4 extraout_s3_05;
  float d_06;
  undefined4 extraout_s3_06;
  float d_07;
  undefined4 extraout_s3_07;
  float d_08;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar31 [16];
  undefined1 extraout_var_19 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float r;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float r_00;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float r_01;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  float r_02;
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
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  float extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float g;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float g_00;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  float g_01;
  float extraout_s5_07;
  undefined4 extraout_s5_08;
  float g_02;
  float extraout_s5_09;
  undefined4 extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  undefined4 extraout_s5_13;
  undefined4 extraout_s5_14;
  float extraout_s5_15;
  undefined4 extraout_s5_16;
  float extraout_s5_17;
  undefined4 extraout_s5_18;
  undefined4 extraout_s5_19;
  float extraout_s5_20;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float b;
  undefined4 extraout_s6_01;
  float b_00;
  undefined4 extraout_s6_02;
  float b_01;
  undefined4 extraout_s6_03;
  float b_02;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  undefined4 extraout_s6_07;
  undefined4 extraout_s6_08;
  undefined4 extraout_s6_09;
  float a;
  float a_00;
  float a_01;
  float a_02;
  UnityEngine_GameObject *pUVar32;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 b_11;
  UnityEngine_Vector3 b_12;
  UnityEngine_Vector3 b_13;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Quaternion rotation_05;
  UnityEngine_Quaternion rotation_06;
  UnityEngine_Quaternion rotation_07;
  UnityEngine_Quaternion rotation_08;
  undefined8 uVar33;
  ulonglong uVar34;
  undefined1 *puStack00000000;
  UnityEngine_GameObject *pUStack_530;
  UnityEngine_GameObject *pUStack_52c;
  UnityEngine_GameObject *pUStack_528;
  UnityEngine_GameObject *pUStack_524;
  UnityEngine_GameObject *pUStack_520;
  undefined4 uStack_51c;
  undefined4 *puStack_514;
  UnityEngine_Transform *pUStack_510;
  UnityEngine_Object *pUStack_50c;
  void *apvStack_508 [3];
  UnityEngine_GameObject *pUStack_4fc;
  UnityEngine_GameObject *pUStack_4f8;
  UnityEngine_GameObject *pUStack_4f4;
  UnityEngine_Transform UStack_4f0;
  UnityEngine_GameObject *pUStack_4e0;
  UnityEngine_GameObject *pUStack_4dc;
  UnityEngine_GameObject *pUStack_4d8;
  UnityEngine_Transform UStack_4d4;
  UnityEngine_GameObject *pUStack_4c4;
  UnityEngine_GameObject *pUStack_4c0;
  UnityEngine_GameObject *pUStack_4bc;
  void *apvStack_4b8 [2];
  UnityEngine_GameObject *pUStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined1 auStack_4a0 [8];
  UnityEngine_GameObject *pUStack_498;
  UnityEngine_Transform UStack_494;
  UnityEngine_GameObject *pUStack_484;
  UnityEngine_GameObject *pUStack_480;
  UnityEngine_GameObject *pUStack_47c;
  void *apvStack_478 [2];
  UnityEngine_GameObject *pUStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined1 auStack_460 [8];
  UnityEngine_GameObject *pUStack_458;
  UnityEngine_Transform UStack_454;
  UnityEngine_GameObject *pUStack_444;
  UnityEngine_GameObject *pUStack_440;
  UnityEngine_GameObject *pUStack_43c;
  UnityEngine_Transform UStack_438;
  UnityEngine_GameObject *pUStack_428;
  UnityEngine_GameObject *pUStack_424;
  UnityEngine_GameObject *pUStack_420;
  void *apvStack_41c [2];
  UnityEngine_GameObject *pUStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined1 auStack_404 [8];
  UnityEngine_GameObject *pUStack_3fc;
  undefined1 auStack_3f8 [8];
  UnityEngine_GameObject *pUStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined1 auStack_3e0 [8];
  UnityEngine_GameObject *pUStack_3d8;
  UnityEngine_Transform UStack_3d4;
  UnityEngine_GameObject *pUStack_3c4;
  UnityEngine_GameObject *pUStack_3c0;
  UnityEngine_GameObject *pUStack_3bc;
  void *apvStack_3b8 [2];
  UnityEngine_GameObject *pUStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined1 auStack_3a0 [8];
  UnityEngine_GameObject *pUStack_398;
  UnityEngine_Transform UStack_394;
  UnityEngine_GameObject *pUStack_384;
  UnityEngine_GameObject *pUStack_380;
  UnityEngine_GameObject *pUStack_37c;
  void *apvStack_378 [2];
  UnityEngine_GameObject *pUStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined1 auStack_360 [8];
  UnityEngine_GameObject *pUStack_358;
  UnityEngine_Transform UStack_354;
  UnityEngine_GameObject *pUStack_344;
  UnityEngine_GameObject *pUStack_340;
  UnityEngine_GameObject *pUStack_33c;
  void *apvStack_338 [2];
  UnityEngine_GameObject *pUStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined1 auStack_320 [8];
  UnityEngine_GameObject *pUStack_318;
  UnityEngine_Transform UStack_314;
  UnityEngine_GameObject *pUStack_304;
  UnityEngine_GameObject *pUStack_300;
  UnityEngine_GameObject *pUStack_2fc;
  void *apvStack_2f8 [2];
  UnityEngine_GameObject *pUStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined1 auStack_2e0 [8];
  UnityEngine_GameObject *pUStack_2d8;
  UnityEngine_Transform UStack_2d4;
  UnityEngine_GameObject *pUStack_2c4;
  UnityEngine_GameObject *pUStack_2c0;
  UnityEngine_GameObject *pUStack_2bc;
  void *apvStack_2b8 [2];
  UnityEngine_GameObject *pUStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined1 auStack_2a0 [8];
  UnityEngine_GameObject *pUStack_298;
  UnityEngine_Transform UStack_294;
  UnityEngine_GameObject *pUStack_284;
  UnityEngine_GameObject *pUStack_280;
  UnityEngine_GameObject *pUStack_27c;
  void *apvStack_278 [2];
  UnityEngine_GameObject *pUStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined1 auStack_260 [8];
  UnityEngine_GameObject *pUStack_258;
  UnityEngine_Transform UStack_254;
  void *pvStack_244;
  UnityEngine_GameObject *pUStack_240;
  UnityEngine_GameObject *pUStack_23c;
  void *pvStack_238;
  void *pvStack_234;
  UnityEngine_GameObject *pUStack_230;
  UnityEngine_GameObject *pUStack_22c;
  UnityEngine_Transform UStack_228;
  void *pvStack_218;
  UnityEngine_GameObject *pUStack_214;
  UnityEngine_GameObject *pUStack_210;
  void *pvStack_20c;
  void *pvStack_208;
  UnityEngine_GameObject *pUStack_204;
  UnityEngine_GameObject *pUStack_200;
  void *pvStack_1fc;
  void *pvStack_1f8;
  UnityEngine_GameObject *pUStack_1f4;
  UnityEngine_GameObject *pUStack_1f0;
  void *pvStack_1ec;
  void *pvStack_1e8;
  UnityEngine_GameObject *pUStack_1e4;
  UnityEngine_GameObject *pUStack_1e0;
  UnityEngine_Transform UStack_1dc;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  Player *pPStack_1bc;
  UnityEngine_GameObject *pUStack_1b8;
  undefined1 auStack_1b4 [4];
  UnityEngine_GameObject *pUStack_1b0;
  undefined *puStack_19c;
  undefined *puStack_198;
  undefined1 **ppuStack_194;
  undefined *puStack_190;
  undefined1 *puStack_18c;
  undefined1 *puStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [8];
  undefined4 *puStack_118;
  undefined *puStack_114;
  UnityEngine_Transform *pUStack_110;
  void **ppvStack_10c;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  Player *pPStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_120;
  puVar25 = (undefined4 *)(uint)bRam0141c510;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257e18;
  puStack_70 = &UNK_0006b897;
  pPStack_a0 = __this;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  puVar23 = extraout_r1;
  if (puVar25 == (undefined4 *)0x0) {
    puVar25 = (undefined4 *)0xffffffff;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar6;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar6;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar6;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar6;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000114);
    puVar23 = PTR_DAT_0127cad0;
    *(undefined4 *)PTR_DAT_0127cad0 = uVar6;
    bRam0141c510 = 1;
  }
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_c8 = 0;
  uStack_b4 = uStack_c4;
  uStack_b0 = uStack_c0;
  uStack_ac = uStack_bc;
  if (pPStack_a0->playerSkill != (PlayerSkill *)0x0) {
    puStack_90 = (undefined4 *)0xffffffff;
    PlayerSkill::CreateSkills(pPStack_a0->playerSkill,puVar23);
    unaff_r11 = (void **)0x0;
    pUStack_110 = (UnityEngine_Transform *)PTR_DAT_0127cb44;
    puStack_114 = PTR_DAT_0127cb78;
    puStack_fc = (undefined4 *)PTR_DAT_0127cad0;
    puStack_100 = (undefined4 *)PTR_DAT_0127cae4;
    puStack_104 = (undefined4 *)PTR_DAT_0127caf8;
    puStack_108 = (undefined4 *)PTR_DAT_0127c314;
    puStack_118 = (undefined4 *)PTR_DAT_0127cc98;
    iStack_98 = 0;
    unaff_r10 = (UnityEngine_Transform *)PTR_DAT_0127cb44;
LAB_0006b7e8:
    unaff_r6 = (void **)0xffffffff;
    puVar25 = &uStack_d8;
    pvVar7 = unaff_r10->klass;
    uStack_9c = 0;
    if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) && (*(int *)((int)pvVar7 + 0x60) == 0)) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97f1c();
      pvVar7 = unaff_r10->klass;
    }
    if (iStack_98 < *(int *)(*(int *)((int)pvVar7 + 0x50) + 8)) {
      if (pPStack_a0->userState != (UserState *)0x0) {
        puStack_90 = (undefined4 *)0xffffffff;
        pAVar8 = UserState::GetArmor(pPStack_a0->userState,iStack_98,(void *)0x0);
        if (pAVar8 != (Armor *)0x0) {
          puStack_90 = (undefined4 *)0xffffffff;
          pvVar7 = Armor::GetSkills(pAVar8,(void *)0x0);
          if (pvVar7 != (void *)0x0) {
            puStack_90 = (undefined4 *)0xffffffff;
            ppvStack_10c = unaff_r11;
            System.Collections.Generic.List<Cookie>::GetEnumerator(puVar25,pvVar7);
            uStack_b8 = uStack_d8;
            uStack_b4 = uStack_d4;
            uStack_b0 = uStack_d0;
            uStack_ac = uStack_cc;
            while( true ) {
              puStack_90 = (undefined4 *)0x3;
              bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_b8,(void *)*puStack_fc);
              unaff_r11 = ppvStack_10c;
              unaff_r10 = pUStack_110;
              if (!bVar4) break;
              puStack_90 = (undefined4 *)0x4;
              pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStack_b8,(void *)*puStack_100);
              uVar33 = CONCAT44(pUVar9,pPStack_a0->playerSkill);
              if (pPStack_a0->playerSkill == (PlayerSkill *)0x0) {
                puStack_90 = (undefined4 *)0x1;
                uVar33 = func_0x00e899f0();
              }
              puStack_90 = (undefined4 *)0x2;
              PlayerSkill::AddSkill
                        ((PlayerSkill *)uVar33,(Skill *)((ulonglong)uVar33 >> 0x20),(void *)0x2);
            }
            unaff_r6 = (void **)0xffffffff;
            uStack_e8 = uStack_b8;
            uStack_e4 = uStack_b4;
            uStack_e0 = uStack_b0;
            uStack_dc = uStack_ac;
            puStack_90 = (undefined4 *)0xffffffff;
            iVar10 = func_0x00e91990(*puStack_104);
            if (iVar10 != 0) goto code_r0x0006b900;
          }
        }
      }
    }
    else {
      puStack_90 = (undefined4 *)0xffffffff;
      pvVar7 = (void *)func_0x00e919f4(*puStack_118);
      puStack_90 = (undefined4 *)0xffffffff;
      System.Object::_ctor(pvVar7,(void *)0x0);
      pUVar24 = extraout_r0;
      if (pvVar7 != (void *)0x0) {
        *(undefined4 *)((int)pvVar7 + 8) = 0x1c;
        *(undefined4 *)((int)pvVar7 + 0xc) = 0xbf666666;
        pUVar24 = pPStack_a0->userState;
      }
      if (pvVar7 != (void *)0x0 && pUVar24 != (UserState *)0x0) {
        puStack_90 = (undefined4 *)0xffffffff;
        bVar4 = UserState::ArmorInOneCollection(pUVar24,(void *)0x0);
        if (!bVar4) goto LAB_0006ba80;
        if (pPStack_a0->userState != (UserState *)0x0) {
          puStack_90 = (undefined4 *)0xffffffff;
          pAVar8 = UserState::GetArmor(pPStack_a0->userState,0,(void *)0x0);
          if (pAVar8 != (Armor *)0x0) {
            puStack_90 = (undefined4 *)0xffffffff;
            bVar5 = Armor::GetArmorGroupID(pAVar8,(void *)0x0);
            if (pPStack_a0->userState != (UserState *)0x0) {
              puStack_90 = (undefined4 *)0xffffffff;
              pvVar7 = UserState::GetArmorRewards(pPStack_a0->userState,(void *)0x0);
              if (pvVar7 != (void *)0x0) {
                puStack_90 = (undefined4 *)0xffffffff;
                func_0x00e97d5c(&uStack_a8,0x1f);
                puStack_90 = (undefined4 *)0xffffffff;
                __this_00 = (ArmorRewards *)(*(code *)*puStack_a4)(uStack_a8,bVar5);
                if (__this_00 != (ArmorRewards *)0x0) {
                  puStack_90 = (undefined4 *)0xffffffff;
                  pvVar7 = ArmorRewards::GetSkills(__this_00,(void *)0x0);
                  if (pvVar7 != (void *)0x0) {
                    puStack_90 = (undefined4 *)0xffffffff;
                    ppvStack_10c = unaff_r11;
                    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_c8,pvVar7);
                    while( true ) {
                      puStack_90 = (undefined4 *)0x7;
                      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                        (&uStack_c8,(void *)*puStack_fc);
                      unaff_r6 = ppvStack_10c;
                      if (!bVar4) break;
                      puStack_90 = (undefined4 *)0x8;
                      pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                               get_Current(&uStack_c8,(void *)*puStack_100);
                      uVar33 = CONCAT44(pUVar9,pPStack_a0->playerSkill);
                      if (pPStack_a0->playerSkill == (PlayerSkill *)0x0) {
                        puStack_90 = (undefined4 *)0x5;
                        uVar33 = func_0x00e899f0();
                      }
                      puStack_90 = (undefined4 *)0x6;
                      PlayerSkill::AddSkill
                                ((PlayerSkill *)uVar33,(Skill *)((ulonglong)uVar33 >> 0x20),
                                 (void *)0x6);
                    }
                    puVar25 = (undefined4 *)0xffffffff;
                    uStack_f8 = uStack_c8;
                    uStack_f4 = uStack_c4;
                    uStack_f0 = uStack_c0;
                    uStack_ec = uStack_bc;
                    puStack_90 = (undefined4 *)0xffffffff;
                    iVar10 = func_0x00e91990(*puStack_104);
                    if (iVar10 == 0) goto LAB_0006bab8;
                    puStack_90 = (undefined4 *)0xffffffff;
                    func_0x00e97d9c(&uStack_a8,0,*puStack_108);
                    puStack_90 = (undefined4 *)0xffffffff;
                    (*(code *)*puStack_a4)(uStack_a8);
LAB_0006ba80:
                    func_0x00e0bfa4(auStack_94);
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
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
LAB_0006bab8:
  puStack_90 = puVar25;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00047c54(unaff_r6);
  puStack_90 = (undefined4 *)0xffffffff;
  pPStack_1bc = (Player *)func_0x00047c54(unaff_r11);
  cVar2 = cRam0141c508;
  uStack_124 = 0x6bad7;
  ppuStack_194 = &puStack_128;
  puStack_18c = (undefined1 *)&pUStack_530;
  puStack_19c = PTR____gxx_personality_sj0_0127c070;
  puStack_198 = &UNK_01257e34;
  puStack_190 = &UNK_0006c123;
  puStack00000000 = puVar1;
  puStack_128 = puVar1;
  func_0x00e0bfbc(auStack_1b4);
  if (cVar2 == '\0') {
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x11f);
    *(undefined4 *)PTR_DAT_0127cc5c = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xc3);
    *(undefined4 *)PTR_DAT_0127c9ac = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(200);
    *(undefined4 *)PTR_DAT_0127caf0 = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x120);
    *(undefined4 *)PTR_DAT_0127cb60 = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x121);
    *(undefined4 *)PTR_DAT_0127c970 = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x122);
    *(undefined4 *)PTR_DAT_0127c974 = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000106);
    *(undefined4 *)PTR_DAT_0127cb70 = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000107);
    *(undefined4 *)PTR_DAT_0127cadc = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000109);
    *(undefined4 *)PTR_DAT_0127cac8 = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000011d);
    *(undefined4 *)PTR_DAT_0127ca7c = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000011e);
    *(undefined4 *)PTR_DAT_0127ca90 = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x148);
    *(undefined4 *)PTR_DAT_0127cfe0 = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x149);
    *(undefined4 *)PTR_DAT_0127cfe4 = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x14a);
    *(undefined4 *)PTR_DAT_0127cfe8 = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x14b);
    *(undefined4 *)PTR_DAT_0127cfec = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x14c);
    *(undefined4 *)PTR_DAT_0127cff0 = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x14d);
    *(undefined4 *)PTR_DAT_0127cff4 = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x14e);
    *(undefined4 *)PTR_DAT_0127cff8 = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x14f);
    *(undefined4 *)PTR_DAT_0127cffc = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0xba);
    *(undefined4 *)PTR_DAT_0127cda8 = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x150);
    *(undefined4 *)PTR_DAT_0127d000 = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x151);
    *(undefined4 *)PTR_DAT_0127d004 = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x152);
    *(undefined4 *)PTR_DAT_0127d008 = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x153);
    *(undefined4 *)PTR_DAT_0127d00c = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x154);
    *(undefined4 *)PTR_DAT_0127d010 = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x155);
    *(undefined4 *)PTR_DAT_0127d014 = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x156);
    *(undefined4 *)PTR_DAT_0127d018 = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x157);
    *(undefined4 *)PTR_DAT_0127d01c = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x158);
    *(undefined4 *)PTR_DAT_0127d020 = uVar6;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x11d);
    *(undefined4 *)PTR_DAT_0127cf34 = uVar6;
    cRam0141c508 = '\x01';
  }
  iVar10 = 0;
  pvVar7 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar19 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar32 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar27 = (UnityEngine_Object *)&UStack_1dc;
  pvStack_20c = (void *)0x0;
  pvStack_1ec = (void *)0x0;
  UStack_1dc.klass = (void *)0x0;
  pvStack_1fc = (void *)0x0;
  UStack_228.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
  pvStack_218 = pvVar7;
  pUStack_214 = pUVar19;
  pUStack_210 = pUVar32;
  pvStack_208 = pvVar7;
  pUStack_204 = pUVar19;
  pUStack_200 = pUVar32;
  pvStack_1f8 = pvVar7;
  pUStack_1f4 = pUVar19;
  pUStack_1f0 = pUVar32;
  pvStack_1e8 = pvVar7;
  pUStack_1e4 = pUVar19;
  pUStack_1e0 = pUVar32;
  UStack_1dc.monitor = pvVar7;
  UStack_1dc.m_UnityRuntimeReferenceData.instanceID = (int)pUVar19;
  UStack_1dc.m_UnityRuntimeReferenceData.cachedPtr = pUVar32;
  __this_01 = (PlayerVSStatistics *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc5c);
  __this_01->COMBO_INTERVAL = 3.0;
  pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
  System.Object::_ctor(__this_01,(void *)0x0);
  puVar23 = PTR_DAT_0127c9ac;
  pPStack_1bc-><VSStatistics>k__BackingField = __this_01;
  iVar11 = *(int *)puVar23;
  uVar34 = (ulonglong)CONCAT14(*(byte *)(iVar11 + 0xad),iVar11);
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
     (uVar34 = CONCAT44(*(int *)(iVar11 + 0x60),iVar11), *(int *)(iVar11 + 0x60) == 0)) {
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar34 = func_0x00e97f1c();
  }
  pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
  __this_02 = AvatarBuilder::GetInstance((void *)uVar34,(void *)(uVar34 >> 0x20));
  pUVar12 = (UnityEngine_GameObject *)0xffffffff;
  if (__this_02 == (AvatarBuilder *)0x0) {
LAB_0006e03e:
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e899f0();
LAB_0006e048:
    pUStack_1b0 = (UnityEngine_GameObject *)pUVar27;
    func_0x00e899f0();
LAB_0006e050:
    pUStack_1b0 = pUVar12;
    func_0x00e89c8c();
    pUStack_1b0 = pUVar12;
    func_0x00047c54();
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00047c54(pUVar27);
LAB_0006e068:
    pUStack_1b0 = (UnityEngine_GameObject *)unaff_r10;
    func_0x00e89c8c();
    pUStack_1b0 = (UnityEngine_GameObject *)unaff_r10;
    func_0x00047c54();
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e0bfa0();
  }
  else {
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_1b8 = AvatarBuilder::ReBuildPlayerAvatar
                            (__this_02,pPStack_1bc->userState,pPStack_1bc,method_05);
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    SetGameObject(pPStack_1bc,pUStack_1b8,method_02);
    puVar23 = PTR_DAT_0127ccac;
    iVar11 = *(int *)PTR_DAT_0127ccac;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97f1c();
      iVar11 = *(int *)puVar23;
    }
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    pUVar12 = UnityEngine.GameObject::FindGameObjectWithTag
                        ((void *)0x0,*(System_String **)(*(int *)(iVar11 + 0x50) + 0x14),(void *)0x0
                        );
    if (pUStack_1b8 == (UnityEngine_GameObject *)0x0) goto LAB_0006e03e;
    original = (UnityEngine_GameObject *)0xffffffff;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    pUVar13 = UnityEngine.GameObject::get_transform(pUStack_1b8,(void *)0x0);
    if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0006e012;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    pUVar14 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
    if (pUVar14 == (UnityEngine_Transform *)0x0) goto LAB_0006e03e;
    pUVar12 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    original = (UnityEngine_GameObject *)0x0;
    UVar29 = UnityEngine.Transform::get_position(&UStack_228,pUVar14);
    __this_04 = (UnityEngine_GameObject *)0x0;
    if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_0006e006;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_530 = (UnityEngine_GameObject *)0x0;
    UnityEngine.Transform::set_position(pUVar13,UVar29,UStack_228.klass);
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    UnityEngine.Object::set_name
              ((UnityEngine_Object *)pUStack_1b8,*(System_String **)PTR_DAT_0127cfe0,(void *)0x0);
    puVar23 = PTR_DAT_0127cc1c;
    iVar11 = *(int *)PTR_DAT_0127cc1c;
    if ((*(byte *)(iVar11 + 0xad) & 1) != 0) {
      if (*(int *)(iVar11 + 0x60) == 0) {
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e97f1c();
      }
      iVar11 = *(int *)puVar23;
    }
    __this_04 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    UnityEngine.GameObject::set_layer
              (pUStack_1b8,*(int *)(*(int *)(iVar11 + 0x50) + 0x14),(void *)0x0);
    if (pPStack_1bc->userState == (UserState *)0x0) goto LAB_0006e00c;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    method_00 = UserState::GetBattleWeapons(pPStack_1bc->userState,(void *)0x0);
    pPStack_1bc->weaponList = method_00;
    if (method_00 == (void *)0x0) goto LAB_0006e03e;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_238,method_00);
    UStack_1dc.klass = pvStack_238;
    UStack_1dc.monitor = pvStack_234;
    UStack_1dc.m_UnityRuntimeReferenceData.instanceID = (int)pUStack_230;
    UStack_1dc.m_UnityRuntimeReferenceData.cachedPtr = pUStack_22c;
    pUStack_510 = (UnityEngine_Transform *)PTR_DAT_0127cac8;
    pUStack_50c = (UnityEngine_Object *)PTR_DAT_0127cadc;
    while( true ) {
      pUStack_1b0 = (UnityEngine_GameObject *)0x4;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&UStack_1dc,pUStack_510->klass);
      if (!bVar4) break;
      pUStack_1b0 = (UnityEngine_GameObject *)0x5;
      pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&UStack_1dc,pUStack_50c->klass);
      if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_1b0 = (UnityEngine_GameObject *)0x1;
        func_0x00e899f0();
      }
      pUStack_1b0 = (UnityEngine_GameObject *)0x2;
      func_0x00e97d5c(&uStack_1cc,0xc);
      pUStack_1b0 = (UnityEngine_GameObject *)0x3;
      (*(code *)*puStack_1c8)(uStack_1cc,pPStack_1bc);
    }
    pUVar27 = (UnityEngine_Object *)0x0;
    pUVar12 = (UnityEngine_GameObject *)0x1;
    original = (UnityEngine_GameObject *)0xffffffff;
    UStack_254.m_UnityRuntimeReferenceData.cachedPtr = UStack_1dc.klass;
    pvStack_244 = UStack_1dc.monitor;
    pUStack_240 = (UnityEngine_GameObject *)UStack_1dc.m_UnityRuntimeReferenceData.instanceID;
    pUStack_23c = UStack_1dc.m_UnityRuntimeReferenceData.cachedPtr;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf0);
    if (iVar11 == 0) {
LAB_0006e012:
      pUStack_1b0 = original;
      func_0x00e899f0();
LAB_0006e018:
      pUStack_1b0 = (UnityEngine_GameObject *)unaff_r10;
      func_0x00e899f0();
LAB_0006e020:
      pPStack_1bc->mSlowDownEffectObj = (UnityEngine_GameObject *)pUVar27;
      goto LAB_0006e03e;
    }
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d9c(&uStack_1c4,0,*(undefined4 *)PTR_DAT_0127c314);
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    (*(code *)*puStack_1c0)(uStack_1c4);
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_1c4,4,pPStack_1bc);
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    iVar11 = (*(code *)*puStack_1c0)(uStack_1c4);
    if (iVar11 == 1) {
      pUVar24 = pPStack_1bc->userState;
      if (pPStack_1bc->weaponList != (void *)0x0) {
        original = (UnityEngine_GameObject *)0xffffffff;
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e97d5c(&uStack_1c4,0x1f);
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        pWVar15 = (Weapon *)(*(code *)*puStack_1c0)(uStack_1c4,0);
        pPVar3 = pPStack_1bc;
        if (pUVar24 != (UserState *)0x0) {
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          iVar11 = UserState::GetWeaponBagIndex(pUVar24,pWVar15,(void *)0x0);
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e97d5c(&uStack_1c4,0xf,pPVar3);
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          (*(code *)*puStack_1c0)(uStack_1c4,iVar11);
          goto LAB_0006c25c;
        }
        goto LAB_0006e012;
      }
      goto LAB_0006e03e;
    }
    if (pPStack_1bc->weaponList == (void *)0x0) goto LAB_0006e03e;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_1c4,0x1f);
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    pWVar15 = (Weapon *)(*(code *)*puStack_1c0)(uStack_1c4,0);
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    ChangeWeapon(pPStack_1bc,pWVar15,method_03);
LAB_0006c25c:
    pPStack_1bc->bossMithril = 0;
    pPStack_1bc->exp = 0;
    pUVar26 = (UnityEngine_GameObject *)PTR_DAT_0127cc68;
    pPStack_1bc->monsterCash = iVar10;
    pPStack_1bc->bonusCash = (int)pvVar7;
    pPStack_1bc->pickupCash = (int)pUVar19;
    pPStack_1bc->bossCash = (int)pUVar32;
    iVar10 = *(int *)pUVar26;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97f1c();
      iVar10 = *(int *)pUVar26;
    }
    pPStack_1bc-><State>k__BackingField = (PlayerState *)**(undefined4 **)(iVar10 + 0x50);
    pPStack_1bc-><MaxHp>k__BackingField = 0;
    pPStack_1bc-><Hp>k__BackingField = 0;
    pUVar12 = pUVar26;
    if (pPStack_1bc->userState == (UserState *)0x0) goto LAB_0006e03e;
    original = (UnityEngine_GameObject *)0xffffffff;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    bVar5 = UserState::GetBagNum(pPStack_1bc->userState,(void *)0x0);
    puVar23 = PTR_DAT_0127cb60;
    pPStack_1bc->bagNum = bVar5;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    __this_03 = (InputController *)func_0x00e919f4(*(undefined4 *)puVar23);
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    fVar28 = extraout_s0;
    InputController::_ctor(__this_03,(void *)0x0);
    pPStack_1bc-><inputController>k__BackingField = __this_03;
    pPStack_1bc-><State>k__BackingField = (PlayerState *)**(undefined4 **)(*(int *)pUVar26 + 0x50);
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    UpdateNearestPoint(pPStack_1bc,pPStack_1bc);
    if (pPStack_1bc->lastUpdateNearestPointTimer == (Timer *)0x0) goto LAB_0006e012;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    Timer::SetTimer(pPStack_1bc->lastUpdateNearestPointTimer,fVar28,false,(void *)0x0);
    if (pPStack_1bc->playerSkill == (PlayerSkill *)0x0) goto LAB_0006e03e;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    PlayerSkill::GetSkill(pPStack_1bc->playerSkill,10,method_04);
    if (0.0 < extraout_r0_00) {
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      fVar28 = extraout_r0_00;
      CreateDefent(pPStack_1bc,method_01);
      if (pPStack_1bc->showDefentTimer == (Timer *)0x0) goto LAB_0006e03e;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(pPStack_1bc->showDefentTimer,fVar28,true,(void *)0x0);
    }
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    pUVar16 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cfe4,(void *)0x0);
    pvVar7 = extraout_r2;
    original = (UnityEngine_GameObject *)(UnityEngine_Object *)0x0;
    if ((pUVar16 != (UnityEngine_Object *)0x0) &&
       (pvVar7 = pUVar16->klass, pvVar7 == *(void **)PTR_DAT_0127c750)) {
      original = (UnityEngine_GameObject *)pUVar16;
    }
    if (pPStack_1bc->playerSkill == (PlayerSkill *)0x0) goto LAB_0006e03e;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    PlayerSkill::GetSkill(pPStack_1bc->playerSkill,0x18,pvVar7);
    pvVar7 = extraout_r2_00;
    if (0.0 < extraout_r0_01) {
      unaff_r11 = pPStack_1bc->powerObj;
      unaff_r10 = (UnityEngine_Transform *)original;
      if (pPStack_1bc->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006e03e;
      pUVar27 = (UnityEngine_Object *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      UnityEngine.Transform::get_position(&UStack_254,pPStack_1bc->playerTransform);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      UVar29 = UnityEngine.Vector3::get_up(auStack_260,(void *)0x0);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_530 = pUStack_258;
      pUStack_52c = (UnityEngine_GameObject *)0x3f000000;
      pUStack_528 = (UnityEngine_GameObject *)0x0;
      UVar29 = UnityEngine.Vector3::op_Multiply(&uStack_26c,UVar29,d,(void *)0x0);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_530 = (UnityEngine_GameObject *)UStack_254.m_UnityRuntimeReferenceData.instanceID;
      pUStack_52c = (UnityEngine_GameObject *)uStack_26c;
      pUStack_528 = (UnityEngine_GameObject *)uStack_268;
      pUStack_524 = (UnityEngine_GameObject *)uStack_264;
      pUStack_520 = (UnityEngine_GameObject *)0x0;
      b_03.y = (float)extraout_s4;
      b_03.x = (float)extraout_s3;
      b_03.z = extraout_s5;
      UnityEngine.Vector3::op_Addition(apvStack_278,UVar29,b_03,(void *)0x0);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      UVar30 = UnityEngine.Quaternion::get_identity
                         (&UStack_294.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_530 = pUStack_270;
      pUStack_52c = UStack_294.m_UnityRuntimeReferenceData.cachedPtr;
      pUStack_528 = pUStack_284;
      pUStack_524 = pUStack_280;
      pUStack_520 = pUStack_27c;
      uStack_51c = 0;
      rotation.x = UVar30.w;
      rotation.y = (float)extraout_s4_00;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5_00;
      pUVar12 = (UnityEngine_GameObject *)
                UnityEngine.Object::Instantiate
                          ((void *)0x0,(UnityEngine_Object *)original,UVar30._0_12_,rotation,
                           apvStack_278[0]);
      if (unaff_r11 == (void **)0x0) goto LAB_0006e048;
      if (unaff_r11[3] == (void *)0x0) {
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89944();
      }
      puVar23 = PTR_DAT_0127c750;
      if (pUVar12 == (UnityEngine_GameObject *)0x0) {
        pUVar26 = (UnityEngine_GameObject *)0x0;
LAB_0006c4c2:
        unaff_r11[4] = pUVar26;
        pvVar7 = pPStack_1bc->powerObj;
        pUVar12 = pUVar26;
        if (pvVar7 != (void *)0x0) {
          if (*(int *)((int)pvVar7 + 0xc) == 0) {
            pUVar26 = (UnityEngine_GameObject *)0xffffffff;
            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
            func_0x00e89b48();
            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
            func_0x00e89944();
          }
          pUVar12 = pUVar26;
          if (*(UnityEngine_GameObject **)((int)pvVar7 + 0x10) != (UnityEngine_GameObject *)0x0) {
            __this_04 = (UnityEngine_GameObject *)0xffffffff;
            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
            pUVar13 = UnityEngine.GameObject::get_transform
                                (*(UnityEngine_GameObject **)((int)pvVar7 + 0x10),(void *)0x0);
            if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
            UnityEngine.Transform::set_parent(pUVar13,pPStack_1bc->playerTransform,(void *)0x0);
            pvVar7 = pPStack_1bc->powerObj;
            if (pvVar7 != (void *)0x0) {
              if (*(int *)((int)pvVar7 + 0xc) == 0) {
                pUVar26 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                func_0x00e89b48();
                pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                func_0x00e89944();
              }
              pUVar12 = pUVar26;
              if (*(UnityEngine_GameObject **)((int)pvVar7 + 0x10) != (UnityEngine_GameObject *)0x0)
              {
                pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively
                          (*(UnityEngine_GameObject **)((int)pvVar7 + 0x10),false,(void *)0x0);
                pvVar7 = extraout_r2_01;
                goto LAB_0006c53e;
              }
            }
          }
        }
        goto LAB_0006e03e;
      }
      if ((((UnityEngine_Object *)pUVar12)->klass != *(void **)PTR_DAT_0127c750) ||
         (pUVar12 == (UnityEngine_GameObject *)0x0)) {
LAB_0006c4b4:
        pUVar26 = pUVar12;
        if (((UnityEngine_Object *)pUVar12)->klass != *(void **)puVar23) {
          pUVar26 = (UnityEngine_GameObject *)0x0;
        }
        goto LAB_0006c4c2;
      }
      unaff_r10 = (UnityEngine_Transform *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      iVar10 = func_0x00e87760(*(undefined4 *)((int)*unaff_r11 + 0x18),
                               ((UnityEngine_Object *)pUVar12)->klass);
      if (iVar10 != 0) goto LAB_0006c4b4;
      goto LAB_0006e068;
    }
LAB_0006c53e:
    pUVar12 = pUVar26;
    if (pPStack_1bc->playerSkill == (PlayerSkill *)0x0) goto LAB_0006e03e;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_510 = (UnityEngine_Transform *)original;
    PlayerSkill::GetSkill(pPStack_1bc->playerSkill,0x19,pvVar7);
    pvVar7 = extraout_r2_02;
    if (0.0 < extraout_r0_02) {
      unaff_r11 = pPStack_1bc->powerObj;
      if (pPStack_1bc->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006e03e;
      unaff_r10 = (UnityEngine_Transform *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUVar27 = (UnityEngine_Object *)0x0;
      UnityEngine.Transform::get_position(&UStack_294,pPStack_1bc->playerTransform);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      UVar29 = UnityEngine.Vector3::get_up(auStack_2a0,(void *)0x0);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_530 = pUStack_298;
      pUStack_52c = (UnityEngine_GameObject *)0x3f000000;
      pUStack_528 = (UnityEngine_GameObject *)0x0;
      UVar29 = UnityEngine.Vector3::op_Multiply(&uStack_2ac,UVar29,d_00,(void *)0x0);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_530 = (UnityEngine_GameObject *)UStack_294.m_UnityRuntimeReferenceData.instanceID;
      pUStack_52c = (UnityEngine_GameObject *)uStack_2ac;
      pUStack_528 = (UnityEngine_GameObject *)uStack_2a8;
      pUStack_524 = (UnityEngine_GameObject *)uStack_2a4;
      pUStack_520 = (UnityEngine_GameObject *)0x0;
      b_04.y = (float)extraout_s4_01;
      b_04.x = (float)extraout_s3_00;
      b_04.z = extraout_s5_01;
      UnityEngine.Vector3::op_Addition(apvStack_2b8,UVar29,b_04,(void *)0x0);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      __this_05 = (UnityEngine_Color)
                  UnityEngine.Quaternion::get_identity
                            (&UStack_2d4.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_530 = pUStack_2b0;
      pUStack_52c = UStack_2d4.m_UnityRuntimeReferenceData.cachedPtr;
      pUStack_528 = pUStack_2c4;
      pUStack_524 = pUStack_2c0;
      pUStack_520 = pUStack_2bc;
      uStack_51c = 0;
      UVar30.x = __this_05.a;
      UVar30.y = (float)extraout_s4_02;
      UVar30.w = (float)extraout_s6_00;
      UVar30.z = (float)extraout_s5_02;
      pUVar12 = (UnityEngine_GameObject *)
                UnityEngine.Object::Instantiate
                          ((void *)0x0,(UnityEngine_Object *)pUStack_510,__this_05._0_12_,UVar30,
                           apvStack_2b8[0]);
      if (unaff_r11 != (void **)0x0) {
        if (unaff_r11[3] < 2) {
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e89b48();
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          __this_05.r = (float)func_0x00e89944();
          __this_05.g = (float)extraout_var._0_4_;
          __this_05.b = (float)extraout_var._4_4_;
          __this_05.a = (float)extraout_var._8_4_;
        }
        original = (UnityEngine_GameObject *)PTR_DAT_0127c750;
        if (pUVar12 == (UnityEngine_GameObject *)0x0) {
          pUVar12 = (UnityEngine_GameObject *)0x0;
          original = pUStack_2b0;
        }
        else {
          if ((((UnityEngine_Object *)pUVar12)->klass == *(void **)PTR_DAT_0127c750) &&
             (pUVar12 != (UnityEngine_GameObject *)0x0)) {
            unaff_r10 = (UnityEngine_Transform *)0xffffffff;
            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
            iVar10 = func_0x00e87760(*(undefined4 *)((int)*unaff_r11 + 0x18),
                                     ((UnityEngine_Object *)pUVar12)->klass);
            __this_05.g = (float)extraout_var_00._0_4_;
            __this_05.b = (float)extraout_var_00._4_4_;
            __this_05.a = (float)extraout_var_00._8_4_;
            __this_05.r = extraout_s0_00;
            if (iVar10 == 0) goto LAB_0006e068;
          }
          if (((UnityEngine_Object *)pUVar12)->klass != original->klass) {
            pUVar12 = (UnityEngine_GameObject *)0x0;
          }
        }
        unaff_r10 = (UnityEngine_Transform *)0xffffffff;
        unaff_r11[5] = pUVar12;
        pvVar7 = pPStack_1bc->powerObj;
        if (pvVar7 != (void *)0x0) {
          if (*(uint *)((int)pvVar7 + 0xc) < 2) {
            pUVar12 = (UnityEngine_GameObject *)0xffffffff;
            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
            func_0x00e89b48();
            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
            __this_05.r = (float)func_0x00e89944();
            __this_05.g = (float)extraout_var_01._0_4_;
            __this_05.b = (float)extraout_var_01._4_4_;
            __this_05.a = (float)extraout_var_01._8_4_;
          }
          if (*(UnityEngine_GameObject **)((int)pvVar7 + 0x14) != (UnityEngine_GameObject *)0x0) {
            __this_04 = (UnityEngine_GameObject *)0xffffffff;
            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
            pUVar13 = UnityEngine.GameObject::get_transform
                                (*(UnityEngine_GameObject **)((int)pvVar7 + 0x14),(void *)0x0);
            if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
            UnityEngine.Transform::set_parent(pUVar13,pPStack_1bc->playerTransform,(void *)0x0);
            pvVar7 = pPStack_1bc->powerObj;
            if (pvVar7 != (void *)0x0) {
              if (*(uint *)((int)pvVar7 + 0xc) < 2) {
                pUVar12 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                func_0x00e89b48();
                pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                __this_05.r = (float)func_0x00e89944();
                __this_05.g = (float)extraout_var_02._0_4_;
                __this_05.b = (float)extraout_var_02._4_4_;
                __this_05.a = (float)extraout_var_02._8_4_;
              }
              if (*(UnityEngine_GameObject **)((int)pvVar7 + 0x14) != (UnityEngine_GameObject *)0x0)
              {
                __this_04 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively
                          (*(UnityEngine_GameObject **)((int)pvVar7 + 0x14),false,(void *)0x0);
                pUVar27 = (UnityEngine_Object *)0x3f800000;
                pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_530 = (UnityEngine_GameObject *)0x3f800000;
                pUStack_52c = (UnityEngine_GameObject *)0x0;
                UnityEngine.Color::_ctor(__this_05,r,g,b,a,&pvStack_1ec);
                pUStack_1e4 = (UnityEngine_GameObject *)0x3f800000;
                pUVar12 = pPStack_1bc->powerObj;
                if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0006e00c;
                if ((pUVar12->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
                  pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                  __this_05.r = (float)func_0x00e89944();
                  __this_05.g = (float)extraout_var_03._0_4_;
                  __this_05.b = (float)extraout_var_03._4_4_;
                  __this_05.a = (float)extraout_var_03._8_4_;
                }
                if (pUVar12[1].monitor != (UnityEngine_GameObject *)0x0) {
                  __this_04 = (UnityEngine_GameObject *)0xffffffff;
                  pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                  pUVar17 = UnityEngine.GameObject::get_renderer(pUVar12[1].monitor,(void *)0x0);
                  if (pUVar17 == (UnityEngine_Renderer *)0x0) goto LAB_0006e00c;
                  pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                  pUVar27 = (UnityEngine_Object *)0x0;
                  pUVar18 = UnityEngine.Renderer::get_material(pUVar17,(void *)0x0);
                  pUVar26 = pUStack_1e0;
                  if (pUVar18 != (UnityEngine_Material *)0x0) {
                    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                    pUStack_530 = pUStack_1e4;
                    pUStack_52c = pUStack_1e0;
                    pUStack_528 = (UnityEngine_GameObject *)0x0;
                    UnityEngine.Material::SetColor
                              (pUVar18,*(System_String **)PTR_DAT_0127c8a4,__this_05,pvStack_1ec);
                    pvVar7 = extraout_r2_03;
                    goto LAB_0006c77c;
                  }
                }
              }
            }
          }
        }
        goto LAB_0006e03e;
      }
      goto LAB_0006e018;
    }
LAB_0006c77c:
    pUVar12 = pUVar26;
    if (pPStack_1bc->playerSkill == (PlayerSkill *)0x0) goto LAB_0006e03e;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    PlayerSkill::GetSkill(pPStack_1bc->playerSkill,0x1e,pvVar7);
    pvVar7 = extraout_r2_04;
    if (0.0 < extraout_r0_03) {
      unaff_r11 = pPStack_1bc->powerObj;
      if (pPStack_1bc->playerTransform != (UnityEngine_Transform *)0x0) {
        unaff_r10 = (UnityEngine_Transform *)0xffffffff;
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        pUVar27 = (UnityEngine_Object *)0x0;
        UnityEngine.Transform::get_position(&UStack_2d4,pPStack_1bc->playerTransform);
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        UVar29 = UnityEngine.Vector3::get_up(auStack_2e0,(void *)0x0);
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_530 = pUStack_2d8;
        pUStack_52c = (UnityEngine_GameObject *)0x3f000000;
        pUStack_528 = (UnityEngine_GameObject *)0x0;
        UVar29 = UnityEngine.Vector3::op_Multiply(&uStack_2ec,UVar29,d_01,(void *)0x0);
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_530 = (UnityEngine_GameObject *)UStack_2d4.m_UnityRuntimeReferenceData.instanceID;
        pUStack_52c = (UnityEngine_GameObject *)uStack_2ec;
        pUStack_528 = (UnityEngine_GameObject *)uStack_2e8;
        pUStack_524 = (UnityEngine_GameObject *)uStack_2e4;
        pUStack_520 = (UnityEngine_GameObject *)0x0;
        b_05.y = (float)extraout_s4_03;
        b_05.x = (float)extraout_s3_01;
        b_05.z = extraout_s5_03;
        UnityEngine.Vector3::op_Addition(apvStack_2f8,UVar29,b_05,(void *)0x0);
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        __this_06 = (UnityEngine_Color)
                    UnityEngine.Quaternion::get_identity
                              (&UStack_314.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_530 = pUStack_2f0;
        pUStack_52c = UStack_314.m_UnityRuntimeReferenceData.cachedPtr;
        pUStack_528 = pUStack_304;
        pUStack_524 = pUStack_300;
        pUStack_520 = pUStack_2fc;
        uStack_51c = 0;
        rotation_00.x = __this_06.a;
        rotation_00.y = (float)extraout_s4_04;
        rotation_00.w = (float)extraout_s6_01;
        rotation_00.z = (float)extraout_s5_04;
        pUVar12 = (UnityEngine_GameObject *)
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,(UnityEngine_Object *)pUStack_510,__this_06._0_12_,
                             rotation_00,apvStack_2f8[0]);
        if (unaff_r11 == (void **)0x0) goto LAB_0006e018;
        if (unaff_r11[3] < 3) {
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e89b48();
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          __this_06.r = (float)func_0x00e89944();
          __this_06.g = (float)extraout_var_04._0_4_;
          __this_06.b = (float)extraout_var_04._4_4_;
          __this_06.a = (float)extraout_var_04._8_4_;
        }
        original = (UnityEngine_GameObject *)PTR_DAT_0127c750;
        if (pUVar12 == (UnityEngine_GameObject *)0x0) {
          pUVar12 = (UnityEngine_GameObject *)0x0;
          original = pUStack_2f0;
        }
        else {
          if ((((UnityEngine_Object *)pUVar12)->klass == *(void **)PTR_DAT_0127c750) &&
             (pUVar12 != (UnityEngine_GameObject *)0x0)) {
            unaff_r10 = (UnityEngine_Transform *)0xffffffff;
            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
            iVar10 = func_0x00e87760(*(undefined4 *)((int)*unaff_r11 + 0x18),
                                     ((UnityEngine_Object *)pUVar12)->klass);
            __this_06.g = (float)extraout_var_05._0_4_;
            __this_06.b = (float)extraout_var_05._4_4_;
            __this_06.a = (float)extraout_var_05._8_4_;
            __this_06.r = extraout_s0_01;
            if (iVar10 == 0) goto LAB_0006e068;
          }
          if (((UnityEngine_Object *)pUVar12)->klass != original->klass) {
            pUVar12 = (UnityEngine_GameObject *)0x0;
          }
        }
        unaff_r10 = (UnityEngine_Transform *)0xffffffff;
        unaff_r11[6] = pUVar12;
        pvVar7 = pPStack_1bc->powerObj;
        if (pvVar7 != (void *)0x0) {
          if (*(uint *)((int)pvVar7 + 0xc) < 3) {
            pUVar12 = (UnityEngine_GameObject *)0xffffffff;
            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
            func_0x00e89b48();
            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
            __this_06.r = (float)func_0x00e89944();
            __this_06.g = (float)extraout_var_06._0_4_;
            __this_06.b = (float)extraout_var_06._4_4_;
            __this_06.a = (float)extraout_var_06._8_4_;
          }
          if (*(UnityEngine_GameObject **)((int)pvVar7 + 0x18) != (UnityEngine_GameObject *)0x0) {
            __this_04 = (UnityEngine_GameObject *)0xffffffff;
            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
            pUVar13 = UnityEngine.GameObject::get_transform
                                (*(UnityEngine_GameObject **)((int)pvVar7 + 0x18),(void *)0x0);
            if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
            UnityEngine.Transform::set_parent(pUVar13,pPStack_1bc->playerTransform,(void *)0x0);
            pvVar7 = pPStack_1bc->powerObj;
            if (pvVar7 != (void *)0x0) {
              if (*(uint *)((int)pvVar7 + 0xc) < 3) {
                pUVar12 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                func_0x00e89b48();
                pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                __this_06.r = (float)func_0x00e89944();
                __this_06.g = (float)extraout_var_07._0_4_;
                __this_06.b = (float)extraout_var_07._4_4_;
                __this_06.a = (float)extraout_var_07._8_4_;
              }
              if (*(UnityEngine_GameObject **)((int)pvVar7 + 0x18) != (UnityEngine_GameObject *)0x0)
              {
                __this_04 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively
                          (*(UnityEngine_GameObject **)((int)pvVar7 + 0x18),false,(void *)0x0);
                pUVar27 = (UnityEngine_Object *)0x3f800000;
                pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_530 = (UnityEngine_GameObject *)0x3f800000;
                pUStack_52c = (UnityEngine_GameObject *)0x0;
                UnityEngine.Color::_ctor(__this_06,r_00,g_00,b_00,a_00,&pvStack_1fc);
                pvStack_1f8 = (void *)0x3f800000;
                pUVar12 = pPStack_1bc->powerObj;
                if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0006e00c;
                if ((pUVar12->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
                  pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                  __this_06.r = (float)func_0x00e89944();
                  __this_06.g = (float)extraout_var_08._0_4_;
                  __this_06.b = (float)extraout_var_08._4_4_;
                  __this_06.a = (float)extraout_var_08._8_4_;
                }
                pUVar19 = (UnityEngine_GameObject *)
                          pUVar12[1].m_UnityRuntimeReferenceData.instanceID;
                if (pUVar19 != (UnityEngine_GameObject *)0x0) {
                  __this_04 = (UnityEngine_GameObject *)0xffffffff;
                  pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                  pUVar17 = UnityEngine.GameObject::get_renderer(pUVar19,(void *)0x0);
                  if (pUVar17 == (UnityEngine_Renderer *)0x0) goto LAB_0006e00c;
                  pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                  pUVar27 = (UnityEngine_Object *)0x0;
                  pUVar18 = UnityEngine.Renderer::get_material(pUVar17,(void *)0x0);
                  pUVar26 = pUStack_1f0;
                  if (pUVar18 != (UnityEngine_Material *)0x0) {
                    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                    pUStack_530 = pUStack_1f4;
                    pUStack_52c = pUStack_1f0;
                    pUStack_528 = (UnityEngine_GameObject *)0x0;
                    UnityEngine.Material::SetColor
                              (pUVar18,*(System_String **)PTR_DAT_0127c8a4,__this_06,pvStack_1fc);
                    pvVar7 = extraout_r2_05;
                    goto LAB_0006c9c2;
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0006e03e;
    }
LAB_0006c9c2:
    pUVar12 = pUVar26;
    if (pPStack_1bc->playerSkill == (PlayerSkill *)0x0) goto LAB_0006e03e;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    PlayerSkill::GetSkill(pPStack_1bc->playerSkill,0x1f,pvVar7);
    pvVar7 = extraout_r2_06;
    if (0.0 < extraout_r0_04) {
      unaff_r11 = pPStack_1bc->powerObj;
      if (pPStack_1bc->playerTransform != (UnityEngine_Transform *)0x0) {
        unaff_r10 = (UnityEngine_Transform *)0xffffffff;
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        pUVar27 = (UnityEngine_Object *)0x0;
        UnityEngine.Transform::get_position(&UStack_314,pPStack_1bc->playerTransform);
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        UVar29 = UnityEngine.Vector3::get_up(auStack_320,(void *)0x0);
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_530 = pUStack_318;
        pUStack_52c = (UnityEngine_GameObject *)0x3f000000;
        pUStack_528 = (UnityEngine_GameObject *)0x0;
        UVar29 = UnityEngine.Vector3::op_Multiply(&uStack_32c,UVar29,d_02,(void *)0x0);
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_530 = (UnityEngine_GameObject *)UStack_314.m_UnityRuntimeReferenceData.instanceID;
        pUStack_52c = (UnityEngine_GameObject *)uStack_32c;
        pUStack_528 = (UnityEngine_GameObject *)uStack_328;
        pUStack_524 = (UnityEngine_GameObject *)uStack_324;
        pUStack_520 = (UnityEngine_GameObject *)0x0;
        b_06.y = (float)extraout_s4_05;
        b_06.x = (float)extraout_s3_02;
        b_06.z = extraout_s5_05;
        UnityEngine.Vector3::op_Addition(apvStack_338,UVar29,b_06,(void *)0x0);
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        __this_07 = (UnityEngine_Color)
                    UnityEngine.Quaternion::get_identity
                              (&UStack_354.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_530 = pUStack_330;
        pUStack_52c = UStack_354.m_UnityRuntimeReferenceData.cachedPtr;
        pUStack_528 = pUStack_344;
        pUStack_524 = pUStack_340;
        pUStack_520 = pUStack_33c;
        uStack_51c = 0;
        rotation_01.x = __this_07.a;
        rotation_01.y = (float)extraout_s4_06;
        rotation_01.w = (float)extraout_s6_02;
        rotation_01.z = (float)extraout_s5_06;
        pUVar12 = (UnityEngine_GameObject *)
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,(UnityEngine_Object *)pUStack_510,__this_07._0_12_,
                             rotation_01,apvStack_338[0]);
        if (unaff_r11 == (void **)0x0) goto LAB_0006e018;
        if (unaff_r11[3] < 4) {
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e89b48();
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          __this_07.r = (float)func_0x00e89944();
          __this_07.g = (float)extraout_var_09._0_4_;
          __this_07.b = (float)extraout_var_09._4_4_;
          __this_07.a = (float)extraout_var_09._8_4_;
        }
        original = (UnityEngine_GameObject *)PTR_DAT_0127c750;
        if (pUVar12 == (UnityEngine_GameObject *)0x0) {
          pUVar12 = (UnityEngine_GameObject *)0x0;
          original = pUStack_330;
        }
        else {
          if ((((UnityEngine_Object *)pUVar12)->klass == *(void **)PTR_DAT_0127c750) &&
             (pUVar12 != (UnityEngine_GameObject *)0x0)) {
            unaff_r10 = (UnityEngine_Transform *)0xffffffff;
            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
            iVar10 = func_0x00e87760(*(undefined4 *)((int)*unaff_r11 + 0x18),
                                     ((UnityEngine_Object *)pUVar12)->klass);
            __this_07.g = (float)extraout_var_10._0_4_;
            __this_07.b = (float)extraout_var_10._4_4_;
            __this_07.a = (float)extraout_var_10._8_4_;
            __this_07.r = extraout_s0_02;
            if (iVar10 == 0) goto LAB_0006e068;
          }
          if (((UnityEngine_Object *)pUVar12)->klass != original->klass) {
            pUVar12 = (UnityEngine_GameObject *)0x0;
          }
        }
        unaff_r10 = (UnityEngine_Transform *)0xffffffff;
        unaff_r11[7] = pUVar12;
        pvVar7 = pPStack_1bc->powerObj;
        if (pvVar7 != (void *)0x0) {
          if (*(uint *)((int)pvVar7 + 0xc) < 4) {
            pUVar12 = (UnityEngine_GameObject *)0xffffffff;
            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
            func_0x00e89b48();
            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
            __this_07.r = (float)func_0x00e89944();
            __this_07.g = (float)extraout_var_11._0_4_;
            __this_07.b = (float)extraout_var_11._4_4_;
            __this_07.a = (float)extraout_var_11._8_4_;
          }
          if (*(UnityEngine_GameObject **)((int)pvVar7 + 0x1c) != (UnityEngine_GameObject *)0x0) {
            __this_04 = (UnityEngine_GameObject *)0xffffffff;
            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
            pUVar13 = UnityEngine.GameObject::get_transform
                                (*(UnityEngine_GameObject **)((int)pvVar7 + 0x1c),(void *)0x0);
            if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
            UnityEngine.Transform::set_parent(pUVar13,pPStack_1bc->playerTransform,(void *)0x0);
            pvVar7 = pPStack_1bc->powerObj;
            if (pvVar7 != (void *)0x0) {
              if (*(uint *)((int)pvVar7 + 0xc) < 4) {
                pUVar12 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                func_0x00e89b48();
                pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                __this_07.r = (float)func_0x00e89944();
                __this_07.g = (float)extraout_var_12._0_4_;
                __this_07.b = (float)extraout_var_12._4_4_;
                __this_07.a = (float)extraout_var_12._8_4_;
              }
              if (*(UnityEngine_GameObject **)((int)pvVar7 + 0x1c) != (UnityEngine_GameObject *)0x0)
              {
                __this_04 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively
                          (*(UnityEngine_GameObject **)((int)pvVar7 + 0x1c),false,(void *)0x0);
                pUVar27 = (UnityEngine_Object *)0x3f800000;
                pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_530 = (UnityEngine_GameObject *)0x3f800000;
                pUStack_52c = (UnityEngine_GameObject *)0x0;
                UnityEngine.Color::_ctor(__this_07,r_01,g_01,b_01,a_01,&pvStack_20c);
                pvStack_20c = (void *)0x3f800000;
                pUStack_204 = (UnityEngine_GameObject *)0x3f800000;
                pUVar12 = pPStack_1bc->powerObj;
                if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0006e00c;
                if ((pUVar12->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x4) {
                  pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                  __this_07.r = (float)func_0x00e89944();
                  __this_07.g = (float)extraout_var_13._0_4_;
                  __this_07.b = (float)extraout_var_13._4_4_;
                  __this_07.a = (float)extraout_var_13._8_4_;
                }
                pUVar19 = pUVar12[1].m_UnityRuntimeReferenceData.cachedPtr;
                if (pUVar19 != (UnityEngine_GameObject *)0x0) {
                  __this_04 = (UnityEngine_GameObject *)0xffffffff;
                  pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                  pUVar17 = UnityEngine.GameObject::get_renderer(pUVar19,(void *)0x0);
                  if (pUVar17 == (UnityEngine_Renderer *)0x0) goto LAB_0006e00c;
                  pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                  pUVar27 = (UnityEngine_Object *)0x0;
                  pUVar18 = UnityEngine.Renderer::get_material(pUVar17,(void *)0x0);
                  pUVar26 = pUStack_200;
                  if (pUVar18 != (UnityEngine_Material *)0x0) {
                    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                    pUStack_530 = pUStack_204;
                    pUStack_52c = pUStack_200;
                    pUStack_528 = (UnityEngine_GameObject *)0x0;
                    UnityEngine.Material::SetColor
                              (pUVar18,*(System_String **)PTR_DAT_0127c8a4,__this_07,pvStack_20c);
                    pvVar7 = extraout_r2_07;
                    goto LAB_0006cc02;
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0006e03e;
    }
LAB_0006cc02:
    pUVar12 = pUVar26;
    if (pPStack_1bc->playerSkill == (PlayerSkill *)0x0) goto LAB_0006e03e;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    PlayerSkill::GetSkill(pPStack_1bc->playerSkill,0x2f,pvVar7);
    pvVar7 = extraout_r2_08;
    if (0.0 < extraout_r0_05) {
      unaff_r11 = pPStack_1bc->powerObj;
      if (pPStack_1bc->playerTransform != (UnityEngine_Transform *)0x0) {
        unaff_r10 = (UnityEngine_Transform *)0xffffffff;
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        pUVar27 = (UnityEngine_Object *)0x0;
        UnityEngine.Transform::get_position(&UStack_354,pPStack_1bc->playerTransform);
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        UVar29 = UnityEngine.Vector3::get_up(auStack_360,(void *)0x0);
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_530 = pUStack_358;
        pUStack_52c = (UnityEngine_GameObject *)0x3f000000;
        pUStack_528 = (UnityEngine_GameObject *)0x0;
        UVar29 = UnityEngine.Vector3::op_Multiply(&uStack_36c,UVar29,d_03,(void *)0x0);
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_530 = (UnityEngine_GameObject *)UStack_354.m_UnityRuntimeReferenceData.instanceID;
        pUStack_52c = (UnityEngine_GameObject *)uStack_36c;
        pUStack_528 = (UnityEngine_GameObject *)uStack_368;
        pUStack_524 = (UnityEngine_GameObject *)uStack_364;
        pUStack_520 = (UnityEngine_GameObject *)0x0;
        b_07.y = (float)extraout_s4_07;
        b_07.x = (float)extraout_s3_03;
        b_07.z = extraout_s5_07;
        UnityEngine.Vector3::op_Addition(apvStack_378,UVar29,b_07,(void *)0x0);
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        __this_08 = (UnityEngine_Color)
                    UnityEngine.Quaternion::get_identity
                              (&UStack_394.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_530 = pUStack_370;
        pUStack_52c = UStack_394.m_UnityRuntimeReferenceData.cachedPtr;
        pUStack_528 = pUStack_384;
        pUStack_524 = pUStack_380;
        pUStack_520 = pUStack_37c;
        uStack_51c = 0;
        rotation_02.x = __this_08.a;
        rotation_02.y = (float)extraout_s4_08;
        rotation_02.w = (float)extraout_s6_03;
        rotation_02.z = (float)extraout_s5_08;
        pUVar12 = (UnityEngine_GameObject *)
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,(UnityEngine_Object *)pUStack_510,__this_08._0_12_,
                             rotation_02,apvStack_378[0]);
        if (unaff_r11 == (void **)0x0) goto LAB_0006e018;
        if (unaff_r11[3] < 5) {
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e89b48();
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          __this_08.r = (float)func_0x00e89944();
          __this_08.g = (float)extraout_var_14._0_4_;
          __this_08.b = (float)extraout_var_14._4_4_;
          __this_08.a = (float)extraout_var_14._8_4_;
        }
        original = (UnityEngine_GameObject *)PTR_DAT_0127c750;
        if (pUVar12 == (UnityEngine_GameObject *)0x0) {
          pUVar12 = (UnityEngine_GameObject *)0x0;
          original = pUStack_370;
        }
        else {
          if ((((UnityEngine_Object *)pUVar12)->klass == *(void **)PTR_DAT_0127c750) &&
             (pUVar12 != (UnityEngine_GameObject *)0x0)) {
            unaff_r10 = (UnityEngine_Transform *)0xffffffff;
            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
            iVar10 = func_0x00e87760(*(undefined4 *)((int)*unaff_r11 + 0x18),
                                     ((UnityEngine_Object *)pUVar12)->klass);
            __this_08.g = (float)extraout_var_15._0_4_;
            __this_08.b = (float)extraout_var_15._4_4_;
            __this_08.a = (float)extraout_var_15._8_4_;
            __this_08.r = extraout_s0_03;
            if (iVar10 == 0) goto LAB_0006e068;
          }
          if (((UnityEngine_Object *)pUVar12)->klass != original->klass) {
            pUVar12 = (UnityEngine_GameObject *)0x0;
          }
        }
        unaff_r10 = (UnityEngine_Transform *)0xffffffff;
        unaff_r11[8] = pUVar12;
        pvVar7 = pPStack_1bc->powerObj;
        if (pvVar7 != (void *)0x0) {
          if (*(uint *)((int)pvVar7 + 0xc) < 5) {
            pUVar12 = (UnityEngine_GameObject *)0xffffffff;
            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
            func_0x00e89b48();
            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
            __this_08.r = (float)func_0x00e89944();
            __this_08.g = (float)extraout_var_16._0_4_;
            __this_08.b = (float)extraout_var_16._4_4_;
            __this_08.a = (float)extraout_var_16._8_4_;
          }
          if (*(UnityEngine_GameObject **)((int)pvVar7 + 0x20) != (UnityEngine_GameObject *)0x0) {
            __this_04 = (UnityEngine_GameObject *)0xffffffff;
            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
            pUVar13 = UnityEngine.GameObject::get_transform
                                (*(UnityEngine_GameObject **)((int)pvVar7 + 0x20),(void *)0x0);
            if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
            UnityEngine.Transform::set_parent(pUVar13,pPStack_1bc->playerTransform,(void *)0x0);
            pvVar7 = pPStack_1bc->powerObj;
            if (pvVar7 != (void *)0x0) {
              if (*(uint *)((int)pvVar7 + 0xc) < 5) {
                pUVar12 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                func_0x00e89b48();
                pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                __this_08.r = (float)func_0x00e89944();
                __this_08.g = (float)extraout_var_17._0_4_;
                __this_08.b = (float)extraout_var_17._4_4_;
                __this_08.a = (float)extraout_var_17._8_4_;
              }
              if (*(UnityEngine_GameObject **)((int)pvVar7 + 0x20) != (UnityEngine_GameObject *)0x0)
              {
                __this_04 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively
                          (*(UnityEngine_GameObject **)((int)pvVar7 + 0x20),false,(void *)0x0);
                pUVar27 = (UnityEngine_Object *)0x3f800000;
                pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_530 = (UnityEngine_GameObject *)0x3f800000;
                pUStack_52c = (UnityEngine_GameObject *)0x0;
                UnityEngine.Color::_ctor
                          (__this_08,r_02,g_02,b_02,a_02,
                           &UStack_228.m_UnityRuntimeReferenceData.cachedPtr);
                UStack_228.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x3f800000;
                pUStack_214 = (UnityEngine_GameObject *)0x3f800000;
                pUVar12 = pPStack_1bc->powerObj;
                if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0006e00c;
                if ((pUVar12->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x5) {
                  pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                  __this_08.r = (float)func_0x00e89944();
                  __this_08.g = (float)extraout_var_18._0_4_;
                  __this_08.b = (float)extraout_var_18._4_4_;
                  __this_08.a = (float)extraout_var_18._8_4_;
                }
                if (pUVar12[2].klass != (UnityEngine_GameObject *)0x0) {
                  __this_04 = (UnityEngine_GameObject *)0xffffffff;
                  pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                  pUVar17 = UnityEngine.GameObject::get_renderer(pUVar12[2].klass,(void *)0x0);
                  if (pUVar17 == (UnityEngine_Renderer *)0x0) goto LAB_0006e00c;
                  pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                  pUVar27 = (UnityEngine_Object *)0x0;
                  pUVar18 = UnityEngine.Renderer::get_material(pUVar17,(void *)0x0);
                  pUVar26 = pUStack_210;
                  if (pUVar18 != (UnityEngine_Material *)0x0) {
                    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                    pUStack_530 = pUStack_214;
                    pUStack_52c = pUStack_210;
                    pUStack_528 = (UnityEngine_GameObject *)0x0;
                    UnityEngine.Material::SetColor
                              (pUVar18,*(System_String **)PTR_DAT_0127c8a4,__this_08,
                               UStack_228.m_UnityRuntimeReferenceData.cachedPtr);
                    pvVar7 = extraout_r2_09;
                    goto LAB_0006ce42;
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0006e03e;
    }
LAB_0006ce42:
    pUVar12 = pUVar26;
    if (pPStack_1bc->playerSkill == (PlayerSkill *)0x0) goto LAB_0006e03e;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    PlayerSkill::GetSkill(pPStack_1bc->playerSkill,0x30,pvVar7);
    pvVar7 = extraout_r2_10;
    if (0.0 < extraout_r0_06) {
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127cfe8,(void *)0x0);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUVar16 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cfec,(void *)0x0);
      pUVar27 = (UnityEngine_Object *)0x0;
      if ((pUVar16 != (UnityEngine_Object *)0x0) && (pUVar16->klass == *(void **)PTR_DAT_0127c750))
      {
        pUVar27 = pUVar16;
      }
      unaff_r11 = pPStack_1bc->powerObj;
      if (pPStack_1bc->playerTransform != (UnityEngine_Transform *)0x0) {
        unaff_r10 = (UnityEngine_Transform *)0xffffffff;
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        UnityEngine.Transform::get_position(&UStack_394,pPStack_1bc->playerTransform);
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        UVar29 = UnityEngine.Vector3::get_up(auStack_3a0,(void *)0x0);
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_530 = pUStack_398;
        pUStack_52c = (UnityEngine_GameObject *)0x3f99999a;
        pUStack_528 = (UnityEngine_GameObject *)0x0;
        UVar29 = UnityEngine.Vector3::op_Multiply(&uStack_3ac,UVar29,d_04,(void *)0x0);
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_530 = (UnityEngine_GameObject *)UStack_394.m_UnityRuntimeReferenceData.instanceID;
        pUStack_52c = (UnityEngine_GameObject *)uStack_3ac;
        pUStack_528 = (UnityEngine_GameObject *)uStack_3a8;
        pUStack_524 = (UnityEngine_GameObject *)uStack_3a4;
        pUStack_520 = (UnityEngine_GameObject *)0x0;
        b_08.y = (float)extraout_s4_09;
        b_08.x = (float)extraout_s3_04;
        b_08.z = extraout_s5_09;
        UnityEngine.Vector3::op_Addition(apvStack_3b8,UVar29,b_08,(void *)0x0);
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        UVar30 = UnityEngine.Quaternion::get_identity
                           (&UStack_3d4.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_530 = pUStack_3b0;
        pUStack_52c = UStack_3d4.m_UnityRuntimeReferenceData.cachedPtr;
        pUStack_528 = pUStack_3c4;
        pUStack_524 = pUStack_3c0;
        pUStack_520 = pUStack_3bc;
        uStack_51c = 0;
        rotation_03.x = UVar30.w;
        rotation_03.y = (float)extraout_s4_10;
        rotation_03.w = (float)extraout_s6_04;
        rotation_03.z = (float)extraout_s5_10;
        pUVar26 = (UnityEngine_GameObject *)
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,pUVar27,UVar30._0_12_,rotation_03,apvStack_3b8[0]);
        pUVar12 = pUVar26;
        if (unaff_r11 == (void **)0x0) goto LAB_0006e018;
        if (unaff_r11[3] < 6) {
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e89b48();
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e89944();
        }
        original = (UnityEngine_GameObject *)PTR_DAT_0127c750;
        if (pUVar26 == (UnityEngine_GameObject *)0x0) {
          pUVar26 = (UnityEngine_GameObject *)0x0;
          original = pUStack_3b0;
        }
        else {
          if ((((UnityEngine_Object *)pUVar26)->klass == *(void **)PTR_DAT_0127c750) &&
             (pUVar26 != (UnityEngine_GameObject *)0x0)) {
            unaff_r10 = (UnityEngine_Transform *)0xffffffff;
            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
            iVar10 = func_0x00e87760(*(undefined4 *)((int)*unaff_r11 + 0x18),
                                     ((UnityEngine_Object *)pUVar26)->klass);
            if (iVar10 == 0) goto LAB_0006e068;
          }
          if (((UnityEngine_Object *)pUVar26)->klass != original->klass) {
            pUVar26 = (UnityEngine_GameObject *)0x0;
          }
        }
        unaff_r10 = (UnityEngine_Transform *)0xffffffff;
        unaff_r11[9] = pUVar26;
        pvVar7 = pPStack_1bc->powerObj;
        pUVar12 = pUVar26;
        if (pvVar7 != (void *)0x0) {
          if (*(uint *)((int)pvVar7 + 0xc) < 6) {
            pUVar26 = (UnityEngine_GameObject *)0xffffffff;
            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
            func_0x00e89b48();
            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
            func_0x00e89944();
          }
          pUVar12 = pUVar26;
          if (*(UnityEngine_GameObject **)((int)pvVar7 + 0x24) != (UnityEngine_GameObject *)0x0) {
            __this_04 = (UnityEngine_GameObject *)0xffffffff;
            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
            pUVar13 = UnityEngine.GameObject::get_transform
                                (*(UnityEngine_GameObject **)((int)pvVar7 + 0x24),(void *)0x0);
            if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
            UnityEngine.Transform::set_parent(pUVar13,pPStack_1bc->playerTransform,(void *)0x0);
            pvVar7 = pPStack_1bc->powerObj;
            if (pvVar7 != (void *)0x0) {
              if (*(uint *)((int)pvVar7 + 0xc) < 6) {
                pUVar26 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                func_0x00e89b48();
                pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                func_0x00e89944();
              }
              pUVar12 = pUVar26;
              if (*(UnityEngine_GameObject **)((int)pvVar7 + 0x24) != (UnityEngine_GameObject *)0x0)
              {
                pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively
                          (*(UnityEngine_GameObject **)((int)pvVar7 + 0x24),false,(void *)0x0);
                pvVar7 = extraout_r2_11;
                goto LAB_0006d03c;
              }
            }
          }
        }
      }
      goto LAB_0006e03e;
    }
LAB_0006d03c:
    pUVar12 = pUVar26;
    if (pPStack_1bc->playerSkill == (PlayerSkill *)0x0) goto LAB_0006e03e;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    PlayerSkill::GetSkill(pPStack_1bc->playerSkill,0x38,pvVar7);
    if (extraout_r0_07 <= 0.0) {
LAB_0006d266:
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUVar16 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cff4,(void *)0x0);
      unaff_r10 = (UnityEngine_Transform *)(UnityEngine_Object *)0x0;
      if ((pUVar16 != (UnityEngine_Object *)0x0) && (pUVar16->klass == *(void **)PTR_DAT_0127c750))
      {
        unaff_r10 = (UnityEngine_Transform *)pUVar16;
      }
      pUVar12 = pUVar26;
      if (pPStack_1bc->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006e03e;
      unaff_r11 = (void **)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUVar27 = (UnityEngine_Object *)0x0;
      UnityEngine.Transform::get_position(&UStack_438,pPStack_1bc->playerTransform);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      UVar30 = UnityEngine.Quaternion::get_identity
                         (&UStack_454.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_530 = (UnityEngine_GameObject *)UStack_438.m_UnityRuntimeReferenceData.instanceID;
      pUStack_52c = UStack_454.m_UnityRuntimeReferenceData.cachedPtr;
      pUStack_528 = pUStack_444;
      pUStack_524 = pUStack_440;
      pUStack_520 = pUStack_43c;
      uStack_51c = 0;
      rotation_05.x = UVar30.w;
      rotation_05.y = (float)extraout_s4_14;
      rotation_05.w = (float)extraout_s6_06;
      rotation_05.z = (float)extraout_s5_14;
      pUVar16 = UnityEngine.Object::Instantiate
                          ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar30._0_12_,rotation_05,
                           UStack_438.klass);
      pUVar12 = pUStack_43c;
      if ((pUVar16 == (UnityEngine_Object *)0x0) ||
         (pUStack_50c = (UnityEngine_Object *)PTR_DAT_0127c750,
         pUVar16->klass != *(void **)PTR_DAT_0127c750)) goto LAB_0006e020;
      pPStack_1bc->mSlowDownEffectObj = (UnityEngine_GameObject *)pUVar16;
      if (pUVar16 == (UnityEngine_Object *)0x0) goto LAB_0006e03e;
      __this_04 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUVar13 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar16,(void *)0x0)
      ;
      original = (UnityEngine_GameObject *)UStack_438.m_UnityRuntimeReferenceData.instanceID;
      if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      UnityEngine.Transform::set_parent(pUVar13,pPStack_1bc->playerTransform,(void *)0x0);
      if (pPStack_1bc->mSlowDownEffectObj == (UnityEngine_GameObject *)0x0) goto LAB_0006e03e;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      UnityEngine.GameObject::SetActiveRecursively
                (pPStack_1bc->mSlowDownEffectObj,false,(void *)0x0);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUVar16 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cff8,(void *)0x0);
      unaff_r10 = (UnityEngine_Transform *)(UnityEngine_Object *)0x0;
      if ((pUVar16 != (UnityEngine_Object *)0x0) && (pUVar16->klass == pUStack_50c->klass)) {
        unaff_r10 = (UnityEngine_Transform *)pUVar16;
      }
      if (pPStack_1bc->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006e03e;
      unaff_r11 = (void **)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUVar27 = (UnityEngine_Object *)0x0;
      UnityEngine.Transform::get_position(&UStack_454,pPStack_1bc->playerTransform);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      UVar29 = UnityEngine.Vector3::get_up(auStack_460,(void *)0x0);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_530 = pUStack_458;
      pUStack_52c = (UnityEngine_GameObject *)0x3f800000;
      pUStack_528 = (UnityEngine_GameObject *)0x0;
      UVar29 = UnityEngine.Vector3::op_Multiply(&uStack_46c,UVar29,d_07,(void *)0x0);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_530 = (UnityEngine_GameObject *)UStack_454.m_UnityRuntimeReferenceData.instanceID;
      pUStack_52c = (UnityEngine_GameObject *)uStack_46c;
      pUStack_528 = (UnityEngine_GameObject *)uStack_468;
      pUStack_524 = (UnityEngine_GameObject *)uStack_464;
      pUStack_520 = (UnityEngine_GameObject *)0x0;
      b_11.y = (float)extraout_s4_15;
      b_11.x = (float)extraout_s3_07;
      b_11.z = extraout_s5_15;
      UnityEngine.Vector3::op_Addition(apvStack_478,UVar29,b_11,(void *)0x0);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      UVar30 = UnityEngine.Quaternion::get_identity
                         (&UStack_494.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_530 = pUStack_470;
      pUStack_52c = UStack_494.m_UnityRuntimeReferenceData.cachedPtr;
      pUStack_528 = pUStack_484;
      pUStack_524 = pUStack_480;
      pUStack_520 = pUStack_47c;
      uStack_51c = 0;
      rotation_06.x = UVar30.w;
      rotation_06.y = (float)extraout_s4_16;
      rotation_06.w = (float)extraout_s6_07;
      rotation_06.z = (float)extraout_s5_16;
      pUVar16 = UnityEngine.Object::Instantiate
                          ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar30._0_12_,rotation_06,
                           apvStack_478[0]);
      pUVar12 = pUStack_480;
      if ((pUVar16 == (UnityEngine_Object *)0x0) || (pUVar16->klass != pUStack_50c->klass)) {
        pPStack_1bc->mTrackEffectObj = (UnityEngine_GameObject *)0x0;
        goto LAB_0006e03e;
      }
      pPStack_1bc->mTrackEffectObj = (UnityEngine_GameObject *)pUVar16;
      if (pUVar16 == (UnityEngine_Object *)0x0) goto LAB_0006e03e;
      __this_04 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUVar13 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar16,(void *)0x0)
      ;
      original = pUStack_470;
      if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      UnityEngine.Transform::set_parent(pUVar13,pPStack_1bc->playerTransform,(void *)0x0);
      if (pPStack_1bc->mTrackEffectObj == (UnityEngine_GameObject *)0x0) goto LAB_0006e03e;
      unaff_r10 = (UnityEngine_Transform *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUVar27 = (UnityEngine_Object *)0x0;
      UnityEngine.GameObject::SetActive(pPStack_1bc->mTrackEffectObj,false,(void *)0x0);
      if (pPStack_1bc->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006e018;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      UnityEngine.Transform::get_position(&UStack_494,pPStack_1bc->playerTransform);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      UVar29 = UnityEngine.Vector3::get_up(auStack_4a0,(void *)0x0);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_530 = pUStack_498;
      pUStack_52c = (UnityEngine_GameObject *)0x3f000000;
      pUStack_528 = (UnityEngine_GameObject *)0x0;
      UVar29 = UnityEngine.Vector3::op_Multiply(&uStack_4ac,UVar29,d_08,(void *)0x0);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_530 = (UnityEngine_GameObject *)UStack_494.m_UnityRuntimeReferenceData.instanceID;
      pUStack_52c = (UnityEngine_GameObject *)uStack_4ac;
      pUStack_528 = (UnityEngine_GameObject *)uStack_4a8;
      pUStack_524 = (UnityEngine_GameObject *)uStack_4a4;
      pUStack_520 = (UnityEngine_GameObject *)0x0;
      b_12.y = (float)extraout_s4_17;
      b_12.x = (float)extraout_s3_08;
      b_12.z = extraout_s5_17;
      UnityEngine.Vector3::op_Addition(apvStack_4b8,UVar29,b_12,(void *)0x0);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      UVar30 = UnityEngine.Quaternion::get_identity
                         (&UStack_4d4.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_530 = pUStack_4b0;
      pUStack_52c = UStack_4d4.m_UnityRuntimeReferenceData.cachedPtr;
      pUStack_528 = pUStack_4c4;
      pUStack_524 = pUStack_4c0;
      pUStack_520 = pUStack_4bc;
      uStack_51c = 0;
      rotation_07.x = UVar30.w;
      rotation_07.y = (float)extraout_s4_18;
      rotation_07.w = (float)extraout_s6_08;
      rotation_07.z = (float)extraout_s5_18;
      pUVar16 = UnityEngine.Object::Instantiate
                          ((void *)0x0,(UnityEngine_Object *)pUStack_510,UVar30._0_12_,rotation_07,
                           apvStack_4b8[0]);
      pUVar12 = pUStack_4b0;
      if ((pUVar16 == (UnityEngine_Object *)0x0) || (pUVar16->klass != pUStack_50c->klass)) {
        pPStack_1bc->itemAssistEffectObj = (UnityEngine_GameObject *)0x0;
        goto LAB_0006e03e;
      }
      pPStack_1bc->itemAssistEffectObj = (UnityEngine_GameObject *)pUVar16;
      if (pUVar16 == (UnityEngine_Object *)0x0) goto LAB_0006e03e;
      __this_04 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUVar13 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar16,(void *)0x0)
      ;
      original = pUStack_4c0;
      if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      UnityEngine.Transform::set_parent(pUVar13,pPStack_1bc->playerTransform,(void *)0x0);
      if (pPStack_1bc->itemAssistEffectObj == (UnityEngine_GameObject *)0x0) goto LAB_0006e03e;
      unaff_r10 = (UnityEngine_Transform *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      UnityEngine.GameObject::SetActiveRecursively
                (pPStack_1bc->itemAssistEffectObj,false,(void *)0x0);
      pUVar27 = (UnityEngine_Object *)PTR_DAT_0127ccb4;
      pUVar12 = pPStack_1bc->powerTimer;
      pUVar19 = (UnityEngine_GameObject *)0x4;
      do {
        original = pUVar19;
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        pTVar20 = (Timer *)func_0x00e919f4(pUVar27->klass);
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        Timer::_ctor(pTVar20,(void *)0x0);
        if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0006e03e;
        unaff_r11 = &original[-1].m_UnityRuntimeReferenceData.cachedPtr;
        if ((pUVar12->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e89b48();
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e89944();
        }
        if (pTVar20 != (Timer *)0x0) {
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          iVar10 = func_0x00e87760(*(undefined4 *)((int)pUVar12->klass + 0x18),pTVar20->klass);
          if (iVar10 != 0) goto LAB_0006d5ac;
LAB_0006dff6:
          __this_04 = (UnityEngine_GameObject *)0xffffffff;
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e89c8c();
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00047c54();
          goto LAB_0006e006;
        }
LAB_0006d5ac:
        (&pUVar12->klass)[(int)original] = pTVar20;
        pUVar12 = pPStack_1bc->powerCDTimer;
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        pTVar20 = (Timer *)func_0x00e919f4(pUVar27->klass);
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        fVar28 = extraout_s0_04;
        Timer::_ctor(pTVar20,(void *)0x0);
        if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0006e03e;
        if ((pUVar12->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e89b48();
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          fVar28 = (float)func_0x00e89944();
        }
        if (pTVar20 != (Timer *)0x0) {
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          iVar10 = func_0x00e87760(*(undefined4 *)((int)pUVar12->klass + 0x18),pTVar20->klass);
          fVar28 = extraout_s0_05;
          if (iVar10 == 0) goto LAB_0006dff6;
        }
        (&pUVar12->klass)[(int)original] = pTVar20;
        pUVar12 = pPStack_1bc->powerTimer;
        pUVar19 = (UnityEngine_GameObject *)((int)&original->klass + 1);
      } while ((int)((int)&original[-1].m_UnityRuntimeReferenceData.cachedPtr + 1) < 10);
      if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0006e03e;
      if ((pUVar12->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        fVar28 = (float)func_0x00e89944();
      }
      pUVar19 = pUVar12 + 1;
      if (pUVar19->klass == (Timer *)0x0) goto LAB_0006e03e;
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(pUVar19->klass,fVar28,false,(void *)0x0);
      pvVar7 = pPStack_1bc->powerCDTimer;
      __this_04 = (UnityEngine_GameObject *)0x0;
      if (pvVar7 == (void *)0x0) goto LAB_0006e006;
      if (*(int *)((int)pvVar7 + 0xc) == 0) {
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        fVar28 = (float)func_0x00e89944();
      }
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar7 + 0x10) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar7 + 0x10),fVar28,false,(void *)0x1);
      pvVar7 = pPStack_1bc->powerTimer;
      __this_04 = (UnityEngine_GameObject *)0x0;
      if (pvVar7 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar7 + 0xc) < 2) {
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        fVar28 = (float)func_0x00e89944();
      }
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar7 + 0x14) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar7 + 0x14),fVar28,false,(void *)0x0);
      pvVar7 = pPStack_1bc->powerCDTimer;
      __this_04 = (UnityEngine_GameObject *)0x0;
      if (pvVar7 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar7 + 0xc) < 2) {
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        fVar28 = (float)func_0x00e89944();
      }
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar7 + 0x14) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar7 + 0x14),fVar28,false,(void *)0x1);
      pvVar7 = pPStack_1bc->powerTimer;
      __this_04 = (UnityEngine_GameObject *)0x0;
      if (pvVar7 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar7 + 0xc) < 3) {
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        fVar28 = (float)func_0x00e89944();
      }
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar7 + 0x18) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar7 + 0x18),fVar28,false,(void *)0x0);
      pvVar7 = pPStack_1bc->powerCDTimer;
      __this_04 = (UnityEngine_GameObject *)0x0;
      if (pvVar7 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar7 + 0xc) < 3) {
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        fVar28 = (float)func_0x00e89944();
      }
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar7 + 0x18) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar7 + 0x18),fVar28,false,(void *)0x1);
      pvVar7 = pPStack_1bc->powerTimer;
      __this_04 = (UnityEngine_GameObject *)0x0;
      if (pvVar7 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar7 + 0xc) < 4) {
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        fVar28 = (float)func_0x00e89944();
      }
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar7 + 0x1c) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar7 + 0x1c),fVar28,false,(void *)0x0);
      pvVar7 = pPStack_1bc->powerCDTimer;
      __this_04 = (UnityEngine_GameObject *)0x0;
      if (pvVar7 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar7 + 0xc) < 4) {
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        fVar28 = (float)func_0x00e89944();
      }
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar7 + 0x1c) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar7 + 0x1c),fVar28,false,(void *)0x1);
      pvVar7 = pPStack_1bc->powerTimer;
      __this_04 = (UnityEngine_GameObject *)0x0;
      if (pvVar7 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar7 + 0xc) < 5) {
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        fVar28 = (float)func_0x00e89944();
      }
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar7 + 0x20) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar7 + 0x20),fVar28,false,(void *)0x0);
      pvVar7 = pPStack_1bc->powerCDTimer;
      __this_04 = (UnityEngine_GameObject *)0x0;
      if (pvVar7 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar7 + 0xc) < 5) {
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        fVar28 = (float)func_0x00e89944();
      }
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar7 + 0x20) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar7 + 0x20),fVar28,false,(void *)0x1);
      pvVar7 = pPStack_1bc->powerTimer;
      __this_04 = (UnityEngine_GameObject *)0x0;
      if (pvVar7 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar7 + 0xc) < 6) {
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        fVar28 = (float)func_0x00e89944();
      }
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar7 + 0x24) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar7 + 0x24),fVar28,false,(void *)0x0);
      pvVar7 = pPStack_1bc->powerCDTimer;
      __this_04 = (UnityEngine_GameObject *)0x0;
      if (pvVar7 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar7 + 0xc) < 6) {
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        fVar28 = (float)func_0x00e89944();
      }
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar7 + 0x24) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar7 + 0x24),fVar28,false,(void *)0x1);
      pvVar7 = pPStack_1bc->powerTimer;
      __this_04 = (UnityEngine_GameObject *)0x0;
      if (pvVar7 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar7 + 0xc) < 7) {
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        fVar28 = (float)func_0x00e89944();
      }
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar7 + 0x28) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar7 + 0x28),fVar28,false,(void *)0x0);
      pvVar7 = pPStack_1bc->powerCDTimer;
      __this_04 = (UnityEngine_GameObject *)0x0;
      if (pvVar7 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar7 + 0xc) < 7) {
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        fVar28 = (float)func_0x00e89944();
      }
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar7 + 0x28) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar7 + 0x28),fVar28,false,(void *)0x1);
      pvVar7 = pPStack_1bc->powerTimer;
      __this_04 = (UnityEngine_GameObject *)0x0;
      if (pvVar7 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar7 + 0xc) < 8) {
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        fVar28 = (float)func_0x00e89944();
      }
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar7 + 0x2c) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar7 + 0x2c),fVar28,false,(void *)0x0);
      pvVar7 = pPStack_1bc->powerCDTimer;
      __this_04 = (UnityEngine_GameObject *)0x0;
      if (pvVar7 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar7 + 0xc) < 8) {
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        fVar28 = (float)func_0x00e89944();
      }
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar7 + 0x2c) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar7 + 0x2c),fVar28,false,(void *)0x1);
      pvVar7 = pPStack_1bc->powerTimer;
      __this_04 = (UnityEngine_GameObject *)0x0;
      if (pvVar7 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar7 + 0xc) < 9) {
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        fVar28 = (float)func_0x00e89944();
      }
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar7 + 0x30) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar7 + 0x30),fVar28,false,(void *)0x0);
      pvVar7 = pPStack_1bc->powerCDTimer;
      __this_04 = (UnityEngine_GameObject *)0x0;
      if (pvVar7 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar7 + 0xc) < 9) {
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        fVar28 = (float)func_0x00e89944();
      }
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar7 + 0x30) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar7 + 0x30),fVar28,false,(void *)0x1);
      pvVar7 = pPStack_1bc->powerTimer;
      __this_04 = (UnityEngine_GameObject *)0x0;
      if (pvVar7 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar7 + 0xc) < 10) {
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        fVar28 = (float)func_0x00e89944();
      }
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar7 + 0x34) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar7 + 0x34),fVar28,false,(void *)0x0);
      pvVar7 = pPStack_1bc->powerCDTimer;
      __this_04 = (UnityEngine_GameObject *)0x0;
      if (pvVar7 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar7 + 0xc) < 10) {
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        fVar28 = (float)func_0x00e89944();
      }
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar7 + 0x34) == (Timer *)0x0) goto LAB_0006e03e;
      __this_04 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar7 + 0x34),fVar28,false,(void *)0x1);
      if (pPStack_1bc->comboTimer == (Timer *)0x0) goto LAB_0006e00c;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(pPStack_1bc->comboTimer,fVar28,false,(void *)0x0);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUVar21 = UnityEngine.GameObject::GetComponent
                          (pUStack_1b8,*(System_String **)PTR_DAT_0127cffc,(void *)0x0);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUVar13 = (UnityEngine_Transform *)func_0x00055ca4(pUVar21,*(undefined4 *)PTR_DAT_0127ccbc);
      if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_0006e03e;
      pUVar27 = (UnityEngine_Object *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUVar14 = UnityEngine.Transform::Find(pUVar13,*(System_String **)PTR_DAT_0127cda8,(void *)0x0)
      ;
      puVar23 = PTR_DAT_0127d000;
      pPStack_1bc->mSpine = pUVar14;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUVar14 = UnityEngine.Transform::Find(pUVar13,*(System_String **)puVar23,(void *)0x0);
      puVar23 = PTR_DAT_0127d004;
      pPStack_1bc->mHead = pUVar14;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUVar14 = UnityEngine.Transform::Find(pUVar13,*(System_String **)puVar23,(void *)0x0);
      puVar23 = PTR_DAT_0127c970;
      pPStack_1bc->mWeapon = pUVar14;
      uVar6 = *(undefined4 *)puVar23;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e87108(uVar6);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      unaff_r11 = (void **)func_0x00e860a0(uVar6,2);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_510 = UnityEngine.Transform::Find
                              (pUVar13,*(System_String **)PTR_DAT_0127d008,(void *)0x0);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      unaff_r10 = UnityEngine.Transform::Find
                            (pUVar13,*(System_String **)PTR_DAT_0127d00c,(void *)0x0);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      pUVar12 = (UnityEngine_GameObject *)
                UnityEngine.Transform::Find(pUVar13,*(System_String **)PTR_DAT_0127d010,(void *)0x0)
      ;
      puStack_514 = (undefined4 *)PTR_DAT_0127c974;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      puVar25 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c974);
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      System.Object::_ctor(puVar25,(void *)0x0);
      puVar25[2] = pUStack_510;
      puVar25[3] = unaff_r10;
      puVar25[4] = pUVar12;
      if (unaff_r11 == (void **)0x0) goto LAB_0006e048;
      if (unaff_r11[3] == (void *)0x0) {
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89944();
      }
      if (puVar25 == (undefined4 *)0x0) {
LAB_0006dc40:
        unaff_r11[4] = puVar25;
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        pUVar27 = (UnityEngine_Object *)
                  UnityEngine.Transform::Find
                            (pUVar13,*(System_String **)PTR_DAT_0127d014,(void *)0x0);
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        unaff_r10 = UnityEngine.Transform::Find
                              (pUVar13,*(System_String **)PTR_DAT_0127d018,(void *)0x0);
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        pUVar13 = UnityEngine.Transform::Find
                            (pUVar13,*(System_String **)PTR_DAT_0127d01c,(void *)0x0);
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        puVar25 = (undefined4 *)func_0x00e919f4(*puStack_514);
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        System.Object::_ctor(puVar25,(void *)0x0);
        puVar25[2] = pUVar27;
        puVar25[3] = unaff_r10;
        puVar25[4] = pUVar13;
        if (unaff_r11[3] < 2) {
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e89b48();
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e89944();
        }
        if (puVar25 != (undefined4 *)0x0) {
          pUVar12 = (UnityEngine_GameObject *)0xffffffff;
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          iVar10 = func_0x00e87760(*(undefined4 *)((int)*unaff_r11 + 0x18),*puVar25);
          if (iVar10 == 0) goto LAB_0006e050;
        }
        pUVar12 = (UnityEngine_GameObject *)0xffffffff;
        unaff_r11[5] = puVar25;
        puVar23 = PTR_DAT_0127d020;
        pPStack_1bc->mArms = unaff_r11;
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        pUVar16 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)puVar23,(void *)0x0);
        unaff_r10 = (UnityEngine_Transform *)(UnityEngine_Object *)0x0;
        if ((pUVar16 != (UnityEngine_Object *)0x0) && (pUVar16->klass == pUStack_50c->klass)) {
          unaff_r10 = (UnityEngine_Transform *)pUVar16;
        }
        if (pPStack_1bc->playerTransform != (UnityEngine_Transform *)0x0) {
          unaff_r11 = (void **)0xffffffff;
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          pUVar27 = (UnityEngine_Object *)0x0;
          UnityEngine.Transform::get_position(&UStack_4d4,pPStack_1bc->playerTransform);
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          UVar30 = UnityEngine.Quaternion::get_identity
                             (&UStack_4f0.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          pUStack_530 = (UnityEngine_GameObject *)UStack_4d4.m_UnityRuntimeReferenceData.instanceID;
          pUStack_52c = UStack_4f0.m_UnityRuntimeReferenceData.cachedPtr;
          pUStack_528 = pUStack_4e0;
          pUStack_524 = pUStack_4dc;
          pUStack_520 = pUStack_4d8;
          uStack_51c = 0;
          rotation_08.x = UVar30.w;
          rotation_08.y = (float)extraout_s4_19;
          rotation_08.w = (float)extraout_s6_09;
          rotation_08.z = (float)extraout_s5_19;
          pUVar16 = UnityEngine.Object::Instantiate
                              ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar30._0_12_,rotation_08
                               ,UStack_4d4.klass);
          pUVar12 = pUStack_4dc;
          if ((pUVar16 == (UnityEngine_Object *)0x0) || (pUVar16->klass != pUStack_50c->klass)) {
            pPStack_1bc->chuangsongObj = (UnityEngine_GameObject *)0x0;
          }
          else {
            pPStack_1bc->chuangsongObj = (UnityEngine_GameObject *)pUVar16;
            if (pUVar16 != (UnityEngine_Object *)0x0) {
              original = (UnityEngine_GameObject *)0xffffffff;
              pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
              pUVar27 = (UnityEngine_Object *)0x0;
              unaff_r10 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)pUVar16,(void *)0x0);
              if (pPStack_1bc->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006e012;
              pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
              UnityEngine.Transform::get_position(&UStack_4f0,pPStack_1bc->playerTransform);
              pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
              UVar29 = UnityEngine.Vector3::get_up(&pUStack_4fc,(void *)0x0);
              pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
              pUStack_530 = (UnityEngine_GameObject *)
                            UStack_4f0.m_UnityRuntimeReferenceData.instanceID;
              pUStack_52c = pUStack_4fc;
              pUStack_528 = pUStack_4f8;
              pUStack_524 = pUStack_4f4;
              pUStack_520 = (UnityEngine_GameObject *)0x0;
              b_13.y = (float)extraout_s4_20;
              b_13.x = (float)extraout_s3_09;
              b_13.z = extraout_s5_20;
              auVar31._0_12_ =
                   UnityEngine.Vector3::op_Addition(apvStack_508,UVar29,b_13,(void *)0x0);
              auVar31._12_4_ = extraout_s3_10;
              pUVar12 = pUStack_4f8;
              if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                pUVar12 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_530 = (UnityEngine_GameObject *)0x0;
                UnityEngine.Transform::set_position(unaff_r10,auVar31._0_12_,apvStack_508[0]);
                __this_04 = pUStack_4f4;
                if (pPStack_1bc->chuangsongObj == (UnityEngine_GameObject *)0x0) {
LAB_0006e006:
                  pUStack_1b0 = pUVar12;
                  func_0x00e899f0();
                  goto LAB_0006e00c;
                }
                pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                pUVar13 = UnityEngine.GameObject::get_transform
                                    (pPStack_1bc->chuangsongObj,(void *)0x0);
                if (pUVar13 != (UnityEngine_Transform *)0x0) {
                  __this_04 = (UnityEngine_GameObject *)0xffffffff;
                  pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                  UnityEngine.Transform::set_parent
                            (pUVar13,pPStack_1bc->playerTransform,(void *)0x0);
                  if (pPStack_1bc->chuangsongObj == (UnityEngine_GameObject *)0x0)
                  goto LAB_0006e00c;
                  pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                  UnityEngine.GameObject::SetActiveRecursively
                            (pPStack_1bc->chuangsongObj,false,(void *)0x0);
                  pUVar12 = (UnityEngine_GameObject *)PTR_DAT_0127ca34;
                  __this_04 = (UnityEngine_GameObject *)pPStack_1bc->playerTransform;
                  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                    auVar31._0_4_ = func_0x00e97f1c();
                    auVar31._4_12_ = extraout_var_19;
                  }
                  if (__this_04 != (UnityEngine_GameObject *)0x0) {
                    iVar10 = *(int *)pUVar12;
                    pUVar12 = (UnityEngine_GameObject *)0xffffffff;
                    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                    pUVar13 = UnityEngine.Transform::FindChild
                                        ((UnityEngine_Transform *)__this_04,
                                         *(System_String **)(*(int *)(iVar10 + 0x50) + 0x24),
                                         (void *)0x0);
                    if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_0006e006;
                    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                    pUVar13 = UnityEngine.Transform::FindChild
                                        (pUVar13,*(System_String **)PTR_DAT_0127cf34,(void *)0x0);
                    if (pUVar13 != (UnityEngine_Transform *)0x0) {
                      original = (UnityEngine_GameObject *)0xffffffff;
                      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                      pUVar12 = (UnityEngine_GameObject *)
                                UnityEngine.Component::GetComponent<GUILayer>
                                          ((UnityEngine_Component *)pUVar13,
                                           *(void **)PTR_DAT_0127ca7c);
                      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                      bVar4 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,(UnityEngine_Object *)pUVar12,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (bVar4) {
                        if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_0006e03e;
                        ((UnityEngine_GUILayer *)(pUVar12 + 1))->klass = pPStack_1bc;
                      }
                      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                      pUVar22 = (UVOffsetScript *)
                                UnityEngine.Component::GetComponent<GUILayer>
                                          ((UnityEngine_Component *)pUVar13,
                                           *(void **)PTR_DAT_0127ca90);
                      pPStack_1bc->bagUVOffsetScript = pUVar22;
                      if (pPStack_1bc->userState != (UserState *)0x0) {
                        pUVar12 = (UnityEngine_GameObject *)0xffffffff;
                        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                        __this_04 = (UnityEngine_GameObject *)0x0;
                        iVar10 = UserState::get_Enegy(pPStack_1bc->userState,(void *)0x0);
                        pPStack_1bc->initEnegy = iVar10;
                        pPStack_1bc-><NeverGotHit>k__BackingField = true;
                        pPStack_1bc-><JustMakeAShoot>k__BackingField = false;
                        pPStack_1bc-><SendingRebirthRequest>k__BackingField = false;
                        if (pPStack_1bc->lastBloodEffectTimer == (Timer *)0x0) goto LAB_0006e006;
                        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                        Timer::SetTimer(pPStack_1bc->lastBloodEffectTimer,auVar31._0_4_,true,
                                        (void *)0x0);
                        pPStack_1bc-><SlowEffect>k__BackingField = 1.0;
                        pPStack_1bc->mIsSlowDown = false;
                        if (pPStack_1bc->mSlowDownTimer != (Timer *)0x0) {
                          __this_04 = (UnityEngine_GameObject *)0xffffffff;
                          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                          Timer::SetTimer(pPStack_1bc->mSlowDownTimer,auVar31._0_4_,false,
                                          (void *)0x1);
                          if (pPStack_1bc->mAimTimer != (Timer *)0x0) {
                            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                            Timer::SetTimer(pPStack_1bc->mAimTimer,auVar31._0_4_,false,(void *)0x1);
                            if (pPStack_1bc->trackingGrenadeDic == (void *)0x0) goto LAB_0006e03e;
                            __this_04 = (UnityEngine_GameObject *)0xffffffff;
                            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                            func_0x00e97d5c(&uStack_1c4,0x1f);
                            pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                            (*(code *)*puStack_1c0)(uStack_1c4);
                            if (pPStack_1bc->flyGrenadeDic != (void *)0x0) {
                              pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                              func_0x00e97d5c(&uStack_1c4,0x1f);
                              pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
                              (*(code *)*puStack_1c0)(uStack_1c4);
                              pPStack_1bc-><SniperAttack>k__BackingField = false;
                              func_0x00e0bfa4(auStack_1b4);
                              return;
                            }
                          }
LAB_0006e00c:
                          pUStack_1b0 = __this_04;
                          func_0x00e899f0();
                          goto LAB_0006e012;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_0006e03e;
      }
      pUVar12 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
      iVar10 = func_0x00e87760(*(undefined4 *)((int)*unaff_r11 + 0x18),*puVar25);
      if (iVar10 != 0) goto LAB_0006dc40;
      goto LAB_0006e050;
    }
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    pUVar27 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cff0,(void *)0x0);
    pUStack_50c = (UnityEngine_Object *)0x0;
    if ((pUVar27 != (UnityEngine_Object *)0x0) && (pUVar27->klass == *(void **)PTR_DAT_0127c750)) {
      pUStack_50c = pUVar27;
    }
    pUVar27 = pPStack_1bc->powerObj;
    if (pPStack_1bc->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006e03e;
    unaff_r11 = (void **)0xffffffff;
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    unaff_r10 = (UnityEngine_Transform *)0x0;
    UnityEngine.Transform::get_position(&UStack_3d4,pPStack_1bc->playerTransform);
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    UVar29 = UnityEngine.Vector3::get_up(auStack_3e0,(void *)0x0);
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_530 = pUStack_3d8;
    pUStack_52c = (UnityEngine_GameObject *)0x3f000000;
    pUStack_528 = (UnityEngine_GameObject *)0x0;
    UVar29 = UnityEngine.Vector3::op_Multiply(&uStack_3ec,UVar29,d_05,(void *)0x0);
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_530 = (UnityEngine_GameObject *)UStack_3d4.m_UnityRuntimeReferenceData.instanceID;
    pUStack_52c = (UnityEngine_GameObject *)uStack_3ec;
    pUStack_528 = (UnityEngine_GameObject *)uStack_3e8;
    pUStack_524 = (UnityEngine_GameObject *)uStack_3e4;
    pUStack_520 = (UnityEngine_GameObject *)0x0;
    b_09.y = (float)extraout_s4_11;
    b_09.x = (float)extraout_s3_05;
    b_09.z = extraout_s5_11;
    UnityEngine.Vector3::op_Addition(auStack_3f8,UVar29,b_09,(void *)0x0);
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    UVar29 = UnityEngine.Vector3::get_right(auStack_404,(void *)0x0);
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_530 = pUStack_3fc;
    pUStack_52c = (UnityEngine_GameObject *)0x3d8f5c29;
    pUStack_528 = (UnityEngine_GameObject *)0x0;
    UVar29 = UnityEngine.Vector3::op_Multiply(&uStack_410,UVar29,d_06,(void *)0x0);
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_530 = pUStack_3f0;
    pUStack_52c = (UnityEngine_GameObject *)uStack_410;
    pUStack_528 = (UnityEngine_GameObject *)uStack_40c;
    pUStack_524 = (UnityEngine_GameObject *)uStack_408;
    pUStack_520 = (UnityEngine_GameObject *)0x0;
    b_10.y = (float)extraout_s4_12;
    b_10.x = (float)extraout_s3_06;
    b_10.z = extraout_s5_12;
    UnityEngine.Vector3::op_Addition(apvStack_41c,UVar29,b_10,(void *)0x0);
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    UVar30 = UnityEngine.Quaternion::get_identity
                       (&UStack_438.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_530 = pUStack_414;
    pUStack_52c = UStack_438.m_UnityRuntimeReferenceData.cachedPtr;
    pUStack_528 = pUStack_428;
    pUStack_524 = pUStack_424;
    pUStack_520 = pUStack_420;
    uStack_51c = 0;
    rotation_04.x = UVar30.w;
    rotation_04.y = (float)extraout_s4_13;
    rotation_04.w = (float)extraout_s6_05;
    rotation_04.z = (float)extraout_s5_13;
    pUVar26 = (UnityEngine_GameObject *)
              UnityEngine.Object::Instantiate
                        ((void *)0x0,pUStack_50c,UVar30._0_12_,rotation_04,apvStack_41c[0]);
    if (pUVar27 != (UnityEngine_Object *)0x0) {
      if ((((UnityEngine_Transform *)pUVar27)->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x9)
      {
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89944();
      }
      original = (UnityEngine_GameObject *)PTR_DAT_0127c750;
      if (pUVar26 == (UnityEngine_GameObject *)0x0) {
        pUVar26 = (UnityEngine_GameObject *)0x0;
        original = pUStack_414;
      }
      else {
        if ((((UnityEngine_Object *)pUVar26)->klass == *(void **)PTR_DAT_0127c750) &&
           (pUVar26 != (UnityEngine_GameObject *)0x0)) {
          unaff_r11 = (void **)0xffffffff;
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          iVar10 = func_0x00e87760(*(undefined4 *)
                                    ((int)((UnityEngine_Transform *)pUVar27)->klass + 0x18),
                                   ((UnityEngine_Object *)pUVar26)->klass);
          if (iVar10 == 0) goto LAB_0006e08a;
        }
        if (((UnityEngine_Object *)pUVar26)->klass != original->klass) {
          pUVar26 = (UnityEngine_GameObject *)0x0;
        }
      }
      unaff_r11 = (void **)0xffffffff;
      ((UnityEngine_Transform *)(pUVar27 + 3))->klass = pUVar26;
      pvVar7 = pPStack_1bc->powerObj;
      pUVar12 = pUVar26;
      if (pvVar7 != (void *)0x0) {
        if (*(uint *)((int)pvVar7 + 0xc) < 9) {
          pUVar26 = (UnityEngine_GameObject *)0xffffffff;
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e89b48();
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e89944();
        }
        pUVar12 = pUVar26;
        if (*(UnityEngine_GameObject **)((int)pvVar7 + 0x30) != (UnityEngine_GameObject *)0x0) {
          __this_04 = (UnityEngine_GameObject *)0xffffffff;
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          pUVar13 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)((int)pvVar7 + 0x30),(void *)0x0);
          if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
          pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
          UnityEngine.Transform::set_parent(pUVar13,pPStack_1bc->playerTransform,(void *)0x0);
          pvVar7 = pPStack_1bc->powerObj;
          if (pvVar7 != (void *)0x0) {
            if (*(uint *)((int)pvVar7 + 0xc) < 9) {
              pUVar26 = (UnityEngine_GameObject *)0xffffffff;
              pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
              func_0x00e89b48();
              pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
              func_0x00e89944();
            }
            pUVar12 = pUVar26;
            if (*(UnityEngine_GameObject **)((int)pvVar7 + 0x30) != (UnityEngine_GameObject *)0x0) {
              pUStack_1b0 = (UnityEngine_GameObject *)0xffffffff;
              UnityEngine.GameObject::SetActiveRecursively
                        (*(UnityEngine_GameObject **)((int)pvVar7 + 0x30),false,(void *)0x0);
              goto LAB_0006d266;
            }
          }
        }
      }
      goto LAB_0006e03e;
    }
  }
  pUStack_1b0 = (UnityEngine_GameObject *)unaff_r11;
  func_0x00e899f0();
LAB_0006e08a:
  pUStack_1b0 = (UnityEngine_GameObject *)unaff_r11;
  func_0x00e89c8c();
  pUStack_1b0 = (UnityEngine_GameObject *)unaff_r11;
  uVar33 = func_0x00047c54();
  *(int *)((int)uVar33 + 0x14) = (int)((ulonglong)uVar33 >> 0x20);
  return;
code_r0x0006b900:
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e97d9c(&uStack_a8,0,*puStack_108);
  puStack_90 = (undefined4 *)0xffffffff;
  (*(code *)*puStack_a4)(uStack_a8);
  iStack_98 = iStack_98 + 1;
  goto LAB_0006b7e8;
}
