// UIDrawCall - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDrawCall__set_depthPass (UIDrawCall_o* __this, bool value, const MethodInfo* method);
// RVA 0x3e598

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::set_depthPass(UIDrawCall *__this,bool value,void *method)

{
  if (__this->mDepthPass != value) {
    __this->mDepthPass = value;
    __this->mReset = true;
  }
  return;
}
