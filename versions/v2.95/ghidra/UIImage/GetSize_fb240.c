// UIImage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o UIImage__GetSize (UIImage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xfb240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIImage::GetSize(UIImage *__this,int index,void *method)

{
  UnityEngine_Vector2 UVar1;
  
  UVar1 = UIControlVisible::GetSpriteSize((UIControlVisible *)__this,index,0,method);
  return UVar1;
}
