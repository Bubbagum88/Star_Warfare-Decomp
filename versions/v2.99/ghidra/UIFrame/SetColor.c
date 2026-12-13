// UIFrame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFrame__SetColor (UIFrame_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x4c194c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFrame::SetColor(UIFrame *__this,UnityEngine_Color color,void *method)

{
  UIControlVisible::SetSpriteColor((UIControlVisible *)__this,0,color,method);
  return;
}
