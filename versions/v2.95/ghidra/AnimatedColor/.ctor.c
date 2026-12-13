// AnimatedColor - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AnimatedColor___ctor (AnimatedColor_o* __this, const MethodInfo* method);
// RVA 0x42384

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimatedColor::_ctor(AnimatedColor *__this,void *method)

{
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  UnityEngine.Color::get_white(&uStack_20,(void *)0x0);
  (__this->color).r = (float)(undefined4)uStack_20;
  (__this->color).g = (float)uStack_20._4_4_;
  (__this->color).b = (float)(undefined4)uStack_18;
  (__this->color).a = (float)uStack_18._4_4_;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
