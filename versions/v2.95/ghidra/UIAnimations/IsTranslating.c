// UIAnimations - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIAnimations__IsTranslating (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0xeb8e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIAnimations::IsTranslating(UIAnimations *__this,void *method)

{
  return __this->translate_state != 0;
}
