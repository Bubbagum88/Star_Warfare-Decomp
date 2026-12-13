// UISprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISprite__set_type (UISprite_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x54b8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_type(UISprite *__this,int value,void *method)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->mType != value) {
    __this->mType = value;
    func_0x00e97d5c(&uStack_10,8);
    (*(code *)*puStack_c)(uStack_10);
  }
  return;
}
