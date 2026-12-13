// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* UIFont__WrapText (UIFont_o* __this, System_String_o* text, float maxWidth, int32_t maxLineCount, bool encoding, const MethodInfo* method);
// RVA 0x4be7ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
UIFont::WrapText(UIFont *__this,System_String *text,float maxWidth,int maxLineCount,bool encoding,
                void *method)

{
  int unaff_r6;
  char *unaff_r7;
  uint unaff_r8;
  char unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr10;
  
  *(int *)(unaff_r6 + 0x58) = unaff_r6;
  *unaff_r7 = (unaff_r11 + (char)(unaff_r8 >> 2) + '\x06') * '\x10';
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_function(3,1,3,in_cr0,in_cr0,in_cr10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
