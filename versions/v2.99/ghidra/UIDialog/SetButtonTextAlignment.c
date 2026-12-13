// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__SetButtonTextAlignment (UIDialog_o* __this, int32_t buttonId, int32_t type, const MethodInfo* method);
// RVA 0x4a8884

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButtonTextAlignment(UIDialog *__this,int buttonId,int type,void *method)

{
  undefined4 uVar1;
  undefined1 *unaff_r7;
  int in_r12;
  
  uVar1 = *(undefined4 *)method;
  *(short *)buttonId = (short)((int)__this << 1);
  *unaff_r7 = (char)((int)__this << 5);
  *(char *)(in_r12 * 2) = (char)uVar1;
  return;
}
