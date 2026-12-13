// FrFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t FrFont__get_OffsetY (FrFont_o* __this, const MethodInfo* method);
// RVA 0x147b0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int FrFont::get_OffsetY(FrFont *__this,void *method)

{
  int in_r2;
  int iVar1;
  int unaff_r4;
  int *unaff_r7;
  
  if ((int)method << 3 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (((uint)method & 0x1fffffff) != 0) {
    iVar1 = *(int *)((int)method * 8 + 4);
    *(char *)(iVar1 + 3) = (char)*(undefined2 *)(iVar1 + 0xcd);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_r4 == -0x78) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_r7 = unaff_r4;
  unaff_r7[1] = in_r2;
  unaff_r7[2] = 0;
  unaff_r7[3] = (int)method << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
