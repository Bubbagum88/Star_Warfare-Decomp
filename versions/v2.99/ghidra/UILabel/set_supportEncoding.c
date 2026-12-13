// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabel__set_supportEncoding (UILabel_o* __this, bool value, const MethodInfo* method);
// RVA 0x401a3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_supportEncoding(UILabel *__this,bool value,void *method)

{
  if ((__this->mEncoding != false) == value) {
    return;
  }
  __this->mEncoding = value;
  __this->mChanged = true;
  __this->mShouldBeProcessed = true;
  if (value) {
    __this->mPassword = false;
  }
  return;
}
