// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UIFont__get_dynamicFontSize (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bc73c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIFont::get_dynamicFontSize(UIFont *__this,void *method)

{
  undefined1 *puVar1;
  int iVar2;
  int unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r8;
  int unaff_r11;
  uint in_r12;
  
  puVar1 = (undefined1 *)(unaff_r11 + (unaff_r4 >> 1));
  *unaff_r6 = puVar1;
  if (puVar1 == (undefined1 *)0x0) {
    *(undefined1 *)((int)unaff_r6 + 1) = 0xf5;
    iVar2 = unaff_r8 + unaff_r11 + (in_r12 >> 2 | in_r12 << 0x1e);
    *(int *)iVar2 = iVar2;
  }
  else {
    *puVar1 = (char)puVar1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
