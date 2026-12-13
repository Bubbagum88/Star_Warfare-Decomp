// RoomSearchUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RoomSearchUI__ResetUIGameSubModeForVS (RoomSearchUI_o* __this, System_Byte_array* resIndex, System_String_array* str, const MethodInfo* method);
// RVA 0x2010c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomSearchUI::ResetUIGameSubModeForVS
               (RoomSearchUI *__this,void *resIndex,void *str,void *method)

{
  ulonglong uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  undefined4 uVar7;
  Res2DManager *pRVar8;
  uint uVar9;
  void *method_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UIComboBox_UIItemIcon *pUVar10;
  uint uVar11;
  int iVar12;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  void *method_01;
  undefined4 extraout_r0_05;
  UIComboBox *extraout_r0_06;
  undefined4 extraout_r0_07;
  void *method_02;
  undefined4 extraout_r0_08;
  UIComboBox *extraout_r0_09;
  undefined4 extraout_r0_10;
  int iVar13;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  void *extraout_r0_14;
  uint extraout_r0_15;
  FrUIText **extraout_r0_16;
  undefined4 extraout_r0_17;
  void *extraout_r0_18;
  undefined4 extraout_r0_19;
  FrUIText **extraout_r0_20;
  undefined4 extraout_r0_21;
  System_String *text;
  int iVar14;
  undefined4 extraout_r0_22;
  undefined4 extraout_r0_23;
  undefined4 extraout_r0_24;
  void *method_03;
  undefined4 extraout_r0_25;
  UIComboBox *extraout_r0_26;
  undefined4 extraout_r0_27;
  void *method_04;
  undefined4 extraout_r0_28;
  UIComboBox *extraout_r0_29;
  undefined4 extraout_r0_30;
  uint uVar15;
  undefined4 extraout_r0_31;
  void **ppvVar16;
  undefined4 extraout_r0_32;
  undefined4 extraout_r0_33;
  void *method_05;
  void **extraout_r0_34;
  undefined4 extraout_r0_35;
  undefined4 extraout_r0_36;
  void *method_06;
  undefined4 extraout_r0_37;
  undefined4 extraout_r0_38;
  undefined4 extraout_r0_39;
  undefined4 extraout_r0_40;
  undefined4 extraout_r0_41;
  undefined4 extraout_r0_42;
  GameApp *__this_00;
  GameMode *__this_01;
  UIControl *__this_02;
  undefined1 uVar17;
  UIImage *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  UIImage *extraout_r1_02;
  void *extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  UIComboBox_UIItemIcon *pUVar18;
  UIComboBox_UIItemIcon *pUVar19;
  UIComboBox_UIItemIcon *ui;
  void *pvVar20;
  UIImage *pUVar21;
  FrUIText *pFVar22;
  UnitUI *pUVar23;
  void **method_07;
  UISliderSwitch *pUVar24;
  UnitUI *pUVar25;
  UIComboBox *__this_03;
  UnitUI *pUVar26;
  FrUIText **ppFVar27;
  FrUIText **ppFVar28;
  UIComboBox *pUVar29;
  undefined4 uVar30;
  float x;
  UnityEngine_Rect UVar31;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_03 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_04 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_06 [12];
  undefined1 auVar33 [16];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_11 [12];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_16 [12];
  undefined1 auVar36 [16];
  undefined1 extraout_var_17 [12];
  UnityEngine_Color color_00;
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_20 [12];
  undefined1 auVar37 [16];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_25 [12];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_30 [12];
  undefined1 auVar41 [16];
  undefined1 extraout_var_31 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_32 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_33 [12];
  undefined1 auVar42 [16];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_34 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_35 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_36 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_37 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_38 [12];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 extraout_var_39 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_40 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_41 [12];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_42 [12];
  UnityEngine_Rect __this_37;
  undefined1 extraout_var_43 [12];
  undefined1 auVar45 [16];
  undefined1 extraout_var_44 [12];
  UnityEngine_Color color_02;
  undefined1 extraout_var_45 [12];
  UnityEngine_Rect __this_38;
  undefined1 extraout_var_46 [12];
  undefined1 auVar46 [16];
  UnityEngine_Rect __this_39;
  undefined1 extraout_var_47 [12];
  UnityEngine_Rect __this_40;
  undefined1 extraout_var_48 [12];
  UnityEngine_Rect __this_41;
  undefined1 extraout_var_49 [12];
  UnityEngine_Rect __this_42;
  undefined1 extraout_var_50 [12];
  UnityEngine_Rect __this_43;
  undefined1 extraout_var_51 [12];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 extraout_var_52 [12];
  UnityEngine_Rect __this_44;
  undefined1 extraout_var_53 [12];
  UnityEngine_Rect __this_45;
  undefined1 extraout_var_54 [12];
  UnityEngine_Rect __this_46;
  undefined1 extraout_var_55 [12];
  UnityEngine_Rect __this_47;
  undefined1 extraout_var_56 [12];
  undefined1 auVar49 [16];
  undefined1 extraout_var_57 [12];
  UnityEngine_Color color_03;
  undefined1 extraout_var_58 [12];
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 uVar50;
  undefined8 uVar51;
  ulonglong uVar52;
  longlong lVar53;
  UnityEngine_Rect rct;
  undefined1 auStack_570 [32];
  undefined1 auStack_550 [20];
  void *pvStack_53c;
  void *pvStack_538;
  float fStack_534;
  undefined1 auStack_530 [32];
  void *pvStack_510;
  void *pvStack_50c;
  void *pvStack_508;
  float fStack_504;
  void *pvStack_500;
  void *pvStack_4fc;
  void *pvStack_4f8;
  float fStack_4f4;
  void *pvStack_4f0;
  void *pvStack_4ec;
  void *pvStack_4e8;
  float fStack_4e4;
  undefined1 auStack_460 [40];
  undefined1 auStack_438 [32];
  UnitUI UStack_418;
  Anim *pAStack_400;
  Frame *pFStack_3fc;
  void *pvStack_3f8;
  void *pvStack_3f4;
  Anim *pAStack_3f0;
  Frame *pFStack_3ec;
  undefined4 uStack_3e8;
  undefined4 *puStack_3e4;
  UIComboBox_UIItemIcon *pUStack_3d8;
  undefined4 uStack_3d4;
  int iStack_3d0;
  UIComboBox *pUStack_3cc;
  undefined4 uStack_3c8;
  UnitUI *pUStack_3c4;
  undefined1 ****ppppuStack_3c0;
  undefined4 uStack_3bc;
  undefined1 auStack_370 [40];
  undefined1 auStack_348 [32];
  void *pvStack_328;
  System_Collections_ArrayList *pSStack_324;
  UIComboBox_UIItemIcon *pUStack_320;
  UIComboBox_UIItemIcon *pUStack_31c;
  void *pvStack_318;
  System_Collections_ArrayList *pSStack_314;
  UIComboBox_UIItemIcon *pUStack_310;
  UIComboBox_UIItemIcon *pUStack_30c;
  void *pvStack_308;
  System_Collections_ArrayList *pSStack_304;
  UIComboBox_UIItemIcon *pUStack_300;
  UIComboBox_UIItemIcon *pUStack_2fc;
  float fStack_2f8;
  System_Collections_ArrayList *pSStack_2f4;
  FrUIText **ppFStack_2e8;
  float fStack_2e4;
  UIComboBox_UIItemIcon *pUStack_2e0;
  UIComboBox_UIItemIcon *pUStack_2dc;
  UnitUI *pUStack_2d8;
  UnitUI *pUStack_2d4;
  undefined1 ***pppuStack_2d0;
  UIImage *pUStack_2cc;
  void *pvStack_284;
  undefined1 auStack_27c [40];
  undefined1 auStack_254 [32];
  UnitUI UStack_234;
  Anim *pAStack_21c;
  Frame *pFStack_218;
  FrUIText *pFStack_214;
  void *pvStack_210;
  Anim *pAStack_20c;
  Frame *pFStack_208;
  float fStack_204;
  undefined4 *puStack_200;
  void *pvStack_1f4;
  UIComboBox_UIItemIcon *pUStack_1f0;
  float fStack_1ec;
  UIComboBox_UIItemIcon *pUStack_1e8;
  UIComboBox *pUStack_1e4;
  System_Collections_ArrayList *pSStack_1e0;
  undefined1 **ppuStack_1dc;
  UIImage *pUStack_1d8;
  undefined1 auStack_18c [40];
  void *pvStack_164;
  System_Collections_ArrayList *pSStack_160;
  UIComboBox_UIItemIcon *pUStack_15c;
  UIComboBox_UIItemIcon *pUStack_158;
  undefined1 auStack_154 [32];
  void *pvStack_134;
  System_Collections_ArrayList *pSStack_130;
  UIComboBox_UIItemIcon *pUStack_12c;
  UIComboBox_UIItemIcon *pUStack_128;
  void *pvStack_124;
  System_Collections_ArrayList *pSStack_120;
  UIComboBox_UIItemIcon *pUStack_11c;
  UIComboBox_UIItemIcon *pUStack_118;
  float fStack_114;
  undefined4 *puStack_110;
  undefined1 *puStack_ec;
  UIImage *pUStack_e8;
  undefined1 auStack_a0 [40];
  undefined1 auStack_78 [32];
  UnitUI UStack_58;
  Anim *pAStack_40;
  Frame *pFStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  Anim *pAStack_30;
  Frame *pFStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pvVar20 = (void *)0x141e5a0;
  if (cRam0141e5a0 == '\0') {
    uVar7 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar7;
    cRam0141e5a0 = '\x01';
  }
  UStack_58.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_40 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_3c = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_58.vModule = (void *)0x0;
  pvStack_38 = (void *)0x0;
  pUVar19 = resIndex;
  pvStack_34 = UStack_58.sDibInfo;
  pAStack_30 = pAStack_40;
  pFStack_2c = pFStack_3c;
  if (__this->gameModeVSCmb != (UIComboBox *)0x0) {
    UIComboBox::Clear(__this->gameModeVSCmb,(void *)0x0);
    pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar8 != (Res2DManager *)0x0) {
      pvVar20 = pRVar8->vUI;
    }
    if (pRVar8 != (Res2DManager *)0x0 && pvVar20 != (void *)0x0) {
      if (*(uint *)((int)pvVar20 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (resIndex != (void *)0x0) {
        uVar9 = *(uint *)((int)resIndex + 0xc);
        pUVar25 = *(UnitUI **)((int)pvVar20 + 0x20);
        if (uVar9 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = *(uint *)((int)resIndex + 0xc);
        }
        if (uVar9 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pUVar25 != (UnitUI *)0x0) {
          UVar31 = UnitUI::GetModulePositionRect
                             (&UStack_58,(int)pUVar25,0,(uint)*(byte *)((int)resIndex + 0x11),
                              (void *)(uint)*(byte *)((int)resIndex + 0x12));
          pvStack_38 = UStack_58.klass;
          pvStack_34 = UStack_58.monitor;
          pAStack_30 = UStack_58.vAnim;
          pFStack_2c = UStack_58.vFrame;
          pUVar29 = __this->gameModeVSCmb;
          UVar31.m_XMin = UnityEngine.Rect::get_x(UVar31,&pvStack_38);
          UVar31.m_YMin = (float)extraout_var._0_4_;
          UVar31.m_Width = (float)extraout_var._4_4_;
          UVar31.m_Height = (float)extraout_var._8_4_;
          __this_04.m_XMin = UnityEngine.Rect::get_y(UVar31,&pvStack_38);
          __this_04.m_YMin = (float)extraout_var_00._0_4_;
          __this_04.m_Width = (float)extraout_var_00._4_4_;
          __this_04.m_Height = (float)extraout_var_00._8_4_;
          __this_05.m_XMin = UnityEngine.Rect::get_height(__this_04,&pvStack_38);
          __this_05.m_YMin = (float)extraout_var_01._0_4_;
          __this_05.m_Width = (float)extraout_var_01._4_4_;
          __this_05.m_Height = (float)extraout_var_01._8_4_;
          if (str != (void *)0x0) {
            __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,&pvStack_38);
            __this_06.m_YMin = (float)extraout_var_02._0_4_;
            __this_06.m_Width = (float)extraout_var_02._4_4_;
            __this_06.m_Height = (float)extraout_var_02._8_4_;
            UnityEngine.Rect::get_height(__this_06,&pvStack_38);
            if (pUVar29 != (UIComboBox *)0x0) {
              auVar32._0_4_ = *(undefined4 *)((int)str + 0xc);
              auVar32._4_12_ = extraout_var_03;
              uVar51 = FixedToFP(auVar32._0_8_,0,0,0,0x20);
              uVar50 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar51,2,0x20);
              FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),uVar50,2,0x20);
              uVar50 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),uVar51,2,0x20);
              UIComboBox::SetClipRect
                        (pUVar29,(float)uVar50,(float)((ulonglong)uVar50 >> 0x20),
                         extraout_var_03._4_4_,extraout_var_03._8_4_,method_00);
              puVar4 = PTR_DAT_0127ef98;
              puVar2 = PTR_DAT_0127d408;
              puVar3 = PTR_DAT_0127ccd8;
              for (uVar9 = 0; pUVar29 = __this->gameModeVSCmb, (int)uVar9 < *(int *)((int)str + 0xc)
                  ; uVar9 = uVar9 + 1) {
                pUVar10 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
                UIComboBox.UIItemIcon::_ctor(pUVar10,pUVar29,(void *)0x0);
                pUVar19 = resIndex;
                if (pUVar10 == (UIComboBox_UIItemIcon *)0x0) goto LAB_0020549c;
                uVar11 = *(uint *)((int)resIndex + 0xc);
                pUVar21 = pUVar10->m_background;
                if (uVar11 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar11 = *(uint *)((int)resIndex + 0xc);
                }
                if (uVar11 < 4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (pUVar21 == (UIImage *)0x0) goto LAB_0020549c;
                UIImage::AddObject(pUVar21,pUVar25,(uint)*(byte *)((int)resIndex + 0x11),
                                   (uint)*(byte *)((int)resIndex + 0x13),(void *)0x0);
                pUVar21 = pUVar10->m_background;
                pUVar19 = (UIComboBox_UIItemIcon *)0x0;
                if (pUVar21 == (UIImage *)0x0) goto LAB_0020549c;
                UVar31 = UIImage::GetObjectRect((UIImage *)(auStack_78 + 0x10),pUVar21);
                UIImage::set_Rect(pUVar21,UVar31,(void *)auStack_78._16_4_);
                pUVar18 = (UIComboBox_UIItemIcon *)pUVar10->m_text;
                if (*(uint *)((int)str + 0xc) <= uVar9) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar12 = *(int *)puVar3;
                if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar12 = *(int *)puVar3;
                }
                pUVar19 = pUVar18;
                if (pUVar10->m_background == (UIImage *)0x0) goto LAB_0020549c;
                pvVar20 = *(void **)(*(int *)(iVar12 + 0x50) + 0xf4);
                pUVar19 = *(UIComboBox_UIItemIcon **)(*(int *)(iVar12 + 0x50) + 0x100);
                UVar31 = UIImage::get_Rect((UIImage *)auStack_78,pUVar10->m_background);
                UStack_58.vModule = (void *)auStack_78._0_4_;
                UStack_58.sDibInfo = (void *)auStack_78._4_4_;
                pAStack_40 = (Anim *)auStack_78._8_4_;
                pFStack_3c = (Frame *)auStack_78._12_4_;
                UnityEngine.Rect::get_width(UVar31,&UStack_58.vModule);
                if (pUVar18 == (UIComboBox_UIItemIcon *)0x0) goto LAB_0020549c;
                color._8_8_ = extraout_var_04._4_8_;
                color.g = (float)extraout_r0_02;
                color.r = (float)extraout_r0_02;
                FrUIText::Set((FrUIText *)pUVar18,*(System_String **)puVar2,
                              *(System_String **)((int)str + uVar9 * 4 + 0x10),color,width,pvVar20);
                if (pUVar10->m_text == (FrUIText *)0x0) goto LAB_0020549c;
                FrUIText::set_AlignStyle(pUVar10->m_text,3,(void *)0x0);
                pUVar19 = resIndex;
                if (pUVar10->m_background == (UIImage *)0x0) goto LAB_0020549c;
                pFVar22 = pUVar10->m_text;
                UVar31 = UIImage::get_Rect((UIImage *)(auStack_a0 + 0x18),pUVar10->m_background);
                if (pFVar22 == (FrUIText *)0x0) goto LAB_0020549c;
                FrUIText::set_Rect(pFVar22,UVar31,(void *)auStack_a0._24_4_);
                if (__this->gameModeVSCmb == (UIComboBox *)0x0) goto LAB_0020549c;
                UIComboBox.UIItemIcon::SetClip
                          (pUVar10,UVar31,(void *)(__this->gameModeVSCmb->m_showRect).m_XMin);
                UIControl::set_Visible((UIControl *)pUVar10,false,(void *)0x0);
                UIControl::set_Enable((UIControl *)pUVar10,false,(void *)0x0);
                auStack_a0._20_4_ = 0.0;
                auStack_a0._16_4_ = 0.0;
                UnityEngine.Vector2::_ctor
                          (UVar31._0_8_,UVar31.m_Width,UVar31.m_Height,auStack_a0 + 0x10);
                (pUVar10->m_textOffsetLeftTop).x = (float)auStack_a0._16_4_;
                (pUVar10->m_textOffsetLeftTop).y = (float)auStack_a0._20_4_;
                if (pUVar10->m_background == (UIImage *)0x0) goto LAB_0020549c;
                UVar31 = UIImage::get_Rect((UIImage *)auStack_a0,pUVar10->m_background);
                UIComboBox.UIItemIcon::set_Rect(pUVar10,UVar31,(void *)auStack_a0._0_4_);
                if (__this->gameModeVSCmb == (UIComboBox *)0x0) goto LAB_0020549c;
                func_0x00e97d5c(&uStack_28,0x11);
                (*(code *)*uStack_24)(uStack_28,pUVar10);
              }
              pUVar19 = resIndex;
              if (pUVar29 != (UIComboBox *)0x0) {
                UIComboBox::SetSelection(pUVar29,0,(void *)0x0);
                if (__this->gameModeVSCmb != (UIComboBox *)0x0) {
                  UIControl::set_Enable((UIControl *)__this->gameModeVSCmb,true,(void *)0x0);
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
  uVar52 = func_0x00e899f0();
  pUVar10 = (UIComboBox_UIItemIcon *)(uVar52 >> 0x20);
  iVar12 = (int)uVar52;
  pUStack_e8 = (UIImage *)(ResetUIGameSubModeForCoop + 1);
  pUVar29 = (UIComboBox *)0x141e5a4;
  puStack_ec = auStack_78 + 0x70;
  if (cRam0141e5a4 == '\0') {
    uVar7 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar7;
    cRam0141e5a4 = '\x01';
  }
  pSStack_130 = *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_12c = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_128 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_124 = (void *)0x0;
  pvStack_134 = (void *)0x0;
  pvVar20 = extraout_r2;
  pUVar18 = (UIComboBox_UIItemIcon *)&pvStack_124;
  pSStack_120 = pSStack_130;
  pUStack_11c = pUStack_12c;
  pUStack_118 = pUStack_128;
  uVar1 = uVar52;
  if (*(UIComboBox **)(iVar12 + 0x50) != (UIComboBox *)0x0) {
    UIComboBox::Clear(*(UIComboBox **)(iVar12 + 0x50),(void *)0x0);
    pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar8 != (Res2DManager *)0x0) {
      pUVar29 = pRVar8->vUI;
    }
    if (pRVar8 != (Res2DManager *)0x0 && pUVar29 != (UIComboBox *)0x0) {
      if ((Frame *)pUVar29->m_Id < (Frame *)0x5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pUVar10 != (UIComboBox_UIItemIcon *)0x0) {
        uVar9 = pUVar10->m_Id;
        ui = *(UIComboBox_UIItemIcon **)&pUVar29->m_Visible;
        if (uVar9 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = pUVar10->m_Id;
        }
        if (uVar9 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar19 = ui;
        if (ui != (UIComboBox_UIItemIcon *)0x0) {
          pUVar29 = (UIComboBox *)(auStack_154 + 0x10);
          UVar31 = UnitUI::GetModulePositionRect
                             ((UnitUI *)pUVar29,(int)ui,0,
                              (uint)*(byte *)((int)&(pUVar10->m_Rect).m_XMin + 1),
                              (void *)(uint)*(byte *)((int)&(pUVar10->m_Rect).m_XMin + 2));
          pvStack_124 = (void *)auStack_154._16_4_;
          pSStack_120 = (System_Collections_ArrayList *)auStack_154._20_4_;
          pUStack_11c = (UIComboBox_UIItemIcon *)auStack_154._24_4_;
          pUStack_118 = (UIComboBox_UIItemIcon *)auStack_154._28_4_;
          __this_07.m_XMin = UnityEngine.Rect::get_y(UVar31,(UIComboBox_UIItemIcon *)&pvStack_124);
          __this_07.m_YMin = (float)extraout_var_05._0_4_;
          __this_07.m_Width = (float)extraout_var_05._4_4_;
          __this_07.m_Height = (float)extraout_var_05._8_4_;
          if (extraout_r2 != (void *)0x0) {
            UnityEngine.Rect::get_height(__this_07,&pvStack_124);
            auVar33._0_4_ = *(undefined4 *)((int)extraout_r2 + 0xc);
            auVar33._4_12_ = extraout_var_06;
            pUVar19 = *(UIComboBox_UIItemIcon **)(iVar12 + 0x50);
            uVar50 = FixedToFP(auVar33._0_8_,0,0,0,0x20);
            uVar50 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),uVar50,2,0x20);
            __this_08._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),uVar50,2,0x20);
            __this_08.m_Width = 10.0;
            __this_08.m_Height = 10.0;
            if (10.0 <= (float)__this_08._0_8_) {
              __this_13.m_XMin = UnityEngine.Rect::get_x(__this_08,&pvStack_124);
              __this_13.m_YMin = (float)extraout_var_12._0_4_;
              __this_13.m_Width = (float)extraout_var_12._4_4_;
              __this_13.m_Height = (float)extraout_var_12._8_4_;
              __this_14.m_XMin = UnityEngine.Rect::get_y(__this_13,&pvStack_124);
              __this_14.m_YMin = (float)extraout_var_13._0_4_;
              __this_14.m_Width = (float)extraout_var_13._4_4_;
              __this_14.m_Height = (float)extraout_var_13._8_4_;
              __this_15.m_XMin = UnityEngine.Rect::get_height(__this_14,&pvStack_124);
              __this_15.m_YMin = (float)extraout_var_14._0_4_;
              __this_15.m_Width = (float)extraout_var_14._4_4_;
              __this_15.m_Height = (float)extraout_var_14._8_4_;
              __this_16.m_XMin = UnityEngine.Rect::get_width(__this_15,&pvStack_124);
              __this_16.m_YMin = (float)extraout_var_15._0_4_;
              __this_16.m_Width = (float)extraout_var_15._4_4_;
              __this_16.m_Height = (float)extraout_var_15._8_4_;
              UnityEngine.Rect::get_height(__this_16,&pvStack_124);
              pUVar29 = extraout_r0_09;
              pUVar18 = pUVar10;
              uVar1 = CONCAT44(&pvStack_124,iVar12);
              if (pUVar19 != (UIComboBox_UIItemIcon *)0x0) {
                auVar36._0_4_ = *(undefined4 *)((int)extraout_r2 + 0xc);
                auVar36._4_12_ = extraout_var_16;
                uVar51 = FixedToFP(auVar36._0_8_,0,0,0,0x20);
                uVar50 = FloatVectorMult(CONCAT44(extraout_r0_09,extraout_r0_09),uVar51,2,0x20);
                FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar50,2,0x20);
                uVar50 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),uVar51,2,0x20);
                UIComboBox::SetClipRect
                          ((UIComboBox *)pUVar19,(float)uVar50,(float)((ulonglong)uVar50 >> 0x20),
                           extraout_var_16._4_4_,extraout_var_16._8_4_,method_02);
LAB_002056e2:
                puVar4 = PTR_DAT_0127ef98;
                puVar2 = PTR_DAT_0127d408;
                puVar3 = PTR_DAT_0127ccd8;
                uVar9 = 0;
                while( true ) {
                  pUVar29 = *(UIComboBox **)(iVar12 + 0x50);
                  pUVar19 = pUVar10;
                  if (*(int *)((int)extraout_r2 + 0xc) <= (int)uVar9) break;
                  pUVar18 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
                  UIComboBox.UIItemIcon::_ctor(pUVar18,pUVar29,(void *)0x0);
                  pvVar20 = extraout_r2;
                  uVar1 = uVar52 & 0xffffffff;
                  if (pUVar18 == (UIComboBox_UIItemIcon *)0x0) goto LAB_00205930;
                  uVar11 = pUVar10->m_Id;
                  pUVar21 = pUVar18->m_background;
                  if (uVar11 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar11 = pUVar10->m_Id;
                  }
                  if (uVar11 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  pUVar29 = (UIComboBox *)0x0;
                  uVar1 = uVar52 & 0xffffffff;
                  if (pUVar21 == (UIImage *)0x0) goto LAB_00205930;
                  UIImage::AddObject(pUVar21,(UnitUI *)ui,
                                     (uint)*(byte *)((int)&(pUVar10->m_Rect).m_XMin + 1),
                                     (uint)*(byte *)((int)&(pUVar10->m_Rect).m_XMin + 3),(void *)0x0
                                    );
                  pUVar29 = (UIComboBox *)pUVar18->m_background;
                  uVar1 = uVar52 & 0xffffffff;
                  if (pUVar29 == (UIComboBox *)0x0) goto LAB_00205930;
                  UVar31 = UIImage::GetObjectRect((UIImage *)auStack_154,pUVar29);
                  UIImage::set_Rect((UIImage *)pUVar29,UVar31,(void *)auStack_154._0_4_);
                  pFVar22 = pUVar18->m_text;
                  if (*(uint *)((int)extraout_r2 + 0xc) <= uVar9) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar13 = *(int *)puVar3;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)puVar3;
                  }
                  uVar1 = uVar52 & 0xffffffff;
                  if (pUVar18->m_background == (UIImage *)0x0) goto LAB_00205930;
                  iVar13 = *(int *)(iVar13 + 0x50);
                  pUVar29 = (UIComboBox *)&pvStack_164;
                  pvVar20 = *(void **)(iVar13 + 0xf4);
                  uVar7 = *(undefined4 *)(iVar13 + 0xf8);
                  uVar30 = *(undefined4 *)(iVar13 + 0xfc);
                  pUVar19 = *(UIComboBox_UIItemIcon **)(iVar13 + 0x100);
                  UVar31 = UIImage::get_Rect((UIImage *)pUVar29,pUVar18->m_background);
                  pvStack_134 = pvStack_164;
                  pSStack_130 = pSStack_160;
                  pUStack_12c = pUStack_15c;
                  pUStack_128 = pUStack_158;
                  UnityEngine.Rect::get_width(UVar31,&pvStack_134);
                  uVar1 = CONCAT44(uVar7,uVar30);
                  if (pFVar22 == (FrUIText *)0x0) goto LAB_00205930;
                  color_00._8_8_ = extraout_var_17._4_8_;
                  color_00.g = (float)extraout_r0_11;
                  color_00.r = (float)extraout_r0_11;
                  FrUIText::Set(pFVar22,*(System_String **)puVar2,
                                *(System_String **)((int)extraout_r2 + uVar9 * 4 + 0x10),color_00,
                                width_00,pvVar20);
                  uVar1 = CONCAT44(uVar7,uVar30);
                  if (pUVar18->m_text == (FrUIText *)0x0) goto LAB_00205930;
                  FrUIText::set_AlignStyle(pUVar18->m_text,3,(void *)0x0);
                  pvVar20 = extraout_r2;
                  uVar1 = CONCAT44(uVar7,iVar12);
                  if (pUVar18->m_background == (UIImage *)0x0) goto LAB_00205930;
                  pUVar29 = (UIComboBox *)pUVar18->m_text;
                  UVar31 = UIImage::get_Rect((UIImage *)(auStack_18c + 0x18),pUVar18->m_background);
                  pUVar19 = pUVar10;
                  uVar1 = uVar52 & 0xffffffff;
                  if (pUVar29 == (UIComboBox *)0x0) goto LAB_00205930;
                  FrUIText::set_Rect((FrUIText *)pUVar29,UVar31,(void *)auStack_18c._24_4_);
                  uVar1 = uVar52 & 0xffffffff;
                  if (*(int *)(iVar12 + 0x50) == 0) goto LAB_00205930;
                  UIComboBox.UIItemIcon::SetClip
                            (pUVar18,UVar31,*(void **)(*(int *)(iVar12 + 0x50) + 0x5c));
                  UIControl::set_Visible((UIControl *)pUVar18,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)pUVar18,false,(void *)0x0);
                  auStack_18c._20_4_ = 0.0;
                  auStack_18c._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar31._0_8_,UVar31.m_Width,UVar31.m_Height,auStack_18c + 0x10);
                  (pUVar18->m_textOffsetLeftTop).x = (float)auStack_18c._16_4_;
                  (pUVar18->m_textOffsetLeftTop).y = (float)auStack_18c._20_4_;
                  uVar1 = uVar52 & 0xffffffff;
                  if (pUVar18->m_background == (UIImage *)0x0) goto LAB_00205930;
                  UVar31 = UIImage::get_Rect((UIImage *)auStack_18c,pUVar18->m_background);
                  UIComboBox.UIItemIcon::set_Rect(pUVar18,UVar31,(void *)auStack_18c._0_4_);
                  uVar1 = uVar52 & 0xffffffff;
                  if (*(int *)(iVar12 + 0x50) == 0) goto LAB_00205930;
                  func_0x00e97d5c(&fStack_114,0x11);
                  (*(code *)*puStack_110)(fStack_114,pUVar18);
                  uVar9 = uVar9 + 1;
                }
                pvVar20 = extraout_r2;
                uVar1 = uVar52 & 0xffffffff;
                if (pUVar29 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(pUVar29,0,(void *)0x0);
                  uVar1 = uVar52 & 0xffffffff;
                  if (*(UIControl **)(iVar12 + 0x50) != (UIControl *)0x0) {
                    UIControl::set_Enable(*(UIControl **)(iVar12 + 0x50),true,(void *)0x0);
                    return;
                  }
                }
              }
            }
            else if (pUVar19 != (UIComboBox_UIItemIcon *)0x0) {
              UIComboBox::SetComboBox((UIComboBox *)pUVar19,0,(void *)0x0);
              pUVar18 = *(UIComboBox_UIItemIcon **)(iVar12 + 0x50);
              __this_09.m_XMin =
                   UnityEngine.Rect::get_x(__this_08,(UIComboBox_UIItemIcon *)&pvStack_124);
              __this_09.m_YMin = (float)extraout_var_07._0_4_;
              __this_09.m_Width = (float)extraout_var_07._4_4_;
              __this_09.m_Height = (float)extraout_var_07._8_4_;
              __this_10.m_XMin =
                   UnityEngine.Rect::get_y(__this_09,(UIComboBox_UIItemIcon *)&pvStack_124);
              __this_10.m_YMin = (float)extraout_var_08._0_4_;
              __this_10.m_Width = (float)extraout_var_08._4_4_;
              __this_10.m_Height = (float)extraout_var_08._8_4_;
              __this_11.m_XMin =
                   UnityEngine.Rect::get_height(__this_10,(UIComboBox_UIItemIcon *)&pvStack_124);
              __this_11.m_YMin = (float)extraout_var_09._0_4_;
              __this_11.m_Width = (float)extraout_var_09._4_4_;
              __this_11.m_Height = (float)extraout_var_09._8_4_;
              __this_12.m_XMin =
                   UnityEngine.Rect::get_width(__this_11,(UIComboBox_UIItemIcon *)&pvStack_124);
              __this_12.m_YMin = (float)extraout_var_10._0_4_;
              __this_12.m_Width = (float)extraout_var_10._4_4_;
              __this_12.m_Height = (float)extraout_var_10._8_4_;
              UnityEngine.Rect::get_height(__this_12,(UIComboBox_UIItemIcon *)&pvStack_124);
              pUVar19 = (UIComboBox_UIItemIcon *)&pvStack_124;
              pUVar29 = extraout_r0_06;
              uVar1 = CONCAT44(extraout_r0_05,iVar12);
              if (pUVar18 != (UIComboBox_UIItemIcon *)0x0) {
                auVar34._8_8_ = extraout_var_11._4_8_;
                auVar34._0_8_ =
                     FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),
                                    CONCAT44(extraout_r0_06,extraout_r0_06),2);
                auVar35._4_12_ = auVar34._4_12_;
                auVar35._0_4_ = *(undefined4 *)((int)extraout_r2 + 0xc);
                uVar50 = FixedToFP(auVar35._0_8_,0,0,0,0x20);
                uVar50 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),uVar50,2,0x20);
                UIComboBox::SetClipRect
                          ((UIComboBox *)pUVar18,(float)uVar50,(float)((ulonglong)uVar50 >> 0x20),
                           extraout_var_11._4_4_,extraout_var_11._8_4_,method_01);
                goto LAB_002056e2;
              }
            }
          }
        }
      }
    }
  }
