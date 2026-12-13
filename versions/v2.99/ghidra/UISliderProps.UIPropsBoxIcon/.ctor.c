// UISliderProps.UIPropsBoxIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderProps_UIPropsBoxIcon___ctor (UISliderProps_UIPropsBoxIcon_o* __this, UISliderProps_o* props, const MethodInfo* method);
// RVA 0x507ca0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps.UIPropsBoxIcon::_ctor
               (UISliderProps_UIPropsBoxIcon *__this,UISliderProps *props,void *method)

{
  UIImage *pUVar1;
  UINumericButton *__this_00;
  FrUIText *__this_01;
  
  if (cRam00e73123 == '\0') {
    func_0x00b9583c(0x2ded);
    cRam00e73123 = '\x01';
  }
  __this->m_TouchFingerId = -1;
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->m_props = props;
  pUVar1 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar1,(void *)0x0);
  __this->m_background = pUVar1;
  pUVar1 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar1,(void *)0x0);
  __this->m_plateImg = pUVar1;
  pUVar1 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar1,(void *)0x0);
  __this->m_propsImg = pUVar1;
  __this_00 = (UINumericButton *)func_0x00bcd2dc(_DAT_00e65cc8);
  UINumericButton::_ctor(__this_00,(void *)0x0);
  __this->m_buyBtn = __this_00;
  pUVar1 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar1,(void *)0x0);
  __this->m_nameImg = pUVar1;
  __this_01 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  FrUIText::_ctor(__this_01,(void *)0x0);
  __this->m_description = __this_01;
  return;
}
