// UISliderSwitch - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderSwitch__SetSelection (UISliderSwitch_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x98944

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::SetSelection(UISliderSwitch *__this,int index,void *method)

{
  UIScroller *pUVar1;
  undefined8 in_d0;
  undefined8 in_d16;
  undefined8 uVar2;
  
  pUVar1 = __this->m_scroller;
  if (pUVar1 != (UIScroller *)0x0) {
    in_d16 = CONCAT44(index,index);
    in_d0 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),pUVar1->m_Spacing);
  }
  uVar2 = FixedToFP(in_d16,0,0,0,0x20);
  uVar2 = FloatVectorMult(uVar2,in_d0,2,0x20);
  if (pUVar1 != (UIScroller *)0x0) {
    pUVar1->m_ScrollerPos = (float)uVar2;
    __this->m_selectIndex = (byte)index;
    return;
  }
  func_0x00e899f0();
  return;
}
