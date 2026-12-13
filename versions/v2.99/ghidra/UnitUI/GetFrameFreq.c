// UnitUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UnitUI__GetFrameFreq (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0x2b2c1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UnitUI::GetFrameFreq(UnitUI *__this,int aIndex,int fIndex,void *method)

{
  uint unaff_r6;
  int unaff_r7;
  
  if ((unaff_r6 & 0x40000000) == 0 || (unaff_r6 & 0x3fffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (SCARRY4((int)method,6)) {
    return unaff_r7 * 4 + -0x83;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
