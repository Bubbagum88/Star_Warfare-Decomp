// UITweener - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float UITweener__BounceLogic (UITweener_o* __this, float val, const MethodInfo* method);
// RVA 0x43f84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UITweener::BounceLogic(UITweener *__this,float val,void *method)

{
  float fVar1;
  undefined8 uVar2;
  undefined4 in_s3;
  undefined4 in_s5;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar2 = CONCAT44(method,method);
  if (0.363636 <= (float)method) {
    if (0.727272 <= (float)method) {
      if (0.90909 <= (float)method) {
        uVar2 = FloatVectorAdd(uVar2,CONCAT44(in_s3,0xbf745d16),2);
        uVar3 = FloatVectorMult(uVar2,CONCAT44(in_s5,0x40f20000),2,0x20);
        uVar2 = FloatVectorMult(uVar2,uVar3,2,0x20);
        uVar2 = FloatVectorAdd(uVar2,CONCAT44(method,0x3f7c0000),2);
        return (float)uVar2;
      }
      uVar3 = 0x3f7000003f700000;
      uVar2 = FloatVectorAdd(uVar2,CONCAT44(in_s3,0xbf51744f),2);
      uVar4 = FloatVectorMult(uVar2,CONCAT44(in_s5,0x40f20000),2,0x20);
    }
    else {
      uVar3 = 0x3f4000003f400000;
      uVar2 = FloatVectorAdd(uVar2,CONCAT44(in_s3,0xbf0ba2e0),2);
      uVar4 = FloatVectorMult(uVar2,CONCAT44(in_s5,0x40f20000),2,0x20);
    }
    uVar2 = FloatVectorMult(uVar2,uVar4,2,0x20);
    uVar2 = FloatVectorAdd(uVar2,uVar3,2);
    fVar1 = (float)uVar2;
  }
  else {
    uVar3 = FloatVectorMult(uVar2,CONCAT44(in_s3,0x40f23127),2,0x20);
    uVar2 = FloatVectorMult(uVar3,uVar2,2,0x20);
    fVar1 = (float)uVar2;
  }
  return fVar1;
}
