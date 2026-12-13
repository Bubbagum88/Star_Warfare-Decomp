// TweenColor - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TweenColor___ctor (TweenColor_o* __this, const MethodInfo* method);
// RVA 0x42a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenColor::_ctor(TweenColor *__this,void *method)

{
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  UnityEngine.Color::get_white(&uStack_20,(void *)0x0);
  (__this->from).r = (float)(undefined4)uStack_20;
  (__this->from).g = (float)uStack_20._4_4_;
  (__this->from).b = (float)(undefined4)uStack_18;
  (__this->from).a = (float)uStack_18._4_4_;
  UnityEngine.Color::get_white(&uStack_30,(void *)0x0);
  (__this->to).r = (float)(undefined4)uStack_30;
  (__this->to).g = (float)uStack_30._4_4_;
  (__this->to).b = (float)(undefined4)uStack_28;
  (__this->to).a = (float)uStack_28._4_4_;
  UITweener::_ctor((TweenTransform *)__this,(void *)0x0);
  return;
}
