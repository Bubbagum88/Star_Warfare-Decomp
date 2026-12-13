// UISprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISprite__set_fillCenter (UISprite_o* __this, bool value, const MethodInfo* method);
// RVA 0x54f0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_fillCenter(UISprite *__this,bool value,void *method)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->mFillCenter != value) {
    __this->mFillCenter = value;
    func_0x00e97d5c(&uStack_10,8);
    (*(code *)*puStack_c)(uStack_10);
  }
  return;
}
