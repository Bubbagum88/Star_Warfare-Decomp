// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabel__set_password (UILabel_o* __this, bool value, const MethodInfo* method);
// RVA 0x401f38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_password(UILabel *__this,bool value,void *method)

{
  if ((__this->mPassword != false) == value) {
    return;
  }
  if (value) {
    __this->mMaxLineCount = 1;
    __this->mEncoding = false;
  }
  __this->mPassword = value;
  __this->mChanged = true;
  __this->mShouldBeProcessed = true;
  return;
}
