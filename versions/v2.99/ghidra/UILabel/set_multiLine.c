// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabel__set_multiLine (UILabel_o* __this, bool value, const MethodInfo* method);
// RVA 0x406d5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_multiLine(UILabel *__this,bool value,void *method)

{
  uint uVar1;
  
  uVar1 = (uint)value;
  if ((__this->mMaxLineCount != 1) == uVar1) {
    return;
  }
  __this->mMaxLineCount = uVar1 ^ 1;
  if (uVar1 == 1) {
    value = false;
  }
  __this->mChanged = true;
  __this->mShouldBeProcessed = true;
  if (uVar1 == 1) {
    __this->mPassword = value;
  }
  return;
}
