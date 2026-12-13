// UISliderStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStage__SetSelection (UISliderStage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x5085e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::SetSelection(UISliderStage *__this,int index,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  void *method_00;
  UIScroller *__this_00;
  void *pvVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  
  __this_00 = __this->m_scroller;
  if (__this_00 == (UIScroller *)0x0) {
    func_0x00bbf674();
    UIScroller::get_Spacing((UIScroller *)0x0,(void *)0x0);
    func_0x00bbf674();
    fVar3 = extraout_r0_00;
  }
  else {
    UIScroller::get_Spacing(__this_00,(void *)0x0);
    fVar3 = extraout_r0;
  }
  fVar2 = (float)VectorSignedToFloat(index,(byte)(in_fpscr >> 0x16) & 3);
  UIScroller::set_ScrollerPos(__this_00,fVar2 * fVar3,(void *)(fVar2 * fVar3));
  SetAllEnable(__this,false,method_00);
  if (cRam00e7312a == '\0') {
    func_0x00b9583c(0x2e7c);
    cRam00e7312a = '\x01';
  }
  pvVar1 = __this->m_StageIcons;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar1,index,_DAT_00e698a4);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(undefined1 *)((int)pvVar1 + 0x21) = 1;
  return;
}
