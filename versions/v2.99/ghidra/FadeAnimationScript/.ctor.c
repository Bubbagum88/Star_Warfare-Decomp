// FadeAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FadeAnimationScript___ctor (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x2370b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeAnimationScript::_ctor(FadeAnimationScript *__this,void *method)

{
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (cRam00e7262b == '\0') {
    func_0x00b9583c(0x11a4);
    cRam00e7262b = '\x01';
  }
  UnityEngine.Color::get_black(&fStack_20,(void *)0x0);
  (__this->startColor).r = fStack_20;
  (__this->startColor).g = fStack_1c;
  (__this->startColor).b = fStack_18;
  (__this->startColor).a = fStack_14;
  fStack_24 = 0.0;
  fStack_28 = 0.0;
  fStack_2c = 0.0;
  fStack_30 = 0.0;
  func_0x0091c4f0(&fStack_30,0,0,0,0,0);
  (__this->endColor).r = fStack_30;
  (__this->endColor).g = fStack_2c;
  (__this->endColor).b = fStack_28;
  (__this->endColor).a = fStack_24;
  __this->animationSpeed = 0.5;
  __this->colorPropertyName = _DAT_00e70a9c;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
