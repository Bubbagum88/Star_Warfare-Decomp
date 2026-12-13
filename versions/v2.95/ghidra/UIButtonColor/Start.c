// UIButtonColor - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonColor__Start (UIButtonColor_o* __this, const MethodInfo* method);
// RVA 0x2a148

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonColor::Start(UIButtonColor *__this,void *method)

{
  if (__this->mStarted == false) {
    Init(__this,method);
    __this->mStarted = true;
    return;
  }
  return;
}
