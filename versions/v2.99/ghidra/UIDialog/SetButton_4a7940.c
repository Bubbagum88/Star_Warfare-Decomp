// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__SetButton (UIDialog_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x4a7940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButton(UIDialog *__this,int buttonId,int state,UnitUI *ui,int frame,int module,
                        void *method)

{
  undefined4 uVar1;
  int unaff_r5;
  undefined1 *unaff_r7;
  int in_r12;
  
  *(short *)buttonId = (short)in_r12;
  uVar1 = *(undefined4 *)(unaff_r5 + -6);
  *(short *)buttonId = (short)in_r12;
  *unaff_r7 = (char)(in_r12 << 4);
  *(char *)(in_r12 * 2) = (char)uVar1;
  return;
}
