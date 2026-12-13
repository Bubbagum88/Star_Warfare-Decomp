// UIProps - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIProps__Clear (UIProps_o* __this, const MethodInfo* method);
// RVA 0x87224

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::Clear(UIProps *__this,void *method)

{
  UIControl *__this_00;
  void *method_00;
  UIProps_UIPropsIcon *__this_01;
  void *method_01;
  undefined8 uVar1;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  UIProps *pUStack_24;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->m_propsLst != (void *)0x0) {
    func_0x00e97d5c(&uStack_14,0x17);
    (*(code *)*puStack_10)(uStack_14);
    UIPanelX::Clear((UIPanelX *)__this,method_00);
    return;
  }
  uVar1 = func_0x00e899f0();
  __this_01 = (UIProps_UIPropsIcon *)((ulonglong)uVar1 >> 0x20);
  pUStack_24 = __this;
  if (__this_01 != (UIProps_UIPropsIcon *)0x0) {
    UIProps.UIPropsIcon::SetParentEx(__this_01,(void *)uVar1,method_01);
    if (*(int *)((int)(void *)uVar1 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_2c,0x16);
      (*(code *)*puStack_28)(uStack_2c,__this_01);
      return;
    }
  }
  __this_00 = (UIControl *)func_0x00e899f0();
  UIControl::set_Visible(__this_00,true,(void *)0x0);
  __this_00->m_Enable = true;
  return;
}
