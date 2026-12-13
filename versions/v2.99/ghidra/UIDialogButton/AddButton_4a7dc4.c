// UIDialogButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialogButton__AddButton (UIDialogButton_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x4a7dc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::AddButton
               (UIDialogButton *__this,int buttonId,int state,UnitUI *ui,int frame,void *module,
               void *method)

{
  UITextButton *unaff_r5;
  void *in_r12;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  
  value.m_XMin = (float)func_0x001b6a4c();
  value.m_YMin = (float)extraout_var._0_4_;
  value.m_Width = (float)extraout_var._4_4_;
  value.m_Height = (float)extraout_var._8_4_;
  if (unaff_r5 == (UITextButton *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_00._0_4_;
    value.m_Width = (float)extraout_var_00._4_4_;
    value.m_Height = (float)extraout_var_00._8_4_;
  }
  UITextButton::set_Rect(unaff_r5,value,in_r12);
  return;
}
