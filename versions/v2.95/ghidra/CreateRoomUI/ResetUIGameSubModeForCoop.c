// CreateRoomUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CreateRoomUI__ResetUIGameSubModeForCoop (CreateRoomUI_o* __this, System_Byte_array* resIndex, System_String_array* str, const MethodInfo* method);
// RVA 0x1c84d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ResetUIGameSubModeForCoop
               (CreateRoomUI *__this,void *resIndex,void *str,void *method)

{
  undefined1 *method_00;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  byte bVar7;
  undefined4 uVar8;
  Res2DManager *pRVar9;
  uint uVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  void *method_01;
  UIComboBox *extraout_r0_01;
  UIComboBox *extraout_r0_02;
  undefined4 extraout_r0_03;
  void *method_02;
  undefined4 extraout_r0_04;
  UIComboBox *extraout_r0_05;
  undefined4 extraout_r0_06;
  uint uVar11;
  FrUIText *pFVar12;
  int iVar13;
  undefined4 extraout_r0_07;
  UnitUI *pUVar14;
  int iVar15;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  void *extraout_r0_10;
  UIComboBox *extraout_r0_11;
  void **extraout_r0_12;
  undefined4 extraout_r0_13;
  void *extraout_r0_14;
  UIComboBox *extraout_r0_15;
  void **extraout_r0_16;
  undefined4 extraout_r0_17;
  System_String *text;
  undefined4 extraout_r0_18;
  UIComboBox *pUVar16;
  undefined4 extraout_r0_19;
  undefined4 extraout_r0_20;
  void *method_03;
  UIComboBox *extraout_r0_21;
  undefined4 extraout_r0_22;
  undefined4 extraout_r0_23;
  void *method_04;
  undefined4 extraout_r0_24;
  undefined4 extraout_r0_25;
  undefined4 extraout_r0_26;
  undefined4 extraout_r0_27;
  float fVar17;
  void **extraout_r0_28;
  void **extraout_r0_29;
  undefined4 extraout_r0_30;
  GameApp *pGVar18;
  GameMode *__this_00;
  UITextImage *pUVar19;
  UISliderNetStage *pUVar20;
  float *pfVar21;
  UISliderNetStage_UIStageIcon *__this_01;
  UIImage *pUVar22;
  float fVar23;
  UserState *__this_02;
  int *piVar24;
  UIImage *extraout_r0_31;
  void *extraout_r0_32;
  undefined4 extraout_r0_33;
  undefined4 extraout_r0_34;
  UIControl *pUVar25;
  UISliderNum *__this_03;
  UIMarquee_UINumIcon *__this_04;
  UIImage *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  UIImage *extraout_r1_02;
  void *method_05;
  int extraout_r2;
  void *pvVar26;
  int iVar27;
  void *method_06;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  UIComboBox *unaff_r4;
  UIComboBox *pUVar28;
  void *pvVar29;
  UIComboBox *pUVar30;
  UIImage *pUVar31;
  UnitUI *pUVar32;
  UnitUI *ui;
  UIComboBox *__this_05;
  UIImage *__this_06;
  void *pvVar33;
  void **ppvVar34;
  void **ppvVar35;
  UIComboBox *pUVar36;
  UIComboBox_UIItemIcon *pUVar37;
  CreateRoomUI *pCVar38;
  CreateRoomUI *pCVar39;
  float extraout_s0;
  UnityEngine_Rect UVar40;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar41 [16];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_05 [12];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_10 [12];
  undefined1 auVar44 [16];
  undefined1 extraout_var_11 [12];
  UnityEngine_Color color;
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_14 [12];
  undefined1 auVar45 [16];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_19 [12];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_24 [12];
  undefined1 auVar49 [16];
  undefined1 extraout_var_25 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_27 [12];
  undefined1 auVar50 [16];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_32 [12];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_34 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_35 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_36 [12];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_37 [12];
  undefined1 auVar53 [16];
  undefined1 extraout_var_38 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  UnityEngine_Rect __this_37;
  undefined1 extraout_var_41 [12];
  UnityEngine_Rect __this_38;
  undefined1 extraout_var_42 [12];
  UnityEngine_Rect __this_39;
  undefined1 extraout_var_43 [12];
  UnityEngine_Rect __this_40;
  undefined1 auVar54 [16];
  undefined1 extraout_var_44 [12];
  UnityEngine_Rect __this_41;
  undefined1 extraout_var_45 [12];
  UnityEngine_Rect __this_42;
  undefined1 extraout_var_46 [12];
  UnityEngine_Rect __this_43;
  undefined1 extraout_var_47 [12];
  UnityEngine_Rect __this_44;
  undefined1 extraout_var_48 [12];
  UnityEngine_Rect __this_45;
  undefined1 extraout_var_49 [12];
  UnityEngine_Rect __this_46;
  float width;
  float width_00;
  float width_01;
  undefined4 extraout_s4;
  float left;
  undefined4 extraout_s4_00;
  float left_00;
  undefined4 extraout_s5;
  float top;
  undefined4 extraout_s5_00;
  float top_00;
  undefined4 extraout_s6;
  float width_02;
  undefined4 extraout_s6_00;
  float width_03;
  float height;
  float height_00;
  void *pvVar56;
  undefined1 in_q4 [16];
  undefined1 auVar55 [16];
  undefined8 uVar57;
  undefined8 uVar58;
  UnityEngine_Rect rct;
  UnityEngine_Rect rct_00;
  undefined4 uStackY_578;
  undefined4 *puStackY_574;
  void *pvStackY_570;
  CreateRoomUI *pCStackY_56c;
  UIImage *pUStackY_568;
  void *pvStackY_564;
  CreateRoomUI *pCStackY_560;
  UIImage *pUStackY_55c;
  undefined4 *****pppppuStackY_558;
  undefined4 uStackY_554;
  undefined1 auStack_538 [32];
  undefined1 auStack_518 [32];
  void *pvStack_4f8;
  undefined4 *puStack_4f4;
  undefined8 uStack_4f0;
  UnityEngine_Rect UStack_4e8;
  undefined4 *****pppppuStack_49c;
  undefined4 uStack_498;
  undefined1 auStack_45c [32];
  undefined1 auStack_43c [32];
  void *pvStack_41c;
  void *pvStack_418;
  UIImage *pUStack_414;
  Frame *pFStack_410;
  void *pvStack_40c;
  void *pvStack_408;
  UIImage *pUStack_404;
  Frame *pFStack_400;
  float fStack_3fc;
  undefined4 *puStack_3f8;
  void **ppvStack_3f4;
  void **ppvStack_3f0;
  void **ppvStack_3ec;
  CreateRoomUI *pCStack_3e8;
  void *pvStack_3e4;
  UIComboBox *pUStack_3e0;
  void *****pppppvStack_3dc;
  undefined4 uStack_3d8;
  int iStack_3d4;
  UIComboBox *pUStack_3d0;
  UIComboBox *pUStack_3cc;
  undefined1 ****ppppuStack_3c8;
  undefined4 uStack_3c4;
  undefined1 auStack_3a0 [32];
  undefined1 auStack_380 [20];
  System_Collections_ArrayList *pSStack_36c;
  UIComboBox_UIItemIcon *pUStack_368;
  UIComboBox_UIItemIcon *pUStack_364;
  void *pvStack_360;
  System_Collections_ArrayList *pSStack_35c;
  UIComboBox_UIItemIcon *pUStack_358;
  UIComboBox_UIItemIcon *pUStack_354;
  longlong lStack_350;
  UIComboBox_UIItemIcon *pUStack_348;
  UIComboBox_UIItemIcon *pUStack_344;
  void *pvStack_340;
  System_Collections_ArrayList *pSStack_33c;
  UIComboBox_UIItemIcon *pUStack_338;
  UIComboBox_UIItemIcon *pUStack_334;
  void *pvStack_330;
  System_Collections_ArrayList *pSStack_32c;
  UIComboBox_UIItemIcon *pUStack_328;
  UIComboBox_UIItemIcon *pUStack_324;
  void *pvStack_320;
  System_Collections_ArrayList *pSStack_31c;
  UIComboBox_UIItemIcon *pUStack_318;
  UIComboBox_UIItemIcon *pUStack_314;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined1 ***pppuStack_2dc;
  undefined4 uStack_2d8;
  undefined1 auStack_28c [40];
  undefined1 auStack_264 [32];
  UnitUI UStack_244;
  Anim *pAStack_22c;
  Frame *pFStack_228;
  void *pvStack_224;
  void *pvStack_220;
  Anim *pAStack_21c;
  Frame *pFStack_218;
  float fStack_214;
  undefined4 *puStack_210;
  undefined8 uStack_20c;
  void **ppvStack_204;
  float fStack_200;
  CreateRoomUI *pCStack_1fc;
  float fStack_1f8;
  UnitUI *pUStack_1f4;
  UIComboBox *pUStack_1f0;
  undefined1 **ppuStack_1ec;
  int iStack_1e8;
  void *pvStack_1a0;
  undefined1 auStack_198 [40];
  undefined1 auStack_170 [32];
  UnitUI UStack_150;
  UIComboBox_UIItemIcon *pUStack_138;
  UIComboBox_UIItemIcon *pUStack_134;
  void *pvStack_130;
  System_Collections_ArrayList *pSStack_12c;
  UIComboBox_UIItemIcon *pUStack_128;
  UIComboBox_UIItemIcon *pUStack_124;
  float fStack_120;
  undefined4 *puStack_11c;
  undefined8 uStack_118;
  void *pvStack_110;
  UIComboBox_UIItemIcon *pUStack_10c;
  CreateRoomUI *pCStack_108;
  UIComboBox *pUStack_104;
  UIComboBox *pUStack_100;
  UIComboBox *pUStack_fc;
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
  void *pvStack_40;
  System_Collections_ArrayList *pSStack_3c;
  UIComboBox_UIItemIcon *pUStack_38;
  UIComboBox_UIItemIcon *pUStack_34;
  float fStack_30;
  undefined4 *puStack_2c;
  undefined1 auStack_28 [8];
  
  auStack_28 = in_q4._0_8_;
  pUVar30 = (UIComboBox *)0x141e2ec;
  if (cRam0141e2ec == '\0') {
    uVar8 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar8;
    cRam0141e2ec = '\x01';
  }
  pSStack_4c = *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_48 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_44 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_40 = (void *)0x0;
  pvStack_50 = (void *)0x0;
  __this_05 = resIndex;
  pvVar33 = str;
  pUVar37 = (UIComboBox_UIItemIcon *)&pvStack_40;
  pCVar38 = __this;
  pSStack_3c = pSStack_4c;
  pUStack_38 = pUStack_48;
  pUStack_34 = pUStack_44;
  if (__this->gameModeCoopCmb != (UIComboBox *)0x0) {
    UIComboBox::Clear(__this->gameModeCoopCmb,(void *)0x0);
    pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar9 != (Res2DManager *)0x0) {
      pUVar30 = pRVar9->vUI;
    }
    if (pRVar9 != (Res2DManager *)0x0 && pUVar30 != (UIComboBox *)0x0) {
      if ((Frame *)pUVar30->m_Id < (Frame *)0x6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (resIndex != (void *)0x0) {
        uVar10 = *(uint *)((int)resIndex + 0xc);
        pUVar28 = (UIComboBox *)(pUVar30->m_ClipRect).m_XMin;
        if (uVar10 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar10 = *(uint *)((int)resIndex + 0xc);
        }
        if (uVar10 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r4 = pUVar28;
        if (pUVar28 != (UIComboBox *)0x0) {
          pUVar30 = (UIComboBox *)(auStack_70 + 0x10);
          UVar40 = UnitUI::GetModulePositionRect
                             ((UnitUI *)pUVar30,(int)pUVar28,0,(uint)*(byte *)((int)resIndex + 0x11)
                              ,(void *)(uint)*(byte *)((int)resIndex + 0x12));
          pvStack_40 = (void *)auStack_70._16_4_;
          pSStack_3c = (System_Collections_ArrayList *)auStack_70._20_4_;
          pUStack_38 = (UIComboBox_UIItemIcon *)auStack_70._24_4_;
          pUStack_34 = (UIComboBox_UIItemIcon *)auStack_70._28_4_;
          UVar40.m_XMin = UnityEngine.Rect::get_y(UVar40,(UIComboBox_UIItemIcon *)&pvStack_40);
          UVar40.m_YMin = (float)extraout_var._0_4_;
          UVar40.m_Width = (float)extraout_var._4_4_;
          UVar40.m_Height = (float)extraout_var._8_4_;
          if (str != (void *)0x0) {
            in_q4._4_4_ = extraout_r0;
            in_q4._0_4_ = extraout_r0;
            UnityEngine.Rect::get_height(UVar40,&pvStack_40);
            auVar41._0_4_ = *(undefined4 *)((int)str + 0xc);
            auVar41._4_12_ = extraout_var_00;
            unaff_r4 = __this->gameModeCoopCmb;
            uVar57 = FixedToFP(auVar41._0_8_,0,0,0,0x20);
            uVar57 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar57,2,0x20);
            __this_07._0_8_ = FloatVectorSub(in_q4._0_8_,uVar57,2,0x20);
            __this_07.m_Width = 10.0;
            __this_07.m_Height = 10.0;
            if (10.0 <= (float)__this_07._0_8_) {
              __this_05 = (UIComboBox *)&pvStack_40;
              __this_12.m_XMin = UnityEngine.Rect::get_x(__this_07,__this_05);
              __this_12.m_YMin = (float)extraout_var_06._0_4_;
              __this_12.m_Width = (float)extraout_var_06._4_4_;
              __this_12.m_Height = (float)extraout_var_06._8_4_;
              __this_13.m_XMin = UnityEngine.Rect::get_y(__this_12,__this_05);
              __this_13.m_YMin = (float)extraout_var_07._0_4_;
              __this_13.m_Width = (float)extraout_var_07._4_4_;
              __this_13.m_Height = (float)extraout_var_07._8_4_;
              __this_14.m_XMin = UnityEngine.Rect::get_height(__this_13,__this_05);
              __this_14.m_YMin = (float)extraout_var_08._0_4_;
              __this_14.m_Width = (float)extraout_var_08._4_4_;
              __this_14.m_Height = (float)extraout_var_08._8_4_;
              __this_15.m_XMin = UnityEngine.Rect::get_width(__this_14,__this_05);
              __this_15.m_YMin = (float)extraout_var_09._0_4_;
              __this_15.m_Width = (float)extraout_var_09._4_4_;
              __this_15.m_Height = (float)extraout_var_09._8_4_;
              UnityEngine.Rect::get_height(__this_15,__this_05);
              pUVar30 = extraout_r0_05;
              pUVar37 = resIndex;
              if (unaff_r4 != (UIComboBox *)0x0) {
                auVar44._0_4_ = *(undefined4 *)((int)str + 0xc);
                auVar44._4_12_ = extraout_var_10;
                uVar58 = FixedToFP(auVar44._0_8_,0,0,0,0x20);
                uVar57 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),uVar58,2,0x20);
                FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),uVar57,2,0x20);
                uVar57 = FloatVectorMult(CONCAT44(extraout_r0_06,extraout_r0_06),uVar58,2,0x20);
                UIComboBox::SetClipRect
                          (unaff_r4,(float)uVar57,(float)((ulonglong)uVar57 >> 0x20),
                           extraout_var_10._4_4_,extraout_var_10._8_4_,method_02);
LAB_001cc71a:
                puVar3 = PTR_DAT_0127ef98;
                puVar1 = PTR_DAT_0127d408;
                puVar2 = PTR_DAT_0127ccd8;
                uVar10 = 0;
                while( true ) {
                  __this_05 = (UIComboBox *)0x0;
                  pUVar30 = __this->gameModeCoopCmb;
                  unaff_r4 = resIndex;
                  if (*(int *)((int)str + 0xc) <= (int)uVar10) break;
                  pUVar37 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar3);
                  UIComboBox.UIItemIcon::_ctor(pUVar37,pUVar30,(void *)0x0);
                  pvVar33 = str;
                  pCVar38 = __this;
                  if (pUVar37 == (UIComboBox_UIItemIcon *)0x0) goto LAB_001cc968;
                  uVar11 = *(uint *)((int)resIndex + 0xc);
                  pUVar31 = pUVar37->m_background;
                  if (uVar11 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar11 = *(uint *)((int)resIndex + 0xc);
                  }
                  if (uVar11 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  pUVar30 = (UIComboBox *)0x0;
                  if (pUVar31 == (UIImage *)0x0) goto LAB_001cc968;
                  UIImage::AddObject(pUVar31,(UnitUI *)pUVar28,(uint)*(byte *)((int)resIndex + 0x11)
                                     ,(uint)*(byte *)((int)resIndex + 0x13),(void *)0x0);
                  pUVar30 = (UIComboBox *)pUVar37->m_background;
                  if (pUVar30 == (UIComboBox *)0x0) goto LAB_001cc968;
                  UVar40 = UIImage::GetObjectRect((UIImage *)auStack_70,pUVar30);
                  UIImage::set_Rect((UIImage *)pUVar30,UVar40,(void *)auStack_70._0_4_);
                  pFVar12 = pUVar37->m_text;
                  if (*(uint *)((int)str + 0xc) <= uVar10) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar13 = *(int *)puVar2;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)puVar2;
                  }
                  if (pUVar37->m_background == (UIImage *)0x0) goto LAB_001cc968;
                  iVar13 = *(int *)(iVar13 + 0x50);
                  pUVar30 = (UIComboBox *)&pvStack_80;
                  pvVar33 = *(void **)(iVar13 + 0xf4);
                  __this_05 = *(UIComboBox **)(iVar13 + 0xf8);
                  pCVar38 = *(CreateRoomUI **)(iVar13 + 0xfc);
                  unaff_r4 = *(UIComboBox **)(iVar13 + 0x100);
                  UVar40 = UIImage::get_Rect((UIImage *)pUVar30,pUVar37->m_background);
                  pvStack_50 = pvStack_80;
                  pSStack_4c = pSStack_7c;
                  pUStack_48 = pUStack_78;
                  pUStack_44 = pUStack_74;
                  UnityEngine.Rect::get_width(UVar40,&pvStack_50);
                  if (pFVar12 == (FrUIText *)0x0) goto LAB_001cc968;
                  color._8_8_ = extraout_var_11._4_8_;
                  color.g = (float)extraout_r0_07;
                  color.r = (float)extraout_r0_07;
                  FrUIText::Set(pFVar12,*(System_String **)puVar1,
                                *(System_String **)((int)str + uVar10 * 4 + 0x10),color,width,
                                pvVar33);
                  if (pUVar37->m_text == (FrUIText *)0x0) goto LAB_001cc968;
                  FrUIText::set_AlignStyle(pUVar37->m_text,3,(void *)0x0);
                  pvVar33 = str;
                  pCVar38 = __this;
                  if (pUVar37->m_background == (UIImage *)0x0) goto LAB_001cc968;
                  pUVar30 = (UIComboBox *)pUVar37->m_text;
                  UVar40 = UIImage::get_Rect((UIImage *)(auStack_a8 + 0x18),pUVar37->m_background);
                  __this_05 = (UIComboBox *)0x0;
                  unaff_r4 = resIndex;
                  if (pUVar30 == (UIComboBox *)0x0) goto LAB_001cc968;
                  FrUIText::set_Rect((FrUIText *)pUVar30,UVar40,(void *)auStack_a8._24_4_);
                  if (__this->gameModeVSCmb == (UIComboBox *)0x0) goto LAB_001cc968;
                  UIComboBox.UIItemIcon::SetClip
                            (pUVar37,UVar40,(void *)(__this->gameModeVSCmb->m_showRect).m_XMin);
                  UIControl::set_Visible((UIControl *)pUVar37,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)pUVar37,false,(void *)0x0);
                  auStack_a8._20_4_ = 0.0;
                  auStack_a8._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar40._0_8_,UVar40.m_Width,UVar40.m_Height,auStack_a8 + 0x10);
                  (pUVar37->m_textOffsetLeftTop).x = (float)auStack_a8._16_4_;
                  (pUVar37->m_textOffsetLeftTop).y = (float)auStack_a8._20_4_;
                  if (pUVar37->m_background == (UIImage *)0x0) goto LAB_001cc968;
                  UVar40 = UIImage::get_Rect((UIImage *)auStack_a8,pUVar37->m_background);
                  UIComboBox.UIItemIcon::set_Rect(pUVar37,UVar40,(void *)auStack_a8._0_4_);
                  if (__this->gameModeCoopCmb == (UIComboBox *)0x0) goto LAB_001cc968;
                  func_0x00e97d5c(&fStack_30,0x11);
                  (*(code *)*puStack_2c)(fStack_30,pUVar37);
                  uVar10 = uVar10 + 1;
                }
                pvVar33 = str;
                pCVar38 = __this;
                if (pUVar30 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(pUVar30,0,(void *)0x0);
                  if (__this->gameModeCoopCmb != (UIComboBox *)0x0) {
                    UIControl::set_Enable((UIControl *)__this->gameModeCoopCmb,true,(void *)0x0);
                    return;
                  }
                }
              }
            }
            else if (unaff_r4 != (UIComboBox *)0x0) {
              UIComboBox::SetComboBox(unaff_r4,0,(void *)0x0);
              pUVar37 = (UIComboBox_UIItemIcon *)__this->gameModeCoopCmb;
              __this_08.m_XMin = UnityEngine.Rect::get_x(__this_07,(UIComboBox *)&pvStack_40);
              __this_08.m_YMin = (float)extraout_var_01._0_4_;
              __this_08.m_Width = (float)extraout_var_01._4_4_;
              __this_08.m_Height = (float)extraout_var_01._8_4_;
              __this_09.m_XMin = UnityEngine.Rect::get_y(__this_08,(UIComboBox *)&pvStack_40);
              __this_09.m_YMin = (float)extraout_var_02._0_4_;
              __this_09.m_Width = (float)extraout_var_02._4_4_;
              __this_09.m_Height = (float)extraout_var_02._8_4_;
              __this_10.m_XMin = UnityEngine.Rect::get_height(__this_09,(UIComboBox *)&pvStack_40);
              __this_10.m_YMin = (float)extraout_var_03._0_4_;
              __this_10.m_Width = (float)extraout_var_03._4_4_;
              __this_10.m_Height = (float)extraout_var_03._8_4_;
              __this_11.m_XMin = UnityEngine.Rect::get_width(__this_10,(UIComboBox *)&pvStack_40);
              __this_11.m_YMin = (float)extraout_var_04._0_4_;
              __this_11.m_Width = (float)extraout_var_04._4_4_;
              __this_11.m_Height = (float)extraout_var_04._8_4_;
              UnityEngine.Rect::get_height(__this_11,(UIComboBox *)&pvStack_40);
              unaff_r4 = (UIComboBox *)&pvStack_40;
              pUVar30 = extraout_r0_02;
              __this_05 = extraout_r0_01;
              if (pUVar37 != (UIComboBox_UIItemIcon *)0x0) {
                auVar42._8_8_ = extraout_var_05._4_8_;
                auVar42._0_8_ =
                     FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                    CONCAT44(extraout_r0_02,extraout_r0_02),2);
                auVar43._4_12_ = auVar42._4_12_;
                auVar43._0_4_ = *(undefined4 *)((int)str + 0xc);
                uVar57 = FixedToFP(auVar43._0_8_,0,0,0,0x20);
                uVar57 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),uVar57,2,0x20);
                UIComboBox::SetClipRect
                          ((UIComboBox *)pUVar37,(float)uVar57,(float)((ulonglong)uVar57 >> 0x20),
                           extraout_var_05._4_4_,extraout_var_05._8_4_,method_01);
                goto LAB_001cc71a;
              }
            }
          }
        }
      }
    }
  }
