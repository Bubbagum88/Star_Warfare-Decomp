// UIButtonBase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonBase__AddObject (UIButtonBase_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x1a6ad4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::AddObject(UIButtonBase *__this,int state,UnitUI *ui,int frame,void *method)

{
  undefined1 unaff_r4;
  uint unaff_r5;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr14;
  
  *(undefined1 *)frame = unaff_r4;
  coprocessor_function2(0xb,9,0,in_cr14,in_cr5,in_cr4);
  uRam00000000 = 0;
  if ((unaff_r5 & 0x3fffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
