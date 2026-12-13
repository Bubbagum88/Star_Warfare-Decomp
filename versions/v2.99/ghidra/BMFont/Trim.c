// BMFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BMFont__Trim (BMFont_o* __this, int32_t xMin, int32_t yMin, int32_t xMax, int32_t yMax, const MethodInfo* method);
// RVA 0x250d84

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMFont::Trim(BMFont *__this,int xMin,int yMin,int xMax,int yMax,void *method)

{
  undefined4 *unaff_r6;
  int in_r12;
  undefined4 unaff_lr;
  
  *unaff_r6 = __this;
  if ((int)__this >> 0x20 == 0) {
    *(short *)&__this->klass = (short)yMin;
    *(int *)in_r12 = in_r12;
    *(undefined4 *)(in_r12 + 4) = unaff_lr;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
