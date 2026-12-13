// UIAtlas.Sprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIAtlas_Sprite__get_hasPadding (UIAtlas_Sprite_o* __this, const MethodInfo* method);
// RVA 0x44ce4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIAtlas.Sprite::get_hasPadding(UIAtlas_Sprite *__this,void *method)

{
  if (((__this->paddingLeft == 0.0) && (__this->paddingRight == 0.0)) && (__this->paddingTop == 0.0)
     ) {
    return __this->paddingBottom != 0.0;
  }
  return true;
}
