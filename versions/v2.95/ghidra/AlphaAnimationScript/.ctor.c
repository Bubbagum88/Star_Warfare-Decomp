// AlphaAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AlphaAnimationScript___ctor (AlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18b940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AlphaAnimationScript::_ctor(AlphaAnimationScript *__this,void *method)

{
  void *pvVar1;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (cRam0141db08 == '\x01') {
    pvVar1 = *(void **)PTR_DAT_0127c8a4;
  }
  else {
    pvVar1 = (void *)func_0x00e8f1d0(0x69);
    *(void **)PTR_DAT_0127c8a4 = pvVar1;
    cRam0141db08 = '\x01';
  }
  __this->maxAlpha = 1.0;
  __this->colorPropertyName = pvVar1;
  __this->animationSpeed = 3.0;
  __this->maxBright = 1.0;
  __this->increasing = true;
  UnityEngine.Color::get_yellow(&uStack_20,(void *)0x0);
  (__this->startColor).r = (float)(undefined4)uStack_20;
  (__this->startColor).g = (float)uStack_20._4_4_;
  (__this->startColor).b = (float)(undefined4)uStack_18;
  (__this->startColor).a = (float)uStack_18._4_4_;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
