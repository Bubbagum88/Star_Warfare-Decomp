// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabel__set_shrinkToFit (UILabel_o* __this, bool value, const MethodInfo* method);
// RVA 0x407048

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_shrinkToFit(UILabel *__this,bool value,void *method)

{
  if ((__this->mShrinkToFit != false) == value) {
    return;
  }
  __this->mShrinkToFit = value;
  if (0 < __this->mMaxLineWidth) {
    __this->mChanged = true;
    __this->mShouldBeProcessed = true;
  }
  return;
}
