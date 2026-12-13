// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForSurvival__SetMonsterCashVisible (NetStatisticsUIForSurvival_o* __this, bool visible, const MethodInfo* method);
// RVA 0x45bec4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::SetMonsterCashVisible
               (NetStatisticsUIForSurvival *__this,bool visible,void *method)

{
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr14;
  
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr14);
  coprocessor_movefromRt(10,1,1,in_cr8,in_cr4);
  coprocessor_store(0,in_cr4,unaff_r6 + 0x250);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
