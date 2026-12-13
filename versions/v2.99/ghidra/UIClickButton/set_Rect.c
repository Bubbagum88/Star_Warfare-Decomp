// UIClickButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIClickButton__set_Rect (UIClickButton_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x497f64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIClickButton::set_Rect(UIClickButton *__this,UnityEngine_Rect value,void *method)

{
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 position;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float in_r2;
  float in_r3;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s1_00;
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
  fVar2 = (float)func_0x00ae9118(apvStack_38,0);
  fVar3 = (float)func_0x00ae9298(apvStack_38,0);
  fVar4 = (float)func_0x00ae9138(apvStack_38,0);
  fVar5 = (float)func_0x00ae92b8(apvStack_38,0);
  UVar1 = (UnityEngine_Vector2)
          func_0x00ae916c(&pvStack_40,fVar2 + fVar3 * 0.5,fVar4 + fVar5 * 0.5,0);
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,UVar1,pvStack_40);
  UVar1.y = extraout_s1;
  UVar1.x = extraout_s0;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,1,UVar1,pvStack_40);
  position.y = extraout_s1_00;
  position.x = extraout_s0_00;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,2,position,pvStack_40);
  return;
}
