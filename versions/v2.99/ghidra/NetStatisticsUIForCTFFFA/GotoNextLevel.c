// NetStatisticsUIForCTFFFA - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForCTFFFA__GotoNextLevel (NetStatisticsUIForCTFFFA_o* __this, const MethodInfo* method);
// RVA 0x44e470

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFFFA::GotoNextLevel(NetStatisticsUIForCTFFFA *__this,void *method)

{
  int unaff_r5;
  int unaff_r6;
  
  *(short *)(unaff_r6 + 0x18) = (short)unaff_r5;
  *(short *)(unaff_r5 + 0x20) = (short)unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
