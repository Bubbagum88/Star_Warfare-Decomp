// VerifyData - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VerifyData___ctor (VerifyData_o* __this, int32_t armorRewardId, int32_t skillsType, float realValue, float verifyValue, const MethodInfo* method);
// RVA 0x2c4e2c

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
