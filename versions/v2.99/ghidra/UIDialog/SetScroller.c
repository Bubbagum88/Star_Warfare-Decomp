// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__SetScroller (UIDialog_o* __this, float min, float max, float spacing, const MethodInfo* method);
// RVA 0x4a7168

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetScroller(UIDialog *__this,float min,float max,float spacing,void *method)

{
  UIScroller *pUVar1;
  float extraout_s0;
  float extraout_s0_00;
  float min_00;
  float extraout_s1;
  float extraout_s1_00;
  float max_00;
  float extraout_s2;
  float extraout_s2_00;
  float spacing_00;
  
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  UIScroller::set_Loop(pUVar1,false,(void *)0x0);
  pUVar1 = __this->m_scroller;
  min_00 = extraout_s0;
  max_00 = extraout_s1;
  spacing_00 = extraout_s2;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
    min_00 = extraout_s0_00;
    max_00 = extraout_s1_00;
    spacing_00 = extraout_s2_00;
  }
  UIScroller::SetScroller(pUVar1,1,min_00,max_00,spacing_00,method);
  return;
}
