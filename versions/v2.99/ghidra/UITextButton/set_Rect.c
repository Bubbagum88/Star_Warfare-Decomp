// UITextButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextButton__set_Rect (UITextButton_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x522094

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::set_Rect(UITextButton *__this,UnityEngine_Rect value,void *method)

{
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 position;
  UnityEngine_Rect value_00;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  FrUIText *__this_00;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar8;
  float extraout_s3;
  float extraout_s3_00;
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  void *pvStack_58;
  undefined4 uStack_54;
  void *apvStack_50 [4];
  
  uStack_54 = 0;
  pvStack_58 = (void *)0x0;
  apvStack_50[0] = method;
  UIClickButton::set_Rect((UIClickButton *)__this,value,method);
  fVar2 = (float)func_0x00ae9118(apvStack_50,0);
  fVar3 = (float)func_0x00ae9298(apvStack_50,0);
  fVar4 = (float)func_0x00ae9138(apvStack_50,0);
  fVar5 = (float)func_0x00ae92b8(apvStack_50,0);
  UVar1 = (UnityEngine_Vector2)
          func_0x00ae916c(&pvStack_58,fVar2 + fVar3 * 0.5,fVar4 + fVar5 * 0.5,0);
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,UVar1,pvStack_58);
  UVar1.y = extraout_s1;
  UVar1.x = extraout_s0;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,1,UVar1,pvStack_58);
  position.y = extraout_s1_00;
  position.x = extraout_s0_00;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,2,position,pvStack_58);
  __this_00 = __this->m_Text;
  fVar2 = (float)func_0x00ae9118(apvStack_50,0);
  fVar4 = (__this->m_offset).x;
  fVar3 = (float)func_0x00ae9138(apvStack_50,0);
  fVar5 = (__this->m_offset).y;
  uVar6 = func_0x00ae9298(apvStack_50,0);
  uVar7 = func_0x00ae92b8(apvStack_50,0);
  uStack_5c = 0;
  uStack_60 = 0;
  uStack_64 = 0;
  pvStack_68 = (void *)0x0;
  func_0x00ae90c0(&pvStack_68,fVar2 + fVar4,fVar3 + fVar5,uVar6,uVar7,0);
  uVar6 = extraout_s0_01;
  uVar7 = extraout_s1_01;
  uVar8 = extraout_s2;
  fVar2 = extraout_s3;
  if (__this_00 == (FrUIText *)0x0) {
    func_0x00bbf674();
    uVar6 = extraout_s0_02;
    uVar7 = extraout_s1_02;
    uVar8 = extraout_s2_00;
    fVar2 = extraout_s3_00;
  }
  value_00.m_YMin = (float)uVar7;
  value_00.m_XMin = (float)uVar6;
  value_00.m_Width = (float)uVar8;
  value_00.m_Height = fVar2;
  FrUIText::set_Rect(__this_00,value_00,pvStack_68);
  return;
}
