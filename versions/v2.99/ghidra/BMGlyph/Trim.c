// BMGlyph - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BMGlyph__Trim (BMGlyph_o* __this, int32_t xMin, int32_t yMin, int32_t xMax, int32_t yMax, const MethodInfo* method);
// RVA 0x250e84

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMGlyph::Trim(BMGlyph *__this,int xMin,int yMin,int xMax,int yMax,void *method)

{
  int unaff_r5;
  int in_r12;
  undefined4 unaff_lr;
  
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
