// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForBoss__HandleEvent (NetStatisticsUIForBoss_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x4448e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::HandleEvent
               (NetStatisticsUIForBoss *__this,UIControl *control,int command,float wparam,
               float lparam,void *method)

{
  int in_r12;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr11;
  undefined4 in_cr14;
  undefined1 auStack_18 [4];
  
  VectorSignedToFloat(wparam - lparam * wparam,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr14);
  *(int *)((int)(auStack_18 + in_r12 * 0x10000) >> 0x20) =
       (int)(auStack_18 + in_r12 * 0x10000) >> 0x20;
  coprocessor_function(0,3,0,in_cr7,in_cr11,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
