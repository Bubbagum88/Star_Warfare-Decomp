// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o NGUIMath__ApplyHalfPixelOffset (Il2CppObject* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x2e2d0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
NGUIMath::ApplyHalfPixelOffset(void *__this,UnityEngine_Vector3 pos,void *method)

{
  UnityEngine_Vector3 UVar1;
  uint uVar2;
  float in_r2;
  float in_r3;
  float extraout_s0;
  float fVar3;
  undefined4 extraout_s1;
  float extraout_s2;
  float fVar4;
  undefined4 in_stack_00000000;
  
  uVar2 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  fVar3 = extraout_s0;
  fVar4 = extraout_s2;
  if ((uVar2 < 0xb) &&
     (fVar3 = extraout_s0, fVar4 = extraout_s2, (1 << (uVar2 & 0xff) & 0x484U) != 0)) {
    in_r2 = in_r2 + -0.5;
    in_r3 = in_r3 + 0.5;
    fVar3 = in_r2;
    fVar4 = in_r3;
  }
  *(float *)__this = in_r2;
  *(float *)((int)__this + 4) = in_r3;
  *(undefined4 *)((int)__this + 8) = in_stack_00000000;
  UVar1.y = (float)extraout_s1;
  UVar1.x = fVar3;
  UVar1.z = fVar4;
  return UVar1;
}
