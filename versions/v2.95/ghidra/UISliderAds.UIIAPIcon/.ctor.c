// UISliderAds.UIIAPIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderAds_UIIAPIcon___ctor (UISliderAds_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x2148a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds.UIIAPIcon::_ctor(UISliderAds_UIIAPIcon *__this,void *method)

{
  undefined4 uVar1;
  UIImage *__this_00;
  UINumericButton *__this_01;
  
  if (cRam0141e660 == '\0') {
    uVar1 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar1;
    cRam0141e660 = '\x01';
  }
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this_00 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(__this_00,(void *)0x0);
  __this->m_background = __this_00;
  __this_01 = (UINumericButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor(__this_01,(void *)0x0);
  __this->m_buyBtn = __this_01;
  return;
}
