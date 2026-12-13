// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFont__set_atlas (UIFont_o* __this, UIAtlas_o* value, const MethodInfo* method);
// RVA 0x4b9ea8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004cb57a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::set_atlas(UIFont *__this,UIAtlas *value,void *method)

{
  undefined4 *unaff_r6;
  int unaff_r7;
  
  *unaff_r6 = __this;
  *(char *)(unaff_r7 + 0x12) = (char)(unaff_r7 << 1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
