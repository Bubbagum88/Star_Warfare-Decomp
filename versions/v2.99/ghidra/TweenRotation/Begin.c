// TweenRotation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// TweenRotation_o* TweenRotation__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, UnityEngine_Quaternion_o rot, const MethodInfo* method);
// RVA 0x19c1ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TweenRotation *
TweenRotation::Begin
          (void *__this,UnityEngine_GameObject *go,float duration,UnityEngine_Quaternion rot,
          void *method)

{
  TweenRotation *__this_00;
  float factor;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  UnityEngine_AudioSource *pUStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  float fStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  float fStack_34;
  undefined1 auStack_30 [16];
  
  if (cRam00e7234c == '\0') {
    duration = (float)func_0x00b9583c(0x2a9b);
    cRam00e7234c = '\x01';
  }
  fStack_34 = 0.0;
  pvStack_38 = (void *)0x0;
  pvStack_3c = (void *)0x0;
  pvStack_40 = (void *)0x0;
  __this_00 = (TweenRotation *)UITweener::Begin<TweenVolume>((void *)0x0,go,duration,method);
  if (__this_00 == (TweenRotation *)0x0) {
    func_0x00bbf674();
  }
  get_rotation((TweenRotation *)&pvStack_50,__this_00);
  pvStack_40 = pvStack_50;
  pvStack_3c = pvStack_4c;
  pvStack_38 = pvStack_48;
  fStack_34 = fStack_44;
  func_0x00ae7948(&fStack_5c,&pvStack_40,0);
  if (__this_00 == (TweenRotation *)0x0) {
    func_0x00bbf674();
  }
  (__this_00->from).x = fStack_5c;
  (__this_00->from).y = fStack_58;
  (__this_00->from).z = (float)pUStack_54;
  factor = (float)func_0x00ae7948(&fStack_68,auStack_30,0);
  if (__this_00 == (TweenRotation *)0x0) {
    factor = (float)func_0x00bbf674();
  }
  (__this_00->to).x = fStack_68;
  (__this_00->to).y = fStack_64;
  (__this_00->to).z = fStack_60;
  if ((float)method <= 0.0) {
    UITweener::Sample((UITweener *)__this_00,factor,false,(void *)0x1);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_00,false,(void *)0x0);
  }
  return __this_00;
}
