// UIAnimations - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAnimations__Reset (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0x1a0ba8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimations::Reset(UIAnimations *__this,void *method)

{
  float fStack_18;
  float fStack_14;
  
  __this->translate_state = 0;
  __this->translate_duringtime = 0.0;
  fStack_14 = 0.0;
  fStack_18 = 0.0;
  func_0x00ae916c(&fStack_18,0,0,0);
  (__this->translate_current).x = fStack_18;
  (__this->translate_current).y = fStack_14;
  __this->translate_exchange = false;
  __this->alpha_state = 0;
  __this->alpha_duringtime = 0.0;
  __this->rotate_exchange = false;
  __this->rotate_current = 0.0;
  __this->rotate_duringtime = 0.0;
  __this->rotate_state = 0;
  __this->alpha_deltafactor = 1.0;
  return;
}
