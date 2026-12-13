// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o NGUIMath__ApplyHalfPixelOffset (Il2CppObject* __this, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o scale, const MethodInfo* method);
// RVA 0x3be24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
NGUIMath::ApplyHalfPixelOffset
          (void *__this,UnityEngine_Vector3 pos,UnityEngine_Vector3 scale,void *method)

{
  UnityEngine_Vector3 UVar1;
  uint uVar2;
  float in_r2;
  float in_r3;
  float f;
  float f_00;
  float f_01;
  float fVar3;
  undefined4 extraout_s1;
  undefined4 uVar4;
  float extraout_s2;
  float extraout_s2_00;
  float fVar5;
  undefined8 uVar6;
  undefined4 in_stack_00000000;
  void *in_stack_00000004;
  void *in_stack_00000008;
  
  uVar2 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  fVar3 = f;
  uVar4 = extraout_s1;
  fVar5 = extraout_s2;
  if ((uVar2 < 0xb) && (fVar3 = f, (1 << (uVar2 & 0xff) & 0x4a4U) != 0)) {
    uVar6 = FloatVectorMult(CONCAT44(in_stack_00000004,in_stack_00000004),0x3f0000003f000000,2,0x20)
    ;
    UnityEngine.Mathf::RoundToInt((void *)0x0,f,in_stack_00000004);
    UnityEngine.Mathf::RoundToInt((void *)0x0,f_00,(void *)uVar6);
    uVar6 = FloatVectorAdd(CONCAT44(in_r2,in_r2),0xbf000000bf000000,2);
    in_r2 = (float)uVar6;
    uVar6 = FloatVectorMult(CONCAT44(in_stack_00000008,in_stack_00000008),0x3f0000003f000000,2,0x20)
    ;
    UnityEngine.Mathf::RoundToInt((void *)0x0,in_r2,in_stack_00000008);
    UnityEngine.Mathf::RoundToInt((void *)0x0,f_01,(void *)uVar6);
    uVar6 = FloatVectorAdd(CONCAT44(in_r3,in_r3),0x3f0000003f000000,2);
    in_r3 = (float)uVar6;
    uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
    fVar3 = in_r3;
    fVar5 = extraout_s2_00;
  }
  *(float *)__this = in_r2;
  *(float *)((int)__this + 4) = in_r3;
  *(undefined4 *)((int)__this + 8) = in_stack_00000000;
  UVar1.y = (float)uVar4;
  UVar1.x = fVar3;
  UVar1.z = fVar5;
  return UVar1;
}
