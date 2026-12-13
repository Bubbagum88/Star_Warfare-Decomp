// EmptyWaitVSRebirth - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EmptyWaitVSRebirth__WaitVSRebirthStart (EmptyWaitVSRebirth_o* __this, const MethodInfo* method);
// RVA 0x21a768

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmptyWaitVSRebirth::WaitVSRebirthStart(EmptyWaitVSRebirth *__this,void *method)

{
  int unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr12;
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d31;
  
  uVar1 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uVar1 = VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  uVar1 = VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  coprocessor_function(0,0,6,in_cr1,in_cr0,in_cr12);
  *(void **)(unaff_r6 + unaff_r7) = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
