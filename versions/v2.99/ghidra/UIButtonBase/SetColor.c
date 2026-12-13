// UIButtonBase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonBase__SetColor (UIButtonBase_o* __this, int32_t state, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x1a6b5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::SetColor(UIButtonBase *__this,int state,UnityEngine_Color color,void *method)

{
  UIControlVisible::SetSpriteColor((UIControlVisible *)__this,state,color,method);
  return;
}
