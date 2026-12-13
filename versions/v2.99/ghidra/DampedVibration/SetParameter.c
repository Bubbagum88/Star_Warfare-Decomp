// DampedVibration - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DampedVibration__SetParameter (DampedVibration_o* __this, float A, float beta, float omega, float alpha, const MethodInfo* method);
// RVA 0x3538f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DampedVibration::SetParameter
               (DampedVibration *__this,float A,float beta,float omega,float alpha,void *method)

{
  int *piVar1;
  int *in_r2;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  char in_OV;
  undefined4 in_cr0;
  undefined8 in_d20;
  undefined8 in_d28;
  
  coprocessor_store(0,in_cr0,((uint)__this >> 8) + 0x20);
  piVar1 = (int *)(unaff_r7 >> 0x20);
  if ((int)piVar1 < 0 != (bool)in_OV) {
    in_r2 = piVar1;
  }
  *piVar1 = (int)in_r2;
  piVar1[1] = in_r3;
  piVar1[2] = unaff_r4;
  piVar1[3] = unaff_r7;
  VectorAdd(in_d20,in_d28,4,1);
  coprocessor_load(0,in_cr0,unaff_r8);
  *(char *)((unaff_r8 & 0xac) + 0xc) = (char)(unaff_r8 & 0xac);
  *(char *)((unaff_r5 + -0x98) * 0x1000) = (char)in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
