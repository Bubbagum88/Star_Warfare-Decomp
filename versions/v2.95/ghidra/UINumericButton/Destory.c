// UINumericButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UINumericButton__Destory (UINumericButton_o* __this, const MethodInfo* method);
// RVA 0x863a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::Destory(UINumericButton *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIButtonBase::Destory((UIButtonBase *)__this,(void *)0x0);
  if (__this->m_num != (UINumeric *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}
