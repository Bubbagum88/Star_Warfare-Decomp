// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForBoss__SetPickupCashVisible (NetStatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x4428c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::SetPickupCashVisible
               (NetStatisticsUIForBoss *__this,bool visible,void *method)

{
  int unaff_r4;
  int unaff_r7;
  
  *(char *)(unaff_r4 * 5) = (char)unaff_r4;
  *(char *)((uint)visible + unaff_r7) = (char)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
