// NetStatisticsUIForVIP - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForVIP__Add (NetStatisticsUIForVIP_o* __this, NetStatisticsUIForVIP_UIPlayerScoreIcon_o* playerIcon, const MethodInfo* method);
// RVA 0x2dd68c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForVIP::Add
               (NetStatisticsUIForVIP *__this,NetStatisticsUIForVIP_UIPlayerScoreIcon *playerIcon,
               void *method)

{
  undefined4 unaff_r4;
  
  *(undefined4 *)((int)method + (int)playerIcon) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
