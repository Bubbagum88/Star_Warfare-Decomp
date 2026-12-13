// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISprite__set_fillCenter (UISprite_o* __this, bool value, const MethodInfo* method);
// RVA 0x511cb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_fillCenter(UISprite *__this,bool value,void *method)

{
  if ((__this->mFillCenter != false) == value) {
    return;
  }
  __this->mFillCenter = value;
                    /* WARNING: Could not recover jumptable at 0x00521cd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0xf4))(__this,*(undefined4 *)((int)__this->klass + 0xf8));
  return;
}
