// UISliderTab - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTab__Create (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x50de70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::Create(UISliderTab *__this,void *method)

{
  UIImage *pUVar1;
  float fStack_20;
  float fStack_1c;
  
  if (cRam00e73145 == '\0') {
    func_0x00b9583c(0x2e95);
    method = (void *)0x1;
    cRam00e73145 = '\x01';
  }
  pUVar1 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0,method);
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
  fStack_1c = 0.0;
  fStack_20 = 0.0;
  func_0x00ae916c(&fStack_20,0x41200000,0x41200000,0);
  (__this->m_velocity).x = fStack_20;
  (__this->m_velocity).y = fStack_1c;
  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
  UIPanelX::Show((UIPanelX *)__this,(void *)0x0);
  return;
}
