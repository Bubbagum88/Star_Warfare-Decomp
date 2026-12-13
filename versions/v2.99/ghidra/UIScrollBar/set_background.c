// UIScrollBar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScrollBar__set_background (UIScrollBar_o* __this, UISprite_o* value, const MethodInfo* method);
// RVA 0x424b54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::set_background(UIScrollBar *__this,UISprite *value,void *method)

{
  bool bVar1;
  UISprite *x;
  
  if (cRam00e72e19 == '\0') {
    func_0x00b9583c(0x2e14);
    cRam00e72e19 = '\x01';
  }
  x = __this->mBG;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)value,(void *)0x0);
  if (bVar1) {
    __this->mBG = value;
    __this->mIsDirty = true;
  }
  return;
}
