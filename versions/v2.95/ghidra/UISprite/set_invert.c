// UISprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISprite__set_invert (UISprite_o* __this, bool value, const MethodInfo* method);
// RVA 0x54f8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_invert(UISprite *__this,bool value,void *method)

{
  if (__this->mInvert != value) {
    __this->mInvert = value;
    __this->mChanged = true;
  }
  return;
}
