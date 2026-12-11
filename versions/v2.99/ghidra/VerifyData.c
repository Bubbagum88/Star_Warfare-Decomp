// VerifyData - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void VerifyData___ctor (VerifyData_o* __this, int32_t bodyType, uint8_t armorId, int32_t skillsType, float realValue, float verifyValue, const MethodInfo* method);
// RVA 0x2c4de4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VerifyData::_ctor(VerifyData *__this,int bodyType,byte armorId,int skillsType,float realValue,
                      float verifyValue,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr2,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void VerifyData___ctor (VerifyData_o* __this, int32_t armorRewardId, int32_t skillsType, float realValue, float verifyValue, const MethodInfo* method);
// RVA 0x2c4e2c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VerifyData::_ctor(VerifyData *__this,int armorRewardId,int skillsType,float realValue,
                      float verifyValue,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void VerifyData___ctor (VerifyData_o* __this, int32_t gunId, int32_t gunDataId, float realValue, float verifyValue, const MethodInfo* method);
// RVA 0x2c4e68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VerifyData::_ctor(VerifyData *__this,int gunId,int gunDataId,float realValue,float verifyValue,
                      void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void VerifyData___ctor (VerifyData_o* __this, int32_t upgradeLevel, int32_t realValue, int32_t verifyValue, const MethodInfo* method);
// RVA 0x2c4ea4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VerifyData::_ctor(VerifyData *__this,int upgradeLevel,int realValue,int verifyValue,
                      void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int16_t VerifyData__get_ID (VerifyData_o* __this, const MethodInfo* method);
// RVA 0x2c4ef0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short VerifyData::get_ID(VerifyData *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t VerifyData__get_Type (VerifyData_o* __this, const MethodInfo* method);
// RVA 0x2c4ef8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte VerifyData::get_Type(VerifyData *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



