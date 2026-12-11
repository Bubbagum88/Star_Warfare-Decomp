// DampedVibration - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void DampedVibration___ctor (DampedVibration_o* __this, const MethodInfo* method);
// RVA 0x3538f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DampedVibration::_ctor(DampedVibration *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// float DampedVibration__CalculateDistance (DampedVibration_o* __this, float time, const MethodInfo* method);
// RVA 0x35390c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float DampedVibration::CalculateDistance(DampedVibration *__this,float time,void *method)

{
  int unaff_r6;
  
  if (unaff_r6 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uRame8bd889c = 0xe8bd8830;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float DampedVibration__CalculateZeroTime (DampedVibration_o* __this, int32_t n, const MethodInfo* method);
// RVA 0x3539e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float DampedVibration::CalculateZeroTime(DampedVibration *__this,int n,void *method)

{
  uint uVar1;
  int *piVar2;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr12;
  undefined8 in_d20;
  undefined8 in_d28;
  
  piVar2 = (int *)((int)method * 0x100);
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr12);
  if ((int)uVar1 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
    method = piVar2;
  }
  *piVar2 = (int)method;
  piVar2[1] = in_r3;
  piVar2[2] = unaff_r4;
  piVar2[3] = unaff_r7;
  VectorAdd(in_d20,in_d28,4,1);
  coprocessor_load(0,in_cr0,unaff_r8);
  *(char *)((unaff_r8 & 0xac) + 0xc) = (char)(unaff_r8 & 0xac);
  *(char *)((unaff_r5 + -0x98) * 0x1000) = (char)in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



