// UITweener - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UITweener__BounceLogic (UITweener_o* __this, float val, const MethodInfo* method);
// RVA 0x5271f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UITweener::BounceLogic(UITweener *__this,float val,void *method)

{
  float fVar1;
  float fVar2;
  
  if (0.363636 <= (float)method) {
    if (0.727272 <= (float)method) {
      if (0.90909 <= (float)method) {
        fVar1 = ((float)method + -0.9545454) * ((float)method + -0.9545454) * 7.5625;
        fVar2 = 0.984375;
      }
      else {
        fVar1 = ((float)method + -0.818181) * ((float)method + -0.818181) * 7.5625;
        fVar2 = 0.9375;
      }
    }
    else {
      fVar1 = ((float)method + -0.545454) * ((float)method + -0.545454) * 7.5625;
      fVar2 = 0.75;
    }
    fVar1 = fVar1 + fVar2;
  }
  else {
    fVar1 = (float)method * 7.5685 * (float)method;
  }
  return fVar1;
}
