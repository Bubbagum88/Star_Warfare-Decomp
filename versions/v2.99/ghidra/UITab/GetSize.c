// UITab - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UITab__GetSize (UITab_o* __this, int32_t state, const MethodInfo* method);
// RVA 0x51ff3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UITab::GetSize(UITab *__this,int state,void *method)

{
  UnityEngine_Vector2 UVar1;
  
  UVar1 = UIControlVisible::GetSpriteSize((UIControlVisible *)__this,state,method);
  return UVar1;
}
