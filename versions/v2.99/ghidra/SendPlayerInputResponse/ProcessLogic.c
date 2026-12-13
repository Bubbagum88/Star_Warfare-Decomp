// SendPlayerInputResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SendPlayerInputResponse__ProcessLogic (SendPlayerInputResponse_o* __this, const MethodInfo* method);
// RVA 0x1cd57c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendPlayerInputResponse::ProcessLogic(SendPlayerInputResponse *__this,void *method)

{
  int unaff_r5;
  undefined4 in_cr1;
  undefined4 in_cr12;
  
  *(undefined1 *)(unaff_r5 + 10) = 1;
  coprocessor_movefromRt(0,0,5,in_cr1,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
