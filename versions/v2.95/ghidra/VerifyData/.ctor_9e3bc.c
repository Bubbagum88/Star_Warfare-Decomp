// VerifyData - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
