// UIAnimations - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIAnimations__Reset (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0xec128

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimations::Reset(UIAnimations *__this,void *method)

{
  UnityEngine_Vector2 in_d0;
  float in_s2;
  float in_s3;
  float fStack_18;
  float fStack_14;
  
  __this->translate_state = 0;
  __this->translate_duringtime = 0.0;
  fStack_14 = 0.0;
  fStack_18 = 0.0;
  UnityEngine.Vector2::_ctor(in_d0,in_s2,in_s3,&fStack_18);
  (__this->translate_current).y = fStack_14;
  (__this->translate_current).x = fStack_18;
  __this->translate_exchange = false;
  __this->alpha_state = 0;
  __this->alpha_duringtime = 0.0;
  __this->rotate_duringtime = 0.0;
  __this->rotate_state = 0;
  *(undefined4 *)((int)&__this->rotate_current + 1) = 0;
  *(undefined4 *)((int)&__this->rotate_duringtime + 1) = 0;
  __this->alpha_deltafactor = 1.0;
  return;
}
