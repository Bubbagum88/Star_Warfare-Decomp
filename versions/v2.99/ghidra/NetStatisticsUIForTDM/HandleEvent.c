// NetStatisticsUIForTDM - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForTDM__HandleEvent (NetStatisticsUIForTDM_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x4637a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::HandleEvent
               (NetStatisticsUIForTDM *__this,UIControl *control,int command,float wparam,
               float lparam,void *method)

{
  int unaff_r5;
  
  *(int *)(unaff_r5 + 0xc) = (int)control >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
