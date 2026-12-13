// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Single_array* Util__GetLineSphereIntersections (Il2CppObject* __this, UnityEngine_Vector3_o lineStart, UnityEngine_Vector3_o lineDir, UnityEngine_Vector3_o sphereCenter, float sphereRadius, const MethodInfo* method);
// RVA 0x2c465c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Util::GetLineSphereIntersections
                 (void *__this,UnityEngine_Vector3 lineStart,UnityEngine_Vector3 lineDir,
                 UnityEngine_Vector3 sphereCenter,float sphereRadius,void *method)

{
  UnityEngine_Vector3 lhs;
  UnityEngine_Vector3 lhs_00;
  UnityEngine_Vector3 lhs_01;
  float fVar1;
  float extraout_r0;
  float extraout_r0_00;
  float fVar2;
  float extraout_r0_01;
  uint uVar3;
  undefined4 uVar4;
  void *pvVar5;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar6;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar7;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar8;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar9;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 rhs_00;
  UnityEngine_Vector3 rhs_01;
  void *in_stack_00000000;
  float in_stack_00000018;
  undefined1 auStack_74 [12];
  void *apvStack_68 [3];
  void *apvStack_5c [3];
  
  apvStack_68[0] = in_stack_00000000;
  apvStack_5c[0] = method;
  if (cRam00e728cc == '\0') {
    func_0x00b9583c(lineStart.x,lineStart.y,lineStart.z,lineDir.x,lineDir.y,lineDir.z,sphereCenter.x
                    ,sphereCenter.y,sphereCenter.z,0x3086);
    cRam00e728cc = '\x01';
  }
  pvVar5 = (void *)0x0;
  fVar1 = (float)func_0x00af9000(apvStack_68,0);
  uVar4 = extraout_s0;
  uVar7 = extraout_s1;
  fVar6 = extraout_s2;
  uVar8 = extraout_s3;
  uVar9 = extraout_s4;
  fVar2 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
    uVar4 = extraout_s0_00;
    uVar7 = extraout_s1_00;
    fVar6 = extraout_s2_00;
    uVar8 = extraout_s3_00;
    uVar9 = extraout_s4_00;
    fVar2 = extraout_s5_00;
  }
  rhs.y = (float)uVar9;
  rhs.x = (float)uVar8;
  rhs.z = fVar2;
  lhs.y = (float)uVar7;
  lhs.x = (float)uVar4;
  lhs.z = fVar6;
  fVar6 = UnityEngine.Vector3::Dot((void *)0x0,lhs,rhs,method);
  rhs_00.y = (float)rhs.y;
  rhs_00.x = (float)extraout_s3_01;
  rhs_00.z = rhs.z;
  lhs_00.y = (float)extraout_s1_01;
  lhs_00.x = fVar6;
  lhs_00.z = extraout_s2_01;
  UnityEngine.Vector3::Dot((void *)0x0,lhs_00,rhs_00,apvStack_68[0]);
  fVar6 = (float)func_0x00af9000(apvStack_5c,0);
  fVar2 = (float)func_0x00af9000(auStack_74,0);
  rhs_01.y = (float)extraout_s4_01;
  rhs_01.x = (float)extraout_s3_02;
  rhs_01.z = extraout_s5_01;
  lhs_01.y = (float)extraout_s1_02;
  lhs_01.x = (float)extraout_s0_01;
  lhs_01.z = extraout_s2_02;
  UnityEngine.Vector3::Dot((void *)0x0,lhs_01,rhs_01,apvStack_5c[0]);
  fVar10 = (extraout_r0 - extraout_r0_00) + (extraout_r0 - extraout_r0_00);
  fVar6 = fVar10 * fVar10 +
          fVar1 * -4.0 *
          (((fVar6 + fVar2) - (extraout_r0_01 + extraout_r0_01)) -
          in_stack_00000018 * in_stack_00000018);
  if (0.0 <= fVar6) {
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar11 = SQRT(fVar6);
    fVar2 = fVar11;
    if (NAN(fVar11)) {
      fVar2 = (float)func_0x00112d34(fVar6);
    }
    if (NAN(fVar11)) {
      fVar11 = (float)func_0x00112d34(fVar6);
    }
    uVar4 = _DAT_00e63cb8;
    fVar6 = (-fVar10 - fVar2) / (fVar1 + fVar1);
    func_0x00b89484(_DAT_00e63cb8);
    fVar2 = (fVar11 - fVar10) / (fVar1 + fVar1);
    pvVar5 = (void *)func_0x00bd28a4(uVar4,2);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar3 = *(uint *)((int)pvVar5 + 0xc);
    if (fVar2 <= fVar6) {
      if (uVar3 == 0) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
        uVar3 = *(uint *)((int)pvVar5 + 0xc);
      }
      *(float *)((int)pvVar5 + 0x10) = fVar2;
      if (uVar3 < 2) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      *(float *)((int)pvVar5 + 0x14) = fVar6;
    }
    else {
      if (uVar3 == 0) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
        uVar3 = *(uint *)((int)pvVar5 + 0xc);
      }
      *(float *)((int)pvVar5 + 0x10) = fVar6;
      if (uVar3 < 2) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      *(float *)((int)pvVar5 + 0x14) = fVar2;
    }
  }
  return pvVar5;
}
