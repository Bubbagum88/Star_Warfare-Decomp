// UIButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButton___ctor (UIButton_o* __this, const MethodInfo* method);
// RVA 0x29830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButton::_ctor(UIButton *__this,void *method)

{
  void *method_00;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  UnityEngine.Color::get_grey(&uStack_20,(void *)0x0);
  (__this->disabledColor).r = (float)(undefined4)uStack_20;
  (__this->disabledColor).g = (float)uStack_20._4_4_;
  (__this->disabledColor).b = (float)(undefined4)uStack_18;
  (__this->disabledColor).a = (float)uStack_18._4_4_;
  UIButtonColor::_ctor((UIButtonColor *)__this,method_00);
  return;
}
