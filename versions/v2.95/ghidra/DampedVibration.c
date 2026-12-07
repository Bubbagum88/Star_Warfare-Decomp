// DampedVibration - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void DampedVibration___ctor (DampedVibration_o* __this, const MethodInfo* method);
// RVA 0xe4858

void DampedVibration::_ctor(void)

{
  return;
}



// void DampedVibration__SetParameter (DampedVibration_o* __this, float A, float beta, float omega, float alpha, const MethodInfo* method);
// RVA 0xe4860

undefined4
DampedVibration::SetParameter
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0x14) = param_5;
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  *(undefined4 *)(param_1 + 0x10) = param_4;
  return param_5;
}



// float DampedVibration__CalculateDistance (DampedVibration_o* __this, float time, const MethodInfo* method);
// RVA 0xe4878

undefined4 DampedVibration::CalculateDistance(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined8 in_d0;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 unaff_d8;
  undefined4 uVar4;
  undefined8 unaff_d9;
  undefined4 uVar5;
  undefined8 unaff_d10;
  
  uVar3 = *(undefined4 *)(param_1 + 8);
  uVar2 = FloatVectorMult(CONCAT44((int)((ulonglong)in_d0 >> 0x20),*(undefined4 *)(param_1 + 0xc)),
                          CONCAT44(param_2,param_2),2,0x20);
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  uVar1 = _powf(0x402df854,(uint)uVar2 ^ 0x80000000);
  uVar2 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar4),
                          CONCAT44(param_2,param_2),2,0x20);
  uVar2 = FloatVectorAdd(uVar2,CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar5),2);
  uVar4 = _cosf((int)uVar2);
  uVar2 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),CONCAT44(uVar1,uVar1),2
                          ,0x20);
  uVar2 = FloatVectorMult(uVar2,CONCAT44(uVar4,uVar4),2,0x20);
  return (int)uVar2;
}



// float DampedVibration__CalculateZeroTime (DampedVibration_o* __this, int32_t n, const MethodInfo* method);
// RVA 0xe48fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float DampedVibration::CalculateZeroTime(int param_1,int param_2)

{
  int iVar1;
  undefined8 in_d0;
  undefined8 uVar2;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar3;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar4;
  
  uVar2 = FloatVectorAdd(CONCAT44((int)((ulonglong)in_d0 >> 0x20),
                                  *(float *)(param_1 + 0x14) / _UNK_000e8970),0xbf000000bf000000,2);
  if (*(float *)(param_1 + 0x10) <= 0.0) {
    iVar1 = UnityEngine.Mathf::FloorToInt(0,(int)uVar2,0);
    iVar1 = iVar1 + (1 - param_2);
    uVar4 = extraout_s3_00;
    uVar3 = extraout_s1_00;
  }
  else {
    iVar1 = UnityEngine.Mathf::CeilToInt();
    iVar1 = iVar1 + param_2 + -1;
    uVar4 = extraout_s3;
    uVar3 = extraout_s1;
  }
  uVar2 = FixedToFP(CONCAT44(iVar1 << 1,iVar1 << 1) | 0x100000001,0,0,0,0x20);
  uVar2 = FloatVectorMult(uVar2,CONCAT44(uVar3,_UNK_000e8974),2,0x20);
  uVar2 = FloatVectorSub(uVar2,CONCAT44(uVar4,*(undefined4 *)(param_1 + 0x14)),2,0x20);
  return (float)uVar2 / *(float *)(param_1 + 0x10);
}



