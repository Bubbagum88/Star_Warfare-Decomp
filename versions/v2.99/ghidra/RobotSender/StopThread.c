// RobotSender - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotSender__StopThread (RobotSender_o* __this, const MethodInfo* method);
// RVA 0x1b3b68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotSender::StopThread(RobotSender *__this,void *method)

{
  undefined4 unaff_r4;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,unaff_r4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
