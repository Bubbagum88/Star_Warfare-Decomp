// TweenVolume - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TweenVolume__set_volume (TweenVolume_o* __this, float value, const MethodInfo* method);
// RVA 0x43a9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenVolume::set_volume(TweenVolume *__this,float value,void *method)

{
  UnityEngine_AudioSource *pUVar1;
  
  pUVar1 = get_audioSource(__this,method);
  if (pUVar1 == (UnityEngine_AudioSource *)0x0) {
    pUVar1 = (UnityEngine_AudioSource *)func_0x00e899f0();
  }
  if (pcRam01423d50 == (code *)0x0) {
    pcRam01423d50 = (code *)func_0x00e8c184("UnityEngine.AudioSource::set_volume(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x004ef300. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423d50)(pUVar1,method);
  return;
}
