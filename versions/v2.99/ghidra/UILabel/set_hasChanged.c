// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabel__set_hasChanged (UILabel_o* __this, bool value, const MethodInfo* method);
// RVA 0x406b6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_hasChanged(UILabel *__this,bool value,void *method)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  if (!value) {
    __this->mLastText = __this->mText;
    __this->mLastWidth = __this->mMaxLineWidth;
    __this->mLastEncoding = __this->mEncoding;
    __this->mLastCount = __this->mMaxLineCount;
    uVar1 = __this->mPassword;
    uVar2 = __this->mShowLastChar;
    __this->mLastPass = (bool)uVar1;
    __this->mLastShow = (bool)uVar2;
    __this->mLastEffect = __this->mEffectStyle;
  }
  else {
    __this->mChanged = true;
  }
  __this->mShouldBeProcessed = value;
  return;
}
