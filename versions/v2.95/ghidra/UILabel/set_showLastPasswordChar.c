// UILabel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UILabel__set_showLastPasswordChar (UILabel_o* __this, bool value, const MethodInfo* method);
// RVA 0x4df54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_showLastPasswordChar(UILabel *__this,bool value,void *method)

{
  if (__this->mShowLastChar != value) {
    __this->mShowLastChar = value;
    __this->mChanged = true;
    __this->mShouldBeProcessed = true;
  }
  return;
}
