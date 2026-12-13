// UISliderCustomize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderCustomize__SetSelection (UISliderCustomize_o* __this, float index, const MethodInfo* method);
// RVA 0x8b6c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::SetSelection(UISliderCustomize *__this,float index,void *method)

{
  UIScroller *pUVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 in_d16;
  
  pUVar1 = __this->m_scroller;
  if (pUVar1 != (UIScroller *)0x0) {
    in_d16 = CONCAT44(method,method);
  }
  uVar2 = FPToFixed(in_d16,0,0,3,0x20);
  uVar3 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar2 >> 0x20),pUVar1->m_Spacing),in_d16,2,0x20)
  ;
  pUVar1->m_ScrollerPos = (float)uVar3;
  __this->m_selectIndex = (int)uVar2;
  return;
}
