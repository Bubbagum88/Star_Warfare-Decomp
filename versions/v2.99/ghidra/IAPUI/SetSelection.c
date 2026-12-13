// IAPUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IAPUI__SetSelection (IAPUI_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x17a3d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::SetSelection(IAPUI *__this,int index,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  UIScroller *__this_00;
  UISliderIAP *pUVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  
  pUVar1 = __this->swapIAP;
  if (pUVar1 == (UISliderIAP *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = pUVar1->m_scroller;
  if (__this_00 == (UIScroller *)0x0) {
    func_0x00bbf674(pUVar1,index,0);
    UIScroller::get_Spacing((UIScroller *)0x0,(void *)0x0);
    func_0x00bbf674();
    fVar3 = extraout_r0_00;
  }
  else {
    UIScroller::get_Spacing(__this_00,(void *)0x0);
    fVar3 = extraout_r0;
  }
  fVar2 = (float)VectorSignedToFloat(index,(byte)(in_fpscr >> 0x16) & 3);
  __this_00->m_ScrollerPos = fVar2 * fVar3;
  return;
}
