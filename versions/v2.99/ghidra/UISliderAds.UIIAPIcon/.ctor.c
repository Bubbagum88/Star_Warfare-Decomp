// UISliderAds.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAds_UIIAPIcon___ctor (UISliderAds_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x42b430

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds.UIIAPIcon::_ctor(UISliderAds_UIIAPIcon *__this,void *method)

{
  undefined8 uVar1;
  
  if (cRam00e72e3e == '\0') {
    func_0x00b9583c(0x2ce4);
    method = (void *)0x1;
    cRam00e72e3e = '\x01';
  }
  UIPanelX::_ctor((UIPanelX *)__this,method);
  uVar1 = func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor((UIImage *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  __this->m_background = (UIImage *)uVar1;
  uVar1 = func_0x00bcd2dc(_DAT_00e65cc8);
  UINumericButton::_ctor((UINumericButton *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  __this->m_buyBtn = (UINumericButton *)uVar1;
  return;
}
