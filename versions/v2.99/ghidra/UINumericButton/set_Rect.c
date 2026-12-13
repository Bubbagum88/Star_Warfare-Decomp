// UINumericButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINumericButton__set_Rect (UINumericButton_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x416d1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::set_Rect(UINumericButton *__this,UnityEngine_Rect value,void *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UINumeric *__this_00;
  undefined1 extraout_var [12];
  undefined1 auVar5 [16];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  void *apvStack_58 [4];
  void *pvStack_48;
  float fStack_44;
  void *apvStack_40 [4];
  
  fStack_44 = 0.0;
  pvStack_48 = (void *)0x0;
  apvStack_40[0] = method;
  UIClickButton::set_Rect((UIClickButton *)__this,value,method);
  fVar1 = (float)func_0x00ae9118(apvStack_40,0);
  fVar2 = (float)func_0x00ae9298(apvStack_40,0);
  fVar3 = (float)func_0x00ae9138(apvStack_40,0);
  fVar4 = (float)func_0x00ae92b8(apvStack_40,0);
  auVar5._0_4_ = func_0x00ae916c(&pvStack_48,fVar1 + fVar2 * 0.5,fVar3 + fVar4 * 0.5,0);
  auVar5._4_12_ = extraout_var;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,auVar5._0_8_,pvStack_48);
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,1,auVar5._0_8_,pvStack_48);
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,2,auVar5._0_8_,pvStack_48);
  __this_00 = __this->m_num;
  value_00 = UIClickButton::get_Rect((UIClickButton *)apvStack_58,__this);
  if (__this_00 == (UINumeric *)0x0) {
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_00._0_4_;
    value_00.m_Width = (float)extraout_var_00._4_4_;
    value_00.m_Height = (float)extraout_var_00._8_4_;
  }
  UINumeric::set_Rect(__this_00,value_00,apvStack_58[0]);
  return;
}
