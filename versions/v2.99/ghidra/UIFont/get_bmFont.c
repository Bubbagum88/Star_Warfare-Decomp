// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// BMFont_o* UIFont__get_bmFont (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b99ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BMFont * UIFont::get_bmFont(UIFont *__this,void *method)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r8;
  int in_r12;
  
  iVar1 = in_r12 + unaff_r4;
  *(short *)(unaff_r5 + iVar1) = (short)iVar1;
  *(int *)(iVar1 + 0x50) = (int)__this << 9;
  iVar2 = *(int *)((int)__this * 0x80 + 0x44);
  *(int *)(iVar1 + 8) = (int)__this * 0x80;
  *(int *)(iVar2 + 0x50) = unaff_r8 + (iVar1 >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