LAB_00205930:
  uVar50 = func_0x00e899f0();
  iVar12 = (int)((ulonglong)uVar50 >> 0x20);
  pUVar26 = (UnitUI *)uVar50;
  pUStack_1d8 = (UIImage *)(ResetUIPlayerNum + 1);
  pUVar25 = (UnitUI *)0x141e5a8;
  pvStack_1f4 = pvVar20;
  pUStack_1f0 = pUVar18;
  pUStack_1e8 = pUVar19;
  pUStack_1e4 = pUVar29;
  ppuStack_1dc = &puStack_ec;
  uVar52 = uVar1;
  if (cRam0141e5a8 == '\0') {
    fStack_1ec = (float)uVar1;
    pSStack_1e0 = (System_Collections_ArrayList *)(uVar1 >> 0x20);
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar7;
    uVar7 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar7;
    uVar7 = func_0x00e8f1d0(0x49d);
    uVar52 = CONCAT44(pSStack_1e0,fStack_1ec);
    *(undefined4 *)PTR_DAT_0127d408 = uVar7;
    cRam0141e5a8 = '\x01';
  }
  pSStack_1e0 = (System_Collections_ArrayList *)(uVar52 >> 0x20);
  fStack_1ec = (float)uVar52;
  UStack_234.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_21c = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_218 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pFStack_214 = (FrUIText *)0x0;
  UStack_234.vModule = (void *)0x0;
  ppFVar28 = &pFStack_214;
  pvStack_210 = UStack_234.sDibInfo;
  pAStack_20c = pAStack_21c;
  pFStack_208 = pFStack_218;
  if (pUVar26[3].vModule != (UIComboBox *)0x0) {
    UIComboBox::Clear(pUVar26[3].vModule,(void *)0x0);
    pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    uVar52 = CONCAT44(pSStack_1e0,fStack_1ec);
    if (pRVar8 != (Res2DManager *)0x0) {
      pUVar25 = pRVar8->vUI;
    }
    if (pRVar8 != (Res2DManager *)0x0 && pUVar25 != (UnitUI *)0x0) {
      if (pUVar25->vFrame < (Frame *)0x5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar52 = CONCAT44(pSStack_1e0,fStack_1ec);
      if (iVar12 != 0) {
        uVar9 = *(uint *)(iVar12 + 0xc);
        pUVar23 = (UnitUI *)pUVar25[1].vAnim;
        if (uVar9 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = *(uint *)(iVar12 + 0xc);
        }
        if (uVar9 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar52 = CONCAT44(pSStack_1e0,fStack_1ec);
        pUVar25 = pUVar23;
        if (pUVar23 != (UnitUI *)0x0) {
          __this_17 = UnitUI::GetModulePositionRect
                                (&UStack_234,(int)pUVar23,0,(uint)*(byte *)(iVar12 + 0x11),
                                 (void *)(uint)*(byte *)(iVar12 + 0x12));
          puVar3 = PTR_DAT_0127ccd8;
          pFStack_214 = UStack_234.klass;
          pvStack_210 = UStack_234.monitor;
          pAStack_20c = UStack_234.vAnim;
          pFStack_208 = UStack_234.vFrame;
          iVar13 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            __this_17.m_XMin = (float)func_0x00e97f1c();
            __this_17.m_YMin = (float)extraout_var_18._0_4_;
            __this_17.m_Width = (float)extraout_var_18._4_4_;
            __this_17.m_Height = (float)extraout_var_18._8_4_;
            iVar13 = *(int *)puVar3;
          }
          iVar13 = *(int *)(*(int *)(iVar13 + 0x50) + 0xa8);
          __this_18.m_XMin = UnityEngine.Rect::get_y(__this_17,&pFStack_214);
          uVar52 = CONCAT44(pSStack_1e0,fStack_1ec);
          __this_18.m_YMin = (float)extraout_var_19._0_4_;
          __this_18.m_Width = (float)extraout_var_19._4_4_;
          __this_18.m_Height = (float)extraout_var_19._8_4_;
          uVar1 = CONCAT44(iVar13,(float)uVar1);
          if (iVar13 != 0) {
            UnityEngine.Rect::get_height(__this_18,&pFStack_214);
            uVar52 = CONCAT44(pSStack_1e0,fStack_1ec);
            auVar37._0_4_ = *(undefined4 *)(iVar13 + 0xc);
            auVar37._4_12_ = extraout_var_20;
            pUVar29 = pUVar26[3].vModule;
            uVar51 = FixedToFP(auVar37._0_8_,0,0,0,0x20);
            uVar51 = FloatVectorMult(CONCAT44(extraout_r0_13,extraout_r0_13),uVar51,2,0x20);
            __this_19._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_12,extraout_r0_12),uVar51,2,0x20);
            __this_19.m_Width = 10.0;
            __this_19.m_Height = 10.0;
            if (10.0 <= (float)__this_19._0_8_) {
              __this_24.m_XMin = UnityEngine.Rect::get_x(__this_19,&pFStack_214);
              __this_24.m_YMin = (float)extraout_var_26._0_4_;
              __this_24.m_Width = (float)extraout_var_26._4_4_;
              __this_24.m_Height = (float)extraout_var_26._8_4_;
              __this_25.m_XMin = UnityEngine.Rect::get_y(__this_24,&pFStack_214);
              __this_25.m_YMin = (float)extraout_var_27._0_4_;
              __this_25.m_Width = (float)extraout_var_27._4_4_;
              __this_25.m_Height = (float)extraout_var_27._8_4_;
              __this_26.m_XMin = UnityEngine.Rect::get_height(__this_25,&pFStack_214);
              __this_26.m_YMin = (float)extraout_var_28._0_4_;
              __this_26.m_Width = (float)extraout_var_28._4_4_;
              __this_26.m_Height = (float)extraout_var_28._8_4_;
              __this_27.m_XMin = UnityEngine.Rect::get_width(__this_26,&pFStack_214);
              __this_27.m_YMin = (float)extraout_var_29._0_4_;
              __this_27.m_Width = (float)extraout_var_29._4_4_;
              __this_27.m_Height = (float)extraout_var_29._8_4_;
              UnityEngine.Rect::get_height(__this_27,&pFStack_214);
              uVar52 = CONCAT44(pSStack_1e0,fStack_1ec);
              pUVar25 = pUVar26;
              ppFVar28 = extraout_r0_20;
              uVar1 = CONCAT44(extraout_r0_19,pUVar29);
              uVar50 = CONCAT44(iVar12,&pFStack_214);
              if (pUVar29 != (UIComboBox *)0x0) {
                auVar41._0_4_ = *(undefined4 *)(iVar13 + 0xc);
                auVar41._4_12_ = extraout_var_30;
                uVar51 = FixedToFP(auVar41._0_8_,0,0,0,0x20);
                uVar50 = FloatVectorMult(CONCAT44(extraout_r0_20,extraout_r0_20),uVar51,2,0x20);
                auVar40._8_8_ = extraout_var_30._4_8_;
                FloatVectorSub(CONCAT44(extraout_r0_19,extraout_r0_19),uVar50,2,0x20);
                auVar40._0_8_ =
                     FloatVectorMult(CONCAT44(extraout_r0_21,extraout_r0_21),uVar51,2,0x20);
                pvStack_284 = extraout_r0_18;
LAB_00205b8c:
                pUVar19 = (UIComboBox_UIItemIcon *)&pFStack_214;
                UIComboBox::SetClipRect
                          (pUVar29,auVar40._0_4_,auVar40._4_4_,auVar40._8_4_,auVar40._12_4_,
                           pvStack_284);
                puVar5 = PTR_DAT_0127ef98;
                puVar4 = PTR_DAT_0127d408;
                puVar2 = PTR_DAT_0127ca98;
                ppFVar27 = (FrUIText **)0x0;
                while( true ) {
                  uVar52 = CONCAT44(pSStack_1e0,fStack_1ec);
                  pUVar29 = pUVar26[3].vModule;
                  ppFVar28 = ppFVar27;
                  if (*(int *)(iVar13 + 0xc) <= (int)ppFVar27) break;
                  pUVar19 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar5);
                  UIComboBox.UIItemIcon::_ctor(pUVar19,pUVar29,(void *)0x0);
                  uVar52 = CONCAT44(pSStack_1e0,fStack_1ec);
                  pUVar25 = pUVar26;
                  uVar1 = ZEXT48(pUVar29) << 0x20;
                  uVar50 = CONCAT44(iVar12,pUVar19);
                  if (pUVar19 == (UIComboBox_UIItemIcon *)0x0) goto LAB_00205e08;
                  uVar9 = *(uint *)(iVar12 + 0xc);
                  pUVar21 = pUVar19->m_background;
                  if (uVar9 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar9 = *(uint *)(iVar12 + 0xc);
                  }
                  if (uVar9 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar52 = CONCAT44(pSStack_1e0,fStack_1ec);
                  pUVar25 = pUVar23;
                  uVar1 = 0;
                  uVar50 = CONCAT44(iVar12,pUVar19);
                  if (pUVar21 == (UIImage *)0x0) goto LAB_00205e08;
                  UIImage::AddObject(pUVar21,pUVar23,(uint)*(byte *)(iVar12 + 0x11),
                                     (uint)*(byte *)(iVar12 + 0x13),(void *)0x0);
                  uVar52 = CONCAT44(pSStack_1e0,fStack_1ec);
                  pUVar21 = pUVar19->m_background;
                  uVar1 = ZEXT48(pUVar21) << 0x20;
                  uVar50 = CONCAT44(iVar12,pUVar19);
                  if (pUVar21 == (UIImage *)0x0) goto LAB_00205e08;
                  UVar31 = UIImage::GetObjectRect((UIImage *)(auStack_254 + 0x10),pUVar21);
                  UIImage::set_Rect(pUVar21,UVar31,(void *)auStack_254._16_4_);
                  pFVar22 = pUVar19->m_text;
                  if (*(FrUIText ***)(iVar13 + 0xc) <= ppFVar27) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  text = System.Convert::ToString
                                   ((void *)0x0,
                                    *(System_String **)(iVar13 + 0x10 + (int)ppFVar27 * 4),
                                    (void *)0x0);
                  iVar14 = *(int *)puVar3;
                  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar14 = *(int *)puVar3;
                  }
                  uVar52 = CONCAT44(pSStack_1e0,fStack_1ec);
                  uVar1 = ZEXT48(pUVar21) << 0x20;
                  uVar50 = CONCAT44(iVar12,pUVar19);
                  if (pUVar19->m_background == (UIImage *)0x0) goto LAB_00205e08;
                  iVar14 = *(int *)(iVar14 + 0x50);
                  ppFVar28 = *(FrUIText ***)(iVar14 + 0xf4);
                  pUVar25 = *(UnitUI **)(iVar14 + 0xf8);
                  uVar7 = *(undefined4 *)(iVar14 + 0xfc);
                  uVar30 = *(undefined4 *)(iVar14 + 0x100);
                  UVar31 = UIImage::get_Rect((UIImage *)auStack_254,pUVar19->m_background);
                  UStack_234.vModule = (void *)auStack_254._0_4_;
                  UStack_234.sDibInfo = (void *)auStack_254._4_4_;
                  pAStack_21c = (Anim *)auStack_254._8_4_;
                  pFStack_218 = (Frame *)auStack_254._12_4_;
                  UnityEngine.Rect::get_width(UVar31,&UStack_234.vModule);
                  uVar52 = CONCAT44(pSStack_1e0,fStack_1ec);
                  uVar1 = CONCAT44((UIImage *)auStack_254,uVar30);
                  uVar50 = CONCAT44(uVar7,pUVar19);
                  if (pFVar22 == (FrUIText *)0x0) goto LAB_00205e08;
                  color_01._8_8_ = extraout_var_31._4_8_;
                  color_01.g = (float)extraout_r0_22;
                  color_01.r = (float)extraout_r0_22;
                  FrUIText::Set(pFVar22,*(System_String **)puVar4,text,color_01,width_01,ppFVar28);
                  uVar52 = CONCAT44(pSStack_1e0,fStack_1ec);
                  uVar1 = CONCAT44((UIImage *)auStack_254,uVar30);
                  uVar50 = CONCAT44(uVar7,pUVar19);
                  if (pUVar19->m_text == (FrUIText *)0x0) goto LAB_00205e08;
                  FrUIText::set_AlignStyle(pUVar19->m_text,3,(void *)0x0);
                  uVar52 = CONCAT44(pSStack_1e0,fStack_1ec);
                  pUVar25 = pUVar26;
                  uVar1 = CONCAT44((UIImage *)auStack_254,uVar30);
                  uVar50 = CONCAT44(iVar12,pUVar19);
                  if (pUVar19->m_background == (UIImage *)0x0) goto LAB_00205e08;
                  pFVar22 = pUVar19->m_text;
                  UVar31 = UIImage::get_Rect((UIImage *)(auStack_27c + 0x18),pUVar19->m_background);
                  uVar52 = CONCAT44(pSStack_1e0,fStack_1ec);
                  uVar1 = ZEXT48(pFVar22) << 0x20;
                  uVar50 = CONCAT44(iVar12,pUVar19);
                  if (pFVar22 == (FrUIText *)0x0) goto LAB_00205e08;
                  FrUIText::set_Rect(pFVar22,UVar31,(void *)auStack_27c._24_4_);
                  uVar52 = CONCAT44(pSStack_1e0,fStack_1ec);
                  uVar1 = ZEXT48(pFVar22) << 0x20;
                  uVar50 = CONCAT44(iVar12,pUVar19);
                  if (pUVar26[3].vModule == (void *)0x0) goto LAB_00205e08;
                  UIComboBox.UIItemIcon::SetClip
                            (pUVar19,UVar31,*(void **)((int)pUVar26[3].vModule + 0x5c));
                  UIControl::set_Visible((UIControl *)pUVar19,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)pUVar19,false,(void *)0x0);
                  auStack_27c._20_4_ = 0.0;
                  auStack_27c._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar31._0_8_,UVar31.m_Width,UVar31.m_Height,auStack_27c + 0x10);
                  uVar52 = CONCAT44(pSStack_1e0,fStack_1ec);
                  (pUVar19->m_textOffsetLeftTop).x = (float)auStack_27c._16_4_;
                  (pUVar19->m_textOffsetLeftTop).y = (float)auStack_27c._20_4_;
                  uVar1 = ZEXT48(pFVar22) << 0x20;
                  uVar50 = CONCAT44(iVar12,pUVar19);
                  if (pUVar19->m_background == (UIImage *)0x0) goto LAB_00205e08;
                  UVar31 = UIImage::get_Rect((UIImage *)auStack_27c,pUVar19->m_background);
                  UIComboBox.UIItemIcon::set_Rect(pUVar19,UVar31,(void *)auStack_27c._0_4_);
                  uVar52 = CONCAT44(pSStack_1e0,fStack_1ec);
                  uVar1 = ZEXT48(pFVar22) << 0x20;
                  uVar50 = CONCAT44(iVar12,pUVar19);
                  if (pUVar26[3].vModule == (void *)0x0) goto LAB_00205e08;
                  func_0x00e97d5c(&fStack_204,0x11);
                  (*(code *)*puStack_200)(fStack_204,pUVar19);
                  ppFVar27 = (FrUIText **)((int)ppFVar27 + 1);
                }
                pUVar25 = pUVar26;
                uVar1 = ZEXT48(pUVar29) << 0x20;
                uVar50 = CONCAT44(iVar12,pUVar19);
                if (pUVar29 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(pUVar29,0,(void *)0x0);
                  return;
                }
              }
            }
            else {
              uVar1 = CONCAT44(iVar13,pUVar29);
              if (pUVar29 != (UIComboBox *)0x0) {
                UIComboBox::SetComboBox(pUVar29,0,(void *)0x0);
                pUVar29 = pUVar26[3].vModule;
                __this_20.m_XMin = UnityEngine.Rect::get_x(__this_19,&pFStack_214);
                __this_20.m_YMin = (float)extraout_var_21._0_4_;
                __this_20.m_Width = (float)extraout_var_21._4_4_;
                __this_20.m_Height = (float)extraout_var_21._8_4_;
                __this_21.m_XMin = UnityEngine.Rect::get_y(__this_20,&pFStack_214);
                __this_21.m_YMin = (float)extraout_var_22._0_4_;
                __this_21.m_Width = (float)extraout_var_22._4_4_;
                __this_21.m_Height = (float)extraout_var_22._8_4_;
                __this_22.m_XMin = UnityEngine.Rect::get_height(__this_21,&pFStack_214);
                __this_22.m_YMin = (float)extraout_var_23._0_4_;
                __this_22.m_Width = (float)extraout_var_23._4_4_;
                __this_22.m_Height = (float)extraout_var_23._8_4_;
                __this_23.m_XMin = UnityEngine.Rect::get_width(__this_22,&pFStack_214);
                __this_23.m_YMin = (float)extraout_var_24._0_4_;
                __this_23.m_Width = (float)extraout_var_24._4_4_;
                __this_23.m_Height = (float)extraout_var_24._8_4_;
                UnityEngine.Rect::get_height(__this_23,&pFStack_214);
                uVar52 = CONCAT44(pSStack_1e0,fStack_1ec);
                pUVar25 = pUVar26;
                ppFVar28 = extraout_r0_16;
                uVar1 = (ulonglong)extraout_r0_15 << 0x20;
                uVar50 = CONCAT44(iVar12,&pFStack_214);
                if (pUVar29 != (UIComboBox *)0x0) {
                  auVar38._8_8_ = extraout_var_25._4_8_;
                  auVar38._0_8_ =
                       FloatVectorAdd(CONCAT44(extraout_r0_15,extraout_r0_15),
                                      CONCAT44(extraout_r0_16,extraout_r0_16),2);
                  auVar39._4_12_ = auVar38._4_12_;
                  auVar39._0_4_ = *(undefined4 *)(iVar13 + 0xc);
                  uVar50 = FixedToFP(auVar39._0_8_,0,0,0,0x20);
                  auVar40._0_8_ =
                       FloatVectorMult(CONCAT44(extraout_r0_17,extraout_r0_17),uVar50,2,0x20);
                  auVar40._8_8_ = auVar38._8_8_;
                  pvStack_284 = extraout_r0_14;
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
  pSStack_1e0 = (System_Collections_ArrayList *)(uVar52 >> 0x20);
  fStack_1ec = (float)uVar52;
  pUVar26 = (UnitUI *)(uVar1 >> 0x20);
  lVar53 = func_0x00e899f0();
  uVar9 = (uint)((ulonglong)lVar53 >> 0x20);
  pUVar23 = (UnitUI *)lVar53;
  pUStack_2cc = (UIImage *)(ResetUIWinConditionCmb + 1);
  pUVar29 = (UIComboBox *)0x141e5ac;
  ppFStack_2e8 = ppFVar28;
  pUStack_2d8 = pUVar25;
  pppuStack_2d0 = &ppuStack_1dc;
  if (cRam0141e5ac == '\0') {
    fStack_2e4 = (float)uVar50;
    pUStack_2e0 = (UIComboBox_UIItemIcon *)uVar1;
    pUStack_2dc = (UIComboBox_UIItemIcon *)((ulonglong)uVar50 >> 0x20);
    pUStack_2d4 = pUVar26;
    uVar7 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x49d);
    uVar1 = CONCAT44(pUStack_2d4,pUStack_2e0);
    uVar50 = CONCAT44(pUStack_2dc,fStack_2e4);
    *(undefined4 *)PTR_DAT_0127d408 = uVar7;
    cRam0141e5ac = '\x01';
  }
  pUStack_2d4 = (UnitUI *)(uVar1 >> 0x20);
  pUStack_2e0 = (UIComboBox_UIItemIcon *)uVar1;
  pUStack_2dc = (UIComboBox_UIItemIcon *)((ulonglong)uVar50 >> 0x20);
  fStack_2e4 = (float)uVar50;
  pSStack_314 = *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_310 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_30c = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar19 = (UIComboBox_UIItemIcon *)&pvStack_308;
  pvStack_308 = (void *)0x0;
  pvStack_318 = (void *)0x0;
  iVar12 = extraout_r2_00;
  pSStack_304 = pSStack_314;
  pUStack_300 = pUStack_310;
  pUStack_2fc = pUStack_30c;
  if (pUVar23[3].sDibInfo != (UIComboBox *)0x0) {
    UIComboBox::Clear(pUVar23[3].sDibInfo,(void *)0x0);
    pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    uVar1 = CONCAT44(pUStack_2d4,pUStack_2e0);
    uVar50 = CONCAT44(pUStack_2dc,fStack_2e4);
    if (pRVar8 != (Res2DManager *)0x0) {
      pUVar29 = pRVar8->vUI;
    }
    if (pRVar8 != (Res2DManager *)0x0 && pUVar29 != (UIComboBox *)0x0) {
      if ((Frame *)pUVar29->m_Id < (Frame *)0x5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar1 = CONCAT44(pUStack_2d4,pUStack_2e0);
      uVar50 = CONCAT44(pUStack_2dc,fStack_2e4);
      if (uVar9 != 0) {
        uVar11 = *(uint *)(uVar9 + 0xc);
        pUVar25 = *(UnitUI **)&pUVar29->m_Visible;
        if (uVar11 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar11 = *(uint *)(uVar9 + 0xc);
        }
        if (uVar11 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar1 = CONCAT44(pUStack_2d4,pUStack_2e0);
        uVar50 = CONCAT44(pUStack_2dc,fStack_2e4);
        pUVar26 = pUVar25;
        if (pUVar25 != (UnitUI *)0x0) {
          pUVar29 = (UIComboBox *)&pvStack_328;
          UVar31 = UnitUI::GetModulePositionRect
                             ((UnitUI *)pUVar29,(int)pUVar25,0,(uint)*(byte *)(uVar9 + 0x11),
                              (void *)(uint)*(byte *)(uVar9 + 0x12));
          pvStack_308 = pvStack_328;
          pSStack_304 = pSStack_324;
          pUStack_300 = pUStack_320;
          pUStack_2fc = pUStack_31c;
          __this_28.m_XMin = UnityEngine.Rect::get_y(UVar31,pUVar19);
          uVar1 = CONCAT44(pUStack_2d4,pUStack_2e0);
          uVar50 = CONCAT44(pUStack_2dc,fStack_2e4);
          __this_28.m_YMin = (float)extraout_var_32._0_4_;
          __this_28.m_Width = (float)extraout_var_32._4_4_;
          __this_28.m_Height = (float)extraout_var_32._8_4_;
          if (extraout_r2_00 != 0) {
            UnityEngine.Rect::get_height(__this_28,&pvStack_308);
            uVar1 = CONCAT44(pUStack_2d4,pUStack_2e0);
            uVar50 = CONCAT44(pUStack_2dc,fStack_2e4);
            auVar42._0_4_ = *(undefined4 *)(extraout_r2_00 + 0xc);
            auVar42._4_12_ = extraout_var_33;
            pUVar19 = pUVar23[3].sDibInfo;
            uVar51 = FixedToFP(auVar42._0_8_,0,0,0,0x20);
            uVar51 = FloatVectorMult(CONCAT44(extraout_r0_24,extraout_r0_24),uVar51,2,0x20);
            __this_29._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_23,extraout_r0_23),uVar51,2,0x20);
            __this_29.m_Width = 10.0;
            __this_29.m_Height = 10.0;
            if (10.0 <= (float)__this_29._0_8_) {
              __this_34.m_XMin = UnityEngine.Rect::get_x(__this_29,&pvStack_308);
              __this_34.m_YMin = (float)extraout_var_39._0_4_;
              __this_34.m_Width = (float)extraout_var_39._4_4_;
              __this_34.m_Height = (float)extraout_var_39._8_4_;
              __this_35.m_XMin = UnityEngine.Rect::get_y(__this_34,&pvStack_308);
              __this_35.m_YMin = (float)extraout_var_40._0_4_;
              __this_35.m_Width = (float)extraout_var_40._4_4_;
              __this_35.m_Height = (float)extraout_var_40._8_4_;
              __this_36.m_XMin = UnityEngine.Rect::get_height(__this_35,&pvStack_308);
              __this_36.m_YMin = (float)extraout_var_41._0_4_;
              __this_36.m_Width = (float)extraout_var_41._4_4_;
              __this_36.m_Height = (float)extraout_var_41._8_4_;
              __this_37.m_XMin = UnityEngine.Rect::get_width(__this_36,&pvStack_308);
              __this_37.m_YMin = (float)extraout_var_42._0_4_;
              __this_37.m_Width = (float)extraout_var_42._4_4_;
              __this_37.m_Height = (float)extraout_var_42._8_4_;
              UnityEngine.Rect::get_height(__this_37,&pvStack_308);
              uVar1 = CONCAT44(pUStack_2d4,pUStack_2e0);
              uVar50 = CONCAT44(pUStack_2dc,fStack_2e4);
              pUVar29 = extraout_r0_29;
              pUVar26 = pUVar23;
              lVar53 = CONCAT44(uVar9,&pvStack_308);
              if (pUVar19 != (UIComboBox_UIItemIcon *)0x0) {
                auVar45._0_4_ = *(undefined4 *)(extraout_r2_00 + 0xc);
                auVar45._4_12_ = extraout_var_43;
                uVar51 = FixedToFP(auVar45._0_8_,0,0,0,0x20);
                uVar50 = FloatVectorMult(CONCAT44(extraout_r0_29,extraout_r0_29),uVar51,2,0x20);
                FloatVectorSub(CONCAT44(extraout_r0_28,extraout_r0_28),uVar50,2,0x20);
                uVar50 = FloatVectorMult(CONCAT44(extraout_r0_30,extraout_r0_30),uVar51,2,0x20);
                UIComboBox::SetClipRect
                          ((UIComboBox *)pUVar19,(float)uVar50,(float)((ulonglong)uVar50 >> 0x20),
                           extraout_var_43._4_4_,extraout_var_43._8_4_,method_04);
LAB_0020605a:
                puVar4 = PTR_DAT_0127ef98;
                puVar2 = PTR_DAT_0127d408;
                puVar3 = PTR_DAT_0127ccd8;
                uVar11 = 0;
                while( true ) {
                  uVar1 = CONCAT44(pUStack_2d4,pUStack_2e0);
                  uVar50 = CONCAT44(pUStack_2dc,fStack_2e4);
                  pUVar29 = pUVar23[3].sDibInfo;
                  if (*(int *)(extraout_r2_00 + 0xc) <= (int)uVar11) break;
                  pUVar19 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
                  UIComboBox.UIItemIcon::_ctor(pUVar19,pUVar29,(void *)0x0);
                  uVar1 = CONCAT44(pUStack_2d4,pUStack_2e0);
                  uVar50 = CONCAT44(pUStack_2dc,fStack_2e4);
                  pUVar26 = pUVar23;
                  iVar12 = extraout_r2_00;
                  lVar53 = (ulonglong)uVar9 << 0x20;
                  if (pUVar19 == (UIComboBox_UIItemIcon *)0x0) goto LAB_0020629e;
                  uVar15 = *(uint *)(uVar9 + 0xc);
                  pUVar21 = pUVar19->m_background;
                  if (uVar15 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar15 = *(uint *)(uVar9 + 0xc);
                  }
                  if (uVar15 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar1 = CONCAT44(pUStack_2d4,pUStack_2e0);
                  uVar50 = CONCAT44(pUStack_2dc,fStack_2e4);
                  pUVar29 = (UIComboBox *)0x0;
                  lVar53 = (ulonglong)uVar9 << 0x20;
                  if (pUVar21 == (UIImage *)0x0) goto LAB_0020629e;
                  UIImage::AddObject(pUVar21,pUVar25,(uint)*(byte *)(uVar9 + 0x11),
                                     (uint)*(byte *)(uVar9 + 0x13),(void *)0x0);
                  uVar1 = CONCAT44(pUStack_2d4,pUStack_2e0);
                  uVar50 = CONCAT44(pUStack_2dc,fStack_2e4);
                  pUVar29 = (UIComboBox *)pUVar19->m_background;
                  lVar53 = (ulonglong)uVar9 << 0x20;
                  if (pUVar29 == (UIComboBox *)0x0) goto LAB_0020629e;
                  UVar31 = UIImage::GetObjectRect((UIImage *)(auStack_348 + 0x10),pUVar29);
                  UIImage::set_Rect((UIImage *)pUVar29,UVar31,(void *)auStack_348._16_4_);
                  pFVar22 = pUVar19->m_text;
                  if (*(uint *)(extraout_r2_00 + 0xc) <= uVar11) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar13 = *(int *)puVar3;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)puVar3;
                  }
                  uVar1 = CONCAT44(pUStack_2d4,pUStack_2e0);
                  uVar50 = CONCAT44(pUStack_2dc,fStack_2e4);
                  lVar53 = (ulonglong)uVar9 << 0x20;
                  if (pUVar19->m_background == (UIImage *)0x0) goto LAB_0020629e;
                  iVar13 = *(int *)(iVar13 + 0x50);
                  pUVar29 = (UIComboBox *)auStack_348;
                  pvVar20 = *(void **)(iVar13 + 0xf4);
                  iVar12 = *(int *)(iVar13 + 0xf8);
                  uVar7 = *(undefined4 *)(iVar13 + 0xfc);
                  pUVar26 = *(UnitUI **)(iVar13 + 0x100);
                  UVar31 = UIImage::get_Rect((UIImage *)pUVar29,pUVar19->m_background);
                  pvStack_318 = (void *)auStack_348._0_4_;
                  pSStack_314 = (System_Collections_ArrayList *)auStack_348._4_4_;
                  pUStack_310 = (UIComboBox_UIItemIcon *)auStack_348._8_4_;
                  pUStack_30c = (UIComboBox_UIItemIcon *)auStack_348._12_4_;
                  UnityEngine.Rect::get_width(UVar31,&pvStack_318);
                  uVar1 = CONCAT44(pUStack_2d4,pUStack_2e0);
                  uVar50 = CONCAT44(pUStack_2dc,fStack_2e4);
                  lVar53 = CONCAT44(pvVar20,uVar7);
                  if (pFVar22 == (FrUIText *)0x0) goto LAB_0020629e;
                  color_02._8_8_ = extraout_var_44._4_8_;
                  color_02.g = (float)extraout_r0_31;
                  color_02.r = (float)extraout_r0_31;
                  FrUIText::Set(pFVar22,*(System_String **)puVar2,
                                *(System_String **)(extraout_r2_00 + 0x10 + uVar11 * 4),color_02,
                                width_02,pvVar20);
                  uVar1 = CONCAT44(pUStack_2d4,pUStack_2e0);
                  uVar50 = CONCAT44(pUStack_2dc,fStack_2e4);
                  lVar53 = CONCAT44(pvVar20,uVar7);
                  if (pUVar19->m_text == (FrUIText *)0x0) goto LAB_0020629e;
                  FrUIText::set_AlignStyle(pUVar19->m_text,3,(void *)0x0);
                  uVar1 = CONCAT44(pUStack_2d4,pUStack_2e0);
                  uVar50 = CONCAT44(pUStack_2dc,fStack_2e4);
                  iVar12 = extraout_r2_00;
                  lVar53 = CONCAT44(uVar9,uVar7);
                  if (pUVar19->m_background == (UIImage *)0x0) goto LAB_0020629e;
                  pUVar29 = (UIComboBox *)pUVar19->m_text;
                  UVar31 = UIImage::get_Rect((UIImage *)(auStack_370 + 0x18),pUVar19->m_background);
                  uVar1 = CONCAT44(pUStack_2d4,pUStack_2e0);
                  uVar50 = CONCAT44(pUStack_2dc,fStack_2e4);
                  pUVar26 = pUVar23;
                  lVar53 = (ulonglong)uVar9 << 0x20;
                  if (pUVar29 == (UIComboBox *)0x0) goto LAB_0020629e;
                  FrUIText::set_Rect((FrUIText *)pUVar29,UVar31,(void *)auStack_370._24_4_);
                  uVar1 = CONCAT44(pUStack_2d4,pUStack_2e0);
                  uVar50 = CONCAT44(pUStack_2dc,fStack_2e4);
                  lVar53 = (ulonglong)uVar9 << 0x20;
                  if (pUVar23[3].sDibInfo == (void *)0x0) goto LAB_0020629e;
                  UIComboBox.UIItemIcon::SetClip
                            (pUVar19,UVar31,*(void **)((int)pUVar23[3].sDibInfo + 0x5c));
                  UIControl::set_Visible((UIControl *)pUVar19,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)pUVar19,false,(void *)0x0);
                  auStack_370._20_4_ = 0.0;
                  auStack_370._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar31._0_8_,UVar31.m_Width,UVar31.m_Height,auStack_370 + 0x10);
                  uVar1 = CONCAT44(pUStack_2d4,pUStack_2e0);
                  uVar50 = CONCAT44(pUStack_2dc,fStack_2e4);
                  (pUVar19->m_textOffsetLeftTop).x = (float)auStack_370._16_4_;
                  (pUVar19->m_textOffsetLeftTop).y = (float)auStack_370._20_4_;
                  lVar53 = (ulonglong)uVar9 << 0x20;
                  if (pUVar19->m_background == (UIImage *)0x0) goto LAB_0020629e;
                  UVar31 = UIImage::get_Rect((UIImage *)auStack_370,pUVar19->m_background);
                  UIComboBox.UIItemIcon::set_Rect(pUVar19,UVar31,(void *)auStack_370._0_4_);
                  uVar1 = CONCAT44(pUStack_2d4,pUStack_2e0);
                  uVar50 = CONCAT44(pUStack_2dc,fStack_2e4);
                  lVar53 = (ulonglong)uVar9 << 0x20;
                  if (pUVar23[3].sDibInfo == (void *)0x0) goto LAB_0020629e;
                  func_0x00e97d5c(&fStack_2f8,0x11);
                  (*pSStack_2f4->klass)(fStack_2f8,pUVar19);
                  uVar11 = uVar11 + 1;
                }
                pUVar26 = pUVar23;
                iVar12 = extraout_r2_00;
                lVar53 = (ulonglong)uVar9 << 0x20;
                if (pUVar29 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(pUVar29,0,(void *)0x0);
                  return;
                }
              }
            }
            else if (pUVar19 != (UIComboBox_UIItemIcon *)0x0) {
              UIComboBox::SetComboBox((UIComboBox *)pUVar19,0,(void *)0x0);
              pUVar19 = (UIComboBox_UIItemIcon *)&pvStack_308;
              __this_03 = pUVar23[3].sDibInfo;
              __this_30.m_XMin = UnityEngine.Rect::get_x(__this_29,pUVar19);
              __this_30.m_YMin = (float)extraout_var_34._0_4_;
              __this_30.m_Width = (float)extraout_var_34._4_4_;
              __this_30.m_Height = (float)extraout_var_34._8_4_;
              __this_31.m_XMin = UnityEngine.Rect::get_y(__this_30,pUVar19);
              __this_31.m_YMin = (float)extraout_var_35._0_4_;
              __this_31.m_Width = (float)extraout_var_35._4_4_;
              __this_31.m_Height = (float)extraout_var_35._8_4_;
              __this_32.m_XMin = UnityEngine.Rect::get_height(__this_31,pUVar19);
              __this_32.m_YMin = (float)extraout_var_36._0_4_;
              __this_32.m_Width = (float)extraout_var_36._4_4_;
              __this_32.m_Height = (float)extraout_var_36._8_4_;
              __this_33.m_XMin = UnityEngine.Rect::get_width(__this_32,pUVar19);
              __this_33.m_YMin = (float)extraout_var_37._0_4_;
              __this_33.m_Width = (float)extraout_var_37._4_4_;
              __this_33.m_Height = (float)extraout_var_37._8_4_;
              UnityEngine.Rect::get_height(__this_33,pUVar19);
              uVar1 = CONCAT44(pUStack_2d4,pUStack_2e0);
              uVar50 = CONCAT44(pUStack_2dc,fStack_2e4);
              pUVar29 = extraout_r0_26;
              pUVar26 = (UnitUI *)0x0;
              lVar53 = CONCAT44(uVar9,extraout_r0_25);
              if (__this_03 != (UIComboBox *)0x0) {
                auVar43._8_8_ = extraout_var_38._4_8_;
                auVar43._0_8_ =
                     FloatVectorAdd(CONCAT44(extraout_r0_25,extraout_r0_25),
                                    CONCAT44(extraout_r0_26,extraout_r0_26),2);
                auVar44._4_12_ = auVar43._4_12_;
                auVar44._0_4_ = *(undefined4 *)(extraout_r2_00 + 0xc);
                uVar50 = FixedToFP(auVar44._0_8_,0,0,0,0x20);
                uVar50 = FloatVectorMult(CONCAT44(extraout_r0_27,extraout_r0_27),uVar50,2,0x20);
                UIComboBox::SetClipRect
                          (__this_03,(float)uVar50,(float)((ulonglong)uVar50 >> 0x20),
                           extraout_var_38._4_4_,extraout_var_38._8_4_,method_03);
                goto LAB_0020605a;
              }
            }
          }
        }
      }
    }
  }
