// UISliderItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderItem__Update (UISliderItem_o* __this, const MethodInfo* method);
// RVA 0x5003a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::Update(UISliderItem *__this,void *method)

{
  System_DateTime d1;
  byte bVar1;
  System_DateTime d2;
  bool bVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  UISliderItem_UIGunIcon *__this_00;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float fVar6;
  float fVar7;
  LaserCannon *__this_01;
  float extraout_r0_04;
  float fVar8;
  float fVar9;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  void *method_00;
  uint uVar10;
  UIScroller *pUVar11;
  void *pvVar12;
  UnityEngine_Rect *pUVar13;
  int iVar14;
  UIImage *pUVar15;
  UIImage *pUVar16;
  int index;
  uint in_fpscr;
  float fVar17;
  undefined4 uVar18;
  UnityEngine_Vector2 UVar19;
  float extraout_s1;
  float extraout_s1_00;
  float fVar26;
  double dVar27;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar21 [16];
  undefined1 extraout_var_03 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar23 [16];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect clip_rect;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_13 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  float fVar28;
  float fVar29;
  void *pvStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [20];
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  void *pvStack_110;
  float fStack_10c;
  undefined1 auStack_108 [20];
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  undefined8 uStack_e8;
  float fStack_e0;
  float fStack_dc;
  undefined1 auStack_d8 [32];
  void *pvStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  float fStack_74;
  
  if (cRam00e730fd == '\0') {
    func_0x00b9583c(0x2e52);
    method = (void *)0x1;
    cRam00e730fd = '\x01';
  }
  fStack_74 = 0.0;
  uStack_7c = 0;
  uStack_80 = 0;
  uStack_84 = 0;
  fStack_8c = 0.0;
  fStack_90 = 0.0;
  fStack_94 = 0.0;
  pvStack_9c = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  pvStack_a4 = (void *)0x0;
  fStack_ac = 0.0;
  fStack_b0 = 0.0;
  fStack_b4 = 0.0;
  auStack_d8._28_4_ = 0.0;
  auStack_d8._24_4_ = (void *)0x0;
  auStack_d8._20_4_ = (void *)0x0;
  pvStack_78 = (void *)0x0;
  uStack_88 = 0;
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  auStack_d8._16_4_ = (void *)0x0;
  pUVar11 = __this->m_scroller;
  if (pUVar11 == (UIScroller *)0x0) {
    func_0x00bbf674(0,method);
  }
  (**(code **)((int)pUVar11->klass + 0xe4))(pUVar11,*(undefined4 *)((int)pUVar11->klass + 0xe8));
  pUVar11 = __this->m_scroller;
  if (pUVar11 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = UIScroller::get_Moving(pUVar11,(void *)0x0);
  if (bVar2) {
    if (((*(ushort *)(_DAT_00e63678 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now((System_DateTime *)auStack_d8,(void *)0x0,(void *)0x0);
    *(undefined4 *)&(__this->time).ticks._ticks = auStack_d8._0_4_;
    *(undefined4 *)((int)&(__this->time).ticks._ticks + 4) = auStack_d8._4_4_;
    (__this->time).kind = auStack_d8._8_4_;
    *(undefined4 *)&__this->field_0x7c = auStack_d8._12_4_;
    __this->bWorkable = true;
  }
  else {
    if (((*(ushort *)(_DAT_00e63678 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now((System_DateTime *)auStack_d8,(void *)0x0,(void *)0x0);
    d1.ticks._ticks._4_4_ = auStack_d8._4_4_;
    d1.ticks._ticks._0_4_ = auStack_d8._0_4_;
    d1.kind = auStack_d8._8_4_;
    d2.ticks._ticks._4_4_ = (int)(__this->time).ticks._ticks;
    d2.ticks._ticks._0_4_ = auStack_d8._12_4_;
    d2.kind = *(int *)((int)&(__this->time).ticks._ticks + 4);
    System.DateTime::op_Subtraction
              ((System_TimeSpan *)&uStack_e8,(void *)0x0,d1,d2,(void *)(__this->time).kind);
    fStack_74 = uStack_e8._4_4_;
    pvStack_78 = (void *)uStack_e8;
    dVar27 = (double)func_0x00946ae8(&pvStack_78,0);
    uVar10 = in_fpscr & 0xfffffff | (uint)(dVar27 < 5.0) << 0x1f | (uint)(dVar27 == 5.0) << 0x1e;
    in_fpscr = uVar10 | (uint)NAN(dVar27) << 0x1c;
    bVar1 = (byte)(uVar10 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      __this->bWorkable = false;
    }
  }
  pvVar12 = __this->m_drawGunLst;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar12,_DAT_00e697fc);
  pUVar11 = __this->m_scroller;
  if (pUVar11 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  UIScroller::get_ScrollerPos(pUVar11,(void *)0x0);
  pUVar11 = __this->m_scroller;
  if (pUVar11 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  UIScroller::get_Spacing(pUVar11,(void *)0x0);
  pUVar13 = &__this->m_showRect;
  func_0x00ae9118(pUVar13,0);
  func_0x00ae9298(pUVar13,0);
  fVar3 = (float)func_0x00ae9138(pUVar13,0);
  fVar4 = (float)func_0x00ae92b8(pUVar13,0);
  pvVar12 = __this->m_gunLst;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar12,_DAT_00e69800);
  if (0 < iVar5) {
    index = 0;
    fVar3 = fVar3 + fVar4 * 0.5;
    fVar4 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    do {
      pvVar12 = __this->m_gunLst;
      if (pvVar12 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar12,index,_DAT_00e69804);
      pUVar11 = __this->m_scroller;
      if (pUVar11 == (UIScroller *)0x0) {
        func_0x00bbf674();
      }
      UIScroller::get_Spacing(pUVar11,(void *)0x0);
      pUVar11 = __this->m_scroller;
      if (pUVar11 == (UIScroller *)0x0) {
        func_0x00bbf674();
      }
      UIScroller::get_ScrollerPos(pUVar11,(void *)0x0);
      fVar17 = (float)VectorSignedToFloat(index,(byte)(in_fpscr >> 0x16) & 3);
      fVar26 = (float)VectorSignedToFloat(__this->m_IconHeight,(byte)(in_fpscr >> 0x16) & 3);
      fVar28 = ((fVar3 + fVar17 * extraout_r0) - extraout_r0_00) + fVar26 * -0.5;
      fVar17 = (float)func_0x00ae9138(pUVar13,0);
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar17 <= fVar26 + fVar28) {
        iVar14 = __this->m_IconHeight;
        fVar17 = (float)func_0x00ae9138(pUVar13,0);
        pUVar11 = __this->m_scroller;
        if (pUVar11 == (UIScroller *)0x0) {
          func_0x00bbf674();
        }
        UIScroller::get_Spacing(pUVar11,(void *)0x0);
        fVar26 = (float)VectorSignedToFloat(iVar14,(byte)(in_fpscr >> 0x16) & 3);
        fVar17 = fVar17 + fVar4 * extraout_r0_02;
        fVar26 = fVar28 + fVar26;
        uVar10 = in_fpscr & 0xfffffff | (uint)(fVar26 < fVar17) << 0x1f |
                 (uint)(fVar26 == fVar17) << 0x1e;
        in_fpscr = uVar10 | (uint)(NAN(fVar26) || NAN(fVar17)) << 0x1c;
        bVar1 = (byte)(uVar10 >> 0x18);
        if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          iVar14 = __this->m_IconHeight;
          fVar17 = (float)func_0x00ae9138(pUVar13,0);
          pUVar11 = __this->m_scroller;
          if (pUVar11 == (UIScroller *)0x0) {
            func_0x00bbf674();
          }
          UIScroller::get_Spacing(pUVar11,(void *)0x0);
          fVar6 = (float)VectorSignedToFloat(iVar14,(byte)(in_fpscr >> 0x16) & 3);
          fVar26 = (float)func_0x00ae9138(pUVar13,0);
          fVar29 = (float)VectorSignedToFloat(__this->m_IconHeight,(byte)(in_fpscr >> 0x16) & 3);
          fVar28 = ((fVar28 + fVar6) - (fVar17 + fVar4 * extraout_r0_03)) + (fVar26 - fVar29);
        }
      }
      else {
        fVar17 = (float)func_0x00ae9138(pUVar13,0);
        pUVar11 = __this->m_scroller;
        if (pUVar11 == (UIScroller *)0x0) {
          func_0x00bbf674();
        }
        UIScroller::get_Spacing(pUVar11,(void *)0x0);
        fVar26 = (float)func_0x00ae9138(pUVar13,0);
        fVar28 = (fVar17 + fVar4 * extraout_r0_01) - (fVar26 - fVar28);
      }
      fVar17 = (float)VectorSignedToFloat(__this->m_IconHeight,(byte)(in_fpscr >> 0x16) & 3);
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar26 = (float)func_0x00ae92b8(pUVar13,0);
      fVar17 = 1.0 - ABS(fVar3 - (fVar28 + fVar17 * 0.5)) / fVar26;
      fVar29 = (float)VectorSignedToFloat(__this->m_IconHeight,(byte)(in_fpscr >> 0x16) & 3);
      fVar26 = (float)VectorSignedToFloat(__this->m_IconWidth,(byte)(in_fpscr >> 0x16) & 3);
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar17 < 0.2) {
        fVar17 = 0.2;
      }
      fVar26 = fVar26 * fVar17;
      if (__this_00 == (UISliderItem_UIGunIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar15 = __this_00->m_background;
      fVar6 = (float)func_0x00ae9118(pUVar13,0);
      fVar7 = (float)func_0x00ae9298(pUVar13,0);
      uVar18 = VectorSignedToFloat(__this->m_IconHeight,(byte)(in_fpscr >> 0x16) & 3);
      auStack_d8._12_4_ = 0;
      auStack_d8._8_4_ = (void *)0x0;
      auStack_d8._4_4_ = (void *)0x0;
      auStack_d8._0_4_ = (void *)0x0;
      value.m_XMin = (float)func_0x00ae90c0(auStack_d8,(fVar6 + fVar7) - fVar26,fVar28,fVar26,uVar18
                                            ,0);
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
      if (pUVar15 == (UIImage *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_00._0_4_;
        value.m_Width = (float)extraout_var_00._4_4_;
        value.m_Height = (float)extraout_var_00._8_4_;
      }
      uVar18 = 0;
      iVar14 = auStack_d8._12_4_;
      UIImage::set_Rect(pUVar15,value,(void *)auStack_d8._0_4_);
      pUVar15 = __this_00->m_background;
      fStack_11c = 0.0;
      auStack_130._16_4_ = (void *)0x0;
      auVar20._0_4_ = func_0x00ae916c(auStack_130 + 0x10,fVar26,fVar29 * fVar17,0,iVar14,uVar18);
      auVar20._4_12_ = extraout_var_01;
      UVar19 = auVar20._0_8_;
      if (pUVar15 == (UIImage *)0x0) {
        auVar21._0_4_ = func_0x00bbf674();
        auVar21._4_12_ = extraout_var_02;
        UVar19 = auVar21._0_8_;
      }
      UIImage::SetSize(pUVar15,UVar19,(void *)auStack_130._16_4_);
      pUVar15 = __this_00->m_background;
      fStack_dc = 0.0;
      fStack_e0 = 0.0;
      uStack_e8._4_4_ = 0.0;
      uStack_e8._0_4_ = (void *)0x0;
      color.r = (float)func_0x0091c4f0(&uStack_e8,fVar17,fVar17,fVar17,fVar17,0);
      color.g = (float)extraout_var_03._0_4_;
      color.b = (float)extraout_var_03._4_4_;
      color.a = (float)extraout_var_03._8_4_;
      if (pUVar15 == (UIImage *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_04._0_4_;
        color.b = (float)extraout_var_04._4_4_;
        color.a = (float)extraout_var_04._8_4_;
      }
      UIImage::SetColor(pUVar15,color,(void *)uStack_e8);
      pUVar16 = __this_00->m_background;
      pUVar15 = __this_00->m_gunIcon;
      if (pUVar16 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      value_00 = UIImage::get_Rect((UIImage *)(auStack_108 + 0x10),pUVar16);
      if (pUVar15 == (UIImage *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_05._0_4_;
        value_00.m_Width = (float)extraout_var_05._4_4_;
        value_00.m_Height = (float)extraout_var_05._8_4_;
      }
      uVar18 = 0;
      fVar26 = fStack_ec;
      UIImage::set_Rect(pUVar15,value_00,(void *)auStack_108._16_4_);
      if (__this_00 == (UISliderItem_UIGunIcon *)0x0) {
        func_0x00bbf674();
      }
      fVar28 = (float)VectorSignedToFloat(__this->m_gunIconWidth,(byte)(in_fpscr >> 0x16) & 3);
      fVar29 = (float)VectorSignedToFloat(__this->m_gunIconHeight,(byte)(in_fpscr >> 0x16) & 3);
      pUVar15 = __this_00->m_gunIcon;
      auStack_130._4_4_ = (void *)0x0;
      auStack_130._0_4_ = (void *)0x0;
      auVar22._0_4_ = func_0x00ae916c(auStack_130,fVar17 * fVar28,fVar17 * fVar29,0,fVar26,uVar18);
      auVar22._4_12_ = extraout_var_06;
      UVar19 = auVar22._0_8_;
      if (pUVar15 == (UIImage *)0x0) {
        auVar23._0_4_ = func_0x00bbf674();
        auVar23._4_12_ = extraout_var_07;
        UVar19 = auVar23._0_8_;
      }
      UIImage::SetSize(pUVar15,UVar19,(void *)auStack_130._0_4_);
      pUVar15 = __this_00->m_gunIcon;
      auStack_108._12_4_ = (void *)0x0;
      auStack_108._8_4_ = (void *)0x0;
      auStack_108._4_4_ = (void *)0x0;
      auStack_108._0_4_ = (void *)0x0;
      clip_rect.m_XMin = (float)func_0x0091c4f0(auStack_108,fVar17,fVar17,fVar17,fVar17,0);
      clip_rect.m_YMin = (float)extraout_var_08._0_4_;
      clip_rect.m_Width = (float)extraout_var_08._4_4_;
      clip_rect.m_Height = (float)extraout_var_08._8_4_;
      if (pUVar15 == (UIImage *)0x0) {
        clip_rect.m_XMin = (float)func_0x00bbf674();
        clip_rect.m_YMin = (float)extraout_var_09._0_4_;
        clip_rect.m_Width = (float)extraout_var_09._4_4_;
        clip_rect.m_Height = (float)extraout_var_09._8_4_;
      }
      UIImage::SetColor(pUVar15,(UnityEngine_Color)clip_rect,(void *)auStack_108._0_4_);
      __this_00->m_size = fVar17;
      if (__this_00->m_hasCDTimer != false) {
        pUVar16 = __this_00->m_background;
        pUVar15 = __this_00->m_gunDisableIcon;
        if (pUVar16 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        value_01 = UIImage::get_Rect((UIImage *)auStack_d8,pUVar16);
        if (pUVar15 == (UIImage *)0x0) {
          value_01.m_XMin = (float)func_0x00bbf674();
          value_01.m_YMin = (float)extraout_var_10._0_4_;
          value_01.m_Width = (float)extraout_var_10._4_4_;
          value_01.m_Height = (float)extraout_var_10._8_4_;
        }
        uVar18 = 0;
        iVar14 = auStack_d8._12_4_;
        UIImage::set_Rect(pUVar15,value_01,(void *)auStack_d8._0_4_);
        if (__this_00 == (UISliderItem_UIGunIcon *)0x0) {
          func_0x00bbf674();
        }
        fVar26 = (float)VectorSignedToFloat(__this->m_gunIconWidth,(byte)(in_fpscr >> 0x16) & 3);
        fVar28 = (float)VectorSignedToFloat(__this->m_gunIconHeight,(byte)(in_fpscr >> 0x16) & 3);
        pUVar15 = __this_00->m_gunDisableIcon;
        fStack_10c = 0.0;
        pvStack_110 = (void *)0x0;
        auVar24._0_4_ =
             func_0x00ae916c(&pvStack_110,fVar17 * fVar26,fVar17 * fVar28,0,iVar14,uVar18);
        auVar24._4_12_ = extraout_var_11;
        UVar19 = auVar24._0_8_;
        if (pUVar15 == (UIImage *)0x0) {
          auVar25._0_4_ = func_0x00bbf674();
          auVar25._4_12_ = extraout_var_12;
          UVar19 = auVar25._0_8_;
        }
        UIImage::SetSize(pUVar15,UVar19,pvStack_110);
        pUVar15 = __this_00->m_gunDisableIcon;
        fStack_dc = 0.0;
        fStack_e0 = 0.0;
        uStack_e8._4_4_ = 0.0;
        uStack_e8._0_4_ = (void *)0x0;
        color_00.r = (float)func_0x0091c4f0(&uStack_e8,fVar17,fVar17,fVar17,fVar17,0);
        color_00.g = (float)extraout_var_13._0_4_;
        color_00.b = (float)extraout_var_13._4_4_;
        color_00.a = (float)extraout_var_13._8_4_;
        if (pUVar15 == (UIImage *)0x0) {
          color_00.r = (float)func_0x00bbf674();
          color_00.g = (float)extraout_var_14._0_4_;
          color_00.b = (float)extraout_var_14._4_4_;
          color_00.a = (float)extraout_var_14._8_4_;
        }
        uVar18 = 0;
        fVar26 = fStack_dc;
        UIImage::SetColor(pUVar15,color_00,(void *)uStack_e8);
        __this_01 = (LaserCannon *)__this_00->m_weapon;
        if (__this_01 == (LaserCannon *)0x0) {
LAB_00510cbc:
          func_0x00bbf674();
          __this_01 = (LaserCannon *)0x0;
        }
        else {
          pvVar12 = __this_01->klass;
          uVar10 = (uint)*(byte *)(_DAT_00e65330 + 0xac);
          if ((*(byte *)((int)pvVar12 + 0xac) < uVar10) ||
             (uVar10 = *(uint *)(*(int *)((int)pvVar12 + 0x58) + uVar10 * 4 + -4),
             uVar10 != _DAT_00e65330)) {
            func_0x00bec858(auStack_108 + 0x10,*(undefined4 *)((int)pvVar12 + 0x18),_DAT_00e65330,
                            uVar10,fVar26,uVar18);
            uVar18 = func_0x00bc0478(auStack_108._16_4_);
            func_0x00bbf534(uVar18,0);
            func_0x00bf260c(auStack_108 + 0x10);
            goto LAB_00510cbc;
          }
        }
        LaserCannon::GetChargeEnegy(__this_01,(void *)0x0);
        pUVar15 = __this_00->m_gunDisableIcon;
        if (pUVar15 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)pUVar15,true,(void *)0x0);
        fVar26 = (float)VectorSignedToFloat(__this->m_gunIconWidth,(byte)(in_fpscr >> 0x16) & 3);
        fVar29 = (float)VectorSignedToFloat((int)(fVar17 * fVar26),(byte)(in_fpscr >> 0x16) & 3);
        fVar28 = (float)VectorSignedToFloat(__this->m_gunIconHeight,(byte)(in_fpscr >> 0x16) & 3);
        pUVar15 = __this_00->m_background;
        if (pUVar15 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::get_Rect((UIImage *)(auStack_108 + 0x10),pUVar15);
        pvStack_98 = (void *)auStack_108._16_4_;
        fStack_94 = fStack_f4;
        fStack_90 = fStack_f0;
        fStack_8c = fStack_ec;
        fVar6 = (float)func_0x00ae9118(&pvStack_98,0);
        pUVar15 = __this_00->m_background;
        if (pUVar15 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::get_Rect((UIImage *)auStack_108,pUVar15);
        pvStack_a8 = (void *)auStack_108._0_4_;
        pvStack_a4 = (void *)auStack_108._4_4_;
        pvStack_a0 = (void *)auStack_108._8_4_;
        pvStack_9c = (void *)auStack_108._12_4_;
        fVar7 = (float)func_0x00ae9298(&pvStack_a8,0);
        pUVar15 = __this_00->m_background;
        if (pUVar15 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::get_Rect((UIImage *)(auStack_130 + 0x10),pUVar15);
        pvStack_b8 = (void *)auStack_130._16_4_;
        fStack_b4 = fStack_11c;
        fStack_b0 = fStack_118;
        fStack_ac = fStack_114;
        fVar8 = (float)func_0x00ae9138(&pvStack_b8,0);
        pUVar15 = __this_00->m_background;
        if (pUVar15 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::get_Rect((UIImage *)auStack_130,pUVar15);
        auStack_d8._16_4_ = auStack_130._0_4_;
        auStack_d8._20_4_ = auStack_130._4_4_;
        auStack_d8._24_4_ = auStack_130._8_4_;
        auStack_d8._28_4_ = auStack_130._12_4_;
        fVar9 = (float)func_0x00ae92b8(auStack_d8 + 0x10,0);
        fVar28 = (float)VectorSignedToFloat((int)(fVar17 * fVar28),(byte)(in_fpscr >> 0x16) & 3);
        uVar18 = VectorSignedToFloat((int)(fVar17 * fVar26) -
                                     (int)((extraout_r0_04 * fVar29) / 100.0),
                                     (byte)(in_fpscr >> 0x16) & 3);
        func_0x00ae90c0(&uStack_88,(fVar6 + fVar7 * 0.5) - fVar29 * 0.5,
                        (fVar8 + fVar9 * 0.5) - fVar28 * 0.5,uVar18,fVar28,0);
        pvVar12 = (void *)func_0x00ae9204(pUVar13,0);
        fVar26 = (float)func_0x00ae9204(&uStack_88,0);
        fVar17 = extraout_s1;
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          fVar26 = (float)func_0x00ba83b8();
          fVar17 = extraout_s1_00;
        }
        UnityEngine.Mathf::Max((void *)0x0,fVar26,fVar17,pvVar12);
        pvVar12 = (void *)func_0x00ae924c(pUVar13,0);
        fVar17 = (float)func_0x00ae924c(&uStack_88,0);
        UnityEngine.Mathf::Min((void *)0x0,fVar17,extraout_var_15._0_4_,pvVar12);
        pvVar12 = (void *)func_0x00ae920c(pUVar13,0);
        fVar17 = (float)func_0x00ae920c(&uStack_88,0);
        UnityEngine.Mathf::Max((void *)0x0,fVar17,extraout_var_16._0_4_,pvVar12);
        pvVar12 = (void *)func_0x00ae9260(pUVar13,0);
        fVar17 = (float)func_0x00ae9260(&uStack_88,0);
        UnityEngine.Mathf::Min((void *)0x0,fVar17,extraout_var_17._0_4_,pvVar12);
        if (__this_00 == (UISliderItem_UIGunIcon *)0x0) {
          func_0x00bbf674();
        }
        pUVar15 = __this_00->m_gunDisableIcon;
        uStack_134 = 0;
        uStack_138 = 0;
        uStack_13c = 0;
        pvStack_140 = (void *)0x0;
        clip_rect.m_XMin =
             (float)func_0x00ae90c0(&pvStack_140,extraout_r0_05,extraout_r0_07,
                                    extraout_r0_06 - extraout_r0_05,extraout_r0_08 - extraout_r0_07,
                                    0);
        clip_rect.m_YMin = (float)extraout_var_18._0_4_;
        clip_rect.m_Width = (float)extraout_var_18._4_4_;
        clip_rect.m_Height = (float)extraout_var_18._8_4_;
        if (pUVar15 == (UIImage *)0x0) {
          clip_rect.m_XMin = (float)func_0x00bbf674();
          clip_rect.m_YMin = (float)extraout_var_19._0_4_;
          clip_rect.m_Width = (float)extraout_var_19._4_4_;
          clip_rect.m_Height = (float)extraout_var_19._8_4_;
        }
        UIControlVisible::SetClip((UIControlVisible *)pUVar15,clip_rect,pvStack_140);
      }
      pvVar12 = (void *)(__this->m_showRect).m_XMin;
      if (__this_00 == (UISliderItem_UIGunIcon *)0x0) {
        clip_rect.m_XMin = (float)func_0x00bbf674();
        clip_rect.m_YMin = (float)extraout_var_20._0_4_;
        clip_rect.m_Width = (float)extraout_var_20._4_4_;
        clip_rect.m_Height = (float)extraout_var_20._8_4_;
      }
      UISliderItem.UIGunIcon::SetClip(__this_00,clip_rect,pvVar12);
      Sort(__this,__this_00,method_00);
      index = index + 1;
    } while (index < iVar5);
  }
  return;
}
