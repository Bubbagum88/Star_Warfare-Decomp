// UIScroller - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScroller__OnMove (UIScroller_o* __this, float dx, float dy, const MethodInfo* method);
// RVA 0x427a50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::OnMove(UIScroller *__this,float dx,float dy,void *method)

{
  float in_r2;
  float fVar1;
  float fStack_20;
  float fStack_1c;
  
  if (__this->m_Dir == 1) {
    fVar1 = __this->m_ScrollerPos + in_r2;
  }
  else {
    if (__this->m_Dir != 0) goto LAB_00437a9c;
    fVar1 = __this->m_ScrollerPos + (float)method;
  }
  __this->m_ScrollerPos = fVar1;
LAB_00437a9c:
  LoopScrollerPos(__this,method);
  fStack_1c = 0.0;
  fStack_20 = 0.0;
  func_0x00ae916c(&fStack_20,method);
  (__this->m_LastMove).x = fStack_20;
  (__this->m_LastMove).y = fStack_1c;
  __this->m_FingerOn = true;
  __this->m_Moving = true;
  return;
}
