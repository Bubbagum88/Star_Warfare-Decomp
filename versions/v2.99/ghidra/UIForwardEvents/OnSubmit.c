// UIForwardEvents - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIForwardEvents__OnSubmit (UIForwardEvents_o* __this, const MethodInfo* method);
// RVA 0x4c15ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::OnSubmit(UIForwardEvents *__this,void *method)

{
  char *in_r2;
  int unaff_r6;
  char unaff_r11;
  char in_r12;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  if (in_r2 == (char *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *in_r2 = unaff_r11 + in_r12;
  *(char **)(in_r2 + 0xc) = in_r2;
  *(short *)(unaff_r6 * 0x40 + 8) = (short)(unaff_r6 * 0x40);
  coprocessor_function(0xd,1,6,in_cr5,in_cr0,in_cr4);
  *(void **)method = method;
  software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
