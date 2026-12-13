// CreateRoomUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CreateRoomUI__ResetUIPlayerNum (CreateRoomUI_o* __this, System_Byte_array* resIndex, const MethodInfo* method);
// RVA 0x1c896c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ResetUIPlayerNum(CreateRoomUI *__this,void *resIndex,void *method)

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
  int iVar11;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  void *extraout_r0_01;
  UIComboBox *extraout_r0_02;
  void **extraout_r0_03;
  undefined4 extraout_r0_04;
  void *extraout_r0_05;
  UIComboBox *extraout_r0_06;
  void **extraout_r0_07;
  undefined4 extraout_r0_08;
  CreateRoomUI *pCVar12;
  FrUIText *pFVar13;
  System_String *text;
  undefined4 extraout_r0_09;
  UIComboBox *pUVar14;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  void *method_01;
  UIComboBox *extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  void *method_02;
  undefined4 extraout_r0_15;
  undefined4 extraout_r0_16;
  undefined4 extraout_r0_17;
  UIComboBox_UIItemIcon *__this_00;
  uint uVar15;
  int iVar16;
  undefined4 extraout_r0_18;
  float fVar17;
  void **extraout_r0_19;
  void **extraout_r0_20;
  undefined4 extraout_r0_21;
  GameApp *pGVar18;
  GameMode *__this_01;
  UITextImage *pUVar19;
  UISliderNetStage *pUVar20;
  float *pfVar21;
  UISliderNetStage_UIStageIcon *__this_02;
  UIImage *pUVar22;
  float fVar23;
  UserState *__this_03;
  int *piVar24;
  UIImage *extraout_r0_22;
  void *extraout_r0_23;
  undefined4 extraout_r0_24;
  undefined4 extraout_r0_25;
  UIControl *pUVar25;
  UISliderNum *__this_04;
  UIMarquee_UINumIcon *__this_05;
  UIImage *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  UIImage *extraout_r1_02;
  void *method_03;
  int extraout_r2;
  void *pvVar26;
  int iVar27;
  void *method_04;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *pvVar28;
  void *pvVar29;
  UnitUI *ui;
  CreateRoomUI *pCVar30;
  CreateRoomUI *ui_00;
  UIComboBox *unaff_r6;
  UIComboBox *pUVar31;
  UIImage *pUVar32;
  UIImage *__this_06;
  void **ppvVar33;
  void **ppvVar34;
  UIComboBox *pUVar35;
  UIComboBox *unaff_r11;
  UIComboBox *pUVar36;
  float extraout_s0;
  UnityEngine_Rect UVar37;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_01 [12];
  undefined1 auVar38 [16];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_06 [12];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_11 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_12 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_14 [12];
  undefined1 auVar43 [16];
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
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_24 [12];
  undefined1 auVar46 [16];
  undefined1 extraout_var_25 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_30;
  undefined1 auVar47 [16];
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_32 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_34 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_35 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_36 [12];
  UnityEngine_Rect __this_36;
  float width;
  float width_00;
  undefined4 extraout_s4;
  float left;
  undefined4 extraout_s4_00;
  float left_00;
  undefined4 extraout_s5;
  float top;
  undefined4 extraout_s5_00;
  float top_00;
  undefined4 extraout_s6;
  float width_01;
  undefined4 extraout_s6_00;
  float width_02;
  float height;
  float height_00;
  void *pvVar49;
  undefined1 in_q4 [16];
  undefined1 auVar48 [16];
  undefined8 uVar50;
  undefined8 uVar51;
  UnityEngine_Rect rct;
  UnityEngine_Rect rct_00;
  undefined4 uStackY_488;
  undefined4 *puStackY_484;
  void *pvStackY_480;
  CreateRoomUI *pCStackY_47c;
  UIImage *pUStackY_478;
  void *pvStackY_474;
  CreateRoomUI *pCStackY_470;
  UIImage *pUStackY_46c;
  undefined4 *****pppppuStackY_468;
  undefined4 uStackY_464;
  undefined1 auStack_448 [32];
  undefined1 auStack_428 [32];
  void *pvStack_408;
  undefined4 *puStack_404;
  undefined8 uStack_400;
  UnityEngine_Rect UStack_3f8;
  void *****pppppvStack_3ac;
  undefined4 uStack_3a8;
  undefined1 auStack_36c [32];
  undefined1 auStack_34c [32];
  void *pvStack_32c;
  void *pvStack_328;
  UIImage *pUStack_324;
  Frame *pFStack_320;
  void *pvStack_31c;
  void *pvStack_318;
  UIImage *pUStack_314;
  Frame *pFStack_310;
  float fStack_30c;
  undefined4 *puStack_308;
  void **ppvStack_304;
  void **ppvStack_300;
  void **ppvStack_2fc;
  CreateRoomUI *pCStack_2f8;
  void *pvStack_2f4;
  UIComboBox *pUStack_2f0;
  undefined1 ****ppppuStack_2ec;
  undefined4 uStack_2e8;
  int iStack_2e4;
  UIComboBox *pUStack_2e0;
  UIComboBox *pUStack_2dc;
  undefined1 ***pppuStack_2d8;
  undefined4 uStack_2d4;
  undefined1 auStack_2b0 [32];
  undefined1 auStack_290 [20];
  System_Collections_ArrayList *pSStack_27c;
  UIComboBox_UIItemIcon *pUStack_278;
  UIComboBox_UIItemIcon *pUStack_274;
  void *pvStack_270;
  System_Collections_ArrayList *pSStack_26c;
  UIComboBox_UIItemIcon *pUStack_268;
  UIComboBox_UIItemIcon *pUStack_264;
  longlong lStack_260;
  UIComboBox_UIItemIcon *pUStack_258;
  UIComboBox_UIItemIcon *pUStack_254;
  void *pvStack_250;
  System_Collections_ArrayList *pSStack_24c;
  UIComboBox_UIItemIcon *pUStack_248;
  UIComboBox_UIItemIcon *pUStack_244;
  void *pvStack_240;
  System_Collections_ArrayList *pSStack_23c;
  UIComboBox_UIItemIcon *pUStack_238;
  UIComboBox_UIItemIcon *pUStack_234;
  void *pvStack_230;
  System_Collections_ArrayList *pSStack_22c;
  UIComboBox_UIItemIcon *pUStack_228;
  UIComboBox_UIItemIcon *pUStack_224;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined1 **ppuStack_1ec;
  undefined4 uStack_1e8;
  undefined1 auStack_19c [40];
  undefined1 auStack_174 [32];
  UnitUI UStack_154;
  Anim *pAStack_13c;
  Frame *pFStack_138;
  void *pvStack_134;
  void *pvStack_130;
  Anim *pAStack_12c;
  Frame *pFStack_128;
  float fStack_124;
  undefined4 *puStack_120;
  undefined8 uStack_11c;
  void **ppvStack_114;
  CreateRoomUI *pCStack_110;
  UIComboBox *pUStack_10c;
  void *pvStack_108;
  CreateRoomUI *pCStack_104;
  UIComboBox *pUStack_100;
  undefined1 *puStack_fc;
  int iStack_f8;
  void *pvStack_b0;
  undefined1 auStack_a8 [40];
  void *pvStack_80;
  System_Collections_ArrayList *pSStack_7c;
  UIComboBox_UIItemIcon *pUStack_78;
  UIComboBox_UIItemIcon *pUStack_74;
  undefined1 auStack_70 [20];
  System_Collections_ArrayList *pSStack_5c;
  UIComboBox_UIItemIcon *pUStack_58;
  UIComboBox_UIItemIcon *pUStack_54;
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
  pCVar30 = (CreateRoomUI *)0x141e2f4;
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
  pSStack_4c = *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_48 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_44 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_40 = (void *)0x0;
  pvStack_50 = (void *)0x0;
  pvVar28 = resIndex;
  ppvVar34 = &pvStack_40;
  pCVar12 = __this;
  pSStack_3c = pSStack_4c;
  pUStack_38 = pUStack_48;
  pUStack_34 = pUStack_44;
  if (__this->playerNumCmb != (UIComboBox *)0x0) {
    UIComboBox::Clear(__this->playerNumCmb,(void *)0x0);
    pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar9 != (Res2DManager *)0x0) {
      pCVar30 = pRVar9->vUI;
    }
    if (pRVar9 != (Res2DManager *)0x0 && pCVar30 != (CreateRoomUI *)0x0) {
      if ((uint)pCVar30->m_Id < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (resIndex != (void *)0x0) {
        uVar10 = *(uint *)((int)resIndex + 0xc);
        ui_00 = (CreateRoomUI *)(pCVar30->m_ClipRect).m_XMin;
        if (uVar10 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar10 = *(uint *)((int)resIndex + 0xc);
        }
        if (uVar10 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pCVar30 = ui_00;
        if (ui_00 != (CreateRoomUI *)0x0) {
          UVar37 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_70 + 0x10),(int)ui_00,0,
                              (uint)*(byte *)((int)resIndex + 0x11),
                              (void *)(uint)*(byte *)((int)resIndex + 0x12));
          puVar2 = PTR_DAT_0127ccd8;
          pvStack_40 = (void *)auStack_70._16_4_;
          pSStack_3c = pSStack_5c;
          pUStack_38 = pUStack_58;
          pUStack_34 = pUStack_54;
          iVar11 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            UVar37.m_XMin = (float)func_0x00e97f1c();
            UVar37.m_YMin = (float)extraout_var._0_4_;
            UVar37.m_Width = (float)extraout_var._4_4_;
            UVar37.m_Height = (float)extraout_var._8_4_;
            iVar11 = *(int *)puVar2;
          }
          pUVar31 = *(UIComboBox **)(*(int *)(iVar11 + 0x50) + 0x88);
          __this_07.m_XMin = UnityEngine.Rect::get_y(UVar37,&pvStack_40);
          __this_07.m_YMin = (float)extraout_var_00._0_4_;
          __this_07.m_Width = (float)extraout_var_00._4_4_;
          __this_07.m_Height = (float)extraout_var_00._8_4_;
          unaff_r6 = pUVar31;
          if (pUVar31 != (UIComboBox *)0x0) {
            in_q4._4_4_ = extraout_r0;
            in_q4._0_4_ = extraout_r0;
            UnityEngine.Rect::get_height(__this_07,&pvStack_40);
            auVar38._0_4_ = pUVar31->m_Id;
            auVar38._4_12_ = extraout_var_01;
            unaff_r11 = __this->playerNumCmb;
            uVar50 = FixedToFP(auVar38._0_8_,0,0,0,0x20);
            uVar50 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar50,2,0x20);
            __this_08._0_8_ = FloatVectorSub(in_q4._0_8_,uVar50,2,0x20);
            __this_08.m_Width = 10.0;
            __this_08.m_Height = 10.0;
            if (10.0 <= (float)__this_08._0_8_) {
              pCVar12 = (CreateRoomUI *)&pvStack_40;
              __this_13.m_XMin = UnityEngine.Rect::get_x(__this_08,pCVar12);
              __this_13.m_YMin = (float)extraout_var_07._0_4_;
              __this_13.m_Width = (float)extraout_var_07._4_4_;
              __this_13.m_Height = (float)extraout_var_07._8_4_;
              __this_14.m_XMin = UnityEngine.Rect::get_y(__this_13,pCVar12);
              __this_14.m_YMin = (float)extraout_var_08._0_4_;
              __this_14.m_Width = (float)extraout_var_08._4_4_;
              __this_14.m_Height = (float)extraout_var_08._8_4_;
              __this_15.m_XMin = UnityEngine.Rect::get_height(__this_14,pCVar12);
              __this_15.m_YMin = (float)extraout_var_09._0_4_;
              __this_15.m_Width = (float)extraout_var_09._4_4_;
              __this_15.m_Height = (float)extraout_var_09._8_4_;
              __this_16.m_XMin = UnityEngine.Rect::get_width(__this_15,pCVar12);
              __this_16.m_YMin = (float)extraout_var_10._0_4_;
              __this_16.m_Width = (float)extraout_var_10._4_4_;
              __this_16.m_Height = (float)extraout_var_10._8_4_;
              UnityEngine.Rect::get_height(__this_16,pCVar12);
              pCVar30 = __this;
              unaff_r6 = extraout_r0_06;
              ppvVar34 = extraout_r0_07;
              if (unaff_r11 != (UIComboBox *)0x0) {
                auVar42._0_4_ = pUVar31->m_Id;
                auVar42._4_12_ = extraout_var_11;
                uVar51 = FixedToFP(auVar42._0_8_,0,0,0,0x20);
                uVar50 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),uVar51,2,0x20);
                auVar41._8_8_ = extraout_var_11._4_8_;
                FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar50,2,0x20);
                auVar41._0_8_ =
                     FloatVectorMult(CONCAT44(extraout_r0_08,extraout_r0_08),uVar51,2,0x20);
                pvStack_b0 = extraout_r0_05;
LAB_001ccbc4:
                pCVar12 = (CreateRoomUI *)&pvStack_40;
                UIComboBox::SetClipRect
                          (unaff_r11,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,auVar41._12_4_,
                           pvStack_b0);
                puVar4 = PTR_DAT_0127ef98;
                puVar3 = PTR_DAT_0127d408;
                puVar1 = PTR_DAT_0127ca98;
                ppvVar33 = (void **)0x0;
                while( true ) {
                  unaff_r11 = (UIComboBox *)0x0;
                  unaff_r6 = __this->playerNumCmb;
                  ppvVar34 = ppvVar33;
                  if (pUVar31->m_Id <= (int)ppvVar33) break;
                  pCVar12 = (CreateRoomUI *)func_0x00e919f4(*(undefined4 *)puVar4);
                  UIComboBox.UIItemIcon::_ctor
                            ((UIComboBox_UIItemIcon *)pCVar12,unaff_r6,(void *)0x0);
                  pvVar28 = resIndex;
                  pCVar30 = __this;
                  if (pCVar12 == (CreateRoomUI *)0x0) goto LAB_001cce40;
                  uVar10 = *(uint *)((int)resIndex + 0xc);
                  pUVar32 = (UIImage *)pCVar12->stateMgr;
                  if (uVar10 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar10 = *(uint *)((int)resIndex + 0xc);
                  }
                  if (uVar10 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  unaff_r6 = (UIComboBox *)0x0;
                  pCVar30 = ui_00;
                  if (pUVar32 == (UIImage *)0x0) goto LAB_001cce40;
                  UIImage::AddObject(pUVar32,(UnitUI *)ui_00,(uint)*(byte *)((int)resIndex + 0x11),
                                     (uint)*(byte *)((int)resIndex + 0x13),(void *)0x0);
                  unaff_r6 = (UIComboBox *)pCVar12->stateMgr;
                  if (unaff_r6 == (UIComboBox *)0x0) goto LAB_001cce40;
                  UVar37 = UIImage::GetObjectRect((UIImage *)auStack_70,unaff_r6);
                  UIImage::set_Rect((UIImage *)unaff_r6,UVar37,(void *)auStack_70._0_4_);
                  pFVar13 = (FrUIText *)pCVar12->m_block;
                  if ((void **)pUVar31->m_Id <= ppvVar33) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  text = System.Convert::ToString
                                   ((void *)0x0,
                                    (System_String *)(&(pUVar31->m_Rect).m_XMin)[(int)ppvVar33],
                                    (void *)0x0);
                  iVar11 = *(int *)puVar2;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar11 = *(int *)puVar2;
                  }
                  if (pCVar12->stateMgr == (UIStateManager *)0x0) goto LAB_001cce40;
                  iVar11 = *(int *)(iVar11 + 0x50);
                  unaff_r6 = (UIComboBox *)&pvStack_80;
                  ppvVar34 = *(void ***)(iVar11 + 0xf4);
                  pCVar30 = *(CreateRoomUI **)(iVar11 + 0xf8);
                  pvVar28 = *(void **)(iVar11 + 0xfc);
                  unaff_r11 = *(UIComboBox **)(iVar11 + 0x100);
                  UVar37 = UIImage::get_Rect((UIImage *)unaff_r6,pCVar12->stateMgr);
                  pvStack_50 = pvStack_80;
                  pSStack_4c = pSStack_7c;
                  pUStack_48 = pUStack_78;
                  pUStack_44 = pUStack_74;
                  UnityEngine.Rect::get_width(UVar37,&pvStack_50);
                  if (pFVar13 == (FrUIText *)0x0) goto LAB_001cce40;
                  color._8_8_ = extraout_var_12._4_8_;
                  color.g = (float)extraout_r0_09;
                  color.r = (float)extraout_r0_09;
                  FrUIText::Set(pFVar13,*(System_String **)puVar3,text,color,width,ppvVar34);
                  if ((FrUIText *)pCVar12->m_block == (FrUIText *)0x0) goto LAB_001cce40;
                  FrUIText::set_AlignStyle((FrUIText *)pCVar12->m_block,3,(void *)0x0);
                  pvVar28 = resIndex;
                  pCVar30 = __this;
                  if (pCVar12->stateMgr == (UIStateManager *)0x0) goto LAB_001cce40;
                  unaff_r6 = (UIComboBox *)pCVar12->m_block;
                  UVar37 = UIImage::get_Rect((UIImage *)(auStack_a8 + 0x18),pCVar12->stateMgr);
                  unaff_r11 = (UIComboBox *)0x0;
                  if (unaff_r6 == (UIComboBox *)0x0) goto LAB_001cce40;
                  FrUIText::set_Rect((FrUIText *)unaff_r6,UVar37,(void *)auStack_a8._24_4_);
                  if (__this->playerNumCmb == (UIComboBox *)0x0) goto LAB_001cce40;
                  UIComboBox.UIItemIcon::SetClip
                            ((UIComboBox_UIItemIcon *)pCVar12,UVar37,
                             (void *)(__this->playerNumCmb->m_showRect).m_XMin);
                  UIControl::set_Visible((UIControl *)pCVar12,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)pCVar12,false,(void *)0x0);
                  auStack_a8._20_4_ = (UIImage *)0x0;
                  auStack_a8._16_4_ = (UIImage *)0x0;
                  UnityEngine.Vector2::_ctor
                            (UVar37._0_8_,UVar37.m_Width,UVar37.m_Height,auStack_a8 + 0x10);
                  pCVar12->shadowImg = (UIImage *)auStack_a8._16_4_;
                  pCVar12->backgroundImg = (UIImage *)auStack_a8._20_4_;
                  if (pCVar12->stateMgr == (UIStateManager *)0x0) goto LAB_001cce40;
                  UVar37 = UIImage::get_Rect((UIImage *)auStack_a8,pCVar12->stateMgr);
                  UIComboBox.UIItemIcon::set_Rect
                            ((UIComboBox_UIItemIcon *)pCVar12,UVar37,(void *)auStack_a8._0_4_);
                  if (__this->playerNumCmb == (UIComboBox *)0x0) goto LAB_001cce40;
                  func_0x00e97d5c(&fStack_30,0x11);
                  (*(code *)*puStack_2c)(fStack_30,pCVar12);
                  ppvVar33 = (void **)((int)ppvVar33 + 1);
                }
                pvVar28 = resIndex;
                pCVar30 = __this;
                if (unaff_r6 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(unaff_r6,pUVar31->m_Id + -1,(void *)0x0);
                  return;
                }
              }
            }
            else if (unaff_r11 != (UIComboBox *)0x0) {
              UIComboBox::SetComboBox(unaff_r11,0,(void *)0x0);
              pUVar36 = __this->playerNumCmb;
              pCVar12 = (CreateRoomUI *)&pvStack_40;
              __this_09.m_XMin = UnityEngine.Rect::get_x(__this_08,pCVar12);
              __this_09.m_YMin = (float)extraout_var_02._0_4_;
              __this_09.m_Width = (float)extraout_var_02._4_4_;
              __this_09.m_Height = (float)extraout_var_02._8_4_;
              __this_10.m_XMin = UnityEngine.Rect::get_y(__this_09,pCVar12);
              __this_10.m_YMin = (float)extraout_var_03._0_4_;
              __this_10.m_Width = (float)extraout_var_03._4_4_;
              __this_10.m_Height = (float)extraout_var_03._8_4_;
              __this_11.m_XMin = UnityEngine.Rect::get_height(__this_10,pCVar12);
              __this_11.m_YMin = (float)extraout_var_04._0_4_;
              __this_11.m_Width = (float)extraout_var_04._4_4_;
              __this_11.m_Height = (float)extraout_var_04._8_4_;
              __this_12.m_XMin = UnityEngine.Rect::get_width(__this_11,pCVar12);
              __this_12.m_YMin = (float)extraout_var_05._0_4_;
              __this_12.m_Width = (float)extraout_var_05._4_4_;
              __this_12.m_Height = (float)extraout_var_05._8_4_;
              UnityEngine.Rect::get_height(__this_12,pCVar12);
              unaff_r11 = (UIComboBox *)0x0;
              pCVar30 = __this;
              unaff_r6 = extraout_r0_02;
              ppvVar34 = extraout_r0_03;
              if (pUVar36 != (UIComboBox *)0x0) {
                auVar39._8_8_ = extraout_var_06._4_8_;
                auVar39._0_8_ =
                     FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),
                                    CONCAT44(extraout_r0_03,extraout_r0_03),2);
                auVar40._4_12_ = auVar39._4_12_;
                auVar40._0_4_ = pUVar31->m_Id;
                uVar50 = FixedToFP(auVar40._0_8_,0,0,0,0x20);
                auVar41._0_8_ =
                     FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),uVar50,2,0x20);
                auVar41._8_8_ = auVar39._8_8_;
                unaff_r11 = pUVar36;
                pvStack_b0 = extraout_r0_01;
                goto LAB_001ccbc4;
              }
            }
          }
        }
      }
    }
  }
