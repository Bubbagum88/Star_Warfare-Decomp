// UIScrollBar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScrollBar__set_inverted (UIScrollBar_o* __this, bool value, const MethodInfo* method);
// RVA 0x425654

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::set_inverted(UIScrollBar *__this,bool value,void *method)

{
  if ((__this->mInverted != false) != value) {
    __this->mInverted = value;
    __this->mIsDirty = true;
  }
  return;
}
