// VerifyData - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void VerifyData___ctor (VerifyData_o* __this, int32_t bodyType, uint8_t armorId, int32_t skillsType, float realValue, float verifyValue, const MethodInfo* method);
// RVA 0x9e310

undefined4
VerifyData::_ctor(int param_1,int param_2,short param_3,undefined1 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  System.Object::_ctor(param_1,0);
  if (param_2 == 4) {
    param_3 = param_3 + 100;
  }
  else {
    param_3 = (short)param_2 + param_3 * 4;
  }
  *(short *)(param_1 + 8) = param_3;
  *(undefined1 *)(param_1 + 10) = param_4;
  *(undefined4 *)(param_1 + 0xc) = param_5;
  *(undefined4 *)(param_1 + 0x10) = param_6;
  return param_6;
}



// void VerifyData___ctor (VerifyData_o* __this, int32_t armorRewardId, int32_t skillsType, float realValue, float verifyValue, const MethodInfo* method);
// RVA 0x9e354

undefined4
VerifyData::_ctor(int param_1,short param_2,undefined1 param_3,undefined4 param_4,undefined4 param_5
                 )

{
  System.Object::_ctor(param_1,0);
  *(short *)(param_1 + 8) = param_2 + 200;
  *(undefined1 *)(param_1 + 10) = param_3;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  *(undefined4 *)(param_1 + 0x10) = param_5;
  return param_5;
}



// void VerifyData___ctor (VerifyData_o* __this, int32_t gunId, int32_t gunDataId, float realValue, float verifyValue, const MethodInfo* method);
// RVA 0x9e388

undefined4
VerifyData::_ctor(int param_1,short param_2,undefined1 param_3,undefined4 param_4,undefined4 param_5
                 )

{
  System.Object::_ctor(param_1,0);
  *(short *)(param_1 + 8) = param_2 + 300;
  *(undefined1 *)(param_1 + 10) = param_3;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  *(undefined4 *)(param_1 + 0x10) = param_5;
  return param_5;
}



// void VerifyData___ctor (VerifyData_o* __this, int32_t upgradeLevel, int32_t realValue, int32_t verifyValue, const MethodInfo* method);
// RVA 0x9e3bc

undefined4 VerifyData::_ctor(int param_1,short param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  System.Object::_ctor(param_1,0);
  *(short *)(param_1 + 8) = param_2 + 400;
  uVar1 = FixedToFP(CONCAT44(param_4,param_4),0,0,0,0x20);
  *(undefined1 *)(param_1 + 10) = 0;
  uVar2 = FixedToFP(CONCAT44(param_3,param_3),0,0,0,0x20);
  *(int *)(param_1 + 0xc) = (int)uVar2;
  *(int *)(param_1 + 0x10) = (int)uVar1;
  return (int)uVar1;
}



// int16_t VerifyData__get_ID (VerifyData_o* __this, const MethodInfo* method);
// RVA 0x9e404

int VerifyData::get_ID(int param_1)

{
  return (int)*(short *)(param_1 + 8);
}



// uint8_t VerifyData__get_Type (VerifyData_o* __this, const MethodInfo* method);
// RVA 0x9e40c

undefined1 VerifyData::get_Type(int param_1)

{
  return *(undefined1 *)(param_1 + 10);
}



// float VerifyData__get_RealValue (VerifyData_o* __this, const MethodInfo* method);
// RVA 0x9e410

undefined4 VerifyData::get_RealValue(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// float VerifyData__get_VerifyValue (VerifyData_o* __this, const MethodInfo* method);
// RVA 0x9e414

undefined4 VerifyData::get_VerifyValue(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



