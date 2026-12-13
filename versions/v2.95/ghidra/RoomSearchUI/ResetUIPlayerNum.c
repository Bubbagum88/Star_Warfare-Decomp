// RoomSearchUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RoomSearchUI__ResetUIPlayerNum (RoomSearchUI_o* __this, System_Byte_array* resIndex, const MethodInfo* method);
// RVA 0x201934

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomSearchUI::ResetUIPlayerNum(RoomSearchUI *__this,void *resIndex,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  Res2DManager *pRVar7;
  uint uVar8;
  int iVar9;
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
  RoomSearchUI *__this_00;
  FrUIText *pFVar10;
  System_String *text;
  undefined4 extraout_r0_09;
  UIComboBox *pUVar11;
  UIComboBox *pUVar12;
  uint uVar13;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  void *method_00;
  undefined4 extraout_r0_12;
  UIComboBox *extraout_r0_13;
  undefined4 extraout_r0_14;
  void *method_01;
  undefined4 extraout_r0_15;
  UIComboBox *extraout_r0_16;
  undefined4 extraout_r0_17;
  uint uVar14;
  int iVar15;
  undefined4 extraout_r0_18;
  float fVar16;
  undefined4 extraout_r0_19;
  undefined4 extraout_r0_20;
  void *method_02;
  void **extraout_r0_21;
  undefined4 extraout_r0_22;
  undefined4 extraout_r0_23;
  void *method_03;
  undefined4 extraout_r0_24;
  undefined4 extraout_r0_25;
  undefined4 extraout_r0_26;
  undefined4 extraout_r0_27;
  undefined4 extraout_r0_28;
  undefined4 extraout_r0_29;
  GameApp *__this_01;
  GameMode *__this_02;
  UIControl *__this_03;
  undefined1 uVar17;
  UIImage *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  UIImage *extraout_r1_02;
  int extraout_r2;
  int extraout_r2_00;
  UIComboBox_UIItemIcon *pUVar18;
  RoomSearchUI *pRVar19;
  RoomSearchUI *ui;
  UISliderSwitch *pUVar20;
  UIComboBox *unaff_r6;
  UIComboBox *pUVar21;
  UIImage *pUVar22;
  UIComboBox *__this_04;
  UnitUI *pUVar23;
  void **ppvVar24;
  void **ppvVar25;
  void *pvVar26;
  UIComboBox_UIItemIcon *unaff_r11;
  UIComboBox_UIItemIcon *pUVar27;
  UnityEngine_Rect UVar28;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_01 [12];
  undefined1 auVar29 [16];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_06 [12];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_11 [12];
  undefined1 auVar33 [16];
  undefined1 extraout_var_12 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_14 [12];
  undefined1 auVar34 [16];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_19 [12];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_24 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_25 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_27 [12];
  undefined1 auVar38 [16];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_32 [12];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_34 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_35 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_36 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_37 [12];
  undefined1 auVar41 [16];
  undefined1 extraout_var_38 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_39 [12];
  float width;
  float width_00;
  float width_01;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 uVar42;
  undefined8 uVar43;
  longlong lVar44;
  UnityEngine_Rect rct;
  undefined1 auStack_3a0 [32];
  undefined1 auStack_380 [20];
  void *pvStack_36c;
  void *pvStack_368;
  float fStack_364;
  undefined1 auStack_360 [32];
  void *pvStack_340;
  void *pvStack_33c;
  void *pvStack_338;
  float fStack_334;
  void *pvStack_330;
  void *pvStack_32c;
  void *pvStack_328;
  float fStack_324;
  void *pvStack_320;
  void *pvStack_31c;
  void *pvStack_318;
  float fStack_314;
  undefined1 auStack_28c [40];
  undefined1 auStack_264 [32];
  UnitUI UStack_244;
  Anim *pAStack_22c;
  Frame *pFStack_228;
  void *pvStack_224;
  void *pvStack_220;
  Anim *pAStack_21c;
  Frame *pFStack_218;
  undefined4 uStack_214;
  undefined4 *puStack_210;
  UIComboBox_UIItemIcon *pUStack_204;
  undefined4 uStack_200;
  int iStack_1fc;
  UIComboBox *pUStack_1f8;
  undefined4 uStack_1f4;
  UIComboBox *pUStack_1f0;
  undefined1 **ppuStack_1ec;
  undefined4 uStack_1e8;
  undefined1 auStack_19c [40];
  undefined1 auStack_174 [32];
  void *pvStack_154;
  System_Collections_ArrayList *pSStack_150;
  UIComboBox_UIItemIcon *pUStack_14c;
  UIComboBox_UIItemIcon *pUStack_148;
  void *pvStack_144;
  System_Collections_ArrayList *pSStack_140;
  UIComboBox_UIItemIcon *pUStack_13c;
  UIComboBox_UIItemIcon *pUStack_138;
  void *pvStack_134;
  System_Collections_ArrayList *pSStack_130;
  UIComboBox_UIItemIcon *pUStack_12c;
  UIComboBox_UIItemIcon *pUStack_128;
  float fStack_124;
  System_Collections_ArrayList *pSStack_120;
  void **ppvStack_114;
  RoomSearchUI *pRStack_110;
  UIComboBox_UIItemIcon *pUStack_10c;
  UIComboBox_UIItemIcon *pUStack_108;
  RoomSearchUI *pRStack_104;
  UIComboBox *pUStack_100;
  undefined1 *puStack_fc;
  UIImage *pUStack_f8;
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
  undefined4 uStack_2c;
  
  pRVar19 = (RoomSearchUI *)0x141e5a8;
  if (cRam0141e5a8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar6;
    uVar6 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar6;
    uVar6 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar6;
    cRam0141e5a8 = '\x01';
  }
  pSStack_4c = *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_48 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_44 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_40 = (void *)0x0;
  pvStack_50 = (void *)0x0;
  pUVar18 = resIndex;
  ppvVar25 = &pvStack_40;
  __this_00 = __this;
  pSStack_3c = pSStack_4c;
  pUStack_38 = pUStack_48;
  pUStack_34 = pUStack_44;
  if (__this->playerNumCmb != (UIComboBox *)0x0) {
    UIComboBox::Clear(__this->playerNumCmb,(void *)0x0);
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar7 != (Res2DManager *)0x0) {
      pRVar19 = pRVar7->vUI;
    }
    if (pRVar7 != (Res2DManager *)0x0 && pRVar19 != (RoomSearchUI *)0x0) {
      if ((uint)pRVar19->m_Id < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (resIndex != (void *)0x0) {
        uVar8 = *(uint *)((int)resIndex + 0xc);
        ui = *(RoomSearchUI **)&pRVar19->m_Visible;
        if (uVar8 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar8 = *(uint *)((int)resIndex + 0xc);
        }
        if (uVar8 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pRVar19 = ui;
        if (ui != (RoomSearchUI *)0x0) {
          UVar28 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_70 + 0x10),(int)ui,0,
                              (uint)*(byte *)((int)resIndex + 0x11),
                              (void *)(uint)*(byte *)((int)resIndex + 0x12));
          puVar2 = PTR_DAT_0127ccd8;
          pvStack_40 = (void *)auStack_70._16_4_;
          pSStack_3c = pSStack_5c;
          pUStack_38 = pUStack_58;
          pUStack_34 = pUStack_54;
          iVar9 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            UVar28.m_XMin = (float)func_0x00e97f1c();
            UVar28.m_YMin = (float)extraout_var._0_4_;
            UVar28.m_Width = (float)extraout_var._4_4_;
            UVar28.m_Height = (float)extraout_var._8_4_;
            iVar9 = *(int *)puVar2;
          }
          pUVar21 = *(UIComboBox **)(*(int *)(iVar9 + 0x50) + 0xa8);
          __this_05.m_XMin = UnityEngine.Rect::get_y(UVar28,&pvStack_40);
          __this_05.m_YMin = (float)extraout_var_00._0_4_;
          __this_05.m_Width = (float)extraout_var_00._4_4_;
          __this_05.m_Height = (float)extraout_var_00._8_4_;
          unaff_r6 = pUVar21;
          if (pUVar21 != (UIComboBox *)0x0) {
            UnityEngine.Rect::get_height(__this_05,&pvStack_40);
            auVar29._0_4_ = pUVar21->m_Id;
            auVar29._4_12_ = extraout_var_01;
            unaff_r11 = (UIComboBox_UIItemIcon *)__this->playerNumCmb;
            uVar42 = FixedToFP(auVar29._0_8_,0,0,0,0x20);
            uVar42 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar42,2,0x20);
            __this_06._0_8_ = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),uVar42,2,0x20);
            __this_06.m_Width = 10.0;
            __this_06.m_Height = 10.0;
            if (10.0 <= (float)__this_06._0_8_) {
              __this_00 = (RoomSearchUI *)&pvStack_40;
              __this_11.m_XMin = UnityEngine.Rect::get_x(__this_06,__this_00);
              __this_11.m_YMin = (float)extraout_var_07._0_4_;
              __this_11.m_Width = (float)extraout_var_07._4_4_;
              __this_11.m_Height = (float)extraout_var_07._8_4_;
              __this_12.m_XMin = UnityEngine.Rect::get_y(__this_11,__this_00);
              __this_12.m_YMin = (float)extraout_var_08._0_4_;
              __this_12.m_Width = (float)extraout_var_08._4_4_;
              __this_12.m_Height = (float)extraout_var_08._8_4_;
              __this_13.m_XMin = UnityEngine.Rect::get_height(__this_12,__this_00);
              __this_13.m_YMin = (float)extraout_var_09._0_4_;
              __this_13.m_Width = (float)extraout_var_09._4_4_;
              __this_13.m_Height = (float)extraout_var_09._8_4_;
              __this_14.m_XMin = UnityEngine.Rect::get_width(__this_13,__this_00);
              __this_14.m_YMin = (float)extraout_var_10._0_4_;
              __this_14.m_Width = (float)extraout_var_10._4_4_;
              __this_14.m_Height = (float)extraout_var_10._8_4_;
              UnityEngine.Rect::get_height(__this_14,__this_00);
              pRVar19 = __this;
              unaff_r6 = extraout_r0_06;
              ppvVar25 = extraout_r0_07;
              if (unaff_r11 != (UIComboBox_UIItemIcon *)0x0) {
                auVar33._0_4_ = pUVar21->m_Id;
                auVar33._4_12_ = extraout_var_11;
                uVar43 = FixedToFP(auVar33._0_8_,0,0,0,0x20);
                uVar42 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),uVar43,2,0x20);
                auVar32._8_8_ = extraout_var_11._4_8_;
                FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar42,2,0x20);
                auVar32._0_8_ =
                     FloatVectorMult(CONCAT44(extraout_r0_08,extraout_r0_08),uVar43,2,0x20);
                pvStack_b0 = extraout_r0_05;
