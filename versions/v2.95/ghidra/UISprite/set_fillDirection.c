// UISprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISprite__set_fillDirection (UISprite_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x54f3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_fillDirection(UISprite *__this,int value,void *method)

{
  if (__this->mFillDirection != value) {
    __this->mFillDirection = value;
    __this->mChanged = true;
  }
  return;
}
