// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float NGUIMath__SpringLerp (Il2CppObject* __this, float from, float to, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x2f50c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NGUIMath::SpringLerp
                (void *__this,float from,float to,float strength,float deltaTime,void *method)

{
  int iVar1;
  void *extraout_r0;
  undefined4 in_r3;
  undefined4 extraout_s3;
  undefined8 extraout_d1;
  void *method_00;
  undefined8 uVar2;
  float in_stack_00000000;
  
  uVar2 = FloatVectorMult(CONCAT44(deltaTime,in_stack_00000000),CONCAT44(to,0x447a0000),2,0x20);
  method_00 = (void *)uVar2;
  if (1.0 < in_stack_00000000) {
    method_00 = (void *)0x447a0000;
  }
  iVar1 = UnityEngine.Mathf::RoundToInt((void *)0x0,1000.0,method_00);
  if (0 < iVar1) {
    uVar2 = FloatVectorMult(CONCAT44(in_r3,in_r3),CONCAT44(extraout_s3,0x3a83126f),2,0x20);
    do {
      UnityEngine.Mathf::Lerp((void *)0x0,(float)method,(float)method,(float)uVar2,method);
      iVar1 = iVar1 + -1;
      uVar2 = extraout_d1;
      method = extraout_r0;
    } while (iVar1 != 0);
  }
  return (float)method;
}
