// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float NGUIMath__WrapAngle (Il2CppObject* __this, float angle, const MethodInfo* method);
// RVA 0x3b870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NGUIMath::WrapAngle(void *__this,float angle,void *method)

{
  float fVar1;
  undefined8 uVar2;
  undefined4 in_s3;
  
  uVar2 = CONCAT44(method,method);
  while (180.0 < (float)method) {
    uVar2 = FloatVectorAdd(uVar2,CONCAT44(in_s3,0xc3b40000),2);
    method = (void *)uVar2;
  }
  fVar1 = (float)uVar2;
  while (fVar1 < -180.0) {
    uVar2 = FloatVectorAdd(uVar2,CONCAT44(in_s3,0x43b40000),2);
    fVar1 = (float)uVar2;
  }
  return (float)uVar2;
}
