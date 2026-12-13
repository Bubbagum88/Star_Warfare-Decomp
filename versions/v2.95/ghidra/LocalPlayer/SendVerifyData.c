// LocalPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LocalPlayer__SendVerifyData (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6c7ac

/* WARNING: Removing unreachable block (ram,0x00071b08) */
/* WARNING: Removing unreachable block (ram,0x00071b12) */
/* WARNING: Removing unreachable block (ram,0x00071b7e) */
/* WARNING: Removing unreachable block (ram,0x00071b80) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::SendVerifyData(LocalPlayer *__this,void *method)

{
  undefined1 *puVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined *puVar17;
  undefined *puVar18;
  undefined *puVar19;
  undefined *puVar20;
  undefined *puVar21;
  undefined *puVar22;
  bool bVar23;
  byte bVar24;
  undefined4 uVar25;
  GameApp *pGVar26;
  System_String *pSVar27;
  int iVar28;
  Armor *pAVar29;
  void *pvVar30;
  ArmorVerify *__this_00;
  SendUdidVerifyDataRequest *pSVar31;
  NetworkManager *pNVar32;
  UnityEngine_GUILayoutEntry *pUVar33;
  int *piVar34;
  undefined4 *puVar35;
  undefined4 extraout_r0;
  float realValue;
  VerifyData *pVVar36;
  undefined4 extraout_r0_00;
  float realValue_00;
  WeaponVerify *pWVar37;
  SendUdidVerifyDataRequest *method_00;
  SendUdidVerifyDataRequest *method_01;
  SendUdidVerifyDataRequest *method_02;
  SendUdidVerifyDataRequest *method_03;
  SendUdidVerifyDataRequest *method_04;
  SendUdidVerifyDataRequest *method_05;
  void *method_06;
  UserState *pUVar38;
  WeaponUpgrade *__this_01;
  WeaponVerify *pWVar39;
  TimeManager *__this_02;
  int iVar40;
  SendTransformStateRequest *__this_03;
  LocalPlayer *__this_04;
  undefined4 extraout_r0_01;
  GameWorld *__this_05;
  TeamSkill *pTVar41;
  GameMode *__this_06;
  void *extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  int *extraout_r1;
  undefined4 *extraout_r1_00;
  undefined4 *extraout_r1_01;
  undefined4 *extraout_r1_02;
  undefined4 *extraout_r1_03;
  undefined4 *extraout_r1_04;
  int *extraout_r1_05;
  undefined4 *extraout_r1_06;
  undefined4 *extraout_r1_07;
  undefined4 *extraout_r1_08;
  undefined4 *extraout_r1_09;
  void *extraout_r1_10;
  void *extraout_r1_11;
  void *extraout_r1_12;
  void *method_07;
  UnityEngine_GUILayoutEntry *extraout_r2;
  ArmorVerify *__this_07;
  ArmorVerify *extraout_r2_00;
  UnityEngine_GUILayoutEntry *extraout_r2_01;
  int *extraout_r2_02;
  int *extraout_r2_03;
  UnityEngine_GUILayoutEntry *extraout_r2_04;
  ArmorRewardsVerify *extraout_r2_05;
  ArmorRewardsVerify *extraout_r2_06;
  void *method_08;
  int *piVar42;
  int *extraout_r3;
  int *extraout_r3_00;
  TimerInfo *pTVar43;
  SendUdidVerifyDataRequest *pSVar44;
  void *pvVar45;
  WeaponVerify *unaff_r6;
  WeaponVerify *unaff_r8;
  WeaponVerify *pWVar46;
  float realValue_01;
  float realValue_02;
  float realValue_03;
  float realValue_04;
  float realValue_05;
  float realValue_06;
  float realValue_07;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float verifyValue;
  float verifyValue_00;
  float verifyValue_01;
  float verifyValue_02;
  float verifyValue_03;
  float verifyValue_04;
  float verifyValue_05;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar47;
  undefined8 unaff_d8;
  undefined8 uVar48;
  undefined8 unaff_d9;
  undefined1 auVar49 [16];
  longlong lVar50;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 elurAngles;
  undefined1 auStackY_2ac [16];
  undefined8 uStackY_29c;
  undefined1 auStackY_294 [24];
  undefined1 auStackY_27c [24];
  undefined8 uStackY_264;
  WeaponVerify *pWStackY_25c;
  WeaponVerify *pWStackY_258;
  VerifyData *pVStackY_254;
  SendUdidVerifyDataRequest *pSStackY_250;
  WeaponVerify *pWStackY_24c;
  undefined1 *puStackY_248;
  undefined4 uStackY_244;
  ArmorRewardsVerify *pAStack_208;
  WeaponVerify *pWStack_1e4;
  undefined4 uStack_1e0;
  ArmorRewards *pAStack_1d4;
  WeaponVerify *pWStack_1b0;
  int iStack_1a4;
  int iStack_1a0;
  SendUdidVerifyDataRequest *pSStack_19c;
  float fStack_198;
  undefined1 auStack_194 [4];
  float fStack_190;
  undefined1 auStack_18c [4];
  float fStack_188;
  undefined1 auStack_184 [4];
  float fStack_180;
  undefined1 auStack_17c [4];
  float fStack_178;
  undefined1 auStack_174 [4];
  float fStack_170;
  undefined1 auStack_16c [4];
  float fStack_168;
  undefined1 auStack_164 [4];
  int iStack_160;
  undefined8 uStack_15c;
  undefined8 uStack_154;
  undefined1 auStack_14c [4];
  float fStack_148;
  float fStack_144;
  int iStack_140;
  void *pvStack_13c;
  void *pvStack_138;
  float fStack_134;
  float fStack_130;
  undefined8 uStack_12c;
  undefined8 uStack_124;
  undefined1 auStack_11c [4];
  float fStack_118;
  float fStack_114;
  byte abStack_110 [4];
  int iStack_10c;
  SendUdidVerifyDataRequest SStack_108;
  float fStack_fc;
  undefined1 auStack_f8 [20];
  void *pvStack_e4;
  void *pvStack_e0;
  float fStack_dc;
  float fStack_d8;
  undefined4 *puStack_d4;
  float fStack_d0;
  undefined4 *puStack_cc;
  float fStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  LocalPlayer *pLStack_a8;
  SendUdidVerifyDataRequest *pSStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  SendUdidVerifyDataRequest *pSStack_98;
  undefined1 auStack_94 [4];
  WeaponVerify *pWStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStackY_27c + 0x3c;
  pSVar44 = (SendUdidVerifyDataRequest *)(uint)bRam0141c4c4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257e7c;
  puStack_70 = &UNK_00071963;
  pLStack_a8 = __this;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  if (pSVar44 == (SendUdidVerifyDataRequest *)0x0) {
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(0xcd);
    unaff_r6 = (WeaponVerify *)0x1;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(0xe8);
    *(undefined4 *)PTR_DAT_0127cbe0 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(0xe9);
    *(undefined4 *)PTR_DAT_0127c988 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(0xea);
    *(undefined4 *)PTR_DAT_0127ca30 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(0xec);
    *(undefined4 *)PTR_DAT_0127cc9c = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(0xe6);
    *(undefined4 *)PTR_DAT_0127cd20 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(0xee);
    *(undefined4 *)PTR_DAT_0127cc8c = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(0xef);
    *(undefined4 *)PTR_DAT_0127c984 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(0xf0);
    *(undefined4 *)PTR_DAT_0127cd28 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(0xf1);
    *(undefined4 *)PTR_DAT_0127cd24 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e864(0x80000111);
    *(undefined4 *)PTR_DAT_0127cba8 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8f1d0(0x137);
    *(undefined4 *)PTR_DAT_0127cf9c = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8f1d0(0x138);
    *(undefined4 *)PTR_DAT_0127cfa0 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8f1d0(0x139);
    *(undefined4 *)PTR_DAT_0127cfa4 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8f1d0(0x13a);
    *(undefined4 *)PTR_DAT_0127cfa8 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8f1d0(0x13b);
    *(undefined4 *)PTR_DAT_0127cfac = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8f1d0(0x13c);
    *(undefined4 *)PTR_DAT_0127cfb0 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8f1d0(0x13d);
    *(undefined4 *)PTR_DAT_0127cfb4 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8f1d0(0x13e);
    *(undefined4 *)PTR_DAT_0127cfb8 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8f1d0(0x13f);
    *(undefined4 *)PTR_DAT_0127cfbc = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8f1d0(0x140);
    *(undefined4 *)PTR_DAT_0127cfc0 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8f1d0(0x141);
    bRam0141c4c4 = 1;
    *(undefined4 *)PTR_DAT_0127cfc4 = uVar25;
  }
  auVar49 = (undefined1  [16])0x0;
  pWVar46 = (WeaponVerify *)(auStack_f8 + 0x10);
  auStack_f8._16_4_ = (void *)0x0;
  pvStack_e4 = (void *)0x0;
  pvStack_e0 = (void *)0x0;
  fStack_dc = 0.0;
  auStack_f8._0_4_ = (void *)0x0;
  auStack_f8._4_4_ = (void *)0x0;
  auStack_f8._8_4_ = 0.0;
  auStack_f8._12_4_ = 0.0;
  pWStack_1e4 = unaff_r8;
  if (pLStack_a8->sendingVerifyTimer != (Timer *)0x0) {
    pWStack_90 = (WeaponVerify *)0xffffffff;
    bVar23 = Timer::Ready(pLStack_a8->sendingVerifyTimer,(void *)0x0);
    if (!bVar23) goto LAB_00072d0e;
    if (pLStack_a8->sendingVerifyTimer != (Timer *)0x0) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      Timer::Do(pLStack_a8->sendingVerifyTimer,(void *)0x0);
      puVar14 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        pWStack_90 = (WeaponVerify *)0xffffffff;
        func_0x00e97f1c();
      }
      pWStack_90 = (WeaponVerify *)0xffffffff;
      pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar26 != (GameApp *)0x0) {
        pWStack_90 = (WeaponVerify *)0xffffffff;
        pSVar27 = GameApp::get_UUID(pGVar26,(void *)0x0);
        puVar6 = PTR_DAT_0127c380;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          pWStack_90 = (WeaponVerify *)0xffffffff;
          func_0x00e97f1c();
        }
        pWStack_90 = (WeaponVerify *)0xffffffff;
        bVar23 = System.String::IsNullOrEmpty((void *)0x0,pSVar27,(void *)0x0);
        puVar17 = PTR_DAT_0127cbe0;
        if (bVar23) goto LAB_00072d0e;
        pWStack_90 = (WeaponVerify *)0xffffffff;
        pSStack_a4 = (SendUdidVerifyDataRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbe0);
        puVar16 = PTR_DAT_0127cba8;
        pWStack_90 = (WeaponVerify *)0xffffffff;
        System.Collections.Generic.List<Cookie>::_ctor(pSStack_a4,*(void **)PTR_DAT_0127cba8);
        puVar22 = PTR_DAT_0127cfa0;
        puVar21 = PTR_DAT_0127cf9c;
        puVar20 = PTR_DAT_0127cd20;
        puVar19 = PTR_DAT_0127cc9c;
        puVar18 = PTR_DAT_0127cc8c;
        puVar15 = PTR_DAT_0127cb44;
        puVar13 = PTR_DAT_0127caf8;
        puVar12 = PTR_DAT_0127cae4;
        puVar11 = PTR_DAT_0127cad0;
        puVar10 = PTR_DAT_0127ca3c;
        puVar9 = PTR_DAT_0127ca30;
        puVar8 = PTR_DAT_0127c988;
        puVar7 = PTR_DAT_0127c984;
        pWStack_1e4 = (WeaponVerify *)PTR_DAT_0127c378;
        puVar5 = PTR_DAT_0127c370;
        puVar4 = PTR_DAT_0127c318;
        puVar3 = PTR_DAT_0127c314;
        pWStack_1b0 = (WeaponVerify *)PTR_DAT_0127c93c;
        uStack_1e0 = 0;
        iStack_9c = 0;
        while( true ) {
          pWVar46 = (WeaponVerify *)(auStack_f8 + 0x10);
          iVar28 = *(int *)puVar15;
          uStack_a0 = 0;
          if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
            pWStack_90 = (WeaponVerify *)0xffffffff;
            func_0x00e97f1c();
            iVar28 = *(int *)puVar15;
          }
          pSVar44 = pSStack_a4;
          unaff_r6 = pWStack_1b0;
          if (*(int *)(*(int *)(iVar28 + 0x50) + 8) <= iStack_9c) break;
          pSVar44 = (SendUdidVerifyDataRequest *)0x0;
          if (pLStack_a8->userState == (UserState *)0x0) goto LAB_00072d38;
          pWStack_90 = (WeaponVerify *)0xffffffff;
          pAVar29 = UserState::GetArmor(pLStack_a8->userState,iStack_9c,(void *)0x0);
          unaff_r6 = (WeaponVerify *)0x0;
          if (pAVar29 == (Armor *)0x0) goto LAB_00072d38;
          pWStack_90 = (WeaponVerify *)0xffffffff;
          pvVar30 = Armor::GetSkills(pAVar29,(void *)0x0);
          pWStack_90 = (WeaponVerify *)0xffffffff;
          pSVar44 = (SendUdidVerifyDataRequest *)Armor::GetArmorType(pAVar29,(void *)0x0);
          pWStack_90 = (WeaponVerify *)0xffffffff;
          bVar24 = Armor::GetArmorID(pAVar29,(void *)0x0);
          pWStack_90 = (WeaponVerify *)0xffffffff;
          __this_00 = (ArmorVerify *)func_0x00e919f4(*(undefined4 *)puVar8);
          pWStack_90 = (WeaponVerify *)0xffffffff;
          ArmorVerify::_ctor(__this_00,(int)pSVar44,(int)(uint)bVar24,(void *)0x0);
          unaff_r6 = (WeaponVerify *)(uint)bVar24;
          if (pvVar30 == (void *)0x0) goto LAB_00072d38;
          pWStack_90 = (WeaponVerify *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&SStack_108,pvVar30);
          auStack_f8._16_4_ = SStack_108.klass;
          pvStack_e4 = SStack_108.monitor;
          pvStack_e0 = SStack_108.mDataList;
          fStack_dc = fStack_fc;
          while( true ) {
            pWStack_90 = (WeaponVerify *)0x51;
            bVar23 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               (auStack_f8 + 0x10,*(void **)puVar11);
            if (!bVar23) break;
            pWStack_90 = (WeaponVerify *)0x52;
            pUVar33 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (auStack_f8 + 0x10,*(void **)puVar12);
            if (pUVar33 == (UnityEngine_GUILayoutEntry *)0x0) {
              pWStack_90 = (WeaponVerify *)0x1;
              func_0x00e899f0();
              pUVar33 = extraout_r2;
            }
            if ((0x1b < (uint)pUVar33->minWidth) ||
               ((1 << ((uint)pUVar33->minWidth & 0xff) & 0xc000038U) == 0)) {
              uVar25 = *(undefined4 *)puVar5;
              pWStack_90 = (WeaponVerify *)0x2;
              func_0x00e87108(uVar25);
              pWStack_90 = (WeaponVerify *)0x3;
              piVar34 = (int *)func_0x00e860a0(uVar25,10);
              if (piVar34 == (int *)0x0) {
                pWStack_90 = (WeaponVerify *)0x4;
                func_0x00e899f0();
                piVar34 = extraout_r1;
              }
              if (piVar34[3] == 0) {
                pWStack_90 = (WeaponVerify *)0x5;
                func_0x00e89b48();
                pWStack_90 = (WeaponVerify *)0x6;
                func_0x00e89944();
              }
              puVar35 = *(undefined4 **)puVar21;
              if (puVar35 == (undefined4 *)0x0) {
                lVar50 = ZEXT48(piVar34) << 0x20;
              }
              else {
                pWStack_90 = (WeaponVerify *)0x7;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*puVar35);
                if (iVar28 == 1) {
                  lVar50 = CONCAT44(piVar34,*(undefined4 *)puVar21);
                }
                else {
                  pWStack_90 = (WeaponVerify *)0x8;
                  func_0x00e89c8c();
                  pWStack_90 = (WeaponVerify *)0x9;
                  lVar50 = func_0x00047c54();
                }
              }
              piVar34 = (int *)((ulonglong)lVar50 >> 0x20);
              piVar34[4] = (int)lVar50;
              pWStack_90 = (WeaponVerify *)0xa;
              iStack_10c = Armor::GetArmorType(pAVar29,(void *)0x0);
              pWStack_90 = (WeaponVerify *)0xb;
              iVar28 = func_0x00e91990(*(undefined4 *)puVar9,&iStack_10c);
              if (iVar28 == 0) {
                pWStack_90 = (WeaponVerify *)0xc;
                func_0x00e899f0();
              }
              pWStack_90 = (WeaponVerify *)0xd;
              func_0x00e97d5c(&fStack_d8,3);
              pWStack_90 = (WeaponVerify *)0xe;
              puVar35 = (undefined4 *)(*(code *)*puStack_d4)(fStack_d8);
              if ((uint)piVar34[3] < 2) {
                pWStack_90 = (WeaponVerify *)0xf;
                func_0x00e89b48();
                pWStack_90 = (WeaponVerify *)0x10;
                func_0x00e89944();
              }
              if (puVar35 != (undefined4 *)0x0) {
                pWStack_90 = (WeaponVerify *)0x11;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*puVar35);
                if (iVar28 == 0) {
                  pWStack_90 = (WeaponVerify *)0x12;
                  func_0x00e89c8c();
                  pWStack_90 = (WeaponVerify *)0x13;
                  func_0x00047c54();
                  puVar35 = extraout_r1_00;
                }
              }
              piVar34[5] = (int)puVar35;
              if ((uint)piVar34[3] < 3) {
                pWStack_90 = (WeaponVerify *)0x14;
                func_0x00e89b48();
                pWStack_90 = (WeaponVerify *)0x15;
                func_0x00e89944();
              }
              if (pWStack_1b0->klass == (undefined4 *)0x0) {
                lVar50 = ZEXT48(piVar34) << 0x20;
              }
              else {
                pWStack_90 = (WeaponVerify *)0x16;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),
                                         *(undefined4 *)pWStack_1b0->klass);
                if (iVar28 == 1) {
                  lVar50 = CONCAT44(piVar34,pWStack_1b0->klass);
                }
                else {
                  pWStack_90 = (WeaponVerify *)0x17;
                  func_0x00e89c8c();
                  pWStack_90 = (WeaponVerify *)0x18;
                  lVar50 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar50 >> 0x20) + 0x18) = (int)lVar50;
              pWStack_90 = (WeaponVerify *)0x19;
              abStack_110[0] = Armor::GetArmorID(pAVar29,(void *)0x0);
              pWStack_90 = (WeaponVerify *)0x1a;
              puVar35 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar10,abStack_110);
              if ((uint)piVar34[3] < 4) {
                pWStack_90 = (WeaponVerify *)0x1b;
                func_0x00e89b48();
                pWStack_90 = (WeaponVerify *)0x1c;
                func_0x00e89944();
              }
              if (puVar35 != (undefined4 *)0x0) {
                pWStack_90 = (WeaponVerify *)0x1d;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*puVar35);
                if (iVar28 == 0) {
                  pWStack_90 = (WeaponVerify *)0x1e;
                  func_0x00e89c8c();
                  pWStack_90 = (WeaponVerify *)0x1f;
                  func_0x00047c54();
                  puVar35 = extraout_r1_01;
                }
              }
              piVar34[7] = (int)puVar35;
              if ((uint)piVar34[3] < 5) {
                pWStack_90 = (WeaponVerify *)0x20;
                func_0x00e89b48();
                pWStack_90 = (WeaponVerify *)0x21;
                func_0x00e89944();
              }
              if (pWStack_1b0->klass == (undefined4 *)0x0) {
                lVar50 = ZEXT48(piVar34) << 0x20;
              }
              else {
                pWStack_90 = (WeaponVerify *)0x22;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),
                                         *(undefined4 *)pWStack_1b0->klass);
                if (iVar28 == 1) {
                  lVar50 = CONCAT44(piVar34,pWStack_1b0->klass);
                }
                else {
                  pWStack_90 = (WeaponVerify *)0x23;
                  func_0x00e89c8c();
                  pWStack_90 = (WeaponVerify *)0x24;
                  lVar50 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar50 >> 0x20) + 0x20) = (int)lVar50;
              fStack_114 = pUVar33->minWidth;
              pWStack_90 = (WeaponVerify *)0x25;
              iVar28 = func_0x00e91990(*(undefined4 *)puVar19,&fStack_114);
              if (iVar28 == 0) {
                pWStack_90 = (WeaponVerify *)0x26;
                func_0x00e899f0();
              }
              pWStack_90 = (WeaponVerify *)0x27;
              func_0x00e97d5c(&fStack_d0,3);
              pWStack_90 = (WeaponVerify *)0x28;
              puVar35 = (undefined4 *)(*(code *)*puStack_cc)(fStack_d0);
              if ((uint)piVar34[3] < 6) {
                pWStack_90 = (WeaponVerify *)0x29;
                func_0x00e89b48();
                pWStack_90 = (WeaponVerify *)0x2a;
                func_0x00e89944();
              }
              if (puVar35 != (undefined4 *)0x0) {
                pWStack_90 = (WeaponVerify *)0x2b;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*puVar35);
                if (iVar28 == 0) {
                  pWStack_90 = (WeaponVerify *)0x2c;
                  func_0x00e89c8c();
                  pWStack_90 = (WeaponVerify *)0x2d;
                  func_0x00047c54();
                  puVar35 = extraout_r1_02;
                }
              }
              piVar34[9] = (int)puVar35;
              if ((uint)piVar34[3] < 7) {
                pWStack_90 = (WeaponVerify *)0x2e;
                func_0x00e89b48();
                pWStack_90 = (WeaponVerify *)0x2f;
                func_0x00e89944();
              }
              if (pWStack_1b0->klass == (undefined4 *)0x0) {
                lVar50 = ZEXT48(piVar34) << 0x20;
              }
              else {
                pWStack_90 = (WeaponVerify *)0x30;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),
                                         *(undefined4 *)pWStack_1b0->klass);
                if (iVar28 == 1) {
                  lVar50 = CONCAT44(piVar34,pWStack_1b0->klass);
                }
                else {
                  pWStack_90 = (WeaponVerify *)0x31;
                  func_0x00e89c8c();
                  pWStack_90 = (WeaponVerify *)0x32;
                  lVar50 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar50 >> 0x20) + 0x28) = (int)lVar50;
              fStack_118 = pUVar33->maxWidth;
              pWStack_90 = (WeaponVerify *)0x33;
              puVar35 = (undefined4 *)func_0x00e91990(pWStack_1e4->klass,&fStack_118);
              if ((uint)piVar34[3] < 8) {
                pWStack_90 = (WeaponVerify *)0x34;
                func_0x00e89b48();
                pWStack_90 = (WeaponVerify *)0x35;
                func_0x00e89944();
              }
              if (puVar35 != (undefined4 *)0x0) {
                pWStack_90 = (WeaponVerify *)0x36;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*puVar35);
                if (iVar28 == 0) {
                  pWStack_90 = (WeaponVerify *)0x37;
                  func_0x00e89c8c();
                  pWStack_90 = (WeaponVerify *)0x38;
                  func_0x00047c54();
                  puVar35 = extraout_r1_03;
                }
              }
              piVar34[0xb] = (int)puVar35;
              if ((uint)piVar34[3] < 9) {
                pWStack_90 = (WeaponVerify *)0x39;
                func_0x00e89b48();
                pWStack_90 = (WeaponVerify *)0x3a;
                func_0x00e89944();
              }
              if (pWStack_1b0->klass == (undefined4 *)0x0) {
                lVar50 = ZEXT48(pWStack_1b0) << 0x20;
              }
              else {
                pWStack_90 = (WeaponVerify *)0x3b;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),
                                         *(undefined4 *)pWStack_1b0->klass);
                if (iVar28 == 1) {
                  lVar50 = CONCAT44(pWStack_1b0,pWStack_1b0->klass);
                }
                else {
                  pWStack_90 = (WeaponVerify *)0x3c;
                  func_0x00e89c8c();
                  pWStack_90 = (WeaponVerify *)0x3d;
                  lVar50 = func_0x00047c54();
                }
              }
              pWStack_1b0 = (WeaponVerify *)((ulonglong)lVar50 >> 0x20);
              piVar34[0xc] = (int)lVar50;
              __this_07 = __this_00;
              if (__this_00 == (ArmorVerify *)0x0) {
                pWStack_90 = (WeaponVerify *)0x3e;
                func_0x00e899f0();
                __this_07 = extraout_r2_00;
              }
              pWStack_90 = (WeaponVerify *)0x3f;
              ArmorVerify::GetSkill(__this_07,(int)pUVar33->minWidth,(void *)0x0);
              pWStack_90 = (WeaponVerify *)0x40;
              puVar35 = (undefined4 *)
                        func_0x00e91990(extraout_r0,extraout_r0,pWStack_1e4->klass,auStack_11c);
              if ((uint)piVar34[3] < 10) {
                pWStack_90 = (WeaponVerify *)0x41;
                func_0x00e89b48();
                pWStack_90 = (WeaponVerify *)0x42;
                func_0x00e89944();
              }
              if (puVar35 != (undefined4 *)0x0) {
                pWStack_90 = (WeaponVerify *)0x43;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*puVar35);
                if (iVar28 == 0) {
                  pWStack_90 = (WeaponVerify *)0x44;
                  func_0x00e89c8c();
                  pWStack_90 = (WeaponVerify *)0x45;
                  func_0x00047c54();
                  puVar35 = extraout_r1_04;
                }
              }
              piVar34[0xd] = (int)puVar35;
              if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                pWStack_90 = (WeaponVerify *)0x46;
                func_0x00e97f1c();
              }
              pWStack_90 = (WeaponVerify *)0x47;
              pSVar27 = System.String::Concat((void *)0x0,piVar34,(void *)0x0);
              pWStack_90 = (WeaponVerify *)0x48;
              UnityEngine.Debug::Log((void *)0x0,pSVar27,(void *)0x0);
              pWStack_90 = (WeaponVerify *)0x49;
              iVar28 = Armor::GetArmorType(pAVar29,(void *)0x0);
              pWStack_90 = (WeaponVerify *)0x4a;
              bVar24 = Armor::GetArmorID(pAVar29,(void *)0x0);
              pvVar30 = (void *)pUVar33->maxWidth;
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar30);
              fVar47 = pUVar33->minWidth;
              pWStack_90 = (WeaponVerify *)0x4b;
              ArmorVerify::GetSkill(__this_00,(int)fVar47,(void *)0x0);
              pWStack_90 = (WeaponVerify *)0x4c;
              pVVar36 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar20);
              pWStack_90 = (WeaponVerify *)0x4d;
              VerifyData::_ctor(pVVar36,iVar28,bVar24,(int)fVar47,realValue,realValue,pvVar30);
              if (pSStack_a4 == (SendUdidVerifyDataRequest *)0x0) {
                pWStack_90 = (WeaponVerify *)0x4e;
                func_0x00e899f0();
              }
              pWStack_90 = (WeaponVerify *)0x4f;
              func_0x00e97d5c(&fStack_c8,0x16,pSStack_a4);
              pWStack_90 = (WeaponVerify *)0x50;
              (*(code *)*puStack_c4)(fStack_c8,pVVar36);
            }
          }
          uStack_12c = CONCAT44(pvStack_e4,auStack_f8._16_4_);
          auVar49._8_4_ = pvStack_e0;
          auVar49._0_8_ = uStack_12c;
          auVar49._12_4_ = fStack_dc;
          uStack_124 = auVar49._8_8_;
          pWStack_90 = (WeaponVerify *)0xffffffff;
          iVar28 = func_0x00e91990(*(undefined4 *)puVar13);
          pSVar44 = &SStack_108;
          unaff_r6 = pWStack_1b0;
          pWVar46 = (WeaponVerify *)(auStack_f8 + 0x10);
          if (iVar28 == 0) goto LAB_00072d38;
          pWStack_90 = (WeaponVerify *)0xffffffff;
          func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)puVar3);
          pWStack_90 = (WeaponVerify *)0xffffffff;
          (*(code *)*puStack_ac)(uStack_b0);
          iStack_9c = iStack_9c + 1;
        }
        pWStack_90 = (WeaponVerify *)0xffffffff;
        pSVar31 = (SendUdidVerifyDataRequest *)func_0x00e919f4(*(undefined4 *)puVar18);
        pWStack_90 = (WeaponVerify *)0xffffffff;
        SendUdidVerifyDataRequest::_ctor(pSVar31,pSVar44,(void *)0x0);
        if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
          pWStack_90 = (WeaponVerify *)0xffffffff;
          func_0x00e97f1c();
        }
        pWStack_90 = (WeaponVerify *)0xffffffff;
        pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar26 != (GameApp *)0x0) {
          pWStack_90 = (WeaponVerify *)0xffffffff;
          pNVar32 = GameApp::GetNetworkManager(pGVar26,(void *)0x0);
          pWVar46 = pWStack_1b0;
          if (pNVar32 != (NetworkManager *)0x0) {
            pWStack_90 = (WeaponVerify *)0xffffffff;
            NetworkManager::SendRequest(pNVar32,pSVar31,(void *)0x0);
            pWStack_90 = (WeaponVerify *)0xffffffff;
            pSStack_98 = (SendUdidVerifyDataRequest *)func_0x00e919f4(*(undefined4 *)puVar17);
            pWStack_90 = (WeaponVerify *)0xffffffff;
            System.Collections.Generic.List<Cookie>::_ctor(pSStack_98,*(void **)puVar16);
            if (pLStack_a8->userState != (UserState *)0x0) {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              bVar23 = UserState::ArmorInOneCollection(pLStack_a8->userState,(void *)0x0);
              if (!bVar23) goto LAB_00071b86;
              if (pLStack_a8->userState != (UserState *)0x0) {
                pWStack_90 = (WeaponVerify *)0xffffffff;
                pAVar29 = UserState::GetArmor(pLStack_a8->userState,0,(void *)0x0);
                unaff_r6 = (WeaponVerify *)auStack_f8;
                if (pAVar29 != (Armor *)0x0) {
                  pWStack_90 = (WeaponVerify *)0xffffffff;
                  bVar24 = Armor::GetArmorGroupID(pAVar29,(void *)0x0);
                  if (pLStack_a8->userState != (UserState *)0x0) {
                    pWStack_90 = (WeaponVerify *)0xffffffff;
                    pvVar30 = UserState::GetArmorRewards(pLStack_a8->userState,(void *)0x0);
                    if (pvVar30 != (void *)0x0) {
                      pWStack_90 = (WeaponVerify *)0xffffffff;
                      func_0x00e97d5c(&uStack_b0,0x1f);
                      pWStack_90 = (WeaponVerify *)0xffffffff;
                      pAStack_1d4 = (ArmorRewards *)(*(code *)*puStack_ac)(uStack_b0,bVar24);
                      pSVar44 = (SendUdidVerifyDataRequest *)0x0;
                      if (pAStack_1d4 != (ArmorRewards *)0x0) {
                        pWStack_90 = (WeaponVerify *)0xffffffff;
                        pvVar30 = ArmorRewards::GetSkills(pAStack_1d4,(void *)0x0);
                        pWStack_90 = (WeaponVerify *)0xffffffff;
                        pSVar44 = (SendUdidVerifyDataRequest *)
                                  ArmorRewards::GetArmorRewardsID(pAStack_1d4,(void *)0x0);
                        pWStack_90 = (WeaponVerify *)0xffffffff;
                        pAStack_208 = (ArmorRewardsVerify *)func_0x00e919f4(*(undefined4 *)puVar7);
                        pWStack_90 = (WeaponVerify *)0xffffffff;
                        ArmorRewardsVerify::_ctor(pAStack_208,(int)pSVar44,(void *)0x0);
                        if (pvVar30 != (void *)0x0) {
                          pWStack_90 = (WeaponVerify *)0xffffffff;
                          System.Collections.Generic.List<Cookie>::GetEnumerator
                                    (&pvStack_13c,pvVar30);
                          auStack_f8._0_4_ = pvStack_13c;
                          auStack_f8._4_4_ = pvStack_138;
                          auStack_f8._8_4_ = fStack_134;
                          auStack_f8._12_4_ = fStack_130;
                          goto LAB_000716c4;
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
  goto LAB_00072d38;
LAB_000716c4:
  pWStack_90 = (WeaponVerify *)0x93;
  bVar23 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                     (auStack_f8,*(void **)puVar11);
  if (bVar23) {
    pWStack_90 = (WeaponVerify *)0x94;
    pUVar33 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (auStack_f8,*(void **)puVar12);
    if (pUVar33 == (UnityEngine_GUILayoutEntry *)0x0) {
      pWStack_90 = (WeaponVerify *)0x53;
      func_0x00e899f0();
      pUVar33 = extraout_r2_01;
    }
    if ((0x1b < (uint)pUVar33->minWidth) ||
       ((1 << ((uint)pUVar33->minWidth & 0xff) & 0xc000038U) == 0)) {
      uVar25 = *(undefined4 *)puVar5;
      pWStack_90 = (WeaponVerify *)0x54;
      func_0x00e87108(uVar25);
      pWStack_90 = (WeaponVerify *)0x55;
      piVar34 = (int *)func_0x00e860a0(uVar25,8);
      if (piVar34 == (int *)0x0) {
        pWStack_90 = (WeaponVerify *)0x56;
        func_0x00e899f0();
        piVar34 = extraout_r1_05;
      }
      if (piVar34[3] == 0) {
        pWStack_90 = (WeaponVerify *)0x57;
        func_0x00e89b48();
        pWStack_90 = (WeaponVerify *)0x58;
        func_0x00e89944();
      }
      puVar35 = *(undefined4 **)puVar22;
      if (puVar35 == (undefined4 *)0x0) {
        uVar25 = 0;
LAB_00071566:
        uVar48 = CONCAT44(pAStack_1d4,uVar25);
      }
      else {
        pWStack_90 = (WeaponVerify *)0x59;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*puVar35);
        if (iVar28 == 1) {
          uVar25 = *(undefined4 *)puVar22;
          goto LAB_00071566;
        }
        pWStack_90 = (WeaponVerify *)0x5a;
        func_0x00e89c8c();
        pWStack_90 = (WeaponVerify *)0x5b;
        uVar48 = func_0x00047c54();
        piVar34 = extraout_r2_02;
      }
      pAStack_1d4 = (ArmorRewards *)((ulonglong)uVar48 >> 0x20);
      piVar34[4] = (int)uVar48;
      pWStack_90 = (WeaponVerify *)0x5c;
      iStack_140 = ArmorRewards::GetArmorRewardsID(pAStack_1d4,(void *)0x0);
      pWStack_90 = (WeaponVerify *)0x5d;
      puVar35 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_140);
      if ((uint)piVar34[3] < 2) {
        pWStack_90 = (WeaponVerify *)0x5e;
        func_0x00e89b48();
        pWStack_90 = (WeaponVerify *)0x5f;
        func_0x00e89944();
      }
      if (puVar35 != (undefined4 *)0x0) {
        pWStack_90 = (WeaponVerify *)0x60;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*puVar35);
        if (iVar28 == 0) {
          pWStack_90 = (WeaponVerify *)0x61;
          func_0x00e89c8c();
          pWStack_90 = (WeaponVerify *)0x62;
          func_0x00047c54();
          puVar35 = extraout_r1_06;
        }
      }
      piVar34[5] = (int)puVar35;
      if ((uint)piVar34[3] < 3) {
        pWStack_90 = (WeaponVerify *)0x63;
        func_0x00e89b48();
        pWStack_90 = (WeaponVerify *)0x64;
        func_0x00e89944();
      }
      if (pWStack_1b0->klass == (undefined4 *)0x0) {
        pvVar30 = (void *)0x0;
LAB_00071602:
        uVar48 = CONCAT44(pUVar33,pvVar30);
      }
      else {
        pWStack_90 = (WeaponVerify *)0x65;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*(undefined4 *)pWStack_1b0->klass)
        ;
        if (iVar28 == 1) {
          pvVar30 = pWStack_1b0->klass;
          goto LAB_00071602;
        }
        pWStack_90 = (WeaponVerify *)0x66;
        func_0x00e89c8c();
        pWStack_90 = (WeaponVerify *)0x67;
        uVar48 = func_0x00047c54();
        piVar34 = extraout_r2_03;
      }
      piVar34[6] = (int)uVar48;
      fStack_144 = *(float *)((int)((ulonglong)uVar48 >> 0x20) + 8);
      pWStack_90 = (WeaponVerify *)0x68;
      iVar28 = func_0x00e91990(*(undefined4 *)puVar19,&fStack_144);
      if (iVar28 == 0) {
        pWStack_90 = (WeaponVerify *)0x69;
        func_0x00e899f0();
      }
      pWStack_90 = (WeaponVerify *)0x6a;
      func_0x00e97d5c(&uStack_c0,3);
      pWStack_90 = (WeaponVerify *)0x6b;
      puVar35 = (undefined4 *)(*(code *)*puStack_bc)(uStack_c0);
      if ((uint)piVar34[3] < 4) {
        pWStack_90 = (WeaponVerify *)0x6c;
        func_0x00e89b48();
        pWStack_90 = (WeaponVerify *)0x6d;
        func_0x00e89944();
      }
      if (puVar35 != (undefined4 *)0x0) {
        pWStack_90 = (WeaponVerify *)0x6e;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*puVar35);
        if (iVar28 == 0) {
          pWStack_90 = (WeaponVerify *)0x6f;
          func_0x00e89c8c();
          pWStack_90 = (WeaponVerify *)0x70;
          func_0x00047c54();
          puVar35 = extraout_r1_07;
        }
      }
      piVar34[7] = (int)puVar35;
      if ((uint)piVar34[3] < 5) {
        pWStack_90 = (WeaponVerify *)0x71;
        func_0x00e89b48();
        pWStack_90 = (WeaponVerify *)0x72;
        func_0x00e89944();
      }
      if (pWStack_1b0->klass == (undefined4 *)0x0) {
        pvVar30 = (void *)0x0;
LAB_000716e6:
        uVar48 = CONCAT44(pWStack_1e4,pvVar30);
        piVar42 = piVar34;
      }
      else {
        pWStack_90 = (WeaponVerify *)0x73;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*(undefined4 *)pWStack_1b0->klass)
        ;
        if (iVar28 == 1) {
          pvVar30 = pWStack_1b0->klass;
          goto LAB_000716e6;
        }
        pWStack_90 = (WeaponVerify *)0x74;
        func_0x00e89c8c();
        pWStack_90 = (WeaponVerify *)0x75;
        uVar48 = func_0x00047c54();
        pUVar33 = extraout_r2_04;
        piVar42 = extraout_r3;
      }
      pWStack_1e4 = (WeaponVerify *)((ulonglong)uVar48 >> 0x20);
      piVar42[8] = (int)uVar48;
      fStack_148 = pUVar33->maxWidth;
      pWStack_90 = (WeaponVerify *)0x76;
      puVar35 = (undefined4 *)func_0x00e91990(pWStack_1e4->klass,&fStack_148);
      if ((uint)piVar34[3] < 6) {
        pWStack_90 = (WeaponVerify *)0x77;
        func_0x00e89b48();
        pWStack_90 = (WeaponVerify *)0x78;
        func_0x00e89944();
      }
      if (puVar35 != (undefined4 *)0x0) {
        pWStack_90 = (WeaponVerify *)0x79;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*puVar35);
        if (iVar28 == 0) {
          pWStack_90 = (WeaponVerify *)0x7a;
          func_0x00e89c8c();
          pWStack_90 = (WeaponVerify *)0x7b;
          func_0x00047c54();
          puVar35 = extraout_r1_08;
        }
      }
      piVar34[9] = (int)puVar35;
      if ((uint)piVar34[3] < 7) {
        pWStack_90 = (WeaponVerify *)0x7c;
        func_0x00e89b48();
        pWStack_90 = (WeaponVerify *)0x7d;
        func_0x00e89944();
      }
      if (pWStack_1b0->klass == (undefined4 *)0x0) {
        pvVar30 = (void *)0x0;
LAB_00071778:
        uVar48 = CONCAT44(pWStack_1b0,pvVar30);
      }
      else {
        pWStack_90 = (WeaponVerify *)0x7e;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*(undefined4 *)pWStack_1b0->klass)
        ;
        if (iVar28 == 1) {
          pvVar30 = pWStack_1b0->klass;
          goto LAB_00071778;
        }
        pWStack_90 = (WeaponVerify *)0x7f;
        func_0x00e89c8c();
        pWStack_90 = (WeaponVerify *)0x80;
        uVar48 = func_0x00047c54();
        pAStack_208 = extraout_r2_06;
        piVar34 = extraout_r3_00;
      }
      pWStack_1b0 = (WeaponVerify *)((ulonglong)uVar48 >> 0x20);
      piVar34[10] = (int)uVar48;
      if (pAStack_208 == (ArmorRewardsVerify *)0x0) {
        pWStack_90 = (WeaponVerify *)0x81;
        func_0x00e899f0();
        pAStack_208 = extraout_r2_05;
      }
      pWStack_90 = (WeaponVerify *)0x82;
      ArmorRewardsVerify::GetSkill(pAStack_208,(int)pUVar33->minWidth,(void *)0x0);
      pWStack_90 = (WeaponVerify *)0x83;
      puVar35 = (undefined4 *)
                func_0x00e91990(extraout_r0_00,extraout_r0_00,pWStack_1e4->klass,auStack_14c);
      if ((uint)piVar34[3] < 8) {
        pWStack_90 = (WeaponVerify *)0x84;
        func_0x00e89b48();
        pWStack_90 = (WeaponVerify *)0x85;
        func_0x00e89944();
      }
      if (puVar35 != (undefined4 *)0x0) {
        pWStack_90 = (WeaponVerify *)0x86;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*puVar35);
        if (iVar28 == 0) {
          pWStack_90 = (WeaponVerify *)0x87;
          func_0x00e89c8c();
          pWStack_90 = (WeaponVerify *)0x88;
          func_0x00047c54();
          puVar35 = extraout_r1_09;
        }
      }
      piVar34[0xb] = (int)puVar35;
      if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
        pWStack_90 = (WeaponVerify *)0x89;
        func_0x00e97f1c();
      }
      pWStack_90 = (WeaponVerify *)0x8a;
      pSVar27 = System.String::Concat((void *)0x0,piVar34,(void *)0x0);
      pWStack_90 = (WeaponVerify *)0x8b;
      UnityEngine.Debug::Log((void *)0x0,pSVar27,(void *)0x0);
      pWStack_90 = (WeaponVerify *)0x8c;
      iVar28 = ArmorRewards::GetArmorRewardsID(pAStack_1d4,(void *)0x0);
      pvVar30 = (void *)pUVar33->maxWidth;
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar30);
      fVar47 = pUVar33->minWidth;
      pWStack_90 = (WeaponVerify *)0x8d;
      ArmorRewardsVerify::GetSkill(pAStack_208,(int)fVar47,(void *)0x0);
      pWStack_90 = (WeaponVerify *)0x8e;
      pVVar36 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar20);
      pWStack_90 = (WeaponVerify *)0x8f;
      VerifyData::_ctor(pVVar36,iVar28,(int)fVar47,realValue_00,realValue_00,pvVar30);
      if (pSStack_98 == (SendUdidVerifyDataRequest *)0x0) {
        pWStack_90 = (WeaponVerify *)0x90;
        func_0x00e899f0();
      }
      pWStack_90 = (WeaponVerify *)0x91;
      func_0x00e97d5c(&uStack_b8,0x16,pSStack_98);
      pWStack_90 = (WeaponVerify *)0x92;
      (*(code *)*puStack_b4)(uStack_b8,pVVar36);
    }
    goto LAB_000716c4;
  }
  pVVar36 = (VerifyData *)0x394;
  uStack_15c = CONCAT44(auStack_f8._4_4_,auStack_f8._0_4_);
  auVar49._8_4_ = auStack_f8._8_4_;
  auVar49._0_8_ = uStack_15c;
  auVar49._12_4_ = auStack_f8._12_4_;
  pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
  uStack_154 = auVar49._8_8_;
  pWStack_90 = (WeaponVerify *)0xffffffff;
  iVar28 = func_0x00e91990(*(undefined4 *)puVar13);
  unaff_r6 = pWStack_1b0;
  pWVar39 = pWStack_1e4;
  pWVar37 = pWStack_1b0;
  if (iVar28 == 0) goto LAB_00072d5e;
  pWStack_90 = (WeaponVerify *)0xffffffff;
  func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)puVar3);
  pWStack_90 = (WeaponVerify *)0xffffffff;
  (*(code *)*puStack_ac)(uStack_b0);
LAB_00071b86:
  pSVar44 = pSStack_98;
  unaff_r6 = (WeaponVerify *)0xffffffff;
  pWStack_90 = (WeaponVerify *)0xffffffff;
  pVVar36 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar18);
  pWStack_90 = (WeaponVerify *)0xffffffff;
  SendUdidVerifyDataRequest::_ctor((SendUdidVerifyDataRequest *)pVVar36,pSVar44,(void *)0x0);
  if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e97f1c();
  }
  pWStack_90 = (WeaponVerify *)0xffffffff;
  pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pWStack_1e4 = pWStack_1e4;
  pWVar46 = pWStack_1b0;
  if (pGVar26 == (GameApp *)0x0) goto LAB_00072d38;
  pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
  pWStack_90 = (WeaponVerify *)0xffffffff;
  pNVar32 = GameApp::GetNetworkManager(pGVar26,(void *)0x0);
  pWVar39 = pWStack_1b0;
  pWVar37 = pWStack_1b0;
  if (pNVar32 == (NetworkManager *)0x0) goto LAB_00072d5e;
  pWStack_90 = (WeaponVerify *)0xffffffff;
  NetworkManager::SendRequest(pNVar32,pVVar36,(void *)0x0);
  pWStack_90 = (WeaponVerify *)0xffffffff;
  pvVar30 = (void *)func_0x00e919f4(*(undefined4 *)puVar17);
  pWStack_90 = (WeaponVerify *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar30,*(void **)puVar16);
  if (pLStack_a8->weapon == (Weapon *)0x0) {
LAB_0007291c:
    unaff_r6 = (WeaponVerify *)0xffffffff;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pSVar44 = (SendUdidVerifyDataRequest *)func_0x00e919f4(*(undefined4 *)puVar18);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    SendUdidVerifyDataRequest::_ctor(pSVar44,pvVar30,(void *)0x0);
    if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e97f1c();
    }
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pWStack_1e4 = pWStack_1b0;
    if (pGVar26 == (GameApp *)0x0) {
LAB_00072d38:
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e899f0();
      pWVar37 = pWVar46;
LAB_00072d46:
      pVVar36 = (VerifyData *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89c8c();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00047c54();
LAB_00072d52:
      pWStack_90 = (WeaponVerify *)pSVar44;
      func_0x00e89c8c();
      pWStack_90 = (WeaponVerify *)pSVar44;
      func_0x00047c54();
      pWVar39 = pWStack_1e4;
      goto LAB_00072d5e;
    }
    pVVar36 = (VerifyData *)0xffffffff;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pNVar32 = GameApp::GetNetworkManager(pGVar26,(void *)0x0);
    pWStack_1e4 = pWStack_1b0;
    if (pNVar32 != (NetworkManager *)0x0) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      NetworkManager::SendRequest(pNVar32,pSVar44,(void *)0x0);
      pWStack_90 = (WeaponVerify *)0xffffffff;
      pvVar30 = (void *)func_0x00e919f4(*(undefined4 *)puVar17);
      pWStack_90 = (WeaponVerify *)0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(pvVar30,*(void **)puVar16);
      pWStack_90 = (WeaponVerify *)0xffffffff;
      pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar26 != (GameApp *)0x0) {
        pVVar36 = (VerifyData *)0xffffffff;
        pWStack_90 = (WeaponVerify *)0xffffffff;
        pUVar38 = GameApp::GetUserState(pGVar26,(void *)0x0);
        unaff_r6 = (WeaponVerify *)puVar4;
        if (pUVar38 == (UserState *)0x0) goto LAB_00072d64;
        __this_01 = pUVar38->weaponUpgrade;
        if (__this_01 == (WeaponUpgrade *)0x0) {
LAB_00072cb4:
          pWStack_90 = (WeaponVerify *)0xffffffff;
          pSVar44 = (SendUdidVerifyDataRequest *)func_0x00e919f4(*(undefined4 *)puVar18);
          pWStack_90 = (WeaponVerify *)0xffffffff;
          SendUdidVerifyDataRequest::_ctor(pSVar44,pvVar30,(void *)0x0);
          if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
            pWStack_90 = (WeaponVerify *)0xffffffff;
            func_0x00e97f1c();
          }
          pWStack_90 = (WeaponVerify *)0xffffffff;
          pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          unaff_r6 = (WeaponVerify *)puVar4;
          pWStack_1e4 = pWStack_1b0;
          if (pGVar26 != (GameApp *)0x0) {
            pVVar36 = (VerifyData *)0xffffffff;
            pWStack_90 = (WeaponVerify *)0xffffffff;
            pNVar32 = GameApp::GetNetworkManager(pGVar26,(void *)0x0);
            pWStack_1e4 = pWStack_1b0;
            if (pNVar32 != (NetworkManager *)0x0) {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              NetworkManager::SendRequest(pNVar32,pSVar44,(void *)0x0);
LAB_00072d0e:
              func_0x00e0bfa4(auStack_94);
              return;
            }
            goto LAB_00072d64;
          }
        }
        else {
          pWVar46 = (WeaponVerify *)0xffffffff;
          pWStack_90 = (WeaponVerify *)0xffffffff;
          pWVar39 = (WeaponVerify *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cd24);
          pWStack_90 = (WeaponVerify *)0xffffffff;
          WeaponUpgradeVerify::_ctor((WeaponUpgradeVerify *)pWVar39,(void *)0x0);
          puVar17 = PTR_DAT_0127cfc4;
          pSVar31 = (SendUdidVerifyDataRequest *)0x0;
          while( true ) {
            iVar28 = *(int *)puVar15;
            if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              func_0x00e97f1c();
              iVar28 = *(int *)puVar15;
            }
            if (*(int *)(*(int *)(iVar28 + 0x50) + 0x84) <= (int)pSVar31) goto LAB_00072cb4;
            uVar25 = *(undefined4 *)puVar5;
            pWStack_90 = (WeaponVerify *)0xffffffff;
            func_0x00e87108(uVar25);
            pWStack_90 = (WeaponVerify *)0xffffffff;
            piVar34 = (int *)func_0x00e860a0(uVar25,6);
            pSVar44 = pSVar31;
            unaff_r6 = (WeaponVerify *)puVar4;
            pWStack_1e4 = pWStack_1b0;
            if (piVar34 == (int *)0x0) break;
            if (piVar34[3] == 0) {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              func_0x00e89b48();
              pWStack_90 = (WeaponVerify *)0xffffffff;
              func_0x00e89944();
            }
            puVar35 = *(undefined4 **)puVar17;
            pWVar37 = pWVar46;
            if (puVar35 == (undefined4 *)0x0) {
              iVar28 = 0;
            }
            else {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*puVar35);
              pWStack_1e4 = pWStack_1b0;
              if (iVar28 != 1) goto LAB_00072d46;
              iVar28 = *(int *)puVar17;
            }
            piVar34[4] = iVar28;
            pWStack_90 = (WeaponVerify *)0xffffffff;
            pSStack_19c = pSVar31;
            pWStack_1e4 = (WeaponVerify *)func_0x00e91990(*(undefined4 *)puVar4,&pSStack_19c);
            if ((uint)piVar34[3] < 2) {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              func_0x00e89b48();
              pWStack_90 = (WeaponVerify *)0xffffffff;
              func_0x00e89944();
            }
            pSVar44 = (SendUdidVerifyDataRequest *)puVar4;
            if (pWStack_1e4 != (WeaponVerify *)0x0) {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),pWStack_1e4->klass);
              if (iVar28 == 0) goto LAB_00072d46;
            }
            piVar34[5] = (int)pWStack_1e4;
            if ((uint)piVar34[3] < 3) {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              func_0x00e89b48();
              pWStack_90 = (WeaponVerify *)0xffffffff;
              func_0x00e89944();
            }
            unaff_r6 = pWStack_1b0;
            if (pWStack_1b0->klass == (undefined4 *)0x0) {
              pvVar45 = (void *)0x0;
            }
            else {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),
                                       *(undefined4 *)pWStack_1b0->klass);
              if (iVar28 != 1) goto LAB_00072d46;
              pvVar45 = pWStack_1b0->klass;
            }
            piVar34[6] = (int)pvVar45;
            pWStack_90 = (WeaponVerify *)0xffffffff;
            iStack_1a0 = WeaponUpgrade::GetDamage(__this_01,(int)pSVar31,(void *)0x0);
            pWStack_90 = (WeaponVerify *)0xffffffff;
            puVar35 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_1a0);
            if ((uint)piVar34[3] < 4) {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              func_0x00e89b48();
              pWStack_90 = (WeaponVerify *)0xffffffff;
              func_0x00e89944();
            }
            if (puVar35 != (undefined4 *)0x0) {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*puVar35);
              if (iVar28 == 0) goto LAB_00072d46;
            }
            piVar34[7] = (int)puVar35;
            if ((uint)piVar34[3] < 5) {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              func_0x00e89b48();
              pWStack_90 = (WeaponVerify *)0xffffffff;
              func_0x00e89944();
            }
            if (pWStack_1b0->klass == (undefined4 *)0x0) {
              pvVar45 = (void *)0x0;
            }
            else {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),
                                       *(undefined4 *)pWStack_1b0->klass);
              if (iVar28 != 1) goto LAB_00072d46;
              pvVar45 = pWStack_1b0->klass;
            }
            piVar34[8] = (int)pvVar45;
            unaff_r6 = pWVar39;
            if (pWVar39 == (WeaponVerify *)0x0) break;
            pWStack_90 = (WeaponVerify *)0xffffffff;
            iStack_1a4 = WeaponUpgradeVerify::GetDamage
                                   ((WeaponUpgradeVerify *)pWVar39,(int)pSVar31,(void *)0x0);
            pWStack_90 = (WeaponVerify *)0xffffffff;
            puVar35 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_1a4);
            if ((uint)piVar34[3] < 6) {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              func_0x00e89b48();
              pWStack_90 = (WeaponVerify *)0xffffffff;
              func_0x00e89944();
            }
            if (puVar35 != (undefined4 *)0x0) {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*puVar35);
              if (iVar28 == 0) goto LAB_00072d46;
            }
            piVar34[9] = (int)puVar35;
            if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              func_0x00e97f1c();
            }
            pWStack_90 = (WeaponVerify *)0xffffffff;
            pSVar27 = System.String::Concat((void *)0x0,piVar34,(void *)0x0);
            pWStack_90 = (WeaponVerify *)0xffffffff;
            UnityEngine.Debug::Log((void *)0x0,pSVar27,(void *)0x0);
            pWStack_90 = (WeaponVerify *)0xffffffff;
            iVar28 = WeaponUpgrade::GetDamage(__this_01,(int)pSVar31,(void *)0x0);
            pWStack_90 = (WeaponVerify *)0xffffffff;
            unaff_r6 = (WeaponVerify *)
                       WeaponUpgradeVerify::GetDamage
                                 ((WeaponUpgradeVerify *)pWVar39,(int)pSVar31,(void *)0x0);
            pWStack_90 = (WeaponVerify *)0xffffffff;
            pVVar36 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar20);
            pWStack_90 = (WeaponVerify *)0xffffffff;
            VerifyData::_ctor(pVVar36,(int)pSVar31,iVar28,(int)unaff_r6,(void *)0x0);
            pSVar44 = pSVar31;
            pWStack_1e4 = (WeaponVerify *)puVar4;
            if (pvVar30 == (void *)0x0) break;
            pWStack_90 = (WeaponVerify *)0xffffffff;
            func_0x00e97d5c(&uStack_b0,0x16);
            pWStack_90 = (WeaponVerify *)0xffffffff;
            (*(code *)*puStack_ac)(uStack_b0,pVVar36);
            pSVar31 = (SendUdidVerifyDataRequest *)((int)&pSVar31->klass + 1);
          }
        }
      }
      goto LAB_00072d38;
    }
LAB_00072d64:
    pWStack_90 = (WeaponVerify *)pVVar36;
    func_0x00e899f0();
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e0bfa0();
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00047c54(uStack_1e0);
LAB_00072d80:
    pWVar37 = pWStack_1e4;
    pWStack_90 = unaff_r6;
    func_0x00e899f0();
  }
  else {
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)Weapon::get_GunID(pLStack_a8->weapon,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pWVar37 = (WeaponVerify *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cd28);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    WeaponVerify::_ctor(pWVar37,(int)pVVar36,(void *)0x0);
    pWVar39 = pWStack_1b0;
    if (pLStack_a8->weapon == (Weapon *)0x0) {
LAB_00072d5e:
      pWStack_1e4 = pWVar39;
      pWStack_90 = (WeaponVerify *)pSVar44;
      func_0x00e899f0();
      pWVar46 = pWVar37;
      goto LAB_00072d64;
    }
    pWStack_90 = (WeaponVerify *)0xffffffff;
    iStack_160 = Weapon::get_GunID(pLStack_a8->weapon,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pvVar45 = (void *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_160);
    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e97f1c();
    }
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pSVar27 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cfa4,pvVar45,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar27,(void *)0x0);
    pVVar36 = *(VerifyData **)puVar5;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e87108(pVVar36);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    unaff_r6 = (WeaponVerify *)func_0x00e860a0(pVVar36,4);
    pWVar39 = pWStack_1e4;
    if (unaff_r6 == (WeaponVerify *)0x0) goto LAB_00072d5e;
    if (unaff_r6->damageInit == 0.0) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    pVVar36 = (VerifyData *)PTR_DAT_0127cfa8;
    if (*(undefined4 **)PTR_DAT_0127cfa8 != (undefined4 *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfa8);
      if (iVar28 == 1) {
        fVar47 = *(float *)pVVar36;
        goto LAB_00071d12;
      }
      goto LAB_00072d52;
    }
    fVar47 = 0.0;
LAB_00071d12:
    unaff_r6->splashDamageInit = fVar47;
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    pWStack_1e4 = pWStack_1e4;
    pWVar46 = pWVar37;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d38;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    Weapon::GetRange(pLStack_a8->weapon,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e91990(pWStack_1e4->klass,auStack_164);
    if ((uint)unaff_r6->damageInit < 2) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pVVar36 != (VerifyData *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pVVar36->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    unaff_r6->splashDuration = (float)pVVar36;
    if ((uint)unaff_r6->damageInit < 3) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    if (pWStack_1b0->klass != (undefined4 *)0x0) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                               *(undefined4 *)pWStack_1b0->klass);
      if (iVar28 == 1) {
        pvVar45 = pWStack_1b0->klass;
        goto LAB_00071da2;
      }
      goto LAB_00072d46;
    }
    pvVar45 = (void *)0x0;
LAB_00071da2:
    unaff_r6->bombRangeInit = (float)pvVar45;
    pWStack_1e4 = pWStack_1e4;
    if (pWVar37 == (WeaponVerify *)0x0) goto LAB_00072d38;
    fStack_168 = pWVar37->range;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e91990(pWStack_1e4->klass,&fStack_168);
    if ((uint)unaff_r6->damageInit < 4) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pVVar36 != (VerifyData *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pVVar36->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    unaff_r6->attackFrenquencyInit = (float)pVVar36;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pSVar27 = System.String::Concat((void *)0x0,unaff_r6,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar27,(void *)0x0);
    pVVar36 = *(VerifyData **)puVar5;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e87108(pVVar36);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    unaff_r6 = (WeaponVerify *)func_0x00e860a0(pVVar36,4);
    if (unaff_r6 == (WeaponVerify *)0x0) goto LAB_00072d5e;
    if (unaff_r6->damageInit == 0.0) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    pVVar36 = (VerifyData *)PTR_DAT_0127cfac;
    if (*(undefined4 **)PTR_DAT_0127cfac == (undefined4 *)0x0) {
      fVar47 = 0.0;
    }
    else {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfac);
      if (iVar28 != 1) goto LAB_00072d52;
      fVar47 = *(float *)pVVar36;
    }
    unaff_r6->splashDamageInit = fVar47;
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    pWStack_1e4 = pWStack_1e4;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d38;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    Weapon::GetDamageInit(pLStack_a8->weapon,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e91990(pWStack_1e4->klass,auStack_16c);
    if ((uint)unaff_r6->damageInit < 2) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pVVar36 != (VerifyData *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pVVar36->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    unaff_r6->splashDuration = (float)pVVar36;
    if ((uint)unaff_r6->damageInit < 3) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pWStack_1b0->klass == (undefined4 *)0x0) {
      pvVar45 = (void *)0x0;
    }
    else {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                               *(undefined4 *)pWStack_1b0->klass);
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar45 = pWStack_1b0->klass;
    }
    unaff_r6->bombRangeInit = (float)pvVar45;
    fStack_170 = pWVar37->damageInit;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e91990(pWStack_1e4->klass,&fStack_170);
    if ((uint)unaff_r6->damageInit < 4) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pVVar36 != (VerifyData *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pVVar36->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    unaff_r6->attackFrenquencyInit = (float)pVVar36;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pSVar27 = System.String::Concat((void *)0x0,unaff_r6,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar27,(void *)0x0);
    pVVar36 = *(VerifyData **)puVar5;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e87108(pVVar36);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    unaff_r6 = (WeaponVerify *)func_0x00e860a0(pVVar36,4);
    if (unaff_r6 == (WeaponVerify *)0x0) goto LAB_00072d5e;
    if (unaff_r6->damageInit == 0.0) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    pVVar36 = (VerifyData *)PTR_DAT_0127cfb0;
    if (*(undefined4 **)PTR_DAT_0127cfb0 == (undefined4 *)0x0) {
      fVar47 = 0.0;
    }
    else {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfb0);
      if (iVar28 != 1) goto LAB_00072d52;
      fVar47 = *(float *)pVVar36;
    }
    unaff_r6->splashDamageInit = fVar47;
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    pWStack_1e4 = pWStack_1e4;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d38;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    Weapon::GetSplashDamageInit(pLStack_a8->weapon,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e91990(pWStack_1e4->klass,auStack_174);
    if ((uint)unaff_r6->damageInit < 2) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pVVar36 != (VerifyData *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pVVar36->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    unaff_r6->splashDuration = (float)pVVar36;
    if ((uint)unaff_r6->damageInit < 3) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pWStack_1b0->klass == (undefined4 *)0x0) {
      pvVar45 = (void *)0x0;
    }
    else {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                               *(undefined4 *)pWStack_1b0->klass);
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar45 = pWStack_1b0->klass;
    }
    unaff_r6->bombRangeInit = (float)pvVar45;
    fStack_178 = pWVar37->splashDamageInit;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e91990(pWStack_1e4->klass,&fStack_178);
    if ((uint)unaff_r6->damageInit < 4) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pVVar36 != (VerifyData *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pVVar36->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    unaff_r6->attackFrenquencyInit = (float)pVVar36;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pSVar27 = System.String::Concat((void *)0x0,unaff_r6,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar27,(void *)0x0);
    pVVar36 = *(VerifyData **)puVar5;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e87108(pVVar36);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    unaff_r6 = (WeaponVerify *)func_0x00e860a0(pVVar36,4);
    if (unaff_r6 == (WeaponVerify *)0x0) goto LAB_00072d5e;
    if (unaff_r6->damageInit == 0.0) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    pVVar36 = (VerifyData *)PTR_DAT_0127cfb4;
    if (*(undefined4 **)PTR_DAT_0127cfb4 == (undefined4 *)0x0) {
      fVar47 = 0.0;
    }
    else {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfb4);
      if (iVar28 != 1) goto LAB_00072d52;
      fVar47 = *(float *)pVVar36;
    }
    unaff_r6->splashDamageInit = fVar47;
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    pWStack_1e4 = pWStack_1e4;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d38;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    Weapon::GetSplashDuration(pLStack_a8->weapon,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e91990(pWStack_1e4->klass,auStack_17c);
    if ((uint)unaff_r6->damageInit < 2) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pVVar36 != (VerifyData *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pVVar36->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    unaff_r6->splashDuration = (float)pVVar36;
    if ((uint)unaff_r6->damageInit < 3) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pWStack_1b0->klass == (undefined4 *)0x0) {
      pvVar45 = (void *)0x0;
    }
    else {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                               *(undefined4 *)pWStack_1b0->klass);
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar45 = pWStack_1b0->klass;
    }
    unaff_r6->bombRangeInit = (float)pvVar45;
    fStack_180 = pWVar37->splashDuration;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e91990(pWStack_1e4->klass,&fStack_180);
    if ((uint)unaff_r6->damageInit < 4) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pVVar36 != (VerifyData *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pVVar36->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    unaff_r6->attackFrenquencyInit = (float)pVVar36;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pSVar27 = System.String::Concat((void *)0x0,unaff_r6,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar27,(void *)0x0);
    pVVar36 = *(VerifyData **)puVar5;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e87108(pVVar36);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    unaff_r6 = (WeaponVerify *)func_0x00e860a0(pVVar36,4);
    if (unaff_r6 == (WeaponVerify *)0x0) goto LAB_00072d5e;
    if (unaff_r6->damageInit == 0.0) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    pVVar36 = (VerifyData *)PTR_DAT_0127cfb8;
    if (*(undefined4 **)PTR_DAT_0127cfb8 == (undefined4 *)0x0) {
      fVar47 = 0.0;
    }
    else {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfb8);
      if (iVar28 != 1) goto LAB_00072d52;
      fVar47 = *(float *)pVVar36;
    }
    unaff_r6->splashDamageInit = fVar47;
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    pWStack_1e4 = pWStack_1e4;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d38;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    Weapon::GetBombRangeInit(pLStack_a8->weapon,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e91990(pWStack_1e4->klass,auStack_184);
    if ((uint)unaff_r6->damageInit < 2) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pVVar36 != (VerifyData *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pVVar36->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    unaff_r6->splashDuration = (float)pVVar36;
    if ((uint)unaff_r6->damageInit < 3) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pWStack_1b0->klass == (undefined4 *)0x0) {
      pvVar45 = (void *)0x0;
    }
    else {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                               *(undefined4 *)pWStack_1b0->klass);
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar45 = pWStack_1b0->klass;
    }
    unaff_r6->bombRangeInit = (float)pvVar45;
    fStack_188 = pWVar37->bombRangeInit;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e91990(pWStack_1e4->klass,&fStack_188);
    if ((uint)unaff_r6->damageInit < 4) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pVVar36 != (VerifyData *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pVVar36->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    unaff_r6->attackFrenquencyInit = (float)pVVar36;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pSVar27 = System.String::Concat((void *)0x0,unaff_r6,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar27,(void *)0x0);
    pVVar36 = *(VerifyData **)puVar5;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e87108(pVVar36);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    unaff_r6 = (WeaponVerify *)func_0x00e860a0(pVVar36,4);
    if (unaff_r6 == (WeaponVerify *)0x0) goto LAB_00072d5e;
    if (unaff_r6->damageInit == 0.0) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    pVVar36 = (VerifyData *)PTR_DAT_0127cfbc;
    if (*(undefined4 **)PTR_DAT_0127cfbc == (undefined4 *)0x0) {
      fVar47 = 0.0;
    }
    else {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfbc);
      if (iVar28 != 1) goto LAB_00072d52;
      fVar47 = *(float *)pVVar36;
    }
    unaff_r6->splashDamageInit = fVar47;
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    pWStack_1e4 = pWStack_1e4;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d38;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    Weapon::GetAttackFrenquencyInit(pLStack_a8->weapon,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e91990(pWStack_1e4->klass,auStack_18c);
    if ((uint)unaff_r6->damageInit < 2) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pVVar36 != (VerifyData *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pVVar36->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    unaff_r6->splashDuration = (float)pVVar36;
    if ((uint)unaff_r6->damageInit < 3) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pWStack_1b0->klass == (undefined4 *)0x0) {
      pvVar45 = (void *)0x0;
    }
    else {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                               *(undefined4 *)pWStack_1b0->klass);
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar45 = pWStack_1b0->klass;
    }
    unaff_r6->bombRangeInit = (float)pvVar45;
    fStack_190 = pWVar37->attackFrenquencyInit;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e91990(pWStack_1e4->klass,&fStack_190);
    if ((uint)unaff_r6->damageInit < 4) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pVVar36 != (VerifyData *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pVVar36->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    unaff_r6->attackFrenquencyInit = (float)pVVar36;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pSVar27 = System.String::Concat((void *)0x0,unaff_r6,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar27,(void *)0x0);
    pVVar36 = *(VerifyData **)puVar5;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e87108(pVVar36);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    unaff_r6 = (WeaponVerify *)func_0x00e860a0(pVVar36,4);
    if (unaff_r6 == (WeaponVerify *)0x0) goto LAB_00072d5e;
    if (unaff_r6->damageInit == 0.0) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    pVVar36 = (VerifyData *)PTR_DAT_0127cfc0;
    if (*(undefined4 **)PTR_DAT_0127cfc0 == (undefined4 *)0x0) {
      fVar47 = 0.0;
    }
    else {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfc0);
      if (iVar28 != 1) goto LAB_00072d52;
      fVar47 = *(float *)pVVar36;
    }
    unaff_r6->splashDamageInit = fVar47;
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    pWStack_1e4 = pWStack_1e4;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d38;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    Weapon::GetSpeedDrag(pLStack_a8->weapon,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e91990(pWStack_1e4->klass,auStack_194);
    if ((uint)unaff_r6->damageInit < 2) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pVVar36 != (VerifyData *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pVVar36->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    unaff_r6->splashDuration = (float)pVVar36;
    if ((uint)unaff_r6->damageInit < 3) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pWStack_1b0->klass == (undefined4 *)0x0) {
      pvVar45 = (void *)0x0;
    }
    else {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                               *(undefined4 *)pWStack_1b0->klass);
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar45 = pWStack_1b0->klass;
    }
    unaff_r6->bombRangeInit = (float)pvVar45;
    fStack_198 = pWVar37->speedDrag;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e91990(pWStack_1e4->klass,&fStack_198);
    if ((uint)unaff_r6->damageInit < 4) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pVVar36 != (VerifyData *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pVVar36->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    unaff_r6->attackFrenquencyInit = (float)pVVar36;
    pVVar36 = (VerifyData *)0xffffffff;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pSVar27 = System.String::Concat((void *)0x0,unaff_r6,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar27,(void *)0x0);
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d64;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pWStack_1e4 = (WeaponVerify *)0x0;
    iVar28 = Weapon::get_GunID(pLStack_a8->weapon,(void *)0x0);
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d38;
    unaff_r6 = (WeaponVerify *)0xffffffff;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    Weapon::GetRange(pLStack_a8->weapon,(void *)0x0);
    uVar25 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar25,pWVar37->range);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar20);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    VerifyData::_ctor(pVVar36,iVar28,0,realValue_01,verifyValue,method_00);
    pSVar44 = method_00;
    if (pvVar30 == (void *)0x0) goto LAB_00072d80;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e97d5c(&uStack_b0,0x16);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    (*(code *)*puStack_ac)(uStack_b0,pVVar36);
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d38;
    pVVar36 = (VerifyData *)0xffffffff;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pWStack_1e4 = (WeaponVerify *)0x0;
    iVar28 = Weapon::get_GunID(pLStack_a8->weapon,(void *)0x0);
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d64;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    Weapon::GetDamageInit(pLStack_a8->weapon,(void *)0x0);
    unaff_d8 = CONCAT44(uVar25,pWVar37->damageInit);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    unaff_r6 = (WeaponVerify *)func_0x00e919f4(*(undefined4 *)puVar20);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    VerifyData::_ctor((VerifyData *)unaff_r6,iVar28,1,realValue_02,verifyValue_00,method_01);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e97d5c(&uStack_b0,0x16,pvVar30);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    (*(code *)*puStack_ac)(uStack_b0,unaff_r6);
    pSVar44 = method_01;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d38;
    pVVar36 = (VerifyData *)0xffffffff;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pWStack_1e4 = (WeaponVerify *)0x0;
    iVar28 = Weapon::get_GunID(pLStack_a8->weapon,(void *)0x0);
    pSVar44 = method_01;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d64;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    Weapon::GetSplashDamageInit(pLStack_a8->weapon,(void *)0x0);
    unaff_d8 = CONCAT44(uVar25,pWVar37->splashDamageInit);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    unaff_r6 = (WeaponVerify *)func_0x00e919f4(*(undefined4 *)puVar20);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    VerifyData::_ctor((VerifyData *)unaff_r6,iVar28,2,realValue_03,verifyValue_01,method_02);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e97d5c(&uStack_b0,0x16,pvVar30);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    (*(code *)*puStack_ac)(uStack_b0,unaff_r6);
    pSVar44 = method_02;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d38;
    pVVar36 = (VerifyData *)0xffffffff;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pWStack_1e4 = (WeaponVerify *)0x0;
    iVar28 = Weapon::get_GunID(pLStack_a8->weapon,(void *)0x0);
    pSVar44 = method_02;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d64;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    Weapon::GetSplashDuration(pLStack_a8->weapon,(void *)0x0);
    unaff_d8 = CONCAT44(uVar25,pWVar37->splashDuration);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    unaff_r6 = (WeaponVerify *)func_0x00e919f4(*(undefined4 *)puVar20);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    VerifyData::_ctor((VerifyData *)unaff_r6,iVar28,3,realValue_04,verifyValue_02,method_03);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e97d5c(&uStack_b0,0x16,pvVar30);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    (*(code *)*puStack_ac)(uStack_b0,unaff_r6);
    pSVar44 = method_03;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d38;
    pVVar36 = (VerifyData *)0xffffffff;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pWStack_1e4 = (WeaponVerify *)0x0;
    iVar28 = Weapon::get_GunID(pLStack_a8->weapon,(void *)0x0);
    pSVar44 = method_03;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d64;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    Weapon::GetBombRangeInit(pLStack_a8->weapon,(void *)0x0);
    unaff_d8 = CONCAT44(uVar25,pWVar37->bombRangeInit);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    unaff_r6 = (WeaponVerify *)func_0x00e919f4(*(undefined4 *)puVar20);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    VerifyData::_ctor((VerifyData *)unaff_r6,iVar28,4,realValue_05,verifyValue_03,method_04);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e97d5c(&uStack_b0,0x16,pvVar30);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    (*(code *)*puStack_ac)(uStack_b0,unaff_r6);
    pSVar44 = method_04;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d38;
    pVVar36 = (VerifyData *)0xffffffff;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    iVar28 = Weapon::get_GunID(pLStack_a8->weapon,(void *)0x0);
    pSVar44 = method_04;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d64;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    Weapon::GetAttackFrenquencyInit(pLStack_a8->weapon,(void *)0x0);
    unaff_d8 = CONCAT44(uVar25,pWVar37->attackFrenquencyInit);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    unaff_r6 = (WeaponVerify *)func_0x00e919f4(*(undefined4 *)puVar20);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    VerifyData::_ctor((VerifyData *)unaff_r6,iVar28,5,realValue_06,verifyValue_04,method_05);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e97d5c(&uStack_b0,0x16,pvVar30);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    (*(code *)*puStack_ac)(uStack_b0,unaff_r6);
    pSVar44 = method_05;
    pWStack_1e4 = pWVar37;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d38;
    pWVar46 = (WeaponVerify *)0xffffffff;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)0x0;
    iVar28 = Weapon::get_GunID(pLStack_a8->weapon,(void *)0x0);
    pSVar44 = method_05;
    if (pLStack_a8->weapon != (Weapon *)0x0) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      Weapon::GetSpeedDrag(pLStack_a8->weapon,(void *)0x0);
      unaff_d8 = CONCAT44(uVar25,pWVar37->speedDrag);
      pWStack_90 = (WeaponVerify *)0xffffffff;
      pVVar36 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar20);
      pWStack_90 = (WeaponVerify *)0xffffffff;
      VerifyData::_ctor(pVVar36,iVar28,6,realValue_07,verifyValue_05,method_06);
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e97d5c(&uStack_b0,0x16,pvVar30);
      pWStack_90 = (WeaponVerify *)0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0,pVVar36);
      goto LAB_0007291c;
    }
  }
  pWStack_90 = pWVar46;
  iVar28 = func_0x00e899f0();
  uStackY_244 = 0x72d8f;
  uStackY_264 = unaff_d8;
  pWStackY_25c = pWVar37;
  pWStackY_258 = pWVar46;
  pVStackY_254 = pVVar36;
  pSStackY_250 = pSVar44;
  pWStackY_24c = unaff_r6;
  puStackY_248 = puVar1;
  if (cRam0141c4cc == '\0') {
    uVar25 = func_0x00e8e7f8(0xf5);
    *(undefined4 *)PTR_DAT_0127cc88 = uVar25;
    cRam0141c4cc = '\x01';
  }
  if (*(Timer **)(iVar28 + 0x158) == (Timer *)0x0) goto LAB_00072f06;
  bVar23 = Timer::Ready(*(Timer **)(iVar28 + 0x158),(void *)0x0);
  if (!bVar23) {
    return;
  }
  __this_02 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (TimeManager *)0x0) goto LAB_00072f06;
  bVar23 = TimeManager::get_NetworkTimeSynchronized(__this_02,(void *)0x0);
  if (!bVar23) {
    return;
  }
  iVar40 = *(int *)(iVar28 + 0x168);
  pvVar30 = extraout_r1_10;
  if (iVar40 != 0) {
    pvVar30 = *(void **)(iVar28 + 0xc);
  }
  if (iVar40 == 0 || pvVar30 == (void *)0x0) goto LAB_00072f06;
  pvVar45 = *(void **)(iVar40 + 8);
  UVar2 = UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStackY_27c + 0xc),pvVar30)
  ;
  rhs.y = (float)extraout_s4;
  rhs.x = (float)extraout_s3;
  rhs.z = extraout_s5;
  bVar23 = UnityEngine.Vector3::op_Inequality((void *)0x0,UVar2,rhs,pvVar45);
  if (bVar23) {
LAB_00072e58:
    if (*(void **)(iVar28 + 0xc) == (void *)0x0) goto LAB_00072f06;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStackY_294 + 0xc),*(void **)(iVar28 + 0xc));
    if (*(void **)(iVar28 + 0xc) == (void *)0x0) goto LAB_00072f06;
    UVar2 = UnityEngine.Transform::get_eulerAngles
                      ((UnityEngine_Transform *)auStackY_294,*(void **)(iVar28 + 0xc));
    __this_03 = (SendTransformStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cc88);
    elurAngles.y = (float)extraout_s4_00;
    elurAngles.x = (float)extraout_s3_00;
    elurAngles.z = extraout_s5_00;
    UVar2.y = (float)extraout_s1;
    UVar2.x = (float)extraout_s0;
    UVar2.z = extraout_s2;
    SendTransformStateRequest::_ctor(__this_03,UVar2,elurAngles,(void *)auStackY_294._12_4_);
    if (*(NetworkManager **)(iVar28 + 0x164) == (NetworkManager *)0x0) goto LAB_00072f06;
    NetworkManager::SendRequest(*(NetworkManager **)(iVar28 + 0x164),__this_03,(void *)0x0);
    if (*(void **)(iVar28 + 0xc) == (void *)0x0) goto LAB_00072f06;
    iVar40 = *(int *)(iVar28 + 0x168);
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStackY_2ac + 0xc),*(void **)(iVar28 + 0xc));
    pvVar30 = extraout_r1_12;
    if (iVar40 != 0) {
      auVar49._0_8_ = uStackY_29c;
      *(undefined4 *)(iVar40 + 8) = auStackY_2ac._12_4_;
      *(undefined8 *)(iVar40 + 0xc) = uStackY_29c;
      pvVar30 = *(void **)(iVar28 + 0xc);
    }
    if (iVar40 == 0 || pvVar30 == (void *)0x0) goto LAB_00072f06;
    iVar40 = *(int *)(iVar28 + 0x168);
    UnityEngine.Transform::get_eulerAngles((UnityEngine_Transform *)auStackY_2ac,pvVar30);
    if (iVar40 == 0) goto LAB_00072f06;
    *(undefined4 *)(iVar40 + 0x14) = auStackY_2ac._4_4_;
  }
  else {
    iVar40 = *(int *)(iVar28 + 0x168);
    pvVar30 = extraout_r1_11;
    if (iVar40 != 0) {
      pvVar30 = *(void **)(iVar28 + 0xc);
    }
    if (iVar40 == 0 || pvVar30 == (void *)0x0) goto LAB_00072f06;
    fVar47 = *(float *)(iVar40 + 0x14);
    UnityEngine.Transform::get_eulerAngles((UnityEngine_Transform *)auStackY_27c,pvVar30);
    if (fVar47 != (float)auStackY_27c._4_4_) goto LAB_00072e58;
  }
  if (*(Timer **)(iVar28 + 0x158) != (Timer *)0x0) {
    Timer::Do(*(Timer **)(iVar28 + 0x158),(void *)0x0);
    return;
  }
LAB_00072f06:
  __this_04 = (LocalPlayer *)func_0x00e899f0();
  if (cRam0141c4bc == '\0') {
    uVar25 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar25;
    uVar25 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar25;
    cRam0141c4bc = '\x01';
  }
  if (__this_04->hpRecoveryTimer != (Timer *)0x0) {
    bVar23 = Timer::Ready(__this_04->hpRecoveryTimer,(void *)0x0);
    if (!bVar23) {
      return;
    }
    bVar23 = Player::InPlayingState((Player *)__this_04,method_07);
    if (!bVar23) {
      return;
    }
    if (__this_04->playerSkill != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(__this_04->playerSkill,7,method_08);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (((pGVar26 != (GameApp *)0x0) &&
          (__this_05 = GameApp::GetGameWorld(pGVar26,(void *)0x0), __this_05 != (GameWorld *)0x0))
         && (pTVar41 = GameWorld::get_TeamSkills(__this_05,(void *)0x0), pTVar41 != (TeamSkill *)0x0
            )) {
        fVar47 = pTVar41->teamHpRecovery;
        pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar26 != (GameApp *)0x0) &&
           (__this_06 = GameApp::GetGameMode(pGVar26,(void *)0x0), __this_06 != (GameMode *)0x0)) {
          uVar48 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                  CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar47),2);
          pvVar30 = (void *)uVar48;
          bVar23 = GameMode::IsVSMode(__this_06,(void *)0x0);
          fVar47 = extraout_s0_00;
          if (bVar23) {
            if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
              fVar47 = (float)func_0x00e97f1c();
            }
            fVar47 = VSMath::GetAutoRecoverInVS((void *)0x0,fVar47,pvVar30);
            pvVar30 = extraout_r0_02;
          }
          RecoveHP(__this_04,fVar47,pvVar30);
          if (__this_04->hpRecoveryTimer != (Timer *)0x0) {
            pTVar43 = __this_04->hpRecoveryTimer->info;
            fVar47 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            if (pTVar43 != (TimerInfo *)0x0) {
              pTVar43->lastDoTime = extraout_r0_03;
              return;
            }
            iVar28 = func_0x00e899f0(fVar47,extraout_s1_00);
            if (*(char *)(iVar28 + 0xc) != '\0') {
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar28 = *(int *)(iVar28 + 8);
              if (iVar28 == 0) {
                iVar28 = func_0x00e899f0();
                if (*(int *)(iVar28 + 8) != 0) {
                  return;
                }
                iVar28 = func_0x00e899f0(0);
                if (*(char *)(iVar28 + 0xc) == '\0') {
                  return;
                }
                fVar47 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                uVar48 = auVar49._0_8_;
                iVar28 = *(int *)(iVar28 + 8);
                if (iVar28 != 0) {
                  uVar48 = CONCAT44(extraout_r0_05,extraout_r0_05);
                  fVar47 = *(float *)(iVar28 + 8);
                }
                uVar48 = FloatVectorSub(uVar48,CONCAT44(extraout_s1_02,fVar47),2,0x20);
                if (iVar28 != 0) {
                  return;
                }
                iVar28 = func_0x00e899f0((int)uVar48,(int)((ulonglong)uVar48 >> 0x20));
                if (cRam0141dc80 == '\0') {
                  uVar25 = func_0x00e8f1d0(0x3d9);
                  *(undefined4 *)PTR_DAT_0127e770 = uVar25;
                  uVar25 = func_0x00e8f1d0(0x130);
                  *(undefined4 *)PTR_DAT_0127cf80 = uVar25;
                  cRam0141dc80 = '\x01';
                }
                puVar6 = PTR_DAT_0127e770;
                *(undefined1 *)(iVar28 + 0x10) = 1;
                *(undefined1 *)(iVar28 + 0x11) = 1;
                *(undefined4 *)(iVar28 + 0x14) = 0x3f800000;
                *(undefined1 *)(iVar28 + 0x18) = 1;
                *(undefined1 *)(iVar28 + 0x19) = 1;
                *(undefined4 *)(iVar28 + 0x1c) = 0x3f800000;
                puVar14 = PTR_DAT_0127cf80;
                *(undefined4 *)(iVar28 + 0x28) = *(undefined4 *)puVar6;
                *(undefined4 *)(iVar28 + 0x2c) = *(undefined4 *)puVar14;
                if (pcRam014249f4 == (code *)0x0) {
                  pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam014249f4)(iVar28);
                return;
              }
              uVar48 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),
                                      CONCAT44(extraout_s1_01,*(undefined4 *)(iVar28 + 8)),2,0x20);
              if (*(float *)(iVar28 + 0xc) < (float)uVar48) {
                return;
              }
            }
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
