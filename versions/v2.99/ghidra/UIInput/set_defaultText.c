// UIInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIInput__set_defaultText (UIInput_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x401e60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::set_defaultText(UIInput *__this,System_String *value,void *method)

{
  int unaff_r6;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr14;
  undefined1 auStack_90 [128];
  
  coprocessor_load(0,in_cr0,auStack_90 + 0x80);
  if (in_OV == '\0') {
    coprocessor_loadlong(0xb,in_cr14,0xe59054);
    *(undefined1 *)&value->klass = 0;
    *(undefined1 *)(unaff_r6 >> 2) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
