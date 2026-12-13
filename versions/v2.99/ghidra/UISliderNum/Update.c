// UISliderNum - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNum__Update (UISliderNum_o* __this, const MethodInfo* method);
// RVA 0x50416c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::Update(UISliderNum *__this,void *method)

{
  uint uVar1;
  byte bVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  UISliderNum_UINumIcon *__this_00;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  undefined4 uVar6;
  int index;
  UIScroller *pUVar7;
  UnityEngine_Rect *pUVar8;
  UIImage *__this_01;
  int iVar9;
  void *pvVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float extraout_s0;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  float fVar16;
  float fVar17;
  void *pvStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  void *pvStack_88;
  void *pvStack_84;
  void *pvStack_80;
  float fStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  void *pvStack_70;
  float fStack_6c;
  
  if (cRam00e73113 == '\0') {
    func_0x00b9583c(0x2e67);
    method = (void *)0x1;
    cRam00e73113 = '\x01';
  }
  fStack_6c = 0.0;
  pvStack_70 = (void *)0x0;
  pvStack_74 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  pUVar7 = __this->m_scroller;
  if (pUVar7 == (UIScroller *)0x0) {
    func_0x00bbf674(0,method);
  }
  (**(code **)((int)pUVar7->klass + 0xe4))(pUVar7,*(undefined4 *)((int)pUVar7->klass + 0xe8));
  pUVar7 = __this->m_scroller;
  if (pUVar7 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  UIScroller::get_ScrollerPos(pUVar7,(void *)0x0);
  pUVar7 = __this->m_scroller;
  if (pUVar7 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  UIScroller::get_Spacing(pUVar7,(void *)0x0);
  pUVar8 = &__this->m_showRect;
  func_0x00ae9118(pUVar8,0);
  func_0x00ae9298(pUVar8,0);
  fVar3 = (float)func_0x00ae9138(pUVar8,0);
  fVar4 = (float)func_0x00ae92b8(pUVar8,0);
  pvVar10 = __this->m_numIcons;
  if (pvVar10 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar10,_DAT_00e69858);
  if (0 < iVar5) {
    index = 0;
    fVar3 = fVar3 + fVar4 * 0.5;
    fVar4 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    do {
      pvVar10 = __this->m_numIcons;
      if (pvVar10 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar10,index,_DAT_00e68a84);
      pUVar7 = __this->m_scroller;
      if (pUVar7 == (UIScroller *)0x0) {
        func_0x00bbf674();
      }
      UIScroller::get_Spacing(pUVar7,(void *)0x0);
      pUVar7 = __this->m_scroller;
      if (pUVar7 == (UIScroller *)0x0) {
        func_0x00bbf674();
      }
      UIScroller::get_ScrollerPos(pUVar7,(void *)0x0);
      fVar11 = (float)VectorSignedToFloat(index,(byte)(in_fpscr >> 0x16) & 3);
      fVar15 = (float)VectorSignedToFloat(__this->m_IconHeight,(byte)(in_fpscr >> 0x16) & 3);
      fVar16 = (fVar3 - fVar11 * extraout_r0) + extraout_r0_00 + fVar15 * -0.5;
      fVar11 = (float)func_0x00ae9138(pUVar8,0);
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar11 <= fVar15 + fVar16) {
        iVar9 = __this->m_IconHeight;
        fVar11 = (float)func_0x00ae9138(pUVar8,0);
        pUVar7 = __this->m_scroller;
        if (pUVar7 == (UIScroller *)0x0) {
          func_0x00bbf674();
        }
        UIScroller::get_Spacing(pUVar7,(void *)0x0);
        fVar15 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
        fVar11 = fVar11 + fVar4 * extraout_r0_02;
        fVar15 = fVar16 + fVar15;
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar15 < fVar11) << 0x1f |
                (uint)(fVar15 == fVar11) << 0x1e;
        in_fpscr = uVar1 | (uint)(NAN(fVar15) || NAN(fVar11)) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          iVar9 = __this->m_IconHeight;
          fVar11 = (float)func_0x00ae9138(pUVar8,0);
          pUVar7 = __this->m_scroller;
          if (pUVar7 == (UIScroller *)0x0) {
            func_0x00bbf674();
          }
          UIScroller::get_Spacing(pUVar7,(void *)0x0);
          fVar17 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
          fVar15 = (float)func_0x00ae9138(pUVar8,0);
          fVar12 = (float)VectorSignedToFloat(__this->m_IconHeight,(byte)(in_fpscr >> 0x16) & 3);
          fVar16 = ((fVar16 + fVar17) - (fVar11 + fVar4 * extraout_r0_03)) + (fVar15 - fVar12);
        }
      }
      else {
        fVar11 = (float)func_0x00ae9138(pUVar8,0);
        pUVar7 = __this->m_scroller;
        if (pUVar7 == (UIScroller *)0x0) {
          func_0x00bbf674();
        }
        UIScroller::get_Spacing(pUVar7,(void *)0x0);
        fVar15 = (float)func_0x00ae9138(pUVar8,0);
        fVar16 = (fVar11 + fVar4 * extraout_r0_01) - (fVar15 - fVar16);
      }
      fVar11 = (float)VectorSignedToFloat(__this->m_IconHeight,(byte)(in_fpscr >> 0x16) & 3);
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (__this_00 == (UISliderNum_UINumIcon *)0x0) {
        func_0x00bbf674();
      }
      fVar15 = ABS(fVar3 - (fVar16 + fVar11 * 0.5));
      UIControl::set_Visible((UIControl *)__this_00,true,(void *)0x0);
      fVar11 = (float)func_0x00ae92b8(pUVar8,0);
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
      value.m_XMin = extraout_s0;
      if (__this_00 == (UISliderNum_UINumIcon *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_00._0_4_;
        value.m_Width = (float)extraout_var_00._4_4_;
        value.m_Height = (float)extraout_var_00._8_4_;
      }
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar15 < fVar11) << 0x1f |
              (uint)(fVar15 == fVar11) << 0x1e;
      in_fpscr = uVar1 | (uint)(NAN(fVar15) || NAN(fVar11)) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
        UIControl::get_Rect((UIControl *)&pvStack_88,__this_00);
        pvStack_78 = pvStack_88;
        pvStack_74 = pvStack_84;
        pvStack_70 = pvStack_80;
        fStack_6c = fStack_7c;
        uVar6 = func_0x00ae9118(&pvStack_78,0);
        uVar13 = VectorSignedToFloat(__this->m_IconWidth,(byte)(in_fpscr >> 0x16) & 3);
        uVar14 = VectorSignedToFloat(__this->m_IconHeight,(byte)(in_fpscr >> 0x16) & 3);
        uStack_8c = 0;
        uStack_90 = 0;
        uStack_94 = 0;
        pvStack_98 = (void *)0x0;
        value.m_XMin = (float)func_0x00ae90c0(&pvStack_98,uVar6,fVar16,uVar13,uVar14,0);
        value.m_YMin = (float)extraout_var_01._0_4_;
        value.m_Width = (float)extraout_var_01._4_4_;
        value.m_Height = (float)extraout_var_01._8_4_;
        if (__this_00 == (UISliderNum_UINumIcon *)0x0) {
          value.m_XMin = (float)func_0x00bbf674();
          value.m_YMin = (float)extraout_var_02._0_4_;
          value.m_Width = (float)extraout_var_02._4_4_;
          value.m_Height = (float)extraout_var_02._8_4_;
        }
        UISliderNum.UINumIcon::set_Rect(__this_00,value,pvStack_98);
      }
      else {
        UIControl::set_Visible((UIControl *)__this_00,false,(void *)0x0);
      }
      pvVar10 = (void *)(__this->m_showRect).m_XMin;
      if (__this_00 == (UISliderNum_UINumIcon *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_03._0_4_;
        value.m_Width = (float)extraout_var_03._4_4_;
        value.m_Height = (float)extraout_var_03._8_4_;
      }
      __this_01 = __this_00->m_background;
      if (__this_01 == (UIImage *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_04._0_4_;
        value.m_Width = (float)extraout_var_04._4_4_;
        value.m_Height = (float)extraout_var_04._8_4_;
      }
      UIControlVisible::SetClip((UIControlVisible *)__this_01,value,pvVar10);
      index = index + 1;
    } while (iVar5 != index);
  }
  return;
}
