// UISliderTab - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTab__ShowSlider (UISliderTab_o* __this, bool isShow, const MethodInfo* method);
// RVA 0x50e508

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::ShowSlider(UISliderTab *__this,bool isShow,void *method)

{
  UIImage *pUVar1;
  
  pUVar1 = __this->sliderImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->m_Visible = isShow;
  return;
}
