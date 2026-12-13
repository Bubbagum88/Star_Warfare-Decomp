// UIDialogButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialogButton__AddButton (UIDialogButton_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x4a7c54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::AddButton
               (UIDialogButton *__this,int buttonId,int state,UnitUI *ui,int frame,int module,
               void *method)

{
  void *pvVar1;
  int in_r12;
  
  *(UIDialogButton **)state = __this;
  *(short *)buttonId = (short)__this;
  pvVar1 = ui->klass;
  *(short *)buttonId = (short)__this;
  uRame1a02009 = (undefined1)((int)__this << 4);
  *(char *)(in_r12 * 2) = (char)pvVar1;
  return;
}
