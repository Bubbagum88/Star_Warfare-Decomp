// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFont__set_dynamicFontStyle (UIFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4bc9f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::set_dynamicFontStyle(UIFont *__this,int value,void *method)

{
  undefined4 in_r3;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(value + 0xc);
  *puVar1 = *(undefined4 *)(value + 4);
  puVar1[1] = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
