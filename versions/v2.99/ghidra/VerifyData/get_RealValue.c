// VerifyData - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float VerifyData__get_RealValue (VerifyData_o* __this, const MethodInfo* method);
// RVA 0x2c4f00

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float VerifyData::get_RealValue(VerifyData *__this,void *method)

{
  undefined4 in_r2;
  int unaff_r5;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr9;
  
  *(int *)method = unaff_r5 << 8;
  *(undefined4 *)in_r2 = in_r2;
  uRam00000000 = 0;
  coprocessor_function(10,0xb,2,in_cr9,in_cr5,in_cr1);
  software_bkpt(0xb0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