LAB_00205b8c:
                __this_00 = (RoomSearchUI *)&pvStack_40;
                UIComboBox::SetClipRect
                          ((UIComboBox *)unaff_r11,auVar32._0_4_,auVar32._4_4_,auVar32._8_4_,
                           auVar32._12_4_,pvStack_b0);
                puVar4 = PTR_DAT_0127ef98;
                puVar3 = PTR_DAT_0127d408;
                puVar1 = PTR_DAT_0127ca98;
                ppvVar24 = (void **)0x0;
                while( true ) {
                  unaff_r11 = (UIComboBox_UIItemIcon *)0x0;
                  unaff_r6 = __this->playerNumCmb;
                  ppvVar25 = ppvVar24;
                  if (pUVar21->m_Id <= (int)ppvVar24) break;
                  __this_00 = (RoomSearchUI *)func_0x00e919f4(*(undefined4 *)puVar4);
                  UIComboBox.UIItemIcon::_ctor
                            ((UIComboBox_UIItemIcon *)__this_00,unaff_r6,(void *)0x0);
                  pUVar18 = resIndex;
                  pRVar19 = __this;
                  if (__this_00 == (RoomSearchUI *)0x0) goto LAB_00205e08;
                  uVar8 = *(uint *)((int)resIndex + 0xc);
                  pUVar22 = (UIImage *)__this_00->stateMgr;
                  if (uVar8 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar8 = *(uint *)((int)resIndex + 0xc);
                  }
                  if (uVar8 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  unaff_r6 = (UIComboBox *)0x0;
                  pRVar19 = ui;
                  if (pUVar22 == (UIImage *)0x0) goto LAB_00205e08;
                  UIImage::AddObject(pUVar22,(UnitUI *)ui,(uint)*(byte *)((int)resIndex + 0x11),
                                     (uint)*(byte *)((int)resIndex + 0x13),(void *)0x0);
                  unaff_r6 = (UIComboBox *)__this_00->stateMgr;
                  if (unaff_r6 == (UIComboBox *)0x0) goto LAB_00205e08;
                  UVar28 = UIImage::GetObjectRect((UIImage *)auStack_70,unaff_r6);
                  UIImage::set_Rect((UIImage *)unaff_r6,UVar28,(void *)auStack_70._0_4_);
                  pFVar10 = (FrUIText *)__this_00->m_block;
                  if ((void **)pUVar21->m_Id <= ppvVar24) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  text = System.Convert::ToString
                                   ((void *)0x0,
                                    (System_String *)(&(pUVar21->m_Rect).m_XMin)[(int)ppvVar24],
                                    (void *)0x0);
                  iVar9 = *(int *)puVar2;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar9 = *(int *)puVar2;
                  }
                  if (__this_00->stateMgr == (UIStateManager *)0x0) goto LAB_00205e08;
                  iVar9 = *(int *)(iVar9 + 0x50);
                  unaff_r6 = (UIComboBox *)&pvStack_80;
                  ppvVar25 = *(void ***)(iVar9 + 0xf4);
                  pRVar19 = *(RoomSearchUI **)(iVar9 + 0xf8);
                  pUVar18 = *(UIComboBox_UIItemIcon **)(iVar9 + 0xfc);
                  unaff_r11 = *(UIComboBox_UIItemIcon **)(iVar9 + 0x100);
                  UVar28 = UIImage::get_Rect((UIImage *)unaff_r6,__this_00->stateMgr);
                  pvStack_50 = pvStack_80;
                  pSStack_4c = pSStack_7c;
                  pUStack_48 = pUStack_78;
                  pUStack_44 = pUStack_74;
                  UnityEngine.Rect::get_width(UVar28,&pvStack_50);
                  if (pFVar10 == (FrUIText *)0x0) goto LAB_00205e08;
                  color._8_8_ = extraout_var_12._4_8_;
                  color.g = (float)extraout_r0_09;
                  color.r = (float)extraout_r0_09;
                  FrUIText::Set(pFVar10,*(System_String **)puVar3,text,color,width,ppvVar25);
                  if ((FrUIText *)__this_00->m_block == (FrUIText *)0x0) goto LAB_00205e08;
                  FrUIText::set_AlignStyle((FrUIText *)__this_00->m_block,3,(void *)0x0);
                  pUVar18 = resIndex;
                  pRVar19 = __this;
                  if (__this_00->stateMgr == (UIStateManager *)0x0) goto LAB_00205e08;
                  unaff_r6 = (UIComboBox *)__this_00->m_block;
                  UVar28 = UIImage::get_Rect((UIImage *)(auStack_a8 + 0x18),__this_00->stateMgr);
                  unaff_r11 = (UIComboBox_UIItemIcon *)0x0;
                  if (unaff_r6 == (UIComboBox *)0x0) goto LAB_00205e08;
                  FrUIText::set_Rect((FrUIText *)unaff_r6,UVar28,(void *)auStack_a8._24_4_);
                  if (__this->playerNumCmb == (UIComboBox *)0x0) goto LAB_00205e08;
                  UIComboBox.UIItemIcon::SetClip
                            ((UIComboBox_UIItemIcon *)__this_00,UVar28,
                             (void *)(__this->playerNumCmb->m_showRect).m_XMin);
                  UIControl::set_Visible((UIControl *)__this_00,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)__this_00,false,(void *)0x0);
                  auStack_a8._20_4_ = (UIImage *)0x0;
                  auStack_a8._16_4_ = (UIImage *)0x0;
                  UnityEngine.Vector2::_ctor
                            (UVar28._0_8_,UVar28.m_Width,UVar28.m_Height,auStack_a8 + 0x10);
                  __this_00->shadowImg = (UIImage *)auStack_a8._16_4_;
                  __this_00->backgroundImg = (UIImage *)auStack_a8._20_4_;
                  if (__this_00->stateMgr == (UIStateManager *)0x0) goto LAB_00205e08;
                  UVar28 = UIImage::get_Rect((UIImage *)auStack_a8,__this_00->stateMgr);
                  UIComboBox.UIItemIcon::set_Rect
                            ((UIComboBox_UIItemIcon *)__this_00,UVar28,(void *)auStack_a8._0_4_);
                  if (__this->playerNumCmb == (UIComboBox *)0x0) goto LAB_00205e08;
                  func_0x00e97d5c(&fStack_30,0x11);
                  (*(code *)*uStack_2c)(fStack_30,__this_00);
                  ppvVar24 = (void **)((int)ppvVar24 + 1);
                }
                pUVar18 = resIndex;
                pRVar19 = __this;
                if (unaff_r6 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(unaff_r6,0,(void *)0x0);
                  return;
                }
              }
            }
            else if (unaff_r11 != (UIComboBox_UIItemIcon *)0x0) {
              UIComboBox::SetComboBox((UIComboBox *)unaff_r11,0,(void *)0x0);
              pUVar27 = (UIComboBox_UIItemIcon *)__this->playerNumCmb;
              __this_00 = (RoomSearchUI *)&pvStack_40;
              __this_07.m_XMin = UnityEngine.Rect::get_x(__this_06,__this_00);
              __this_07.m_YMin = (float)extraout_var_02._0_4_;
              __this_07.m_Width = (float)extraout_var_02._4_4_;
              __this_07.m_Height = (float)extraout_var_02._8_4_;
              __this_08.m_XMin = UnityEngine.Rect::get_y(__this_07,__this_00);
              __this_08.m_YMin = (float)extraout_var_03._0_4_;
              __this_08.m_Width = (float)extraout_var_03._4_4_;
              __this_08.m_Height = (float)extraout_var_03._8_4_;
              __this_09.m_XMin = UnityEngine.Rect::get_height(__this_08,__this_00);
              __this_09.m_YMin = (float)extraout_var_04._0_4_;
              __this_09.m_Width = (float)extraout_var_04._4_4_;
              __this_09.m_Height = (float)extraout_var_04._8_4_;
              __this_10.m_XMin = UnityEngine.Rect::get_width(__this_09,__this_00);
              __this_10.m_YMin = (float)extraout_var_05._0_4_;
              __this_10.m_Width = (float)extraout_var_05._4_4_;
              __this_10.m_Height = (float)extraout_var_05._8_4_;
              UnityEngine.Rect::get_height(__this_10,__this_00);
              unaff_r11 = (UIComboBox_UIItemIcon *)0x0;
              pRVar19 = __this;
              unaff_r6 = extraout_r0_02;
              ppvVar25 = extraout_r0_03;
              if (pUVar27 != (UIComboBox_UIItemIcon *)0x0) {
                auVar30._8_8_ = extraout_var_06._4_8_;
                auVar30._0_8_ =
                     FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),
                                    CONCAT44(extraout_r0_03,extraout_r0_03),2);
                auVar31._4_12_ = auVar30._4_12_;
                auVar31._0_4_ = pUVar21->m_Id;
                uVar42 = FixedToFP(auVar31._0_8_,0,0,0,0x20);
                auVar32._0_8_ =
                     FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),uVar42,2,0x20);
                auVar32._8_8_ = auVar30._8_8_;
                unaff_r11 = pUVar27;
                pvStack_b0 = extraout_r0_01;
                goto LAB_00205b8c;
              }
            }
          }
        }
      }
    }
  }
