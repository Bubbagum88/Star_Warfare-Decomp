// FadeAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FadeAnimationScript__StartFade (FadeAnimationScript_o* __this, UnityEngine_Color_o startColor, UnityEngine_Color_o endColor, float time, const MethodInfo* method);
// RVA 0x2373b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeAnimationScript::StartFade
               (FadeAnimationScript *__this,UnityEngine_Color startColor,UnityEngine_Color endColor,
               float time,void *method)

{
  float in_stack_00000014;
  
  StartFade(__this,startColor,endColor,method);
  if (in_stack_00000014 != 0.0) {
    __this->animationSpeed = 1.0 / in_stack_00000014;
  }
  return;
}
