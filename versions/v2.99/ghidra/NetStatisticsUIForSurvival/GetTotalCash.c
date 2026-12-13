// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t NetStatisticsUIForSurvival__GetTotalCash (NetStatisticsUIForSurvival_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x45ecbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForSurvival::GetTotalCash
              (NetStatisticsUIForSurvival *__this,Player *pl,void *method)

{
  int in_r3;
  uint unaff_r4;
  
  *(short *)&pl->weaponList = (short)*(undefined4 *)((in_r3 >> (unaff_r4 & 0xff)) + 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
