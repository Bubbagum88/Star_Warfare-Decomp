// UIInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIInput__UpdateLabel (UIInput_o* __this, const MethodInfo* method);
// RVA 0x402750

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::UpdateLabel(UIInput *__this,void *method)

{
  int unaff_r6;
  undefined4 in_cr14;
  
  coprocessor_loadlong(0xb,in_cr14,((uint)__this >> 8) - 0x3fc);
  *(undefined1 *)method = 0;
  *(undefined1 *)(unaff_r6 >> 2) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
