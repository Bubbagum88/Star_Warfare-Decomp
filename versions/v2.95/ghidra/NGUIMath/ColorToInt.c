// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t NGUIMath__ColorToInt (Il2CppObject* __this, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x3b9a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NGUIMath::ColorToInt(void *__this,UnityEngine_Color c,void *method)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 in_r2;
  undefined4 in_r3;
  float f;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 uVar6;
  undefined4 in_stack_00000000;
  
  uVar6 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x437f0000);
  uVar1 = FloatVectorMult(CONCAT44(method,method),uVar6,2,0x20);
  iVar2 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar1,(void *)(float)uVar1);
  uVar1 = FloatVectorMult(CONCAT44(in_r2,in_r2),uVar6,2,0x20);
  iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar1,(void *)(float)uVar1);
  uVar1 = FloatVectorMult(CONCAT44(in_r3,in_r3),uVar6,2,0x20);
  uVar6 = FloatVectorMult(CONCAT44(extraout_s3,in_stack_00000000),uVar6,2,0x20);
  iVar4 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)(void *)uVar6,(void *)uVar1);
  uVar5 = UnityEngine.Mathf::RoundToInt((void *)0x0,f,(void *)uVar6);
  return uVar5 | iVar3 << 0x10 | iVar2 << 0x18 | iVar4 << 8;
}
