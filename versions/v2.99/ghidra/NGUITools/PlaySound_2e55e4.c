// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_AudioSource_o* NGUITools__PlaySound (Il2CppObject* __this, UnityEngine_AudioClip_o* clip, const MethodInfo* method);
// RVA 0x2e55e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioSource *
NGUITools::PlaySound(void *__this,UnityEngine_AudioClip *clip,void *method)

{
  short sVar1;
  int unaff_r6;
  undefined1 auStack_7ffffffe [2147483638];
  
  sVar1 = (short)__this + 6;
  if (-1 < unaff_r6 << 2) {
    sVar1 = (short)((int)register0x00000054 + 0x330);
  }
  ((short *)(unaff_r6 * 4))[1] = (short)(unaff_r6 << 2);
  *(short *)(unaff_r6 * 4) = sVar1;
  return (UnityEngine_AudioSource *)0x0;
}
