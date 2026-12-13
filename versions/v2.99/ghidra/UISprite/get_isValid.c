// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISprite__get_isValid (UISprite_o* __this, const MethodInfo* method);
// RVA 0x511770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISprite::get_isValid(UISprite *__this,void *method)

{
  UIAtlas_Sprite *pUVar1;
  
  pUVar1 = GetAtlasSprite(__this,method);
  return pUVar1 != (UIAtlas_Sprite *)0x0;
}
