// NetStatisticsUIForCTFTDM - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForCTFTDM__Add (NetStatisticsUIForCTFTDM_o* __this, NetStatisticsUIForCTFTDM_UIPlayerScoreIcon_o* playerIcon, const MethodInfo* method);
// RVA 0x452b28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM::Add
               (NetStatisticsUIForCTFTDM *__this,
               NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *playerIcon,void *method)

{
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *in_r12;
  
  *(undefined4 *)((int)method + (int)playerIcon) = unaff_r4;
  *in_r12 = in_r3;
  in_r12[1] = unaff_r4;
  in_r12[2] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
