// BMFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t BMFont__get_texWidth (BMFont_o* __this, const MethodInfo* method);
// RVA 0x2509ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMFont::get_texWidth(BMFont *__this,void *method)

{
  int *in_r2;
  int unaff_r4;
  int unaff_r5;
  int in_r12;
  undefined4 unaff_lr;
  
  if (unaff_r4 << 2 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *in_r2 = unaff_r4;
  if (unaff_r5 >> 2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((unaff_r5 >> 1 & 1U) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)in_r12 = in_r12;
  *(undefined4 *)(in_r12 + 4) = unaff_lr;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
