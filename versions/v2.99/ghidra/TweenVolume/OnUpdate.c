// TweenVolume - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenVolume__OnUpdate (TweenVolume_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x19d348

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenVolume::OnUpdate(TweenVolume *__this,float factor,bool isFinished,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  code *pcVar1;
  undefined4 uVar2;
  UnityEngine_AudioSource *__this_00;
  float fVar3;
  
  fVar3 = (1.0 - (float)(uint)isFinished) * __this->from + __this->to * (float)(uint)isFinished;
  set_volume(__this,fVar3,(void *)fVar3);
  __this_00 = __this->mSource;
  if (__this_00 == (UnityEngine_AudioSource *)0x0) {
    func_0x00bbf674();
    UnityEngine.AudioSource::get_volume((UnityEngine_AudioSource *)0x0,(void *)0x0);
    func_0x00bbf674();
    fVar3 = extraout_r0_00;
  }
  else {
    UnityEngine.AudioSource::get_volume(__this_00,(void *)0x0);
    fVar3 = extraout_r0;
  }
  if (pcRam00e74c7c == (code *)0x0) {
    pcVar1 = (code *)func_0x00bebd04(&UNK_00c4556c);
    if (pcVar1 == (code *)0x0) {
      uVar2 = func_0x00bc07f0(&UNK_00c4556c);
      func_0x00bbf534(uVar2,0);
    }
    pcRam00e74c7c = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x00919858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74c7c)(__this_00,0.01 < fVar3);
  return;
}
