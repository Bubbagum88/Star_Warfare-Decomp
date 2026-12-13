// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__SetButton (UIDialog_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x4a7ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButton(UIDialog *__this,int buttonId,int state,UnitUI *ui,int frame,void *module,
                        void *method)

{
  void *in_stack_fffffff0;
  
  if (__this->m_ownBtn != (UIDialogButton *)0x0) {
    UIDialogButton::SetButton(__this->m_ownBtn,buttonId,state,ui,frame,module,in_stack_fffffff0);
  }
  return;
}
