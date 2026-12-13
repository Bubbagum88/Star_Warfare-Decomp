// RoomSearchUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RoomSearchUI__ResetUIGameSubModeForCoop (RoomSearchUI_o* __this, System_Byte_array* resIndex, System_String_array* str, const MethodInfo* method);
// RVA 0x2014a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomSearchUI::ResetUIGameSubModeForCoop
               (RoomSearchUI *__this,void *resIndex,void *str,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  Res2DManager *pRVar7;
  uint uVar8;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  void *method_00;
  UIComboBox *extraout_r0_01;
  UIComboBox *extraout_r0_02;
  undefined4 extraout_r0_03;
  void *method_01;
  undefined4 extraout_r0_04;
  UIComboBox *extraout_r0_05;
  undefined4 extraout_r0_06;
  uint uVar9;
  FrUIText *pFVar10;
  int iVar11;
  undefined4 extraout_r0_07;
  UnitUI *pUVar12;
  int iVar13;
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
  UIComboBox *pUVar14;
  undefined4 extraout_r0_19;
  undefined4 extraout_r0_20;
  void *method_02;
  undefined4 extraout_r0_21;
  UIComboBox *extraout_r0_22;
  undefined4 extraout_r0_23;
  void *method_03;
  undefined4 extraout_r0_24;
  UIComboBox *extraout_r0_25;
  undefined4 extraout_r0_26;
  uint uVar15;
  undefined4 extraout_r0_27;
  float fVar16;
  undefined4 extraout_r0_28;
  undefined4 extraout_r0_29;
  void *method_04;
  void **extraout_r0_30;
  undefined4 extraout_r0_31;
  undefined4 extraout_r0_32;
  void *method_05;
  undefined4 extraout_r0_33;
  undefined4 extraout_r0_34;
  undefined4 extraout_r0_35;
  undefined4 extraout_r0_36;
  undefined4 extraout_r0_37;
  undefined4 extraout_r0_38;
  GameApp *__this_00;
  GameMode *__this_01;
  UIControl *__this_02;
  undefined1 uVar17;
  UIImage *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  UIImage *extraout_r1_02;
  int extraout_r2;
  int extraout_r2_00;
  UIComboBox *unaff_r4;
  UIComboBox *pUVar18;
  UIComboBox *pUVar19;
  UIImage *pUVar20;
  UnitUI *pUVar21;
  UnitUI *ui;
  UISliderSwitch *pUVar22;
  UIComboBox *__this_03;
  UIComboBox *__this_04;
  void *pvVar23;
  void **ppvVar24;
  void **ppvVar25;
  UIComboBox_UIItemIcon *pUVar26;
  RoomSearchUI *__this_05;
  RoomSearchUI *pRVar27;
  UnityEngine_Rect UVar28;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar29 [16];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_05 [12];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_10 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_11 [12];
  UnityEngine_Color color;
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_14 [12];
  undefined1 auVar33 [16];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_19 [12];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_24 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_25 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_27 [12];
  undefined1 auVar38 [16];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_32 [12];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_34 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_35 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_36 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_37 [12];
  undefined1 auVar41 [16];
  undefined1 extraout_var_38 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_39 [12];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_40 [12];
  undefined1 auVar42 [16];
  UnityEngine_Rect __this_37;
  undefined1 extraout_var_41 [12];
  UnityEngine_Rect __this_38;
  undefined1 extraout_var_42 [12];
  UnityEngine_Rect __this_39;
  undefined1 extraout_var_43 [12];
  UnityEngine_Rect __this_40;
  undefined1 extraout_var_44 [12];
  UnityEngine_Rect __this_41;
  undefined1 extraout_var_45 [12];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 extraout_var_46 [12];
  UnityEngine_Rect __this_42;
  undefined1 extraout_var_47 [12];
  UnityEngine_Rect __this_43;
  undefined1 extraout_var_48 [12];
  UnityEngine_Rect __this_44;
  undefined1 extraout_var_49 [12];
  UnityEngine_Rect __this_45;
  undefined1 extraout_var_50 [12];
  undefined1 auVar45 [16];
  undefined1 extraout_var_51 [12];
  UnityEngine_Color color_02;
  undefined1 extraout_var_52 [12];
  float width;
  float width_00;
  float width_01;
  float width_02;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 uVar46;
  undefined8 uVar47;
  longlong lVar48;
  UnityEngine_Rect rct;
  undefined1 auStack_490 [32];
  undefined1 auStack_470 [20];
  void *pvStack_45c;
  void *pvStack_458;
  float fStack_454;
  undefined1 auStack_450 [32];
  void *pvStack_430;
  void *pvStack_42c;
  void *pvStack_428;
  float fStack_424;
  void *pvStack_420;
  void *pvStack_41c;
  void *pvStack_418;
  float fStack_414;
  void *pvStack_410;
  void *pvStack_40c;
  void *pvStack_408;
  float fStack_404;
  undefined1 auStack_37c [40];
  undefined1 auStack_354 [32];
  UnitUI UStack_334;
  Anim *pAStack_31c;
  Frame *pFStack_318;
  void *pvStack_314;
  void *pvStack_310;
  Anim *pAStack_30c;
  Frame *pFStack_308;
  undefined4 uStack_304;
  undefined4 *puStack_300;
  UIComboBox_UIItemIcon *pUStack_2f4;
  undefined4 uStack_2f0;
  int iStack_2ec;
  UIComboBox *pUStack_2e8;
  undefined4 uStack_2e4;
  UIComboBox *pUStack_2e0;
  undefined1 ***pppuStack_2dc;
  undefined4 uStack_2d8;
  undefined1 auStack_28c [40];
  undefined1 auStack_264 [32];
  void *pvStack_244;
  System_Collections_ArrayList *pSStack_240;
  UIComboBox_UIItemIcon *pUStack_23c;
  UIComboBox_UIItemIcon *pUStack_238;
  void *pvStack_234;
  System_Collections_ArrayList *pSStack_230;
  UIComboBox_UIItemIcon *pUStack_22c;
  UIComboBox_UIItemIcon *pUStack_228;
  void *pvStack_224;
  System_Collections_ArrayList *pSStack_220;
  UIComboBox_UIItemIcon *pUStack_21c;
  UIComboBox_UIItemIcon *pUStack_218;
  float fStack_214;
  System_Collections_ArrayList *pSStack_210;
  void **ppvStack_204;
  float fStack_200;
  RoomSearchUI *pRStack_1fc;
  UIComboBox_UIItemIcon *pUStack_1f8;
  UnitUI *pUStack_1f4;
  UIComboBox *pUStack_1f0;
  undefined1 **ppuStack_1ec;
  UIImage *pUStack_1e8;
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
  void *pvStack_110;
  UIComboBox_UIItemIcon *pUStack_10c;
  RoomSearchUI *pRStack_108;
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
  undefined4 uStack_2c;
  
  pUVar19 = (UIComboBox *)0x141e5a4;
  if (cRam0141e5a4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar6;
    cRam0141e5a4 = '\x01';
  }
  pSStack_4c = *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_48 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_44 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_40 = (void *)0x0;
  pvStack_50 = (void *)0x0;
  __this_03 = resIndex;
  pvVar23 = str;
  pUVar26 = (UIComboBox_UIItemIcon *)&pvStack_40;
  __this_05 = __this;
  pSStack_3c = pSStack_4c;
  pUStack_38 = pUStack_48;
  pUStack_34 = pUStack_44;
  if (__this->gameModeCoopCmb != (UIComboBox *)0x0) {
    UIComboBox::Clear(__this->gameModeCoopCmb,(void *)0x0);
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar7 != (Res2DManager *)0x0) {
      pUVar19 = pRVar7->vUI;
    }
    if (pRVar7 != (Res2DManager *)0x0 && pUVar19 != (UIComboBox *)0x0) {
      if ((Frame *)pUVar19->m_Id < (Frame *)0x5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (resIndex != (void *)0x0) {
        uVar8 = *(uint *)((int)resIndex + 0xc);
        pUVar18 = *(UIComboBox **)&pUVar19->m_Visible;
        if (uVar8 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar8 = *(uint *)((int)resIndex + 0xc);
        }
        if (uVar8 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r4 = pUVar18;
        if (pUVar18 != (UIComboBox *)0x0) {
          pUVar19 = (UIComboBox *)(auStack_70 + 0x10);
          UVar28 = UnitUI::GetModulePositionRect
                             ((UnitUI *)pUVar19,(int)pUVar18,0,(uint)*(byte *)((int)resIndex + 0x11)
                              ,(void *)(uint)*(byte *)((int)resIndex + 0x12));
          pvStack_40 = (void *)auStack_70._16_4_;
          pSStack_3c = (System_Collections_ArrayList *)auStack_70._20_4_;
          pUStack_38 = (UIComboBox_UIItemIcon *)auStack_70._24_4_;
          pUStack_34 = (UIComboBox_UIItemIcon *)auStack_70._28_4_;
          UVar28.m_XMin = UnityEngine.Rect::get_y(UVar28,(UIComboBox_UIItemIcon *)&pvStack_40);
          UVar28.m_YMin = (float)extraout_var._0_4_;
          UVar28.m_Width = (float)extraout_var._4_4_;
          UVar28.m_Height = (float)extraout_var._8_4_;
          if (str != (void *)0x0) {
            UnityEngine.Rect::get_height(UVar28,&pvStack_40);
            auVar29._0_4_ = *(undefined4 *)((int)str + 0xc);
            auVar29._4_12_ = extraout_var_00;
            unaff_r4 = __this->gameModeCoopCmb;
            uVar46 = FixedToFP(auVar29._0_8_,0,0,0,0x20);
            uVar46 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar46,2,0x20);
            __this_06._0_8_ = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),uVar46,2,0x20);
            __this_06.m_Width = 10.0;
            __this_06.m_Height = 10.0;
            if (10.0 <= (float)__this_06._0_8_) {
              __this_03 = (UIComboBox *)&pvStack_40;
              __this_11.m_XMin = UnityEngine.Rect::get_x(__this_06,__this_03);
              __this_11.m_YMin = (float)extraout_var_06._0_4_;
              __this_11.m_Width = (float)extraout_var_06._4_4_;
              __this_11.m_Height = (float)extraout_var_06._8_4_;
              __this_12.m_XMin = UnityEngine.Rect::get_y(__this_11,__this_03);
              __this_12.m_YMin = (float)extraout_var_07._0_4_;
              __this_12.m_Width = (float)extraout_var_07._4_4_;
              __this_12.m_Height = (float)extraout_var_07._8_4_;
              __this_13.m_XMin = UnityEngine.Rect::get_height(__this_12,__this_03);
              __this_13.m_YMin = (float)extraout_var_08._0_4_;
              __this_13.m_Width = (float)extraout_var_08._4_4_;
              __this_13.m_Height = (float)extraout_var_08._8_4_;
              __this_14.m_XMin = UnityEngine.Rect::get_width(__this_13,__this_03);
              __this_14.m_YMin = (float)extraout_var_09._0_4_;
              __this_14.m_Width = (float)extraout_var_09._4_4_;
              __this_14.m_Height = (float)extraout_var_09._8_4_;
              UnityEngine.Rect::get_height(__this_14,__this_03);
              pUVar19 = extraout_r0_05;
              pUVar26 = resIndex;
              if (unaff_r4 != (UIComboBox *)0x0) {
                auVar32._0_4_ = *(undefined4 *)((int)str + 0xc);
                auVar32._4_12_ = extraout_var_10;
                uVar47 = FixedToFP(auVar32._0_8_,0,0,0,0x20);
                uVar46 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),uVar47,2,0x20);
                FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),uVar46,2,0x20);
                uVar46 = FloatVectorMult(CONCAT44(extraout_r0_06,extraout_r0_06),uVar47,2,0x20);
                UIComboBox::SetClipRect
                          (unaff_r4,(float)uVar46,(float)((ulonglong)uVar46 >> 0x20),
                           extraout_var_10._4_4_,extraout_var_10._8_4_,method_01);
LAB_002056e2:
                puVar3 = PTR_DAT_0127ef98;
                puVar1 = PTR_DAT_0127d408;
                puVar2 = PTR_DAT_0127ccd8;
                uVar8 = 0;
                while( true ) {
                  __this_03 = (UIComboBox *)0x0;
                  pUVar19 = __this->gameModeCoopCmb;
                  unaff_r4 = resIndex;
                  if (*(int *)((int)str + 0xc) <= (int)uVar8) break;
                  pUVar26 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar3);
                  UIComboBox.UIItemIcon::_ctor(pUVar26,pUVar19,(void *)0x0);
                  pvVar23 = str;
                  __this_05 = __this;
                  if (pUVar26 == (UIComboBox_UIItemIcon *)0x0) goto LAB_00205930;
                  uVar9 = *(uint *)((int)resIndex + 0xc);
                  pUVar20 = pUVar26->m_background;
                  if (uVar9 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar9 = *(uint *)((int)resIndex + 0xc);
                  }
                  if (uVar9 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  pUVar19 = (UIComboBox *)0x0;
                  if (pUVar20 == (UIImage *)0x0) goto LAB_00205930;
                  UIImage::AddObject(pUVar20,(UnitUI *)pUVar18,(uint)*(byte *)((int)resIndex + 0x11)
                                     ,(uint)*(byte *)((int)resIndex + 0x13),(void *)0x0);
                  pUVar19 = (UIComboBox *)pUVar26->m_background;
                  if (pUVar19 == (UIComboBox *)0x0) goto LAB_00205930;
                  UVar28 = UIImage::GetObjectRect((UIImage *)auStack_70,pUVar19);
                  UIImage::set_Rect((UIImage *)pUVar19,UVar28,(void *)auStack_70._0_4_);
                  pFVar10 = pUVar26->m_text;
                  if (*(uint *)((int)str + 0xc) <= uVar8) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar11 = *(int *)puVar2;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar11 = *(int *)puVar2;
                  }
                  if (pUVar26->m_background == (UIImage *)0x0) goto LAB_00205930;
                  iVar11 = *(int *)(iVar11 + 0x50);
                  pUVar19 = (UIComboBox *)&pvStack_80;
                  pvVar23 = *(void **)(iVar11 + 0xf4);
                  __this_03 = *(UIComboBox **)(iVar11 + 0xf8);
                  __this_05 = *(RoomSearchUI **)(iVar11 + 0xfc);
                  unaff_r4 = *(UIComboBox **)(iVar11 + 0x100);
                  UVar28 = UIImage::get_Rect((UIImage *)pUVar19,pUVar26->m_background);
                  pvStack_50 = pvStack_80;
                  pSStack_4c = pSStack_7c;
                  pUStack_48 = pUStack_78;
                  pUStack_44 = pUStack_74;
                  UnityEngine.Rect::get_width(UVar28,&pvStack_50);
                  if (pFVar10 == (FrUIText *)0x0) goto LAB_00205930;
                  color._8_8_ = extraout_var_11._4_8_;
                  color.g = (float)extraout_r0_07;
                  color.r = (float)extraout_r0_07;
                  FrUIText::Set(pFVar10,*(System_String **)puVar1,
                                *(System_String **)((int)str + uVar8 * 4 + 0x10),color,width,pvVar23
                               );
                  if (pUVar26->m_text == (FrUIText *)0x0) goto LAB_00205930;
                  FrUIText::set_AlignStyle(pUVar26->m_text,3,(void *)0x0);
                  pvVar23 = str;
                  __this_05 = __this;
                  if (pUVar26->m_background == (UIImage *)0x0) goto LAB_00205930;
                  pUVar19 = (UIComboBox *)pUVar26->m_text;
                  UVar28 = UIImage::get_Rect((UIImage *)(auStack_a8 + 0x18),pUVar26->m_background);
                  __this_03 = (UIComboBox *)0x0;
                  unaff_r4 = resIndex;
                  if (pUVar19 == (UIComboBox *)0x0) goto LAB_00205930;
                  FrUIText::set_Rect((FrUIText *)pUVar19,UVar28,(void *)auStack_a8._24_4_);
                  if (__this->gameModeCoopCmb == (UIComboBox *)0x0) goto LAB_00205930;
                  UIComboBox.UIItemIcon::SetClip
                            (pUVar26,UVar28,(void *)(__this->gameModeCoopCmb->m_showRect).m_XMin);
                  UIControl::set_Visible((UIControl *)pUVar26,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)pUVar26,false,(void *)0x0);
                  auStack_a8._20_4_ = 0.0;
                  auStack_a8._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar28._0_8_,UVar28.m_Width,UVar28.m_Height,auStack_a8 + 0x10);
                  (pUVar26->m_textOffsetLeftTop).x = (float)auStack_a8._16_4_;
                  (pUVar26->m_textOffsetLeftTop).y = (float)auStack_a8._20_4_;
                  if (pUVar26->m_background == (UIImage *)0x0) goto LAB_00205930;
                  UVar28 = UIImage::get_Rect((UIImage *)auStack_a8,pUVar26->m_background);
                  UIComboBox.UIItemIcon::set_Rect(pUVar26,UVar28,(void *)auStack_a8._0_4_);
                  if (__this->gameModeCoopCmb == (UIComboBox *)0x0) goto LAB_00205930;
                  func_0x00e97d5c(&fStack_30,0x11);
                  (*(code *)*uStack_2c)(fStack_30,pUVar26);
                  uVar8 = uVar8 + 1;
                }
                pvVar23 = str;
                __this_05 = __this;
                if (pUVar19 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(pUVar19,0,(void *)0x0);
                  if (__this->gameModeCoopCmb != (UIComboBox *)0x0) {
                    UIControl::set_Enable((UIControl *)__this->gameModeCoopCmb,true,(void *)0x0);
                    return;
                  }
                }
              }
            }
            else if (unaff_r4 != (UIComboBox *)0x0) {
              UIComboBox::SetComboBox(unaff_r4,0,(void *)0x0);
              pUVar26 = (UIComboBox_UIItemIcon *)__this->gameModeCoopCmb;
              __this_07.m_XMin = UnityEngine.Rect::get_x(__this_06,(UIComboBox *)&pvStack_40);
              __this_07.m_YMin = (float)extraout_var_01._0_4_;
              __this_07.m_Width = (float)extraout_var_01._4_4_;
              __this_07.m_Height = (float)extraout_var_01._8_4_;
              __this_08.m_XMin = UnityEngine.Rect::get_y(__this_07,(UIComboBox *)&pvStack_40);
              __this_08.m_YMin = (float)extraout_var_02._0_4_;
              __this_08.m_Width = (float)extraout_var_02._4_4_;
              __this_08.m_Height = (float)extraout_var_02._8_4_;
              __this_09.m_XMin = UnityEngine.Rect::get_height(__this_08,(UIComboBox *)&pvStack_40);
              __this_09.m_YMin = (float)extraout_var_03._0_4_;
              __this_09.m_Width = (float)extraout_var_03._4_4_;
              __this_09.m_Height = (float)extraout_var_03._8_4_;
              __this_10.m_XMin = UnityEngine.Rect::get_width(__this_09,(UIComboBox *)&pvStack_40);
              __this_10.m_YMin = (float)extraout_var_04._0_4_;
              __this_10.m_Width = (float)extraout_var_04._4_4_;
              __this_10.m_Height = (float)extraout_var_04._8_4_;
              UnityEngine.Rect::get_height(__this_10,(UIComboBox *)&pvStack_40);
              unaff_r4 = (UIComboBox *)&pvStack_40;
              pUVar19 = extraout_r0_02;
              __this_03 = extraout_r0_01;
              if (pUVar26 != (UIComboBox_UIItemIcon *)0x0) {
                auVar30._8_8_ = extraout_var_05._4_8_;
                auVar30._0_8_ =
                     FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                    CONCAT44(extraout_r0_02,extraout_r0_02),2);
                auVar31._4_12_ = auVar30._4_12_;
                auVar31._0_4_ = *(undefined4 *)((int)str + 0xc);
                uVar46 = FixedToFP(auVar31._0_8_,0,0,0,0x20);
                uVar46 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),uVar46,2,0x20);
                UIComboBox::SetClipRect
                          ((UIComboBox *)pUVar26,(float)uVar46,(float)((ulonglong)uVar46 >> 0x20),
                           extraout_var_05._4_4_,extraout_var_05._8_4_,method_00);
                goto LAB_002056e2;
              }
            }
          }
        }
      }
    }
  }
