// TweenColor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenColor___ctor (TweenColor_o* __this, const MethodInfo* method);
// RVA 0x19afb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenColor::_ctor(TweenColor *__this,void *method)

{
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  UnityEngine.Color::get_white(&fStack_20,(void *)0x0);
  (__this->from).r = fStack_20;
  (__this->from).g = fStack_1c;
  (__this->from).b = fStack_18;
  (__this->from).a = fStack_14;
  UnityEngine.Color::get_white(&fStack_30,(void *)0x0);
  (__this->to).r = fStack_30;
  (__this->to).g = fStack_2c;
  (__this->to).b = fStack_28;
  (__this->to).a = fStack_24;
  UITweener::_ctor((UITweener *)__this,(void *)0x0);
  return;
}
