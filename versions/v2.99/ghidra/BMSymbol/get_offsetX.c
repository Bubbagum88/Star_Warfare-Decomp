// BMSymbol - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t BMSymbol__get_offsetX (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x2511fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMSymbol::get_offsetX(BMSymbol *__this,void *method)

{
  int *in_r2;
  BMSymbol *in_r3;
  int unaff_r5;
  int unaff_r7;
  int in_r12;
  undefined4 unaff_lr;
  char in_OV;
  
  do {
    __this = (BMSymbol *)((int)__this >> 0x20);
    if (in_r3 != (BMSymbol *)0x0 && (int)in_r3 < 0 == (bool)in_OV) goto LAB_00260f66;
    in_OV = SBORROW4((int)in_r2,0xe0);
    in_r3 = __this;
  } while (unaff_r7 << 2 < 0 != (bool)in_OV);
  *in_r2 = unaff_r7 << 2;
LAB_00260f66:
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
