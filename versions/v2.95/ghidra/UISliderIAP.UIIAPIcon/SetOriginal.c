// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderIAP_UIIAPIcon__SetOriginal (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* original, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x8c3a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetOriginal
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,System_String *original,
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
  UnitUI *ui_00;
  void *parent;
  void *method_00;
  int frame_00;
  System_String *text;
  UIImage *unaff_r5;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 uVar3;
  UnityEngine_Rect UVar4;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect clip_rect;
  UIImage *in_stack_0000000c;
  void *in_stack_fffffea0;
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
  void *pvStack_64;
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
  
  pvStack_64 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_60 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_5c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pUVar1 = __this->m_original;
  pvStack_54 = pvStack_64;
  pvStack_50 = pvStack_60;
  fStack_4c = fStack_5c;
  pvStack_44 = pvStack_64;
  pvStack_40 = pvStack_60;
  fStack_3c = fStack_5c;
  pvStack_34 = pvStack_64;
  pvStack_30 = pvStack_60;
  uStack_2c = fStack_5c;
  if (pUVar1 != (UINumeric *)0x0) {
    pUVar1->m_AlignStyle = 2;
    unaff_r5 = (UIImage *)0x3f800000;
    pUVar1->m_spacingOffsetX = 1.0;
    UINumeric::Set(pUVar1,ui,frame,original,in_stack_ffffff50);
    if (__this->m_original != (UINumeric *)0x0) {
      in_stack_ffffff50 = in_stack_0000000c;
      UINumeric::set_Rect(__this->m_original,rct,method);
      unaff_r5 = in_stack_0000000c;
      if (__this->m_original != (UINumeric *)0x0) {
        unaff_r5 = (UIImage *)(auStack_88 + 0x10);
        UVar4 = UIImage::get_Rect(unaff_r5,__this->m_original);
        pvStack_38 = (void *)auStack_88._16_4_;
        pvStack_34 = pvStack_74;
        pvStack_30 = pvStack_70;
        uStack_2c = fStack_6c;
        UnityEngine.Rect::get_x(UVar4,&pvStack_38);
        if (__this->m_background != (UIImage *)0x0) {
          unaff_r5 = (UIImage *)auStack_88;
          UVar4 = UIImage::get_Rect(unaff_r5,__this->m_background);
          pvStack_48 = (void *)auStack_88._0_4_;
          pvStack_44 = (void *)auStack_88._4_4_;
          pvStack_40 = (void *)auStack_88._8_4_;
          fStack_3c = (float)auStack_88._12_4_;
          UnityEngine.Rect::get_x(UVar4,&pvStack_48);
          uVar3 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                                 CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
          (__this->m_originalOffset).x = (float)uVar3;
          if (__this->m_original != (UINumeric *)0x0) {
            unaff_r5 = (UIImage *)(auStack_a8 + 0x10);
            UVar4 = UIImage::get_Rect(unaff_r5,__this->m_original);
            pvStack_58 = (void *)auStack_a8._16_4_;
            pvStack_54 = pvStack_94;
            pvStack_50 = pvStack_90;
            fStack_4c = fStack_8c;
            UnityEngine.Rect::get_y(UVar4,&pvStack_58);
            if (__this->m_background != (UIImage *)0x0) {
              UVar4 = UIImage::get_Rect((UIImage *)auStack_a8,__this->m_background);
              pvStack_68 = (void *)auStack_a8._0_4_;
              pvStack_64 = (void *)auStack_a8._4_4_;
              pvStack_60 = (void *)auStack_a8._8_4_;
              fStack_5c = (float)auStack_a8._12_4_;
              UnityEngine.Rect::get_y(UVar4,&pvStack_68);
              uVar3 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                     CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              (__this->m_originalOffset).y = (float)uVar3;
              return;
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  UVar4.m_YMin = (float)extraout_var._0_4_;
  UVar4.m_Width = (float)extraout_var._4_4_;
  UVar4.m_Height = (float)extraout_var._8_4_;
  UVar4.m_XMin = extraout_s0;
  uStack_b4 = 0x904b5;
  pvStack_114 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_110 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_10c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_e8 = (void *)0x0;
  pvStack_f8 = (void *)0x0;
  pvStack_108 = (void *)0x0;
  pvStack_118 = (void *)0x0;
  pUVar1 = *(UINumeric **)(iVar2 + 0x4c);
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
    pUVar1->m_AlignStyle = 0;
    pUVar1->m_spacingOffsetX = 1.0;
    UINumeric::Set(pUVar1,ui_00,frame_00,text,in_stack_fffffea0);
    if (*(UINumeric **)(iVar2 + 0x4c) != (UINumeric *)0x0) {
      UINumeric::set_Rect(*(UINumeric **)(iVar2 + 0x4c),UVar4,in_stack_ffffff50);
      if (*(void **)(iVar2 + 0x4c) != (void *)0x0) {
        UVar4 = UIImage::get_Rect((UIImage *)(auStack_138 + 0x10),*(void **)(iVar2 + 0x4c));
        pvStack_e8 = (void *)auStack_138._16_4_;
        pvStack_e4 = pvStack_124;
        pvStack_e0 = pvStack_120;
        fStack_dc = fStack_11c;
        UnityEngine.Rect::get_x(UVar4,&pvStack_e8);
        if (*(void **)(iVar2 + 0x3c) != (void *)0x0) {
          UVar4 = UIImage::get_Rect((UIImage *)auStack_138,*(void **)(iVar2 + 0x3c));
          pvStack_f8 = (void *)auStack_138._0_4_;
          pvStack_f4 = (void *)auStack_138._4_4_;
          pvStack_f0 = (void *)auStack_138._8_4_;
          fStack_ec = (float)auStack_138._12_4_;
          UnityEngine.Rect::get_x(UVar4,&pvStack_f8);
          uVar3 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                                 CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
          *(int *)(iVar2 + 0x6c) = (int)uVar3;
          if (*(void **)(iVar2 + 0x4c) != (void *)0x0) {
            UVar4 = UIImage::get_Rect((UIImage *)(auStack_158 + 0x10),*(void **)(iVar2 + 0x4c));
            pvStack_108 = (void *)auStack_158._16_4_;
            pvStack_104 = pvStack_144;
            pvStack_100 = pvStack_140;
            fStack_fc = fStack_13c;
            UnityEngine.Rect::get_y(UVar4,&pvStack_108);
            if (*(void **)(iVar2 + 0x3c) != (void *)0x0) {
              UVar4 = UIImage::get_Rect((UIImage *)auStack_158,*(void **)(iVar2 + 0x3c));
              pvStack_118 = (void *)auStack_158._0_4_;
              pvStack_114 = (void *)auStack_158._4_4_;
              pvStack_110 = (void *)auStack_158._8_4_;
              fStack_10c = (float)auStack_158._12_4_;
              UnityEngine.Rect::get_y(UVar4,&pvStack_118);
              uVar3 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                                     CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
              *(int *)(iVar2 + 0x70) = (int)uVar3;
              return;
            }
          }
        }
      }
    }
  }
  uVar3 = func_0x00e899f0();
  parent = (void *)((ulonglong)uVar3 >> 0x20);
  iVar2 = (int)uVar3;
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
  clip_rect.m_YMin = (float)extraout_var_00._0_4_;
  clip_rect.m_Width = (float)extraout_var_00._4_4_;
  clip_rect.m_Height = (float)extraout_var_00._8_4_;
  clip_rect.m_XMin = extraout_s0_00;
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
  uVar3 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
  return;
}
