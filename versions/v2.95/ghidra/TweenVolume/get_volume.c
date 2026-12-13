// TweenVolume - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float TweenVolume__get_volume (TweenVolume_o* __this, const MethodInfo* method);
// RVA 0x43a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TweenVolume::get_volume(TweenVolume *__this,void *method)

{
  UnityEngine_AudioSource *pUVar1;
  float fVar2;
  
  pUVar1 = get_audioSource(__this,method);
  if (pUVar1 == (UnityEngine_AudioSource *)0x0) {
    pUVar1 = (UnityEngine_AudioSource *)func_0x00e899f0();
  }
  if (pcRam01423d4c == (code *)0x0) {
    pcRam01423d4c = (code *)func_0x00e8c184("UnityEngine.AudioSource::get_volume()");
  }
                    /* WARNING: Could not recover jumptable at 0x004ef2c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar2 = (float)(*pcRam01423d4c)(pUVar1);
  return fVar2;
}
