// NetStatisticsUIBase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIBase__HandleEvent (NetStatisticsUIBase_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x43ce6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase::HandleEvent
               (NetStatisticsUIBase *__this,UIControl *control,int command,float wparam,float lparam
               ,void *method)

{
  int unaff_r4;
  int unaff_r10;
  int in_r12;
  undefined1 auStack_a [2];
  
  if (auStack_a + unaff_r10 + unaff_r4 + -6 == (undefined1 *)0x0) {
    iRam00000004 = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (auStack_a + (in_r12 >> 1) + -6 == (undefined1 *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  (auStack_a + (in_r12 >> 1) + -6)[*(int *)(command + 4)] = (char)*(int *)(command + 4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