LAB_00205e08:
  lVar44 = func_0x00e899f0();
  uVar8 = (uint)((ulonglong)lVar44 >> 0x20);
  pUVar11 = (UIComboBox *)lVar44;
  pUStack_f8 = (UIImage *)(ResetUIWinConditionCmb + 1);
  pUVar21 = (UIComboBox *)0x141e5ac;
  ppvStack_114 = ppvVar25;
  pRStack_110 = __this_00;
  pUStack_10c = unaff_r11;
  pUStack_108 = pUVar18;
  pRStack_104 = pRVar19;
  pUStack_100 = unaff_r6;
  puStack_fc = auStack_70 + 0x68;
  if (cRam0141e5ac == '\0') {
    uVar6 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar6;
    cRam0141e5ac = '\x01';
  }
  pSStack_140 = *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_13c = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_138 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar18 = (UIComboBox_UIItemIcon *)&pvStack_134;
  pvStack_134 = (void *)0x0;
  pvStack_144 = (void *)0x0;
  pUVar12 = (UIComboBox *)(pUVar11->m_showRect).m_XMin;
  iVar9 = extraout_r2;
  pSStack_130 = pSStack_140;
  pUStack_12c = pUStack_13c;
  pUStack_128 = pUStack_138;
  if (pUVar12 != (UIComboBox *)0x0) {
    UIComboBox::Clear(pUVar12,(void *)0x0);
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar7 != (Res2DManager *)0x0) {
      pUVar21 = pRVar7->vUI;
    }
    if (pRVar7 != (Res2DManager *)0x0 && pUVar21 != (UIComboBox *)0x0) {
      if ((Frame *)pUVar21->m_Id < (Frame *)0x5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (uVar8 != 0) {
        uVar13 = *(uint *)(uVar8 + 0xc);
        pUVar12 = *(UIComboBox **)&pUVar21->m_Visible;
        if (uVar13 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar13 = *(uint *)(uVar8 + 0xc);
        }
        if (uVar13 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r6 = pUVar12;
        if (pUVar12 != (UIComboBox *)0x0) {
          pUVar21 = (UIComboBox *)&pvStack_154;
          UVar28 = UnitUI::GetModulePositionRect
                             ((UnitUI *)pUVar21,(int)pUVar12,0,(uint)*(byte *)(uVar8 + 0x11),
                              (void *)(uint)*(byte *)(uVar8 + 0x12));
          pvStack_134 = pvStack_154;
          pSStack_130 = pSStack_150;
          pUStack_12c = pUStack_14c;
          pUStack_128 = pUStack_148;
          __this_15.m_XMin = UnityEngine.Rect::get_y(UVar28,pUVar18);
          __this_15.m_YMin = (float)extraout_var_13._0_4_;
          __this_15.m_Width = (float)extraout_var_13._4_4_;
          __this_15.m_Height = (float)extraout_var_13._8_4_;
          if (extraout_r2 != 0) {
            UnityEngine.Rect::get_height(__this_15,&pvStack_134);
            auVar34._0_4_ = *(undefined4 *)(extraout_r2 + 0xc);
            auVar34._4_12_ = extraout_var_14;
            pUVar18 = (UIComboBox_UIItemIcon *)(pUVar11->m_showRect).m_XMin;
            uVar42 = FixedToFP(auVar34._0_8_,0,0,0,0x20);
            uVar42 = FloatVectorMult(CONCAT44(extraout_r0_11,extraout_r0_11),uVar42,2,0x20);
            __this_16._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_10,extraout_r0_10),uVar42,2,0x20);
            __this_16.m_Width = 10.0;
            __this_16.m_Height = 10.0;
            if (10.0 <= (float)__this_16._0_8_) {
              __this_21.m_XMin = UnityEngine.Rect::get_x(__this_16,&pvStack_134);
              __this_21.m_YMin = (float)extraout_var_20._0_4_;
              __this_21.m_Width = (float)extraout_var_20._4_4_;
              __this_21.m_Height = (float)extraout_var_20._8_4_;
              __this_22.m_XMin = UnityEngine.Rect::get_y(__this_21,&pvStack_134);
              __this_22.m_YMin = (float)extraout_var_21._0_4_;
              __this_22.m_Width = (float)extraout_var_21._4_4_;
              __this_22.m_Height = (float)extraout_var_21._8_4_;
              __this_23.m_XMin = UnityEngine.Rect::get_height(__this_22,&pvStack_134);
              __this_23.m_YMin = (float)extraout_var_22._0_4_;
              __this_23.m_Width = (float)extraout_var_22._4_4_;
              __this_23.m_Height = (float)extraout_var_22._8_4_;
              __this_24.m_XMin = UnityEngine.Rect::get_width(__this_23,&pvStack_134);
              __this_24.m_YMin = (float)extraout_var_23._0_4_;
              __this_24.m_Width = (float)extraout_var_23._4_4_;
              __this_24.m_Height = (float)extraout_var_23._8_4_;
              UnityEngine.Rect::get_height(__this_24,&pvStack_134);
              pUVar21 = extraout_r0_16;
              unaff_r6 = pUVar11;
              lVar44 = CONCAT44(uVar8,&pvStack_134);
              if (pUVar18 != (UIComboBox_UIItemIcon *)0x0) {
                auVar37._0_4_ = *(undefined4 *)(extraout_r2 + 0xc);
                auVar37._4_12_ = extraout_var_24;
                uVar43 = FixedToFP(auVar37._0_8_,0,0,0,0x20);
                uVar42 = FloatVectorMult(CONCAT44(extraout_r0_16,extraout_r0_16),uVar43,2,0x20);
                FloatVectorSub(CONCAT44(extraout_r0_15,extraout_r0_15),uVar42,2,0x20);
                uVar42 = FloatVectorMult(CONCAT44(extraout_r0_17,extraout_r0_17),uVar43,2,0x20);
                UIComboBox::SetClipRect
                          ((UIComboBox *)pUVar18,(float)uVar42,(float)((ulonglong)uVar42 >> 0x20),
                           extraout_var_24._4_4_,extraout_var_24._8_4_,method_01);
LAB_0020605a:
                puVar3 = PTR_DAT_0127ef98;
                puVar1 = PTR_DAT_0127d408;
                puVar2 = PTR_DAT_0127ccd8;
                uVar13 = 0;
                while( true ) {
                  pUVar21 = (UIComboBox *)(pUVar11->m_showRect).m_XMin;
                  if (*(int *)(extraout_r2 + 0xc) <= (int)uVar13) break;
                  pUVar18 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar3);
                  UIComboBox.UIItemIcon::_ctor(pUVar18,pUVar21,(void *)0x0);
                  unaff_r6 = pUVar11;
                  iVar9 = extraout_r2;
                  lVar44 = (ulonglong)uVar8 << 0x20;
                  if (pUVar18 == (UIComboBox_UIItemIcon *)0x0) goto LAB_0020629e;
                  uVar14 = *(uint *)(uVar8 + 0xc);
                  pUVar22 = pUVar18->m_background;
                  if (uVar14 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar14 = *(uint *)(uVar8 + 0xc);
                  }
                  if (uVar14 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  pUVar21 = (UIComboBox *)0x0;
                  lVar44 = (ulonglong)uVar8 << 0x20;
                  if (pUVar22 == (UIImage *)0x0) goto LAB_0020629e;
                  UIImage::AddObject(pUVar22,(UnitUI *)pUVar12,(uint)*(byte *)(uVar8 + 0x11),
                                     (uint)*(byte *)(uVar8 + 0x13),(void *)0x0);
                  pUVar21 = (UIComboBox *)pUVar18->m_background;
                  lVar44 = (ulonglong)uVar8 << 0x20;
                  if (pUVar21 == (UIComboBox *)0x0) goto LAB_0020629e;
                  UVar28 = UIImage::GetObjectRect((UIImage *)(auStack_174 + 0x10),pUVar21);
                  UIImage::set_Rect((UIImage *)pUVar21,UVar28,(void *)auStack_174._16_4_);
                  pFVar10 = pUVar18->m_text;
                  if (*(uint *)(extraout_r2 + 0xc) <= uVar13) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar15 = *(int *)puVar2;
                  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar15 = *(int *)puVar2;
                  }
                  lVar44 = (ulonglong)uVar8 << 0x20;
                  if (pUVar18->m_background == (UIImage *)0x0) goto LAB_0020629e;
                  iVar15 = *(int *)(iVar15 + 0x50);
                  pUVar21 = (UIComboBox *)auStack_174;
                  pvVar26 = *(void **)(iVar15 + 0xf4);
                  iVar9 = *(int *)(iVar15 + 0xf8);
                  uVar6 = *(undefined4 *)(iVar15 + 0xfc);
                  unaff_r6 = *(UIComboBox **)(iVar15 + 0x100);
                  UVar28 = UIImage::get_Rect((UIImage *)pUVar21,pUVar18->m_background);
                  pvStack_144 = (void *)auStack_174._0_4_;
                  pSStack_140 = (System_Collections_ArrayList *)auStack_174._4_4_;
                  pUStack_13c = (UIComboBox_UIItemIcon *)auStack_174._8_4_;
                  pUStack_138 = (UIComboBox_UIItemIcon *)auStack_174._12_4_;
                  UnityEngine.Rect::get_width(UVar28,&pvStack_144);
                  lVar44 = CONCAT44(pvVar26,uVar6);
                  if (pFVar10 == (FrUIText *)0x0) goto LAB_0020629e;
                  color_00._8_8_ = extraout_var_25._4_8_;
                  color_00.g = (float)extraout_r0_18;
                  color_00.r = (float)extraout_r0_18;
                  FrUIText::Set(pFVar10,*(System_String **)puVar1,
                                *(System_String **)(extraout_r2 + 0x10 + uVar13 * 4),color_00,
                                width_00,pvVar26);
                  lVar44 = CONCAT44(pvVar26,uVar6);
                  if (pUVar18->m_text == (FrUIText *)0x0) goto LAB_0020629e;
                  FrUIText::set_AlignStyle(pUVar18->m_text,3,(void *)0x0);
                  iVar9 = extraout_r2;
                  lVar44 = CONCAT44(uVar8,uVar6);
                  if (pUVar18->m_background == (UIImage *)0x0) goto LAB_0020629e;
                  pUVar21 = (UIComboBox *)pUVar18->m_text;
                  UVar28 = UIImage::get_Rect((UIImage *)(auStack_19c + 0x18),pUVar18->m_background);
                  unaff_r6 = pUVar11;
                  lVar44 = (ulonglong)uVar8 << 0x20;
                  if (pUVar21 == (UIComboBox *)0x0) goto LAB_0020629e;
                  FrUIText::set_Rect((FrUIText *)pUVar21,UVar28,(void *)auStack_19c._24_4_);
                  fVar16 = (pUVar11->m_showRect).m_XMin;
                  lVar44 = (ulonglong)uVar8 << 0x20;
                  if (fVar16 == 0.0) goto LAB_0020629e;
                  UIComboBox.UIItemIcon::SetClip(pUVar18,UVar28,*(void **)((int)fVar16 + 0x5c));
                  UIControl::set_Visible((UIControl *)pUVar18,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)pUVar18,false,(void *)0x0);
                  auStack_19c._20_4_ = 0.0;
                  auStack_19c._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar28._0_8_,UVar28.m_Width,UVar28.m_Height,auStack_19c + 0x10);
                  (pUVar18->m_textOffsetLeftTop).x = (float)auStack_19c._16_4_;
                  (pUVar18->m_textOffsetLeftTop).y = (float)auStack_19c._20_4_;
                  lVar44 = (ulonglong)uVar8 << 0x20;
                  if (pUVar18->m_background == (UIImage *)0x0) goto LAB_0020629e;
                  UVar28 = UIImage::get_Rect((UIImage *)auStack_19c,pUVar18->m_background);
                  UIComboBox.UIItemIcon::set_Rect(pUVar18,UVar28,(void *)auStack_19c._0_4_);
                  lVar44 = (ulonglong)uVar8 << 0x20;
                  if ((pUVar11->m_showRect).m_XMin == 0.0) goto LAB_0020629e;
                  func_0x00e97d5c(&fStack_124,0x11);
                  (*pSStack_120->klass)(fStack_124,pUVar18);
                  uVar13 = uVar13 + 1;
                }
                unaff_r6 = pUVar11;
                iVar9 = extraout_r2;
                lVar44 = (ulonglong)uVar8 << 0x20;
                if (pUVar21 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(pUVar21,0,(void *)0x0);
                  return;
                }
              }
            }
            else if (pUVar18 != (UIComboBox_UIItemIcon *)0x0) {
              UIComboBox::SetComboBox((UIComboBox *)pUVar18,0,(void *)0x0);
              pUVar18 = (UIComboBox_UIItemIcon *)&pvStack_134;
              __this_04 = (UIComboBox *)(pUVar11->m_showRect).m_XMin;
              __this_17.m_XMin = UnityEngine.Rect::get_x(__this_16,pUVar18);
              __this_17.m_YMin = (float)extraout_var_15._0_4_;
              __this_17.m_Width = (float)extraout_var_15._4_4_;
              __this_17.m_Height = (float)extraout_var_15._8_4_;
              __this_18.m_XMin = UnityEngine.Rect::get_y(__this_17,pUVar18);
              __this_18.m_YMin = (float)extraout_var_16._0_4_;
              __this_18.m_Width = (float)extraout_var_16._4_4_;
              __this_18.m_Height = (float)extraout_var_16._8_4_;
              __this_19.m_XMin = UnityEngine.Rect::get_height(__this_18,pUVar18);
              __this_19.m_YMin = (float)extraout_var_17._0_4_;
              __this_19.m_Width = (float)extraout_var_17._4_4_;
              __this_19.m_Height = (float)extraout_var_17._8_4_;
              __this_20.m_XMin = UnityEngine.Rect::get_width(__this_19,pUVar18);
              __this_20.m_YMin = (float)extraout_var_18._0_4_;
              __this_20.m_Width = (float)extraout_var_18._4_4_;
              __this_20.m_Height = (float)extraout_var_18._8_4_;
              UnityEngine.Rect::get_height(__this_20,pUVar18);
              pUVar21 = extraout_r0_13;
              unaff_r6 = (UIComboBox *)0x0;
              lVar44 = CONCAT44(uVar8,extraout_r0_12);
              if (__this_04 != (UIComboBox *)0x0) {
                auVar35._8_8_ = extraout_var_19._4_8_;
                auVar35._0_8_ =
                     FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),
                                    CONCAT44(extraout_r0_13,extraout_r0_13),2);
                auVar36._4_12_ = auVar35._4_12_;
                auVar36._0_4_ = *(undefined4 *)(extraout_r2 + 0xc);
                uVar42 = FixedToFP(auVar36._0_8_,0,0,0,0x20);
                uVar42 = FloatVectorMult(CONCAT44(extraout_r0_14,extraout_r0_14),uVar42,2,0x20);
                UIComboBox::SetClipRect
                          (__this_04,(float)uVar42,(float)((ulonglong)uVar42 >> 0x20),
                           extraout_var_19._4_4_,extraout_var_19._8_4_,method_00);
                goto LAB_0020605a;
              }
            }
          }
        }
      }
    }
  }
