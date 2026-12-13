// UIButtonSound - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonSound__OnClick (UIButtonSound_o* __this, const MethodInfo* method);
// RVA 0x1ab0d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonSound::OnClick(UIButtonSound *__this,void *method)

{
  bool bVar1;
  uint uVar2;
  UnityEngine_AudioClip *clip;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar3;
  void *method_00;
  
  if (cRam00e723b1 == '\0') {
    func_0x00b9583c(0x2be2);
    cRam00e723b1 = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  uVar2 = (uint)bVar1;
  bVar1 = uVar2 == 1;
  if (bVar1) {
    uVar2 = __this->trigger;
  }
  if (bVar1 && uVar2 == 0) {
    method_00 = (void *)__this->volume;
    clip = __this->audioClip;
    uVar3 = CONCAT44(extraout_s1,extraout_s0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
       (uVar3 = CONCAT44(extraout_s1,extraout_s0), *(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      uVar3 = func_0x00ba83b8();
    }
    NGUITools::PlaySound((void *)0x0,clip,(float)uVar3,(float)((ulonglong)uVar3 >> 0x20),method_00);
  }
  return;
}
