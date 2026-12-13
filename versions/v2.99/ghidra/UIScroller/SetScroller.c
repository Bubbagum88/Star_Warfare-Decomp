// UIScroller - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScroller__SetScroller (UIScroller_o* __this, int32_t dir, float min, float max, float spacing, const MethodInfo* method);
// RVA 0x42720c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::SetScroller
               (UIScroller *__this,int dir,float min,float max,float spacing,void *method)

{
  float in_r3;
  float in_stack_00000000;
  
  __this->m_Spacing = in_stack_00000000;
  __this->m_Dir = dir;
  __this->m_minPos = (float)method;
  __this->m_maxPos = in_r3;
  __this->m_ScrollerPos = 0.0;
  return;
}
