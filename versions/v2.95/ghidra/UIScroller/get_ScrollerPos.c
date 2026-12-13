// UIScroller - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float UIScroller__get_ScrollerPos (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88a7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIScroller::get_ScrollerPos(UIScroller *__this,void *method)

{
  float in_s0;
  float fVar1;
  float in_s1;
  float in_s2;
  
  fVar1 = UnityEngine.Mathf::Clamp((void *)0x0,in_s0,in_s1,in_s2,(void *)__this->m_ScrollerPos);
  return fVar1;
}
