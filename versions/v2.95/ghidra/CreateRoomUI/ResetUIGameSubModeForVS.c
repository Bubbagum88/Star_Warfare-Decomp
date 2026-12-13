// CreateRoomUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CreateRoomUI__ResetUIGameSubModeForVS (CreateRoomUI_o* __this, System_Byte_array* resIndex, System_String_array* str, const MethodInfo* method);
// RVA 0x1c8044

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ResetUIGameSubModeForVS
               (CreateRoomUI *__this,void *resIndex,void *str,void *method)

{
  undefined1 *method_00;
  ulonglong uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  byte bVar8;
  undefined4 uVar9;
  Res2DManager *pRVar10;
  uint uVar11;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  void *method_01;
  System_Collections_ArrayList *extraout_r0_01;
  UIComboBox *extraout_r0_02;
  undefined4 extraout_r0_03;
  void *method_02;
  undefined4 extraout_r0_04;
  UIComboBox *extraout_r0_05;
  undefined4 extraout_r0_06;
  uint uVar12;
  FrUIText *pFVar13;
  int iVar14;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  void *method_03;
  undefined4 extraout_r0_10;
  UIComboBox *extraout_r0_11;
  undefined4 extraout_r0_12;
  void *method_04;
  undefined4 extraout_r0_13;
  UIComboBox *extraout_r0_14;
  undefined4 extraout_r0_15;
  int iVar15;
  undefined4 extraout_r0_16;
  UnitUI *pUVar16;
  undefined4 extraout_r0_17;
  undefined4 extraout_r0_18;
  void *extraout_r0_19;
  uint extraout_r0_20;
  FrUIText **extraout_r0_21;
  undefined4 extraout_r0_22;
  void *extraout_r0_23;
  undefined4 extraout_r0_24;
  FrUIText **extraout_r0_25;
  undefined4 extraout_r0_26;
  System_String *text;
  int iVar17;
  undefined4 extraout_r0_27;
  UISliderSwitch *pUVar18;
  undefined4 extraout_r0_28;
  undefined4 extraout_r0_29;
  void *method_05;
  UISliderSwitch *extraout_r0_30;
  undefined4 extraout_r0_31;
  undefined4 extraout_r0_32;
  void *method_06;
  undefined4 extraout_r0_33;
  undefined4 extraout_r0_34;
  undefined4 extraout_r0_35;
  undefined4 extraout_r0_36;
  UIComboBox **extraout_r0_37;
  FrUIText **extraout_r0_38;
  undefined4 extraout_r0_39;
  GameApp *pGVar19;
  GameMode *__this_00;
  UITextImage *pUVar20;
  UISliderNetStage *pUVar21;
  float *pfVar22;
  UISliderNetStage_UIStageIcon *__this_01;
  UIImage *pUVar23;
  float fVar24;
  UserState *__this_02;
  int *piVar25;
  UIImage *extraout_r0_40;
  void *extraout_r0_41;
  undefined4 extraout_r0_42;
  undefined4 extraout_r0_43;
  UIControl *pUVar26;
  UISliderNum *__this_03;
  UIMarquee_UINumIcon *__this_04;
  UIImage *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  UIImage *extraout_r1_02;
  void *method_07;
  void *extraout_r2;
  int extraout_r2_00;
  void *pvVar27;
  void *method_08;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  UIComboBox_UIItemIcon *unaff_r4;
  UIComboBox_UIItemIcon *pUVar28;
  UIComboBox_UIItemIcon *ui;
  void *pvVar29;
  UIComboBox *pUVar30;
  UIImage *pUVar31;
  UIComboBox *__this_05;
  UnitUI *pUVar32;
  UnitUI *ui_00;
  UISliderSwitch *__this_06;
  CreateRoomUI *pCVar33;
  System_Collections_ArrayList *method_09;
  UISliderSwitch *ui_01;
  UISliderSwitch *__this_07;
  UIImage *__this_08;
  void *pvVar34;
  FrUIText **ppFVar35;
  FrUIText **ppFVar36;
  UIComboBox **method_10;
  UIComboBox_UIItemIcon *pUVar37;
  CreateRoomUI *pCVar38;
  undefined4 uVar39;
  float fVar40;
  float extraout_s0;
  UnityEngine_Rect UVar41;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar42 [16];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_05 [12];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_10 [12];
  undefined1 auVar45 [16];
  undefined1 extraout_var_11 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_13 [12];
  undefined1 auVar46 [16];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_18 [12];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_23 [12];
  undefined1 auVar49 [16];
  undefined1 extraout_var_24 [12];
  UnityEngine_Color color_00;
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_27 [12];
  undefined1 auVar50 [16];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_32 [12];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_34 [12];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_35 [12];
  UnityEngine_Rect __this_37;
  undefined1 extraout_var_36 [12];
  UnityEngine_Rect __this_38;
  undefined1 extraout_var_37 [12];
  undefined1 auVar54 [16];
  undefined1 extraout_var_38 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_39 [12];
  UnityEngine_Rect __this_39;
  undefined1 extraout_var_40 [12];
  undefined1 auVar55 [16];
  UnityEngine_Rect __this_40;
  undefined1 extraout_var_41 [12];
  UnityEngine_Rect __this_41;
  undefined1 extraout_var_42 [12];
  UnityEngine_Rect __this_42;
  undefined1 extraout_var_43 [12];
  UnityEngine_Rect __this_43;
  undefined1 extraout_var_44 [12];
  UnityEngine_Rect __this_44;
  undefined1 extraout_var_45 [12];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 extraout_var_46 [12];
  UnityEngine_Rect __this_45;
  undefined1 extraout_var_47 [12];
  UnityEngine_Rect __this_46;
  undefined1 extraout_var_48 [12];
  UnityEngine_Rect __this_47;
  undefined1 extraout_var_49 [12];
  UnityEngine_Rect __this_48;
  undefined1 extraout_var_50 [12];
  undefined1 auVar58 [16];
  undefined1 extraout_var_51 [12];
  UnityEngine_Color color_02;
  undefined1 extraout_var_52 [12];
  undefined1 extraout_var_53 [12];
  UnityEngine_Rect __this_49;
  undefined1 extraout_var_54 [12];
  UnityEngine_Rect __this_50;
  undefined1 extraout_var_55 [12];
  UnityEngine_Rect __this_51;
  undefined1 extraout_var_56 [12];
  UnityEngine_Rect __this_52;
  undefined1 auVar59 [16];
  undefined1 extraout_var_57 [12];
  UnityEngine_Rect __this_53;
  undefined1 extraout_var_58 [12];
  UnityEngine_Rect __this_54;
  undefined1 extraout_var_59 [12];
  UnityEngine_Rect __this_55;
  undefined1 extraout_var_60 [12];
  UnityEngine_Rect __this_56;
  undefined1 extraout_var_61 [12];
  UnityEngine_Rect __this_57;
  undefined1 extraout_var_62 [12];
  UnityEngine_Rect __this_58;
  float width;
  float width_00;
  float width_01;
  float width_02;
  undefined4 extraout_s4;
  float left;
  undefined4 extraout_s4_00;
  float left_00;
  undefined4 extraout_s5;
  float top;
  undefined4 extraout_s5_00;
  float top_00;
  undefined4 extraout_s6;
  float width_03;
  undefined4 extraout_s6_00;
  float width_04;
  float height;
  float height_00;
  void *pvVar61;
  undefined1 in_q4 [16];
  undefined1 auVar60 [16];
  undefined8 uVar62;
  undefined8 uVar63;
  ulonglong uVar64;
  UnityEngine_Rect rct;
  UnityEngine_Rect rct_00;
  undefined4 uStackY_668;
  undefined4 *puStackY_664;
  void *pvStackY_660;
  CreateRoomUI *pCStackY_65c;
  UIImage *pUStackY_658;
  void *pvStackY_654;
  CreateRoomUI *pCStackY_650;
  UIImage *pUStackY_64c;
  undefined4 *****pppppuStackY_648;
  undefined4 uStackY_644;
  undefined1 auStack_628 [32];
  undefined1 auStack_608 [32];
  void *pvStack_5e8;
  undefined4 *puStack_5e4;
  undefined8 uStack_5e0;
  UnityEngine_Rect UStack_5d8;
  undefined4 *****pppppuStack_58c;
  undefined4 uStack_588;
  undefined1 auStack_54c [32];
  undefined1 auStack_52c [32];
  void *pvStack_50c;
  void *pvStack_508;
  UIImage *pUStack_504;
  Frame *pFStack_500;
  void *pvStack_4fc;
  void *pvStack_4f8;
  UIImage *pUStack_4f4;
  Frame *pFStack_4f0;
  float fStack_4ec;
  undefined4 *puStack_4e8;
  UIComboBox **ppUStack_4e4;
  FrUIText **ppFStack_4e0;
  FrUIText **ppFStack_4dc;
  CreateRoomUI *pCStack_4d8;
  void *pvStack_4d4;
  UISliderSwitch *pUStack_4d0;
  undefined4 *****pppppuStack_4cc;
  undefined4 uStack_4c8;
  int iStack_4c4;
  UISliderSwitch *pUStack_4c0;
  UISliderSwitch *pUStack_4bc;
  void *****pppppvStack_4b8;
  undefined4 uStack_4b4;
  undefined1 auStack_490 [32];
  undefined1 auStack_470 [20];
  UIImage *pUStack_45c;
  UIImage *pUStack_458;
  UIScroller *pUStack_454;
  undefined1 auStack_450 [32];
  FrUIText *pFStack_430;
  UIImage *pUStack_42c;
  UIImage *pUStack_428;
  UIScroller *pUStack_424;
  FrUIText *pFStack_420;
  UIImage *pUStack_41c;
  UIImage *pUStack_418;
  UIScroller *pUStack_414;
  UIComboBox *pUStack_410;
  UIImage *pUStack_40c;
  UIImage *pUStack_408;
  UIScroller *pUStack_404;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined1 ****ppppuStack_3cc;
  undefined4 uStack_3c8;
  undefined1 auStack_37c [40];
  undefined1 auStack_354 [32];
  UnitUI UStack_334;
  Anim *pAStack_31c;
  Frame *pFStack_318;
  void *pvStack_314;
  void *pvStack_310;
  Anim *pAStack_30c;
  Frame *pFStack_308;
  float fStack_304;
  undefined4 *puStack_300;
  undefined8 uStack_2fc;
  FrUIText **ppFStack_2f4;
  float fStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  UnitUI *pUStack_2e4;
  UISliderSwitch *pUStack_2e0;
  undefined1 ***pppuStack_2dc;
  UIScroller *pUStack_2d8;
  void *pvStack_290;
  undefined1 auStack_288 [40];
  undefined1 auStack_260 [32];
  UnitUI UStack_240;
  Anim *pAStack_228;
  Frame *pFStack_224;
  FrUIText *pFStack_220;
  void *pvStack_21c;
  Anim *pAStack_218;
  Frame *pFStack_214;
  float fStack_210;
  undefined4 *puStack_20c;
  undefined8 uStack_208;
  void *pvStack_200;
  UIComboBox_UIItemIcon *pUStack_1fc;
  float fStack_1f8;
  UIComboBox_UIItemIcon *pUStack_1f4;
  UIComboBox *pUStack_1f0;
  System_Collections_ArrayList *pSStack_1ec;
  undefined1 **ppuStack_1e8;
  UIImage *pUStack_1e4;
  undefined1 auStack_198 [40];
  undefined1 auStack_170 [32];
  void *pvStack_150;
  System_Collections_ArrayList *pSStack_14c;
  UIComboBox_UIItemIcon *pUStack_148;
  UIComboBox_UIItemIcon *pUStack_144;
  void *pvStack_140;
  System_Collections_ArrayList *pSStack_13c;
  UIComboBox_UIItemIcon *pUStack_138;
  UIComboBox_UIItemIcon *pUStack_134;
  void *pvStack_130;
  System_Collections_ArrayList *pSStack_12c;
  UIComboBox_UIItemIcon *pUStack_128;
  UIComboBox_UIItemIcon *pUStack_124;
  float fStack_120;
  System_Collections_ArrayList *pSStack_11c;
  undefined8 uStack_118;
  void *pvStack_110;
  UIComboBox_UIItemIcon *pUStack_10c;
  CreateRoomUI *pCStack_108;
  UIComboBox_UIItemIcon *pUStack_104;
  UIComboBox *pUStack_100;
  System_Collections_ArrayList *pSStack_fc;
  undefined1 *puStack_f8;
  UIImage *pUStack_f4;
  undefined1 auStack_a8 [40];
  void *pvStack_80;
  System_Collections_ArrayList *pSStack_7c;
  UIComboBox_UIItemIcon *pUStack_78;
  UIComboBox_UIItemIcon *pUStack_74;
  undefined1 auStack_70 [32];
  void *pvStack_50;
  System_Collections_ArrayList *pSStack_4c;
  UIComboBox_UIItemIcon *pUStack_48;
  UIComboBox_UIItemIcon *pUStack_44;
  System_Collections_ArrayList SStack_40;
  undefined4 *puStack_2c;
  undefined1 auStack_28 [8];
  
  auStack_28 = in_q4._0_8_;
  pUVar30 = (UIComboBox *)0x141e2f0;
  if (cRam0141e2f0 == '\0') {
    uVar9 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar9;
    cRam0141e2f0 = '\x01';
  }
  pSStack_4c = *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_48 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_44 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  SStack_40.klass = (void *)0x0;
  pvStack_50 = (void *)0x0;
  method_09 = resIndex;
  pvVar34 = str;
  pUVar37 = (UIComboBox_UIItemIcon *)&SStack_40;
  pCVar38 = __this;
  SStack_40.monitor = pSStack_4c;
  SStack_40._size = (int)pUStack_48;
  SStack_40._items = pUStack_44;
  if (__this->gameModeVSCmb != (UIComboBox *)0x0) {
    UIComboBox::Clear(__this->gameModeVSCmb,(void *)0x0);
    pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar10 != (Res2DManager *)0x0) {
      pUVar30 = pRVar10->vUI;
    }
    if (pRVar10 != (Res2DManager *)0x0 && pUVar30 != (UIComboBox *)0x0) {
      if ((Frame *)pUVar30->m_Id < (Frame *)0x6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (resIndex != (void *)0x0) {
        uVar11 = *(uint *)((int)resIndex + 0xc);
        pUVar28 = (UIComboBox_UIItemIcon *)(pUVar30->m_ClipRect).m_XMin;
        if (uVar11 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar11 = *(uint *)((int)resIndex + 0xc);
        }
        if (uVar11 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r4 = pUVar28;
        if (pUVar28 != (UIComboBox_UIItemIcon *)0x0) {
          pUVar30 = (UIComboBox *)(auStack_70 + 0x10);
          UVar41 = UnitUI::GetModulePositionRect
                             ((UnitUI *)pUVar30,(int)pUVar28,0,(uint)*(byte *)((int)resIndex + 0x11)
                              ,(void *)(uint)*(byte *)((int)resIndex + 0x12));
          SStack_40.klass = (void *)auStack_70._16_4_;
          SStack_40.monitor = (void *)auStack_70._20_4_;
          SStack_40._size = auStack_70._24_4_;
          SStack_40._items = (void *)auStack_70._28_4_;
          UVar41.m_XMin = UnityEngine.Rect::get_y(UVar41,(UIComboBox_UIItemIcon *)&SStack_40);
          UVar41.m_YMin = (float)extraout_var._0_4_;
          UVar41.m_Width = (float)extraout_var._4_4_;
          UVar41.m_Height = (float)extraout_var._8_4_;
          if (str != (void *)0x0) {
            in_q4._4_4_ = extraout_r0;
            in_q4._0_4_ = extraout_r0;
            UnityEngine.Rect::get_height(UVar41,&SStack_40);
            auVar42._0_4_ = *(undefined4 *)((int)str + 0xc);
            auVar42._4_12_ = extraout_var_00;
            unaff_r4 = (UIComboBox_UIItemIcon *)__this->gameModeVSCmb;
            uVar62 = FixedToFP(auVar42._0_8_,0,0,0,0x20);
            uVar62 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar62,2,0x20);
            __this_09._0_8_ = FloatVectorSub(in_q4._0_8_,uVar62,2,0x20);
            __this_09.m_Width = 10.0;
            __this_09.m_Height = 10.0;
            if (10.0 <= (float)__this_09._0_8_) {
              method_09 = &SStack_40;
              __this_14.m_XMin = UnityEngine.Rect::get_x(__this_09,method_09);
              __this_14.m_YMin = (float)extraout_var_06._0_4_;
              __this_14.m_Width = (float)extraout_var_06._4_4_;
              __this_14.m_Height = (float)extraout_var_06._8_4_;
              __this_15.m_XMin = UnityEngine.Rect::get_y(__this_14,method_09);
              __this_15.m_YMin = (float)extraout_var_07._0_4_;
              __this_15.m_Width = (float)extraout_var_07._4_4_;
              __this_15.m_Height = (float)extraout_var_07._8_4_;
              __this_16.m_XMin = UnityEngine.Rect::get_height(__this_15,method_09);
              __this_16.m_YMin = (float)extraout_var_08._0_4_;
              __this_16.m_Width = (float)extraout_var_08._4_4_;
              __this_16.m_Height = (float)extraout_var_08._8_4_;
              __this_17.m_XMin = UnityEngine.Rect::get_width(__this_16,method_09);
              __this_17.m_YMin = (float)extraout_var_09._0_4_;
              __this_17.m_Width = (float)extraout_var_09._4_4_;
              __this_17.m_Height = (float)extraout_var_09._8_4_;
              UnityEngine.Rect::get_height(__this_17,method_09);
              pUVar30 = extraout_r0_05;
              pUVar37 = resIndex;
              if (unaff_r4 != (UIComboBox_UIItemIcon *)0x0) {
                auVar45._0_4_ = *(undefined4 *)((int)str + 0xc);
                auVar45._4_12_ = extraout_var_10;
                uVar63 = FixedToFP(auVar45._0_8_,0,0,0,0x20);
                uVar62 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),uVar63,2,0x20);
                FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),uVar62,2,0x20);
                uVar62 = FloatVectorMult(CONCAT44(extraout_r0_06,extraout_r0_06),uVar63,2,0x20);
                UIComboBox::SetClipRect
                          ((UIComboBox *)unaff_r4,(float)uVar62,(float)((ulonglong)uVar62 >> 0x20),
                           extraout_var_10._4_4_,extraout_var_10._8_4_,method_02);
LAB_001cc286:
                puVar4 = PTR_DAT_0127ef98;
                puVar2 = PTR_DAT_0127d408;
                puVar3 = PTR_DAT_0127ccd8;
                uVar11 = 0;
                while( true ) {
                  method_09 = (System_Collections_ArrayList *)0x0;
                  pUVar30 = __this->gameModeVSCmb;
                  unaff_r4 = resIndex;
                  if (*(int *)((int)str + 0xc) <= (int)uVar11) break;
                  pUVar37 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
                  UIComboBox.UIItemIcon::_ctor(pUVar37,pUVar30,(void *)0x0);
                  pvVar34 = str;
                  pCVar38 = __this;
                  if (pUVar37 == (UIComboBox_UIItemIcon *)0x0) goto LAB_001cc4d4;
                  uVar12 = *(uint *)((int)resIndex + 0xc);
                  pUVar31 = pUVar37->m_background;
                  if (uVar12 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar12 = *(uint *)((int)resIndex + 0xc);
                  }
                  if (uVar12 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  pUVar30 = (UIComboBox *)0x0;
                  if (pUVar31 == (UIImage *)0x0) goto LAB_001cc4d4;
                  UIImage::AddObject(pUVar31,(UnitUI *)pUVar28,(uint)*(byte *)((int)resIndex + 0x11)
                                     ,(uint)*(byte *)((int)resIndex + 0x13),(void *)0x0);
                  pUVar30 = (UIComboBox *)pUVar37->m_background;
                  if (pUVar30 == (UIComboBox *)0x0) goto LAB_001cc4d4;
                  UVar41 = UIImage::GetObjectRect((UIImage *)auStack_70,pUVar30);
                  UIImage::set_Rect((UIImage *)pUVar30,UVar41,(void *)auStack_70._0_4_);
                  pFVar13 = pUVar37->m_text;
                  if (*(uint *)((int)str + 0xc) <= uVar11) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar14 = *(int *)puVar3;
                  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar14 = *(int *)puVar3;
                  }
                  if (pUVar37->m_background == (UIImage *)0x0) goto LAB_001cc4d4;
                  iVar14 = *(int *)(iVar14 + 0x50);
                  pUVar30 = (UIComboBox *)&pvStack_80;
                  pvVar34 = *(void **)(iVar14 + 0xf4);
                  method_09 = *(System_Collections_ArrayList **)(iVar14 + 0xf8);
                  pCVar38 = *(CreateRoomUI **)(iVar14 + 0xfc);
                  unaff_r4 = *(UIComboBox_UIItemIcon **)(iVar14 + 0x100);
                  UVar41 = UIImage::get_Rect((UIImage *)pUVar30,pUVar37->m_background);
                  pvStack_50 = pvStack_80;
                  pSStack_4c = pSStack_7c;
                  pUStack_48 = pUStack_78;
                  pUStack_44 = pUStack_74;
                  UnityEngine.Rect::get_width(UVar41,&pvStack_50);
                  if (pFVar13 == (FrUIText *)0x0) goto LAB_001cc4d4;
                  color._8_8_ = extraout_var_11._4_8_;
                  color.g = (float)extraout_r0_07;
                  color.r = (float)extraout_r0_07;
                  FrUIText::Set(pFVar13,*(System_String **)puVar2,
                                *(System_String **)((int)str + uVar11 * 4 + 0x10),color,width,
                                pvVar34);
                  if (pUVar37->m_text == (FrUIText *)0x0) goto LAB_001cc4d4;
                  FrUIText::set_AlignStyle(pUVar37->m_text,3,(void *)0x0);
                  pvVar34 = str;
                  pCVar38 = __this;
                  if (pUVar37->m_background == (UIImage *)0x0) goto LAB_001cc4d4;
                  pUVar30 = (UIComboBox *)pUVar37->m_text;
                  UVar41 = UIImage::get_Rect((UIImage *)(auStack_a8 + 0x18),pUVar37->m_background);
                  method_09 = (System_Collections_ArrayList *)0x0;
                  unaff_r4 = resIndex;
                  if (pUVar30 == (UIComboBox *)0x0) goto LAB_001cc4d4;
                  FrUIText::set_Rect((FrUIText *)pUVar30,UVar41,(void *)auStack_a8._24_4_);
                  if (__this->gameModeVSCmb == (UIComboBox *)0x0) goto LAB_001cc4d4;
                  UIComboBox.UIItemIcon::SetClip
                            (pUVar37,UVar41,(void *)(__this->gameModeVSCmb->m_showRect).m_XMin);
                  UIControl::set_Visible((UIControl *)pUVar37,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)pUVar37,false,(void *)0x0);
                  auStack_a8._20_4_ = 0.0;
                  auStack_a8._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar41._0_8_,UVar41.m_Width,UVar41.m_Height,auStack_a8 + 0x10);
                  (pUVar37->m_textOffsetLeftTop).x = (float)auStack_a8._16_4_;
                  (pUVar37->m_textOffsetLeftTop).y = (float)auStack_a8._20_4_;
                  if (pUVar37->m_background == (UIImage *)0x0) goto LAB_001cc4d4;
                  UVar41 = UIImage::get_Rect((UIImage *)auStack_a8,pUVar37->m_background);
                  UIComboBox.UIItemIcon::set_Rect(pUVar37,UVar41,(void *)auStack_a8._0_4_);
                  if (__this->gameModeVSCmb == (UIComboBox *)0x0) goto LAB_001cc4d4;
                  func_0x00e97d5c(&SStack_40._version,0x11);
                  (*(code *)*puStack_2c)(SStack_40._version,pUVar37);
                  uVar11 = uVar11 + 1;
                }
                pvVar34 = str;
                pCVar38 = __this;
                if (pUVar30 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(pUVar30,0,(void *)0x0);
                  if (__this->gameModeVSCmb != (UIComboBox *)0x0) {
                    UIControl::set_Enable((UIControl *)__this->gameModeVSCmb,true,(void *)0x0);
                    return;
                  }
                }
              }
            }
            else if (unaff_r4 != (UIComboBox_UIItemIcon *)0x0) {
              UIComboBox::SetComboBox((UIComboBox *)unaff_r4,0,(void *)0x0);
              pUVar37 = (UIComboBox_UIItemIcon *)__this->gameModeVSCmb;
              __this_10.m_XMin =
                   UnityEngine.Rect::get_x(__this_09,(UIComboBox_UIItemIcon *)&SStack_40);
              __this_10.m_YMin = (float)extraout_var_01._0_4_;
              __this_10.m_Width = (float)extraout_var_01._4_4_;
              __this_10.m_Height = (float)extraout_var_01._8_4_;
              __this_11.m_XMin =
                   UnityEngine.Rect::get_y(__this_10,(UIComboBox_UIItemIcon *)&SStack_40);
              __this_11.m_YMin = (float)extraout_var_02._0_4_;
              __this_11.m_Width = (float)extraout_var_02._4_4_;
              __this_11.m_Height = (float)extraout_var_02._8_4_;
              __this_12.m_XMin =
                   UnityEngine.Rect::get_height(__this_11,(UIComboBox_UIItemIcon *)&SStack_40);
              __this_12.m_YMin = (float)extraout_var_03._0_4_;
              __this_12.m_Width = (float)extraout_var_03._4_4_;
              __this_12.m_Height = (float)extraout_var_03._8_4_;
              __this_13.m_XMin =
                   UnityEngine.Rect::get_width(__this_12,(UIComboBox_UIItemIcon *)&SStack_40);
              __this_13.m_YMin = (float)extraout_var_04._0_4_;
              __this_13.m_Width = (float)extraout_var_04._4_4_;
              __this_13.m_Height = (float)extraout_var_04._8_4_;
              UnityEngine.Rect::get_height(__this_13,(UIComboBox_UIItemIcon *)&SStack_40);
              unaff_r4 = (UIComboBox_UIItemIcon *)&SStack_40;
              pUVar30 = extraout_r0_02;
              method_09 = extraout_r0_01;
              if (pUVar37 != (UIComboBox_UIItemIcon *)0x0) {
                auVar43._8_8_ = extraout_var_05._4_8_;
                auVar43._0_8_ =
                     FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                    CONCAT44(extraout_r0_02,extraout_r0_02),2);
                auVar44._4_12_ = auVar43._4_12_;
                auVar44._0_4_ = *(undefined4 *)((int)str + 0xc);
                uVar62 = FixedToFP(auVar44._0_8_,0,0,0,0x20);
                uVar62 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),uVar62,2,0x20);
                UIComboBox::SetClipRect
                          ((UIComboBox *)pUVar37,(float)uVar62,(float)((ulonglong)uVar62 >> 0x20),
                           extraout_var_05._4_4_,extraout_var_05._8_4_,method_01);
                goto LAB_001cc286;
              }
            }
          }
        }
      }
    }
  }
