// MantisFlyBoomerangState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisFlyBoomerangState___ctor (MantisFlyBoomerangState_o* __this, const MethodInfo* method);
// RVA 0x29274c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisFlyBoomerangState::_ctor(MantisFlyBoomerangState *__this,void *method)

{
  uint unaff_r7;
  
  if (((int)__this >> 0x1f & 1U) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((unaff_r7 & 0x40000000) == 0) {
    *(undefined1 *)(unaff_r7 * 4) = (char)(undefined1 *)(unaff_r7 * 4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
