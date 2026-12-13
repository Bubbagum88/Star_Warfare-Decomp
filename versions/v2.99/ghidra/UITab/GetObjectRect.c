// UITab - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o UITab__GetObjectRect (UITab_o* __this, int32_t state, const MethodInfo* method);
// RVA 0x51fde0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UITab::GetObjectRect(UITab *__this,int state,void *method)

{
  UnityEngine_Rect UVar1;
  
  UVar1 = UIControlVisible::GetSpritesRect((UIControlVisible *)__this,state,method);
  return UVar1;
}
