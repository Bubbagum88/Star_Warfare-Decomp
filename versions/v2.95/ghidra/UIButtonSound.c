// UIButtonSound - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIButtonSound___ctor (UIButtonSound_o* __this, const MethodInfo* method);
// RVA 0x2c0f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonSound::_ctor(UIButtonSound *__this,void *method)

{
  __this->volume = 1.0;
  __this->pitch = 1.0;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void UIButtonSound__OnHover (UIButtonSound_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x2c108

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonSound::OnHover(UIButtonSound *__this,bool isOver,void *method)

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
  
  if (cRam0141be20 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141be20 = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar1) {
    if (isOver) {
      if (__this->trigger != 1) {
        return;
      }
    }
    else if (__this->trigger != 2) {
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



// void UIButtonSound__OnClick (UIButtonSound_o* __this, const MethodInfo* method);
// RVA 0x2c604

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonSound::OnClick(UIButtonSound *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  void *__this_00;
  UnityEngine_AudioClip *clip;
  float extraout_s0;
  float extraout_s0_00;
  float volume;
  float extraout_s1;
  float extraout_s1_00;
  float pitch;
  void *method_00;
  
  if (cRam0141be28 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141be28 = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  uVar3 = (uint)bVar1;
  bVar1 = uVar3 == 1;
  if (bVar1) {
    uVar3 = __this->trigger;
  }
  if (bVar1 && uVar3 == 0) {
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



