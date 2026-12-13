// RoomSearchUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RoomSearchUI__InitVSMode (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x200d1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomSearchUI::InitVSMode(RoomSearchUI *__this,void *method)

{
  ulonglong uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  undefined4 uVar7;
  Res2DManager *pRVar8;
  UISliderTab *method_00;
  UISliderTab *pUVar9;
  RoomSearchUI *extraout_r0;
  int iVar10;
  RoomSearchUI *__this_00;
  int *piVar11;
  UIScroller *__this_01;
  uint uVar12;
  void *method_01;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIComboBox_UIItemIcon *pUVar13;
  uint uVar14;
  int iVar15;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  void *method_02;
  undefined4 extraout_r0_06;
  UIComboBox *extraout_r0_07;
  undefined4 extraout_r0_08;
  void *method_03;
  undefined4 extraout_r0_09;
  UIComboBox *extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  void *extraout_r0_15;
  uint extraout_r0_16;
  FrUIText **extraout_r0_17;
  undefined4 extraout_r0_18;
  void *extraout_r0_19;
  undefined4 extraout_r0_20;
  FrUIText **extraout_r0_21;
  undefined4 extraout_r0_22;
  UIComboBox_UIItemIcon *pUVar16;
  System_String *text;
  int iVar17;
  undefined4 extraout_r0_23;
  undefined4 extraout_r0_24;
  undefined4 extraout_r0_25;
  void *method_04;
  undefined4 extraout_r0_26;
  UIComboBox *extraout_r0_27;
  undefined4 extraout_r0_28;
  void *method_05;
  undefined4 extraout_r0_29;
  UIComboBox *extraout_r0_30;
  undefined4 extraout_r0_31;
  uint uVar18;
  undefined4 extraout_r0_32;
  void **ppvVar19;
  undefined4 extraout_r0_33;
  undefined4 extraout_r0_34;
  void *method_06;
  void **extraout_r0_35;
  undefined4 extraout_r0_36;
  undefined4 extraout_r0_37;
  void *method_07;
  undefined4 extraout_r0_38;
  undefined4 extraout_r0_39;
  undefined4 extraout_r0_40;
  undefined4 extraout_r0_41;
  undefined4 extraout_r0_42;
  undefined4 extraout_r0_43;
  GameApp *pGVar20;
  GameMode *pGVar21;
  UIControl *__this_02;
  undefined1 uVar22;
  UIImage *extraout_r1;
  UIImage *pUVar23;
  UIImage *extraout_r1_00;
  UIImage *extraout_r1_01;
  UIImage *extraout_r1_02;
  UIImage *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  UIImage *extraout_r1_06;
  int extraout_r2;
  void *extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  UISliderTab *__this_03;
  UIComboBox_UIItemIcon *pUVar24;
  UIComboBox_UIItemIcon *pUVar25;
  void *pvVar26;
  FrUIText *pFVar27;
  UnitUI *pUVar28;
  void **method_08;
  UISliderSwitch *pUVar29;
  UnitUI *pUVar30;
  UIComboBox *__this_04;
  UnitUI *pUVar31;
  UISliderTab *unaff_r8;
  FrUIText **ppFVar32;
  FrUIText **ppFVar33;
  RoomSearchUI *unaff_r10;
  UnitUI *unaff_r11;
  UIComboBox *pUVar34;
  undefined4 uVar35;
  float fVar36;
  UnityEngine_Rect UVar37;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_04 [12];
  undefined1 auVar38 [16];
  undefined1 extraout_var_05 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_07 [12];
  undefined1 auVar39 [16];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_12 [12];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_17 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_18 [12];
  UnityEngine_Color color_00;
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_21 [12];
  undefined1 auVar43 [16];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_26 [12];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_31 [12];
  undefined1 auVar47 [16];
  undefined1 extraout_var_32 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_34 [12];
  undefined1 auVar48 [16];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_35 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_36 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_37 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_38 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_39 [12];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 extraout_var_40 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_41 [12];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_42 [12];
  UnityEngine_Rect __this_37;
  undefined1 extraout_var_43 [12];
  UnityEngine_Rect __this_38;
  undefined1 extraout_var_44 [12];
  undefined1 auVar51 [16];
  undefined1 extraout_var_45 [12];
  UnityEngine_Color color_02;
  undefined1 extraout_var_46 [12];
  UnityEngine_Rect __this_39;
  undefined1 extraout_var_47 [12];
  undefined1 auVar52 [16];
  UnityEngine_Rect __this_40;
  undefined1 extraout_var_48 [12];
  UnityEngine_Rect __this_41;
  undefined1 extraout_var_49 [12];
  UnityEngine_Rect __this_42;
  undefined1 extraout_var_50 [12];
  UnityEngine_Rect __this_43;
  undefined1 extraout_var_51 [12];
  UnityEngine_Rect __this_44;
  undefined1 extraout_var_52 [12];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 extraout_var_53 [12];
  UnityEngine_Rect __this_45;
  undefined1 extraout_var_54 [12];
  UnityEngine_Rect __this_46;
  undefined1 extraout_var_55 [12];
  UnityEngine_Rect __this_47;
  undefined1 extraout_var_56 [12];
  UnityEngine_Rect __this_48;
  undefined1 extraout_var_57 [12];
  undefined1 auVar55 [16];
  undefined1 extraout_var_58 [12];
  UnityEngine_Color color_03;
  undefined1 extraout_var_59 [12];
  undefined4 extraout_s4;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 uVar56;
  undefined8 uVar57;
  ulonglong uVar58;
  longlong lVar59;
  UnityEngine_Rect rct;
  UnityEngine_Rect rct_00;
  undefined1 auStack_660 [32];
  undefined1 auStack_640 [20];
  void *pvStack_62c;
  void *pvStack_628;
  float fStack_624;
  undefined1 auStack_620 [32];
  void *pvStack_600;
  void *pvStack_5fc;
  void *pvStack_5f8;
  float fStack_5f4;
  void *pvStack_5f0;
  void *pvStack_5ec;
  void *pvStack_5e8;
  float fStack_5e4;
  void *pvStack_5e0;
  void *pvStack_5dc;
  void *pvStack_5d8;
  float fStack_5d4;
  undefined1 auStack_54c [40];
  undefined1 auStack_524 [32];
  UnitUI UStack_504;
  Anim *pAStack_4ec;
  Frame *pFStack_4e8;
  void *pvStack_4e4;
  void *pvStack_4e0;
  Anim *pAStack_4dc;
  Frame *pFStack_4d8;
  undefined4 uStack_4d4;
  undefined4 *puStack_4d0;
  UIComboBox_UIItemIcon *pUStack_4c4;
  undefined4 uStack_4c0;
  int iStack_4bc;
  UIComboBox *pUStack_4b8;
  undefined4 uStack_4b4;
  UnitUI *pUStack_4b0;
  int ****ppppiStack_4ac;
  undefined4 uStack_4a8;
  undefined1 auStack_45c [40];
  undefined1 auStack_434 [32];
  void *pvStack_414;
  System_Collections_ArrayList *pSStack_410;
  UIComboBox_UIItemIcon *pUStack_40c;
  UIComboBox_UIItemIcon *pUStack_408;
  void *pvStack_404;
  System_Collections_ArrayList *pSStack_400;
  UIComboBox_UIItemIcon *pUStack_3fc;
  UIComboBox_UIItemIcon *pUStack_3f8;
  void *pvStack_3f4;
  System_Collections_ArrayList *pSStack_3f0;
  UIComboBox_UIItemIcon *pUStack_3ec;
  UIComboBox_UIItemIcon *pUStack_3e8;
  float fStack_3e4;
  System_Collections_ArrayList *pSStack_3e0;
  FrUIText **ppFStack_3d4;
  float fStack_3d0;
  UIComboBox_UIItemIcon *pUStack_3cc;
  UIComboBox_UIItemIcon *pUStack_3c8;
  UnitUI *pUStack_3c4;
  UnitUI *pUStack_3c0;
  int ***pppiStack_3bc;
  UIImage *pUStack_3b8;
  void *pvStack_370;
  undefined1 auStack_368 [40];
  undefined1 auStack_340 [32];
  UnitUI UStack_320;
  Anim *pAStack_308;
  Frame *pFStack_304;
  FrUIText *pFStack_300;
  void *pvStack_2fc;
  Anim *pAStack_2f8;
  Frame *pFStack_2f4;
  float fStack_2f0;
  undefined4 *puStack_2ec;
  void *pvStack_2e0;
  UIComboBox_UIItemIcon *pUStack_2dc;
  float fStack_2d8;
  UIComboBox_UIItemIcon *pUStack_2d4;
  UIComboBox *pUStack_2d0;
  System_Collections_ArrayList *pSStack_2cc;
  int **ppiStack_2c8;
  UIImage *pUStack_2c4;
  undefined1 auStack_278 [40];
  void *pvStack_250;
  System_Collections_ArrayList *pSStack_24c;
  UIComboBox_UIItemIcon *pUStack_248;
  UIComboBox_UIItemIcon *pUStack_244;
  undefined1 auStack_240 [32];
  void *pvStack_220;
  System_Collections_ArrayList *pSStack_21c;
  UIComboBox_UIItemIcon *pUStack_218;
  UIComboBox_UIItemIcon *pUStack_214;
  void *pvStack_210;
  System_Collections_ArrayList *pSStack_20c;
  UIComboBox_UIItemIcon *pUStack_208;
  UIComboBox_UIItemIcon *pUStack_204;
  float fStack_200;
  undefined4 *puStack_1fc;
  int *piStack_1d8;
  UIImage *pUStack_1d4;
  undefined1 auStack_18c [40];
  undefined1 auStack_164 [32];
  UnitUI UStack_144;
  Anim *pAStack_12c;
  Frame *pFStack_128;
  void *pvStack_124;
  void *pvStack_120;
  Anim *pAStack_11c;
  Frame *pFStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  UISliderTab *pUStack_10c;
  RoomSearchUI *pRStack_108;
  UnitUI *pUStack_104;
  UISliderTab *pUStack_100;
  RoomSearchUI *pRStack_fc;
  RoomSearchUI *pRStack_f8;
  int aiStack_f4 [2];
  RoomSearchUI *pRStack_d4;
  void *pvStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [20];
  UIComboBox *pUStack_94;
  UIComboBox *pUStack_90;
  UIComboBox *pUStack_8c;
  UIBlock *pUStack_88;
  UIComboBox *pUStack_84;
  UIComboBox *pUStack_80;
  UIComboBox *pUStack_7c;
  UIComboBox *pUStack_78;
  UIComboBox *pUStack_74;
  UIComboBox *pUStack_70;
  UIComboBox *pUStack_6c;
  void *pvStack_68;
  UIComboBox *pUStack_64;
  UIComboBox *pUStack_60;
  UIComboBox *pUStack_5c;
  void *pvStack_58;
  UIComboBox *pUStack_54;
  UIComboBox *pUStack_50;
  UIComboBox *pUStack_4c;
  UIBlock *pUStack_48;
  UIComboBox *pUStack_44;
  UIComboBox *pUStack_40;
  UIComboBox *pUStack_3c;
  UIComboBox *pUStack_38;
  UIComboBox *pUStack_34;
  UIComboBox *pUStack_30;
  UIComboBox *pUStack_2c;
  UIComboBox *pUStack_28;
  undefined4 uStack_24;
  
  __this_03 = (UISliderTab *)0x141e59c;
  if (cRam0141e59c == '\0') {
    uVar7 = func_0x00e8e7f8(900);
    *(undefined4 *)PTR_DAT_0127efe8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3ad);
    *(undefined4 *)PTR_DAT_0127eec0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141e59c = '\x01';
  }
  pUStack_64 = *(UIComboBox **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_60 = *(UIComboBox **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_5c = *(UIComboBox **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUStack_48 = (UIBlock *)0x0;
  pvStack_58 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pUStack_38 = (UIComboBox *)0x0;
  __this->gameMode = 4;
  pUStack_54 = pUStack_64;
  pUStack_50 = pUStack_60;
  pUStack_4c = pUStack_5c;
  pUStack_44 = pUStack_64;
  pUStack_40 = pUStack_60;
  pUStack_3c = pUStack_5c;
  pUStack_34 = pUStack_64;
  pUStack_30 = pUStack_60;
  pUStack_2c = pUStack_5c;
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 != (Res2DManager *)0x0) {
    __this_03 = pRVar8->vUI;
  }
  __this_00 = (RoomSearchUI *)&pUStack_38;
  if (pRVar8 != (Res2DManager *)0x0 && __this_03 != (UISliderTab *)0x0) {
    if ((uint)__this_03->m_Id < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->vsModeTab != (UISliderTab *)0x0) {
      unaff_r11 = *(UnitUI **)&__this_03->m_Visible;
      __this_03 = (UISliderTab *)0x0;
      UISliderTab::Clear(__this->vsModeTab,(void *)0x0);
      if (__this->vsModeTab != (UISliderTab *)0x0) {
        UISliderTab::SetBackground(__this->vsModeTab,unaff_r11,4,0x30,(void *)0x0);
        unaff_r10 = (RoomSearchUI *)&pUStack_38;
        if (__this->vsModeTab != (UISliderTab *)0x0) {
          UISliderTab::SetSlider(__this->vsModeTab,unaff_r11,4,0x35,(void *)0x0);
          unaff_r8 = __this->vsModeTab;
          pUVar23 = extraout_r1;
          if (unaff_r8 != (UISliderTab *)0x0) {
            pUVar23 = unaff_r8->backgroundImg;
          }
          if (unaff_r8 != (UISliderTab *)0x0 && pUVar23 != (UIImage *)0x0) {
            UVar37 = UIImage::get_Rect((UIImage *)&pUStack_78,pUVar23);
            pUStack_38 = pUStack_78;
            pUStack_34 = pUStack_74;
            pUStack_30 = pUStack_70;
            pUStack_2c = pUStack_6c;
            UnityEngine.Rect::get_x(UVar37,(RoomSearchUI *)&pUStack_38);
            pUVar9 = __this->vsModeTab;
            pUVar23 = extraout_r1_00;
            if (pUVar9 != (UISliderTab *)0x0) {
              pUVar23 = pUVar9->backgroundImg;
            }
            __this_03 = method_00;
            __this_00 = (RoomSearchUI *)&pUStack_78;
            if (pUVar9 != (UISliderTab *)0x0 && pUVar23 != (UIImage *)0x0) {
              UVar37 = UIImage::get_Rect((UIImage *)&pUStack_88,pUVar23);
              pUStack_48 = pUStack_88;
              pUStack_44 = pUStack_84;
              pUStack_40 = pUStack_80;
              pUStack_3c = pUStack_7c;
              UnityEngine.Rect::get_y(UVar37,&pUStack_48);
              pUVar9 = __this->vsModeTab;
              pUVar23 = (UIImage *)0x0;
              if (pUVar9 != (UISliderTab *)0x0) {
                pUVar23 = pUVar9->backgroundImg;
              }
              __this_00 = (RoomSearchUI *)&pUStack_88;
              if (pUVar9 != (UISliderTab *)0x0 && pUVar23 != (UIImage *)0x0) {
                UVar37 = UIImage::get_Rect((UIImage *)(auStack_a8 + 0x10),pUVar23);
                pvStack_58 = (void *)auStack_a8._16_4_;
                pUStack_54 = pUStack_94;
                pUStack_50 = pUStack_90;
                pUStack_4c = pUStack_8c;
                UnityEngine.Rect::get_width(UVar37,&pvStack_58);
                pUVar9 = __this->vsModeTab;
                pUVar23 = extraout_r1_01;
                if (pUVar9 != (UISliderTab *)0x0) {
                  pUVar23 = pUVar9->backgroundImg;
                  pRStack_d4 = __this;
                }
                __this_00 = extraout_r0;
                if (pUVar9 != (UISliderTab *)0x0 && pUVar23 != (UIImage *)0x0) {
                  __this = (RoomSearchUI *)0x0;
                  UVar37 = UIImage::get_Rect((UIImage *)auStack_a8,pUVar23);
                  pvStack_68 = (void *)auStack_a8._0_4_;
                  pUStack_64 = (UIComboBox *)auStack_a8._4_4_;
                  pUStack_60 = (UIComboBox *)auStack_a8._8_4_;
                  pUStack_5c = (UIComboBox *)auStack_a8._12_4_;
                  fVar36 = UnityEngine.Rect::get_height(UVar37,&pvStack_68);
                  UISliderTab::SetClipRect
                            (unaff_r8,fVar36,extraout_var._0_4_,extraout_var._4_4_,
                             extraout_var._8_4_,method_00);
                  puVar3 = PTR_DAT_0127efe8;
                  __this_03 = (UISliderTab *)PTR_DAT_0127eec0;
                  unaff_r8 = (UISliderTab *)PTR_DAT_0127ccd8;
                  unaff_r10 = (RoomSearchUI *)0x0;
                  while( true ) {
                    iVar10 = *(int *)unaff_r8;
                    pUVar23 = (UIImage *)(uint)*(byte *)(iVar10 + 0xad);
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                       (pUVar23 = *(UIImage **)(iVar10 + 0x60), pUVar23 == (UIImage *)0x0)) {
                      func_0x00e97f1c();
                      iVar10 = *(int *)unaff_r8;
                      pUVar23 = extraout_r1_02;
                    }
                    if ((int)(uint)*(byte *)(*(int *)(iVar10 + 0x50) + 0x78) <= (int)unaff_r10)
                    break;
                    __this_00 = (RoomSearchUI *)func_0x00e919f4(*(undefined4 *)puVar3);
                    UITab::_ctor((UITab *)__this_00,(void *)0x0);
                    iVar10 = *(int *)__this_03;
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar10 = *(int *)__this_03;
                    }
                    piVar11 = *(int **)(*(int *)(iVar10 + 0x50) + 0x18);
                    if (piVar11 == (int *)0x0 || __this_00 == (RoomSearchUI *)0x0)
                    goto LAB_002050c2;
                    UITab::AddObject((UITab *)__this_00,0,unaff_r11,4,
                                     (uint)*(byte *)((int)piVar11 +
                                                    *(int *)(piVar11[2] + 8) * (int)unaff_r10 *
                                                    *(int *)(*piVar11 + 0x80) + 0x10),(void *)0x0);
                    piVar11 = *(int **)(*(int *)(*(int *)__this_03 + 0x50) + 0x18);
                    if (piVar11 == (int *)0x0) goto LAB_002050c2;
                    UITab::AddObject((UITab *)__this_00,1,unaff_r11,4,
                                     (uint)*(byte *)((int)piVar11 +
                                                    (*(int *)(piVar11[2] + 8) * (int)unaff_r10 + 1)
                                                    * *(int *)(*piVar11 + 0x80) + 0x10),(void *)0x0)
                    ;
                    UVar37 = UITab::GetObjectRect
                                       ((UITab *)(auStack_c8 + 0x10),(int)__this_00,(void *)0x0);
                    UITab::set_Rect((UITab *)__this_00,UVar37,(void *)auStack_c8._16_4_);
                    UIControl::set_Enable((UIControl *)__this_00,false,(void *)0x0);
                    if (pRStack_d4->vsModeTab == (UISliderTab *)0x0) goto LAB_002050c2;
                    func_0x00e97d5c(&pUStack_28,0x11);
                    (*uStack_24->klass)(pUStack_28,__this_00);
                    unaff_r10 = (RoomSearchUI *)((int)&unaff_r10->klass + 1);
                  }
                  __this_03 = pRStack_d4->vsModeTab;
                  if (__this_03 != (UISliderTab *)0x0) {
                    pUVar23 = __this_03->backgroundImg;
                  }
                  __this_00 = pRStack_d4;
                  if (__this_03 != (UISliderTab *)0x0 && pUVar23 != (UIImage *)0x0) {
                    __this = (RoomSearchUI *)0x0;
                    UVar37 = UIImage::get_Rect((UIImage *)auStack_c8,pUVar23);
                    rct.m_XMin = UVar37.m_Height;
                    rct.m_YMin = (float)extraout_s4;
                    rct.m_Height = (float)extraout_s6;
                    rct.m_Width = (float)extraout_s5;
                    UISliderTab::SetScroller
                              (__this_03,UVar37.m_XMin,UVar37.m_YMin,UVar37.m_Width,rct,(void *)0x0)
                    ;
                    pUVar9 = pRStack_d4->vsModeTab;
                    __this_01 = (UIScroller *)0x0;
                    if (pUVar9 != (UISliderTab *)0x0) {
                      __this_01 = pUVar9->m_scroller;
                    }
                    if (pUVar9 != (UISliderTab *)0x0 && __this_01 != (UIScroller *)0x0) {
                      __this = (RoomSearchUI *)0x0;
                      UIScroller::set_DeltaTime(__this_01,UVar37.m_XMin,(void *)0x3c83126f);
                      __this_03 = pRStack_d4->vsModeTab;
                      uStack_cc = 0;
                      pvStack_d0 = (void *)0x0;
                      UnityEngine.Vector2::_ctor
                                (UVar37._0_8_,UVar37.m_Width,UVar37.m_Height,&pvStack_d0);
                      if (__this_03 != (UISliderTab *)0x0) {
                        UISliderTab::SetVelocity(__this_03,UVar37._0_8_,pvStack_d0);
                        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar20 != (GameApp *)0x0) &&
                           (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0),
                           pGVar21 != (GameMode *)0x0)) {
                          bVar6 = GameMode::IsVSMode(pGVar21,pRStack_d4->gameMode,(void *)0x0);
                          if (pRStack_d4->vsModeTab != (UISliderTab *)0x0) {
                            UISliderTab::SetSelection
                                      (pRStack_d4->vsModeTab,(uint)!bVar6,(void *)0x0);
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
  }
LAB_002050c2:
  uVar57 = func_0x00e899f0();
  pUVar16 = (UIComboBox_UIItemIcon *)((ulonglong)uVar57 >> 0x20);
  iVar10 = (int)uVar57;
  aiStack_f4[1] = 0x2050c7;
  pvVar26 = (void *)0x141e5a0;
  pUStack_10c = unaff_r8;
  pRStack_108 = unaff_r10;
  pUStack_104 = unaff_r11;
  pUStack_100 = __this_03;
  pRStack_fc = __this;
  pRStack_f8 = __this_00;
  aiStack_f4[0] = (int)register0x00000054 + -8;
  if (cRam0141e5a0 == '\0') {
    uVar7 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar7;
    cRam0141e5a0 = '\x01';
  }
  UStack_144.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_12c = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_128 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_144.vModule = (void *)0x0;
  pvStack_124 = (void *)0x0;
  pUVar25 = pUVar16;
  pvStack_120 = UStack_144.sDibInfo;
  pAStack_11c = pAStack_12c;
  pFStack_118 = pFStack_128;
  if (*(UIComboBox **)(iVar10 + 0x54) != (UIComboBox *)0x0) {
    UIComboBox::Clear(*(UIComboBox **)(iVar10 + 0x54),(void *)0x0);
    pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar8 != (Res2DManager *)0x0) {
      pvVar26 = pRVar8->vUI;
    }
    if (pRVar8 != (Res2DManager *)0x0 && pvVar26 != (void *)0x0) {
      if (*(uint *)((int)pvVar26 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pUVar16 != (UIComboBox_UIItemIcon *)0x0) {
        uVar12 = pUVar16->m_Id;
        pUVar30 = *(UnitUI **)((int)pvVar26 + 0x20);
        if (uVar12 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar12 = pUVar16->m_Id;
        }
        if (uVar12 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pUVar30 != (UnitUI *)0x0) {
          UVar37 = UnitUI::GetModulePositionRect
                             (&UStack_144,(int)pUVar30,0,
                              (uint)*(byte *)((int)&(pUVar16->m_Rect).m_XMin + 1),
                              (void *)(uint)*(byte *)((int)&(pUVar16->m_Rect).m_XMin + 2));
          pvStack_124 = UStack_144.klass;
          pvStack_120 = UStack_144.monitor;
          pAStack_11c = UStack_144.vAnim;
          pFStack_118 = UStack_144.vFrame;
          pUVar34 = *(UIComboBox **)(iVar10 + 0x54);
          UVar37.m_XMin = UnityEngine.Rect::get_x(UVar37,&pvStack_124);
          UVar37.m_YMin = (float)extraout_var_00._0_4_;
          UVar37.m_Width = (float)extraout_var_00._4_4_;
          UVar37.m_Height = (float)extraout_var_00._8_4_;
          __this_05.m_XMin = UnityEngine.Rect::get_y(UVar37,&pvStack_124);
          __this_05.m_YMin = (float)extraout_var_01._0_4_;
          __this_05.m_Width = (float)extraout_var_01._4_4_;
          __this_05.m_Height = (float)extraout_var_01._8_4_;
          __this_06.m_XMin = UnityEngine.Rect::get_height(__this_05,&pvStack_124);
          __this_06.m_YMin = (float)extraout_var_02._0_4_;
          __this_06.m_Width = (float)extraout_var_02._4_4_;
          __this_06.m_Height = (float)extraout_var_02._8_4_;
          if (extraout_r2 != 0) {
            __this_07.m_XMin = UnityEngine.Rect::get_width(__this_06,&pvStack_124);
            __this_07.m_YMin = (float)extraout_var_03._0_4_;
            __this_07.m_Width = (float)extraout_var_03._4_4_;
            __this_07.m_Height = (float)extraout_var_03._8_4_;
            UnityEngine.Rect::get_height(__this_07,&pvStack_124);
            if (pUVar34 != (UIComboBox *)0x0) {
              auVar38._0_4_ = *(undefined4 *)(extraout_r2 + 0xc);
              auVar38._4_12_ = extraout_var_04;
              uVar56 = FixedToFP(auVar38._0_8_,0,0,0,0x20);
              uVar57 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),uVar56,2,0x20);
              FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),uVar57,2,0x20);
              uVar57 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),uVar56,2,0x20);
              UIComboBox::SetClipRect
                        (pUVar34,(float)uVar57,(float)((ulonglong)uVar57 >> 0x20),
                         extraout_var_04._4_4_,extraout_var_04._8_4_,method_01);
              puVar4 = PTR_DAT_0127ef98;
              puVar2 = PTR_DAT_0127d408;
              puVar3 = PTR_DAT_0127ccd8;
              for (uVar12 = 0; pUVar34 = *(UIComboBox **)(iVar10 + 0x54),
                  (int)uVar12 < *(int *)(extraout_r2 + 0xc); uVar12 = uVar12 + 1) {
                pUVar13 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
                UIComboBox.UIItemIcon::_ctor(pUVar13,pUVar34,(void *)0x0);
                pUVar25 = pUVar16;
                if (pUVar13 == (UIComboBox_UIItemIcon *)0x0) goto LAB_0020549c;
                uVar14 = pUVar16->m_Id;
                pUVar23 = pUVar13->m_background;
                if (uVar14 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar14 = pUVar16->m_Id;
                }
                if (uVar14 < 4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (pUVar23 == (UIImage *)0x0) goto LAB_0020549c;
                UIImage::AddObject(pUVar23,pUVar30,
                                   (uint)*(byte *)((int)&(pUVar16->m_Rect).m_XMin + 1),
                                   (uint)*(byte *)((int)&(pUVar16->m_Rect).m_XMin + 3),(void *)0x0);
                pUVar23 = pUVar13->m_background;
                pUVar25 = (UIComboBox_UIItemIcon *)0x0;
                if (pUVar23 == (UIImage *)0x0) goto LAB_0020549c;
                UVar37 = UIImage::GetObjectRect((UIImage *)(auStack_164 + 0x10),pUVar23);
                UIImage::set_Rect(pUVar23,UVar37,(void *)auStack_164._16_4_);
                pUVar24 = (UIComboBox_UIItemIcon *)pUVar13->m_text;
                if (*(uint *)(extraout_r2 + 0xc) <= uVar12) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar15 = *(int *)puVar3;
                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar15 = *(int *)puVar3;
                }
                pUVar25 = pUVar24;
                if (pUVar13->m_background == (UIImage *)0x0) goto LAB_0020549c;
                pvVar26 = *(void **)(*(int *)(iVar15 + 0x50) + 0xf4);
                pUVar25 = *(UIComboBox_UIItemIcon **)(*(int *)(iVar15 + 0x50) + 0x100);
                UVar37 = UIImage::get_Rect((UIImage *)auStack_164,pUVar13->m_background);
                UStack_144.vModule = (void *)auStack_164._0_4_;
                UStack_144.sDibInfo = (void *)auStack_164._4_4_;
                pAStack_12c = (Anim *)auStack_164._8_4_;
                pFStack_128 = (Frame *)auStack_164._12_4_;
                UnityEngine.Rect::get_width(UVar37,&UStack_144.vModule);
                if (pUVar24 == (UIComboBox_UIItemIcon *)0x0) goto LAB_0020549c;
                color._8_8_ = extraout_var_05._4_8_;
                color.g = (float)extraout_r0_03;
                color.r = (float)extraout_r0_03;
                FrUIText::Set((FrUIText *)pUVar24,*(System_String **)puVar2,
                              *(System_String **)(extraout_r2 + 0x10 + uVar12 * 4),color,width,
                              pvVar26);
                if (pUVar13->m_text == (FrUIText *)0x0) goto LAB_0020549c;
                FrUIText::set_AlignStyle(pUVar13->m_text,3,(void *)0x0);
                pUVar25 = pUVar16;
                if (pUVar13->m_background == (UIImage *)0x0) goto LAB_0020549c;
                pFVar27 = pUVar13->m_text;
                UVar37 = UIImage::get_Rect((UIImage *)(auStack_18c + 0x18),pUVar13->m_background);
                if (pFVar27 == (FrUIText *)0x0) goto LAB_0020549c;
                FrUIText::set_Rect(pFVar27,UVar37,(void *)auStack_18c._24_4_);
                if (*(int *)(iVar10 + 0x54) == 0) goto LAB_0020549c;
                UIComboBox.UIItemIcon::SetClip
                          (pUVar13,UVar37,*(void **)(*(int *)(iVar10 + 0x54) + 0x5c));
                UIControl::set_Visible((UIControl *)pUVar13,false,(void *)0x0);
                UIControl::set_Enable((UIControl *)pUVar13,false,(void *)0x0);
                auStack_18c._20_4_ = 0.0;
                auStack_18c._16_4_ = 0.0;
                UnityEngine.Vector2::_ctor
                          (UVar37._0_8_,UVar37.m_Width,UVar37.m_Height,auStack_18c + 0x10);
                (pUVar13->m_textOffsetLeftTop).x = (float)auStack_18c._16_4_;
                (pUVar13->m_textOffsetLeftTop).y = (float)auStack_18c._20_4_;
                if (pUVar13->m_background == (UIImage *)0x0) goto LAB_0020549c;
                UVar37 = UIImage::get_Rect((UIImage *)auStack_18c,pUVar13->m_background);
                UIComboBox.UIItemIcon::set_Rect(pUVar13,UVar37,(void *)auStack_18c._0_4_);
                if (*(int *)(iVar10 + 0x54) == 0) goto LAB_0020549c;
                func_0x00e97d5c(&uStack_114,0x11);
                (*(code *)*puStack_110)(uStack_114,pUVar13);
              }
              pUVar25 = pUVar16;
              if (pUVar34 != (UIComboBox *)0x0) {
                UIComboBox::SetSelection(pUVar34,0,(void *)0x0);
                if (*(UIControl **)(iVar10 + 0x54) != (UIControl *)0x0) {
                  UIControl::set_Enable(*(UIControl **)(iVar10 + 0x54),true,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0020549c:
  uVar58 = func_0x00e899f0();
  pUVar16 = (UIComboBox_UIItemIcon *)(uVar58 >> 0x20);
  iVar10 = (int)uVar58;
  pUStack_1d4 = (UIImage *)(ResetUIGameSubModeForCoop + 1);
  pUVar34 = (UIComboBox *)0x141e5a4;
  piStack_1d8 = aiStack_f4;
  if (cRam0141e5a4 == '\0') {
    uVar7 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar7;
    cRam0141e5a4 = '\x01';
  }
  pSStack_21c = *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_218 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_214 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_210 = (void *)0x0;
  pvStack_220 = (void *)0x0;
  pvVar26 = extraout_r2_00;
  pUVar13 = (UIComboBox_UIItemIcon *)&pvStack_210;
  pSStack_20c = pSStack_21c;
  pUStack_208 = pUStack_218;
  pUStack_204 = pUStack_214;
  uVar1 = uVar58;
  if (*(UIComboBox **)(iVar10 + 0x50) != (UIComboBox *)0x0) {
    UIComboBox::Clear(*(UIComboBox **)(iVar10 + 0x50),(void *)0x0);
    pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar8 != (Res2DManager *)0x0) {
      pUVar34 = pRVar8->vUI;
    }
    if (pRVar8 != (Res2DManager *)0x0 && pUVar34 != (UIComboBox *)0x0) {
      if ((Frame *)pUVar34->m_Id < (Frame *)0x5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pUVar16 != (UIComboBox_UIItemIcon *)0x0) {
        uVar12 = pUVar16->m_Id;
        pUVar24 = *(UIComboBox_UIItemIcon **)&pUVar34->m_Visible;
        if (uVar12 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar12 = pUVar16->m_Id;
        }
        if (uVar12 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar25 = pUVar24;
        if (pUVar24 != (UIComboBox_UIItemIcon *)0x0) {
          pUVar34 = (UIComboBox *)(auStack_240 + 0x10);
          UVar37 = UnitUI::GetModulePositionRect
                             ((UnitUI *)pUVar34,(int)pUVar24,0,
                              (uint)*(byte *)((int)&(pUVar16->m_Rect).m_XMin + 1),
                              (void *)(uint)*(byte *)((int)&(pUVar16->m_Rect).m_XMin + 2));
          pvStack_210 = (void *)auStack_240._16_4_;
          pSStack_20c = (System_Collections_ArrayList *)auStack_240._20_4_;
          pUStack_208 = (UIComboBox_UIItemIcon *)auStack_240._24_4_;
          pUStack_204 = (UIComboBox_UIItemIcon *)auStack_240._28_4_;
          __this_08.m_XMin = UnityEngine.Rect::get_y(UVar37,(UIComboBox_UIItemIcon *)&pvStack_210);
          __this_08.m_YMin = (float)extraout_var_06._0_4_;
          __this_08.m_Width = (float)extraout_var_06._4_4_;
          __this_08.m_Height = (float)extraout_var_06._8_4_;
          if (extraout_r2_00 != (void *)0x0) {
            UnityEngine.Rect::get_height(__this_08,&pvStack_210);
            auVar39._0_4_ = *(undefined4 *)((int)extraout_r2_00 + 0xc);
            auVar39._4_12_ = extraout_var_07;
            pUVar25 = *(UIComboBox_UIItemIcon **)(iVar10 + 0x50);
            uVar57 = FixedToFP(auVar39._0_8_,0,0,0,0x20);
            uVar57 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),uVar57,2,0x20);
            __this_09._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),uVar57,2,0x20);
            __this_09.m_Width = 10.0;
            __this_09.m_Height = 10.0;
            if (10.0 <= (float)__this_09._0_8_) {
              __this_14.m_XMin = UnityEngine.Rect::get_x(__this_09,&pvStack_210);
              __this_14.m_YMin = (float)extraout_var_13._0_4_;
              __this_14.m_Width = (float)extraout_var_13._4_4_;
              __this_14.m_Height = (float)extraout_var_13._8_4_;
              __this_15.m_XMin = UnityEngine.Rect::get_y(__this_14,&pvStack_210);
              __this_15.m_YMin = (float)extraout_var_14._0_4_;
              __this_15.m_Width = (float)extraout_var_14._4_4_;
              __this_15.m_Height = (float)extraout_var_14._8_4_;
              __this_16.m_XMin = UnityEngine.Rect::get_height(__this_15,&pvStack_210);
              __this_16.m_YMin = (float)extraout_var_15._0_4_;
              __this_16.m_Width = (float)extraout_var_15._4_4_;
              __this_16.m_Height = (float)extraout_var_15._8_4_;
              __this_17.m_XMin = UnityEngine.Rect::get_width(__this_16,&pvStack_210);
              __this_17.m_YMin = (float)extraout_var_16._0_4_;
              __this_17.m_Width = (float)extraout_var_16._4_4_;
              __this_17.m_Height = (float)extraout_var_16._8_4_;
              UnityEngine.Rect::get_height(__this_17,&pvStack_210);
              pUVar34 = extraout_r0_10;
              pUVar13 = pUVar16;
              uVar1 = CONCAT44(&pvStack_210,iVar10);
              if (pUVar25 != (UIComboBox_UIItemIcon *)0x0) {
                auVar42._0_4_ = *(undefined4 *)((int)extraout_r2_00 + 0xc);
                auVar42._4_12_ = extraout_var_17;
                uVar56 = FixedToFP(auVar42._0_8_,0,0,0,0x20);
                uVar57 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),uVar56,2,0x20);
                FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar57,2,0x20);
                uVar57 = FloatVectorMult(CONCAT44(extraout_r0_11,extraout_r0_11),uVar56,2,0x20);
                UIComboBox::SetClipRect
                          ((UIComboBox *)pUVar25,(float)uVar57,(float)((ulonglong)uVar57 >> 0x20),
                           extraout_var_17._4_4_,extraout_var_17._8_4_,method_03);
LAB_002056e2:
                puVar4 = PTR_DAT_0127ef98;
                puVar2 = PTR_DAT_0127d408;
                puVar3 = PTR_DAT_0127ccd8;
                uVar12 = 0;
                while( true ) {
                  pUVar34 = *(UIComboBox **)(iVar10 + 0x50);
                  pUVar25 = pUVar16;
                  if (*(int *)((int)extraout_r2_00 + 0xc) <= (int)uVar12) break;
                  pUVar13 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
                  UIComboBox.UIItemIcon::_ctor(pUVar13,pUVar34,(void *)0x0);
                  pvVar26 = extraout_r2_00;
                  uVar1 = uVar58 & 0xffffffff;
                  if (pUVar13 == (UIComboBox_UIItemIcon *)0x0) goto LAB_00205930;
                  uVar14 = pUVar16->m_Id;
                  pUVar23 = pUVar13->m_background;
                  if (uVar14 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar14 = pUVar16->m_Id;
                  }
                  if (uVar14 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  pUVar34 = (UIComboBox *)0x0;
                  uVar1 = uVar58 & 0xffffffff;
                  if (pUVar23 == (UIImage *)0x0) goto LAB_00205930;
                  UIImage::AddObject(pUVar23,(UnitUI *)pUVar24,
                                     (uint)*(byte *)((int)&(pUVar16->m_Rect).m_XMin + 1),
                                     (uint)*(byte *)((int)&(pUVar16->m_Rect).m_XMin + 3),(void *)0x0
                                    );
                  pUVar34 = (UIComboBox *)pUVar13->m_background;
                  uVar1 = uVar58 & 0xffffffff;
                  if (pUVar34 == (UIComboBox *)0x0) goto LAB_00205930;
                  UVar37 = UIImage::GetObjectRect((UIImage *)auStack_240,pUVar34);
                  UIImage::set_Rect((UIImage *)pUVar34,UVar37,(void *)auStack_240._0_4_);
                  pFVar27 = pUVar13->m_text;
                  if (*(uint *)((int)extraout_r2_00 + 0xc) <= uVar12) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar15 = *(int *)puVar3;
                  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar15 = *(int *)puVar3;
                  }
                  uVar1 = uVar58 & 0xffffffff;
                  if (pUVar13->m_background == (UIImage *)0x0) goto LAB_00205930;
                  iVar15 = *(int *)(iVar15 + 0x50);
                  pUVar34 = (UIComboBox *)&pvStack_250;
                  pvVar26 = *(void **)(iVar15 + 0xf4);
                  uVar7 = *(undefined4 *)(iVar15 + 0xf8);
                  uVar35 = *(undefined4 *)(iVar15 + 0xfc);
                  pUVar25 = *(UIComboBox_UIItemIcon **)(iVar15 + 0x100);
                  UVar37 = UIImage::get_Rect((UIImage *)pUVar34,pUVar13->m_background);
                  pvStack_220 = pvStack_250;
                  pSStack_21c = pSStack_24c;
                  pUStack_218 = pUStack_248;
                  pUStack_214 = pUStack_244;
                  UnityEngine.Rect::get_width(UVar37,&pvStack_220);
                  uVar1 = CONCAT44(uVar7,uVar35);
                  if (pFVar27 == (FrUIText *)0x0) goto LAB_00205930;
                  color_00._8_8_ = extraout_var_18._4_8_;
                  color_00.g = (float)extraout_r0_12;
                  color_00.r = (float)extraout_r0_12;
                  FrUIText::Set(pFVar27,*(System_String **)puVar2,
                                *(System_String **)((int)extraout_r2_00 + uVar12 * 4 + 0x10),
                                color_00,width_00,pvVar26);
                  uVar1 = CONCAT44(uVar7,uVar35);
                  if (pUVar13->m_text == (FrUIText *)0x0) goto LAB_00205930;
                  FrUIText::set_AlignStyle(pUVar13->m_text,3,(void *)0x0);
                  pvVar26 = extraout_r2_00;
                  uVar1 = CONCAT44(uVar7,iVar10);
                  if (pUVar13->m_background == (UIImage *)0x0) goto LAB_00205930;
                  pUVar34 = (UIComboBox *)pUVar13->m_text;
                  UVar37 = UIImage::get_Rect((UIImage *)(auStack_278 + 0x18),pUVar13->m_background);
                  pUVar25 = pUVar16;
                  uVar1 = uVar58 & 0xffffffff;
                  if (pUVar34 == (UIComboBox *)0x0) goto LAB_00205930;
                  FrUIText::set_Rect((FrUIText *)pUVar34,UVar37,(void *)auStack_278._24_4_);
                  uVar1 = uVar58 & 0xffffffff;
                  if (*(int *)(iVar10 + 0x50) == 0) goto LAB_00205930;
                  UIComboBox.UIItemIcon::SetClip
                            (pUVar13,UVar37,*(void **)(*(int *)(iVar10 + 0x50) + 0x5c));
                  UIControl::set_Visible((UIControl *)pUVar13,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)pUVar13,false,(void *)0x0);
                  auStack_278._20_4_ = 0.0;
                  auStack_278._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar37._0_8_,UVar37.m_Width,UVar37.m_Height,auStack_278 + 0x10);
                  (pUVar13->m_textOffsetLeftTop).x = (float)auStack_278._16_4_;
                  (pUVar13->m_textOffsetLeftTop).y = (float)auStack_278._20_4_;
                  uVar1 = uVar58 & 0xffffffff;
                  if (pUVar13->m_background == (UIImage *)0x0) goto LAB_00205930;
                  UVar37 = UIImage::get_Rect((UIImage *)auStack_278,pUVar13->m_background);
                  UIComboBox.UIItemIcon::set_Rect(pUVar13,UVar37,(void *)auStack_278._0_4_);
                  uVar1 = uVar58 & 0xffffffff;
                  if (*(int *)(iVar10 + 0x50) == 0) goto LAB_00205930;
                  func_0x00e97d5c(&fStack_200,0x11);
                  (*(code *)*puStack_1fc)(fStack_200,pUVar13);
                  uVar12 = uVar12 + 1;
                }
                pvVar26 = extraout_r2_00;
                uVar1 = uVar58 & 0xffffffff;
                if (pUVar34 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(pUVar34,0,(void *)0x0);
                  uVar1 = uVar58 & 0xffffffff;
                  if (*(UIControl **)(iVar10 + 0x50) != (UIControl *)0x0) {
                    UIControl::set_Enable(*(UIControl **)(iVar10 + 0x50),true,(void *)0x0);
                    return;
                  }
                }
              }
            }
            else if (pUVar25 != (UIComboBox_UIItemIcon *)0x0) {
              UIComboBox::SetComboBox((UIComboBox *)pUVar25,0,(void *)0x0);
              pUVar13 = *(UIComboBox_UIItemIcon **)(iVar10 + 0x50);
              __this_10.m_XMin =
                   UnityEngine.Rect::get_x(__this_09,(UIComboBox_UIItemIcon *)&pvStack_210);
              __this_10.m_YMin = (float)extraout_var_08._0_4_;
              __this_10.m_Width = (float)extraout_var_08._4_4_;
              __this_10.m_Height = (float)extraout_var_08._8_4_;
              __this_11.m_XMin =
                   UnityEngine.Rect::get_y(__this_10,(UIComboBox_UIItemIcon *)&pvStack_210);
              __this_11.m_YMin = (float)extraout_var_09._0_4_;
              __this_11.m_Width = (float)extraout_var_09._4_4_;
              __this_11.m_Height = (float)extraout_var_09._8_4_;
              __this_12.m_XMin =
                   UnityEngine.Rect::get_height(__this_11,(UIComboBox_UIItemIcon *)&pvStack_210);
              __this_12.m_YMin = (float)extraout_var_10._0_4_;
              __this_12.m_Width = (float)extraout_var_10._4_4_;
              __this_12.m_Height = (float)extraout_var_10._8_4_;
              __this_13.m_XMin =
                   UnityEngine.Rect::get_width(__this_12,(UIComboBox_UIItemIcon *)&pvStack_210);
              __this_13.m_YMin = (float)extraout_var_11._0_4_;
              __this_13.m_Width = (float)extraout_var_11._4_4_;
              __this_13.m_Height = (float)extraout_var_11._8_4_;
              UnityEngine.Rect::get_height(__this_13,(UIComboBox_UIItemIcon *)&pvStack_210);
              pUVar25 = (UIComboBox_UIItemIcon *)&pvStack_210;
              pUVar34 = extraout_r0_07;
              uVar1 = CONCAT44(extraout_r0_06,iVar10);
              if (pUVar13 != (UIComboBox_UIItemIcon *)0x0) {
                auVar40._8_8_ = extraout_var_12._4_8_;
                auVar40._0_8_ =
                     FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),
                                    CONCAT44(extraout_r0_07,extraout_r0_07),2);
                auVar41._4_12_ = auVar40._4_12_;
                auVar41._0_4_ = *(undefined4 *)((int)extraout_r2_00 + 0xc);
                uVar57 = FixedToFP(auVar41._0_8_,0,0,0,0x20);
                uVar57 = FloatVectorMult(CONCAT44(extraout_r0_08,extraout_r0_08),uVar57,2,0x20);
                UIComboBox::SetClipRect
                          ((UIComboBox *)pUVar13,(float)uVar57,(float)((ulonglong)uVar57 >> 0x20),
                           extraout_var_12._4_4_,extraout_var_12._8_4_,method_02);
                goto LAB_002056e2;
              }
            }
          }
        }
      }
    }
  }
LAB_00205930:
  uVar57 = func_0x00e899f0();
  iVar10 = (int)((ulonglong)uVar57 >> 0x20);
  pUVar31 = (UnitUI *)uVar57;
  pUStack_2c4 = (UIImage *)(ResetUIPlayerNum + 1);
  pUVar30 = (UnitUI *)0x141e5a8;
  pvStack_2e0 = pvVar26;
  pUStack_2dc = pUVar13;
  pUStack_2d4 = pUVar25;
  pUStack_2d0 = pUVar34;
  ppiStack_2c8 = &piStack_1d8;
  uVar58 = uVar1;
  if (cRam0141e5a8 == '\0') {
    fStack_2d8 = (float)uVar1;
    pSStack_2cc = (System_Collections_ArrayList *)(uVar1 >> 0x20);
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar7;
    uVar7 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar7;
    uVar7 = func_0x00e8f1d0(0x49d);
    uVar58 = CONCAT44(pSStack_2cc,fStack_2d8);
    *(undefined4 *)PTR_DAT_0127d408 = uVar7;
    cRam0141e5a8 = '\x01';
  }
  pSStack_2cc = (System_Collections_ArrayList *)(uVar58 >> 0x20);
  fStack_2d8 = (float)uVar58;
  UStack_320.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_308 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_304 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pFStack_300 = (FrUIText *)0x0;
  UStack_320.vModule = (void *)0x0;
  ppFVar33 = &pFStack_300;
  pvStack_2fc = UStack_320.sDibInfo;
  pAStack_2f8 = pAStack_308;
  pFStack_2f4 = pFStack_304;
  if (pUVar31[3].vModule != (UIComboBox *)0x0) {
    UIComboBox::Clear(pUVar31[3].vModule,(void *)0x0);
    pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    uVar58 = CONCAT44(pSStack_2cc,fStack_2d8);
    if (pRVar8 != (Res2DManager *)0x0) {
      pUVar30 = pRVar8->vUI;
    }
    if (pRVar8 != (Res2DManager *)0x0 && pUVar30 != (UnitUI *)0x0) {
      if (pUVar30->vFrame < (Frame *)0x5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar58 = CONCAT44(pSStack_2cc,fStack_2d8);
      if (iVar10 != 0) {
        uVar12 = *(uint *)(iVar10 + 0xc);
        pUVar28 = (UnitUI *)pUVar30[1].vAnim;
        if (uVar12 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar12 = *(uint *)(iVar10 + 0xc);
        }
        if (uVar12 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar58 = CONCAT44(pSStack_2cc,fStack_2d8);
        pUVar30 = pUVar28;
        if (pUVar28 != (UnitUI *)0x0) {
          __this_18 = UnitUI::GetModulePositionRect
                                (&UStack_320,(int)pUVar28,0,(uint)*(byte *)(iVar10 + 0x11),
                                 (void *)(uint)*(byte *)(iVar10 + 0x12));
          puVar3 = PTR_DAT_0127ccd8;
          pFStack_300 = UStack_320.klass;
          pvStack_2fc = UStack_320.monitor;
          pAStack_2f8 = UStack_320.vAnim;
          pFStack_2f4 = UStack_320.vFrame;
          iVar15 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            __this_18.m_XMin = (float)func_0x00e97f1c();
            __this_18.m_YMin = (float)extraout_var_19._0_4_;
            __this_18.m_Width = (float)extraout_var_19._4_4_;
            __this_18.m_Height = (float)extraout_var_19._8_4_;
            iVar15 = *(int *)puVar3;
          }
          iVar15 = *(int *)(*(int *)(iVar15 + 0x50) + 0xa8);
          __this_19.m_XMin = UnityEngine.Rect::get_y(__this_18,&pFStack_300);
          uVar58 = CONCAT44(pSStack_2cc,fStack_2d8);
          __this_19.m_YMin = (float)extraout_var_20._0_4_;
          __this_19.m_Width = (float)extraout_var_20._4_4_;
          __this_19.m_Height = (float)extraout_var_20._8_4_;
          uVar1 = CONCAT44(iVar15,(float)uVar1);
          if (iVar15 != 0) {
            UnityEngine.Rect::get_height(__this_19,&pFStack_300);
            uVar58 = CONCAT44(pSStack_2cc,fStack_2d8);
            auVar43._0_4_ = *(undefined4 *)(iVar15 + 0xc);
            auVar43._4_12_ = extraout_var_21;
            pUVar34 = pUVar31[3].vModule;
            uVar56 = FixedToFP(auVar43._0_8_,0,0,0,0x20);
            uVar56 = FloatVectorMult(CONCAT44(extraout_r0_14,extraout_r0_14),uVar56,2,0x20);
            __this_20._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_13,extraout_r0_13),uVar56,2,0x20);
            __this_20.m_Width = 10.0;
            __this_20.m_Height = 10.0;
            if (10.0 <= (float)__this_20._0_8_) {
              __this_25.m_XMin = UnityEngine.Rect::get_x(__this_20,&pFStack_300);
              __this_25.m_YMin = (float)extraout_var_27._0_4_;
              __this_25.m_Width = (float)extraout_var_27._4_4_;
              __this_25.m_Height = (float)extraout_var_27._8_4_;
              __this_26.m_XMin = UnityEngine.Rect::get_y(__this_25,&pFStack_300);
              __this_26.m_YMin = (float)extraout_var_28._0_4_;
              __this_26.m_Width = (float)extraout_var_28._4_4_;
              __this_26.m_Height = (float)extraout_var_28._8_4_;
              __this_27.m_XMin = UnityEngine.Rect::get_height(__this_26,&pFStack_300);
              __this_27.m_YMin = (float)extraout_var_29._0_4_;
              __this_27.m_Width = (float)extraout_var_29._4_4_;
              __this_27.m_Height = (float)extraout_var_29._8_4_;
              __this_28.m_XMin = UnityEngine.Rect::get_width(__this_27,&pFStack_300);
              __this_28.m_YMin = (float)extraout_var_30._0_4_;
              __this_28.m_Width = (float)extraout_var_30._4_4_;
              __this_28.m_Height = (float)extraout_var_30._8_4_;
              UnityEngine.Rect::get_height(__this_28,&pFStack_300);
              uVar58 = CONCAT44(pSStack_2cc,fStack_2d8);
              pUVar30 = pUVar31;
              ppFVar33 = extraout_r0_21;
              uVar1 = CONCAT44(extraout_r0_20,pUVar34);
              uVar57 = CONCAT44(iVar10,&pFStack_300);
              if (pUVar34 != (UIComboBox *)0x0) {
                auVar47._0_4_ = *(undefined4 *)(iVar15 + 0xc);
                auVar47._4_12_ = extraout_var_31;
                uVar56 = FixedToFP(auVar47._0_8_,0,0,0,0x20);
                uVar57 = FloatVectorMult(CONCAT44(extraout_r0_21,extraout_r0_21),uVar56,2,0x20);
                auVar46._8_8_ = extraout_var_31._4_8_;
                FloatVectorSub(CONCAT44(extraout_r0_20,extraout_r0_20),uVar57,2,0x20);
                auVar46._0_8_ =
                     FloatVectorMult(CONCAT44(extraout_r0_22,extraout_r0_22),uVar56,2,0x20);
                pvStack_370 = extraout_r0_19;
LAB_00205b8c:
                pUVar16 = (UIComboBox_UIItemIcon *)&pFStack_300;
                UIComboBox::SetClipRect
                          (pUVar34,auVar46._0_4_,auVar46._4_4_,auVar46._8_4_,auVar46._12_4_,
                           pvStack_370);
                puVar5 = PTR_DAT_0127ef98;
                puVar4 = PTR_DAT_0127d408;
                puVar2 = PTR_DAT_0127ca98;
                ppFVar32 = (FrUIText **)0x0;
                while( true ) {
                  uVar58 = CONCAT44(pSStack_2cc,fStack_2d8);
                  pUVar34 = pUVar31[3].vModule;
                  ppFVar33 = ppFVar32;
                  if (*(int *)(iVar15 + 0xc) <= (int)ppFVar32) break;
                  pUVar16 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar5);
                  UIComboBox.UIItemIcon::_ctor(pUVar16,pUVar34,(void *)0x0);
                  uVar58 = CONCAT44(pSStack_2cc,fStack_2d8);
                  pUVar30 = pUVar31;
                  uVar1 = ZEXT48(pUVar34) << 0x20;
                  uVar57 = CONCAT44(iVar10,pUVar16);
                  if (pUVar16 == (UIComboBox_UIItemIcon *)0x0) goto LAB_00205e08;
                  uVar12 = *(uint *)(iVar10 + 0xc);
                  pUVar23 = pUVar16->m_background;
                  if (uVar12 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar12 = *(uint *)(iVar10 + 0xc);
                  }
                  if (uVar12 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar58 = CONCAT44(pSStack_2cc,fStack_2d8);
                  pUVar30 = pUVar28;
                  uVar1 = 0;
                  uVar57 = CONCAT44(iVar10,pUVar16);
                  if (pUVar23 == (UIImage *)0x0) goto LAB_00205e08;
                  UIImage::AddObject(pUVar23,pUVar28,(uint)*(byte *)(iVar10 + 0x11),
                                     (uint)*(byte *)(iVar10 + 0x13),(void *)0x0);
                  uVar58 = CONCAT44(pSStack_2cc,fStack_2d8);
                  pUVar23 = pUVar16->m_background;
                  uVar1 = ZEXT48(pUVar23) << 0x20;
                  uVar57 = CONCAT44(iVar10,pUVar16);
                  if (pUVar23 == (UIImage *)0x0) goto LAB_00205e08;
                  UVar37 = UIImage::GetObjectRect((UIImage *)(auStack_340 + 0x10),pUVar23);
                  UIImage::set_Rect(pUVar23,UVar37,(void *)auStack_340._16_4_);
                  pFVar27 = pUVar16->m_text;
                  if (*(FrUIText ***)(iVar15 + 0xc) <= ppFVar32) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  text = System.Convert::ToString
                                   ((void *)0x0,
                                    *(System_String **)(iVar15 + 0x10 + (int)ppFVar32 * 4),
                                    (void *)0x0);
                  iVar17 = *(int *)puVar3;
                  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar17 = *(int *)puVar3;
                  }
                  uVar58 = CONCAT44(pSStack_2cc,fStack_2d8);
                  uVar1 = ZEXT48(pUVar23) << 0x20;
                  uVar57 = CONCAT44(iVar10,pUVar16);
                  if (pUVar16->m_background == (UIImage *)0x0) goto LAB_00205e08;
                  iVar17 = *(int *)(iVar17 + 0x50);
                  ppFVar33 = *(FrUIText ***)(iVar17 + 0xf4);
                  pUVar30 = *(UnitUI **)(iVar17 + 0xf8);
                  uVar7 = *(undefined4 *)(iVar17 + 0xfc);
                  uVar35 = *(undefined4 *)(iVar17 + 0x100);
                  UVar37 = UIImage::get_Rect((UIImage *)auStack_340,pUVar16->m_background);
                  UStack_320.vModule = (void *)auStack_340._0_4_;
                  UStack_320.sDibInfo = (void *)auStack_340._4_4_;
                  pAStack_308 = (Anim *)auStack_340._8_4_;
                  pFStack_304 = (Frame *)auStack_340._12_4_;
                  UnityEngine.Rect::get_width(UVar37,&UStack_320.vModule);
                  uVar58 = CONCAT44(pSStack_2cc,fStack_2d8);
                  uVar1 = CONCAT44((UIImage *)auStack_340,uVar35);
                  uVar57 = CONCAT44(uVar7,pUVar16);
                  if (pFVar27 == (FrUIText *)0x0) goto LAB_00205e08;
                  color_01._8_8_ = extraout_var_32._4_8_;
                  color_01.g = (float)extraout_r0_23;
                  color_01.r = (float)extraout_r0_23;
                  FrUIText::Set(pFVar27,*(System_String **)puVar4,text,color_01,width_01,ppFVar33);
                  uVar58 = CONCAT44(pSStack_2cc,fStack_2d8);
                  uVar1 = CONCAT44((UIImage *)auStack_340,uVar35);
                  uVar57 = CONCAT44(uVar7,pUVar16);
                  if (pUVar16->m_text == (FrUIText *)0x0) goto LAB_00205e08;
                  FrUIText::set_AlignStyle(pUVar16->m_text,3,(void *)0x0);
                  uVar58 = CONCAT44(pSStack_2cc,fStack_2d8);
                  pUVar30 = pUVar31;
                  uVar1 = CONCAT44((UIImage *)auStack_340,uVar35);
                  uVar57 = CONCAT44(iVar10,pUVar16);
                  if (pUVar16->m_background == (UIImage *)0x0) goto LAB_00205e08;
                  pFVar27 = pUVar16->m_text;
                  UVar37 = UIImage::get_Rect((UIImage *)(auStack_368 + 0x18),pUVar16->m_background);
                  uVar58 = CONCAT44(pSStack_2cc,fStack_2d8);
                  uVar1 = ZEXT48(pFVar27) << 0x20;
                  uVar57 = CONCAT44(iVar10,pUVar16);
                  if (pFVar27 == (FrUIText *)0x0) goto LAB_00205e08;
                  FrUIText::set_Rect(pFVar27,UVar37,(void *)auStack_368._24_4_);
                  uVar58 = CONCAT44(pSStack_2cc,fStack_2d8);
                  uVar1 = ZEXT48(pFVar27) << 0x20;
                  uVar57 = CONCAT44(iVar10,pUVar16);
                  if (pUVar31[3].vModule == (void *)0x0) goto LAB_00205e08;
                  UIComboBox.UIItemIcon::SetClip
                            (pUVar16,UVar37,*(void **)((int)pUVar31[3].vModule + 0x5c));
                  UIControl::set_Visible((UIControl *)pUVar16,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)pUVar16,false,(void *)0x0);
                  auStack_368._20_4_ = 0.0;
                  auStack_368._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar37._0_8_,UVar37.m_Width,UVar37.m_Height,auStack_368 + 0x10);
                  uVar58 = CONCAT44(pSStack_2cc,fStack_2d8);
                  (pUVar16->m_textOffsetLeftTop).x = (float)auStack_368._16_4_;
                  (pUVar16->m_textOffsetLeftTop).y = (float)auStack_368._20_4_;
                  uVar1 = ZEXT48(pFVar27) << 0x20;
                  uVar57 = CONCAT44(iVar10,pUVar16);
                  if (pUVar16->m_background == (UIImage *)0x0) goto LAB_00205e08;
                  UVar37 = UIImage::get_Rect((UIImage *)auStack_368,pUVar16->m_background);
                  UIComboBox.UIItemIcon::set_Rect(pUVar16,UVar37,(void *)auStack_368._0_4_);
                  uVar58 = CONCAT44(pSStack_2cc,fStack_2d8);
                  uVar1 = ZEXT48(pFVar27) << 0x20;
                  uVar57 = CONCAT44(iVar10,pUVar16);
                  if (pUVar31[3].vModule == (void *)0x0) goto LAB_00205e08;
                  func_0x00e97d5c(&fStack_2f0,0x11);
                  (*(code *)*puStack_2ec)(fStack_2f0,pUVar16);
                  ppFVar32 = (FrUIText **)((int)ppFVar32 + 1);
                }
                pUVar30 = pUVar31;
                uVar1 = ZEXT48(pUVar34) << 0x20;
                uVar57 = CONCAT44(iVar10,pUVar16);
                if (pUVar34 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(pUVar34,0,(void *)0x0);
                  return;
                }
              }
            }
            else {
              uVar1 = CONCAT44(iVar15,pUVar34);
              if (pUVar34 != (UIComboBox *)0x0) {
                UIComboBox::SetComboBox(pUVar34,0,(void *)0x0);
                pUVar34 = pUVar31[3].vModule;
                __this_21.m_XMin = UnityEngine.Rect::get_x(__this_20,&pFStack_300);
                __this_21.m_YMin = (float)extraout_var_22._0_4_;
                __this_21.m_Width = (float)extraout_var_22._4_4_;
                __this_21.m_Height = (float)extraout_var_22._8_4_;
                __this_22.m_XMin = UnityEngine.Rect::get_y(__this_21,&pFStack_300);
                __this_22.m_YMin = (float)extraout_var_23._0_4_;
                __this_22.m_Width = (float)extraout_var_23._4_4_;
                __this_22.m_Height = (float)extraout_var_23._8_4_;
                __this_23.m_XMin = UnityEngine.Rect::get_height(__this_22,&pFStack_300);
                __this_23.m_YMin = (float)extraout_var_24._0_4_;
                __this_23.m_Width = (float)extraout_var_24._4_4_;
                __this_23.m_Height = (float)extraout_var_24._8_4_;
                __this_24.m_XMin = UnityEngine.Rect::get_width(__this_23,&pFStack_300);
                __this_24.m_YMin = (float)extraout_var_25._0_4_;
                __this_24.m_Width = (float)extraout_var_25._4_4_;
                __this_24.m_Height = (float)extraout_var_25._8_4_;
                UnityEngine.Rect::get_height(__this_24,&pFStack_300);
                uVar58 = CONCAT44(pSStack_2cc,fStack_2d8);
                pUVar30 = pUVar31;
                ppFVar33 = extraout_r0_17;
                uVar1 = (ulonglong)extraout_r0_16 << 0x20;
                uVar57 = CONCAT44(iVar10,&pFStack_300);
                if (pUVar34 != (UIComboBox *)0x0) {
                  auVar44._8_8_ = extraout_var_26._4_8_;
                  auVar44._0_8_ =
                       FloatVectorAdd(CONCAT44(extraout_r0_16,extraout_r0_16),
                                      CONCAT44(extraout_r0_17,extraout_r0_17),2);
                  auVar45._4_12_ = auVar44._4_12_;
                  auVar45._0_4_ = *(undefined4 *)(iVar15 + 0xc);
                  uVar57 = FixedToFP(auVar45._0_8_,0,0,0,0x20);
                  auVar46._0_8_ =
                       FloatVectorMult(CONCAT44(extraout_r0_18,extraout_r0_18),uVar57,2,0x20);
                  auVar46._8_8_ = auVar44._8_8_;
                  pvStack_370 = extraout_r0_15;
                  goto LAB_00205b8c;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00205e08:
  pSStack_2cc = (System_Collections_ArrayList *)(uVar58 >> 0x20);
  fStack_2d8 = (float)uVar58;
  pUVar31 = (UnitUI *)(uVar1 >> 0x20);
  lVar59 = func_0x00e899f0();
  uVar12 = (uint)((ulonglong)lVar59 >> 0x20);
  pUVar28 = (UnitUI *)lVar59;
  pUStack_3b8 = (UIImage *)(ResetUIWinConditionCmb + 1);
  pUVar34 = (UIComboBox *)0x141e5ac;
  ppFStack_3d4 = ppFVar33;
  pUStack_3c4 = pUVar30;
  pppiStack_3bc = &ppiStack_2c8;
  if (cRam0141e5ac == '\0') {
    fStack_3d0 = (float)uVar57;
    pUStack_3cc = (UIComboBox_UIItemIcon *)uVar1;
    pUStack_3c8 = (UIComboBox_UIItemIcon *)((ulonglong)uVar57 >> 0x20);
    pUStack_3c0 = pUVar31;
    uVar7 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x49d);
    uVar1 = CONCAT44(pUStack_3c0,pUStack_3cc);
    uVar57 = CONCAT44(pUStack_3c8,fStack_3d0);
    *(undefined4 *)PTR_DAT_0127d408 = uVar7;
    cRam0141e5ac = '\x01';
  }
  pUStack_3c0 = (UnitUI *)(uVar1 >> 0x20);
  pUStack_3cc = (UIComboBox_UIItemIcon *)uVar1;
  pUStack_3c8 = (UIComboBox_UIItemIcon *)((ulonglong)uVar57 >> 0x20);
  fStack_3d0 = (float)uVar57;
  pSStack_400 = *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_3fc = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_3f8 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar16 = (UIComboBox_UIItemIcon *)&pvStack_3f4;
  pvStack_3f4 = (void *)0x0;
  pvStack_404 = (void *)0x0;
  iVar10 = extraout_r2_01;
  pSStack_3f0 = pSStack_400;
  pUStack_3ec = pUStack_3fc;
  pUStack_3e8 = pUStack_3f8;
  if (pUVar28[3].sDibInfo != (UIComboBox *)0x0) {
    UIComboBox::Clear(pUVar28[3].sDibInfo,(void *)0x0);
    pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    uVar1 = CONCAT44(pUStack_3c0,pUStack_3cc);
    uVar57 = CONCAT44(pUStack_3c8,fStack_3d0);
    if (pRVar8 != (Res2DManager *)0x0) {
      pUVar34 = pRVar8->vUI;
    }
    if (pRVar8 != (Res2DManager *)0x0 && pUVar34 != (UIComboBox *)0x0) {
      if ((Frame *)pUVar34->m_Id < (Frame *)0x5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar1 = CONCAT44(pUStack_3c0,pUStack_3cc);
      uVar57 = CONCAT44(pUStack_3c8,fStack_3d0);
      if (uVar12 != 0) {
        uVar14 = *(uint *)(uVar12 + 0xc);
        pUVar30 = *(UnitUI **)&pUVar34->m_Visible;
        if (uVar14 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar14 = *(uint *)(uVar12 + 0xc);
        }
        if (uVar14 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar1 = CONCAT44(pUStack_3c0,pUStack_3cc);
        uVar57 = CONCAT44(pUStack_3c8,fStack_3d0);
        pUVar31 = pUVar30;
        if (pUVar30 != (UnitUI *)0x0) {
          pUVar34 = (UIComboBox *)&pvStack_414;
          UVar37 = UnitUI::GetModulePositionRect
                             ((UnitUI *)pUVar34,(int)pUVar30,0,(uint)*(byte *)(uVar12 + 0x11),
                              (void *)(uint)*(byte *)(uVar12 + 0x12));
          pvStack_3f4 = pvStack_414;
          pSStack_3f0 = pSStack_410;
          pUStack_3ec = pUStack_40c;
          pUStack_3e8 = pUStack_408;
          __this_29.m_XMin = UnityEngine.Rect::get_y(UVar37,pUVar16);
          uVar1 = CONCAT44(pUStack_3c0,pUStack_3cc);
          uVar57 = CONCAT44(pUStack_3c8,fStack_3d0);
          __this_29.m_YMin = (float)extraout_var_33._0_4_;
          __this_29.m_Width = (float)extraout_var_33._4_4_;
          __this_29.m_Height = (float)extraout_var_33._8_4_;
          if (extraout_r2_01 != 0) {
            UnityEngine.Rect::get_height(__this_29,&pvStack_3f4);
            uVar1 = CONCAT44(pUStack_3c0,pUStack_3cc);
            uVar57 = CONCAT44(pUStack_3c8,fStack_3d0);
            auVar48._0_4_ = *(undefined4 *)(extraout_r2_01 + 0xc);
            auVar48._4_12_ = extraout_var_34;
            pUVar16 = pUVar28[3].sDibInfo;
            uVar56 = FixedToFP(auVar48._0_8_,0,0,0,0x20);
            uVar56 = FloatVectorMult(CONCAT44(extraout_r0_25,extraout_r0_25),uVar56,2,0x20);
            __this_30._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_24,extraout_r0_24),uVar56,2,0x20);
            __this_30.m_Width = 10.0;
            __this_30.m_Height = 10.0;
            if (10.0 <= (float)__this_30._0_8_) {
              __this_35.m_XMin = UnityEngine.Rect::get_x(__this_30,&pvStack_3f4);
              __this_35.m_YMin = (float)extraout_var_40._0_4_;
              __this_35.m_Width = (float)extraout_var_40._4_4_;
              __this_35.m_Height = (float)extraout_var_40._8_4_;
              __this_36.m_XMin = UnityEngine.Rect::get_y(__this_35,&pvStack_3f4);
              __this_36.m_YMin = (float)extraout_var_41._0_4_;
              __this_36.m_Width = (float)extraout_var_41._4_4_;
              __this_36.m_Height = (float)extraout_var_41._8_4_;
              __this_37.m_XMin = UnityEngine.Rect::get_height(__this_36,&pvStack_3f4);
              __this_37.m_YMin = (float)extraout_var_42._0_4_;
              __this_37.m_Width = (float)extraout_var_42._4_4_;
              __this_37.m_Height = (float)extraout_var_42._8_4_;
              __this_38.m_XMin = UnityEngine.Rect::get_width(__this_37,&pvStack_3f4);
              __this_38.m_YMin = (float)extraout_var_43._0_4_;
              __this_38.m_Width = (float)extraout_var_43._4_4_;
              __this_38.m_Height = (float)extraout_var_43._8_4_;
              UnityEngine.Rect::get_height(__this_38,&pvStack_3f4);
              uVar1 = CONCAT44(pUStack_3c0,pUStack_3cc);
              uVar57 = CONCAT44(pUStack_3c8,fStack_3d0);
              pUVar34 = extraout_r0_30;
              pUVar31 = pUVar28;
              lVar59 = CONCAT44(uVar12,&pvStack_3f4);
              if (pUVar16 != (UIComboBox_UIItemIcon *)0x0) {
                auVar51._0_4_ = *(undefined4 *)(extraout_r2_01 + 0xc);
                auVar51._4_12_ = extraout_var_44;
                uVar56 = FixedToFP(auVar51._0_8_,0,0,0,0x20);
                uVar57 = FloatVectorMult(CONCAT44(extraout_r0_30,extraout_r0_30),uVar56,2,0x20);
                FloatVectorSub(CONCAT44(extraout_r0_29,extraout_r0_29),uVar57,2,0x20);
                uVar57 = FloatVectorMult(CONCAT44(extraout_r0_31,extraout_r0_31),uVar56,2,0x20);
                UIComboBox::SetClipRect
                          ((UIComboBox *)pUVar16,(float)uVar57,(float)((ulonglong)uVar57 >> 0x20),
                           extraout_var_44._4_4_,extraout_var_44._8_4_,method_05);
LAB_0020605a:
                puVar4 = PTR_DAT_0127ef98;
                puVar2 = PTR_DAT_0127d408;
                puVar3 = PTR_DAT_0127ccd8;
                uVar14 = 0;
                while( true ) {
                  uVar1 = CONCAT44(pUStack_3c0,pUStack_3cc);
                  uVar57 = CONCAT44(pUStack_3c8,fStack_3d0);
                  pUVar34 = pUVar28[3].sDibInfo;
                  if (*(int *)(extraout_r2_01 + 0xc) <= (int)uVar14) break;
                  pUVar16 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
                  UIComboBox.UIItemIcon::_ctor(pUVar16,pUVar34,(void *)0x0);
                  uVar1 = CONCAT44(pUStack_3c0,pUStack_3cc);
                  uVar57 = CONCAT44(pUStack_3c8,fStack_3d0);
                  pUVar31 = pUVar28;
                  iVar10 = extraout_r2_01;
                  lVar59 = (ulonglong)uVar12 << 0x20;
                  if (pUVar16 == (UIComboBox_UIItemIcon *)0x0) goto LAB_0020629e;
                  uVar18 = *(uint *)(uVar12 + 0xc);
                  pUVar23 = pUVar16->m_background;
                  if (uVar18 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar18 = *(uint *)(uVar12 + 0xc);
                  }
                  if (uVar18 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar1 = CONCAT44(pUStack_3c0,pUStack_3cc);
                  uVar57 = CONCAT44(pUStack_3c8,fStack_3d0);
                  pUVar34 = (UIComboBox *)0x0;
                  lVar59 = (ulonglong)uVar12 << 0x20;
                  if (pUVar23 == (UIImage *)0x0) goto LAB_0020629e;
                  UIImage::AddObject(pUVar23,pUVar30,(uint)*(byte *)(uVar12 + 0x11),
                                     (uint)*(byte *)(uVar12 + 0x13),(void *)0x0);
                  uVar1 = CONCAT44(pUStack_3c0,pUStack_3cc);
                  uVar57 = CONCAT44(pUStack_3c8,fStack_3d0);
                  pUVar34 = (UIComboBox *)pUVar16->m_background;
                  lVar59 = (ulonglong)uVar12 << 0x20;
                  if (pUVar34 == (UIComboBox *)0x0) goto LAB_0020629e;
                  UVar37 = UIImage::GetObjectRect((UIImage *)(auStack_434 + 0x10),pUVar34);
                  UIImage::set_Rect((UIImage *)pUVar34,UVar37,(void *)auStack_434._16_4_);
                  pFVar27 = pUVar16->m_text;
                  if (*(uint *)(extraout_r2_01 + 0xc) <= uVar14) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar15 = *(int *)puVar3;
                  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar15 = *(int *)puVar3;
                  }
                  uVar1 = CONCAT44(pUStack_3c0,pUStack_3cc);
                  uVar57 = CONCAT44(pUStack_3c8,fStack_3d0);
                  lVar59 = (ulonglong)uVar12 << 0x20;
                  if (pUVar16->m_background == (UIImage *)0x0) goto LAB_0020629e;
                  iVar15 = *(int *)(iVar15 + 0x50);
                  pUVar34 = (UIComboBox *)auStack_434;
                  pvVar26 = *(void **)(iVar15 + 0xf4);
                  iVar10 = *(int *)(iVar15 + 0xf8);
                  uVar7 = *(undefined4 *)(iVar15 + 0xfc);
                  pUVar31 = *(UnitUI **)(iVar15 + 0x100);
                  UVar37 = UIImage::get_Rect((UIImage *)pUVar34,pUVar16->m_background);
                  pvStack_404 = (void *)auStack_434._0_4_;
                  pSStack_400 = (System_Collections_ArrayList *)auStack_434._4_4_;
                  pUStack_3fc = (UIComboBox_UIItemIcon *)auStack_434._8_4_;
                  pUStack_3f8 = (UIComboBox_UIItemIcon *)auStack_434._12_4_;
                  UnityEngine.Rect::get_width(UVar37,&pvStack_404);
                  uVar1 = CONCAT44(pUStack_3c0,pUStack_3cc);
                  uVar57 = CONCAT44(pUStack_3c8,fStack_3d0);
                  lVar59 = CONCAT44(pvVar26,uVar7);
                  if (pFVar27 == (FrUIText *)0x0) goto LAB_0020629e;
                  color_02._8_8_ = extraout_var_45._4_8_;
                  color_02.g = (float)extraout_r0_32;
                  color_02.r = (float)extraout_r0_32;
                  FrUIText::Set(pFVar27,*(System_String **)puVar2,
                                *(System_String **)(extraout_r2_01 + 0x10 + uVar14 * 4),color_02,
                                width_02,pvVar26);
                  uVar1 = CONCAT44(pUStack_3c0,pUStack_3cc);
                  uVar57 = CONCAT44(pUStack_3c8,fStack_3d0);
                  lVar59 = CONCAT44(pvVar26,uVar7);
                  if (pUVar16->m_text == (FrUIText *)0x0) goto LAB_0020629e;
                  FrUIText::set_AlignStyle(pUVar16->m_text,3,(void *)0x0);
                  uVar1 = CONCAT44(pUStack_3c0,pUStack_3cc);
                  uVar57 = CONCAT44(pUStack_3c8,fStack_3d0);
                  iVar10 = extraout_r2_01;
                  lVar59 = CONCAT44(uVar12,uVar7);
                  if (pUVar16->m_background == (UIImage *)0x0) goto LAB_0020629e;
                  pUVar34 = (UIComboBox *)pUVar16->m_text;
                  UVar37 = UIImage::get_Rect((UIImage *)(auStack_45c + 0x18),pUVar16->m_background);
                  uVar1 = CONCAT44(pUStack_3c0,pUStack_3cc);
                  uVar57 = CONCAT44(pUStack_3c8,fStack_3d0);
                  pUVar31 = pUVar28;
                  lVar59 = (ulonglong)uVar12 << 0x20;
                  if (pUVar34 == (UIComboBox *)0x0) goto LAB_0020629e;
                  FrUIText::set_Rect((FrUIText *)pUVar34,UVar37,(void *)auStack_45c._24_4_);
                  uVar1 = CONCAT44(pUStack_3c0,pUStack_3cc);
                  uVar57 = CONCAT44(pUStack_3c8,fStack_3d0);
                  lVar59 = (ulonglong)uVar12 << 0x20;
                  if (pUVar28[3].sDibInfo == (void *)0x0) goto LAB_0020629e;
                  UIComboBox.UIItemIcon::SetClip
                            (pUVar16,UVar37,*(void **)((int)pUVar28[3].sDibInfo + 0x5c));
                  UIControl::set_Visible((UIControl *)pUVar16,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)pUVar16,false,(void *)0x0);
                  auStack_45c._20_4_ = 0.0;
                  auStack_45c._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar37._0_8_,UVar37.m_Width,UVar37.m_Height,auStack_45c + 0x10);
                  uVar1 = CONCAT44(pUStack_3c0,pUStack_3cc);
                  uVar57 = CONCAT44(pUStack_3c8,fStack_3d0);
                  (pUVar16->m_textOffsetLeftTop).x = (float)auStack_45c._16_4_;
                  (pUVar16->m_textOffsetLeftTop).y = (float)auStack_45c._20_4_;
                  lVar59 = (ulonglong)uVar12 << 0x20;
                  if (pUVar16->m_background == (UIImage *)0x0) goto LAB_0020629e;
                  UVar37 = UIImage::get_Rect((UIImage *)auStack_45c,pUVar16->m_background);
                  UIComboBox.UIItemIcon::set_Rect(pUVar16,UVar37,(void *)auStack_45c._0_4_);
                  uVar1 = CONCAT44(pUStack_3c0,pUStack_3cc);
                  uVar57 = CONCAT44(pUStack_3c8,fStack_3d0);
                  lVar59 = (ulonglong)uVar12 << 0x20;
                  if (pUVar28[3].sDibInfo == (void *)0x0) goto LAB_0020629e;
                  func_0x00e97d5c(&fStack_3e4,0x11);
                  (*pSStack_3e0->klass)(fStack_3e4,pUVar16);
                  uVar14 = uVar14 + 1;
                }
                pUVar31 = pUVar28;
                iVar10 = extraout_r2_01;
                lVar59 = (ulonglong)uVar12 << 0x20;
                if (pUVar34 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(pUVar34,0,(void *)0x0);
                  return;
                }
              }
            }
            else if (pUVar16 != (UIComboBox_UIItemIcon *)0x0) {
              UIComboBox::SetComboBox((UIComboBox *)pUVar16,0,(void *)0x0);
              pUVar16 = (UIComboBox_UIItemIcon *)&pvStack_3f4;
              __this_04 = pUVar28[3].sDibInfo;
              __this_31.m_XMin = UnityEngine.Rect::get_x(__this_30,pUVar16);
              __this_31.m_YMin = (float)extraout_var_35._0_4_;
              __this_31.m_Width = (float)extraout_var_35._4_4_;
              __this_31.m_Height = (float)extraout_var_35._8_4_;
              __this_32.m_XMin = UnityEngine.Rect::get_y(__this_31,pUVar16);
              __this_32.m_YMin = (float)extraout_var_36._0_4_;
              __this_32.m_Width = (float)extraout_var_36._4_4_;
              __this_32.m_Height = (float)extraout_var_36._8_4_;
              __this_33.m_XMin = UnityEngine.Rect::get_height(__this_32,pUVar16);
              __this_33.m_YMin = (float)extraout_var_37._0_4_;
              __this_33.m_Width = (float)extraout_var_37._4_4_;
              __this_33.m_Height = (float)extraout_var_37._8_4_;
              __this_34.m_XMin = UnityEngine.Rect::get_width(__this_33,pUVar16);
              __this_34.m_YMin = (float)extraout_var_38._0_4_;
              __this_34.m_Width = (float)extraout_var_38._4_4_;
              __this_34.m_Height = (float)extraout_var_38._8_4_;
              UnityEngine.Rect::get_height(__this_34,pUVar16);
              uVar1 = CONCAT44(pUStack_3c0,pUStack_3cc);
              uVar57 = CONCAT44(pUStack_3c8,fStack_3d0);
              pUVar34 = extraout_r0_27;
              pUVar31 = (UnitUI *)0x0;
              lVar59 = CONCAT44(uVar12,extraout_r0_26);
              if (__this_04 != (UIComboBox *)0x0) {
                auVar49._8_8_ = extraout_var_39._4_8_;
                auVar49._0_8_ =
                     FloatVectorAdd(CONCAT44(extraout_r0_26,extraout_r0_26),
                                    CONCAT44(extraout_r0_27,extraout_r0_27),2);
                auVar50._4_12_ = auVar49._4_12_;
                auVar50._0_4_ = *(undefined4 *)(extraout_r2_01 + 0xc);
                uVar57 = FixedToFP(auVar50._0_8_,0,0,0,0x20);
                uVar57 = FloatVectorMult(CONCAT44(extraout_r0_28,extraout_r0_28),uVar57,2,0x20);
                UIComboBox::SetClipRect
                          (__this_04,(float)uVar57,(float)((ulonglong)uVar57 >> 0x20),
                           extraout_var_39._4_4_,extraout_var_39._8_4_,method_04);
                goto LAB_0020605a;
              }
            }
          }
        }
      }
    }
  }
LAB_0020629e:
  pUStack_3c0 = (UnitUI *)(uVar1 >> 0x20);
  pUStack_3cc = (UIComboBox_UIItemIcon *)uVar1;
  pUStack_3c8 = (UIComboBox_UIItemIcon *)((ulonglong)uVar57 >> 0x20);
  fStack_3d0 = (float)uVar57;
  uVar57 = func_0x00e899f0();
  iVar15 = (int)((ulonglong)uVar57 >> 0x20);
  ppvVar19 = (void **)uVar57;
  uStack_4a8 = 0x2062a3;
  pvVar26 = (void *)0x141e5b0;
  pUStack_4c4 = pUVar16;
  iStack_4bc = iVar10;
  pUStack_4b8 = pUVar34;
  pUStack_4b0 = pUVar31;
  ppppiStack_4ac = &pppiStack_3bc;
  if (cRam0141e5b0 == '\0') {
    uStack_4c0 = (int)((ulonglong)lVar59 >> 0x20);
    uStack_4b4 = (int)lVar59;
    uVar7 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x49d);
    lVar59 = CONCAT44(uStack_4c0,uStack_4b4);
    *(undefined4 *)PTR_DAT_0127d408 = uVar7;
    cRam0141e5b0 = '\x01';
  }
  uStack_4c0 = (undefined4)((ulonglong)lVar59 >> 0x20);
  uStack_4b4 = (undefined4)lVar59;
  UStack_504.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_4ec = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_4e8 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_4e4 = (void *)0x0;
  UStack_504.vModule = (void *)0x0;
  method_08 = ppvVar19;
  pvStack_4e0 = UStack_504.sDibInfo;
  pAStack_4dc = pAStack_4ec;
  pFStack_4d8 = pFStack_4e8;
  if (ppvVar19[0x18] != (UIComboBox *)0x0) {
    UIComboBox::Clear(ppvVar19[0x18],(void *)0x0);
    pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    lVar59 = CONCAT44(uStack_4c0,uStack_4b4);
    if (pRVar8 != (Res2DManager *)0x0) {
      pvVar26 = pRVar8->vUI;
    }
    if (pRVar8 != (Res2DManager *)0x0 && pvVar26 != (void *)0x0) {
      if (*(uint *)((int)pvVar26 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      lVar59 = CONCAT44(uStack_4c0,uStack_4b4);
      if (iVar15 != 0) {
        uVar12 = *(uint *)(iVar15 + 0xc);
        pUVar30 = *(UnitUI **)((int)pvVar26 + 0x20);
        if (uVar12 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar12 = *(uint *)(iVar15 + 0xc);
        }
        if (uVar12 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        lVar59 = CONCAT44(uStack_4c0,uStack_4b4);
        if (pUVar30 != (UnitUI *)0x0) {
          UVar37 = UnitUI::GetModulePositionRect
                             (&UStack_504,(int)pUVar30,0,(uint)*(byte *)(iVar15 + 0x11),
                              (void *)(uint)*(byte *)(iVar15 + 0x12));
          pvStack_4e4 = UStack_504.klass;
          pvStack_4e0 = UStack_504.monitor;
          pAStack_4dc = UStack_504.vAnim;
          pFStack_4d8 = UStack_504.vFrame;
          __this_39.m_XMin = UnityEngine.Rect::get_y(UVar37,&pvStack_4e4);
          lVar59 = CONCAT44(uStack_4c0,uStack_4b4);
          __this_39.m_YMin = (float)extraout_var_46._0_4_;
          __this_39.m_Width = (float)extraout_var_46._4_4_;
          __this_39.m_Height = (float)extraout_var_46._8_4_;
          if (extraout_r2_02 != 0) {
            UnityEngine.Rect::get_height(__this_39,&pvStack_4e4);
            lVar59 = CONCAT44(uStack_4c0,uStack_4b4);
            auVar52._0_4_ = *(undefined4 *)(extraout_r2_02 + 0xc);
            auVar52._4_12_ = extraout_var_47;
            pUVar34 = ppvVar19[0x18];
            uVar57 = FixedToFP(auVar52._0_8_,0,0,0,0x20);
            uVar57 = FloatVectorMult(CONCAT44(extraout_r0_34,extraout_r0_34),uVar57,2,0x20);
            __this_40._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_33,extraout_r0_33),uVar57,2,0x20);
            __this_40.m_Width = 10.0;
            __this_40.m_Height = 10.0;
            if (10.0 <= (float)__this_40._0_8_) {
              method_08 = &pvStack_4e4;
              __this_45.m_XMin = UnityEngine.Rect::get_x(__this_40,method_08);
              __this_45.m_YMin = (float)extraout_var_53._0_4_;
              __this_45.m_Width = (float)extraout_var_53._4_4_;
              __this_45.m_Height = (float)extraout_var_53._8_4_;
              __this_46.m_XMin = UnityEngine.Rect::get_y(__this_45,method_08);
              __this_46.m_YMin = (float)extraout_var_54._0_4_;
              __this_46.m_Width = (float)extraout_var_54._4_4_;
              __this_46.m_Height = (float)extraout_var_54._8_4_;
              __this_47.m_XMin = UnityEngine.Rect::get_height(__this_46,method_08);
              __this_47.m_YMin = (float)extraout_var_55._0_4_;
              __this_47.m_Width = (float)extraout_var_55._4_4_;
              __this_47.m_Height = (float)extraout_var_55._8_4_;
              __this_48.m_XMin = UnityEngine.Rect::get_width(__this_47,method_08);
              __this_48.m_YMin = (float)extraout_var_56._0_4_;
              __this_48.m_Width = (float)extraout_var_56._4_4_;
              __this_48.m_Height = (float)extraout_var_56._8_4_;
              UnityEngine.Rect::get_height(__this_48,method_08);
              lVar59 = CONCAT44(uStack_4c0,uStack_4b4);
              if (pUVar34 == (UIComboBox *)0x0) goto LAB_00206736;
              auVar55._0_4_ = *(undefined4 *)(extraout_r2_02 + 0xc);
              auVar55._4_12_ = extraout_var_57;
              uVar56 = FixedToFP(auVar55._0_8_,0,0,0,0x20);
              uVar57 = FloatVectorMult(CONCAT44(extraout_r0_39,extraout_r0_39),uVar56,2,0x20);
              FloatVectorSub(CONCAT44(extraout_r0_38,extraout_r0_38),uVar57,2,0x20);
              uVar57 = FloatVectorMult(CONCAT44(extraout_r0_40,extraout_r0_40),uVar56,2,0x20);
              UIComboBox::SetClipRect
                        (pUVar34,(float)uVar57,(float)((ulonglong)uVar57 >> 0x20),
                         extraout_var_57._4_4_,extraout_var_57._8_4_,method_07);
            }
            else {
              if (pUVar34 == (UIComboBox *)0x0) goto LAB_00206736;
              UIComboBox::SetComboBox(pUVar34,0,(void *)0x0);
              pUVar34 = ppvVar19[0x18];
              __this_41.m_XMin = UnityEngine.Rect::get_x(__this_40,&pvStack_4e4);
              __this_41.m_YMin = (float)extraout_var_48._0_4_;
              __this_41.m_Width = (float)extraout_var_48._4_4_;
              __this_41.m_Height = (float)extraout_var_48._8_4_;
              __this_42.m_XMin = UnityEngine.Rect::get_y(__this_41,&pvStack_4e4);
              __this_42.m_YMin = (float)extraout_var_49._0_4_;
              __this_42.m_Width = (float)extraout_var_49._4_4_;
              __this_42.m_Height = (float)extraout_var_49._8_4_;
              __this_43.m_XMin = UnityEngine.Rect::get_height(__this_42,&pvStack_4e4);
              __this_43.m_YMin = (float)extraout_var_50._0_4_;
              __this_43.m_Width = (float)extraout_var_50._4_4_;
              __this_43.m_Height = (float)extraout_var_50._8_4_;
              __this_44.m_XMin = UnityEngine.Rect::get_width(__this_43,&pvStack_4e4);
              __this_44.m_YMin = (float)extraout_var_51._0_4_;
              __this_44.m_Width = (float)extraout_var_51._4_4_;
              __this_44.m_Height = (float)extraout_var_51._8_4_;
              UnityEngine.Rect::get_height(__this_44,&pvStack_4e4);
              lVar59 = CONCAT44(uStack_4c0,uStack_4b4);
              method_08 = extraout_r0_35;
              if (pUVar34 == (UIComboBox *)0x0) goto LAB_00206736;
              auVar53._8_8_ = extraout_var_52._4_8_;
              auVar53._0_8_ =
                   FloatVectorAdd(CONCAT44(extraout_r0_35,extraout_r0_35),
                                  CONCAT44(extraout_r0_36,extraout_r0_36),2);
              auVar54._4_12_ = auVar53._4_12_;
              auVar54._0_4_ = *(undefined4 *)(extraout_r2_02 + 0xc);
              uVar57 = FixedToFP(auVar54._0_8_,0,0,0,0x20);
              uVar57 = FloatVectorMult(CONCAT44(extraout_r0_37,extraout_r0_37),uVar57,2,0x20);
              UIComboBox::SetClipRect
                        (pUVar34,(float)uVar57,(float)((ulonglong)uVar57 >> 0x20),
                         extraout_var_52._4_4_,extraout_var_52._8_4_,method_06);
            }
            puVar4 = PTR_DAT_0127ef98;
            puVar2 = PTR_DAT_0127d408;
            puVar3 = PTR_DAT_0127ccd8;
            uVar12 = 0;
            while( true ) {
              lVar59 = CONCAT44(uStack_4c0,uStack_4b4);
              method_08 = (void **)0x0;
              pUVar34 = ppvVar19[0x18];
              if (*(int *)(extraout_r2_02 + 0xc) <= (int)uVar12) break;
              pUVar16 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
              UIComboBox.UIItemIcon::_ctor(pUVar16,pUVar34,(void *)0x0);
              lVar59 = CONCAT44(uStack_4c0,uStack_4b4);
              if (pUVar16 == (UIComboBox_UIItemIcon *)0x0) goto LAB_00206736;
              uVar14 = *(uint *)(iVar15 + 0xc);
              pUVar23 = pUVar16->m_background;
              if (uVar14 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar14 = *(uint *)(iVar15 + 0xc);
              }
              if (uVar14 < 4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              lVar59 = CONCAT44(uStack_4c0,uStack_4b4);
              if (pUVar23 == (UIImage *)0x0) goto LAB_00206736;
              UIImage::AddObject(pUVar23,pUVar30,(uint)*(byte *)(iVar15 + 0x11),
                                 (uint)*(byte *)(iVar15 + 0x13),(void *)0x0);
              lVar59 = CONCAT44(uStack_4c0,uStack_4b4);
              pUVar23 = pUVar16->m_background;
              if (pUVar23 == (UIImage *)0x0) goto LAB_00206736;
              UVar37 = UIImage::GetObjectRect((UIImage *)(auStack_524 + 0x10),pUVar23);
              UIImage::set_Rect(pUVar23,UVar37,(void *)auStack_524._16_4_);
              pFVar27 = pUVar16->m_text;
              if (*(uint *)(extraout_r2_02 + 0xc) <= uVar12) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar10 = *(int *)puVar3;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)puVar3;
              }
              lVar59 = CONCAT44(uStack_4c0,uStack_4b4);
              if (pUVar16->m_background == (UIImage *)0x0) goto LAB_00206736;
              pvVar26 = *(void **)(*(int *)(iVar10 + 0x50) + 0xf4);
              method_08 = *(void ***)(*(int *)(iVar10 + 0x50) + 0xfc);
              UVar37 = UIImage::get_Rect((UIImage *)auStack_524,pUVar16->m_background);
              UStack_504.vModule = (void *)auStack_524._0_4_;
              UStack_504.sDibInfo = (void *)auStack_524._4_4_;
              pAStack_4ec = (Anim *)auStack_524._8_4_;
              pFStack_4e8 = (Frame *)auStack_524._12_4_;
              UnityEngine.Rect::get_width(UVar37,&UStack_504.vModule);
              lVar59 = CONCAT44(uStack_4c0,uStack_4b4);
              if (pFVar27 == (FrUIText *)0x0) goto LAB_00206736;
              color_03._8_8_ = extraout_var_58._4_8_;
              color_03.g = (float)extraout_r0_41;
              color_03.r = (float)extraout_r0_41;
              FrUIText::Set(pFVar27,*(System_String **)puVar2,
                            *(System_String **)(extraout_r2_02 + 0x10 + uVar12 * 4),color_03,
                            width_03,pvVar26);
              lVar59 = CONCAT44(uStack_4c0,uStack_4b4);
              if (pUVar16->m_text == (FrUIText *)0x0) goto LAB_00206736;
              FrUIText::set_AlignStyle(pUVar16->m_text,3,(void *)0x0);
              lVar59 = CONCAT44(uStack_4c0,uStack_4b4);
              if (pUVar16->m_background == (UIImage *)0x0) goto LAB_00206736;
              pFVar27 = pUVar16->m_text;
              UVar37 = UIImage::get_Rect((UIImage *)(auStack_54c + 0x18),pUVar16->m_background);
              lVar59 = CONCAT44(uStack_4c0,uStack_4b4);
              method_08 = (void **)0x0;
              if (pFVar27 == (FrUIText *)0x0) goto LAB_00206736;
              FrUIText::set_Rect(pFVar27,UVar37,(void *)auStack_54c._24_4_);
              lVar59 = CONCAT44(uStack_4c0,uStack_4b4);
              if (ppvVar19[0x17] == (void *)0x0) goto LAB_00206736;
              UIComboBox.UIItemIcon::SetClip(pUVar16,UVar37,*(void **)((int)ppvVar19[0x17] + 0x5c));
              UIControl::set_Visible((UIControl *)pUVar16,false,(void *)0x0);
              UIControl::set_Enable((UIControl *)pUVar16,false,(void *)0x0);
              auStack_54c._20_4_ = 0.0;
              auStack_54c._16_4_ = 0.0;
              UnityEngine.Vector2::_ctor
                        (UVar37._0_8_,UVar37.m_Width,UVar37.m_Height,auStack_54c + 0x10);
              lVar59 = CONCAT44(uStack_4c0,uStack_4b4);
              (pUVar16->m_textOffsetLeftTop).x = (float)auStack_54c._16_4_;
              (pUVar16->m_textOffsetLeftTop).y = (float)auStack_54c._20_4_;
              if (pUVar16->m_background == (UIImage *)0x0) goto LAB_00206736;
              UVar37 = UIImage::get_Rect((UIImage *)auStack_54c,pUVar16->m_background);
              UIComboBox.UIItemIcon::set_Rect(pUVar16,UVar37,(void *)auStack_54c._0_4_);
              lVar59 = CONCAT44(uStack_4c0,uStack_4b4);
              if (ppvVar19[0x18] == (void *)0x0) goto LAB_00206736;
              func_0x00e97d5c(&uStack_4d4,0x11);
              (*(code *)*puStack_4d0)(uStack_4d4,pUVar16);
              uVar12 = uVar12 + 1;
            }
            if (pUVar34 != (UIComboBox *)0x0) {
              UIComboBox::SetSelection(pUVar34,0,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_00206736:
  uStack_4c0 = (undefined4)((ulonglong)lVar59 >> 0x20);
  uStack_4b4 = (undefined4)lVar59;
  iVar10 = func_0x00e899f0();
  pvStack_5fc = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_5f8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_5f4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auStack_620._16_8_ = ZEXT48(pvStack_5fc) << 0x20;
  auStack_620._28_4_ = fStack_5f4;
  auStack_620._24_4_ = pvStack_5f8;
  pvStack_5e0 = (void *)0x0;
  pvStack_5f0 = (void *)0x0;
  pvStack_600 = (void *)0x0;
  pvStack_5ec = pvStack_5fc;
  pvStack_5e8 = pvStack_5f8;
  fStack_5e4 = fStack_5f4;
  pvStack_5dc = pvStack_5fc;
  pvStack_5d8 = pvStack_5f8;
  fStack_5d4 = fStack_5f4;
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 != (Res2DManager *)0x0) {
    method_08 = pRVar8->vUI;
  }
  if (pRVar8 != (Res2DManager *)0x0 && method_08 != (void **)0x0) {
    if (method_08[3] < (void *)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UISliderSwitch **)(iVar10 + 0x68) != (UISliderSwitch *)0x0) {
      pUVar30 = method_08[8];
      UISliderSwitch::SetBackground(*(UISliderSwitch **)(iVar10 + 0x68),pUVar30,6,9,(void *)0x0);
      if (*(UISliderSwitch **)(iVar10 + 0x68) != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider(*(UISliderSwitch **)(iVar10 + 0x68),pUVar30,6,8,(void *)0x0);
        pUVar29 = *(UISliderSwitch **)(iVar10 + 0x68);
        pUVar23 = extraout_r1_03;
        if (pUVar29 != (UISliderSwitch *)0x0) {
          pUVar23 = pUVar29->backgroundImg;
        }
        if (pUVar29 != (UISliderSwitch *)0x0 && pUVar23 != (UIImage *)0x0) {
          UVar37 = UIImage::get_Rect((UIImage *)auStack_620,pUVar23);
          pvStack_5e0 = (void *)auStack_620._0_4_;
          pvStack_5dc = (void *)auStack_620._4_4_;
          pvStack_5d8 = (void *)auStack_620._8_4_;
          fStack_5d4 = (float)auStack_620._12_4_;
          UnityEngine.Rect::get_x(UVar37,&pvStack_5e0);
          iVar15 = *(int *)(iVar10 + 0x68);
          pvVar26 = extraout_r1_04;
          if (iVar15 != 0) {
            pvVar26 = *(void **)(iVar15 + 0x54);
          }
          if (iVar15 != 0 && pvVar26 != (void *)0x0) {
            UVar37 = UIImage::get_Rect((UIImage *)(auStack_640 + 0x10),pvVar26);
            pvStack_5f0 = (void *)auStack_640._16_4_;
            pvStack_5ec = pvStack_62c;
            pvStack_5e8 = pvStack_628;
            fStack_5e4 = fStack_624;
            UnityEngine.Rect::get_y(UVar37,&pvStack_5f0);
            iVar15 = *(int *)(iVar10 + 0x68);
            pvVar26 = extraout_r1_05;
            if (iVar15 != 0) {
              pvVar26 = *(void **)(iVar15 + 0x54);
            }
            if (iVar15 != 0 && pvVar26 != (void *)0x0) {
              UVar37 = UIImage::get_Rect((UIImage *)auStack_640,pvVar26);
              pvStack_600 = (void *)auStack_640._0_4_;
              pvStack_5fc = (void *)auStack_640._4_4_;
              pvStack_5f8 = (void *)auStack_640._8_4_;
              fStack_5f4 = (float)auStack_640._12_4_;
              UnityEngine.Rect::get_width(UVar37,&pvStack_600);
              iVar15 = *(int *)(iVar10 + 0x68);
              pvVar26 = (void *)0x0;
              if (iVar15 != 0) {
                pvVar26 = *(void **)(iVar15 + 0x54);
              }
              if (iVar15 != 0 && pvVar26 != (void *)0x0) {
                UVar37 = UIImage::get_Rect((UIImage *)(auStack_660 + 0x10),pvVar26);
                FloatVectorAdd(CONCAT44(extraout_r0_43,extraout_r0_43),0xc0000000c0000000,2);
                uVar57 = FloatVectorAdd(CONCAT44(extraout_r0_42,extraout_r0_42),0x3f8000003f800000,2
                                       );
                auStack_620._16_8_ = auStack_660._16_8_;
                auStack_620._24_8_ = auStack_660._24_8_;
                fVar36 = UnityEngine.Rect::get_height(UVar37,auStack_620 + 0x10);
                UISliderSwitch::SetClipRect
                          (pUVar29,fVar36,extraout_var_59._0_4_,extraout_var_59._4_4_,
                           extraout_var_59._8_4_,(void *)uVar57);
                pUVar29 = *(UISliderSwitch **)(iVar10 + 0x68);
                pUVar23 = extraout_r1_06;
                if (pUVar29 != (UISliderSwitch *)0x0) {
                  pUVar23 = pUVar29->backgroundImg;
                }
                if (pUVar29 != (UISliderSwitch *)0x0 && pUVar23 != (UIImage *)0x0) {
                  UVar37 = UIImage::get_Rect((UIImage *)auStack_660,pUVar23);
                  rct_00.m_XMin = UVar37.m_Height;
                  rct_00.m_YMin = (float)extraout_s4_00;
                  rct_00.m_Height = (float)extraout_s6_00;
                  rct_00.m_Width = (float)extraout_s5_00;
                  UISliderSwitch::SetScroller
                            (pUVar29,UVar37.m_XMin,UVar37.m_YMin,UVar37.m_Width,rct_00,(void *)0x0);
                  if (*(UISliderSwitch **)(iVar10 + 0x68) != (UISliderSwitch *)0x0) {
                    UISliderSwitch::SetSelection(*(UISliderSwitch **)(iVar10 + 0x68),0,(void *)0x0);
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
  iVar10 = func_0x00e899f0();
  if (cRam0141e598 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar15 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar15;
    cRam0141e598 = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar20 != (GameApp *)0x0) &&
     (pGVar21 = GameApp::GetGameMode(pGVar20,(void *)0x0), pGVar21 != (GameMode *)0x0)) {
    bVar6 = GameMode::IsCoopMode(pGVar21,*(int *)(iVar10 + 0x84),(void *)0x0);
    if (!bVar6) goto LAB_002069f6;
    if (*(UIControl **)(iVar10 + 0x58) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)(iVar10 + 0x58),true,(void *)0x0);
      if (*(UIControl **)(iVar10 + 0x58) != (UIControl *)0x0) {
        UIControl::set_Enable(*(UIControl **)(iVar10 + 0x58),true,(void *)0x0);
        if (*(UIControl **)(iVar10 + 0x50) != (UIControl *)0x0) {
          UIControl::set_Visible(*(UIControl **)(iVar10 + 0x50),true,(void *)0x0);
          if (*(UIControl **)(iVar10 + 0x50) != (UIControl *)0x0) {
            UIControl::set_Enable(*(UIControl **)(iVar10 + 0x50),true,(void *)0x0);
            if (*(UIControl **)(iVar10 + 0x54) != (UIControl *)0x0) {
              UIControl::set_Visible(*(UIControl **)(iVar10 + 0x54),false,(void *)0x0);
              if (*(UIControl **)(iVar10 + 0x54) != (UIControl *)0x0) {
                UIControl::set_Enable(*(UIControl **)(iVar10 + 0x54),false,(void *)0x0);
                if (*(UIComboBox **)(iVar10 + 0x54) != (UIComboBox *)0x0) {
                  UIComboBox::SetState(*(UIComboBox **)(iVar10 + 0x54),3,(void *)0x0);
                  if (*(UIControl **)(iVar10 + 0x5c) != (UIControl *)0x0) {
                    UIControl::set_Visible(*(UIControl **)(iVar10 + 0x5c),false,(void *)0x0);
                    if (*(UIControl **)(iVar10 + 0x60) != (UIControl *)0x0) {
                      UIControl::set_Visible(*(UIControl **)(iVar10 + 0x60),false,(void *)0x0);
                      if (*(UIControl **)(iVar10 + 0x68) != (UIControl *)0x0) {
                        UIControl::set_Visible(*(UIControl **)(iVar10 + 0x68),false,(void *)0x0);
                        if (*(int *)(iVar10 + 100) != 0) {
                          *(undefined1 *)(*(int *)(iVar10 + 100) + 0x20) = 0;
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
LAB_002069f2:
  do {
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      func_0x00e899f0();
LAB_002069f6:
                    } while (*(UIControl **)(iVar10 + 0x54) == (UIControl *)0x0);
                    UIControl::set_Visible(*(UIControl **)(iVar10 + 0x54),true,(void *)0x0);
                  } while (*(UIControl **)(iVar10 + 0x54) == (UIControl *)0x0);
                  UIControl::set_Enable(*(UIControl **)(iVar10 + 0x54),true,(void *)0x0);
                } while (*(UIControl **)(iVar10 + 0x50) == (UIControl *)0x0);
                UIControl::set_Visible(*(UIControl **)(iVar10 + 0x50),false,(void *)0x0);
              } while (*(UIControl **)(iVar10 + 0x50) == (UIControl *)0x0);
              UIControl::set_Enable(*(UIControl **)(iVar10 + 0x50),false,(void *)0x0);
            } while (*(UIComboBox **)(iVar10 + 0x50) == (UIComboBox *)0x0);
            UIComboBox::SetState(*(UIComboBox **)(iVar10 + 0x50),3,(void *)0x0);
          } while (*(UIControl **)(iVar10 + 0x58) == (UIControl *)0x0);
          UIControl::set_Visible(*(UIControl **)(iVar10 + 0x58),false,(void *)0x0);
        } while (*(UIControl **)(iVar10 + 0x58) == (UIControl *)0x0);
        UIControl::set_Enable(*(UIControl **)(iVar10 + 0x58),false,(void *)0x0);
      } while (*(UIComboBox **)(iVar10 + 0x58) == (UIComboBox *)0x0);
      UIComboBox::SetState(*(UIComboBox **)(iVar10 + 0x58),3,(void *)0x0);
    } while (*(UIControl **)(iVar10 + 0x5c) == (UIControl *)0x0);
    UIControl::set_Visible(*(UIControl **)(iVar10 + 0x5c),true,(void *)0x0);
  } while (*(UIControl **)(iVar10 + 0x60) == (UIControl *)0x0);
  UIControl::set_Visible(*(UIControl **)(iVar10 + 0x60),true,(void *)0x0);
  if ((*(uint *)(iVar10 + 0x84) < 10) && ((1 << (*(uint *)(iVar10 + 0x84) & 0xff) & 0x330U) != 0)) {
    if (*(UIControl **)(iVar10 + 0x68) == (UIControl *)0x0) goto LAB_002069f2;
    UIControl::set_Visible(*(UIControl **)(iVar10 + 0x68),true,(void *)0x0);
    __this_02 = *(UIControl **)(iVar10 + 100);
    if (__this_02 == (UIControl *)0x0) goto LAB_002069f2;
    bVar6 = true;
  }
  else {
    if (*(UIControl **)(iVar10 + 0x68) == (UIControl *)0x0) goto LAB_002069f2;
    UIControl::set_Visible(*(UIControl **)(iVar10 + 0x68),false,(void *)0x0);
    __this_02 = *(UIControl **)(iVar10 + 100);
    if (__this_02 == (UIControl *)0x0) goto LAB_002069f2;
    bVar6 = false;
  }
  UIControl::set_Visible(__this_02,bVar6,(void *)0x0);
  if ((*(uint *)(iVar10 + 0x84) < 10) && ((1 << (*(uint *)(iVar10 + 0x84) & 0xff) & 0x360U) != 0)) {
    if (*(UIComboBox **)(iVar10 + 0x5c) != (UIComboBox *)0x0) {
      UIComboBox::SetSelection(*(UIComboBox **)(iVar10 + 0x5c),1,(void *)0x0);
      if (*(UIControl **)(iVar10 + 0x60) != (UIControl *)0x0) {
        UIControl::set_Enable(*(UIControl **)(iVar10 + 0x60),true,(void *)0x0);
        iVar15 = *(int *)(iVar10 + 0x5c);
        if (iVar15 != 0) {
          uVar22 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  else {
    iVar15 = *(int *)(iVar10 + 0x5c);
    if (iVar15 != 0) {
      uVar22 = 1;
code_r0x000ee728:
      *(undefined1 *)(iVar15 + 0x21) = uVar22;
      return;
    }
  }
  goto LAB_002069f2;
}
