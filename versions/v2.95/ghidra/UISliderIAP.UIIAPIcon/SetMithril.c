// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderIAP_UIIAPIcon__SetMithril (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* mithril, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x8c298

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetMithril
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,System_String *mithril,
               UnityEngine_Rect rct,void *method)

{
  UINumeric *pUVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int iVar2;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  int iVar3;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UnitUI *ui_00;
  UnitUI *ui_01;
  void *parent;
  void *method_00;
  int frame_00;
  int frame_01;
  System_String *text;
  System_String *text_00;
  UIImage *unaff_r5;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined8 uVar4;
  UnityEngine_Rect UVar5;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect clip_rect;
  UIImage *in_stack_0000000c;
  void *in_stack_fffffdf0;
  undefined1 auStack_208 [20];
  void *pvStack_1f4;
  void *pvStack_1f0;
  float fStack_1ec;
  undefined1 auStack_1e8 [20];
  void *pvStack_1d4;
  void *pvStack_1d0;
  float fStack_1cc;
  void *pvStack_1c8;
  void *pvStack_1c4;
  void *pvStack_1c0;
  float fStack_1bc;
  void *pvStack_1b8;
  void *pvStack_1b4;
  void *pvStack_1b0;
  float fStack_1ac;
  void *pvStack_1a8;
  void *pvStack_1a4;
  void *pvStack_1a0;
  float fStack_19c;
  void *pvStack_198;
  void *pvStack_194;
  void *pvStack_190;
  float fStack_18c;
  void **ppvStack_180;
  void **ppvStack_17c;
  void **ppvStack_178;
  int iStack_174;
  UIImage *pUStack_170;
  void **ppvStack_16c;
  undefined1 **ppuStack_168;
  undefined4 uStack_164;
  UIImage *in_stack_fffffea0;
  undefined1 auStack_158 [20];
  void *pvStack_144;
  void *pvStack_140;
  float fStack_13c;
  undefined1 auStack_138 [20];
  void *pvStack_124;
  void *pvStack_120;
  float fStack_11c;
  void *pvStack_118;
  void *pvStack_114;
  void *pvStack_110;
  float fStack_10c;
  void *pvStack_108;
  void *pvStack_104;
  void *pvStack_100;
  float fStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  void *pvStack_f0;
  float fStack_ec;
  void *pvStack_e8;
  void *pvStack_e4;
  void *pvStack_e0;
  float fStack_dc;
  void **ppvStack_d0;
  void **ppvStack_cc;
  void **ppvStack_c8;
  UISliderIAP_UIIAPIcon *pUStack_c4;
  UIImage *pUStack_c0;
  void **ppvStack_bc;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  UIImage *in_stack_ffffff50;
  undefined1 auStack_a8 [20];
  void *pvStack_94;
  void *pvStack_90;
  float fStack_8c;
  undefined1 auStack_88 [20];
  void *pvStack_74;
  void *pvStack_70;
  float fStack_6c;
  void *pvStack_68;
  UIImage *pUStack_64;
  void *pvStack_60;
  float fStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  float fStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  float fStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  void *pvStack_30;
  undefined4 uStack_2c;
  
  pUStack_64 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_60 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_5c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pUVar1 = __this->m_mithril;
  pvStack_54 = pUStack_64;
  pvStack_50 = pvStack_60;
  fStack_4c = fStack_5c;
  pvStack_44 = pUStack_64;
  pvStack_40 = pvStack_60;
  fStack_3c = fStack_5c;
  pvStack_34 = pUStack_64;
  pvStack_30 = pvStack_60;
  uStack_2c = fStack_5c;
  if (pUVar1 != (UINumeric *)0x0) {
    pUVar1->m_AlignStyle = 1;
    unaff_r5 = (UIImage *)0xc0a00000;
    pUVar1->m_spacingOffsetX = -5.0;
    UINumeric::Set(pUVar1,ui,frame,mithril,in_stack_ffffff50);
    if (__this->m_mithril != (UINumeric *)0x0) {
      in_stack_ffffff50 = in_stack_0000000c;
      UINumeric::set_Rect(__this->m_mithril,rct,method);
      unaff_r5 = in_stack_0000000c;
      if (__this->m_mithril != (UINumeric *)0x0) {
        unaff_r5 = (UIImage *)(auStack_88 + 0x10);
        UVar5 = UIImage::get_Rect(unaff_r5,__this->m_mithril);
        pvStack_38 = (void *)auStack_88._16_4_;
        pvStack_34 = pvStack_74;
        pvStack_30 = pvStack_70;
        uStack_2c = fStack_6c;
        UnityEngine.Rect::get_x(UVar5,&pvStack_38);
        if (__this->m_background != (UIImage *)0x0) {
          unaff_r5 = (UIImage *)auStack_88;
          UVar5 = UIImage::get_Rect(unaff_r5,__this->m_background);
          pvStack_48 = (void *)auStack_88._0_4_;
          pvStack_44 = (void *)auStack_88._4_4_;
          pvStack_40 = (void *)auStack_88._8_4_;
          fStack_3c = (float)auStack_88._12_4_;
          UnityEngine.Rect::get_x(UVar5,&pvStack_48);
          uVar4 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                                 CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
          (__this->m_mithrilOffset).x = (float)uVar4;
          if (__this->m_mithril != (UINumeric *)0x0) {
            unaff_r5 = (UIImage *)(auStack_a8 + 0x10);
            UVar5 = UIImage::get_Rect(unaff_r5,__this->m_mithril);
            pvStack_58 = (void *)auStack_a8._16_4_;
            pvStack_54 = pvStack_94;
            pvStack_50 = pvStack_90;
            fStack_4c = fStack_8c;
            UnityEngine.Rect::get_y(UVar5,&pvStack_58);
            if (__this->m_background != (UIImage *)0x0) {
              UVar5 = UIImage::get_Rect((UIImage *)auStack_a8,__this->m_background);
              pvStack_68 = (void *)auStack_a8._0_4_;
              pUStack_64 = (UIImage *)auStack_a8._4_4_;
              pvStack_60 = (void *)auStack_a8._8_4_;
              fStack_5c = (float)auStack_a8._12_4_;
              UnityEngine.Rect::get_y(UVar5,&pvStack_68);
              uVar4 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                     CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              (__this->m_mithrilOffset).y = (float)uVar4;
              return;
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  UVar5.m_YMin = (float)extraout_var._0_4_;
  UVar5.m_Width = (float)extraout_var._4_4_;
  UVar5.m_Height = (float)extraout_var._8_4_;
  UVar5.m_XMin = extraout_s0;
  uStack_b4 = 0x903a7;
  pvStack_114 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_110 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_10c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_e8 = (void *)0x0;
  pvStack_f8 = (void *)0x0;
  pvStack_108 = (void *)0x0;
  pvStack_118 = (void *)0x0;
  pUVar1 = *(UINumeric **)(iVar2 + 0x48);
  pvStack_104 = pvStack_114;
  pvStack_100 = pvStack_110;
  fStack_fc = fStack_10c;
  pvStack_f4 = pvStack_114;
  pvStack_f0 = pvStack_110;
  fStack_ec = fStack_10c;
  pvStack_e4 = pvStack_114;
  pvStack_e0 = pvStack_110;
  fStack_dc = fStack_10c;
  ppvStack_d0 = &pvStack_68;
  ppvStack_cc = &pvStack_58;
  ppvStack_c8 = &pvStack_48;
  pUStack_c4 = __this;
  pUStack_c0 = unaff_r5;
  ppvStack_bc = &pvStack_38;
  puStack_b8 = auStack_88 + 0x80;
  if (pUVar1 != (UINumeric *)0x0) {
    pUVar1->m_AlignStyle = 2;
    pUVar1->m_spacingOffsetX = 1.0;
    UINumeric::Set(pUVar1,ui_00,frame_00,text,in_stack_fffffea0);
    unaff_r5 = (UIImage *)0x3f800000;
    if (*(UINumeric **)(iVar2 + 0x48) != (UINumeric *)0x0) {
      in_stack_fffffea0 = (UIImage *)auStack_a8._4_4_;
      UINumeric::set_Rect(*(UINumeric **)(iVar2 + 0x48),UVar5,in_stack_ffffff50);
      unaff_r5 = (UIImage *)auStack_a8._4_4_;
      if (*(void **)(iVar2 + 0x48) != (void *)0x0) {
        unaff_r5 = (UIImage *)(auStack_138 + 0x10);
        UVar5 = UIImage::get_Rect(unaff_r5,*(void **)(iVar2 + 0x48));
        pvStack_e8 = (void *)auStack_138._16_4_;
        pvStack_e4 = pvStack_124;
        pvStack_e0 = pvStack_120;
        fStack_dc = fStack_11c;
        UnityEngine.Rect::get_x(UVar5,&pvStack_e8);
        if (*(void **)(iVar2 + 0x3c) != (void *)0x0) {
          unaff_r5 = (UIImage *)auStack_138;
          UVar5 = UIImage::get_Rect(unaff_r5,*(void **)(iVar2 + 0x3c));
          pvStack_f8 = (void *)auStack_138._0_4_;
          pvStack_f4 = (void *)auStack_138._4_4_;
          pvStack_f0 = (void *)auStack_138._8_4_;
          fStack_ec = (float)auStack_138._12_4_;
          UnityEngine.Rect::get_x(UVar5,&pvStack_f8);
          uVar4 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                                 CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
          *(int *)(iVar2 + 100) = (int)uVar4;
          if (*(void **)(iVar2 + 0x48) != (void *)0x0) {
            unaff_r5 = (UIImage *)(auStack_158 + 0x10);
            UVar5 = UIImage::get_Rect(unaff_r5,*(void **)(iVar2 + 0x48));
            pvStack_108 = (void *)auStack_158._16_4_;
            pvStack_104 = pvStack_144;
            pvStack_100 = pvStack_140;
            fStack_fc = fStack_13c;
            UnityEngine.Rect::get_y(UVar5,&pvStack_108);
            if (*(void **)(iVar2 + 0x3c) != (void *)0x0) {
              UVar5 = UIImage::get_Rect((UIImage *)auStack_158,*(void **)(iVar2 + 0x3c));
              pvStack_118 = (void *)auStack_158._0_4_;
              pvStack_114 = (void *)auStack_158._4_4_;
              pvStack_110 = (void *)auStack_158._8_4_;
              fStack_10c = (float)auStack_158._12_4_;
              UnityEngine.Rect::get_y(UVar5,&pvStack_118);
              uVar4 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                                     CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
              *(int *)(iVar2 + 0x68) = (int)uVar4;
              return;
            }
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  value.m_YMin = (float)extraout_var_00._0_4_;
  value.m_Width = (float)extraout_var_00._4_4_;
  value.m_Height = (float)extraout_var_00._8_4_;
  value.m_XMin = extraout_s0_00;
  uStack_164 = 0x904b5;
  pvStack_1c4 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_1c0 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_1bc = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_198 = (void *)0x0;
  pvStack_1a8 = (void *)0x0;
  pvStack_1b8 = (void *)0x0;
  pvStack_1c8 = (void *)0x0;
  pUVar1 = *(UINumeric **)(iVar3 + 0x4c);
  pvStack_1b4 = pvStack_1c4;
  pvStack_1b0 = pvStack_1c0;
  fStack_1ac = fStack_1bc;
  pvStack_1a4 = pvStack_1c4;
  pvStack_1a0 = pvStack_1c0;
  fStack_19c = fStack_1bc;
  pvStack_194 = pvStack_1c4;
  pvStack_190 = pvStack_1c0;
  fStack_18c = fStack_1bc;
  ppvStack_180 = &pvStack_118;
  ppvStack_17c = &pvStack_108;
  ppvStack_178 = &pvStack_f8;
  iStack_174 = iVar2;
  pUStack_170 = unaff_r5;
  ppvStack_16c = &pvStack_e8;
  ppuStack_168 = &puStack_b8;
  if (pUVar1 != (UINumeric *)0x0) {
    pUVar1->m_AlignStyle = 0;
    pUVar1->m_spacingOffsetX = 1.0;
    UINumeric::Set(pUVar1,ui_01,frame_01,text_00,in_stack_fffffdf0);
    if (*(UINumeric **)(iVar3 + 0x4c) != (UINumeric *)0x0) {
      UINumeric::set_Rect(*(UINumeric **)(iVar3 + 0x4c),value,in_stack_fffffea0);
      if (*(void **)(iVar3 + 0x4c) != (void *)0x0) {
        UVar5 = UIImage::get_Rect((UIImage *)(auStack_1e8 + 0x10),*(void **)(iVar3 + 0x4c));
        pvStack_198 = (void *)auStack_1e8._16_4_;
        pvStack_194 = pvStack_1d4;
        pvStack_190 = pvStack_1d0;
        fStack_18c = fStack_1cc;
        UnityEngine.Rect::get_x(UVar5,&pvStack_198);
        if (*(void **)(iVar3 + 0x3c) != (void *)0x0) {
          UVar5 = UIImage::get_Rect((UIImage *)auStack_1e8,*(void **)(iVar3 + 0x3c));
          pvStack_1a8 = (void *)auStack_1e8._0_4_;
          pvStack_1a4 = (void *)auStack_1e8._4_4_;
          pvStack_1a0 = (void *)auStack_1e8._8_4_;
          fStack_19c = (float)auStack_1e8._12_4_;
          UnityEngine.Rect::get_x(UVar5,&pvStack_1a8);
          uVar4 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),
                                 CONCAT44(extraout_r0_08,extraout_r0_08),2,0x20);
          *(int *)(iVar3 + 0x6c) = (int)uVar4;
          if (*(void **)(iVar3 + 0x4c) != (void *)0x0) {
            UVar5 = UIImage::get_Rect((UIImage *)(auStack_208 + 0x10),*(void **)(iVar3 + 0x4c));
            pvStack_1b8 = (void *)auStack_208._16_4_;
            pvStack_1b4 = pvStack_1f4;
            pvStack_1b0 = pvStack_1f0;
            fStack_1ac = fStack_1ec;
            UnityEngine.Rect::get_y(UVar5,&pvStack_1b8);
            if (*(void **)(iVar3 + 0x3c) != (void *)0x0) {
              UVar5 = UIImage::get_Rect((UIImage *)auStack_208,*(void **)(iVar3 + 0x3c));
              pvStack_1c8 = (void *)auStack_208._0_4_;
              pvStack_1c4 = (void *)auStack_208._4_4_;
              pvStack_1c0 = (void *)auStack_208._8_4_;
              fStack_1bc = (float)auStack_208._12_4_;
              UnityEngine.Rect::get_y(UVar5,&pvStack_1c8);
              uVar4 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),
                                     CONCAT44(extraout_r0_10,extraout_r0_10),2,0x20);
              *(int *)(iVar3 + 0x70) = (int)uVar4;
              return;
            }
          }
        }
      }
    }
  }
  uVar4 = func_0x00e899f0();
  parent = (void *)((ulonglong)uVar4 >> 0x20);
  iVar2 = (int)uVar4;
  if (*(UIControl **)(iVar2 + 0x3c) != (UIControl *)0x0) {
    UIControl::SetParent(*(UIControl **)(iVar2 + 0x3c),parent,(void *)0x0);
    if (*(UIControl **)(iVar2 + 0x40) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)(iVar2 + 0x40),parent,(void *)0x0);
      if (*(UIControl **)(iVar2 + 0x44) != (UIControl *)0x0) {
        UIControl::SetParent(*(UIControl **)(iVar2 + 0x44),parent,(void *)0x0);
        if (*(UIControl **)(iVar2 + 0x48) != (UIControl *)0x0) {
          UIControl::SetParent(*(UIControl **)(iVar2 + 0x48),parent,(void *)0x0);
          if (*(UIControl **)(iVar2 + 0x4c) != (UIControl *)0x0) {
            UIControl::SetParent(*(UIControl **)(iVar2 + 0x4c),parent,(void *)0x0);
            if (*(UIControl **)(iVar2 + 0x50) != (UIControl *)0x0) {
              UIControl::SetParent(*(UIControl **)(iVar2 + 0x50),parent,(void *)0x0);
              *(void **)(iVar2 + 8) = parent;
              return;
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  clip_rect.m_YMin = (float)extraout_var_01._0_4_;
  clip_rect.m_Width = (float)extraout_var_01._4_4_;
  clip_rect.m_Height = (float)extraout_var_01._8_4_;
  clip_rect.m_XMin = extraout_s0_01;
  if (*(UIControlVisible **)(iVar2 + 0x3c) != (UIControlVisible *)0x0) {
    UIControlVisible::SetClip(*(UIControlVisible **)(iVar2 + 0x3c),clip_rect,method_00);
    if (*(UINumericButton **)(iVar2 + 0x40) != (UINumericButton *)0x0) {
      UINumericButton::SetClip(*(UINumericButton **)(iVar2 + 0x40),clip_rect,method_00);
      if (*(UIControlVisible **)(iVar2 + 0x44) != (UIControlVisible *)0x0) {
        UIControlVisible::SetClip(*(UIControlVisible **)(iVar2 + 0x44),clip_rect,method_00);
        if (*(UIControlVisible **)(iVar2 + 0x48) != (UIControlVisible *)0x0) {
          UIControlVisible::SetClip(*(UIControlVisible **)(iVar2 + 0x48),clip_rect,method_00);
          if (*(UIControlVisible **)(iVar2 + 0x4c) != (UIControlVisible *)0x0) {
            UIControlVisible::SetClip(*(UIControlVisible **)(iVar2 + 0x4c),clip_rect,method_00);
            if (*(UIControlVisible **)(iVar2 + 0x50) != (UIControlVisible *)0x0) {
              UIControlVisible::SetClip(*(UIControlVisible **)(iVar2 + 0x50),clip_rect,method_00);
              return;
            }
          }
        }
      }
    }
  }
  uVar4 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar4,(void *)((ulonglong)uVar4 >> 0x20));
  return;
}
