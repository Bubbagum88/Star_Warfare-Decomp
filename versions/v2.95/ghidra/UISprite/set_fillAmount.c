// UISprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISprite__set_fillAmount (UISprite_o* __this, float value, const MethodInfo* method);
// RVA 0x54f58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_fillAmount(UISprite *__this,float value,void *method)

{
  float extraout_r0;
  
  UnityEngine.Mathf::Clamp01((void *)0x0,value,method);
  if (__this->mFillAmount != extraout_r0) {
    __this->mFillAmount = extraout_r0;
    __this->mChanged = true;
  }
  return;
}
