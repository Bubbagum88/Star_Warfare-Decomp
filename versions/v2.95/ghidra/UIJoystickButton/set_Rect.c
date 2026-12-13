// UIJoystickButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIJoystickButton__set_Rect (UIJoystickButton_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0xfa9b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIJoystickButton::set_Rect(UIJoystickButton *__this,UnityEngine_Rect value,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *method_00;
  float in_r2;
  float in_r3;
  float fVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  undefined8 uVar2;
  float in_stack_00000000;
  void *apvStack_2c [4];
  
  (__this->m_Rect).m_XMin = (float)method;
  (__this->m_Rect).m_YMin = in_r2;
  (__this->m_Rect).m_Width = in_r3;
  (__this->m_Rect).m_Height = in_stack_00000000;
  apvStack_2c[0] = method;
  fVar1 = UnityEngine.Rect::get_x(value,apvStack_2c);
  __this_00.m_YMin = (float)extraout_s1;
  __this_00.m_XMin = fVar1;
  __this_00.m_Width = (float)(int)extraout_d1;
  __this_00.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
  UnityEngine.Rect::get_width(__this_00,apvStack_2c);
  uVar2 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
  uVar2 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar2,2);
  (__this->m_Center).x = (float)uVar2;
  __this_01.m_Width = (float)(int)extraout_d1_00;
  __this_01.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
  __this_01.m_XMin = (float)(int)uVar2;
  __this_01.m_YMin = (float)(int)((ulonglong)uVar2 >> 0x20);
  fVar1 = UnityEngine.Rect::get_y(__this_01,apvStack_2c);
  __this_02.m_YMin = (float)extraout_s1_00;
  __this_02.m_XMin = fVar1;
  __this_02.m_Width = (float)(int)extraout_d1_01;
  __this_02.m_Height = (float)(int)((ulonglong)extraout_d1_01 >> 0x20);
  UnityEngine.Rect::get_height(__this_02,apvStack_2c);
  uVar2 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20);
  uVar2 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar2,2);
  (__this->m_Center).y = (float)uVar2;
  UpdatePosition(__this,method_00);
  return;
}
