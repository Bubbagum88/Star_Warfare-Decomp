// UIButtonBase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o UIButtonBase__GetObjectRect (UIButtonBase_o* __this, int32_t state, const MethodInfo* method);
// RVA 0x1a6a4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIButtonBase::GetObjectRect(UIButtonBase *__this,int state,void *method)

{
  UnityEngine_Rect UVar1;
  
  UVar1 = UIControlVisible::GetSpritesRect((UIControlVisible *)__this,state,method);
  return UVar1;
}
