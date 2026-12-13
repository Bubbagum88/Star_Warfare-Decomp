// UISliderNum.UINumIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderNum_UINumIcon__Draw (UISliderNum_UINumIcon_o* __this, const MethodInfo* method);
// RVA 0x90b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum.UINumIcon::Draw(UISliderNum_UINumIcon *__this,void *method)

{
  undefined8 uVar1;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_10,5);
    (*(code *)*puStack_c)(uStack_10);
    return;
  }
  uVar1 = func_0x00e899f0();
  UIPanelX::Destory((UIPanelX *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  if (((UIPanelX *)uVar1)[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_24,7);
    (*(code *)*puStack_20)(uStack_24);
  }
  return;
}
