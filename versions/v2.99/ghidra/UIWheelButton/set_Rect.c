// UIWheelButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIWheelButton__set_Rect (UIWheelButton_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x2accb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWheelButton::set_Rect(UIWheelButton *__this,UnityEngine_Rect value,void *method)

{
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 position;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s1_00;
  void *pvStack_48;
  undefined4 uStack_44;
  void *apvStack_40 [4];
  
  uStack_44 = 0;
  pvStack_48 = (void *)0x0;
  apvStack_40[0] = method;
  UIControl::set_Rect((UIControl *)__this,value,method);
  fVar2 = (float)func_0x00ae9118(apvStack_40,0);
  fVar3 = (float)func_0x00ae9298(apvStack_40,0);
  fVar4 = (float)func_0x00ae9138(apvStack_40,0);
  fVar5 = (float)func_0x00ae92b8(apvStack_40,0);
  UVar1 = (UnityEngine_Vector2)
          func_0x00ae916c(&pvStack_48,fVar2 + fVar3 * 0.5,fVar4 + fVar5 * 0.5,0);
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,UVar1,pvStack_48);
  UVar1.y = extraout_s1;
  UVar1.x = extraout_s0;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,1,UVar1,pvStack_48);
  position.y = extraout_s1_00;
  position.x = extraout_s0_00;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,2,position,pvStack_48);
  fVar2 = (float)func_0x00ae9118(apvStack_40,0);
  fVar3 = (float)func_0x00ae9298(apvStack_40,0);
  (__this->m_Center).x = fVar2 + fVar3 * 0.5;
  fVar2 = (float)func_0x00ae9138(apvStack_40,0);
  fVar3 = (float)func_0x00ae92b8(apvStack_40,0);
  (__this->m_Center).y = fVar2 + fVar3 * 0.5;
  return;
}
