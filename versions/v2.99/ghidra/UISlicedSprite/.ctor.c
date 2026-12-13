// UISlicedSprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISlicedSprite___ctor (UISlicedSprite_o* __this, const MethodInfo* method);
// RVA 0x428510

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlicedSprite::_ctor(UISlicedSprite *__this,void *method)

{
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (cRam00e73159 == '\0') {
    func_0x00b9583c(0x2ea8,0);
    cRam00e73159 = '\x01';
  }
  __this->mFillCenter = true;
  __this->mFillDirection = 4;
  __this->mFillAmount = 1.0;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_one(&fStack_1c,(void *)0x0);
  (__this->mScale).x = fStack_1c;
  (__this->mScale).y = fStack_18;
  (__this->mScale).z = fStack_14;
  UIWidget::_ctor((UIWidget *)__this,(void *)0x0);
  return;
}
