// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float NGUIMath__RotateTowards (Il2CppObject* __this, float from, float to, float maxAngle, const MethodInfo* method);
// RVA 0x3c2b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NGUIMath::RotateTowards(void *__this,float from,float to,float maxAngle,void *method)

{
  undefined4 extraout_r0;
  undefined4 in_r2;
  float in_r3;
  undefined8 uVar1;
  uint in_s3;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar2 = (ulonglong)in_s3 << 0x20;
  uVar1 = FloatVectorSub(CONCAT44(in_r2,in_r2),CONCAT44(method,method),2,0x20);
  if (180.0 < (float)uVar1) {
    lVar2 = CONCAT44(in_s3,0xc3b40000);
    do {
      uVar1 = FloatVectorAdd(uVar1,lVar2,2);
    } while (180.0 < (float)uVar1);
  }
  if ((float)uVar1 < -180.0) {
    do {
      uVar1 = FloatVectorAdd(uVar1,CONCAT44((int)((ulonglong)lVar2 >> 0x20),0x43b40000),2);
    } while ((float)uVar1 < -180.0);
  }
  uVar3 = FloatVectorAbsolute(uVar1,4);
  if (in_r3 < (float)uVar3) {
    UnityEngine.Mathf::Sign((void *)0x0,(float)uVar1,(void *)(float)uVar1);
    uVar1 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),CONCAT44(in_r3,in_r3),2,0x20);
  }
  uVar1 = FloatVectorAdd(uVar1,CONCAT44(method,method),2);
  return (float)uVar1;
}
