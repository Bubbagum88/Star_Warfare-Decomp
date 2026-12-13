// StoreUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StoreUI__ShowRewardMsg (StoreUI_o* __this, const MethodInfo* method);
// RVA 0x210c18

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoreUI::ShowRewardMsg(StoreUI *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined *puVar4;
  undefined1 (*pauVar5) [16];
  bool bVar6;
  byte bVar7;
  ushort c;
  System_Collections_ArrayList *pSVar8;
  System_Collections_ArrayList *pSVar9;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UISpriteX *__this_00;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UISpriteSet *__this_01;
  undefined4 uVar10;
  GameApp *pGVar11;
  UserState *pUVar12;
  int *piVar13;
  int iVar14;
  undefined4 *puVar15;
  System_String *pSVar16;
  UIControl *pUVar17;
  undefined8 *extraout_r0_11;
  float extraout_r0_12;
  float extraout_r0_13;
  undefined8 *extraout_r0_14;
  float extraout_r0_15;
  float extraout_r0_16;
  float extraout_r0_17;
  Weapon *pWVar18;
  UIDialog *__this_02;
  void *pvVar19;
  Armor *__this_03;
  void *pvVar20;
  void *pvVar21;
  uint uVar22;
  UIBlock *pUVar23;
  System_String *pSVar24;
  undefined8 *puVar25;
  void *extraout_r1;
  void *pvVar26;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  undefined **ppuVar27;
  System_Collections_ArrayList **method_00;
  int buttonId;
  undefined1 extraout_r2;
  void *method_01;
  void *method_02;
  undefined8 *extraout_r2_00;
  int extraout_r2_01;
  int iVar28;
  int extraout_r2_02;
  Armor *__this_04;
  void *extraout_r2_03;
  void *extraout_r2_04;
  System_String *font;
  float extraout_r3;
  int extraout_r3_00;
  int iVar29;
  int extraout_r3_01;
  int extraout_r3_02;
  System_String *text;
  undefined *puVar30;
  undefined4 uVar31;
  UIImage *pUVar32;
  byte *pbVar33;
  Armor *pAVar34;
  MessageBoxUI *pMVar35;
  undefined8 *puVar36;
  float fVar37;
  float fVar38;
  Armor *pAVar39;
  FrFont *__this_05;
  undefined1 *puVar40;
  UnityEngine_Rect *pUVar41;
  undefined4 *puVar42;
  undefined8 *puVar43;
  uint uVar44;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float CharacterSpacing;
  float CharacterSpacing_00;
  float extraout_s0_01;
  UnityEngine_Vector2 UVar45;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar48 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar49 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar54 [16];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_16 [12];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_18 [12];
  undefined1 auVar62 [16];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 auVar66 [12];
  undefined1 auVar63 [16];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_23 [12];
  undefined1 auVar64 [16];
  UnityEngine_Rect UVar65;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined1 extraout_var_32 [12];
  UnityEngine_Color color;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  undefined1 auVar73 [12];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar74;
  undefined8 uVar75;
  undefined8 uVar76;
  undefined8 uVar77;
  undefined8 uVar78;
  undefined8 uVar79;
  undefined8 uVar80;
  undefined8 uVar81;
  undefined8 uVar82;
  void *in_stack_fffffbe0;
  undefined4 uStack_41c;
  undefined4 *puStack_418;
  int iStack_414;
  Armor *pAStack_410;
  System_String *pSStack_40c;
  MessageBoxUI *pMStack_408;
  undefined8 ****ppppuStack_404;
  undefined4 uStack_400;
  void *in_stack_fffffc04;
  undefined4 uStack_3f8;
  undefined4 *puStack_3f4;
  Armor *pAStack_3ec;
  Armor *pAStack_3e8;
  MessageBoxUI *pMStack_3e4;
  undefined8 ***pppuStack_3e0;
  undefined4 uStack_3dc;
  undefined1 auStack_3d8 [16];
  Armor *pAStack_3c8;
  Armor *pAStack_3c4;
  void *pvStack_3c0;
  undefined8 **ppuStack_3bc;
  float fStack_3b8;
  void *pvStack_3b4;
  UnityEngine_GameObject **ppUStack_3b0;
  Armor *pAStack_3ac;
  int iStack_3a8;
  undefined4 *puStack_3a4;
  float fStack_3a0;
  undefined4 uStack_39c;
  undefined8 *puStack_398;
  int iStack_394;
  byte *pbStack_390;
  void *pvStack_38c;
  undefined8 *puStack_388;
  undefined4 uStack_384;
  undefined1 auStack_380 [8];
  undefined4 *puStack_378;
  undefined4 *puStack_374;
  undefined8 uStack_370;
  System_Collections_ArrayList *pSStack_368;
  System_String *pSStack_364;
  undefined1 (*pauStack_360) [16];
  undefined4 *puStack_35c;
  undefined4 *puStack_358;
  undefined4 *puStack_354;
  System_Collections_ArrayList *pSStack_350;
  System_Collections_ArrayList *pSStack_34c;
  System_String *pSStack_348;
  undefined1 (*pauStack_344) [16];
  undefined4 *puStack_340;
  int iStack_33c;
  System_Collections_ArrayList *pSStack_338;
  System_String *pSStack_334;
  undefined1 (*pauStack_330) [16];
  undefined4 *puStack_32c;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined4 *puStack_318;
  float fStack_314;
  float fStack_310;
  float fStack_30c;
  undefined8 uStack_308;
  undefined *puStack_2fc;
  undefined *puStack_2f8;
  undefined8 *puStack_2f4;
  undefined *puStack_2f0;
  undefined1 *puStack_2ec;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 auStack_2d8 [2];
  undefined4 uStack_2c8;
  undefined4 *puStack_2c4;
  undefined4 uStack_280;
  undefined4 *puStack_27c;
  undefined8 *puStack_278;
  UIImage *pUStack_274;
  undefined4 uStack_270;
  undefined8 *puStack_26c;
  float ***pppfStack_268;
  undefined4 uStack_264;
  float fStack_260;
  undefined4 uStack_25c;
  UnityEngine_Rect UStack_240;
  undefined1 auStack_230 [20];
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  UnityEngine_Rect UStack_210;
  undefined1 auStack_200 [20];
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  UnityEngine_Rect UStack_1e0;
  undefined1 auStack_1d0 [20];
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  UnityEngine_Rect UStack_1b0;
  undefined1 auStack_1a0 [20];
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  UnityEngine_Rect UStack_180;
  undefined1 auStack_170 [20];
  void *pvStack_15c;
  float fStack_158;
  float fStack_154;
  undefined1 auStack_150 [32];
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [32];
  undefined8 uStack_c0;
  void *pvStack_b8;
  float fStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  UnityEngine_Rect aUStack_a0 [2];
  float **ppfStack_58;
  undefined4 uStack_54;
  void *in_stack_ffffffb0;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  StoreUI *pSStack_44;
  float *pfStack_30;
  undefined4 uStack_2c;
  void *in_stack_ffffffd8;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e638 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar10;
    uVar10 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x7a);
    cRam0141e638 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar10;
  }
  puVar4 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar11 == (GameApp *)0x0) ||
     (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0)) {
LAB_00214f4a:
    func_0x00e899f0();
LAB_00214f4e:
    func_0x00e899f0();
  }
  else {
    if (pUVar12->showRewardMsg == false) {
      return;
    }
    if (__this->msgUI == (MessageBoxUI *)0x0) goto LAB_00214f4a;
    bVar6 = UIControl::get_Visible((UIControl *)__this->msgUI,(void *)0x0);
    if (bVar6) {
      return;
    }
    uVar10 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar10);
    piVar13 = (int *)func_0x00e860a0(uVar10,5);
    if (piVar13 == (int *)0x0) goto LAB_00214f4a;
    if (piVar13[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar30 = PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      iVar14 = 0;
LAB_00214d92:
      piVar13[4] = iVar14;
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
      goto LAB_00214f4a;
      iStack_24 = pUVar12->rewardNumber;
      puVar15 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_24);
      if ((uint)piVar13[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar15 != (undefined4 *)0x0) &&
         (iVar14 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar15), iVar14 == 0))
      goto LAB_00214f52;
      piVar13[5] = (int)puVar15;
      if ((uint)piVar13[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar4 = PTR_DAT_0127f0d8;
      if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
        iVar14 = 0;
      }
      else {
        iVar14 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),**(undefined4 **)PTR_DAT_0127f0d8)
        ;
        if (iVar14 != 1) goto LAB_00214f52;
        iVar14 = *(int *)puVar4;
      }
      piVar13[6] = iVar14;
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
      goto LAB_00214f4a;
      puVar15 = pUVar12->rewardAdsName;
      if ((uint)piVar13[3] < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar15 != (undefined4 *)0x0) &&
         (iVar14 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar15), iVar14 == 0))
      goto LAB_00214f52;
      piVar13[7] = (int)puVar15;
      if ((uint)piVar13[3] < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar4 = PTR_DAT_0127c8e8;
      if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
        iVar14 = 0;
      }
      else {
        iVar14 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),**(undefined4 **)PTR_DAT_0127c8e8)
        ;
        if (iVar14 != 1) goto LAB_00214f52;
        iVar14 = *(int *)puVar4;
      }
      piVar13[8] = iVar14;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar16 = System.String::Concat((void *)0x0,piVar13,(void *)0x0);
      puVar4 = PTR_DAT_0127e7f0;
      pMVar35 = __this->msgUI;
      iVar14 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)puVar4;
      }
      if ((pMVar35 != (MessageBoxUI *)0x0) &&
         (MessageBoxUI::CreateConfirm
                    (pMVar35,pSVar16,*(byte *)(*(int *)(iVar14 + 0x50) + 0x2f),
                     *(byte *)(*(int *)(iVar14 + 0x50) + 0x1c),in_stack_ffffffd8),
         __this->msgUI != (MessageBoxUI *)0x0)) {
        func_0x00e97d5c(&uStack_20,0xe);
        (*(code *)*puStack_1c)(uStack_20);
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)) {
          pUVar12->showRewardMsg = false;
          return;
        }
      }
      goto LAB_00214f4e;
    }
    iVar14 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),**(undefined4 **)PTR_DAT_0127f0d4);
    if (iVar14 == 1) {
      iVar14 = *(int *)puVar30;
      goto LAB_00214d92;
    }
  }
