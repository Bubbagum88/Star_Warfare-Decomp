// CreateRoomUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CreateRoomUI__InitVSMode (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x1c7cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::InitVSMode(CreateRoomUI *__this,void *method)

{
  undefined1 *method_00;
  ulonglong uVar1;
  ulonglong uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  bool bVar8;
  byte bVar9;
  undefined4 uVar10;
  Res2DManager *pRVar11;
  UIComboBox_UIItemIcon *method_01;
  UISliderTab *pUVar12;
  CreateRoomUI *extraout_r0;
  int iVar13;
  CreateRoomUI *pCVar14;
  int *piVar15;
  UIScroller *__this_00;
  uint uVar16;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *method_02;
  undefined4 extraout_r0_02;
  UIComboBox *extraout_r0_03;
  undefined4 extraout_r0_04;
  void *method_03;
  undefined4 extraout_r0_05;
  UIComboBox *extraout_r0_06;
  undefined4 extraout_r0_07;
  uint uVar17;
  FrUIText *pFVar18;
  int iVar19;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  void *method_04;
  undefined4 extraout_r0_11;
  UIComboBox *extraout_r0_12;
  undefined4 extraout_r0_13;
  void *method_05;
  undefined4 extraout_r0_14;
  UIComboBox *extraout_r0_15;
  undefined4 extraout_r0_16;
  undefined4 extraout_r0_17;
  UnitUI *pUVar20;
  undefined4 extraout_r0_18;
  undefined4 extraout_r0_19;
  void *extraout_r0_20;
  uint extraout_r0_21;
  FrUIText **extraout_r0_22;
  undefined4 extraout_r0_23;
  void *extraout_r0_24;
  undefined4 extraout_r0_25;
  FrUIText **extraout_r0_26;
  undefined4 extraout_r0_27;
  System_String *text;
  int iVar21;
  undefined4 extraout_r0_28;
  UISliderSwitch *pUVar22;
  undefined4 extraout_r0_29;
  undefined4 extraout_r0_30;
  void *method_06;
  UISliderSwitch *extraout_r0_31;
  undefined4 extraout_r0_32;
  undefined4 extraout_r0_33;
  void *method_07;
  undefined4 extraout_r0_34;
  undefined4 extraout_r0_35;
  undefined4 extraout_r0_36;
  undefined4 extraout_r0_37;
  UIComboBox **extraout_r0_38;
  FrUIText **extraout_r0_39;
  undefined4 extraout_r0_40;
  GameApp *pGVar23;
  GameMode *pGVar24;
  UITextImage *pUVar25;
  UISliderNetStage *pUVar26;
  float *pfVar27;
  UISliderNetStage_UIStageIcon *__this_01;
  UIImage *pUVar28;
  float fVar29;
  UserState *__this_02;
  UIImage *extraout_r0_41;
  void *extraout_r0_42;
  undefined4 extraout_r0_43;
  undefined4 extraout_r0_44;
  UIControl *pUVar30;
  UISliderNum *__this_03;
  UIMarquee_UINumIcon *__this_04;
  UIImage *extraout_r1;
  UIImage *pUVar31;
  UIImage *extraout_r1_00;
  UIImage *extraout_r1_01;
  UIImage *extraout_r1_02;
  UIComboBox_UIItemIcon *pUVar32;
  UIImage *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  UIImage *extraout_r1_06;
  void *method_08;
  void *extraout_r2;
  void *extraout_r2_00;
  int extraout_r2_01;
  void *pvVar33;
  void *method_09;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  UIComboBox_UIItemIcon *pUVar34;
  UIComboBox_UIItemIcon *pUVar35;
  void *pvVar36;
  UIComboBox *pUVar37;
  UIComboBox *__this_05;
  UnitUI *pUVar38;
  UnitUI *ui;
  UISliderSwitch *__this_06;
  CreateRoomUI *pCVar39;
  UISliderSwitch *ui_00;
  UISliderSwitch *__this_07;
  UIImage *__this_08;
  UISliderTab *unaff_r8;
  void *pvVar40;
  FrUIText **ppFVar41;
  FrUIText **ppFVar42;
  UIComboBox **method_10;
  CreateRoomUI *unaff_r10;
  UIComboBox_UIItemIcon *pUVar43;
  UIComboBox_UIItemIcon *unaff_r11;
  undefined4 uVar44;
  float fVar45;
  float extraout_s0;
  UnityEngine_Rect UVar46;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar47 [16];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_06 [12];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_11 [12];
  undefined1 auVar50 [16];
  undefined1 extraout_var_12 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_14 [12];
  undefined1 auVar51 [16];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_19 [12];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_24 [12];
  undefined1 auVar54 [16];
  undefined1 extraout_var_25 [12];
  UnityEngine_Color color_00;
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_28 [12];
  undefined1 auVar55 [16];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_32 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_33 [12];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 extraout_var_34 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_35 [12];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_36 [12];
  UnityEngine_Rect __this_37;
  undefined1 extraout_var_37 [12];
  UnityEngine_Rect __this_38;
  undefined1 extraout_var_38 [12];
  undefined1 auVar59 [16];
  undefined1 extraout_var_39 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_40 [12];
  UnityEngine_Rect __this_39;
  undefined1 extraout_var_41 [12];
  undefined1 auVar60 [16];
  UnityEngine_Rect __this_40;
  undefined1 extraout_var_42 [12];
  UnityEngine_Rect __this_41;
  undefined1 extraout_var_43 [12];
  UnityEngine_Rect __this_42;
  undefined1 extraout_var_44 [12];
  UnityEngine_Rect __this_43;
  undefined1 extraout_var_45 [12];
  UnityEngine_Rect __this_44;
  undefined1 extraout_var_46 [12];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 extraout_var_47 [12];
  UnityEngine_Rect __this_45;
  undefined1 extraout_var_48 [12];
  UnityEngine_Rect __this_46;
  undefined1 extraout_var_49 [12];
  UnityEngine_Rect __this_47;
  undefined1 extraout_var_50 [12];
  UnityEngine_Rect __this_48;
  undefined1 extraout_var_51 [12];
  undefined1 auVar63 [16];
  undefined1 extraout_var_52 [12];
  UnityEngine_Color color_02;
  undefined1 extraout_var_53 [12];
  undefined1 extraout_var_54 [12];
  UnityEngine_Rect __this_49;
  undefined1 extraout_var_55 [12];
  UnityEngine_Rect __this_50;
  undefined1 extraout_var_56 [12];
  UnityEngine_Rect __this_51;
  undefined1 extraout_var_57 [12];
  UnityEngine_Rect __this_52;
  undefined1 auVar64 [16];
  undefined1 extraout_var_58 [12];
  UnityEngine_Rect __this_53;
  undefined1 extraout_var_59 [12];
  UnityEngine_Rect __this_54;
  undefined1 extraout_var_60 [12];
  UnityEngine_Rect __this_55;
  undefined1 extraout_var_61 [12];
  UnityEngine_Rect __this_56;
  undefined1 extraout_var_62 [12];
  UnityEngine_Rect __this_57;
  undefined1 extraout_var_63 [12];
  UnityEngine_Rect __this_58;
  undefined4 extraout_s4;
  float width;
  float width_00;
  float width_01;
  float width_02;
  undefined4 extraout_s4_00;
  float left;
  undefined4 extraout_s4_01;
  float left_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float top;
  undefined4 extraout_s5_01;
  float top_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float width_03;
  undefined4 extraout_s6_01;
  float width_04;
  float height;
  float height_00;
  void *pvVar66;
  undefined1 in_q4 [16];
  undefined1 auVar65 [16];
  undefined8 uVar67;
  undefined8 uVar68;
  ulonglong uVar69;
  UnityEngine_Rect rct;
  UnityEngine_Rect rct_00;
  UnityEngine_Rect rct_01;
  undefined4 uStackY_748;
  undefined4 *puStackY_744;
  void *pvStackY_740;
  CreateRoomUI *pCStackY_73c;
  UIImage *pUStackY_738;
  void *pvStackY_734;
  CreateRoomUI *pCStackY_730;
  UIImage *pUStackY_72c;
  undefined4 *****pppppuStackY_728;
  undefined4 uStackY_724;
  undefined1 auStack_708 [32];
  undefined1 auStack_6e8 [32];
  void *pvStack_6c8;
  undefined4 *puStack_6c4;
  undefined8 uStack_6c0;
  UnityEngine_Rect UStack_6b8;
  undefined4 *****pppppuStack_66c;
  undefined4 uStack_668;
  undefined1 auStack_62c [32];
  undefined1 auStack_60c [32];
  void *pvStack_5ec;
  void *pvStack_5e8;
  UIImage *pUStack_5e4;
  Frame *pFStack_5e0;
  void *pvStack_5dc;
  void *pvStack_5d8;
  UIImage *pUStack_5d4;
  Frame *pFStack_5d0;
  float fStack_5cc;
  undefined4 *puStack_5c8;
  UIComboBox **ppUStack_5c4;
  FrUIText **ppFStack_5c0;
  FrUIText **ppFStack_5bc;
  CreateRoomUI *pCStack_5b8;
  void *pvStack_5b4;
  UISliderSwitch *pUStack_5b0;
  undefined4 *****pppppuStack_5ac;
  undefined4 uStack_5a8;
  int iStack_5a4;
  UISliderSwitch *pUStack_5a0;
  UISliderSwitch *pUStack_59c;
  undefined4 *****pppppuStack_598;
  undefined4 uStack_594;
  undefined1 auStack_570 [32];
  undefined1 auStack_550 [20];
  UIImage *pUStack_53c;
  UIImage *pUStack_538;
  UIScroller *pUStack_534;
  undefined1 auStack_530 [32];
  FrUIText *pFStack_510;
  UIImage *pUStack_50c;
  UIImage *pUStack_508;
  UIScroller *pUStack_504;
  FrUIText *pFStack_500;
  UIImage *pUStack_4fc;
  UIImage *pUStack_4f8;
  UIScroller *pUStack_4f4;
  UIComboBox *pUStack_4f0;
  UIImage *pUStack_4ec;
  UIImage *pUStack_4e8;
  UIScroller *pUStack_4e4;
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  void *****pppppvStack_4b0;
  undefined4 uStack_4ac;
  undefined1 auStack_460 [40];
  undefined1 auStack_438 [32];
  UnitUI UStack_418;
  Anim *pAStack_400;
  Frame *pFStack_3fc;
  void *pvStack_3f8;
  void *pvStack_3f4;
  Anim *pAStack_3f0;
  Frame *pFStack_3ec;
  float fStack_3e8;
  undefined4 *puStack_3e4;
  undefined8 uStack_3e0;
  FrUIText **ppFStack_3d8;
  float fStack_3d4;
  float fStack_3d0;
  float fStack_3cc;
  UnitUI *pUStack_3c8;
  UISliderSwitch *pUStack_3c4;
  void ****ppppvStack_3c0;
  UIScroller *pUStack_3bc;
  void *pvStack_374;
  undefined1 auStack_36c [40];
  undefined1 auStack_344 [32];
  UnitUI UStack_324;
  Anim *pAStack_30c;
  Frame *pFStack_308;
  FrUIText *pFStack_304;
  void *pvStack_300;
  Anim *pAStack_2fc;
  Frame *pFStack_2f8;
  float fStack_2f4;
  undefined4 *puStack_2f0;
  undefined8 uStack_2ec;
  void *pvStack_2e4;
  UIComboBox_UIItemIcon *pUStack_2e0;
  float fStack_2dc;
  UIComboBox_UIItemIcon *pUStack_2d8;
  UIComboBox *pUStack_2d4;
  System_Collections_ArrayList *pSStack_2d0;
  void ***pppvStack_2cc;
  UIImage *pUStack_2c8;
  undefined1 auStack_27c [40];
  undefined1 auStack_254 [32];
  void *pvStack_234;
  System_Collections_ArrayList *pSStack_230;
  UIComboBox_UIItemIcon *pUStack_22c;
  UIComboBox_UIItemIcon *pUStack_228;
  void *pvStack_224;
  System_Collections_ArrayList *pSStack_220;
  UIComboBox_UIItemIcon *pUStack_21c;
  UIComboBox_UIItemIcon *pUStack_218;
  void *pvStack_214;
  System_Collections_ArrayList *pSStack_210;
  UIComboBox_UIItemIcon *pUStack_20c;
  UIComboBox_UIItemIcon *pUStack_208;
  float fStack_204;
  System_Collections_ArrayList *pSStack_200;
  undefined8 uStack_1fc;
  void *pvStack_1f4;
  UIComboBox_UIItemIcon *pUStack_1f0;
  UIComboBox_UIItemIcon *pUStack_1ec;
  UIComboBox_UIItemIcon *pUStack_1e8;
  UIComboBox *pUStack_1e4;
  System_Collections_ArrayList *pSStack_1e0;
  void **ppvStack_1dc;
  UIImage *pUStack_1d8;
  undefined1 auStack_18c [40];
  undefined1 auStack_164 [32];
  void *pvStack_144;
  System_Collections_ArrayList *pSStack_140;
  UIComboBox_UIItemIcon *pUStack_13c;
  UIComboBox_UIItemIcon *pUStack_138;
  void *pvStack_134;
  System_Collections_ArrayList *pSStack_130;
  UIComboBox_UIItemIcon *pUStack_12c;
  UIComboBox_UIItemIcon *pUStack_128;
  void *pvStack_124;
  System_Collections_ArrayList *pSStack_120;
  UIComboBox_UIItemIcon *pUStack_11c;
  UIComboBox_UIItemIcon *pUStack_118;
  float fStack_114;
  System_Collections_ArrayList *pSStack_110;
  undefined8 uStack_10c;
  UISliderTab *pUStack_104;
  CreateRoomUI *pCStack_100;
  UIComboBox_UIItemIcon *pUStack_fc;
  UIComboBox_UIItemIcon *pUStack_f8;
  CreateRoomUI *pCStack_f4;
  CreateRoomUI *pCStack_f0;
  void *pvStack_ec;
  UIImage *pUStack_e8;
  CreateRoomUI *pCStack_cc;
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [20];
  UIClickButton *pUStack_94;
  UIClickButton *pUStack_90;
  UIComboBox *pUStack_8c;
  UIBlock *pUStack_88;
  UIClickButton *pUStack_84;
  UIClickButton *pUStack_80;
  UIComboBox *pUStack_7c;
  UIClickButton *pUStack_78;
  UIClickButton *pUStack_74;
  UIClickButton *pUStack_70;
  UIComboBox *pUStack_6c;
  void *pvStack_68;
  UIClickButton *pUStack_64;
  UIClickButton *pUStack_60;
  UIComboBox *pUStack_5c;
  void *pvStack_58;
  UIClickButton *pUStack_54;
  UIClickButton *pUStack_50;
  UIComboBox *pUStack_4c;
  UIBlock *pUStack_48;
  UIClickButton *pUStack_44;
  UIClickButton *pUStack_40;
  UIComboBox *pUStack_3c;
  UIClickButton *pUStack_38;
  UIClickButton *pUStack_34;
  UIClickButton *pUStack_30;
  UIComboBox *pUStack_2c;
  UIComboBox *pUStack_28;
  undefined4 uStack_24;
  
  pUVar34 = (UIComboBox_UIItemIcon *)0x141e2e4;
  if (cRam0141e2e4 == '\0') {
    uVar10 = func_0x00e8e7f8(900);
    *(undefined4 *)PTR_DAT_0127efe8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x379);
    *(undefined4 *)PTR_DAT_0127ed14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    cRam0141e2e4 = '\x01';
  }
  pUStack_64 = *(UIClickButton **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_60 = *(UIClickButton **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_5c = *(UIComboBox **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUStack_48 = (UIBlock *)0x0;
  pvStack_58 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pUStack_38 = (UIClickButton *)0x0;
  pUStack_54 = pUStack_64;
  pUStack_50 = pUStack_60;
  pUStack_4c = pUStack_5c;
  pUStack_44 = pUStack_64;
  pUStack_40 = pUStack_60;
  pUStack_3c = pUStack_5c;
  pUStack_34 = pUStack_64;
  pUStack_30 = pUStack_60;
  pUStack_2c = pUStack_5c;
  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar11 != (Res2DManager *)0x0) {
    pUVar34 = pRVar11->vUI;
  }
  pCVar14 = (CreateRoomUI *)&pUStack_38;
  if (pRVar11 != (Res2DManager *)0x0 && pUVar34 != (UIComboBox_UIItemIcon *)0x0) {
    if ((uint)pUVar34->m_Id < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->vsModeTab != (UISliderTab *)0x0) {
      unaff_r11 = (UIComboBox_UIItemIcon *)(pUVar34->m_ClipRect).m_XMin;
      pUVar34 = (UIComboBox_UIItemIcon *)0x0;
      UISliderTab::Clear(__this->vsModeTab,(void *)0x0);
      if (__this->vsModeTab != (UISliderTab *)0x0) {
        UISliderTab::SetBackground(__this->vsModeTab,(UnitUI *)unaff_r11,0,0x48,(void *)0x0);
        unaff_r10 = (CreateRoomUI *)&pUStack_38;
        if (__this->vsModeTab != (UISliderTab *)0x0) {
          UISliderTab::SetSlider(__this->vsModeTab,(UnitUI *)unaff_r11,0,0x4d,(void *)0x0);
          unaff_r8 = __this->vsModeTab;
          pUVar31 = extraout_r1;
          if (unaff_r8 != (UISliderTab *)0x0) {
            pUVar31 = unaff_r8->backgroundImg;
          }
          if (unaff_r8 != (UISliderTab *)0x0 && pUVar31 != (UIImage *)0x0) {
            UVar46 = UIImage::get_Rect((UIImage *)&pUStack_78,pUVar31);
            pUStack_38 = pUStack_78;
            pUStack_34 = pUStack_74;
            pUStack_30 = pUStack_70;
            pUStack_2c = pUStack_6c;
            UnityEngine.Rect::get_x(UVar46,(CreateRoomUI *)&pUStack_38);
            pUVar12 = __this->vsModeTab;
            pUVar31 = extraout_r1_00;
            if (pUVar12 != (UISliderTab *)0x0) {
              pUVar31 = pUVar12->backgroundImg;
            }
            pUVar34 = method_01;
            pCVar14 = (CreateRoomUI *)&pUStack_78;
            if (pUVar12 != (UISliderTab *)0x0 && pUVar31 != (UIImage *)0x0) {
              UVar46 = UIImage::get_Rect((UIImage *)&pUStack_88,pUVar31);
              pUStack_48 = pUStack_88;
              pUStack_44 = pUStack_84;
              pUStack_40 = pUStack_80;
              pUStack_3c = pUStack_7c;
              UnityEngine.Rect::get_y(UVar46,&pUStack_48);
              pUVar12 = __this->vsModeTab;
              pUVar31 = (UIImage *)0x0;
              if (pUVar12 != (UISliderTab *)0x0) {
                pUVar31 = pUVar12->backgroundImg;
              }
              pCVar14 = (CreateRoomUI *)&pUStack_88;
              if (pUVar12 != (UISliderTab *)0x0 && pUVar31 != (UIImage *)0x0) {
                UVar46 = UIImage::get_Rect((UIImage *)(auStack_a8 + 0x10),pUVar31);
                pvStack_58 = (void *)auStack_a8._16_4_;
                pUStack_54 = pUStack_94;
                pUStack_50 = pUStack_90;
                pUStack_4c = pUStack_8c;
                UnityEngine.Rect::get_width(UVar46,&pvStack_58);
                pUVar12 = __this->vsModeTab;
                pUVar31 = extraout_r1_01;
                if (pUVar12 != (UISliderTab *)0x0) {
                  pUVar31 = pUVar12->backgroundImg;
                  pCStack_cc = __this;
                }
                pCVar14 = extraout_r0;
                if (pUVar12 != (UISliderTab *)0x0 && pUVar31 != (UIImage *)0x0) {
                  __this = (CreateRoomUI *)0x0;
                  UVar46 = UIImage::get_Rect((UIImage *)auStack_a8,pUVar31);
                  pvStack_68 = (void *)auStack_a8._0_4_;
                  pUStack_64 = (UIClickButton *)auStack_a8._4_4_;
                  pUStack_60 = (UIClickButton *)auStack_a8._8_4_;
                  pUStack_5c = (UIComboBox *)auStack_a8._12_4_;
                  fVar45 = UnityEngine.Rect::get_height(UVar46,&pvStack_68);
                  UISliderTab::SetClipRect
                            (unaff_r8,fVar45,extraout_var._0_4_,extraout_var._4_4_,
                             extraout_var._8_4_,method_01);
                  puVar4 = PTR_DAT_0127efe8;
                  pUVar34 = (UIComboBox_UIItemIcon *)PTR_DAT_0127ed14;
                  unaff_r8 = (UISliderTab *)PTR_DAT_0127ccd8;
                  unaff_r10 = (CreateRoomUI *)0x0;
                  while( true ) {
                    iVar13 = *(int *)unaff_r8;
                    pUVar31 = (UIImage *)(uint)*(byte *)(iVar13 + 0xad);
                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                       (pUVar31 = *(UIImage **)(iVar13 + 0x60), pUVar31 == (UIImage *)0x0)) {
                      func_0x00e97f1c();
                      iVar13 = *(int *)unaff_r8;
                      pUVar31 = extraout_r1_02;
                    }
                    if ((int)(uint)*(byte *)(*(int *)(iVar13 + 0x50) + 0x78) <= (int)unaff_r10)
                    break;
                    pCVar14 = (CreateRoomUI *)func_0x00e919f4(*(undefined4 *)puVar4);
                    UITab::_ctor((UITab *)pCVar14,(void *)0x0);
                    iVar13 = *(int *)pUVar34;
                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar13 = *(int *)pUVar34;
                    }
                    piVar15 = *(int **)(*(int *)(iVar13 + 0x50) + 0x34);
                    if (piVar15 == (int *)0x0 || pCVar14 == (CreateRoomUI *)0x0) goto LAB_001cc03e;
                    UITab::AddObject((UITab *)pCVar14,0,(UnitUI *)unaff_r11,0,
                                     (uint)*(byte *)((int)piVar15 +
                                                    *(int *)(piVar15[2] + 8) * (int)unaff_r10 *
                                                    *(int *)(*piVar15 + 0x80) + 0x10),(void *)0x0);
                    piVar15 = *(int **)(*(int *)(*(int *)pUVar34 + 0x50) + 0x34);
                    if (piVar15 == (int *)0x0) goto LAB_001cc03e;
                    UITab::AddObject((UITab *)pCVar14,1,(UnitUI *)unaff_r11,0,
                                     (uint)*(byte *)((int)piVar15 +
                                                    (*(int *)(piVar15[2] + 8) * (int)unaff_r10 + 1)
                                                    * *(int *)(*piVar15 + 0x80) + 0x10),(void *)0x0)
                    ;
                    UVar46 = UITab::GetObjectRect
                                       ((UITab *)(auStack_c8 + 0x10),(int)pCVar14,(void *)0x0);
                    UITab::set_Rect((UITab *)pCVar14,UVar46,(void *)auStack_c8._16_4_);
                    UIControl::set_Enable((UIControl *)pCVar14,false,(void *)0x0);
                    if (pCStack_cc->vsModeTab == (UISliderTab *)0x0) goto LAB_001cc03e;
                    func_0x00e97d5c(&pUStack_28,0x11);
                    (*uStack_24->klass)(pUStack_28,pCVar14);
                    unaff_r10 = (CreateRoomUI *)((int)&unaff_r10->klass + 1);
                  }
                  pUVar34 = (UIComboBox_UIItemIcon *)pCStack_cc->vsModeTab;
                  if (pUVar34 != (UIComboBox_UIItemIcon *)0x0) {
                    pUVar31 = pUVar34->m_icon;
                  }
                  pCVar14 = pCStack_cc;
                  if (pUVar34 != (UIComboBox_UIItemIcon *)0x0 && pUVar31 != (UIImage *)0x0) {
                    __this = (CreateRoomUI *)0x0;
                    UVar46 = UIImage::get_Rect((UIImage *)auStack_c8,pUVar31);
                    rct.m_XMin = UVar46.m_Height;
                    rct.m_YMin = (float)extraout_s4;
                    rct.m_Height = (float)extraout_s6;
                    rct.m_Width = (float)extraout_s5;
                    UISliderTab::SetScroller
                              ((UISliderTab *)pUVar34,UVar46.m_XMin,UVar46.m_YMin,UVar46.m_Width,rct
                               ,(void *)0x0);
                    pUVar12 = pCStack_cc->vsModeTab;
                    __this_00 = (UIScroller *)0x0;
                    if (pUVar12 != (UISliderTab *)0x0) {
                      __this_00 = pUVar12->m_scroller;
                    }
                    if (pUVar12 != (UISliderTab *)0x0 && __this_00 != (UIScroller *)0x0) {
                      UIScroller::set_DeltaTime(__this_00,UVar46.m_XMin,(void *)0x3c83126f);
                      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar23 != (GameApp *)0x0) &&
                         (pGVar24 = GameApp::GetGameMode(pGVar23,(void *)0x0),
                         pGVar24 != (GameMode *)0x0)) {
                        bVar8 = GameMode::IsVSMode(pGVar24,pCStack_cc->gameMode,(void *)0x0);
                        if (pCStack_cc->vsModeTab != (UISliderTab *)0x0) {
                          UISliderTab::SetSelection(pCStack_cc->vsModeTab,(uint)!bVar8,(void *)0x0);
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
      }
    }
  }
LAB_001cc03e:
  uVar69 = func_0x00e899f0();
  pUVar32 = (UIComboBox_UIItemIcon *)(uVar69 >> 0x20);
  iVar13 = (int)uVar69;
  pUStack_e8 = (UIImage *)0x1cc043;
  uStack_10c = in_q4._0_8_;
  pUVar37 = (UIComboBox *)0x141e2f0;
  pUStack_104 = unaff_r8;
  pCStack_100 = unaff_r10;
  pUStack_fc = unaff_r11;
  pUStack_f8 = pUVar34;
  pCStack_f4 = __this;
  pCStack_f0 = pCVar14;
  pvStack_ec = (void *)((int)register0x00000054 + -8);
  if (cRam0141e2f0 == '\0') {
    uVar10 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar10;
    cRam0141e2f0 = '\x01';
  }
  pSStack_130 = *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_12c = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_128 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_124 = (void *)0x0;
  pvStack_134 = (void *)0x0;
  pvVar40 = extraout_r2;
  pUVar43 = (UIComboBox_UIItemIcon *)&pvStack_124;
  pSStack_120 = pSStack_130;
  pUStack_11c = pUStack_12c;
  pUStack_118 = pUStack_128;
  uVar1 = uVar69;
  if (*(UIComboBox **)(iVar13 + 0x60) != (UIComboBox *)0x0) {
    UIComboBox::Clear(*(UIComboBox **)(iVar13 + 0x60),(void *)0x0);
    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar11 != (Res2DManager *)0x0) {
      pUVar37 = pRVar11->vUI;
    }
    if (pRVar11 != (Res2DManager *)0x0 && pUVar37 != (UIComboBox *)0x0) {
      if ((Frame *)pUVar37->m_Id < (Frame *)0x6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pUVar32 != (UIComboBox_UIItemIcon *)0x0) {
        uVar16 = pUVar32->m_Id;
        pUVar35 = (UIComboBox_UIItemIcon *)(pUVar37->m_ClipRect).m_XMin;
        if (uVar16 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar16 = pUVar32->m_Id;
        }
        if (uVar16 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar34 = pUVar35;
        if (pUVar35 != (UIComboBox_UIItemIcon *)0x0) {
          pUVar37 = (UIComboBox *)&pvStack_144;
          UVar46 = UnitUI::GetModulePositionRect
                             ((UnitUI *)pUVar37,(int)pUVar35,0,
                              (uint)*(byte *)((int)&(pUVar32->m_Rect).m_XMin + 1),
                              (void *)(uint)*(byte *)((int)&(pUVar32->m_Rect).m_XMin + 2));
          pvStack_124 = pvStack_144;
          pSStack_120 = pSStack_140;
          pUStack_11c = pUStack_13c;
          pUStack_118 = pUStack_138;
          UVar46.m_XMin = UnityEngine.Rect::get_y(UVar46,(UIComboBox_UIItemIcon *)&pvStack_124);
          UVar46.m_YMin = (float)extraout_var_00._0_4_;
          UVar46.m_Width = (float)extraout_var_00._4_4_;
          UVar46.m_Height = (float)extraout_var_00._8_4_;
          if (extraout_r2 != (void *)0x0) {
            in_q4._4_4_ = extraout_r0_00;
            in_q4._0_4_ = extraout_r0_00;
            UnityEngine.Rect::get_height(UVar46,&pvStack_124);
            auVar47._0_4_ = *(undefined4 *)((int)extraout_r2 + 0xc);
            auVar47._4_12_ = extraout_var_01;
            pUVar34 = *(UIComboBox_UIItemIcon **)(iVar13 + 0x60);
            uVar67 = FixedToFP(auVar47._0_8_,0,0,0,0x20);
            uVar67 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),uVar67,2,0x20);
            __this_09._0_8_ = FloatVectorSub(in_q4._0_8_,uVar67,2,0x20);
            __this_09.m_Width = 10.0;
            __this_09.m_Height = 10.0;
            if (10.0 <= (float)__this_09._0_8_) {
              __this_14.m_XMin = UnityEngine.Rect::get_x(__this_09,&pvStack_124);
              __this_14.m_YMin = (float)extraout_var_07._0_4_;
              __this_14.m_Width = (float)extraout_var_07._4_4_;
              __this_14.m_Height = (float)extraout_var_07._8_4_;
              __this_15.m_XMin = UnityEngine.Rect::get_y(__this_14,&pvStack_124);
              __this_15.m_YMin = (float)extraout_var_08._0_4_;
              __this_15.m_Width = (float)extraout_var_08._4_4_;
              __this_15.m_Height = (float)extraout_var_08._8_4_;
              __this_16.m_XMin = UnityEngine.Rect::get_height(__this_15,&pvStack_124);
              __this_16.m_YMin = (float)extraout_var_09._0_4_;
              __this_16.m_Width = (float)extraout_var_09._4_4_;
              __this_16.m_Height = (float)extraout_var_09._8_4_;
              __this_17.m_XMin = UnityEngine.Rect::get_width(__this_16,&pvStack_124);
              __this_17.m_YMin = (float)extraout_var_10._0_4_;
              __this_17.m_Width = (float)extraout_var_10._4_4_;
              __this_17.m_Height = (float)extraout_var_10._8_4_;
              UnityEngine.Rect::get_height(__this_17,&pvStack_124);
              pUVar37 = extraout_r0_06;
              pUVar43 = pUVar32;
              uVar1 = CONCAT44(&pvStack_124,iVar13);
              if (pUVar34 != (UIComboBox_UIItemIcon *)0x0) {
                auVar50._0_4_ = *(undefined4 *)((int)extraout_r2 + 0xc);
                auVar50._4_12_ = extraout_var_11;
                uVar68 = FixedToFP(auVar50._0_8_,0,0,0,0x20);
                uVar67 = FloatVectorMult(CONCAT44(extraout_r0_06,extraout_r0_06),uVar68,2,0x20);
                FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),uVar67,2,0x20);
                uVar67 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),uVar68,2,0x20);
                UIComboBox::SetClipRect
                          ((UIComboBox *)pUVar34,(float)uVar67,(float)((ulonglong)uVar67 >> 0x20),
                           extraout_var_11._4_4_,extraout_var_11._8_4_,method_03);
LAB_001cc286:
                puVar5 = PTR_DAT_0127ef98;
                puVar3 = PTR_DAT_0127d408;
                puVar4 = PTR_DAT_0127ccd8;
                uVar16 = 0;
                while( true ) {
                  pUVar37 = *(UIComboBox **)(iVar13 + 0x60);
                  pUVar34 = pUVar32;
                  if (*(int *)((int)extraout_r2 + 0xc) <= (int)uVar16) break;
                  pUVar43 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar5);
                  UIComboBox.UIItemIcon::_ctor(pUVar43,pUVar37,(void *)0x0);
                  pvVar40 = extraout_r2;
                  uVar1 = uVar69 & 0xffffffff;
                  if (pUVar43 == (UIComboBox_UIItemIcon *)0x0) goto LAB_001cc4d4;
                  uVar17 = pUVar32->m_Id;
                  pUVar31 = pUVar43->m_background;
                  if (uVar17 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar17 = pUVar32->m_Id;
                  }
                  if (uVar17 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  pUVar37 = (UIComboBox *)0x0;
                  uVar1 = uVar69 & 0xffffffff;
                  if (pUVar31 == (UIImage *)0x0) goto LAB_001cc4d4;
                  UIImage::AddObject(pUVar31,(UnitUI *)pUVar35,
                                     (uint)*(byte *)((int)&(pUVar32->m_Rect).m_XMin + 1),
                                     (uint)*(byte *)((int)&(pUVar32->m_Rect).m_XMin + 3),(void *)0x0
                                    );
                  pUVar37 = (UIComboBox *)pUVar43->m_background;
                  uVar1 = uVar69 & 0xffffffff;
                  if (pUVar37 == (UIComboBox *)0x0) goto LAB_001cc4d4;
                  UVar46 = UIImage::GetObjectRect((UIImage *)(auStack_164 + 0x10),pUVar37);
                  UIImage::set_Rect((UIImage *)pUVar37,UVar46,(void *)auStack_164._16_4_);
                  pFVar18 = pUVar43->m_text;
                  if (*(uint *)((int)extraout_r2 + 0xc) <= uVar16) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar19 = *(int *)puVar4;
                  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar19 = *(int *)puVar4;
                  }
                  uVar1 = uVar69 & 0xffffffff;
                  if (pUVar43->m_background == (UIImage *)0x0) goto LAB_001cc4d4;
                  iVar19 = *(int *)(iVar19 + 0x50);
                  pUVar37 = (UIComboBox *)auStack_164;
                  pvVar40 = *(void **)(iVar19 + 0xf4);
                  uVar10 = *(undefined4 *)(iVar19 + 0xf8);
                  uVar44 = *(undefined4 *)(iVar19 + 0xfc);
                  pUVar34 = *(UIComboBox_UIItemIcon **)(iVar19 + 0x100);
                  UVar46 = UIImage::get_Rect((UIImage *)pUVar37,pUVar43->m_background);
                  pvStack_134 = (void *)auStack_164._0_4_;
                  pSStack_130 = (System_Collections_ArrayList *)auStack_164._4_4_;
                  pUStack_12c = (UIComboBox_UIItemIcon *)auStack_164._8_4_;
                  pUStack_128 = (UIComboBox_UIItemIcon *)auStack_164._12_4_;
                  UnityEngine.Rect::get_width(UVar46,&pvStack_134);
                  uVar1 = CONCAT44(uVar10,uVar44);
                  if (pFVar18 == (FrUIText *)0x0) goto LAB_001cc4d4;
                  color._8_8_ = extraout_var_12._4_8_;
                  color.g = (float)extraout_r0_08;
                  color.r = (float)extraout_r0_08;
                  FrUIText::Set(pFVar18,*(System_String **)puVar3,
                                *(System_String **)((int)extraout_r2 + uVar16 * 4 + 0x10),color,
                                width,pvVar40);
                  uVar1 = CONCAT44(uVar10,uVar44);
                  if (pUVar43->m_text == (FrUIText *)0x0) goto LAB_001cc4d4;
                  FrUIText::set_AlignStyle(pUVar43->m_text,3,(void *)0x0);
                  pvVar40 = extraout_r2;
                  uVar1 = CONCAT44(uVar10,iVar13);
                  if (pUVar43->m_background == (UIImage *)0x0) goto LAB_001cc4d4;
                  pUVar37 = (UIComboBox *)pUVar43->m_text;
                  UVar46 = UIImage::get_Rect((UIImage *)(auStack_18c + 0x18),pUVar43->m_background);
                  pUVar34 = pUVar32;
                  uVar1 = uVar69 & 0xffffffff;
                  if (pUVar37 == (UIComboBox *)0x0) goto LAB_001cc4d4;
                  FrUIText::set_Rect((FrUIText *)pUVar37,UVar46,(void *)auStack_18c._24_4_);
                  uVar1 = uVar69 & 0xffffffff;
                  if (*(int *)(iVar13 + 0x60) == 0) goto LAB_001cc4d4;
                  UIComboBox.UIItemIcon::SetClip
                            (pUVar43,UVar46,*(void **)(*(int *)(iVar13 + 0x60) + 0x5c));
                  UIControl::set_Visible((UIControl *)pUVar43,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)pUVar43,false,(void *)0x0);
                  auStack_18c._20_4_ = 0.0;
                  auStack_18c._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar46._0_8_,UVar46.m_Width,UVar46.m_Height,auStack_18c + 0x10);
                  (pUVar43->m_textOffsetLeftTop).x = (float)auStack_18c._16_4_;
                  (pUVar43->m_textOffsetLeftTop).y = (float)auStack_18c._20_4_;
                  uVar1 = uVar69 & 0xffffffff;
                  if (pUVar43->m_background == (UIImage *)0x0) goto LAB_001cc4d4;
                  UVar46 = UIImage::get_Rect((UIImage *)auStack_18c,pUVar43->m_background);
                  UIComboBox.UIItemIcon::set_Rect(pUVar43,UVar46,(void *)auStack_18c._0_4_);
                  uVar1 = uVar69 & 0xffffffff;
                  if (*(int *)(iVar13 + 0x60) == 0) goto LAB_001cc4d4;
                  func_0x00e97d5c(&fStack_114,0x11);
                  (*pSStack_110->klass)(fStack_114,pUVar43);
                  uVar16 = uVar16 + 1;
                }
                pvVar40 = extraout_r2;
                uVar1 = uVar69 & 0xffffffff;
                if (pUVar37 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(pUVar37,0,(void *)0x0);
                  uVar1 = uVar69 & 0xffffffff;
                  if (*(UIControl **)(iVar13 + 0x60) != (UIControl *)0x0) {
                    UIControl::set_Enable(*(UIControl **)(iVar13 + 0x60),true,(void *)0x0);
                    return;
                  }
                }
              }
            }
            else if (pUVar34 != (UIComboBox_UIItemIcon *)0x0) {
              UIComboBox::SetComboBox((UIComboBox *)pUVar34,0,(void *)0x0);
              pUVar43 = *(UIComboBox_UIItemIcon **)(iVar13 + 0x60);
              __this_10.m_XMin =
                   UnityEngine.Rect::get_x(__this_09,(UIComboBox_UIItemIcon *)&pvStack_124);
              __this_10.m_YMin = (float)extraout_var_02._0_4_;
              __this_10.m_Width = (float)extraout_var_02._4_4_;
              __this_10.m_Height = (float)extraout_var_02._8_4_;
              __this_11.m_XMin =
                   UnityEngine.Rect::get_y(__this_10,(UIComboBox_UIItemIcon *)&pvStack_124);
              __this_11.m_YMin = (float)extraout_var_03._0_4_;
              __this_11.m_Width = (float)extraout_var_03._4_4_;
              __this_11.m_Height = (float)extraout_var_03._8_4_;
              __this_12.m_XMin =
                   UnityEngine.Rect::get_height(__this_11,(UIComboBox_UIItemIcon *)&pvStack_124);
              __this_12.m_YMin = (float)extraout_var_04._0_4_;
              __this_12.m_Width = (float)extraout_var_04._4_4_;
              __this_12.m_Height = (float)extraout_var_04._8_4_;
              __this_13.m_XMin =
                   UnityEngine.Rect::get_width(__this_12,(UIComboBox_UIItemIcon *)&pvStack_124);
              __this_13.m_YMin = (float)extraout_var_05._0_4_;
              __this_13.m_Width = (float)extraout_var_05._4_4_;
              __this_13.m_Height = (float)extraout_var_05._8_4_;
              UnityEngine.Rect::get_height(__this_13,(UIComboBox_UIItemIcon *)&pvStack_124);
              pUVar34 = (UIComboBox_UIItemIcon *)&pvStack_124;
              pUVar37 = extraout_r0_03;
              uVar1 = CONCAT44(extraout_r0_02,iVar13);
              if (pUVar43 != (UIComboBox_UIItemIcon *)0x0) {
                auVar48._8_8_ = extraout_var_06._4_8_;
                auVar48._0_8_ =
                     FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),
                                    CONCAT44(extraout_r0_03,extraout_r0_03),2);
                auVar49._4_12_ = auVar48._4_12_;
                auVar49._0_4_ = *(undefined4 *)((int)extraout_r2 + 0xc);
                uVar67 = FixedToFP(auVar49._0_8_,0,0,0,0x20);
                uVar67 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),uVar67,2,0x20);
                UIComboBox::SetClipRect
                          ((UIComboBox *)pUVar43,(float)uVar67,(float)((ulonglong)uVar67 >> 0x20),
                           extraout_var_06._4_4_,extraout_var_06._8_4_,method_02);
                goto LAB_001cc286;
              }
            }
          }
        }
      }
    }
  }
