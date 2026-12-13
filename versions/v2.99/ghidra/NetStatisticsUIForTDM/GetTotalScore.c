// NetStatisticsUIForTDM - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t NetStatisticsUIForTDM__GetTotalScore (NetStatisticsUIForTDM_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x462a28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForTDM::GetTotalScore(NetStatisticsUIForTDM *__this,Player *pl,void *method)

{
  int unaff_r7;
  char in_NG;
  undefined4 in_cr8;
  undefined4 in_cr11;
  
  if (in_NG == '\0') {
    coprocessor_movefromRt(0,3,4,in_cr8,in_cr11);
    *(short *)((*(ushort *)((int)&pl->monitor + 2) & 0x1a000006) + unaff_r7) = (short)unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
