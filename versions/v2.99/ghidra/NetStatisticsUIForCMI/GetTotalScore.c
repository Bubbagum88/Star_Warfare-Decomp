// NetStatisticsUIForCMI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t NetStatisticsUIForCMI__GetTotalScore (NetStatisticsUIForCMI_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x449604

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForCMI::GetTotalScore(NetStatisticsUIForCMI *__this,Player *pl,void *method)

{
  short sVar1;
  short unaff_r5;
  int unaff_r7;
  undefined1 auStack_10 [8];
  
  sVar1 = (short)auStack_10 + unaff_r5;
  *(undefined2 *)((int)method + 0x12) = 0x7030;
  *(short *)(unaff_r7 + 0x10) = sVar1;
  *(short *)((int)method + 0x10) = sVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
