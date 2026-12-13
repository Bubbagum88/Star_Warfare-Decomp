// AnimatedColor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AnimatedColor__Update (AnimatedColor_o* __this, const MethodInfo* method);
// RVA 0x3e7104

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimatedColor::Update(AnimatedColor *__this,void *method)

{
  UILabel *__this_00;
  void *method_00;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  
  __this_00 = __this->mLabel;
  method_00 = (void *)(__this->color).r;
  if (__this_00 == (UILabel *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
  }
  UIWidget::set_color((UIWidget *)__this_00,in_q0,method_00);
  return;
}
