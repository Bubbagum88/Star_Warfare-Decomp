// VerifyData - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VerifyData___ctor (VerifyData_o* __this, int32_t upgradeLevel, int32_t realValue, int32_t verifyValue, const MethodInfo* method);
// RVA 0x2c4ea4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VerifyData::_ctor(VerifyData *__this,int upgradeLevel,int realValue,int verifyValue,
                      void *method)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  
  System.Object::_ctor(__this,(void *)0x0);
  fVar1 = (float)VectorSignedToFloat(realValue,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorSignedToFloat(verifyValue,(byte)(in_fpscr >> 0x16) & 3);
  __this->mId = (short)upgradeLevel + 400;
  __this->mType = 0;
  __this->mRealValue = fVar1;
  __this->mVerifyValue = fVar2;
  return;
}
