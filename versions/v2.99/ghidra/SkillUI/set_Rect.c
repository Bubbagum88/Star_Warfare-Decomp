// SkillUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SkillUI__set_Rect (SkillUI_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x1d6490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SkillUI::set_Rect(SkillUI *__this,UnityEngine_Rect value,void *method)

{
  UIClickButton *__this_00;
  UIImage *__this_01;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  
  UIControl::set_Rect((UIControl *)__this,value,method);
  __this_00 = __this->powerUpBtn;
  if (__this_00 == (UIClickButton *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  UIClickButton::set_Rect(__this_00,value,method);
  __this_01 = __this->powerUpEnableImg;
  if (__this_01 == (UIImage *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_00._0_4_;
    value.m_Width = (float)extraout_var_00._4_4_;
    value.m_Height = (float)extraout_var_00._8_4_;
  }
  UIImage::set_Rect(__this_01,value,method);
  return;
}
