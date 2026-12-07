// VSMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void VSMath___ctor (VSMath_o* __this, const MethodInfo* method);
// RVA 0x188ae0

void VSMath::_ctor(void)

{
  return;
}



// void VSMath___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x188ae8

void VSMath::_cctor(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (cRam0141da94 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cd10;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xdd);
    *(int *)PTR_DAT_0127cd10 = iVar1;
    cRam0141da94 = '\x01';
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x50);
  *puVar2 = 0x3f266666;
  puVar2[1] = 0x3e99999a;
  puVar2[2] = 0x41a00000;
  puVar2[3] = 0x40000000;
  puVar2[4] = 0x3fc00000;
  puVar2[5] = 0x3f000000;
  puVar2[6] = 0x3d4ccccd;
  puVar2[7] = 0x3f99999a;
  puVar2[8] = 0x3f400000;
  puVar2[9] = 0x3f266666;
  puVar2[10] = 0x4019999a;
  puVar2[0xb] = 0x3faf5c29;
  puVar2[0xc] = 0x3fa66666;
  puVar2[0xd] = 0x3f99999a;
  puVar2[0xe] = 0x40000000;
  puVar2[0xf] = 0x40800000;
  puVar2[0x10] = 0x3fa66666;
  puVar2[0x11] = 0x3ff33333;
  puVar2[0x12] = 0x3f19999a;
  puVar2[0x13] = 0x40200000;
  return;
}



// float VSMath__GetDamageInVS (Il2CppObject* __this, float damage, const MethodInfo* method);
// RVA 0x188bb8

undefined4 VSMath::GetDamageInVS(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if (cRam0141da98 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cd10;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xdd);
    *(int *)PTR_DAT_0127cd10 = iVar1;
    cRam0141da98 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127cd10;
  }
  uVar2 = _powf(param_2,*(undefined4 *)(*(int *)(iVar1 + 0x50) + 4));
  uVar3 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x4120000041200000,2,0x20);
  return (int)uVar3;
}



// int32_t VSMath__GetHpInVS (Il2CppObject* __this, int32_t hp, const MethodInfo* method);
// RVA 0x188c34

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 VSMath::GetHpInVS(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 extraout_s1;
  
  if (cRam0141da9c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cd10;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xdd);
    *(int *)PTR_DAT_0127cd10 = iVar1;
    cRam0141da9c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127cd10;
  }
  uVar3 = FixedToFP(CONCAT44(param_2,param_2),0,0,0,0x20);
  uVar2 = _powf((int)uVar3,**(undefined4 **)(iVar1 + 0x50));
  uVar3 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x3f0000003f000000,2,0x20);
  uVar3 = FloatVectorAdd(uVar3,CONCAT44(extraout_s1,_UNK_0018ccc8),2);
  uVar3 = FPToFixed(uVar3,0,0,3,0x20);
  return (int)uVar3;
}



// float VSMath__GetRecoverInVS (Il2CppObject* __this, float recover, const MethodInfo* method);
// RVA 0x188ccc

float VSMath::GetRecoverInVS(undefined4 param_1,float param_2)

{
  return param_2 / 12.0;
}



// float VSMath__GetAutoRecoverInVS (Il2CppObject* __this, float autoRecover, const MethodInfo* method);
// RVA 0x188ce0

undefined4 VSMath::GetAutoRecoverInVS(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  uVar1 = FloatVectorMult(CONCAT44(param_2,param_2),0x3e0000003e000000,2,0x20);
  return (int)uVar1;
}



// float VSMath__GetKillRecoverInVS (Il2CppObject* __this, float killRecover, const MethodInfo* method);
// RVA 0x188cf4

undefined4 VSMath::GetKillRecoverInVS(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  uVar1 = FloatVectorMult(CONCAT44(param_2,param_2),0x4080000040800000,2,0x20);
  return (int)uVar1;
}



// float VSMath__GetExplodeRadiusInVS (Il2CppObject* __this, float radius, const MethodInfo* method);
// RVA 0x188d08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 VSMath::GetExplodeRadiusInVS(undefined4 param_1,undefined4 param_2)

{
  undefined8 in_d0;
  undefined8 uVar1;
  
  uVar1 = FloatVectorMult(CONCAT44(param_2,param_2),
                          CONCAT44((int)((ulonglong)in_d0 >> 0x20),_UNK_0018cd1c),2,0x20);
  return (int)uVar1;
}



// float VSMath__GetFlyGrenadeRadiusInVS (Il2CppObject* __this, float radius, const MethodInfo* method);
// RVA 0x188d20

undefined4 VSMath::GetFlyGrenadeRadiusInVS(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  uVar1 = FloatVectorMult(CONCAT44(param_2,param_2),0x3f0000003f000000,2,0x20);
  return (int)uVar1;
}



