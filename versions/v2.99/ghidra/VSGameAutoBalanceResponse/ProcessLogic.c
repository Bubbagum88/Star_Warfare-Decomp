// VSGameAutoBalanceResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VSGameAutoBalanceResponse__ProcessLogic (VSGameAutoBalanceResponse_o* __this, const MethodInfo* method);
// RVA 0x2cb0b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSGameAutoBalanceResponse::ProcessLogic(VSGameAutoBalanceResponse *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr14;
  undefined1 auStack_90 [128];
  
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  coprocessor_load(8,in_cr8,auStack_90 + 0x80);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
