// NetStatisticsUIForFFA - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForFFA__RestartGame (NetStatisticsUIForFFA_o* __this, const MethodInfo* method);
// RVA 0x4573f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA::RestartGame(NetStatisticsUIForFFA *__this,void *method)

{
  int in_r3;
  int unaff_r4;
  undefined4 unaff_r7;
  
  *(undefined4 *)(unaff_r4 * 0x400 + 0x14) = unaff_r7;
  *(int *)((int)method * 2) = unaff_r4;
  *(int *)(in_r3 + (int)method) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
