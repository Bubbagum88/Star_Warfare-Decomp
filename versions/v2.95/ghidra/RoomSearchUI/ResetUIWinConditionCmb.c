// RoomSearchUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RoomSearchUI__ResetUIWinConditionCmb (RoomSearchUI_o* __this, System_Byte_array* resIndex, System_String_array* str, const MethodInfo* method);
// RVA 0x201e0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomSearchUI::ResetUIWinConditionCmb
               (RoomSearchUI *__this,void *resIndex,void *str,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  Res2DManager *pRVar6;
  uint uVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  void *method_00;
  RoomSearchUI *extraout_r0_01;
  UIComboBox *extraout_r0_02;
  undefined4 extraout_r0_03;
  void *method_01;
  undefined4 extraout_r0_04;
  UIComboBox *extraout_r0_05;
  undefined4 extraout_r0_06;
  uint uVar8;
  FrUIText *pFVar9;
  int iVar10;
  undefined4 extraout_r0_07;
  void **ppvVar11;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  void *method_02;
  void **extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  void *method_03;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  undefined4 extraout_r0_15;
  int iVar12;
  undefined4 extraout_r0_16;
  undefined4 extraout_r0_17;
  undefined4 extraout_r0_18;
  GameApp *__this_00;
  GameMode *__this_01;
  UIControl *__this_02;
  undefined1 uVar13;
  UIImage *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  UIImage *extraout_r1_02;
  int extraout_r2;
  UIComboBox *pUVar14;
  UIImage *pUVar15;
  void *pvVar16;
  RoomSearchUI *method_04;
  void **method_05;
  UISliderSwitch *pUVar17;
  RoomSearchUI *unaff_r6;
  RoomSearchUI *ui;
  UIComboBox *__this_03;
  UnitUI *pUVar18;
  UIComboBox_UIItemIcon *pUVar19;
  void *pvVar20;
  void *pvVar21;
  float x;
  UnityEngine_Rect UVar22;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar23 [16];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_05 [12];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_10 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_11 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_13 [12];
  undefined1 auVar27 [16];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_18 [12];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_23 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_24 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_25 [12];
  float width;
  float width_00;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 uVar31;
  undefined8 uVar32;
  UnityEngine_Rect rct;
  undefined1 auStack_2b0 [32];
  undefined1 auStack_290 [20];
  void *pvStack_27c;
  void *pvStack_278;
  float fStack_274;
  undefined1 auStack_270 [32];
  void *pvStack_250;
  void *pvStack_24c;
  void *pvStack_248;
  float fStack_244;
  void *pvStack_240;
  void *pvStack_23c;
  void *pvStack_238;
  float fStack_234;
  void *pvStack_230;
  void *pvStack_22c;
  void *pvStack_228;
  float fStack_224;
  undefined1 auStack_198 [40];
  undefined1 auStack_170 [32];
  UnitUI UStack_150;
  Anim *pAStack_138;
  Frame *pFStack_134;
  void *pvStack_130;
  void *pvStack_12c;
  Anim *pAStack_128;
  Frame *pFStack_124;
  undefined4 uStack_120;
  undefined4 *puStack_11c;
  UIComboBox_UIItemIcon *pUStack_110;
  void *pvStack_10c;
  void *pvStack_108;
  UIComboBox *pUStack_104;
  RoomSearchUI *pRStack_100;
  RoomSearchUI *pRStack_fc;
  undefined1 *puStack_f8;
  undefined4 uStack_f4;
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
  
  pUVar14 = (UIComboBox *)0x141e5ac;
  if (cRam0141e5ac == '\0') {
    uVar5 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar5;
    cRam0141e5ac = '\x01';
  }
  pSStack_4c = *(System_Collections_ArrayList **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_48 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_44 = *(UIComboBox_UIItemIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar19 = (UIComboBox_UIItemIcon *)&pvStack_40;
  pvStack_40 = (void *)0x0;
  pvStack_50 = (void *)0x0;
  method_04 = __this;
  pvVar20 = resIndex;
  pvVar21 = str;
  pSStack_3c = pSStack_4c;
  pUStack_38 = pUStack_48;
  pUStack_34 = pUStack_44;
  if (__this->winConditionCmb != (UIComboBox *)0x0) {
    UIComboBox::Clear(__this->winConditionCmb,(void *)0x0);
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      pUVar14 = pRVar6->vUI;
    }
    if (pRVar6 != (Res2DManager *)0x0 && pUVar14 != (UIComboBox *)0x0) {
      if ((Frame *)pUVar14->m_Id < (Frame *)0x5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (resIndex != (void *)0x0) {
        uVar7 = *(uint *)((int)resIndex + 0xc);
        ui = *(RoomSearchUI **)&pUVar14->m_Visible;
        if (uVar7 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar7 = *(uint *)((int)resIndex + 0xc);
        }
        if (uVar7 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r6 = ui;
        if (ui != (RoomSearchUI *)0x0) {
          pUVar14 = (UIComboBox *)(auStack_70 + 0x10);
          UVar22 = UnitUI::GetModulePositionRect
                             ((UnitUI *)pUVar14,(int)ui,0,(uint)*(byte *)((int)resIndex + 0x11),
                              (void *)(uint)*(byte *)((int)resIndex + 0x12));
          pvStack_40 = (void *)auStack_70._16_4_;
          pSStack_3c = (System_Collections_ArrayList *)auStack_70._20_4_;
          pUStack_38 = (UIComboBox_UIItemIcon *)auStack_70._24_4_;
          pUStack_34 = (UIComboBox_UIItemIcon *)auStack_70._28_4_;
          UVar22.m_XMin = UnityEngine.Rect::get_y(UVar22,pUVar19);
          UVar22.m_YMin = (float)extraout_var._0_4_;
          UVar22.m_Width = (float)extraout_var._4_4_;
          UVar22.m_Height = (float)extraout_var._8_4_;
          if (str != (void *)0x0) {
            UnityEngine.Rect::get_height(UVar22,&pvStack_40);
            auVar23._0_4_ = *(undefined4 *)((int)str + 0xc);
            auVar23._4_12_ = extraout_var_00;
            pUVar19 = (UIComboBox_UIItemIcon *)__this->winConditionCmb;
            uVar31 = FixedToFP(auVar23._0_8_,0,0,0,0x20);
            uVar31 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar31,2,0x20);
            __this_04._0_8_ = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),uVar31,2,0x20);
            __this_04.m_Width = 10.0;
            __this_04.m_Height = 10.0;
            if (10.0 <= (float)__this_04._0_8_) {
              method_04 = (RoomSearchUI *)&pvStack_40;
              __this_09.m_XMin = UnityEngine.Rect::get_x(__this_04,method_04);
              __this_09.m_YMin = (float)extraout_var_06._0_4_;
              __this_09.m_Width = (float)extraout_var_06._4_4_;
              __this_09.m_Height = (float)extraout_var_06._8_4_;
              __this_10.m_XMin = UnityEngine.Rect::get_y(__this_09,method_04);
              __this_10.m_YMin = (float)extraout_var_07._0_4_;
              __this_10.m_Width = (float)extraout_var_07._4_4_;
              __this_10.m_Height = (float)extraout_var_07._8_4_;
              __this_11.m_XMin = UnityEngine.Rect::get_height(__this_10,method_04);
              __this_11.m_YMin = (float)extraout_var_08._0_4_;
              __this_11.m_Width = (float)extraout_var_08._4_4_;
              __this_11.m_Height = (float)extraout_var_08._8_4_;
              __this_12.m_XMin = UnityEngine.Rect::get_width(__this_11,method_04);
              __this_12.m_YMin = (float)extraout_var_09._0_4_;
              __this_12.m_Width = (float)extraout_var_09._4_4_;
              __this_12.m_Height = (float)extraout_var_09._8_4_;
              UnityEngine.Rect::get_height(__this_12,method_04);
              pUVar14 = extraout_r0_05;
              unaff_r6 = __this;
              if (pUVar19 != (UIComboBox_UIItemIcon *)0x0) {
                auVar26._0_4_ = *(undefined4 *)((int)str + 0xc);
                auVar26._4_12_ = extraout_var_10;
                uVar32 = FixedToFP(auVar26._0_8_,0,0,0,0x20);
                uVar31 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),uVar32,2,0x20);
                FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),uVar31,2,0x20);
                uVar31 = FloatVectorMult(CONCAT44(extraout_r0_06,extraout_r0_06),uVar32,2,0x20);
                UIComboBox::SetClipRect
                          ((UIComboBox *)pUVar19,(float)uVar31,(float)((ulonglong)uVar31 >> 0x20),
                           extraout_var_10._4_4_,extraout_var_10._8_4_,method_01);
LAB_0020605a:
                puVar3 = PTR_DAT_0127ef98;
                puVar2 = PTR_DAT_0127d408;
                puVar1 = PTR_DAT_0127ccd8;
                uVar7 = 0;
                while( true ) {
                  method_04 = (RoomSearchUI *)0x0;
                  pUVar14 = __this->winConditionCmb;
                  if (*(int *)((int)str + 0xc) <= (int)uVar7) break;
                  pUVar19 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar3);
                  UIComboBox.UIItemIcon::_ctor(pUVar19,pUVar14,(void *)0x0);
                  unaff_r6 = __this;
                  pvVar20 = resIndex;
                  pvVar21 = str;
                  if (pUVar19 == (UIComboBox_UIItemIcon *)0x0) goto LAB_0020629e;
                  uVar8 = *(uint *)((int)resIndex + 0xc);
                  pUVar15 = pUVar19->m_background;
                  if (uVar8 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar8 = *(uint *)((int)resIndex + 0xc);
                  }
                  if (uVar8 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  pUVar14 = (UIComboBox *)0x0;
                  if (pUVar15 == (UIImage *)0x0) goto LAB_0020629e;
                  UIImage::AddObject(pUVar15,(UnitUI *)ui,(uint)*(byte *)((int)resIndex + 0x11),
                                     (uint)*(byte *)((int)resIndex + 0x13),(void *)0x0);
                  pUVar14 = (UIComboBox *)pUVar19->m_background;
                  if (pUVar14 == (UIComboBox *)0x0) goto LAB_0020629e;
                  UVar22 = UIImage::GetObjectRect((UIImage *)auStack_70,pUVar14);
                  UIImage::set_Rect((UIImage *)pUVar14,UVar22,(void *)auStack_70._0_4_);
                  pFVar9 = pUVar19->m_text;
                  if (*(uint *)((int)str + 0xc) <= uVar7) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar10 = *(int *)puVar1;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar10 = *(int *)puVar1;
                  }
                  if (pUVar19->m_background == (UIImage *)0x0) goto LAB_0020629e;
                  iVar10 = *(int *)(iVar10 + 0x50);
                  pUVar14 = (UIComboBox *)&pvStack_80;
                  pvVar20 = *(void **)(iVar10 + 0xf4);
                  pvVar21 = *(void **)(iVar10 + 0xf8);
                  method_04 = *(RoomSearchUI **)(iVar10 + 0xfc);
                  unaff_r6 = *(RoomSearchUI **)(iVar10 + 0x100);
                  UVar22 = UIImage::get_Rect((UIImage *)pUVar14,pUVar19->m_background);
                  pvStack_50 = pvStack_80;
                  pSStack_4c = pSStack_7c;
                  pUStack_48 = pUStack_78;
                  pUStack_44 = pUStack_74;
                  UnityEngine.Rect::get_width(UVar22,&pvStack_50);
                  if (pFVar9 == (FrUIText *)0x0) goto LAB_0020629e;
                  color._8_8_ = extraout_var_11._4_8_;
                  color.g = (float)extraout_r0_07;
                  color.r = (float)extraout_r0_07;
                  FrUIText::Set(pFVar9,*(System_String **)puVar2,
                                *(System_String **)((int)str + uVar7 * 4 + 0x10),color,width,pvVar20
                               );
                  if (pUVar19->m_text == (FrUIText *)0x0) goto LAB_0020629e;
                  FrUIText::set_AlignStyle(pUVar19->m_text,3,(void *)0x0);
                  pvVar20 = resIndex;
                  pvVar21 = str;
                  if (pUVar19->m_background == (UIImage *)0x0) goto LAB_0020629e;
                  pUVar14 = (UIComboBox *)pUVar19->m_text;
                  UVar22 = UIImage::get_Rect((UIImage *)(auStack_a8 + 0x18),pUVar19->m_background);
                  method_04 = (RoomSearchUI *)0x0;
                  unaff_r6 = __this;
                  if (pUVar14 == (UIComboBox *)0x0) goto LAB_0020629e;
                  FrUIText::set_Rect((FrUIText *)pUVar14,UVar22,(void *)auStack_a8._24_4_);
                  if (__this->winConditionCmb == (UIComboBox *)0x0) goto LAB_0020629e;
                  UIComboBox.UIItemIcon::SetClip
                            (pUVar19,UVar22,(void *)(__this->winConditionCmb->m_showRect).m_XMin);
                  UIControl::set_Visible((UIControl *)pUVar19,false,(void *)0x0);
                  UIControl::set_Enable((UIControl *)pUVar19,false,(void *)0x0);
                  auStack_a8._20_4_ = 0.0;
                  auStack_a8._16_4_ = 0.0;
                  UnityEngine.Vector2::_ctor
                            (UVar22._0_8_,UVar22.m_Width,UVar22.m_Height,auStack_a8 + 0x10);
                  (pUVar19->m_textOffsetLeftTop).x = (float)auStack_a8._16_4_;
                  (pUVar19->m_textOffsetLeftTop).y = (float)auStack_a8._20_4_;
                  if (pUVar19->m_background == (UIImage *)0x0) goto LAB_0020629e;
                  UVar22 = UIImage::get_Rect((UIImage *)auStack_a8,pUVar19->m_background);
                  UIComboBox.UIItemIcon::set_Rect(pUVar19,UVar22,(void *)auStack_a8._0_4_);
                  if (__this->winConditionCmb == (UIComboBox *)0x0) goto LAB_0020629e;
                  func_0x00e97d5c(&fStack_30,0x11);
                  (*(code *)*uStack_2c)(fStack_30,pUVar19);
                  uVar7 = uVar7 + 1;
                }
                unaff_r6 = __this;
                pvVar20 = resIndex;
                pvVar21 = str;
                if (pUVar14 != (UIComboBox *)0x0) {
                  UIComboBox::SetSelection(pUVar14,0,(void *)0x0);
                  return;
                }
              }
            }
            else if (pUVar19 != (UIComboBox_UIItemIcon *)0x0) {
              UIComboBox::SetComboBox((UIComboBox *)pUVar19,0,(void *)0x0);
              pUVar19 = (UIComboBox_UIItemIcon *)&pvStack_40;
              __this_03 = __this->winConditionCmb;
              __this_05.m_XMin = UnityEngine.Rect::get_x(__this_04,pUVar19);
              __this_05.m_YMin = (float)extraout_var_01._0_4_;
              __this_05.m_Width = (float)extraout_var_01._4_4_;
              __this_05.m_Height = (float)extraout_var_01._8_4_;
              __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,pUVar19);
              __this_06.m_YMin = (float)extraout_var_02._0_4_;
              __this_06.m_Width = (float)extraout_var_02._4_4_;
              __this_06.m_Height = (float)extraout_var_02._8_4_;
              __this_07.m_XMin = UnityEngine.Rect::get_height(__this_06,pUVar19);
              __this_07.m_YMin = (float)extraout_var_03._0_4_;
              __this_07.m_Width = (float)extraout_var_03._4_4_;
              __this_07.m_Height = (float)extraout_var_03._8_4_;
              __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,pUVar19);
              __this_08.m_YMin = (float)extraout_var_04._0_4_;
              __this_08.m_Width = (float)extraout_var_04._4_4_;
              __this_08.m_Height = (float)extraout_var_04._8_4_;
              UnityEngine.Rect::get_height(__this_08,pUVar19);
              pUVar14 = extraout_r0_02;
              method_04 = extraout_r0_01;
              unaff_r6 = (RoomSearchUI *)0x0;
              if (__this_03 != (UIComboBox *)0x0) {
                auVar24._8_8_ = extraout_var_05._4_8_;
                auVar24._0_8_ =
                     FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                    CONCAT44(extraout_r0_02,extraout_r0_02),2);
                auVar25._4_12_ = auVar24._4_12_;
                auVar25._0_4_ = *(undefined4 *)((int)str + 0xc);
                uVar31 = FixedToFP(auVar25._0_8_,0,0,0,0x20);
                uVar31 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),uVar31,2,0x20);
                UIComboBox::SetClipRect
                          (__this_03,(float)uVar31,(float)((ulonglong)uVar31 >> 0x20),
                           extraout_var_05._4_4_,extraout_var_05._8_4_,method_00);
                goto LAB_0020605a;
              }
            }
          }
        }
      }
    }
  }
