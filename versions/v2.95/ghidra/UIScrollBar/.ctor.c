// UIScrollBar - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIScrollBar___ctor (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x360b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::_ctor(UIScrollBar *__this,void *method)

{
  float fStack_14;
  float fStack_10;
  
  __this->mSize = 1.0;
  UnityEngine.Vector2::get_zero(&fStack_14,(void *)0x0);
  (__this->mScreenPos).x = fStack_14;
  (__this->mScreenPos).y = fStack_10;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
