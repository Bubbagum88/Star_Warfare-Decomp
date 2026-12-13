// UIFrame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFrame__SetColor (UIFrame_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x4c194c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFrame::SetColor(UIFrame *__this,UnityEngine_Color color,void *method)

{
  char *pcVar1;
  int in_r3;
  int unaff_r6;
  char unaff_r11;
  char in_r12;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  pcVar1 = (char *)(in_r3 * 4);
  if (pcVar1 == (char *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *pcVar1 = unaff_r11 + in_r12;
  *(char **)(pcVar1 + 0xc) = pcVar1;
  *(short *)(unaff_r6 * 0x40 + 8) = (short)(unaff_r6 * 0x40);
  coprocessor_function(0xd,1,6,in_cr5,in_cr0,in_cr4);
  *(void **)method = method;
  software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