LAB_0020629e:
  uVar42 = func_0x00e899f0();
  iVar15 = (int)((ulonglong)uVar42 >> 0x20);
  ppvVar25 = (void **)uVar42;
  uStack_1e8 = 0x2062a3;
  pvVar26 = (void *)0x141e5b0;
  pUStack_204 = pUVar18;
  iStack_1fc = iVar9;
  pUStack_1f8 = pUVar21;
  pUStack_1f0 = unaff_r6;
  ppuStack_1ec = &puStack_fc;
  if (cRam0141e5b0 == '\0') {
    uStack_200 = (int)((ulonglong)lVar44 >> 0x20);
    uStack_1f4 = (int)lVar44;
    uVar6 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x49d);
    lVar44 = CONCAT44(uStack_200,uStack_1f4);
    *(undefined4 *)PTR_DAT_0127d408 = uVar6;
    cRam0141e5b0 = '\x01';
  }
  uStack_200 = (undefined4)((ulonglong)lVar44 >> 0x20);
  uStack_1f4 = (undefined4)lVar44;
  UStack_244.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_22c = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_228 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_224 = (void *)0x0;
  UStack_244.vModule = (void *)0x0;
  ppvVar24 = ppvVar25;
  pvStack_220 = UStack_244.sDibInfo;
  pAStack_21c = pAStack_22c;
  pFStack_218 = pFStack_228;
  if (ppvVar25[0x18] != (UIComboBox *)0x0) {
    UIComboBox::Clear(ppvVar25[0x18],(void *)0x0);
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    lVar44 = CONCAT44(uStack_200,uStack_1f4);
    if (pRVar7 != (Res2DManager *)0x0) {
      pvVar26 = pRVar7->vUI;
    }
    if (pRVar7 != (Res2DManager *)0x0 && pvVar26 != (void *)0x0) {
      if (*(uint *)((int)pvVar26 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      lVar44 = CONCAT44(uStack_200,uStack_1f4);
      if (iVar15 != 0) {
        uVar8 = *(uint *)(iVar15 + 0xc);
        pUVar23 = *(UnitUI **)((int)pvVar26 + 0x20);
        if (uVar8 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar8 = *(uint *)(iVar15 + 0xc);
        }
        if (uVar8 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        lVar44 = CONCAT44(uStack_200,uStack_1f4);
        if (pUVar23 != (UnitUI *)0x0) {
          UVar28 = UnitUI::GetModulePositionRect
                             (&UStack_244,(int)pUVar23,0,(uint)*(byte *)(iVar15 + 0x11),
                              (void *)(uint)*(byte *)(iVar15 + 0x12));
          pvStack_224 = UStack_244.klass;
          pvStack_220 = UStack_244.monitor;
          pAStack_21c = UStack_244.vAnim;
          pFStack_218 = UStack_244.vFrame;
          __this_25.m_XMin = UnityEngine.Rect::get_y(UVar28,&pvStack_224);
          lVar44 = CONCAT44(uStack_200,uStack_1f4);
          __this_25.m_YMin = (float)extraout_var_26._0_4_;
          __this_25.m_Width = (float)extraout_var_26._4_4_;
          __this_25.m_Height = (float)extraout_var_26._8_4_;
          if (extraout_r2_00 != 0) {
            UnityEngine.Rect::get_height(__this_25,&pvStack_224);
            lVar44 = CONCAT44(uStack_200,uStack_1f4);
            auVar38._0_4_ = *(undefined4 *)(extraout_r2_00 + 0xc);
            auVar38._4_12_ = extraout_var_27;
            pUVar21 = ppvVar25[0x18];
            uVar42 = FixedToFP(auVar38._0_8_,0,0,0,0x20);
            uVar42 = FloatVectorMult(CONCAT44(extraout_r0_20,extraout_r0_20),uVar42,2,0x20);
            __this_26._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_19,extraout_r0_19),uVar42,2,0x20);
            __this_26.m_Width = 10.0;
            __this_26.m_Height = 10.0;
            if (10.0 <= (float)__this_26._0_8_) {
              ppvVar24 = &pvStack_224;
              __this_31.m_XMin = UnityEngine.Rect::get_x(__this_26,ppvVar24);
              __this_31.m_YMin = (float)extraout_var_33._0_4_;
              __this_31.m_Width = (float)extraout_var_33._4_4_;
              __this_31.m_Height = (float)extraout_var_33._8_4_;
              __this_32.m_XMin = UnityEngine.Rect::get_y(__this_31,ppvVar24);
              __this_32.m_YMin = (float)extraout_var_34._0_4_;
              __this_32.m_Width = (float)extraout_var_34._4_4_;
              __this_32.m_Height = (float)extraout_var_34._8_4_;
              __this_33.m_XMin = UnityEngine.Rect::get_height(__this_32,ppvVar24);
              __this_33.m_YMin = (float)extraout_var_35._0_4_;
              __this_33.m_Width = (float)extraout_var_35._4_4_;
              __this_33.m_Height = (float)extraout_var_35._8_4_;
              __this_34.m_XMin = UnityEngine.Rect::get_width(__this_33,ppvVar24);
              __this_34.m_YMin = (float)extraout_var_36._0_4_;
              __this_34.m_Width = (float)extraout_var_36._4_4_;
              __this_34.m_Height = (float)extraout_var_36._8_4_;
              UnityEngine.Rect::get_height(__this_34,ppvVar24);
              lVar44 = CONCAT44(uStack_200,uStack_1f4);
              if (pUVar21 == (UIComboBox *)0x0) goto LAB_00206736;
              auVar41._0_4_ = *(undefined4 *)(extraout_r2_00 + 0xc);
              auVar41._4_12_ = extraout_var_37;
              uVar43 = FixedToFP(auVar41._0_8_,0,0,0,0x20);
              uVar42 = FloatVectorMult(CONCAT44(extraout_r0_25,extraout_r0_25),uVar43,2,0x20);
              FloatVectorSub(CONCAT44(extraout_r0_24,extraout_r0_24),uVar42,2,0x20);
              uVar42 = FloatVectorMult(CONCAT44(extraout_r0_26,extraout_r0_26),uVar43,2,0x20);
              UIComboBox::SetClipRect
                        (pUVar21,(float)uVar42,(float)((ulonglong)uVar42 >> 0x20),
                         extraout_var_37._4_4_,extraout_var_37._8_4_,method_03);
            }
            else {
              if (pUVar21 == (UIComboBox *)0x0) goto LAB_00206736;
              UIComboBox::SetComboBox(pUVar21,0,(void *)0x0);
              pUVar21 = ppvVar25[0x18];
              __this_27.m_XMin = UnityEngine.Rect::get_x(__this_26,&pvStack_224);
              __this_27.m_YMin = (float)extraout_var_28._0_4_;
              __this_27.m_Width = (float)extraout_var_28._4_4_;
              __this_27.m_Height = (float)extraout_var_28._8_4_;
              __this_28.m_XMin = UnityEngine.Rect::get_y(__this_27,&pvStack_224);
              __this_28.m_YMin = (float)extraout_var_29._0_4_;
              __this_28.m_Width = (float)extraout_var_29._4_4_;
              __this_28.m_Height = (float)extraout_var_29._8_4_;
              __this_29.m_XMin = UnityEngine.Rect::get_height(__this_28,&pvStack_224);
              __this_29.m_YMin = (float)extraout_var_30._0_4_;
              __this_29.m_Width = (float)extraout_var_30._4_4_;
              __this_29.m_Height = (float)extraout_var_30._8_4_;
              __this_30.m_XMin = UnityEngine.Rect::get_width(__this_29,&pvStack_224);
              __this_30.m_YMin = (float)extraout_var_31._0_4_;
              __this_30.m_Width = (float)extraout_var_31._4_4_;
              __this_30.m_Height = (float)extraout_var_31._8_4_;
              UnityEngine.Rect::get_height(__this_30,&pvStack_224);
              lVar44 = CONCAT44(uStack_200,uStack_1f4);
              ppvVar24 = extraout_r0_21;
              if (pUVar21 == (UIComboBox *)0x0) goto LAB_00206736;
              auVar39._8_8_ = extraout_var_32._4_8_;
              auVar39._0_8_ =
                   FloatVectorAdd(CONCAT44(extraout_r0_21,extraout_r0_21),
                                  CONCAT44(extraout_r0_22,extraout_r0_22),2);
              auVar40._4_12_ = auVar39._4_12_;
              auVar40._0_4_ = *(undefined4 *)(extraout_r2_00 + 0xc);
              uVar42 = FixedToFP(auVar40._0_8_,0,0,0,0x20);
              uVar42 = FloatVectorMult(CONCAT44(extraout_r0_23,extraout_r0_23),uVar42,2,0x20);
              UIComboBox::SetClipRect
                        (pUVar21,(float)uVar42,(float)((ulonglong)uVar42 >> 0x20),
                         extraout_var_32._4_4_,extraout_var_32._8_4_,method_02);
            }
            puVar3 = PTR_DAT_0127ef98;
            puVar1 = PTR_DAT_0127d408;
            puVar2 = PTR_DAT_0127ccd8;
            uVar8 = 0;
            while( true ) {
              lVar44 = CONCAT44(uStack_200,uStack_1f4);
              ppvVar24 = (void **)0x0;
              pUVar21 = ppvVar25[0x18];
              if (*(int *)(extraout_r2_00 + 0xc) <= (int)uVar8) break;
              pUVar18 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar3);
              UIComboBox.UIItemIcon::_ctor(pUVar18,pUVar21,(void *)0x0);
              lVar44 = CONCAT44(uStack_200,uStack_1f4);
              if (pUVar18 == (UIComboBox_UIItemIcon *)0x0) goto LAB_00206736;
              uVar13 = *(uint *)(iVar15 + 0xc);
              pUVar22 = pUVar18->m_background;
              if (uVar13 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar13 = *(uint *)(iVar15 + 0xc);
              }
              if (uVar13 < 4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              lVar44 = CONCAT44(uStack_200,uStack_1f4);
              if (pUVar22 == (UIImage *)0x0) goto LAB_00206736;
              UIImage::AddObject(pUVar22,pUVar23,(uint)*(byte *)(iVar15 + 0x11),
                                 (uint)*(byte *)(iVar15 + 0x13),(void *)0x0);
              lVar44 = CONCAT44(uStack_200,uStack_1f4);
              pUVar22 = pUVar18->m_background;
              if (pUVar22 == (UIImage *)0x0) goto LAB_00206736;
              UVar28 = UIImage::GetObjectRect((UIImage *)(auStack_264 + 0x10),pUVar22);
              UIImage::set_Rect(pUVar22,UVar28,(void *)auStack_264._16_4_);
              pFVar10 = pUVar18->m_text;
              if (*(uint *)(extraout_r2_00 + 0xc) <= uVar8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar9 = *(int *)puVar2;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)puVar2;
              }
              lVar44 = CONCAT44(uStack_200,uStack_1f4);
              if (pUVar18->m_background == (UIImage *)0x0) goto LAB_00206736;
              pvVar26 = *(void **)(*(int *)(iVar9 + 0x50) + 0xf4);
              ppvVar24 = *(void ***)(*(int *)(iVar9 + 0x50) + 0xfc);
              UVar28 = UIImage::get_Rect((UIImage *)auStack_264,pUVar18->m_background);
              UStack_244.vModule = (void *)auStack_264._0_4_;
              UStack_244.sDibInfo = (void *)auStack_264._4_4_;
              pAStack_22c = (Anim *)auStack_264._8_4_;
              pFStack_228 = (Frame *)auStack_264._12_4_;
              UnityEngine.Rect::get_width(UVar28,&UStack_244.vModule);
              lVar44 = CONCAT44(uStack_200,uStack_1f4);
              if (pFVar10 == (FrUIText *)0x0) goto LAB_00206736;
              color_01._8_8_ = extraout_var_38._4_8_;
              color_01.g = (float)extraout_r0_27;
              color_01.r = (float)extraout_r0_27;
              FrUIText::Set(pFVar10,*(System_String **)puVar1,
                            *(System_String **)(extraout_r2_00 + 0x10 + uVar8 * 4),color_01,width_01
                            ,pvVar26);
              lVar44 = CONCAT44(uStack_200,uStack_1f4);
              if (pUVar18->m_text == (FrUIText *)0x0) goto LAB_00206736;
              FrUIText::set_AlignStyle(pUVar18->m_text,3,(void *)0x0);
              lVar44 = CONCAT44(uStack_200,uStack_1f4);
              if (pUVar18->m_background == (UIImage *)0x0) goto LAB_00206736;
              pFVar10 = pUVar18->m_text;
              UVar28 = UIImage::get_Rect((UIImage *)(auStack_28c + 0x18),pUVar18->m_background);
              lVar44 = CONCAT44(uStack_200,uStack_1f4);
              ppvVar24 = (void **)0x0;
              if (pFVar10 == (FrUIText *)0x0) goto LAB_00206736;
              FrUIText::set_Rect(pFVar10,UVar28,(void *)auStack_28c._24_4_);
              lVar44 = CONCAT44(uStack_200,uStack_1f4);
              if (ppvVar25[0x17] == (void *)0x0) goto LAB_00206736;
              UIComboBox.UIItemIcon::SetClip(pUVar18,UVar28,*(void **)((int)ppvVar25[0x17] + 0x5c));
              UIControl::set_Visible((UIControl *)pUVar18,false,(void *)0x0);
              UIControl::set_Enable((UIControl *)pUVar18,false,(void *)0x0);
              auStack_28c._20_4_ = 0.0;
              auStack_28c._16_4_ = 0.0;
              UnityEngine.Vector2::_ctor
                        (UVar28._0_8_,UVar28.m_Width,UVar28.m_Height,auStack_28c + 0x10);
              lVar44 = CONCAT44(uStack_200,uStack_1f4);
              (pUVar18->m_textOffsetLeftTop).x = (float)auStack_28c._16_4_;
              (pUVar18->m_textOffsetLeftTop).y = (float)auStack_28c._20_4_;
              if (pUVar18->m_background == (UIImage *)0x0) goto LAB_00206736;
              UVar28 = UIImage::get_Rect((UIImage *)auStack_28c,pUVar18->m_background);
              UIComboBox.UIItemIcon::set_Rect(pUVar18,UVar28,(void *)auStack_28c._0_4_);
              lVar44 = CONCAT44(uStack_200,uStack_1f4);
              if (ppvVar25[0x18] == (void *)0x0) goto LAB_00206736;
              func_0x00e97d5c(&uStack_214,0x11);
              (*(code *)*puStack_210)(uStack_214,pUVar18);
              uVar8 = uVar8 + 1;
            }
            if (pUVar21 != (UIComboBox *)0x0) {
              UIComboBox::SetSelection(pUVar21,0,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_00206736:
  uStack_200 = (undefined4)((ulonglong)lVar44 >> 0x20);
  uStack_1f4 = (undefined4)lVar44;
  iVar9 = func_0x00e899f0();
  pvStack_33c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_338 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_334 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auStack_360._16_8_ = ZEXT48(pvStack_33c) << 0x20;
  auStack_360._28_4_ = fStack_334;
  auStack_360._24_4_ = pvStack_338;
  pvStack_320 = (void *)0x0;
  pvStack_330 = (void *)0x0;
  pvStack_340 = (void *)0x0;
  pvStack_32c = pvStack_33c;
  pvStack_328 = pvStack_338;
  fStack_324 = fStack_334;
  pvStack_31c = pvStack_33c;
  pvStack_318 = pvStack_338;
  fStack_314 = fStack_334;
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    ppvVar24 = pRVar7->vUI;
  }
  if (pRVar7 != (Res2DManager *)0x0 && ppvVar24 != (void **)0x0) {
    if (ppvVar24[3] < (void *)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UISliderSwitch **)(iVar9 + 0x68) != (UISliderSwitch *)0x0) {
      pUVar23 = ppvVar24[8];
      UISliderSwitch::SetBackground(*(UISliderSwitch **)(iVar9 + 0x68),pUVar23,6,9,(void *)0x0);
      if (*(UISliderSwitch **)(iVar9 + 0x68) != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider(*(UISliderSwitch **)(iVar9 + 0x68),pUVar23,6,8,(void *)0x0);
        pUVar20 = *(UISliderSwitch **)(iVar9 + 0x68);
        pUVar22 = extraout_r1;
        if (pUVar20 != (UISliderSwitch *)0x0) {
          pUVar22 = pUVar20->backgroundImg;
        }
        if (pUVar20 != (UISliderSwitch *)0x0 && pUVar22 != (UIImage *)0x0) {
          UVar28 = UIImage::get_Rect((UIImage *)auStack_360,pUVar22);
          pvStack_320 = (void *)auStack_360._0_4_;
          pvStack_31c = (void *)auStack_360._4_4_;
          pvStack_318 = (void *)auStack_360._8_4_;
          fStack_314 = (float)auStack_360._12_4_;
          UnityEngine.Rect::get_x(UVar28,&pvStack_320);
          iVar15 = *(int *)(iVar9 + 0x68);
          pvVar26 = extraout_r1_00;
          if (iVar15 != 0) {
            pvVar26 = *(void **)(iVar15 + 0x54);
          }
          if (iVar15 != 0 && pvVar26 != (void *)0x0) {
            UVar28 = UIImage::get_Rect((UIImage *)(auStack_380 + 0x10),pvVar26);
            pvStack_330 = (void *)auStack_380._16_4_;
            pvStack_32c = pvStack_36c;
            pvStack_328 = pvStack_368;
            fStack_324 = fStack_364;
            UnityEngine.Rect::get_y(UVar28,&pvStack_330);
            iVar15 = *(int *)(iVar9 + 0x68);
            pvVar26 = extraout_r1_01;
            if (iVar15 != 0) {
              pvVar26 = *(void **)(iVar15 + 0x54);
            }
            if (iVar15 != 0 && pvVar26 != (void *)0x0) {
              UVar28 = UIImage::get_Rect((UIImage *)auStack_380,pvVar26);
              pvStack_340 = (void *)auStack_380._0_4_;
              pvStack_33c = (void *)auStack_380._4_4_;
              pvStack_338 = (void *)auStack_380._8_4_;
              fStack_334 = (float)auStack_380._12_4_;
              UnityEngine.Rect::get_width(UVar28,&pvStack_340);
              iVar15 = *(int *)(iVar9 + 0x68);
              pvVar26 = (void *)0x0;
              if (iVar15 != 0) {
                pvVar26 = *(void **)(iVar15 + 0x54);
              }
              if (iVar15 != 0 && pvVar26 != (void *)0x0) {
                UVar28 = UIImage::get_Rect((UIImage *)(auStack_3a0 + 0x10),pvVar26);
                FloatVectorAdd(CONCAT44(extraout_r0_29,extraout_r0_29),0xc0000000c0000000,2);
                uVar42 = FloatVectorAdd(CONCAT44(extraout_r0_28,extraout_r0_28),0x3f8000003f800000,2
                                       );
                auStack_360._16_8_ = auStack_3a0._16_8_;
                auStack_360._24_8_ = auStack_3a0._24_8_;
                fVar16 = UnityEngine.Rect::get_height(UVar28,auStack_360 + 0x10);
                UISliderSwitch::SetClipRect
                          (pUVar20,fVar16,extraout_var_39._0_4_,extraout_var_39._4_4_,
                           extraout_var_39._8_4_,(void *)uVar42);
                pUVar20 = *(UISliderSwitch **)(iVar9 + 0x68);
                pUVar22 = extraout_r1_02;
                if (pUVar20 != (UISliderSwitch *)0x0) {
                  pUVar22 = pUVar20->backgroundImg;
                }
                if (pUVar20 != (UISliderSwitch *)0x0 && pUVar22 != (UIImage *)0x0) {
                  UVar28 = UIImage::get_Rect((UIImage *)auStack_3a0,pUVar22);
                  rct.m_XMin = UVar28.m_Height;
                  rct.m_YMin = (float)extraout_s4;
                  rct.m_Height = (float)extraout_s6;
                  rct.m_Width = (float)extraout_s5;
                  UISliderSwitch::SetScroller
                            (pUVar20,UVar28.m_XMin,UVar28.m_YMin,UVar28.m_Width,rct,(void *)0x0);
                  if (*(UISliderSwitch **)(iVar9 + 0x68) != (UISliderSwitch *)0x0) {
                    UISliderSwitch::SetSelection(*(UISliderSwitch **)(iVar9 + 0x68),0,(void *)0x0);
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
  iVar9 = func_0x00e899f0();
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
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_01 != (GameApp *)0x0) &&
     (__this_02 = GameApp::GetGameMode(__this_01,(void *)0x0), __this_02 != (GameMode *)0x0)) {
    bVar5 = GameMode::IsCoopMode(__this_02,*(int *)(iVar9 + 0x84),(void *)0x0);
    if (!bVar5) goto LAB_002069f6;
    if (*(UIControl **)(iVar9 + 0x58) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)(iVar9 + 0x58),true,(void *)0x0);
      if (*(UIControl **)(iVar9 + 0x58) != (UIControl *)0x0) {
        UIControl::set_Enable(*(UIControl **)(iVar9 + 0x58),true,(void *)0x0);
        if (*(UIControl **)(iVar9 + 0x50) != (UIControl *)0x0) {
          UIControl::set_Visible(*(UIControl **)(iVar9 + 0x50),true,(void *)0x0);
          if (*(UIControl **)(iVar9 + 0x50) != (UIControl *)0x0) {
            UIControl::set_Enable(*(UIControl **)(iVar9 + 0x50),true,(void *)0x0);
            if (*(UIControl **)(iVar9 + 0x54) != (UIControl *)0x0) {
              UIControl::set_Visible(*(UIControl **)(iVar9 + 0x54),false,(void *)0x0);
              if (*(UIControl **)(iVar9 + 0x54) != (UIControl *)0x0) {
                UIControl::set_Enable(*(UIControl **)(iVar9 + 0x54),false,(void *)0x0);
                if (*(UIComboBox **)(iVar9 + 0x54) != (UIComboBox *)0x0) {
                  UIComboBox::SetState(*(UIComboBox **)(iVar9 + 0x54),3,(void *)0x0);
                  if (*(UIControl **)(iVar9 + 0x5c) != (UIControl *)0x0) {
                    UIControl::set_Visible(*(UIControl **)(iVar9 + 0x5c),false,(void *)0x0);
                    if (*(UIControl **)(iVar9 + 0x60) != (UIControl *)0x0) {
                      UIControl::set_Visible(*(UIControl **)(iVar9 + 0x60),false,(void *)0x0);
                      if (*(UIControl **)(iVar9 + 0x68) != (UIControl *)0x0) {
                        UIControl::set_Visible(*(UIControl **)(iVar9 + 0x68),false,(void *)0x0);
                        if (*(int *)(iVar9 + 100) != 0) {
                          *(undefined1 *)(*(int *)(iVar9 + 100) + 0x20) = 0;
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
                    } while (*(UIControl **)(iVar9 + 0x54) == (UIControl *)0x0);
                    UIControl::set_Visible(*(UIControl **)(iVar9 + 0x54),true,(void *)0x0);
                  } while (*(UIControl **)(iVar9 + 0x54) == (UIControl *)0x0);
                  UIControl::set_Enable(*(UIControl **)(iVar9 + 0x54),true,(void *)0x0);
                } while (*(UIControl **)(iVar9 + 0x50) == (UIControl *)0x0);
                UIControl::set_Visible(*(UIControl **)(iVar9 + 0x50),false,(void *)0x0);
              } while (*(UIControl **)(iVar9 + 0x50) == (UIControl *)0x0);
              UIControl::set_Enable(*(UIControl **)(iVar9 + 0x50),false,(void *)0x0);
            } while (*(UIComboBox **)(iVar9 + 0x50) == (UIComboBox *)0x0);
            UIComboBox::SetState(*(UIComboBox **)(iVar9 + 0x50),3,(void *)0x0);
          } while (*(UIControl **)(iVar9 + 0x58) == (UIControl *)0x0);
          UIControl::set_Visible(*(UIControl **)(iVar9 + 0x58),false,(void *)0x0);
        } while (*(UIControl **)(iVar9 + 0x58) == (UIControl *)0x0);
        UIControl::set_Enable(*(UIControl **)(iVar9 + 0x58),false,(void *)0x0);
      } while (*(UIComboBox **)(iVar9 + 0x58) == (UIComboBox *)0x0);
      UIComboBox::SetState(*(UIComboBox **)(iVar9 + 0x58),3,(void *)0x0);
    } while (*(UIControl **)(iVar9 + 0x5c) == (UIControl *)0x0);
    UIControl::set_Visible(*(UIControl **)(iVar9 + 0x5c),true,(void *)0x0);
  } while (*(UIControl **)(iVar9 + 0x60) == (UIControl *)0x0);
  UIControl::set_Visible(*(UIControl **)(iVar9 + 0x60),true,(void *)0x0);
  if ((*(uint *)(iVar9 + 0x84) < 10) && ((1 << (*(uint *)(iVar9 + 0x84) & 0xff) & 0x330U) != 0)) {
    if (*(UIControl **)(iVar9 + 0x68) == (UIControl *)0x0) goto LAB_002069f2;
    UIControl::set_Visible(*(UIControl **)(iVar9 + 0x68),true,(void *)0x0);
    __this_03 = *(UIControl **)(iVar9 + 100);
    if (__this_03 == (UIControl *)0x0) goto LAB_002069f2;
    bVar5 = true;
  }
  else {
    if (*(UIControl **)(iVar9 + 0x68) == (UIControl *)0x0) goto LAB_002069f2;
    UIControl::set_Visible(*(UIControl **)(iVar9 + 0x68),false,(void *)0x0);
    __this_03 = *(UIControl **)(iVar9 + 100);
    if (__this_03 == (UIControl *)0x0) goto LAB_002069f2;
    bVar5 = false;
  }
  UIControl::set_Visible(__this_03,bVar5,(void *)0x0);
  if ((*(uint *)(iVar9 + 0x84) < 10) && ((1 << (*(uint *)(iVar9 + 0x84) & 0xff) & 0x360U) != 0)) {
    if (*(UIComboBox **)(iVar9 + 0x5c) != (UIComboBox *)0x0) {
      UIComboBox::SetSelection(*(UIComboBox **)(iVar9 + 0x5c),1,(void *)0x0);
      if (*(UIControl **)(iVar9 + 0x60) != (UIControl *)0x0) {
        UIControl::set_Enable(*(UIControl **)(iVar9 + 0x60),true,(void *)0x0);
        iVar15 = *(int *)(iVar9 + 0x5c);
        if (iVar15 != 0) {
          uVar17 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  else {
    iVar15 = *(int *)(iVar9 + 0x5c);
    if (iVar15 != 0) {
      uVar17 = 1;
code_r0x000ee728:
      *(undefined1 *)(iVar15 + 0x21) = uVar17;
      return;
    }
  }
  goto LAB_002069f2;
}
