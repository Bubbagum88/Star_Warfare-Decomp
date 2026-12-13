// TweenAlpha - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float TweenAlpha__get_alpha (TweenAlpha_o* __this, const MethodInfo* method);
// RVA 0x428f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TweenAlpha::get_alpha(TweenAlpha *__this,void *method)

{
  bool bVar1;
  float extraout_s0;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mWidget,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (__this->mWidget != (UIWidget *)0x0) {
      return (__this->mWidget->mColor).a;
    }
  }
  else {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      return 0.0;
    }
    if (__this->mPanel != (UIPanel *)0x0) {
      return extraout_s0;
    }
  }
  func_0x00e899f0();
  return 0.0;
}
