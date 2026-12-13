// UISliderCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderCustomize__SetScroller (UISliderCustomize_o* __this, float min, float max, float spacing, float beginOffset, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x42eda4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::SetScroller
               (UISliderCustomize *__this,float min,float max,float spacing,float beginOffset,
               UnityEngine_Rect rct,void *method)

{
  UnityEngine_Rect value;
  float in_r2;
  float in_r3;
  UIScroller *pUVar1;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float in_stack_00000000;
  void *in_stack_00000004;
  
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
    min = extraout_s0;
    max = extraout_s1;
    spacing = extraout_s2;
    beginOffset = extraout_s3;
  }
  pUVar1->m_Loop = false;
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
    min = extraout_s0_00;
    max = extraout_s1_00;
    spacing = extraout_s2_00;
    beginOffset = extraout_s3_00;
  }
  pUVar1->m_beginOffsetPos = in_stack_00000000;
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
    min = extraout_s0_01;
    max = extraout_s1_01;
    spacing = extraout_s2_01;
    beginOffset = extraout_s3_01;
  }
  pUVar1->m_Dir = 0;
  pUVar1->m_ScrollerPos = 0.0;
  pUVar1->m_minPos = (float)method;
  pUVar1->m_maxPos = in_r2;
  pUVar1->m_Spacing = in_r3;
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
    min = extraout_s0_02;
    max = extraout_s1_02;
    spacing = extraout_s2_02;
    beginOffset = extraout_s3_02;
  }
  value.m_YMin = max;
  value.m_XMin = min;
  value.m_Width = spacing;
  value.m_Height = beginOffset;
  UIControl::set_Rect((UIControl *)pUVar1,value,in_stack_00000004);
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->m_bQuickMoved = true;
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->m_NegativeDir = false;
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->m_Parent = __this;
  return;
}
