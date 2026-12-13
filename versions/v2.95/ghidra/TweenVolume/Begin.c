// TweenVolume - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// TweenVolume_o* TweenVolume__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, float targetVolume, const MethodInfo* method);
// RVA 0x43b24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TweenVolume *
TweenVolume::Begin(void *__this,UnityEngine_GameObject *go,float duration,float targetVolume,
                  void *method)

{
  undefined4 uVar1;
  TweenVolume *pTVar2;
  float extraout_r0;
  void *method_00;
  int *extraout_r2;
  float in_r3;
  float extraout_s0;
  float factor;
  undefined8 uVar3;
  
  if (cRam0141c164 != '\x01') {
    uVar1 = func_0x00e8e864(0x800000ce);
    *(undefined4 *)PTR_DAT_0127cd04 = uVar1;
    cRam0141c164 = '\x01';
    duration = extraout_s0;
  }
  pTVar2 = UITweener::Begin<TweenVolume>((void *)0x0,go,duration,method);
  if (pTVar2 == (TweenVolume *)0x0) {
    uVar3 = func_0x00e899f0();
    pTVar2 = (TweenVolume *)uVar3;
    (pTVar2->m_UnityRuntimeReferenceData).instanceID = *extraout_r2;
    pTVar2->mRt = (float)((ulonglong)uVar3 >> 0x20);
    pTVar2->mTimeStart = (float)extraout_r2;
    return pTVar2;
  }
  factor = get_volume(pTVar2,method_00);
  pTVar2->from = extraout_r0;
  pTVar2->to = in_r3;
  if ((float)method <= 0.0) {
    UITweener::Sample((UITweener *)pTVar2,factor,false,(void *)0x1);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pTVar2,false,(void *)0x0);
  }
  return pTVar2;
}
