// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForBoss__CalcCash (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x4435d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::CalcCash(NetStatisticsUIForBoss *__this,void *method)

{
  undefined4 unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr9;
  
  *(char *)method = (char)((int)unaff_r6 >> 0x1f);
  coprocessor_moveto(0,0,0,unaff_r6,in_cr9,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
