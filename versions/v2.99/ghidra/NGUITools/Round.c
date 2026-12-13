// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o NGUITools__Round (Il2CppObject* __this, UnityEngine_Vector3_o v, const MethodInfo* method);
// RVA 0x2e8650

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 NGUITools::Round(void *__this,UnityEngine_Vector3 v,void *method)

{
  UnityEngine_Vector3 UVar1;
  uint uVar2;
  float in_r2;
  float in_r3;
  float fVar3;
  float fVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 uVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar6;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float fVar7;
  float fVar8;
  double dVar9;
  float in_stack_00000000;
  double dStack_40;
  
  if (cRam00e7297a == '\0') {
    func_0x00b9583c(v.x,0x1d49);
    cRam00e7297a = '\x01';
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  dVar9 = (double)func_0x00112494(SUB84((double)in_r2,0),(int)((ulonglong)(double)in_r2 >> 0x20),
                                  &dStack_40);
  if (0.0 <= in_r2) {
    if (dVar9 == 0.5) {
      fVar3 = 1.0;
      goto LAB_002f872c;
    }
    fVar3 = (float)func_0x001128d0(in_r2 + 0.5);
LAB_002f8764:
  }
  else {
    if (dVar9 != -0.5) {
      fVar3 = (float)func_0x00112794(in_r2 + -0.5);
      goto LAB_002f8764;
    }
    fVar3 = -1.0;
LAB_002f872c:
    fVar7 = (float)dStack_40;
    uVar2 = func_0x00112610(SUB84(dStack_40,0),(int)((ulonglong)dStack_40 >> 0x20));
    fVar3 = fVar7 + fVar3;
    if ((uVar2 & 1) == 0) {
      fVar3 = fVar7;
    }
  }
  dVar9 = (double)func_0x00112494(SUB84((double)in_r3,0),(int)((ulonglong)(double)in_r3 >> 0x20),
                                  &dStack_40);
  if (0.0 <= in_r3) {
    if (dVar9 == 0.5) {
      fVar7 = 1.0;
      goto LAB_002f87d4;
    }
    fVar7 = (float)func_0x001128d0(in_r3 + 0.5);
LAB_002f880c:
  }
  else {
    if (dVar9 != -0.5) {
      fVar7 = (float)func_0x00112794(in_r3 + -0.5);
      goto LAB_002f880c;
    }
    fVar7 = -1.0;
LAB_002f87d4:
    fVar8 = (float)dStack_40;
    uVar2 = func_0x00112610(SUB84(dStack_40,0),(int)((ulonglong)dStack_40 >> 0x20));
    fVar7 = fVar8 + fVar7;
    if ((uVar2 & 1) == 0) {
      fVar7 = fVar8;
    }
  }
  dVar9 = (double)func_0x00112494(SUB84((double)in_stack_00000000,0),
                                  (int)((ulonglong)(double)in_stack_00000000 >> 0x20),&dStack_40);
  if (0.0 <= in_stack_00000000) {
    if (dVar9 != 0.5) {
      fVar4 = (float)func_0x001128d0(in_stack_00000000 + 0.5);
      uVar5 = extraout_s0_01;
      uVar6 = extraout_s1_01;
      fVar8 = extraout_s2_01;
      goto LAB_002f88b0;
    }
    fVar4 = 1.0;
  }
  else {
    if (dVar9 != -0.5) {
      fVar4 = (float)func_0x00112794(in_stack_00000000 + -0.5);
      uVar5 = extraout_s0_00;
      uVar6 = extraout_s1_00;
      fVar8 = extraout_s2_00;
LAB_002f88b0:
      goto LAB_002f88b4;
    }
    fVar4 = -1.0;
  }
  uVar2 = func_0x00112610(SUB84(dStack_40,0),(int)((ulonglong)dStack_40 >> 0x20));
  uVar5 = extraout_s0;
  uVar6 = extraout_s1;
  fVar8 = extraout_s2;
  fVar4 = (float)dStack_40 + fVar4;
  if ((uVar2 & 1) == 0) {
    fVar4 = (float)dStack_40;
  }
LAB_002f88b4:
  *(float *)__this = fVar3;
  *(float *)((int)__this + 4) = fVar7;
  *(float *)((int)__this + 8) = fVar4;
  UVar1.y = (float)uVar6;
  UVar1.x = (float)uVar5;
  UVar1.z = fVar8;
  return UVar1;
}
