// UIButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButton___ctor (UIButton_o* __this, const MethodInfo* method);
// RVA 0x1a5db8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButton::_ctor(UIButton *__this,void *method)

{
  float fStack_20;
  void *pvStack_1c;
  float fStack_18;
  float fStack_14;
  
  UnityEngine.Color::get_grey(&fStack_20,(void *)0x0);
  (__this->disabledColor).r = fStack_20;
  (__this->disabledColor).g = (float)pvStack_1c;
  (__this->disabledColor).b = fStack_18;
  (__this->disabledColor).a = fStack_14;
  UIButtonColor::_ctor((UIButtonColor *)__this,pvStack_1c);
  return;
}