LAB_00205930:
  uVar46 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar46 >> 0x20);
  pUVar12 = (UnitUI *)uVar46;
  pUStack_f4 = (UIImage *)(ResetUIPlayerNum + 1);
  pUVar21 = (UnitUI *)0x141e5a8;
  pvStack_110 = pvVar23;
  pUStack_10c = pUVar26;
  pRStack_108 = __this_05;
  pUStack_104 = unaff_r4;
  pUStack_100 = pUVar19;
  pUStack_fc = __this_03;
  puStack_f8 = auStack_70 + 0x68;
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
  UStack_150.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_138 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_134 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_130 = (void *)0x0;
  UStack_150.vModule = (void *)0x0;
  ppvVar25 = &pvStack_130;
  pSStack_12c = UStack_150.sDibInfo;
  pUStack_128 = pUStack_138;
  pUStack_124 = pUStack_134;
  if (pUVar12[3].vModule != (UIComboBox *)0x0) {
    UIComboBox::Clear(pUVar12[3].vModule,(void *)0x0);
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar7 != (Res2DManager *)0x0) {
      pUVar21 = pRVar7->vUI;
    }
    if (pRVar7 != (Res2DManager *)0x0 && pUVar21 != (UnitUI *)0x0) {
      if (pUVar21->vFrame < (Frame *)0x5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar11 != 0) {
        uVar8 = *(uint *)(iVar11 + 0xc);
        ui = (UnitUI *)pUVar21[1].vAnim;
        if (uVar8 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar8 = *(uint *)(iVar11 + 0xc);
        }
        if (uVar8 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar21 = ui;
        if (ui != (UnitUI *)0x0) {
          __this_15 = UnitUI::GetModulePositionRect
                                (&UStack_150,(int)ui,0,(uint)*(byte *)(iVar11 + 0x11),
                                 (void *)(uint)*(byte *)(iVar11 + 0x12));
          puVar2 = PTR_DAT_0127ccd8;
          pvStack_130 = UStack_150.klass;
          pSStack_12c = UStack_150.monitor;
          pUStack_128 = (UIComboBox_UIItemIcon *)UStack_150.vAnim;
          pUStack_124 = (UIComboBox_UIItemIcon *)UStack_150.vFrame;
          iVar13 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            __this_15.m_XMin = (float)func_0x00e97f1c();
            __this_15.m_YMin = (float)extraout_var_12._0_4_;
            __this_15.m_Width = (float)extraout_var_12._4_4_;
            __this_15.m_Height = (float)extraout_var_12._8_4_;
            iVar13 = *(int *)puVar2;
          }
          pUVar19 = *(UIComboBox **)(*(int *)(iVar13 + 0x50) + 0xa8);
          __this_16.m_XMin = UnityEngine.Rect::get_y(__this_15,&pvStack_130);
          __this_16.m_YMin = (float)extraout_var_13._0_4_;
          __this_16.m_Width = (float)extraout_var_13._4_4_;
          __this_16.m_Height = (float)extraout_var_13._8_4_;
          __this_03 = pUVar19;
          if (pUVar19 != (UIComboBox *)0x0) {
            UnityEngine.Rect::get_height(__this_16,&pvStack_130);
            auVar33._0_4_ = pUVar19->m_Id;
            auVar33._4_12_ = extraout_var_14;
            __this_05 = pUVar12[3].vModule;
            uVar47 = FixedToFP(auVar33._0_8_,0,0,0,0x20);
            uVar47 = FloatVectorMult(CONCAT44(extraout_r0_09,extraout_r0_09),uVar47,2,0x20);
            __this_17._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar47,2,0x20);
            __this_17.m_Width = 10.0;
            __this_17.m_Height = 10.0;
            if (10.0 <= (float)__this_17._0_8_) {
              __this_22.m_XMin = UnityEngine.Rect::get_x(__this_17,&pvStack_130);
              __this_22.m_YMin = (float)extraout_var_20._0_4_;
              __this_22.m_Width = (float)extraout_var_20._4_4_;
              __this_22.m_Height = (float)extraout_var_20._8_4_;
              __this_23.m_XMin = UnityEngine.Rect::get_y(__this_22,&pvStack_130);
              __this_23.m_YMin = (float)extraout_var_21._0_4_;
              __this_23.m_Width = (float)extraout_var_21._4_4_;
              __this_23.m_Height = (float)extraout_var_21._8_4_;
              __this_24.m_XMin = UnityEngine.Rect::get_height(__this_23,&pvStack_130);
              __this_24.m_YMin = (float)extraout_var_22._0_4_;
              __this_24.m_Width = (float)extraout_var_22._4_4_;
              __this_24.m_Height = (float)extraout_var_22._8_4_;
              __this_25.m_XMin = UnityEngine.Rect::get_width(__this_24,&pvStack_130);
              __this_25.m_YMin = (float)extraout_var_23._0_4_;
              __this_25.m_Width = (float)extraout_var_23._4_4_;
              __this_25.m_Height = (float)extraout_var_23._8_4_;
              UnityEngine.Rect::get_height(__this_25,&pvStack_130);
              pUVar21 = pUVar12;
              __this_03 = extraout_r0_15;
              ppvVar25 = extraout_r0_16;
              uVar46 = CONCAT44(iVar11,&pvStack_130);
              if (__this_05 != (RoomSearchUI *)0x0) {
                auVar37._0_4_ = pUVar19->m_Id;
                auVar37._4_12_ = extraout_var_24;
                uVar47 = FixedToFP(auVar37._0_8_,0,0,0,0x20);
                uVar46 = FloatVectorMult(CONCAT44(extraout_r0_16,extraout_r0_16),uVar47,2,0x20);
                auVar36._8_8_ = extraout_var_24._4_8_;
                FloatVectorSub(CONCAT44(extraout_r0_15,extraout_r0_15),uVar46,2,0x20);
                auVar36._0_8_ =
                     FloatVectorMult(CONCAT44(extraout_r0_17,extraout_r0_17),uVar47,2,0x20);
                pvStack_1a0 = extraout_r0_14;
LAB_00205b8c:
                pUVar26 = (UIComboBox_UIItemIcon *)&pvStack_130;
                UIComboBox::SetClipRect
                          ((UIComboBox *)__this_05,auVar36._0_4_,auVar36._4_4_,auVar36._8_4_,
                           auVar36._12_4_,pvStack_1a0);
                puVar4 = PTR_DAT_0127ef98;
                puVar3 = PTR_DAT_0127d408;
                puVar1 = PTR_DAT_0127ca98;
                ppvVar24 = (void **)0x0;
                while( true ) {
                  __this_05 = (RoomSearchUI *)0x0;
                  __this_03 = pUVar12[3].vModule;
                  ppvVar25 = ppvVar24;
                  if (pUVar19->m_Id <= (int)ppvVar24) break;
                  pUVar26 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
                  UIComboBox.UIItemIcon::_ctor(pUVar26,__this_03,(void *)0x0);
                  pUVar21 = pUVar12;
                  uVar46 = CONCAT44(iVar11,pUVar26);
                  if (pUVar26 == (UIComboBox_UIItemIcon *)0x0) goto LAB_00205e08;
                  uVar8 = *(uint *)(iVar11 + 0xc);
                  pUVar20 = pUVar26->m_background;
                  if (uVar8 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar8 = *(uint *)(iVar11 + 0xc);
                  }
                  if (uVar8 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  __this_03 = (UIComboBox *)0x0;
                  pUVar21 = ui;
                  uVar46 = CONCAT44(iVar11,pUVar26);
                  if (pUVar20 == (UIImage *)0x0) goto LAB_00205e08;
                  UIImage::AddObject(pUVar20,ui,(uint)*(byte *)(iVar11 + 0x11),
                                     (uint)*(byte *)(iVar11 + 0x13),(void *)0x0);
                  __this_03 = (UIComboBox *)pUVar26->m_background;
                  uVar46 = CONCAT44(iVar11,pUVar26);
                  if (__this_03 == (UIComboBox *)0x0) goto LAB_00205e08;
                  UVar28 = UIImage::GetObjectRect((UIImage *)(auStack_170 + 0x10),__this_03);
                  UIImage::set_Rect((UIImage *)__this_03,UVar28,(void *)auStack_170._16_4_);
                  pFVar10 = pUVar26->m_text;
                  if ((void **)pUVar19->m_Id <= ppvVar24) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  text = System.Convert::ToString
                                   ((void *)0x0,
                                    (System_String *)(&(pUVar19->m_Rect).m_XMin)[(int)ppvVar24],
                                    (void *)0x0);
                  iVar13 = *(int *)puVar2;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)puVar2;
                  }
                  uVar46 = CONCAT44(iVar11,pUVar26);
                  if (pUVar26->m_background == (UIImage *)0x0) goto LAB_00205e08;
                  iVar13 = *(int *)(iVar13 + 0x50);
                  __this_03 = (UIComboBox *)auStack_170;
                  ppvVar25 = *(void ***)(iVar13 + 0xf4);
                  pUVar21 = *(UnitUI **)(iVar13 + 0xf8);
                  uVar6 = *(undefined4 *)(iVar13 + 0xfc);
                  __this_05 = *(RoomSearchUI **)(iVar13 + 0x100);
                  UVar28 = UIImage::get_Rect((UIImage *)__this_03,pUVar26->m_background);
                  UStack_150.vModule = (void *)auStack_170._0_4_;
                  UStack_150.sDibInfo = (void *)auStack_170._4_4_;
                  pUStack_138 = (UIComboBox_UIItemIcon *)auStack_170._8_4_;
                  pUStack_134 = (UIComboBox_UIItemIcon *)auStack_170._12_4_;
                  UnityEngine.Rect::get_width(UVar28,&UStack_150.vModule);
                  uVar46 = CONCAT44(uVar6,pUVar26);
                  if (pFVar10 == (FrUIText *)0x0) goto LAB_00205e08;
                  color_00._8_8_ = extraout_var_25._4_8_;
                  color_00.g = (float)extraout_r0_18;
                  color_00.r = (float)extraout_r0_18;
                  FrUIText::Set(pFVar10,*(System_String **)puVar3,text,color_00,width_00,ppvVar25);
                  uVar46 = CONCAT44(uVar6,pUVar26);
                  if (pUVar26->m_text == (FrUIText *)0x0) goto LAB_00205e08;
                  FrUIText::set_AlignStyle(pUVar26->m_text,3,(void *)0x0);
                  pUVar21 = pUVar12;
                  uVar46 = CONCAT44(iVar11,pUVar26);
                  if (pUVar26->m_background == (UIImage *)0x0) goto LAB_00205e08;
                  __this_03 = (UIComboBox *)pUVar26->m_text;
                  UVar28 = UIImage::get_Rect((UIImage *)(auStack_198 + 0x18),pUVar26->m_background);
                  __this_05 = (RoomSearchUI *)0x0;
                  uVar46 = CONCAT44(iVar11,pUVar26);
                  if (__this_03 == (UIComboBox *)0x0) goto LAB_00205e08;
                  FrUIText::set_Rect((FrUIText *)__this_03,UVar28,(void *)auStack_198._24_4_);
                  uVar46 = CONCAT44(iVar11,pUVar26);
                  if (pUVar12[3].vModule == (void *)0x0) goto LAB_00205e08;
                  UIComboBox.UIItemIcon::SetClip
                            (pUVar26,UVar28,*(void **)((int)pUVar12[3].vModule + 0x5c));
                  UIControl::set_Visible((UIControl *)pUVar26,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)pUVar26,false,(void *)0x0);
                  auStack_198._20_4_ = 0.0;
                  auStack_198._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar28._0_8_,UVar28.m_Width,UVar28.m_Height,auStack_198 + 0x10);
                  (pUVar26->m_textOffsetLeftTop).x = (float)auStack_198._16_4_;
                  (pUVar26->m_textOffsetLeftTop).y = (float)auStack_198._20_4_;
                  uVar46 = CONCAT44(iVar11,pUVar26);
                  if (pUVar26->m_background == (UIImage *)0x0) goto LAB_00205e08;
                  UVar28 = UIImage::get_Rect((UIImage *)auStack_198,pUVar26->m_background);
                  UIComboBox.UIItemIcon::set_Rect(pUVar26,UVar28,(void *)auStack_198._0_4_);
                  uVar46 = CONCAT44(iVar11,pUVar26);
                  if (pUVar12[3].vModule == (void *)0x0) goto LAB_00205e08;
                  func_0x00e97d5c(&fStack_120,0x11);
                  (*(code *)*puStack_11c)(fStack_120,pUVar26);
                  ppvVar24 = (void **)((int)ppvVar24 + 1);
                }
                pUVar21 = pUVar12;
                uVar46 = CONCAT44(iVar11,pUVar26);
                if (__this_03 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(__this_03,0,(void *)0x0);
                  return;
                }
              }
            }
            else if (__this_05 != (RoomSearchUI *)0x0) {
              UIComboBox::SetComboBox((UIComboBox *)__this_05,0,(void *)0x0);
              pRVar27 = pUVar12[3].vModule;
              __this_18.m_XMin = UnityEngine.Rect::get_x(__this_17,&pvStack_130);
              __this_18.m_YMin = (float)extraout_var_15._0_4_;
              __this_18.m_Width = (float)extraout_var_15._4_4_;
              __this_18.m_Height = (float)extraout_var_15._8_4_;
              __this_19.m_XMin = UnityEngine.Rect::get_y(__this_18,&pvStack_130);
              __this_19.m_YMin = (float)extraout_var_16._0_4_;
              __this_19.m_Width = (float)extraout_var_16._4_4_;
              __this_19.m_Height = (float)extraout_var_16._8_4_;
              __this_20.m_XMin = UnityEngine.Rect::get_height(__this_19,&pvStack_130);
              __this_20.m_YMin = (float)extraout_var_17._0_4_;
              __this_20.m_Width = (float)extraout_var_17._4_4_;
              __this_20.m_Height = (float)extraout_var_17._8_4_;
              __this_21.m_XMin = UnityEngine.Rect::get_width(__this_20,&pvStack_130);
              __this_21.m_YMin = (float)extraout_var_18._0_4_;
              __this_21.m_Width = (float)extraout_var_18._4_4_;
              __this_21.m_Height = (float)extraout_var_18._8_4_;
              UnityEngine.Rect::get_height(__this_21,&pvStack_130);
              __this_05 = (RoomSearchUI *)0x0;
              pUVar21 = pUVar12;
              __this_03 = extraout_r0_11;
              ppvVar25 = extraout_r0_12;
              uVar46 = CONCAT44(iVar11,&pvStack_130);
              if (pRVar27 != (RoomSearchUI *)0x0) {
                auVar34._8_8_ = extraout_var_19._4_8_;
                auVar34._0_8_ =
                     FloatVectorAdd(CONCAT44(extraout_r0_11,extraout_r0_11),
                                    CONCAT44(extraout_r0_12,extraout_r0_12),2);
                auVar35._4_12_ = auVar34._4_12_;
                auVar35._0_4_ = pUVar19->m_Id;
                uVar46 = FixedToFP(auVar35._0_8_,0,0,0,0x20);
                auVar36._0_8_ =
                     FloatVectorMult(CONCAT44(extraout_r0_13,extraout_r0_13),uVar46,2,0x20);
                auVar36._8_8_ = auVar34._8_8_;
                __this_05 = pRVar27;
                pvStack_1a0 = extraout_r0_10;
                goto LAB_00205b8c;
              }
            }
          }
        }
      }
    }
  }
