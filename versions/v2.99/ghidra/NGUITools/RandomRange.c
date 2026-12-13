// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t NGUITools__RandomRange (Il2CppObject* __this, int32_t min, int32_t max, const MethodInfo* method);
// RVA 0x2e625c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NGUITools::RandomRange(void *__this,int min,int max,void *method)

{
  uint unaff_r6;
  
  *(short *)(((int)unaff_r6 >> 2) + 8) = (short)__this;
  *(void **)(((int)unaff_r6 >> 2) + 0x38) = __this;
  if ((unaff_r6 & 0x3fffffff) == 0) {
    uRam00000000 = (short)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  ((undefined2 *)(unaff_r6 * 4))[1] = (short)(unaff_r6 << 2);
  *(undefined2 *)(unaff_r6 * 4) = (short)__this;
  return 0;
}
