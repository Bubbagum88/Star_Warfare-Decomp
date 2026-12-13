// UISliderProps.UIPropsBoxIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderProps_UIPropsBoxIcon___ctor (UISliderProps_UIPropsBoxIcon_o* __this, UISliderProps_o* props, const MethodInfo* method);
// RVA 0x91cb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps.UIPropsBoxIcon::_ctor
               (UISliderProps_UIPropsBoxIcon *__this,UISliderProps *props,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UIImage *pUVar3;
  FrUIText *__this_00;
  UISliderProps *method_00;
  undefined8 uVar4;
  
  method_00 = props;
  if (cRam0141c768 == '\0') {
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x148);
    method_00 = (UISliderProps *)PTR_DAT_0127d224;
    *(undefined4 *)PTR_DAT_0127d224 = uVar2;
    cRam0141c768 = '\x01';
  }
  __this->m_TouchFingerId = -1;
  UIPanelX::_ctor((UIPanelX *)__this,method_00);
  __this->m_props = props;
  puVar1 = PTR_DAT_0127d3a0;
  pUVar3 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar3,(void *)0x0);
  __this->m_background = pUVar3;
  pUVar3 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar3,(void *)0x0);
  __this->m_plateImg = pUVar3;
  pUVar3 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar3,(void *)0x0);
  __this->m_propsImg = pUVar3;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor((UINumericButton *)uVar4,(void *)((ulonglong)uVar4 >> 0x20));
  __this->m_buyBtn = (UINumericButton *)uVar4;
  pUVar3 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar3,(void *)0x0);
  __this->m_nameImg = pUVar3;
  __this_00 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(__this_00,(void *)0x0);
  __this->m_description = __this_00;
  return;
}
