// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UILabel__get_maxLineCount (UILabel_o* __this, const MethodInfo* method);
// RVA 0x406d98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UILabel::get_maxLineCount(UILabel *__this,void *method)

{
  int in_r2;
  int *in_r3;
  int unaff_r5;
  int unaff_r7;
  int *unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr14;
  undefined1 uStack00000000;
  
  *(int *)(unaff_r5 + (int)method) = unaff_r7 << 1;
  *unaff_lr = -in_r2;
  coprocessor_load(0,in_cr0,&uStack00000000);
  coprocessor_load(0xb,in_cr14,*in_r3 + 0x3fc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
