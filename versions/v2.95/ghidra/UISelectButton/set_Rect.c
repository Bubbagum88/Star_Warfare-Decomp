// UISelectButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISelectButton__set_Rect (UISelectButton_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0xea668

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISelectButton::set_Rect(UISelectButton *__this,UnityEngine_Rect value,void *method)

{
  UnityEngine_Vector2 position;
  UnityEngine_Vector2 position_00;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Vector2 UVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  float in_r2;
  float in_r3;
  float fVar2;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined8 uVar3;
  undefined8 uVar4;
  float in_stack_00000000;
  void *pvStack_40;
  undefined4 uStack_3c;
  void *apvStack_38 [4];
  
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  (__this->m_Rect).m_XMin = (float)method;
  (__this->m_Rect).m_YMin = in_r2;
  (__this->m_Rect).m_Width = in_r3;
  (__this->m_Rect).m_Height = in_stack_00000000;
  apvStack_38[0] = method;
  fVar2 = UnityEngine.Rect::get_x(value,apvStack_38);
  __this_00.m_YMin = (float)extraout_s1;
  __this_00.m_XMin = fVar2;
  __this_00.m_Width = (float)extraout_s2;
  __this_00.m_Height = extraout_s3;
  fVar2 = UnityEngine.Rect::get_width(__this_00,apvStack_38);
  __this_01.m_YMin = (float)extraout_s1_00;
  __this_01.m_XMin = fVar2;
  __this_01.m_Width = (float)extraout_s2_00;
  __this_01.m_Height = extraout_s3_00;
  fVar2 = UnityEngine.Rect::get_y(__this_01,apvStack_38);
  __this_02.m_YMin = (float)extraout_s1_01;
  __this_02.m_XMin = fVar2;
  __this_02.m_Width = (float)extraout_s2_01;
  __this_02.m_Height = extraout_s3_01;
  UnityEngine.Rect::get_height(__this_02,apvStack_38);
  uVar4 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
  uVar3 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20);
  UVar1 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar4,2);
  uVar3 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar3,2);
  UnityEngine.Vector2::_ctor(UVar1,(float)uVar3,(float)((ulonglong)uVar3 >> 0x20),&pvStack_40);
  UVar1.y = extraout_s1_02;
  UVar1.x = extraout_s0;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,UVar1,pvStack_40);
  position.y = extraout_s1_03;
  position.x = extraout_s0_00;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,1,position,pvStack_40);
  position_00.y = extraout_s1_04;
  position_00.x = extraout_s0_01;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,2,position_00,pvStack_40);
  return;
}
