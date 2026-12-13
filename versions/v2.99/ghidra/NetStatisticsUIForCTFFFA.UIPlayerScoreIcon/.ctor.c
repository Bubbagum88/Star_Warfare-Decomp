// NetStatisticsUIForCTFFFA.UIPlayerScoreIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForCTFFFA_UIPlayerScoreIcon___ctor (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon_o* __this, const MethodInfo* method);
// RVA 0x44d41c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::_ctor
               (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *__this,void *method)

{
  code *in_r2;
  undefined4 extraout_r2;
  int in_r3;
  uint extraout_r3;
  int unaff_r7;
  undefined4 *extraout_r12;
  
  *(short *)(unaff_r7 + 0x3c) = (short)((int)__this >> 0x1f);
  (*in_r2)();
  *extraout_r12 = extraout_r2;
  extraout_r12[1] = extraout_r3;
  extraout_r12[2] = in_r3 << 2;
  extraout_r12[3] = extraout_r12;
  extraout_r12[4] = 0x45e803;
  *(char *)(extraout_r3 * 4 + (extraout_r3 >> 8)) = (char)(extraout_r3 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
