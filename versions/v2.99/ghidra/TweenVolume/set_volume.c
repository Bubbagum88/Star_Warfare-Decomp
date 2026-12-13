// TweenVolume - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenVolume__set_volume (TweenVolume_o* __this, float value, const MethodInfo* method);
// RVA 0x19d314

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenVolume::set_volume(TweenVolume *__this,float value,void *method)

{
  UnityEngine_AudioSource *pUVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  pUVar1 = get_audioSource(__this,method);
  if (pUVar1 == (UnityEngine_AudioSource *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e76390 == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00ca049b);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00ca049b);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e76390 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00b72ba4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e76390)(pUVar1,method);
  return;
}
