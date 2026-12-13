// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFont__Trim (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bb5d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::Trim(UIFont *__this,void *method)

{
  int unaff_r11;
  int in_r12;
  
  if (unaff_r11 + (in_r12 >> 2) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(void **)(iRame1a01010 + 0x6c) = method;
  return;
}