LAB_001cc4d4:
  uVar64 = func_0x00e899f0();
  pUVar28 = (UIComboBox_UIItemIcon *)(uVar64 >> 0x20);
  iVar14 = (int)uVar64;
  pUStack_f4 = (UIImage *)(ResetUIGameSubModeForCoop + 1);
  uStack_118 = in_q4._0_8_;
  __this_05 = (UIComboBox *)0x141e2ec;
  pvStack_110 = pvVar34;
  pUStack_10c = pUVar37;
  pCStack_108 = pCVar38;
  pUStack_104 = unaff_r4;
  pUStack_100 = pUVar30;
  pSStack_fc = method_09;
  puStack_f8 = auStack_28 + 0x20;
  if (cRam0141e2ec == '\0') {
    uVar9 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar9;
    cRam0141e2ec = '\x01';
  }
  pSStack_13c = *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_138 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_134 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_130 = (void *)0x0;
  pvStack_140 = (void *)0x0;
  pvVar34 = extraout_r2;
  pUVar37 = (UIComboBox_UIItemIcon *)&pvStack_130;
  pSStack_12c = pSStack_13c;
  pUStack_128 = pUStack_138;
  pUStack_124 = pUStack_134;
  uVar1 = uVar64;
  if (*(UIComboBox **)(iVar14 + 0x5c) != (UIComboBox *)0x0) {
    UIComboBox::Clear(*(UIComboBox **)(iVar14 + 0x5c),(void *)0x0);
    pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar10 != (Res2DManager *)0x0) {
      __this_05 = pRVar10->vUI;
    }
    if (pRVar10 != (Res2DManager *)0x0 && __this_05 != (UIComboBox *)0x0) {
      if ((Frame *)__this_05->m_Id < (Frame *)0x6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pUVar28 != (UIComboBox_UIItemIcon *)0x0) {
        uVar11 = pUVar28->m_Id;
        ui = (UIComboBox_UIItemIcon *)(__this_05->m_ClipRect).m_XMin;
        if (uVar11 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar11 = pUVar28->m_Id;
        }
        if (uVar11 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r4 = ui;
        if (ui != (UIComboBox_UIItemIcon *)0x0) {
          __this_05 = (UIComboBox *)&pvStack_150;
          UVar41 = UnitUI::GetModulePositionRect
                             ((UnitUI *)__this_05,(int)ui,0,
                              (uint)*(byte *)((int)&(pUVar28->m_Rect).m_XMin + 1),
                              (void *)(uint)*(byte *)((int)&(pUVar28->m_Rect).m_XMin + 2));
          pvStack_130 = pvStack_150;
          pSStack_12c = pSStack_14c;
          pUStack_128 = pUStack_148;
          pUStack_124 = pUStack_144;
          __this_18.m_XMin = UnityEngine.Rect::get_y(UVar41,(UIComboBox_UIItemIcon *)&pvStack_130);
          __this_18.m_YMin = (float)extraout_var_12._0_4_;
          __this_18.m_Width = (float)extraout_var_12._4_4_;
          __this_18.m_Height = (float)extraout_var_12._8_4_;
          if (extraout_r2 != (void *)0x0) {
            in_q4._4_4_ = extraout_r0_08;
            in_q4._0_4_ = extraout_r0_08;
            UnityEngine.Rect::get_height(__this_18,&pvStack_130);
            auVar46._0_4_ = *(undefined4 *)((int)extraout_r2 + 0xc);
            auVar46._4_12_ = extraout_var_13;
            unaff_r4 = *(UIComboBox_UIItemIcon **)(iVar14 + 0x5c);
            uVar62 = FixedToFP(auVar46._0_8_,0,0,0,0x20);
            uVar62 = FloatVectorMult(CONCAT44(extraout_r0_09,extraout_r0_09),uVar62,2,0x20);
            __this_19._0_8_ = FloatVectorSub(in_q4._0_8_,uVar62,2,0x20);
            __this_19.m_Width = 10.0;
            __this_19.m_Height = 10.0;
            if (10.0 <= (float)__this_19._0_8_) {
              __this_24.m_XMin = UnityEngine.Rect::get_x(__this_19,&pvStack_130);
              __this_24.m_YMin = (float)extraout_var_19._0_4_;
              __this_24.m_Width = (float)extraout_var_19._4_4_;
              __this_24.m_Height = (float)extraout_var_19._8_4_;
              __this_25.m_XMin = UnityEngine.Rect::get_y(__this_24,&pvStack_130);
              __this_25.m_YMin = (float)extraout_var_20._0_4_;
              __this_25.m_Width = (float)extraout_var_20._4_4_;
              __this_25.m_Height = (float)extraout_var_20._8_4_;
              __this_26.m_XMin = UnityEngine.Rect::get_height(__this_25,&pvStack_130);
              __this_26.m_YMin = (float)extraout_var_21._0_4_;
              __this_26.m_Width = (float)extraout_var_21._4_4_;
              __this_26.m_Height = (float)extraout_var_21._8_4_;
              __this_27.m_XMin = UnityEngine.Rect::get_width(__this_26,&pvStack_130);
              __this_27.m_YMin = (float)extraout_var_22._0_4_;
              __this_27.m_Width = (float)extraout_var_22._4_4_;
              __this_27.m_Height = (float)extraout_var_22._8_4_;
              UnityEngine.Rect::get_height(__this_27,&pvStack_130);
              __this_05 = extraout_r0_14;
              pUVar37 = pUVar28;
              uVar1 = CONCAT44(&pvStack_130,iVar14);
              if (unaff_r4 != (UIComboBox_UIItemIcon *)0x0) {
                auVar49._0_4_ = *(undefined4 *)((int)extraout_r2 + 0xc);
                auVar49._4_12_ = extraout_var_23;
                uVar63 = FixedToFP(auVar49._0_8_,0,0,0,0x20);
                uVar62 = FloatVectorMult(CONCAT44(extraout_r0_14,extraout_r0_14),uVar63,2,0x20);
                FloatVectorSub(CONCAT44(extraout_r0_13,extraout_r0_13),uVar62,2,0x20);
                uVar62 = FloatVectorMult(CONCAT44(extraout_r0_15,extraout_r0_15),uVar63,2,0x20);
                UIComboBox::SetClipRect
                          ((UIComboBox *)unaff_r4,(float)uVar62,(float)((ulonglong)uVar62 >> 0x20),
                           extraout_var_23._4_4_,extraout_var_23._8_4_,method_04);
LAB_001cc71a:
                puVar4 = PTR_DAT_0127ef98;
                puVar2 = PTR_DAT_0127d408;
                puVar3 = PTR_DAT_0127ccd8;
                uVar11 = 0;
                while( true ) {
                  __this_05 = *(UIComboBox **)(iVar14 + 0x5c);
                  unaff_r4 = pUVar28;
                  if (*(int *)((int)extraout_r2 + 0xc) <= (int)uVar11) break;
                  pUVar37 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
                  UIComboBox.UIItemIcon::_ctor(pUVar37,__this_05,(void *)0x0);
                  pvVar34 = extraout_r2;
                  uVar1 = uVar64 & 0xffffffff;
                  if (pUVar37 == (UIComboBox_UIItemIcon *)0x0) goto LAB_001cc968;
                  uVar12 = pUVar28->m_Id;
                  pUVar31 = pUVar37->m_background;
                  if (uVar12 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar12 = pUVar28->m_Id;
                  }
                  if (uVar12 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  __this_05 = (UIComboBox *)0x0;
                  uVar1 = uVar64 & 0xffffffff;
                  if (pUVar31 == (UIImage *)0x0) goto LAB_001cc968;
                  UIImage::AddObject(pUVar31,(UnitUI *)ui,
                                     (uint)*(byte *)((int)&(pUVar28->m_Rect).m_XMin + 1),
                                     (uint)*(byte *)((int)&(pUVar28->m_Rect).m_XMin + 3),(void *)0x0
                                    );
                  __this_05 = (UIComboBox *)pUVar37->m_background;
                  uVar1 = uVar64 & 0xffffffff;
                  if (__this_05 == (UIComboBox *)0x0) goto LAB_001cc968;
                  UVar41 = UIImage::GetObjectRect((UIImage *)(auStack_170 + 0x10),__this_05);
                  UIImage::set_Rect((UIImage *)__this_05,UVar41,(void *)auStack_170._16_4_);
                  pFVar13 = pUVar37->m_text;
                  if (*(uint *)((int)extraout_r2 + 0xc) <= uVar11) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar15 = *(int *)puVar3;
                  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar15 = *(int *)puVar3;
                  }
                  uVar1 = uVar64 & 0xffffffff;
                  if (pUVar37->m_background == (UIImage *)0x0) goto LAB_001cc968;
                  iVar15 = *(int *)(iVar15 + 0x50);
                  __this_05 = (UIComboBox *)auStack_170;
                  pvVar34 = *(void **)(iVar15 + 0xf4);
                  uVar9 = *(undefined4 *)(iVar15 + 0xf8);
                  uVar39 = *(undefined4 *)(iVar15 + 0xfc);
                  unaff_r4 = *(UIComboBox_UIItemIcon **)(iVar15 + 0x100);
                  UVar41 = UIImage::get_Rect((UIImage *)__this_05,pUVar37->m_background);
                  pvStack_140 = (void *)auStack_170._0_4_;
                  pSStack_13c = (System_Collections_ArrayList *)auStack_170._4_4_;
                  pUStack_138 = (UIComboBox_UIItemIcon *)auStack_170._8_4_;
                  pUStack_134 = (UIComboBox_UIItemIcon *)auStack_170._12_4_;
                  UnityEngine.Rect::get_width(UVar41,&pvStack_140);
                  uVar1 = CONCAT44(uVar9,uVar39);
                  if (pFVar13 == (FrUIText *)0x0) goto LAB_001cc968;
                  color_00._8_8_ = extraout_var_24._4_8_;
                  color_00.g = (float)extraout_r0_16;
                  color_00.r = (float)extraout_r0_16;
                  FrUIText::Set(pFVar13,*(System_String **)puVar2,
                                *(System_String **)((int)extraout_r2 + uVar11 * 4 + 0x10),color_00,
                                width_00,pvVar34);
                  uVar1 = CONCAT44(uVar9,uVar39);
                  if (pUVar37->m_text == (FrUIText *)0x0) goto LAB_001cc968;
                  FrUIText::set_AlignStyle(pUVar37->m_text,3,(void *)0x0);
                  pvVar34 = extraout_r2;
                  uVar1 = CONCAT44(uVar9,iVar14);
                  if (pUVar37->m_background == (UIImage *)0x0) goto LAB_001cc968;
                  __this_05 = (UIComboBox *)pUVar37->m_text;
                  UVar41 = UIImage::get_Rect((UIImage *)(auStack_198 + 0x18),pUVar37->m_background);
                  unaff_r4 = pUVar28;
                  uVar1 = uVar64 & 0xffffffff;
                  if (__this_05 == (UIComboBox *)0x0) goto LAB_001cc968;
                  FrUIText::set_Rect((FrUIText *)__this_05,UVar41,(void *)auStack_198._24_4_);
                  uVar1 = uVar64 & 0xffffffff;
                  if (*(int *)(iVar14 + 0x60) == 0) goto LAB_001cc968;
                  UIComboBox.UIItemIcon::SetClip
                            (pUVar37,UVar41,*(void **)(*(int *)(iVar14 + 0x60) + 0x5c));
                  UIControl::set_Visible((UIControl *)pUVar37,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)pUVar37,false,(void *)0x0);
                  auStack_198._20_4_ = 0.0;
                  auStack_198._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar41._0_8_,UVar41.m_Width,UVar41.m_Height,auStack_198 + 0x10);
                  (pUVar37->m_textOffsetLeftTop).x = (float)auStack_198._16_4_;
                  (pUVar37->m_textOffsetLeftTop).y = (float)auStack_198._20_4_;
                  uVar1 = uVar64 & 0xffffffff;
                  if (pUVar37->m_background == (UIImage *)0x0) goto LAB_001cc968;
                  UVar41 = UIImage::get_Rect((UIImage *)auStack_198,pUVar37->m_background);
                  UIComboBox.UIItemIcon::set_Rect(pUVar37,UVar41,(void *)auStack_198._0_4_);
                  uVar1 = uVar64 & 0xffffffff;
                  if (*(int *)(iVar14 + 0x5c) == 0) goto LAB_001cc968;
                  func_0x00e97d5c(&fStack_120,0x11);
                  (*pSStack_11c->klass)(fStack_120,pUVar37);
                  uVar11 = uVar11 + 1;
                }
                pvVar34 = extraout_r2;
                uVar1 = uVar64 & 0xffffffff;
                if (__this_05 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(__this_05,0,(void *)0x0);
                  uVar1 = uVar64 & 0xffffffff;
                  if (*(UIControl **)(iVar14 + 0x5c) != (UIControl *)0x0) {
                    UIControl::set_Enable(*(UIControl **)(iVar14 + 0x5c),true,(void *)0x0);
                    return;
                  }
                }
              }
            }
            else if (unaff_r4 != (UIComboBox_UIItemIcon *)0x0) {
              UIComboBox::SetComboBox((UIComboBox *)unaff_r4,0,(void *)0x0);
              pUVar37 = *(UIComboBox_UIItemIcon **)(iVar14 + 0x5c);
              __this_20.m_XMin =
                   UnityEngine.Rect::get_x(__this_19,(UIComboBox_UIItemIcon *)&pvStack_130);
              __this_20.m_YMin = (float)extraout_var_14._0_4_;
              __this_20.m_Width = (float)extraout_var_14._4_4_;
              __this_20.m_Height = (float)extraout_var_14._8_4_;
              __this_21.m_XMin =
                   UnityEngine.Rect::get_y(__this_20,(UIComboBox_UIItemIcon *)&pvStack_130);
              __this_21.m_YMin = (float)extraout_var_15._0_4_;
              __this_21.m_Width = (float)extraout_var_15._4_4_;
              __this_21.m_Height = (float)extraout_var_15._8_4_;
              __this_22.m_XMin =
                   UnityEngine.Rect::get_height(__this_21,(UIComboBox_UIItemIcon *)&pvStack_130);
              __this_22.m_YMin = (float)extraout_var_16._0_4_;
              __this_22.m_Width = (float)extraout_var_16._4_4_;
              __this_22.m_Height = (float)extraout_var_16._8_4_;
              __this_23.m_XMin =
                   UnityEngine.Rect::get_width(__this_22,(UIComboBox_UIItemIcon *)&pvStack_130);
              __this_23.m_YMin = (float)extraout_var_17._0_4_;
              __this_23.m_Width = (float)extraout_var_17._4_4_;
              __this_23.m_Height = (float)extraout_var_17._8_4_;
              UnityEngine.Rect::get_height(__this_23,(UIComboBox_UIItemIcon *)&pvStack_130);
              unaff_r4 = (UIComboBox_UIItemIcon *)&pvStack_130;
              __this_05 = extraout_r0_11;
              uVar1 = CONCAT44(extraout_r0_10,iVar14);
              if (pUVar37 != (UIComboBox_UIItemIcon *)0x0) {
                auVar47._8_8_ = extraout_var_18._4_8_;
                auVar47._0_8_ =
                     FloatVectorAdd(CONCAT44(extraout_r0_10,extraout_r0_10),
                                    CONCAT44(extraout_r0_11,extraout_r0_11),2);
                auVar48._4_12_ = auVar47._4_12_;
                auVar48._0_4_ = *(undefined4 *)((int)extraout_r2 + 0xc);
                uVar62 = FixedToFP(auVar48._0_8_,0,0,0,0x20);
                uVar62 = FloatVectorMult(CONCAT44(extraout_r0_12,extraout_r0_12),uVar62,2,0x20);
                UIComboBox::SetClipRect
                          ((UIComboBox *)pUVar37,(float)uVar62,(float)((ulonglong)uVar62 >> 0x20),
                           extraout_var_18._4_4_,extraout_var_18._8_4_,method_03);
                goto LAB_001cc71a;
              }
            }
          }
        }
      }
    }
  }
