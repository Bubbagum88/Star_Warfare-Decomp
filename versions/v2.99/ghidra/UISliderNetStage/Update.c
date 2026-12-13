// UISliderNetStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNetStage__Update (UISliderNetStage_o* __this, const MethodInfo* method);
// RVA 0x502168

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::Update(UISliderNetStage *__this,void *method)

{
  uint uVar1;
  byte bVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  UISliderNetStage_UIStageIcon *__this_00;
  UIImage *__this_01;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  undefined4 uVar6;
  float fVar7;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar8;
  UIScroller *pUVar9;
  int iVar10;
  int index;
  UnityEngine_Rect *pUVar11;
  UIImage *__this_02;
  uint in_fpscr;
  uint uVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect clip_rect;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  float fVar17;
  float fVar18;
  undefined1 auStack_108 [20];
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  undefined1 auStack_e8 [20];
  void *pvStack_d4;
  float fStack_d0;
  float fStack_cc;
  void *pvStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  void *pvStack_b8;
  void *pvStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  void *pvStack_a0;
  int iStack_9c;
  void *pvStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  void *pvStack_88;
  void *pvStack_84;
  void *pvStack_80;
  float fStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  float fStack_70;
  float fStack_6c;
  
  if (cRam00e73106 == '\0') {
    func_0x00b9583c(0x2e5e);
    method = (void *)0x1;
    cRam00e73106 = '\x01';
  }
  fStack_6c = 0.0;
  fStack_70 = 0.0;
  pvStack_74 = (void *)0x0;
  fStack_7c = 0.0;
  pvStack_80 = (void *)0x0;
  pvStack_84 = (void *)0x0;
  fStack_8c = 0.0;
  fStack_90 = 0.0;
  fStack_94 = 0.0;
  iStack_9c = 0;
  pvStack_a0 = (void *)0x0;
  pvStack_a4 = (void *)0x0;
  uStack_ac = 0;
  iStack_b0 = 0;
  pvStack_b4 = (void *)0x0;
  fStack_bc = 0.0;
  fStack_c0 = 0.0;
  fStack_c4 = 0.0;
  pvStack_78 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  pvStack_c8 = (void *)0x0;
  pvVar8 = __this->m_drawStageIcons;
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674(0,method);
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar8,_DAT_00e69820);
  pUVar9 = __this->m_scroller;
  if (pUVar9 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar9->klass + 0xe4))(pUVar9,*(undefined4 *)((int)pUVar9->klass + 0xe8));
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
  func_0x00ae9118(pUVar11,0);
  func_0x00ae9298(pUVar11,0);
  fVar3 = (float)func_0x00ae9138(pUVar11,0);
  fVar4 = (float)func_0x00ae92b8(pUVar11,0);
  pvVar8 = __this->m_StageIcons;
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar8,_DAT_00e68a80);
  if (0 < iVar5) {
    index = 0;
    fVar3 = fVar3 + fVar4 * 0.5;
    fVar4 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    do {
      pvVar8 = __this->m_StageIcons;
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar8,index,_DAT_00e68a7c);
      if (__this_00 == (UISliderNetStage_UIStageIcon *)0x0) {
        func_0x00bbf674();
        __this_02 = pURam00000044;
        func_0x00bbf674();
      }
      else {
        __this_02 = __this_00->m_background;
      }
      pUVar9 = __this->m_scroller;
      __this_01 = __this_00->m_Lock;
      if (pUVar9 == (UIScroller *)0x0) {
        func_0x00bbf674();
      }
      UIScroller::get_Spacing(pUVar9,(void *)0x0);
      pUVar9 = __this->m_scroller;
      if (pUVar9 == (UIScroller *)0x0) {
        func_0x00bbf674();
      }
      UIScroller::get_ScrollerPos(pUVar9,(void *)0x0);
      fVar13 = (float)VectorSignedToFloat(index,(byte)(in_fpscr >> 0x16) & 3);
      fVar16 = (float)VectorSignedToFloat(__this->m_IconHeight,(byte)(in_fpscr >> 0x16) & 3);
      fVar18 = ((fVar3 + fVar13 * extraout_r0) - extraout_r0_00) + fVar16 * -0.5;
      fVar13 = (float)func_0x00ae9138(pUVar11,0);
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar13 <= fVar16 + fVar18) {
        iVar10 = __this->m_IconHeight;
        fVar13 = (float)func_0x00ae9138(pUVar11,0);
        pUVar9 = __this->m_scroller;
        if (pUVar9 == (UIScroller *)0x0) {
          func_0x00bbf674();
        }
        UIScroller::get_Spacing(pUVar9,(void *)0x0);
        fVar16 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
        fVar13 = fVar13 + fVar4 * extraout_r0_02;
        fVar16 = fVar18 + fVar16;
        uVar12 = in_fpscr & 0xfffffff | (uint)(fVar16 < fVar13) << 0x1f |
                 (uint)(fVar16 == fVar13) << 0x1e;
        in_fpscr = uVar12 | (uint)(NAN(fVar16) || NAN(fVar13)) << 0x1c;
        bVar2 = (byte)(uVar12 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          iVar10 = __this->m_IconHeight;
          fVar13 = (float)func_0x00ae9138(pUVar11,0);
          pUVar9 = __this->m_scroller;
          if (pUVar9 == (UIScroller *)0x0) {
            func_0x00bbf674();
          }
          UIScroller::get_Spacing(pUVar9,(void *)0x0);
          fVar17 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
          fVar16 = (float)func_0x00ae9138(pUVar11,0);
          fVar7 = (float)VectorSignedToFloat(__this->m_IconHeight,(byte)(in_fpscr >> 0x16) & 3);
          fVar18 = ((fVar18 + fVar17) - (fVar13 + fVar4 * extraout_r0_03)) + (fVar16 - fVar7);
        }
      }
      else {
        fVar13 = (float)func_0x00ae9138(pUVar11,0);
        pUVar9 = __this->m_scroller;
        if (pUVar9 == (UIScroller *)0x0) {
          func_0x00bbf674();
        }
        UIScroller::get_Spacing(pUVar9,(void *)0x0);
        fVar16 = (float)func_0x00ae9138(pUVar11,0);
        fVar18 = (fVar13 + fVar4 * extraout_r0_01) - (fVar16 - fVar18);
      }
      if (__this_02 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(auStack_e8 + 0x10),__this_02);
      uVar6 = func_0x00ae9118(pUVar11,0);
      uVar14 = VectorSignedToFloat(__this->m_IconWidth,(byte)(in_fpscr >> 0x16) & 3);
      uVar15 = VectorSignedToFloat(__this->m_IconHeight,(byte)(in_fpscr >> 0x16) & 3);
      auStack_e8._12_4_ = 0.0;
      auStack_e8._8_4_ = (void *)0x0;
      auStack_e8._4_4_ = (void *)0x0;
      auStack_e8._0_4_ = (void *)0x0;
      value.m_XMin = (float)func_0x00ae90c0(auStack_e8,uVar6,fVar18,uVar14,uVar15,0);
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
      if (__this_00 == (UISliderNetStage_UIStageIcon *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_00._0_4_;
        value.m_Width = (float)extraout_var_00._4_4_;
        value.m_Height = (float)extraout_var_00._8_4_;
      }
      fVar13 = (float)auStack_e8._12_4_;
      UISliderNetStage.UIStageIcon::set_Rect(__this_00,value,(void *)auStack_e8._0_4_);
      fVar16 = (float)VectorSignedToFloat(__this->m_IconHeight,(byte)(in_fpscr >> 0x16) & 3);
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar7 = (float)func_0x00ae92b8(pUVar11,0);
      fVar16 = 1.0 - ABS(fVar3 - (fVar18 + fVar16 * 0.5)) / fVar7;
      uVar12 = in_fpscr & 0xfffffff;
      if (fVar16 < 0.2) {
        fVar16 = 0.2;
      }
      if (__this_02 == (UIImage *)0x0) {
        func_0x00bbf674();
        UIImage::get_Rect((UIImage *)(auStack_e8 + 0x10),(void *)0x0);
        pvStack_78 = (void *)auStack_e8._16_4_;
        pvStack_74 = pvStack_d4;
        fStack_70 = fStack_d0;
        fStack_6c = fStack_cc;
        func_0x00ae9118(&pvStack_78,0);
        func_0x00bbf674();
      }
      else {
        UIImage::get_Rect((UIImage *)(auStack_e8 + 0x10),__this_02);
        pvStack_78 = (void *)auStack_e8._16_4_;
        pvStack_74 = pvStack_d4;
        fStack_70 = fStack_d0;
        fStack_6c = fStack_cc;
        func_0x00ae9118(&pvStack_78,0,auStack_e8._16_4_,pvStack_d4,fVar13);
      }
      UIImage::get_Rect((UIImage *)auStack_e8,__this_02);
      pvStack_88 = (void *)auStack_e8._0_4_;
      pvStack_84 = (void *)auStack_e8._4_4_;
      pvStack_80 = (void *)auStack_e8._8_4_;
      fStack_7c = (float)auStack_e8._12_4_;
      func_0x00ae9298(&pvStack_88,0);
      if (__this_02 == (UIImage *)0x0) {
        func_0x00bbf674();
        UIImage::get_Rect((UIImage *)(auStack_108 + 0x10),(void *)0x0);
        pvStack_98 = (void *)auStack_108._16_4_;
        fStack_94 = fStack_f4;
        fStack_90 = fStack_f0;
        fStack_8c = fStack_ec;
        func_0x00ae9138(&pvStack_98,0);
        func_0x00bbf674();
      }
      else {
        UIImage::get_Rect((UIImage *)(auStack_108 + 0x10),__this_02);
        pvStack_98 = (void *)auStack_108._16_4_;
        fStack_94 = fStack_f4;
        fStack_90 = fStack_f0;
        fStack_8c = fStack_ec;
        func_0x00ae9138(&pvStack_98,0);
      }
      UIImage::get_Rect((UIImage *)auStack_108,__this_02);
      pvStack_a8 = (void *)auStack_108._0_4_;
      pvStack_a4 = (void *)auStack_108._4_4_;
      pvStack_a0 = (void *)auStack_108._8_4_;
      iStack_9c = auStack_108._12_4_;
      clip_rect.m_XMin = (float)func_0x00ae92b8(&pvStack_a8,0);
      clip_rect.m_YMin = (float)extraout_var_01._0_4_;
      clip_rect.m_Width = (float)extraout_var_01._4_4_;
      clip_rect.m_Height = (float)extraout_var_01._8_4_;
      uVar1 = uVar12 & 0xfffffff | (uint)(fVar16 < 0.0) << 0x1f | (uint)(fVar16 == 0.0) << 0x1e;
      in_fpscr = uVar1 | (uint)NAN(fVar16) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        uVar12 = uVar12 & 0xfffffff | (uint)(fVar16 < 1.0) << 0x1f | (uint)(fVar16 == 1.0) << 0x1e;
        in_fpscr = uVar12 | (uint)NAN(fVar16) << 0x1c;
        bVar2 = (byte)(uVar12 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar16 = 1.0;
        }
        color.r = (float)func_0x0091c4f0(&pvStack_b8,fVar16,fVar16,fVar16,0x3f800000,0);
        uVar6 = uStack_ac;
        pvVar8 = pvStack_b8;
        color.g = (float)extraout_var_02._0_4_;
        color.b = (float)extraout_var_02._4_4_;
        color.a = (float)extraout_var_02._8_4_;
        if (__this_02 == (UIImage *)0x0) {
          color.r = (float)func_0x00bbf674();
          color.g = (float)extraout_var_03._0_4_;
          color.b = (float)extraout_var_03._4_4_;
          color.a = (float)extraout_var_03._8_4_;
        }
        uVar14 = 0;
        UIImage::SetColor(__this_02,color,pvVar8);
        fVar13 = (float)VectorSignedToFloat(__this->m_IconWidth,(byte)(in_fpscr >> 0x16) & 3);
        fVar18 = (float)VectorSignedToFloat(__this->m_IconHeight,(byte)(in_fpscr >> 0x16) & 3);
        pvStack_d4 = (void *)0x0;
        auStack_e8._16_4_ = (void *)0x0;
        clip_rect.m_XMin =
             (float)func_0x00ae916c(auStack_e8 + 0x10,fVar16 * fVar13,fVar16 * fVar18,0,uVar6,uVar14
                                   );
        clip_rect.m_YMin = (float)extraout_var_04._0_4_;
        clip_rect.m_Width = (float)extraout_var_04._4_4_;
        clip_rect.m_Height = (float)extraout_var_04._8_4_;
        if (__this_02 == (UIImage *)0x0) {
          clip_rect.m_XMin = (float)func_0x00bbf674();
          clip_rect.m_YMin = (float)extraout_var_05._0_4_;
          clip_rect.m_Width = (float)extraout_var_05._4_4_;
          clip_rect.m_Height = (float)extraout_var_05._8_4_;
        }
        UIImage::SetSize(__this_02,clip_rect._0_8_,(void *)auStack_e8._16_4_);
        if (__this_00 == (UISliderNetStage_UIStageIcon *)0x0) {
          clip_rect.m_XMin = (float)func_0x00bbf674();
          clip_rect.m_YMin = (float)extraout_var_06._0_4_;
          clip_rect.m_Width = (float)extraout_var_06._4_4_;
          clip_rect.m_Height = (float)extraout_var_06._8_4_;
        }
        if (__this_00->m_bLock != false) {
          fVar13 = (float)VectorSignedToFloat(__this->m_LockIconWidth,(byte)(in_fpscr >> 0x16) & 3);
          fVar18 = (float)VectorSignedToFloat(__this->m_LockIconHeight,(byte)(in_fpscr >> 0x16) & 3)
          ;
          uVar6 = VectorSignedToFloat((int)(fVar16 * fVar13),(byte)(in_fpscr >> 0x16) & 3);
          uVar14 = VectorSignedToFloat((int)(fVar16 * fVar18),(byte)(in_fpscr >> 0x16) & 3);
          pvStack_d4 = (void *)0x0;
          auStack_e8._16_4_ = (void *)0x0;
          clip_rect.m_XMin = (float)func_0x00ae916c(auStack_e8 + 0x10,uVar6,uVar14,0);
          clip_rect.m_YMin = (float)extraout_var_07._0_4_;
          clip_rect.m_Width = (float)extraout_var_07._4_4_;
          clip_rect.m_Height = (float)extraout_var_07._8_4_;
          if (__this_01 == (UIImage *)0x0) {
            clip_rect.m_XMin = (float)func_0x00bbf674();
            clip_rect.m_YMin = (float)extraout_var_08._0_4_;
            clip_rect.m_Width = (float)extraout_var_08._4_4_;
            clip_rect.m_Height = (float)extraout_var_08._8_4_;
          }
          UIImage::SetSize(__this_01,clip_rect._0_8_,(void *)auStack_e8._16_4_);
        }
      }
      if (__this_00 == (UISliderNetStage_UIStageIcon *)0x0) {
        clip_rect.m_XMin = (float)func_0x00bbf674();
        clip_rect.m_YMin = (float)extraout_var_09._0_4_;
        clip_rect.m_Width = (float)extraout_var_09._4_4_;
        clip_rect.m_Height = (float)extraout_var_09._8_4_;
      }
      if (__this_00->m_bLock != false) {
        UnityEngine.Color::get_gray(auStack_e8 + 0x10,(void *)0x0);
        uVar14 = auStack_e8._16_4_;
        UnityEngine.Color::get_gray(auStack_e8,(void *)0x0);
        uVar6 = auStack_e8._4_4_;
        UnityEngine.Color::get_gray(auStack_108 + 0x10,(void *)0x0);
        clip_rect.m_XMin = (float)func_0x0091c4f0(&pvStack_c8,uVar14,uVar6,fStack_f0,0x3f800000,0);
        pvVar8 = pvStack_c8;
        clip_rect.m_YMin = (float)extraout_var_10._0_4_;
        clip_rect.m_Width = (float)extraout_var_10._4_4_;
        clip_rect.m_Height = (float)extraout_var_10._8_4_;
        if (__this_02 == (UIImage *)0x0) {
          clip_rect.m_XMin = (float)func_0x00bbf674();
          clip_rect.m_YMin = (float)extraout_var_11._0_4_;
          clip_rect.m_Width = (float)extraout_var_11._4_4_;
          clip_rect.m_Height = (float)extraout_var_11._8_4_;
        }
        UIImage::SetColor(__this_02,(UnityEngine_Color)clip_rect,pvVar8);
      }
      pvVar8 = (void *)(__this->m_showRect).m_XMin;
      if (__this_02 == (UIImage *)0x0) {
        clip_rect.m_XMin = (float)func_0x00bbf674();
        clip_rect.m_YMin = (float)extraout_var_12._0_4_;
        clip_rect.m_Width = (float)extraout_var_12._4_4_;
        clip_rect.m_Height = (float)extraout_var_12._8_4_;
      }
      UIControlVisible::SetClip((UIControlVisible *)__this_02,clip_rect,pvVar8);
      pvVar8 = (void *)(__this->m_showRect).m_XMin;
      if (__this_01 == (UIImage *)0x0) {
        clip_rect.m_XMin = (float)func_0x00bbf674();
        clip_rect.m_YMin = (float)extraout_var_13._0_4_;
        clip_rect.m_Width = (float)extraout_var_13._4_4_;
        clip_rect.m_Height = (float)extraout_var_13._8_4_;
      }
      UIControlVisible::SetClip((UIControlVisible *)__this_01,clip_rect,pvVar8);
      pvVar8 = extraout_r2;
      if (__this_00 == (UISliderNetStage_UIStageIcon *)0x0) {
        func_0x00bbf674();
        pvVar8 = extraout_r2_00;
      }
      __this_00->m_size = fVar16;
      Sort(__this,__this_00,pvVar8);
      index = index + 1;
    } while (iVar5 != index);
  }
  return;
}
