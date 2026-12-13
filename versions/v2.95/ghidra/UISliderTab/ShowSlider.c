// UISliderTab - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderTab__ShowSlider (UISliderTab_o* __this, bool isShow, const MethodInfo* method);
// RVA 0x992bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::ShowSlider(UISliderTab *__this,bool isShow,void *method)

{
  UIImage *pUVar1;
  undefined1 extraout_r1;
  
  pUVar1 = __this->sliderImg;
  if (pUVar1 == (UIImage *)0x0) {
    pUVar1 = (UIImage *)func_0x00e899f0();
    isShow = (bool)extraout_r1;
  }
  pUVar1->m_Visible = isShow;
  return;
}
