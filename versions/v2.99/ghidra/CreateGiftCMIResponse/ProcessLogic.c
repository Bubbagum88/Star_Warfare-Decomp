// CreateGiftCMIResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CreateGiftCMIResponse__ProcessLogic (CreateGiftCMIResponse_o* __this, const MethodInfo* method);
// RVA 0x269de0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateGiftCMIResponse::ProcessLogic(CreateGiftCMIResponse *__this,void *method)

{
  undefined2 in_r2;
  int unaff_r6;
  undefined8 uVar1;
  undefined8 in_d26;
  undefined8 in_d28;
  undefined1 uStack000000bc;
  
  *(CreateGiftCMIResponse **)(&uStack000000bc + unaff_r6) = __this;
  uVar1 = VectorAdd(in_d28,in_d26,2,1);
  SatQ(uVar1,2,1);
  uRamebffa5e4 = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
