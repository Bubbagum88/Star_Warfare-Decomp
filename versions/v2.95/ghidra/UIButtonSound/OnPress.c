// UIButtonSound - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonSound__OnPress (UIButtonSound_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x2c568

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonSound::OnPress(UIButtonSound *__this,bool isPressed,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *__this_00;
  UnityEngine_AudioClip *clip;
  float extraout_s0;
  float extraout_s0_00;
  float volume;
  float extraout_s1;
  float extraout_s1_00;
  float pitch;
  void *method_00;
  
  if (cRam0141be24 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141be24 = '\x01';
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
    __this_00 = *(void **)PTR_DAT_0127c7d4;
    volume = extraout_s0;
    pitch = extraout_s1;
    if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
      __this_00 = (void *)func_0x00e97f1c();
      volume = extraout_s0_00;
      pitch = extraout_s1_00;
    }
    NGUITools::PlaySound(__this_00,clip,volume,pitch,method_00);
  }
  return;
}
