// UIScroller - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIScroller___ctor (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x8893c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::_ctor(UIScroller *__this,void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 __this_01;
  float x;
  float x_00;
  float y;
  float y_00;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  __this->m_FingerId = -1;
  fStack_18 = 0.0;
  fStack_1c = 0.0;
  UnityEngine.Vector2::_ctor(__this_00,x,y,&fStack_1c);
  (__this->m_TouchPosition).y = fStack_18;
  (__this->m_TouchPosition).x = fStack_1c;
  __this->m_Move = false;
  __this->m_FingerOn = true;
  __this->m_Loop = false;
  __this->m_Moving = false;
  __this->m_NegativeDir = true;
  __this->m_MinSpeed = 5;
  __this->m_deltaTime = 0.0;
  __this->m_beginOffsetPos = 0.0;
  __this->m_bQuickMoved = false;
  __this->m_destIndex = -1;
  fStack_20 = 0.0;
  fStack_24 = 0.0;
  UnityEngine.Vector2::_ctor(__this_01,x_00,y_00,&fStack_24);
  (__this->m_lastVelocity).x = fStack_24;
  (__this->m_lastVelocity).y = fStack_20;
  return;
}
