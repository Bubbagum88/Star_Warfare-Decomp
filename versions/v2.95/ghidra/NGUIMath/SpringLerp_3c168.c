// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float NGUIMath__SpringLerp (Il2CppObject* __this, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x3c168

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NGUIMath::SpringLerp(void *__this,float strength,float deltaTime,void *method)

{
  int iVar1;
  float extraout_r0;
  float in_r2;
  float fVar2;
  float method_00;
  undefined8 in_d1;
  undefined4 extraout_s3;
  undefined8 extraout_d1;
  void *method_01;
  undefined8 uVar3;
  
  uVar3 = FloatVectorMult(CONCAT44(in_r2,in_r2),CONCAT44((int)((ulonglong)in_d1 >> 0x20),0x447a0000)
                          ,2,0x20);
  method_01 = (void *)uVar3;
  if (1.0 < in_r2) {
    method_01 = (void *)0x447a0000;
  }
  iVar1 = UnityEngine.Mathf::RoundToInt((void *)0x0,in_r2,method_01);
  fVar2 = 0.0;
  method_00 = 0.0;
  if (0 < iVar1) {
    uVar3 = FloatVectorMult(CONCAT44(method,method),CONCAT44(extraout_s3,0x3a83126f),2,0x20);
    do {
      UnityEngine.Mathf::Lerp((void *)0x0,method_00,method_00,(float)uVar3,(void *)method_00);
      iVar1 = iVar1 + -1;
      uVar3 = extraout_d1;
      method_00 = extraout_r0;
      fVar2 = extraout_r0;
    } while (iVar1 != 0);
  }
  return fVar2;
}
