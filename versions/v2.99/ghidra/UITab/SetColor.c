// UITab - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITab__SetColor (UITab_o* __this, int32_t state, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x51fef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::SetColor(UITab *__this,int state,UnityEngine_Color color,void *method)

{
  UIControlVisible::SetSpriteColor((UIControlVisible *)__this,state,color,method);
  return;
}