LAB_0020629e:
  uVar31 = func_0x00e899f0();
  iVar10 = (int)((ulonglong)uVar31 >> 0x20);
  ppvVar11 = (void **)uVar31;
  uStack_f4 = 0x2062a3;
  pvVar16 = (void *)0x141e5b0;
  pUStack_110 = pUVar19;
  pvStack_10c = pvVar20;
  pvStack_108 = pvVar21;
  pUStack_104 = pUVar14;
  pRStack_100 = method_04;
  pRStack_fc = unaff_r6;
  puStack_f8 = auStack_70 + 0x68;
  if (cRam0141e5b0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar5;
    cRam0141e5b0 = '\x01';
  }
  UStack_150.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_138 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_134 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_130 = (void *)0x0;
  UStack_150.vModule = (void *)0x0;
  method_05 = ppvVar11;
  pvStack_12c = UStack_150.sDibInfo;
  pAStack_128 = pAStack_138;
  pFStack_124 = pFStack_134;
  if (ppvVar11[0x18] != (UIComboBox *)0x0) {
    UIComboBox::Clear(ppvVar11[0x18],(void *)0x0);
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      pvVar16 = pRVar6->vUI;
    }
    if (pRVar6 != (Res2DManager *)0x0 && pvVar16 != (void *)0x0) {
      if (*(uint *)((int)pvVar16 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar10 != 0) {
        uVar7 = *(uint *)(iVar10 + 0xc);
        pUVar18 = *(UnitUI **)((int)pvVar16 + 0x20);
        if (uVar7 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar7 = *(uint *)(iVar10 + 0xc);
        }
        if (uVar7 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pUVar18 != (UnitUI *)0x0) {
          UVar22 = UnitUI::GetModulePositionRect
                             (&UStack_150,(int)pUVar18,0,(uint)*(byte *)(iVar10 + 0x11),
                              (void *)(uint)*(byte *)(iVar10 + 0x12));
          pvStack_130 = UStack_150.klass;
          pvStack_12c = UStack_150.monitor;
          pAStack_128 = UStack_150.vAnim;
          pFStack_124 = UStack_150.vFrame;
          __this_13.m_XMin = UnityEngine.Rect::get_y(UVar22,&pvStack_130);
          __this_13.m_YMin = (float)extraout_var_12._0_4_;
          __this_13.m_Width = (float)extraout_var_12._4_4_;
          __this_13.m_Height = (float)extraout_var_12._8_4_;
          if (extraout_r2 != 0) {
            UnityEngine.Rect::get_height(__this_13,&pvStack_130);
            auVar27._0_4_ = *(undefined4 *)(extraout_r2 + 0xc);
            auVar27._4_12_ = extraout_var_13;
            pUVar14 = ppvVar11[0x18];
            uVar31 = FixedToFP(auVar27._0_8_,0,0,0,0x20);
            uVar31 = FloatVectorMult(CONCAT44(extraout_r0_09,extraout_r0_09),uVar31,2,0x20);
            __this_14._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar31,2,0x20);
            __this_14.m_Width = 10.0;
            __this_14.m_Height = 10.0;
            if (10.0 <= (float)__this_14._0_8_) {
              method_05 = &pvStack_130;
              __this_19.m_XMin = UnityEngine.Rect::get_x(__this_14,method_05);
              __this_19.m_YMin = (float)extraout_var_19._0_4_;
              __this_19.m_Width = (float)extraout_var_19._4_4_;
              __this_19.m_Height = (float)extraout_var_19._8_4_;
              __this_20.m_XMin = UnityEngine.Rect::get_y(__this_19,method_05);
              __this_20.m_YMin = (float)extraout_var_20._0_4_;
              __this_20.m_Width = (float)extraout_var_20._4_4_;
              __this_20.m_Height = (float)extraout_var_20._8_4_;
              __this_21.m_XMin = UnityEngine.Rect::get_height(__this_20,method_05);
              __this_21.m_YMin = (float)extraout_var_21._0_4_;
              __this_21.m_Width = (float)extraout_var_21._4_4_;
              __this_21.m_Height = (float)extraout_var_21._8_4_;
              __this_22.m_XMin = UnityEngine.Rect::get_width(__this_21,method_05);
              __this_22.m_YMin = (float)extraout_var_22._0_4_;
              __this_22.m_Width = (float)extraout_var_22._4_4_;
              __this_22.m_Height = (float)extraout_var_22._8_4_;
              UnityEngine.Rect::get_height(__this_22,method_05);
              if (pUVar14 == (UIComboBox *)0x0) goto LAB_00206736;
              auVar30._0_4_ = *(undefined4 *)(extraout_r2 + 0xc);
              auVar30._4_12_ = extraout_var_23;
              uVar32 = FixedToFP(auVar30._0_8_,0,0,0,0x20);
              uVar31 = FloatVectorMult(CONCAT44(extraout_r0_14,extraout_r0_14),uVar32,2,0x20);
              FloatVectorSub(CONCAT44(extraout_r0_13,extraout_r0_13),uVar31,2,0x20);
              uVar31 = FloatVectorMult(CONCAT44(extraout_r0_15,extraout_r0_15),uVar32,2,0x20);
              UIComboBox::SetClipRect
                        (pUVar14,(float)uVar31,(float)((ulonglong)uVar31 >> 0x20),
                         extraout_var_23._4_4_,extraout_var_23._8_4_,method_03);
            }
            else {
              if (pUVar14 == (UIComboBox *)0x0) goto LAB_00206736;
              UIComboBox::SetComboBox(pUVar14,0,(void *)0x0);
              pUVar14 = ppvVar11[0x18];
              __this_15.m_XMin = UnityEngine.Rect::get_x(__this_14,&pvStack_130);
              __this_15.m_YMin = (float)extraout_var_14._0_4_;
              __this_15.m_Width = (float)extraout_var_14._4_4_;
              __this_15.m_Height = (float)extraout_var_14._8_4_;
              __this_16.m_XMin = UnityEngine.Rect::get_y(__this_15,&pvStack_130);
              __this_16.m_YMin = (float)extraout_var_15._0_4_;
              __this_16.m_Width = (float)extraout_var_15._4_4_;
              __this_16.m_Height = (float)extraout_var_15._8_4_;
              __this_17.m_XMin = UnityEngine.Rect::get_height(__this_16,&pvStack_130);
              __this_17.m_YMin = (float)extraout_var_16._0_4_;
              __this_17.m_Width = (float)extraout_var_16._4_4_;
              __this_17.m_Height = (float)extraout_var_16._8_4_;
              __this_18.m_XMin = UnityEngine.Rect::get_width(__this_17,&pvStack_130);
              __this_18.m_YMin = (float)extraout_var_17._0_4_;
              __this_18.m_Width = (float)extraout_var_17._4_4_;
              __this_18.m_Height = (float)extraout_var_17._8_4_;
              UnityEngine.Rect::get_height(__this_18,&pvStack_130);
              method_05 = extraout_r0_10;
              if (pUVar14 == (UIComboBox *)0x0) goto LAB_00206736;
              auVar28._8_8_ = extraout_var_18._4_8_;
              auVar28._0_8_ =
                   FloatVectorAdd(CONCAT44(extraout_r0_10,extraout_r0_10),
                                  CONCAT44(extraout_r0_11,extraout_r0_11),2);
              auVar29._4_12_ = auVar28._4_12_;
              auVar29._0_4_ = *(undefined4 *)(extraout_r2 + 0xc);
              uVar31 = FixedToFP(auVar29._0_8_,0,0,0,0x20);
              uVar31 = FloatVectorMult(CONCAT44(extraout_r0_12,extraout_r0_12),uVar31,2,0x20);
              UIComboBox::SetClipRect
                        (pUVar14,(float)uVar31,(float)((ulonglong)uVar31 >> 0x20),
                         extraout_var_18._4_4_,extraout_var_18._8_4_,method_02);
            }
            puVar3 = PTR_DAT_0127ef98;
            puVar2 = PTR_DAT_0127d408;
            puVar1 = PTR_DAT_0127ccd8;
            uVar7 = 0;
            while( true ) {
              method_05 = (void **)0x0;
              pUVar14 = ppvVar11[0x18];
              if (*(int *)(extraout_r2 + 0xc) <= (int)uVar7) break;
              pUVar19 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar3);
              UIComboBox.UIItemIcon::_ctor(pUVar19,pUVar14,(void *)0x0);
              if (pUVar19 == (UIComboBox_UIItemIcon *)0x0) goto LAB_00206736;
              uVar8 = *(uint *)(iVar10 + 0xc);
              pUVar15 = pUVar19->m_background;
              if (uVar8 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = *(uint *)(iVar10 + 0xc);
              }
              if (uVar8 < 4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pUVar15 == (UIImage *)0x0) goto LAB_00206736;
              UIImage::AddObject(pUVar15,pUVar18,(uint)*(byte *)(iVar10 + 0x11),
                                 (uint)*(byte *)(iVar10 + 0x13),(void *)0x0);
              pUVar15 = pUVar19->m_background;
              if (pUVar15 == (UIImage *)0x0) goto LAB_00206736;
              UVar22 = UIImage::GetObjectRect((UIImage *)(auStack_170 + 0x10),pUVar15);
              UIImage::set_Rect(pUVar15,UVar22,(void *)auStack_170._16_4_);
              pFVar9 = pUVar19->m_text;
              if (*(uint *)(extraout_r2 + 0xc) <= uVar7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar12 = *(int *)puVar1;
              if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar12 = *(int *)puVar1;
              }
              if (pUVar19->m_background == (UIImage *)0x0) goto LAB_00206736;
              pvVar20 = *(void **)(*(int *)(iVar12 + 0x50) + 0xf4);
              method_05 = *(void ***)(*(int *)(iVar12 + 0x50) + 0xfc);
              UVar22 = UIImage::get_Rect((UIImage *)auStack_170,pUVar19->m_background);
              UStack_150.vModule = (void *)auStack_170._0_4_;
              UStack_150.sDibInfo = (void *)auStack_170._4_4_;
              pAStack_138 = (Anim *)auStack_170._8_4_;
              pFStack_134 = (Frame *)auStack_170._12_4_;
              UnityEngine.Rect::get_width(UVar22,&UStack_150.vModule);
              if (pFVar9 == (FrUIText *)0x0) goto LAB_00206736;
              color_00._8_8_ = extraout_var_24._4_8_;
              color_00.g = (float)extraout_r0_16;
              color_00.r = (float)extraout_r0_16;
              FrUIText::Set(pFVar9,*(System_String **)puVar2,
                            *(System_String **)(extraout_r2 + 0x10 + uVar7 * 4),color_00,width_00,
                            pvVar20);
              if (pUVar19->m_text == (FrUIText *)0x0) goto LAB_00206736;
              FrUIText::set_AlignStyle(pUVar19->m_text,3,(void *)0x0);
              if (pUVar19->m_background == (UIImage *)0x0) goto LAB_00206736;
              pFVar9 = pUVar19->m_text;
              UVar22 = UIImage::get_Rect((UIImage *)(auStack_198 + 0x18),pUVar19->m_background);
              method_05 = (void **)0x0;
              if (pFVar9 == (FrUIText *)0x0) goto LAB_00206736;
              FrUIText::set_Rect(pFVar9,UVar22,(void *)auStack_198._24_4_);
              if (ppvVar11[0x17] == (void *)0x0) goto LAB_00206736;
              UIComboBox.UIItemIcon::SetClip(pUVar19,UVar22,*(void **)((int)ppvVar11[0x17] + 0x5c));
              UIControl::set_Visible((UIControl *)pUVar19,false,(void *)0x0);
              UIControl::set_Enable((UIControl *)pUVar19,false,(void *)0x0);
              auStack_198._20_4_ = 0.0;
              auStack_198._16_4_ = 0.0;
              UnityEngine.Vector2::_ctor
                        (UVar22._0_8_,UVar22.m_Width,UVar22.m_Height,auStack_198 + 0x10);
              (pUVar19->m_textOffsetLeftTop).x = (float)auStack_198._16_4_;
              (pUVar19->m_textOffsetLeftTop).y = (float)auStack_198._20_4_;
              if (pUVar19->m_background == (UIImage *)0x0) goto LAB_00206736;
              UVar22 = UIImage::get_Rect((UIImage *)auStack_198,pUVar19->m_background);
              UIComboBox.UIItemIcon::set_Rect(pUVar19,UVar22,(void *)auStack_198._0_4_);
              if (ppvVar11[0x18] == (void *)0x0) goto LAB_00206736;
              func_0x00e97d5c(&uStack_120,0x11);
              (*(code *)*puStack_11c)(uStack_120,pUVar19);
              uVar7 = uVar7 + 1;
            }
            if (pUVar14 != (UIComboBox *)0x0) {
              UIComboBox::SetSelection(pUVar14,0,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_00206736:
  iVar10 = func_0x00e899f0();
  pvStack_24c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_248 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_244 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auStack_270._16_8_ = ZEXT48(pvStack_24c) << 0x20;
  auStack_270._28_4_ = fStack_244;
  auStack_270._24_4_ = pvStack_248;
  pvStack_230 = (void *)0x0;
  pvStack_240 = (void *)0x0;
  pvStack_250 = (void *)0x0;
  pvStack_23c = pvStack_24c;
  pvStack_238 = pvStack_248;
  fStack_234 = fStack_244;
  pvStack_22c = pvStack_24c;
  pvStack_228 = pvStack_248;
  fStack_224 = fStack_244;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    method_05 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && method_05 != (void **)0x0) {
    if (method_05[3] < (void *)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UISliderSwitch **)(iVar10 + 0x68) != (UISliderSwitch *)0x0) {
      pUVar18 = method_05[8];
      UISliderSwitch::SetBackground(*(UISliderSwitch **)(iVar10 + 0x68),pUVar18,6,9,(void *)0x0);
      if (*(UISliderSwitch **)(iVar10 + 0x68) != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider(*(UISliderSwitch **)(iVar10 + 0x68),pUVar18,6,8,(void *)0x0);
        pUVar17 = *(UISliderSwitch **)(iVar10 + 0x68);
        pUVar15 = extraout_r1;
        if (pUVar17 != (UISliderSwitch *)0x0) {
          pUVar15 = pUVar17->backgroundImg;
        }
        if (pUVar17 != (UISliderSwitch *)0x0 && pUVar15 != (UIImage *)0x0) {
          UVar22 = UIImage::get_Rect((UIImage *)auStack_270,pUVar15);
          pvStack_230 = (void *)auStack_270._0_4_;
          pvStack_22c = (void *)auStack_270._4_4_;
          pvStack_228 = (void *)auStack_270._8_4_;
          fStack_224 = (float)auStack_270._12_4_;
          UnityEngine.Rect::get_x(UVar22,&pvStack_230);
          iVar12 = *(int *)(iVar10 + 0x68);
          pvVar20 = extraout_r1_00;
          if (iVar12 != 0) {
            pvVar20 = *(void **)(iVar12 + 0x54);
          }
          if (iVar12 != 0 && pvVar20 != (void *)0x0) {
            UVar22 = UIImage::get_Rect((UIImage *)(auStack_290 + 0x10),pvVar20);
            pvStack_240 = (void *)auStack_290._16_4_;
            pvStack_23c = pvStack_27c;
            pvStack_238 = pvStack_278;
            fStack_234 = fStack_274;
            UnityEngine.Rect::get_y(UVar22,&pvStack_240);
            iVar12 = *(int *)(iVar10 + 0x68);
            pvVar20 = extraout_r1_01;
            if (iVar12 != 0) {
              pvVar20 = *(void **)(iVar12 + 0x54);
            }
            if (iVar12 != 0 && pvVar20 != (void *)0x0) {
              UVar22 = UIImage::get_Rect((UIImage *)auStack_290,pvVar20);
              pvStack_250 = (void *)auStack_290._0_4_;
              pvStack_24c = (void *)auStack_290._4_4_;
              pvStack_248 = (void *)auStack_290._8_4_;
              fStack_244 = (float)auStack_290._12_4_;
              UnityEngine.Rect::get_width(UVar22,&pvStack_250);
              iVar12 = *(int *)(iVar10 + 0x68);
              pvVar20 = (void *)0x0;
              if (iVar12 != 0) {
                pvVar20 = *(void **)(iVar12 + 0x54);
              }
              if (iVar12 != 0 && pvVar20 != (void *)0x0) {
                UVar22 = UIImage::get_Rect((UIImage *)(auStack_2b0 + 0x10),pvVar20);
                FloatVectorAdd(CONCAT44(extraout_r0_18,extraout_r0_18),0xc0000000c0000000,2);
                uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_17,extraout_r0_17),0x3f8000003f800000,2
                                       );
                auStack_270._16_8_ = auStack_2b0._16_8_;
                auStack_270._24_8_ = auStack_2b0._24_8_;
                x = UnityEngine.Rect::get_height(UVar22,auStack_270 + 0x10);
                UISliderSwitch::SetClipRect
                          (pUVar17,x,extraout_var_25._0_4_,extraout_var_25._4_4_,
                           extraout_var_25._8_4_,(void *)uVar31);
                pUVar17 = *(UISliderSwitch **)(iVar10 + 0x68);
                pUVar15 = extraout_r1_02;
                if (pUVar17 != (UISliderSwitch *)0x0) {
                  pUVar15 = pUVar17->backgroundImg;
                }
                if (pUVar17 != (UISliderSwitch *)0x0 && pUVar15 != (UIImage *)0x0) {
                  UVar22 = UIImage::get_Rect((UIImage *)auStack_2b0,pUVar15);
                  rct.m_XMin = UVar22.m_Height;
                  rct.m_YMin = (float)extraout_s4;
                  rct.m_Height = (float)extraout_s6;
                  rct.m_Width = (float)extraout_s5;
                  UISliderSwitch::SetScroller
                            (pUVar17,UVar22.m_XMin,UVar22.m_YMin,UVar22.m_Width,rct,(void *)0x0);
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
    iVar12 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar12 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar12;
    cRam0141e598 = '\x01';
  }
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 != (GameApp *)0x0) &&
     (__this_01 = GameApp::GetGameMode(__this_00,(void *)0x0), __this_01 != (GameMode *)0x0)) {
    bVar4 = GameMode::IsCoopMode(__this_01,*(int *)(iVar10 + 0x84),(void *)0x0);
    if (!bVar4) goto LAB_002069f6;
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
    bVar4 = true;
  }
  else {
    if (*(UIControl **)(iVar10 + 0x68) == (UIControl *)0x0) goto LAB_002069f2;
    UIControl::set_Visible(*(UIControl **)(iVar10 + 0x68),false,(void *)0x0);
    __this_02 = *(UIControl **)(iVar10 + 100);
    if (__this_02 == (UIControl *)0x0) goto LAB_002069f2;
    bVar4 = false;
  }
  UIControl::set_Visible(__this_02,bVar4,(void *)0x0);
  if ((*(uint *)(iVar10 + 0x84) < 10) && ((1 << (*(uint *)(iVar10 + 0x84) & 0xff) & 0x360U) != 0)) {
    if (*(UIComboBox **)(iVar10 + 0x5c) != (UIComboBox *)0x0) {
      UIComboBox::SetSelection(*(UIComboBox **)(iVar10 + 0x5c),1,(void *)0x0);
      if (*(UIControl **)(iVar10 + 0x60) != (UIControl *)0x0) {
        UIControl::set_Enable(*(UIControl **)(iVar10 + 0x60),true,(void *)0x0);
        iVar12 = *(int *)(iVar10 + 0x5c);
        if (iVar12 != 0) {
          uVar13 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  else {
    iVar12 = *(int *)(iVar10 + 0x5c);
    if (iVar12 != 0) {
      uVar13 = 1;
code_r0x000ee728:
      *(undefined1 *)(iVar12 + 0x21) = uVar13;
      return;
    }
  }
  goto LAB_002069f2;
}
