// UISliderAvatar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAvatar__SetScroller (UISliderAvatar_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x42b8b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::SetScroller
               (UISliderAvatar *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  UnityEngine_Rect value;
  float in_r2;
  float in_r3;
  UIScroller *pUVar1;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float fVar2;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  void *in_stack_00000000;
  
  fVar2 = rct.m_XMin;
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
    min = extraout_s0;
    max = extraout_s1;
    spacing = extraout_s2;
    fVar2 = extraout_s3;
  }
  pUVar1->m_Loop = true;
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
    min = extraout_s0_00;
    max = extraout_s1_00;
    spacing = extraout_s2_00;
    fVar2 = extraout_s3_00;
  }
  pUVar1->m_Dir = 0;
  pUVar1->m_ScrollerPos = 0.0;
  pUVar1->m_minPos = (float)method;
  pUVar1->m_maxPos = in_r2;
  pUVar1->m_Spacing = in_r3;
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
    min = extraout_s0_01;
    max = extraout_s1_01;
    spacing = extraout_s2_01;
    fVar2 = extraout_s3_01;
  }
  value.m_YMin = max;
  value.m_XMin = min;
  value.m_Width = spacing;
  value.m_Height = fVar2;
  UIControl::set_Rect((UIControl *)pUVar1,value,in_stack_00000000);
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->m_Parent = __this;
  return;
}
