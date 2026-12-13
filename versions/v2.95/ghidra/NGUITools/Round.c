// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o NGUITools__Round (Il2CppObject* __this, UnityEngine_Vector3_o v, const MethodInfo* method);
// RVA 0x3d6c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 NGUITools::Round(void *__this,UnityEngine_Vector3 v,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float in_r2;
  float in_r3;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar5;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float fVar6;
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  float in_stack_00000000;
  double dStack_38;
  
  dVar8 = (double)func_0x00e0c234(v.x,v.y,v.z,SUB84((double)in_r2,0),
                                  (int)((ulonglong)(double)in_r2 >> 0x20),&dStack_38);
  dVar9 = dStack_38;
  uVar2 = (undefined4)((ulonglong)dStack_38 >> 0x20);
  if (0.0 <= in_r2) {
    if (dVar8 == 0.5) {
      func_0x00e0c230(SUB84(dStack_38,0),uVar2);
      uVar7 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar9),0x3f8000003f800000,2);
      uVar2 = (undefined4)uVar7;
    }
    else {
      uVar7 = FloatVectorAdd(CONCAT44(in_r2,in_r2),0x3f0000003f000000,2);
      uVar2 = func_0x00e0c228((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
    }
  }
  else if (dVar8 == -0.5) {
    func_0x00e0c230(SUB84(dStack_38,0),uVar2);
    uVar7 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar9),0xbf800000bf800000,2);
    uVar2 = (undefined4)uVar7;
  }
  else {
    uVar7 = FloatVectorAdd(CONCAT44(in_r2,in_r2),0xbf000000bf000000,2);
    uVar2 = func_0x00e0c22c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  }
  dVar8 = (double)func_0x00e0c234(SUB84((double)in_r3,0),(int)((ulonglong)(double)in_r3 >> 0x20),
                                  &dStack_38);
  dVar9 = dStack_38;
  uVar3 = (undefined4)((ulonglong)dStack_38 >> 0x20);
  if (0.0 <= in_r3) {
    if (dVar8 == 0.5) {
      func_0x00e0c230(SUB84(dStack_38,0),uVar3);
      uVar7 = FloatVectorAdd(CONCAT44(uVar3,(float)dVar9),0x3f8000003f800000,2);
      uVar3 = (undefined4)uVar7;
    }
    else {
      uVar7 = FloatVectorAdd(CONCAT44(in_r3,in_r3),0x3f0000003f000000,2);
      uVar3 = func_0x00e0c228((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
    }
  }
  else if (dVar8 == -0.5) {
    func_0x00e0c230(SUB84(dStack_38,0),uVar3);
    uVar7 = FloatVectorAdd(CONCAT44(uVar3,(float)dVar9),0xbf800000bf800000,2);
    uVar3 = (undefined4)uVar7;
  }
  else {
    uVar7 = FloatVectorAdd(CONCAT44(in_r3,in_r3),0xbf000000bf000000,2);
    uVar3 = func_0x00e0c22c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  }
  dVar9 = (double)func_0x00e0c234(SUB84((double)in_stack_00000000,0),
                                  (int)((ulonglong)(double)in_stack_00000000 >> 0x20),&dStack_38);
  uVar4 = (undefined4)((ulonglong)dStack_38 >> 0x20);
  if (0.0 <= in_stack_00000000) {
    if (dVar9 == 0.5) {
      func_0x00e0c230(SUB84(dStack_38,0),uVar4);
      uVar7 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dStack_38),0x3f8000003f800000,2);
      uVar4 = (undefined4)uVar7;
      uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
      fVar6 = extraout_s2_00;
      goto LAB_000418d0;
    }
    uVar7 = FloatVectorAdd(CONCAT44(in_stack_00000000,in_stack_00000000),0x3f0000003f000000,2);
    uVar4 = func_0x00e0c228((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
    fVar6 = extraout_s2_02;
  }
  else {
    if (dVar9 == -0.5) {
      func_0x00e0c230(SUB84(dStack_38,0),uVar4);
      uVar7 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dStack_38),0xbf800000bf800000,2);
      uVar4 = (undefined4)uVar7;
      uVar5 = (int)((ulonglong)uVar7 >> 0x20);
      fVar6 = extraout_s2;
      goto LAB_000418d0;
    }
    uVar7 = FloatVectorAdd(CONCAT44(in_stack_00000000,in_stack_00000000),0xbf000000bf000000,2);
    uVar4 = func_0x00e0c22c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
    fVar6 = extraout_s2_01;
  }
  uVar5 = uVar4;
LAB_000418d0:
  *(undefined4 *)((int)__this + 8) = uVar4;
  *(undefined4 *)__this = uVar2;
  *(undefined4 *)((int)__this + 4) = uVar3;
  UVar1.y = (float)uVar5;
  UVar1.x = (float)uVar4;
  UVar1.z = fVar6;
  return UVar1;
}
