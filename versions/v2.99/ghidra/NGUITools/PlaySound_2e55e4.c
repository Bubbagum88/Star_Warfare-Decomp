// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_AudioSource_o* NGUITools__PlaySound (Il2CppObject* __this, UnityEngine_AudioClip_o* clip, const MethodInfo* method);
// RVA 0x2e55e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioSource *
NGUITools::PlaySound(void *__this,UnityEngine_AudioClip *clip,void *method)

{
  void *__this_00;
  UnityEngine_AudioSource *pUVar1;
  undefined4 in_s0;
  undefined4 extraout_s0;
  undefined4 in_s1;
  undefined8 uVar2;
  undefined4 extraout_s1;
  
  uVar2 = CONCAT44(in_s1,in_s0);
  if (cRam00e72960 == '\0') {
    uVar2 = func_0x00b9583c(0x1d46);
    cRam00e72960 = '\x01';
  }
  __this_00 = _DAT_00e64fd4;
  if (((*(byte *)((int)_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e64fd4 + 0x60) == 0)) {
    __this_00 = (void *)func_0x00ba83b8();
    uVar2 = CONCAT44(extraout_s1,extraout_s0);
  }
  pUVar1 = PlaySound(__this_00,clip,(float)uVar2,(float)((ulonglong)uVar2 >> 0x20),
                     (void *)0x3f800000);
  return pUVar1;
}
