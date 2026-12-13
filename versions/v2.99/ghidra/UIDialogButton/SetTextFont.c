// UIDialogButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialogButton__SetTextFont (UIDialogButton_o* __this, int32_t buttonId, System_String_o* font, const MethodInfo* method);
// RVA 0x4a8818

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetTextFont
               (UIDialogButton *__this,int buttonId,System_String *font,void *method)

{
  UITextButton *__this_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  
  __this_00 = *(UITextButton **)((int)method + 4);
  value.m_XMin = (float)func_0x001b6a4c(__this,buttonId,*(undefined4 *)method,0,0xe1a05000);
  value.m_YMin = (float)extraout_var._0_4_;
  value.m_Width = (float)extraout_var._4_4_;
  value.m_Height = (float)extraout_var._8_4_;
  if (__this_00 == (UITextButton *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_00._0_4_;
    value.m_Width = (float)extraout_var_00._4_4_;
    value.m_Height = (float)extraout_var_00._8_4_;
  }
  UITextButton::set_Rect(__this_00,value,SetTextFont + 6);
  return;
}
