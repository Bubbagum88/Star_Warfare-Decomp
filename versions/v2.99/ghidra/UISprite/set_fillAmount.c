// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISprite__set_fillAmount (UISprite_o* __this, float value, const MethodInfo* method);
// RVA 0x511d04

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_fillAmount(UISprite *__this,float value,void *method)

{
  float extraout_r0;
  
  if (cRam00e7315d == '\0') {
    value = (float)func_0x00b9583c(0x2eb1);
    cRam00e7315d = '\x01';
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    value = (float)func_0x00ba83b8();
  }
  UnityEngine.Mathf::Clamp01((void *)0x0,value,method);
  if (__this->mFillAmount != extraout_r0) {
    __this->mFillAmount = extraout_r0;
    __this->mChanged = true;
  }
  return;
}
