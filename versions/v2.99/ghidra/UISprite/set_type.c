// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISprite__set_type (UISprite_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x511144

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_type(UISprite *__this,int value,void *method)

{
  if (__this->mType == value) {
    return;
  }
  __this->mType = value;
                    /* WARNING: Could not recover jumptable at 0x00521160. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0xf4))(__this,*(undefined4 *)((int)__this->klass + 0xf8));
  return;
}
