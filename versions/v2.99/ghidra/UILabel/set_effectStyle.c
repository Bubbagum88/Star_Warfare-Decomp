// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabel__set_effectStyle (UILabel_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x406e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_effectStyle(UILabel *__this,int value,void *method)

{
  if (__this->mEffectStyle != value) {
    __this->mEffectStyle = value;
    __this->mChanged = true;
    __this->mShouldBeProcessed = true;
  }
  return;
}