LAB_001cc4d4:
  uVar69 = func_0x00e899f0();
  pUVar32 = (UIComboBox_UIItemIcon *)(uVar69 >> 0x20);
  iVar13 = (int)uVar69;
  pUStack_1d8 = (UIImage *)(ResetUIGameSubModeForCoop + 1);
  uStack_1fc = in_q4._0_8_;
  __this_05 = (UIComboBox *)0x141e2ec;
  pvStack_1f4 = pvVar40;
  pUStack_1f0 = pUVar43;
  pUStack_1e8 = pUVar34;
  pUStack_1e4 = pUVar37;
  ppvStack_1dc = &pvStack_ec;
  if (cRam0141e2ec == '\0') {
    pUStack_1ec = (UIComboBox_UIItemIcon *)uVar1;
    pSStack_1e0 = (System_Collections_ArrayList *)(uVar1 >> 0x20);
    uVar10 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x49d);
    uVar1 = CONCAT44(pSStack_1e0,pUStack_1ec);
    *(undefined4 *)PTR_DAT_0127d408 = uVar10;
    cRam0141e2ec = '\x01';
  }
  pSStack_1e0 = (System_Collections_ArrayList *)(uVar1 >> 0x20);
  pUStack_1ec = (UIComboBox_UIItemIcon *)uVar1;
  pSStack_220 = *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_21c = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_218 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_214 = (void *)0x0;
  pvStack_224 = (void *)0x0;
  pvVar40 = extraout_r2_00;
  pUVar43 = (UIComboBox_UIItemIcon *)&pvStack_214;
  pSStack_210 = pSStack_220;
  pUStack_20c = pUStack_21c;
  pUStack_208 = pUStack_218;
  uVar2 = uVar69;
  if (*(UIComboBox **)(iVar13 + 0x5c) != (UIComboBox *)0x0) {
    UIComboBox::Clear(*(UIComboBox **)(iVar13 + 0x5c),(void *)0x0);
    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    uVar1 = CONCAT44(pSStack_1e0,pUStack_1ec);
    if (pRVar11 != (Res2DManager *)0x0) {
      __this_05 = pRVar11->vUI;
    }
    if (pRVar11 != (Res2DManager *)0x0 && __this_05 != (UIComboBox *)0x0) {
      if ((Frame *)__this_05->m_Id < (Frame *)0x6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar1 = CONCAT44(pSStack_1e0,pUStack_1ec);
      if (pUVar32 != (UIComboBox_UIItemIcon *)0x0) {
        uVar16 = pUVar32->m_Id;
        pUVar35 = (UIComboBox_UIItemIcon *)(__this_05->m_ClipRect).m_XMin;
        if (uVar16 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar16 = pUVar32->m_Id;
        }
        if (uVar16 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar1 = CONCAT44(pSStack_1e0,pUStack_1ec);
        pUVar34 = pUVar35;
        if (pUVar35 != (UIComboBox_UIItemIcon *)0x0) {
          __this_05 = (UIComboBox *)&pvStack_234;
          UVar46 = UnitUI::GetModulePositionRect
                             ((UnitUI *)__this_05,(int)pUVar35,0,
                              (uint)*(byte *)((int)&(pUVar32->m_Rect).m_XMin + 1),
                              (void *)(uint)*(byte *)((int)&(pUVar32->m_Rect).m_XMin + 2));
          pvStack_214 = pvStack_234;
          pSStack_210 = pSStack_230;
          pUStack_20c = pUStack_22c;
          pUStack_208 = pUStack_228;
          __this_18.m_XMin = UnityEngine.Rect::get_y(UVar46,(UIComboBox_UIItemIcon *)&pvStack_214);
          uVar1 = CONCAT44(pSStack_1e0,pUStack_1ec);
          __this_18.m_YMin = (float)extraout_var_13._0_4_;
          __this_18.m_Width = (float)extraout_var_13._4_4_;
          __this_18.m_Height = (float)extraout_var_13._8_4_;
          if (extraout_r2_00 != (void *)0x0) {
            in_q4._4_4_ = extraout_r0_09;
            in_q4._0_4_ = extraout_r0_09;
            UnityEngine.Rect::get_height(__this_18,&pvStack_214);
            uVar1 = CONCAT44(pSStack_1e0,pUStack_1ec);
            auVar51._0_4_ = *(undefined4 *)((int)extraout_r2_00 + 0xc);
            auVar51._4_12_ = extraout_var_14;
            pUVar34 = *(UIComboBox_UIItemIcon **)(iVar13 + 0x5c);
            uVar67 = FixedToFP(auVar51._0_8_,0,0,0,0x20);
            uVar67 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),uVar67,2,0x20);
            __this_19._0_8_ = FloatVectorSub(in_q4._0_8_,uVar67,2,0x20);
            __this_19.m_Width = 10.0;
            __this_19.m_Height = 10.0;
            if (10.0 <= (float)__this_19._0_8_) {
              __this_24.m_XMin = UnityEngine.Rect::get_x(__this_19,&pvStack_214);
              __this_24.m_YMin = (float)extraout_var_20._0_4_;
              __this_24.m_Width = (float)extraout_var_20._4_4_;
              __this_24.m_Height = (float)extraout_var_20._8_4_;
              __this_25.m_XMin = UnityEngine.Rect::get_y(__this_24,&pvStack_214);
              __this_25.m_YMin = (float)extraout_var_21._0_4_;
              __this_25.m_Width = (float)extraout_var_21._4_4_;
              __this_25.m_Height = (float)extraout_var_21._8_4_;
              __this_26.m_XMin = UnityEngine.Rect::get_height(__this_25,&pvStack_214);
              __this_26.m_YMin = (float)extraout_var_22._0_4_;
              __this_26.m_Width = (float)extraout_var_22._4_4_;
              __this_26.m_Height = (float)extraout_var_22._8_4_;
              __this_27.m_XMin = UnityEngine.Rect::get_width(__this_26,&pvStack_214);
              __this_27.m_YMin = (float)extraout_var_23._0_4_;
              __this_27.m_Width = (float)extraout_var_23._4_4_;
              __this_27.m_Height = (float)extraout_var_23._8_4_;
              UnityEngine.Rect::get_height(__this_27,&pvStack_214);
              uVar1 = CONCAT44(pSStack_1e0,pUStack_1ec);
              __this_05 = extraout_r0_15;
              pUVar43 = pUVar32;
              uVar2 = CONCAT44(&pvStack_214,iVar13);
              if (pUVar34 != (UIComboBox_UIItemIcon *)0x0) {
                auVar54._0_4_ = *(undefined4 *)((int)extraout_r2_00 + 0xc);
                auVar54._4_12_ = extraout_var_24;
                uVar68 = FixedToFP(auVar54._0_8_,0,0,0,0x20);
                uVar67 = FloatVectorMult(CONCAT44(extraout_r0_15,extraout_r0_15),uVar68,2,0x20);
                FloatVectorSub(CONCAT44(extraout_r0_14,extraout_r0_14),uVar67,2,0x20);
                uVar67 = FloatVectorMult(CONCAT44(extraout_r0_16,extraout_r0_16),uVar68,2,0x20);
                UIComboBox::SetClipRect
                          ((UIComboBox *)pUVar34,(float)uVar67,(float)((ulonglong)uVar67 >> 0x20),
                           extraout_var_24._4_4_,extraout_var_24._8_4_,method_05);
LAB_001cc71a:
                puVar5 = PTR_DAT_0127ef98;
                puVar3 = PTR_DAT_0127d408;
                puVar4 = PTR_DAT_0127ccd8;
                uVar16 = 0;
                while( true ) {
                  uVar1 = CONCAT44(pSStack_1e0,pUStack_1ec);
                  __this_05 = *(UIComboBox **)(iVar13 + 0x5c);
                  pUVar34 = pUVar32;
                  if (*(int *)((int)extraout_r2_00 + 0xc) <= (int)uVar16) break;
                  pUVar43 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar5);
                  UIComboBox.UIItemIcon::_ctor(pUVar43,__this_05,(void *)0x0);
                  uVar1 = CONCAT44(pSStack_1e0,pUStack_1ec);
                  pvVar40 = extraout_r2_00;
                  uVar2 = uVar69 & 0xffffffff;
                  if (pUVar43 == (UIComboBox_UIItemIcon *)0x0) goto LAB_001cc968;
                  uVar17 = pUVar32->m_Id;
                  pUVar31 = pUVar43->m_background;
                  if (uVar17 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar17 = pUVar32->m_Id;
                  }
                  if (uVar17 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar1 = CONCAT44(pSStack_1e0,pUStack_1ec);
                  __this_05 = (UIComboBox *)0x0;
                  uVar2 = uVar69 & 0xffffffff;
                  if (pUVar31 == (UIImage *)0x0) goto LAB_001cc968;
                  UIImage::AddObject(pUVar31,(UnitUI *)pUVar35,
                                     (uint)*(byte *)((int)&(pUVar32->m_Rect).m_XMin + 1),
                                     (uint)*(byte *)((int)&(pUVar32->m_Rect).m_XMin + 3),(void *)0x0
                                    );
                  uVar1 = CONCAT44(pSStack_1e0,pUStack_1ec);
                  __this_05 = (UIComboBox *)pUVar43->m_background;
                  uVar2 = uVar69 & 0xffffffff;
                  if (__this_05 == (UIComboBox *)0x0) goto LAB_001cc968;
                  UVar46 = UIImage::GetObjectRect((UIImage *)(auStack_254 + 0x10),__this_05);
                  UIImage::set_Rect((UIImage *)__this_05,UVar46,(void *)auStack_254._16_4_);
                  pFVar18 = pUVar43->m_text;
                  if (*(uint *)((int)extraout_r2_00 + 0xc) <= uVar16) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar19 = *(int *)puVar4;
                  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar19 = *(int *)puVar4;
                  }
                  uVar1 = CONCAT44(pSStack_1e0,pUStack_1ec);
                  uVar2 = uVar69 & 0xffffffff;
                  if (pUVar43->m_background == (UIImage *)0x0) goto LAB_001cc968;
                  iVar19 = *(int *)(iVar19 + 0x50);
                  __this_05 = (UIComboBox *)auStack_254;
                  pvVar40 = *(void **)(iVar19 + 0xf4);
                  uVar10 = *(undefined4 *)(iVar19 + 0xf8);
                  uVar44 = *(undefined4 *)(iVar19 + 0xfc);
                  pUVar34 = *(UIComboBox_UIItemIcon **)(iVar19 + 0x100);
                  UVar46 = UIImage::get_Rect((UIImage *)__this_05,pUVar43->m_background);
                  pvStack_224 = (void *)auStack_254._0_4_;
                  pSStack_220 = (System_Collections_ArrayList *)auStack_254._4_4_;
                  pUStack_21c = (UIComboBox_UIItemIcon *)auStack_254._8_4_;
                  pUStack_218 = (UIComboBox_UIItemIcon *)auStack_254._12_4_;
                  UnityEngine.Rect::get_width(UVar46,&pvStack_224);
                  uVar1 = CONCAT44(pSStack_1e0,pUStack_1ec);
                  uVar2 = CONCAT44(uVar10,uVar44);
                  if (pFVar18 == (FrUIText *)0x0) goto LAB_001cc968;
                  color_00._8_8_ = extraout_var_25._4_8_;
                  color_00.g = (float)extraout_r0_17;
                  color_00.r = (float)extraout_r0_17;
                  FrUIText::Set(pFVar18,*(System_String **)puVar3,
                                *(System_String **)((int)extraout_r2_00 + uVar16 * 4 + 0x10),
                                color_00,width_00,pvVar40);
                  uVar1 = CONCAT44(pSStack_1e0,pUStack_1ec);
                  uVar2 = CONCAT44(uVar10,uVar44);
                  if (pUVar43->m_text == (FrUIText *)0x0) goto LAB_001cc968;
                  FrUIText::set_AlignStyle(pUVar43->m_text,3,(void *)0x0);
                  uVar1 = CONCAT44(pSStack_1e0,pUStack_1ec);
                  pvVar40 = extraout_r2_00;
                  uVar2 = CONCAT44(uVar10,iVar13);
                  if (pUVar43->m_background == (UIImage *)0x0) goto LAB_001cc968;
                  __this_05 = (UIComboBox *)pUVar43->m_text;
                  UVar46 = UIImage::get_Rect((UIImage *)(auStack_27c + 0x18),pUVar43->m_background);
                  uVar1 = CONCAT44(pSStack_1e0,pUStack_1ec);
                  pUVar34 = pUVar32;
                  uVar2 = uVar69 & 0xffffffff;
                  if (__this_05 == (UIComboBox *)0x0) goto LAB_001cc968;
                  FrUIText::set_Rect((FrUIText *)__this_05,UVar46,(void *)auStack_27c._24_4_);
                  uVar1 = CONCAT44(pSStack_1e0,pUStack_1ec);
                  uVar2 = uVar69 & 0xffffffff;
                  if (*(int *)(iVar13 + 0x60) == 0) goto LAB_001cc968;
                  UIComboBox.UIItemIcon::SetClip
                            (pUVar43,UVar46,*(void **)(*(int *)(iVar13 + 0x60) + 0x5c));
                  UIControl::set_Visible((UIControl *)pUVar43,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)pUVar43,false,(void *)0x0);
                  auStack_27c._20_4_ = 0.0;
                  auStack_27c._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar46._0_8_,UVar46.m_Width,UVar46.m_Height,auStack_27c + 0x10);
                  uVar1 = CONCAT44(pSStack_1e0,pUStack_1ec);
                  (pUVar43->m_textOffsetLeftTop).x = (float)auStack_27c._16_4_;
                  (pUVar43->m_textOffsetLeftTop).y = (float)auStack_27c._20_4_;
                  uVar2 = uVar69 & 0xffffffff;
                  if (pUVar43->m_background == (UIImage *)0x0) goto LAB_001cc968;
                  UVar46 = UIImage::get_Rect((UIImage *)auStack_27c,pUVar43->m_background);
                  UIComboBox.UIItemIcon::set_Rect(pUVar43,UVar46,(void *)auStack_27c._0_4_);
                  uVar1 = CONCAT44(pSStack_1e0,pUStack_1ec);
                  uVar2 = uVar69 & 0xffffffff;
                  if (*(int *)(iVar13 + 0x5c) == 0) goto LAB_001cc968;
                  func_0x00e97d5c(&fStack_204,0x11);
                  (*pSStack_200->klass)(fStack_204,pUVar43);
                  uVar16 = uVar16 + 1;
                }
                pvVar40 = extraout_r2_00;
                uVar2 = uVar69 & 0xffffffff;
                if (__this_05 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(__this_05,0,(void *)0x0);
                  uVar1 = CONCAT44(pSStack_1e0,pUStack_1ec);
                  uVar2 = uVar69 & 0xffffffff;
                  if (*(UIControl **)(iVar13 + 0x5c) != (UIControl *)0x0) {
                    UIControl::set_Enable(*(UIControl **)(iVar13 + 0x5c),true,(void *)0x0);
                    return;
                  }
                }
              }
            }
            else if (pUVar34 != (UIComboBox_UIItemIcon *)0x0) {
              UIComboBox::SetComboBox((UIComboBox *)pUVar34,0,(void *)0x0);
              pUVar43 = *(UIComboBox_UIItemIcon **)(iVar13 + 0x5c);
              __this_20.m_XMin =
                   UnityEngine.Rect::get_x(__this_19,(UIComboBox_UIItemIcon *)&pvStack_214);
              __this_20.m_YMin = (float)extraout_var_15._0_4_;
              __this_20.m_Width = (float)extraout_var_15._4_4_;
              __this_20.m_Height = (float)extraout_var_15._8_4_;
              __this_21.m_XMin =
                   UnityEngine.Rect::get_y(__this_20,(UIComboBox_UIItemIcon *)&pvStack_214);
              __this_21.m_YMin = (float)extraout_var_16._0_4_;
              __this_21.m_Width = (float)extraout_var_16._4_4_;
              __this_21.m_Height = (float)extraout_var_16._8_4_;
              __this_22.m_XMin =
                   UnityEngine.Rect::get_height(__this_21,(UIComboBox_UIItemIcon *)&pvStack_214);
              __this_22.m_YMin = (float)extraout_var_17._0_4_;
              __this_22.m_Width = (float)extraout_var_17._4_4_;
              __this_22.m_Height = (float)extraout_var_17._8_4_;
              __this_23.m_XMin =
                   UnityEngine.Rect::get_width(__this_22,(UIComboBox_UIItemIcon *)&pvStack_214);
              __this_23.m_YMin = (float)extraout_var_18._0_4_;
              __this_23.m_Width = (float)extraout_var_18._4_4_;
              __this_23.m_Height = (float)extraout_var_18._8_4_;
              UnityEngine.Rect::get_height(__this_23,(UIComboBox_UIItemIcon *)&pvStack_214);
              uVar1 = CONCAT44(pSStack_1e0,pUStack_1ec);
              pUVar34 = (UIComboBox_UIItemIcon *)&pvStack_214;
              __this_05 = extraout_r0_12;
              uVar2 = CONCAT44(extraout_r0_11,iVar13);
              if (pUVar43 != (UIComboBox_UIItemIcon *)0x0) {
                auVar52._8_8_ = extraout_var_19._4_8_;
                auVar52._0_8_ =
                     FloatVectorAdd(CONCAT44(extraout_r0_11,extraout_r0_11),
                                    CONCAT44(extraout_r0_12,extraout_r0_12),2);
                auVar53._4_12_ = auVar52._4_12_;
                auVar53._0_4_ = *(undefined4 *)((int)extraout_r2_00 + 0xc);
                uVar67 = FixedToFP(auVar53._0_8_,0,0,0,0x20);
                uVar67 = FloatVectorMult(CONCAT44(extraout_r0_13,extraout_r0_13),uVar67,2,0x20);
                UIComboBox::SetClipRect
                          ((UIComboBox *)pUVar43,(float)uVar67,(float)((ulonglong)uVar67 >> 0x20),
                           extraout_var_19._4_4_,extraout_var_19._8_4_,method_04);
                goto LAB_001cc71a;
              }
            }
          }
        }
      }
    }
  }
