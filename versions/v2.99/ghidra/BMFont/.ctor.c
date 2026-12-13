// BMFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BMFont___ctor (BMFont_o* __this, const MethodInfo* method);
// RVA 0x250888

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMFont::_ctor(BMFont *__this,void *method)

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
