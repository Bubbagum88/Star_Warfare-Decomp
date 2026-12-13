// TweenAlpha - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// TweenAlpha_o* TweenAlpha__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, float alpha, const MethodInfo* method);
// RVA 0x19aebc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TweenAlpha *
TweenAlpha::Begin(void *__this,UnityEngine_GameObject *go,float duration,float alpha,void *method)

{
  TweenAlpha *__this_00;
  float extraout_r0;
  undefined4 extraout_r0_00;
  void *method_00;
  void *method_01;
  float in_r3;
  float factor;
  
  if (cRam00e7233e == '\0') {
    duration = (float)func_0x00b9583c(0x2a8a);
    cRam00e7233e = '\x01';
  }
  __this_00 = (TweenAlpha *)UITweener::Begin<TweenVolume>((void *)0x0,go,duration,method);
  if (__this_00 == (TweenAlpha *)0x0) {
    func_0x00bbf674();
    get_alpha((TweenAlpha *)0x0,method_01);
    func_0x00bbf674();
    uRam00000060 = extraout_r0_00;
    factor = (float)func_0x00bbf674();
  }
  else {
    factor = get_alpha(__this_00,method_00);
    __this_00->from = extraout_r0;
  }
  __this_00->to = in_r3;
  if ((float)method <= 0.0) {
    UITweener::Sample((UITweener *)__this_00,factor,false,(void *)0x1);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_00,false,(void *)0x0);
  }
  return __this_00;
}
