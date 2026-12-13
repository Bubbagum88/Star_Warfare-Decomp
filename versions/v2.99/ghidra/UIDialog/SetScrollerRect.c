// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__SetScrollerRect (UIDialog_o* __this, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x4a71e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetScrollerRect(UIDialog *__this,UnityEngine_Rect rct,void *method)

{
  float in_r2;
  float in_r3;
  UIScroller *pUVar1;
  float in_stack_00000000;
  
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674(rct.m_XMin);
  }
  (pUVar1->m_Rect).m_XMin = (float)method;
  (pUVar1->m_Rect).m_YMin = in_r2;
  (pUVar1->m_Rect).m_Width = in_r3;
  (pUVar1->m_Rect).m_Height = in_stack_00000000;
  return;
}
