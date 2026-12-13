// BMFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t BMFont__get_baseOffset (BMFont_o* __this, const MethodInfo* method);
// RVA 0x2509dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMFont::get_baseOffset(BMFont *__this,void *method)

{
  int *in_r2;
  int unaff_r5;
  int unaff_r7;
  int in_r12;
  undefined4 unaff_lr;
  
  do {
    __this = (BMFont *)((int)__this >> 0x20);
    if (unaff_r7 << 2 < 0 == SBORROW4((int)in_r2,0xe0)) {
      *in_r2 = unaff_r7 << 2;
      break;
    }
  } while (__this == (BMFont *)0x0 || (int)__this < 0 != SBORROW4((int)in_r2,0xe0));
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
