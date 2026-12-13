// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_AudioSource_o* NGUITools__PlaySound (Il2CppObject* __this, UnityEngine_AudioClip_o* clip, float volume, const MethodInfo* method);
// RVA 0x3c46c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioSource *
NGUITools::PlaySound(void *__this,UnityEngine_AudioClip *clip,float volume,void *method)

{
  void *__this_00;
  UnityEngine_AudioSource *pUVar1;
  float extraout_s0;
  float extraout_s0_00;
  float in_s1;
  float extraout_s1;
  float extraout_s1_00;
  
  if (cRam0141c024 == '\x01') {
    __this_00 = *(void **)PTR_DAT_0127c7d4;
  }
  else {
    __this_00 = (void *)func_0x00e8e7f8(0x37);
    *(void **)PTR_DAT_0127c7d4 = __this_00;
    cRam0141c024 = '\x01';
    volume = extraout_s0;
    in_s1 = extraout_s1;
  }
  if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
    __this_00 = (void *)func_0x00e97f1c();
    volume = extraout_s0_00;
    in_s1 = extraout_s1_00;
  }
  pUVar1 = PlaySound(__this_00,clip,volume,in_s1,method);
  return pUVar1;
}