LAB_00205e08:
  lVar48 = func_0x00e899f0();
  uVar8 = (uint)((ulonglong)lVar48 >> 0x20);
  pUVar18 = (UIComboBox *)lVar48;
  pUStack_1e8 = (UIImage *)(ResetUIWinConditionCmb + 1);
  pUVar19 = (UIComboBox *)0x141e5ac;
  ppvStack_204 = ppvVar25;
  pRStack_1fc = __this_05;
  pUStack_1f4 = pUVar21;
  pUStack_1f0 = __this_03;
  ppuStack_1ec = &puStack_f8;
  if (cRam0141e5ac == '\0') {
    fStack_200 = (float)uVar46;
    pUStack_1f8 = (UIComboBox_UIItemIcon *)((ulonglong)uVar46 >> 0x20);
    uVar6 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x49d);
    uVar46 = CONCAT44(pUStack_1f8,fStack_200);
    *(undefined4 *)PTR_DAT_0127d408 = uVar6;
    cRam0141e5ac = '\x01';
  }
  pUStack_1f8 = (UIComboBox_UIItemIcon *)((ulonglong)uVar46 >> 0x20);
  fStack_200 = (float)uVar46;
  pSStack_230 = *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_22c = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_228 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar26 = (UIComboBox_UIItemIcon *)&pvStack_224;
  pvStack_224 = (void *)0x0;
  pvStack_234 = (void *)0x0;
  pUVar14 = (UIComboBox *)(pUVar18->m_showRect).m_XMin;
  iVar11 = extraout_r2;
  pSStack_220 = pSStack_230;
  pUStack_21c = pUStack_22c;
  pUStack_218 = pUStack_228;
  if (pUVar14 != (UIComboBox *)0x0) {
    UIComboBox::Clear(pUVar14,(void *)0x0);
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    uVar46 = CONCAT44(pUStack_1f8,fStack_200);
    if (pRVar7 != (Res2DManager *)0x0) {
      pUVar19 = pRVar7->vUI;
    }
    if (pRVar7 != (Res2DManager *)0x0 && pUVar19 != (UIComboBox *)0x0) {
      if ((Frame *)pUVar19->m_Id < (Frame *)0x5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar46 = CONCAT44(pUStack_1f8,fStack_200);
      if (uVar8 != 0) {
        uVar9 = *(uint *)(uVar8 + 0xc);
        pUVar14 = *(UIComboBox **)&pUVar19->m_Visible;
        if (uVar9 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = *(uint *)(uVar8 + 0xc);
        }
        if (uVar9 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar46 = CONCAT44(pUStack_1f8,fStack_200);
        __this_03 = pUVar14;
        if (pUVar14 != (UIComboBox *)0x0) {
          pUVar19 = (UIComboBox *)&pvStack_244;
          UVar28 = UnitUI::GetModulePositionRect
                             ((UnitUI *)pUVar19,(int)pUVar14,0,(uint)*(byte *)(uVar8 + 0x11),
                              (void *)(uint)*(byte *)(uVar8 + 0x12));
          pvStack_224 = pvStack_244;
          pSStack_220 = pSStack_240;
          pUStack_21c = pUStack_23c;
          pUStack_218 = pUStack_238;
          __this_26.m_XMin = UnityEngine.Rect::get_y(UVar28,pUVar26);
          uVar46 = CONCAT44(pUStack_1f8,fStack_200);
          __this_26.m_YMin = (float)extraout_var_26._0_4_;
          __this_26.m_Width = (float)extraout_var_26._4_4_;
          __this_26.m_Height = (float)extraout_var_26._8_4_;
          if (extraout_r2 != 0) {
            UnityEngine.Rect::get_height(__this_26,&pvStack_224);
            uVar46 = CONCAT44(pUStack_1f8,fStack_200);
            auVar38._0_4_ = *(undefined4 *)(extraout_r2 + 0xc);
            auVar38._4_12_ = extraout_var_27;
            pUVar26 = (UIComboBox_UIItemIcon *)(pUVar18->m_showRect).m_XMin;
            uVar47 = FixedToFP(auVar38._0_8_,0,0,0,0x20);
            uVar47 = FloatVectorMult(CONCAT44(extraout_r0_20,extraout_r0_20),uVar47,2,0x20);
            __this_27._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_19,extraout_r0_19),uVar47,2,0x20);
            __this_27.m_Width = 10.0;
            __this_27.m_Height = 10.0;
            if (10.0 <= (float)__this_27._0_8_) {
              __this_32.m_XMin = UnityEngine.Rect::get_x(__this_27,&pvStack_224);
              __this_32.m_YMin = (float)extraout_var_33._0_4_;
              __this_32.m_Width = (float)extraout_var_33._4_4_;
              __this_32.m_Height = (float)extraout_var_33._8_4_;
              __this_33.m_XMin = UnityEngine.Rect::get_y(__this_32,&pvStack_224);
              __this_33.m_YMin = (float)extraout_var_34._0_4_;
              __this_33.m_Width = (float)extraout_var_34._4_4_;
              __this_33.m_Height = (float)extraout_var_34._8_4_;
              __this_34.m_XMin = UnityEngine.Rect::get_height(__this_33,&pvStack_224);
              __this_34.m_YMin = (float)extraout_var_35._0_4_;
              __this_34.m_Width = (float)extraout_var_35._4_4_;
              __this_34.m_Height = (float)extraout_var_35._8_4_;
              __this_35.m_XMin = UnityEngine.Rect::get_width(__this_34,&pvStack_224);
              __this_35.m_YMin = (float)extraout_var_36._0_4_;
              __this_35.m_Width = (float)extraout_var_36._4_4_;
              __this_35.m_Height = (float)extraout_var_36._8_4_;
              UnityEngine.Rect::get_height(__this_35,&pvStack_224);
              uVar46 = CONCAT44(pUStack_1f8,fStack_200);
              pUVar19 = extraout_r0_25;
              __this_03 = pUVar18;
              lVar48 = CONCAT44(uVar8,&pvStack_224);
              if (pUVar26 != (UIComboBox_UIItemIcon *)0x0) {
                auVar41._0_4_ = *(undefined4 *)(extraout_r2 + 0xc);
                auVar41._4_12_ = extraout_var_37;
                uVar47 = FixedToFP(auVar41._0_8_,0,0,0,0x20);
                uVar46 = FloatVectorMult(CONCAT44(extraout_r0_25,extraout_r0_25),uVar47,2,0x20);
                FloatVectorSub(CONCAT44(extraout_r0_24,extraout_r0_24),uVar46,2,0x20);
                uVar46 = FloatVectorMult(CONCAT44(extraout_r0_26,extraout_r0_26),uVar47,2,0x20);
                UIComboBox::SetClipRect
                          ((UIComboBox *)pUVar26,(float)uVar46,(float)((ulonglong)uVar46 >> 0x20),
                           extraout_var_37._4_4_,extraout_var_37._8_4_,method_03);
LAB_0020605a:
                puVar3 = PTR_DAT_0127ef98;
                puVar1 = PTR_DAT_0127d408;
                puVar2 = PTR_DAT_0127ccd8;
                uVar9 = 0;
                while( true ) {
                  uVar46 = CONCAT44(pUStack_1f8,fStack_200);
                  pUVar19 = (UIComboBox *)(pUVar18->m_showRect).m_XMin;
                  if (*(int *)(extraout_r2 + 0xc) <= (int)uVar9) break;
                  pUVar26 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar3);
                  UIComboBox.UIItemIcon::_ctor(pUVar26,pUVar19,(void *)0x0);
                  uVar46 = CONCAT44(pUStack_1f8,fStack_200);
                  __this_03 = pUVar18;
                  iVar11 = extraout_r2;
                  lVar48 = (ulonglong)uVar8 << 0x20;
                  if (pUVar26 == (UIComboBox_UIItemIcon *)0x0) goto LAB_0020629e;
                  uVar15 = *(uint *)(uVar8 + 0xc);
                  pUVar20 = pUVar26->m_background;
                  if (uVar15 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar15 = *(uint *)(uVar8 + 0xc);
                  }
                  if (uVar15 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar46 = CONCAT44(pUStack_1f8,fStack_200);
                  pUVar19 = (UIComboBox *)0x0;
                  lVar48 = (ulonglong)uVar8 << 0x20;
                  if (pUVar20 == (UIImage *)0x0) goto LAB_0020629e;
                  UIImage::AddObject(pUVar20,(UnitUI *)pUVar14,(uint)*(byte *)(uVar8 + 0x11),
                                     (uint)*(byte *)(uVar8 + 0x13),(void *)0x0);
                  uVar46 = CONCAT44(pUStack_1f8,fStack_200);
                  pUVar19 = (UIComboBox *)pUVar26->m_background;
                  lVar48 = (ulonglong)uVar8 << 0x20;
                  if (pUVar19 == (UIComboBox *)0x0) goto LAB_0020629e;
                  UVar28 = UIImage::GetObjectRect((UIImage *)(auStack_264 + 0x10),pUVar19);
                  UIImage::set_Rect((UIImage *)pUVar19,UVar28,(void *)auStack_264._16_4_);
                  pFVar10 = pUVar26->m_text;
                  if (*(uint *)(extraout_r2 + 0xc) <= uVar9) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar13 = *(int *)puVar2;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)puVar2;
                  }
                  uVar46 = CONCAT44(pUStack_1f8,fStack_200);
                  lVar48 = (ulonglong)uVar8 << 0x20;
                  if (pUVar26->m_background == (UIImage *)0x0) goto LAB_0020629e;
                  iVar13 = *(int *)(iVar13 + 0x50);
                  pUVar19 = (UIComboBox *)auStack_264;
                  pvVar23 = *(void **)(iVar13 + 0xf4);
                  iVar11 = *(int *)(iVar13 + 0xf8);
                  uVar6 = *(undefined4 *)(iVar13 + 0xfc);
                  __this_03 = *(UIComboBox **)(iVar13 + 0x100);
                  UVar28 = UIImage::get_Rect((UIImage *)pUVar19,pUVar26->m_background);
                  pvStack_234 = (void *)auStack_264._0_4_;
                  pSStack_230 = (System_Collections_ArrayList *)auStack_264._4_4_;
                  pUStack_22c = (UIComboBox_UIItemIcon *)auStack_264._8_4_;
                  pUStack_228 = (UIComboBox_UIItemIcon *)auStack_264._12_4_;
                  UnityEngine.Rect::get_width(UVar28,&pvStack_234);
                  uVar46 = CONCAT44(pUStack_1f8,fStack_200);
                  lVar48 = CONCAT44(pvVar23,uVar6);
                  if (pFVar10 == (FrUIText *)0x0) goto LAB_0020629e;
                  color_01._8_8_ = extraout_var_38._4_8_;
                  color_01.g = (float)extraout_r0_27;
                  color_01.r = (float)extraout_r0_27;
                  FrUIText::Set(pFVar10,*(System_String **)puVar1,
                                *(System_String **)(extraout_r2 + 0x10 + uVar9 * 4),color_01,
                                width_01,pvVar23);
                  uVar46 = CONCAT44(pUStack_1f8,fStack_200);
                  lVar48 = CONCAT44(pvVar23,uVar6);
                  if (pUVar26->m_text == (FrUIText *)0x0) goto LAB_0020629e;
                  FrUIText::set_AlignStyle(pUVar26->m_text,3,(void *)0x0);
                  uVar46 = CONCAT44(pUStack_1f8,fStack_200);
                  iVar11 = extraout_r2;
                  lVar48 = CONCAT44(uVar8,uVar6);
                  if (pUVar26->m_background == (UIImage *)0x0) goto LAB_0020629e;
                  pUVar19 = (UIComboBox *)pUVar26->m_text;
                  UVar28 = UIImage::get_Rect((UIImage *)(auStack_28c + 0x18),pUVar26->m_background);
                  uVar46 = CONCAT44(pUStack_1f8,fStack_200);
                  __this_03 = pUVar18;
                  lVar48 = (ulonglong)uVar8 << 0x20;
                  if (pUVar19 == (UIComboBox *)0x0) goto LAB_0020629e;
                  FrUIText::set_Rect((FrUIText *)pUVar19,UVar28,(void *)auStack_28c._24_4_);
                  uVar46 = CONCAT44(pUStack_1f8,fStack_200);
                  fVar16 = (pUVar18->m_showRect).m_XMin;
                  lVar48 = (ulonglong)uVar8 << 0x20;
                  if (fVar16 == 0.0) goto LAB_0020629e;
                  UIComboBox.UIItemIcon::SetClip(pUVar26,UVar28,*(void **)((int)fVar16 + 0x5c));
                  UIControl::set_Visible((UIControl *)pUVar26,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)pUVar26,false,(void *)0x0);
                  auStack_28c._20_4_ = 0.0;
                  auStack_28c._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar28._0_8_,UVar28.m_Width,UVar28.m_Height,auStack_28c + 0x10);
                  uVar46 = CONCAT44(pUStack_1f8,fStack_200);
                  (pUVar26->m_textOffsetLeftTop).x = (float)auStack_28c._16_4_;
                  (pUVar26->m_textOffsetLeftTop).y = (float)auStack_28c._20_4_;
                  lVar48 = (ulonglong)uVar8 << 0x20;
                  if (pUVar26->m_background == (UIImage *)0x0) goto LAB_0020629e;
                  UVar28 = UIImage::get_Rect((UIImage *)auStack_28c,pUVar26->m_background);
                  UIComboBox.UIItemIcon::set_Rect(pUVar26,UVar28,(void *)auStack_28c._0_4_);
                  uVar46 = CONCAT44(pUStack_1f8,fStack_200);
                  lVar48 = (ulonglong)uVar8 << 0x20;
                  if ((pUVar18->m_showRect).m_XMin == 0.0) goto LAB_0020629e;
                  func_0x00e97d5c(&fStack_214,0x11);
                  (*pSStack_210->klass)(fStack_214,pUVar26);
                  uVar9 = uVar9 + 1;
                }
                __this_03 = pUVar18;
                iVar11 = extraout_r2;
                lVar48 = (ulonglong)uVar8 << 0x20;
                if (pUVar19 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(pUVar19,0,(void *)0x0);
                  return;
                }
              }
            }
            else if (pUVar26 != (UIComboBox_UIItemIcon *)0x0) {
              UIComboBox::SetComboBox((UIComboBox *)pUVar26,0,(void *)0x0);
              pUVar26 = (UIComboBox_UIItemIcon *)&pvStack_224;
              __this_04 = (UIComboBox *)(pUVar18->m_showRect).m_XMin;
              __this_28.m_XMin = UnityEngine.Rect::get_x(__this_27,pUVar26);
              __this_28.m_YMin = (float)extraout_var_28._0_4_;
              __this_28.m_Width = (float)extraout_var_28._4_4_;
              __this_28.m_Height = (float)extraout_var_28._8_4_;
              __this_29.m_XMin = UnityEngine.Rect::get_y(__this_28,pUVar26);
              __this_29.m_YMin = (float)extraout_var_29._0_4_;
              __this_29.m_Width = (float)extraout_var_29._4_4_;
              __this_29.m_Height = (float)extraout_var_29._8_4_;
              __this_30.m_XMin = UnityEngine.Rect::get_height(__this_29,pUVar26);
              __this_30.m_YMin = (float)extraout_var_30._0_4_;
              __this_30.m_Width = (float)extraout_var_30._4_4_;
              __this_30.m_Height = (float)extraout_var_30._8_4_;
              __this_31.m_XMin = UnityEngine.Rect::get_width(__this_30,pUVar26);
              __this_31.m_YMin = (float)extraout_var_31._0_4_;
              __this_31.m_Width = (float)extraout_var_31._4_4_;
              __this_31.m_Height = (float)extraout_var_31._8_4_;
              UnityEngine.Rect::get_height(__this_31,pUVar26);
              uVar46 = CONCAT44(pUStack_1f8,fStack_200);
              pUVar19 = extraout_r0_22;
              __this_03 = (UIComboBox *)0x0;
              lVar48 = CONCAT44(uVar8,extraout_r0_21);
              if (__this_04 != (UIComboBox *)0x0) {
                auVar39._8_8_ = extraout_var_32._4_8_;
                auVar39._0_8_ =
                     FloatVectorAdd(CONCAT44(extraout_r0_21,extraout_r0_21),
                                    CONCAT44(extraout_r0_22,extraout_r0_22),2);
                auVar40._4_12_ = auVar39._4_12_;
                auVar40._0_4_ = *(undefined4 *)(extraout_r2 + 0xc);
                uVar46 = FixedToFP(auVar40._0_8_,0,0,0,0x20);
                uVar46 = FloatVectorMult(CONCAT44(extraout_r0_23,extraout_r0_23),uVar46,2,0x20);
                UIComboBox::SetClipRect
                          (__this_04,(float)uVar46,(float)((ulonglong)uVar46 >> 0x20),
                           extraout_var_32._4_4_,extraout_var_32._8_4_,method_02);
                goto LAB_0020605a;
              }
            }
          }
        }
      }
    }
  }
