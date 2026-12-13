// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o NGUIMath__ApplyHalfPixelOffset (Il2CppObject* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x3bdd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
NGUIMath::ApplyHalfPixelOffset(void *__this,UnityEngine_Vector3 pos,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  uint uVar3;
  float in_r2;
  undefined4 in_r3;
  undefined4 extraout_s0;
  undefined4 uVar4;
  undefined4 extraout_s1;
  undefined4 uVar5;
  float extraout_s2;
  float fVar6;
  undefined4 in_stack_00000000;
  
  uVar3 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  uVar4 = extraout_s0;
  uVar5 = extraout_s1;
  fVar6 = extraout_s2;
  if (uVar3 < 0xb) {
    uVar2 = FloatVectorAdd(CONCAT44(in_r3,in_r3),0x3f0000003f000000,2);
    in_r3 = (undefined4)uVar2;
    uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
    uVar2 = FloatVectorAdd(CONCAT44(in_r2,in_r2),0xbf000000bf000000,2);
    in_r2 = (float)uVar2;
    uVar4 = in_r3;
    fVar6 = in_r2;
  }
  *(float *)__this = in_r2;
  *(undefined4 *)((int)__this + 4) = in_r3;
  *(undefined4 *)((int)__this + 8) = in_stack_00000000;
  UVar1.y = (float)uVar5;
  UVar1.x = (float)uVar4;
  UVar1.z = fVar6;
  return UVar1;
}
