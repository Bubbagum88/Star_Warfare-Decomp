// SendFlagTimeResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SendFlagTimeResponse__ProcessLogic (SendFlagTimeResponse_o* __this, const MethodInfo* method);
// RVA 0x1cd1bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendFlagTimeResponse::ProcessLogic(SendFlagTimeResponse *__this,void *method)

{
  int in_r2;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr8;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
  coprocessor_movefromRt(0,0,5,in_cr2,in_cr8);
  *(short *)(in_r2 + 0x18) = (short)in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
