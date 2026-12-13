// UIDialogButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialogButton___ctor (UIDialogButton_o* __this, const MethodInfo* method);
// RVA 0x4a94d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::_ctor(UIDialogButton *__this,void *method)

{
  int in_r2;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  char in_OV;
  undefined4 in_cr15;
  undefined1 uStack000000dc;
  
  coprocessor_store(0xf,in_cr15,&uStack000000dc);
  if (in_r2 << 2 == 0 || in_r2 << 2 < 0 != (bool)in_OV) {
    *(int *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 2)) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(in_r2 + in_r3 * 4) = (char)*(undefined2 *)(in_r2 + 0x1a);
  *(int *)in_r3 = in_r3;
  *(int *)(in_r3 + 4) = in_r2 << 2;
  do {
    *(undefined1 *)(unaff_r5 << 3) = (char)(undefined1 *)(unaff_r5 << 3);
  } while( true );
}
