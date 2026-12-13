// UISliderAds - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAds__Update (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x42ac18

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::Update(UISliderAds *__this,void *method)

{
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect value;
  uint uVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  UISliderAds_UIIAPIcon *__this_00;
  float extraout_r0;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  UIScroller *pUVar5;
  UnityEngine_Rect *pUVar6;
  void *pvVar7;
  int index;
  uint in_fpscr;
  float fVar8;
  float extraout_s0;
  undefined4 uVar9;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float fVar10;
  float extraout_s2;
  undefined4 uVar11;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 uVar12;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float fVar13;
  float fVar14;
  void *pvStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  uVar1 = (uint)bRam00e72e3b;
  if (uVar1 == 0) {
    func_0x00b9583c(0x2e2e);
    uVar1 = 0xa381d7;
    method = (void *)0x1;
    bRam00e72e3b = 1;
  }
  pUVar5 = __this->m_scroller;
  if (pUVar5 == (UIScroller *)0x0) {
    func_0x00bbf674(uVar1,method);
  }
  (**(code **)((int)pUVar5->klass + 0xe4))(pUVar5,*(undefined4 *)((int)pUVar5->klass + 0xe8));
  pUVar6 = &__this->m_showRect;
  fVar2 = (float)func_0x00ae9138(pUVar6,0);
  fVar3 = (float)func_0x00ae92b8(pUVar6,0);
  pvVar7 = __this->m_IAPIcons;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar7,_DAT_00e697b0);
  if (0 < iVar4) {
    index = 0;
    do {
      pvVar7 = __this->m_IAPIcons;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar7,index,_DAT_00e697b4);
      pUVar5 = __this->m_scroller;
      if (pUVar5 == (UIScroller *)0x0) {
        func_0x00bbf674();
        fVar13 = fRam00000070;
        pUVar5 = __this->m_scroller;
        pvVar7 = extraout_r1_00;
        if (pUVar5 == (UIScroller *)0x0) {
          func_0x00bbf674();
          pUVar5 = (UIScroller *)0x0;
          pvVar7 = extraout_r1_01;
        }
      }
      else {
        fVar13 = pUVar5->m_Spacing;
        pvVar7 = extraout_r1;
      }
      UIScroller::get_ScrollerPos(pUVar5,pvVar7);
      fVar8 = (float)VectorSignedToFloat(index,(byte)(in_fpscr >> 0x16) & 3);
      fVar10 = (float)VectorSignedToFloat(__this->m_IconHeight,(byte)(in_fpscr >> 0x16) & 3);
      pvVar7 = (void *)(__this->m_showRect).m_XMin;
      fVar10 = fVar10 * -0.5;
      fVar13 = ((fVar2 + fVar3 + -80.0) - fVar8 * fVar13) + extraout_r0;
      fVar14 = fVar13 + fVar10;
      uVar9 = extraout_s1;
      fVar8 = extraout_s3;
      if (__this_00 == (UISliderAds_UIIAPIcon *)0x0) {
        func_0x00bbf674();
        fVar13 = extraout_s0;
        uVar9 = extraout_s1_00;
        fVar10 = extraout_s2;
        fVar8 = extraout_s3_00;
      }
      clip_rect.m_YMin = (float)uVar9;
      clip_rect.m_XMin = fVar13;
      clip_rect.m_Width = fVar10;
      clip_rect.m_Height = fVar8;
      UISliderAds.UIIAPIcon::SetClip(__this_00,clip_rect,pvVar7);
      fVar13 = (float)func_0x00ae9118(pUVar6,0);
      uVar11 = VectorSignedToFloat(__this->m_IconWidth,(byte)(in_fpscr >> 0x16) & 3);
      uVar9 = VectorSignedToFloat(__this->m_IconHeight,(byte)(in_fpscr >> 0x16) & 3);
      uStack_4c = 0;
      uStack_50 = 0;
      uStack_54 = 0;
      pvStack_58 = (void *)0x0;
      func_0x00ae90c0(&pvStack_58,fVar13 + 10.0,fVar14,uVar11,uVar9,0);
      uVar9 = extraout_s0_00;
      uVar11 = extraout_s1_01;
      uVar12 = extraout_s2_00;
      fVar13 = extraout_s3_01;
      if (__this_00 == (UISliderAds_UIIAPIcon *)0x0) {
        func_0x00bbf674();
        uVar9 = extraout_s0_01;
        uVar11 = extraout_s1_02;
        uVar12 = extraout_s2_01;
        fVar13 = extraout_s3_02;
      }
      value.m_YMin = (float)uVar11;
      value.m_XMin = (float)uVar9;
      value.m_Width = (float)uVar12;
      value.m_Height = fVar13;
      UISliderAds.UIIAPIcon::set_Rect(__this_00,value,pvStack_58);
      index = index + 1;
    } while (iVar4 != index);
  }
  return;
}
