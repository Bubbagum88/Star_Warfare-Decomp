// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderIAP_UIIAPIcon__SetBuyBtnText (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* price, const MethodInfo* method);
// RVA 0x8c1c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetBuyBtnText
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,System_String *price,void *method
               )

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  UINumeric *pUVar8;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int iVar9;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  float *pfVar10;
  float *extraout_r1;
  UnitUI *ui_00;
  UnitUI *ui_01;
  UnitUI *ui_02;
  void *parent;
  void *method_00;
  int frame_00;
  int frame_01;
  int frame_02;
  System_String *text;
  System_String *text_00;
  System_String *text_01;
  UINumericButton *__this_00;
  float in_s0;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  UnityEngine_Rect UVar11;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect clip_rect;
  undefined8 uVar12;
  undefined8 uVar13;
  void *in_stack_fffffdbc;
  undefined1 auStack_23c [20];
  void *pvStack_228;
  void *pvStack_224;
  float fStack_220;
  undefined1 auStack_21c [20];
  void *pvStack_208;
  void *pvStack_204;
  float fStack_200;
  void *pvStack_1fc;
  void *pvStack_1f8;
  void *pvStack_1f4;
  float fStack_1f0;
  void *pvStack_1ec;
  void *pvStack_1e8;
  void *pvStack_1e4;
  float fStack_1e0;
  void *pvStack_1dc;
  void *pvStack_1d8;
  void *pvStack_1d4;
  float fStack_1d0;
  void *pvStack_1cc;
  void *pvStack_1c8;
  void *pvStack_1c4;
  float fStack_1c0;
  void **ppvStack_1b4;
  void **ppvStack_1b0;
  void **ppvStack_1ac;
  int iStack_1a8;
  UINumericButton *pUStack_1a4;
  void **ppvStack_1a0;
  undefined1 ***pppuStack_19c;
  undefined4 uStack_198;
  UINumericButton *in_stack_fffffe6c;
  undefined1 auStack_18c [20];
  void *pvStack_178;
  void *pvStack_174;
  UISpriteX *pUStack_170;
  undefined1 auStack_16c [20];
  void *pvStack_158;
  void *pvStack_154;
  UISpriteX *pUStack_150;
  void *pvStack_14c;
  void *pvStack_148;
  void *pvStack_144;
  UISpriteX *pUStack_140;
  void *pvStack_13c;
  void *pvStack_138;
  void *pvStack_134;
  UISpriteX *pUStack_130;
  void *pvStack_12c;
  void *pvStack_128;
  void *pvStack_124;
  UISpriteX *pUStack_120;
  void *pvStack_11c;
  void *pvStack_118;
  void *pvStack_114;
  UISpriteX *pUStack_110;
  void **ppvStack_104;
  void **ppvStack_100;
  void **ppvStack_fc;
  int iStack_f8;
  UINumericButton *pUStack_f4;
  void **ppvStack_f0;
  undefined1 **ppuStack_ec;
  undefined4 uStack_e8;
  UINumericButton *in_stack_ffffff1c;
  undefined1 auStack_dc [20];
  void *pvStack_c8;
  void *pvStack_c4;
  UISpriteX *pUStack_c0;
  void *pvStack_bc;
  void *pvStack_b8;
  void *pvStack_b4;
  UISpriteX *pUStack_b0;
  void *pvStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  UISpriteX *pUStack_a0;
  void *pvStack_9c;
  UINumericButton *pUStack_98;
  void *pvStack_94;
  UISpriteX *pUStack_90;
  void *pvStack_8c;
  void *pvStack_88;
  void *pvStack_84;
  UISpriteX *pUStack_80;
  void *pvStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  UISpriteX *pUStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  UISpriteX *pUStack_60;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  void *in_stack_ffffffcc;
  void *pvStack_2c;
  UINumericButton *pUStack_28;
  undefined1 auStack_24 [8];
  
  if (cRam0141c700 == '\0') {
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141c700 = '\x01';
    in_s0 = extraout_s0;
  }
  if (__this->m_buyBtn != (UINumericButton *)0x0) {
    in_stack_ffffffcc = (void *)0xc0a00000;
    UINumericButton::SetNumeric(__this->m_buyBtn,ui,frame,price,in_s0,(void *)0xc0a00000);
    puVar5 = PTR_DAT_0127ccd8;
    ui = (UnitUI *)__this->m_buyBtn;
    iVar7 = *(int *)PTR_DAT_0127ccd8;
    pfVar10 = (float *)(uint)*(byte *)(iVar7 + 0xad);
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
       (pfVar10 = *(float **)(iVar7 + 0x60), pfVar10 == (float *)0x0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar5;
      pfVar10 = extraout_r1;
    }
    if ((UINumericButton *)ui != (UINumericButton *)0x0) {
      iVar7 = *(int *)(iVar7 + 0x50);
      pfVar10 = (float *)(iVar7 + 0x124);
    }
    fVar1 = *pfVar10;
    fVar2 = pfVar10[1];
    fVar3 = pfVar10[2];
    fVar4 = pfVar10[3];
    uVar12 = *(undefined8 *)(iVar7 + 0x114);
    uVar13 = *(undefined8 *)(iVar7 + 0x11c);
    (((UINumericButton *)ui)->m_NormalColor).r = (float)(int)uVar12;
    (((UINumericButton *)ui)->m_NormalColor).g = (float)(int)((ulonglong)uVar12 >> 0x20);
    (((UINumericButton *)ui)->m_NormalColor).b = (float)(int)uVar13;
    (((UINumericButton *)ui)->m_NormalColor).a = (float)(int)((ulonglong)uVar13 >> 0x20);
    (((UINumericButton *)ui)->m_PressedColor).r = fVar1;
    (((UINumericButton *)ui)->m_PressedColor).g = fVar2;
    (((UINumericButton *)ui)->m_PressedColor).b = fVar3;
    (((UINumericButton *)ui)->m_PressedColor).a = fVar4;
    __this_00 = __this->m_buyBtn;
    if (__this_00 != (UINumericButton *)0x0) {
      UVar11 = UIClickButton::get_Rect((UIClickButton *)&pvStack_2c,__this_00);
      UINumericButton::set_Rect(__this_00,UVar11,pvStack_2c);
      return;
    }
  }
  iVar7 = func_0x00e899f0();
  UVar11.m_YMin = (float)extraout_var._0_4_;
  UVar11.m_Width = (float)extraout_var._4_4_;
  UVar11.m_Height = (float)extraout_var._8_4_;
  UVar11.m_XMin = extraout_s0_00;
  uStack_38 = 0x90297;
  pUStack_98 = *(UINumericButton **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_94 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_90 = *(UISpriteX **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_6c = (void *)0x0;
  pvStack_7c = (void *)0x0;
  pvStack_8c = (void *)0x0;
  pvStack_9c = (void *)0x0;
  pUVar8 = *(UINumeric **)(iVar7 + 0x44);
  pvStack_88 = pUStack_98;
  pvStack_84 = pvStack_94;
  pUStack_80 = pUStack_90;
  pvStack_78 = pUStack_98;
  pvStack_74 = pvStack_94;
  pUStack_70 = pUStack_90;
  pvStack_68 = pUStack_98;
  pvStack_64 = pvStack_94;
  pUStack_60 = pUStack_90;
  puStack_3c = auStack_24 + 0x1c;
  if (pUVar8 != (UINumeric *)0x0) {
    pUVar8->m_AlignStyle = 1;
    pUVar8->m_spacingOffsetX = -5.0;
    UINumeric::Set(pUVar8,ui_00,frame_00,text,in_stack_ffffff1c);
    ui = (UnitUI *)(UINumericButton *)0xc0a00000;
    if (*(UINumeric **)(iVar7 + 0x44) != (UINumeric *)0x0) {
      in_stack_ffffff1c = pUStack_28;
      UINumeric::set_Rect(*(UINumeric **)(iVar7 + 0x44),UVar11,in_stack_ffffffcc);
      ui = (UnitUI *)pUStack_28;
      if (*(void **)(iVar7 + 0x44) != (void *)0x0) {
        ui = (UnitUI *)&pvStack_ac;
        UVar11 = UIImage::get_Rect((UIImage *)ui,*(void **)(iVar7 + 0x44));
        pvStack_6c = pvStack_ac;
        pvStack_68 = pvStack_a8;
        pvStack_64 = pvStack_a4;
        pUStack_60 = pUStack_a0;
        UnityEngine.Rect::get_x(UVar11,&pvStack_6c);
        if (*(void **)(iVar7 + 0x3c) != (void *)0x0) {
          ui = (UnitUI *)&pvStack_bc;
          UVar11 = UIImage::get_Rect((UIImage *)ui,*(void **)(iVar7 + 0x3c));
          pvStack_7c = pvStack_bc;
          pvStack_78 = pvStack_b8;
          pvStack_74 = pvStack_b4;
          pUStack_70 = pUStack_b0;
          UnityEngine.Rect::get_x(UVar11,&pvStack_7c);
          uVar12 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                                  CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
          *(int *)(iVar7 + 0x5c) = (int)uVar12;
          if (*(void **)(iVar7 + 0x44) != (void *)0x0) {
            ui = (UnitUI *)(auStack_dc + 0x10);
            UVar11 = UIImage::get_Rect((UIImage *)ui,*(void **)(iVar7 + 0x44));
            pvStack_8c = (void *)auStack_dc._16_4_;
            pvStack_88 = pvStack_c8;
            pvStack_84 = pvStack_c4;
            pUStack_80 = pUStack_c0;
            UnityEngine.Rect::get_y(UVar11,&pvStack_8c);
            if (*(void **)(iVar7 + 0x3c) != (void *)0x0) {
              UVar11 = UIImage::get_Rect((UIImage *)auStack_dc,*(void **)(iVar7 + 0x3c));
              pvStack_9c = (void *)auStack_dc._0_4_;
              pUStack_98 = (UINumericButton *)auStack_dc._4_4_;
              pvStack_94 = (void *)auStack_dc._8_4_;
              pUStack_90 = (UISpriteX *)auStack_dc._12_4_;
              UnityEngine.Rect::get_y(UVar11,&pvStack_9c);
              uVar12 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                      CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              *(int *)(iVar7 + 0x60) = (int)uVar12;
              return;
            }
          }
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  value.m_YMin = (float)extraout_var_00._0_4_;
  value.m_Width = (float)extraout_var_00._4_4_;
  value.m_Height = (float)extraout_var_00._8_4_;
  value.m_XMin = extraout_s0_01;
  uStack_e8 = 0x903a7;
  pvStack_148 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_144 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_140 = *(UISpriteX **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_11c = (void *)0x0;
  pvStack_12c = (void *)0x0;
  pvStack_13c = (void *)0x0;
  pvStack_14c = (void *)0x0;
  pUVar8 = *(UINumeric **)(iVar9 + 0x48);
  pvStack_138 = pvStack_148;
  pvStack_134 = pvStack_144;
  pUStack_130 = pUStack_140;
  pvStack_128 = pvStack_148;
  pvStack_124 = pvStack_144;
  pUStack_120 = pUStack_140;
  pvStack_118 = pvStack_148;
  pvStack_114 = pvStack_144;
  pUStack_110 = pUStack_140;
  ppvStack_104 = &pvStack_9c;
  ppvStack_100 = &pvStack_8c;
  ppvStack_fc = &pvStack_7c;
  iStack_f8 = iVar7;
  pUStack_f4 = (UINumericButton *)ui;
  ppvStack_f0 = &pvStack_6c;
  ppuStack_ec = &puStack_3c;
  if (pUVar8 != (UINumeric *)0x0) {
    pUVar8->m_AlignStyle = 2;
    pUVar8->m_spacingOffsetX = 1.0;
    UINumeric::Set(pUVar8,ui_01,frame_01,text_00,in_stack_fffffe6c);
    ui = (UnitUI *)(UINumericButton *)0x3f800000;
    if (*(UINumeric **)(iVar9 + 0x48) != (UINumeric *)0x0) {
      in_stack_fffffe6c = (UINumericButton *)auStack_dc._4_4_;
      UINumeric::set_Rect(*(UINumeric **)(iVar9 + 0x48),value,in_stack_ffffff1c);
      ui = (UnitUI *)auStack_dc._4_4_;
      if (*(void **)(iVar9 + 0x48) != (void *)0x0) {
        ui = (UnitUI *)(auStack_16c + 0x10);
        UVar11 = UIImage::get_Rect((UIImage *)ui,*(void **)(iVar9 + 0x48));
        pvStack_11c = (void *)auStack_16c._16_4_;
        pvStack_118 = pvStack_158;
        pvStack_114 = pvStack_154;
        pUStack_110 = pUStack_150;
        UnityEngine.Rect::get_x(UVar11,&pvStack_11c);
        if (*(void **)(iVar9 + 0x3c) != (void *)0x0) {
          ui = (UnitUI *)auStack_16c;
          UVar11 = UIImage::get_Rect((UIImage *)ui,*(void **)(iVar9 + 0x3c));
          pvStack_12c = (void *)auStack_16c._0_4_;
          pvStack_128 = (void *)auStack_16c._4_4_;
          pvStack_124 = (void *)auStack_16c._8_4_;
          pUStack_120 = (UISpriteX *)auStack_16c._12_4_;
          UnityEngine.Rect::get_x(UVar11,&pvStack_12c);
          uVar12 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                                  CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
          *(int *)(iVar9 + 100) = (int)uVar12;
          if (*(void **)(iVar9 + 0x48) != (void *)0x0) {
            ui = (UnitUI *)(auStack_18c + 0x10);
            UVar11 = UIImage::get_Rect((UIImage *)ui,*(void **)(iVar9 + 0x48));
            pvStack_13c = (void *)auStack_18c._16_4_;
            pvStack_138 = pvStack_178;
            pvStack_134 = pvStack_174;
            pUStack_130 = pUStack_170;
            UnityEngine.Rect::get_y(UVar11,&pvStack_13c);
            if (*(void **)(iVar9 + 0x3c) != (void *)0x0) {
              UVar11 = UIImage::get_Rect((UIImage *)auStack_18c,*(void **)(iVar9 + 0x3c));
              pvStack_14c = (void *)auStack_18c._0_4_;
              pvStack_148 = (void *)auStack_18c._4_4_;
              pvStack_144 = (void *)auStack_18c._8_4_;
              pUStack_140 = (UISpriteX *)auStack_18c._12_4_;
              UnityEngine.Rect::get_y(UVar11,&pvStack_14c);
              uVar12 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                                      CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
              *(int *)(iVar9 + 0x68) = (int)uVar12;
              return;
            }
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  value_00.m_YMin = (float)extraout_var_01._0_4_;
  value_00.m_Width = (float)extraout_var_01._4_4_;
  value_00.m_Height = (float)extraout_var_01._8_4_;
  value_00.m_XMin = extraout_s0_02;
  uStack_198 = 0x904b5;
  pvStack_1f8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_1f4 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_1f0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_1cc = (void *)0x0;
  pvStack_1dc = (void *)0x0;
  pvStack_1ec = (void *)0x0;
  pvStack_1fc = (void *)0x0;
  pUVar8 = *(UINumeric **)(iVar7 + 0x4c);
  pvStack_1e8 = pvStack_1f8;
  pvStack_1e4 = pvStack_1f4;
  fStack_1e0 = fStack_1f0;
  pvStack_1d8 = pvStack_1f8;
  pvStack_1d4 = pvStack_1f4;
  fStack_1d0 = fStack_1f0;
  pvStack_1c8 = pvStack_1f8;
  pvStack_1c4 = pvStack_1f4;
  fStack_1c0 = fStack_1f0;
  ppvStack_1b4 = &pvStack_14c;
  ppvStack_1b0 = &pvStack_13c;
  ppvStack_1ac = &pvStack_12c;
  iStack_1a8 = iVar9;
  pUStack_1a4 = (UINumericButton *)ui;
  ppvStack_1a0 = &pvStack_11c;
  pppuStack_19c = &ppuStack_ec;
  if (pUVar8 != (UINumeric *)0x0) {
    pUVar8->m_AlignStyle = 0;
    pUVar8->m_spacingOffsetX = 1.0;
    UINumeric::Set(pUVar8,ui_02,frame_02,text_01,in_stack_fffffdbc);
    if (*(UINumeric **)(iVar7 + 0x4c) != (UINumeric *)0x0) {
      UINumeric::set_Rect(*(UINumeric **)(iVar7 + 0x4c),value_00,in_stack_fffffe6c);
      if (*(void **)(iVar7 + 0x4c) != (void *)0x0) {
        UVar11 = UIImage::get_Rect((UIImage *)(auStack_21c + 0x10),*(void **)(iVar7 + 0x4c));
        pvStack_1cc = (void *)auStack_21c._16_4_;
        pvStack_1c8 = pvStack_208;
        pvStack_1c4 = pvStack_204;
        fStack_1c0 = fStack_200;
        UnityEngine.Rect::get_x(UVar11,&pvStack_1cc);
        if (*(void **)(iVar7 + 0x3c) != (void *)0x0) {
          UVar11 = UIImage::get_Rect((UIImage *)auStack_21c,*(void **)(iVar7 + 0x3c));
          pvStack_1dc = (void *)auStack_21c._0_4_;
          pvStack_1d8 = (void *)auStack_21c._4_4_;
          pvStack_1d4 = (void *)auStack_21c._8_4_;
          fStack_1d0 = (float)auStack_21c._12_4_;
          UnityEngine.Rect::get_x(UVar11,&pvStack_1dc);
          uVar12 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),
                                  CONCAT44(extraout_r0_08,extraout_r0_08),2,0x20);
          *(int *)(iVar7 + 0x6c) = (int)uVar12;
          if (*(void **)(iVar7 + 0x4c) != (void *)0x0) {
            UVar11 = UIImage::get_Rect((UIImage *)(auStack_23c + 0x10),*(void **)(iVar7 + 0x4c));
            pvStack_1ec = (void *)auStack_23c._16_4_;
            pvStack_1e8 = pvStack_228;
            pvStack_1e4 = pvStack_224;
            fStack_1e0 = fStack_220;
            UnityEngine.Rect::get_y(UVar11,&pvStack_1ec);
            if (*(void **)(iVar7 + 0x3c) != (void *)0x0) {
              UVar11 = UIImage::get_Rect((UIImage *)auStack_23c,*(void **)(iVar7 + 0x3c));
              pvStack_1fc = (void *)auStack_23c._0_4_;
              pvStack_1f8 = (void *)auStack_23c._4_4_;
              pvStack_1f4 = (void *)auStack_23c._8_4_;
              fStack_1f0 = (float)auStack_23c._12_4_;
              UnityEngine.Rect::get_y(UVar11,&pvStack_1fc);
              uVar12 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),
                                      CONCAT44(extraout_r0_10,extraout_r0_10),2,0x20);
              *(int *)(iVar7 + 0x70) = (int)uVar12;
              return;
            }
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  parent = (void *)((ulonglong)uVar12 >> 0x20);
  iVar7 = (int)uVar12;
  if (*(UIControl **)(iVar7 + 0x3c) != (UIControl *)0x0) {
    UIControl::SetParent(*(UIControl **)(iVar7 + 0x3c),parent,(void *)0x0);
    if (*(UIControl **)(iVar7 + 0x40) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)(iVar7 + 0x40),parent,(void *)0x0);
      if (*(UIControl **)(iVar7 + 0x44) != (UIControl *)0x0) {
        UIControl::SetParent(*(UIControl **)(iVar7 + 0x44),parent,(void *)0x0);
        if (*(UIControl **)(iVar7 + 0x48) != (UIControl *)0x0) {
          UIControl::SetParent(*(UIControl **)(iVar7 + 0x48),parent,(void *)0x0);
          if (*(UIControl **)(iVar7 + 0x4c) != (UIControl *)0x0) {
            UIControl::SetParent(*(UIControl **)(iVar7 + 0x4c),parent,(void *)0x0);
            if (*(UIControl **)(iVar7 + 0x50) != (UIControl *)0x0) {
              UIControl::SetParent(*(UIControl **)(iVar7 + 0x50),parent,(void *)0x0);
              *(void **)(iVar7 + 8) = parent;
              return;
            }
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  clip_rect.m_YMin = (float)extraout_var_02._0_4_;
  clip_rect.m_Width = (float)extraout_var_02._4_4_;
  clip_rect.m_Height = (float)extraout_var_02._8_4_;
  clip_rect.m_XMin = extraout_s0_03;
  if (*(UIControlVisible **)(iVar7 + 0x3c) != (UIControlVisible *)0x0) {
    UIControlVisible::SetClip(*(UIControlVisible **)(iVar7 + 0x3c),clip_rect,method_00);
    if (*(UINumericButton **)(iVar7 + 0x40) != (UINumericButton *)0x0) {
      UINumericButton::SetClip(*(UINumericButton **)(iVar7 + 0x40),clip_rect,method_00);
      if (*(UIControlVisible **)(iVar7 + 0x44) != (UIControlVisible *)0x0) {
        UIControlVisible::SetClip(*(UIControlVisible **)(iVar7 + 0x44),clip_rect,method_00);
        if (*(UIControlVisible **)(iVar7 + 0x48) != (UIControlVisible *)0x0) {
          UIControlVisible::SetClip(*(UIControlVisible **)(iVar7 + 0x48),clip_rect,method_00);
          if (*(UIControlVisible **)(iVar7 + 0x4c) != (UIControlVisible *)0x0) {
            UIControlVisible::SetClip(*(UIControlVisible **)(iVar7 + 0x4c),clip_rect,method_00);
            if (*(UIControlVisible **)(iVar7 + 0x50) != (UIControlVisible *)0x0) {
              UIControlVisible::SetClip(*(UIControlVisible **)(iVar7 + 0x50),clip_rect,method_00);
              return;
            }
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar12,(void *)((ulonglong)uVar12 >> 0x20));
  return;
}
