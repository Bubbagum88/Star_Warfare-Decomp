// UILabel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UILabel__set_shrinkToFit (UILabel_o* __this, bool value, const MethodInfo* method);
// RVA 0x4f6d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_shrinkToFit(UILabel *__this,bool value,void *method)

{
  undefined8 in_d0;
  undefined8 uVar1;
  
  if (__this->mShrinkToFit == value) {
    return;
  }
  __this->mShrinkToFit = value;
  uVar1 = FixedToFP(CONCAT44((int)((ulonglong)in_d0 >> 0x20),__this->mMaxLineWidth),0,0,0,0x20);
  if (0.0 < (float)uVar1) {
    __this->mChanged = true;
    __this->mShouldBeProcessed = true;
  }
  return;
}
