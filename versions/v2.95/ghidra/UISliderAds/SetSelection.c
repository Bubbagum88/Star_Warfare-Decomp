// UISliderAds - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderAds__SetSelection (UISliderAds_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x214e1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::SetSelection(UISliderAds *__this,int index,void *method)

{
  undefined4 extraout_r0;
  UIScroller *__this_00;
  undefined8 uVar1;
  
  __this_00 = __this->m_scroller;
  if (__this_00 == (UIScroller *)0x0) {
    func_0x00e899f0();
  }
  UIScroller::get_Spacing(__this_00,(void *)0x0);
  uVar1 = FixedToFP(CONCAT44(index,index),0,0,0,0x20);
  uVar1 = FloatVectorMult(uVar1,CONCAT44(extraout_r0,extraout_r0),2,0x20);
  __this_00->m_ScrollerPos = (float)uVar1;
  return;
}