LAB_001cc968:
  uVar57 = func_0x00e899f0();
  iVar13 = (int)((ulonglong)uVar57 >> 0x20);
  pUVar14 = (UnitUI *)uVar57;
  pUStack_f4 = (UIImage *)(ResetUIPlayerNum + 1);
  uStack_118 = in_q4._0_8_;
  pUVar32 = (UnitUI *)0x141e2f4;
  pvStack_110 = pvVar33;
  pUStack_10c = pUVar37;
  pCStack_108 = pCVar38;
  pUStack_104 = unaff_r4;
  pUStack_100 = pUVar30;
  pUStack_fc = __this_05;
  puStack_f8 = auStack_28 + 0x20;
  if (cRam0141e2f4 == '\0') {
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar8;
    uVar8 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar8;
    uVar8 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar8;
    cRam0141e2f4 = '\x01';
  }
  UStack_150.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_138 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_134 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_130 = (void *)0x0;
  UStack_150.vModule = (void *)0x0;
  ppvVar35 = &pvStack_130;
  pSStack_12c = UStack_150.sDibInfo;
  pUStack_128 = pUStack_138;
  pUStack_124 = pUStack_134;
  if (pUVar14[4].monitor != (UIComboBox *)0x0) {
    UIComboBox::Clear(pUVar14[4].monitor,(void *)0x0);
    pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar9 != (Res2DManager *)0x0) {
      pUVar32 = pRVar9->vUI;
    }
    if (pRVar9 != (Res2DManager *)0x0 && pUVar32 != (UnitUI *)0x0) {
      if (pUVar32->vFrame < (Frame *)0x6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar13 != 0) {
        uVar10 = *(uint *)(iVar13 + 0xc);
        ui = (UnitUI *)pUVar32[1].vFrame;
        if (uVar10 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar10 = *(uint *)(iVar13 + 0xc);
        }
        if (uVar10 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar32 = ui;
        if (ui != (UnitUI *)0x0) {
          __this_16 = UnitUI::GetModulePositionRect
                                (&UStack_150,(int)ui,0,(uint)*(byte *)(iVar13 + 0x11),
                                 (void *)(uint)*(byte *)(iVar13 + 0x12));
          puVar2 = PTR_DAT_0127ccd8;
          pvStack_130 = UStack_150.klass;
          pSStack_12c = UStack_150.monitor;
          pUStack_128 = (UIComboBox_UIItemIcon *)UStack_150.vAnim;
          pUStack_124 = (UIComboBox_UIItemIcon *)UStack_150.vFrame;
          iVar15 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            __this_16.m_XMin = (float)func_0x00e97f1c();
            __this_16.m_YMin = (float)extraout_var_12._0_4_;
            __this_16.m_Width = (float)extraout_var_12._4_4_;
            __this_16.m_Height = (float)extraout_var_12._8_4_;
            iVar15 = *(int *)puVar2;
          }
          pUVar30 = *(UIComboBox **)(*(int *)(iVar15 + 0x50) + 0x88);
          __this_17.m_XMin = UnityEngine.Rect::get_y(__this_16,&pvStack_130);
          __this_17.m_YMin = (float)extraout_var_13._0_4_;
          __this_17.m_Width = (float)extraout_var_13._4_4_;
          __this_17.m_Height = (float)extraout_var_13._8_4_;
          __this_05 = pUVar30;
          if (pUVar30 != (UIComboBox *)0x0) {
            in_q4._4_4_ = extraout_r0_08;
            in_q4._0_4_ = extraout_r0_08;
            UnityEngine.Rect::get_height(__this_17,&pvStack_130);
            auVar45._0_4_ = pUVar30->m_Id;
            auVar45._4_12_ = extraout_var_14;
            pCVar38 = pUVar14[4].monitor;
            uVar58 = FixedToFP(auVar45._0_8_,0,0,0,0x20);
            uVar58 = FloatVectorMult(CONCAT44(extraout_r0_09,extraout_r0_09),uVar58,2,0x20);
            __this_18._0_8_ = FloatVectorSub(in_q4._0_8_,uVar58,2,0x20);
            __this_18.m_Width = 10.0;
            __this_18.m_Height = 10.0;
            if (10.0 <= (float)__this_18._0_8_) {
              __this_23.m_XMin = UnityEngine.Rect::get_x(__this_18,&pvStack_130);
              __this_23.m_YMin = (float)extraout_var_20._0_4_;
              __this_23.m_Width = (float)extraout_var_20._4_4_;
              __this_23.m_Height = (float)extraout_var_20._8_4_;
              __this_24.m_XMin = UnityEngine.Rect::get_y(__this_23,&pvStack_130);
              __this_24.m_YMin = (float)extraout_var_21._0_4_;
              __this_24.m_Width = (float)extraout_var_21._4_4_;
              __this_24.m_Height = (float)extraout_var_21._8_4_;
              __this_25.m_XMin = UnityEngine.Rect::get_height(__this_24,&pvStack_130);
              __this_25.m_YMin = (float)extraout_var_22._0_4_;
              __this_25.m_Width = (float)extraout_var_22._4_4_;
              __this_25.m_Height = (float)extraout_var_22._8_4_;
              __this_26.m_XMin = UnityEngine.Rect::get_width(__this_25,&pvStack_130);
              __this_26.m_YMin = (float)extraout_var_23._0_4_;
              __this_26.m_Width = (float)extraout_var_23._4_4_;
              __this_26.m_Height = (float)extraout_var_23._8_4_;
              UnityEngine.Rect::get_height(__this_26,&pvStack_130);
              pUVar32 = pUVar14;
              __this_05 = extraout_r0_15;
              ppvVar35 = extraout_r0_16;
              uVar57 = CONCAT44(iVar13,&pvStack_130);
              if (pCVar38 != (CreateRoomUI *)0x0) {
                auVar49._0_4_ = pUVar30->m_Id;
                auVar49._4_12_ = extraout_var_24;
                uVar58 = FixedToFP(auVar49._0_8_,0,0,0,0x20);
                uVar57 = FloatVectorMult(CONCAT44(extraout_r0_16,extraout_r0_16),uVar58,2,0x20);
                auVar48._8_8_ = extraout_var_24._4_8_;
                FloatVectorSub(CONCAT44(extraout_r0_15,extraout_r0_15),uVar57,2,0x20);
                auVar48._0_8_ =
                     FloatVectorMult(CONCAT44(extraout_r0_17,extraout_r0_17),uVar58,2,0x20);
                pvStack_1a0 = extraout_r0_14;
LAB_001ccbc4:
                pUVar37 = (UIComboBox_UIItemIcon *)&pvStack_130;
                UIComboBox::SetClipRect
                          ((UIComboBox *)pCVar38,auVar48._0_4_,auVar48._4_4_,auVar48._8_4_,
                           auVar48._12_4_,pvStack_1a0);
                puVar4 = PTR_DAT_0127ef98;
                puVar3 = PTR_DAT_0127d408;
                puVar1 = PTR_DAT_0127ca98;
                ppvVar34 = (void **)0x0;
                while( true ) {
                  pCVar38 = (CreateRoomUI *)0x0;
                  __this_05 = pUVar14[4].monitor;
                  ppvVar35 = ppvVar34;
                  if (pUVar30->m_Id <= (int)ppvVar34) break;
                  pUVar37 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
                  UIComboBox.UIItemIcon::_ctor(pUVar37,__this_05,(void *)0x0);
                  pUVar32 = pUVar14;
                  uVar57 = CONCAT44(iVar13,pUVar37);
                  if (pUVar37 == (UIComboBox_UIItemIcon *)0x0) goto LAB_001cce40;
                  uVar10 = *(uint *)(iVar13 + 0xc);
                  pUVar31 = pUVar37->m_background;
                  if (uVar10 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar10 = *(uint *)(iVar13 + 0xc);
                  }
                  if (uVar10 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  __this_05 = (UIComboBox *)0x0;
                  pUVar32 = ui;
                  uVar57 = CONCAT44(iVar13,pUVar37);
                  if (pUVar31 == (UIImage *)0x0) goto LAB_001cce40;
                  UIImage::AddObject(pUVar31,ui,(uint)*(byte *)(iVar13 + 0x11),
                                     (uint)*(byte *)(iVar13 + 0x13),(void *)0x0);
                  __this_05 = (UIComboBox *)pUVar37->m_background;
                  uVar57 = CONCAT44(iVar13,pUVar37);
                  if (__this_05 == (UIComboBox *)0x0) goto LAB_001cce40;
                  UVar40 = UIImage::GetObjectRect((UIImage *)(auStack_170 + 0x10),__this_05);
                  UIImage::set_Rect((UIImage *)__this_05,UVar40,(void *)auStack_170._16_4_);
                  pFVar12 = pUVar37->m_text;
                  if ((void **)pUVar30->m_Id <= ppvVar34) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  text = System.Convert::ToString
                                   ((void *)0x0,
                                    (System_String *)(&(pUVar30->m_Rect).m_XMin)[(int)ppvVar34],
                                    (void *)0x0);
                  iVar15 = *(int *)puVar2;
                  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar15 = *(int *)puVar2;
                  }
                  uVar57 = CONCAT44(iVar13,pUVar37);
                  if (pUVar37->m_background == (UIImage *)0x0) goto LAB_001cce40;
                  iVar15 = *(int *)(iVar15 + 0x50);
                  __this_05 = (UIComboBox *)auStack_170;
                  ppvVar35 = *(void ***)(iVar15 + 0xf4);
                  pUVar32 = *(UnitUI **)(iVar15 + 0xf8);
                  uVar8 = *(undefined4 *)(iVar15 + 0xfc);
                  pCVar38 = *(CreateRoomUI **)(iVar15 + 0x100);
                  UVar40 = UIImage::get_Rect((UIImage *)__this_05,pUVar37->m_background);
                  UStack_150.vModule = (void *)auStack_170._0_4_;
                  UStack_150.sDibInfo = (void *)auStack_170._4_4_;
                  pUStack_138 = (UIComboBox_UIItemIcon *)auStack_170._8_4_;
                  pUStack_134 = (UIComboBox_UIItemIcon *)auStack_170._12_4_;
                  UnityEngine.Rect::get_width(UVar40,&UStack_150.vModule);
                  uVar57 = CONCAT44(uVar8,pUVar37);
                  if (pFVar12 == (FrUIText *)0x0) goto LAB_001cce40;
                  color_00._8_8_ = extraout_var_25._4_8_;
                  color_00.g = (float)extraout_r0_18;
                  color_00.r = (float)extraout_r0_18;
                  FrUIText::Set(pFVar12,*(System_String **)puVar3,text,color_00,width_00,ppvVar35);
                  uVar57 = CONCAT44(uVar8,pUVar37);
                  if (pUVar37->m_text == (FrUIText *)0x0) goto LAB_001cce40;
                  FrUIText::set_AlignStyle(pUVar37->m_text,3,(void *)0x0);
                  pUVar32 = pUVar14;
                  uVar57 = CONCAT44(iVar13,pUVar37);
                  if (pUVar37->m_background == (UIImage *)0x0) goto LAB_001cce40;
                  __this_05 = (UIComboBox *)pUVar37->m_text;
                  UVar40 = UIImage::get_Rect((UIImage *)(auStack_198 + 0x18),pUVar37->m_background);
                  pCVar38 = (CreateRoomUI *)0x0;
                  uVar57 = CONCAT44(iVar13,pUVar37);
                  if (__this_05 == (UIComboBox *)0x0) goto LAB_001cce40;
                  FrUIText::set_Rect((FrUIText *)__this_05,UVar40,(void *)auStack_198._24_4_);
                  uVar57 = CONCAT44(iVar13,pUVar37);
                  if (pUVar14[4].monitor == (void *)0x0) goto LAB_001cce40;
                  UIComboBox.UIItemIcon::SetClip
                            (pUVar37,UVar40,*(void **)((int)pUVar14[4].monitor + 0x5c));
                  UIControl::set_Visible((UIControl *)pUVar37,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)pUVar37,false,(void *)0x0);
                  auStack_198._20_4_ = 0.0;
                  auStack_198._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar40._0_8_,UVar40.m_Width,UVar40.m_Height,auStack_198 + 0x10);
                  (pUVar37->m_textOffsetLeftTop).x = (float)auStack_198._16_4_;
                  (pUVar37->m_textOffsetLeftTop).y = (float)auStack_198._20_4_;
                  uVar57 = CONCAT44(iVar13,pUVar37);
                  if (pUVar37->m_background == (UIImage *)0x0) goto LAB_001cce40;
                  UVar40 = UIImage::get_Rect((UIImage *)auStack_198,pUVar37->m_background);
                  UIComboBox.UIItemIcon::set_Rect(pUVar37,UVar40,(void *)auStack_198._0_4_);
                  uVar57 = CONCAT44(iVar13,pUVar37);
                  if (pUVar14[4].monitor == (void *)0x0) goto LAB_001cce40;
                  func_0x00e97d5c(&fStack_120,0x11);
                  (*(code *)*puStack_11c)(fStack_120,pUVar37);
                  ppvVar34 = (void **)((int)ppvVar34 + 1);
                }
                pUVar32 = pUVar14;
                uVar57 = CONCAT44(iVar13,pUVar37);
                if (__this_05 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(__this_05,pUVar30->m_Id + -1,(void *)0x0);
                  return;
                }
              }
            }
            else if (pCVar38 != (CreateRoomUI *)0x0) {
              UIComboBox::SetComboBox((UIComboBox *)pCVar38,0,(void *)0x0);
              pCVar39 = pUVar14[4].monitor;
              __this_19.m_XMin = UnityEngine.Rect::get_x(__this_18,&pvStack_130);
              __this_19.m_YMin = (float)extraout_var_15._0_4_;
              __this_19.m_Width = (float)extraout_var_15._4_4_;
              __this_19.m_Height = (float)extraout_var_15._8_4_;
              __this_20.m_XMin = UnityEngine.Rect::get_y(__this_19,&pvStack_130);
              __this_20.m_YMin = (float)extraout_var_16._0_4_;
              __this_20.m_Width = (float)extraout_var_16._4_4_;
              __this_20.m_Height = (float)extraout_var_16._8_4_;
              __this_21.m_XMin = UnityEngine.Rect::get_height(__this_20,&pvStack_130);
              __this_21.m_YMin = (float)extraout_var_17._0_4_;
              __this_21.m_Width = (float)extraout_var_17._4_4_;
              __this_21.m_Height = (float)extraout_var_17._8_4_;
              __this_22.m_XMin = UnityEngine.Rect::get_width(__this_21,&pvStack_130);
              __this_22.m_YMin = (float)extraout_var_18._0_4_;
              __this_22.m_Width = (float)extraout_var_18._4_4_;
              __this_22.m_Height = (float)extraout_var_18._8_4_;
              UnityEngine.Rect::get_height(__this_22,&pvStack_130);
              pCVar38 = (CreateRoomUI *)0x0;
              pUVar32 = pUVar14;
              __this_05 = extraout_r0_11;
              ppvVar35 = extraout_r0_12;
              uVar57 = CONCAT44(iVar13,&pvStack_130);
              if (pCVar39 != (CreateRoomUI *)0x0) {
                auVar46._8_8_ = extraout_var_19._4_8_;
                auVar46._0_8_ =
                     FloatVectorAdd(CONCAT44(extraout_r0_11,extraout_r0_11),
                                    CONCAT44(extraout_r0_12,extraout_r0_12),2);
                auVar47._4_12_ = auVar46._4_12_;
                auVar47._0_4_ = pUVar30->m_Id;
                uVar57 = FixedToFP(auVar47._0_8_,0,0,0,0x20);
                auVar48._0_8_ =
                     FloatVectorMult(CONCAT44(extraout_r0_13,extraout_r0_13),uVar57,2,0x20);
                auVar48._8_8_ = auVar46._8_8_;
                pCVar38 = pCVar39;
                pvStack_1a0 = extraout_r0_10;
                goto LAB_001ccbc4;
              }
            }
          }
        }
      }
    }
  }
