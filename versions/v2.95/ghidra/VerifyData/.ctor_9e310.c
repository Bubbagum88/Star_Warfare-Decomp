// VerifyData - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
