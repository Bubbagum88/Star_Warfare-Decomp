// VerifyData - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void VerifyData___ctor (VerifyData_o* __this, int32_t bodyType, uint8_t armorId, int32_t skillsType, float realValue, float verifyValue, const MethodInfo* method);
// RVA 0x9e310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VerifyData::_ctor(VerifyData *__this,int bodyType,byte armorId,int skillsType,float realValue,
                      float verifyValue,void *method)

{
  short sVar1;
  float in_stack_00000004;
  
  System.Object::_ctor(__this,(void *)0x0);
  if (bodyType == 4) {
    sVar1 = armorId + 100;
  }
  else {
    sVar1 = (short)bodyType + (ushort)armorId * 4;
  }
  __this->mId = sVar1;
  __this->mType = (byte)skillsType;
  __this->mRealValue = (float)method;
  __this->mVerifyValue = in_stack_00000004;
  return;
}



// void VerifyData___ctor (VerifyData_o* __this, int32_t armorRewardId, int32_t skillsType, float realValue, float verifyValue, const MethodInfo* method);
// RVA 0x9e354

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VerifyData::_ctor(VerifyData *__this,int armorRewardId,int skillsType,float realValue,
                      float verifyValue,void *method)

{
  float in_stack_00000000;
  
  System.Object::_ctor(__this,(void *)0x0);
  __this->mId = (short)armorRewardId + 200;
  __this->mType = (byte)skillsType;
  __this->mRealValue = (float)method;
  __this->mVerifyValue = in_stack_00000000;
  return;
}



// void VerifyData___ctor (VerifyData_o* __this, int32_t gunId, int32_t gunDataId, float realValue, float verifyValue, const MethodInfo* method);
// RVA 0x9e388

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VerifyData::_ctor(VerifyData *__this,int gunId,int gunDataId,float realValue,float verifyValue,
                      void *method)

{
  float in_stack_00000000;
  
  System.Object::_ctor(__this,(void *)0x0);
  __this->mId = (short)gunId + 300;
  __this->mType = (byte)gunDataId;
  __this->mRealValue = (float)method;
  __this->mVerifyValue = in_stack_00000000;
  return;
}



// void VerifyData___ctor (VerifyData_o* __this, int32_t upgradeLevel, int32_t realValue, int32_t verifyValue, const MethodInfo* method);
// RVA 0x9e3bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VerifyData::_ctor(VerifyData *__this,int upgradeLevel,int realValue,int verifyValue,
                      void *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  System.Object::_ctor(__this,(void *)0x0);
  __this->mId = (short)upgradeLevel + 400;
  uVar1 = FixedToFP(CONCAT44(verifyValue,verifyValue),0,0,0,0x20);
  __this->mType = 0;
  uVar2 = FixedToFP(CONCAT44(realValue,realValue),0,0,0,0x20);
  __this->mRealValue = (float)uVar2;
  __this->mVerifyValue = (float)uVar1;
  return;
}



// int16_t VerifyData__get_ID (VerifyData_o* __this, const MethodInfo* method);
// RVA 0x9e404

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short VerifyData::get_ID(VerifyData *__this,void *method)

{
  return __this->mId;
}



// uint8_t VerifyData__get_Type (VerifyData_o* __this, const MethodInfo* method);
// RVA 0x9e40c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte VerifyData::get_Type(VerifyData *__this,void *method)

{
  return __this->mType;
}



// float VerifyData__get_RealValue (VerifyData_o* __this, const MethodInfo* method);
// RVA 0x9e410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float VerifyData::get_RealValue(VerifyData *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// float VerifyData__get_VerifyValue (VerifyData_o* __this, const MethodInfo* method);
// RVA 0x9e414

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float VerifyData::get_VerifyValue(VerifyData *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