LAB_00214f52:
  func_0x00e89c8c();
  iVar14 = func_0x001c50f0();
  uStack_2c = 0x214f5b;
  pSStack_44 = __this;
  pfStack_30 = &aUStack_a0[9].m_Width;
  if (cRam0141e640 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x4cb);
    *(undefined4 *)PTR_DAT_0127f108 = uVar10;
    cRam0141e640 = '\x01';
  }
  puVar4 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar11 != (GameApp *)0x0) &&
     (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), puVar30 = PTR_DAT_0127e7f0,
     pUVar12 != (UserState *)0x0)) {
    if (pUVar12->showmovie == false) {
      return;
    }
    pMVar35 = *(MessageBoxUI **)(iVar14 + 0xb0);
    pSVar16 = *(System_String **)PTR_DAT_0127f108;
    if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pMVar35 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirmMovie
                  (pMVar35,pSVar16,0,*(byte *)(*(int *)(*(int *)puVar30 + 0x50) + 0x1e),
                   in_stack_ffffffb0), *(int *)(iVar14 + 0xb0) != 0)) {
      func_0x00e97d5c(&uStack_4c,0xe);
      (*(code *)*puStack_48)(uStack_4c);
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 != (GameApp *)0x0) &&
         (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)) {
        pUVar12->showmovie = false;
        return;
      }
    }
  }
  uVar81 = func_0x00e899f0();
  puVar25 = (undefined8 *)((ulonglong)uVar81 >> 0x20);
  iVar14 = (int)uVar81;
  uStack_54 = 0x215097;
  auVar67 = (undefined1  [16])0x0;
  uStack_c0._0_1_ = false;
  uStack_c0._1_1_ = false;
  uStack_c0._2_1_ = false;
  uStack_c0._3_1_ = 0;
  uStack_c0._4_4_ = 0.0;
  pvStack_b8 = (void *)0x0;
  fStack_b4 = 0.0;
  aUStack_a0[0].m_XMin = 0.0;
  aUStack_a0[0].m_YMin = 0.0;
  aUStack_a0[0].m_Width = 0.0;
  aUStack_a0[0].m_Height = 0.0;
  puVar36 = &uStack_b0;
  auStack_e0._16_4_ = 0.0;
  auStack_e0._20_4_ = 0.0;
  auStack_e0._24_4_ = 0.0;
  auStack_e0._28_4_ = 0.0;
  pUVar32 = (UIImage *)auStack_e0;
  uStack_b0._0_4_ = 0.0;
  uStack_b0._4_4_ = (void *)0x0;
  uStack_a8 = 0;
  auStack_e0._0_4_ = (void *)0x0;
  auStack_e0._4_4_ = (void *)0x0;
  auStack_e0._8_4_ = (void *)0x0;
  auStack_e0._12_4_ = 0;
  uStack_f0 = 0;
  uStack_e8 = 0;
  uStack_100 = 0;
  uStack_f8 = 0;
  uStack_110 = 0;
  uStack_108 = 0;
  uStack_120._0_4_ = 0.0;
  uStack_120._4_4_ = (void *)0x0;
  uStack_118 = 0;
  uStack_130._0_1_ = false;
  uStack_130._1_1_ = false;
  uStack_130._2_1_ = false;
  uStack_130._3_1_ = 0;
  uStack_130._4_4_ = 0.0;
  uStack_128._0_4_ = 0.0;
  uStack_128._4_4_ = 0.0;
  auStack_150._16_4_ = 0.0;
  auStack_150._20_4_ = 0.0;
  auStack_150._24_4_ = 0.0;
  auStack_150._28_4_ = 0.0;
  piVar13 = *(int **)(iVar14 + 0x44);
  fVar38 = extraout_r3;
  puVar43 = extraout_r2_00;
  ppfStack_58 = &pfStack_30;
  uVar82 = CONCAT44(&uStack_130,iVar14);
  if ((piVar13 != (int *)0x0) &&
     (pUVar17 = *(UIControl **)
                 ((int)piVar13 +
                 ((int)puVar25 * *(int *)(piVar13[2] + 8) + 1) * *(int *)(*piVar13 + 0x80) + 0x10),
     uVar82 = uVar81, pUVar17 != (UIControl *)0x0)) {
    UIControl::set_Visible(pUVar17,false,(void *)0x0);
    piVar13 = *(int **)(iVar14 + 0x44);
    pUVar17 = (UIControl *)0x0;
    if (piVar13 != (int *)0x0) {
      pUVar17 = *(UIControl **)
                 ((int)piVar13 +
                 ((int)puVar25 * *(int *)(piVar13[2] + 8) + 2) * *(int *)(*piVar13 + 0x80) + 0x10);
    }
    if (piVar13 != (int *)0x0 && pUVar17 != (UIControl *)0x0) {
      UIControl::set_Visible(pUVar17,false,(void *)0x0);
      piVar13 = *(int **)(iVar14 + 0x44);
      pUVar17 = (UIControl *)0x0;
      if (piVar13 != (int *)0x0) {
        pUVar17 = *(UIControl **)
                   ((int)piVar13 +
                   ((int)puVar25 * *(int *)(piVar13[2] + 8) + 3) * *(int *)(*piVar13 + 0x80) + 0x10)
        ;
      }
      if (piVar13 != (int *)0x0 && pUVar17 != (UIControl *)0x0) {
        UIControl::set_Visible(pUVar17,false,(void *)0x0);
        piVar13 = *(int **)(iVar14 + 0x44);
        pvVar26 = extraout_r1;
        if (piVar13 != (int *)0x0) {
          pvVar26 = *(void **)((int)piVar13 +
                              ((int)puVar25 * *(int *)(piVar13[2] + 8) + 1) *
                              *(int *)(*piVar13 + 0x80) + 0x10);
        }
        if (piVar13 != (int *)0x0 && pvVar26 != (void *)0x0) {
          pUVar32 = (UIImage *)auStack_150;
          unaff_d10 = CONCAT44(extraout_r3,extraout_r3);
          unaff_d11 = CONCAT44(extraout_r2_00,extraout_r2_00);
          UVar65 = UIImage::get_Rect(pUVar32,pvVar26);
          aUStack_a0[0].m_YMin = (float)auStack_150._4_4_;
          aUStack_a0[0].m_XMin = (float)auStack_150._0_4_;
          aUStack_a0[0].m_Height = (float)auStack_150._12_4_;
          aUStack_a0[0].m_Width = (float)auStack_150._8_4_;
          UnityEngine.Rect::get_x(UVar65,aUStack_a0);
          piVar13 = *(int **)(iVar14 + 0x44);
          if (extraout_r3 <= (float)extraout_r2_00) {
            if (piVar13 != (int *)0x0) {
              iVar29 = (int)puVar25 * *(int *)(piVar13[2] + 8);
              if ((float)extraout_r2_00 <= extraout_r3) {
                pUVar17 = *(UIControl **)
                           ((int)piVar13 + (iVar29 + 3) * *(int *)(*piVar13 + 0x80) + 0x10);
                if (pUVar17 != (UIControl *)0x0) {
                  UIControl::set_Visible(pUVar17,true,(void *)0x0);
                  piVar13 = *(int **)(iVar14 + 0x44);
                  if (piVar13 != (int *)0x0) {
                    pUVar32 = *(UIImage **)
                               ((int)piVar13 +
                               ((int)puVar25 * *(int *)(piVar13[2] + 8) + 3) *
                               *(int *)(*piVar13 + 0x80) + 0x10);
                    puVar36 = puVar25;
                  }
                  if (piVar13 != (int *)0x0 && pUVar32 != (UIImage *)0x0) {
                    uVar82 = CONCAT44((UIImage *)(auStack_230 + 0x10),iVar14);
                    UVar65 = UIImage::get_Rect((UIImage *)(auStack_230 + 0x10),pUVar32);
                    uStack_130._4_4_ = fStack_21c;
                    uStack_130._0_1_ = (bool)auStack_230[0x10];
                    uStack_130._1_1_ = (bool)auStack_230[0x11];
                    uStack_130._2_1_ = (bool)auStack_230[0x12];
                    uStack_130._3_1_ = auStack_230[0x13];
                    uStack_128._4_4_ = fStack_214;
                    uStack_128._0_4_ = fStack_218;
                    UnityEngine.Rect::get_y(UVar65,&uStack_130);
                    piVar13 = *(int **)(iVar14 + 0x44);
                    pvVar26 = extraout_r1_06;
                    if (piVar13 != (int *)0x0) {
                      pvVar26 = *(void **)((int)piVar13 +
                                          ((int)puVar36 * *(int *)(piVar13[2] + 8) + 3) *
                                          *(int *)(*piVar13 + 0x80) + 0x10);
                    }
                    fVar38 = extraout_r0_17;
                    if (piVar13 != (int *)0x0 && pvVar26 != (void *)0x0) {
                      UVar65 = UIImage::get_Rect((UIImage *)auStack_230,pvVar26);
                      auStack_150._20_4_ = auStack_230._4_4_;
                      auStack_150._16_4_ = auStack_230._0_4_;
                      auStack_150._28_4_ = auStack_230._12_4_;
                      auStack_150._24_4_ = auStack_230._8_4_;
                      UVar65.m_XMin = UnityEngine.Rect::get_height(UVar65,auStack_150 + 0x10);
                      UVar65.m_YMin = (float)extraout_var_28._0_4_;
                      UVar65.m_Width = (float)extraout_var_28._4_4_;
                      UVar65.m_Height = (float)extraout_var_28._8_4_;
                      UStack_240._0_8_ = auVar67._0_8_;
                      UStack_240._8_8_ = auVar67._8_8_;
                      uStack_25c = 0;
                      UnityEngine.Rect::_ctor
                                (UVar65,(float)extraout_d2_03,
                                 (float)((ulonglong)extraout_d2_03 >> 0x20),width_03,height_04,
                                 &UStack_240);
                      pUVar41 = &UStack_240;
LAB_00215626:
                      fStack_260 = pUVar41->m_Height;
                      uStack_25c = 0;
                      UIControlVisible::SetClip
                                ((UIControlVisible *)pUVar32,UVar65,(void *)pUVar41->m_XMin);
                      return;
                    }
                  }
                }
              }
              else {
                pUVar17 = *(UIControl **)
                           ((int)piVar13 + (iVar29 + 2) * *(int *)(*piVar13 + 0x80) + 0x10);
                if (pUVar17 != (UIControl *)0x0) {
                  UIControl::set_Visible(pUVar17,true,(void *)0x0);
                  piVar13 = *(int **)(iVar14 + 0x44);
                  pUVar17 = (UIControl *)0x0;
                  if (piVar13 != (int *)0x0) {
                    pUVar17 = *(UIControl **)
                               ((int)piVar13 +
                               ((int)puVar25 * *(int *)(piVar13[2] + 8) + 3) *
                               *(int *)(*piVar13 + 0x80) + 0x10);
                  }
                  if (piVar13 != (int *)0x0 && pUVar17 != (UIControl *)0x0) {
                    UIControl::set_Visible(pUVar17,true,(void *)0x0);
                    piVar13 = *(int **)(iVar14 + 0x44);
                    bVar6 = piVar13 != (int *)0x0;
                    pvVar26 = extraout_r1_03;
                    iVar29 = extraout_r3_01;
                    puVar43 = extraout_r2_00;
                    iVar28 = extraout_r2_02;
                    if (bVar6) {
                      iVar28 = (int)puVar25 * *(int *)(piVar13[2] + 8);
                      iVar29 = *(int *)(*piVar13 + 0x80);
                      piVar13 = piVar13 + 4;
                      pvVar26 = *(void **)((int)piVar13 + iVar29 * (iVar28 + 3));
                      puVar43 = puVar25;
                    }
                    if (bVar6 && pvVar26 != (void *)0x0) {
                      pUVar32 = *(UIImage **)((int)piVar13 + iVar29 * (iVar28 + 2));
                      UVar65 = UIImage::get_Rect((UIImage *)(auStack_1d0 + 0x10),pvVar26);
                      uStack_f0 = CONCAT44(fStack_1bc,auStack_1d0._16_4_);
                      uStack_e8 = CONCAT44(fStack_1b4,fStack_1b8);
                      UnityEngine.Rect::get_y(UVar65,&uStack_f0);
                      piVar13 = *(int **)(iVar14 + 0x44);
                      pvVar26 = extraout_r1_04;
                      if (piVar13 != (int *)0x0) {
                        pvVar26 = *(void **)((int)piVar13 +
                                            (*(int *)(piVar13[2] + 8) * (int)puVar43 + 3) *
                                            *(int *)(*piVar13 + 0x80) + 0x10);
                      }
                      puVar36 = extraout_r0_14;
                      uVar82 = CONCAT44((UIImage *)(auStack_1d0 + 0x10),iVar14);
                      if (piVar13 != (int *)0x0 && pvVar26 != (void *)0x0) {
                        fVar38 = 0.0;
                        UVar65 = UIImage::get_Rect((UIImage *)auStack_1d0,pvVar26);
                        uStack_100 = CONCAT44(auStack_1d0._4_4_,auStack_1d0._0_4_);
                        uStack_f8 = CONCAT44(auStack_1d0._12_4_,auStack_1d0._8_4_);
                        __this_15.m_XMin = UnityEngine.Rect::get_height(UVar65,&uStack_100);
                        __this_15.m_YMin = (float)extraout_var_26._0_4_;
                        __this_15.m_Width = (float)extraout_var_26._4_4_;
                        __this_15.m_Height = (float)extraout_var_26._8_4_;
                        UStack_1e0._0_8_ = auVar67._0_8_;
                        UStack_1e0._8_8_ = auVar67._8_8_;
                        uStack_25c = 0;
                        fStack_260 = extraout_r0_15;
                        UnityEngine.Rect::_ctor
                                  (__this_15,(float)extraout_d2_01,
                                   (float)((ulonglong)extraout_d2_01 >> 0x20),width_01,height_02,
                                   &UStack_1e0);
                        uVar82 = CONCAT44((UIImage *)auStack_1d0,iVar14);
                        if (pUVar32 != (UIImage *)0x0) {
                          fStack_260 = UStack_1e0.m_Height;
                          uStack_25c = 0;
                          UIControlVisible::SetClip
                                    ((UIControlVisible *)pUVar32,__this_15,(void *)UStack_1e0.m_XMin
                                    );
                          piVar13 = *(int **)(iVar14 + 0x44);
                          puVar36 = extraout_r0_14;
                          if (piVar13 != (int *)0x0) {
                            pUVar32 = *(UIImage **)
                                       ((int)piVar13 +
                                       (*(int *)(piVar13[2] + 8) * (int)puVar43 + 3) *
                                       *(int *)(*piVar13 + 0x80) + 0x10);
                            puVar36 = puVar43;
                          }
                          uVar82 = CONCAT44((UIImage *)auStack_1d0,iVar14);
                          if (piVar13 != (int *)0x0 && pUVar32 != (UIImage *)0x0) {
                            UVar65 = UIImage::get_Rect((UIImage *)(auStack_200 + 0x10),pUVar32);
                            uStack_110 = CONCAT44(fStack_1ec,auStack_200._16_4_);
                            uStack_108 = CONCAT44(fStack_1e4,fStack_1e8);
                            UnityEngine.Rect::get_y(UVar65,&uStack_110);
                            piVar13 = *(int **)(iVar14 + 0x44);
                            pvVar26 = extraout_r1_05;
                            if (piVar13 != (int *)0x0) {
                              pvVar26 = *(void **)((int)piVar13 +
                                                  ((int)puVar36 * *(int *)(piVar13[2] + 8) + 3) *
                                                  *(int *)(*piVar13 + 0x80) + 0x10);
                            }
                            fVar38 = extraout_r0_16;
                            uVar82 = CONCAT44((UIImage *)(auStack_200 + 0x10),iVar14);
                            if (piVar13 != (int *)0x0 && pvVar26 != (void *)0x0) {
                              UVar65 = UIImage::get_Rect((UIImage *)auStack_200,pvVar26);
                              uStack_120._4_4_ = (void *)auStack_200._4_4_;
                              uStack_120._0_4_ = (float)auStack_200._0_4_;
                              uStack_118 = CONCAT44(auStack_200._12_4_,auStack_200._8_4_);
                              UVar65.m_XMin = UnityEngine.Rect::get_height(UVar65,&uStack_120);
                              UVar65.m_YMin = (float)extraout_var_27._0_4_;
                              UVar65.m_Width = (float)extraout_var_27._4_4_;
                              UVar65.m_Height = (float)extraout_var_27._8_4_;
                              UStack_210._0_8_ = auVar67._0_8_;
                              UStack_210._8_8_ = auVar67._8_8_;
                              uStack_25c = 0;
                              UnityEngine.Rect::_ctor
                                        (UVar65,(float)extraout_d2_02,
                                         (float)((ulonglong)extraout_d2_02 >> 0x20),width_02,
                                         height_03,&UStack_210);
                              pUVar41 = &UStack_210;
                              goto LAB_00215626;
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
            pUVar17 = (UIControl *)0x0;
            if (piVar13 != (int *)0x0) {
              pUVar17 = *(UIControl **)
                         ((int)piVar13 +
                         ((int)puVar25 * *(int *)(piVar13[2] + 8) + 3) * *(int *)(*piVar13 + 0x80) +
                         0x10);
            }
            if (piVar13 != (int *)0x0 && pUVar17 != (UIControl *)0x0) {
              UIControl::set_Visible(pUVar17,true,(void *)0x0);
              piVar13 = *(int **)(iVar14 + 0x44);
              pUVar17 = (UIControl *)0x0;
              if (piVar13 != (int *)0x0) {
                pUVar17 = *(UIControl **)
                           ((int)piVar13 +
                           ((int)puVar25 * *(int *)(piVar13[2] + 8) + 1) * *(int *)(*piVar13 + 0x80)
                           + 0x10);
              }
              if (piVar13 != (int *)0x0 && pUVar17 != (UIControl *)0x0) {
                UIControl::set_Visible(pUVar17,true,(void *)0x0);
                piVar13 = *(int **)(iVar14 + 0x44);
                puVar43 = extraout_r2_00;
                if (piVar13 != (int *)0x0) {
                  pUVar32 = *(UIImage **)
                             ((int)piVar13 +
                             ((int)puVar25 * *(int *)(piVar13[2] + 8) + 3) *
                             *(int *)(*piVar13 + 0x80) + 0x10);
                  puVar43 = puVar25;
                }
                if (piVar13 != (int *)0x0 && pUVar32 != (UIImage *)0x0) {
                  UVar65 = UIImage::get_Rect((UIImage *)(auStack_170 + 0x10),pUVar32);
                  uStack_b0._4_4_ = pvStack_15c;
                  uStack_b0._0_4_ = (float)auStack_170._16_4_;
                  uStack_a8 = CONCAT44(fStack_154,fStack_158);
                  UnityEngine.Rect::get_y(UVar65,puVar36);
                  piVar13 = *(int **)(iVar14 + 0x44);
                  pvVar26 = extraout_r1_00;
                  if (piVar13 != (int *)0x0) {
                    pvVar26 = *(void **)((int)piVar13 +
                                        (*(int *)(piVar13[2] + 8) * (int)puVar43 + 3) *
                                        *(int *)(*piVar13 + 0x80) + 0x10);
                  }
                  puVar36 = extraout_r0_11;
                  uVar82 = CONCAT44((UIImage *)(auStack_170 + 0x10),iVar14);
                  if (piVar13 != (int *)0x0 && pvVar26 != (void *)0x0) {
                    fVar38 = 0.0;
                    UVar65 = UIImage::get_Rect((UIImage *)auStack_170,pvVar26);
                    uStack_c0._4_4_ = (float)auStack_170._4_4_;
                    uStack_c0._0_1_ = (bool)auStack_170[0];
                    uStack_c0._1_1_ = (bool)auStack_170[1];
                    uStack_c0._2_1_ = (bool)auStack_170[2];
                    uStack_c0._3_1_ = auStack_170[3];
                    fStack_b4 = (float)auStack_170._12_4_;
                    pvStack_b8 = (void *)auStack_170._8_4_;
                    __this_14.m_XMin = UnityEngine.Rect::get_height(UVar65,&uStack_c0);
                    __this_14.m_YMin = (float)extraout_var_24._0_4_;
                    __this_14.m_Width = (float)extraout_var_24._4_4_;
                    __this_14.m_Height = (float)extraout_var_24._8_4_;
                    UStack_180._0_8_ = auVar67._0_8_;
                    UStack_180._8_8_ = auVar67._8_8_;
                    uStack_25c = 0;
                    UnityEngine.Rect::_ctor
                              (__this_14,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                               width,height_00,&UStack_180);
                    fStack_260 = UStack_180.m_Height;
                    uStack_25c = 0;
                    UIControlVisible::SetClip
                              ((UIControlVisible *)pUVar32,__this_14,(void *)UStack_180.m_XMin);
                    piVar13 = *(int **)(iVar14 + 0x44);
                    bVar6 = piVar13 != (int *)0x0;
                    pvVar26 = extraout_r1_01;
                    iVar29 = extraout_r3_00;
                    iVar28 = extraout_r2_01;
                    if (bVar6) {
                      iVar28 = *(int *)(piVar13[2] + 8) * (int)puVar43;
                      iVar29 = *(int *)(*piVar13 + 0x80);
                      piVar13 = piVar13 + 4;
                      pvVar26 = *(void **)((int)piVar13 + iVar29 * (iVar28 + 3));
                    }
                    uVar82 = CONCAT44((UIImage *)auStack_170,iVar14);
                    if (bVar6 && pvVar26 != (void *)0x0) {
                      pUVar32 = *(UIImage **)((int)piVar13 + iVar29 * (iVar28 + 1));
                      UVar65 = UIImage::get_Rect((UIImage *)(auStack_1a0 + 0x10),pvVar26);
                      auStack_e0._20_4_ = fStack_18c;
                      auStack_e0._16_4_ = auStack_1a0._16_4_;
                      auStack_e0._28_4_ = fStack_184;
                      auStack_e0._24_4_ = fStack_188;
                      UnityEngine.Rect::get_y(UVar65,auStack_e0 + 0x10);
                      piVar13 = *(int **)(iVar14 + 0x44);
                      pvVar26 = extraout_r1_02;
                      if (piVar13 != (int *)0x0) {
                        pvVar26 = *(void **)((int)piVar13 +
                                            (*(int *)(piVar13[2] + 8) * (int)puVar43 + 3) *
                                            *(int *)(*piVar13 + 0x80) + 0x10);
                      }
                      fVar38 = extraout_r0_12;
                      uVar82 = CONCAT44((UIImage *)(auStack_1a0 + 0x10),iVar14);
                      if (piVar13 != (int *)0x0 && pvVar26 != (void *)0x0) {
                        puVar43 = (undefined8 *)0x0;
                        UVar65 = UIImage::get_Rect((UIImage *)auStack_1a0,pvVar26);
                        auStack_e0._4_4_ = auStack_1a0._4_4_;
                        auStack_e0._0_4_ = auStack_1a0._0_4_;
                        auStack_e0._12_4_ = auStack_1a0._12_4_;
                        auStack_e0._8_4_ = auStack_1a0._8_4_;
                        UVar65.m_XMin = UnityEngine.Rect::get_height(UVar65,auStack_e0);
                        UVar65.m_YMin = (float)extraout_var_25._0_4_;
                        UVar65.m_Width = (float)extraout_var_25._4_4_;
                        UVar65.m_Height = (float)extraout_var_25._8_4_;
                        UStack_1b0._0_8_ = auVar67._0_8_;
                        UStack_1b0._8_8_ = auVar67._8_8_;
                        uStack_25c = 0;
                        fStack_260 = extraout_r0_13;
                        UnityEngine.Rect::_ctor
                                  (UVar65,(float)extraout_d2_00,
                                   (float)((ulonglong)extraout_d2_00 >> 0x20),width_00,height_01,
                                   &UStack_1b0);
                        uVar82 = CONCAT44((UIImage *)auStack_1a0,extraout_r0_13);
                        if (pUVar32 != (UIImage *)0x0) {
                          pUVar41 = &UStack_1b0;
                          goto LAB_00215626;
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
  uVar10 = (undefined4)((ulonglong)uVar82 >> 0x20);
  iVar14 = func_0x00e899f0();
  uStack_264 = 0x21564b;
  puStack_278 = (undefined8 *)fVar38;
  pUStack_274 = pUVar32;
  uStack_270 = uVar10;
  puStack_26c = puVar36;
  pppfStack_268 = &ppfStack_58;
  auVar66 = extraout_var_29;
  if (cRam0141e620 == '\0') {
    uVar10 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar10;
    uVar10 = func_0x00e8f1d0(0x4f8);
    *(undefined4 *)PTR_DAT_0127f1b8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x4f9);
    *(undefined4 *)PTR_DAT_0127f1bc = uVar10;
    uVar10 = func_0x00e8f1d0(0x4fa);
    *(undefined4 *)PTR_DAT_0127f1c0 = uVar10;
    cRam0141e620 = '\x01';
    auVar66 = extraout_var_30;
  }
  if (*(char *)(iVar14 + 0x51) == '\x05') {
    if (*(UserState **)(iVar14 + 0xc) != (UserState *)0x0) {
      pvVar26 = UserState::GetWeapons(*(UserState **)(iVar14 + 0xc),(void *)0x0);
      iVar29 = *(int *)(iVar14 + 0x54);
      if (iVar29 != 0) {
        if (*(uint *)(iVar29 + 0xc) < 6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pvVar26 != (void *)0x0) {
          uVar10 = *(undefined4 *)(iVar29 + 0x24);
          func_0x00e97d5c(&uStack_280,0x1f,pvVar26);
          pWVar18 = (Weapon *)(*(code *)*puStack_27c)(uStack_280,uVar10);
          if (pWVar18 != (Weapon *)0x0) {
            bVar7 = Weapon::get_Level(pWVar18,(void *)0x0);
            if (bVar7 != 0) {
              bVar7 = Weapon::get_Level(pWVar18,(void *)0x0);
              puVar4 = PTR_DAT_0127cb44;
              fVar38 = (float)(uint)bVar7;
              iVar29 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar29 = *(int *)puVar4;
              }
              if ((int)fVar38 < *(int *)(*(int *)(iVar29 + 0x50) + 0x84)) {
                __this_02 = *(UIDialog **)(iVar14 + 0x90);
                if (__this_02 != (UIDialog *)0x0) {
                  ppuVar27 = &PTR_DAT_0127f1b8;
                  goto LAB_002157e4;
                }
                goto LAB_002157f8;
              }
            }
            bVar7 = Weapon::get_Level(pWVar18,(void *)0x0);
            puVar4 = PTR_DAT_0127cb44;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            __this_02 = *(UIDialog **)(iVar14 + 0x90);
            if (__this_02 != (UIDialog *)0x0) {
              if ((uint)bVar7 == *(uint *)(*(int *)(*(int *)puVar4 + 0x50) + 0x84)) {
                ppuVar27 = &PTR_DAT_0127f1bc;
              }
              else {
                ppuVar27 = &PTR_DAT_0127f1c0;
              }
LAB_002157e4:
              UIDialog::SetButtonText(__this_02,0,*(System_String **)*ppuVar27,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  else if (*(int *)(iVar14 + 0x90) != 0) {
    uVar10 = *(undefined4 *)PTR_DAT_0127f1c0;
    iVar14 = *(int *)(*(int *)(iVar14 + 0x90) + 0x40);
    if (iVar14 == 0) {
      return;
    }
    if (*(int *)(iVar14 + 0x40) < 1) {
      return;
    }
    iVar14 = *(int *)(iVar14 + 0x3c);
    if (iVar14 == 0) {
LAB_0027b574:
      iVar14 = func_0x00e899f0();
      color.g = (float)extraout_var_32._0_4_;
      color.b = (float)extraout_var_32._4_4_;
      color.a = (float)extraout_var_32._8_4_;
      color.r = extraout_s0_01;
      puStack_278 = (undefined8 *)0x27b579;
      if (*(UIDialogButton **)(iVar14 + 0x40) != (UIDialogButton *)0x0) {
        UIDialogButton::SetText
                  (*(UIDialogButton **)(iVar14 + 0x40),buttonId,font,text,color,pUStack_274);
      }
      return;
    }
    if (*(int *)(iVar14 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      auVar66 = extraout_var_31;
    }
    puVar36 = puStack_26c;
    uVar31 = uStack_270;
    pUVar32 = pUStack_274;
    if (*(int *)(iVar14 + 0x10) == 0) goto LAB_0027b574;
    iVar14 = *(int *)(*(int *)(iVar14 + 0x10) + 0x4c);
    uVar82 = CONCAT44(uVar10,iVar14);
    if (iVar14 == 0) {
      uVar82 = func_0x00e899f0(0,uVar10,0);
      auVar66 = extraout_var;
    }
    uVar10 = (undefined4)((ulonglong)uVar82 >> 0x20);
    iVar14 = (int)uVar82;
    auVar73 = auVar67._4_12_;
    *(undefined4 *)(iVar14 + 0x38) = uVar10;
    puStack_278 = puVar43;
    pUStack_274 = pUVar32;
    uStack_270 = uVar31;
    puStack_26c = puVar36;
    if (cRam0141cd48 == '\0') {
      uVar10 = func_0x00e8e7f8(0x14d,uVar10,0);
      *(undefined4 *)PTR_DAT_0127d81c = uVar10;
      uVar10 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar10;
      uVar10 = func_0x00e8e7f8(0x6d);
      *(undefined4 *)PTR_DAT_0127c63c = uVar10;
      uVar10 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar10;
      uVar10 = func_0x00e8e7f8(0x14f);
      *(undefined4 *)PTR_DAT_0127d8b4 = uVar10;
      uVar10 = func_0x00e8e7f8(0x151);
      *(undefined4 *)PTR_DAT_0127d8ac = uVar10;
      uVar10 = func_0x00e8e7f8(0x152);
      *(undefined4 *)PTR_DAT_0127d8b0 = uVar10;
      uVar10 = func_0x00e8f1d0(0x8c);
      auVar73 = auVar67._4_12_;
      cRam0141cd48 = '\x01';
      *(undefined4 *)PTR_DAT_0127c930 = uVar10;
      auVar66 = extraout_var_00;
    }
    puVar4 = PTR_DAT_0127d81c;
    uStack_2e8 = 0;
    uStack_308 = 0;
    *(undefined4 *)(iVar14 + 0x34) = 0;
    iVar29 = *(int *)puVar4;
    auVar67._0_4_ = *(undefined4 *)(iVar14 + 0x40);
    auVar67._4_12_ = auVar73;
    if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar29 = *(int *)*pauStack_344;
      auVar66 = extraout_var_01;
    }
    auVar46._0_4_ = *(undefined4 *)(iVar14 + 0x68);
    auVar46._4_12_ = auVar66;
    auVar47._12_4_ = auVar66._8_4_;
    auVar47._0_8_ = auVar46._0_8_;
    auVar47._8_4_ = **(undefined4 **)(iVar29 + 0x50);
    uVar82 = FloatVectorMult(auVar47._8_8_,auVar47._0_8_,2,0x20);
    uVar82 = FloatVectorMult(auVar67._0_8_,uVar82,2,0x20);
    *(int *)(iVar14 + 0x40) = (int)uVar82;
    bVar6 = *(int *)(iVar14 + 0x3c) == 0;
    pSVar16 = (System_String *)0x0;
    if (!bVar6) {
      pSVar16 = *(System_String **)(iVar14 + 0x38);
    }
    if (bVar6 || pSVar16 == (System_String *)0x0) {
      return;
    }
    iVar29 = System.String::get_Length(pSVar16,(void *)0x0);
    puVar4 = PTR_DAT_0127c98c;
    if (iVar29 < 1) {
      return;
    }
    pSVar8 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    System.Collections.ArrayList::_ctor(pSVar8,(void *)0x0);
    pSVar8 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar4);
    System.Collections.ArrayList::_ctor(pSVar8,(void *)0x0);
    pSVar16 = *(System_String **)(iVar14 + 0x38);
    uVar10 = *(undefined4 *)PTR_DAT_0127c63c;
    func_0x00e87108(uVar10);
    pvVar26 = (void *)func_0x00e860a0(uVar10,1);
    if (pvVar26 != (void *)0x0) {
      auVar66 = extraout_var_02;
      if (*(int *)((int)pvVar26 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        auVar66 = extraout_var_03;
      }
      auVar2._12_4_ = 0;
      auVar2._0_12_ = auVar66;
      auVar48 = auVar2 << 0x20;
      *(undefined2 *)((int)pvVar26 + 0x10) = 10;
      if (pSVar16 != (System_String *)0x0) {
        pSVar9 = System.String::Split(pSVar16,pvVar26,(void *)0x0);
        puVar4 = PTR_DAT_0127c380;
        if (*(char *)(iVar14 + 0x58) == '\0') {
          if (pSVar9 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          for (pvVar26 = (void *)0x0; (int)pvVar26 < (int)pSVar9->_items;
              pvVar26 = (void *)((int)pvVar26 + 1)) {
            if (pSVar9->_items <= pvVar26) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (pSVar8 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            iVar14 = (&pSVar9->_version)[(int)pvVar26];
            func_0x00e97d5c(&uStack_2c8,0x1e,pSVar8);
            (*(code *)*puStack_2c4)(uStack_2c8,iVar14);
            auVar48._12_4_ = 0;
            auVar48._0_12_ = extraout_var_10;
            auVar48 = auVar48 << 0x20;
          }
        }
        else {
          if (pSVar9 == (System_Collections_ArrayList *)0x0) goto LAB_000f1022;
          uStack_370 = CONCAT44(uStack_370._4_4_,&pSVar9->_version);
          unaff_d10 = 0;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x3f733333);
          puVar30 = (undefined *)0x0;
          puVar15 = (undefined4 *)PTR_DAT_0127c930;
          while ((int)puVar30 < (int)pSVar9->_items) {
            pSVar8 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)*pauStack_360);
            System.Collections.ArrayList::_ctor(pSVar8,(void *)0x0);
            if (pSVar9->_items <= puVar30) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pvVar26 = pSStack_364->klass;
            func_0x00e87108(pvVar26);
            pvVar26 = (void *)func_0x00e860a0(pvVar26,1);
            auVar49._4_12_ = extraout_var_04;
            auVar49._0_4_ = extraout_s0;
            if (pvVar26 == (void *)0x0) goto LAB_000f1012;
            if (*(int *)((int)pvVar26 + 0xc) == 0) {
              func_0x00e89b48();
              auVar49._0_4_ = func_0x00e89944();
              auVar49._4_12_ = extraout_var_05;
            }
            *(undefined2 *)((int)pvVar26 + 0x10) = 0x20;
            pSVar16 = *(System_String **)((int)(undefined4 *)uStack_370 + (int)puVar30 * 4);
            if (pSVar16 == (System_String *)0x0) goto LAB_000f1012;
            pSVar8 = System.String::Split(pSVar16,pvVar26,(void *)0x0);
            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
              auVar49._0_4_ = func_0x00e97f1c();
              auVar49._4_12_ = extraout_var_06;
            }
            if (pSVar8 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            pvVar26 = (void *)0x0;
            auVar1._8_8_ = 0;
            auVar1._0_8_ = auVar67._8_8_;
            auVar67 = auVar1 << 0x40;
            pSVar16 = (System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50);
            while( true ) {
              fVar38 = auVar49._0_4_;
              if ((int)pSVar8->_items <= (int)pvVar26) break;
              __this_05 = pSStack_348[4].monitor;
              if (pSVar8->_items <= pvVar26) {
                func_0x00e89b48();
                fVar38 = (float)func_0x00e89944();
              }
              pSVar24 = pSStack_348;
              if (__this_05 == (FrFont *)0x0) goto LAB_000f1012;
              FrFont::GetTextWidth
                        (__this_05,(System_String *)puStack_340[(int)pvVar26],fVar38,
                         *(void **)&pSStack_348[4].start_char);
              auVar50._0_8_ = extraout_var_08._0_8_ << 0x20;
              auVar50._12_4_ = extraout_var_08._8_4_;
              auVar50._8_4_ = *(undefined4 *)((int)&pSVar24[7].monitor + 2);
              auVar51._4_12_ = auVar50._4_12_;
              auVar51._0_4_ = *(undefined4 *)&pSVar24[6].start_char;
              auVar69._8_8_ =
                   FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),auVar50._8_8_,2,0x20);
              uVar82 = FloatVectorMult(auVar51._0_8_,unaff_d11,2,0x20);
              auVar69._0_8_ = FloatVectorAdd(auVar67._0_8_,auVar69._8_8_,2);
              if ((float)auVar69._0_8_ <= (float)uVar82) {
                if (pSStack_350->_items <= pvVar26) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar16 = System.String::Concat
                                    ((void *)0x0,pSVar16,(System_String *)puStack_340[(int)pvVar26],
                                     (void *)0x0);
                pSVar8 = pSStack_350;
              }
              else {
                if (pSVar16 == (System_String *)0x0) goto LAB_000f1012;
                pSVar16 = System.String::Trim(pSVar16,(void *)0x0);
                puVar42 = puStack_354;
                iVar14 = *(int *)puVar4;
                if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar14 = *(int *)puVar4;
                }
                bVar6 = System.String::op_Inequality
                                  ((void *)0x0,(System_String *)**(undefined4 **)(iVar14 + 0x50),
                                   pSVar16,(void *)0x0);
                if (bVar6) {
                  if (puVar42 == (undefined4 *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_2c8,0x1e,puVar42);
                  (*(code *)*puStack_2c4)(uStack_2c8,pSVar16);
                }
                pSVar8 = pSStack_350;
                if (pSStack_350->_items <= pvVar26) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                auVar69._0_8_ = auVar69._8_8_;
                pSVar16 = (System_String *)puStack_340[(int)pvVar26];
              }
              if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar16 = System.String::Concat
                                  ((void *)0x0,pSVar16,(System_String *)*puVar15,(void *)0x0);
              if (pSVar24[4].monitor == (FrFont *)0x0) goto LAB_000f1012;
              auVar68._12_4_ = auVar69._12_4_;
              auVar68._0_8_ = auVar69._0_8_;
              auVar68._8_4_ = *(undefined4 *)&pSVar24[4].start_char;
              FrFont::GetTextWidth(pSVar24[4].monitor,(System_String *)*puVar15,method_01);
              auVar49._0_4_ = *(undefined4 *)((int)&pSVar24[7].monitor + 2);
              auVar49._4_12_ = extraout_var_07;
              auVar67._8_8_ = auVar68._8_8_;
              uVar81 = FloatVectorAdd(auVar68._0_8_,auVar67._8_8_,2);
              pvVar26 = (void *)((int)pvVar26 + 1);
              uVar82 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar49._0_8_,2,0x20);
              auVar67._0_8_ = FloatVectorAdd(uVar81,uVar82,2);
            }
            if (pSVar16 == (System_String *)0x0) goto LAB_000f1012;
            pSVar16 = System.String::Trim(pSVar16,(void *)0x0);
            pSVar8 = pSStack_34c;
            puVar15 = puStack_354;
            iVar14 = *(int *)puVar4;
            if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar14 = *(int *)puVar4;
            }
            bVar6 = System.String::op_Inequality
                              ((void *)0x0,(System_String *)**(undefined4 **)(iVar14 + 0x50),pSVar16
                               ,(void *)0x0);
            if (bVar6) {
              if (puVar15 == (undefined4 *)0x0) goto LAB_000f1012;
              func_0x00e97d5c(&uStack_2c8,0x1e,puVar15);
              (*(code *)*puStack_2c4)(uStack_2c8,pSVar16);
            }
            else if (puVar15 == (undefined4 *)0x0) goto LAB_000f1012;
            iVar14 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_2c8,0x17,puVar15);
              iVar29 = (*(code *)*puStack_2c4)(uStack_2c8);
              auVar3._12_4_ = 0;
              auVar3._0_12_ = extraout_var_09;
              auVar48 = auVar3 << 0x20;
              if (iVar29 <= iVar14) break;
              func_0x00e97d5c(&uStack_2c8,0x15,puVar15);
              uVar10 = (*(code *)*puStack_2c4)(uStack_2c8,iVar14);
              if (pSVar8 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
              func_0x00e97d5c(&uStack_2c8,0x1e,pSVar8);
              (*(code *)*puStack_2c4)(uStack_2c8,uVar10);
              iVar14 = iVar14 + 1;
            }
            pSVar9 = pSStack_368;
            puVar15 = puStack_374;
            puVar30 = (undefined *)((int)puStack_358 + 1);
          }
        }
        pSVar16 = pSStack_348;
        puVar15 = puStack_35c;
        if (pSStack_348[4].monitor != (void *)0x0) {
          auVar52._12_4_ = auVar48._12_4_;
          auVar52._0_8_ = auVar48._0_8_;
          auVar52._8_4_ = *(undefined4 *)((int)pSStack_348[4].monitor + 0x18);
          uVar82 = FixedToFP(auVar52._8_8_,0,0,0,0x20);
          auVar53._4_12_ = auVar52._4_12_;
          auVar53._0_4_ = pSStack_348[4].length;
          if (pSVar8 != (System_Collections_ArrayList *)0x0) {
            auVar70._8_8_ = auVar67._8_8_;
            auVar70._0_8_ = FloatVectorAdd(uVar82,auVar53._0_8_,2);
            uStack_370 = auVar70._0_8_;
            func_0x00e97d5c(&uStack_2c8,0x17,pSVar8);
            uVar10 = (*(code *)*puStack_2c4)(uStack_2c8);
            uVar82 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
            uVar82 = FloatVectorMult(auVar70._0_8_,uVar82,2,0x20);
            pSVar16[6].length = (int)uVar82;
            pvVar26 = pSVar16[4].monitor;
            if (pvVar26 != (void *)0x0) {
              ___divsi3(*(undefined4 *)((int)pvVar26 + 0xc),*(undefined4 *)((int)pvVar26 + 0x14));
              pSVar8 = (System_Collections_ArrayList *)0x0;
              puVar42 = (undefined4 *)PTR_DAT_0127c380;
              while( true ) {
                func_0x00e97d5c(&uStack_2c8,0x17,pSStack_34c);
                iVar14 = (*(code *)*puStack_2c4)(uStack_2c8);
                if (iVar14 <= (int)pSVar8) break;
                puVar40 = (undefined1 *)((int)&pSVar8->klass + 1);
                uVar82 = 0;
                uVar81 = FixedToFP(CONCAT44(puVar40,puVar40),0,0,0,0x20);
                uVar81 = FloatVectorMult(uStack_370,uVar81,2,0x20);
                while( true ) {
                  func_0x00e97d5c(&uStack_2c8,0x15,pSStack_34c);
                  uVar10 = (*(code *)*puStack_2c4)(uStack_2c8,pSVar8);
                  iVar14 = func_0x000e9ad4(uVar10,*puVar42);
                  if (iVar14 == 0) goto LAB_000f1012;
                  pSVar24 = (System_String *)func_0x000e9ad4(uVar10,*puVar42);
                  iVar14 = System.String::get_Length(pSVar24,(void *)0x0);
                  if (iVar14 <= (int)puStack_340) break;
                  func_0x00e97d5c(&uStack_2c8,0x15,pSStack_34c);
                  uVar10 = (*(code *)*puStack_2c4)(uStack_2c8,pSStack_350);
                  iVar14 = func_0x000e9ad4(uVar10,*puVar42);
                  if (iVar14 == 0) goto LAB_000f1012;
                  pSVar24 = (System_String *)func_0x000e9ad4(uVar10,*puVar42);
                  c = System.String::get_Chars(pSVar24,(int)puStack_340,(void *)0x0);
                  if (pSVar16[4].monitor == (FrFont *)0x0) goto LAB_000f1012;
                  FrFont::getCharWidth(pSVar16[4].monitor,c,method_02);
                  pvVar26 = pSVar16[4].monitor;
                  unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                       *(undefined4 *)((int)&pSVar16[7].monitor + 2));
                  if (pvVar26 == (void *)0x0) goto LAB_000f1012;
                  iVar28 = *(int *)((int)pvVar26 + 0x14);
                  iVar29 = *(int *)((int)pvVar26 + 0x18);
                  uVar80 = func_0x00e919f4(*puStack_354);
                  __this_00 = (UISpriteX *)uVar80;
                  UISpriteX::_ctor(__this_00,(void *)((ulonglong)uVar80 >> 0x20));
                  iVar14 = ___divmodsi4(c - 0x20,pSStack_364,&iStack_33c);
                  pauVar5 = pauStack_360;
                  __this_06.m_YMin = (float)extraout_var_12._0_4_;
                  __this_06.m_Width = (float)extraout_var_12._4_4_;
                  __this_06.m_Height = (float)extraout_var_12._8_4_;
                  __this_06.m_XMin = extraout_s0_00;
                  iVar29 = iVar29 * iVar14;
                  iVar28 = iVar28 * iStack_33c;
                  unaff_d10 = CONCAT44(iVar29,iVar29);
                  auVar71._8_8_ = auVar70._8_8_;
                  auVar71._4_4_ = iVar28;
                  auVar71._0_4_ = iVar28;
                  if (__this_00 == (UISpriteX *)0x0) goto LAB_000f1012;
                  __this_00->m_bLoadMateMode = false;
                  __this_00->m_bScaleWithInt = true;
                  __this_07.m_XMin = UnityEngine.Rect::get_x(__this_06,pauStack_360);
                  __this_07.m_YMin = (float)extraout_var_13._0_4_;
                  __this_07.m_Width = (float)extraout_var_13._4_4_;
                  __this_07.m_Height = (float)extraout_var_13._8_4_;
                  if (pSVar16[4].monitor == (void *)0x0) goto LAB_000f1012;
                  iVar29 = *(int *)((int)pSVar16[4].monitor + 0x14);
                  iVar14 = *(int *)*pauStack_344;
                  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                    __this_07.m_XMin = (float)func_0x00e97f1c();
                    __this_07.m_YMin = (float)extraout_var_14._0_4_;
                    __this_07.m_Width = (float)extraout_var_14._4_4_;
                    __this_07.m_Height = (float)extraout_var_14._8_4_;
                    iVar14 = *(int *)*pauStack_344;
                  }
                  auVar72._12_4_ = auVar71._12_4_;
                  auVar72._0_8_ = auVar71._0_8_;
                  auVar72._8_4_ = *(undefined4 *)((int)&pSVar16[7].monitor + 2);
                  unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                       **(undefined4 **)(iVar14 + 0x50));
                  __this_08.m_XMin = UnityEngine.Rect::get_y(__this_07,pauVar5);
                  __this_08.m_YMin = (float)extraout_var_15._0_4_;
                  __this_08.m_Width = (float)extraout_var_15._4_4_;
                  __this_08.m_Height = (float)extraout_var_15._8_4_;
                  UnityEngine.Rect::get_height(__this_08,pauVar5);
                  if (pSVar16[4].monitor == (void *)0x0) goto LAB_000f1012;
                  auVar55._0_4_ = *(undefined4 *)((int)&pSVar16[7].monitor + 2);
                  auVar55._4_12_ = extraout_var_16;
                  iVar29 = iVar29 / 2;
                  uVar75 = FixedToFP(CONCAT44(iVar29,iVar29),0,0,0,0x20);
                  uVar79 = FixedToFP(CONCAT44(extraout_s5,
                                              *(undefined4 *)((int)pSVar16[4].monitor + 0x18)),0,0,0
                                     ,0x20);
                  uVar80 = FloatVectorAdd(uVar82,CONCAT44(extraout_r0_02,extraout_r0_02),2);
                  auVar56._12_4_ = extraout_var_16._8_4_;
                  auVar56._0_8_ = auVar55._0_8_;
                  auVar56._8_4_ = **(undefined4 **)(*(int *)*pauStack_344 + 0x50);
                  uVar74 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                          CONCAT44(extraout_r0_04,extraout_r0_04),2);
                  uVar75 = FloatVectorMult(unaff_d12,uVar75,2,0x20);
                  fStack_30c = 0.0;
                  uVar77 = FloatVectorMult(uVar81,auVar56._8_8_,2,0x20);
                  uVar78 = FloatVectorMult(auVar56._8_8_,auVar56._0_8_,2,0x20);
                  uVar76 = FloatVectorMult(auVar72._8_8_,uVar75,2,0x20);
                  uVar75 = FloatVectorMult(uVar77,auVar56._0_8_,2,0x20);
                  uVar77 = FloatVectorMult(uVar78,uVar79,2,0x20);
                  uVar80 = FloatVectorAdd(uVar80,uVar76,2);
                  uVar74 = FloatVectorSub(uVar74,uVar75,2,0x20);
                  uVar80 = FPToFixed(uVar80,0,0,3,0x20);
                  uVar75 = FloatVectorMult(uVar77,0x3f0000003f000000,2,0x20);
                  auVar57._8_8_ = FixedToFP(uVar80,0,0,0,0x20);
                  auVar57._0_8_ = (UnityEngine_Vector2)FloatVectorAdd(uVar74,uVar75,2);
                  UnityEngine.Vector2::_ctor
                            (auVar57._0_8_,(float)auVar57._8_8_,
                             (float)((ulonglong)auVar57._8_8_ >> 0x20),&fStack_310);
                  puVar15 = puStack_35c;
                  (__this_00->m_Position).x = fStack_310;
                  (__this_00->m_Position).y = fStack_30c;
                  __this_00->m_UpdateVertices = true;
                  if (__this_00->m_Clip != false) {
                    __this_00->m_UpdateUV = true;
                  }
                  pvVar26 = pSVar16[4].monitor;
                  if (pvVar26 == (void *)0x0) goto LAB_000f1012;
                  auVar58._12_4_ = auVar57._12_4_;
                  auVar58._0_8_ = auVar57._0_8_;
                  auVar58._8_4_ = *(undefined4 *)((int)pvVar26 + 0x18);
                  auVar59._4_12_ = auVar58._4_12_;
                  auVar59._0_4_ = *(undefined4 *)((int)pvVar26 + 0x14);
                  uVar74 = FixedToFP(auVar58._8_8_,0,0,0,0x20);
                  auVar60._0_8_ = auVar59._0_8_;
                  uVar80 = FixedToFP(auVar60._0_8_,0,0,0,0x20);
                  auVar60._8_4_ = *(undefined4 *)((int)&pSVar16[7].monitor + 2);
                  auVar60._12_4_ = auVar58._12_4_;
                  auVar61._4_12_ = auVar60._4_12_;
                  auVar61._0_4_ = **(undefined4 **)(*(int *)*pauStack_344 + 0x50);
                  fStack_314 = 0.0;
                  uVar74 = FloatVectorMult(auVar61._0_8_,uVar74,2,0x20);
                  uVar80 = FloatVectorMult(uVar80,auVar61._0_8_,2,0x20);
                  UVar45 = (UnityEngine_Vector2)FloatVectorMult(uVar80,auVar60._8_8_,2,0x20);
                  uVar80 = FloatVectorMult(auVar60._8_8_,uVar74,2,0x20);
                  UnityEngine.Vector2::_ctor
                            (UVar45,(float)uVar80,(float)((ulonglong)uVar80 >> 0x20),&puStack_318);
                  (__this_00->m_Size).x = (float)puStack_318;
                  (__this_00->m_Size).y = fStack_314;
                  __this_00->m_UpdateVertices = true;
                  if (__this_00->m_Clip != false) {
                    __this_00->m_UpdateUV = true;
                  }
                  pvVar26 = pSVar16[4].monitor;
                  if (pvVar26 == (void *)0x0) goto LAB_000f1012;
                  FixedToFP(unaff_d10,0,0,0,0x20);
                  __this_00->m_Material = *(UnityEngine_Material **)((int)pvVar26 + 8);
                  __this_09._8_8_ = FixedToFP(auVar72._0_8_,0,0,0,0x20);
                  __this_00->m_UpdateUV = true;
                  uVar80 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)((int)pvVar26 + 0x14)),0
                                     ,0,0,0x20);
                  uStack_328 = 0;
                  uStack_320 = 0;
                  __this_09._0_8_ =
                       FixedToFP(CONCAT44(height,*(float *)((int)pvVar26 + 0x18)),0,0,0,0x20);
                  UnityEngine.Rect::_ctor
                            (__this_09,(float)uVar80,(float)((ulonglong)uVar80 >> 0x20),
                             *(float *)((int)pvVar26 + 0x18),height,&uStack_328);
                  (__this_00->m_TextureRect).m_XMin = (float)(undefined4 *)uStack_328;
                  (__this_00->m_TextureRect).m_YMin = uStack_328._4_4_;
                  (__this_00->m_TextureRect).m_Width = (float)uStack_320;
                  (__this_00->m_TextureRect).m_Height = uStack_320._4_4_;
                  __this_00->m_UpdateUV = true;
                  uVar80 = *(undefined8 *)((int)&pSVar16[5].length + 2);
                  fVar38 = *(float *)((int)&pSVar16[5].klass + 2);
                  fVar37 = *(float *)((int)&pSVar16[5].monitor + 2);
                  (__this_00->m_Color).b = (float)(int)uVar80;
                  (__this_00->m_Color).a = (float)(int)((ulonglong)uVar80 >> 0x20);
                  (__this_00->m_Color).r = fVar38;
                  (__this_00->m_Color).g = fVar37;
                  if (*(char *)((int)&pSVar16[2].monitor + 2) != '\0') {
                    UISpriteX::SetClip(__this_00,__this_09,(void *)pSVar16[2].length);
                  }
                  if (puVar15 == (undefined4 *)0x0) goto LAB_000f1012;
                  auVar70._8_8_ = auVar72._8_8_;
                  auVar70._0_8_ =
                       FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                  func_0x00e97d5c(&uStack_2c8,0x1e,puVar15);
                  (*(code *)*puStack_2c4)(uStack_2c8,__this_00);
                  auVar54._0_4_ = *(undefined4 *)&pSVar16[4].start_char;
                  auVar54._4_12_ = extraout_var_11;
                  uVar80 = FloatVectorAdd(auVar70._0_8_,auVar54._0_8_,2);
                  uVar82 = FloatVectorAdd(uVar82,uVar80,2);
                  pSVar8 = pSStack_350;
                  puVar42 = puStack_358;
                }
                pSVar8 = pSStack_368;
              }
              iVar14 = *(int *)((int)&pSVar16[7].klass + 2);
              if (iVar14 == 1 || iVar14 == 3) {
                auVar67 = ZEXT816(0x3f0000003f000000);
                iVar14 = 0;
                while( true ) {
                  pSVar8 = pSStack_34c;
                  func_0x00e97d5c(&uStack_2c8,0x17,pSStack_34c);
                  iVar29 = (*(code *)*puStack_2c4)(uStack_2c8);
                  if (iVar29 <= iVar14) break;
                  uStack_370 = CONCAT44(uStack_370._4_4_,iVar14);
                  func_0x00e97d5c(&uStack_2c8,0x15,pSVar8);
                  uVar10 = (*(code *)*puStack_2c4)(uStack_2c8,iVar14);
                  pSVar8 = (System_Collections_ArrayList *)func_0x000e9ad4(uVar10,*puVar42);
                  if (pSVar16[4].monitor == (FrFont *)0x0) goto LAB_000f1012;
                  FrFont::GetTextWidth
                            (pSVar16[4].monitor,(System_String *)pSVar8,CharacterSpacing_00,
                             *(void **)&pSVar16[4].start_char);
                  pauVar5 = pauStack_360;
                  __this_11.m_XMin = *(float *)((int)&pSVar16[7].monitor + 2);
                  __this_11.m_YMin = (float)extraout_var_19._0_4_;
                  __this_11.m_Width = (float)extraout_var_19._4_4_;
                  __this_11.m_Height = (float)extraout_var_19._8_4_;
                  uVar82 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),__this_11._0_8_,2
                                           ,0x20);
                  __this_12.m_XMin = UnityEngine.Rect::get_width(__this_11,auStack_2d8);
                  __this_12.m_YMin = (float)extraout_var_20._0_4_;
                  __this_12.m_Width = (float)extraout_var_20._4_4_;
                  __this_12.m_Height = (float)extraout_var_20._8_4_;
                  uVar82 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar82,2,0x20);
                  if (*(int *)((int)&pSVar16[7].klass + 2) == 3) {
                    uStack_2e8 = SUB168(*pauVar5,0);
                    UnityEngine.Rect::get_height(__this_12,&uStack_2e8);
                    if (pSVar16[4].monitor == (void *)0x0) goto LAB_000f1012;
                    uVar10 = *(undefined4 *)((int)pSVar16[4].monitor + 0x18);
                    iVar14 = *(int *)*pauStack_344;
                    auVar66 = extraout_var_21;
                    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar14 = *(int *)*pauStack_344;
                      auVar66 = extraout_var_22;
                    }
                    uVar81 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
                    auVar63._0_4_ = *(undefined4 *)((int)&pSVar16[7].monitor + 2);
                    auVar63._4_12_ = auVar66;
                    __this_13.m_Height = auVar66._8_4_;
                    __this_13._0_8_ = auVar63._0_8_;
                    __this_13.m_Width = **(undefined4 **)(iVar14 + 0x50);
                    uVar81 = FloatVectorMult(uVar81,__this_13._8_8_,2,0x20);
                    uVar81 = FloatVectorMult(uVar81,__this_13._0_8_,2,0x20);
                    UnityEngine.Rect::get_height(__this_13,&puStack_2f8);
                    uVar80 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar81,2,0x20);
                    uVar81 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                             CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xbdcccccd
                                                     ),2,0x20);
                    uVar81 = FloatVectorAdd(uVar80,uVar81,2);
                    uVar81 = FloatVectorMult(uVar81,auVar67._0_8_,2,0x20);
                    pSVar8 = pSStack_368;
                  }
                  else {
                    uVar81 = auVar67._8_8_;
                  }
                  if (pSVar8 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  uVar82 = FloatVectorMult(uVar82,auVar67._0_8_,2,0x20);
                  iVar14 = 0;
                  while (iVar29 = System.String::get_Length((System_String *)pSVar8,(void *)0x0),
                        iVar14 < iVar29) {
                    if (puVar15 == (undefined4 *)0x0) goto LAB_000f1012;
                    func_0x00e97d5c(&uStack_2c8,0x15,puVar15);
                    iVar14 = (int)&pSStack_364->klass + iVar14;
                    (*(code *)*puStack_2c4)(uStack_2c8,iVar14);
                    func_0x00e97d5c(&uStack_2c8,0x15,puVar15);
                    uVar10 = (*(code *)*puStack_2c4)(uStack_2c8,iVar14);
                    puVar42 = puStack_354;
                    iVar29 = func_0x000ee34c(uVar10,*puStack_354);
                    if (iVar29 == 0) goto LAB_000f1012;
                    iVar29 = func_0x000ee34c(uVar10,*puVar42);
                    uVar31 = *(undefined4 *)(iVar29 + 0x1c);
                    func_0x00e97d5c(&uStack_2c8,0x15,puVar15);
                    uVar10 = (*(code *)*puStack_2c4)(uStack_2c8,iVar14);
                    iVar14 = func_0x000ee34c(uVar10,*puVar42);
                    if (iVar14 == 0) goto LAB_000f1012;
                    iVar14 = func_0x000ee34c(uVar10,*puVar42);
                    auVar64._0_4_ = *(undefined4 *)(iVar14 + 0x20);
                    auVar64._4_12_ = extraout_var_23;
                    uVar80 = FloatVectorAdd(uVar82,CONCAT44(uVar31,uVar31),2);
                    UVar45 = (UnityEngine_Vector2)FloatVectorSub(auVar64._0_8_,uVar81,2,0x20);
                    UnityEngine.Vector2::_ctor
                              (UVar45,(float)uVar80,(float)((ulonglong)uVar80 >> 0x20),&pauStack_330
                              );
                    pSVar8 = pSStack_350;
                    iVar14 = func_0x000ee34c(pSStack_350,*puVar42);
                    if (iVar14 == 0) goto LAB_000f1012;
                    iVar14 = func_0x000ee34c(pSVar8,*puVar42);
                    *(undefined1 (**) [16])(iVar14 + 0x1c) = pauStack_330;
                    *(undefined4 **)(iVar14 + 0x20) = puStack_32c;
                    *(undefined1 *)(iVar14 + 100) = 1;
                    if (*(char *)(iVar14 + 0x6d) != '\0') {
                      *(undefined1 *)(iVar14 + 0x6c) = 1;
                    }
                    pSVar16 = pSStack_348;
                    pSVar8 = pSStack_368;
                    puVar42 = puStack_358;
                    iVar14 = (int)puStack_340 + 1;
                  }
                  System.String::get_Length((System_String *)pSVar8,(void *)0x0);
                  iVar14 = (int)(undefined4 *)uStack_370 + 1;
                }
              }
              else if (iVar14 == 2) {
                puVar40 = (undefined1 *)0x0;
                while( true ) {
                  pSVar8 = pSStack_34c;
                  func_0x00e97d5c(&uStack_2c8,0x17,pSStack_34c);
                  iVar14 = (*(code *)*puStack_2c4)(uStack_2c8);
                  if (iVar14 <= (int)puVar40) break;
                  func_0x00e97d5c(&uStack_2c8,0x15,pSVar8);
                  uVar10 = (*(code *)*puStack_2c4)(uStack_2c8,puVar40);
                  pSVar24 = (System_String *)func_0x000e9ad4(uVar10,*puVar42);
                  if (pSVar16[4].monitor == (FrFont *)0x0) goto LAB_000f1012;
                  FrFont::GetTextWidth
                            (pSVar16[4].monitor,pSVar24,CharacterSpacing,
                             *(void **)&pSVar16[4].start_char);
                  __this_10.m_XMin = *(float *)((int)&pSVar16[7].monitor + 2);
                  __this_10.m_YMin = (float)extraout_var_17._0_4_;
                  __this_10.m_Width = (float)extraout_var_17._4_4_;
                  __this_10.m_Height = (float)extraout_var_17._8_4_;
                  uStack_308 = *(undefined8 *)*pauStack_360;
                  uVar81 = auVar70._8_8_;
                  uVar82 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),__this_10._0_8_,2
                                           ,0x20);
                  UnityEngine.Rect::get_width(__this_10,&uStack_308);
                  if (pSVar24 == (System_String *)0x0) goto LAB_000f101e;
                  auVar70._0_8_ =
                       FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar82,2,0x20);
                  auVar70._8_8_ = uVar81;
                  iVar14 = 0;
                  while (iVar29 = System.String::get_Length(pSVar24,(void *)0x0), iVar14 < iVar29) {
                    if (puVar15 == (undefined4 *)0x0) goto LAB_000f1012;
                    func_0x00e97d5c(&uStack_2c8,0x15,puVar15);
                    iVar29 = (int)&pSStack_350->klass + (int)puStack_340;
                    (*(code *)*puStack_2c4)(uStack_2c8,iVar29);
                    func_0x00e97d5c(&uStack_2c8,0x15,puVar15);
                    uVar10 = (*(code *)*puStack_2c4)(uStack_2c8,iVar29);
                    puVar42 = puStack_354;
                    iVar14 = func_0x000ee34c(uVar10,*puStack_354);
                    if (iVar14 == 0) goto LAB_000f1012;
                    iVar14 = func_0x000ee34c(uVar10,*puVar42);
                    uVar31 = *(undefined4 *)(iVar14 + 0x1c);
                    func_0x00e97d5c(&uStack_2c8,0x15,puVar15);
                    uVar10 = (*(code *)*puStack_2c4)(uStack_2c8,iVar29);
                    iVar14 = func_0x000ee34c(uVar10,*puVar42);
                    if (iVar14 == 0) goto LAB_000f1012;
                    auVar70._8_8_ = FloatVectorAdd(auVar70._0_8_,CONCAT44(uVar31,uVar31),2);
                    auVar62._0_4_ = func_0x000ee34c(uVar10,*puVar42);
                    auVar62._4_12_ = extraout_var_18;
                    UnityEngine.Vector2::_ctor
                              (auVar62._0_8_,extraout_var_18._4_4_,extraout_var_18._8_4_,
                               &pSStack_338);
                    pauVar5 = pauStack_344;
                    iVar14 = func_0x000ee34c(pauStack_344,*puVar42);
                    if (iVar14 == 0) goto LAB_000f1012;
                    iVar14 = func_0x000ee34c(pauVar5,*puVar42);
                    *(System_Collections_ArrayList **)(iVar14 + 0x1c) = pSStack_338;
                    *(System_String **)(iVar14 + 0x20) = pSStack_334;
                    *(undefined1 *)(iVar14 + 100) = 1;
                    if (*(char *)(iVar14 + 0x6d) != '\0') {
                      *(undefined1 *)(iVar14 + 0x6c) = 1;
                    }
                    pSVar16 = pSStack_348;
                    pSVar24 = pSStack_364;
                    puVar42 = puStack_358;
                    iVar14 = (int)puStack_340 + 1;
                  }
                  System.String::get_Length(pSVar24,(void *)0x0);
                  puVar40 = (undefined1 *)((int)&pSStack_368->klass + 1);
                }
              }
              if (puVar15 != (undefined4 *)0x0) {
                func_0x00e97d5c(&uStack_2c8,0x17,puVar15);
                uVar10 = (*(code *)*puStack_2c4)(uStack_2c8);
                uVar31 = *(undefined4 *)PTR_DAT_0127d8ac;
                func_0x00e87108(uVar31);
                uVar10 = func_0x00e860a0(uVar31,uVar10);
                *(undefined4 *)((int)&pSVar16[3].length + 2) = uVar10;
                iVar14 = 4;
                do {
                  func_0x00e97d5c(&uStack_2c8,0x17,puStack_35c);
                  iVar29 = (*(code *)*puStack_2c4)(uStack_2c8);
                  uVar44 = iVar14 - 4;
                  if (iVar29 <= (int)uVar44) {
                    return;
                  }
                  piVar13 = *(int **)((int)&pSVar16[3].length + 2);
                  uVar82 = func_0x00e919f4(*puStack_340);
                  __this_01 = (UISpriteSet *)uVar82;
                  UISpriteSet::_ctor(__this_01,(void *)((ulonglong)uVar82 >> 0x20));
                  if (piVar13 == (int *)0x0) {
LAB_000f0ff8:
                    func_0x00e899f0();
                    return;
                  }
                  if ((uint)piVar13[3] <= uVar44) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((__this_01 != (UISpriteSet *)0x0) &&
                     (iVar29 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),__this_01->klass),
                     iVar29 == 0)) goto LAB_000f1016;
                  piVar13[iVar14] = (int)__this_01;
                  iVar29 = *(int *)((int)&pSVar16[3].length + 2);
                  if (iVar29 == 0) goto LAB_000f0ff8;
                  if (*(uint *)(iVar29 + 0xc) <= uVar44) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar29 = *(int *)(iVar29 + iVar14 * 4);
                  if (iVar29 == 0) goto LAB_000f0ff8;
                  iVar29 = *(int *)(iVar29 + 8);
                  func_0x00e97d5c(&uStack_2c8,0x15,puStack_35c);
                  uVar10 = (*(code *)*puStack_2c4)(uStack_2c8,uVar44);
                  if (iVar29 == 0) goto LAB_000f0ff8;
                  uVar10 = func_0x000ee34c(uVar10,*puStack_354);
                  func_0x00e97d5c(&uStack_2c8,0x1e,iVar29);
                  (*(code *)*puStack_2c4)(uStack_2c8,uVar10);
                  iVar14 = iVar14 + 1;
                } while( true );
              }
            }
          }
        }
      }
    }
LAB_000f1012:
    func_0x00e899f0();
LAB_000f1016:
    func_0x00e89c8c();
    func_0x000eea40();
LAB_000f101e:
    func_0x00e899f0();
LAB_000f1022:
    func_0x00e899f0();
    return;
  }
LAB_002157f8:
  uVar81 = func_0x00e899f0();
  puStack_374 = (undefined4 *)((ulonglong)uVar81 >> 0x20);
  iVar14 = (int)uVar81;
  puVar36 = auStack_2d8 + 10;
  uStack_2e0 = auVar67._0_8_;
  auStack_2d8[0] = auVar67._8_8_;
  puStack_2ec = auStack_380;
  pbVar33 = &bRam0141e628;
  fVar37 = (float)(uint)bRam0141e628;
  puStack_2fc = PTR____gxx_personality_sj0_0127c070;
  puStack_2f8 = &UNK_0125b294;
  puStack_2f0 = &UNK_002159ff;
  puStack_2f4 = puVar36;
  __Unwind_SjLj_Register(&fStack_314);
  if (fVar37 == 0.0) {
    fVar37 = -NAN;
    fStack_310 = -NAN;
    uVar10 = func_0x00e8e7f8(0x3c5);
    *(undefined4 *)PTR_DAT_0127ed68 = uVar10;
    fStack_310 = -NAN;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    fStack_310 = -NAN;
    uVar10 = func_0x00e8e864(0x800001e4);
    *(undefined4 *)PTR_DAT_0127ed20 = uVar10;
    fStack_310 = -NAN;
    uVar10 = func_0x00e8e864(0x800001e5);
    *(undefined4 *)PTR_DAT_0127ed48 = uVar10;
    fStack_310 = -NAN;
    uVar10 = func_0x00e8e864(0x800001e6);
    *(undefined4 *)PTR_DAT_0127edd0 = uVar10;
    fStack_310 = -NAN;
    uVar10 = func_0x00e8e864(0x800001e8);
    *(undefined4 *)PTR_DAT_0127edd4 = uVar10;
    fStack_310 = -NAN;
    uVar10 = func_0x00e8e864(0x800001e7);
    *(undefined4 *)PTR_DAT_0127ed28 = uVar10;
    bRam0141e628 = 1;
  }
  pSStack_334 = *(System_String **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pauStack_330 = *(undefined1 (**) [16])((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puStack_32c = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_00 = &pSStack_338;
  uStack_320 = (ulonglong)(uint)uStack_320._4_4_ << 0x20;
  pSStack_338 = (System_Collections_ArrayList *)0x0;
  uStack_328 = 0;
  if (*(int *)(iVar14 + 0xc) != 0) {
    iVar29 = *(int *)(*(int *)(iVar14 + 0xc) + 0xe0);
    if (iVar29 != 0) {
      method_00 = *(System_Collections_ArrayList ***)(iVar29 + 0xc);
    }
    if (iVar29 != 0 && method_00 != (System_Collections_ArrayList **)0x0) {
      fStack_310 = -NAN;
      System.Collections.Generic.Dictionary<int,_float>::GetEnumerator(&pSStack_34c,method_00);
      pSStack_338 = pSStack_34c;
      pSStack_334 = pSStack_348;
      pauStack_330 = pauStack_344;
      puStack_32c = puStack_340;
      uStack_328 = CONCAT44(uStack_328._4_4_,iStack_33c);
      puStack_378 = (undefined4 *)PTR_DAT_0127ed28;
      uStack_370 = CONCAT44(PTR_DAT_0127ed48,PTR_DAT_0127edd0);
      do {
        fStack_310 = 4.2039e-45;
        bVar6 = System.Collections.Generic.Dictionary.Enumerator<int,_float>::MoveNext
                          (&pSStack_338,(void *)*puStack_378);
        if (!bVar6) {
          pbVar33 = (byte *)0x5a;
          goto LAB_00215a2e;
        }
        fStack_310 = 5.60519e-45;
        System.Collections.Generic.Dictionary.Enumerator<int,_float>::get_Current
                  (&puStack_354,&pSStack_338);
        uStack_320 = CONCAT44(uStack_320._4_4_,pSStack_350);
        uStack_328 = CONCAT44(puStack_354,(undefined4 *)uStack_328);
        fStack_310 = 1.4013e-45;
        iVar14 = System.Collections.Generic.KeyValuePair<int,_float>::get_Key
                           ((int)&uStack_328 + 4,(void *)*(undefined4 *)uStack_370);
      } while ((undefined4 *)iVar14 != puStack_374);
      fStack_310 = 2.8026e-45;
      System.Collections.Generic.KeyValuePair<int,_float>::get_Value
                ((int)&uStack_328 + 4,*(void **)PTR_DAT_0127edd4);
      pbVar33 = (byte *)0x60;
LAB_00215a2e:
      iVar14 = 0;
      fVar37 = -NAN;
      pSStack_368 = pSStack_338;
      pSStack_364 = pSStack_334;
      pauStack_360 = pauStack_330;
      puStack_35c = puStack_32c;
      puStack_358 = (undefined4 *)uStack_328;
      fStack_310 = -NAN;
      iVar29 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed68);
      if (iVar29 != 0) {
        fStack_310 = -NAN;
        func_0x00e97d9c((int)&uStack_320 + 4,0,*(undefined4 *)PTR_DAT_0127c314);
        fStack_310 = -NAN;
        (*(code *)*puStack_318)(uStack_320._4_4_);
        __Unwind_SjLj_Unregister(&fStack_314);
        return;
      }
      goto LAB_00215abc;
    }
  }
  fStack_310 = -NAN;
  func_0x00e899f0();
LAB_00215abc:
  fStack_310 = fVar37;
  func_0x00e899f0();
  fStack_310 = -NAN;
  __Unwind_SjLj_Resume();
  fStack_310 = -NAN;
  uVar81 = func_0x001c50f0(iVar14);
  __this_03 = (Armor *)((ulonglong)uVar81 >> 0x20);
  pvVar26 = (void *)(uint)*(ushort *)((int)&__this_03->klass + extraout_r3_02);
  iStack_394 = (int)uVar81 << 4;
  pvVar19 = (void *)((int)pvVar26 * 0x40);
  uStack_384 = 0x215ad9;
  pAVar34 = (Armor *)&cRam0141e62c;
  fStack_3a0 = fVar38;
  uStack_39c = (int)uVar82;
  puStack_398 = puVar43;
  pbStack_390 = pbVar33;
  pvStack_38c = pvVar26;
  puStack_388 = puVar36;
  if (cRam0141e62c == '\0') {
    uVar10 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar10;
    uVar10 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar10;
    cRam0141e62c = '\x01';
  }
  pAVar39 = __this_04;
  if (__this_03 != (Armor *)0x0) {
    bVar7 = Armor::get_BagNum(__this_03,(void *)0x0);
    pAVar34 = (Armor *)(uint)bVar7;
    if (__this_04 != (Armor *)0x0) {
      bVar7 = Armor::get_BagNum(__this_04,(void *)0x0);
      pvVar26 = (void *)(uint)bVar7;
      if (*(UserState **)((int)pvVar19 + 0xc) != (UserState *)0x0) {
        UserState::GetBagNum(*(UserState **)((int)pvVar19 + 0xc),(void *)0x0);
        pUVar12 = *(UserState **)((int)pvVar19 + 0xc);
        bVar7 = Armor::get_BagNum(__this_04,(void *)0x0);
        __this_03 = (Armor *)0x0;
        if (pUVar12 != (UserState *)0x0) {
          UserState::SetBagNum(pUVar12,bVar7,(void *)0x0);
          puVar4 = PTR_DAT_0127cb44;
          iVar14 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar14 = *(int *)puVar4;
          }
          pvVar26 = (void *)((int)pAVar34 - (int)pvVar26);
          uVar10 = *(undefined4 *)(*(int *)(iVar14 + 0x50) + 4);
          pAVar34 = *(Armor **)PTR_DAT_0127ca38;
          func_0x00e87108(pAVar34);
          __this_03 = (Armor *)func_0x00e860a0(pAVar34,uVar10);
          if ((int)pvVar26 < 1) {
            return;
          }
          if (*(UserState **)((int)pvVar19 + 0xc) != (UserState *)0x0) {
            pvVar20 = UserState::GetPropsInBag(*(UserState **)((int)pvVar19 + 0xc),(void *)0x0);
            if ((*(UserState **)((int)pvVar19 + 0xc) != (UserState *)0x0) &&
               (pvVar21 = UserState::GetBattleWeapons
                                    (*(UserState **)((int)pvVar19 + 0xc),(void *)0x0),
               pvVar21 != (void *)0x0)) {
              func_0x00e97d5c(&iStack_3a8,0x1f);
              pWVar18 = (Weapon *)(*(code *)*puStack_3a4)(iStack_3a8,0);
              if ((pWVar18 != (Weapon *)0x0) &&
                 (pvVar26 = (void *)Weapon::get_GunID(pWVar18,(void *)0x0),
                 __this_03 != (Armor *)0x0)) {
                iVar14._0_1_ = __this_03->armorID;
                iVar14._1_1_ = __this_03->level;
                iVar14._2_2_ = *(undefined2 *)&__this_03->field_0xe;
                if (iVar14 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                ppUStack_3b0 = &__this_03->equipment;
                *(char *)ppUStack_3b0 = (char)pvVar26 + '\x01';
                pAVar34 = __this_04;
                pvVar26 = pvVar20;
                pvStack_3b4 = pvVar19;
                pAStack_3ac = __this_03;
                if (pvVar20 != (void *)0x0) {
                  pAVar39 = (Armor *)((int)pvVar20 + 0x10);
                  uVar44 = 1;
                  for (pvVar19 = (void *)0x0; (int)pvVar19 < (int)*(void **)((int)pvVar20 + 0xc);
                      pvVar19 = (void *)((int)pvVar19 + 1)) {
                    if (*(void **)((int)pvVar20 + 0xc) <= pvVar19) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    __this_03 = (Armor *)((int)(&pAVar39->klass)[(int)pvVar19] + 1);
                    bVar7 = Armor::get_BagNum(__this_04,(void *)0x0);
                    if ((int)uVar44 < (int)(uint)bVar7) {
                      iVar29._0_1_ = pAStack_3ac->armorID;
                      iVar29._1_1_ = pAStack_3ac->level;
                      iVar29._2_2_ = *(undefined2 *)&pAStack_3ac->field_0xe;
                      if (iVar29 == 0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (__this_03 != (Armor *)(uint)*(byte *)ppUStack_3b0) {
                        uVar22._0_1_ = pAStack_3ac->armorID;
                        uVar22._1_1_ = pAStack_3ac->level;
                        uVar22._2_2_ = *(undefined2 *)&pAStack_3ac->field_0xe;
                        if (uVar22 <= uVar44) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        *(byte *)((int)ppUStack_3b0 + uVar44) = (byte)__this_03;
                        uVar44 = uVar44 + 1;
                      }
                    }
                    else {
                      if (*(UserState **)((int)pvStack_3b4 + 0xc) == (UserState *)0x0)
                      goto LAB_00215cc2;
                      UserState::InsertPropsToStorage
                                (*(UserState **)((int)pvStack_3b4 + 0xc),(int)__this_03,1,
                                 (void *)0x0);
                    }
                  }
                  if (*(UserState **)((int)pvStack_3b4 + 0xc) != (UserState *)0x0) {
                    UserState::SetBagPosition
                              (*(UserState **)((int)pvStack_3b4 + 0xc),pAStack_3ac,(void *)0x0);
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
LAB_00215cc2:
  uVar82 = func_0x00e899f0();
  pMVar35 = (MessageBoxUI *)uVar82;
  fStack_3b8 = 3.063854e-39;
  pUVar23 = pMVar35->m_block;
  auStack_3d8._8_4_ = pAVar39;
  auStack_3d8._12_4_ = pvVar19;
  pAStack_3c8 = __this_03;
  pAStack_3c4 = pAVar34;
  pvStack_3c0 = pvVar26;
  ppuStack_3bc = &puStack_388;
  if (pUVar23 != (UIBlock *)0x0) {
    pAVar34 = (Armor *)0x0;
    while (__this_03 = (Armor *)auStack_3d8, pUVar23[1].m_Parent != (void *)0x0) {
      func_0x00e97d5c(auStack_3d8,0x14);
      iVar14 = (**(code **)auStack_3d8._4_4_)(auStack_3d8._0_4_);
      if (iVar14 <= (int)pAVar34) {
        return;
      }
      pUVar23 = pMVar35->m_block;
      pvVar26 = extraout_r2_03;
      if (pUVar23 != (UIBlock *)0x0) {
        pvVar26 = pUVar23[1].m_Parent;
      }
      __this_03 = (Armor *)auStack_3d8;
      if (pUVar23 == (UIBlock *)0x0 || pvVar26 == (void *)0x0) break;
      func_0x00e97d5c(auStack_3d8,0x1f);
      pUVar17 = (UIControl *)(**(code **)auStack_3d8._4_4_)(auStack_3d8._0_4_,pAVar34);
      __this_03 = (Armor *)auStack_3d8;
      if (pUVar17 == (UIControl *)0x0) break;
      iVar14 = UIControl::get_Id(pUVar17,(void *)0x0);
      if (iVar14 == (int)((ulonglong)uVar82 >> 0x20)) {
        pUVar23 = pMVar35->m_block;
        pvVar26 = extraout_r2_04;
        if (pUVar23 != (UIBlock *)0x0) {
          pvVar26 = pUVar23[1].m_Parent;
        }
        __this_03 = (Armor *)auStack_3d8;
        if (pUVar23 != (UIBlock *)0x0 && pvVar26 != (void *)0x0) {
          func_0x00e97d5c(auStack_3d8,0x1f);
          iVar14 = (**(code **)auStack_3d8._4_4_)(auStack_3d8._0_4_,pAVar34);
          __this_03 = (Armor *)auStack_3d8;
          if (iVar14 != 0) {
            *(undefined1 *)(iVar14 + 0x54) = extraout_r2;
            return;
          }
        }
        break;
      }
      pUVar23 = pMVar35->m_block;
      pAVar34 = (Armor *)((int)&pAVar34->klass + 1);
      __this_03 = (Armor *)auStack_3d8;
      if (pUVar23 == (UIBlock *)0x0) break;
    }
  }
  iVar14 = func_0x00e899f0();
  uStack_3dc = 0x215d61;
  pSVar16 = (System_String *)&cRam0141e630;
  pAStack_3ec = __this_03;
  pAStack_3e8 = pAVar34;
  pMStack_3e4 = pMVar35;
  pppuStack_3e0 = &ppuStack_3bc;
  if (cRam0141e630 == '\0') {
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar10;
    cRam0141e630 = '\x01';
  }
  if (*(int *)(iVar14 + 0xb0) == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar24 = UIConstant::GetMessage((void *)0x0,0x29,(void *)0x0);
  if (pSVar24 != (System_String *)0x0) {
    pSVar16 = System.String::Replace
                        (pSVar24,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    __this_03 = (Armor *)PTR_DAT_0127e7f0;
    pMVar35 = *(MessageBoxUI **)(iVar14 + 0xb0);
    iVar29 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar29 = *(int *)__this_03;
    }
    if ((pMVar35 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar35,pSVar16,*(byte *)(*(int *)(iVar29 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar29 + 0x50) + 0x17),in_stack_fffffc04),
       *(int *)(iVar14 + 0xb0) != 0)) {
      func_0x00e97d5c(&uStack_3f8,0xe);
      (*(code *)*puStack_3f4)(uStack_3f8);
      return;
    }
  }
  iVar29 = func_0x00e899f0();
  uStack_400 = 0x215e8b;
  iStack_414 = iVar14;
  pAStack_410 = __this_03;
  pSStack_40c = pSVar16;
  pMStack_408 = pMVar35;
  ppppuStack_404 = &pppuStack_3e0;
  if (cRam0141e634 == '\0') {
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar10;
    cRam0141e634 = '\x01';
  }
  if (*(int *)(iVar29 + 0xb0) == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar16 = UIConstant::GetMessage((void *)0x0,0x26,(void *)0x0);
  if (pSVar16 != (System_String *)0x0) {
    pSVar16 = System.String::Replace
                        (pSVar16,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar4 = PTR_DAT_0127e7f0;
    pMVar35 = *(MessageBoxUI **)(iVar29 + 0xb0);
    iVar14 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar4;
    }
    if ((pMVar35 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar35,pSVar16,*(byte *)(*(int *)(iVar14 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar14 + 0x50) + 0x1a),in_stack_fffffbe0),
       *(int *)(iVar29 + 0xb0) != 0)) {
      func_0x00e97d5c(&uStack_41c,0xe);
      (*(code *)*puStack_418)(uStack_41c);
      return;
    }
  }
  func_0x00e899f0();
  return;
}
