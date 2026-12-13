// VerifyData - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float VerifyData__get_VerifyValue (VerifyData_o* __this, const MethodInfo* method);
// RVA 0x2c4f08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float VerifyData::get_VerifyValue(VerifyData *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_r2;
  undefined4 uVar3;
  int in_r3;
  undefined4 unaff_r6;
  undefined4 uVar4;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  
  *(int *)(in_r2 + (int)method) = in_r3 << 1;
  uVar1 = unaff_r9[1];
  uVar2 = unaff_r9[2];
  uVar3 = unaff_r9[3];
  uVar4 = unaff_r9[4];
  *unaff_r8 = *unaff_r9;
  unaff_r8[1] = uVar1;
  unaff_r8[2] = uVar2;
  unaff_r8[3] = uVar3;
  unaff_r8[4] = unaff_r6;
  unaff_r8[5] = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
