// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UIFont__get_texHeight (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b9b50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIFont::get_texHeight(UIFont *__this,void *method)

{
  undefined4 in_r2;
  int iVar1;
  int in_r3;
  int unaff_r6;
  int unaff_r8;
  
  *(undefined4 *)(unaff_r6 + 0x50) = in_r2;
  iVar1 = *(int *)(in_r3 + 0x44);
  *(int *)(unaff_r6 + 8) = in_r3;
  *(int *)(iVar1 + 0x50) = (int)&__this->klass + unaff_r8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
