// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_AudioSource_o* NGUITools__PlaySound (Il2CppObject* __this, UnityEngine_AudioClip_o* clip, const MethodInfo* method);
// RVA 0x3c404

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioSource *
NGUITools::PlaySound(void *__this,UnityEngine_AudioClip *clip,void *method)

{
  void *__this_00;
  UnityEngine_AudioSource *pUVar1;
  float in_s0;
  float extraout_s0;
  float extraout_s0_00;
  float in_s1;
  float extraout_s1;
  float extraout_s1_00;
  
  if (cRam0141c020 == '\x01') {
    __this_00 = *(void **)PTR_DAT_0127c7d4;
  }
  else {
    __this_00 = (void *)func_0x00e8e7f8(0x37);
    *(void **)PTR_DAT_0127c7d4 = __this_00;
    cRam0141c020 = '\x01';
    in_s0 = extraout_s0;
    in_s1 = extraout_s1;
  }
  if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
    __this_00 = (void *)func_0x00e97f1c();
    in_s0 = extraout_s0_00;
    in_s1 = extraout_s1_00;
  }
  pUVar1 = PlaySound(__this_00,clip,in_s0,in_s1,(void *)0x3f800000);
  return pUVar1;
}
