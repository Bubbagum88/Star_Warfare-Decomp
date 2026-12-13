// StatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool StatisticsUIForBoss__UpdateCash (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x130f98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatisticsUIForBoss::UpdateCash(StatisticsUIForBoss *__this,void *method)

{
  int in_r2;
  int iVar1;
  char in_OV;
  
  iVar1 = (in_r2 >> 0x14) << 3;
  if (in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0xffe5786c(0,method,iVar1,iVar1 >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
