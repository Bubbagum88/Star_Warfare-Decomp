// TutorialUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TutorialUI__UpdateTutorial (TutorialUI_o* __this, const MethodInfo* method);
// RVA 0x19980c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUI::UpdateTutorial(TutorialUI *__this,void *method)

{
  UnityEngine_Rect value;
  UnityEngine_Rect clip_rect;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  undefined4 uVar6;
  float extraout_r0;
  float extraout_r0_00;
  UIScroller *pUVar7;
  UnityEngine_Rect *pUVar8;
  void *pvVar9;
  UIImage *__this_00;
  uint uVar10;
  uint in_fpscr;
  float fVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 uVar12;
  float fVar13;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 uVar14;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float fVar15;
  void *pvStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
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
  fVar1 = (float)func_0x00ae9118(pUVar8,0);
  fVar2 = (float)func_0x00ae9298(pUVar8,0);
  fVar3 = (float)func_0x00ae9138(pUVar8,0);
  fVar4 = (float)func_0x00ae92b8(pUVar8,0);
  pvVar9 = __this->tutorialImg;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = *(uint *)((int)pvVar9 + 0xc);
  if (0 < (int)uVar5) {
    uVar10 = 0;
    do {
      pvVar9 = __this->tutorialImg;
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar9 + 0xc) <= uVar10) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar7 = __this->m_scroller;
      __this_00 = *(UIImage **)((int)pvVar9 + uVar10 * 4 + 0x10);
      if (pUVar7 == (UIScroller *)0x0) {
        func_0x00bbf674();
      }
      UIScroller::get_Spacing(pUVar7,(void *)0x0);
      pUVar7 = __this->m_scroller;
      if (pUVar7 == (UIScroller *)0x0) {
        func_0x00bbf674();
      }
      UIScroller::get_ScrollerPos(pUVar7,(void *)0x0);
      fVar11 = (float)VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
      fVar15 = (float)VectorSignedToFloat(__this->m_IconHeight,(byte)(in_fpscr >> 0x16) & 3);
      fVar13 = (float)VectorSignedToFloat(__this->m_IconWidth,(byte)(in_fpscr >> 0x16) & 3);
      uStack_4c = 0;
      uStack_50 = 0;
      uStack_54 = 0;
      pvStack_58 = (void *)0x0;
      func_0x00ae90c0(&pvStack_58,
                      ((fVar1 + fVar2 * 0.5 + fVar11 * extraout_r0) - extraout_r0_00) - fVar13 * 0.5
                      ,(fVar3 + fVar4 * 0.5) - fVar15 * 0.5,fVar13,fVar15,0);
      uVar6 = extraout_s0;
      uVar12 = extraout_s1;
      uVar14 = extraout_s2;
      fVar11 = extraout_s3;
      if (__this_00 == (UIImage *)0x0) {
        func_0x00bbf674();
        uVar6 = extraout_s0_00;
        uVar12 = extraout_s1_00;
        uVar14 = extraout_s2_00;
        fVar11 = extraout_s3_00;
      }
      value.m_YMin = (float)uVar12;
      value.m_XMin = (float)uVar6;
      value.m_Width = (float)uVar14;
      value.m_Height = fVar11;
      UIImage::set_Rect(__this_00,value,pvStack_58);
      pvVar9 = (void *)(__this->m_showRect).m_XMin;
      uVar6 = extraout_s0_01;
      uVar12 = extraout_s1_01;
      uVar14 = extraout_s2_01;
      fVar11 = extraout_s3_01;
      if (__this_00 == (UIImage *)0x0) {
        func_0x00bbf674();
        uVar6 = extraout_s0_02;
        uVar12 = extraout_s1_02;
        uVar14 = extraout_s2_02;
        fVar11 = extraout_s3_02;
      }
      clip_rect.m_YMin = (float)uVar12;
      clip_rect.m_XMin = (float)uVar6;
      clip_rect.m_Width = (float)uVar14;
      clip_rect.m_Height = fVar11;
      UIControlVisible::SetClip((UIControlVisible *)__this_00,clip_rect,pvVar9);
      uVar10 = uVar10 + 1;
    } while (uVar5 != uVar10);
  }
  return;
}