LAB_001cce40:
  uVar58 = func_0x00e899f0();
  iVar13 = (int)((ulonglong)uVar58 >> 0x20);
  pUVar30 = (UIComboBox *)uVar58;
  iStack_1e8 = 0x1cce45;
  uStack_20c = in_q4._0_8_;
  pvVar33 = (void *)0x141e2f8;
  ppvStack_204 = ppvVar35;
  pCStack_1fc = pCVar38;
  pUStack_1f4 = pUVar32;
  pUStack_1f0 = __this_05;
  ppuStack_1ec = &puStack_f8;
  if (cRam0141e2f8 == '\0') {
    fStack_200 = (float)uVar57;
    fStack_1f8 = (float)((ulonglong)uVar57 >> 0x20);
    uVar8 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x49d);
    uVar57 = CONCAT44(fStack_1f8,fStack_200);
    *(undefined4 *)PTR_DAT_0127d408 = uVar8;
    cRam0141e2f8 = '\x01';
  }
  fStack_1f8 = (float)((ulonglong)uVar57 >> 0x20);
  fStack_200 = (float)uVar57;
  UStack_244.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_22c = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_228 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_224 = (void *)0x0;
  UStack_244.vModule = (void *)0x0;
  pUVar16 = (UIComboBox *)(pUVar30->m_showRect).m_Height;
  pUVar28 = pUVar30;
  pvStack_220 = UStack_244.sDibInfo;
  pAStack_21c = pAStack_22c;
  pFStack_218 = pFStack_228;
  if (pUVar16 != (UIComboBox *)0x0) {
    UIComboBox::Clear(pUVar16,(void *)0x0);
    pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    uVar57 = CONCAT44(fStack_1f8,fStack_200);
    if (pRVar9 != (Res2DManager *)0x0) {
      pvVar33 = pRVar9->vUI;
    }
    if (pRVar9 != (Res2DManager *)0x0 && pvVar33 != (void *)0x0) {
      if (*(uint *)((int)pvVar33 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar57 = CONCAT44(fStack_1f8,fStack_200);
      if (iVar13 != 0) {
        uVar10 = *(uint *)(iVar13 + 0xc);
        pUVar16 = *(UIComboBox **)((int)pvVar33 + 0x24);
        if (uVar10 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar10 = *(uint *)(iVar13 + 0xc);
        }
        if (uVar10 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar57 = CONCAT44(fStack_1f8,fStack_200);
        __this_05 = pUVar16;
        if (pUVar16 != (UIComboBox *)0x0) {
          UVar40 = UnitUI::GetModulePositionRect
                             (&UStack_244,(int)pUVar16,0,(uint)*(byte *)(iVar13 + 0x11),
                              (void *)(uint)*(byte *)(iVar13 + 0x12));
          pvStack_224 = UStack_244.klass;
          pvStack_220 = UStack_244.monitor;
          pAStack_21c = UStack_244.vAnim;
          pFStack_218 = UStack_244.vFrame;
          __this_27.m_XMin = UnityEngine.Rect::get_y(UVar40,&pvStack_224);
          uVar57 = CONCAT44(fStack_1f8,fStack_200);
          __this_27.m_YMin = (float)extraout_var_26._0_4_;
          __this_27.m_Width = (float)extraout_var_26._4_4_;
          __this_27.m_Height = (float)extraout_var_26._8_4_;
          if (extraout_r2 != 0) {
            in_q4._4_4_ = extraout_r0_19;
            in_q4._0_4_ = extraout_r0_19;
            UnityEngine.Rect::get_height(__this_27,&pvStack_224);
            uVar57 = CONCAT44(fStack_1f8,fStack_200);
            auVar50._0_4_ = *(undefined4 *)(extraout_r2 + 0xc);
            auVar50._4_12_ = extraout_var_27;
            pUVar36 = (UIComboBox *)(pUVar30->m_showRect).m_Height;
            uVar58 = FixedToFP(auVar50._0_8_,0,0,0,0x20);
            uVar58 = FloatVectorMult(CONCAT44(extraout_r0_20,extraout_r0_20),uVar58,2,0x20);
            __this_28._0_8_ = FloatVectorSub(in_q4._0_8_,uVar58,2,0x20);
            __this_28.m_Width = 10.0;
            __this_28.m_Height = 10.0;
            if (10.0 <= (float)__this_28._0_8_) {
              pUVar28 = (UIComboBox *)&pvStack_224;
              __this_33.m_XMin = UnityEngine.Rect::get_x(__this_28,pUVar28);
              __this_33.m_YMin = (float)extraout_var_33._0_4_;
              __this_33.m_Width = (float)extraout_var_33._4_4_;
              __this_33.m_Height = (float)extraout_var_33._8_4_;
              __this_34.m_XMin = UnityEngine.Rect::get_y(__this_33,pUVar28);
              __this_34.m_YMin = (float)extraout_var_34._0_4_;
              __this_34.m_Width = (float)extraout_var_34._4_4_;
              __this_34.m_Height = (float)extraout_var_34._8_4_;
              __this_35.m_XMin = UnityEngine.Rect::get_height(__this_34,pUVar28);
              __this_35.m_YMin = (float)extraout_var_35._0_4_;
              __this_35.m_Width = (float)extraout_var_35._4_4_;
              __this_35.m_Height = (float)extraout_var_35._8_4_;
              __this_36.m_XMin = UnityEngine.Rect::get_width(__this_35,pUVar28);
              __this_36.m_YMin = (float)extraout_var_36._0_4_;
              __this_36.m_Width = (float)extraout_var_36._4_4_;
              __this_36.m_Height = (float)extraout_var_36._8_4_;
              UnityEngine.Rect::get_height(__this_36,pUVar28);
              uVar57 = CONCAT44(fStack_1f8,fStack_200);
              __this_05 = pUVar30;
              if (pUVar36 != (UIComboBox *)0x0) {
                auVar53._0_4_ = *(undefined4 *)(extraout_r2 + 0xc);
                auVar53._4_12_ = extraout_var_37;
                uVar58 = FixedToFP(auVar53._0_8_,0,0,0,0x20);
                uVar57 = FloatVectorMult(CONCAT44(extraout_r0_25,extraout_r0_25),uVar58,2,0x20);
                FloatVectorSub(CONCAT44(extraout_r0_24,extraout_r0_24),uVar57,2,0x20);
                uVar57 = FloatVectorMult(CONCAT44(extraout_r0_26,extraout_r0_26),uVar58,2,0x20);
                UIComboBox::SetClipRect
                          (pUVar36,(float)uVar57,(float)((ulonglong)uVar57 >> 0x20),
                           extraout_var_37._4_4_,extraout_var_37._8_4_,method_04);
LAB_001cd092:
                puVar3 = PTR_DAT_0127ef98;
                puVar1 = PTR_DAT_0127d408;
                puVar2 = PTR_DAT_0127ccd8;
                uVar10 = 0;
                while( true ) {
                  uVar57 = CONCAT44(fStack_1f8,fStack_200);
                  pUVar28 = (UIComboBox *)0x0;
                  pUVar36 = (UIComboBox *)(pUVar30->m_showRect).m_Height;
                  if (*(int *)(extraout_r2 + 0xc) <= (int)uVar10) break;
                  pUVar37 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar3);
                  UIComboBox.UIItemIcon::_ctor(pUVar37,pUVar36,(void *)0x0);
                  uVar57 = CONCAT44(fStack_1f8,fStack_200);
                  __this_05 = pUVar30;
                  if (pUVar37 == (UIComboBox_UIItemIcon *)0x0) goto LAB_001cd2d6;
                  uVar11 = *(uint *)(iVar13 + 0xc);
                  pUVar31 = pUVar37->m_background;
                  if (uVar11 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar11 = *(uint *)(iVar13 + 0xc);
                  }
                  if (uVar11 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar57 = CONCAT44(fStack_1f8,fStack_200);
                  if (pUVar31 == (UIImage *)0x0) goto LAB_001cd2d6;
                  UIImage::AddObject(pUVar31,(UnitUI *)pUVar16,(uint)*(byte *)(iVar13 + 0x11),
                                     (uint)*(byte *)(iVar13 + 0x13),(void *)0x0);
                  uVar57 = CONCAT44(fStack_1f8,fStack_200);
                  pUVar31 = pUVar37->m_background;
                  if (pUVar31 == (UIImage *)0x0) goto LAB_001cd2d6;
                  UVar40 = UIImage::GetObjectRect((UIImage *)(auStack_264 + 0x10),pUVar31);
                  UIImage::set_Rect(pUVar31,UVar40,(void *)auStack_264._16_4_);
                  pFVar12 = pUVar37->m_text;
                  if (*(uint *)(extraout_r2 + 0xc) <= uVar10) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar15 = *(int *)puVar2;
                  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar15 = *(int *)puVar2;
                  }
                  uVar57 = CONCAT44(fStack_1f8,fStack_200);
                  if (pUVar37->m_background == (UIImage *)0x0) goto LAB_001cd2d6;
                  iVar15 = *(int *)(iVar15 + 0x50);
                  pvVar33 = *(void **)(iVar15 + 0xf4);
                  pUVar28 = *(UIComboBox **)(iVar15 + 0xfc);
                  __this_05 = *(UIComboBox **)(iVar15 + 0x100);
                  UVar40 = UIImage::get_Rect((UIImage *)auStack_264,pUVar37->m_background);
                  UStack_244.vModule = (void *)auStack_264._0_4_;
                  UStack_244.sDibInfo = (void *)auStack_264._4_4_;
                  pAStack_22c = (Anim *)auStack_264._8_4_;
                  pFStack_228 = (Frame *)auStack_264._12_4_;
                  UnityEngine.Rect::get_width(UVar40,&UStack_244.vModule);
                  uVar57 = CONCAT44(fStack_1f8,fStack_200);
                  if (pFVar12 == (FrUIText *)0x0) goto LAB_001cd2d6;
                  color_01._8_8_ = extraout_var_38._4_8_;
                  color_01.g = (float)extraout_r0_27;
                  color_01.r = (float)extraout_r0_27;
                  FrUIText::Set(pFVar12,*(System_String **)puVar1,
                                *(System_String **)(extraout_r2 + 0x10 + uVar10 * 4),color_01,
                                width_01,pvVar33);
                  uVar57 = CONCAT44(fStack_1f8,fStack_200);
                  if (pUVar37->m_text == (FrUIText *)0x0) goto LAB_001cd2d6;
                  FrUIText::set_AlignStyle(pUVar37->m_text,3,(void *)0x0);
                  uVar57 = CONCAT44(fStack_1f8,fStack_200);
                  if (pUVar37->m_background == (UIImage *)0x0) goto LAB_001cd2d6;
                  pFVar12 = pUVar37->m_text;
                  UVar40 = UIImage::get_Rect((UIImage *)(auStack_28c + 0x18),pUVar37->m_background);
                  uVar57 = CONCAT44(fStack_1f8,fStack_200);
                  pUVar28 = (UIComboBox *)0x0;
                  __this_05 = pUVar30;
                  if (pFVar12 == (FrUIText *)0x0) goto LAB_001cd2d6;
                  FrUIText::set_Rect(pFVar12,UVar40,(void *)auStack_28c._24_4_);
                  uVar57 = CONCAT44(fStack_1f8,fStack_200);
                  fVar17 = (pUVar30->m_showRect).m_Height;
                  if (fVar17 == 0.0) goto LAB_001cd2d6;
                  UIComboBox.UIItemIcon::SetClip(pUVar37,UVar40,*(void **)((int)fVar17 + 0x5c));
                  UIControl::set_Visible((UIControl *)pUVar37,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)pUVar37,false,(void *)0x0);
                  auStack_28c._20_4_ = 0.0;
                  auStack_28c._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar40._0_8_,UVar40.m_Width,UVar40.m_Height,auStack_28c + 0x10);
                  uVar57 = CONCAT44(fStack_1f8,fStack_200);
                  (pUVar37->m_textOffsetLeftTop).x = (float)auStack_28c._16_4_;
                  (pUVar37->m_textOffsetLeftTop).y = (float)auStack_28c._20_4_;
                  if (pUVar37->m_background == (UIImage *)0x0) goto LAB_001cd2d6;
                  UVar40 = UIImage::get_Rect((UIImage *)auStack_28c,pUVar37->m_background);
                  UIComboBox.UIItemIcon::set_Rect(pUVar37,UVar40,(void *)auStack_28c._0_4_);
                  uVar57 = CONCAT44(fStack_1f8,fStack_200);
                  if ((pUVar30->m_showRect).m_Height == 0.0) goto LAB_001cd2d6;
                  func_0x00e97d5c(&fStack_214,0x11);
                  (*(code *)*puStack_210)(fStack_214,pUVar37);
                  uVar10 = uVar10 + 1;
                }
                __this_05 = pUVar30;
                if (pUVar36 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(pUVar36,0,(void *)0x0);
                  return;
                }
              }
            }
            else if (pUVar36 != (UIComboBox *)0x0) {
              UIComboBox::SetComboBox(pUVar36,0,(void *)0x0);
              pUVar36 = (UIComboBox *)(pUVar30->m_showRect).m_Height;
              __this_29.m_XMin = UnityEngine.Rect::get_x(__this_28,&pvStack_224);
              __this_29.m_YMin = (float)extraout_var_28._0_4_;
              __this_29.m_Width = (float)extraout_var_28._4_4_;
              __this_29.m_Height = (float)extraout_var_28._8_4_;
              __this_30.m_XMin = UnityEngine.Rect::get_y(__this_29,&pvStack_224);
              __this_30.m_YMin = (float)extraout_var_29._0_4_;
              __this_30.m_Width = (float)extraout_var_29._4_4_;
              __this_30.m_Height = (float)extraout_var_29._8_4_;
              __this_31.m_XMin = UnityEngine.Rect::get_height(__this_30,&pvStack_224);
              __this_31.m_YMin = (float)extraout_var_30._0_4_;
              __this_31.m_Width = (float)extraout_var_30._4_4_;
              __this_31.m_Height = (float)extraout_var_30._8_4_;
              __this_32.m_XMin = UnityEngine.Rect::get_width(__this_31,&pvStack_224);
              __this_32.m_YMin = (float)extraout_var_31._0_4_;
              __this_32.m_Width = (float)extraout_var_31._4_4_;
              __this_32.m_Height = (float)extraout_var_31._8_4_;
              UnityEngine.Rect::get_height(__this_32,&pvStack_224);
              uVar57 = CONCAT44(fStack_1f8,fStack_200);
              pUVar28 = extraout_r0_21;
              __this_05 = (UIComboBox *)0x0;
              if (pUVar36 != (UIComboBox *)0x0) {
                auVar51._8_8_ = extraout_var_32._4_8_;
                auVar51._0_8_ =
                     FloatVectorAdd(CONCAT44(extraout_r0_21,extraout_r0_21),
                                    CONCAT44(extraout_r0_22,extraout_r0_22),2);
                auVar52._4_12_ = auVar51._4_12_;
                auVar52._0_4_ = *(undefined4 *)(extraout_r2 + 0xc);
                uVar57 = FixedToFP(auVar52._0_8_,0,0,0,0x20);
                uVar57 = FloatVectorMult(CONCAT44(extraout_r0_23,extraout_r0_23),uVar57,2,0x20);
                UIComboBox::SetClipRect
                          (pUVar36,(float)uVar57,(float)((ulonglong)uVar57 >> 0x20),
                           extraout_var_32._4_4_,extraout_var_32._8_4_,method_03);
                goto LAB_001cd092;
              }
            }
          }
        }
      }
    }
  }
