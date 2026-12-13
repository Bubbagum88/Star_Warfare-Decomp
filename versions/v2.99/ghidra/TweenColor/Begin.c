// TweenColor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// TweenColor_o* TweenColor__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x19b568

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TweenColor *
TweenColor::Begin(void *__this,UnityEngine_GameObject *go,float duration,UnityEngine_Color color,
                 void *method)

{
  TweenColor *__this_00;
  float in_r3;
  float factor;
  UnityEngine_Color UVar1;
  float in_stack_00000000;
  float in_stack_00000004;
  float in_stack_00000008;
  void *pvStack_38;
  void *pvStack_34;
  UnityEngine_AudioSource *pUStack_30;
  float fStack_2c;
  
  if (cRam00e72342 == '\0') {
    duration = (float)func_0x00b9583c(0x2a8f);
    cRam00e72342 = '\x01';
  }
  __this_00 = (TweenColor *)UITweener::Begin<TweenVolume>((void *)0x0,go,duration,method);
  if (__this_00 == (TweenColor *)0x0) {
    func_0x00bbf674();
    get_color((TweenColor *)&pvStack_38,(void *)0x0);
    factor = (float)func_0x00bbf674();
  }
  else {
    UVar1 = get_color((TweenColor *)&pvStack_38,__this_00);
    factor = UVar1.r;
  }
  (__this_00->from).r = (float)pvStack_38;
  (__this_00->from).g = (float)pvStack_34;
  (__this_00->from).b = (float)pUStack_30;
  (__this_00->from).a = fStack_2c;
  if (__this_00 == (TweenColor *)0x0) {
    factor = (float)func_0x00bbf674();
  }
  (__this_00->to).r = in_r3;
  (__this_00->to).g = in_stack_00000000;
  (__this_00->to).b = in_stack_00000004;
  (__this_00->to).a = in_stack_00000008;
  if ((float)method <= 0.0) {
    UITweener::Sample((UITweener *)__this_00,factor,false,(void *)0x1);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_00,false,(void *)0x0);
  }
  return __this_00;
}
