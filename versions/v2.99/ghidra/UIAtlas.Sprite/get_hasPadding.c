// UIAtlas.Sprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIAtlas_Sprite__get_hasPadding (UIAtlas_Sprite_o* __this, const MethodInfo* method);
// RVA 0x1a35a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIAtlas.Sprite::get_hasPadding(UIAtlas_Sprite *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  float fVar3;
  
  bVar2 = true;
  if (__this->paddingLeft != 0.0) {
    return true;
  }
  fVar3 = __this->paddingRight;
  bVar1 = fVar3 == 0.0;
  if (bVar1) {
    fVar3 = __this->paddingTop;
  }
  if ((bVar1 && (bVar1 && fVar3 == 0.0)) && (bVar2 = false, __this->paddingBottom != 0.0)) {
    bVar2 = true;
  }
  return bVar2;
}
