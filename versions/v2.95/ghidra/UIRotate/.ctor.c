// UIRotate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIRotate___ctor (UIRotate_o* __this, const MethodInfo* method);
// RVA 0xfbfc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRotate::_ctor(UIRotate *__this,void *method)

{
  UnityEngine_Vector2 __this_00;
  float x;
  float y;
  float fStack_18;
  float fStack_14;
  
  UIControl::_ctor((UIControl *)__this,method);
  __this->m_FingerId = -1;
  __this->m_TouchDirection = 0.0;
  fStack_14 = 0.0;
  fStack_18 = 0.0;
  UnityEngine.Vector2::_ctor(__this_00,x,y,&fStack_18);
  (__this->m_Center).y = fStack_14;
  (__this->m_Center).x = fStack_18;
  __this->m_Rotate = false;
  __this->m_MinRotate = 0.0;
  return;
}
