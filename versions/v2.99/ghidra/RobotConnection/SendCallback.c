// RobotConnection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotConnection__SendCallback (RobotConnection_o* __this, System_IAsyncResult_o* iar, const MethodInfo* method);
// RVA 0x39d460

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotConnection::SendCallback(RobotConnection *__this,void *iar,void *method)

{
  int unaff_r8;
  undefined4 in_cr0;
  
  coprocessor_storelong(0,in_cr0,unaff_r8 + -0x2a0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
