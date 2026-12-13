// RoomSearchUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RoomSearchUI__ResetUIWinValueCmb (RoomSearchUI_o* __this, System_Byte_array* resIndex, System_String_array* str, const MethodInfo* method);
// RVA 0x2022a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomSearchUI::ResetUIWinValueCmb(RoomSearchUI *__this,void *resIndex,void *str,void *method)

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
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  void *method_01;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  UIComboBox_UIItemIcon *__this_00;
  uint uVar8;
  FrUIText *pFVar9;
  int iVar10;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  int iVar11;
  undefined4 extraout_r0_09;
  GameApp *__this_01;
  GameMode *__this_02;
  UIControl *__this_03;
  undefined1 uVar12;
  UIImage *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  UIImage *extraout_r1_02;
  void *pvVar13;
  UIImage *pUVar14;
  RoomSearchUI *method_02;
  UISliderSwitch *pUVar15;
  UnitUI *pUVar16;
  UIComboBox *pUVar17;
  float x;
  UnityEngine_Rect UVar18;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar19 [16];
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
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_10 [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_11 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_12 [12];
  float width;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 uVar23;
  undefined8 uVar24;
  UnityEngine_Rect rct;
  undefined1 auStack_1c0 [32];
  undefined1 auStack_1a0 [20];
  void *pvStack_18c;
  void *pvStack_188;
  float fStack_184;
  undefined1 auStack_180 [32];
  void *pvStack_160;
  void *pvStack_15c;
  void *pvStack_158;
  float fStack_154;
  void *pvStack_150;
  void *pvStack_14c;
  void *pvStack_148;
  float fStack_144;
  void *pvStack_140;
  void *pvStack_13c;
  void *pvStack_138;
  float fStack_134;
  undefined1 auStack_a8 [40];
  undefined1 auStack_80 [32];
  UnitUI UStack_60;
  Anim *pAStack_48;
  Frame *pFStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  Anim *pAStack_38;
  Frame *pFStack_34;
  float fStack_30;
  undefined4 *puStack_2c;
  
  pvVar13 = (void *)0x141e5b0;
  if (cRam0141e5b0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar5;
    cRam0141e5b0 = '\x01';
  }
  UStack_60.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_48 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_44 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_40 = (void *)0x0;
  UStack_60.vModule = (void *)0x0;
  method_02 = __this;
  pvStack_3c = UStack_60.sDibInfo;
  pAStack_38 = pAStack_48;
  pFStack_34 = pFStack_44;
  if (__this->winValueCmb != (UIComboBox *)0x0) {
    UIComboBox::Clear(__this->winValueCmb,(void *)0x0);
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      pvVar13 = pRVar6->vUI;
    }
    if (pRVar6 != (Res2DManager *)0x0 && pvVar13 != (void *)0x0) {
      if (*(uint *)((int)pvVar13 + 0xc) < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (resIndex != (void *)0x0) {
        uVar7 = *(uint *)((int)resIndex + 0xc);
        pUVar16 = *(UnitUI **)((int)pvVar13 + 0x20);
        if (uVar7 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar7 = *(uint *)((int)resIndex + 0xc);
        }
        if (uVar7 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pUVar16 != (UnitUI *)0x0) {
          UVar18 = UnitUI::GetModulePositionRect
                             (&UStack_60,(int)pUVar16,0,(uint)*(byte *)((int)resIndex + 0x11),
                              (void *)(uint)*(byte *)((int)resIndex + 0x12));
          pvStack_40 = UStack_60.klass;
          pvStack_3c = UStack_60.monitor;
          pAStack_38 = UStack_60.vAnim;
          pFStack_34 = UStack_60.vFrame;
          UVar18.m_XMin = UnityEngine.Rect::get_y(UVar18,&pvStack_40);
          UVar18.m_YMin = (float)extraout_var._0_4_;
          UVar18.m_Width = (float)extraout_var._4_4_;
          UVar18.m_Height = (float)extraout_var._8_4_;
          if (str != (void *)0x0) {
            UnityEngine.Rect::get_height(UVar18,&pvStack_40);
            auVar19._0_4_ = *(undefined4 *)((int)str + 0xc);
            auVar19._4_12_ = extraout_var_00;
            pUVar17 = __this->winValueCmb;
            uVar23 = FixedToFP(auVar19._0_8_,0,0,0,0x20);
            uVar23 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar23,2,0x20);
            __this_04._0_8_ = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),uVar23,2,0x20);
            __this_04.m_Width = 10.0;
            __this_04.m_Height = 10.0;
            if (10.0 <= (float)__this_04._0_8_) {
              method_02 = (RoomSearchUI *)&pvStack_40;
              __this_09.m_XMin = UnityEngine.Rect::get_x(__this_04,method_02);
              __this_09.m_YMin = (float)extraout_var_06._0_4_;
              __this_09.m_Width = (float)extraout_var_06._4_4_;
              __this_09.m_Height = (float)extraout_var_06._8_4_;
              __this_10.m_XMin = UnityEngine.Rect::get_y(__this_09,method_02);
              __this_10.m_YMin = (float)extraout_var_07._0_4_;
              __this_10.m_Width = (float)extraout_var_07._4_4_;
              __this_10.m_Height = (float)extraout_var_07._8_4_;
              __this_11.m_XMin = UnityEngine.Rect::get_height(__this_10,method_02);
              __this_11.m_YMin = (float)extraout_var_08._0_4_;
              __this_11.m_Width = (float)extraout_var_08._4_4_;
              __this_11.m_Height = (float)extraout_var_08._8_4_;
              __this_12.m_XMin = UnityEngine.Rect::get_width(__this_11,method_02);
              __this_12.m_YMin = (float)extraout_var_09._0_4_;
              __this_12.m_Width = (float)extraout_var_09._4_4_;
              __this_12.m_Height = (float)extraout_var_09._8_4_;
              UnityEngine.Rect::get_height(__this_12,method_02);
              if (pUVar17 == (UIComboBox *)0x0) goto LAB_00206736;
              auVar22._0_4_ = *(undefined4 *)((int)str + 0xc);
              auVar22._4_12_ = extraout_var_10;
              uVar24 = FixedToFP(auVar22._0_8_,0,0,0,0x20);
              uVar23 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),uVar24,2,0x20);
              FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),uVar23,2,0x20);
              uVar23 = FloatVectorMult(CONCAT44(extraout_r0_06,extraout_r0_06),uVar24,2,0x20);
              UIComboBox::SetClipRect
                        (pUVar17,(float)uVar23,(float)((ulonglong)uVar23 >> 0x20),
                         extraout_var_10._4_4_,extraout_var_10._8_4_,method_01);
            }
            else {
              if (pUVar17 == (UIComboBox *)0x0) goto LAB_00206736;
              UIComboBox::SetComboBox(pUVar17,0,(void *)0x0);
              pUVar17 = __this->winValueCmb;
              __this_05.m_XMin = UnityEngine.Rect::get_x(__this_04,&pvStack_40);
              __this_05.m_YMin = (float)extraout_var_01._0_4_;
              __this_05.m_Width = (float)extraout_var_01._4_4_;
              __this_05.m_Height = (float)extraout_var_01._8_4_;
              __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,&pvStack_40);
              __this_06.m_YMin = (float)extraout_var_02._0_4_;
              __this_06.m_Width = (float)extraout_var_02._4_4_;
              __this_06.m_Height = (float)extraout_var_02._8_4_;
              __this_07.m_XMin = UnityEngine.Rect::get_height(__this_06,&pvStack_40);
              __this_07.m_YMin = (float)extraout_var_03._0_4_;
              __this_07.m_Width = (float)extraout_var_03._4_4_;
              __this_07.m_Height = (float)extraout_var_03._8_4_;
              __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,&pvStack_40);
              __this_08.m_YMin = (float)extraout_var_04._0_4_;
              __this_08.m_Width = (float)extraout_var_04._4_4_;
              __this_08.m_Height = (float)extraout_var_04._8_4_;
              UnityEngine.Rect::get_height(__this_08,&pvStack_40);
              method_02 = extraout_r0_01;
              if (pUVar17 == (UIComboBox *)0x0) goto LAB_00206736;
              auVar20._8_8_ = extraout_var_05._4_8_;
              auVar20._0_8_ =
                   FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                  CONCAT44(extraout_r0_02,extraout_r0_02),2);
              auVar21._4_12_ = auVar20._4_12_;
              auVar21._0_4_ = *(undefined4 *)((int)str + 0xc);
              uVar23 = FixedToFP(auVar21._0_8_,0,0,0,0x20);
              uVar23 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),uVar23,2,0x20);
              UIComboBox::SetClipRect
                        (pUVar17,(float)uVar23,(float)((ulonglong)uVar23 >> 0x20),
                         extraout_var_05._4_4_,extraout_var_05._8_4_,method_00);
            }
            puVar3 = PTR_DAT_0127ef98;
            puVar2 = PTR_DAT_0127d408;
            puVar1 = PTR_DAT_0127ccd8;
            uVar7 = 0;
            while( true ) {
              method_02 = (RoomSearchUI *)0x0;
              pUVar17 = __this->winValueCmb;
              if (*(int *)((int)str + 0xc) <= (int)uVar7) break;
              __this_00 = (UIComboBox_UIItemIcon *)func_0x00e919f4(*(undefined4 *)puVar3);
              UIComboBox.UIItemIcon::_ctor(__this_00,pUVar17,(void *)0x0);
              if (__this_00 == (UIComboBox_UIItemIcon *)0x0) goto LAB_00206736;
              uVar8 = *(uint *)((int)resIndex + 0xc);
              pUVar14 = __this_00->m_background;
              if (uVar8 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar8 = *(uint *)((int)resIndex + 0xc);
              }
              if (uVar8 < 4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (pUVar14 == (UIImage *)0x0) goto LAB_00206736;
              UIImage::AddObject(pUVar14,pUVar16,(uint)*(byte *)((int)resIndex + 0x11),
                                 (uint)*(byte *)((int)resIndex + 0x13),(void *)0x0);
              pUVar14 = __this_00->m_background;
              if (pUVar14 == (UIImage *)0x0) goto LAB_00206736;
              UVar18 = UIImage::GetObjectRect((UIImage *)(auStack_80 + 0x10),pUVar14);
              UIImage::set_Rect(pUVar14,UVar18,(void *)auStack_80._16_4_);
              pFVar9 = __this_00->m_text;
              if (*(uint *)((int)str + 0xc) <= uVar7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar10 = *(int *)puVar1;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)puVar1;
              }
              if (__this_00->m_background == (UIImage *)0x0) goto LAB_00206736;
              pvVar13 = *(void **)(*(int *)(iVar10 + 0x50) + 0xf4);
              method_02 = *(RoomSearchUI **)(*(int *)(iVar10 + 0x50) + 0xfc);
              UVar18 = UIImage::get_Rect((UIImage *)auStack_80,__this_00->m_background);
              UStack_60.vModule = (void *)auStack_80._0_4_;
              UStack_60.sDibInfo = (void *)auStack_80._4_4_;
              pAStack_48 = (Anim *)auStack_80._8_4_;
              pFStack_44 = (Frame *)auStack_80._12_4_;
              UnityEngine.Rect::get_width(UVar18,&UStack_60.vModule);
              if (pFVar9 == (FrUIText *)0x0) goto LAB_00206736;
              color._8_8_ = extraout_var_11._4_8_;
              color.g = (float)extraout_r0_07;
              color.r = (float)extraout_r0_07;
              FrUIText::Set(pFVar9,*(System_String **)puVar2,
                            *(System_String **)((int)str + uVar7 * 4 + 0x10),color,width,pvVar13);
              if (__this_00->m_text == (FrUIText *)0x0) goto LAB_00206736;
              FrUIText::set_AlignStyle(__this_00->m_text,3,(void *)0x0);
              if (__this_00->m_background == (UIImage *)0x0) goto LAB_00206736;
              pFVar9 = __this_00->m_text;
              UVar18 = UIImage::get_Rect((UIImage *)(auStack_a8 + 0x18),__this_00->m_background);
              method_02 = (RoomSearchUI *)0x0;
              if (pFVar9 == (FrUIText *)0x0) goto LAB_00206736;
              FrUIText::set_Rect(pFVar9,UVar18,(void *)auStack_a8._24_4_);
              if (__this->winConditionCmb == (UIComboBox *)0x0) goto LAB_00206736;
              UIComboBox.UIItemIcon::SetClip
                        (__this_00,UVar18,(void *)(__this->winConditionCmb->m_showRect).m_XMin);
              UIControl::set_Visible((UIControl *)__this_00,false,(void *)0x0);
              UIControl::set_Enable((UIControl *)__this_00,false,(void *)0x0);
              auStack_a8._20_4_ = 0.0;
              auStack_a8._16_4_ = 0.0;
              UnityEngine.Vector2::_ctor
                        (UVar18._0_8_,UVar18.m_Width,UVar18.m_Height,auStack_a8 + 0x10);
              (__this_00->m_textOffsetLeftTop).x = (float)auStack_a8._16_4_;
              (__this_00->m_textOffsetLeftTop).y = (float)auStack_a8._20_4_;
              if (__this_00->m_background == (UIImage *)0x0) goto LAB_00206736;
              UVar18 = UIImage::get_Rect((UIImage *)auStack_a8,__this_00->m_background);
              UIComboBox.UIItemIcon::set_Rect(__this_00,UVar18,(void *)auStack_a8._0_4_);
              if (__this->winValueCmb == (UIComboBox *)0x0) goto LAB_00206736;
              func_0x00e97d5c(&fStack_30,0x11);
              (*(code *)*puStack_2c)(fStack_30,__this_00);
              uVar7 = uVar7 + 1;
            }
            if (pUVar17 != (UIComboBox *)0x0) {
              UIComboBox::SetSelection(pUVar17,0,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_00206736:
  iVar10 = func_0x00e899f0();
  pvStack_15c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_158 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_154 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auStack_180._16_8_ = ZEXT48(pvStack_15c) << 0x20;
  auStack_180._28_4_ = fStack_154;
  auStack_180._24_4_ = pvStack_158;
  pvStack_140 = (void *)0x0;
  pvStack_150 = (void *)0x0;
  pvStack_160 = (void *)0x0;
  pvStack_14c = pvStack_15c;
  pvStack_148 = pvStack_158;
  fStack_144 = fStack_154;
  pvStack_13c = pvStack_15c;
  pvStack_138 = pvStack_158;
  fStack_134 = fStack_154;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    method_02 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && method_02 != (RoomSearchUI *)0x0) {
    if ((uint)method_02->m_Id < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UISliderSwitch **)(iVar10 + 0x68) != (UISliderSwitch *)0x0) {
      pUVar16 = *(UnitUI **)&method_02->m_Visible;
      UISliderSwitch::SetBackground(*(UISliderSwitch **)(iVar10 + 0x68),pUVar16,6,9,(void *)0x0);
      if (*(UISliderSwitch **)(iVar10 + 0x68) != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider(*(UISliderSwitch **)(iVar10 + 0x68),pUVar16,6,8,(void *)0x0);
        pUVar15 = *(UISliderSwitch **)(iVar10 + 0x68);
        pUVar14 = extraout_r1;
        if (pUVar15 != (UISliderSwitch *)0x0) {
          pUVar14 = pUVar15->backgroundImg;
        }
        if (pUVar15 != (UISliderSwitch *)0x0 && pUVar14 != (UIImage *)0x0) {
          UVar18 = UIImage::get_Rect((UIImage *)auStack_180,pUVar14);
          pvStack_140 = (void *)auStack_180._0_4_;
          pvStack_13c = (void *)auStack_180._4_4_;
          pvStack_138 = (void *)auStack_180._8_4_;
          fStack_134 = (float)auStack_180._12_4_;
          UnityEngine.Rect::get_x(UVar18,&pvStack_140);
          iVar11 = *(int *)(iVar10 + 0x68);
          pvVar13 = extraout_r1_00;
          if (iVar11 != 0) {
            pvVar13 = *(void **)(iVar11 + 0x54);
          }
          if (iVar11 != 0 && pvVar13 != (void *)0x0) {
            UVar18 = UIImage::get_Rect((UIImage *)(auStack_1a0 + 0x10),pvVar13);
            pvStack_150 = (void *)auStack_1a0._16_4_;
            pvStack_14c = pvStack_18c;
            pvStack_148 = pvStack_188;
            fStack_144 = fStack_184;
            UnityEngine.Rect::get_y(UVar18,&pvStack_150);
            iVar11 = *(int *)(iVar10 + 0x68);
            pvVar13 = extraout_r1_01;
            if (iVar11 != 0) {
              pvVar13 = *(void **)(iVar11 + 0x54);
            }
            if (iVar11 != 0 && pvVar13 != (void *)0x0) {
              UVar18 = UIImage::get_Rect((UIImage *)auStack_1a0,pvVar13);
              pvStack_160 = (void *)auStack_1a0._0_4_;
              pvStack_15c = (void *)auStack_1a0._4_4_;
              pvStack_158 = (void *)auStack_1a0._8_4_;
              fStack_154 = (float)auStack_1a0._12_4_;
              UnityEngine.Rect::get_width(UVar18,&pvStack_160);
              iVar11 = *(int *)(iVar10 + 0x68);
              pvVar13 = (void *)0x0;
              if (iVar11 != 0) {
                pvVar13 = *(void **)(iVar11 + 0x54);
              }
              if (iVar11 != 0 && pvVar13 != (void *)0x0) {
                UVar18 = UIImage::get_Rect((UIImage *)(auStack_1c0 + 0x10),pvVar13);
                FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),0xc0000000c0000000,2);
                uVar23 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),0x3f8000003f800000,2
                                       );
                auStack_180._16_8_ = auStack_1c0._16_8_;
                auStack_180._24_8_ = auStack_1c0._24_8_;
                x = UnityEngine.Rect::get_height(UVar18,auStack_180 + 0x10);
                UISliderSwitch::SetClipRect
                          (pUVar15,x,extraout_var_12._0_4_,extraout_var_12._4_4_,
                           extraout_var_12._8_4_,(void *)uVar23);
                pUVar15 = *(UISliderSwitch **)(iVar10 + 0x68);
                pUVar14 = extraout_r1_02;
                if (pUVar15 != (UISliderSwitch *)0x0) {
                  pUVar14 = pUVar15->backgroundImg;
                }
                if (pUVar15 != (UISliderSwitch *)0x0 && pUVar14 != (UIImage *)0x0) {
                  UVar18 = UIImage::get_Rect((UIImage *)auStack_1c0,pUVar14);
                  rct.m_XMin = UVar18.m_Height;
                  rct.m_YMin = (float)extraout_s4;
                  rct.m_Height = (float)extraout_s6;
                  rct.m_Width = (float)extraout_s5;
                  UISliderSwitch::SetScroller
                            (pUVar15,UVar18.m_XMin,UVar18.m_YMin,UVar18.m_Width,rct,(void *)0x0);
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
    iVar11 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar11 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar11;
    cRam0141e598 = '\x01';
  }
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_01 != (GameApp *)0x0) &&
     (__this_02 = GameApp::GetGameMode(__this_01,(void *)0x0), __this_02 != (GameMode *)0x0)) {
    bVar4 = GameMode::IsCoopMode(__this_02,*(int *)(iVar10 + 0x84),(void *)0x0);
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
    __this_03 = *(UIControl **)(iVar10 + 100);
    if (__this_03 == (UIControl *)0x0) goto LAB_002069f2;
    bVar4 = true;
  }
  else {
    if (*(UIControl **)(iVar10 + 0x68) == (UIControl *)0x0) goto LAB_002069f2;
    UIControl::set_Visible(*(UIControl **)(iVar10 + 0x68),false,(void *)0x0);
    __this_03 = *(UIControl **)(iVar10 + 100);
    if (__this_03 == (UIControl *)0x0) goto LAB_002069f2;
    bVar4 = false;
  }
  UIControl::set_Visible(__this_03,bVar4,(void *)0x0);
  if ((*(uint *)(iVar10 + 0x84) < 10) && ((1 << (*(uint *)(iVar10 + 0x84) & 0xff) & 0x360U) != 0)) {
    if (*(UIComboBox **)(iVar10 + 0x5c) != (UIComboBox *)0x0) {
      UIComboBox::SetSelection(*(UIComboBox **)(iVar10 + 0x5c),1,(void *)0x0);
      if (*(UIControl **)(iVar10 + 0x60) != (UIControl *)0x0) {
        UIControl::set_Enable(*(UIControl **)(iVar10 + 0x60),true,(void *)0x0);
        iVar11 = *(int *)(iVar10 + 0x5c);
        if (iVar11 != 0) {
          uVar12 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  else {
    iVar11 = *(int *)(iVar10 + 0x5c);
    if (iVar11 != 0) {
      uVar12 = 1;
code_r0x000ee728:
      *(undefined1 *)(iVar11 + 0x21) = uVar12;
      return;
    }
  }
  goto LAB_002069f2;
}