LAB_001cce40:
  uVar50 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar50 >> 0x20);
  pUVar31 = (UIComboBox *)uVar50;
  iStack_f8 = 0x1cce45;
  uStack_11c = in_q4._0_8_;
  pvVar29 = (void *)0x141e2f8;
  ppvStack_114 = ppvVar34;
  pCStack_110 = pCVar12;
  pUStack_10c = unaff_r11;
  pvStack_108 = pvVar28;
  pCStack_104 = pCVar30;
  pUStack_100 = unaff_r6;
  puStack_fc = auStack_28 + 0x20;
  if (cRam0141e2f8 == '\0') {
    uVar8 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar8;
    cRam0141e2f8 = '\x01';
  }
  UStack_154.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_13c = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_138 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_134 = (void *)0x0;
  UStack_154.vModule = (void *)0x0;
  pUVar14 = (UIComboBox *)(pUVar31->m_showRect).m_Height;
  pUVar36 = pUVar31;
  pvStack_130 = UStack_154.sDibInfo;
  pAStack_12c = pAStack_13c;
  pFStack_128 = pFStack_138;
  if (pUVar14 != (UIComboBox *)0x0) {
    UIComboBox::Clear(pUVar14,(void *)0x0);
    pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar9 != (Res2DManager *)0x0) {
      pvVar29 = pRVar9->vUI;
    }
    if (pRVar9 != (Res2DManager *)0x0 && pvVar29 != (void *)0x0) {
      if (*(uint *)((int)pvVar29 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar11 != 0) {
        uVar10 = *(uint *)(iVar11 + 0xc);
        pUVar14 = *(UIComboBox **)((int)pvVar29 + 0x24);
        if (uVar10 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar10 = *(uint *)(iVar11 + 0xc);
        }
        if (uVar10 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r6 = pUVar14;
        if (pUVar14 != (UIComboBox *)0x0) {
          UVar37 = UnitUI::GetModulePositionRect
                             (&UStack_154,(int)pUVar14,0,(uint)*(byte *)(iVar11 + 0x11),
                              (void *)(uint)*(byte *)(iVar11 + 0x12));
          pvStack_134 = UStack_154.klass;
          pvStack_130 = UStack_154.monitor;
          pAStack_12c = UStack_154.vAnim;
          pFStack_128 = UStack_154.vFrame;
          __this_17.m_XMin = UnityEngine.Rect::get_y(UVar37,&pvStack_134);
          __this_17.m_YMin = (float)extraout_var_13._0_4_;
          __this_17.m_Width = (float)extraout_var_13._4_4_;
          __this_17.m_Height = (float)extraout_var_13._8_4_;
          if (extraout_r2 != 0) {
            in_q4._4_4_ = extraout_r0_10;
            in_q4._0_4_ = extraout_r0_10;
            UnityEngine.Rect::get_height(__this_17,&pvStack_134);
            auVar43._0_4_ = *(undefined4 *)(extraout_r2 + 0xc);
            auVar43._4_12_ = extraout_var_14;
            pUVar35 = (UIComboBox *)(pUVar31->m_showRect).m_Height;
            uVar50 = FixedToFP(auVar43._0_8_,0,0,0,0x20);
            uVar50 = FloatVectorMult(CONCAT44(extraout_r0_11,extraout_r0_11),uVar50,2,0x20);
            __this_18._0_8_ = FloatVectorSub(in_q4._0_8_,uVar50,2,0x20);
            __this_18.m_Width = 10.0;
            __this_18.m_Height = 10.0;
            if (10.0 <= (float)__this_18._0_8_) {
              pUVar36 = (UIComboBox *)&pvStack_134;
              __this_23.m_XMin = UnityEngine.Rect::get_x(__this_18,pUVar36);
              __this_23.m_YMin = (float)extraout_var_20._0_4_;
              __this_23.m_Width = (float)extraout_var_20._4_4_;
              __this_23.m_Height = (float)extraout_var_20._8_4_;
              __this_24.m_XMin = UnityEngine.Rect::get_y(__this_23,pUVar36);
              __this_24.m_YMin = (float)extraout_var_21._0_4_;
              __this_24.m_Width = (float)extraout_var_21._4_4_;
              __this_24.m_Height = (float)extraout_var_21._8_4_;
              __this_25.m_XMin = UnityEngine.Rect::get_height(__this_24,pUVar36);
              __this_25.m_YMin = (float)extraout_var_22._0_4_;
              __this_25.m_Width = (float)extraout_var_22._4_4_;
              __this_25.m_Height = (float)extraout_var_22._8_4_;
              __this_26.m_XMin = UnityEngine.Rect::get_width(__this_25,pUVar36);
              __this_26.m_YMin = (float)extraout_var_23._0_4_;
              __this_26.m_Width = (float)extraout_var_23._4_4_;
              __this_26.m_Height = (float)extraout_var_23._8_4_;
              UnityEngine.Rect::get_height(__this_26,pUVar36);
              unaff_r6 = pUVar31;
              if (pUVar35 != (UIComboBox *)0x0) {
                auVar46._0_4_ = *(undefined4 *)(extraout_r2 + 0xc);
                auVar46._4_12_ = extraout_var_24;
                uVar51 = FixedToFP(auVar46._0_8_,0,0,0,0x20);
                uVar50 = FloatVectorMult(CONCAT44(extraout_r0_16,extraout_r0_16),uVar51,2,0x20);
                FloatVectorSub(CONCAT44(extraout_r0_15,extraout_r0_15),uVar50,2,0x20);
                uVar50 = FloatVectorMult(CONCAT44(extraout_r0_17,extraout_r0_17),uVar51,2,0x20);
                UIComboBox::SetClipRect
                          (pUVar35,(float)uVar50,(float)((ulonglong)uVar50 >> 0x20),
                           extraout_var_24._4_4_,extraout_var_24._8_4_,method_02);
LAB_001cd092:
                puVar3 = PTR_DAT_0127ef98;
                puVar1 = PTR_DAT_0127d408;
                puVar2 = PTR_DAT_0127ccd8;
                uVar10 = 0;
                while( true ) {
                  pUVar36 = (UIComboBox *)0x0;
                  pUVar35 = (UIComboBox *)(pUVar31->m_showRect).m_Height;
                  if (*(int *)(extraout_r2 + 0xc) <= (int)uVar10) break;
                  __this_00 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar3);
                  UIComboBox.UIItemIcon::_ctor(__this_00,pUVar35,(void *)0x0);
                  unaff_r6 = pUVar31;
                  if (__this_00 == (UIComboBox_UIItemIcon *)0x0) goto LAB_001cd2d6;
                  uVar15 = *(uint *)(iVar11 + 0xc);
                  pUVar32 = __this_00->m_background;
                  if (uVar15 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar15 = *(uint *)(iVar11 + 0xc);
                  }
                  if (uVar15 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (pUVar32 == (UIImage *)0x0) goto LAB_001cd2d6;
                  UIImage::AddObject(pUVar32,(UnitUI *)pUVar14,(uint)*(byte *)(iVar11 + 0x11),
                                     (uint)*(byte *)(iVar11 + 0x13),(void *)0x0);
                  pUVar32 = __this_00->m_background;
                  if (pUVar32 == (UIImage *)0x0) goto LAB_001cd2d6;
                  UVar37 = UIImage::GetObjectRect((UIImage *)(auStack_174 + 0x10),pUVar32);
                  UIImage::set_Rect(pUVar32,UVar37,(void *)auStack_174._16_4_);
                  pFVar13 = __this_00->m_text;
                  if (*(uint *)(extraout_r2 + 0xc) <= uVar10) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar16 = *(int *)puVar2;
                  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar16 = *(int *)puVar2;
                  }
                  if (__this_00->m_background == (UIImage *)0x0) goto LAB_001cd2d6;
                  iVar16 = *(int *)(iVar16 + 0x50);
                  pvVar28 = *(void **)(iVar16 + 0xf4);
                  pUVar36 = *(UIComboBox **)(iVar16 + 0xfc);
                  unaff_r6 = *(UIComboBox **)(iVar16 + 0x100);
                  UVar37 = UIImage::get_Rect((UIImage *)auStack_174,__this_00->m_background);
                  UStack_154.vModule = (void *)auStack_174._0_4_;
                  UStack_154.sDibInfo = (void *)auStack_174._4_4_;
                  pAStack_13c = (Anim *)auStack_174._8_4_;
                  pFStack_138 = (Frame *)auStack_174._12_4_;
                  UnityEngine.Rect::get_width(UVar37,&UStack_154.vModule);
                  if (pFVar13 == (FrUIText *)0x0) goto LAB_001cd2d6;
                  color_00._8_8_ = extraout_var_25._4_8_;
                  color_00.g = (float)extraout_r0_18;
                  color_00.r = (float)extraout_r0_18;
                  FrUIText::Set(pFVar13,*(System_String **)puVar1,
                                *(System_String **)(extraout_r2 + 0x10 + uVar10 * 4),color_00,
                                width_00,pvVar28);
                  if (__this_00->m_text == (FrUIText *)0x0) goto LAB_001cd2d6;
                  FrUIText::set_AlignStyle(__this_00->m_text,3,(void *)0x0);
                  if (__this_00->m_background == (UIImage *)0x0) goto LAB_001cd2d6;
                  pFVar13 = __this_00->m_text;
                  UVar37 = UIImage::get_Rect((UIImage *)(auStack_19c + 0x18),__this_00->m_background
                                            );
                  pUVar36 = (UIComboBox *)0x0;
                  unaff_r6 = pUVar31;
                  if (pFVar13 == (FrUIText *)0x0) goto LAB_001cd2d6;
                  FrUIText::set_Rect(pFVar13,UVar37,(void *)auStack_19c._24_4_);
                  fVar17 = (pUVar31->m_showRect).m_Height;
                  if (fVar17 == 0.0) goto LAB_001cd2d6;
                  UIComboBox.UIItemIcon::SetClip(__this_00,UVar37,*(void **)((int)fVar17 + 0x5c));
                  UIControl::set_Visible((UIControl *)__this_00,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)__this_00,false,(void *)0x0);
                  auStack_19c._20_4_ = 0.0;
                  auStack_19c._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar37._0_8_,UVar37.m_Width,UVar37.m_Height,auStack_19c + 0x10);
                  (__this_00->m_textOffsetLeftTop).x = (float)auStack_19c._16_4_;
                  (__this_00->m_textOffsetLeftTop).y = (float)auStack_19c._20_4_;
                  if (__this_00->m_background == (UIImage *)0x0) goto LAB_001cd2d6;
                  UVar37 = UIImage::get_Rect((UIImage *)auStack_19c,__this_00->m_background);
                  UIComboBox.UIItemIcon::set_Rect(__this_00,UVar37,(void *)auStack_19c._0_4_);
                  if ((pUVar31->m_showRect).m_Height == 0.0) goto LAB_001cd2d6;
                  func_0x00e97d5c(&fStack_124,0x11);
                  (*(code *)*puStack_120)(fStack_124,__this_00);
                  uVar10 = uVar10 + 1;
                }
                unaff_r6 = pUVar31;
                if (pUVar35 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(pUVar35,0,(void *)0x0);
                  return;
                }
              }
            }
            else if (pUVar35 != (UIComboBox *)0x0) {
              UIComboBox::SetComboBox(pUVar35,0,(void *)0x0);
              pUVar35 = (UIComboBox *)(pUVar31->m_showRect).m_Height;
              __this_19.m_XMin = UnityEngine.Rect::get_x(__this_18,&pvStack_134);
              __this_19.m_YMin = (float)extraout_var_15._0_4_;
              __this_19.m_Width = (float)extraout_var_15._4_4_;
              __this_19.m_Height = (float)extraout_var_15._8_4_;
              __this_20.m_XMin = UnityEngine.Rect::get_y(__this_19,&pvStack_134);
              __this_20.m_YMin = (float)extraout_var_16._0_4_;
              __this_20.m_Width = (float)extraout_var_16._4_4_;
              __this_20.m_Height = (float)extraout_var_16._8_4_;
              __this_21.m_XMin = UnityEngine.Rect::get_height(__this_20,&pvStack_134);
              __this_21.m_YMin = (float)extraout_var_17._0_4_;
              __this_21.m_Width = (float)extraout_var_17._4_4_;
              __this_21.m_Height = (float)extraout_var_17._8_4_;
              __this_22.m_XMin = UnityEngine.Rect::get_width(__this_21,&pvStack_134);
              __this_22.m_YMin = (float)extraout_var_18._0_4_;
              __this_22.m_Width = (float)extraout_var_18._4_4_;
              __this_22.m_Height = (float)extraout_var_18._8_4_;
              UnityEngine.Rect::get_height(__this_22,&pvStack_134);
              pUVar36 = extraout_r0_12;
              unaff_r6 = (UIComboBox *)0x0;
              if (pUVar35 != (UIComboBox *)0x0) {
                auVar44._8_8_ = extraout_var_19._4_8_;
                auVar44._0_8_ =
                     FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),
                                    CONCAT44(extraout_r0_13,extraout_r0_13),2);
                auVar45._4_12_ = auVar44._4_12_;
                auVar45._0_4_ = *(undefined4 *)(extraout_r2 + 0xc);
                uVar50 = FixedToFP(auVar45._0_8_,0,0,0,0x20);
                uVar50 = FloatVectorMult(CONCAT44(extraout_r0_14,extraout_r0_14),uVar50,2,0x20);
                UIComboBox::SetClipRect
                          (pUVar35,(float)uVar50,(float)((ulonglong)uVar50 >> 0x20),
                           extraout_var_19._4_4_,extraout_var_19._8_4_,method_01);
                goto LAB_001cd092;
              }
            }
          }
        }
      }
    }
  }
