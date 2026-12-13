// UISliderStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStage__Update (UISliderStage_o* __this, const MethodInfo* method);
// RVA 0x508c48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::Update(UISliderStage *__this,void *method)

{
  uint uVar1;
  byte bVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  UISliderStage_UIStageIcon *icon;
  UIImage *__this_00;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar9;
  UIScroller *pUVar10;
  int index;
  UnityEngine_Rect *pUVar11;
  UIClickButton *__this_01;
  uint in_fpscr;
  uint uVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  UnityEngine_Vector2 UVar17;
  float fVar23;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar18 [16];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_04 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_05 [12];
  float fVar24;
  undefined1 extraout_var_06 [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 auVar21 [16];
  undefined1 extraout_var_15 [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  int iVar25;
  float fVar26;
  UIImage *pUStack_194;
  undefined1 auStack_190 [20];
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  undefined1 auStack_170 [20];
  void *pvStack_15c;
  float fStack_158;
  UISpriteX *pUStack_154;
  undefined1 auStack_150 [20];
  void *pvStack_13c;
  float fStack_138;
  UISpriteX *pUStack_134;
  void *pvStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  void *pvStack_120;
  void *pvStack_11c;
  int iStack_118;
  UISpriteX *pUStack_114;
  undefined1 auStack_110 [32];
  void *pvStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  void *pvStack_e0;
  void *pvStack_dc;
  void *pvStack_d8;
  UISpriteX *pUStack_d4;
  void *pvStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  void *pvStack_c0;
  void *pvStack_bc;
  void *pvStack_b8;
  float fStack_b4;
  void *pvStack_b0;
  void *pvStack_ac;
  float fStack_a8;
  UISpriteX *pUStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  float fStack_94;
  void *pvStack_90;
  void *pvStack_8c;
  float fStack_88;
  UISpriteX *pUStack_84;
  void *pvStack_80;
  void *pvStack_7c;
  void *pvStack_78;
  int iStack_74;
  
  if (cRam00e73129 == '\0') {
    func_0x00b9583c(0x2e7e);
    method = (void *)0x1;
    cRam00e73129 = '\x01';
  }
  iStack_74 = 0;
  pvStack_78 = (void *)0x0;
  pvStack_7c = (void *)0x0;
  pUStack_84 = (UISpriteX *)0x0;
  fStack_88 = 0.0;
  pvStack_8c = (void *)0x0;
  fStack_94 = 0.0;
  pvStack_98 = (void *)0x0;
  pvStack_9c = (void *)0x0;
  pUStack_a4 = (UISpriteX *)0x0;
  fStack_a8 = 0.0;
  pvStack_ac = (void *)0x0;
  fStack_b4 = 0.0;
  pvStack_b8 = (void *)0x0;
  pvStack_bc = (void *)0x0;
  fStack_c4 = 0.0;
  fStack_c8 = 0.0;
  fStack_cc = 0.0;
  pUStack_d4 = (UISpriteX *)0x0;
  pvStack_d8 = (void *)0x0;
  pvStack_dc = (void *)0x0;
  fStack_e4 = 0.0;
  fStack_e8 = 0.0;
  fStack_ec = 0.0;
  auStack_110._28_4_ = 0.0;
  auStack_110._24_4_ = 0.0;
  auStack_110._20_4_ = 0.0;
  pvStack_80 = (void *)0x0;
  pvStack_90 = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  pvStack_b0 = (void *)0x0;
  pvStack_c0 = (void *)0x0;
  pvStack_d0 = (void *)0x0;
  pvStack_e0 = (void *)0x0;
  pvStack_f0 = (void *)0x0;
  auStack_110._16_4_ = (void *)0x0;
  pvVar9 = __this->m_drawStageIcons;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674(0,method);
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar9,_DAT_00e69888);
  pUVar10 = __this->m_scroller;
  if (pUVar10 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar10->klass + 0xe4))(pUVar10,*(undefined4 *)((int)pUVar10->klass + 0xe8));
  pUVar10 = __this->m_scroller;
  if (pUVar10 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  UIScroller::get_ScrollerPos(pUVar10,(void *)0x0);
  pUVar10 = __this->m_scroller;
  if (pUVar10 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  UIScroller::get_Spacing(pUVar10,(void *)0x0);
  pUVar11 = &__this->m_showRect;
  fVar3 = (float)func_0x00ae9118(pUVar11,0);
  fVar4 = (float)func_0x00ae9298(pUVar11,0);
  func_0x00ae9138(pUVar11,0);
  func_0x00ae92b8(pUVar11,0);
  pvVar9 = __this->m_StageIcons;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar9,_DAT_00e698a0);
  if (0 < iVar5) {
    index = 0;
    fVar3 = fVar3 + fVar4 * 0.5;
    fVar4 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    do {
      pvVar9 = __this->m_StageIcons;
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
      }
      icon = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar9,index,_DAT_00e698a4);
      if (icon == (UISliderStage_UIStageIcon *)0x0) {
        func_0x00bbf674();
        __this_01 = pURam00000044;
        func_0x00bbf674();
        pUStack_194 = pURam0000003c;
        func_0x00bbf674();
      }
      else {
        pUStack_194 = icon->m_Lock;
        __this_01 = icon->m_background;
      }
      pUVar10 = __this->m_scroller;
      __this_00 = icon->m_level;
      if (pUVar10 == (UIScroller *)0x0) {
        func_0x00bbf674();
      }
      UIScroller::get_Spacing(pUVar10,(void *)0x0);
      pUVar10 = __this->m_scroller;
      if (pUVar10 == (UIScroller *)0x0) {
        func_0x00bbf674();
      }
      UIScroller::get_ScrollerPos(pUVar10,(void *)0x0);
      fVar13 = (float)VectorSignedToFloat(index,(byte)(in_fpscr >> 0x16) & 3);
      fVar23 = (float)VectorSignedToFloat(__this->m_IconWidth,(byte)(in_fpscr >> 0x16) & 3);
      fVar26 = ((fVar3 + fVar13 * extraout_r0) - extraout_r0_00) + fVar23 * -0.5;
      fVar13 = (float)func_0x00ae9118(pUVar11,0);
      uVar12 = in_fpscr & 0xfffffff;
      if (fVar13 <= fVar23 + fVar26) {
        iVar25 = __this->m_IconWidth;
        fVar13 = (float)func_0x00ae9118(pUVar11,0);
        pUVar10 = __this->m_scroller;
        if (pUVar10 == (UIScroller *)0x0) {
          func_0x00bbf674();
        }
        UIScroller::get_Spacing(pUVar10,(void *)0x0);
        fVar23 = (float)VectorSignedToFloat(iVar25,(byte)(uVar12 >> 0x16) & 3);
        fVar13 = fVar13 + fVar4 * extraout_r0_02;
        fVar23 = fVar26 + fVar23;
        uVar1 = uVar12 & 0xfffffff | (uint)(fVar23 < fVar13) << 0x1f |
                (uint)(fVar23 == fVar13) << 0x1e;
        uVar12 = uVar1 | (uint)(NAN(fVar23) || NAN(fVar13)) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if (!((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar12 >> 0x1c) & 1))) {
          iVar25 = __this->m_IconWidth;
          fVar13 = (float)func_0x00ae9118(pUVar11,0);
          pUVar10 = __this->m_scroller;
          if (pUVar10 == (UIScroller *)0x0) {
            func_0x00bbf674();
          }
          UIScroller::get_Spacing(pUVar10,(void *)0x0);
          fVar8 = (float)VectorSignedToFloat(iVar25,(byte)(uVar12 >> 0x16) & 3);
          fVar23 = (float)func_0x00ae9118(pUVar11,0);
          fVar7 = (float)VectorSignedToFloat(__this->m_IconWidth,(byte)(uVar12 >> 0x16) & 3);
          fVar26 = ((fVar26 + fVar8) - (fVar13 + fVar4 * extraout_r0_03)) + (fVar23 - fVar7);
        }
      }
      else {
        fVar13 = (float)func_0x00ae9118(pUVar11,0);
        pUVar10 = __this->m_scroller;
        if (pUVar10 == (UIScroller *)0x0) {
          func_0x00bbf674();
        }
        UIScroller::get_Spacing(pUVar10,(void *)0x0);
        fVar23 = (float)func_0x00ae9118(pUVar11,0);
        fVar26 = (fVar13 + fVar4 * extraout_r0_01) - (fVar23 - fVar26);
      }
      if (__this_01 == (UIClickButton *)0x0) {
        func_0x00bbf674();
      }
      UIClickButton::get_Rect((UIClickButton *)auStack_110,__this_01);
      pvStack_80 = (void *)auStack_110._0_4_;
      pvStack_7c = (void *)auStack_110._4_4_;
      pvStack_78 = (void *)auStack_110._8_4_;
      iStack_74 = auStack_110._12_4_;
      uVar6 = func_0x00ae9138(&pvStack_80,0);
      uVar14 = VectorSignedToFloat(__this->m_IconWidth,(byte)(uVar12 >> 0x16) & 3);
      uVar15 = VectorSignedToFloat(__this->m_IconHeight,(byte)(uVar12 >> 0x16) & 3);
      pUStack_114 = (UISpriteX *)0x0;
      iStack_118 = 0;
      pvStack_11c = (void *)0x0;
      pvStack_120 = (void *)0x0;
      value.m_XMin = (float)func_0x00ae90c0(&pvStack_120,fVar26,uVar6,uVar14,uVar15,0);
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
      if (__this_01 == (UIClickButton *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_00._0_4_;
        value.m_Width = (float)extraout_var_00._4_4_;
        value.m_Height = (float)extraout_var_00._8_4_;
      }
      UIClickButton::set_Rect(__this_01,value,pvStack_120);
      uVar6 = func_0x00ae9138(&pvStack_80,0);
      uVar14 = VectorSignedToFloat(__this->m_IconWidth,(byte)(uVar12 >> 0x16) & 3);
      uVar15 = VectorSignedToFloat(__this->m_IconHeight,(byte)(uVar12 >> 0x16) & 3);
      fStack_124 = 0.0;
      fStack_128 = 0.0;
      fStack_12c = 0.0;
      pvStack_130 = (void *)0x0;
      value_00.m_XMin = (float)func_0x00ae90c0(&pvStack_130,fVar26,uVar6,uVar14,uVar15,0);
      value_00.m_YMin = (float)extraout_var_01._0_4_;
      value_00.m_Width = (float)extraout_var_01._4_4_;
      value_00.m_Height = (float)extraout_var_01._8_4_;
      if (pUStack_194 == (UIImage *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_02._0_4_;
        value_00.m_Width = (float)extraout_var_02._4_4_;
        value_00.m_Height = (float)extraout_var_02._8_4_;
      }
      uVar6 = 0;
      fVar13 = fStack_124;
      UIImage::set_Rect(pUStack_194,value_00,pvStack_130);
      if (__this_01 == (UIClickButton *)0x0) {
        func_0x00bbf674();
      }
      UIClickButton::get_Rect((UIClickButton *)(auStack_150 + 0x10),__this_01);
      pvStack_90 = (void *)auStack_150._16_4_;
      pvStack_8c = pvStack_13c;
      fStack_88 = fStack_138;
      pUStack_84 = pUStack_134;
      fVar13 = (float)func_0x00ae9118(&pvStack_90,0,auStack_150._16_4_,pvStack_13c,fVar13,uVar6);
      if (__this_01 == (UIClickButton *)0x0) {
        func_0x00bbf674();
      }
      UIClickButton::get_Rect((UIClickButton *)auStack_150,__this_01);
      pvStack_a0 = (void *)auStack_150._0_4_;
      pvStack_9c = (void *)auStack_150._4_4_;
      pvStack_98 = (void *)auStack_150._8_4_;
      fStack_94 = (float)auStack_150._12_4_;
      fVar23 = (float)func_0x00ae9298(&pvStack_a0,0);
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar26 = (float)func_0x00ae9298(pUVar11,0);
      if (__this_01 == (UIClickButton *)0x0) {
        func_0x00bbf674();
      }
      UIClickButton::get_Rect((UIClickButton *)(auStack_170 + 0x10),__this_01);
      pvStack_b0 = (void *)auStack_170._16_4_;
      pvStack_ac = pvStack_15c;
      fStack_a8 = fStack_158;
      pUStack_a4 = pUStack_154;
      fVar7 = (float)func_0x00ae9118(&pvStack_b0,0);
      if (__this_01 == (UIClickButton *)0x0) {
        func_0x00bbf674();
      }
      UIClickButton::get_Rect((UIClickButton *)auStack_170,__this_01);
      pvStack_c0 = (void *)auStack_170._0_4_;
      pvStack_bc = (void *)auStack_170._4_4_;
      pvStack_b8 = (void *)auStack_170._8_4_;
      fStack_b4 = (float)auStack_170._12_4_;
      fVar8 = (float)func_0x00ae9298(&pvStack_c0,0);
      if (__this_01 == (UIClickButton *)0x0) {
        func_0x00bbf674();
      }
      fVar13 = 1.0 - ABS(fVar3 - (fVar13 + fVar23 * 0.5)) / fVar26;
      UIClickButton::get_Rect((UIClickButton *)(auStack_190 + 0x10),__this_01);
      pvStack_d0 = (void *)auStack_190._16_4_;
      fStack_cc = fStack_17c;
      fStack_c8 = fStack_178;
      fStack_c4 = fStack_174;
      fVar23 = (float)func_0x00ae9138(&pvStack_d0,0);
      if (__this_01 == (UIClickButton *)0x0) {
        func_0x00bbf674();
      }
      UIClickButton::get_Rect((UIClickButton *)auStack_190,__this_01);
      pvStack_e0 = (void *)auStack_190._0_4_;
      pvStack_dc = (void *)auStack_190._4_4_;
      pvStack_d8 = (void *)auStack_190._8_4_;
      pUStack_d4 = (UISpriteX *)auStack_190._12_4_;
      fVar26 = (float)func_0x00ae92b8(&pvStack_e0,0);
      auVar18._0_8_ = extraout_var_03._0_8_ << 0x20;
      auVar18._8_8_ = (double)fVar13;
      value_01._4_12_ = auVar18._4_12_;
      value_01.m_XMin = fVar23 + fVar26 * 0.5;
      iVar25 = (int)value_01.m_XMin;
      if (auVar18._8_8_ < 0.2) {
        fVar13 = 0.2;
      }
      uVar1 = uVar12 & 0xfffffff | (uint)(fVar13 < 0.0) << 0x1f | (uint)(fVar13 == 0.0) << 0x1e;
      in_fpscr = uVar1 | (uint)NAN(fVar13) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        uVar12 = uVar12 & 0xfffffff | (uint)(fVar13 < 1.0) << 0x1f | (uint)(fVar13 == 1.0) << 0x1e;
        in_fpscr = uVar12 | (uint)NAN(fVar13) << 0x1c;
        bVar2 = (byte)(uVar12 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar13 = 1.0;
        }
        color.r = (float)func_0x0091c4f0(&pvStack_f0,fVar13,fVar13,fVar13,0x3f800000,0);
        fVar26 = fStack_e4;
        fVar23 = fStack_e8;
        pvVar9 = pvStack_f0;
        color.g = (float)extraout_var_04._0_4_;
        color.b = (float)extraout_var_04._4_4_;
        color.a = (float)extraout_var_04._8_4_;
        if (__this_01 == (UIClickButton *)0x0) {
          color.r = (float)func_0x00bbf674();
          color.g = (float)extraout_var_05._0_4_;
          color.b = (float)extraout_var_05._4_4_;
          color.a = (float)extraout_var_05._8_4_;
        }
        uVar6 = 0;
        UIButtonBase::SetColor((UIButtonBase *)__this_01,0,color,pvVar9);
        fVar16 = (float)VectorSignedToFloat(__this->m_IconWidth,(byte)(in_fpscr >> 0x16) & 3);
        fVar24 = (float)VectorSignedToFloat(__this->m_IconHeight,(byte)(in_fpscr >> 0x16) & 3);
        auStack_110._4_4_ = (void *)0x0;
        auStack_110._0_4_ = (void *)0x0;
        auVar19._0_4_ =
             func_0x00ae916c(auStack_110,fVar13 * fVar16,fVar13 * fVar24,0,fVar23,fVar26,uVar6);
        auVar19._4_12_ = extraout_var_06;
        UVar17 = auVar19._0_8_;
        if (__this_01 == (UIClickButton *)0x0) {
          auVar20._0_4_ = func_0x00bbf674();
          auVar20._4_12_ = extraout_var_07;
          UVar17 = auVar20._0_8_;
        }
        uVar14 = 0;
        UIButtonBase::SetSize((UIButtonBase *)__this_01,0,UVar17,(void *)auStack_110._0_4_);
        fVar23 = (float)VectorSignedToFloat(__this->m_IconWidth,(byte)(in_fpscr >> 0x16) & 3);
        fVar16 = (float)VectorSignedToFloat(__this->m_IconHeight,(byte)(in_fpscr >> 0x16) & 3);
        pvStack_11c = (void *)0x0;
        pvStack_120 = (void *)0x0;
        value_01.m_XMin =
             (float)func_0x00ae916c(&pvStack_120,fVar13 * fVar23,fVar13 * fVar16,0,uVar14,fVar26,
                                    uVar6);
        value_01.m_YMin = (float)extraout_var_08._0_4_;
        value_01.m_Width = (float)extraout_var_08._4_4_;
        value_01.m_Height = (float)extraout_var_08._8_4_;
        if (__this_01 == (UIClickButton *)0x0) {
          value_01.m_XMin = (float)func_0x00bbf674();
          value_01.m_YMin = (float)extraout_var_09._0_4_;
          value_01.m_Width = (float)extraout_var_09._4_4_;
          value_01.m_Height = (float)extraout_var_09._8_4_;
        }
        uVar6 = 0;
        UIButtonBase::SetSize((UIButtonBase *)__this_01,1,value_01._0_8_,pvStack_120);
        if (icon == (UISliderStage_UIStageIcon *)0x0) {
          value_01.m_XMin = (float)func_0x00bbf674();
          value_01.m_YMin = (float)extraout_var_10._0_4_;
          value_01.m_Width = (float)extraout_var_10._4_4_;
          value_01.m_Height = (float)extraout_var_10._8_4_;
        }
        if (icon->m_bLock != false) {
          fVar23 = (float)VectorSignedToFloat(__this->m_LockIconWidth,(byte)(in_fpscr >> 0x16) & 3);
          fVar26 = (float)VectorSignedToFloat(__this->m_LockIconHeight,(byte)(in_fpscr >> 0x16) & 3)
          ;
          uVar14 = VectorSignedToFloat((int)(fVar13 * fVar23),(byte)(in_fpscr >> 0x16) & 3);
          uVar15 = VectorSignedToFloat((int)(fVar13 * fVar26),(byte)(in_fpscr >> 0x16) & 3);
          auStack_110._4_4_ = (void *)0x0;
          auStack_110._0_4_ = (void *)0x0;
          value_01.m_XMin = (float)func_0x00ae916c(auStack_110,uVar14,uVar15,0,uVar6);
          value_01.m_YMin = (float)extraout_var_11._0_4_;
          value_01.m_Width = (float)extraout_var_11._4_4_;
          value_01.m_Height = (float)extraout_var_11._8_4_;
          if (pUStack_194 == (UIImage *)0x0) {
            value_01.m_XMin = (float)func_0x00bbf674();
            value_01.m_YMin = (float)extraout_var_12._0_4_;
            value_01.m_Width = (float)extraout_var_12._4_4_;
            value_01.m_Height = (float)extraout_var_12._8_4_;
          }
          UIImage::SetSize(pUStack_194,value_01._0_8_,(void *)auStack_110._0_4_);
        }
        if (icon == (UISliderStage_UIStageIcon *)0x0) {
          value_01.m_XMin = (float)func_0x00bbf674();
          value_01.m_YMin = (float)extraout_var_13._0_4_;
          value_01.m_Width = (float)extraout_var_13._4_4_;
          value_01.m_Height = (float)extraout_var_13._8_4_;
        }
        if (icon->m_bLevel != false) {
          fVar23 = (float)VectorSignedToFloat(__this->m_LevelIconWidth,(byte)(in_fpscr >> 0x16) & 3)
          ;
          fVar26 = (float)VectorSignedToFloat(__this->m_LevelIconHeight,(byte)(in_fpscr >> 0x16) & 3
                                             );
          uVar14 = VectorSignedToFloat((int)(fVar13 * fVar23),(byte)(in_fpscr >> 0x16) & 3);
          uVar15 = VectorSignedToFloat((int)(fVar13 * fVar26),(byte)(in_fpscr >> 0x16) & 3);
          pvStack_11c = (void *)0x0;
          pvStack_120 = (void *)0x0;
          auVar21._0_4_ = func_0x00ae916c(&pvStack_120,uVar14,uVar15,0,uVar6);
          auVar21._4_12_ = extraout_var_14;
          UVar17 = auVar21._0_8_;
          if (__this_00 == (UIImage *)0x0) {
            auVar22._0_4_ = func_0x00bbf674();
            auVar22._4_12_ = extraout_var_15;
            UVar17 = auVar22._0_8_;
          }
          UIImage::SetSize(__this_00,UVar17,pvStack_120);
          fVar23 = (float)VectorSignedToFloat((int)(fVar7 + fVar8 * 0.5),
                                              (byte)(in_fpscr >> 0x16) & 3);
          fVar26 = (float)VectorSignedToFloat(iVar25,(byte)(in_fpscr >> 0x16) & 3);
          auStack_110._12_4_ = 0;
          auStack_110._8_4_ = (void *)0x0;
          auStack_110._4_4_ = (void *)0x0;
          auStack_110._0_4_ = (void *)0x0;
          value_01.m_XMin =
               (float)func_0x00ae90c0(auStack_110,fVar23 + fVar13 * (__this->m_LevelIconOffset).x,
                                      fVar26 + fVar13 * (__this->m_LevelIconOffset).y,uVar14,uVar15,
                                      0);
          value_01.m_YMin = (float)extraout_var_16._0_4_;
          value_01.m_Width = (float)extraout_var_16._4_4_;
          value_01.m_Height = (float)extraout_var_16._8_4_;
          if (__this_00 == (UIImage *)0x0) {
            value_01.m_XMin = (float)func_0x00bbf674();
            value_01.m_YMin = (float)extraout_var_17._0_4_;
            value_01.m_Width = (float)extraout_var_17._4_4_;
            value_01.m_Height = (float)extraout_var_17._8_4_;
          }
          UIImage::set_Rect(__this_00,value_01,(void *)auStack_110._0_4_);
        }
      }
      if (icon == (UISliderStage_UIStageIcon *)0x0) {
        value_01.m_XMin = (float)func_0x00bbf674();
        value_01.m_YMin = (float)extraout_var_18._0_4_;
        value_01.m_Width = (float)extraout_var_18._4_4_;
        value_01.m_Height = (float)extraout_var_18._8_4_;
      }
      if (icon->m_bLock != false) {
        UnityEngine.Color::get_gray(auStack_110,(void *)0x0);
        uVar6 = auStack_110._0_4_;
        UnityEngine.Color::get_gray(&pvStack_120,(void *)0x0);
        pvVar9 = pvStack_11c;
        UnityEngine.Color::get_gray(&pvStack_130,(void *)0x0);
        value_01.m_XMin =
             (float)func_0x0091c4f0(auStack_110 + 0x10,uVar6,pvVar9,fStack_128,0x3f800000,0);
        uVar6 = auStack_110._16_4_;
        value_01.m_YMin = (float)extraout_var_19._0_4_;
        value_01.m_Width = (float)extraout_var_19._4_4_;
        value_01.m_Height = (float)extraout_var_19._8_4_;
        if (__this_01 == (UIClickButton *)0x0) {
          value_01.m_XMin = (float)func_0x00bbf674();
          value_01.m_YMin = (float)extraout_var_20._0_4_;
          value_01.m_Width = (float)extraout_var_20._4_4_;
          value_01.m_Height = (float)extraout_var_20._8_4_;
        }
        UIButtonBase::SetColor
                  ((UIButtonBase *)__this_01,0,(UnityEngine_Color)value_01,(void *)uVar6);
      }
      pvVar9 = (void *)(__this->m_showRect).m_XMin;
      if (__this_01 == (UIClickButton *)0x0) {
        value_01.m_XMin = (float)func_0x00bbf674();
        value_01.m_YMin = (float)extraout_var_21._0_4_;
        value_01.m_Width = (float)extraout_var_21._4_4_;
        value_01.m_Height = (float)extraout_var_21._8_4_;
      }
      UIButtonBase::SetClip((UIButtonBase *)__this_01,value_01,pvVar9);
      pvVar9 = (void *)(__this->m_showRect).m_XMin;
      if (pUStack_194 == (UIImage *)0x0) {
        value_01.m_XMin = (float)func_0x00bbf674();
        value_01.m_YMin = (float)extraout_var_22._0_4_;
        value_01.m_Width = (float)extraout_var_22._4_4_;
        value_01.m_Height = (float)extraout_var_22._8_4_;
      }
      UIControlVisible::SetClip((UIControlVisible *)pUStack_194,value_01,pvVar9);
      pvVar9 = (void *)(__this->m_showRect).m_XMin;
      if (__this_00 == (UIImage *)0x0) {
        value_01.m_XMin = (float)func_0x00bbf674();
        value_01.m_YMin = (float)extraout_var_23._0_4_;
        value_01.m_Width = (float)extraout_var_23._4_4_;
        value_01.m_Height = (float)extraout_var_23._8_4_;
      }
      UIControlVisible::SetClip((UIControlVisible *)__this_00,value_01,pvVar9);
      pvVar9 = extraout_r2;
      if (icon == (UISliderStage_UIStageIcon *)0x0) {
        func_0x00bbf674();
        pvVar9 = extraout_r2_00;
      }
      icon->m_size = fVar13;
      Sort(__this,icon,pvVar9);
      index = index + 1;
    } while (iVar5 != index);
  }
  return;
}
