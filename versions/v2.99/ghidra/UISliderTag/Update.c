// UISliderTag - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTag__Update (UISliderTag_o* __this, const MethodInfo* method);
// RVA 0x50fe08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::Update(UISliderTag *__this,void *method)

{
  uint uVar1;
  byte bVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  UISliderTag_UITagIcon *__this_00;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  void *extraout_r2;
  void *extraout_r2_00;
  int index;
  UIScroller *pUVar9;
  void *pvVar10;
  UnityEngine_Rect *pUVar11;
  int iVar12;
  UIImage *pUVar13;
  uint in_fpscr;
  float fVar14;
  UnityEngine_Vector2 size;
  float fVar17;
  undefined1 extraout_var [12];
  UnityEngine_Rect clip_rect;
  float fVar18;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  undefined1 auVar15 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect clip_rect_00;
  float fVar19;
  undefined1 auStack_c8 [20];
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined1 auStack_a8 [32];
  void *pvStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  void *pvStack_70;
  float fStack_6c;
  
  if (cRam00e73151 == '\0') {
    func_0x00b9583c(0x2ea4);
    method = (void *)0x1;
    cRam00e73151 = '\x01';
  }
  fStack_6c = 0.0;
  pvStack_70 = (void *)0x0;
  pvStack_74 = (void *)0x0;
  fStack_7c = 0.0;
  fStack_80 = 0.0;
  fStack_84 = 0.0;
  auStack_a8._28_4_ = 0.0;
  auStack_a8._24_4_ = (void *)0x0;
  auStack_a8._20_4_ = (void *)0x0;
  pvStack_78 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  auStack_a8._16_4_ = (void *)0x0;
  pUVar9 = __this->m_scroller;
  if (pUVar9 == (UIScroller *)0x0) {
    func_0x00bbf674(0,method);
  }
  (**(code **)((int)pUVar9->klass + 0xe4))(pUVar9,*(undefined4 *)((int)pUVar9->klass + 0xe8));
  pvVar10 = __this->m_drawTagLst;
  if (pvVar10 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar10,_DAT_00e69900);
  pUVar9 = __this->m_scroller;
  if (pUVar9 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  UIScroller::get_ScrollerPos(pUVar9,(void *)0x0);
  pUVar9 = __this->m_scroller;
  if (pUVar9 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  UIScroller::get_Spacing(pUVar9,(void *)0x0);
  pUVar11 = &__this->m_showRect;
  fVar3 = (float)func_0x00ae9118(pUVar11,0);
  fVar4 = (float)func_0x00ae9298(pUVar11,0);
  func_0x00ae9138(pUVar11,0);
  func_0x00ae92b8(pUVar11,0);
  pvVar10 = __this->m_tagLst;
  if (pvVar10 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar10,_DAT_00e698fc);
  if (0 < iVar5) {
    index = 0;
    fVar3 = fVar3 + fVar4 * 0.5;
    fVar4 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    do {
      pvVar10 = __this->m_tagLst;
      if (pvVar10 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar10,index,_DAT_00e698f8);
      if (__this_00 == (UISliderTag_UITagIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)__this_00,true,(void *)0x0);
      pUVar9 = __this->m_scroller;
      if (pUVar9 == (UIScroller *)0x0) {
        func_0x00bbf674();
      }
      UIScroller::get_Spacing(pUVar9,(void *)0x0);
      pUVar9 = __this->m_scroller;
      if (pUVar9 == (UIScroller *)0x0) {
        func_0x00bbf674();
      }
      UIScroller::get_ScrollerPos(pUVar9,(void *)0x0);
      fVar14 = (float)VectorSignedToFloat(index,(byte)(in_fpscr >> 0x16) & 3);
      fVar17 = (float)VectorSignedToFloat(__this->m_IconWidth,(byte)(in_fpscr >> 0x16) & 3);
      fVar19 = ((fVar3 + fVar14 * extraout_r0) - extraout_r0_00) + fVar17 * -0.5;
      fVar14 = (float)func_0x00ae9118(pUVar11,0);
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar14 <= fVar17 + fVar19) {
        iVar12 = __this->m_IconWidth;
        fVar14 = (float)func_0x00ae9118(pUVar11,0);
        pUVar9 = __this->m_scroller;
        if (pUVar9 == (UIScroller *)0x0) {
          func_0x00bbf674();
        }
        UIScroller::get_Spacing(pUVar9,(void *)0x0);
        fVar17 = (float)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
        fVar14 = fVar14 + fVar4 * extraout_r0_02;
        fVar17 = fVar19 + fVar17;
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar17 < fVar14) << 0x1f |
                (uint)(fVar17 == fVar14) << 0x1e;
        in_fpscr = uVar1 | (uint)(NAN(fVar17) || NAN(fVar14)) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          iVar12 = __this->m_IconWidth;
          fVar14 = (float)func_0x00ae9118(pUVar11,0);
          pUVar9 = __this->m_scroller;
          if (pUVar9 == (UIScroller *)0x0) {
            func_0x00bbf674();
          }
          UIScroller::get_Spacing(pUVar9,(void *)0x0);
          fVar18 = (float)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
          fVar17 = (float)func_0x00ae9118(pUVar11,0);
          fVar6 = (float)VectorSignedToFloat(__this->m_IconWidth,(byte)(in_fpscr >> 0x16) & 3);
          fVar19 = ((fVar19 + fVar18) - (fVar14 + fVar4 * extraout_r0_03)) + (fVar17 - fVar6);
        }
      }
      else {
        fVar14 = (float)func_0x00ae9118(pUVar11,0);
        pUVar9 = __this->m_scroller;
        if (pUVar9 == (UIScroller *)0x0) {
          func_0x00bbf674();
        }
        UIScroller::get_Spacing(pUVar9,(void *)0x0);
        fVar17 = (float)func_0x00ae9118(pUVar11,0);
        fVar19 = (fVar14 + fVar4 * extraout_r0_01) - (fVar17 - fVar19);
      }
      if (__this_00 == (UISliderTag_UITagIcon *)0x0) {
        func_0x00bbf674();
        UIControl::get_Rect((UIControl *)auStack_a8,(void *)0x0);
        pvStack_78 = (void *)auStack_a8._0_4_;
        pvStack_74 = (void *)auStack_a8._4_4_;
        pvStack_70 = (void *)auStack_a8._8_4_;
        fStack_6c = (float)auStack_a8._12_4_;
        func_0x00bbf674();
      }
      else {
        UIControl::get_Rect((UIControl *)auStack_a8,__this_00);
        pvStack_78 = (void *)auStack_a8._0_4_;
        pvStack_74 = (void *)auStack_a8._4_4_;
        pvStack_70 = (void *)auStack_a8._8_4_;
        fStack_6c = (float)auStack_a8._12_4_;
      }
      UIControl::get_Rect((UIControl *)(auStack_c8 + 0x10),__this_00);
      pvStack_88 = (void *)auStack_c8._16_4_;
      fStack_84 = fStack_b4;
      fStack_80 = fStack_b0;
      fStack_7c = fStack_ac;
      fVar14 = (float)func_0x00ae9118(&pvStack_88,0);
      if (__this_00 == (UISliderTag_UITagIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)auStack_c8,__this_00);
      auStack_a8._16_4_ = auStack_c8._0_4_;
      auStack_a8._20_4_ = auStack_c8._4_4_;
      auStack_a8._24_4_ = auStack_c8._8_4_;
      auStack_a8._28_4_ = auStack_c8._12_4_;
      fVar17 = (float)func_0x00ae9298(auStack_a8 + 0x10,0);
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar6 = (float)func_0x00ae9298(pUVar11,0);
      fVar14 = 1.0 - ABS(fVar3 - (fVar14 + fVar17 * 0.5)) / fVar6;
      clip_rect._8_8_ = extraout_var._4_8_;
      clip_rect._0_8_ = (double)fVar14;
      if (clip_rect._0_8_ < 0.2) {
        fVar14 = 0.2;
      }
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar14 < 0.0) << 0x1f | (uint)(fVar14 == 0.0) << 0x1e;
      in_fpscr = uVar1 | (uint)NAN(fVar14) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        iVar12 = __this->m_IconHeight;
        fVar17 = (float)func_0x00ae9138(pUVar11,0);
        fVar6 = (float)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
        fVar18 = (float)VectorSignedToFloat(__this->m_IconHeight,(byte)(in_fpscr >> 0x16) & 3);
        uVar7 = func_0x00ae9298(&pvStack_78,0);
        uVar8 = func_0x00ae92b8(&pvStack_78,0);
        auStack_a8._12_4_ = 0.0;
        auStack_a8._8_4_ = (void *)0x0;
        auStack_a8._4_4_ = (void *)0x0;
        auStack_a8._0_4_ = (void *)0x0;
        value.m_XMin = (float)func_0x00ae90c0(auStack_a8,fVar19,
                                              fVar17 + (fVar18 - fVar14 * fVar6) * 0.5,uVar7,uVar8,0
                                             );
        value.m_YMin = (float)extraout_var_00._0_4_;
        value.m_Width = (float)extraout_var_00._4_4_;
        value.m_Height = (float)extraout_var_00._8_4_;
        if (__this_00 == (UISliderTag_UITagIcon *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_01._0_4_;
          value_00.m_Width = (float)extraout_var_01._4_4_;
          value_00.m_Height = (float)extraout_var_01._8_4_;
          fVar17 = (float)auStack_a8._12_4_;
          UISliderTag.UITagIcon::set_Rect
                    ((UISliderTag_UITagIcon *)0x0,value_00,(void *)auStack_a8._0_4_);
          func_0x00bbf674();
        }
        else {
          fVar17 = (float)auStack_a8._12_4_;
          UISliderTag.UITagIcon::set_Rect(__this_00,value,(void *)auStack_a8._0_4_);
        }
        fVar19 = (float)VectorSignedToFloat(__this->m_IconWidth,(byte)(in_fpscr >> 0x16) & 3);
        fVar6 = (float)VectorSignedToFloat(__this->m_IconHeight,(byte)(in_fpscr >> 0x16) & 3);
        pUVar13 = __this_00->m_background;
        fStack_b4 = 0.0;
        auStack_c8._16_4_ = (void *)0x0;
        auVar15._0_4_ = func_0x00ae916c(auStack_c8 + 0x10,fVar14 * fVar19,fVar14 * fVar6,0,fVar17);
        auVar15._4_12_ = extraout_var_02;
        size = auVar15._0_8_;
        if (pUVar13 == (UIImage *)0x0) {
          auVar16._0_4_ = func_0x00bbf674();
          auVar16._4_12_ = extraout_var_03;
          size = auVar16._0_8_;
        }
        UIImage::SetSize(pUVar13,size,(void *)auStack_c8._16_4_);
        fVar17 = (float)VectorSignedToFloat(__this->m_tagWidth,(byte)(in_fpscr >> 0x16) & 3);
        fVar19 = (float)VectorSignedToFloat(__this->m_tagHeight,(byte)(in_fpscr >> 0x16) & 3);
        pUVar13 = __this_00->m_tagIcon;
        auStack_c8._4_4_ = (void *)0x0;
        auStack_c8._0_4_ = (void *)0x0;
        clip_rect.m_XMin = (float)func_0x00ae916c(auStack_c8,fVar14 * fVar17,fVar14 * fVar19,0);
        clip_rect.m_YMin = (float)extraout_var_04._0_4_;
        clip_rect.m_Width = (float)extraout_var_04._4_4_;
        clip_rect.m_Height = (float)extraout_var_04._8_4_;
        if (pUVar13 == (UIImage *)0x0) {
          clip_rect.m_XMin = (float)func_0x00bbf674();
          clip_rect.m_YMin = (float)extraout_var_05._0_4_;
          clip_rect.m_Width = (float)extraout_var_05._4_4_;
          clip_rect.m_Height = (float)extraout_var_05._8_4_;
        }
        UIImage::SetSize(pUVar13,clip_rect._0_8_,(void *)auStack_c8._0_4_);
      }
      pvVar10 = (void *)(__this->m_showRect).m_XMin;
      if (__this_00 == (UISliderTag_UITagIcon *)0x0) {
        clip_rect_00.m_XMin = (float)func_0x00bbf674();
        clip_rect_00.m_YMin = (float)extraout_var_06._0_4_;
        clip_rect_00.m_Width = (float)extraout_var_06._4_4_;
        clip_rect_00.m_Height = (float)extraout_var_06._8_4_;
        UISliderTag.UITagIcon::SetClip((UISliderTag_UITagIcon *)0x0,clip_rect_00,pvVar10);
        func_0x00bbf674();
        pvVar10 = extraout_r2_00;
      }
      else {
        UISliderTag.UITagIcon::SetClip(__this_00,clip_rect,pvVar10);
        pvVar10 = extraout_r2;
      }
      __this_00->m_size = fVar14;
      Sort(__this,__this_00,pvVar10);
      index = index + 1;
    } while (iVar5 != index);
  }
  return;
}
