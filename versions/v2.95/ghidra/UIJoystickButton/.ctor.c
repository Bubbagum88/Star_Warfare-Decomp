// UIJoystickButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIJoystickButton___ctor (UIJoystickButton_o* __this, const MethodInfo* method);
// RVA 0xfa95c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIJoystickButton::_ctor(UIJoystickButton *__this,void *method)

{
  void *method_00;
  UnityEngine_Vector2 __this_00;
  float x;
  float y;
  float fStack_18;
  float fStack_14;
  
  UIControl::_ctor((UIControl *)__this,method);
  __this->m_SpriteSet = (void *)0x0;
  UIControlVisible::CreateSprite((UIControlVisible *)__this,3,method_00);
  __this->m_State = 0;
  __this->m_FingerId = -1;
  fStack_14 = 0.0;
  fStack_18 = 0.0;
  UnityEngine.Vector2::_ctor(__this_00,x,y,&fStack_18);
  (__this->m_Center).x = fStack_18;
  (__this->m_Center).y = fStack_14;
  __this->m_Direction = 0.0;
  __this->m_Distance = 0.0;
  __this->m_MinDistance = -1.0;
  __this->m_MaxDistance = -1.0;
  return;
}
