// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIFont__References (UIFont_o* __this, UIFont_o* font, const MethodInfo* method);
// RVA 0x4bcad4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::References(UIFont *__this,UIFont *font,void *method)

{
  int unaff_r5;
  uint unaff_r6;
  uint unaff_r11;
  undefined4 in_cr13;
  undefined1 auStack_130 [288];
  
  *(short *)(unaff_r5 + 0x20) = (short)font->m_CachedPtr;
  coprocessor_store(0,in_cr13,auStack_130);
  *(uint *)(unaff_r11 & unaff_r6) = unaff_r11 & unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
