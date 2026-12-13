// UITweener - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UITweener__get_amountPerDelta (UITweener_o* __this, const MethodInfo* method);
// RVA 0x5266ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UITweener::get_amountPerDelta(UITweener *__this,void *method)

{
  float fVar1;
  float fVar2;
  
  if (cRam00e731b9 == '\0') {
    func_0x00b9583c(0x2f0c);
    cRam00e731b9 = '\x01';
  }
  fVar1 = __this->duration;
  if (__this->mDuration == fVar1) {
    fVar2 = __this->mAmountPerDelta;
  }
  else {
    fVar2 = 1000.0;
    if (0.0 < fVar1) {
      fVar2 = 1.0 / fVar1;
    }
    __this->mDuration = fVar1;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar2 = ABS(fVar2);
    __this->mAmountPerDelta = fVar2;
  }
  return fVar2;
}
