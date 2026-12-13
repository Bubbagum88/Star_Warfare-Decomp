// UITweener - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float UITweener__get_amountPerDelta (UITweener_o* __this, const MethodInfo* method);
// RVA 0x43c98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UITweener::get_amountPerDelta(UITweener *__this,void *method)

{
  float fVar1;
  undefined8 in_d0;
  undefined8 uVar2;
  
  fVar1 = __this->duration;
  if (__this->mDuration == fVar1) {
    fVar1 = __this->mAmountPerDelta;
  }
  else {
    __this->mDuration = fVar1;
    if (fVar1 <= 0.0) {
      fVar1 = 1000.0;
    }
    else {
      fVar1 = 1.0 / fVar1;
    }
    if (__this == (UITweener *)0x0) {
      fVar1 = (float)func_0x00e899f0();
      return fVar1;
    }
    uVar2 = FloatVectorAbsolute(CONCAT44((int)((ulonglong)in_d0 >> 0x20),fVar1),4);
    fVar1 = (float)uVar2;
    __this->mAmountPerDelta = fVar1;
  }
  return fVar1;
}