LAB_001cd2d6:
  iVar11 = func_0x00e899f0();
  uStack_1e8 = 0x1cd2db;
  uStack_220 = in_q4._0_8_;
  uStack_218 = in_q4._8_8_;
  pSStack_24c = *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_248 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_244 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppvVar34 = &pvStack_230;
  ppvVar33 = &pvStack_240;
  lStack_260 = ZEXT48(pSStack_24c) << 0x20;
  pUStack_254 = pUStack_244;
  pUStack_258 = pUStack_248;
  pvStack_230 = (void *)0x0;
  pvStack_240 = (void *)0x0;
  pvStack_250 = (void *)0x0;
  pSStack_23c = pSStack_24c;
  pUStack_238 = pUStack_248;
  pUStack_234 = pUStack_244;
  pSStack_22c = pSStack_24c;
  pUStack_228 = pUStack_248;
  pUStack_224 = pUStack_244;
  ppuStack_1ec = &puStack_fc;
  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar9 != (Res2DManager *)0x0) {
    pUVar36 = pRVar9->vUI;
  }
  if (pRVar9 != (Res2DManager *)0x0 && pUVar36 != (UIComboBox *)0x0) {
    if ((uint)pUVar36->m_Id < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UISliderSwitch **)(iVar11 + 0x7c) != (UISliderSwitch *)0x0) {
      pUVar36 = (UIComboBox *)(pUVar36->m_ClipRect).m_XMin;
      unaff_r6 = (UIComboBox *)0x0;
      UISliderSwitch::SetBackground
                (*(UISliderSwitch **)(iVar11 + 0x7c),(UnitUI *)pUVar36,3,9,(void *)0x0);
      if (*(UISliderSwitch **)(iVar11 + 0x7c) != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider
                  (*(UISliderSwitch **)(iVar11 + 0x7c),(UnitUI *)pUVar36,3,8,(void *)0x0);
        pUVar36 = *(UIComboBox **)(iVar11 + 0x7c);
        pUVar32 = extraout_r1;
        if (pUVar36 != (UIComboBox *)0x0) {
          pUVar32 = (UIImage *)pUVar36->m_IconWidth;
        }
        if (pUVar36 != (UIComboBox *)0x0 && pUVar32 != (UIImage *)0x0) {
          unaff_r6 = (UIComboBox *)&pvStack_270;
          UVar37 = UIImage::get_Rect((UIImage *)unaff_r6,pUVar32);
          pvStack_230 = pvStack_270;
          pSStack_22c = pSStack_26c;
          pUStack_228 = pUStack_268;
          pUStack_224 = pUStack_264;
          UnityEngine.Rect::get_x(UVar37,ppvVar34);
          iVar16 = *(int *)(iVar11 + 0x7c);
          pvVar28 = extraout_r1_00;
          if (iVar16 != 0) {
            pvVar28 = *(void **)(iVar16 + 0x54);
          }
          ppvVar34 = extraout_r0_19;
          if (iVar16 != 0 && pvVar28 != (void *)0x0) {
            unaff_r6 = (UIComboBox *)(auStack_290 + 0x10);
            UVar37 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar28);
            pvStack_240 = (void *)auStack_290._16_4_;
            pSStack_23c = pSStack_27c;
            pUStack_238 = pUStack_278;
            pUStack_234 = pUStack_274;
            UnityEngine.Rect::get_y(UVar37,ppvVar33);
            iVar16 = *(int *)(iVar11 + 0x7c);
            pvVar28 = extraout_r1_01;
            if (iVar16 != 0) {
              pvVar28 = *(void **)(iVar16 + 0x54);
            }
            ppvVar33 = extraout_r0_20;
            if (iVar16 != 0 && pvVar28 != (void *)0x0) {
              unaff_r6 = (UIComboBox *)auStack_290;
              UVar37 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar28);
              pvStack_250 = (void *)auStack_290._0_4_;
              pSStack_24c = (System_Collections_ArrayList *)auStack_290._4_4_;
              pUStack_248 = (UIComboBox_UIItemIcon *)auStack_290._8_4_;
              pUStack_244 = (UIComboBox_UIItemIcon *)auStack_290._12_4_;
              UnityEngine.Rect::get_width(UVar37,&pvStack_250);
              iVar16 = *(int *)(iVar11 + 0x7c);
              pvVar28 = (void *)0x0;
              if (iVar16 != 0) {
                pvVar28 = *(void **)(iVar16 + 0x54);
              }
              if (iVar16 != 0 && pvVar28 != (void *)0x0) {
                unaff_r6 = (UIComboBox *)(auStack_2b0 + 0x10);
                auVar48._8_8_ = in_q4._8_8_;
                auVar48._4_4_ = extraout_r0_19;
                auVar48._0_4_ = extraout_r0_19;
                ppvVar34 = (void **)0x0;
                UVar37 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar28);
                in_q4._8_8_ = FloatVectorAdd(CONCAT44(extraout_r0_21,extraout_r0_21),
                                             0xc0000000c0000000,2);
                in_q4._0_8_ = FloatVectorAdd(auVar48._0_8_,0x3f8000003f800000,2);
                lStack_260 = auStack_2b0._16_8_;
                pUStack_258 = (UIComboBox_UIItemIcon *)auStack_2b0._24_4_;
                pUStack_254 = (UIComboBox_UIItemIcon *)auStack_2b0._28_4_;
                fVar17 = UnityEngine.Rect::get_height(UVar37,&lStack_260);
                UISliderSwitch::SetClipRect
                          ((UISliderSwitch *)pUVar36,fVar17,extraout_var_26._0_4_,
                           extraout_var_26._4_4_,extraout_var_26._8_4_,in_q4._0_4_);
                pUVar36 = *(UIComboBox **)(iVar11 + 0x7c);
                pUVar32 = extraout_r1_02;
                if (pUVar36 != (UIComboBox *)0x0) {
                  pUVar32 = (UIImage *)pUVar36->m_IconWidth;
                }
                if (pUVar36 != (UIComboBox *)0x0 && pUVar32 != (UIImage *)0x0) {
                  unaff_r6 = (UIComboBox *)0x0;
                  UVar37 = UIImage::get_Rect((UIImage *)auStack_2b0,pUVar32);
                  rct.m_XMin = UVar37.m_Height;
                  rct.m_YMin = (float)extraout_s4;
                  rct.m_Height = (float)extraout_s6;
                  rct.m_Width = (float)extraout_s5;
                  UISliderSwitch::SetScroller
                            ((UISliderSwitch *)pUVar36,UVar37.m_XMin,UVar37.m_YMin,UVar37.m_Width,
                             rct,(void *)0x0);
                  if (*(UISliderSwitch **)(iVar11 + 0x7c) != (UISliderSwitch *)0x0) {
                    UISliderSwitch::SetSelection(*(UISliderSwitch **)(iVar11 + 0x7c),0,(void *)0x0);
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
  pCVar30 = (CreateRoomUI *)func_0x00e899f0();
  uStack_2d4 = 0x1cd48d;
  pvVar28 = (void *)0x141e2e0;
  iStack_2e4 = iVar11;
  pUStack_2e0 = pUVar36;
  pUStack_2dc = unaff_r6;
  pppuStack_2d8 = &ppuStack_1ec;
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
     (__this_01 = GameApp::GetGameMode(pGVar18,(void *)0x0), __this_01 != (GameMode *)0x0)) {
    bVar6 = GameMode::IsCoopMode(__this_01,pCVar30->gameMode,(void *)0x0);
    if (bVar6) {
      if (pCVar30->gameModeCoopCmb != (UIComboBox *)0x0) {
        UIControl::set_Visible((UIControl *)pCVar30->gameModeCoopCmb,true,(void *)0x0);
        if (pCVar30->gameModeCoopCmb != (UIComboBox *)0x0) {
          UIControl::set_Enable((UIControl *)pCVar30->gameModeCoopCmb,true,(void *)0x0);
          if (pCVar30->playerNumCmb != (UIComboBox *)0x0) {
            UIControl::set_Visible((UIControl *)pCVar30->playerNumCmb,true,(void *)0x0);
            if (pCVar30->playerNumCmb != (UIComboBox *)0x0) {
              UIControl::set_Enable((UIControl *)pCVar30->playerNumCmb,true,(void *)0x0);
              if (pCVar30->gameModeVSCmb != (UIComboBox *)0x0) {
                UIControl::set_Visible((UIControl *)pCVar30->gameModeVSCmb,false,(void *)0x0);
                if (pCVar30->gameModeVSCmb != (UIComboBox *)0x0) {
                  UIControl::set_Enable((UIControl *)pCVar30->gameModeVSCmb,false,(void *)0x0);
                  if (pCVar30->gameModeVSCmb != (UIComboBox *)0x0) {
                    UIComboBox::SetState(pCVar30->gameModeVSCmb,3,(void *)0x0);
                    if (pCVar30->winConditionCmb != (UIComboBox *)0x0) {
                      UIControl::set_Visible
                                ((UIControl *)pCVar30->winConditionCmb,false,(void *)0x0);
                      if (pCVar30->winValueCmb != (UIComboBox *)0x0) {
                        UIControl::set_Visible((UIControl *)pCVar30->winValueCmb,false,(void *)0x0);
LAB_001cd778:
                        if (pCVar30->balanceSwitch != (UISliderSwitch *)0x0) {
                          UIControl::set_Visible
                                    ((UIControl *)pCVar30->balanceSwitch,false,(void *)0x0);
                          pUVar19 = pCVar30->balanceImg;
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
    else if (pCVar30->gameModeVSCmb != (UIComboBox *)0x0) {
      UIControl::set_Visible((UIControl *)pCVar30->gameModeVSCmb,true,(void *)0x0);
      if (pCVar30->gameModeVSCmb != (UIComboBox *)0x0) {
        UIControl::set_Enable((UIControl *)pCVar30->gameModeVSCmb,true,(void *)0x0);
        if (pCVar30->gameModeCoopCmb != (UIComboBox *)0x0) {
          UIControl::set_Visible((UIControl *)pCVar30->gameModeCoopCmb,false,(void *)0x0);
          if (pCVar30->gameModeCoopCmb != (UIComboBox *)0x0) {
            UIControl::set_Enable((UIControl *)pCVar30->gameModeCoopCmb,false,(void *)0x0);
            if (pCVar30->gameModeCoopCmb != (UIComboBox *)0x0) {
              UIComboBox::SetState(pCVar30->gameModeCoopCmb,3,(void *)0x0);
              if (pCVar30->playerNumCmb != (UIComboBox *)0x0) {
                UIControl::set_Visible((UIControl *)pCVar30->playerNumCmb,false,(void *)0x0);
                if (pCVar30->playerNumCmb != (UIComboBox *)0x0) {
                  UIControl::set_Enable((UIControl *)pCVar30->playerNumCmb,false,(void *)0x0);
                  if (pCVar30->playerNumCmb != (UIComboBox *)0x0) {
                    UIComboBox::SetState(pCVar30->playerNumCmb,3,(void *)0x0);
                    if (pCVar30->winConditionCmb != (UIComboBox *)0x0) {
                      UIControl::set_Visible((UIControl *)pCVar30->winConditionCmb,true,(void *)0x0)
                      ;
                      if (pCVar30->winValueCmb != (UIComboBox *)0x0) {
                        pvVar28 = (void *)0x1;
                        UIControl::set_Visible((UIControl *)pCVar30->winValueCmb,true,(void *)0x0);
                        if (((uint)pCVar30->gameMode < 10) &&
                           ((1 << (pCVar30->gameMode & 0xffU) & 0x360U) != 0)) {
                          if (pCVar30->winConditionCmb != (UIComboBox *)0x0) {
                            UIComboBox::SetSelection(pCVar30->winConditionCmb,0,(void *)0x0);
                            pUVar31 = pCVar30->winConditionCmb;
                            if (pUVar31 != (UIComboBox *)0x0) {
                              bVar6 = false;
                              goto LAB_001cd69a;
                            }
                          }
                        }
                        else {
                          pUVar31 = pCVar30->winConditionCmb;
                          if (pUVar31 != (UIComboBox *)0x0) {
                            bVar6 = true;
LAB_001cd69a:
                            UIControl::set_Enable((UIControl *)pUVar31,bVar6,(void *)0x0);
                            if (pCVar30->winConditionCmb != (UIComboBox *)0x0) {
                              bVar7 = UIComboBox::GetSelectIndex
                                                (pCVar30->winConditionCmb,(void *)0x0);
                              puVar2 = PTR_DAT_0127ed14;
                              iVar11 = *(int *)PTR_DAT_0127ed14;
                              pvVar29 = extraout_r3;
                              if (bVar7 == 0) {
                                if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar11 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar11 = *(int *)puVar2;
                                  pvVar29 = extraout_r3_02;
                                }
                                unaff_r6 = (UIComboBox *)PTR_DAT_0127ccd8;
                                iVar16 = *(int *)PTR_DAT_0127ccd8;
                                pvVar28 = *(void **)(*(int *)(iVar11 + 0x50) + 0x20);
                                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar16 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar16 = *(int *)unaff_r6;
                                  pvVar29 = extraout_r3_03;
                                }
                                pvVar26 = *(void **)(*(int *)(iVar16 + 0x50) + 0x98);
                              }
                              else {
                                if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar11 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar11 = *(int *)puVar2;
                                  pvVar29 = extraout_r3_00;
                                }
                                unaff_r6 = (UIComboBox *)PTR_DAT_0127ccd8;
                                iVar16 = *(int *)PTR_DAT_0127ccd8;
                                pvVar28 = *(void **)(*(int *)(iVar11 + 0x50) + 0x20);
                                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar16 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar16 = *(int *)unaff_r6;
                                  pvVar29 = extraout_r3_01;
                                }
                                pvVar26 = *(void **)(*(int *)(iVar16 + 0x50) + 0x9c);
                              }
                              ResetUIWinValueCmb(pCVar30,pvVar28,pvVar26,pvVar29);
                              if ((9 < (uint)pCVar30->gameMode) ||
                                 ((1 << (pCVar30->gameMode & 0xffU) & 0x330U) == 0))
                              goto LAB_001cd778;
                              if (pCVar30->balanceSwitch != (UISliderSwitch *)0x0) {
                                UIControl::set_Visible
                                          ((UIControl *)pCVar30->balanceSwitch,true,(void *)0x0);
                                pUVar19 = pCVar30->balanceImg;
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
  pUVar32 = (UIImage *)func_0x00e899f0();
  uStack_2e8 = 0x1cd799;
  pvVar29 = (void *)0x141e2cc;
  ppvStack_304 = ppvVar34;
  ppvStack_300 = &pvStack_250;
  ppvStack_2fc = ppvVar33;
  pCStack_2f8 = pCVar30;
  pvStack_2f4 = pvVar28;
  pUStack_2f0 = unaff_r6;
  ppppuStack_2ec = &pppuStack_2d8;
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
  pvStack_328 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_324 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_320 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_31c = (void *)0x0;
  pvStack_32c = (void *)0x0;
  pUVar20 = (UISliderNetStage *)pUVar32[2].m_Rect.m_Width;
  __this_06 = pUVar32;
  pvStack_318 = pvStack_328;
  pUStack_314 = pUStack_324;
  pFStack_310 = pFStack_320;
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
      ui = *(UnitUI **)((int)pvVar29 + 0x24);
      pUVar32[2].m_ClipRect.m_XMin = 0.0;
      puVar2 = PTR_DAT_0127cb44;
      fVar17 = pUVar32[3].m_Rect.m_Height;
      if (fVar17 == 2.8026e-45) {
        iVar11 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)puVar2;
        }
        pfVar21 = (float *)(*(int *)(iVar11 + 0x50) + 0x60);
        fVar17 = *pfVar21;
      }
      else {
        iVar11 = *(int *)PTR_DAT_0127cb44;
        if (fVar17 == 1.4013e-45) {
          if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar11 = *(int *)puVar2;
          }
          pfVar21 = (float *)(*(int *)(iVar11 + 0x50) + 100);
          fVar17 = *pfVar21;
        }
        else {
          if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar11 = *(int *)puVar2;
          }
          pfVar21 = (float *)(*(int *)(iVar11 + 0x50) + 0x5c);
          fVar17 = *pfVar21;
        }
      }
      pUVar32[2].m_ClipRect.m_XMin = fVar17;
      puVar5 = PTR_DAT_0127efdc;
      puVar4 = PTR_DAT_0127d3a0;
      puVar3 = PTR_DAT_0127ccd8;
      puVar1 = PTR_DAT_0127cb44;
      puVar2 = PTR_DAT_0127cb14;
      fVar17 = *pfVar21;
      if (0 < (int)fVar17) {
        iVar11 = 0;
        do {
          __this_02 = (UISliderNetStage_UIStageIcon *)func_0x00e919f4(*(undefined4 *)puVar5);
          UISliderNetStage.UIStageIcon::_ctor(__this_02,(void *)0x0);
          pUVar22 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
          UIImage::_ctor(pUVar22,(void *)0x0);
          __this_06 = pUVar32;
          if (__this_02 == (UISliderNetStage_UIStageIcon *)0x0) goto LAB_001cdd18;
          __this_02->m_background = pUVar22;
          __this_06 = (UIImage *)pUVar32[3].m_Rect.m_Height;
          iVar16 = ___modsi3(iVar11,pUVar32[2].m_ClipRect.m_XMin);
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
          UIImage::AddObject(pUVar22,ui,iVar27,iVar16,(void *)0x0);
          pUVar22 = __this_02->m_background;
          __this_06 = (UIImage *)0x0;
          if (pUVar22 == (UIImage *)0x0) goto LAB_001cdd18;
          UVar37 = UIImage::GetObjectRect((UIImage *)(auStack_34c + 0x10),pUVar22);
          UIImage::set_Rect(pUVar22,UVar37,(void *)auStack_34c._16_4_);
          pUVar22 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
          UIImage::_ctor(pUVar22,(void *)0x0);
          __this_02->m_Lock = pUVar22;
          __this_06 = (UIImage *)0x0;
          if (pUVar22 == (UIImage *)0x0) goto LAB_001cdd18;
          UIImage::AddObject(pUVar22,ui,0,0x60,(void *)0x0);
          pUVar22 = __this_02->m_Lock;
          __this_06 = (UIImage *)0x0;
          if (pUVar22 == (UIImage *)0x0) goto LAB_001cdd18;
          UVar37 = UIImage::GetObjectRect((UIImage *)auStack_34c,pUVar22);
          UIImage::set_Rect(pUVar22,UVar37,(void *)auStack_34c._0_4_);
          __this_02->m_bLock = false;
          fVar23 = pUVar32[3].m_Rect.m_Height;
          pvVar28 = extraout_r3_04;
          if (fVar23 == 1.4013e-45) {
            iVar27 = *(int *)puVar1;
            if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar27 = *(int *)puVar1;
              pvVar28 = extraout_r3_05;
            }
            if (*(int *)(*(int *)(iVar27 + 0x50) + 0x50) <= iVar16) {
LAB_001cdace:
              fVar23 = pUVar32[3].m_Rect.m_Height;
              goto LAB_001cdad2;
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            __this_06 = pUVar32;
            if (pGVar18 == (GameApp *)0x0) goto LAB_001cdd18;
            __this_03 = GameApp::GetUserState(pGVar18,(void *)0x0);
            if (__this_03 == (UserState *)0x0) goto LAB_001cdd18;
            piVar24 = UserState::GetStageState(__this_03,(void *)0x0);
            if (piVar24 == (int *)0x0) goto LAB_001cdd18;
            pvVar28 = extraout_r3_06;
            if (*(char *)((int)piVar24 +
                         iVar16 * *(int *)(*piVar24 + 0x80) * *(int *)(piVar24[2] + 8) + 0x10) !=
                '\0') goto LAB_001cdace;
LAB_001cdb00:
            __this_02->m_bLock = true;
          }
          else {
LAB_001cdad2:
            if (fVar23 == 1.26117e-44) {
              iVar27 = *(int *)puVar3;
              if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar27 = *(int *)puVar3;
                pvVar28 = extraout_r3_07;
              }
              bVar6 = IsUnlockMapForVS(*(CreateRoomUI **)(iVar27 + 0x50),iVar16,
                                       (*(CreateRoomUI **)(iVar27 + 0x50))->rankLowerMaskImg,pvVar28
                                      );
              if (!bVar6) goto LAB_001cdb00;
            }
          }
          UIControl::set_Id((UIControl *)__this_02,iVar16,(void *)0x0);
          __this_06 = pUVar32;
          if (__this_02->m_background == (UIImage *)0x0) goto LAB_001cdd18;
          UVar37 = UIImage::get_Rect((UIImage *)(auStack_36c + 0x10),__this_02->m_background);
          UISliderNetStage.UIStageIcon::set_Rect(__this_02,UVar37,(void *)auStack_36c._16_4_);
          func_0x00e97d5c(&fStack_30c,0xe,__this_02);
          (*(code *)*puStack_308)(fStack_30c);
          if (pUVar32[2].m_Rect.m_Width == 0.0) goto LAB_001cdd18;
          func_0x00e97d5c(&fStack_30c,0x11);
          (*(code *)*puStack_308)(fStack_30c,__this_02);
          iVar11 = iVar11 + 1;
        } while (iVar11 < (int)fVar17);
      }
      __this_06 = pUVar32;
      if (ui != (UnitUI *)0x0) {
        UVar37 = UnitUI::GetModulePositionRect((UnitUI *)auStack_36c,(int)ui,0,0,(void *)0x2c);
        pvStack_31c = (void *)auStack_36c._0_4_;
        pvStack_318 = (void *)auStack_36c._4_4_;
        pUStack_314 = (UIImage *)auStack_36c._8_4_;
        pFStack_310 = (Frame *)auStack_36c._12_4_;
        __this_27.m_XMin = UnityEngine.Rect::get_x(UVar37,&pvStack_31c);
        __this_27.m_YMin = (float)extraout_var_27._0_4_;
        __this_27.m_Width = (float)extraout_var_27._4_4_;
        __this_27.m_Height = (float)extraout_var_27._8_4_;
        __this_28.m_XMin = UnityEngine.Rect::get_y(__this_27,&pvStack_31c);
        __this_28.m_YMin = (float)extraout_var_28._0_4_;
        __this_28.m_Width = (float)extraout_var_28._4_4_;
        __this_28.m_Height = (float)extraout_var_28._8_4_;
        __this_29.m_XMin = UnityEngine.Rect::get_width(__this_28,&pvStack_31c);
        __this_29.m_YMin = (float)extraout_var_29._0_4_;
        __this_29.m_Width = (float)extraout_var_29._4_4_;
        __this_29.m_Height = (float)extraout_var_29._8_4_;
        __this_30.m_XMin = UnityEngine.Rect::get_height(__this_29,&pvStack_31c);
        __this_30.m_YMin = (float)extraout_var_30._0_4_;
        __this_30.m_Width = (float)extraout_var_30._4_4_;
        __this_30.m_Height = (float)extraout_var_30._8_4_;
        UnityEngine.Rect::_ctor(__this_30,left,top,width_01,height,&pvStack_32c);
        pUVar20 = (UISliderNetStage *)pUVar32[2].m_Rect.m_Width;
        __this_06 = extraout_r0_22;
        if (pUVar20 != (UISliderNetStage *)0x0) {
          UISliderNetStage::SetClipRect(pUVar20,__this_30,pvStack_32c);
          pUVar22 = pUStack_324;
          pUVar20 = (UISliderNetStage *)pUVar32[2].m_Rect.m_Width;
          __this_06 = (UIImage *)0x0;
          if (pUVar20 != (UISliderNetStage *)0x0) {
            auVar47._4_12_ = __this_30._4_12_;
            auVar47._0_4_ = 0x43340000;
            uVar50 = FixedToFP(CONCAT44(fVar17,fVar17),0,0,0,0x20);
            uVar50 = FloatVectorMult(uVar50,auVar47._0_8_,2,0x20);
            rct_00.m_XMin = __this_30.m_Height;
            rct_00.m_YMin = (float)extraout_s4_00;
            rct_00.m_Height = (float)extraout_s6_00;
            rct_00.m_Width = (float)extraout_s5_00;
            UISliderNetStage::SetScroller
                      (pUVar20,(float)uVar50,(float)((ulonglong)uVar50 >> 0x20),__this_30.m_Width,
                       rct_00,(void *)0x0);
            __this_06 = (UIImage *)PTR_DAT_0127cb44;
            fVar17 = pUVar32[3].m_Rect.m_Height;
            if (fVar17 == 1.26117e-44) {
              iVar11 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar11 = *(int *)__this_06;
              }
              iVar11 = *(int *)(iVar11 + 0x50);
              iVar27 = *(int *)(iVar11 + 0x60);
              iVar16 = *(int *)(iVar11 + 100);
              bVar7 = ((char)iVar16 + (char)iVar27 + (char)*(undefined4 *)(iVar11 + 0x5c)) - 1;
              *(byte *)&pUVar32[2].m_ClipRect.m_YMin = bVar7;
              pUVar20 = (UISliderNetStage *)pUVar32[2].m_Rect.m_Width;
              __this_06 = pUVar22;
              if (pUVar20 != (UISliderNetStage *)0x0) {
                uVar10 = ((uint)bVar7 - iVar27) - iVar16;
                goto LAB_001cdd0a;
              }
            }
            else if (fVar17 == 2.8026e-45) {
              bVar7 = *(byte *)&pUVar32[2].m_ClipRect.m_YMin;
              pUVar20 = (UISliderNetStage *)pUVar32[2].m_Rect.m_Width;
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
              pUVar20 = (UISliderNetStage *)pUVar32[2].m_Rect.m_Width;
              __this_06 = pUVar22;
              if (pUVar20 != (UISliderNetStage *)0x0) {
                uVar10 = (uint)*(byte *)&pUVar32[2].m_ClipRect.m_YMin;
                goto LAB_001cdd0a;
              }
            }
            else {
              bVar7 = *(byte *)&pUVar32[2].m_ClipRect.m_YMin;
              pUVar20 = (UISliderNetStage *)pUVar32[2].m_Rect.m_Width;
              iVar11 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar11 = *(int *)__this_06;
              }
              if (pUVar20 != (UISliderNetStage *)0x0) {
                uVar10 = ((uint)bVar7 - *(int *)(*(int *)(iVar11 + 0x50) + 0x60)) -
                         *(int *)(*(int *)(iVar11 + 0x50) + 100);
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
  pCVar30 = (CreateRoomUI *)func_0x00e899f0();
  uStack_3a8 = 0x1cdd1d;
  uStack_400 = in_q4._0_8_;
  UStack_3f8._0_8_ = in_q4._8_8_;
  pvVar28 = (void *)0x141e2d4;
  pppppvStack_3ac = &ppppuStack_2ec;
  if (cRam0141e2d4 == '\0') {
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    cRam0141e2d4 = '\x01';
  }
  pvVar29 = (void *)0x0;
  pvVar26 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar49 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar17 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar32 = (UIImage *)(auStack_428 + 0x10);
  auStack_428._16_4_ = (void *)0x0;
  auStack_428._20_4_ = pvVar26;
  auStack_428._24_4_ = pvVar49;
  auStack_428._28_4_ = fVar17;
  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar9 != (Res2DManager *)0x0) {
    pvVar28 = pRVar9->vUI;
  }
  pCVar12 = pCVar30;
  if (pRVar9 != (Res2DManager *)0x0 && pvVar28 != (void *)0x0) {
    if (*(uint *)((int)pvVar28 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_06 = (UIImage *)PTR_DAT_0127cb44;
    iVar11 = *(int *)((int)pvVar28 + 0x24);
    if (pCVar30->gameMode == 2) {
      iVar16 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)__this_06;
      }
      piVar24 = (int *)(*(int *)(iVar16 + 0x50) + 0x60);
    }
    else {
      iVar16 = *(int *)PTR_DAT_0127cb44;
      if (pCVar30->gameMode == 1) {
        if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar16 = *(int *)__this_06;
        }
        piVar24 = (int *)(*(int *)(iVar16 + 0x50) + 100);
      }
      else {
        if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar16 = *(int *)__this_06;
        }
        piVar24 = (int *)(*(int *)(iVar16 + 0x50) + 0x5c);
      }
    }
    pvVar28 = (void *)0x0;
    if (iVar11 != 0) {
      iVar16 = *piVar24;
      UVar37 = UnitUI::GetModulePositionRect((UnitUI *)auStack_428,iVar11,0,0,(void *)0x5f);
      auStack_428._16_4_ = auStack_428._0_4_;
      auStack_428._20_4_ = auStack_428._4_4_;
      auStack_428._24_4_ = auStack_428._8_4_;
      auStack_428._28_4_ = auStack_428._12_4_;
      __this_31.m_XMin = UnityEngine.Rect::get_y(UVar37,pUVar32);
      __this_31.m_YMin = (float)extraout_var_31._0_4_;
      __this_31.m_Width = (float)extraout_var_31._4_4_;
      __this_31.m_Height = (float)extraout_var_31._8_4_;
      UnityEngine.Rect::get_height(__this_31,pUVar32);
      pvVar28 = extraout_r0_23;
      __this_06 = (UIImage *)auStack_428;
      if (pCVar30->pageNavImg != (void *)0x0) {
        iVar11 = iVar16 * 0x20 + -0x20;
        uVar50 = FloatVectorMult(CONCAT44(extraout_r0_24,extraout_r0_24),0x3f0000003f000000,2,0x20);
        pvVar28 = (void *)0x0;
        uVar51 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
        uVar50 = FloatVectorAdd(CONCAT44(extraout_r0_23,extraout_r0_23),uVar50,2);
        uVar51 = FloatVectorMult(uVar51,0x3f0000003f000000,2,0x20);
        uVar50 = FloatVectorSub(uVar50,uVar51,2,0x20);
        do {
          func_0x00e97d5c((UIImage *)&pvStack_408,0x14);
          iVar11 = (*(code *)*puStack_404)(pvStack_408);
          if (iVar11 <= (int)pvVar28) {
            pUVar32 = pCVar30->pageNavImg;
            __this_06 = pCVar30->selectStagePageImg;
            bVar7 = ConvertToUIIndex(pCVar30,pCVar30->stageIdx,method_04);
            pvVar28 = (void *)(uint)bVar7;
            pCVar12 = pCVar30;
            if (pUVar32 != (UIImage *)0x0) {
              func_0x00e97d5c(&pvStack_408,0x1f,pUVar32);
              pvVar29 = (void *)(*(code *)*puStack_404)(pvStack_408,pvVar28);
              if (pvVar29 != (void *)0x0) {
                UVar37 = UIImage::get_Rect((UIImage *)auStack_448,pvVar29);
                if (__this_06 != (UIImage *)0x0) {
                  UIImage::set_Rect(__this_06,UVar37,(void *)auStack_448._0_4_);
                  return;
                }
              }
            }
            break;
          }
          pCVar12 = pCVar30;
          __this_06 = (UIImage *)&pvStack_408;
          if (pCVar30->pageNavImg == (void *)0x0) break;
          func_0x00e97d5c((UIImage *)&pvStack_408,0x1f);
          pUVar22 = (UIImage *)(*(code *)*puStack_404)(pvStack_408,pvVar28);
          __this_32.m_YMin = (float)extraout_var_32._0_4_;
          __this_32.m_Width = (float)extraout_var_32._4_4_;
          __this_32.m_Height = (float)extraout_var_32._8_4_;
          __this_32.m_XMin = extraout_s0;
          method_00 = auStack_428 + 0x10;
          __this_33.m_XMin = UnityEngine.Rect::get_x(__this_32,method_00);
          __this_33.m_YMin = (float)extraout_var_33._0_4_;
          __this_33.m_Width = (float)extraout_var_33._4_4_;
          __this_33.m_Height = (float)extraout_var_33._8_4_;
          __this_34.m_XMin = UnityEngine.Rect::get_height(__this_33,method_00);
          __this_34.m_YMin = (float)extraout_var_34._0_4_;
          __this_34.m_Width = (float)extraout_var_34._4_4_;
          __this_34.m_Height = (float)extraout_var_34._8_4_;
          uVar51 = FloatVectorMult(CONCAT44(extraout_r0_25,extraout_r0_25),0xbf000000bf000000,2,0x20
                                  );
          FloatVectorAdd(uVar50,uVar51,2);
          __this_35.m_XMin = UnityEngine.Rect::get_width(__this_34,method_00);
          __this_35.m_YMin = (float)extraout_var_35._0_4_;
          __this_35.m_Width = (float)extraout_var_35._4_4_;
          __this_35.m_Height = (float)extraout_var_35._8_4_;
          __this_36.m_XMin = UnityEngine.Rect::get_height(__this_35,method_00);
          __this_36.m_YMin = (float)extraout_var_36._0_4_;
          __this_36.m_Width = (float)extraout_var_36._4_4_;
          __this_36.m_Height = (float)extraout_var_36._8_4_;
          auStack_448._16_4_ = pvVar29;
          auStack_448._20_4_ = pvVar26;
          auStack_448._24_4_ = pvVar49;
          auStack_448._28_4_ = fVar17;
          UnityEngine.Rect::_ctor(__this_36,left_00,top_00,width_02,height_00,auStack_448 + 0x10);
          pCVar12 = (CreateRoomUI *)0x0;
          __this_06 = (UIImage *)0x0;
          pUVar32 = (UIImage *)&pvStack_408;
          if (pUVar22 == (UIImage *)0x0) break;
          UIImage::set_Rect(pUVar22,__this_36,(void *)auStack_448._16_4_);
          pCVar12 = pCVar30;
          if (pCVar30->pageNavImg == (void *)0x0) break;
          func_0x00e97d5c((UIImage *)&pvStack_408,0x1f);
          pUVar25 = (UIControl *)(*(code *)*puStack_404)(pvStack_408,pvVar28);
          __this_06 = (UIImage *)&pvStack_408;
          if (pUVar25 == (UIControl *)0x0) break;
          uVar50 = FloatVectorAdd(uVar50,0x4200000042000000,2);
          UIControl::set_Visible(pUVar25,(int)pvVar28 < iVar16,(void *)0x0);
          pvVar28 = (void *)((int)pvVar28 + 1);
        } while (pCVar30->pageNavImg != (void *)0x0);
      }
    }
  }
  iVar11 = func_0x00e899f0();
  uStackY_464 = 0x1cdfcb;
  pUStackY_478 = pUVar32;
  pvStackY_474 = pvVar28;
  pCStackY_470 = pCVar12;
  pUStackY_46c = __this_06;
  pppppuStackY_468 = &pppppvStack_3ac;
  if (*(UIComboBox **)(iVar11 + 0x60) != (UIComboBox *)0x0) {
    UIComboBox::Clear(*(UIComboBox **)(iVar11 + 0x60),(void *)0x0);
    if (*(UIComboBox **)(iVar11 + 0x5c) != (UIComboBox *)0x0) {
      UIComboBox::Clear(*(UIComboBox **)(iVar11 + 0x5c),(void *)0x0);
      if (*(UIComboBox **)(iVar11 + 100) != (UIComboBox *)0x0) {
        UIComboBox::Clear(*(UIComboBox **)(iVar11 + 100),(void *)0x0);
        if (*(UIComboBox **)(iVar11 + 0x68) != (UIComboBox *)0x0) {
          UIComboBox::Clear(*(UIComboBox **)(iVar11 + 0x68),(void *)0x0);
          if (*(UIComboBox **)(iVar11 + 0x6c) != (UIComboBox *)0x0) {
            UIComboBox::Clear(*(UIComboBox **)(iVar11 + 0x6c),(void *)0x0);
            if (*(UISliderNum **)(iVar11 + 0xc0) != (UISliderNum *)0x0) {
              UISliderNum::Clear(*(UISliderNum **)(iVar11 + 0xc0),(void *)0x0);
              if (*(UISliderNum **)(iVar11 + 0xc4) != (UISliderNum *)0x0) {
                UISliderNum::Clear(*(UISliderNum **)(iVar11 + 0xc4),(void *)0x0);
                iVar16 = *(int *)(iVar11 + 0xac);
                if (iVar16 != 0) {
                  for (uVar10 = 0; (int)uVar10 < (int)*(uint *)(iVar16 + 0xc); uVar10 = uVar10 + 1)
                  {
                    if (*(uint *)(iVar16 + 0xc) <= uVar10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    __this_04 = *(UISliderNum **)(iVar16 + 0x10 + uVar10 * 4);
                    if (__this_04 == (UISliderNum *)0x0) goto LAB_001ce05e;
                    UISliderNum::Clear(__this_04,(void *)0x0);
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
  pvVar28 = pvStackY_474;
  pCVar30 = pCStackY_470;
  if (*(int *)(iVar11 + 0x34) != 0) {
    func_0x00e97d5c(&pCStackY_470,0x1f);
    (*pUStackY_46c->klass)(pCStackY_470);
    return;
  }
  uVar50 = func_0x00e899f0(iVar11,0);
  __this_05 = (UIMarquee_UINumIcon *)((ulonglong)uVar50 >> 0x20);
  pvStackY_474 = (void *)0x8927f;
  pvStackY_480 = pvVar28;
  pCStackY_47c = pCVar30;
  pUStackY_478 = (UIImage *)&pppppuStackY_468;
  if ((__this_05 == (UIMarquee_UINumIcon *)0x0) ||
     (UIMarquee.UINumIcon::SetParentEx(__this_05,(void *)uVar50,method_03),
     *(int *)((int)(void *)uVar50 + 0x3c) == 0)) {
    pUVar25 = (UIControl *)func_0x00e899f0();
    UIControl::set_Visible(pUVar25,true,(void *)0x0);
    pUVar25->m_Enable = true;
    return;
  }
  func_0x00e97d5c(&uStackY_488,0x16);
  (*(code *)*puStackY_484)(uStackY_488,__this_05);
  return;
}
