// TweenVolume - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float TweenVolume__get_volume (TweenVolume_o* __this, const MethodInfo* method);
// RVA 0x19d2e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TweenVolume::get_volume(TweenVolume *__this,void *method)

{
  UnityEngine_AudioSource *pUVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  float fVar4;
  
  pUVar1 = get_audioSource(__this,method);
  if (pUVar1 == (UnityEngine_AudioSource *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e7638c == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00ca0475);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00ca0475);
      func_0x00bbf534(uVar3,0,extraout_r2,extraout_r3,unaff_r4);
    }
    pcRam00e7638c = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00b72b28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar4 = (float)(*pcRam00e7638c)(pUVar1);
  return fVar4;
}