LAB_001cd2d6:
  fStack_1f8 = (float)((ulonglong)uVar57 >> 0x20);
  fStack_200 = (float)uVar57;
  iVar13 = func_0x00e899f0();
  uStack_2d8 = 0x1cd2db;
  uStack_310 = in_q4._0_8_;
  uStack_308 = in_q4._8_8_;
  pSStack_33c = *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_338 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_334 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppvVar35 = &pvStack_320;
  ppvVar34 = &pvStack_330;
  lStack_350 = ZEXT48(pSStack_33c) << 0x20;
  pUStack_344 = pUStack_334;
  pUStack_348 = pUStack_338;
  pvStack_320 = (void *)0x0;
  pvStack_330 = (void *)0x0;
  pvStack_340 = (void *)0x0;
  pSStack_32c = pSStack_33c;
  pUStack_328 = pUStack_338;
  pUStack_324 = pUStack_334;
  pSStack_31c = pSStack_33c;
  pUStack_318 = pUStack_338;
  pUStack_314 = pUStack_334;
  pppuStack_2dc = &ppuStack_1ec;
  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar9 != (Res2DManager *)0x0) {
    pUVar28 = pRVar9->vUI;
  }
  if (pRVar9 != (Res2DManager *)0x0 && pUVar28 != (UIComboBox *)0x0) {
    if ((uint)pUVar28->m_Id < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UISliderSwitch **)(iVar13 + 0x7c) != (UISliderSwitch *)0x0) {
      pUVar28 = (UIComboBox *)(pUVar28->m_ClipRect).m_XMin;
      __this_05 = (UIComboBox *)0x0;
      UISliderSwitch::SetBackground
                (*(UISliderSwitch **)(iVar13 + 0x7c),(UnitUI *)pUVar28,3,9,(void *)0x0);
      if (*(UISliderSwitch **)(iVar13 + 0x7c) != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider
                  (*(UISliderSwitch **)(iVar13 + 0x7c),(UnitUI *)pUVar28,3,8,(void *)0x0);
        pUVar28 = *(UIComboBox **)(iVar13 + 0x7c);
        pUVar31 = extraout_r1;
        if (pUVar28 != (UIComboBox *)0x0) {
          pUVar31 = (UIImage *)pUVar28->m_IconWidth;
        }
        if (pUVar28 != (UIComboBox *)0x0 && pUVar31 != (UIImage *)0x0) {
          __this_05 = (UIComboBox *)&pvStack_360;
          UVar40 = UIImage::get_Rect((UIImage *)__this_05,pUVar31);
          pvStack_320 = pvStack_360;
          pSStack_31c = pSStack_35c;
          pUStack_318 = pUStack_358;
          pUStack_314 = pUStack_354;
          UnityEngine.Rect::get_x(UVar40,ppvVar35);
          iVar15 = *(int *)(iVar13 + 0x7c);
          pvVar33 = extraout_r1_00;
          if (iVar15 != 0) {
            pvVar33 = *(void **)(iVar15 + 0x54);
          }
          ppvVar35 = extraout_r0_28;
          if (iVar15 != 0 && pvVar33 != (void *)0x0) {
            __this_05 = (UIComboBox *)(auStack_380 + 0x10);
            UVar40 = UIImage::get_Rect((UIImage *)__this_05,pvVar33);
            pvStack_330 = (void *)auStack_380._16_4_;
            pSStack_32c = pSStack_36c;
            pUStack_328 = pUStack_368;
            pUStack_324 = pUStack_364;
            UnityEngine.Rect::get_y(UVar40,ppvVar34);
            iVar15 = *(int *)(iVar13 + 0x7c);
            pvVar33 = extraout_r1_01;
            if (iVar15 != 0) {
              pvVar33 = *(void **)(iVar15 + 0x54);
            }
            ppvVar34 = extraout_r0_29;
            if (iVar15 != 0 && pvVar33 != (void *)0x0) {
              __this_05 = (UIComboBox *)auStack_380;
              UVar40 = UIImage::get_Rect((UIImage *)__this_05,pvVar33);
              pvStack_340 = (void *)auStack_380._0_4_;
              pSStack_33c = (System_Collections_ArrayList *)auStack_380._4_4_;
              pUStack_338 = (UIComboBox_UIItemIcon *)auStack_380._8_4_;
              pUStack_334 = (UIComboBox_UIItemIcon *)auStack_380._12_4_;
              UnityEngine.Rect::get_width(UVar40,&pvStack_340);
              iVar15 = *(int *)(iVar13 + 0x7c);
              pvVar33 = (void *)0x0;
              if (iVar15 != 0) {
                pvVar33 = *(void **)(iVar15 + 0x54);
              }
              if (iVar15 != 0 && pvVar33 != (void *)0x0) {
                __this_05 = (UIComboBox *)(auStack_3a0 + 0x10);
                auVar55._8_8_ = in_q4._8_8_;
                auVar55._4_4_ = extraout_r0_28;
                auVar55._0_4_ = extraout_r0_28;
                ppvVar35 = (void **)0x0;
                UVar40 = UIImage::get_Rect((UIImage *)__this_05,pvVar33);
                in_q4._8_8_ = FloatVectorAdd(CONCAT44(extraout_r0_30,extraout_r0_30),
                                             0xc0000000c0000000,2);
                in_q4._0_8_ = FloatVectorAdd(auVar55._0_8_,0x3f8000003f800000,2);
                lStack_350 = auStack_3a0._16_8_;
                pUStack_348 = (UIComboBox_UIItemIcon *)auStack_3a0._24_4_;
                pUStack_344 = (UIComboBox_UIItemIcon *)auStack_3a0._28_4_;
                fVar17 = UnityEngine.Rect::get_height(UVar40,&lStack_350);
                UISliderSwitch::SetClipRect
                          ((UISliderSwitch *)pUVar28,fVar17,extraout_var_39._0_4_,
                           extraout_var_39._4_4_,extraout_var_39._8_4_,in_q4._0_4_);
                pUVar28 = *(UIComboBox **)(iVar13 + 0x7c);
                pUVar31 = extraout_r1_02;
                if (pUVar28 != (UIComboBox *)0x0) {
                  pUVar31 = (UIImage *)pUVar28->m_IconWidth;
                }
                if (pUVar28 != (UIComboBox *)0x0 && pUVar31 != (UIImage *)0x0) {
                  __this_05 = (UIComboBox *)0x0;
                  UVar40 = UIImage::get_Rect((UIImage *)auStack_3a0,pUVar31);
                  rct.m_XMin = UVar40.m_Height;
                  rct.m_YMin = (float)extraout_s4;
                  rct.m_Height = (float)extraout_s6;
                  rct.m_Width = (float)extraout_s5;
                  UISliderSwitch::SetScroller
                            ((UISliderSwitch *)pUVar28,UVar40.m_XMin,UVar40.m_YMin,UVar40.m_Width,
                             rct,(void *)0x0);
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
  pCVar38 = (CreateRoomUI *)func_0x00e899f0();
  uStack_3c4 = 0x1cd48d;
  pvVar33 = (void *)0x141e2e0;
  iStack_3d4 = iVar13;
  pUStack_3d0 = pUVar28;
  pUStack_3cc = __this_05;
  ppppuStack_3c8 = &pppuStack_2dc;
  if (cRam0141e2e0 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x379);
    *(undefined4 *)PTR_DAT_0127ed14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    cRam0141e2e0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar18 != (GameApp *)0x0) &&
     (__this_00 = GameApp::GetGameMode(pGVar18,(void *)0x0), __this_00 != (GameMode *)0x0)) {
    bVar6 = GameMode::IsCoopMode(__this_00,pCVar38->gameMode,(void *)0x0);
    if (bVar6) {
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
                          pUVar19 = pCVar38->balanceImg;
                          if (pUVar19 != (UITextImage *)0x0) {
                            bVar6 = false;
code_r0x000ee730:
                            pUVar19->m_Visible = bVar6;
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
                        pvVar33 = (void *)0x1;
                        UIControl::set_Visible((UIControl *)pCVar38->winValueCmb,true,(void *)0x0);
                        if (((uint)pCVar38->gameMode < 10) &&
                           ((1 << (pCVar38->gameMode & 0xffU) & 0x360U) != 0)) {
                          if (pCVar38->winConditionCmb != (UIComboBox *)0x0) {
                            UIComboBox::SetSelection(pCVar38->winConditionCmb,0,(void *)0x0);
                            pUVar30 = pCVar38->winConditionCmb;
                            if (pUVar30 != (UIComboBox *)0x0) {
                              bVar6 = false;
                              goto LAB_001cd69a;
                            }
                          }
                        }
                        else {
                          pUVar30 = pCVar38->winConditionCmb;
                          if (pUVar30 != (UIComboBox *)0x0) {
                            bVar6 = true;
LAB_001cd69a:
                            UIControl::set_Enable((UIControl *)pUVar30,bVar6,(void *)0x0);
                            if (pCVar38->winConditionCmb != (UIComboBox *)0x0) {
                              bVar7 = UIComboBox::GetSelectIndex
                                                (pCVar38->winConditionCmb,(void *)0x0);
                              puVar2 = PTR_DAT_0127ed14;
                              iVar13 = *(int *)PTR_DAT_0127ed14;
                              pvVar29 = extraout_r3;
                              if (bVar7 == 0) {
                                if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar13 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar13 = *(int *)puVar2;
                                  pvVar29 = extraout_r3_02;
                                }
                                __this_05 = (UIComboBox *)PTR_DAT_0127ccd8;
                                iVar15 = *(int *)PTR_DAT_0127ccd8;
                                pvVar33 = *(void **)(*(int *)(iVar13 + 0x50) + 0x20);
                                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar15 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar15 = *(int *)__this_05;
                                  pvVar29 = extraout_r3_03;
                                }
                                pvVar26 = *(void **)(*(int *)(iVar15 + 0x50) + 0x98);
                              }
                              else {
                                if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar13 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar13 = *(int *)puVar2;
                                  pvVar29 = extraout_r3_00;
                                }
                                __this_05 = (UIComboBox *)PTR_DAT_0127ccd8;
                                iVar15 = *(int *)PTR_DAT_0127ccd8;
                                pvVar33 = *(void **)(*(int *)(iVar13 + 0x50) + 0x20);
                                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar15 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar15 = *(int *)__this_05;
                                  pvVar29 = extraout_r3_01;
                                }
                                pvVar26 = *(void **)(*(int *)(iVar15 + 0x50) + 0x9c);
                              }
                              ResetUIWinValueCmb(pCVar38,pvVar33,pvVar26,pvVar29);
                              if ((9 < (uint)pCVar38->gameMode) ||
                                 ((1 << (pCVar38->gameMode & 0xffU) & 0x330U) == 0))
                              goto LAB_001cd778;
                              if (pCVar38->balanceSwitch != (UISliderSwitch *)0x0) {
                                UIControl::set_Visible
                                          ((UIControl *)pCVar38->balanceSwitch,true,(void *)0x0);
                                pUVar19 = pCVar38->balanceImg;
                                if (pUVar19 != (UITextImage *)0x0) {
                                  bVar6 = true;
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
  uStack_3d8 = 0x1cd799;
  pvVar29 = (void *)0x141e2cc;
  ppvStack_3f4 = ppvVar35;
  ppvStack_3f0 = &pvStack_340;
  ppvStack_3ec = ppvVar34;
  pCStack_3e8 = pCVar38;
  pvStack_3e4 = pvVar33;
  pUStack_3e0 = __this_05;
  pppppvStack_3dc = &ppppuStack_3c8;
  if (cRam0141e2cc == '\0') {
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    uVar8 = func_0x00e8e7f8(899);
    *(undefined4 *)PTR_DAT_0127efdc = uVar8;
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    cRam0141e2cc = '\x01';
  }
  pvStack_418 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_414 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_410 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_40c = (void *)0x0;
  pvStack_41c = (void *)0x0;
  pUVar20 = (UISliderNetStage *)pUVar31[2].m_Rect.m_Width;
  __this_06 = pUVar31;
  pvStack_408 = pvStack_418;
  pUStack_404 = pUStack_414;
  pFStack_400 = pFStack_410;
  if (pUVar20 != (UISliderNetStage *)0x0) {
    UISliderNetStage::Clear(pUVar20,(void *)0x0);
    pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar9 != (Res2DManager *)0x0) {
      pvVar29 = pRVar9->vUI;
    }
    if (pRVar9 != (Res2DManager *)0x0 && pvVar29 != (void *)0x0) {
      if (*(uint *)((int)pvVar29 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar32 = *(UnitUI **)((int)pvVar29 + 0x24);
      pUVar31[2].m_ClipRect.m_XMin = 0.0;
      puVar2 = PTR_DAT_0127cb44;
      fVar17 = pUVar31[3].m_Rect.m_Height;
      if (fVar17 == 2.8026e-45) {
        iVar13 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)puVar2;
        }
        pfVar21 = (float *)(*(int *)(iVar13 + 0x50) + 0x60);
        fVar17 = *pfVar21;
      }
      else {
        iVar13 = *(int *)PTR_DAT_0127cb44;
        if (fVar17 == 1.4013e-45) {
          if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar2;
          }
          pfVar21 = (float *)(*(int *)(iVar13 + 0x50) + 100);
          fVar17 = *pfVar21;
        }
        else {
          if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar2;
          }
          pfVar21 = (float *)(*(int *)(iVar13 + 0x50) + 0x5c);
          fVar17 = *pfVar21;
        }
      }
      pUVar31[2].m_ClipRect.m_XMin = fVar17;
      puVar5 = PTR_DAT_0127efdc;
      puVar4 = PTR_DAT_0127d3a0;
      puVar3 = PTR_DAT_0127ccd8;
      puVar1 = PTR_DAT_0127cb44;
      puVar2 = PTR_DAT_0127cb14;
      fVar17 = *pfVar21;
      if (0 < (int)fVar17) {
        iVar13 = 0;
        do {
          __this_01 = (UISliderNetStage_UIStageIcon *)func_0x00e919f4(*(undefined4 *)puVar5);
          UISliderNetStage.UIStageIcon::_ctor(__this_01,(void *)0x0);
          pUVar22 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
          UIImage::_ctor(pUVar22,(void *)0x0);
          __this_06 = pUVar31;
          if (__this_01 == (UISliderNetStage_UIStageIcon *)0x0) goto LAB_001cdd18;
          __this_01->m_background = pUVar22;
          __this_06 = (UIImage *)pUVar31[3].m_Rect.m_Height;
          iVar15 = ___modsi3(iVar13,pUVar31[2].m_ClipRect.m_XMin);
          if (__this_06 == (UIImage *)0x1) {
            if (pUVar22 == (UIImage *)0x0) goto LAB_001cdd18;
            iVar27 = 4;
          }
          else if (__this_06 == (UIImage *)0x2) {
            if (pUVar22 == (UIImage *)0x0) goto LAB_001cdd18;
            iVar27 = 5;
          }
          else {
            if (pUVar22 == (UIImage *)0x0) goto LAB_001cdd18;
            iVar27 = 6;
          }
          UIImage::AddObject(pUVar22,pUVar32,iVar27,iVar15,(void *)0x0);
          pUVar22 = __this_01->m_background;
          __this_06 = (UIImage *)0x0;
          if (pUVar22 == (UIImage *)0x0) goto LAB_001cdd18;
          UVar40 = UIImage::GetObjectRect((UIImage *)(auStack_43c + 0x10),pUVar22);
          UIImage::set_Rect(pUVar22,UVar40,(void *)auStack_43c._16_4_);
          pUVar22 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
          UIImage::_ctor(pUVar22,(void *)0x0);
          __this_01->m_Lock = pUVar22;
          __this_06 = (UIImage *)0x0;
          if (pUVar22 == (UIImage *)0x0) goto LAB_001cdd18;
          UIImage::AddObject(pUVar22,pUVar32,0,0x60,(void *)0x0);
          pUVar22 = __this_01->m_Lock;
          __this_06 = (UIImage *)0x0;
          if (pUVar22 == (UIImage *)0x0) goto LAB_001cdd18;
          UVar40 = UIImage::GetObjectRect((UIImage *)auStack_43c,pUVar22);
          UIImage::set_Rect(pUVar22,UVar40,(void *)auStack_43c._0_4_);
          __this_01->m_bLock = false;
          fVar23 = pUVar31[3].m_Rect.m_Height;
          pvVar33 = extraout_r3_04;
          if (fVar23 == 1.4013e-45) {
            iVar27 = *(int *)puVar1;
            if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar27 = *(int *)puVar1;
              pvVar33 = extraout_r3_05;
            }
            if (*(int *)(*(int *)(iVar27 + 0x50) + 0x50) <= iVar15) {
LAB_001cdace:
              fVar23 = pUVar31[3].m_Rect.m_Height;
              goto LAB_001cdad2;
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            __this_06 = pUVar31;
            if (pGVar18 == (GameApp *)0x0) goto LAB_001cdd18;
            __this_02 = GameApp::GetUserState(pGVar18,(void *)0x0);
            if (__this_02 == (UserState *)0x0) goto LAB_001cdd18;
            piVar24 = UserState::GetStageState(__this_02,(void *)0x0);
            if (piVar24 == (int *)0x0) goto LAB_001cdd18;
            pvVar33 = extraout_r3_06;
            if (*(char *)((int)piVar24 +
                         iVar15 * *(int *)(*piVar24 + 0x80) * *(int *)(piVar24[2] + 8) + 0x10) !=
                '\0') goto LAB_001cdace;
LAB_001cdb00:
            __this_01->m_bLock = true;
          }
          else {
LAB_001cdad2:
            if (fVar23 == 1.26117e-44) {
              iVar27 = *(int *)puVar3;
              if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar27 = *(int *)puVar3;
                pvVar33 = extraout_r3_07;
              }
              bVar6 = IsUnlockMapForVS(*(CreateRoomUI **)(iVar27 + 0x50),iVar15,
                                       (*(CreateRoomUI **)(iVar27 + 0x50))->rankLowerMaskImg,pvVar33
                                      );
              if (!bVar6) goto LAB_001cdb00;
            }
          }
          UIControl::set_Id((UIControl *)__this_01,iVar15,(void *)0x0);
          __this_06 = pUVar31;
          if (__this_01->m_background == (UIImage *)0x0) goto LAB_001cdd18;
          UVar40 = UIImage::get_Rect((UIImage *)(auStack_45c + 0x10),__this_01->m_background);
          UISliderNetStage.UIStageIcon::set_Rect(__this_01,UVar40,(void *)auStack_45c._16_4_);
          func_0x00e97d5c(&fStack_3fc,0xe,__this_01);
          (*(code *)*puStack_3f8)(fStack_3fc);
          if (pUVar31[2].m_Rect.m_Width == 0.0) goto LAB_001cdd18;
          func_0x00e97d5c(&fStack_3fc,0x11);
          (*(code *)*puStack_3f8)(fStack_3fc,__this_01);
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)fVar17);
      }
      __this_06 = pUVar31;
      if (pUVar32 != (UnitUI *)0x0) {
        UVar40 = UnitUI::GetModulePositionRect((UnitUI *)auStack_45c,(int)pUVar32,0,0,(void *)0x2c);
        pvStack_40c = (void *)auStack_45c._0_4_;
        pvStack_408 = (void *)auStack_45c._4_4_;
        pUStack_404 = (UIImage *)auStack_45c._8_4_;
        pFStack_400 = (Frame *)auStack_45c._12_4_;
        __this_37.m_XMin = UnityEngine.Rect::get_x(UVar40,&pvStack_40c);
        __this_37.m_YMin = (float)extraout_var_40._0_4_;
        __this_37.m_Width = (float)extraout_var_40._4_4_;
        __this_37.m_Height = (float)extraout_var_40._8_4_;
        __this_38.m_XMin = UnityEngine.Rect::get_y(__this_37,&pvStack_40c);
        __this_38.m_YMin = (float)extraout_var_41._0_4_;
        __this_38.m_Width = (float)extraout_var_41._4_4_;
        __this_38.m_Height = (float)extraout_var_41._8_4_;
        __this_39.m_XMin = UnityEngine.Rect::get_width(__this_38,&pvStack_40c);
        __this_39.m_YMin = (float)extraout_var_42._0_4_;
        __this_39.m_Width = (float)extraout_var_42._4_4_;
        __this_39.m_Height = (float)extraout_var_42._8_4_;
        __this_40.m_XMin = UnityEngine.Rect::get_height(__this_39,&pvStack_40c);
        __this_40.m_YMin = (float)extraout_var_43._0_4_;
        __this_40.m_Width = (float)extraout_var_43._4_4_;
        __this_40.m_Height = (float)extraout_var_43._8_4_;
        UnityEngine.Rect::_ctor(__this_40,left,top,width_02,height,&pvStack_41c);
        pUVar20 = (UISliderNetStage *)pUVar31[2].m_Rect.m_Width;
        __this_06 = extraout_r0_31;
        if (pUVar20 != (UISliderNetStage *)0x0) {
          UISliderNetStage::SetClipRect(pUVar20,__this_40,pvStack_41c);
          pUVar22 = pUStack_414;
          pUVar20 = (UISliderNetStage *)pUVar31[2].m_Rect.m_Width;
          __this_06 = (UIImage *)0x0;
          if (pUVar20 != (UISliderNetStage *)0x0) {
            auVar54._4_12_ = __this_40._4_12_;
            auVar54._0_4_ = 0x43340000;
            uVar57 = FixedToFP(CONCAT44(fVar17,fVar17),0,0,0,0x20);
            uVar57 = FloatVectorMult(uVar57,auVar54._0_8_,2,0x20);
            rct_00.m_XMin = __this_40.m_Height;
            rct_00.m_YMin = (float)extraout_s4_00;
            rct_00.m_Height = (float)extraout_s6_00;
            rct_00.m_Width = (float)extraout_s5_00;
            UISliderNetStage::SetScroller
                      (pUVar20,(float)uVar57,(float)((ulonglong)uVar57 >> 0x20),__this_40.m_Width,
                       rct_00,(void *)0x0);
            __this_06 = (UIImage *)PTR_DAT_0127cb44;
            fVar17 = pUVar31[3].m_Rect.m_Height;
            if (fVar17 == 1.26117e-44) {
              iVar13 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar13 = *(int *)__this_06;
              }
              iVar13 = *(int *)(iVar13 + 0x50);
              iVar27 = *(int *)(iVar13 + 0x60);
              iVar15 = *(int *)(iVar13 + 100);
              bVar7 = ((char)iVar15 + (char)iVar27 + (char)*(undefined4 *)(iVar13 + 0x5c)) - 1;
              *(byte *)&pUVar31[2].m_ClipRect.m_YMin = bVar7;
              pUVar20 = (UISliderNetStage *)pUVar31[2].m_Rect.m_Width;
              __this_06 = pUVar22;
              if (pUVar20 != (UISliderNetStage *)0x0) {
                uVar10 = ((uint)bVar7 - iVar27) - iVar15;
                goto LAB_001cdd0a;
              }
            }
            else if (fVar17 == 2.8026e-45) {
              bVar7 = *(byte *)&pUVar31[2].m_ClipRect.m_YMin;
              pUVar20 = (UISliderNetStage *)pUVar31[2].m_Rect.m_Width;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (pUVar20 != (UISliderNetStage *)0x0) {
                uVar10 = (uint)bVar7 - *(int *)(*(int *)(*(int *)__this_06 + 0x50) + 100);
                goto LAB_001cdd0a;
              }
            }
            else if (fVar17 == 1.4013e-45) {
              pUVar20 = (UISliderNetStage *)pUVar31[2].m_Rect.m_Width;
              __this_06 = pUVar22;
              if (pUVar20 != (UISliderNetStage *)0x0) {
                uVar10 = (uint)*(byte *)&pUVar31[2].m_ClipRect.m_YMin;
                goto LAB_001cdd0a;
              }
            }
            else {
              bVar7 = *(byte *)&pUVar31[2].m_ClipRect.m_YMin;
              pUVar20 = (UISliderNetStage *)pUVar31[2].m_Rect.m_Width;
              iVar13 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar13 = *(int *)__this_06;
              }
              if (pUVar20 != (UISliderNetStage *)0x0) {
                uVar10 = ((uint)bVar7 - *(int *)(*(int *)(iVar13 + 0x50) + 0x60)) -
                         *(int *)(*(int *)(iVar13 + 0x50) + 100);
LAB_001cdd0a:
                UISliderNetStage::SetSelection(pUVar20,uVar10,(void *)0x0);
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
  uStack_498 = 0x1cdd1d;
  uStack_4f0 = in_q4._0_8_;
  UStack_4e8._0_8_ = in_q4._8_8_;
  pvVar33 = (void *)0x141e2d4;
  pppppuStack_49c = &pppppvStack_3dc;
  if (cRam0141e2d4 == '\0') {
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    cRam0141e2d4 = '\x01';
  }
  pvVar29 = (void *)0x0;
  pvVar26 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar56 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar17 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar31 = (UIImage *)(auStack_518 + 0x10);
  auStack_518._16_4_ = (void *)0x0;
  auStack_518._20_4_ = pvVar26;
  auStack_518._24_4_ = pvVar56;
  auStack_518._28_4_ = fVar17;
  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar9 != (Res2DManager *)0x0) {
    pvVar33 = pRVar9->vUI;
  }
  pCVar39 = pCVar38;
  if (pRVar9 != (Res2DManager *)0x0 && pvVar33 != (void *)0x0) {
    if (*(uint *)((int)pvVar33 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_06 = (UIImage *)PTR_DAT_0127cb44;
    iVar13 = *(int *)((int)pvVar33 + 0x24);
    if (pCVar38->gameMode == 2) {
      iVar15 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)__this_06;
      }
      piVar24 = (int *)(*(int *)(iVar15 + 0x50) + 0x60);
    }
    else {
      iVar15 = *(int *)PTR_DAT_0127cb44;
      if (pCVar38->gameMode == 1) {
        if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)__this_06;
        }
        piVar24 = (int *)(*(int *)(iVar15 + 0x50) + 100);
      }
      else {
        if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)__this_06;
        }
        piVar24 = (int *)(*(int *)(iVar15 + 0x50) + 0x5c);
      }
    }
    pvVar33 = (void *)0x0;
    if (iVar13 != 0) {
      iVar15 = *piVar24;
      UVar40 = UnitUI::GetModulePositionRect((UnitUI *)auStack_518,iVar13,0,0,(void *)0x5f);
      auStack_518._16_4_ = auStack_518._0_4_;
      auStack_518._20_4_ = auStack_518._4_4_;
      auStack_518._24_4_ = auStack_518._8_4_;
      auStack_518._28_4_ = auStack_518._12_4_;
      __this_41.m_XMin = UnityEngine.Rect::get_y(UVar40,pUVar31);
      __this_41.m_YMin = (float)extraout_var_44._0_4_;
      __this_41.m_Width = (float)extraout_var_44._4_4_;
      __this_41.m_Height = (float)extraout_var_44._8_4_;
      UnityEngine.Rect::get_height(__this_41,pUVar31);
      pvVar33 = extraout_r0_32;
      __this_06 = (UIImage *)auStack_518;
      if (pCVar38->pageNavImg != (void *)0x0) {
        iVar13 = iVar15 * 0x20 + -0x20;
        uVar57 = FloatVectorMult(CONCAT44(extraout_r0_33,extraout_r0_33),0x3f0000003f000000,2,0x20);
        pvVar33 = (void *)0x0;
        uVar58 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
        uVar57 = FloatVectorAdd(CONCAT44(extraout_r0_32,extraout_r0_32),uVar57,2);
        uVar58 = FloatVectorMult(uVar58,0x3f0000003f000000,2,0x20);
        uVar57 = FloatVectorSub(uVar57,uVar58,2,0x20);
        do {
          func_0x00e97d5c((UIImage *)&pvStack_4f8,0x14);
          iVar13 = (*(code *)*puStack_4f4)(pvStack_4f8);
          if (iVar13 <= (int)pvVar33) {
            pUVar31 = pCVar38->pageNavImg;
            __this_06 = pCVar38->selectStagePageImg;
            bVar7 = ConvertToUIIndex(pCVar38,pCVar38->stageIdx,method_06);
            pvVar33 = (void *)(uint)bVar7;
            pCVar39 = pCVar38;
            if (pUVar31 != (UIImage *)0x0) {
              func_0x00e97d5c(&pvStack_4f8,0x1f,pUVar31);
              pvVar29 = (void *)(*(code *)*puStack_4f4)(pvStack_4f8,pvVar33);
              if (pvVar29 != (void *)0x0) {
                UVar40 = UIImage::get_Rect((UIImage *)auStack_538,pvVar29);
                if (__this_06 != (UIImage *)0x0) {
                  UIImage::set_Rect(__this_06,UVar40,(void *)auStack_538._0_4_);
                  return;
                }
              }
            }
            break;
          }
          pCVar39 = pCVar38;
          __this_06 = (UIImage *)&pvStack_4f8;
          if (pCVar38->pageNavImg == (void *)0x0) break;
          func_0x00e97d5c((UIImage *)&pvStack_4f8,0x1f);
          pUVar22 = (UIImage *)(*(code *)*puStack_4f4)(pvStack_4f8,pvVar33);
          __this_42.m_YMin = (float)extraout_var_45._0_4_;
          __this_42.m_Width = (float)extraout_var_45._4_4_;
          __this_42.m_Height = (float)extraout_var_45._8_4_;
          __this_42.m_XMin = extraout_s0;
          method_00 = auStack_518 + 0x10;
          __this_43.m_XMin = UnityEngine.Rect::get_x(__this_42,method_00);
          __this_43.m_YMin = (float)extraout_var_46._0_4_;
          __this_43.m_Width = (float)extraout_var_46._4_4_;
          __this_43.m_Height = (float)extraout_var_46._8_4_;
          __this_44.m_XMin = UnityEngine.Rect::get_height(__this_43,method_00);
          __this_44.m_YMin = (float)extraout_var_47._0_4_;
          __this_44.m_Width = (float)extraout_var_47._4_4_;
          __this_44.m_Height = (float)extraout_var_47._8_4_;
          uVar58 = FloatVectorMult(CONCAT44(extraout_r0_34,extraout_r0_34),0xbf000000bf000000,2,0x20
                                  );
          FloatVectorAdd(uVar57,uVar58,2);
          __this_45.m_XMin = UnityEngine.Rect::get_width(__this_44,method_00);
          __this_45.m_YMin = (float)extraout_var_48._0_4_;
          __this_45.m_Width = (float)extraout_var_48._4_4_;
          __this_45.m_Height = (float)extraout_var_48._8_4_;
          __this_46.m_XMin = UnityEngine.Rect::get_height(__this_45,method_00);
          __this_46.m_YMin = (float)extraout_var_49._0_4_;
          __this_46.m_Width = (float)extraout_var_49._4_4_;
          __this_46.m_Height = (float)extraout_var_49._8_4_;
          auStack_538._16_4_ = pvVar29;
          auStack_538._20_4_ = pvVar26;
          auStack_538._24_4_ = pvVar56;
          auStack_538._28_4_ = fVar17;
          UnityEngine.Rect::_ctor(__this_46,left_00,top_00,width_03,height_00,auStack_538 + 0x10);
          pCVar39 = (CreateRoomUI *)0x0;
          __this_06 = (UIImage *)0x0;
          pUVar31 = (UIImage *)&pvStack_4f8;
          if (pUVar22 == (UIImage *)0x0) break;
          UIImage::set_Rect(pUVar22,__this_46,(void *)auStack_538._16_4_);
          pCVar39 = pCVar38;
          if (pCVar38->pageNavImg == (void *)0x0) break;
          func_0x00e97d5c((UIImage *)&pvStack_4f8,0x1f);
          pUVar25 = (UIControl *)(*(code *)*puStack_4f4)(pvStack_4f8,pvVar33);
          __this_06 = (UIImage *)&pvStack_4f8;
          if (pUVar25 == (UIControl *)0x0) break;
          uVar57 = FloatVectorAdd(uVar57,0x4200000042000000,2);
          UIControl::set_Visible(pUVar25,(int)pvVar33 < iVar15,(void *)0x0);
          pvVar33 = (void *)((int)pvVar33 + 1);
        } while (pCVar38->pageNavImg != (void *)0x0);
      }
    }
  }
  iVar13 = func_0x00e899f0();
  uStackY_554 = 0x1cdfcb;
  pUStackY_568 = pUVar31;
  pvStackY_564 = pvVar33;
  pCStackY_560 = pCVar39;
  pUStackY_55c = __this_06;
  pppppuStackY_558 = &pppppuStack_49c;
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
                iVar15 = *(int *)(iVar13 + 0xac);
                if (iVar15 != 0) {
                  for (uVar10 = 0; (int)uVar10 < (int)*(uint *)(iVar15 + 0xc); uVar10 = uVar10 + 1)
                  {
                    if (*(uint *)(iVar15 + 0xc) <= uVar10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    __this_03 = *(UISliderNum **)(iVar15 + 0x10 + uVar10 * 4);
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
  pvVar33 = pvStackY_564;
  pCVar38 = pCStackY_560;
  if (*(int *)(iVar13 + 0x34) != 0) {
    func_0x00e97d5c(&pCStackY_560,0x1f);
    (*pUStackY_55c->klass)(pCStackY_560);
    return;
  }
  uVar57 = func_0x00e899f0(iVar13,0);
  __this_04 = (UIMarquee_UINumIcon *)((ulonglong)uVar57 >> 0x20);
  pvStackY_564 = (void *)0x8927f;
  pvStackY_570 = pvVar33;
  pCStackY_56c = pCVar38;
  pUStackY_568 = (UIImage *)&pppppuStackY_558;
  if ((__this_04 == (UIMarquee_UINumIcon *)0x0) ||
     (UIMarquee.UINumIcon::SetParentEx(__this_04,(void *)uVar57,method_05),
     *(int *)((int)(void *)uVar57 + 0x3c) == 0)) {
    pUVar25 = (UIControl *)func_0x00e899f0();
    UIControl::set_Visible(pUVar25,true,(void *)0x0);
    pUVar25->m_Enable = true;
    return;
  }
  func_0x00e97d5c(&uStackY_578,0x16);
  (*(code *)*puStackY_574)(uStackY_578,__this_04);
  return;
}