LAB_001cc968:
  pSStack_1e0 = (System_Collections_ArrayList *)(uVar1 >> 0x20);
  pUStack_1ec = (UIComboBox_UIItemIcon *)uVar1;
  uVar67 = func_0x00e899f0();
  iVar13 = (int)((ulonglong)uVar67 >> 0x20);
  pUVar20 = (UnitUI *)uVar67;
  pUStack_2c8 = (UIImage *)(ResetUIPlayerNum + 1);
  uStack_2ec = in_q4._0_8_;
  pUVar38 = (UnitUI *)0x141e2f4;
  pvStack_2e4 = pvVar40;
  pUStack_2e0 = pUVar43;
  pUStack_2d8 = pUVar34;
  pUStack_2d4 = __this_05;
  pppvStack_2cc = &ppvStack_1dc;
  uVar69 = uVar2;
  if (cRam0141e2f4 == '\0') {
    fStack_2dc = (float)uVar2;
    pSStack_2d0 = (System_Collections_ArrayList *)(uVar2 >> 0x20);
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar10;
    uVar10 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar10;
    uVar10 = func_0x00e8f1d0(0x49d);
    uVar69 = CONCAT44(pSStack_2d0,fStack_2dc);
    *(undefined4 *)PTR_DAT_0127d408 = uVar10;
    cRam0141e2f4 = '\x01';
  }
  pSStack_2d0 = (System_Collections_ArrayList *)(uVar69 >> 0x20);
  fStack_2dc = (float)uVar69;
  UStack_324.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_30c = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_308 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pFStack_304 = (FrUIText *)0x0;
  UStack_324.vModule = (void *)0x0;
  ppFVar42 = &pFStack_304;
  pvStack_300 = UStack_324.sDibInfo;
  pAStack_2fc = pAStack_30c;
  pFStack_2f8 = pFStack_308;
  if (pUVar20[4].monitor != (UIComboBox *)0x0) {
    UIComboBox::Clear(pUVar20[4].monitor,(void *)0x0);
    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    uVar69 = CONCAT44(pSStack_2d0,fStack_2dc);
    if (pRVar11 != (Res2DManager *)0x0) {
      pUVar38 = pRVar11->vUI;
    }
    if (pRVar11 != (Res2DManager *)0x0 && pUVar38 != (UnitUI *)0x0) {
      if (pUVar38->vFrame < (Frame *)0x6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar69 = CONCAT44(pSStack_2d0,fStack_2dc);
      if (iVar13 != 0) {
        uVar16 = *(uint *)(iVar13 + 0xc);
        ui = (UnitUI *)pUVar38[1].vFrame;
        if (uVar16 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar16 = *(uint *)(iVar13 + 0xc);
        }
        if (uVar16 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar69 = CONCAT44(pSStack_2d0,fStack_2dc);
        pUVar38 = ui;
        if (ui != (UnitUI *)0x0) {
          __this_28 = UnitUI::GetModulePositionRect
                                (&UStack_324,(int)ui,0,(uint)*(byte *)(iVar13 + 0x11),
                                 (void *)(uint)*(byte *)(iVar13 + 0x12));
          puVar4 = PTR_DAT_0127ccd8;
          pFStack_304 = UStack_324.klass;
          pvStack_300 = UStack_324.monitor;
          pAStack_2fc = UStack_324.vAnim;
          pFStack_2f8 = UStack_324.vFrame;
          iVar19 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            __this_28.m_XMin = (float)func_0x00e97f1c();
            __this_28.m_YMin = (float)extraout_var_26._0_4_;
            __this_28.m_Width = (float)extraout_var_26._4_4_;
            __this_28.m_Height = (float)extraout_var_26._8_4_;
            iVar19 = *(int *)puVar4;
          }
          iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0x88);
          __this_29.m_XMin = UnityEngine.Rect::get_y(__this_28,&pFStack_304);
          uVar69 = CONCAT44(pSStack_2d0,fStack_2dc);
          __this_29.m_YMin = (float)extraout_var_27._0_4_;
          __this_29.m_Width = (float)extraout_var_27._4_4_;
          __this_29.m_Height = (float)extraout_var_27._8_4_;
          uVar2 = CONCAT44(iVar19,(float)uVar2);
          if (iVar19 != 0) {
            in_q4._4_4_ = extraout_r0_18;
            in_q4._0_4_ = extraout_r0_18;
            UnityEngine.Rect::get_height(__this_29,&pFStack_304);
            uVar69 = CONCAT44(pSStack_2d0,fStack_2dc);
            auVar55._0_4_ = *(undefined4 *)(iVar19 + 0xc);
            auVar55._4_12_ = extraout_var_28;
            pUVar37 = pUVar20[4].monitor;
            uVar68 = FixedToFP(auVar55._0_8_,0,0,0,0x20);
            uVar68 = FloatVectorMult(CONCAT44(extraout_r0_19,extraout_r0_19),uVar68,2,0x20);
            __this_30._0_8_ = FloatVectorSub(in_q4._0_8_,uVar68,2,0x20);
            __this_30.m_Width = 10.0;
            __this_30.m_Height = 10.0;
            if (10.0 <= (float)__this_30._0_8_) {
              __this_35.m_XMin = UnityEngine.Rect::get_x(__this_30,&pFStack_304);
              __this_35.m_YMin = (float)extraout_var_34._0_4_;
              __this_35.m_Width = (float)extraout_var_34._4_4_;
              __this_35.m_Height = (float)extraout_var_34._8_4_;
              __this_36.m_XMin = UnityEngine.Rect::get_y(__this_35,&pFStack_304);
              __this_36.m_YMin = (float)extraout_var_35._0_4_;
              __this_36.m_Width = (float)extraout_var_35._4_4_;
              __this_36.m_Height = (float)extraout_var_35._8_4_;
              __this_37.m_XMin = UnityEngine.Rect::get_height(__this_36,&pFStack_304);
              __this_37.m_YMin = (float)extraout_var_36._0_4_;
              __this_37.m_Width = (float)extraout_var_36._4_4_;
              __this_37.m_Height = (float)extraout_var_36._8_4_;
              __this_38.m_XMin = UnityEngine.Rect::get_width(__this_37,&pFStack_304);
              __this_38.m_YMin = (float)extraout_var_37._0_4_;
              __this_38.m_Width = (float)extraout_var_37._4_4_;
              __this_38.m_Height = (float)extraout_var_37._8_4_;
              UnityEngine.Rect::get_height(__this_38,&pFStack_304);
              uVar69 = CONCAT44(pSStack_2d0,fStack_2dc);
              pUVar38 = pUVar20;
              ppFVar42 = extraout_r0_26;
              uVar2 = CONCAT44(extraout_r0_25,pUVar37);
              uVar67 = CONCAT44(iVar13,&pFStack_304);
              if (pUVar37 != (UIComboBox *)0x0) {
                auVar59._0_4_ = *(undefined4 *)(iVar19 + 0xc);
                auVar59._4_12_ = extraout_var_38;
                uVar68 = FixedToFP(auVar59._0_8_,0,0,0,0x20);
                uVar67 = FloatVectorMult(CONCAT44(extraout_r0_26,extraout_r0_26),uVar68,2,0x20);
                auVar58._8_8_ = extraout_var_38._4_8_;
                FloatVectorSub(CONCAT44(extraout_r0_25,extraout_r0_25),uVar67,2,0x20);
                auVar58._0_8_ =
                     FloatVectorMult(CONCAT44(extraout_r0_27,extraout_r0_27),uVar68,2,0x20);
                pvStack_374 = extraout_r0_24;
LAB_001ccbc4:
                pUVar34 = (UIComboBox_UIItemIcon *)&pFStack_304;
                UIComboBox::SetClipRect
                          (pUVar37,auVar58._0_4_,auVar58._4_4_,auVar58._8_4_,auVar58._12_4_,
                           pvStack_374);
                puVar6 = PTR_DAT_0127ef98;
                puVar5 = PTR_DAT_0127d408;
                puVar3 = PTR_DAT_0127ca98;
                ppFVar41 = (FrUIText **)0x0;
                while( true ) {
                  uVar69 = CONCAT44(pSStack_2d0,fStack_2dc);
                  pUVar37 = pUVar20[4].monitor;
                  ppFVar42 = ppFVar41;
                  if (*(int *)(iVar19 + 0xc) <= (int)ppFVar41) break;
                  pUVar34 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar6);
                  UIComboBox.UIItemIcon::_ctor(pUVar34,pUVar37,(void *)0x0);
                  uVar69 = CONCAT44(pSStack_2d0,fStack_2dc);
                  pUVar38 = pUVar20;
                  uVar2 = ZEXT48(pUVar37) << 0x20;
                  uVar67 = CONCAT44(iVar13,pUVar34);
                  if (pUVar34 == (UIComboBox_UIItemIcon *)0x0) goto LAB_001cce40;
                  uVar16 = *(uint *)(iVar13 + 0xc);
                  pUVar31 = pUVar34->m_background;
                  if (uVar16 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar16 = *(uint *)(iVar13 + 0xc);
                  }
                  if (uVar16 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar69 = CONCAT44(pSStack_2d0,fStack_2dc);
                  pUVar38 = ui;
                  uVar2 = 0;
                  uVar67 = CONCAT44(iVar13,pUVar34);
                  if (pUVar31 == (UIImage *)0x0) goto LAB_001cce40;
                  UIImage::AddObject(pUVar31,ui,(uint)*(byte *)(iVar13 + 0x11),
                                     (uint)*(byte *)(iVar13 + 0x13),(void *)0x0);
                  uVar69 = CONCAT44(pSStack_2d0,fStack_2dc);
                  pUVar31 = pUVar34->m_background;
                  uVar2 = ZEXT48(pUVar31) << 0x20;
                  uVar67 = CONCAT44(iVar13,pUVar34);
                  if (pUVar31 == (UIImage *)0x0) goto LAB_001cce40;
                  UVar46 = UIImage::GetObjectRect((UIImage *)(auStack_344 + 0x10),pUVar31);
                  UIImage::set_Rect(pUVar31,UVar46,(void *)auStack_344._16_4_);
                  pFVar18 = pUVar34->m_text;
                  if (*(FrUIText ***)(iVar19 + 0xc) <= ppFVar41) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  text = System.Convert::ToString
                                   ((void *)0x0,
                                    *(System_String **)(iVar19 + 0x10 + (int)ppFVar41 * 4),
                                    (void *)0x0);
                  iVar21 = *(int *)puVar4;
                  if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar21 = *(int *)puVar4;
                  }
                  uVar69 = CONCAT44(pSStack_2d0,fStack_2dc);
                  uVar2 = ZEXT48(pUVar31) << 0x20;
                  uVar67 = CONCAT44(iVar13,pUVar34);
                  if (pUVar34->m_background == (UIImage *)0x0) goto LAB_001cce40;
                  iVar21 = *(int *)(iVar21 + 0x50);
                  ppFVar42 = *(FrUIText ***)(iVar21 + 0xf4);
                  pUVar38 = *(UnitUI **)(iVar21 + 0xf8);
                  uVar10 = *(undefined4 *)(iVar21 + 0xfc);
                  uVar44 = *(undefined4 *)(iVar21 + 0x100);
                  UVar46 = UIImage::get_Rect((UIImage *)auStack_344,pUVar34->m_background);
                  UStack_324.vModule = (void *)auStack_344._0_4_;
                  UStack_324.sDibInfo = (void *)auStack_344._4_4_;
                  pAStack_30c = (Anim *)auStack_344._8_4_;
                  pFStack_308 = (Frame *)auStack_344._12_4_;
                  UnityEngine.Rect::get_width(UVar46,&UStack_324.vModule);
                  uVar69 = CONCAT44(pSStack_2d0,fStack_2dc);
                  uVar2 = CONCAT44((UIImage *)auStack_344,uVar44);
                  uVar67 = CONCAT44(uVar10,pUVar34);
                  if (pFVar18 == (FrUIText *)0x0) goto LAB_001cce40;
                  color_01._8_8_ = extraout_var_39._4_8_;
                  color_01.g = (float)extraout_r0_28;
                  color_01.r = (float)extraout_r0_28;
                  FrUIText::Set(pFVar18,*(System_String **)puVar5,text,color_01,width_01,ppFVar42);
                  uVar69 = CONCAT44(pSStack_2d0,fStack_2dc);
                  uVar2 = CONCAT44((UIImage *)auStack_344,uVar44);
                  uVar67 = CONCAT44(uVar10,pUVar34);
                  if (pUVar34->m_text == (FrUIText *)0x0) goto LAB_001cce40;
                  FrUIText::set_AlignStyle(pUVar34->m_text,3,(void *)0x0);
                  uVar69 = CONCAT44(pSStack_2d0,fStack_2dc);
                  pUVar38 = pUVar20;
                  uVar2 = CONCAT44((UIImage *)auStack_344,uVar44);
                  uVar67 = CONCAT44(iVar13,pUVar34);
                  if (pUVar34->m_background == (UIImage *)0x0) goto LAB_001cce40;
                  pFVar18 = pUVar34->m_text;
                  UVar46 = UIImage::get_Rect((UIImage *)(auStack_36c + 0x18),pUVar34->m_background);
                  uVar69 = CONCAT44(pSStack_2d0,fStack_2dc);
                  uVar2 = ZEXT48(pFVar18) << 0x20;
                  uVar67 = CONCAT44(iVar13,pUVar34);
                  if (pFVar18 == (FrUIText *)0x0) goto LAB_001cce40;
                  FrUIText::set_Rect(pFVar18,UVar46,(void *)auStack_36c._24_4_);
                  uVar69 = CONCAT44(pSStack_2d0,fStack_2dc);
                  uVar2 = ZEXT48(pFVar18) << 0x20;
                  uVar67 = CONCAT44(iVar13,pUVar34);
                  if (pUVar20[4].monitor == (void *)0x0) goto LAB_001cce40;
                  UIComboBox.UIItemIcon::SetClip
                            (pUVar34,UVar46,*(void **)((int)pUVar20[4].monitor + 0x5c));
                  UIControl::set_Visible((UIControl *)pUVar34,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)pUVar34,false,(void *)0x0);
                  auStack_36c._20_4_ = 0.0;
                  auStack_36c._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar46._0_8_,UVar46.m_Width,UVar46.m_Height,auStack_36c + 0x10);
                  uVar69 = CONCAT44(pSStack_2d0,fStack_2dc);
                  (pUVar34->m_textOffsetLeftTop).x = (float)auStack_36c._16_4_;
                  (pUVar34->m_textOffsetLeftTop).y = (float)auStack_36c._20_4_;
                  uVar2 = ZEXT48(pFVar18) << 0x20;
                  uVar67 = CONCAT44(iVar13,pUVar34);
                  if (pUVar34->m_background == (UIImage *)0x0) goto LAB_001cce40;
                  UVar46 = UIImage::get_Rect((UIImage *)auStack_36c,pUVar34->m_background);
                  UIComboBox.UIItemIcon::set_Rect(pUVar34,UVar46,(void *)auStack_36c._0_4_);
                  uVar69 = CONCAT44(pSStack_2d0,fStack_2dc);
                  uVar2 = ZEXT48(pFVar18) << 0x20;
                  uVar67 = CONCAT44(iVar13,pUVar34);
                  if (pUVar20[4].monitor == (void *)0x0) goto LAB_001cce40;
                  func_0x00e97d5c(&fStack_2f4,0x11);
                  (*(code *)*puStack_2f0)(fStack_2f4,pUVar34);
                  ppFVar41 = (FrUIText **)((int)ppFVar41 + 1);
                }
                pUVar38 = pUVar20;
                uVar2 = ZEXT48(pUVar37) << 0x20;
                uVar67 = CONCAT44(iVar13,pUVar34);
                if (pUVar37 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(pUVar37,*(int *)(iVar19 + 0xc) + -1,(void *)0x0);
                  return;
                }
              }
            }
            else {
              uVar2 = CONCAT44(iVar19,pUVar37);
              if (pUVar37 != (UIComboBox *)0x0) {
                UIComboBox::SetComboBox(pUVar37,0,(void *)0x0);
                pUVar37 = pUVar20[4].monitor;
                __this_31.m_XMin = UnityEngine.Rect::get_x(__this_30,&pFStack_304);
                __this_31.m_YMin = (float)extraout_var_29._0_4_;
                __this_31.m_Width = (float)extraout_var_29._4_4_;
                __this_31.m_Height = (float)extraout_var_29._8_4_;
                __this_32.m_XMin = UnityEngine.Rect::get_y(__this_31,&pFStack_304);
                __this_32.m_YMin = (float)extraout_var_30._0_4_;
                __this_32.m_Width = (float)extraout_var_30._4_4_;
                __this_32.m_Height = (float)extraout_var_30._8_4_;
                __this_33.m_XMin = UnityEngine.Rect::get_height(__this_32,&pFStack_304);
                __this_33.m_YMin = (float)extraout_var_31._0_4_;
                __this_33.m_Width = (float)extraout_var_31._4_4_;
                __this_33.m_Height = (float)extraout_var_31._8_4_;
                __this_34.m_XMin = UnityEngine.Rect::get_width(__this_33,&pFStack_304);
                __this_34.m_YMin = (float)extraout_var_32._0_4_;
                __this_34.m_Width = (float)extraout_var_32._4_4_;
                __this_34.m_Height = (float)extraout_var_32._8_4_;
                UnityEngine.Rect::get_height(__this_34,&pFStack_304);
                uVar69 = CONCAT44(pSStack_2d0,fStack_2dc);
                pUVar38 = pUVar20;
                ppFVar42 = extraout_r0_22;
                uVar2 = (ulonglong)extraout_r0_21 << 0x20;
                uVar67 = CONCAT44(iVar13,&pFStack_304);
                if (pUVar37 != (UIComboBox *)0x0) {
                  auVar56._8_8_ = extraout_var_33._4_8_;
                  auVar56._0_8_ =
                       FloatVectorAdd(CONCAT44(extraout_r0_21,extraout_r0_21),
                                      CONCAT44(extraout_r0_22,extraout_r0_22),2);
                  auVar57._4_12_ = auVar56._4_12_;
                  auVar57._0_4_ = *(undefined4 *)(iVar19 + 0xc);
                  uVar67 = FixedToFP(auVar57._0_8_,0,0,0,0x20);
                  auVar58._0_8_ =
                       FloatVectorMult(CONCAT44(extraout_r0_23,extraout_r0_23),uVar67,2,0x20);
                  auVar58._8_8_ = auVar56._8_8_;
                  pvStack_374 = extraout_r0_20;
                  goto LAB_001ccbc4;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001cce40:
  pSStack_2d0 = (System_Collections_ArrayList *)(uVar69 >> 0x20);
  fStack_2dc = (float)uVar69;
  __this_07 = (UISliderSwitch *)(uVar2 >> 0x20);
  uVar68 = func_0x00e899f0();
  iVar13 = (int)((ulonglong)uVar68 >> 0x20);
  pUVar22 = (UISliderSwitch *)uVar68;
  pUStack_3bc = (UIScroller *)(ResetUIWinConditionCmb + 1);
  uStack_3e0 = in_q4._0_8_;
  pvVar40 = (void *)0x141e2f8;
  ppFStack_3d8 = ppFVar42;
  pUStack_3c8 = pUVar38;
  ppppvStack_3c0 = &pppvStack_2cc;
  if (cRam0141e2f8 == '\0') {
    fStack_3d4 = (float)uVar67;
    fStack_3d0 = (float)uVar2;
    fStack_3cc = (float)((ulonglong)uVar67 >> 0x20);
    pUStack_3c4 = __this_07;
    uVar10 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x49d);
    uVar2 = CONCAT44(pUStack_3c4,fStack_3d0);
    uVar67 = CONCAT44(fStack_3cc,fStack_3d4);
    *(undefined4 *)PTR_DAT_0127d408 = uVar10;
    cRam0141e2f8 = '\x01';
  }
  pUStack_3c4 = (UISliderSwitch *)(uVar2 >> 0x20);
  fStack_3d0 = (float)uVar2;
  fStack_3cc = (float)((ulonglong)uVar67 >> 0x20);
  fStack_3d4 = (float)uVar67;
  UStack_418.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_400 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_3fc = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_3f8 = (void *)0x0;
  UStack_418.vModule = (void *)0x0;
  __this_06 = pUVar22;
  pvStack_3f4 = UStack_418.sDibInfo;
  pAStack_3f0 = pAStack_400;
  pFStack_3ec = pFStack_3fc;
  if ((UIComboBox *)pUVar22[1].m_Id != (UIComboBox *)0x0) {
    UIComboBox::Clear((UIComboBox *)pUVar22[1].m_Id,(void *)0x0);
    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    uVar2 = CONCAT44(pUStack_3c4,fStack_3d0);
    uVar67 = CONCAT44(fStack_3cc,fStack_3d4);
    if (pRVar11 != (Res2DManager *)0x0) {
      pvVar40 = pRVar11->vUI;
    }
    if (pRVar11 != (Res2DManager *)0x0 && pvVar40 != (void *)0x0) {
      if (*(uint *)((int)pvVar40 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = CONCAT44(pUStack_3c4,fStack_3d0);
      uVar67 = CONCAT44(fStack_3cc,fStack_3d4);
      if (iVar13 != 0) {
        uVar16 = *(uint *)(iVar13 + 0xc);
        ui_00 = *(UISliderSwitch **)((int)pvVar40 + 0x24);
        if (uVar16 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar16 = *(uint *)(iVar13 + 0xc);
        }
        if (uVar16 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar2 = CONCAT44(pUStack_3c4,fStack_3d0);
        uVar67 = CONCAT44(fStack_3cc,fStack_3d4);
        __this_07 = ui_00;
        if (ui_00 != (UISliderSwitch *)0x0) {
          UVar46 = UnitUI::GetModulePositionRect
                             (&UStack_418,(int)ui_00,0,(uint)*(byte *)(iVar13 + 0x11),
                              (void *)(uint)*(byte *)(iVar13 + 0x12));
          pvStack_3f8 = UStack_418.klass;
          pvStack_3f4 = UStack_418.monitor;
          pAStack_3f0 = UStack_418.vAnim;
          pFStack_3ec = UStack_418.vFrame;
          __this_39.m_XMin = UnityEngine.Rect::get_y(UVar46,&pvStack_3f8);
          uVar2 = CONCAT44(pUStack_3c4,fStack_3d0);
          uVar67 = CONCAT44(fStack_3cc,fStack_3d4);
          __this_39.m_YMin = (float)extraout_var_40._0_4_;
          __this_39.m_Width = (float)extraout_var_40._4_4_;
          __this_39.m_Height = (float)extraout_var_40._8_4_;
          if (extraout_r2_01 != 0) {
            in_q4._4_4_ = extraout_r0_29;
            in_q4._0_4_ = extraout_r0_29;
            UnityEngine.Rect::get_height(__this_39,&pvStack_3f8);
            uVar2 = CONCAT44(pUStack_3c4,fStack_3d0);
            uVar67 = CONCAT44(fStack_3cc,fStack_3d4);
            auVar60._0_4_ = *(undefined4 *)(extraout_r2_01 + 0xc);
            auVar60._4_12_ = extraout_var_41;
            pUVar37 = (UIComboBox *)pUVar22[1].m_Id;
            uVar68 = FixedToFP(auVar60._0_8_,0,0,0,0x20);
            uVar68 = FloatVectorMult(CONCAT44(extraout_r0_30,extraout_r0_30),uVar68,2,0x20);
            __this_40._0_8_ = FloatVectorSub(in_q4._0_8_,uVar68,2,0x20);
            __this_40.m_Width = 10.0;
            __this_40.m_Height = 10.0;
            if (10.0 <= (float)__this_40._0_8_) {
              __this_06 = (UISliderSwitch *)&pvStack_3f8;
              __this_45.m_XMin = UnityEngine.Rect::get_x(__this_40,__this_06);
              __this_45.m_YMin = (float)extraout_var_47._0_4_;
              __this_45.m_Width = (float)extraout_var_47._4_4_;
              __this_45.m_Height = (float)extraout_var_47._8_4_;
              __this_46.m_XMin = UnityEngine.Rect::get_y(__this_45,__this_06);
              __this_46.m_YMin = (float)extraout_var_48._0_4_;
              __this_46.m_Width = (float)extraout_var_48._4_4_;
              __this_46.m_Height = (float)extraout_var_48._8_4_;
              __this_47.m_XMin = UnityEngine.Rect::get_height(__this_46,__this_06);
              __this_47.m_YMin = (float)extraout_var_49._0_4_;
              __this_47.m_Width = (float)extraout_var_49._4_4_;
              __this_47.m_Height = (float)extraout_var_49._8_4_;
              __this_48.m_XMin = UnityEngine.Rect::get_width(__this_47,__this_06);
              __this_48.m_YMin = (float)extraout_var_50._0_4_;
              __this_48.m_Width = (float)extraout_var_50._4_4_;
              __this_48.m_Height = (float)extraout_var_50._8_4_;
              UnityEngine.Rect::get_height(__this_48,__this_06);
              uVar2 = CONCAT44(pUStack_3c4,fStack_3d0);
              uVar67 = CONCAT44(fStack_3cc,fStack_3d4);
              __this_07 = pUVar22;
              if (pUVar37 != (UIComboBox *)0x0) {
                auVar63._0_4_ = *(undefined4 *)(extraout_r2_01 + 0xc);
                auVar63._4_12_ = extraout_var_51;
                uVar68 = FixedToFP(auVar63._0_8_,0,0,0,0x20);
                uVar67 = FloatVectorMult(CONCAT44(extraout_r0_35,extraout_r0_35),uVar68,2,0x20);
                FloatVectorSub(CONCAT44(extraout_r0_34,extraout_r0_34),uVar67,2,0x20);
                uVar67 = FloatVectorMult(CONCAT44(extraout_r0_36,extraout_r0_36),uVar68,2,0x20);
                UIComboBox::SetClipRect
                          (pUVar37,(float)uVar67,(float)((ulonglong)uVar67 >> 0x20),
                           extraout_var_51._4_4_,extraout_var_51._8_4_,method_07);
LAB_001cd092:
                puVar5 = PTR_DAT_0127ef98;
                puVar3 = PTR_DAT_0127d408;
                puVar4 = PTR_DAT_0127ccd8;
                uVar16 = 0;
                while( true ) {
                  uVar2 = CONCAT44(pUStack_3c4,fStack_3d0);
                  uVar67 = CONCAT44(fStack_3cc,fStack_3d4);
                  __this_06 = (UISliderSwitch *)0x0;
                  pUVar37 = (UIComboBox *)pUVar22[1].m_Id;
                  if (*(int *)(extraout_r2_01 + 0xc) <= (int)uVar16) break;
                  pUVar34 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar5);
                  UIComboBox.UIItemIcon::_ctor(pUVar34,pUVar37,(void *)0x0);
                  uVar2 = CONCAT44(pUStack_3c4,fStack_3d0);
                  uVar67 = CONCAT44(fStack_3cc,fStack_3d4);
                  __this_07 = pUVar22;
                  if (pUVar34 == (UIComboBox_UIItemIcon *)0x0) goto LAB_001cd2d6;
                  uVar17 = *(uint *)(iVar13 + 0xc);
                  pUVar31 = pUVar34->m_background;
                  if (uVar17 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar17 = *(uint *)(iVar13 + 0xc);
                  }
                  if (uVar17 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar2 = CONCAT44(pUStack_3c4,fStack_3d0);
                  uVar67 = CONCAT44(fStack_3cc,fStack_3d4);
                  if (pUVar31 == (UIImage *)0x0) goto LAB_001cd2d6;
                  UIImage::AddObject(pUVar31,(UnitUI *)ui_00,(uint)*(byte *)(iVar13 + 0x11),
                                     (uint)*(byte *)(iVar13 + 0x13),(void *)0x0);
                  uVar2 = CONCAT44(pUStack_3c4,fStack_3d0);
                  uVar67 = CONCAT44(fStack_3cc,fStack_3d4);
                  pUVar31 = pUVar34->m_background;
                  if (pUVar31 == (UIImage *)0x0) goto LAB_001cd2d6;
                  UVar46 = UIImage::GetObjectRect((UIImage *)(auStack_438 + 0x10),pUVar31);
                  UIImage::set_Rect(pUVar31,UVar46,(void *)auStack_438._16_4_);
                  pFVar18 = pUVar34->m_text;
                  if (*(uint *)(extraout_r2_01 + 0xc) <= uVar16) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar19 = *(int *)puVar4;
                  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar19 = *(int *)puVar4;
                  }
                  uVar2 = CONCAT44(pUStack_3c4,fStack_3d0);
                  uVar67 = CONCAT44(fStack_3cc,fStack_3d4);
                  if (pUVar34->m_background == (UIImage *)0x0) goto LAB_001cd2d6;
                  iVar19 = *(int *)(iVar19 + 0x50);
                  pvVar40 = *(void **)(iVar19 + 0xf4);
                  __this_06 = *(UISliderSwitch **)(iVar19 + 0xfc);
                  __this_07 = *(UISliderSwitch **)(iVar19 + 0x100);
                  UVar46 = UIImage::get_Rect((UIImage *)auStack_438,pUVar34->m_background);
                  UStack_418.vModule = (void *)auStack_438._0_4_;
                  UStack_418.sDibInfo = (void *)auStack_438._4_4_;
                  pAStack_400 = (Anim *)auStack_438._8_4_;
                  pFStack_3fc = (Frame *)auStack_438._12_4_;
                  UnityEngine.Rect::get_width(UVar46,&UStack_418.vModule);
                  uVar2 = CONCAT44(pUStack_3c4,fStack_3d0);
                  uVar67 = CONCAT44(fStack_3cc,fStack_3d4);
                  if (pFVar18 == (FrUIText *)0x0) goto LAB_001cd2d6;
                  color_02._8_8_ = extraout_var_52._4_8_;
                  color_02.g = (float)extraout_r0_37;
                  color_02.r = (float)extraout_r0_37;
                  FrUIText::Set(pFVar18,*(System_String **)puVar3,
                                *(System_String **)(extraout_r2_01 + 0x10 + uVar16 * 4),color_02,
                                width_02,pvVar40);
                  uVar2 = CONCAT44(pUStack_3c4,fStack_3d0);
                  uVar67 = CONCAT44(fStack_3cc,fStack_3d4);
                  if (pUVar34->m_text == (FrUIText *)0x0) goto LAB_001cd2d6;
                  FrUIText::set_AlignStyle(pUVar34->m_text,3,(void *)0x0);
                  uVar2 = CONCAT44(pUStack_3c4,fStack_3d0);
                  uVar67 = CONCAT44(fStack_3cc,fStack_3d4);
                  if (pUVar34->m_background == (UIImage *)0x0) goto LAB_001cd2d6;
                  pFVar18 = pUVar34->m_text;
                  UVar46 = UIImage::get_Rect((UIImage *)(auStack_460 + 0x18),pUVar34->m_background);
                  uVar2 = CONCAT44(pUStack_3c4,fStack_3d0);
                  uVar67 = CONCAT44(fStack_3cc,fStack_3d4);
                  __this_06 = (UISliderSwitch *)0x0;
                  __this_07 = pUVar22;
                  if (pFVar18 == (FrUIText *)0x0) goto LAB_001cd2d6;
                  FrUIText::set_Rect(pFVar18,UVar46,(void *)auStack_460._24_4_);
                  uVar2 = CONCAT44(pUStack_3c4,fStack_3d0);
                  uVar67 = CONCAT44(fStack_3cc,fStack_3d4);
                  if ((float)pUVar22[1].m_Id == 0.0) goto LAB_001cd2d6;
                  UIComboBox.UIItemIcon::SetClip(pUVar34,UVar46,*(void **)(pUVar22[1].m_Id + 0x5c));
                  UIControl::set_Visible((UIControl *)pUVar34,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)pUVar34,false,(void *)0x0);
                  auStack_460._20_4_ = 0.0;
                  auStack_460._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar46._0_8_,UVar46.m_Width,UVar46.m_Height,auStack_460 + 0x10);
                  uVar2 = CONCAT44(pUStack_3c4,fStack_3d0);
                  uVar67 = CONCAT44(fStack_3cc,fStack_3d4);
                  (pUVar34->m_textOffsetLeftTop).x = (float)auStack_460._16_4_;
                  (pUVar34->m_textOffsetLeftTop).y = (float)auStack_460._20_4_;
                  if (pUVar34->m_background == (UIImage *)0x0) goto LAB_001cd2d6;
                  UVar46 = UIImage::get_Rect((UIImage *)auStack_460,pUVar34->m_background);
                  UIComboBox.UIItemIcon::set_Rect(pUVar34,UVar46,(void *)auStack_460._0_4_);
                  uVar2 = CONCAT44(pUStack_3c4,fStack_3d0);
                  uVar67 = CONCAT44(fStack_3cc,fStack_3d4);
                  if ((float)pUVar22[1].m_Id == 0.0) goto LAB_001cd2d6;
                  func_0x00e97d5c(&fStack_3e8,0x11);
                  (*(code *)*puStack_3e4)(fStack_3e8,pUVar34);
                  uVar16 = uVar16 + 1;
                }
                __this_07 = pUVar22;
                if (pUVar37 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(pUVar37,0,(void *)0x0);
                  return;
                }
              }
            }
            else if (pUVar37 != (UIComboBox *)0x0) {
              UIComboBox::SetComboBox(pUVar37,0,(void *)0x0);
              pUVar37 = (UIComboBox *)pUVar22[1].m_Id;
              __this_41.m_XMin = UnityEngine.Rect::get_x(__this_40,&pvStack_3f8);
              __this_41.m_YMin = (float)extraout_var_42._0_4_;
              __this_41.m_Width = (float)extraout_var_42._4_4_;
              __this_41.m_Height = (float)extraout_var_42._8_4_;
              __this_42.m_XMin = UnityEngine.Rect::get_y(__this_41,&pvStack_3f8);
              __this_42.m_YMin = (float)extraout_var_43._0_4_;
              __this_42.m_Width = (float)extraout_var_43._4_4_;
              __this_42.m_Height = (float)extraout_var_43._8_4_;
              __this_43.m_XMin = UnityEngine.Rect::get_height(__this_42,&pvStack_3f8);
              __this_43.m_YMin = (float)extraout_var_44._0_4_;
              __this_43.m_Width = (float)extraout_var_44._4_4_;
              __this_43.m_Height = (float)extraout_var_44._8_4_;
              __this_44.m_XMin = UnityEngine.Rect::get_width(__this_43,&pvStack_3f8);
              __this_44.m_YMin = (float)extraout_var_45._0_4_;
              __this_44.m_Width = (float)extraout_var_45._4_4_;
              __this_44.m_Height = (float)extraout_var_45._8_4_;
              UnityEngine.Rect::get_height(__this_44,&pvStack_3f8);
              uVar2 = CONCAT44(pUStack_3c4,fStack_3d0);
              uVar67 = CONCAT44(fStack_3cc,fStack_3d4);
              __this_06 = extraout_r0_31;
              __this_07 = (UISliderSwitch *)0x0;
              if (pUVar37 != (UIComboBox *)0x0) {
                auVar61._8_8_ = extraout_var_46._4_8_;
                auVar61._0_8_ =
                     FloatVectorAdd(CONCAT44(extraout_r0_31,extraout_r0_31),
                                    CONCAT44(extraout_r0_32,extraout_r0_32),2);
                auVar62._4_12_ = auVar61._4_12_;
                auVar62._0_4_ = *(undefined4 *)(extraout_r2_01 + 0xc);
                uVar67 = FixedToFP(auVar62._0_8_,0,0,0,0x20);
                uVar67 = FloatVectorMult(CONCAT44(extraout_r0_33,extraout_r0_33),uVar67,2,0x20);
                UIComboBox::SetClipRect
                          (pUVar37,(float)uVar67,(float)((ulonglong)uVar67 >> 0x20),
                           extraout_var_46._4_4_,extraout_var_46._8_4_,method_06);
                goto LAB_001cd092;
              }
            }
          }
        }
      }
    }
  }
LAB_001cd2d6:
  pUStack_3c4 = (UISliderSwitch *)(uVar2 >> 0x20);
  fStack_3d0 = (float)uVar2;
  fStack_3cc = (float)((ulonglong)uVar67 >> 0x20);
  fStack_3d4 = (float)uVar67;
  iVar13 = func_0x00e899f0();
  uStack_4ac = 0x1cd2db;
  uStack_4e0 = in_q4._0_8_;
  uStack_4d8 = in_q4._8_8_;
  pUStack_50c = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_508 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_504 = *(UIScroller **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_10 = &pUStack_4f0;
  ppFVar42 = &pFStack_500;
  auStack_530._16_8_ = ZEXT48(pUStack_50c) << 0x20;
  auStack_530._28_4_ = pUStack_504;
  auStack_530._24_4_ = pUStack_508;
  pUStack_4f0 = (UIComboBox *)0x0;
  pFStack_500 = (FrUIText *)0x0;
  pFStack_510 = (FrUIText *)0x0;
  pUStack_4fc = pUStack_50c;
  pUStack_4f8 = pUStack_508;
  pUStack_4f4 = pUStack_504;
  pUStack_4ec = pUStack_50c;
  pUStack_4e8 = pUStack_508;
  pUStack_4e4 = pUStack_504;
  pppppvStack_4b0 = &ppppvStack_3c0;
  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar11 != (Res2DManager *)0x0) {
    __this_06 = pRVar11->vUI;
  }
  if (pRVar11 != (Res2DManager *)0x0 && __this_06 != (UISliderSwitch *)0x0) {
    if ((uint)__this_06->m_Id < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UISliderSwitch **)(iVar13 + 0x7c) != (UISliderSwitch *)0x0) {
      __this_06 = (UISliderSwitch *)(__this_06->m_ClipRect).m_XMin;
      __this_07 = (UISliderSwitch *)0x0;
      UISliderSwitch::SetBackground
                (*(UISliderSwitch **)(iVar13 + 0x7c),(UnitUI *)__this_06,3,9,(void *)0x0);
      if (*(UISliderSwitch **)(iVar13 + 0x7c) != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider
                  (*(UISliderSwitch **)(iVar13 + 0x7c),(UnitUI *)__this_06,3,8,(void *)0x0);
        __this_06 = *(UISliderSwitch **)(iVar13 + 0x7c);
        pUVar31 = extraout_r1_03;
        if (__this_06 != (UISliderSwitch *)0x0) {
          pUVar31 = __this_06->backgroundImg;
        }
        if (__this_06 != (UISliderSwitch *)0x0 && pUVar31 != (UIImage *)0x0) {
          __this_07 = (UISliderSwitch *)(auStack_550 + 0x20);
          UVar46 = UIImage::get_Rect((UIImage *)__this_07,pUVar31);
          pUStack_4f0 = (UIComboBox *)auStack_530._0_4_;
          pUStack_4ec = (UIImage *)auStack_530._4_4_;
          pUStack_4e8 = (UIImage *)auStack_530._8_4_;
          pUStack_4e4 = (UIScroller *)auStack_530._12_4_;
          UnityEngine.Rect::get_x(UVar46,method_10);
          iVar19 = *(int *)(iVar13 + 0x7c);
          pvVar40 = extraout_r1_04;
          if (iVar19 != 0) {
            pvVar40 = *(void **)(iVar19 + 0x54);
          }
          method_10 = extraout_r0_38;
          if (iVar19 != 0 && pvVar40 != (void *)0x0) {
            __this_07 = (UISliderSwitch *)(auStack_550 + 0x10);
            UVar46 = UIImage::get_Rect((UIImage *)__this_07,pvVar40);
            pFStack_500 = (FrUIText *)auStack_550._16_4_;
            pUStack_4fc = pUStack_53c;
            pUStack_4f8 = pUStack_538;
            pUStack_4f4 = pUStack_534;
            UnityEngine.Rect::get_y(UVar46,ppFVar42);
            iVar19 = *(int *)(iVar13 + 0x7c);
            pvVar40 = extraout_r1_05;
            if (iVar19 != 0) {
              pvVar40 = *(void **)(iVar19 + 0x54);
            }
            ppFVar42 = extraout_r0_39;
            if (iVar19 != 0 && pvVar40 != (void *)0x0) {
              __this_07 = (UISliderSwitch *)auStack_550;
              UVar46 = UIImage::get_Rect((UIImage *)__this_07,pvVar40);
              pFStack_510 = (FrUIText *)auStack_550._0_4_;
              pUStack_50c = (UIImage *)auStack_550._4_4_;
              pUStack_508 = (UIImage *)auStack_550._8_4_;
              pUStack_504 = (UIScroller *)auStack_550._12_4_;
              UnityEngine.Rect::get_width(UVar46,&pFStack_510);
              iVar19 = *(int *)(iVar13 + 0x7c);
              pvVar40 = (void *)0x0;
              if (iVar19 != 0) {
                pvVar40 = *(void **)(iVar19 + 0x54);
              }
              if (iVar19 != 0 && pvVar40 != (void *)0x0) {
                __this_07 = (UISliderSwitch *)(auStack_570 + 0x10);
                auVar65._8_8_ = in_q4._8_8_;
                auVar65._4_4_ = extraout_r0_38;
                auVar65._0_4_ = extraout_r0_38;
                method_10 = (UIComboBox **)0x0;
                UVar46 = UIImage::get_Rect((UIImage *)__this_07,pvVar40);
                in_q4._8_8_ = FloatVectorAdd(CONCAT44(extraout_r0_40,extraout_r0_40),
                                             0xc0000000c0000000,2);
                in_q4._0_8_ = FloatVectorAdd(auVar65._0_8_,0x3f8000003f800000,2);
                auStack_530._16_8_ = auStack_570._16_8_;
                auStack_530._24_8_ = auStack_570._24_8_;
                fVar45 = UnityEngine.Rect::get_height(UVar46,auStack_530 + 0x10);
                UISliderSwitch::SetClipRect
                          (__this_06,fVar45,extraout_var_53._0_4_,extraout_var_53._4_4_,
                           extraout_var_53._8_4_,in_q4._0_4_);
                __this_06 = *(UISliderSwitch **)(iVar13 + 0x7c);
                pUVar31 = extraout_r1_06;
                if (__this_06 != (UISliderSwitch *)0x0) {
                  pUVar31 = __this_06->backgroundImg;
                }
                if (__this_06 != (UISliderSwitch *)0x0 && pUVar31 != (UIImage *)0x0) {
                  __this_07 = (UISliderSwitch *)0x0;
                  UVar46 = UIImage::get_Rect((UIImage *)auStack_570,pUVar31);
                  rct_00.m_XMin = UVar46.m_Height;
                  rct_00.m_YMin = (float)extraout_s4_00;
                  rct_00.m_Height = (float)extraout_s6_00;
                  rct_00.m_Width = (float)extraout_s5_00;
                  UISliderSwitch::SetScroller
                            (__this_06,UVar46.m_XMin,UVar46.m_YMin,UVar46.m_Width,rct_00,(void *)0x0
                            );
                  if (*(UISliderSwitch **)(iVar13 + 0x7c) != (UISliderSwitch *)0x0) {
                    UISliderSwitch::SetSelection(*(UISliderSwitch **)(iVar13 + 0x7c),0,(void *)0x0);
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
  pCVar14 = (CreateRoomUI *)func_0x00e899f0();
  uStack_594 = 0x1cd48d;
  pvVar40 = (void *)0x141e2e0;
  iStack_5a4 = iVar13;
  pUStack_5a0 = __this_06;
  pUStack_59c = __this_07;
  pppppuStack_598 = &pppppvStack_4b0;
  if (cRam0141e2e0 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x379);
    *(undefined4 *)PTR_DAT_0127ed14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    cRam0141e2e0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar23 != (GameApp *)0x0) &&
     (pGVar24 = GameApp::GetGameMode(pGVar23,(void *)0x0), pGVar24 != (GameMode *)0x0)) {
    bVar8 = GameMode::IsCoopMode(pGVar24,pCVar14->gameMode,(void *)0x0);
    if (bVar8) {
      if (pCVar14->gameModeCoopCmb != (UIComboBox *)0x0) {
        UIControl::set_Visible((UIControl *)pCVar14->gameModeCoopCmb,true,(void *)0x0);
        if (pCVar14->gameModeCoopCmb != (UIComboBox *)0x0) {
          UIControl::set_Enable((UIControl *)pCVar14->gameModeCoopCmb,true,(void *)0x0);
          if (pCVar14->playerNumCmb != (UIComboBox *)0x0) {
            UIControl::set_Visible((UIControl *)pCVar14->playerNumCmb,true,(void *)0x0);
            if (pCVar14->playerNumCmb != (UIComboBox *)0x0) {
              UIControl::set_Enable((UIControl *)pCVar14->playerNumCmb,true,(void *)0x0);
              if (pCVar14->gameModeVSCmb != (UIComboBox *)0x0) {
                UIControl::set_Visible((UIControl *)pCVar14->gameModeVSCmb,false,(void *)0x0);
                if (pCVar14->gameModeVSCmb != (UIComboBox *)0x0) {
                  UIControl::set_Enable((UIControl *)pCVar14->gameModeVSCmb,false,(void *)0x0);
                  if (pCVar14->gameModeVSCmb != (UIComboBox *)0x0) {
                    UIComboBox::SetState(pCVar14->gameModeVSCmb,3,(void *)0x0);
                    if (pCVar14->winConditionCmb != (UIComboBox *)0x0) {
                      UIControl::set_Visible
                                ((UIControl *)pCVar14->winConditionCmb,false,(void *)0x0);
                      if (pCVar14->winValueCmb != (UIComboBox *)0x0) {
                        UIControl::set_Visible((UIControl *)pCVar14->winValueCmb,false,(void *)0x0);
LAB_001cd778:
                        if (pCVar14->balanceSwitch != (UISliderSwitch *)0x0) {
                          UIControl::set_Visible
                                    ((UIControl *)pCVar14->balanceSwitch,false,(void *)0x0);
                          pUVar25 = pCVar14->balanceImg;
                          if (pUVar25 != (UITextImage *)0x0) {
                            bVar8 = false;
code_r0x000ee730:
                            pUVar25->m_Visible = bVar8;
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
        }
      }
    }
    else if (pCVar14->gameModeVSCmb != (UIComboBox *)0x0) {
      UIControl::set_Visible((UIControl *)pCVar14->gameModeVSCmb,true,(void *)0x0);
      if (pCVar14->gameModeVSCmb != (UIComboBox *)0x0) {
        UIControl::set_Enable((UIControl *)pCVar14->gameModeVSCmb,true,(void *)0x0);
        if (pCVar14->gameModeCoopCmb != (UIComboBox *)0x0) {
          UIControl::set_Visible((UIControl *)pCVar14->gameModeCoopCmb,false,(void *)0x0);
          if (pCVar14->gameModeCoopCmb != (UIComboBox *)0x0) {
            UIControl::set_Enable((UIControl *)pCVar14->gameModeCoopCmb,false,(void *)0x0);
            if (pCVar14->gameModeCoopCmb != (UIComboBox *)0x0) {
              UIComboBox::SetState(pCVar14->gameModeCoopCmb,3,(void *)0x0);
              if (pCVar14->playerNumCmb != (UIComboBox *)0x0) {
                UIControl::set_Visible((UIControl *)pCVar14->playerNumCmb,false,(void *)0x0);
                if (pCVar14->playerNumCmb != (UIComboBox *)0x0) {
                  UIControl::set_Enable((UIControl *)pCVar14->playerNumCmb,false,(void *)0x0);
                  if (pCVar14->playerNumCmb != (UIComboBox *)0x0) {
                    UIComboBox::SetState(pCVar14->playerNumCmb,3,(void *)0x0);
                    if (pCVar14->winConditionCmb != (UIComboBox *)0x0) {
                      UIControl::set_Visible((UIControl *)pCVar14->winConditionCmb,true,(void *)0x0)
                      ;
                      if (pCVar14->winValueCmb != (UIComboBox *)0x0) {
                        pvVar40 = (void *)0x1;
                        UIControl::set_Visible((UIControl *)pCVar14->winValueCmb,true,(void *)0x0);
                        if (((uint)pCVar14->gameMode < 10) &&
                           ((1 << (pCVar14->gameMode & 0xffU) & 0x360U) != 0)) {
                          if (pCVar14->winConditionCmb != (UIComboBox *)0x0) {
                            UIComboBox::SetSelection(pCVar14->winConditionCmb,0,(void *)0x0);
                            pUVar37 = pCVar14->winConditionCmb;
                            if (pUVar37 != (UIComboBox *)0x0) {
                              bVar8 = false;
                              goto LAB_001cd69a;
                            }
                          }
                        }
                        else {
                          pUVar37 = pCVar14->winConditionCmb;
                          if (pUVar37 != (UIComboBox *)0x0) {
                            bVar8 = true;
LAB_001cd69a:
                            UIControl::set_Enable((UIControl *)pUVar37,bVar8,(void *)0x0);
                            if (pCVar14->winConditionCmb != (UIComboBox *)0x0) {
                              bVar9 = UIComboBox::GetSelectIndex
                                                (pCVar14->winConditionCmb,(void *)0x0);
                              puVar4 = PTR_DAT_0127ed14;
                              iVar13 = *(int *)PTR_DAT_0127ed14;
                              pvVar36 = extraout_r3;
                              if (bVar9 == 0) {
                                if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar13 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar13 = *(int *)puVar4;
                                  pvVar36 = extraout_r3_02;
                                }
                                __this_07 = (UISliderSwitch *)PTR_DAT_0127ccd8;
                                iVar19 = *(int *)PTR_DAT_0127ccd8;
                                pvVar40 = *(void **)(*(int *)(iVar13 + 0x50) + 0x20);
                                if (((*(byte *)(iVar19 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar19 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar19 = *(int *)__this_07;
                                  pvVar36 = extraout_r3_03;
                                }
                                pvVar33 = *(void **)(*(int *)(iVar19 + 0x50) + 0x98);
                              }
                              else {
                                if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar13 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar13 = *(int *)puVar4;
                                  pvVar36 = extraout_r3_00;
                                }
                                __this_07 = (UISliderSwitch *)PTR_DAT_0127ccd8;
                                iVar19 = *(int *)PTR_DAT_0127ccd8;
                                pvVar40 = *(void **)(*(int *)(iVar13 + 0x50) + 0x20);
                                if (((*(byte *)(iVar19 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar19 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar19 = *(int *)__this_07;
                                  pvVar36 = extraout_r3_01;
                                }
                                pvVar33 = *(void **)(*(int *)(iVar19 + 0x50) + 0x9c);
                              }
                              ResetUIWinValueCmb(pCVar14,pvVar40,pvVar33,pvVar36);
                              if ((9 < (uint)pCVar14->gameMode) ||
                                 ((1 << (pCVar14->gameMode & 0xffU) & 0x330U) == 0))
                              goto LAB_001cd778;
                              if (pCVar14->balanceSwitch != (UISliderSwitch *)0x0) {
                                UIControl::set_Visible
                                          ((UIControl *)pCVar14->balanceSwitch,true,(void *)0x0);
                                pUVar25 = pCVar14->balanceImg;
                                if (pUVar25 != (UITextImage *)0x0) {
                                  bVar8 = true;
                                  goto code_r0x000ee730;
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
        }
      }
    }
  }
  pUVar31 = (UIImage *)func_0x00e899f0();
  uStack_5a8 = 0x1cd799;
  pvVar36 = (void *)0x141e2cc;
  ppUStack_5c4 = method_10;
  ppFStack_5c0 = &pFStack_510;
  ppFStack_5bc = ppFVar42;
  pCStack_5b8 = pCVar14;
  pvStack_5b4 = pvVar40;
  pUStack_5b0 = __this_07;
  pppppuStack_5ac = &pppppuStack_598;
  if (cRam0141e2cc == '\0') {
    uVar10 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar10;
    uVar10 = func_0x00e8e7f8(899);
    *(undefined4 *)PTR_DAT_0127efdc = uVar10;
    uVar10 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    cRam0141e2cc = '\x01';
  }
  pvStack_5e8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_5e4 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_5e0 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_5dc = (void *)0x0;
  pvStack_5ec = (void *)0x0;
  pUVar26 = (UISliderNetStage *)pUVar31[2].m_Rect.m_Width;
  __this_08 = pUVar31;
  pvStack_5d8 = pvStack_5e8;
  pUStack_5d4 = pUStack_5e4;
  pFStack_5d0 = pFStack_5e0;
  if (pUVar26 != (UISliderNetStage *)0x0) {
    UISliderNetStage::Clear(pUVar26,(void *)0x0);
    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar11 != (Res2DManager *)0x0) {
      pvVar36 = pRVar11->vUI;
    }
    if (pRVar11 != (Res2DManager *)0x0 && pvVar36 != (void *)0x0) {
      if (*(uint *)((int)pvVar36 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar38 = *(UnitUI **)((int)pvVar36 + 0x24);
      pUVar31[2].m_ClipRect.m_XMin = 0.0;
      puVar4 = PTR_DAT_0127cb44;
      fVar45 = pUVar31[3].m_Rect.m_Height;
      if (fVar45 == 2.8026e-45) {
        iVar13 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)puVar4;
        }
        pfVar27 = (float *)(*(int *)(iVar13 + 0x50) + 0x60);
        fVar45 = *pfVar27;
      }
      else {
        iVar13 = *(int *)PTR_DAT_0127cb44;
        if (fVar45 == 1.4013e-45) {
          if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar4;
          }
          pfVar27 = (float *)(*(int *)(iVar13 + 0x50) + 100);
          fVar45 = *pfVar27;
        }
        else {
          if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar4;
          }
          pfVar27 = (float *)(*(int *)(iVar13 + 0x50) + 0x5c);
          fVar45 = *pfVar27;
        }
      }
      pUVar31[2].m_ClipRect.m_XMin = fVar45;
      puVar7 = PTR_DAT_0127efdc;
      puVar6 = PTR_DAT_0127d3a0;
      puVar5 = PTR_DAT_0127ccd8;
      puVar3 = PTR_DAT_0127cb44;
      puVar4 = PTR_DAT_0127cb14;
      fVar45 = *pfVar27;
      if (0 < (int)fVar45) {
        iVar13 = 0;
        do {
          __this_01 = (UISliderNetStage_UIStageIcon *)func_0x00e919f4(*(undefined4 *)puVar7);
          UISliderNetStage.UIStageIcon::_ctor(__this_01,(void *)0x0);
          pUVar28 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar6);
          UIImage::_ctor(pUVar28,(void *)0x0);
          __this_08 = pUVar31;
          if (__this_01 == (UISliderNetStage_UIStageIcon *)0x0) goto LAB_001cdd18;
          __this_01->m_background = pUVar28;
          __this_08 = (UIImage *)pUVar31[3].m_Rect.m_Height;
          iVar19 = ___modsi3(iVar13,pUVar31[2].m_ClipRect.m_XMin);
          if (__this_08 == (UIImage *)0x1) {
            if (pUVar28 == (UIImage *)0x0) goto LAB_001cdd18;
            iVar21 = 4;
          }
          else if (__this_08 == (UIImage *)0x2) {
            if (pUVar28 == (UIImage *)0x0) goto LAB_001cdd18;
            iVar21 = 5;
          }
          else {
            if (pUVar28 == (UIImage *)0x0) goto LAB_001cdd18;
            iVar21 = 6;
          }
          UIImage::AddObject(pUVar28,pUVar38,iVar21,iVar19,(void *)0x0);
          pUVar28 = __this_01->m_background;
          __this_08 = (UIImage *)0x0;
          if (pUVar28 == (UIImage *)0x0) goto LAB_001cdd18;
          UVar46 = UIImage::GetObjectRect((UIImage *)(auStack_60c + 0x10),pUVar28);
          UIImage::set_Rect(pUVar28,UVar46,(void *)auStack_60c._16_4_);
          pUVar28 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar6);
          UIImage::_ctor(pUVar28,(void *)0x0);
          __this_01->m_Lock = pUVar28;
          __this_08 = (UIImage *)0x0;
          if (pUVar28 == (UIImage *)0x0) goto LAB_001cdd18;
          UIImage::AddObject(pUVar28,pUVar38,0,0x60,(void *)0x0);
          pUVar28 = __this_01->m_Lock;
          __this_08 = (UIImage *)0x0;
          if (pUVar28 == (UIImage *)0x0) goto LAB_001cdd18;
          UVar46 = UIImage::GetObjectRect((UIImage *)auStack_60c,pUVar28);
          UIImage::set_Rect(pUVar28,UVar46,(void *)auStack_60c._0_4_);
          __this_01->m_bLock = false;
          fVar29 = pUVar31[3].m_Rect.m_Height;
          pvVar40 = extraout_r3_04;
          if (fVar29 == 1.4013e-45) {
            iVar21 = *(int *)puVar3;
            if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar21 = *(int *)puVar3;
              pvVar40 = extraout_r3_05;
            }
            if (*(int *)(*(int *)(iVar21 + 0x50) + 0x50) <= iVar19) {
LAB_001cdace:
              fVar29 = pUVar31[3].m_Rect.m_Height;
              goto LAB_001cdad2;
            }
            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            __this_08 = pUVar31;
            if (pGVar23 == (GameApp *)0x0) goto LAB_001cdd18;
            __this_02 = GameApp::GetUserState(pGVar23,(void *)0x0);
            if (__this_02 == (UserState *)0x0) goto LAB_001cdd18;
            piVar15 = UserState::GetStageState(__this_02,(void *)0x0);
            if (piVar15 == (int *)0x0) goto LAB_001cdd18;
            pvVar40 = extraout_r3_06;
            if (*(char *)((int)piVar15 +
                         iVar19 * *(int *)(*piVar15 + 0x80) * *(int *)(piVar15[2] + 8) + 0x10) !=
                '\0') goto LAB_001cdace;
LAB_001cdb00:
            __this_01->m_bLock = true;
          }
          else {
LAB_001cdad2:
            if (fVar29 == 1.26117e-44) {
              iVar21 = *(int *)puVar5;
              if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar21 = *(int *)puVar5;
                pvVar40 = extraout_r3_07;
              }
              bVar8 = IsUnlockMapForVS(*(CreateRoomUI **)(iVar21 + 0x50),iVar19,
                                       (*(CreateRoomUI **)(iVar21 + 0x50))->rankLowerMaskImg,pvVar40
                                      );
              if (!bVar8) goto LAB_001cdb00;
            }
          }
          UIControl::set_Id((UIControl *)__this_01,iVar19,(void *)0x0);
          __this_08 = pUVar31;
          if (__this_01->m_background == (UIImage *)0x0) goto LAB_001cdd18;
          UVar46 = UIImage::get_Rect((UIImage *)(auStack_62c + 0x10),__this_01->m_background);
          UISliderNetStage.UIStageIcon::set_Rect(__this_01,UVar46,(void *)auStack_62c._16_4_);
          func_0x00e97d5c(&fStack_5cc,0xe,__this_01);
          (*(code *)*puStack_5c8)(fStack_5cc);
          if (pUVar31[2].m_Rect.m_Width == 0.0) goto LAB_001cdd18;
          func_0x00e97d5c(&fStack_5cc,0x11);
          (*(code *)*puStack_5c8)(fStack_5cc,__this_01);
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)fVar45);
      }
      __this_08 = pUVar31;
      if (pUVar38 != (UnitUI *)0x0) {
        UVar46 = UnitUI::GetModulePositionRect((UnitUI *)auStack_62c,(int)pUVar38,0,0,(void *)0x2c);
        pvStack_5dc = (void *)auStack_62c._0_4_;
        pvStack_5d8 = (void *)auStack_62c._4_4_;
        pUStack_5d4 = (UIImage *)auStack_62c._8_4_;
        pFStack_5d0 = (Frame *)auStack_62c._12_4_;
        __this_49.m_XMin = UnityEngine.Rect::get_x(UVar46,&pvStack_5dc);
        __this_49.m_YMin = (float)extraout_var_54._0_4_;
        __this_49.m_Width = (float)extraout_var_54._4_4_;
        __this_49.m_Height = (float)extraout_var_54._8_4_;
        __this_50.m_XMin = UnityEngine.Rect::get_y(__this_49,&pvStack_5dc);
        __this_50.m_YMin = (float)extraout_var_55._0_4_;
        __this_50.m_Width = (float)extraout_var_55._4_4_;
        __this_50.m_Height = (float)extraout_var_55._8_4_;
        __this_51.m_XMin = UnityEngine.Rect::get_width(__this_50,&pvStack_5dc);
        __this_51.m_YMin = (float)extraout_var_56._0_4_;
        __this_51.m_Width = (float)extraout_var_56._4_4_;
        __this_51.m_Height = (float)extraout_var_56._8_4_;
        __this_52.m_XMin = UnityEngine.Rect::get_height(__this_51,&pvStack_5dc);
        __this_52.m_YMin = (float)extraout_var_57._0_4_;
        __this_52.m_Width = (float)extraout_var_57._4_4_;
        __this_52.m_Height = (float)extraout_var_57._8_4_;
        UnityEngine.Rect::_ctor(__this_52,left,top,width_03,height,&pvStack_5ec);
        pUVar26 = (UISliderNetStage *)pUVar31[2].m_Rect.m_Width;
        __this_08 = extraout_r0_41;
        if (pUVar26 != (UISliderNetStage *)0x0) {
          UISliderNetStage::SetClipRect(pUVar26,__this_52,pvStack_5ec);
          pUVar28 = pUStack_5e4;
          pUVar26 = (UISliderNetStage *)pUVar31[2].m_Rect.m_Width;
          __this_08 = (UIImage *)0x0;
          if (pUVar26 != (UISliderNetStage *)0x0) {
            auVar64._4_12_ = __this_52._4_12_;
            auVar64._0_4_ = 0x43340000;
            uVar67 = FixedToFP(CONCAT44(fVar45,fVar45),0,0,0,0x20);
            uVar67 = FloatVectorMult(uVar67,auVar64._0_8_,2,0x20);
            rct_01.m_XMin = __this_52.m_Height;
            rct_01.m_YMin = (float)extraout_s4_01;
            rct_01.m_Height = (float)extraout_s6_01;
            rct_01.m_Width = (float)extraout_s5_01;
            UISliderNetStage::SetScroller
                      (pUVar26,(float)uVar67,(float)((ulonglong)uVar67 >> 0x20),__this_52.m_Width,
                       rct_01,(void *)0x0);
            __this_08 = (UIImage *)PTR_DAT_0127cb44;
            fVar45 = pUVar31[3].m_Rect.m_Height;
            if (fVar45 == 1.26117e-44) {
              iVar13 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar13 = *(int *)__this_08;
              }
              iVar13 = *(int *)(iVar13 + 0x50);
              iVar21 = *(int *)(iVar13 + 0x60);
              iVar19 = *(int *)(iVar13 + 100);
              bVar9 = ((char)iVar19 + (char)iVar21 + (char)*(undefined4 *)(iVar13 + 0x5c)) - 1;
              *(byte *)&pUVar31[2].m_ClipRect.m_YMin = bVar9;
              pUVar26 = (UISliderNetStage *)pUVar31[2].m_Rect.m_Width;
              __this_08 = pUVar28;
              if (pUVar26 != (UISliderNetStage *)0x0) {
                uVar16 = ((uint)bVar9 - iVar21) - iVar19;
                goto LAB_001cdd0a;
              }
            }
            else if (fVar45 == 2.8026e-45) {
              bVar9 = *(byte *)&pUVar31[2].m_ClipRect.m_YMin;
              pUVar26 = (UISliderNetStage *)pUVar31[2].m_Rect.m_Width;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (pUVar26 != (UISliderNetStage *)0x0) {
                uVar16 = (uint)bVar9 - *(int *)(*(int *)(*(int *)__this_08 + 0x50) + 100);
                goto LAB_001cdd0a;
              }
            }
            else if (fVar45 == 1.4013e-45) {
              pUVar26 = (UISliderNetStage *)pUVar31[2].m_Rect.m_Width;
              __this_08 = pUVar28;
              if (pUVar26 != (UISliderNetStage *)0x0) {
                uVar16 = (uint)*(byte *)&pUVar31[2].m_ClipRect.m_YMin;
                goto LAB_001cdd0a;
              }
            }
            else {
              bVar9 = *(byte *)&pUVar31[2].m_ClipRect.m_YMin;
              pUVar26 = (UISliderNetStage *)pUVar31[2].m_Rect.m_Width;
              iVar13 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar13 = *(int *)__this_08;
              }
              if (pUVar26 != (UISliderNetStage *)0x0) {
                uVar16 = ((uint)bVar9 - *(int *)(*(int *)(iVar13 + 0x50) + 0x60)) -
                         *(int *)(*(int *)(iVar13 + 0x50) + 100);
LAB_001cdd0a:
                UISliderNetStage::SetSelection(pUVar26,uVar16,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_001cdd18:
  pCVar14 = (CreateRoomUI *)func_0x00e899f0();
  uStack_668 = 0x1cdd1d;
  uStack_6c0 = in_q4._0_8_;
  UStack_6b8._0_8_ = in_q4._8_8_;
  pvVar40 = (void *)0x141e2d4;
  pppppuStack_66c = &pppppuStack_5ac;
  if (cRam0141e2d4 == '\0') {
    uVar10 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar10;
    cRam0141e2d4 = '\x01';
  }
  pvVar36 = (void *)0x0;
  pvVar33 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar66 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar45 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar31 = (UIImage *)(auStack_6e8 + 0x10);
  auStack_6e8._16_4_ = (void *)0x0;
  auStack_6e8._20_4_ = pvVar33;
  auStack_6e8._24_4_ = pvVar66;
  auStack_6e8._28_4_ = fVar45;
  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar11 != (Res2DManager *)0x0) {
    pvVar40 = pRVar11->vUI;
  }
  pCVar39 = pCVar14;
  if (pRVar11 != (Res2DManager *)0x0 && pvVar40 != (void *)0x0) {
    if (*(uint *)((int)pvVar40 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_08 = (UIImage *)PTR_DAT_0127cb44;
    iVar13 = *(int *)((int)pvVar40 + 0x24);
    if (pCVar14->gameMode == 2) {
      iVar19 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)__this_08;
      }
      piVar15 = (int *)(*(int *)(iVar19 + 0x50) + 0x60);
    }
    else {
      iVar19 = *(int *)PTR_DAT_0127cb44;
      if (pCVar14->gameMode == 1) {
        if (((*(ushort *)(iVar19 + 0xac) & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar19 = *(int *)__this_08;
        }
        piVar15 = (int *)(*(int *)(iVar19 + 0x50) + 100);
      }
      else {
        if (((*(ushort *)(iVar19 + 0xac) & 0x100) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar19 = *(int *)__this_08;
        }
        piVar15 = (int *)(*(int *)(iVar19 + 0x50) + 0x5c);
      }
    }
    pvVar40 = (void *)0x0;
    if (iVar13 != 0) {
      iVar19 = *piVar15;
      UVar46 = UnitUI::GetModulePositionRect((UnitUI *)auStack_6e8,iVar13,0,0,(void *)0x5f);
      auStack_6e8._16_4_ = auStack_6e8._0_4_;
      auStack_6e8._20_4_ = auStack_6e8._4_4_;
      auStack_6e8._24_4_ = auStack_6e8._8_4_;
      auStack_6e8._28_4_ = auStack_6e8._12_4_;
      __this_53.m_XMin = UnityEngine.Rect::get_y(UVar46,pUVar31);
      __this_53.m_YMin = (float)extraout_var_58._0_4_;
      __this_53.m_Width = (float)extraout_var_58._4_4_;
      __this_53.m_Height = (float)extraout_var_58._8_4_;
      UnityEngine.Rect::get_height(__this_53,pUVar31);
      pvVar40 = extraout_r0_42;
      __this_08 = (UIImage *)auStack_6e8;
      if (pCVar14->pageNavImg != (void *)0x0) {
        iVar13 = iVar19 * 0x20 + -0x20;
        uVar67 = FloatVectorMult(CONCAT44(extraout_r0_43,extraout_r0_43),0x3f0000003f000000,2,0x20);
        pvVar40 = (void *)0x0;
        uVar68 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
        uVar67 = FloatVectorAdd(CONCAT44(extraout_r0_42,extraout_r0_42),uVar67,2);
        uVar68 = FloatVectorMult(uVar68,0x3f0000003f000000,2,0x20);
        uVar67 = FloatVectorSub(uVar67,uVar68,2,0x20);
        do {
          func_0x00e97d5c((UIImage *)&pvStack_6c8,0x14);
          iVar13 = (*(code *)*puStack_6c4)(pvStack_6c8);
          if (iVar13 <= (int)pvVar40) {
            pUVar31 = pCVar14->pageNavImg;
            __this_08 = pCVar14->selectStagePageImg;
            bVar9 = ConvertToUIIndex(pCVar14,pCVar14->stageIdx,method_09);
            pvVar40 = (void *)(uint)bVar9;
            pCVar39 = pCVar14;
            if (pUVar31 != (UIImage *)0x0) {
              func_0x00e97d5c(&pvStack_6c8,0x1f,pUVar31);
              pvVar36 = (void *)(*(code *)*puStack_6c4)(pvStack_6c8,pvVar40);
              if (pvVar36 != (void *)0x0) {
                UVar46 = UIImage::get_Rect((UIImage *)auStack_708,pvVar36);
                if (__this_08 != (UIImage *)0x0) {
                  UIImage::set_Rect(__this_08,UVar46,(void *)auStack_708._0_4_);
                  return;
                }
              }
            }
            break;
          }
          pCVar39 = pCVar14;
          __this_08 = (UIImage *)&pvStack_6c8;
          if (pCVar14->pageNavImg == (void *)0x0) break;
          func_0x00e97d5c((UIImage *)&pvStack_6c8,0x1f);
          pUVar28 = (UIImage *)(*(code *)*puStack_6c4)(pvStack_6c8,pvVar40);
          __this_54.m_YMin = (float)extraout_var_59._0_4_;
          __this_54.m_Width = (float)extraout_var_59._4_4_;
          __this_54.m_Height = (float)extraout_var_59._8_4_;
          __this_54.m_XMin = extraout_s0;
          method_00 = auStack_6e8 + 0x10;
          __this_55.m_XMin = UnityEngine.Rect::get_x(__this_54,method_00);
          __this_55.m_YMin = (float)extraout_var_60._0_4_;
          __this_55.m_Width = (float)extraout_var_60._4_4_;
          __this_55.m_Height = (float)extraout_var_60._8_4_;
          __this_56.m_XMin = UnityEngine.Rect::get_height(__this_55,method_00);
          __this_56.m_YMin = (float)extraout_var_61._0_4_;
          __this_56.m_Width = (float)extraout_var_61._4_4_;
          __this_56.m_Height = (float)extraout_var_61._8_4_;
          uVar68 = FloatVectorMult(CONCAT44(extraout_r0_44,extraout_r0_44),0xbf000000bf000000,2,0x20
                                  );
          FloatVectorAdd(uVar67,uVar68,2);
          __this_57.m_XMin = UnityEngine.Rect::get_width(__this_56,method_00);
          __this_57.m_YMin = (float)extraout_var_62._0_4_;
          __this_57.m_Width = (float)extraout_var_62._4_4_;
          __this_57.m_Height = (float)extraout_var_62._8_4_;
          __this_58.m_XMin = UnityEngine.Rect::get_height(__this_57,method_00);
          __this_58.m_YMin = (float)extraout_var_63._0_4_;
          __this_58.m_Width = (float)extraout_var_63._4_4_;
          __this_58.m_Height = (float)extraout_var_63._8_4_;
          auStack_708._16_4_ = pvVar36;
          auStack_708._20_4_ = pvVar33;
          auStack_708._24_4_ = pvVar66;
          auStack_708._28_4_ = fVar45;
          UnityEngine.Rect::_ctor(__this_58,left_00,top_00,width_04,height_00,auStack_708 + 0x10);
          pCVar39 = (CreateRoomUI *)0x0;
          __this_08 = (UIImage *)0x0;
          pUVar31 = (UIImage *)&pvStack_6c8;
          if (pUVar28 == (UIImage *)0x0) break;
          UIImage::set_Rect(pUVar28,__this_58,(void *)auStack_708._16_4_);
          pCVar39 = pCVar14;
          if (pCVar14->pageNavImg == (void *)0x0) break;
          func_0x00e97d5c((UIImage *)&pvStack_6c8,0x1f);
          pUVar30 = (UIControl *)(*(code *)*puStack_6c4)(pvStack_6c8,pvVar40);
          __this_08 = (UIImage *)&pvStack_6c8;
          if (pUVar30 == (UIControl *)0x0) break;
          uVar67 = FloatVectorAdd(uVar67,0x4200000042000000,2);
          UIControl::set_Visible(pUVar30,(int)pvVar40 < iVar19,(void *)0x0);
          pvVar40 = (void *)((int)pvVar40 + 1);
        } while (pCVar14->pageNavImg != (void *)0x0);
      }
    }
  }
  iVar13 = func_0x00e899f0();
  uStackY_724 = 0x1cdfcb;
  pUStackY_738 = pUVar31;
  pvStackY_734 = pvVar40;
  pCStackY_730 = pCVar39;
  pUStackY_72c = __this_08;
  pppppuStackY_728 = &pppppuStack_66c;
  if (*(UIComboBox **)(iVar13 + 0x60) != (UIComboBox *)0x0) {
    UIComboBox::Clear(*(UIComboBox **)(iVar13 + 0x60),(void *)0x0);
    if (*(UIComboBox **)(iVar13 + 0x5c) != (UIComboBox *)0x0) {
      UIComboBox::Clear(*(UIComboBox **)(iVar13 + 0x5c),(void *)0x0);
      if (*(UIComboBox **)(iVar13 + 100) != (UIComboBox *)0x0) {
        UIComboBox::Clear(*(UIComboBox **)(iVar13 + 100),(void *)0x0);
        if (*(UIComboBox **)(iVar13 + 0x68) != (UIComboBox *)0x0) {
          UIComboBox::Clear(*(UIComboBox **)(iVar13 + 0x68),(void *)0x0);
          if (*(UIComboBox **)(iVar13 + 0x6c) != (UIComboBox *)0x0) {
            UIComboBox::Clear(*(UIComboBox **)(iVar13 + 0x6c),(void *)0x0);
            if (*(UISliderNum **)(iVar13 + 0xc0) != (UISliderNum *)0x0) {
              UISliderNum::Clear(*(UISliderNum **)(iVar13 + 0xc0),(void *)0x0);
              if (*(UISliderNum **)(iVar13 + 0xc4) != (UISliderNum *)0x0) {
                UISliderNum::Clear(*(UISliderNum **)(iVar13 + 0xc4),(void *)0x0);
                iVar19 = *(int *)(iVar13 + 0xac);
                if (iVar19 != 0) {
                  for (uVar16 = 0; (int)uVar16 < (int)*(uint *)(iVar19 + 0xc); uVar16 = uVar16 + 1)
                  {
                    if (*(uint *)(iVar19 + 0xc) <= uVar16) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    __this_03 = *(UISliderNum **)(iVar19 + 0x10 + uVar16 * 4);
                    if (__this_03 == (UISliderNum *)0x0) goto LAB_001ce05e;
                    UISliderNum::Clear(__this_03,(void *)0x0);
                  }
                  goto UIPanelX_Clear;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001ce05e:
  func_0x00e899f0();
UIPanelX_Clear:
  pvVar40 = pvStackY_734;
  pCVar14 = pCStackY_730;
  if (*(int *)(iVar13 + 0x34) != 0) {
    func_0x00e97d5c(&pCStackY_730,0x1f);
    (*pUStackY_72c->klass)(pCStackY_730);
    return;
  }
  uVar67 = func_0x00e899f0(iVar13,0);
  __this_04 = (UIMarquee_UINumIcon *)((ulonglong)uVar67 >> 0x20);
  pvStackY_734 = (void *)0x8927f;
  pvStackY_740 = pvVar40;
  pCStackY_73c = pCVar14;
  pUStackY_738 = (UIImage *)&pppppuStackY_728;
  if ((__this_04 == (UIMarquee_UINumIcon *)0x0) ||
     (UIMarquee.UINumIcon::SetParentEx(__this_04,(void *)uVar67,method_08),
     *(int *)((int)(void *)uVar67 + 0x3c) == 0)) {
    pUVar30 = (UIControl *)func_0x00e899f0();
    UIControl::set_Visible(pUVar30,true,(void *)0x0);
    pUVar30->m_Enable = true;
    return;
  }
  func_0x00e97d5c(&uStackY_748,0x16);
  (*(code *)*puStackY_744)(uStackY_748,__this_04);
  return;
}
