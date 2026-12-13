// UIFrame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFrame__set_Rect (UIFrame_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x4c19a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFrame::set_Rect(UIFrame *__this,UnityEngine_Rect value,void *method)

{
  UnityEngine_Vector2 position;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float in_r2;
  float in_r3;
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
  fVar1 = (float)func_0x00ae9118(apvStack_38,0);
  fVar2 = (float)func_0x00ae9298(apvStack_38,0);
  fVar3 = (float)func_0x00ae9138(apvStack_38,0);
  fVar4 = (float)func_0x00ae92b8(apvStack_38,0);
  position = (UnityEngine_Vector2)
             func_0x00ae916c(&pvStack_40,fVar1 + fVar2 * 0.5,fVar3 + fVar4 * 0.5,0);
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,position,pvStack_40);
  return;
}
