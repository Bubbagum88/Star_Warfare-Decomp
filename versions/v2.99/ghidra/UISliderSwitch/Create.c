// UISliderSwitch - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderSwitch__Create (UISliderSwitch_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x50d3e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::Create(UISliderSwitch *__this,UnitUI *ui,void *method)

{
  UIImage *pUVar1;
  
  if (cRam00e73142 == '\0') {
    func_0x00b9583c(0x2e90);
    ui = (UnitUI *)0x1;
    cRam00e73142 = '\x01';
  }
  pUVar1 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0,ui);
  UIImage::_ctor(pUVar1,(void *)0x0);
  __this->backgroundImg = pUVar1;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar1,__this,(void *)0x0);
  pUVar1 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar1,(void *)0x0);
  __this->sliderImg = pUVar1;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar1,__this,(void *)0x0);
  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
  __this->m_Enable = true;
  return;
}