LAB_0020629e:
  pUStack_2d4 = (UnitUI *)(uVar1 >> 0x20);
  pUStack_2e0 = (UIComboBox_UIItemIcon *)uVar1;
  pUStack_2dc = (UIComboBox_UIItemIcon *)((ulonglong)uVar50 >> 0x20);
  fStack_2e4 = (float)uVar50;
  uVar50 = func_0x00e899f0();
  iVar13 = (int)((ulonglong)uVar50 >> 0x20);
  ppvVar16 = (void **)uVar50;
  uStack_3bc = 0x2062a3;
  pvVar20 = (void *)0x141e5b0;
  pUStack_3d8 = pUVar19;
  iStack_3d0 = iVar12;
  pUStack_3cc = pUVar29;
  pUStack_3c4 = pUVar26;
  ppppuStack_3c0 = &pppuStack_2d0;
  if (cRam0141e5b0 == '\0') {
    uStack_3d4 = (int)((ulonglong)lVar53 >> 0x20);
    uStack_3c8 = (int)lVar53;
    uVar7 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x49d);
    lVar53 = CONCAT44(uStack_3d4,uStack_3c8);
    *(undefined4 *)PTR_DAT_0127d408 = uVar7;
    cRam0141e5b0 = '\x01';
  }
  uStack_3d4 = (undefined4)((ulonglong)lVar53 >> 0x20);
  uStack_3c8 = (undefined4)lVar53;
  UStack_418.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_400 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_3fc = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_3f8 = (void *)0x0;
  UStack_418.vModule = (void *)0x0;
  method_07 = ppvVar16;
  pvStack_3f4 = UStack_418.sDibInfo;
  pAStack_3f0 = pAStack_400;
  pFStack_3ec = pFStack_3fc;
  if (ppvVar16[0x18] != (UIComboBox *)0x0) {
    UIComboBox::Clear(ppvVar16[0x18],(void *)0x0);
    pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    lVar53 = CONCAT44(uStack_3d4,uStack_3c8);
    if (pRVar8 != (Res2DManager *)0x0) {
      pvVar20 = pRVar8->vUI;
    }
    if (pRVar8 != (Res2DManager *)0x0 && pvVar20 != (void *)0x0) {
      if (*(uint *)((int)pvVar20 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      lVar53 = CONCAT44(uStack_3d4,uStack_3c8);
      if (iVar13 != 0) {
        uVar9 = *(uint *)(iVar13 + 0xc);
        pUVar25 = *(UnitUI **)((int)pvVar20 + 0x20);
        if (uVar9 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = *(uint *)(iVar13 + 0xc);
        }
        if (uVar9 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        lVar53 = CONCAT44(uStack_3d4,uStack_3c8);
        if (pUVar25 != (UnitUI *)0x0) {
          UVar31 = UnitUI::GetModulePositionRect
                             (&UStack_418,(int)pUVar25,0,(uint)*(byte *)(iVar13 + 0x11),
                              (void *)(uint)*(byte *)(iVar13 + 0x12));
          pvStack_3f8 = UStack_418.klass;
          pvStack_3f4 = UStack_418.monitor;
          pAStack_3f0 = UStack_418.vAnim;
          pFStack_3ec = UStack_418.vFrame;
          __this_38.m_XMin = UnityEngine.Rect::get_y(UVar31,&pvStack_3f8);
          lVar53 = CONCAT44(uStack_3d4,uStack_3c8);
          __this_38.m_YMin = (float)extraout_var_45._0_4_;
          __this_38.m_Width = (float)extraout_var_45._4_4_;
          __this_38.m_Height = (float)extraout_var_45._8_4_;
          if (extraout_r2_01 != 0) {
            UnityEngine.Rect::get_height(__this_38,&pvStack_3f8);
            lVar53 = CONCAT44(uStack_3d4,uStack_3c8);
            auVar46._0_4_ = *(undefined4 *)(extraout_r2_01 + 0xc);
            auVar46._4_12_ = extraout_var_46;
            pUVar29 = ppvVar16[0x18];
            uVar50 = FixedToFP(auVar46._0_8_,0,0,0,0x20);
            uVar50 = FloatVectorMult(CONCAT44(extraout_r0_33,extraout_r0_33),uVar50,2,0x20);
            __this_39._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_32,extraout_r0_32),uVar50,2,0x20);
            __this_39.m_Width = 10.0;
            __this_39.m_Height = 10.0;
            if (10.0 <= (float)__this_39._0_8_) {
              method_07 = &pvStack_3f8;
              __this_44.m_XMin = UnityEngine.Rect::get_x(__this_39,method_07);
              __this_44.m_YMin = (float)extraout_var_52._0_4_;
              __this_44.m_Width = (float)extraout_var_52._4_4_;
              __this_44.m_Height = (float)extraout_var_52._8_4_;
              __this_45.m_XMin = UnityEngine.Rect::get_y(__this_44,method_07);
              __this_45.m_YMin = (float)extraout_var_53._0_4_;
              __this_45.m_Width = (float)extraout_var_53._4_4_;
              __this_45.m_Height = (float)extraout_var_53._8_4_;
              __this_46.m_XMin = UnityEngine.Rect::get_height(__this_45,method_07);
              __this_46.m_YMin = (float)extraout_var_54._0_4_;
              __this_46.m_Width = (float)extraout_var_54._4_4_;
              __this_46.m_Height = (float)extraout_var_54._8_4_;
              __this_47.m_XMin = UnityEngine.Rect::get_width(__this_46,method_07);
              __this_47.m_YMin = (float)extraout_var_55._0_4_;
              __this_47.m_Width = (float)extraout_var_55._4_4_;
              __this_47.m_Height = (float)extraout_var_55._8_4_;
              UnityEngine.Rect::get_height(__this_47,method_07);
              lVar53 = CONCAT44(uStack_3d4,uStack_3c8);
              if (pUVar29 == (UIComboBox *)0x0) goto LAB_00206736;
              auVar49._0_4_ = *(undefined4 *)(extraout_r2_01 + 0xc);
              auVar49._4_12_ = extraout_var_56;
              uVar51 = FixedToFP(auVar49._0_8_,0,0,0,0x20);
              uVar50 = FloatVectorMult(CONCAT44(extraout_r0_38,extraout_r0_38),uVar51,2,0x20);
              FloatVectorSub(CONCAT44(extraout_r0_37,extraout_r0_37),uVar50,2,0x20);
              uVar50 = FloatVectorMult(CONCAT44(extraout_r0_39,extraout_r0_39),uVar51,2,0x20);
              UIComboBox::SetClipRect
                        (pUVar29,(float)uVar50,(float)((ulonglong)uVar50 >> 0x20),
                         extraout_var_56._4_4_,extraout_var_56._8_4_,method_06);
            }
            else {
              if (pUVar29 == (UIComboBox *)0x0) goto LAB_00206736;
              UIComboBox::SetComboBox(pUVar29,0,(void *)0x0);
              pUVar29 = ppvVar16[0x18];
              __this_40.m_XMin = UnityEngine.Rect::get_x(__this_39,&pvStack_3f8);
              __this_40.m_YMin = (float)extraout_var_47._0_4_;
              __this_40.m_Width = (float)extraout_var_47._4_4_;
              __this_40.m_Height = (float)extraout_var_47._8_4_;
              __this_41.m_XMin = UnityEngine.Rect::get_y(__this_40,&pvStack_3f8);
              __this_41.m_YMin = (float)extraout_var_48._0_4_;
              __this_41.m_Width = (float)extraout_var_48._4_4_;
              __this_41.m_Height = (float)extraout_var_48._8_4_;
              __this_42.m_XMin = UnityEngine.Rect::get_height(__this_41,&pvStack_3f8);
              __this_42.m_YMin = (float)extraout_var_49._0_4_;
              __this_42.m_Width = (float)extraout_var_49._4_4_;
              __this_42.m_Height = (float)extraout_var_49._8_4_;
              __this_43.m_XMin = UnityEngine.Rect::get_width(__this_42,&pvStack_3f8);
              __this_43.m_YMin = (float)extraout_var_50._0_4_;
              __this_43.m_Width = (float)extraout_var_50._4_4_;
              __this_43.m_Height = (float)extraout_var_50._8_4_;
              UnityEngine.Rect::get_height(__this_43,&pvStack_3f8);
              lVar53 = CONCAT44(uStack_3d4,uStack_3c8);
              method_07 = extraout_r0_34;
              if (pUVar29 == (UIComboBox *)0x0) goto LAB_00206736;
              auVar47._8_8_ = extraout_var_51._4_8_;
              auVar47._0_8_ =
                   FloatVectorAdd(CONCAT44(extraout_r0_34,extraout_r0_34),
                                  CONCAT44(extraout_r0_35,extraout_r0_35),2);
              auVar48._4_12_ = auVar47._4_12_;
              auVar48._0_4_ = *(undefined4 *)(extraout_r2_01 + 0xc);
              uVar50 = FixedToFP(auVar48._0_8_,0,0,0,0x20);
              uVar50 = FloatVectorMult(CONCAT44(extraout_r0_36,extraout_r0_36),uVar50,2,0x20);
              UIComboBox::SetClipRect
                        (pUVar29,(float)uVar50,(float)((ulonglong)uVar50 >> 0x20),
                         extraout_var_51._4_4_,extraout_var_51._8_4_,method_05);
            }
            puVar4 = PTR_DAT_0127ef98;
            puVar2 = PTR_DAT_0127d408;
            puVar3 = PTR_DAT_0127ccd8;
            uVar9 = 0;
            while( true ) {
              lVar53 = CONCAT44(uStack_3d4,uStack_3c8);
              method_07 = (void **)0x0;
              pUVar29 = ppvVar16[0x18];
              if (*(int *)(extraout_r2_01 + 0xc) <= (int)uVar9) break;
              pUVar19 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
              UIComboBox.UIItemIcon::_ctor(pUVar19,pUVar29,(void *)0x0);
              lVar53 = CONCAT44(uStack_3d4,uStack_3c8);
              if (pUVar19 == (UIComboBox_UIItemIcon *)0x0) goto LAB_00206736;
              uVar11 = *(uint *)(iVar13 + 0xc);
              pUVar21 = pUVar19->m_background;
              if (uVar11 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar11 = *(uint *)(iVar13 + 0xc);
              }
              if (uVar11 < 4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              lVar53 = CONCAT44(uStack_3d4,uStack_3c8);
              if (pUVar21 == (UIImage *)0x0) goto LAB_00206736;
              UIImage::AddObject(pUVar21,pUVar25,(uint)*(byte *)(iVar13 + 0x11),
                                 (uint)*(byte *)(iVar13 + 0x13),(void *)0x0);
              lVar53 = CONCAT44(uStack_3d4,uStack_3c8);
              pUVar21 = pUVar19->m_background;
              if (pUVar21 == (UIImage *)0x0) goto LAB_00206736;
              UVar31 = UIImage::GetObjectRect((UIImage *)(auStack_438 + 0x10),pUVar21);
              UIImage::set_Rect(pUVar21,UVar31,(void *)auStack_438._16_4_);
              pFVar22 = pUVar19->m_text;
              if (*(uint *)(extraout_r2_01 + 0xc) <= uVar9) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar12 = *(int *)puVar3;
              if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar12 = *(int *)puVar3;
              }
              lVar53 = CONCAT44(uStack_3d4,uStack_3c8);
              if (pUVar19->m_background == (UIImage *)0x0) goto LAB_00206736;
              pvVar20 = *(void **)(*(int *)(iVar12 + 0x50) + 0xf4);
              method_07 = *(void ***)(*(int *)(iVar12 + 0x50) + 0xfc);
              UVar31 = UIImage::get_Rect((UIImage *)auStack_438,pUVar19->m_background);
              UStack_418.vModule = (void *)auStack_438._0_4_;
              UStack_418.sDibInfo = (void *)auStack_438._4_4_;
              pAStack_400 = (Anim *)auStack_438._8_4_;
              pFStack_3fc = (Frame *)auStack_438._12_4_;
              UnityEngine.Rect::get_width(UVar31,&UStack_418.vModule);
              lVar53 = CONCAT44(uStack_3d4,uStack_3c8);
              if (pFVar22 == (FrUIText *)0x0) goto LAB_00206736;
              color_03._8_8_ = extraout_var_57._4_8_;
              color_03.g = (float)extraout_r0_40;
              color_03.r = (float)extraout_r0_40;
              FrUIText::Set(pFVar22,*(System_String **)puVar2,
                            *(System_String **)(extraout_r2_01 + 0x10 + uVar9 * 4),color_03,width_03
                            ,pvVar20);
              lVar53 = CONCAT44(uStack_3d4,uStack_3c8);
              if (pUVar19->m_text == (FrUIText *)0x0) goto LAB_00206736;
              FrUIText::set_AlignStyle(pUVar19->m_text,3,(void *)0x0);
              lVar53 = CONCAT44(uStack_3d4,uStack_3c8);
              if (pUVar19->m_background == (UIImage *)0x0) goto LAB_00206736;
              pFVar22 = pUVar19->m_text;
              UVar31 = UIImage::get_Rect((UIImage *)(auStack_460 + 0x18),pUVar19->m_background);
              lVar53 = CONCAT44(uStack_3d4,uStack_3c8);
              method_07 = (void **)0x0;
              if (pFVar22 == (FrUIText *)0x0) goto LAB_00206736;
              FrUIText::set_Rect(pFVar22,UVar31,(void *)auStack_460._24_4_);
              lVar53 = CONCAT44(uStack_3d4,uStack_3c8);
              if (ppvVar16[0x17] == (void *)0x0) goto LAB_00206736;
              UIComboBox.UIItemIcon::SetClip(pUVar19,UVar31,*(void **)((int)ppvVar16[0x17] + 0x5c));
              UIControl::set_Visible((UIControl *)pUVar19,false,(void *)0x0);
              UIControl::set_Enable((UIControl *)pUVar19,false,(void *)0x0);
              auStack_460._20_4_ = 0.0;
              auStack_460._16_4_ = 0.0;
              UnityEngine.Vector2::_ctor
                        (UVar31._0_8_,UVar31.m_Width,UVar31.m_Height,auStack_460 + 0x10);
              lVar53 = CONCAT44(uStack_3d4,uStack_3c8);
              (pUVar19->m_textOffsetLeftTop).x = (float)auStack_460._16_4_;
              (pUVar19->m_textOffsetLeftTop).y = (float)auStack_460._20_4_;
              if (pUVar19->m_background == (UIImage *)0x0) goto LAB_00206736;
              UVar31 = UIImage::get_Rect((UIImage *)auStack_460,pUVar19->m_background);
              UIComboBox.UIItemIcon::set_Rect(pUVar19,UVar31,(void *)auStack_460._0_4_);
              lVar53 = CONCAT44(uStack_3d4,uStack_3c8);
              if (ppvVar16[0x18] == (void *)0x0) goto LAB_00206736;
              func_0x00e97d5c(&uStack_3e8,0x11);
              (*(code *)*puStack_3e4)(uStack_3e8,pUVar19);
              uVar9 = uVar9 + 1;
            }
            if (pUVar29 != (UIComboBox *)0x0) {
              UIComboBox::SetSelection(pUVar29,0,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_00206736:
  uStack_3d4 = (undefined4)((ulonglong)lVar53 >> 0x20);
  uStack_3c8 = (undefined4)lVar53;
  iVar12 = func_0x00e899f0();
  pvStack_50c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_508 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_504 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auStack_530._16_8_ = ZEXT48(pvStack_50c) << 0x20;
  auStack_530._28_4_ = fStack_504;
  auStack_530._24_4_ = pvStack_508;
  pvStack_4f0 = (void *)0x0;
  pvStack_500 = (void *)0x0;
  pvStack_510 = (void *)0x0;
  pvStack_4fc = pvStack_50c;
  pvStack_4f8 = pvStack_508;
  fStack_4f4 = fStack_504;
  pvStack_4ec = pvStack_50c;
  pvStack_4e8 = pvStack_508;
  fStack_4e4 = fStack_504;
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 != (Res2DManager *)0x0) {
    method_07 = pRVar8->vUI;
  }
  if (pRVar8 != (Res2DManager *)0x0 && method_07 != (void **)0x0) {
    if (method_07[3] < (void *)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UISliderSwitch **)(iVar12 + 0x68) != (UISliderSwitch *)0x0) {
      pUVar25 = method_07[8];
      UISliderSwitch::SetBackground(*(UISliderSwitch **)(iVar12 + 0x68),pUVar25,6,9,(void *)0x0);
      if (*(UISliderSwitch **)(iVar12 + 0x68) != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider(*(UISliderSwitch **)(iVar12 + 0x68),pUVar25,6,8,(void *)0x0);
        pUVar24 = *(UISliderSwitch **)(iVar12 + 0x68);
        pUVar21 = extraout_r1;
        if (pUVar24 != (UISliderSwitch *)0x0) {
          pUVar21 = pUVar24->backgroundImg;
        }
        if (pUVar24 != (UISliderSwitch *)0x0 && pUVar21 != (UIImage *)0x0) {
          UVar31 = UIImage::get_Rect((UIImage *)auStack_530,pUVar21);
          pvStack_4f0 = (void *)auStack_530._0_4_;
          pvStack_4ec = (void *)auStack_530._4_4_;
          pvStack_4e8 = (void *)auStack_530._8_4_;
          fStack_4e4 = (float)auStack_530._12_4_;
          UnityEngine.Rect::get_x(UVar31,&pvStack_4f0);
          iVar13 = *(int *)(iVar12 + 0x68);
          pvVar20 = extraout_r1_00;
          if (iVar13 != 0) {
            pvVar20 = *(void **)(iVar13 + 0x54);
          }
          if (iVar13 != 0 && pvVar20 != (void *)0x0) {
            UVar31 = UIImage::get_Rect((UIImage *)(auStack_550 + 0x10),pvVar20);
            pvStack_500 = (void *)auStack_550._16_4_;
            pvStack_4fc = pvStack_53c;
            pvStack_4f8 = pvStack_538;
            fStack_4f4 = fStack_534;
            UnityEngine.Rect::get_y(UVar31,&pvStack_500);
            iVar13 = *(int *)(iVar12 + 0x68);
            pvVar20 = extraout_r1_01;
            if (iVar13 != 0) {
              pvVar20 = *(void **)(iVar13 + 0x54);
            }
            if (iVar13 != 0 && pvVar20 != (void *)0x0) {
              UVar31 = UIImage::get_Rect((UIImage *)auStack_550,pvVar20);
              pvStack_510 = (void *)auStack_550._0_4_;
              pvStack_50c = (void *)auStack_550._4_4_;
              pvStack_508 = (void *)auStack_550._8_4_;
              fStack_504 = (float)auStack_550._12_4_;
              UnityEngine.Rect::get_width(UVar31,&pvStack_510);
              iVar13 = *(int *)(iVar12 + 0x68);
              pvVar20 = (void *)0x0;
              if (iVar13 != 0) {
                pvVar20 = *(void **)(iVar13 + 0x54);
              }
              if (iVar13 != 0 && pvVar20 != (void *)0x0) {
                UVar31 = UIImage::get_Rect((UIImage *)(auStack_570 + 0x10),pvVar20);
                FloatVectorAdd(CONCAT44(extraout_r0_42,extraout_r0_42),0xc0000000c0000000,2);
                uVar50 = FloatVectorAdd(CONCAT44(extraout_r0_41,extraout_r0_41),0x3f8000003f800000,2
                                       );
                auStack_530._16_8_ = auStack_570._16_8_;
                auStack_530._24_8_ = auStack_570._24_8_;
                x = UnityEngine.Rect::get_height(UVar31,auStack_530 + 0x10);
                UISliderSwitch::SetClipRect
                          (pUVar24,x,extraout_var_58._0_4_,extraout_var_58._4_4_,
                           extraout_var_58._8_4_,(void *)uVar50);
                pUVar24 = *(UISliderSwitch **)(iVar12 + 0x68);
                pUVar21 = extraout_r1_02;
                if (pUVar24 != (UISliderSwitch *)0x0) {
                  pUVar21 = pUVar24->backgroundImg;
                }
                if (pUVar24 != (UISliderSwitch *)0x0 && pUVar21 != (UIImage *)0x0) {
                  UVar31 = UIImage::get_Rect((UIImage *)auStack_570,pUVar21);
                  rct.m_XMin = UVar31.m_Height;
                  rct.m_YMin = (float)extraout_s4;
                  rct.m_Height = (float)extraout_s6;
                  rct.m_Width = (float)extraout_s5;
                  UISliderSwitch::SetScroller
                            (pUVar24,UVar31.m_XMin,UVar31.m_YMin,UVar31.m_Width,rct,(void *)0x0);
                  if (*(UISliderSwitch **)(iVar12 + 0x68) != (UISliderSwitch *)0x0) {
                    UISliderSwitch::SetSelection(*(UISliderSwitch **)(iVar12 + 0x68),0,(void *)0x0);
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
  iVar12 = func_0x00e899f0();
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
    bVar6 = GameMode::IsCoopMode(__this_01,*(int *)(iVar12 + 0x84),(void *)0x0);
    if (!bVar6) goto LAB_002069f6;
    if (*(UIControl **)(iVar12 + 0x58) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)(iVar12 + 0x58),true,(void *)0x0);
      if (*(UIControl **)(iVar12 + 0x58) != (UIControl *)0x0) {
        UIControl::set_Enable(*(UIControl **)(iVar12 + 0x58),true,(void *)0x0);
        if (*(UIControl **)(iVar12 + 0x50) != (UIControl *)0x0) {
          UIControl::set_Visible(*(UIControl **)(iVar12 + 0x50),true,(void *)0x0);
          if (*(UIControl **)(iVar12 + 0x50) != (UIControl *)0x0) {
            UIControl::set_Enable(*(UIControl **)(iVar12 + 0x50),true,(void *)0x0);
            if (*(UIControl **)(iVar12 + 0x54) != (UIControl *)0x0) {
              UIControl::set_Visible(*(UIControl **)(iVar12 + 0x54),false,(void *)0x0);
              if (*(UIControl **)(iVar12 + 0x54) != (UIControl *)0x0) {
                UIControl::set_Enable(*(UIControl **)(iVar12 + 0x54),false,(void *)0x0);
                if (*(UIComboBox **)(iVar12 + 0x54) != (UIComboBox *)0x0) {
                  UIComboBox::SetState(*(UIComboBox **)(iVar12 + 0x54),3,(void *)0x0);
                  if (*(UIControl **)(iVar12 + 0x5c) != (UIControl *)0x0) {
                    UIControl::set_Visible(*(UIControl **)(iVar12 + 0x5c),false,(void *)0x0);
                    if (*(UIControl **)(iVar12 + 0x60) != (UIControl *)0x0) {
                      UIControl::set_Visible(*(UIControl **)(iVar12 + 0x60),false,(void *)0x0);
                      if (*(UIControl **)(iVar12 + 0x68) != (UIControl *)0x0) {
                        UIControl::set_Visible(*(UIControl **)(iVar12 + 0x68),false,(void *)0x0);
                        if (*(int *)(iVar12 + 100) != 0) {
                          *(undefined1 *)(*(int *)(iVar12 + 100) + 0x20) = 0;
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
                    } while (*(UIControl **)(iVar12 + 0x54) == (UIControl *)0x0);
                    UIControl::set_Visible(*(UIControl **)(iVar12 + 0x54),true,(void *)0x0);
                  } while (*(UIControl **)(iVar12 + 0x54) == (UIControl *)0x0);
                  UIControl::set_Enable(*(UIControl **)(iVar12 + 0x54),true,(void *)0x0);
                } while (*(UIControl **)(iVar12 + 0x50) == (UIControl *)0x0);
                UIControl::set_Visible(*(UIControl **)(iVar12 + 0x50),false,(void *)0x0);
              } while (*(UIControl **)(iVar12 + 0x50) == (UIControl *)0x0);
              UIControl::set_Enable(*(UIControl **)(iVar12 + 0x50),false,(void *)0x0);
            } while (*(UIComboBox **)(iVar12 + 0x50) == (UIComboBox *)0x0);
            UIComboBox::SetState(*(UIComboBox **)(iVar12 + 0x50),3,(void *)0x0);
          } while (*(UIControl **)(iVar12 + 0x58) == (UIControl *)0x0);
          UIControl::set_Visible(*(UIControl **)(iVar12 + 0x58),false,(void *)0x0);
        } while (*(UIControl **)(iVar12 + 0x58) == (UIControl *)0x0);
        UIControl::set_Enable(*(UIControl **)(iVar12 + 0x58),false,(void *)0x0);
      } while (*(UIComboBox **)(iVar12 + 0x58) == (UIComboBox *)0x0);
      UIComboBox::SetState(*(UIComboBox **)(iVar12 + 0x58),3,(void *)0x0);
    } while (*(UIControl **)(iVar12 + 0x5c) == (UIControl *)0x0);
    UIControl::set_Visible(*(UIControl **)(iVar12 + 0x5c),true,(void *)0x0);
  } while (*(UIControl **)(iVar12 + 0x60) == (UIControl *)0x0);
  UIControl::set_Visible(*(UIControl **)(iVar12 + 0x60),true,(void *)0x0);
  if ((*(uint *)(iVar12 + 0x84) < 10) && ((1 << (*(uint *)(iVar12 + 0x84) & 0xff) & 0x330U) != 0)) {
    if (*(UIControl **)(iVar12 + 0x68) == (UIControl *)0x0) goto LAB_002069f2;
    UIControl::set_Visible(*(UIControl **)(iVar12 + 0x68),true,(void *)0x0);
    __this_02 = *(UIControl **)(iVar12 + 100);
    if (__this_02 == (UIControl *)0x0) goto LAB_002069f2;
    bVar6 = true;
  }
  else {
    if (*(UIControl **)(iVar12 + 0x68) == (UIControl *)0x0) goto LAB_002069f2;
    UIControl::set_Visible(*(UIControl **)(iVar12 + 0x68),false,(void *)0x0);
    __this_02 = *(UIControl **)(iVar12 + 100);
    if (__this_02 == (UIControl *)0x0) goto LAB_002069f2;
    bVar6 = false;
  }
  UIControl::set_Visible(__this_02,bVar6,(void *)0x0);
  if ((*(uint *)(iVar12 + 0x84) < 10) && ((1 << (*(uint *)(iVar12 + 0x84) & 0xff) & 0x360U) != 0)) {
    if (*(UIComboBox **)(iVar12 + 0x5c) != (UIComboBox *)0x0) {
      UIComboBox::SetSelection(*(UIComboBox **)(iVar12 + 0x5c),1,(void *)0x0);
      if (*(UIControl **)(iVar12 + 0x60) != (UIControl *)0x0) {
        UIControl::set_Enable(*(UIControl **)(iVar12 + 0x60),true,(void *)0x0);
        iVar13 = *(int *)(iVar12 + 0x5c);
        if (iVar13 != 0) {
          uVar17 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  else {
    iVar13 = *(int *)(iVar12 + 0x5c);
    if (iVar13 != 0) {
      uVar17 = 1;
code_r0x000ee728:
      *(undefined1 *)(iVar13 + 0x21) = uVar17;
      return;
    }
  }
  goto LAB_002069f2;
}
