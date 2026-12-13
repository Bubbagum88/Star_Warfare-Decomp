// UIButtonOffset - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonOffset__OnHover (UIButtonOffset_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x1a93c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonOffset::OnHover(UIButtonOffset *__this,bool isOver,void *method)

{
  int unaff_r4;
  int *unaff_r6;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    *(short *)(unaff_r4 + 8) = (short)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_r6 = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
