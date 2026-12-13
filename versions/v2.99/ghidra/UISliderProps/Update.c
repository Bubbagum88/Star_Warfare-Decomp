// UISliderProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderProps__Update (UISliderProps_o* __this, const MethodInfo* method);
// RVA 0x505c9c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::Update(UISliderProps *__this,void *method)

{
  uint uVar1;
  UnityEngine_Rect r0;
  UnityEngine_Rect value;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect r1;
  byte bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  UISliderProps_UIPropsBoxIcon *__this_00;
  float extraout_r0;
  float extraout_r0_00;
  float fVar7;
  undefined4 uVar8;
  void *method_00;
  UnityEngine_Rect *pUVar9;
  void *pvVar10;
  UIScroller *pUVar11;
  float fVar12;
  int index;
  uint in_fpscr;
  float fVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float fVar16;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float fVar17;
  float extraout_s3_05;
  float extraout_s4;
  undefined4 extraout_s5;
  undefined8 extraout_d3;
  void *pvStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  UISliderProps *pUStack_5c;
  
  if (cRam00e7311d == '\0') {
    func_0x00b9583c(0x2e72);
    method = (void *)0x1;
    cRam00e7311d = '\x01';
  }
  pUStack_5c = (UISliderProps *)0x0;
  uStack_60 = 0;
  uStack_64 = 0;
  pvStack_68 = (void *)0x0;
  pvVar10 = __this->m_drawPropsIcons;
  if (pvVar10 == (void *)0x0) {
    func_0x00bbf674(0,method);
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar10,_DAT_00e69864);
  pUVar11 = __this->m_scroller;
  if (pUVar11 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar11->klass + 0xe4))(pUVar11,*(undefined4 *)((int)pUVar11->klass + 0xe8));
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
  pUVar9 = &__this->m_showRect;
  func_0x00ae9118(pUVar9,0);
  func_0x00ae9298(pUVar9,0);
  fVar4 = (float)func_0x00ae9138(pUVar9,0);
  fVar5 = (float)func_0x00ae92b8(pUVar9,0);
  pvVar10 = __this->m_propsIcons;
  if (pvVar10 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar10,_DAT_00e69878);
  if (0 < iVar6) {
    index = 0;
    fVar4 = fVar4 + fVar5 * 0.5;
    do {
      pvVar10 = __this->m_propsIcons;
      if (pvVar10 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar10,index,_DAT_00e6987c);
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
      fVar5 = (float)VectorSignedToFloat(index,(byte)(in_fpscr >> 0x16) & 3);
      fVar16 = (float)VectorSignedToFloat(__this->m_IconHeight,(byte)(in_fpscr >> 0x16) & 3);
      fVar5 = ((fVar4 - fVar5 * extraout_r0) + extraout_r0_00) - fVar16 * 0.5;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar7 = (float)func_0x00ae92b8(pUVar9,0);
      pvVar10 = (void *)(1.0 - ABS(fVar4 - (fVar16 * 0.5 + fVar5)) / fVar7);
      if (__this_00 == (UISliderProps_UIPropsBoxIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)__this_00,true,(void *)0x0);
      uVar8 = func_0x00ae9118(pUVar9,0);
      uVar14 = VectorSignedToFloat(__this->m_IconWidth,(byte)(in_fpscr >> 0x16) & 3);
      uVar15 = VectorSignedToFloat(__this->m_IconHeight,(byte)(in_fpscr >> 0x16) & 3);
      func_0x00ae90c0(&pvStack_68,uVar8,fVar5,uVar14,uVar15,0);
      r1.m_Width = (float)(int)extraout_d3;
      r1.m_Height = (float)(int)((ulonglong)extraout_d3 >> 0x20);
      r1.m_YMin = (float)extraout_s5;
      in_fpscr = in_fpscr & 0xfffffff;
      if ((float)pvVar10 < 0.3) {
LAB_00516054:
        if (__this_00 == (UISliderProps_UIPropsBoxIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)__this_00,false,(void *)0x0);
        fVar13 = extraout_s0_04;
        uVar8 = extraout_s1_04;
        uVar14 = extraout_s2_04;
        fVar17 = extraout_s3_04;
      }
      else {
        fVar12 = (__this->m_showRect).m_YMin;
        fVar7 = (__this->m_showRect).m_Width;
        fVar16 = (__this->m_showRect).m_Height;
        r0.m_YMin = (float)extraout_s1_02;
        r0.m_XMin = (float)extraout_s0_02;
        r0.m_Width = (float)extraout_s2_02;
        r0.m_Height = extraout_s3_02;
        r1.m_XMin = extraout_s4;
        bVar3 = IsRectIntersectsWithRect(pUStack_5c,r0,r1,pvStack_68);
        if (!bVar3) goto LAB_00516054;
        uVar1 = in_fpscr & 0xfffffff | (uint)((float)pvVar10 < 0.0) << 0x1f |
                (uint)((float)pvVar10 == 0.0) << 0x1e;
        in_fpscr = uVar1 | (uint)NAN((float)pvVar10) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        fVar13 = extraout_s0_03;
        uVar8 = extraout_s1_03;
        uVar14 = extraout_s2_03;
        fVar17 = extraout_s3_03;
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          if (__this_00 == (UISliderProps_UIPropsBoxIcon *)0x0) {
            func_0x00bbf674();
            pvRam00000060 = pvVar10;
            fVar13 = (float)func_0x00bbf674();
          }
          else {
            __this_00->m_size = (float)pvVar10;
          }
          UISliderProps.UIPropsBoxIcon::SetSize(__this_00,fVar13,pvVar10);
          uVar8 = func_0x00ae9118(pUVar9,0);
          uVar14 = VectorSignedToFloat(__this->m_IconWidth,(byte)(in_fpscr >> 0x16) & 3);
          uVar15 = VectorSignedToFloat(__this->m_IconHeight,(byte)(in_fpscr >> 0x16) & 3);
          uStack_6c = 0;
          uStack_70 = 0;
          uStack_74 = 0;
          pvStack_78 = (void *)0x0;
          func_0x00ae90c0(&pvStack_78,uVar8,fVar5,uVar14,uVar15,0,fVar12,fVar7,fVar16);
          uVar8 = extraout_s0;
          uVar14 = extraout_s1;
          uVar15 = extraout_s2;
          fVar5 = extraout_s3;
          if (__this_00 == (UISliderProps_UIPropsBoxIcon *)0x0) {
            func_0x00bbf674();
            uVar8 = extraout_s0_00;
            uVar14 = extraout_s1_00;
            uVar15 = extraout_s2_00;
            fVar5 = extraout_s3_00;
          }
          value.m_YMin = (float)uVar14;
          value.m_XMin = (float)uVar8;
          value.m_Width = (float)uVar15;
          value.m_Height = fVar5;
          UISliderProps.UIPropsBoxIcon::set_Rect(__this_00,value,pvStack_78);
          fVar13 = extraout_s0_01;
          uVar8 = extraout_s1_01;
          uVar14 = extraout_s2_01;
          fVar17 = extraout_s3_01;
        }
      }
      pvVar10 = (void *)(__this->m_showRect).m_XMin;
      if (__this_00 == (UISliderProps_UIPropsBoxIcon *)0x0) {
        func_0x00bbf674();
        fVar13 = extraout_s0_05;
        uVar8 = extraout_s1_05;
        uVar14 = extraout_s2_05;
        fVar17 = extraout_s3_05;
      }
      clip_rect.m_YMin = (float)uVar8;
      clip_rect.m_XMin = fVar13;
      clip_rect.m_Width = (float)uVar14;
      clip_rect.m_Height = fVar17;
      UISliderProps.UIPropsBoxIcon::SetClip(__this_00,clip_rect,pvVar10);
      Sort(__this,__this_00,method_00);
      index = index + 1;
    } while (iVar6 != index);
  }
  return;
}
