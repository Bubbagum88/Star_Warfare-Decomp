// UIDrawCall - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDrawCall__set_clipping (UIDrawCall_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x3e628

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::set_clipping(UIDrawCall *__this,int value,void *method)

{
  if (__this->mClipping != value) {
    __this->mClipping = value;
    __this->mReset = true;
  }
  return;
}
