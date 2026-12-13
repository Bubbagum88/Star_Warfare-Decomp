// BMGlyph - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t BMGlyph__GetKerning (BMGlyph_o* __this, int32_t previousChar, const MethodInfo* method);
// RVA 0x250f18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMGlyph::GetKerning(BMGlyph *__this,int previousChar,void *method)

{
  int unaff_r5;
  int in_r12;
  undefined4 unaff_lr;
  
  *(BMGlyph **)method = __this;
  *(undefined4 *)method = 0xac882838;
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
