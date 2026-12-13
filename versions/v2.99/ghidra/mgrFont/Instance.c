// mgrFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// mgrFont_o* mgrFont__Instance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x29d77c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

mgrFont * mgrFont::Instance(void *__this,void *method)

{
  int iVar1;
  int unaff_r7;
  
  *(char *)(unaff_r7 * 4 + 0x12) = (char)__this;
  iVar1 = (unaff_r7 + -0xf4) * 4 >> 0x20;
  *(int *)(iVar1 * 2) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
