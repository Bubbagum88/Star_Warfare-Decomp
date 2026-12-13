// UIAnimations - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIAnimations__IsRuning (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0xeb7f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIAnimations::IsRuning(UIAnimations *__this,void *method)

{
  if ((__this->translate_state == 0) && (__this->rotate_state == 0)) {
    return __this->alpha_state != 0;
  }
  return true;
}
