// UIMove - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIMove___ctor (UIMove_o* __this, const MethodInfo* method);
// RVA 0xfb7b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMove::_ctor(UIMove *__this,void *method)

{
  UnityEngine_Vector2 __this_00;
  float x;
  float y;
  float fStack_18;
  float fStack_14;
  
  UIControl::_ctor((UIControl *)__this,method);
  __this->m_FingerId = -1;
  fStack_14 = 0.0;
  fStack_18 = 0.0;
  UnityEngine.Vector2::_ctor(__this_00,x,y,&fStack_18);
  (__this->m_TouchPosition).x = fStack_18;
  (__this->m_TouchPosition).y = fStack_14;
  __this->m_Move = false;
  return;
}
