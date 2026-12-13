// TweenPosition - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// TweenPosition_o* TweenPosition__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x19be08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TweenPosition *
TweenPosition::Begin
          (void *__this,UnityEngine_GameObject *go,float duration,UnityEngine_Vector3 pos,
          void *method)

{
  TweenPosition *__this_00;
  float in_r3;
  float factor;
  UnityEngine_Vector3 UVar1;
  float in_stack_00000000;
  float in_stack_00000004;
  void *pvStack_2c;
  void *pvStack_28;
  UnityEngine_AudioSource *pUStack_24;
  
  if (cRam00e72349 == '\0') {
    duration = (float)func_0x00b9583c(0x2a98);
    cRam00e72349 = '\x01';
  }
  __this_00 = (TweenPosition *)UITweener::Begin<TweenVolume>((void *)0x0,go,duration,method);
  if (__this_00 == (TweenPosition *)0x0) {
    func_0x00bbf674();
    get_position((TweenPosition *)&pvStack_2c,(void *)0x0);
    factor = (float)func_0x00bbf674();
  }
  else {
    UVar1 = get_position((TweenPosition *)&pvStack_2c,__this_00);
    factor = UVar1.x;
  }
  (__this_00->from).x = (float)pvStack_2c;
  (__this_00->from).y = (float)pvStack_28;
  (__this_00->from).z = (float)pUStack_24;
  if (__this_00 == (TweenPosition *)0x0) {
    factor = (float)func_0x00bbf674();
  }
  (__this_00->to).x = in_r3;
  (__this_00->to).y = in_stack_00000000;
  (__this_00->to).z = in_stack_00000004;
  if ((float)method <= 0.0) {
    UITweener::Sample((UITweener *)__this_00,factor,false,(void *)0x1);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_00,false,(void *)0x0);
  }
  return __this_00;
}
