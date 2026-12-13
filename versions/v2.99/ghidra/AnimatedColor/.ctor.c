// AnimatedColor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AnimatedColor___ctor (AnimatedColor_o* __this, const MethodInfo* method);
// RVA 0x3e705c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimatedColor::_ctor(AnimatedColor *__this,void *method)

{
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  UnityEngine.Color::get_white(&fStack_20,(void *)0x0);
  (__this->color).r = fStack_20;
  (__this->color).g = fStack_1c;
  (__this->color).b = fStack_18;
  (__this->color).a = fStack_14;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
