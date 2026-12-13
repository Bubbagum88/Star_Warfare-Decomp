// UIAnimations - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAnimations__Start (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0x1a0c44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimations::Start(UIAnimations *__this,void *method)

{
  if (__this->translate_have != false) {
    __this->translate_state = 1;
  }
  if (__this->rotate_have != false) {
    __this->rotate_state = 1;
  }
  return;
}
