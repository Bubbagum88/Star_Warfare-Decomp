// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabel__set_symbolStyle (UILabel_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x406d24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_symbolStyle(UILabel *__this,int value,void *method)

{
  if (__this->mSymbols != value) {
    __this->mSymbols = value;
    __this->mChanged = true;
    __this->mShouldBeProcessed = true;
  }
  return;
}
