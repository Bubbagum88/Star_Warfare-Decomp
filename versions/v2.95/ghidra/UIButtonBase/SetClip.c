// UIButtonBase - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonBase__SetClip (UIButtonBase_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0xf9f4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::SetClip(UIButtonBase *__this,UnityEngine_Rect clip_rect,void *method)

{
  UIControlVisible::SetClip((UIControlVisible *)__this,clip_rect,method);
  if (__this->m_HoverSprite != (UISpriteX *)0x0) {
    UISpriteX::SetClip(__this->m_HoverSprite,clip_rect,method);
  }
  return;
}
