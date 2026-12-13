// UIProps.UIPropsIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIProps_UIPropsIcon__Destory (UIProps_UIPropsIcon_o* __this, const MethodInfo* method);
// RVA 0x86bf4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps.UIPropsIcon::Destory(UIProps_UIPropsIcon *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory((UIPanelX *)__this,method);
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_propsIcon != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}
