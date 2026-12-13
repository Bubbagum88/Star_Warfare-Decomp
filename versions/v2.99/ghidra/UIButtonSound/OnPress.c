// UIButtonSound - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonSound__OnPress (UIButtonSound_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x1aafec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonSound::OnPress(UIButtonSound *__this,bool isPressed,void *method)

{
  bool bVar1;
  UnityEngine_AudioClip *clip;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar2;
  void *method_00;
  
  if (cRam00e723b0 == '\0') {
    func_0x00b9583c(0x2be4);
    cRam00e723b0 = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar1) {
    if (isPressed) {
      if (__this->trigger != 3) {
        return;
      }
    }
    else if (__this->trigger != 4) {
      return;
    }
    method_00 = (void *)__this->volume;
    clip = __this->audioClip;
    uVar2 = CONCAT44(extraout_s1,extraout_s0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
       (uVar2 = CONCAT44(extraout_s1,extraout_s0), *(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      uVar2 = func_0x00ba83b8();
    }
    NGUITools::PlaySound((void *)0x0,clip,(float)uVar2,(float)((ulonglong)uVar2 >> 0x20),method_00);
  }
  return;
}
