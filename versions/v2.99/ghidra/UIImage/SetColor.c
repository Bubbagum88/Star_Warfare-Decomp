// UIImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIImage__SetColor (UIImage_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x40088c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::SetColor(UIImage *__this,UnityEngine_Color color,void *method)

{
  UIControlVisible::SetSpriteColor((UIControlVisible *)__this,0,color,method);
  return;
}