LAB_0020629e:
  pUStack_1f8 = (UIComboBox_UIItemIcon *)((ulonglong)uVar46 >> 0x20);
  fStack_200 = (float)uVar46;
  uVar46 = func_0x00e899f0();
  iVar13 = (int)((ulonglong)uVar46 >> 0x20);
  ppvVar25 = (void **)uVar46;
  uStack_2d8 = 0x2062a3;
  pvVar23 = (void *)0x141e5b0;
  pUStack_2f4 = pUVar26;
  iStack_2ec = iVar11;
  pUStack_2e8 = pUVar19;
  pUStack_2e0 = __this_03;
  pppuStack_2dc = &ppuStack_1ec;
  if (cRam0141e5b0 == '\0') {
    uStack_2f0 = (int)((ulonglong)lVar48 >> 0x20);
    uStack_2e4 = (int)lVar48;
    uVar6 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x49d);
    lVar48 = CONCAT44(uStack_2f0,uStack_2e4);
    *(undefined4 *)PTR_DAT_0127d408 = uVar6;
    cRam0141e5b0 = '\x01';
  }
  uStack_2f0 = (undefined4)((ulonglong)lVar48 >> 0x20);
  uStack_2e4 = (undefined4)lVar48;
  UStack_334.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_31c = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_318 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_314 = (void *)0x0;
  UStack_334.vModule = (void *)0x0;
  ppvVar24 = ppvVar25;
  pvStack_310 = UStack_334.sDibInfo;
  pAStack_30c = pAStack_31c;
  pFStack_308 = pFStack_318;
  if (ppvVar25[0x18] != (UIComboBox *)0x0) {
    UIComboBox::Clear(ppvVar25[0x18],(void *)0x0);
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    lVar48 = CONCAT44(uStack_2f0,uStack_2e4);
    if (pRVar7 != (Res2DManager *)0x0) {
      pvVar23 = pRVar7->vUI;
    }
    if (pRVar7 != (Res2DManager *)0x0 && pvVar23 != (void *)0x0) {
      if (*(uint *)((int)pvVar23 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      lVar48 = CONCAT44(uStack_2f0,uStack_2e4);
      if (iVar13 != 0) {
        uVar8 = *(uint *)(iVar13 + 0xc);
        pUVar21 = *(UnitUI **)((int)pvVar23 + 0x20);
        if (uVar8 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar8 = *(uint *)(iVar13 + 0xc);
        }
        if (uVar8 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        lVar48 = CONCAT44(uStack_2f0,uStack_2e4);
        if (pUVar21 != (UnitUI *)0x0) {
          UVar28 = UnitUI::GetModulePositionRect
                             (&UStack_334,(int)pUVar21,0,(uint)*(byte *)(iVar13 + 0x11),
                              (void *)(uint)*(byte *)(iVar13 + 0x12));
          pvStack_314 = UStack_334.klass;
          pvStack_310 = UStack_334.monitor;
          pAStack_30c = UStack_334.vAnim;
          pFStack_308 = UStack_334.vFrame;
          __this_36.m_XMin = UnityEngine.Rect::get_y(UVar28,&pvStack_314);
          lVar48 = CONCAT44(uStack_2f0,uStack_2e4);
          __this_36.m_YMin = (float)extraout_var_39._0_4_;
          __this_36.m_Width = (float)extraout_var_39._4_4_;
          __this_36.m_Height = (float)extraout_var_39._8_4_;
          if (extraout_r2_00 != 0) {
            UnityEngine.Rect::get_height(__this_36,&pvStack_314);
            lVar48 = CONCAT44(uStack_2f0,uStack_2e4);
            auVar42._0_4_ = *(undefined4 *)(extraout_r2_00 + 0xc);
            auVar42._4_12_ = extraout_var_40;
            pUVar19 = ppvVar25[0x18];
            uVar46 = FixedToFP(auVar42._0_8_,0,0,0,0x20);
            uVar46 = FloatVectorMult(CONCAT44(extraout_r0_29,extraout_r0_29),uVar46,2,0x20);
            __this_37._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_28,extraout_r0_28),uVar46,2,0x20);
            __this_37.m_Width = 10.0;
            __this_37.m_Height = 10.0;
            if (10.0 <= (float)__this_37._0_8_) {
              ppvVar24 = &pvStack_314;
              __this_42.m_XMin = UnityEngine.Rect::get_x(__this_37,ppvVar24);
              __this_42.m_YMin = (float)extraout_var_46._0_4_;
              __this_42.m_Width = (float)extraout_var_46._4_4_;
              __this_42.m_Height = (float)extraout_var_46._8_4_;
              __this_43.m_XMin = UnityEngine.Rect::get_y(__this_42,ppvVar24);
              __this_43.m_YMin = (float)extraout_var_47._0_4_;
              __this_43.m_Width = (float)extraout_var_47._4_4_;
              __this_43.m_Height = (float)extraout_var_47._8_4_;
              __this_44.m_XMin = UnityEngine.Rect::get_height(__this_43,ppvVar24);
              __this_44.m_YMin = (float)extraout_var_48._0_4_;
              __this_44.m_Width = (float)extraout_var_48._4_4_;
              __this_44.m_Height = (float)extraout_var_48._8_4_;
              __this_45.m_XMin = UnityEngine.Rect::get_width(__this_44,ppvVar24);
              __this_45.m_YMin = (float)extraout_var_49._0_4_;
              __this_45.m_Width = (float)extraout_var_49._4_4_;
              __this_45.m_Height = (float)extraout_var_49._8_4_;
              UnityEngine.Rect::get_height(__this_45,ppvVar24);
              lVar48 = CONCAT44(uStack_2f0,uStack_2e4);
              if (pUVar19 == (UIComboBox *)0x0) goto LAB_00206736;
              auVar45._0_4_ = *(undefined4 *)(extraout_r2_00 + 0xc);
              auVar45._4_12_ = extraout_var_50;
              uVar47 = FixedToFP(auVar45._0_8_,0,0,0,0x20);
              uVar46 = FloatVectorMult(CONCAT44(extraout_r0_34,extraout_r0_34),uVar47,2,0x20);
              FloatVectorSub(CONCAT44(extraout_r0_33,extraout_r0_33),uVar46,2,0x20);
              uVar46 = FloatVectorMult(CONCAT44(extraout_r0_35,extraout_r0_35),uVar47,2,0x20);
              UIComboBox::SetClipRect
                        (pUVar19,(float)uVar46,(float)((ulonglong)uVar46 >> 0x20),
                         extraout_var_50._4_4_,extraout_var_50._8_4_,method_05);
            }
            else {
              if (pUVar19 == (UIComboBox *)0x0) goto LAB_00206736;
              UIComboBox::SetComboBox(pUVar19,0,(void *)0x0);
              pUVar19 = ppvVar25[0x18];
              __this_38.m_XMin = UnityEngine.Rect::get_x(__this_37,&pvStack_314);
              __this_38.m_YMin = (float)extraout_var_41._0_4_;
              __this_38.m_Width = (float)extraout_var_41._4_4_;
              __this_38.m_Height = (float)extraout_var_41._8_4_;
              __this_39.m_XMin = UnityEngine.Rect::get_y(__this_38,&pvStack_314);
              __this_39.m_YMin = (float)extraout_var_42._0_4_;
              __this_39.m_Width = (float)extraout_var_42._4_4_;
              __this_39.m_Height = (float)extraout_var_42._8_4_;
              __this_40.m_XMin = UnityEngine.Rect::get_height(__this_39,&pvStack_314);
              __this_40.m_YMin = (float)extraout_var_43._0_4_;
              __this_40.m_Width = (float)extraout_var_43._4_4_;
              __this_40.m_Height = (float)extraout_var_43._8_4_;
              __this_41.m_XMin = UnityEngine.Rect::get_width(__this_40,&pvStack_314);
              __this_41.m_YMin = (float)extraout_var_44._0_4_;
              __this_41.m_Width = (float)extraout_var_44._4_4_;
              __this_41.m_Height = (float)extraout_var_44._8_4_;
              UnityEngine.Rect::get_height(__this_41,&pvStack_314);
              lVar48 = CONCAT44(uStack_2f0,uStack_2e4);
              ppvVar24 = extraout_r0_30;
              if (pUVar19 == (UIComboBox *)0x0) goto LAB_00206736;
              auVar43._8_8_ = extraout_var_45._4_8_;
              auVar43._0_8_ =
                   FloatVectorAdd(CONCAT44(extraout_r0_30,extraout_r0_30),
                                  CONCAT44(extraout_r0_31,extraout_r0_31),2);
              auVar44._4_12_ = auVar43._4_12_;
              auVar44._0_4_ = *(undefined4 *)(extraout_r2_00 + 0xc);
              uVar46 = FixedToFP(auVar44._0_8_,0,0,0,0x20);
              uVar46 = FloatVectorMult(CONCAT44(extraout_r0_32,extraout_r0_32),uVar46,2,0x20);
              UIComboBox::SetClipRect
                        (pUVar19,(float)uVar46,(float)((ulonglong)uVar46 >> 0x20),
                         extraout_var_45._4_4_,extraout_var_45._8_4_,method_04);
            }
            puVar3 = PTR_DAT_0127ef98;
            puVar1 = PTR_DAT_0127d408;
            puVar2 = PTR_DAT_0127ccd8;
            uVar8 = 0;
            while( true ) {
              lVar48 = CONCAT44(uStack_2f0,uStack_2e4);
              ppvVar24 = (void **)0x0;
              pUVar19 = ppvVar25[0x18];
              if (*(int *)(extraout_r2_00 + 0xc) <= (int)uVar8) break;
              pUVar26 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar3);
              UIComboBox.UIItemIcon::_ctor(pUVar26,pUVar19,(void *)0x0);
              lVar48 = CONCAT44(uStack_2f0,uStack_2e4);
              if (pUVar26 == (UIComboBox_UIItemIcon *)0x0) goto LAB_00206736;
              uVar9 = *(uint *)(iVar13 + 0xc);
              pUVar20 = pUVar26->m_background;
              if (uVar9 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar9 = *(uint *)(iVar13 + 0xc);
              }
              if (uVar9 < 4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              lVar48 = CONCAT44(uStack_2f0,uStack_2e4);
              if (pUVar20 == (UIImage *)0x0) goto LAB_00206736;
              UIImage::AddObject(pUVar20,pUVar21,(uint)*(byte *)(iVar13 + 0x11),
                                 (uint)*(byte *)(iVar13 + 0x13),(void *)0x0);
              lVar48 = CONCAT44(uStack_2f0,uStack_2e4);
              pUVar20 = pUVar26->m_background;
              if (pUVar20 == (UIImage *)0x0) goto LAB_00206736;
              UVar28 = UIImage::GetObjectRect((UIImage *)(auStack_354 + 0x10),pUVar20);
              UIImage::set_Rect(pUVar20,UVar28,(void *)auStack_354._16_4_);
              pFVar10 = pUVar26->m_text;
              if (*(uint *)(extraout_r2_00 + 0xc) <= uVar8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar11 = *(int *)puVar2;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar11 = *(int *)puVar2;
              }
              lVar48 = CONCAT44(uStack_2f0,uStack_2e4);
              if (pUVar26->m_background == (UIImage *)0x0) goto LAB_00206736;
              pvVar23 = *(void **)(*(int *)(iVar11 + 0x50) + 0xf4);
              ppvVar24 = *(void ***)(*(int *)(iVar11 + 0x50) + 0xfc);
              UVar28 = UIImage::get_Rect((UIImage *)auStack_354,pUVar26->m_background);
              UStack_334.vModule = (void *)auStack_354._0_4_;
              UStack_334.sDibInfo = (void *)auStack_354._4_4_;
              pAStack_31c = (Anim *)auStack_354._8_4_;
              pFStack_318 = (Frame *)auStack_354._12_4_;
              UnityEngine.Rect::get_width(UVar28,&UStack_334.vModule);
              lVar48 = CONCAT44(uStack_2f0,uStack_2e4);
              if (pFVar10 == (FrUIText *)0x0) goto LAB_00206736;
              color_02._8_8_ = extraout_var_51._4_8_;
              color_02.g = (float)extraout_r0_36;
              color_02.r = (float)extraout_r0_36;
              FrUIText::Set(pFVar10,*(System_String **)puVar1,
                            *(System_String **)(extraout_r2_00 + 0x10 + uVar8 * 4),color_02,width_02
                            ,pvVar23);
              lVar48 = CONCAT44(uStack_2f0,uStack_2e4);
              if (pUVar26->m_text == (FrUIText *)0x0) goto LAB_00206736;
              FrUIText::set_AlignStyle(pUVar26->m_text,3,(void *)0x0);
              lVar48 = CONCAT44(uStack_2f0,uStack_2e4);
              if (pUVar26->m_background == (UIImage *)0x0) goto LAB_00206736;
              pFVar10 = pUVar26->m_text;
              UVar28 = UIImage::get_Rect((UIImage *)(auStack_37c + 0x18),pUVar26->m_background);
              lVar48 = CONCAT44(uStack_2f0,uStack_2e4);
              ppvVar24 = (void **)0x0;
              if (pFVar10 == (FrUIText *)0x0) goto LAB_00206736;
              FrUIText::set_Rect(pFVar10,UVar28,(void *)auStack_37c._24_4_);
              lVar48 = CONCAT44(uStack_2f0,uStack_2e4);
              if (ppvVar25[0x17] == (void *)0x0) goto LAB_00206736;
              UIComboBox.UIItemIcon::SetClip(pUVar26,UVar28,*(void **)((int)ppvVar25[0x17] + 0x5c));
              UIControl::set_Visible((UIControl *)pUVar26,false,(void *)0x0);
              UIControl::set_Enable((UIControl *)pUVar26,false,(void *)0x0);
              auStack_37c._20_4_ = 0.0;
              auStack_37c._16_4_ = 0.0;
              UnityEngine.Vector2::_ctor
                        (UVar28._0_8_,UVar28.m_Width,UVar28.m_Height,auStack_37c + 0x10);
              lVar48 = CONCAT44(uStack_2f0,uStack_2e4);
              (pUVar26->m_textOffsetLeftTop).x = (float)auStack_37c._16_4_;
              (pUVar26->m_textOffsetLeftTop).y = (float)auStack_37c._20_4_;
              if (pUVar26->m_background == (UIImage *)0x0) goto LAB_00206736;
              UVar28 = UIImage::get_Rect((UIImage *)auStack_37c,pUVar26->m_background);
              UIComboBox.UIItemIcon::set_Rect(pUVar26,UVar28,(void *)auStack_37c._0_4_);
              lVar48 = CONCAT44(uStack_2f0,uStack_2e4);
              if (ppvVar25[0x18] == (void *)0x0) goto LAB_00206736;
              func_0x00e97d5c(&uStack_304,0x11);
              (*(code *)*puStack_300)(uStack_304,pUVar26);
              uVar8 = uVar8 + 1;
            }
            if (pUVar19 != (UIComboBox *)0x0) {
              UIComboBox::SetSelection(pUVar19,0,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_00206736:
  uStack_2f0 = (undefined4)((ulonglong)lVar48 >> 0x20);
  uStack_2e4 = (undefined4)lVar48;
  iVar11 = func_0x00e899f0();
  pvStack_42c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_428 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_424 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auStack_450._16_8_ = ZEXT48(pvStack_42c) << 0x20;
  auStack_450._28_4_ = fStack_424;
  auStack_450._24_4_ = pvStack_428;
  pvStack_410 = (void *)0x0;
  pvStack_420 = (void *)0x0;
  pvStack_430 = (void *)0x0;
  pvStack_41c = pvStack_42c;
  pvStack_418 = pvStack_428;
  fStack_414 = fStack_424;
  pvStack_40c = pvStack_42c;
  pvStack_408 = pvStack_428;
  fStack_404 = fStack_424;
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    ppvVar24 = pRVar7->vUI;
  }
  if (pRVar7 != (Res2DManager *)0x0 && ppvVar24 != (void **)0x0) {
    if (ppvVar24[3] < (void *)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UISliderSwitch **)(iVar11 + 0x68) != (UISliderSwitch *)0x0) {
      pUVar21 = ppvVar24[8];
      UISliderSwitch::SetBackground(*(UISliderSwitch **)(iVar11 + 0x68),pUVar21,6,9,(void *)0x0);
      if (*(UISliderSwitch **)(iVar11 + 0x68) != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider(*(UISliderSwitch **)(iVar11 + 0x68),pUVar21,6,8,(void *)0x0);
        pUVar22 = *(UISliderSwitch **)(iVar11 + 0x68);
        pUVar20 = extraout_r1;
        if (pUVar22 != (UISliderSwitch *)0x0) {
          pUVar20 = pUVar22->backgroundImg;
        }
        if (pUVar22 != (UISliderSwitch *)0x0 && pUVar20 != (UIImage *)0x0) {
          UVar28 = UIImage::get_Rect((UIImage *)auStack_450,pUVar20);
          pvStack_410 = (void *)auStack_450._0_4_;
          pvStack_40c = (void *)auStack_450._4_4_;
          pvStack_408 = (void *)auStack_450._8_4_;
          fStack_404 = (float)auStack_450._12_4_;
          UnityEngine.Rect::get_x(UVar28,&pvStack_410);
          iVar13 = *(int *)(iVar11 + 0x68);
          pvVar23 = extraout_r1_00;
          if (iVar13 != 0) {
            pvVar23 = *(void **)(iVar13 + 0x54);
          }
          if (iVar13 != 0 && pvVar23 != (void *)0x0) {
            UVar28 = UIImage::get_Rect((UIImage *)(auStack_470 + 0x10),pvVar23);
            pvStack_420 = (void *)auStack_470._16_4_;
            pvStack_41c = pvStack_45c;
            pvStack_418 = pvStack_458;
            fStack_414 = fStack_454;
            UnityEngine.Rect::get_y(UVar28,&pvStack_420);
            iVar13 = *(int *)(iVar11 + 0x68);
            pvVar23 = extraout_r1_01;
            if (iVar13 != 0) {
              pvVar23 = *(void **)(iVar13 + 0x54);
            }
            if (iVar13 != 0 && pvVar23 != (void *)0x0) {
              UVar28 = UIImage::get_Rect((UIImage *)auStack_470,pvVar23);
              pvStack_430 = (void *)auStack_470._0_4_;
              pvStack_42c = (void *)auStack_470._4_4_;
              pvStack_428 = (void *)auStack_470._8_4_;
              fStack_424 = (float)auStack_470._12_4_;
              UnityEngine.Rect::get_width(UVar28,&pvStack_430);
              iVar13 = *(int *)(iVar11 + 0x68);
              pvVar23 = (void *)0x0;
              if (iVar13 != 0) {
                pvVar23 = *(void **)(iVar13 + 0x54);
              }
              if (iVar13 != 0 && pvVar23 != (void *)0x0) {
                UVar28 = UIImage::get_Rect((UIImage *)(auStack_490 + 0x10),pvVar23);
                FloatVectorAdd(CONCAT44(extraout_r0_38,extraout_r0_38),0xc0000000c0000000,2);
                uVar46 = FloatVectorAdd(CONCAT44(extraout_r0_37,extraout_r0_37),0x3f8000003f800000,2
                                       );
                auStack_450._16_8_ = auStack_490._16_8_;
                auStack_450._24_8_ = auStack_490._24_8_;
                fVar16 = UnityEngine.Rect::get_height(UVar28,auStack_450 + 0x10);
                UISliderSwitch::SetClipRect
                          (pUVar22,fVar16,extraout_var_52._0_4_,extraout_var_52._4_4_,
                           extraout_var_52._8_4_,(void *)uVar46);
                pUVar22 = *(UISliderSwitch **)(iVar11 + 0x68);
                pUVar20 = extraout_r1_02;
                if (pUVar22 != (UISliderSwitch *)0x0) {
                  pUVar20 = pUVar22->backgroundImg;
                }
                if (pUVar22 != (UISliderSwitch *)0x0 && pUVar20 != (UIImage *)0x0) {
                  UVar28 = UIImage::get_Rect((UIImage *)auStack_490,pUVar20);
                  rct.m_XMin = UVar28.m_Height;
                  rct.m_YMin = (float)extraout_s4;
                  rct.m_Height = (float)extraout_s6;
                  rct.m_Width = (float)extraout_s5;
                  UISliderSwitch::SetScroller
                            (pUVar22,UVar28.m_XMin,UVar28.m_YMin,UVar28.m_Width,rct,(void *)0x0);
                  if (*(UISliderSwitch **)(iVar11 + 0x68) != (UISliderSwitch *)0x0) {
                    UISliderSwitch::SetSelection(*(UISliderSwitch **)(iVar11 + 0x68),0,(void *)0x0);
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
  iVar11 = func_0x00e899f0();
  if (cRam0141e598 == '\x01') {
    iVar13 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar13 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar13;
    cRam0141e598 = '\x01';
  }
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 != (GameApp *)0x0) &&
     (__this_01 = GameApp::GetGameMode(__this_00,(void *)0x0), __this_01 != (GameMode *)0x0)) {
    bVar5 = GameMode::IsCoopMode(__this_01,*(int *)(iVar11 + 0x84),(void *)0x0);
    if (!bVar5) goto LAB_002069f6;
    if (*(UIControl **)(iVar11 + 0x58) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)(iVar11 + 0x58),true,(void *)0x0);
      if (*(UIControl **)(iVar11 + 0x58) != (UIControl *)0x0) {
        UIControl::set_Enable(*(UIControl **)(iVar11 + 0x58),true,(void *)0x0);
        if (*(UIControl **)(iVar11 + 0x50) != (UIControl *)0x0) {
          UIControl::set_Visible(*(UIControl **)(iVar11 + 0x50),true,(void *)0x0);
          if (*(UIControl **)(iVar11 + 0x50) != (UIControl *)0x0) {
            UIControl::set_Enable(*(UIControl **)(iVar11 + 0x50),true,(void *)0x0);
            if (*(UIControl **)(iVar11 + 0x54) != (UIControl *)0x0) {
              UIControl::set_Visible(*(UIControl **)(iVar11 + 0x54),false,(void *)0x0);
              if (*(UIControl **)(iVar11 + 0x54) != (UIControl *)0x0) {
                UIControl::set_Enable(*(UIControl **)(iVar11 + 0x54),false,(void *)0x0);
                if (*(UIComboBox **)(iVar11 + 0x54) != (UIComboBox *)0x0) {
                  UIComboBox::SetState(*(UIComboBox **)(iVar11 + 0x54),3,(void *)0x0);
                  if (*(UIControl **)(iVar11 + 0x5c) != (UIControl *)0x0) {
                    UIControl::set_Visible(*(UIControl **)(iVar11 + 0x5c),false,(void *)0x0);
                    if (*(UIControl **)(iVar11 + 0x60) != (UIControl *)0x0) {
                      UIControl::set_Visible(*(UIControl **)(iVar11 + 0x60),false,(void *)0x0);
                      if (*(UIControl **)(iVar11 + 0x68) != (UIControl *)0x0) {
                        UIControl::set_Visible(*(UIControl **)(iVar11 + 0x68),false,(void *)0x0);
                        if (*(int *)(iVar11 + 100) != 0) {
                          *(undefined1 *)(*(int *)(iVar11 + 100) + 0x20) = 0;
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
                    } while (*(UIControl **)(iVar11 + 0x54) == (UIControl *)0x0);
                    UIControl::set_Visible(*(UIControl **)(iVar11 + 0x54),true,(void *)0x0);
                  } while (*(UIControl **)(iVar11 + 0x54) == (UIControl *)0x0);
                  UIControl::set_Enable(*(UIControl **)(iVar11 + 0x54),true,(void *)0x0);
                } while (*(UIControl **)(iVar11 + 0x50) == (UIControl *)0x0);
                UIControl::set_Visible(*(UIControl **)(iVar11 + 0x50),false,(void *)0x0);
              } while (*(UIControl **)(iVar11 + 0x50) == (UIControl *)0x0);
              UIControl::set_Enable(*(UIControl **)(iVar11 + 0x50),false,(void *)0x0);
            } while (*(UIComboBox **)(iVar11 + 0x50) == (UIComboBox *)0x0);
            UIComboBox::SetState(*(UIComboBox **)(iVar11 + 0x50),3,(void *)0x0);
          } while (*(UIControl **)(iVar11 + 0x58) == (UIControl *)0x0);
          UIControl::set_Visible(*(UIControl **)(iVar11 + 0x58),false,(void *)0x0);
        } while (*(UIControl **)(iVar11 + 0x58) == (UIControl *)0x0);
        UIControl::set_Enable(*(UIControl **)(iVar11 + 0x58),false,(void *)0x0);
      } while (*(UIComboBox **)(iVar11 + 0x58) == (UIComboBox *)0x0);
      UIComboBox::SetState(*(UIComboBox **)(iVar11 + 0x58),3,(void *)0x0);
    } while (*(UIControl **)(iVar11 + 0x5c) == (UIControl *)0x0);
    UIControl::set_Visible(*(UIControl **)(iVar11 + 0x5c),true,(void *)0x0);
  } while (*(UIControl **)(iVar11 + 0x60) == (UIControl *)0x0);
  UIControl::set_Visible(*(UIControl **)(iVar11 + 0x60),true,(void *)0x0);
  if ((*(uint *)(iVar11 + 0x84) < 10) && ((1 << (*(uint *)(iVar11 + 0x84) & 0xff) & 0x330U) != 0)) {
    if (*(UIControl **)(iVar11 + 0x68) == (UIControl *)0x0) goto LAB_002069f2;
    UIControl::set_Visible(*(UIControl **)(iVar11 + 0x68),true,(void *)0x0);
    __this_02 = *(UIControl **)(iVar11 + 100);
    if (__this_02 == (UIControl *)0x0) goto LAB_002069f2;
    bVar5 = true;
  }
  else {
    if (*(UIControl **)(iVar11 + 0x68) == (UIControl *)0x0) goto LAB_002069f2;
    UIControl::set_Visible(*(UIControl **)(iVar11 + 0x68),false,(void *)0x0);
    __this_02 = *(UIControl **)(iVar11 + 100);
    if (__this_02 == (UIControl *)0x0) goto LAB_002069f2;
    bVar5 = false;
  }
  UIControl::set_Visible(__this_02,bVar5,(void *)0x0);
  if ((*(uint *)(iVar11 + 0x84) < 10) && ((1 << (*(uint *)(iVar11 + 0x84) & 0xff) & 0x360U) != 0)) {
    if (*(UIComboBox **)(iVar11 + 0x5c) != (UIComboBox *)0x0) {
      UIComboBox::SetSelection(*(UIComboBox **)(iVar11 + 0x5c),1,(void *)0x0);
      if (*(UIControl **)(iVar11 + 0x60) != (UIControl *)0x0) {
        UIControl::set_Enable(*(UIControl **)(iVar11 + 0x60),true,(void *)0x0);
        iVar13 = *(int *)(iVar11 + 0x5c);
        if (iVar13 != 0) {
          uVar17 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  else {
    iVar13 = *(int *)(iVar11 + 0x5c);
    if (iVar13 != 0) {
      uVar17 = 1;
code_r0x000ee728:
      *(undefined1 *)(iVar13 + 0x21) = uVar17;
      return;
    }
  }
  goto LAB_002069f2;
}
