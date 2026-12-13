// TweenTransform - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// TweenTransform_o* TweenTransform__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, UnityEngine_Transform_o* from, UnityEngine_Transform_o* to, const MethodInfo* method);
// RVA 0x19d030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TweenTransform *
TweenTransform::Begin
          (void *__this,UnityEngine_GameObject *go,float duration,UnityEngine_Transform *from,
          UnityEngine_Transform *to,void *method)

{
  TweenTransform *__this_00;
  float extraout_s0;
  float factor;
  
  if (cRam00e72352 == '\0') {
    duration = (float)func_0x00b9583c(0x2aa4);
    cRam00e72352 = '\x01';
  }
  __this_00 = (TweenTransform *)UITweener::Begin<TweenVolume>((void *)0x0,go,duration,from);
  if (__this_00 == (TweenTransform *)0x0) {
    func_0x00bbf674();
    pURam00000060 = to;
    factor = (float)func_0x00bbf674();
  }
  else {
    __this_00->from = to;
    factor = extraout_s0;
  }
  __this_00->to = method;
  if ((float)from <= 0.0) {
    UITweener::Sample((UITweener *)__this_00,factor,false,(void *)0x1);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_00,false,(void *)0x0);
  }
  return __this_00;
}
