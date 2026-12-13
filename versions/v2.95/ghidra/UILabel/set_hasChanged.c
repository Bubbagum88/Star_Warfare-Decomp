// UILabel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UILabel__set_hasChanged (UILabel_o* __this, bool value, const MethodInfo* method);
// RVA 0x4f4c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_hasChanged(UILabel *__this,bool value,void *method)

{
  if (value) {
    __this->mChanged = true;
    __this->mShouldBeProcessed = true;
    return;
  }
  __this->mShouldBeProcessed = false;
  __this->mLastText = __this->mText;
  __this->mLastWidth = __this->mMaxLineWidth;
  __this->mLastEncoding = __this->mEncoding;
  __this->mLastCount = __this->mMaxLineCount;
  __this->mLastPass = __this->mPassword;
  __this->mLastShow = __this->mShowLastChar;
  __this->mLastEffect = __this->mEffectStyle;
  return;
}
