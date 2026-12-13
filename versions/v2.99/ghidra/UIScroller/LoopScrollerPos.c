// UIScroller - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScroller__LoopScrollerPos (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x427ae4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::LoopScrollerPos(UIScroller *__this,void *method)

{
  float fVar1;
  float fVar2;
  
  if (__this->m_Loop != false) {
    fVar2 = __this->m_ScrollerPos;
    fVar1 = __this->m_maxPos;
    if (fVar2 < __this->m_minPos) {
      __this->m_ScrollerPos = fVar1 + (fVar2 - __this->m_minPos);
      return;
    }
    if (fVar2 <= fVar1) {
      return;
    }
    fVar1 = (float)func_0x00112558(fVar2,fVar1);
    __this->m_ScrollerPos = fVar1;
  }
  return;
}
