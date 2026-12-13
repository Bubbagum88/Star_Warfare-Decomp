// UIScrollBar - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIScrollBar__set_foreground (UIScrollBar_o* __this, UISprite_o* value, const MethodInfo* method);
// RVA 0x36290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::set_foreground(UIScrollBar *__this,UISprite *value,void *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mFG,(UnityEngine_Object *)value,
                     (void *)0x0);
  if (bVar1) {
    __this->mFG = value;
    __this->mIsDirty = true;
  }
  return;
}
