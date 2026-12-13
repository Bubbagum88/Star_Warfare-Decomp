// UISliderIAP - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP__Update (UISliderIAP_o* __this, const MethodInfo* method);
// RVA 0x4fbd40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::Update(UISliderIAP *__this,void *method)

{
  uint uVar1;
  UnityEngine_Rect value;
  UnityEngine_Rect clip_rect;
  byte bVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  UISliderIAP_UIIAPIcon *__this_00;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  int iVar8;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  UIScroller *pUVar9;
  void *pvVar10;
  int index;
  UnityEngine_Rect *pUVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 uVar15;
  float fVar16;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 uVar17;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  void *pvStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  pcVar3 = (code *)(uint)bRam00e730ec;
  if (pcVar3 == (code *)0x0) {
    func_0x00b9583c(0x2e48);
    pcVar3 = Mono.Runtime::GetDisplayName;
    method = (void *)0x1;
    bRam00e730ec = 1;
  }
  pUVar9 = __this->m_scroller;
  if (pUVar9 == (UIScroller *)0x0) {
    func_0x00bbf674(pcVar3,method);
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
  fVar4 = (float)func_0x00ae9118(pUVar11,0);
  fVar18 = (float)VectorSignedToFloat(__this->m_IconWidth,(byte)(in_fpscr >> 0x16) & 3);
  fVar5 = (float)func_0x00ae9138(pUVar11,0);
  fVar6 = (float)func_0x00ae92b8(pUVar11,0);
  pvVar10 = __this->m_IAPIcons;
  if (pvVar10 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar10,_DAT_00e68e90);
  if (0 < iVar7) {
    index = 0;
    fVar19 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    do {
      pvVar10 = __this->m_IAPIcons;
      if (pvVar10 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar10,index,_DAT_00e68e8c);
      if (__this_00 == (UISliderIAP_UIIAPIcon *)0x0) {
        func_0x00bbf674();
      }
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
      fVar12 = (float)VectorSignedToFloat(index,(byte)(in_fpscr >> 0x16) & 3);
      fVar16 = (float)VectorSignedToFloat(__this->m_IconWidth,(byte)(in_fpscr >> 0x16) & 3);
      fVar20 = ((fVar4 + fVar18 * 0.5 + 20.0 + fVar12 * extraout_r0) - extraout_r0_00) +
               fVar16 * -0.5;
      fVar12 = (float)func_0x00ae9118(pUVar11,0);
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar12 <= fVar16 + fVar20) {
        iVar8 = __this->m_IconWidth;
        fVar12 = (float)func_0x00ae9118(pUVar11,0);
        pUVar9 = __this->m_scroller;
        if (pUVar9 == (UIScroller *)0x0) {
          func_0x00bbf674();
        }
        UIScroller::get_Spacing(pUVar9,(void *)0x0);
        fVar16 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
        fVar12 = fVar12 + fVar19 * extraout_r0_02;
        fVar16 = fVar20 + fVar16;
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar16 < fVar12) << 0x1f |
                (uint)(fVar16 == fVar12) << 0x1e;
        in_fpscr = uVar1 | (uint)(NAN(fVar16) || NAN(fVar12)) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          iVar8 = __this->m_IconWidth;
          fVar12 = (float)func_0x00ae9118(pUVar11,0);
          pUVar9 = __this->m_scroller;
          if (pUVar9 == (UIScroller *)0x0) {
            func_0x00bbf674();
          }
          UIScroller::get_Spacing(pUVar9,(void *)0x0);
          fVar21 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
          fVar16 = (float)func_0x00ae9118(pUVar11,0);
          fVar13 = (float)VectorSignedToFloat(__this->m_IconWidth,(byte)(in_fpscr >> 0x16) & 3);
          fVar20 = ((fVar20 + fVar21) - (fVar12 + fVar19 * extraout_r0_03)) + (fVar16 - fVar13);
        }
      }
      else {
        fVar12 = (float)func_0x00ae9118(pUVar11,0);
        pUVar9 = __this->m_scroller;
        if (pUVar9 == (UIScroller *)0x0) {
          func_0x00bbf674();
        }
        UIScroller::get_Spacing(pUVar9,(void *)0x0);
        fVar16 = (float)func_0x00ae9118(pUVar11,0);
        fVar20 = (fVar12 + fVar19 * extraout_r0_01) - (fVar16 - fVar20);
      }
      fVar12 = (float)VectorSignedToFloat(__this->m_IconHeight,(byte)(in_fpscr >> 0x16) & 3);
      uVar14 = VectorSignedToFloat(__this->m_IconWidth,(byte)(in_fpscr >> 0x16) & 3);
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_74 = 0;
      pvStack_78 = (void *)0x0;
      func_0x00ae90c0(&pvStack_78,fVar20,fVar5 + fVar6 * 0.5 + fVar12 * -0.5,uVar14,fVar12,0);
      uVar14 = extraout_s0;
      uVar15 = extraout_s1;
      uVar17 = extraout_s2;
      fVar12 = extraout_s3;
      if (__this_00 == (UISliderIAP_UIIAPIcon *)0x0) {
        func_0x00bbf674();
        uVar14 = extraout_s0_00;
        uVar15 = extraout_s1_00;
        uVar17 = extraout_s2_00;
        fVar12 = extraout_s3_00;
      }
      value.m_YMin = (float)uVar15;
      value.m_XMin = (float)uVar14;
      value.m_Width = (float)uVar17;
      value.m_Height = fVar12;
      UISliderIAP.UIIAPIcon::set_Rect(__this_00,value,pvStack_78);
      pvVar10 = (void *)(__this->m_showRect).m_XMin;
      uVar14 = extraout_s0_01;
      uVar15 = extraout_s1_01;
      uVar17 = extraout_s2_01;
      fVar12 = extraout_s3_01;
      if (__this_00 == (UISliderIAP_UIIAPIcon *)0x0) {
        func_0x00bbf674();
        uVar14 = extraout_s0_02;
        uVar15 = extraout_s1_02;
        uVar17 = extraout_s2_02;
        fVar12 = extraout_s3_02;
      }
      clip_rect.m_YMin = (float)uVar15;
      clip_rect.m_XMin = (float)uVar14;
      clip_rect.m_Width = (float)uVar17;
      clip_rect.m_Height = fVar12;
      UISliderIAP.UIIAPIcon::SetClip(__this_00,clip_rect,pvVar10);
      pvVar10 = extraout_r2;
      if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
        func_0x00ba83b8();
        pvVar10 = extraout_r2_00;
      }
      iVar8 = _DAT_00e64fe8;
      if (index == 1) {
        iVar8 = *(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34);
      }
      if (index == 1 && iVar8 == 1) {
        if (__this_00 == (UISliderIAP_UIIAPIcon *)0x0) {
          func_0x00bbf674();
          iVar8 = iRam000000b8;
          func_0x00bbf674();
          pvVar10 = extraout_r2_01;
        }
        else {
          iVar8 = __this_00->width;
        }
        UISliderIAP.UIIAPIcon::SetExpBarClip(__this_00,iVar8,pvVar10);
      }
      index = index + 1;
    } while (iVar7 != index);
  }
  return;
}
