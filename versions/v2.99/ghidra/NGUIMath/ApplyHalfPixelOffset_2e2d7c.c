// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o NGUIMath__ApplyHalfPixelOffset (Il2CppObject* __this, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o scale, const MethodInfo* method);
// RVA 0x2e2d7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
NGUIMath::ApplyHalfPixelOffset
          (void *__this,UnityEngine_Vector3 pos,UnityEngine_Vector3 scale,void *method)

{
  UnityEngine_Vector3 UVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float in_r2;
  float in_r3;
  bool bVar5;
  float extraout_s0;
  float fVar6;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar7;
  float extraout_s2;
  float extraout_s2_00;
  float fVar8;
  undefined4 in_stack_00000000;
  void *in_stack_00000004;
  void *in_stack_00000008;
  
  if (cRam00e72950 == '\0') {
    func_0x00b9583c(pos.x,pos.y,pos.z,scale.x,scale.y,scale.z,0x1d12);
    cRam00e72950 = '\x01';
  }
  uVar2 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  fVar6 = extraout_s0;
  uVar7 = extraout_s1;
  fVar8 = extraout_s2;
  if ((uVar2 < 0xb) && (fVar6 = extraout_s0, (1 << (uVar2 & 0xff) & 0x484U) != 0)) {
    fVar6 = extraout_s0;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      fVar6 = (float)func_0x00ba83b8();
    }
    iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar6,in_stack_00000004);
    iVar4 = UnityEngine.Mathf::RoundToInt
                      ((void *)0x0,(float)in_stack_00000004 * 0.5,
                       (void *)((float)in_stack_00000004 * 0.5));
    bVar5 = iVar3 == iVar4 * 2;
    fVar6 = extraout_s0_00;
    if (bVar5) {
      fVar6 = in_r2 + -0.5;
    }
    if (bVar5) {
      in_r2 = fVar6;
    }
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      fVar6 = (float)func_0x00ba83b8();
    }
    iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar6,in_stack_00000008);
    iVar4 = UnityEngine.Mathf::RoundToInt
                      ((void *)0x0,(float)in_stack_00000008 * 0.5,
                       (void *)((float)in_stack_00000008 * 0.5));
    fVar6 = extraout_s0_01;
    uVar7 = extraout_s1_00;
    fVar8 = extraout_s2_00;
    if (iVar3 == iVar4 * 2) {
      in_r3 = in_r3 + 0.5;
      fVar6 = in_r3;
    }
  }
  *(float *)__this = in_r2;
  *(float *)((int)__this + 4) = in_r3;
  *(undefined4 *)((int)__this + 8) = in_stack_00000000;
  UVar1.y = (float)uVar7;
  UVar1.x = fVar6;
  UVar1.z = fVar8;
  return UVar1;
}
