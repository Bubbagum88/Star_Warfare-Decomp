// StoreUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StoreUI__ShowMovieMsg (StoreUI_o* __this, const MethodInfo* method);
// RVA 0x210f5c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoreUI::ShowMovieMsg(StoreUI *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  float *pfVar4;
  undefined *puVar5;
  undefined1 (*pauVar6) [16];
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
  UIControl *pUVar14;
  undefined8 *extraout_r0_11;
  float extraout_r0_12;
  float extraout_r0_13;
  undefined8 *extraout_r0_14;
  float extraout_r0_15;
  float extraout_r0_16;
  float extraout_r0_17;
  int iVar15;
  Weapon *pWVar16;
  UIDialog *__this_02;
  void *pvVar17;
  Armor *__this_03;
  void *pvVar18;
  void *pvVar19;
  uint uVar20;
  UIBlock *pUVar21;
  System_String *pSVar22;
  undefined8 *puVar23;
  void *extraout_r1;
  void *pvVar24;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  undefined **ppuVar25;
  System_Collections_ArrayList **method_00;
  int buttonId;
  undefined1 extraout_r2;
  void *method_01;
  void *method_02;
  undefined8 *extraout_r2_00;
  int extraout_r2_01;
  int iVar26;
  int extraout_r2_02;
  Armor *__this_04;
  void *extraout_r2_03;
  void *extraout_r2_04;
  System_String *font;
  float extraout_r3;
  int extraout_r3_00;
  int iVar27;
  int extraout_r3_01;
  int extraout_r3_02;
  System_String *text;
  undefined *puVar28;
  undefined4 uVar29;
  UIImage *pUVar30;
  System_String *pSVar31;
  byte *pbVar32;
  Armor *pAVar33;
  MessageBoxUI *pMVar34;
  undefined8 *puVar35;
  float fVar36;
  undefined4 *puVar37;
  float fVar38;
  Armor *pAVar39;
  FrFont *__this_05;
  undefined1 *puVar40;
  UnityEngine_Rect *pUVar41;
  undefined4 *puVar42;
  undefined8 *puVar43;
  uint uVar44;
  bool bVar45;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float CharacterSpacing;
  float CharacterSpacing_00;
  float extraout_s0_01;
  UnityEngine_Vector2 UVar46;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar49 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar50 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar55 [16];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_16 [12];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_18 [12];
  undefined1 auVar63 [16];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 auVar67 [12];
  undefined1 auVar64 [16];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_23 [12];
  undefined1 auVar65 [16];
  UnityEngine_Rect UVar66;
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
  undefined1 auVar74 [12];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar75;
  undefined8 uVar76;
  undefined8 uVar77;
  undefined8 uVar78;
  undefined8 uVar79;
  undefined8 uVar80;
  undefined8 uVar81;
  undefined8 uVar82;
  undefined8 uVar83;
  void *in_stack_fffffc00;
  undefined4 uStack_3fc;
  undefined4 *puStack_3f8;
  int iStack_3f4;
  Armor *pAStack_3f0;
  System_String *pSStack_3ec;
  MessageBoxUI *pMStack_3e8;
  undefined8 ****ppppuStack_3e4;
  undefined4 uStack_3e0;
  void *in_stack_fffffc24;
  undefined4 uStack_3d8;
  undefined4 *puStack_3d4;
  Armor *pAStack_3cc;
  Armor *pAStack_3c8;
  MessageBoxUI *pMStack_3c4;
  undefined8 ***pppuStack_3c0;
  undefined4 uStack_3bc;
  undefined1 auStack_3b8 [16];
  Armor *pAStack_3a8;
  Armor *pAStack_3a4;
  void *pvStack_3a0;
  undefined8 **ppuStack_39c;
  float fStack_398;
  void *pvStack_394;
  UnityEngine_GameObject **ppUStack_390;
  Armor *pAStack_38c;
  int iStack_388;
  undefined4 *puStack_384;
  float fStack_380;
  undefined4 uStack_37c;
  undefined8 *puStack_378;
  int iStack_374;
  byte *pbStack_370;
  void *pvStack_36c;
  undefined8 *puStack_368;
  undefined4 uStack_364;
  undefined1 auStack_360 [8];
  undefined4 *puStack_358;
  undefined4 *puStack_354;
  undefined8 uStack_350;
  System_Collections_ArrayList *pSStack_348;
  System_String *pSStack_344;
  undefined1 (*pauStack_340) [16];
  undefined4 *puStack_33c;
  undefined4 *puStack_338;
  undefined4 *puStack_334;
  System_Collections_ArrayList *pSStack_330;
  System_Collections_ArrayList *pSStack_32c;
  System_String *pSStack_328;
  undefined1 (*pauStack_324) [16];
  undefined4 *puStack_320;
  int iStack_31c;
  System_Collections_ArrayList *pSStack_318;
  System_String *pSStack_314;
  undefined1 (*pauStack_310) [16];
  undefined4 *puStack_30c;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined4 *puStack_2f8;
  float fStack_2f4;
  float fStack_2f0;
  float fStack_2ec;
  undefined8 uStack_2e8;
  undefined *puStack_2dc;
  undefined *puStack_2d8;
  undefined8 *puStack_2d4;
  undefined *puStack_2d0;
  undefined1 *puStack_2cc;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 auStack_2b8 [2];
  undefined4 uStack_2a8;
  undefined4 *puStack_2a4;
  undefined4 uStack_260;
  undefined4 *puStack_25c;
  undefined8 *puStack_258;
  UIImage *pUStack_254;
  undefined4 uStack_250;
  undefined8 *puStack_24c;
  float **ppfStack_248;
  undefined4 uStack_244;
  float fStack_240;
  undefined4 uStack_23c;
  UnityEngine_Rect UStack_220;
  undefined1 auStack_210 [20];
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  UnityEngine_Rect UStack_1f0;
  undefined1 auStack_1e0 [20];
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  UnityEngine_Rect UStack_1c0;
  undefined1 auStack_1b0 [20];
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  UnityEngine_Rect UStack_190;
  undefined1 auStack_180 [20];
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  UnityEngine_Rect UStack_160;
  undefined1 auStack_150 [20];
  void *pvStack_13c;
  float fStack_138;
  float fStack_134;
  undefined1 auStack_130 [32];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [32];
  undefined8 uStack_a0;
  void *pvStack_98;
  float fStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  UnityEngine_Rect aUStack_80 [2];
  float *pfStack_30;
  undefined4 uStack_2c;
  void *in_stack_ffffffd8;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  pfVar4 = &aUStack_80[7].m_Width;
  if (cRam0141e640 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x4cb);
    *(undefined4 *)PTR_DAT_0127f108 = uVar10;
    cRam0141e640 = '\x01';
  }
  puVar5 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar11 != (GameApp *)0x0) &&
     (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), puVar28 = PTR_DAT_0127e7f0,
     pUVar12 != (UserState *)0x0)) {
    if (pUVar12->showmovie == false) {
      return;
    }
    pMVar34 = __this->msgUI;
    pSVar31 = *(System_String **)PTR_DAT_0127f108;
    if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pMVar34 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirmMovie
                  (pMVar34,pSVar31,0,*(byte *)(*(int *)(*(int *)puVar28 + 0x50) + 0x1e),
                   in_stack_ffffffd8), __this->msgUI != (MessageBoxUI *)0x0)) {
      func_0x00e97d5c(&uStack_24,0xe);
      (*(code *)*puStack_20)(uStack_24);
      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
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
  uVar82 = func_0x00e899f0();
  puVar23 = (undefined8 *)((ulonglong)uVar82 >> 0x20);
  iVar15 = (int)uVar82;
  uStack_2c = 0x215097;
  auVar68 = (undefined1  [16])0x0;
  uStack_a0._0_1_ = false;
  uStack_a0._1_1_ = false;
  uStack_a0._2_1_ = false;
  uStack_a0._3_1_ = 0;
  uStack_a0._4_4_ = 0.0;
  pvStack_98 = (void *)0x0;
  fStack_94 = 0.0;
  aUStack_80[0].m_XMin = 0.0;
  aUStack_80[0].m_YMin = 0.0;
  aUStack_80[0].m_Width = 0.0;
  aUStack_80[0].m_Height = 0.0;
  puVar35 = &uStack_90;
  auStack_c0._16_4_ = 0.0;
  auStack_c0._20_4_ = 0.0;
  auStack_c0._24_4_ = 0.0;
  auStack_c0._28_4_ = 0.0;
  pUVar30 = (UIImage *)auStack_c0;
  uStack_90._0_4_ = 0.0;
  uStack_90._4_4_ = (void *)0x0;
  uStack_88 = 0;
  auStack_c0._0_4_ = (void *)0x0;
  auStack_c0._4_4_ = (void *)0x0;
  auStack_c0._8_4_ = (void *)0x0;
  auStack_c0._12_4_ = 0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  uStack_f0 = 0;
  uStack_e8 = 0;
  uStack_100._0_4_ = 0.0;
  uStack_100._4_4_ = (void *)0x0;
  uStack_f8 = 0;
  uStack_110._0_1_ = false;
  uStack_110._1_1_ = false;
  uStack_110._2_1_ = false;
  uStack_110._3_1_ = 0;
  uStack_110._4_4_ = 0.0;
  uStack_108._0_4_ = 0.0;
  uStack_108._4_4_ = 0.0;
  auStack_130._16_4_ = 0.0;
  auStack_130._20_4_ = 0.0;
  auStack_130._24_4_ = 0.0;
  auStack_130._28_4_ = 0.0;
  piVar13 = *(int **)(iVar15 + 0x44);
  fVar38 = extraout_r3;
  puVar43 = extraout_r2_00;
  pfStack_30 = pfVar4;
  uVar83 = CONCAT44(&uStack_110,iVar15);
  if ((piVar13 != (int *)0x0) &&
     (pUVar14 = *(UIControl **)
                 ((int)piVar13 +
                 ((int)puVar23 * *(int *)(piVar13[2] + 8) + 1) * *(int *)(*piVar13 + 0x80) + 0x10),
     uVar83 = uVar82, pUVar14 != (UIControl *)0x0)) {
    UIControl::set_Visible(pUVar14,false,(void *)0x0);
    piVar13 = *(int **)(iVar15 + 0x44);
    pUVar14 = (UIControl *)0x0;
    if (piVar13 != (int *)0x0) {
      pUVar14 = *(UIControl **)
                 ((int)piVar13 +
                 ((int)puVar23 * *(int *)(piVar13[2] + 8) + 2) * *(int *)(*piVar13 + 0x80) + 0x10);
    }
    if (piVar13 != (int *)0x0 && pUVar14 != (UIControl *)0x0) {
      UIControl::set_Visible(pUVar14,false,(void *)0x0);
      piVar13 = *(int **)(iVar15 + 0x44);
      pUVar14 = (UIControl *)0x0;
      if (piVar13 != (int *)0x0) {
        pUVar14 = *(UIControl **)
                   ((int)piVar13 +
                   ((int)puVar23 * *(int *)(piVar13[2] + 8) + 3) * *(int *)(*piVar13 + 0x80) + 0x10)
        ;
      }
      if (piVar13 != (int *)0x0 && pUVar14 != (UIControl *)0x0) {
        UIControl::set_Visible(pUVar14,false,(void *)0x0);
        piVar13 = *(int **)(iVar15 + 0x44);
        pvVar24 = extraout_r1;
        if (piVar13 != (int *)0x0) {
          pvVar24 = *(void **)((int)piVar13 +
                              ((int)puVar23 * *(int *)(piVar13[2] + 8) + 1) *
                              *(int *)(*piVar13 + 0x80) + 0x10);
        }
        if (piVar13 != (int *)0x0 && pvVar24 != (void *)0x0) {
          pUVar30 = (UIImage *)auStack_130;
          unaff_d10 = CONCAT44(extraout_r3,extraout_r3);
          unaff_d11 = CONCAT44(extraout_r2_00,extraout_r2_00);
          UVar66 = UIImage::get_Rect(pUVar30,pvVar24);
          aUStack_80[0].m_YMin = (float)auStack_130._4_4_;
          aUStack_80[0].m_XMin = (float)auStack_130._0_4_;
          aUStack_80[0].m_Height = (float)auStack_130._12_4_;
          aUStack_80[0].m_Width = (float)auStack_130._8_4_;
          UnityEngine.Rect::get_x(UVar66,aUStack_80);
          piVar13 = *(int **)(iVar15 + 0x44);
          if (extraout_r3 <= (float)extraout_r2_00) {
            if (piVar13 != (int *)0x0) {
              iVar27 = (int)puVar23 * *(int *)(piVar13[2] + 8);
              if ((float)extraout_r2_00 <= extraout_r3) {
                pUVar14 = *(UIControl **)
                           ((int)piVar13 + (iVar27 + 3) * *(int *)(*piVar13 + 0x80) + 0x10);
                if (pUVar14 != (UIControl *)0x0) {
                  UIControl::set_Visible(pUVar14,true,(void *)0x0);
                  piVar13 = *(int **)(iVar15 + 0x44);
                  if (piVar13 != (int *)0x0) {
                    pUVar30 = *(UIImage **)
                               ((int)piVar13 +
                               ((int)puVar23 * *(int *)(piVar13[2] + 8) + 3) *
                               *(int *)(*piVar13 + 0x80) + 0x10);
                    puVar35 = puVar23;
                  }
                  if (piVar13 != (int *)0x0 && pUVar30 != (UIImage *)0x0) {
                    uVar83 = CONCAT44((UIImage *)(auStack_210 + 0x10),iVar15);
                    UVar66 = UIImage::get_Rect((UIImage *)(auStack_210 + 0x10),pUVar30);
                    uStack_110._4_4_ = fStack_1fc;
                    uStack_110._0_1_ = (bool)auStack_210[0x10];
                    uStack_110._1_1_ = (bool)auStack_210[0x11];
                    uStack_110._2_1_ = (bool)auStack_210[0x12];
                    uStack_110._3_1_ = auStack_210[0x13];
                    uStack_108._4_4_ = fStack_1f4;
                    uStack_108._0_4_ = fStack_1f8;
                    UnityEngine.Rect::get_y(UVar66,&uStack_110);
                    piVar13 = *(int **)(iVar15 + 0x44);
                    pvVar24 = extraout_r1_06;
                    if (piVar13 != (int *)0x0) {
                      pvVar24 = *(void **)((int)piVar13 +
                                          ((int)puVar35 * *(int *)(piVar13[2] + 8) + 3) *
                                          *(int *)(*piVar13 + 0x80) + 0x10);
                    }
                    fVar38 = extraout_r0_17;
                    if (piVar13 != (int *)0x0 && pvVar24 != (void *)0x0) {
                      UVar66 = UIImage::get_Rect((UIImage *)auStack_210,pvVar24);
                      auStack_130._20_4_ = auStack_210._4_4_;
                      auStack_130._16_4_ = auStack_210._0_4_;
                      auStack_130._28_4_ = auStack_210._12_4_;
                      auStack_130._24_4_ = auStack_210._8_4_;
                      UVar66.m_XMin = UnityEngine.Rect::get_height(UVar66,auStack_130 + 0x10);
                      UVar66.m_YMin = (float)extraout_var_28._0_4_;
                      UVar66.m_Width = (float)extraout_var_28._4_4_;
                      UVar66.m_Height = (float)extraout_var_28._8_4_;
                      UStack_220._0_8_ = auVar68._0_8_;
                      UStack_220._8_8_ = auVar68._8_8_;
                      uStack_23c = 0;
                      UnityEngine.Rect::_ctor
                                (UVar66,(float)extraout_d2_03,
                                 (float)((ulonglong)extraout_d2_03 >> 0x20),width_03,height_04,
                                 &UStack_220);
                      pUVar41 = &UStack_220;
LAB_00215626:
                      fStack_240 = pUVar41->m_Height;
                      uStack_23c = 0;
                      UIControlVisible::SetClip
                                ((UIControlVisible *)pUVar30,UVar66,(void *)pUVar41->m_XMin);
                      return;
                    }
                  }
                }
              }
              else {
                pUVar14 = *(UIControl **)
                           ((int)piVar13 + (iVar27 + 2) * *(int *)(*piVar13 + 0x80) + 0x10);
                if (pUVar14 != (UIControl *)0x0) {
                  UIControl::set_Visible(pUVar14,true,(void *)0x0);
                  piVar13 = *(int **)(iVar15 + 0x44);
                  pUVar14 = (UIControl *)0x0;
                  if (piVar13 != (int *)0x0) {
                    pUVar14 = *(UIControl **)
                               ((int)piVar13 +
                               ((int)puVar23 * *(int *)(piVar13[2] + 8) + 3) *
                               *(int *)(*piVar13 + 0x80) + 0x10);
                  }
                  if (piVar13 != (int *)0x0 && pUVar14 != (UIControl *)0x0) {
                    UIControl::set_Visible(pUVar14,true,(void *)0x0);
                    piVar13 = *(int **)(iVar15 + 0x44);
                    bVar45 = piVar13 != (int *)0x0;
                    pvVar24 = extraout_r1_03;
                    iVar27 = extraout_r3_01;
                    puVar43 = extraout_r2_00;
                    iVar26 = extraout_r2_02;
                    if (bVar45) {
                      iVar26 = (int)puVar23 * *(int *)(piVar13[2] + 8);
                      iVar27 = *(int *)(*piVar13 + 0x80);
                      piVar13 = piVar13 + 4;
                      pvVar24 = *(void **)((int)piVar13 + iVar27 * (iVar26 + 3));
                      puVar43 = puVar23;
                    }
                    if (bVar45 && pvVar24 != (void *)0x0) {
                      pUVar30 = *(UIImage **)((int)piVar13 + iVar27 * (iVar26 + 2));
                      UVar66 = UIImage::get_Rect((UIImage *)(auStack_1b0 + 0x10),pvVar24);
                      uStack_d0 = CONCAT44(fStack_19c,auStack_1b0._16_4_);
                      uStack_c8 = CONCAT44(fStack_194,fStack_198);
                      UnityEngine.Rect::get_y(UVar66,&uStack_d0);
                      piVar13 = *(int **)(iVar15 + 0x44);
                      pvVar24 = extraout_r1_04;
                      if (piVar13 != (int *)0x0) {
                        pvVar24 = *(void **)((int)piVar13 +
                                            (*(int *)(piVar13[2] + 8) * (int)puVar43 + 3) *
                                            *(int *)(*piVar13 + 0x80) + 0x10);
                      }
                      puVar35 = extraout_r0_14;
                      uVar83 = CONCAT44((UIImage *)(auStack_1b0 + 0x10),iVar15);
                      if (piVar13 != (int *)0x0 && pvVar24 != (void *)0x0) {
                        fVar38 = 0.0;
                        UVar66 = UIImage::get_Rect((UIImage *)auStack_1b0,pvVar24);
                        uStack_e0 = CONCAT44(auStack_1b0._4_4_,auStack_1b0._0_4_);
                        uStack_d8 = CONCAT44(auStack_1b0._12_4_,auStack_1b0._8_4_);
                        __this_15.m_XMin = UnityEngine.Rect::get_height(UVar66,&uStack_e0);
                        __this_15.m_YMin = (float)extraout_var_26._0_4_;
                        __this_15.m_Width = (float)extraout_var_26._4_4_;
                        __this_15.m_Height = (float)extraout_var_26._8_4_;
                        UStack_1c0._0_8_ = auVar68._0_8_;
                        UStack_1c0._8_8_ = auVar68._8_8_;
                        uStack_23c = 0;
                        fStack_240 = extraout_r0_15;
                        UnityEngine.Rect::_ctor
                                  (__this_15,(float)extraout_d2_01,
                                   (float)((ulonglong)extraout_d2_01 >> 0x20),width_01,height_02,
                                   &UStack_1c0);
                        uVar83 = CONCAT44((UIImage *)auStack_1b0,iVar15);
                        if (pUVar30 != (UIImage *)0x0) {
                          fStack_240 = UStack_1c0.m_Height;
                          uStack_23c = 0;
                          UIControlVisible::SetClip
                                    ((UIControlVisible *)pUVar30,__this_15,(void *)UStack_1c0.m_XMin
                                    );
                          piVar13 = *(int **)(iVar15 + 0x44);
                          puVar35 = extraout_r0_14;
                          if (piVar13 != (int *)0x0) {
                            pUVar30 = *(UIImage **)
                                       ((int)piVar13 +
                                       (*(int *)(piVar13[2] + 8) * (int)puVar43 + 3) *
                                       *(int *)(*piVar13 + 0x80) + 0x10);
                            puVar35 = puVar43;
                          }
                          uVar83 = CONCAT44((UIImage *)auStack_1b0,iVar15);
                          if (piVar13 != (int *)0x0 && pUVar30 != (UIImage *)0x0) {
                            UVar66 = UIImage::get_Rect((UIImage *)(auStack_1e0 + 0x10),pUVar30);
                            uStack_f0 = CONCAT44(fStack_1cc,auStack_1e0._16_4_);
                            uStack_e8 = CONCAT44(fStack_1c4,fStack_1c8);
                            UnityEngine.Rect::get_y(UVar66,&uStack_f0);
                            piVar13 = *(int **)(iVar15 + 0x44);
                            pvVar24 = extraout_r1_05;
                            if (piVar13 != (int *)0x0) {
                              pvVar24 = *(void **)((int)piVar13 +
                                                  ((int)puVar35 * *(int *)(piVar13[2] + 8) + 3) *
                                                  *(int *)(*piVar13 + 0x80) + 0x10);
                            }
                            fVar38 = extraout_r0_16;
                            uVar83 = CONCAT44((UIImage *)(auStack_1e0 + 0x10),iVar15);
                            if (piVar13 != (int *)0x0 && pvVar24 != (void *)0x0) {
                              UVar66 = UIImage::get_Rect((UIImage *)auStack_1e0,pvVar24);
                              uStack_100._4_4_ = (void *)auStack_1e0._4_4_;
                              uStack_100._0_4_ = (float)auStack_1e0._0_4_;
                              uStack_f8 = CONCAT44(auStack_1e0._12_4_,auStack_1e0._8_4_);
                              UVar66.m_XMin = UnityEngine.Rect::get_height(UVar66,&uStack_100);
                              UVar66.m_YMin = (float)extraout_var_27._0_4_;
                              UVar66.m_Width = (float)extraout_var_27._4_4_;
                              UVar66.m_Height = (float)extraout_var_27._8_4_;
                              UStack_1f0._0_8_ = auVar68._0_8_;
                              UStack_1f0._8_8_ = auVar68._8_8_;
                              uStack_23c = 0;
                              UnityEngine.Rect::_ctor
                                        (UVar66,(float)extraout_d2_02,
                                         (float)((ulonglong)extraout_d2_02 >> 0x20),width_02,
                                         height_03,&UStack_1f0);
                              pUVar41 = &UStack_1f0;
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
            pUVar14 = (UIControl *)0x0;
            if (piVar13 != (int *)0x0) {
              pUVar14 = *(UIControl **)
                         ((int)piVar13 +
                         ((int)puVar23 * *(int *)(piVar13[2] + 8) + 3) * *(int *)(*piVar13 + 0x80) +
                         0x10);
            }
            if (piVar13 != (int *)0x0 && pUVar14 != (UIControl *)0x0) {
              UIControl::set_Visible(pUVar14,true,(void *)0x0);
              piVar13 = *(int **)(iVar15 + 0x44);
              pUVar14 = (UIControl *)0x0;
              if (piVar13 != (int *)0x0) {
                pUVar14 = *(UIControl **)
                           ((int)piVar13 +
                           ((int)puVar23 * *(int *)(piVar13[2] + 8) + 1) * *(int *)(*piVar13 + 0x80)
                           + 0x10);
              }
              if (piVar13 != (int *)0x0 && pUVar14 != (UIControl *)0x0) {
                UIControl::set_Visible(pUVar14,true,(void *)0x0);
                piVar13 = *(int **)(iVar15 + 0x44);
                puVar43 = extraout_r2_00;
                if (piVar13 != (int *)0x0) {
                  pUVar30 = *(UIImage **)
                             ((int)piVar13 +
                             ((int)puVar23 * *(int *)(piVar13[2] + 8) + 3) *
                             *(int *)(*piVar13 + 0x80) + 0x10);
                  puVar43 = puVar23;
                }
                if (piVar13 != (int *)0x0 && pUVar30 != (UIImage *)0x0) {
                  UVar66 = UIImage::get_Rect((UIImage *)(auStack_150 + 0x10),pUVar30);
                  uStack_90._4_4_ = pvStack_13c;
                  uStack_90._0_4_ = (float)auStack_150._16_4_;
                  uStack_88 = CONCAT44(fStack_134,fStack_138);
                  UnityEngine.Rect::get_y(UVar66,puVar35);
                  piVar13 = *(int **)(iVar15 + 0x44);
                  pvVar24 = extraout_r1_00;
                  if (piVar13 != (int *)0x0) {
                    pvVar24 = *(void **)((int)piVar13 +
                                        (*(int *)(piVar13[2] + 8) * (int)puVar43 + 3) *
                                        *(int *)(*piVar13 + 0x80) + 0x10);
                  }
                  puVar35 = extraout_r0_11;
                  uVar83 = CONCAT44((UIImage *)(auStack_150 + 0x10),iVar15);
                  if (piVar13 != (int *)0x0 && pvVar24 != (void *)0x0) {
                    fVar38 = 0.0;
                    UVar66 = UIImage::get_Rect((UIImage *)auStack_150,pvVar24);
                    uStack_a0._4_4_ = (float)auStack_150._4_4_;
                    uStack_a0._0_1_ = (bool)auStack_150[0];
                    uStack_a0._1_1_ = (bool)auStack_150[1];
                    uStack_a0._2_1_ = (bool)auStack_150[2];
                    uStack_a0._3_1_ = auStack_150[3];
                    fStack_94 = (float)auStack_150._12_4_;
                    pvStack_98 = (void *)auStack_150._8_4_;
                    __this_14.m_XMin = UnityEngine.Rect::get_height(UVar66,&uStack_a0);
                    __this_14.m_YMin = (float)extraout_var_24._0_4_;
                    __this_14.m_Width = (float)extraout_var_24._4_4_;
                    __this_14.m_Height = (float)extraout_var_24._8_4_;
                    UStack_160._0_8_ = auVar68._0_8_;
                    UStack_160._8_8_ = auVar68._8_8_;
                    uStack_23c = 0;
                    UnityEngine.Rect::_ctor
                              (__this_14,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                               width,height_00,&UStack_160);
                    fStack_240 = UStack_160.m_Height;
                    uStack_23c = 0;
                    UIControlVisible::SetClip
                              ((UIControlVisible *)pUVar30,__this_14,(void *)UStack_160.m_XMin);
                    piVar13 = *(int **)(iVar15 + 0x44);
                    bVar45 = piVar13 != (int *)0x0;
                    pvVar24 = extraout_r1_01;
                    iVar27 = extraout_r3_00;
                    iVar26 = extraout_r2_01;
                    if (bVar45) {
                      iVar26 = *(int *)(piVar13[2] + 8) * (int)puVar43;
                      iVar27 = *(int *)(*piVar13 + 0x80);
                      piVar13 = piVar13 + 4;
                      pvVar24 = *(void **)((int)piVar13 + iVar27 * (iVar26 + 3));
                    }
                    uVar83 = CONCAT44((UIImage *)auStack_150,iVar15);
                    if (bVar45 && pvVar24 != (void *)0x0) {
                      pUVar30 = *(UIImage **)((int)piVar13 + iVar27 * (iVar26 + 1));
                      UVar66 = UIImage::get_Rect((UIImage *)(auStack_180 + 0x10),pvVar24);
                      auStack_c0._20_4_ = fStack_16c;
                      auStack_c0._16_4_ = auStack_180._16_4_;
                      auStack_c0._28_4_ = fStack_164;
                      auStack_c0._24_4_ = fStack_168;
                      UnityEngine.Rect::get_y(UVar66,auStack_c0 + 0x10);
                      piVar13 = *(int **)(iVar15 + 0x44);
                      pvVar24 = extraout_r1_02;
                      if (piVar13 != (int *)0x0) {
                        pvVar24 = *(void **)((int)piVar13 +
                                            (*(int *)(piVar13[2] + 8) * (int)puVar43 + 3) *
                                            *(int *)(*piVar13 + 0x80) + 0x10);
                      }
                      fVar38 = extraout_r0_12;
                      uVar83 = CONCAT44((UIImage *)(auStack_180 + 0x10),iVar15);
                      if (piVar13 != (int *)0x0 && pvVar24 != (void *)0x0) {
                        puVar43 = (undefined8 *)0x0;
                        UVar66 = UIImage::get_Rect((UIImage *)auStack_180,pvVar24);
                        auStack_c0._4_4_ = auStack_180._4_4_;
                        auStack_c0._0_4_ = auStack_180._0_4_;
                        auStack_c0._12_4_ = auStack_180._12_4_;
                        auStack_c0._8_4_ = auStack_180._8_4_;
                        UVar66.m_XMin = UnityEngine.Rect::get_height(UVar66,auStack_c0);
                        UVar66.m_YMin = (float)extraout_var_25._0_4_;
                        UVar66.m_Width = (float)extraout_var_25._4_4_;
                        UVar66.m_Height = (float)extraout_var_25._8_4_;
                        UStack_190._0_8_ = auVar68._0_8_;
                        UStack_190._8_8_ = auVar68._8_8_;
                        uStack_23c = 0;
                        fStack_240 = extraout_r0_13;
                        UnityEngine.Rect::_ctor
                                  (UVar66,(float)extraout_d2_00,
                                   (float)((ulonglong)extraout_d2_00 >> 0x20),width_00,height_01,
                                   &UStack_190);
                        uVar83 = CONCAT44((UIImage *)auStack_180,extraout_r0_13);
                        if (pUVar30 != (UIImage *)0x0) {
                          pUVar41 = &UStack_190;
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
  uVar10 = (undefined4)((ulonglong)uVar83 >> 0x20);
  iVar15 = func_0x00e899f0();
  uStack_244 = 0x21564b;
  puStack_258 = (undefined8 *)fVar38;
  pUStack_254 = pUVar30;
  uStack_250 = uVar10;
  puStack_24c = puVar35;
  ppfStack_248 = &pfStack_30;
  auVar67 = extraout_var_29;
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
    auVar67 = extraout_var_30;
  }
  if (*(char *)(iVar15 + 0x51) == '\x05') {
    if (*(UserState **)(iVar15 + 0xc) != (UserState *)0x0) {
      pvVar24 = UserState::GetWeapons(*(UserState **)(iVar15 + 0xc),(void *)0x0);
      iVar27 = *(int *)(iVar15 + 0x54);
      if (iVar27 != 0) {
        if (*(uint *)(iVar27 + 0xc) < 6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pvVar24 != (void *)0x0) {
          uVar10 = *(undefined4 *)(iVar27 + 0x24);
          func_0x00e97d5c(&uStack_260,0x1f,pvVar24);
          pWVar16 = (Weapon *)(*(code *)*puStack_25c)(uStack_260,uVar10);
          if (pWVar16 != (Weapon *)0x0) {
            bVar7 = Weapon::get_Level(pWVar16,(void *)0x0);
            if (bVar7 != 0) {
              bVar7 = Weapon::get_Level(pWVar16,(void *)0x0);
              puVar5 = PTR_DAT_0127cb44;
              fVar38 = (float)(uint)bVar7;
              iVar27 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar27 = *(int *)puVar5;
              }
              if ((int)fVar38 < *(int *)(*(int *)(iVar27 + 0x50) + 0x84)) {
                __this_02 = *(UIDialog **)(iVar15 + 0x90);
                if (__this_02 != (UIDialog *)0x0) {
                  ppuVar25 = &PTR_DAT_0127f1b8;
                  goto LAB_002157e4;
                }
                goto LAB_002157f8;
              }
            }
            bVar7 = Weapon::get_Level(pWVar16,(void *)0x0);
            puVar5 = PTR_DAT_0127cb44;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            __this_02 = *(UIDialog **)(iVar15 + 0x90);
            if (__this_02 != (UIDialog *)0x0) {
              if ((uint)bVar7 == *(uint *)(*(int *)(*(int *)puVar5 + 0x50) + 0x84)) {
                ppuVar25 = &PTR_DAT_0127f1bc;
              }
              else {
                ppuVar25 = &PTR_DAT_0127f1c0;
              }
LAB_002157e4:
              UIDialog::SetButtonText(__this_02,0,*(System_String **)*ppuVar25,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  else if (*(int *)(iVar15 + 0x90) != 0) {
    uVar10 = *(undefined4 *)PTR_DAT_0127f1c0;
    iVar15 = *(int *)(*(int *)(iVar15 + 0x90) + 0x40);
    if (iVar15 == 0) {
      return;
    }
    if (*(int *)(iVar15 + 0x40) < 1) {
      return;
    }
    iVar15 = *(int *)(iVar15 + 0x3c);
    if (iVar15 == 0) {
LAB_0027b574:
      iVar15 = func_0x00e899f0();
      color.g = (float)extraout_var_32._0_4_;
      color.b = (float)extraout_var_32._4_4_;
      color.a = (float)extraout_var_32._8_4_;
      color.r = extraout_s0_01;
      puStack_258 = (undefined8 *)0x27b579;
      if (*(UIDialogButton **)(iVar15 + 0x40) != (UIDialogButton *)0x0) {
        UIDialogButton::SetText
                  (*(UIDialogButton **)(iVar15 + 0x40),buttonId,font,text,color,pUStack_254);
      }
      return;
    }
    if (*(int *)(iVar15 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      auVar67 = extraout_var_31;
    }
    puVar35 = puStack_24c;
    uVar29 = uStack_250;
    pUVar30 = pUStack_254;
    if (*(int *)(iVar15 + 0x10) == 0) goto LAB_0027b574;
    iVar15 = *(int *)(*(int *)(iVar15 + 0x10) + 0x4c);
    uVar83 = CONCAT44(uVar10,iVar15);
    if (iVar15 == 0) {
      uVar83 = func_0x00e899f0(0,uVar10,0);
      auVar67 = extraout_var;
    }
    uVar10 = (undefined4)((ulonglong)uVar83 >> 0x20);
    iVar15 = (int)uVar83;
    auVar74 = auVar68._4_12_;
    *(undefined4 *)(iVar15 + 0x38) = uVar10;
    puStack_258 = puVar43;
    pUStack_254 = pUVar30;
    uStack_250 = uVar29;
    puStack_24c = puVar35;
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
      auVar74 = auVar68._4_12_;
      cRam0141cd48 = '\x01';
      *(undefined4 *)PTR_DAT_0127c930 = uVar10;
      auVar67 = extraout_var_00;
    }
    puVar5 = PTR_DAT_0127d81c;
    uStack_2c8 = 0;
    uStack_2e8 = 0;
    *(undefined4 *)(iVar15 + 0x34) = 0;
    iVar27 = *(int *)puVar5;
    auVar68._0_4_ = *(undefined4 *)(iVar15 + 0x40);
    auVar68._4_12_ = auVar74;
    if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar27 = *(int *)*pauStack_324;
      auVar67 = extraout_var_01;
    }
    auVar47._0_4_ = *(undefined4 *)(iVar15 + 0x68);
    auVar47._4_12_ = auVar67;
    auVar48._12_4_ = auVar67._8_4_;
    auVar48._0_8_ = auVar47._0_8_;
    auVar48._8_4_ = **(undefined4 **)(iVar27 + 0x50);
    uVar83 = FloatVectorMult(auVar48._8_8_,auVar48._0_8_,2,0x20);
    uVar83 = FloatVectorMult(auVar68._0_8_,uVar83,2,0x20);
    *(int *)(iVar15 + 0x40) = (int)uVar83;
    bVar45 = *(int *)(iVar15 + 0x3c) == 0;
    pSVar31 = (System_String *)0x0;
    if (!bVar45) {
      pSVar31 = *(System_String **)(iVar15 + 0x38);
    }
    if (bVar45 || pSVar31 == (System_String *)0x0) {
      return;
    }
    iVar27 = System.String::get_Length(pSVar31,(void *)0x0);
    puVar5 = PTR_DAT_0127c98c;
    if (iVar27 < 1) {
      return;
    }
    pSVar8 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    System.Collections.ArrayList::_ctor(pSVar8,(void *)0x0);
    pSVar8 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar5);
    System.Collections.ArrayList::_ctor(pSVar8,(void *)0x0);
    pSVar31 = *(System_String **)(iVar15 + 0x38);
    uVar10 = *(undefined4 *)PTR_DAT_0127c63c;
    func_0x00e87108(uVar10);
    pvVar24 = (void *)func_0x00e860a0(uVar10,1);
    if (pvVar24 != (void *)0x0) {
      auVar67 = extraout_var_02;
      if (*(int *)((int)pvVar24 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        auVar67 = extraout_var_03;
      }
      auVar2._12_4_ = 0;
      auVar2._0_12_ = auVar67;
      auVar49 = auVar2 << 0x20;
      *(undefined2 *)((int)pvVar24 + 0x10) = 10;
      if (pSVar31 != (System_String *)0x0) {
        pSVar9 = System.String::Split(pSVar31,pvVar24,(void *)0x0);
        puVar5 = PTR_DAT_0127c380;
        if (*(char *)(iVar15 + 0x58) == '\0') {
          if (pSVar9 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          for (pvVar24 = (void *)0x0; (int)pvVar24 < (int)pSVar9->_items;
              pvVar24 = (void *)((int)pvVar24 + 1)) {
            if (pSVar9->_items <= pvVar24) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (pSVar8 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            iVar15 = (&pSVar9->_version)[(int)pvVar24];
            func_0x00e97d5c(&uStack_2a8,0x1e,pSVar8);
            (*(code *)*puStack_2a4)(uStack_2a8,iVar15);
            auVar49._12_4_ = 0;
            auVar49._0_12_ = extraout_var_10;
            auVar49 = auVar49 << 0x20;
          }
        }
        else {
          if (pSVar9 == (System_Collections_ArrayList *)0x0) goto LAB_000f1022;
          uStack_350 = CONCAT44(uStack_350._4_4_,&pSVar9->_version);
          unaff_d10 = 0;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x3f733333);
          puVar28 = (undefined *)0x0;
          puVar37 = (undefined4 *)PTR_DAT_0127c930;
          while ((int)puVar28 < (int)pSVar9->_items) {
            pSVar8 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)*pauStack_340);
            System.Collections.ArrayList::_ctor(pSVar8,(void *)0x0);
            if (pSVar9->_items <= puVar28) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pvVar24 = pSStack_344->klass;
            func_0x00e87108(pvVar24);
            pvVar24 = (void *)func_0x00e860a0(pvVar24,1);
            auVar50._4_12_ = extraout_var_04;
            auVar50._0_4_ = extraout_s0;
            if (pvVar24 == (void *)0x0) goto LAB_000f1012;
            if (*(int *)((int)pvVar24 + 0xc) == 0) {
              func_0x00e89b48();
              auVar50._0_4_ = func_0x00e89944();
              auVar50._4_12_ = extraout_var_05;
            }
            *(undefined2 *)((int)pvVar24 + 0x10) = 0x20;
            pSVar31 = *(System_String **)((int)(undefined4 *)uStack_350 + (int)puVar28 * 4);
            if (pSVar31 == (System_String *)0x0) goto LAB_000f1012;
            pSVar8 = System.String::Split(pSVar31,pvVar24,(void *)0x0);
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              auVar50._0_4_ = func_0x00e97f1c();
              auVar50._4_12_ = extraout_var_06;
            }
            if (pSVar8 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            pvVar24 = (void *)0x0;
            auVar1._8_8_ = 0;
            auVar1._0_8_ = auVar68._8_8_;
            auVar68 = auVar1 << 0x40;
            pSVar31 = (System_String *)**(undefined4 **)(*(int *)puVar5 + 0x50);
            while( true ) {
              fVar38 = auVar50._0_4_;
              if ((int)pSVar8->_items <= (int)pvVar24) break;
              __this_05 = pSStack_328[4].monitor;
              if (pSVar8->_items <= pvVar24) {
                func_0x00e89b48();
                fVar38 = (float)func_0x00e89944();
              }
              pSVar22 = pSStack_328;
              if (__this_05 == (FrFont *)0x0) goto LAB_000f1012;
              FrFont::GetTextWidth
                        (__this_05,(System_String *)puStack_320[(int)pvVar24],fVar38,
                         *(void **)&pSStack_328[4].start_char);
              auVar51._0_8_ = extraout_var_08._0_8_ << 0x20;
              auVar51._12_4_ = extraout_var_08._8_4_;
              auVar51._8_4_ = *(undefined4 *)((int)&pSVar22[7].monitor + 2);
              auVar52._4_12_ = auVar51._4_12_;
              auVar52._0_4_ = *(undefined4 *)&pSVar22[6].start_char;
              auVar70._8_8_ =
                   FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),auVar51._8_8_,2,0x20);
              uVar83 = FloatVectorMult(auVar52._0_8_,unaff_d11,2,0x20);
              auVar70._0_8_ = FloatVectorAdd(auVar68._0_8_,auVar70._8_8_,2);
              if ((float)auVar70._0_8_ <= (float)uVar83) {
                if (pSStack_330->_items <= pvVar24) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar31 = System.String::Concat
                                    ((void *)0x0,pSVar31,(System_String *)puStack_320[(int)pvVar24],
                                     (void *)0x0);
                pSVar8 = pSStack_330;
              }
              else {
                if (pSVar31 == (System_String *)0x0) goto LAB_000f1012;
                pSVar31 = System.String::Trim(pSVar31,(void *)0x0);
                puVar42 = puStack_334;
                iVar15 = *(int *)puVar5;
                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar15 = *(int *)puVar5;
                }
                bVar45 = System.String::op_Inequality
                                   ((void *)0x0,(System_String *)**(undefined4 **)(iVar15 + 0x50),
                                    pSVar31,(void *)0x0);
                if (bVar45) {
                  if (puVar42 == (undefined4 *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_2a8,0x1e,puVar42);
                  (*(code *)*puStack_2a4)(uStack_2a8,pSVar31);
                }
                pSVar8 = pSStack_330;
                if (pSStack_330->_items <= pvVar24) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                auVar70._0_8_ = auVar70._8_8_;
                pSVar31 = (System_String *)puStack_320[(int)pvVar24];
              }
              if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar31 = System.String::Concat
                                  ((void *)0x0,pSVar31,(System_String *)*puVar37,(void *)0x0);
              if (pSVar22[4].monitor == (FrFont *)0x0) goto LAB_000f1012;
              auVar69._12_4_ = auVar70._12_4_;
              auVar69._0_8_ = auVar70._0_8_;
              auVar69._8_4_ = *(undefined4 *)&pSVar22[4].start_char;
              FrFont::GetTextWidth(pSVar22[4].monitor,(System_String *)*puVar37,method_01);
              auVar50._0_4_ = *(undefined4 *)((int)&pSVar22[7].monitor + 2);
              auVar50._4_12_ = extraout_var_07;
              auVar68._8_8_ = auVar69._8_8_;
              uVar82 = FloatVectorAdd(auVar69._0_8_,auVar68._8_8_,2);
              pvVar24 = (void *)((int)pvVar24 + 1);
              uVar83 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar50._0_8_,2,0x20);
              auVar68._0_8_ = FloatVectorAdd(uVar82,uVar83,2);
            }
            if (pSVar31 == (System_String *)0x0) goto LAB_000f1012;
            pSVar31 = System.String::Trim(pSVar31,(void *)0x0);
            pSVar8 = pSStack_32c;
            puVar37 = puStack_334;
            iVar15 = *(int *)puVar5;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)puVar5;
            }
            bVar45 = System.String::op_Inequality
                               ((void *)0x0,(System_String *)**(undefined4 **)(iVar15 + 0x50),
                                pSVar31,(void *)0x0);
            if (bVar45) {
              if (puVar37 == (undefined4 *)0x0) goto LAB_000f1012;
              func_0x00e97d5c(&uStack_2a8,0x1e,puVar37);
              (*(code *)*puStack_2a4)(uStack_2a8,pSVar31);
            }
            else if (puVar37 == (undefined4 *)0x0) goto LAB_000f1012;
            iVar15 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_2a8,0x17,puVar37);
              iVar27 = (*(code *)*puStack_2a4)(uStack_2a8);
              auVar3._12_4_ = 0;
              auVar3._0_12_ = extraout_var_09;
              auVar49 = auVar3 << 0x20;
              if (iVar27 <= iVar15) break;
              func_0x00e97d5c(&uStack_2a8,0x15,puVar37);
              uVar10 = (*(code *)*puStack_2a4)(uStack_2a8,iVar15);
              if (pSVar8 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
              func_0x00e97d5c(&uStack_2a8,0x1e,pSVar8);
              (*(code *)*puStack_2a4)(uStack_2a8,uVar10);
              iVar15 = iVar15 + 1;
            }
            pSVar9 = pSStack_348;
            puVar37 = puStack_354;
            puVar28 = (undefined *)((int)puStack_338 + 1);
          }
        }
        pSVar31 = pSStack_328;
        puVar37 = puStack_33c;
        if (pSStack_328[4].monitor != (void *)0x0) {
          auVar53._12_4_ = auVar49._12_4_;
          auVar53._0_8_ = auVar49._0_8_;
          auVar53._8_4_ = *(undefined4 *)((int)pSStack_328[4].monitor + 0x18);
          uVar83 = FixedToFP(auVar53._8_8_,0,0,0,0x20);
          auVar54._4_12_ = auVar53._4_12_;
          auVar54._0_4_ = pSStack_328[4].length;
          if (pSVar8 != (System_Collections_ArrayList *)0x0) {
            auVar71._8_8_ = auVar68._8_8_;
            auVar71._0_8_ = FloatVectorAdd(uVar83,auVar54._0_8_,2);
            uStack_350 = auVar71._0_8_;
            func_0x00e97d5c(&uStack_2a8,0x17,pSVar8);
            uVar10 = (*(code *)*puStack_2a4)(uStack_2a8);
            uVar83 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
            uVar83 = FloatVectorMult(auVar71._0_8_,uVar83,2,0x20);
            pSVar31[6].length = (int)uVar83;
            pvVar24 = pSVar31[4].monitor;
            if (pvVar24 != (void *)0x0) {
              ___divsi3(*(undefined4 *)((int)pvVar24 + 0xc),*(undefined4 *)((int)pvVar24 + 0x14));
              pSVar8 = (System_Collections_ArrayList *)0x0;
              puVar42 = (undefined4 *)PTR_DAT_0127c380;
              while( true ) {
                func_0x00e97d5c(&uStack_2a8,0x17,pSStack_32c);
                iVar15 = (*(code *)*puStack_2a4)(uStack_2a8);
                if (iVar15 <= (int)pSVar8) break;
                puVar40 = (undefined1 *)((int)&pSVar8->klass + 1);
                uVar83 = 0;
                uVar82 = FixedToFP(CONCAT44(puVar40,puVar40),0,0,0,0x20);
                uVar82 = FloatVectorMult(uStack_350,uVar82,2,0x20);
                while( true ) {
                  func_0x00e97d5c(&uStack_2a8,0x15,pSStack_32c);
                  uVar10 = (*(code *)*puStack_2a4)(uStack_2a8,pSVar8);
                  iVar15 = func_0x000e9ad4(uVar10,*puVar42);
                  if (iVar15 == 0) goto LAB_000f1012;
                  pSVar22 = (System_String *)func_0x000e9ad4(uVar10,*puVar42);
                  iVar15 = System.String::get_Length(pSVar22,(void *)0x0);
                  if (iVar15 <= (int)puStack_320) break;
                  func_0x00e97d5c(&uStack_2a8,0x15,pSStack_32c);
                  uVar10 = (*(code *)*puStack_2a4)(uStack_2a8,pSStack_330);
                  iVar15 = func_0x000e9ad4(uVar10,*puVar42);
                  if (iVar15 == 0) goto LAB_000f1012;
                  pSVar22 = (System_String *)func_0x000e9ad4(uVar10,*puVar42);
                  c = System.String::get_Chars(pSVar22,(int)puStack_320,(void *)0x0);
                  if (pSVar31[4].monitor == (FrFont *)0x0) goto LAB_000f1012;
                  FrFont::getCharWidth(pSVar31[4].monitor,c,method_02);
                  pvVar24 = pSVar31[4].monitor;
                  unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                       *(undefined4 *)((int)&pSVar31[7].monitor + 2));
                  if (pvVar24 == (void *)0x0) goto LAB_000f1012;
                  iVar26 = *(int *)((int)pvVar24 + 0x14);
                  iVar27 = *(int *)((int)pvVar24 + 0x18);
                  uVar81 = func_0x00e919f4(*puStack_334);
                  __this_00 = (UISpriteX *)uVar81;
                  UISpriteX::_ctor(__this_00,(void *)((ulonglong)uVar81 >> 0x20));
                  iVar15 = ___divmodsi4(c - 0x20,pSStack_344,&iStack_31c);
                  pauVar6 = pauStack_340;
                  __this_06.m_YMin = (float)extraout_var_12._0_4_;
                  __this_06.m_Width = (float)extraout_var_12._4_4_;
                  __this_06.m_Height = (float)extraout_var_12._8_4_;
                  __this_06.m_XMin = extraout_s0_00;
                  iVar27 = iVar27 * iVar15;
                  iVar26 = iVar26 * iStack_31c;
                  unaff_d10 = CONCAT44(iVar27,iVar27);
                  auVar72._8_8_ = auVar71._8_8_;
                  auVar72._4_4_ = iVar26;
                  auVar72._0_4_ = iVar26;
                  if (__this_00 == (UISpriteX *)0x0) goto LAB_000f1012;
                  __this_00->m_bLoadMateMode = false;
                  __this_00->m_bScaleWithInt = true;
                  __this_07.m_XMin = UnityEngine.Rect::get_x(__this_06,pauStack_340);
                  __this_07.m_YMin = (float)extraout_var_13._0_4_;
                  __this_07.m_Width = (float)extraout_var_13._4_4_;
                  __this_07.m_Height = (float)extraout_var_13._8_4_;
                  if (pSVar31[4].monitor == (void *)0x0) goto LAB_000f1012;
                  iVar27 = *(int *)((int)pSVar31[4].monitor + 0x14);
                  iVar15 = *(int *)*pauStack_324;
                  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                    __this_07.m_XMin = (float)func_0x00e97f1c();
                    __this_07.m_YMin = (float)extraout_var_14._0_4_;
                    __this_07.m_Width = (float)extraout_var_14._4_4_;
                    __this_07.m_Height = (float)extraout_var_14._8_4_;
                    iVar15 = *(int *)*pauStack_324;
                  }
                  auVar73._12_4_ = auVar72._12_4_;
                  auVar73._0_8_ = auVar72._0_8_;
                  auVar73._8_4_ = *(undefined4 *)((int)&pSVar31[7].monitor + 2);
                  unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                       **(undefined4 **)(iVar15 + 0x50));
                  __this_08.m_XMin = UnityEngine.Rect::get_y(__this_07,pauVar6);
                  __this_08.m_YMin = (float)extraout_var_15._0_4_;
                  __this_08.m_Width = (float)extraout_var_15._4_4_;
                  __this_08.m_Height = (float)extraout_var_15._8_4_;
                  UnityEngine.Rect::get_height(__this_08,pauVar6);
                  if (pSVar31[4].monitor == (void *)0x0) goto LAB_000f1012;
                  auVar56._0_4_ = *(undefined4 *)((int)&pSVar31[7].monitor + 2);
                  auVar56._4_12_ = extraout_var_16;
                  iVar27 = iVar27 / 2;
                  uVar76 = FixedToFP(CONCAT44(iVar27,iVar27),0,0,0,0x20);
                  uVar80 = FixedToFP(CONCAT44(extraout_s5,
                                              *(undefined4 *)((int)pSVar31[4].monitor + 0x18)),0,0,0
                                     ,0x20);
                  uVar81 = FloatVectorAdd(uVar83,CONCAT44(extraout_r0_02,extraout_r0_02),2);
                  auVar57._12_4_ = extraout_var_16._8_4_;
                  auVar57._0_8_ = auVar56._0_8_;
                  auVar57._8_4_ = **(undefined4 **)(*(int *)*pauStack_324 + 0x50);
                  uVar75 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                          CONCAT44(extraout_r0_04,extraout_r0_04),2);
                  uVar76 = FloatVectorMult(unaff_d12,uVar76,2,0x20);
                  fStack_2ec = 0.0;
                  uVar78 = FloatVectorMult(uVar82,auVar57._8_8_,2,0x20);
                  uVar79 = FloatVectorMult(auVar57._8_8_,auVar57._0_8_,2,0x20);
                  uVar77 = FloatVectorMult(auVar73._8_8_,uVar76,2,0x20);
                  uVar76 = FloatVectorMult(uVar78,auVar57._0_8_,2,0x20);
                  uVar78 = FloatVectorMult(uVar79,uVar80,2,0x20);
                  uVar81 = FloatVectorAdd(uVar81,uVar77,2);
                  uVar75 = FloatVectorSub(uVar75,uVar76,2,0x20);
                  uVar81 = FPToFixed(uVar81,0,0,3,0x20);
                  uVar76 = FloatVectorMult(uVar78,0x3f0000003f000000,2,0x20);
                  auVar58._8_8_ = FixedToFP(uVar81,0,0,0,0x20);
                  auVar58._0_8_ = (UnityEngine_Vector2)FloatVectorAdd(uVar75,uVar76,2);
                  UnityEngine.Vector2::_ctor
                            (auVar58._0_8_,(float)auVar58._8_8_,
                             (float)((ulonglong)auVar58._8_8_ >> 0x20),&fStack_2f0);
                  puVar37 = puStack_33c;
                  (__this_00->m_Position).x = fStack_2f0;
                  (__this_00->m_Position).y = fStack_2ec;
                  __this_00->m_UpdateVertices = true;
                  if (__this_00->m_Clip != false) {
                    __this_00->m_UpdateUV = true;
                  }
                  pvVar24 = pSVar31[4].monitor;
                  if (pvVar24 == (void *)0x0) goto LAB_000f1012;
                  auVar59._12_4_ = auVar58._12_4_;
                  auVar59._0_8_ = auVar58._0_8_;
                  auVar59._8_4_ = *(undefined4 *)((int)pvVar24 + 0x18);
                  auVar60._4_12_ = auVar59._4_12_;
                  auVar60._0_4_ = *(undefined4 *)((int)pvVar24 + 0x14);
                  uVar75 = FixedToFP(auVar59._8_8_,0,0,0,0x20);
                  auVar61._0_8_ = auVar60._0_8_;
                  uVar81 = FixedToFP(auVar61._0_8_,0,0,0,0x20);
                  auVar61._8_4_ = *(undefined4 *)((int)&pSVar31[7].monitor + 2);
                  auVar61._12_4_ = auVar59._12_4_;
                  auVar62._4_12_ = auVar61._4_12_;
                  auVar62._0_4_ = **(undefined4 **)(*(int *)*pauStack_324 + 0x50);
                  fStack_2f4 = 0.0;
                  uVar75 = FloatVectorMult(auVar62._0_8_,uVar75,2,0x20);
                  uVar81 = FloatVectorMult(uVar81,auVar62._0_8_,2,0x20);
                  UVar46 = (UnityEngine_Vector2)FloatVectorMult(uVar81,auVar61._8_8_,2,0x20);
                  uVar81 = FloatVectorMult(auVar61._8_8_,uVar75,2,0x20);
                  UnityEngine.Vector2::_ctor
                            (UVar46,(float)uVar81,(float)((ulonglong)uVar81 >> 0x20),&puStack_2f8);
                  (__this_00->m_Size).x = (float)puStack_2f8;
                  (__this_00->m_Size).y = fStack_2f4;
                  __this_00->m_UpdateVertices = true;
                  if (__this_00->m_Clip != false) {
                    __this_00->m_UpdateUV = true;
                  }
                  pvVar24 = pSVar31[4].monitor;
                  if (pvVar24 == (void *)0x0) goto LAB_000f1012;
                  FixedToFP(unaff_d10,0,0,0,0x20);
                  __this_00->m_Material = *(UnityEngine_Material **)((int)pvVar24 + 8);
                  __this_09._8_8_ = FixedToFP(auVar73._0_8_,0,0,0,0x20);
                  __this_00->m_UpdateUV = true;
                  uVar81 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)((int)pvVar24 + 0x14)),0
                                     ,0,0,0x20);
                  uStack_308 = 0;
                  uStack_300 = 0;
                  __this_09._0_8_ =
                       FixedToFP(CONCAT44(height,*(float *)((int)pvVar24 + 0x18)),0,0,0,0x20);
                  UnityEngine.Rect::_ctor
                            (__this_09,(float)uVar81,(float)((ulonglong)uVar81 >> 0x20),
                             *(float *)((int)pvVar24 + 0x18),height,&uStack_308);
                  (__this_00->m_TextureRect).m_XMin = (float)(undefined4 *)uStack_308;
                  (__this_00->m_TextureRect).m_YMin = uStack_308._4_4_;
                  (__this_00->m_TextureRect).m_Width = (float)uStack_300;
                  (__this_00->m_TextureRect).m_Height = uStack_300._4_4_;
                  __this_00->m_UpdateUV = true;
                  uVar81 = *(undefined8 *)((int)&pSVar31[5].length + 2);
                  fVar38 = *(float *)((int)&pSVar31[5].klass + 2);
                  fVar36 = *(float *)((int)&pSVar31[5].monitor + 2);
                  (__this_00->m_Color).b = (float)(int)uVar81;
                  (__this_00->m_Color).a = (float)(int)((ulonglong)uVar81 >> 0x20);
                  (__this_00->m_Color).r = fVar38;
                  (__this_00->m_Color).g = fVar36;
                  if (*(char *)((int)&pSVar31[2].monitor + 2) != '\0') {
                    UISpriteX::SetClip(__this_00,__this_09,(void *)pSVar31[2].length);
                  }
                  if (puVar37 == (undefined4 *)0x0) goto LAB_000f1012;
                  auVar71._8_8_ = auVar73._8_8_;
                  auVar71._0_8_ =
                       FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                  func_0x00e97d5c(&uStack_2a8,0x1e,puVar37);
                  (*(code *)*puStack_2a4)(uStack_2a8,__this_00);
                  auVar55._0_4_ = *(undefined4 *)&pSVar31[4].start_char;
                  auVar55._4_12_ = extraout_var_11;
                  uVar81 = FloatVectorAdd(auVar71._0_8_,auVar55._0_8_,2);
                  uVar83 = FloatVectorAdd(uVar83,uVar81,2);
                  pSVar8 = pSStack_330;
                  puVar42 = puStack_338;
                }
                pSVar8 = pSStack_348;
              }
              iVar15 = *(int *)((int)&pSVar31[7].klass + 2);
              if (iVar15 == 1 || iVar15 == 3) {
                auVar68 = ZEXT816(0x3f0000003f000000);
                iVar15 = 0;
                while( true ) {
                  pSVar8 = pSStack_32c;
                  func_0x00e97d5c(&uStack_2a8,0x17,pSStack_32c);
                  iVar27 = (*(code *)*puStack_2a4)(uStack_2a8);
                  if (iVar27 <= iVar15) break;
                  uStack_350 = CONCAT44(uStack_350._4_4_,iVar15);
                  func_0x00e97d5c(&uStack_2a8,0x15,pSVar8);
                  uVar10 = (*(code *)*puStack_2a4)(uStack_2a8,iVar15);
                  pSVar8 = (System_Collections_ArrayList *)func_0x000e9ad4(uVar10,*puVar42);
                  if (pSVar31[4].monitor == (FrFont *)0x0) goto LAB_000f1012;
                  FrFont::GetTextWidth
                            (pSVar31[4].monitor,(System_String *)pSVar8,CharacterSpacing_00,
                             *(void **)&pSVar31[4].start_char);
                  pauVar6 = pauStack_340;
                  __this_11.m_XMin = *(float *)((int)&pSVar31[7].monitor + 2);
                  __this_11.m_YMin = (float)extraout_var_19._0_4_;
                  __this_11.m_Width = (float)extraout_var_19._4_4_;
                  __this_11.m_Height = (float)extraout_var_19._8_4_;
                  uVar83 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),__this_11._0_8_,2
                                           ,0x20);
                  __this_12.m_XMin = UnityEngine.Rect::get_width(__this_11,auStack_2b8);
                  __this_12.m_YMin = (float)extraout_var_20._0_4_;
                  __this_12.m_Width = (float)extraout_var_20._4_4_;
                  __this_12.m_Height = (float)extraout_var_20._8_4_;
                  uVar83 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar83,2,0x20);
                  if (*(int *)((int)&pSVar31[7].klass + 2) == 3) {
                    uStack_2c8 = SUB168(*pauVar6,0);
                    UnityEngine.Rect::get_height(__this_12,&uStack_2c8);
                    if (pSVar31[4].monitor == (void *)0x0) goto LAB_000f1012;
                    uVar10 = *(undefined4 *)((int)pSVar31[4].monitor + 0x18);
                    iVar15 = *(int *)*pauStack_324;
                    auVar67 = extraout_var_21;
                    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar15 = *(int *)*pauStack_324;
                      auVar67 = extraout_var_22;
                    }
                    uVar82 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
                    auVar64._0_4_ = *(undefined4 *)((int)&pSVar31[7].monitor + 2);
                    auVar64._4_12_ = auVar67;
                    __this_13.m_Height = auVar67._8_4_;
                    __this_13._0_8_ = auVar64._0_8_;
                    __this_13.m_Width = **(undefined4 **)(iVar15 + 0x50);
                    uVar82 = FloatVectorMult(uVar82,__this_13._8_8_,2,0x20);
                    uVar82 = FloatVectorMult(uVar82,__this_13._0_8_,2,0x20);
                    UnityEngine.Rect::get_height(__this_13,&puStack_2d8);
                    uVar81 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar82,2,0x20);
                    uVar82 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                             CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xbdcccccd
                                                     ),2,0x20);
                    uVar82 = FloatVectorAdd(uVar81,uVar82,2);
                    uVar82 = FloatVectorMult(uVar82,auVar68._0_8_,2,0x20);
                    pSVar8 = pSStack_348;
                  }
                  else {
                    uVar82 = auVar68._8_8_;
                  }
                  if (pSVar8 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  uVar83 = FloatVectorMult(uVar83,auVar68._0_8_,2,0x20);
                  iVar15 = 0;
                  while (iVar27 = System.String::get_Length((System_String *)pSVar8,(void *)0x0),
                        iVar15 < iVar27) {
                    if (puVar37 == (undefined4 *)0x0) goto LAB_000f1012;
                    func_0x00e97d5c(&uStack_2a8,0x15,puVar37);
                    iVar15 = (int)&pSStack_344->klass + iVar15;
                    (*(code *)*puStack_2a4)(uStack_2a8,iVar15);
                    func_0x00e97d5c(&uStack_2a8,0x15,puVar37);
                    uVar10 = (*(code *)*puStack_2a4)(uStack_2a8,iVar15);
                    puVar42 = puStack_334;
                    iVar27 = func_0x000ee34c(uVar10,*puStack_334);
                    if (iVar27 == 0) goto LAB_000f1012;
                    iVar27 = func_0x000ee34c(uVar10,*puVar42);
                    uVar29 = *(undefined4 *)(iVar27 + 0x1c);
                    func_0x00e97d5c(&uStack_2a8,0x15,puVar37);
                    uVar10 = (*(code *)*puStack_2a4)(uStack_2a8,iVar15);
                    iVar15 = func_0x000ee34c(uVar10,*puVar42);
                    if (iVar15 == 0) goto LAB_000f1012;
                    iVar15 = func_0x000ee34c(uVar10,*puVar42);
                    auVar65._0_4_ = *(undefined4 *)(iVar15 + 0x20);
                    auVar65._4_12_ = extraout_var_23;
                    uVar81 = FloatVectorAdd(uVar83,CONCAT44(uVar29,uVar29),2);
                    UVar46 = (UnityEngine_Vector2)FloatVectorSub(auVar65._0_8_,uVar82,2,0x20);
                    UnityEngine.Vector2::_ctor
                              (UVar46,(float)uVar81,(float)((ulonglong)uVar81 >> 0x20),&pauStack_310
                              );
                    pSVar8 = pSStack_330;
                    iVar15 = func_0x000ee34c(pSStack_330,*puVar42);
                    if (iVar15 == 0) goto LAB_000f1012;
                    iVar15 = func_0x000ee34c(pSVar8,*puVar42);
                    *(undefined1 (**) [16])(iVar15 + 0x1c) = pauStack_310;
                    *(undefined4 **)(iVar15 + 0x20) = puStack_30c;
                    *(undefined1 *)(iVar15 + 100) = 1;
                    if (*(char *)(iVar15 + 0x6d) != '\0') {
                      *(undefined1 *)(iVar15 + 0x6c) = 1;
                    }
                    pSVar31 = pSStack_328;
                    pSVar8 = pSStack_348;
                    puVar42 = puStack_338;
                    iVar15 = (int)puStack_320 + 1;
                  }
                  System.String::get_Length((System_String *)pSVar8,(void *)0x0);
                  iVar15 = (int)(undefined4 *)uStack_350 + 1;
                }
              }
              else if (iVar15 == 2) {
                puVar40 = (undefined1 *)0x0;
                while( true ) {
                  pSVar8 = pSStack_32c;
                  func_0x00e97d5c(&uStack_2a8,0x17,pSStack_32c);
                  iVar15 = (*(code *)*puStack_2a4)(uStack_2a8);
                  if (iVar15 <= (int)puVar40) break;
                  func_0x00e97d5c(&uStack_2a8,0x15,pSVar8);
                  uVar10 = (*(code *)*puStack_2a4)(uStack_2a8,puVar40);
                  pSVar22 = (System_String *)func_0x000e9ad4(uVar10,*puVar42);
                  if (pSVar31[4].monitor == (FrFont *)0x0) goto LAB_000f1012;
                  FrFont::GetTextWidth
                            (pSVar31[4].monitor,pSVar22,CharacterSpacing,
                             *(void **)&pSVar31[4].start_char);
                  __this_10.m_XMin = *(float *)((int)&pSVar31[7].monitor + 2);
                  __this_10.m_YMin = (float)extraout_var_17._0_4_;
                  __this_10.m_Width = (float)extraout_var_17._4_4_;
                  __this_10.m_Height = (float)extraout_var_17._8_4_;
                  uStack_2e8 = *(undefined8 *)*pauStack_340;
                  uVar82 = auVar71._8_8_;
                  uVar83 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),__this_10._0_8_,2
                                           ,0x20);
                  UnityEngine.Rect::get_width(__this_10,&uStack_2e8);
                  if (pSVar22 == (System_String *)0x0) goto LAB_000f101e;
                  auVar71._0_8_ =
                       FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar83,2,0x20);
                  auVar71._8_8_ = uVar82;
                  iVar15 = 0;
                  while (iVar27 = System.String::get_Length(pSVar22,(void *)0x0), iVar15 < iVar27) {
                    if (puVar37 == (undefined4 *)0x0) goto LAB_000f1012;
                    func_0x00e97d5c(&uStack_2a8,0x15,puVar37);
                    iVar27 = (int)&pSStack_330->klass + (int)puStack_320;
                    (*(code *)*puStack_2a4)(uStack_2a8,iVar27);
                    func_0x00e97d5c(&uStack_2a8,0x15,puVar37);
                    uVar10 = (*(code *)*puStack_2a4)(uStack_2a8,iVar27);
                    puVar42 = puStack_334;
                    iVar15 = func_0x000ee34c(uVar10,*puStack_334);
                    if (iVar15 == 0) goto LAB_000f1012;
                    iVar15 = func_0x000ee34c(uVar10,*puVar42);
                    uVar29 = *(undefined4 *)(iVar15 + 0x1c);
                    func_0x00e97d5c(&uStack_2a8,0x15,puVar37);
                    uVar10 = (*(code *)*puStack_2a4)(uStack_2a8,iVar27);
                    iVar15 = func_0x000ee34c(uVar10,*puVar42);
                    if (iVar15 == 0) goto LAB_000f1012;
                    auVar71._8_8_ = FloatVectorAdd(auVar71._0_8_,CONCAT44(uVar29,uVar29),2);
                    auVar63._0_4_ = func_0x000ee34c(uVar10,*puVar42);
                    auVar63._4_12_ = extraout_var_18;
                    UnityEngine.Vector2::_ctor
                              (auVar63._0_8_,extraout_var_18._4_4_,extraout_var_18._8_4_,
                               &pSStack_318);
                    pauVar6 = pauStack_324;
                    iVar15 = func_0x000ee34c(pauStack_324,*puVar42);
                    if (iVar15 == 0) goto LAB_000f1012;
                    iVar15 = func_0x000ee34c(pauVar6,*puVar42);
                    *(System_Collections_ArrayList **)(iVar15 + 0x1c) = pSStack_318;
                    *(System_String **)(iVar15 + 0x20) = pSStack_314;
                    *(undefined1 *)(iVar15 + 100) = 1;
                    if (*(char *)(iVar15 + 0x6d) != '\0') {
                      *(undefined1 *)(iVar15 + 0x6c) = 1;
                    }
                    pSVar31 = pSStack_328;
                    pSVar22 = pSStack_344;
                    puVar42 = puStack_338;
                    iVar15 = (int)puStack_320 + 1;
                  }
                  System.String::get_Length(pSVar22,(void *)0x0);
                  puVar40 = (undefined1 *)((int)&pSStack_348->klass + 1);
                }
              }
              if (puVar37 != (undefined4 *)0x0) {
                func_0x00e97d5c(&uStack_2a8,0x17,puVar37);
                uVar10 = (*(code *)*puStack_2a4)(uStack_2a8);
                uVar29 = *(undefined4 *)PTR_DAT_0127d8ac;
                func_0x00e87108(uVar29);
                uVar10 = func_0x00e860a0(uVar29,uVar10);
                *(undefined4 *)((int)&pSVar31[3].length + 2) = uVar10;
                iVar15 = 4;
                do {
                  func_0x00e97d5c(&uStack_2a8,0x17,puStack_33c);
                  iVar27 = (*(code *)*puStack_2a4)(uStack_2a8);
                  uVar44 = iVar15 - 4;
                  if (iVar27 <= (int)uVar44) {
                    return;
                  }
                  piVar13 = *(int **)((int)&pSVar31[3].length + 2);
                  uVar83 = func_0x00e919f4(*puStack_320);
                  __this_01 = (UISpriteSet *)uVar83;
                  UISpriteSet::_ctor(__this_01,(void *)((ulonglong)uVar83 >> 0x20));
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
                     (iVar27 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),__this_01->klass),
                     iVar27 == 0)) goto LAB_000f1016;
                  piVar13[iVar15] = (int)__this_01;
                  iVar27 = *(int *)((int)&pSVar31[3].length + 2);
                  if (iVar27 == 0) goto LAB_000f0ff8;
                  if (*(uint *)(iVar27 + 0xc) <= uVar44) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar27 = *(int *)(iVar27 + iVar15 * 4);
                  if (iVar27 == 0) goto LAB_000f0ff8;
                  iVar27 = *(int *)(iVar27 + 8);
                  func_0x00e97d5c(&uStack_2a8,0x15,puStack_33c);
                  uVar10 = (*(code *)*puStack_2a4)(uStack_2a8,uVar44);
                  if (iVar27 == 0) goto LAB_000f0ff8;
                  uVar10 = func_0x000ee34c(uVar10,*puStack_334);
                  func_0x00e97d5c(&uStack_2a8,0x1e,iVar27);
                  (*(code *)*puStack_2a4)(uStack_2a8,uVar10);
                  iVar15 = iVar15 + 1;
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
  uVar82 = func_0x00e899f0();
  puStack_354 = (undefined4 *)((ulonglong)uVar82 >> 0x20);
  iVar15 = (int)uVar82;
  puVar35 = auStack_2b8 + 10;
  uStack_2c0 = auVar68._0_8_;
  auStack_2b8[0] = auVar68._8_8_;
  puStack_2cc = auStack_360;
  pbVar32 = &bRam0141e628;
  fVar36 = (float)(uint)bRam0141e628;
  puStack_2dc = PTR____gxx_personality_sj0_0127c070;
  puStack_2d8 = &UNK_0125b294;
  puStack_2d0 = &UNK_002159ff;
  puStack_2d4 = puVar35;
  __Unwind_SjLj_Register(&fStack_2f4);
  if (fVar36 == 0.0) {
    fVar36 = -NAN;
    fStack_2f0 = -NAN;
    uVar10 = func_0x00e8e7f8(0x3c5);
    *(undefined4 *)PTR_DAT_0127ed68 = uVar10;
    fStack_2f0 = -NAN;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    fStack_2f0 = -NAN;
    uVar10 = func_0x00e8e864(0x800001e4);
    *(undefined4 *)PTR_DAT_0127ed20 = uVar10;
    fStack_2f0 = -NAN;
    uVar10 = func_0x00e8e864(0x800001e5);
    *(undefined4 *)PTR_DAT_0127ed48 = uVar10;
    fStack_2f0 = -NAN;
    uVar10 = func_0x00e8e864(0x800001e6);
    *(undefined4 *)PTR_DAT_0127edd0 = uVar10;
    fStack_2f0 = -NAN;
    uVar10 = func_0x00e8e864(0x800001e8);
    *(undefined4 *)PTR_DAT_0127edd4 = uVar10;
    fStack_2f0 = -NAN;
    uVar10 = func_0x00e8e864(0x800001e7);
    *(undefined4 *)PTR_DAT_0127ed28 = uVar10;
    bRam0141e628 = 1;
  }
  pSStack_314 = *(System_String **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pauStack_310 = *(undefined1 (**) [16])((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puStack_30c = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_00 = &pSStack_318;
  uStack_300 = (ulonglong)(uint)uStack_300._4_4_ << 0x20;
  pSStack_318 = (System_Collections_ArrayList *)0x0;
  uStack_308 = 0;
  if (*(int *)(iVar15 + 0xc) != 0) {
    iVar27 = *(int *)(*(int *)(iVar15 + 0xc) + 0xe0);
    if (iVar27 != 0) {
      method_00 = *(System_Collections_ArrayList ***)(iVar27 + 0xc);
    }
    if (iVar27 != 0 && method_00 != (System_Collections_ArrayList **)0x0) {
      fStack_2f0 = -NAN;
      System.Collections.Generic.Dictionary<int,_float>::GetEnumerator(&pSStack_32c,method_00);
      pSStack_318 = pSStack_32c;
      pSStack_314 = pSStack_328;
      pauStack_310 = pauStack_324;
      puStack_30c = puStack_320;
      uStack_308 = CONCAT44(uStack_308._4_4_,iStack_31c);
      puStack_358 = (undefined4 *)PTR_DAT_0127ed28;
      uStack_350 = CONCAT44(PTR_DAT_0127ed48,PTR_DAT_0127edd0);
      do {
        fStack_2f0 = 4.2039e-45;
        bVar45 = System.Collections.Generic.Dictionary.Enumerator<int,_float>::MoveNext
                           (&pSStack_318,(void *)*puStack_358);
        if (!bVar45) {
          pbVar32 = (byte *)0x5a;
          goto LAB_00215a2e;
        }
        fStack_2f0 = 5.60519e-45;
        System.Collections.Generic.Dictionary.Enumerator<int,_float>::get_Current
                  (&puStack_334,&pSStack_318);
        uStack_300 = CONCAT44(uStack_300._4_4_,pSStack_330);
        uStack_308 = CONCAT44(puStack_334,(undefined4 *)uStack_308);
        fStack_2f0 = 1.4013e-45;
        iVar15 = System.Collections.Generic.KeyValuePair<int,_float>::get_Key
                           ((int)&uStack_308 + 4,(void *)*(undefined4 *)uStack_350);
      } while ((undefined4 *)iVar15 != puStack_354);
      fStack_2f0 = 2.8026e-45;
      System.Collections.Generic.KeyValuePair<int,_float>::get_Value
                ((int)&uStack_308 + 4,*(void **)PTR_DAT_0127edd4);
      pbVar32 = (byte *)0x60;
LAB_00215a2e:
      iVar15 = 0;
      fVar36 = -NAN;
      pSStack_348 = pSStack_318;
      pSStack_344 = pSStack_314;
      pauStack_340 = pauStack_310;
      puStack_33c = puStack_30c;
      puStack_338 = (undefined4 *)uStack_308;
      fStack_2f0 = -NAN;
      iVar27 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed68);
      if (iVar27 != 0) {
        fStack_2f0 = -NAN;
        func_0x00e97d9c((int)&uStack_300 + 4,0,*(undefined4 *)PTR_DAT_0127c314);
        fStack_2f0 = -NAN;
        (*(code *)*puStack_2f8)(uStack_300._4_4_);
        __Unwind_SjLj_Unregister(&fStack_2f4);
        return;
      }
      goto LAB_00215abc;
    }
  }
  fStack_2f0 = -NAN;
  func_0x00e899f0();
LAB_00215abc:
  fStack_2f0 = fVar36;
  func_0x00e899f0();
  fStack_2f0 = -NAN;
  __Unwind_SjLj_Resume();
  fStack_2f0 = -NAN;
  uVar82 = func_0x001c50f0(iVar15);
  __this_03 = (Armor *)((ulonglong)uVar82 >> 0x20);
  pvVar24 = (void *)(uint)*(ushort *)((int)&__this_03->klass + extraout_r3_02);
  iStack_374 = (int)uVar82 << 4;
  pvVar17 = (void *)((int)pvVar24 * 0x40);
  uStack_364 = 0x215ad9;
  pAVar33 = (Armor *)&cRam0141e62c;
  fStack_380 = fVar38;
  uStack_37c = (int)uVar83;
  puStack_378 = puVar43;
  pbStack_370 = pbVar32;
  pvStack_36c = pvVar24;
  puStack_368 = puVar35;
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
    pAVar33 = (Armor *)(uint)bVar7;
    if (__this_04 != (Armor *)0x0) {
      bVar7 = Armor::get_BagNum(__this_04,(void *)0x0);
      pvVar24 = (void *)(uint)bVar7;
      if (*(UserState **)((int)pvVar17 + 0xc) != (UserState *)0x0) {
        UserState::GetBagNum(*(UserState **)((int)pvVar17 + 0xc),(void *)0x0);
        pUVar12 = *(UserState **)((int)pvVar17 + 0xc);
        bVar7 = Armor::get_BagNum(__this_04,(void *)0x0);
        __this_03 = (Armor *)0x0;
        if (pUVar12 != (UserState *)0x0) {
          UserState::SetBagNum(pUVar12,bVar7,(void *)0x0);
          puVar5 = PTR_DAT_0127cb44;
          iVar15 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar5;
          }
          pvVar24 = (void *)((int)pAVar33 - (int)pvVar24);
          uVar10 = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 4);
          pAVar33 = *(Armor **)PTR_DAT_0127ca38;
          func_0x00e87108(pAVar33);
          __this_03 = (Armor *)func_0x00e860a0(pAVar33,uVar10);
          if ((int)pvVar24 < 1) {
            return;
          }
          if (*(UserState **)((int)pvVar17 + 0xc) != (UserState *)0x0) {
            pvVar18 = UserState::GetPropsInBag(*(UserState **)((int)pvVar17 + 0xc),(void *)0x0);
            if ((*(UserState **)((int)pvVar17 + 0xc) != (UserState *)0x0) &&
               (pvVar19 = UserState::GetBattleWeapons
                                    (*(UserState **)((int)pvVar17 + 0xc),(void *)0x0),
               pvVar19 != (void *)0x0)) {
              func_0x00e97d5c(&iStack_388,0x1f);
              pWVar16 = (Weapon *)(*(code *)*puStack_384)(iStack_388,0);
              if ((pWVar16 != (Weapon *)0x0) &&
                 (pvVar24 = (void *)Weapon::get_GunID(pWVar16,(void *)0x0),
                 __this_03 != (Armor *)0x0)) {
                iVar15._0_1_ = __this_03->armorID;
                iVar15._1_1_ = __this_03->level;
                iVar15._2_2_ = *(undefined2 *)&__this_03->field_0xe;
                if (iVar15 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                ppUStack_390 = &__this_03->equipment;
                *(char *)ppUStack_390 = (char)pvVar24 + '\x01';
                pAVar33 = __this_04;
                pvVar24 = pvVar18;
                pvStack_394 = pvVar17;
                pAStack_38c = __this_03;
                if (pvVar18 != (void *)0x0) {
                  pAVar39 = (Armor *)((int)pvVar18 + 0x10);
                  uVar44 = 1;
                  for (pvVar17 = (void *)0x0; (int)pvVar17 < (int)*(void **)((int)pvVar18 + 0xc);
                      pvVar17 = (void *)((int)pvVar17 + 1)) {
                    if (*(void **)((int)pvVar18 + 0xc) <= pvVar17) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    __this_03 = (Armor *)((int)(&pAVar39->klass)[(int)pvVar17] + 1);
                    bVar7 = Armor::get_BagNum(__this_04,(void *)0x0);
                    if ((int)uVar44 < (int)(uint)bVar7) {
                      iVar27._0_1_ = pAStack_38c->armorID;
                      iVar27._1_1_ = pAStack_38c->level;
                      iVar27._2_2_ = *(undefined2 *)&pAStack_38c->field_0xe;
                      if (iVar27 == 0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (__this_03 != (Armor *)(uint)*(byte *)ppUStack_390) {
                        uVar20._0_1_ = pAStack_38c->armorID;
                        uVar20._1_1_ = pAStack_38c->level;
                        uVar20._2_2_ = *(undefined2 *)&pAStack_38c->field_0xe;
                        if (uVar20 <= uVar44) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        *(byte *)((int)ppUStack_390 + uVar44) = (byte)__this_03;
                        uVar44 = uVar44 + 1;
                      }
                    }
                    else {
                      if (*(UserState **)((int)pvStack_394 + 0xc) == (UserState *)0x0)
                      goto LAB_00215cc2;
                      UserState::InsertPropsToStorage
                                (*(UserState **)((int)pvStack_394 + 0xc),(int)__this_03,1,
                                 (void *)0x0);
                    }
                  }
                  if (*(UserState **)((int)pvStack_394 + 0xc) != (UserState *)0x0) {
                    UserState::SetBagPosition
                              (*(UserState **)((int)pvStack_394 + 0xc),pAStack_38c,(void *)0x0);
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
  uVar83 = func_0x00e899f0();
  pMVar34 = (MessageBoxUI *)uVar83;
  fStack_398 = 3.063854e-39;
  pUVar21 = pMVar34->m_block;
  auStack_3b8._8_4_ = pAVar39;
  auStack_3b8._12_4_ = pvVar17;
  pAStack_3a8 = __this_03;
  pAStack_3a4 = pAVar33;
  pvStack_3a0 = pvVar24;
  ppuStack_39c = &puStack_368;
  if (pUVar21 != (UIBlock *)0x0) {
    pAVar33 = (Armor *)0x0;
    while (__this_03 = (Armor *)auStack_3b8, pUVar21[1].m_Parent != (void *)0x0) {
      func_0x00e97d5c(auStack_3b8,0x14);
      iVar15 = (**(code **)auStack_3b8._4_4_)(auStack_3b8._0_4_);
      if (iVar15 <= (int)pAVar33) {
        return;
      }
      pUVar21 = pMVar34->m_block;
      pvVar24 = extraout_r2_03;
      if (pUVar21 != (UIBlock *)0x0) {
        pvVar24 = pUVar21[1].m_Parent;
      }
      __this_03 = (Armor *)auStack_3b8;
      if (pUVar21 == (UIBlock *)0x0 || pvVar24 == (void *)0x0) break;
      func_0x00e97d5c(auStack_3b8,0x1f);
      pUVar14 = (UIControl *)(**(code **)auStack_3b8._4_4_)(auStack_3b8._0_4_,pAVar33);
      __this_03 = (Armor *)auStack_3b8;
      if (pUVar14 == (UIControl *)0x0) break;
      iVar15 = UIControl::get_Id(pUVar14,(void *)0x0);
      if (iVar15 == (int)((ulonglong)uVar83 >> 0x20)) {
        pUVar21 = pMVar34->m_block;
        pvVar24 = extraout_r2_04;
        if (pUVar21 != (UIBlock *)0x0) {
          pvVar24 = pUVar21[1].m_Parent;
        }
        __this_03 = (Armor *)auStack_3b8;
        if (pUVar21 != (UIBlock *)0x0 && pvVar24 != (void *)0x0) {
          func_0x00e97d5c(auStack_3b8,0x1f);
          iVar15 = (**(code **)auStack_3b8._4_4_)(auStack_3b8._0_4_,pAVar33);
          __this_03 = (Armor *)auStack_3b8;
          if (iVar15 != 0) {
            *(undefined1 *)(iVar15 + 0x54) = extraout_r2;
            return;
          }
        }
        break;
      }
      pUVar21 = pMVar34->m_block;
      pAVar33 = (Armor *)((int)&pAVar33->klass + 1);
      __this_03 = (Armor *)auStack_3b8;
      if (pUVar21 == (UIBlock *)0x0) break;
    }
  }
  iVar15 = func_0x00e899f0();
  uStack_3bc = 0x215d61;
  pSVar31 = (System_String *)&cRam0141e630;
  pAStack_3cc = __this_03;
  pAStack_3c8 = pAVar33;
  pMStack_3c4 = pMVar34;
  pppuStack_3c0 = &ppuStack_39c;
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
  if (*(int *)(iVar15 + 0xb0) == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar22 = UIConstant::GetMessage((void *)0x0,0x29,(void *)0x0);
  if (pSVar22 != (System_String *)0x0) {
    pSVar31 = System.String::Replace
                        (pSVar22,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    __this_03 = (Armor *)PTR_DAT_0127e7f0;
    pMVar34 = *(MessageBoxUI **)(iVar15 + 0xb0);
    iVar27 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar27 = *(int *)__this_03;
    }
    if ((pMVar34 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar34,pSVar31,*(byte *)(*(int *)(iVar27 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar27 + 0x50) + 0x17),in_stack_fffffc24),
       *(int *)(iVar15 + 0xb0) != 0)) {
      func_0x00e97d5c(&uStack_3d8,0xe);
      (*(code *)*puStack_3d4)(uStack_3d8);
      return;
    }
  }
  iVar27 = func_0x00e899f0();
  uStack_3e0 = 0x215e8b;
  iStack_3f4 = iVar15;
  pAStack_3f0 = __this_03;
  pSStack_3ec = pSVar31;
  pMStack_3e8 = pMVar34;
  ppppuStack_3e4 = &pppuStack_3c0;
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
  if (*(int *)(iVar27 + 0xb0) == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar31 = UIConstant::GetMessage((void *)0x0,0x26,(void *)0x0);
  if (pSVar31 != (System_String *)0x0) {
    pSVar31 = System.String::Replace
                        (pSVar31,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar5 = PTR_DAT_0127e7f0;
    pMVar34 = *(MessageBoxUI **)(iVar27 + 0xb0);
    iVar15 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)puVar5;
    }
    if ((pMVar34 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar34,pSVar31,*(byte *)(*(int *)(iVar15 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar15 + 0x50) + 0x1a),in_stack_fffffc00),
       *(int *)(iVar27 + 0xb0) != 0)) {
      func_0x00e97d5c(&uStack_3fc,0xe);
      (*(code *)*puStack_3f8)(uStack_3fc);
      return;
    }
  }
  func_0x00e899f0();
  return;
}
