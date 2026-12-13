// UIScroller - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UIScroller__get_Diff (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x4273cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIScroller::get_Diff(UIScroller *__this,void *method)

{
  return __this->m_maxPos - __this->m_minPos;
}
