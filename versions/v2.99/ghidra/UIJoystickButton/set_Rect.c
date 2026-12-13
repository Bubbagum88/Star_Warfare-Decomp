// UIJoystickButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIJoystickButton__set_Rect (UIJoystickButton_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x4061dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIJoystickButton::set_Rect(UIJoystickButton *__this,UnityEngine_Rect value,void *method)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  void *apvStack_30 [4];
  
  apvStack_30[0] = method;
  UIControl::set_Rect((UIControl *)__this,value,method);
  fVar1 = (float)func_0x00ae9118(apvStack_30,0);
  fVar2 = (float)func_0x00ae9298(apvStack_30,0);
  (__this->m_Center).x = fVar1 + fVar2 * 0.5;
  fVar1 = (float)func_0x00ae9138(apvStack_30,0);
  uVar3 = func_0x00ae92b8(apvStack_30,0);
  (__this->m_Center).y = fVar1 + (float)uVar3 * 0.5;
  UpdatePosition(__this,(void *)((ulonglong)uVar3 >> 0x20));
  return;
}
