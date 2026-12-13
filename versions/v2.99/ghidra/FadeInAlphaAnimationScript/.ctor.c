// FadeInAlphaAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FadeInAlphaAnimationScript___ctor (FadeInAlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x237984

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeInAlphaAnimationScript::_ctor(FadeInAlphaAnimationScript *__this,void *method)

{
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (cRam00e72632 == '\0') {
    func_0x00b9583c(0x11ab);
    cRam00e72632 = '\x01';
  }
  __this->maxAlpha = 1.0;
  __this->animationSpeed = 5.5;
  __this->maxBright = 1.0;
  __this->colorPropertyName = _DAT_00e70a9c;
  __this->increasing = true;
  UnityEngine.Color::get_yellow(&fStack_20,(void *)0x0);
  (__this->startColor).r = fStack_20;
  (__this->startColor).g = fStack_1c;
  (__this->startColor).b = fStack_18;
  (__this->startColor).a = fStack_14;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
