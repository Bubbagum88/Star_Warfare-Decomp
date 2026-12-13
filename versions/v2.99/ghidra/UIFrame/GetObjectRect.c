// UIFrame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o UIFrame__GetObjectRect (UIFrame_o* __this, const MethodInfo* method);
// RVA 0x4c181c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIFrame::GetObjectRect(UIFrame *__this,void *method)

{
  UnityEngine_Rect UVar1;
  
  UVar1 = UIControlVisible::GetSpritesRect((UIControlVisible *)__this,(int)method,(void *)0x0);
  return UVar1;
}
