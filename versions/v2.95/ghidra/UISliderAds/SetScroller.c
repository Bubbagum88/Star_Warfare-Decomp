// UISliderAds - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderAds__SetScroller (UISliderAds_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x214d98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::SetScroller
               (UISliderAds *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  UnityEngine_Rect value;
  undefined4 extraout_r0;
  undefined4 uVar1;
  float in_r3;
  UIScroller *__this_00;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float spacing_00;
  undefined4 extraout_s2;
  float extraout_s3;
  undefined8 uVar2;
  void *in_stack_00000000;
  
  if (__this->m_scroller != (UIScroller *)0x0) {
    UIScroller::set_Loop(__this->m_scroller,false,(void *)0x0);
    if (__this->m_scroller != (UIScroller *)0x0) {
      UIScroller::set_NegativeDir(__this->m_scroller,false,(void *)0x0);
      if (__this->m_scroller != (UIScroller *)0x0) {
        UIScroller::SetScroller(__this->m_scroller,1,in_r3,in_r3,spacing_00,method);
        if (__this->m_scroller != (UIScroller *)0x0) {
          value.m_YMin = (float)extraout_s1;
          value.m_XMin = (float)extraout_s0;
          value.m_Width = (float)extraout_s2;
          value.m_Height = extraout_s3;
          UIControl::set_Rect((UIControl *)__this->m_scroller,value,in_stack_00000000);
          if (__this->m_scroller != (UIScroller *)0x0) {
            __this->m_scroller->m_Parent = __this;
            return;
          }
        }
      }
    }
  }
  uVar2 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  __this_00 = *(UIScroller **)((int)uVar2 + 0x40);
  if (__this_00 == (UIScroller *)0x0) {
    func_0x00e899f0();
  }
  UIScroller::get_Spacing(__this_00,(void *)0x0);
  uVar2 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
  uVar2 = FloatVectorMult(uVar2,CONCAT44(extraout_r0,extraout_r0),2,0x20);
  __this_00->m_ScrollerPos = (float)uVar2;
  return;
}
