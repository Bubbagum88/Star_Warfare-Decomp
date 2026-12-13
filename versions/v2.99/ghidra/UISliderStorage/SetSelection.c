// UISliderStorage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStorage__SetSelection (UISliderStorage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x50aa2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::SetSelection(UISliderStorage *__this,int index,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  void *method_00;
  UIScroller *__this_00;
  uint in_fpscr;
  float fVar1;
  float fVar2;
  
  __this_00 = __this->m_scroller;
  if (__this_00 == (UIScroller *)0x0) {
    func_0x00bbf674();
    UIScroller::get_Spacing((UIScroller *)0x0,(void *)0x0);
    func_0x00bbf674();
    fVar2 = extraout_r0_00;
  }
  else {
    UIScroller::get_Spacing(__this_00,(void *)0x0);
    fVar2 = extraout_r0;
  }
  fVar1 = (float)VectorSignedToFloat(index,(byte)(in_fpscr >> 0x16) & 3);
  UIScroller::set_ScrollerPos(__this_00,fVar1 * fVar2,(void *)(fVar1 * fVar2));
  SetEnable(__this,index,true,method_00);
  __this->m_selectPanel = index;
  return;
}
