// UIAtlas - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAtlas__MarkAsDirty (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x1a1400

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001b19de) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAtlas::MarkAsDirty(UIAtlas *__this,void *method)

{
  int in_r2;
  undefined4 in_r3;
  undefined4 unaff_r5;
  undefined4 *in_r12;
  char in_OV;
  
  if (in_r2 << 7 < 0 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *in_r12 = 0;
  in_r12[1] = in_r2;
  in_r12[2] = in_r3;
  in_r12[3] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
