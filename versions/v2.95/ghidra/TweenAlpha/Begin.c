// TweenAlpha - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// TweenAlpha_o* TweenAlpha__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, float alpha, const MethodInfo* method);
// RVA 0x2d95c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TweenAlpha *
TweenAlpha::Begin(void *__this,UnityEngine_GameObject *go,float duration,float alpha,void *method)

{
  undefined4 uVar1;
  TweenAlpha *pTVar2;
  float extraout_r0;
  void *method_00;
  UnityEngine_Animation *anim;
  void *__this_00;
  float in_r3;
  float extraout_s0;
  float factor;
  void *in_stack_ffffffc4;
  
  if (cRam0141c138 != '\x01') {
    uVar1 = func_0x00e8e864(0x800000c4);
    *(undefined4 *)PTR_DAT_0127c864 = uVar1;
    cRam0141c138 = '\x01';
    duration = extraout_s0;
  }
  pTVar2 = (TweenAlpha *)UITweener::Begin<TweenVolume>((void *)0x0,go,duration,method);
  if (pTVar2 == (TweenAlpha *)0x0) {
    func_0x00e899f0();
    pTVar2 = (TweenAlpha *)
             ActiveAnimation::Play
                       (__this_00,anim,(System_String *)0x0,(int)__this_00,0,0,in_stack_ffffffc4);
    return pTVar2;
  }
  factor = get_alpha(pTVar2,method_00);
  pTVar2->from = extraout_r0;
  pTVar2->to = in_r3;
  if ((float)method <= 0.0) {
    UITweener::Sample((UITweener *)pTVar2,factor,false,(void *)0x1);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pTVar2,false,(void *)0x0);
  }
  return pTVar2;
}
