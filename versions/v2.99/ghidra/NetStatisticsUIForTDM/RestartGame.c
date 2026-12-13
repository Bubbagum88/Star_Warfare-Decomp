// NetStatisticsUIForTDM - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForTDM__RestartGame (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x463368

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::RestartGame(NetStatisticsUIForTDM *__this,void *method)

{
  int in_r3;
  char in_CY;
  
  if (in_CY == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Could not recover jumptable at 0x00474452. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(in_r3 + 4))(4);
  return;
}
