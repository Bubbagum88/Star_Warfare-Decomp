// UIButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIButton__get_isEnabled (UIButton_o* __this, const MethodInfo* method);
// RVA 0x1a5ec0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIButton::get_isEnabled(UIButton *__this,void *method)

{
  undefined4 in_r2;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  _UNK_00cbc48b = unaff_r6;
                    /* WARNING: Read-only address (ram,0x00cbc48b) is written */
  *(undefined4 *)method = in_r2;
  *(undefined4 *)((int)method + 4) = unaff_r6;
  *(undefined4 *)((int)method + 8) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
