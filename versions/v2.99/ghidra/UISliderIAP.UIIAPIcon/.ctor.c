// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP_UIIAPIcon___ctor (UISliderIAP_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x4fd628

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::_ctor(UISliderIAP_UIIAPIcon *__this,void *method)

{
  UINumericButton *__this_00;
  UIImage *pUVar1;
  UINumeric *pUVar2;
  
  if (cRam00e730ef == '\0') {
    func_0x00b9583c(0x2ce3);
    cRam00e730ef = '\x01';
  }
  __this->m_TouchFingerId = -1;
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this_00 = (UINumericButton *)func_0x00bcd2dc(_DAT_00e65cc8);
  UINumericButton::_ctor(__this_00,(void *)0x0);
  __this->m_buyBtn = __this_00;
  pUVar1 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar1,(void *)0x0);
  __this->m_background = pUVar1;
  pUVar2 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  UINumeric::_ctor(pUVar2,(void *)0x0);
  __this->m_mithril = pUVar2;
  pUVar2 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  UINumeric::_ctor(pUVar2,(void *)0x0);
  __this->m_original = pUVar2;
  pUVar2 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  UINumeric::_ctor(pUVar2,(void *)0x0);
  __this->m_saving = pUVar2;
  pUVar1 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar1,(void *)0x0);
  __this->m_decorate = pUVar1;
  if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (*(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34) == 1) {
    pUVar1 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar1,(void *)0x0);
    __this->m_rankimg = pUVar1;
    pUVar1 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar1,(void *)0x0);
    __this->m_expBarImgBG = pUVar1;
    pUVar1 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar1,(void *)0x0);
    __this->m_expBarImg = pUVar1;
    pUVar1 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar1,(void *)0x0);
    __this->m_rankdes = pUVar1;
    return;
  }
  return;
}
