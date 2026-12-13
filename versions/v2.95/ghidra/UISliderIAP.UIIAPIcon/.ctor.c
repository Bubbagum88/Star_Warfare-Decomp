// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderIAP_UIIAPIcon___ctor (UISliderIAP_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x8bb68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::_ctor(UISliderIAP_UIIAPIcon *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  UIImage *pUVar4;
  undefined8 uVar5;
  
  if (cRam0141c6fc == '\0') {
    uVar3 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x392);
    method = PTR_DAT_0127d3ac;
    *(undefined4 *)PTR_DAT_0127d3ac = uVar3;
    cRam0141c6fc = '\x01';
  }
  __this->m_TouchFingerId = -1;
  UIPanelX::_ctor((UIPanelX *)__this,method);
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor((UINumericButton *)uVar5,(void *)((ulonglong)uVar5 >> 0x20));
  __this->m_buyBtn = (UINumericButton *)uVar5;
  puVar1 = PTR_DAT_0127d3a0;
  pUVar4 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->m_background = pUVar4;
  puVar2 = PTR_DAT_0127d3ac;
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
  UINumeric::_ctor((UINumeric *)uVar5,(void *)((ulonglong)uVar5 >> 0x20));
  __this->m_mithril = (UINumeric *)uVar5;
  uVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
  UINumeric::_ctor((UINumeric *)uVar5,(void *)((ulonglong)uVar5 >> 0x20));
  __this->m_original = (UINumeric *)uVar5;
  uVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
  UINumeric::_ctor((UINumeric *)uVar5,(void *)((ulonglong)uVar5 >> 0x20));
  __this->m_saving = (UINumeric *)uVar5;
  pUVar4 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->m_decorate = pUVar4;
  return;
}