LAB_001cc968:
  uVar62 = func_0x00e899f0();
  iVar14 = (int)((ulonglong)uVar62 >> 0x20);
  pUVar16 = (UnitUI *)uVar62;
  pUStack_1e4 = (UIImage *)(ResetUIPlayerNum + 1);
  uStack_208 = in_q4._0_8_;
  pUVar32 = (UnitUI *)0x141e2f4;
  pvStack_200 = pvVar34;
  pUStack_1fc = pUVar37;
  pUStack_1f4 = unaff_r4;
  pUStack_1f0 = __this_05;
  ppuStack_1e8 = &puStack_f8;
  uVar64 = uVar1;
  if (cRam0141e2f4 == '\0') {
    fStack_1f8 = (float)uVar1;
    pSStack_1ec = (System_Collections_ArrayList *)(uVar1 >> 0x20);
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar9;
    uVar9 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar9;
    uVar9 = func_0x00e8f1d0(0x49d);
    uVar64 = CONCAT44(pSStack_1ec,fStack_1f8);
    *(undefined4 *)PTR_DAT_0127d408 = uVar9;
    cRam0141e2f4 = '\x01';
  }
  pSStack_1ec = (System_Collections_ArrayList *)(uVar64 >> 0x20);
  fStack_1f8 = (float)uVar64;
  UStack_240.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_228 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_224 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pFStack_220 = (FrUIText *)0x0;
  UStack_240.vModule = (void *)0x0;
  ppFVar36 = &pFStack_220;
  pvStack_21c = UStack_240.sDibInfo;
  pAStack_218 = pAStack_228;
  pFStack_214 = pFStack_224;
  if (pUVar16[4].monitor != (UIComboBox *)0x0) {
    UIComboBox::Clear(pUVar16[4].monitor,(void *)0x0);
    pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    uVar64 = CONCAT44(pSStack_1ec,fStack_1f8);
    if (pRVar10 != (Res2DManager *)0x0) {
      pUVar32 = pRVar10->vUI;
    }
    if (pRVar10 != (Res2DManager *)0x0 && pUVar32 != (UnitUI *)0x0) {
      if (pUVar32->vFrame < (Frame *)0x6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar64 = CONCAT44(pSStack_1ec,fStack_1f8);
      if (iVar14 != 0) {
        uVar11 = *(uint *)(iVar14 + 0xc);
        ui_00 = (UnitUI *)pUVar32[1].vFrame;
        if (uVar11 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar11 = *(uint *)(iVar14 + 0xc);
        }
        if (uVar11 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar64 = CONCAT44(pSStack_1ec,fStack_1f8);
        pUVar32 = ui_00;
        if (ui_00 != (UnitUI *)0x0) {
          __this_28 = UnitUI::GetModulePositionRect
                                (&UStack_240,(int)ui_00,0,(uint)*(byte *)(iVar14 + 0x11),
                                 (void *)(uint)*(byte *)(iVar14 + 0x12));
          puVar3 = PTR_DAT_0127ccd8;
          pFStack_220 = UStack_240.klass;
          pvStack_21c = UStack_240.monitor;
          pAStack_218 = UStack_240.vAnim;
          pFStack_214 = UStack_240.vFrame;
          iVar15 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            __this_28.m_XMin = (float)func_0x00e97f1c();
            __this_28.m_YMin = (float)extraout_var_25._0_4_;
            __this_28.m_Width = (float)extraout_var_25._4_4_;
            __this_28.m_Height = (float)extraout_var_25._8_4_;
            iVar15 = *(int *)puVar3;
          }
          iVar15 = *(int *)(*(int *)(iVar15 + 0x50) + 0x88);
          __this_29.m_XMin = UnityEngine.Rect::get_y(__this_28,&pFStack_220);
          uVar64 = CONCAT44(pSStack_1ec,fStack_1f8);
          __this_29.m_YMin = (float)extraout_var_26._0_4_;
          __this_29.m_Width = (float)extraout_var_26._4_4_;
          __this_29.m_Height = (float)extraout_var_26._8_4_;
          uVar1 = CONCAT44(iVar15,(float)uVar1);
          if (iVar15 != 0) {
            in_q4._4_4_ = extraout_r0_17;
            in_q4._0_4_ = extraout_r0_17;
            UnityEngine.Rect::get_height(__this_29,&pFStack_220);
            uVar64 = CONCAT44(pSStack_1ec,fStack_1f8);
            auVar50._0_4_ = *(undefined4 *)(iVar15 + 0xc);
            auVar50._4_12_ = extraout_var_27;
            pUVar30 = pUVar16[4].monitor;
            uVar63 = FixedToFP(auVar50._0_8_,0,0,0,0x20);
            uVar63 = FloatVectorMult(CONCAT44(extraout_r0_18,extraout_r0_18),uVar63,2,0x20);
            __this_30._0_8_ = FloatVectorSub(in_q4._0_8_,uVar63,2,0x20);
            __this_30.m_Width = 10.0;
            __this_30.m_Height = 10.0;
            if (10.0 <= (float)__this_30._0_8_) {
              __this_35.m_XMin = UnityEngine.Rect::get_x(__this_30,&pFStack_220);
              __this_35.m_YMin = (float)extraout_var_33._0_4_;
              __this_35.m_Width = (float)extraout_var_33._4_4_;
              __this_35.m_Height = (float)extraout_var_33._8_4_;
              __this_36.m_XMin = UnityEngine.Rect::get_y(__this_35,&pFStack_220);
              __this_36.m_YMin = (float)extraout_var_34._0_4_;
              __this_36.m_Width = (float)extraout_var_34._4_4_;
              __this_36.m_Height = (float)extraout_var_34._8_4_;
              __this_37.m_XMin = UnityEngine.Rect::get_height(__this_36,&pFStack_220);
              __this_37.m_YMin = (float)extraout_var_35._0_4_;
              __this_37.m_Width = (float)extraout_var_35._4_4_;
              __this_37.m_Height = (float)extraout_var_35._8_4_;
              __this_38.m_XMin = UnityEngine.Rect::get_width(__this_37,&pFStack_220);
              __this_38.m_YMin = (float)extraout_var_36._0_4_;
              __this_38.m_Width = (float)extraout_var_36._4_4_;
              __this_38.m_Height = (float)extraout_var_36._8_4_;
              UnityEngine.Rect::get_height(__this_38,&pFStack_220);
              uVar64 = CONCAT44(pSStack_1ec,fStack_1f8);
              pUVar32 = pUVar16;
              ppFVar36 = extraout_r0_25;
              uVar1 = CONCAT44(extraout_r0_24,pUVar30);
              uVar62 = CONCAT44(iVar14,&pFStack_220);
              if (pUVar30 != (UIComboBox *)0x0) {
                auVar54._0_4_ = *(undefined4 *)(iVar15 + 0xc);
                auVar54._4_12_ = extraout_var_37;
                uVar63 = FixedToFP(auVar54._0_8_,0,0,0,0x20);
                uVar62 = FloatVectorMult(CONCAT44(extraout_r0_25,extraout_r0_25),uVar63,2,0x20);
                auVar53._8_8_ = extraout_var_37._4_8_;
                FloatVectorSub(CONCAT44(extraout_r0_24,extraout_r0_24),uVar62,2,0x20);
                auVar53._0_8_ =
                     FloatVectorMult(CONCAT44(extraout_r0_26,extraout_r0_26),uVar63,2,0x20);
                pvStack_290 = extraout_r0_23;
LAB_001ccbc4:
                pUVar37 = (UIComboBox_UIItemIcon *)&pFStack_220;
                UIComboBox::SetClipRect
                          (pUVar30,auVar53._0_4_,auVar53._4_4_,auVar53._8_4_,auVar53._12_4_,
                           pvStack_290);
                puVar5 = PTR_DAT_0127ef98;
                puVar4 = PTR_DAT_0127d408;
                puVar2 = PTR_DAT_0127ca98;
                ppFVar35 = (FrUIText **)0x0;
                while( true ) {
                  uVar64 = CONCAT44(pSStack_1ec,fStack_1f8);
                  pUVar30 = pUVar16[4].monitor;
                  ppFVar36 = ppFVar35;
                  if (*(int *)(iVar15 + 0xc) <= (int)ppFVar35) break;
                  pUVar37 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar5);
                  UIComboBox.UIItemIcon::_ctor(pUVar37,pUVar30,(void *)0x0);
                  uVar64 = CONCAT44(pSStack_1ec,fStack_1f8);
                  pUVar32 = pUVar16;
                  uVar1 = ZEXT48(pUVar30) << 0x20;
                  uVar62 = CONCAT44(iVar14,pUVar37);
                  if (pUVar37 == (UIComboBox_UIItemIcon *)0x0) goto LAB_001cce40;
                  uVar11 = *(uint *)(iVar14 + 0xc);
                  pUVar31 = pUVar37->m_background;
                  if (uVar11 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar11 = *(uint *)(iVar14 + 0xc);
                  }
                  if (uVar11 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar64 = CONCAT44(pSStack_1ec,fStack_1f8);
                  pUVar32 = ui_00;
                  uVar1 = 0;
                  uVar62 = CONCAT44(iVar14,pUVar37);
                  if (pUVar31 == (UIImage *)0x0) goto LAB_001cce40;
                  UIImage::AddObject(pUVar31,ui_00,(uint)*(byte *)(iVar14 + 0x11),
                                     (uint)*(byte *)(iVar14 + 0x13),(void *)0x0);
                  uVar64 = CONCAT44(pSStack_1ec,fStack_1f8);
                  pUVar31 = pUVar37->m_background;
                  uVar1 = ZEXT48(pUVar31) << 0x20;
                  uVar62 = CONCAT44(iVar14,pUVar37);
                  if (pUVar31 == (UIImage *)0x0) goto LAB_001cce40;
                  UVar41 = UIImage::GetObjectRect((UIImage *)(auStack_260 + 0x10),pUVar31);
                  UIImage::set_Rect(pUVar31,UVar41,(void *)auStack_260._16_4_);
                  pFVar13 = pUVar37->m_text;
                  if (*(FrUIText ***)(iVar15 + 0xc) <= ppFVar35) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  text = System.Convert::ToString
                                   ((void *)0x0,
                                    *(System_String **)(iVar15 + 0x10 + (int)ppFVar35 * 4),
                                    (void *)0x0);
                  iVar17 = *(int *)puVar3;
                  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar17 = *(int *)puVar3;
                  }
                  uVar64 = CONCAT44(pSStack_1ec,fStack_1f8);
                  uVar1 = ZEXT48(pUVar31) << 0x20;
                  uVar62 = CONCAT44(iVar14,pUVar37);
                  if (pUVar37->m_background == (UIImage *)0x0) goto LAB_001cce40;
                  iVar17 = *(int *)(iVar17 + 0x50);
                  ppFVar36 = *(FrUIText ***)(iVar17 + 0xf4);
                  pUVar32 = *(UnitUI **)(iVar17 + 0xf8);
                  uVar9 = *(undefined4 *)(iVar17 + 0xfc);
                  uVar39 = *(undefined4 *)(iVar17 + 0x100);
                  UVar41 = UIImage::get_Rect((UIImage *)auStack_260,pUVar37->m_background);
                  UStack_240.vModule = (void *)auStack_260._0_4_;
                  UStack_240.sDibInfo = (void *)auStack_260._4_4_;
                  pAStack_228 = (Anim *)auStack_260._8_4_;
                  pFStack_224 = (Frame *)auStack_260._12_4_;
                  UnityEngine.Rect::get_width(UVar41,&UStack_240.vModule);
                  uVar64 = CONCAT44(pSStack_1ec,fStack_1f8);
                  uVar1 = CONCAT44((UIImage *)auStack_260,uVar39);
                  uVar62 = CONCAT44(uVar9,pUVar37);
                  if (pFVar13 == (FrUIText *)0x0) goto LAB_001cce40;
                  color_01._8_8_ = extraout_var_38._4_8_;
                  color_01.g = (float)extraout_r0_27;
                  color_01.r = (float)extraout_r0_27;
                  FrUIText::Set(pFVar13,*(System_String **)puVar4,text,color_01,width_01,ppFVar36);
                  uVar64 = CONCAT44(pSStack_1ec,fStack_1f8);
                  uVar1 = CONCAT44((UIImage *)auStack_260,uVar39);
                  uVar62 = CONCAT44(uVar9,pUVar37);
                  if (pUVar37->m_text == (FrUIText *)0x0) goto LAB_001cce40;
                  FrUIText::set_AlignStyle(pUVar37->m_text,3,(void *)0x0);
                  uVar64 = CONCAT44(pSStack_1ec,fStack_1f8);
                  pUVar32 = pUVar16;
                  uVar1 = CONCAT44((UIImage *)auStack_260,uVar39);
                  uVar62 = CONCAT44(iVar14,pUVar37);
                  if (pUVar37->m_background == (UIImage *)0x0) goto LAB_001cce40;
                  pFVar13 = pUVar37->m_text;
                  UVar41 = UIImage::get_Rect((UIImage *)(auStack_288 + 0x18),pUVar37->m_background);
                  uVar64 = CONCAT44(pSStack_1ec,fStack_1f8);
                  uVar1 = ZEXT48(pFVar13) << 0x20;
                  uVar62 = CONCAT44(iVar14,pUVar37);
                  if (pFVar13 == (FrUIText *)0x0) goto LAB_001cce40;
                  FrUIText::set_Rect(pFVar13,UVar41,(void *)auStack_288._24_4_);
                  uVar64 = CONCAT44(pSStack_1ec,fStack_1f8);
                  uVar1 = ZEXT48(pFVar13) << 0x20;
                  uVar62 = CONCAT44(iVar14,pUVar37);
                  if (pUVar16[4].monitor == (void *)0x0) goto LAB_001cce40;
                  UIComboBox.UIItemIcon::SetClip
                            (pUVar37,UVar41,*(void **)((int)pUVar16[4].monitor + 0x5c));
                  UIControl::set_Visible((UIControl *)pUVar37,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)pUVar37,false,(void *)0x0);
                  auStack_288._20_4_ = 0.0;
                  auStack_288._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar41._0_8_,UVar41.m_Width,UVar41.m_Height,auStack_288 + 0x10);
                  uVar64 = CONCAT44(pSStack_1ec,fStack_1f8);
                  (pUVar37->m_textOffsetLeftTop).x = (float)auStack_288._16_4_;
                  (pUVar37->m_textOffsetLeftTop).y = (float)auStack_288._20_4_;
                  uVar1 = ZEXT48(pFVar13) << 0x20;
                  uVar62 = CONCAT44(iVar14,pUVar37);
                  if (pUVar37->m_background == (UIImage *)0x0) goto LAB_001cce40;
                  UVar41 = UIImage::get_Rect((UIImage *)auStack_288,pUVar37->m_background);
                  UIComboBox.UIItemIcon::set_Rect(pUVar37,UVar41,(void *)auStack_288._0_4_);
                  uVar64 = CONCAT44(pSStack_1ec,fStack_1f8);
                  uVar1 = ZEXT48(pFVar13) << 0x20;
                  uVar62 = CONCAT44(iVar14,pUVar37);
                  if (pUVar16[4].monitor == (void *)0x0) goto LAB_001cce40;
                  func_0x00e97d5c(&fStack_210,0x11);
                  (*(code *)*puStack_20c)(fStack_210,pUVar37);
                  ppFVar35 = (FrUIText **)((int)ppFVar35 + 1);
                }
                pUVar32 = pUVar16;
                uVar1 = ZEXT48(pUVar30) << 0x20;
                uVar62 = CONCAT44(iVar14,pUVar37);
                if (pUVar30 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(pUVar30,*(int *)(iVar15 + 0xc) + -1,(void *)0x0);
                  return;
                }
              }
            }
            else {
              uVar1 = CONCAT44(iVar15,pUVar30);
              if (pUVar30 != (UIComboBox *)0x0) {
                UIComboBox::SetComboBox(pUVar30,0,(void *)0x0);
                pUVar30 = pUVar16[4].monitor;
                __this_31.m_XMin = UnityEngine.Rect::get_x(__this_30,&pFStack_220);
                __this_31.m_YMin = (float)extraout_var_28._0_4_;
                __this_31.m_Width = (float)extraout_var_28._4_4_;
                __this_31.m_Height = (float)extraout_var_28._8_4_;
                __this_32.m_XMin = UnityEngine.Rect::get_y(__this_31,&pFStack_220);
                __this_32.m_YMin = (float)extraout_var_29._0_4_;
                __this_32.m_Width = (float)extraout_var_29._4_4_;
                __this_32.m_Height = (float)extraout_var_29._8_4_;
                __this_33.m_XMin = UnityEngine.Rect::get_height(__this_32,&pFStack_220);
                __this_33.m_YMin = (float)extraout_var_30._0_4_;
                __this_33.m_Width = (float)extraout_var_30._4_4_;
                __this_33.m_Height = (float)extraout_var_30._8_4_;
                __this_34.m_XMin = UnityEngine.Rect::get_width(__this_33,&pFStack_220);
                __this_34.m_YMin = (float)extraout_var_31._0_4_;
                __this_34.m_Width = (float)extraout_var_31._4_4_;
                __this_34.m_Height = (float)extraout_var_31._8_4_;
                UnityEngine.Rect::get_height(__this_34,&pFStack_220);
                uVar64 = CONCAT44(pSStack_1ec,fStack_1f8);
                pUVar32 = pUVar16;
                ppFVar36 = extraout_r0_21;
                uVar1 = (ulonglong)extraout_r0_20 << 0x20;
                uVar62 = CONCAT44(iVar14,&pFStack_220);
                if (pUVar30 != (UIComboBox *)0x0) {
                  auVar51._8_8_ = extraout_var_32._4_8_;
                  auVar51._0_8_ =
                       FloatVectorAdd(CONCAT44(extraout_r0_20,extraout_r0_20),
                                      CONCAT44(extraout_r0_21,extraout_r0_21),2);
                  auVar52._4_12_ = auVar51._4_12_;
                  auVar52._0_4_ = *(undefined4 *)(iVar15 + 0xc);
                  uVar62 = FixedToFP(auVar52._0_8_,0,0,0,0x20);
                  auVar53._0_8_ =
                       FloatVectorMult(CONCAT44(extraout_r0_22,extraout_r0_22),uVar62,2,0x20);
                  auVar53._8_8_ = auVar51._8_8_;
                  pvStack_290 = extraout_r0_19;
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
  pSStack_1ec = (System_Collections_ArrayList *)(uVar64 >> 0x20);
  fStack_1f8 = (float)uVar64;
  __this_07 = (UISliderSwitch *)(uVar1 >> 0x20);
  uVar63 = func_0x00e899f0();
  iVar14 = (int)((ulonglong)uVar63 >> 0x20);
  pUVar18 = (UISliderSwitch *)uVar63;
  pUStack_2d8 = (UIScroller *)(ResetUIWinConditionCmb + 1);
  uStack_2fc = in_q4._0_8_;
  pvVar34 = (void *)0x141e2f8;
  ppFStack_2f4 = ppFVar36;
  pUStack_2e4 = pUVar32;
  pppuStack_2dc = &ppuStack_1e8;
  if (cRam0141e2f8 == '\0') {
    fStack_2f0 = (float)uVar62;
    fStack_2ec = (float)uVar1;
    fStack_2e8 = (float)((ulonglong)uVar62 >> 0x20);
    pUStack_2e0 = __this_07;
    uVar9 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x49d);
    uVar1 = CONCAT44(pUStack_2e0,fStack_2ec);
    uVar62 = CONCAT44(fStack_2e8,fStack_2f0);
    *(undefined4 *)PTR_DAT_0127d408 = uVar9;
    cRam0141e2f8 = '\x01';
  }
  pUStack_2e0 = (UISliderSwitch *)(uVar1 >> 0x20);
  fStack_2ec = (float)uVar1;
  fStack_2e8 = (float)((ulonglong)uVar62 >> 0x20);
  fStack_2f0 = (float)uVar62;
  UStack_334.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_31c = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_318 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_314 = (void *)0x0;
  UStack_334.vModule = (void *)0x0;
  __this_06 = pUVar18;
  pvStack_310 = UStack_334.sDibInfo;
  pAStack_30c = pAStack_31c;
  pFStack_308 = pFStack_318;
  if ((UIComboBox *)pUVar18[1].m_Id != (UIComboBox *)0x0) {
    UIComboBox::Clear((UIComboBox *)pUVar18[1].m_Id,(void *)0x0);
    pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    uVar1 = CONCAT44(pUStack_2e0,fStack_2ec);
    uVar62 = CONCAT44(fStack_2e8,fStack_2f0);
    if (pRVar10 != (Res2DManager *)0x0) {
      pvVar34 = pRVar10->vUI;
    }
    if (pRVar10 != (Res2DManager *)0x0 && pvVar34 != (void *)0x0) {
      if (*(uint *)((int)pvVar34 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar1 = CONCAT44(pUStack_2e0,fStack_2ec);
      uVar62 = CONCAT44(fStack_2e8,fStack_2f0);
      if (iVar14 != 0) {
        uVar11 = *(uint *)(iVar14 + 0xc);
        ui_01 = *(UISliderSwitch **)((int)pvVar34 + 0x24);
        if (uVar11 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar11 = *(uint *)(iVar14 + 0xc);
        }
        if (uVar11 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar1 = CONCAT44(pUStack_2e0,fStack_2ec);
        uVar62 = CONCAT44(fStack_2e8,fStack_2f0);
        __this_07 = ui_01;
        if (ui_01 != (UISliderSwitch *)0x0) {
          UVar41 = UnitUI::GetModulePositionRect
                             (&UStack_334,(int)ui_01,0,(uint)*(byte *)(iVar14 + 0x11),
                              (void *)(uint)*(byte *)(iVar14 + 0x12));
          pvStack_314 = UStack_334.klass;
          pvStack_310 = UStack_334.monitor;
          pAStack_30c = UStack_334.vAnim;
          pFStack_308 = UStack_334.vFrame;
          __this_39.m_XMin = UnityEngine.Rect::get_y(UVar41,&pvStack_314);
          uVar1 = CONCAT44(pUStack_2e0,fStack_2ec);
          uVar62 = CONCAT44(fStack_2e8,fStack_2f0);
          __this_39.m_YMin = (float)extraout_var_39._0_4_;
          __this_39.m_Width = (float)extraout_var_39._4_4_;
          __this_39.m_Height = (float)extraout_var_39._8_4_;
          if (extraout_r2_00 != 0) {
            in_q4._4_4_ = extraout_r0_28;
            in_q4._0_4_ = extraout_r0_28;
            UnityEngine.Rect::get_height(__this_39,&pvStack_314);
            uVar1 = CONCAT44(pUStack_2e0,fStack_2ec);
            uVar62 = CONCAT44(fStack_2e8,fStack_2f0);
            auVar55._0_4_ = *(undefined4 *)(extraout_r2_00 + 0xc);
            auVar55._4_12_ = extraout_var_40;
            pUVar30 = (UIComboBox *)pUVar18[1].m_Id;
            uVar63 = FixedToFP(auVar55._0_8_,0,0,0,0x20);
            uVar63 = FloatVectorMult(CONCAT44(extraout_r0_29,extraout_r0_29),uVar63,2,0x20);
            __this_40._0_8_ = FloatVectorSub(in_q4._0_8_,uVar63,2,0x20);
            __this_40.m_Width = 10.0;
            __this_40.m_Height = 10.0;
            if (10.0 <= (float)__this_40._0_8_) {
              __this_06 = (UISliderSwitch *)&pvStack_314;
              __this_45.m_XMin = UnityEngine.Rect::get_x(__this_40,__this_06);
              __this_45.m_YMin = (float)extraout_var_46._0_4_;
              __this_45.m_Width = (float)extraout_var_46._4_4_;
              __this_45.m_Height = (float)extraout_var_46._8_4_;
              __this_46.m_XMin = UnityEngine.Rect::get_y(__this_45,__this_06);
              __this_46.m_YMin = (float)extraout_var_47._0_4_;
              __this_46.m_Width = (float)extraout_var_47._4_4_;
              __this_46.m_Height = (float)extraout_var_47._8_4_;
              __this_47.m_XMin = UnityEngine.Rect::get_height(__this_46,__this_06);
              __this_47.m_YMin = (float)extraout_var_48._0_4_;
              __this_47.m_Width = (float)extraout_var_48._4_4_;
              __this_47.m_Height = (float)extraout_var_48._8_4_;
              __this_48.m_XMin = UnityEngine.Rect::get_width(__this_47,__this_06);
              __this_48.m_YMin = (float)extraout_var_49._0_4_;
              __this_48.m_Width = (float)extraout_var_49._4_4_;
              __this_48.m_Height = (float)extraout_var_49._8_4_;
              UnityEngine.Rect::get_height(__this_48,__this_06);
              uVar1 = CONCAT44(pUStack_2e0,fStack_2ec);
              uVar62 = CONCAT44(fStack_2e8,fStack_2f0);
              __this_07 = pUVar18;
              if (pUVar30 != (UIComboBox *)0x0) {
                auVar58._0_4_ = *(undefined4 *)(extraout_r2_00 + 0xc);
                auVar58._4_12_ = extraout_var_50;
                uVar63 = FixedToFP(auVar58._0_8_,0,0,0,0x20);
                uVar62 = FloatVectorMult(CONCAT44(extraout_r0_34,extraout_r0_34),uVar63,2,0x20);
                FloatVectorSub(CONCAT44(extraout_r0_33,extraout_r0_33),uVar62,2,0x20);
                uVar62 = FloatVectorMult(CONCAT44(extraout_r0_35,extraout_r0_35),uVar63,2,0x20);
                UIComboBox::SetClipRect
                          (pUVar30,(float)uVar62,(float)((ulonglong)uVar62 >> 0x20),
                           extraout_var_50._4_4_,extraout_var_50._8_4_,method_06);
LAB_001cd092:
                puVar4 = PTR_DAT_0127ef98;
                puVar2 = PTR_DAT_0127d408;
                puVar3 = PTR_DAT_0127ccd8;
                uVar11 = 0;
                while( true ) {
                  uVar1 = CONCAT44(pUStack_2e0,fStack_2ec);
                  uVar62 = CONCAT44(fStack_2e8,fStack_2f0);
                  __this_06 = (UISliderSwitch *)0x0;
                  pUVar30 = (UIComboBox *)pUVar18[1].m_Id;
                  if (*(int *)(extraout_r2_00 + 0xc) <= (int)uVar11) break;
                  pUVar37 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
                  UIComboBox.UIItemIcon::_ctor(pUVar37,pUVar30,(void *)0x0);
                  uVar1 = CONCAT44(pUStack_2e0,fStack_2ec);
                  uVar62 = CONCAT44(fStack_2e8,fStack_2f0);
                  __this_07 = pUVar18;
                  if (pUVar37 == (UIComboBox_UIItemIcon *)0x0) goto LAB_001cd2d6;
                  uVar12 = *(uint *)(iVar14 + 0xc);
                  pUVar31 = pUVar37->m_background;
                  if (uVar12 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar12 = *(uint *)(iVar14 + 0xc);
                  }
                  if (uVar12 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar1 = CONCAT44(pUStack_2e0,fStack_2ec);
                  uVar62 = CONCAT44(fStack_2e8,fStack_2f0);
                  if (pUVar31 == (UIImage *)0x0) goto LAB_001cd2d6;
                  UIImage::AddObject(pUVar31,(UnitUI *)ui_01,(uint)*(byte *)(iVar14 + 0x11),
                                     (uint)*(byte *)(iVar14 + 0x13),(void *)0x0);
                  uVar1 = CONCAT44(pUStack_2e0,fStack_2ec);
                  uVar62 = CONCAT44(fStack_2e8,fStack_2f0);
                  pUVar31 = pUVar37->m_background;
                  if (pUVar31 == (UIImage *)0x0) goto LAB_001cd2d6;
                  UVar41 = UIImage::GetObjectRect((UIImage *)(auStack_354 + 0x10),pUVar31);
                  UIImage::set_Rect(pUVar31,UVar41,(void *)auStack_354._16_4_);
                  pFVar13 = pUVar37->m_text;
                  if (*(uint *)(extraout_r2_00 + 0xc) <= uVar11) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar15 = *(int *)puVar3;
                  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar15 = *(int *)puVar3;
                  }
                  uVar1 = CONCAT44(pUStack_2e0,fStack_2ec);
                  uVar62 = CONCAT44(fStack_2e8,fStack_2f0);
                  if (pUVar37->m_background == (UIImage *)0x0) goto LAB_001cd2d6;
                  iVar15 = *(int *)(iVar15 + 0x50);
                  pvVar34 = *(void **)(iVar15 + 0xf4);
                  __this_06 = *(UISliderSwitch **)(iVar15 + 0xfc);
                  __this_07 = *(UISliderSwitch **)(iVar15 + 0x100);
                  UVar41 = UIImage::get_Rect((UIImage *)auStack_354,pUVar37->m_background);
                  UStack_334.vModule = (void *)auStack_354._0_4_;
                  UStack_334.sDibInfo = (void *)auStack_354._4_4_;
                  pAStack_31c = (Anim *)auStack_354._8_4_;
                  pFStack_318 = (Frame *)auStack_354._12_4_;
                  UnityEngine.Rect::get_width(UVar41,&UStack_334.vModule);
                  uVar1 = CONCAT44(pUStack_2e0,fStack_2ec);
                  uVar62 = CONCAT44(fStack_2e8,fStack_2f0);
                  if (pFVar13 == (FrUIText *)0x0) goto LAB_001cd2d6;
                  color_02._8_8_ = extraout_var_51._4_8_;
                  color_02.g = (float)extraout_r0_36;
                  color_02.r = (float)extraout_r0_36;
                  FrUIText::Set(pFVar13,*(System_String **)puVar2,
                                *(System_String **)(extraout_r2_00 + 0x10 + uVar11 * 4),color_02,
                                width_02,pvVar34);
                  uVar1 = CONCAT44(pUStack_2e0,fStack_2ec);
                  uVar62 = CONCAT44(fStack_2e8,fStack_2f0);
                  if (pUVar37->m_text == (FrUIText *)0x0) goto LAB_001cd2d6;
                  FrUIText::set_AlignStyle(pUVar37->m_text,3,(void *)0x0);
                  uVar1 = CONCAT44(pUStack_2e0,fStack_2ec);
                  uVar62 = CONCAT44(fStack_2e8,fStack_2f0);
                  if (pUVar37->m_background == (UIImage *)0x0) goto LAB_001cd2d6;
                  pFVar13 = pUVar37->m_text;
                  UVar41 = UIImage::get_Rect((UIImage *)(auStack_37c + 0x18),pUVar37->m_background);
                  uVar1 = CONCAT44(pUStack_2e0,fStack_2ec);
                  uVar62 = CONCAT44(fStack_2e8,fStack_2f0);
                  __this_06 = (UISliderSwitch *)0x0;
                  __this_07 = pUVar18;
                  if (pFVar13 == (FrUIText *)0x0) goto LAB_001cd2d6;
                  FrUIText::set_Rect(pFVar13,UVar41,(void *)auStack_37c._24_4_);
                  uVar1 = CONCAT44(pUStack_2e0,fStack_2ec);
                  uVar62 = CONCAT44(fStack_2e8,fStack_2f0);
                  if ((float)pUVar18[1].m_Id == 0.0) goto LAB_001cd2d6;
                  UIComboBox.UIItemIcon::SetClip(pUVar37,UVar41,*(void **)(pUVar18[1].m_Id + 0x5c));
                  UIControl::set_Visible((UIControl *)pUVar37,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)pUVar37,false,(void *)0x0);
                  auStack_37c._20_4_ = 0.0;
                  auStack_37c._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar41._0_8_,UVar41.m_Width,UVar41.m_Height,auStack_37c + 0x10);
                  uVar1 = CONCAT44(pUStack_2e0,fStack_2ec);
                  uVar62 = CONCAT44(fStack_2e8,fStack_2f0);
                  (pUVar37->m_textOffsetLeftTop).x = (float)auStack_37c._16_4_;
                  (pUVar37->m_textOffsetLeftTop).y = (float)auStack_37c._20_4_;
                  if (pUVar37->m_background == (UIImage *)0x0) goto LAB_001cd2d6;
                  UVar41 = UIImage::get_Rect((UIImage *)auStack_37c,pUVar37->m_background);
                  UIComboBox.UIItemIcon::set_Rect(pUVar37,UVar41,(void *)auStack_37c._0_4_);
                  uVar1 = CONCAT44(pUStack_2e0,fStack_2ec);
                  uVar62 = CONCAT44(fStack_2e8,fStack_2f0);
                  if ((float)pUVar18[1].m_Id == 0.0) goto LAB_001cd2d6;
                  func_0x00e97d5c(&fStack_304,0x11);
                  (*(code *)*puStack_300)(fStack_304,pUVar37);
                  uVar11 = uVar11 + 1;
                }
                __this_07 = pUVar18;
                if (pUVar30 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(pUVar30,0,(void *)0x0);
                  return;
                }
              }
            }
            else if (pUVar30 != (UIComboBox *)0x0) {
              UIComboBox::SetComboBox(pUVar30,0,(void *)0x0);
              pUVar30 = (UIComboBox *)pUVar18[1].m_Id;
              __this_41.m_XMin = UnityEngine.Rect::get_x(__this_40,&pvStack_314);
              __this_41.m_YMin = (float)extraout_var_41._0_4_;
              __this_41.m_Width = (float)extraout_var_41._4_4_;
              __this_41.m_Height = (float)extraout_var_41._8_4_;
              __this_42.m_XMin = UnityEngine.Rect::get_y(__this_41,&pvStack_314);
              __this_42.m_YMin = (float)extraout_var_42._0_4_;
              __this_42.m_Width = (float)extraout_var_42._4_4_;
              __this_42.m_Height = (float)extraout_var_42._8_4_;
              __this_43.m_XMin = UnityEngine.Rect::get_height(__this_42,&pvStack_314);
              __this_43.m_YMin = (float)extraout_var_43._0_4_;
              __this_43.m_Width = (float)extraout_var_43._4_4_;
              __this_43.m_Height = (float)extraout_var_43._8_4_;
              __this_44.m_XMin = UnityEngine.Rect::get_width(__this_43,&pvStack_314);
              __this_44.m_YMin = (float)extraout_var_44._0_4_;
              __this_44.m_Width = (float)extraout_var_44._4_4_;
              __this_44.m_Height = (float)extraout_var_44._8_4_;
              UnityEngine.Rect::get_height(__this_44,&pvStack_314);
              uVar1 = CONCAT44(pUStack_2e0,fStack_2ec);
              uVar62 = CONCAT44(fStack_2e8,fStack_2f0);
              __this_06 = extraout_r0_30;
              __this_07 = (UISliderSwitch *)0x0;
              if (pUVar30 != (UIComboBox *)0x0) {
                auVar56._8_8_ = extraout_var_45._4_8_;
                auVar56._0_8_ =
                     FloatVectorAdd(CONCAT44(extraout_r0_30,extraout_r0_30),
                                    CONCAT44(extraout_r0_31,extraout_r0_31),2);
                auVar57._4_12_ = auVar56._4_12_;
                auVar57._0_4_ = *(undefined4 *)(extraout_r2_00 + 0xc);
                uVar62 = FixedToFP(auVar57._0_8_,0,0,0,0x20);
                uVar62 = FloatVectorMult(CONCAT44(extraout_r0_32,extraout_r0_32),uVar62,2,0x20);
                UIComboBox::SetClipRect
                          (pUVar30,(float)uVar62,(float)((ulonglong)uVar62 >> 0x20),
                           extraout_var_45._4_4_,extraout_var_45._8_4_,method_05);
                goto LAB_001cd092;
              }
            }
          }
        }
      }
    }
  }
LAB_001cd2d6:
  pUStack_2e0 = (UISliderSwitch *)(uVar1 >> 0x20);
  fStack_2ec = (float)uVar1;
  fStack_2e8 = (float)((ulonglong)uVar62 >> 0x20);
  fStack_2f0 = (float)uVar62;
  iVar14 = func_0x00e899f0();
  uStack_3c8 = 0x1cd2db;
  uStack_400 = in_q4._0_8_;
  uStack_3f8 = in_q4._8_8_;
  pUStack_42c = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_428 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_424 = *(UIScroller **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_10 = &pUStack_410;
  ppFVar36 = &pFStack_420;
  auStack_450._16_8_ = ZEXT48(pUStack_42c) << 0x20;
  auStack_450._28_4_ = pUStack_424;
  auStack_450._24_4_ = pUStack_428;
  pUStack_410 = (UIComboBox *)0x0;
  pFStack_420 = (FrUIText *)0x0;
  pFStack_430 = (FrUIText *)0x0;
  pUStack_41c = pUStack_42c;
  pUStack_418 = pUStack_428;
  pUStack_414 = pUStack_424;
  pUStack_40c = pUStack_42c;
  pUStack_408 = pUStack_428;
  pUStack_404 = pUStack_424;
  ppppuStack_3cc = &pppuStack_2dc;
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    __this_06 = pRVar10->vUI;
  }
  if (pRVar10 != (Res2DManager *)0x0 && __this_06 != (UISliderSwitch *)0x0) {
    if ((uint)__this_06->m_Id < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UISliderSwitch **)(iVar14 + 0x7c) != (UISliderSwitch *)0x0) {
      __this_06 = (UISliderSwitch *)(__this_06->m_ClipRect).m_XMin;
      __this_07 = (UISliderSwitch *)0x0;
      UISliderSwitch::SetBackground
                (*(UISliderSwitch **)(iVar14 + 0x7c),(UnitUI *)__this_06,3,9,(void *)0x0);
      if (*(UISliderSwitch **)(iVar14 + 0x7c) != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider
                  (*(UISliderSwitch **)(iVar14 + 0x7c),(UnitUI *)__this_06,3,8,(void *)0x0);
        __this_06 = *(UISliderSwitch **)(iVar14 + 0x7c);
        pUVar31 = extraout_r1;
        if (__this_06 != (UISliderSwitch *)0x0) {
          pUVar31 = __this_06->backgroundImg;
        }
        if (__this_06 != (UISliderSwitch *)0x0 && pUVar31 != (UIImage *)0x0) {
          __this_07 = (UISliderSwitch *)(auStack_470 + 0x20);
          UVar41 = UIImage::get_Rect((UIImage *)__this_07,pUVar31);
          pUStack_410 = (UIComboBox *)auStack_450._0_4_;
          pUStack_40c = (UIImage *)auStack_450._4_4_;
          pUStack_408 = (UIImage *)auStack_450._8_4_;
          pUStack_404 = (UIScroller *)auStack_450._12_4_;
          UnityEngine.Rect::get_x(UVar41,method_10);
          iVar15 = *(int *)(iVar14 + 0x7c);
          pvVar34 = extraout_r1_00;
          if (iVar15 != 0) {
            pvVar34 = *(void **)(iVar15 + 0x54);
          }
          method_10 = extraout_r0_37;
          if (iVar15 != 0 && pvVar34 != (void *)0x0) {
            __this_07 = (UISliderSwitch *)(auStack_470 + 0x10);
            UVar41 = UIImage::get_Rect((UIImage *)__this_07,pvVar34);
            pFStack_420 = (FrUIText *)auStack_470._16_4_;
            pUStack_41c = pUStack_45c;
            pUStack_418 = pUStack_458;
            pUStack_414 = pUStack_454;
            UnityEngine.Rect::get_y(UVar41,ppFVar36);
            iVar15 = *(int *)(iVar14 + 0x7c);
            pvVar34 = extraout_r1_01;
            if (iVar15 != 0) {
              pvVar34 = *(void **)(iVar15 + 0x54);
            }
            ppFVar36 = extraout_r0_38;
            if (iVar15 != 0 && pvVar34 != (void *)0x0) {
              __this_07 = (UISliderSwitch *)auStack_470;
              UVar41 = UIImage::get_Rect((UIImage *)__this_07,pvVar34);
              pFStack_430 = (FrUIText *)auStack_470._0_4_;
              pUStack_42c = (UIImage *)auStack_470._4_4_;
              pUStack_428 = (UIImage *)auStack_470._8_4_;
              pUStack_424 = (UIScroller *)auStack_470._12_4_;
              UnityEngine.Rect::get_width(UVar41,&pFStack_430);
              iVar15 = *(int *)(iVar14 + 0x7c);
              pvVar34 = (void *)0x0;
              if (iVar15 != 0) {
                pvVar34 = *(void **)(iVar15 + 0x54);
              }
              if (iVar15 != 0 && pvVar34 != (void *)0x0) {
                __this_07 = (UISliderSwitch *)(auStack_490 + 0x10);
                auVar60._8_8_ = in_q4._8_8_;
                auVar60._4_4_ = extraout_r0_37;
                auVar60._0_4_ = extraout_r0_37;
                method_10 = (UIComboBox **)0x0;
                UVar41 = UIImage::get_Rect((UIImage *)__this_07,pvVar34);
                in_q4._8_8_ = FloatVectorAdd(CONCAT44(extraout_r0_39,extraout_r0_39),
                                             0xc0000000c0000000,2);
                in_q4._0_8_ = FloatVectorAdd(auVar60._0_8_,0x3f8000003f800000,2);
                auStack_450._16_8_ = auStack_490._16_8_;
                auStack_450._24_8_ = auStack_490._24_8_;
                fVar40 = UnityEngine.Rect::get_height(UVar41,auStack_450 + 0x10);
                UISliderSwitch::SetClipRect
                          (__this_06,fVar40,extraout_var_52._0_4_,extraout_var_52._4_4_,
                           extraout_var_52._8_4_,in_q4._0_4_);
                __this_06 = *(UISliderSwitch **)(iVar14 + 0x7c);
                pUVar31 = extraout_r1_02;
                if (__this_06 != (UISliderSwitch *)0x0) {
                  pUVar31 = __this_06->backgroundImg;
                }
                if (__this_06 != (UISliderSwitch *)0x0 && pUVar31 != (UIImage *)0x0) {
                  __this_07 = (UISliderSwitch *)0x0;
                  UVar41 = UIImage::get_Rect((UIImage *)auStack_490,pUVar31);
                  rct.m_XMin = UVar41.m_Height;
                  rct.m_YMin = (float)extraout_s4;
                  rct.m_Height = (float)extraout_s6;
                  rct.m_Width = (float)extraout_s5;
                  UISliderSwitch::SetScroller
                            (__this_06,UVar41.m_XMin,UVar41.m_YMin,UVar41.m_Width,rct,(void *)0x0);
                  if (*(UISliderSwitch **)(iVar14 + 0x7c) != (UISliderSwitch *)0x0) {
                    UISliderSwitch::SetSelection(*(UISliderSwitch **)(iVar14 + 0x7c),0,(void *)0x0);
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
  pCVar38 = (CreateRoomUI *)func_0x00e899f0();
  uStack_4b4 = 0x1cd48d;
  pvVar34 = (void *)0x141e2e0;
  iStack_4c4 = iVar14;
  pUStack_4c0 = __this_06;
  pUStack_4bc = __this_07;
  pppppvStack_4b8 = &ppppuStack_3cc;
  if (cRam0141e2e0 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x379);
    *(undefined4 *)PTR_DAT_0127ed14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    cRam0141e2e0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar19 != (GameApp *)0x0) &&
     (__this_00 = GameApp::GetGameMode(pGVar19,(void *)0x0), __this_00 != (GameMode *)0x0)) {
    bVar7 = GameMode::IsCoopMode(__this_00,pCVar38->gameMode,(void *)0x0);
    if (bVar7) {
      if (pCVar38->gameModeCoopCmb != (UIComboBox *)0x0) {
        UIControl::set_Visible((UIControl *)pCVar38->gameModeCoopCmb,true,(void *)0x0);
        if (pCVar38->gameModeCoopCmb != (UIComboBox *)0x0) {
          UIControl::set_Enable((UIControl *)pCVar38->gameModeCoopCmb,true,(void *)0x0);
          if (pCVar38->playerNumCmb != (UIComboBox *)0x0) {
            UIControl::set_Visible((UIControl *)pCVar38->playerNumCmb,true,(void *)0x0);
            if (pCVar38->playerNumCmb != (UIComboBox *)0x0) {
              UIControl::set_Enable((UIControl *)pCVar38->playerNumCmb,true,(void *)0x0);
              if (pCVar38->gameModeVSCmb != (UIComboBox *)0x0) {
                UIControl::set_Visible((UIControl *)pCVar38->gameModeVSCmb,false,(void *)0x0);
                if (pCVar38->gameModeVSCmb != (UIComboBox *)0x0) {
                  UIControl::set_Enable((UIControl *)pCVar38->gameModeVSCmb,false,(void *)0x0);
                  if (pCVar38->gameModeVSCmb != (UIComboBox *)0x0) {
                    UIComboBox::SetState(pCVar38->gameModeVSCmb,3,(void *)0x0);
                    if (pCVar38->winConditionCmb != (UIComboBox *)0x0) {
                      UIControl::set_Visible
                                ((UIControl *)pCVar38->winConditionCmb,false,(void *)0x0);
                      if (pCVar38->winValueCmb != (UIComboBox *)0x0) {
                        UIControl::set_Visible((UIControl *)pCVar38->winValueCmb,false,(void *)0x0);
LAB_001cd778:
                        if (pCVar38->balanceSwitch != (UISliderSwitch *)0x0) {
                          UIControl::set_Visible
                                    ((UIControl *)pCVar38->balanceSwitch,false,(void *)0x0);
                          pUVar20 = pCVar38->balanceImg;
                          if (pUVar20 != (UITextImage *)0x0) {
                            bVar7 = false;
code_r0x000ee730:
                            pUVar20->m_Visible = bVar7;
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
    else if (pCVar38->gameModeVSCmb != (UIComboBox *)0x0) {
      UIControl::set_Visible((UIControl *)pCVar38->gameModeVSCmb,true,(void *)0x0);
      if (pCVar38->gameModeVSCmb != (UIComboBox *)0x0) {
        UIControl::set_Enable((UIControl *)pCVar38->gameModeVSCmb,true,(void *)0x0);
        if (pCVar38->gameModeCoopCmb != (UIComboBox *)0x0) {
          UIControl::set_Visible((UIControl *)pCVar38->gameModeCoopCmb,false,(void *)0x0);
          if (pCVar38->gameModeCoopCmb != (UIComboBox *)0x0) {
            UIControl::set_Enable((UIControl *)pCVar38->gameModeCoopCmb,false,(void *)0x0);
            if (pCVar38->gameModeCoopCmb != (UIComboBox *)0x0) {
              UIComboBox::SetState(pCVar38->gameModeCoopCmb,3,(void *)0x0);
              if (pCVar38->playerNumCmb != (UIComboBox *)0x0) {
                UIControl::set_Visible((UIControl *)pCVar38->playerNumCmb,false,(void *)0x0);
                if (pCVar38->playerNumCmb != (UIComboBox *)0x0) {
                  UIControl::set_Enable((UIControl *)pCVar38->playerNumCmb,false,(void *)0x0);
                  if (pCVar38->playerNumCmb != (UIComboBox *)0x0) {
                    UIComboBox::SetState(pCVar38->playerNumCmb,3,(void *)0x0);
                    if (pCVar38->winConditionCmb != (UIComboBox *)0x0) {
                      UIControl::set_Visible((UIControl *)pCVar38->winConditionCmb,true,(void *)0x0)
                      ;
                      if (pCVar38->winValueCmb != (UIComboBox *)0x0) {
                        pvVar34 = (void *)0x1;
                        UIControl::set_Visible((UIControl *)pCVar38->winValueCmb,true,(void *)0x0);
                        if (((uint)pCVar38->gameMode < 10) &&
                           ((1 << (pCVar38->gameMode & 0xffU) & 0x360U) != 0)) {
                          if (pCVar38->winConditionCmb != (UIComboBox *)0x0) {
                            UIComboBox::SetSelection(pCVar38->winConditionCmb,0,(void *)0x0);
                            pUVar30 = pCVar38->winConditionCmb;
                            if (pUVar30 != (UIComboBox *)0x0) {
                              bVar7 = false;
                              goto LAB_001cd69a;
                            }
                          }
                        }
                        else {
                          pUVar30 = pCVar38->winConditionCmb;
                          if (pUVar30 != (UIComboBox *)0x0) {
                            bVar7 = true;
LAB_001cd69a:
                            UIControl::set_Enable((UIControl *)pUVar30,bVar7,(void *)0x0);
                            if (pCVar38->winConditionCmb != (UIComboBox *)0x0) {
                              bVar8 = UIComboBox::GetSelectIndex
                                                (pCVar38->winConditionCmb,(void *)0x0);
                              puVar3 = PTR_DAT_0127ed14;
                              iVar14 = *(int *)PTR_DAT_0127ed14;
                              pvVar29 = extraout_r3;
                              if (bVar8 == 0) {
                                if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar14 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar14 = *(int *)puVar3;
                                  pvVar29 = extraout_r3_02;
                                }
                                __this_07 = (UISliderSwitch *)PTR_DAT_0127ccd8;
                                iVar15 = *(int *)PTR_DAT_0127ccd8;
                                pvVar34 = *(void **)(*(int *)(iVar14 + 0x50) + 0x20);
                                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar15 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar15 = *(int *)__this_07;
                                  pvVar29 = extraout_r3_03;
                                }
                                pvVar27 = *(void **)(*(int *)(iVar15 + 0x50) + 0x98);
                              }
                              else {
                                if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar14 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar14 = *(int *)puVar3;
                                  pvVar29 = extraout_r3_00;
                                }
                                __this_07 = (UISliderSwitch *)PTR_DAT_0127ccd8;
                                iVar15 = *(int *)PTR_DAT_0127ccd8;
                                pvVar34 = *(void **)(*(int *)(iVar14 + 0x50) + 0x20);
                                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar15 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar15 = *(int *)__this_07;
                                  pvVar29 = extraout_r3_01;
                                }
                                pvVar27 = *(void **)(*(int *)(iVar15 + 0x50) + 0x9c);
                              }
                              ResetUIWinValueCmb(pCVar38,pvVar34,pvVar27,pvVar29);
                              if ((9 < (uint)pCVar38->gameMode) ||
                                 ((1 << (pCVar38->gameMode & 0xffU) & 0x330U) == 0))
                              goto LAB_001cd778;
                              if (pCVar38->balanceSwitch != (UISliderSwitch *)0x0) {
                                UIControl::set_Visible
                                          ((UIControl *)pCVar38->balanceSwitch,true,(void *)0x0);
                                pUVar20 = pCVar38->balanceImg;
                                if (pUVar20 != (UITextImage *)0x0) {
                                  bVar7 = true;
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
  uStack_4c8 = 0x1cd799;
  pvVar29 = (void *)0x141e2cc;
  ppUStack_4e4 = method_10;
  ppFStack_4e0 = &pFStack_430;
  ppFStack_4dc = ppFVar36;
  pCStack_4d8 = pCVar38;
  pvStack_4d4 = pvVar34;
  pUStack_4d0 = __this_07;
  pppppuStack_4cc = &pppppvStack_4b8;
  if (cRam0141e2cc == '\0') {
    uVar9 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
    uVar9 = func_0x00e8e7f8(899);
    *(undefined4 *)PTR_DAT_0127efdc = uVar9;
    uVar9 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    cRam0141e2cc = '\x01';
  }
  pvStack_508 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_504 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_500 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_4fc = (void *)0x0;
  pvStack_50c = (void *)0x0;
  pUVar21 = (UISliderNetStage *)pUVar31[2].m_Rect.m_Width;
  __this_08 = pUVar31;
  pvStack_4f8 = pvStack_508;
  pUStack_4f4 = pUStack_504;
  pFStack_4f0 = pFStack_500;
  if (pUVar21 != (UISliderNetStage *)0x0) {
    UISliderNetStage::Clear(pUVar21,(void *)0x0);
    pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar10 != (Res2DManager *)0x0) {
      pvVar29 = pRVar10->vUI;
    }
    if (pRVar10 != (Res2DManager *)0x0 && pvVar29 != (void *)0x0) {
      if (*(uint *)((int)pvVar29 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar32 = *(UnitUI **)((int)pvVar29 + 0x24);
      pUVar31[2].m_ClipRect.m_XMin = 0.0;
      puVar3 = PTR_DAT_0127cb44;
      fVar40 = pUVar31[3].m_Rect.m_Height;
      if (fVar40 == 2.8026e-45) {
        iVar14 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar3;
        }
        pfVar22 = (float *)(*(int *)(iVar14 + 0x50) + 0x60);
        fVar40 = *pfVar22;
      }
      else {
        iVar14 = *(int *)PTR_DAT_0127cb44;
        if (fVar40 == 1.4013e-45) {
          if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar14 = *(int *)puVar3;
          }
          pfVar22 = (float *)(*(int *)(iVar14 + 0x50) + 100);
          fVar40 = *pfVar22;
        }
        else {
          if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar14 = *(int *)puVar3;
          }
          pfVar22 = (float *)(*(int *)(iVar14 + 0x50) + 0x5c);
          fVar40 = *pfVar22;
        }
      }
      pUVar31[2].m_ClipRect.m_XMin = fVar40;
      puVar6 = PTR_DAT_0127efdc;
      puVar5 = PTR_DAT_0127d3a0;
      puVar4 = PTR_DAT_0127ccd8;
      puVar2 = PTR_DAT_0127cb44;
      puVar3 = PTR_DAT_0127cb14;
      fVar40 = *pfVar22;
      if (0 < (int)fVar40) {
        iVar14 = 0;
        do {
          __this_01 = (UISliderNetStage_UIStageIcon *)func_0x00e919f4(*(undefined4 *)puVar6);
          UISliderNetStage.UIStageIcon::_ctor(__this_01,(void *)0x0);
          pUVar23 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
          UIImage::_ctor(pUVar23,(void *)0x0);
          __this_08 = pUVar31;
          if (__this_01 == (UISliderNetStage_UIStageIcon *)0x0) goto LAB_001cdd18;
          __this_01->m_background = pUVar23;
          __this_08 = (UIImage *)pUVar31[3].m_Rect.m_Height;
          iVar15 = ___modsi3(iVar14,pUVar31[2].m_ClipRect.m_XMin);
          if (__this_08 == (UIImage *)0x1) {
            if (pUVar23 == (UIImage *)0x0) goto LAB_001cdd18;
            iVar17 = 4;
          }
          else if (__this_08 == (UIImage *)0x2) {
            if (pUVar23 == (UIImage *)0x0) goto LAB_001cdd18;
            iVar17 = 5;
          }
          else {
            if (pUVar23 == (UIImage *)0x0) goto LAB_001cdd18;
            iVar17 = 6;
          }
          UIImage::AddObject(pUVar23,pUVar32,iVar17,iVar15,(void *)0x0);
          pUVar23 = __this_01->m_background;
          __this_08 = (UIImage *)0x0;
          if (pUVar23 == (UIImage *)0x0) goto LAB_001cdd18;
          UVar41 = UIImage::GetObjectRect((UIImage *)(auStack_52c + 0x10),pUVar23);
          UIImage::set_Rect(pUVar23,UVar41,(void *)auStack_52c._16_4_);
          pUVar23 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
          UIImage::_ctor(pUVar23,(void *)0x0);
          __this_01->m_Lock = pUVar23;
          __this_08 = (UIImage *)0x0;
          if (pUVar23 == (UIImage *)0x0) goto LAB_001cdd18;
          UIImage::AddObject(pUVar23,pUVar32,0,0x60,(void *)0x0);
          pUVar23 = __this_01->m_Lock;
          __this_08 = (UIImage *)0x0;
          if (pUVar23 == (UIImage *)0x0) goto LAB_001cdd18;
          UVar41 = UIImage::GetObjectRect((UIImage *)auStack_52c,pUVar23);
          UIImage::set_Rect(pUVar23,UVar41,(void *)auStack_52c._0_4_);
          __this_01->m_bLock = false;
          fVar24 = pUVar31[3].m_Rect.m_Height;
          pvVar34 = extraout_r3_04;
          if (fVar24 == 1.4013e-45) {
            iVar17 = *(int *)puVar2;
            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar17 = *(int *)puVar2;
              pvVar34 = extraout_r3_05;
            }
            if (*(int *)(*(int *)(iVar17 + 0x50) + 0x50) <= iVar15) {
LAB_001cdace:
              fVar24 = pUVar31[3].m_Rect.m_Height;
              goto LAB_001cdad2;
            }
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            __this_08 = pUVar31;
            if (pGVar19 == (GameApp *)0x0) goto LAB_001cdd18;
            __this_02 = GameApp::GetUserState(pGVar19,(void *)0x0);
            if (__this_02 == (UserState *)0x0) goto LAB_001cdd18;
            piVar25 = UserState::GetStageState(__this_02,(void *)0x0);
            if (piVar25 == (int *)0x0) goto LAB_001cdd18;
            pvVar34 = extraout_r3_06;
            if (*(char *)((int)piVar25 +
                         iVar15 * *(int *)(*piVar25 + 0x80) * *(int *)(piVar25[2] + 8) + 0x10) !=
                '\0') goto LAB_001cdace;
LAB_001cdb00:
            __this_01->m_bLock = true;
          }
          else {
LAB_001cdad2:
            if (fVar24 == 1.26117e-44) {
              iVar17 = *(int *)puVar4;
              if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar17 = *(int *)puVar4;
                pvVar34 = extraout_r3_07;
              }
              bVar7 = IsUnlockMapForVS(*(CreateRoomUI **)(iVar17 + 0x50),iVar15,
                                       (*(CreateRoomUI **)(iVar17 + 0x50))->rankLowerMaskImg,pvVar34
                                      );
              if (!bVar7) goto LAB_001cdb00;
            }
          }
          UIControl::set_Id((UIControl *)__this_01,iVar15,(void *)0x0);
          __this_08 = pUVar31;
          if (__this_01->m_background == (UIImage *)0x0) goto LAB_001cdd18;
          UVar41 = UIImage::get_Rect((UIImage *)(auStack_54c + 0x10),__this_01->m_background);
          UISliderNetStage.UIStageIcon::set_Rect(__this_01,UVar41,(void *)auStack_54c._16_4_);
          func_0x00e97d5c(&fStack_4ec,0xe,__this_01);
          (*(code *)*puStack_4e8)(fStack_4ec);
          if (pUVar31[2].m_Rect.m_Width == 0.0) goto LAB_001cdd18;
          func_0x00e97d5c(&fStack_4ec,0x11);
          (*(code *)*puStack_4e8)(fStack_4ec,__this_01);
          iVar14 = iVar14 + 1;
        } while (iVar14 < (int)fVar40);
      }
      __this_08 = pUVar31;
      if (pUVar32 != (UnitUI *)0x0) {
        UVar41 = UnitUI::GetModulePositionRect((UnitUI *)auStack_54c,(int)pUVar32,0,0,(void *)0x2c);
        pvStack_4fc = (void *)auStack_54c._0_4_;
        pvStack_4f8 = (void *)auStack_54c._4_4_;
        pUStack_4f4 = (UIImage *)auStack_54c._8_4_;
        pFStack_4f0 = (Frame *)auStack_54c._12_4_;
        __this_49.m_XMin = UnityEngine.Rect::get_x(UVar41,&pvStack_4fc);
        __this_49.m_YMin = (float)extraout_var_53._0_4_;
        __this_49.m_Width = (float)extraout_var_53._4_4_;
        __this_49.m_Height = (float)extraout_var_53._8_4_;
        __this_50.m_XMin = UnityEngine.Rect::get_y(__this_49,&pvStack_4fc);
        __this_50.m_YMin = (float)extraout_var_54._0_4_;
        __this_50.m_Width = (float)extraout_var_54._4_4_;
        __this_50.m_Height = (float)extraout_var_54._8_4_;
        __this_51.m_XMin = UnityEngine.Rect::get_width(__this_50,&pvStack_4fc);
        __this_51.m_YMin = (float)extraout_var_55._0_4_;
        __this_51.m_Width = (float)extraout_var_55._4_4_;
        __this_51.m_Height = (float)extraout_var_55._8_4_;
        __this_52.m_XMin = UnityEngine.Rect::get_height(__this_51,&pvStack_4fc);
        __this_52.m_YMin = (float)extraout_var_56._0_4_;
        __this_52.m_Width = (float)extraout_var_56._4_4_;
        __this_52.m_Height = (float)extraout_var_56._8_4_;
        UnityEngine.Rect::_ctor(__this_52,left,top,width_03,height,&pvStack_50c);
        pUVar21 = (UISliderNetStage *)pUVar31[2].m_Rect.m_Width;
        __this_08 = extraout_r0_40;
        if (pUVar21 != (UISliderNetStage *)0x0) {
          UISliderNetStage::SetClipRect(pUVar21,__this_52,pvStack_50c);
          pUVar23 = pUStack_504;
          pUVar21 = (UISliderNetStage *)pUVar31[2].m_Rect.m_Width;
          __this_08 = (UIImage *)0x0;
          if (pUVar21 != (UISliderNetStage *)0x0) {
            auVar59._4_12_ = __this_52._4_12_;
            auVar59._0_4_ = 0x43340000;
            uVar62 = FixedToFP(CONCAT44(fVar40,fVar40),0,0,0,0x20);
            uVar62 = FloatVectorMult(uVar62,auVar59._0_8_,2,0x20);
            rct_00.m_XMin = __this_52.m_Height;
            rct_00.m_YMin = (float)extraout_s4_00;
            rct_00.m_Height = (float)extraout_s6_00;
            rct_00.m_Width = (float)extraout_s5_00;
            UISliderNetStage::SetScroller
                      (pUVar21,(float)uVar62,(float)((ulonglong)uVar62 >> 0x20),__this_52.m_Width,
                       rct_00,(void *)0x0);
            __this_08 = (UIImage *)PTR_DAT_0127cb44;
            fVar40 = pUVar31[3].m_Rect.m_Height;
            if (fVar40 == 1.26117e-44) {
              iVar14 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar14 = *(int *)__this_08;
              }
              iVar14 = *(int *)(iVar14 + 0x50);
              iVar17 = *(int *)(iVar14 + 0x60);
              iVar15 = *(int *)(iVar14 + 100);
              bVar8 = ((char)iVar15 + (char)iVar17 + (char)*(undefined4 *)(iVar14 + 0x5c)) - 1;
              *(byte *)&pUVar31[2].m_ClipRect.m_YMin = bVar8;
              pUVar21 = (UISliderNetStage *)pUVar31[2].m_Rect.m_Width;
              __this_08 = pUVar23;
              if (pUVar21 != (UISliderNetStage *)0x0) {
                uVar11 = ((uint)bVar8 - iVar17) - iVar15;
                goto LAB_001cdd0a;
              }
            }
            else if (fVar40 == 2.8026e-45) {
              bVar8 = *(byte *)&pUVar31[2].m_ClipRect.m_YMin;
              pUVar21 = (UISliderNetStage *)pUVar31[2].m_Rect.m_Width;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (pUVar21 != (UISliderNetStage *)0x0) {
                uVar11 = (uint)bVar8 - *(int *)(*(int *)(*(int *)__this_08 + 0x50) + 100);
                goto LAB_001cdd0a;
              }
            }
            else if (fVar40 == 1.4013e-45) {
              pUVar21 = (UISliderNetStage *)pUVar31[2].m_Rect.m_Width;
              __this_08 = pUVar23;
              if (pUVar21 != (UISliderNetStage *)0x0) {
                uVar11 = (uint)*(byte *)&pUVar31[2].m_ClipRect.m_YMin;
                goto LAB_001cdd0a;
              }
            }
            else {
              bVar8 = *(byte *)&pUVar31[2].m_ClipRect.m_YMin;
              pUVar21 = (UISliderNetStage *)pUVar31[2].m_Rect.m_Width;
              iVar14 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar14 = *(int *)__this_08;
              }
              if (pUVar21 != (UISliderNetStage *)0x0) {
                uVar11 = ((uint)bVar8 - *(int *)(*(int *)(iVar14 + 0x50) + 0x60)) -
                         *(int *)(*(int *)(iVar14 + 0x50) + 100);
LAB_001cdd0a:
                UISliderNetStage::SetSelection(pUVar21,uVar11,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_001cdd18:
  pCVar38 = (CreateRoomUI *)func_0x00e899f0();
  uStack_588 = 0x1cdd1d;
  uStack_5e0 = in_q4._0_8_;
  UStack_5d8._0_8_ = in_q4._8_8_;
  pvVar34 = (void *)0x141e2d4;
  pppppuStack_58c = &pppppuStack_4cc;
  if (cRam0141e2d4 == '\0') {
    uVar9 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
    cRam0141e2d4 = '\x01';
  }
  pvVar29 = (void *)0x0;
  pvVar27 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar61 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar40 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar31 = (UIImage *)(auStack_608 + 0x10);
  auStack_608._16_4_ = (void *)0x0;
  auStack_608._20_4_ = pvVar27;
  auStack_608._24_4_ = pvVar61;
  auStack_608._28_4_ = fVar40;
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pvVar34 = pRVar10->vUI;
  }
  pCVar33 = pCVar38;
  if (pRVar10 != (Res2DManager *)0x0 && pvVar34 != (void *)0x0) {
    if (*(uint *)((int)pvVar34 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_08 = (UIImage *)PTR_DAT_0127cb44;
    iVar14 = *(int *)((int)pvVar34 + 0x24);
    if (pCVar38->gameMode == 2) {
      iVar15 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)__this_08;
      }
      piVar25 = (int *)(*(int *)(iVar15 + 0x50) + 0x60);
    }
    else {
      iVar15 = *(int *)PTR_DAT_0127cb44;
      if (pCVar38->gameMode == 1) {
        if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)__this_08;
        }
        piVar25 = (int *)(*(int *)(iVar15 + 0x50) + 100);
      }
      else {
        if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)__this_08;
        }
        piVar25 = (int *)(*(int *)(iVar15 + 0x50) + 0x5c);
      }
    }
    pvVar34 = (void *)0x0;
    if (iVar14 != 0) {
      iVar15 = *piVar25;
      UVar41 = UnitUI::GetModulePositionRect((UnitUI *)auStack_608,iVar14,0,0,(void *)0x5f);
      auStack_608._16_4_ = auStack_608._0_4_;
      auStack_608._20_4_ = auStack_608._4_4_;
      auStack_608._24_4_ = auStack_608._8_4_;
      auStack_608._28_4_ = auStack_608._12_4_;
      __this_53.m_XMin = UnityEngine.Rect::get_y(UVar41,pUVar31);
      __this_53.m_YMin = (float)extraout_var_57._0_4_;
      __this_53.m_Width = (float)extraout_var_57._4_4_;
      __this_53.m_Height = (float)extraout_var_57._8_4_;
      UnityEngine.Rect::get_height(__this_53,pUVar31);
      pvVar34 = extraout_r0_41;
      __this_08 = (UIImage *)auStack_608;
      if (pCVar38->pageNavImg != (void *)0x0) {
        iVar14 = iVar15 * 0x20 + -0x20;
        uVar62 = FloatVectorMult(CONCAT44(extraout_r0_42,extraout_r0_42),0x3f0000003f000000,2,0x20);
        pvVar34 = (void *)0x0;
        uVar63 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
        uVar62 = FloatVectorAdd(CONCAT44(extraout_r0_41,extraout_r0_41),uVar62,2);
        uVar63 = FloatVectorMult(uVar63,0x3f0000003f000000,2,0x20);
        uVar62 = FloatVectorSub(uVar62,uVar63,2,0x20);
        do {
          func_0x00e97d5c((UIImage *)&pvStack_5e8,0x14);
          iVar14 = (*(code *)*puStack_5e4)(pvStack_5e8);
          if (iVar14 <= (int)pvVar34) {
            pUVar31 = pCVar38->pageNavImg;
            __this_08 = pCVar38->selectStagePageImg;
            bVar8 = ConvertToUIIndex(pCVar38,pCVar38->stageIdx,method_08);
            pvVar34 = (void *)(uint)bVar8;
            pCVar33 = pCVar38;
            if (pUVar31 != (UIImage *)0x0) {
              func_0x00e97d5c(&pvStack_5e8,0x1f,pUVar31);
              pvVar29 = (void *)(*(code *)*puStack_5e4)(pvStack_5e8,pvVar34);
              if (pvVar29 != (void *)0x0) {
                UVar41 = UIImage::get_Rect((UIImage *)auStack_628,pvVar29);
                if (__this_08 != (UIImage *)0x0) {
                  UIImage::set_Rect(__this_08,UVar41,(void *)auStack_628._0_4_);
                  return;
                }
              }
            }
            break;
          }
          pCVar33 = pCVar38;
          __this_08 = (UIImage *)&pvStack_5e8;
          if (pCVar38->pageNavImg == (void *)0x0) break;
          func_0x00e97d5c((UIImage *)&pvStack_5e8,0x1f);
          pUVar23 = (UIImage *)(*(code *)*puStack_5e4)(pvStack_5e8,pvVar34);
          __this_54.m_YMin = (float)extraout_var_58._0_4_;
          __this_54.m_Width = (float)extraout_var_58._4_4_;
          __this_54.m_Height = (float)extraout_var_58._8_4_;
          __this_54.m_XMin = extraout_s0;
          method_00 = auStack_608 + 0x10;
          __this_55.m_XMin = UnityEngine.Rect::get_x(__this_54,method_00);
          __this_55.m_YMin = (float)extraout_var_59._0_4_;
          __this_55.m_Width = (float)extraout_var_59._4_4_;
          __this_55.m_Height = (float)extraout_var_59._8_4_;
          __this_56.m_XMin = UnityEngine.Rect::get_height(__this_55,method_00);
          __this_56.m_YMin = (float)extraout_var_60._0_4_;
          __this_56.m_Width = (float)extraout_var_60._4_4_;
          __this_56.m_Height = (float)extraout_var_60._8_4_;
          uVar63 = FloatVectorMult(CONCAT44(extraout_r0_43,extraout_r0_43),0xbf000000bf000000,2,0x20
                                  );
          FloatVectorAdd(uVar62,uVar63,2);
          __this_57.m_XMin = UnityEngine.Rect::get_width(__this_56,method_00);
          __this_57.m_YMin = (float)extraout_var_61._0_4_;
          __this_57.m_Width = (float)extraout_var_61._4_4_;
          __this_57.m_Height = (float)extraout_var_61._8_4_;
          __this_58.m_XMin = UnityEngine.Rect::get_height(__this_57,method_00);
          __this_58.m_YMin = (float)extraout_var_62._0_4_;
          __this_58.m_Width = (float)extraout_var_62._4_4_;
          __this_58.m_Height = (float)extraout_var_62._8_4_;
          auStack_628._16_4_ = pvVar29;
          auStack_628._20_4_ = pvVar27;
          auStack_628._24_4_ = pvVar61;
          auStack_628._28_4_ = fVar40;
          UnityEngine.Rect::_ctor(__this_58,left_00,top_00,width_04,height_00,auStack_628 + 0x10);
          pCVar33 = (CreateRoomUI *)0x0;
          __this_08 = (UIImage *)0x0;
          pUVar31 = (UIImage *)&pvStack_5e8;
          if (pUVar23 == (UIImage *)0x0) break;
          UIImage::set_Rect(pUVar23,__this_58,(void *)auStack_628._16_4_);
          pCVar33 = pCVar38;
          if (pCVar38->pageNavImg == (void *)0x0) break;
          func_0x00e97d5c((UIImage *)&pvStack_5e8,0x1f);
          pUVar26 = (UIControl *)(*(code *)*puStack_5e4)(pvStack_5e8,pvVar34);
          __this_08 = (UIImage *)&pvStack_5e8;
          if (pUVar26 == (UIControl *)0x0) break;
          uVar62 = FloatVectorAdd(uVar62,0x4200000042000000,2);
          UIControl::set_Visible(pUVar26,(int)pvVar34 < iVar15,(void *)0x0);
          pvVar34 = (void *)((int)pvVar34 + 1);
        } while (pCVar38->pageNavImg != (void *)0x0);
      }
    }
  }
  iVar14 = func_0x00e899f0();
  uStackY_644 = 0x1cdfcb;
  pUStackY_658 = pUVar31;
  pvStackY_654 = pvVar34;
  pCStackY_650 = pCVar33;
  pUStackY_64c = __this_08;
  pppppuStackY_648 = &pppppuStack_58c;
  if (*(UIComboBox **)(iVar14 + 0x60) != (UIComboBox *)0x0) {
    UIComboBox::Clear(*(UIComboBox **)(iVar14 + 0x60),(void *)0x0);
    if (*(UIComboBox **)(iVar14 + 0x5c) != (UIComboBox *)0x0) {
      UIComboBox::Clear(*(UIComboBox **)(iVar14 + 0x5c),(void *)0x0);
      if (*(UIComboBox **)(iVar14 + 100) != (UIComboBox *)0x0) {
        UIComboBox::Clear(*(UIComboBox **)(iVar14 + 100),(void *)0x0);
        if (*(UIComboBox **)(iVar14 + 0x68) != (UIComboBox *)0x0) {
          UIComboBox::Clear(*(UIComboBox **)(iVar14 + 0x68),(void *)0x0);
          if (*(UIComboBox **)(iVar14 + 0x6c) != (UIComboBox *)0x0) {
            UIComboBox::Clear(*(UIComboBox **)(iVar14 + 0x6c),(void *)0x0);
            if (*(UISliderNum **)(iVar14 + 0xc0) != (UISliderNum *)0x0) {
              UISliderNum::Clear(*(UISliderNum **)(iVar14 + 0xc0),(void *)0x0);
              if (*(UISliderNum **)(iVar14 + 0xc4) != (UISliderNum *)0x0) {
                UISliderNum::Clear(*(UISliderNum **)(iVar14 + 0xc4),(void *)0x0);
                iVar15 = *(int *)(iVar14 + 0xac);
                if (iVar15 != 0) {
                  for (uVar11 = 0; (int)uVar11 < (int)*(uint *)(iVar15 + 0xc); uVar11 = uVar11 + 1)
                  {
                    if (*(uint *)(iVar15 + 0xc) <= uVar11) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    __this_03 = *(UISliderNum **)(iVar15 + 0x10 + uVar11 * 4);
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
  pvVar34 = pvStackY_654;
  pCVar38 = pCStackY_650;
  if (*(int *)(iVar14 + 0x34) != 0) {
    func_0x00e97d5c(&pCStackY_650,0x1f);
    (*pUStackY_64c->klass)(pCStackY_650);
    return;
  }
  uVar62 = func_0x00e899f0(iVar14,0);
  __this_04 = (UIMarquee_UINumIcon *)((ulonglong)uVar62 >> 0x20);
  pvStackY_654 = (void *)0x8927f;
  pvStackY_660 = pvVar34;
  pCStackY_65c = pCVar38;
  pUStackY_658 = (UIImage *)&pppppuStackY_648;
  if ((__this_04 == (UIMarquee_UINumIcon *)0x0) ||
     (UIMarquee.UINumIcon::SetParentEx(__this_04,(void *)uVar62,method_07),
     *(int *)((int)(void *)uVar62 + 0x3c) == 0)) {
    pUVar26 = (UIControl *)func_0x00e899f0();
    UIControl::set_Visible(pUVar26,true,(void *)0x0);
    pUVar26->m_Enable = true;
    return;
  }
  func_0x00e97d5c(&uStackY_668,0x16);
  (*(code *)*puStackY_664)(uStackY_668,__this_04);
  return;
}
