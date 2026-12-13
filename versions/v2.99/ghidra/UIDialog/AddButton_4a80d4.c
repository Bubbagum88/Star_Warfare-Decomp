// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__AddButton (UIDialog_o* __this, int32_t buttonId, UnitUI_o* ui, int32_t normalFrame, int32_t normalModule, int32_t pressedFrame, int32_t pressedModule, int32_t disableFrame, int32_t disableModule, const MethodInfo* method);
// RVA 0x4a80d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::AddButton(UIDialog *__this,int buttonId,UnitUI *ui,int normalFrame,int normalModule,
                        int pressedFrame,int pressedModule,int disableFrame,int disableModule,
                        void *method)

{
  void *in_stack_ffffffe4;
  
  if (__this->m_ownBtn != (UIDialogButton *)0x0) {
    UIDialogButton::AddButton
              (__this->m_ownBtn,buttonId,ui,normalFrame,normalModule,pressedFrame,pressedModule,
               disableFrame,disableModule,in_stack_ffffffe4);
  }
  return;
}
