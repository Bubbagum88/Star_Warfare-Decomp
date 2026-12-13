// Util - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Single_array* Util__GetLineSphereIntersections (Il2CppObject* __this, UnityEngine_Vector3_o lineStart, UnityEngine_Vector3_o lineDir, UnityEngine_Vector3_o sphereCenter, float sphereRadius, const MethodInfo* method);
// RVA 0x80214

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Util::GetLineSphereIntersections
                 (void *__this,UnityEngine_Vector3 lineStart,UnityEngine_Vector3 lineDir,
                 UnityEngine_Vector3 sphereCenter,float sphereRadius,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 lhs;
  UnityEngine_Vector3 lhs_00;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Vector3 lhs_01;
  UnityEngine_Vector3 __this_03;
  UnityEngine_Vector3 __this_04;
  undefined4 uVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  uint uVar2;
  void *__this_05;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  void *pvVar3;
  float extraout_s0;
  float fVar4;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float fVar5;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 uVar6;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float x;
  float x_00;
  float y;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  float z;
  undefined8 extraout_d2_01;
  float fVar7;
  undefined8 unaff_d8;
  undefined8 uVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 rhs_00;
  UnityEngine_Vector3 rhs_01;
  void *in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  void *in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  void *pvStack_98;
  undefined4 uStack_94;
  void *pvStack_90;
  undefined4 uStack_8c;
  void **ppvStack_88;
  undefined4 uStack_84;
  void *pvStack_80;
  void *pvStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  void *pvStack_60;
  undefined4 uStack_5c;
  void *pvStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  void *apvStack_4c [3];
  
  fVar4 = lineStart.x;
  fVar5 = lineStart.y;
  fVar7 = lineStart.z;
  pvStack_58 = in_stack_00000000;
  uStack_54 = in_stack_00000004;
  uVar8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),in_stack_00000018);
  uStack_64 = in_stack_0000000c;
  pvStack_60 = in_stack_00000010;
  uStack_50 = in_stack_00000008;
  uStack_5c = in_stack_00000014;
  apvStack_4c[0] = method;
  if (cRam0141c62c == '\0') {
    uVar1 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar1;
    cRam0141c62c = '\x01';
    fVar4 = extraout_s0;
    fVar5 = extraout_s1;
    fVar7 = extraout_s2;
  }
  pvVar3 = (void *)0x0;
  __this_00.y = fVar5;
  __this_00.x = fVar4;
  __this_00.z = fVar7;
  fVar4 = UnityEngine.Vector3::get_sqrMagnitude(__this_00,&pvStack_58);
  pvStack_80 = pvStack_58;
  pvStack_7c = (void *)uStack_54;
  uStack_78 = uStack_50;
  uStack_74 = 0;
  rhs.y = (undefined4)extraout_d2;
  rhs.x = (float)extraout_s3;
  rhs.z = (float)((ulonglong)extraout_d2 >> 0x20);
  lhs.y = (float)extraout_s1_00;
  lhs.x = fVar4;
  lhs.z = extraout_s2_00;
  uStack_68 = extraout_r0;
  fVar4 = UnityEngine.Vector3::Dot((void *)0x0,lhs,rhs,method);
  uStack_74 = 0;
  rhs_00.y = (undefined4)rhs._4_8_;
  rhs_00.x = (float)extraout_s3_00;
  rhs_00.z = (float)((ulonglong)rhs._4_8_ >> 0x20);
  lhs_00.y = (float)extraout_s1_01;
  lhs_00.x = fVar4;
  lhs_00.z = extraout_s2_01;
  uStack_6c = extraout_r0_00;
  fVar4 = UnityEngine.Vector3::Dot((void *)0x0,lhs_00,rhs_00,pvStack_58);
  __this_01.y = (float)extraout_s1_02;
  __this_01.x = fVar4;
  __this_01.z = extraout_s2_02;
  fVar4 = UnityEngine.Vector3::get_sqrMagnitude(__this_01,apvStack_4c);
  __this_02.y = (float)extraout_s1_03;
  __this_02.x = fVar4;
  __this_02.z = extraout_s2_03;
  fVar4 = UnityEngine.Vector3::get_sqrMagnitude(__this_02,&uStack_64);
  pvStack_80 = (void *)uStack_64;
  pvStack_7c = pvStack_60;
  uStack_78 = uStack_5c;
  uStack_74 = 0;
  rhs_01.y = (undefined4)extraout_d2_00;
  rhs_01.x = (float)extraout_s3_01;
  rhs_01.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
  lhs_01.y = (float)extraout_s1_04;
  lhs_01.x = fVar4;
  lhs_01.z = extraout_s2_04;
  UnityEngine.Vector3::Dot((void *)0x0,lhs_01,rhs_01,apvStack_4c[0]);
  uVar12 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),
                          CONCAT44(extraout_r0_03,extraout_r0_03),2);
  uVar10 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),
                          CONCAT44(extraout_r0_04,extraout_r0_04),2);
  uVar11 = FloatVectorSub(CONCAT44(uStack_6c,uStack_6c),CONCAT44(extraout_r0_01,extraout_r0_01),2,
                          0x20);
  uVar13 = FloatVectorMult(uVar8,uVar8,2,0x20);
  uVar10 = FloatVectorSub(uVar12,uVar10,2,0x20);
  uVar12 = CONCAT44(uStack_68,uStack_68);
  uVar8 = FloatVectorAdd(uVar11,uVar11,2);
  uVar10 = FloatVectorSub(uVar10,uVar13,2,0x20);
  uVar11 = FloatVectorMult(uVar12,0xc0800000c0800000,2,0x20);
  uVar13 = FloatVectorMult(uVar8,uVar8,2,0x20);
  uVar10 = FloatVectorMult(uVar11,uVar10,2,0x20);
  uVar10 = FloatVectorAdd(uVar13,uVar10,2);
  if (0.0 <= (float)uVar10) {
    uVar1 = *(undefined4 *)PTR_DAT_0127cc94;
    func_0x00e87108(uVar1);
    uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),SQRT((float)uVar10));
    uVar11 = FloatVectorNeg(uVar8,2,2);
    pvVar3 = (void *)func_0x00e860a0(uVar1,2);
    if (pvVar3 == (void *)0x0) {
      __this_05 = (void *)func_0x00e899f0();
      uStack_84 = 0x84409;
      uStack_8c = uStack_5c;
      pvStack_90 = pvStack_60;
      uStack_a4 = 0;
      uStack_a8 = 0;
      uStack_a0 = 0;
      __this_03.y = (float)extraout_s1_07;
      __this_03.x = (float)extraout_s0_02;
      __this_03.z = extraout_s2_07;
      pvStack_98 = pvVar3;
      uStack_94 = uVar1;
      ppvStack_88 = apvStack_4c + 0x11;
      UnityEngine.Vector3::_ctor(__this_03,x,y,z,&uStack_a8);
      *(undefined4 *)((int)__this_05 + 0x28) = uStack_a0;
      *(ulonglong *)((int)__this_05 + 0x20) = CONCAT44(uStack_a4,uStack_a8);
      uStack_b0 = 0;
      uStack_b4 = 0;
      uStack_ac = 0;
      __this_04.y = (float)extraout_s1_08;
      __this_04.x = (float)extraout_s0_03;
      __this_04.z = extraout_s2_08;
      UnityEngine.Vector3::_ctor
                (__this_04,x_00,(float)extraout_d2_01,(float)((ulonglong)extraout_d2_01 >> 0x20),
                 &uStack_b4);
      *(undefined4 *)((int)__this_05 + 0x34) = uStack_ac;
      *(ulonglong *)((int)__this_05 + 0x2c) = CONCAT44(uStack_b0,uStack_b4);
      System.Object::_ctor(__this_05,(void *)0x0);
      *(undefined4 *)((int)__this_05 + 8) = extraout_r1;
      *(undefined4 *)((int)__this_05 + 0xc) = extraout_r2;
      *(undefined4 *)((int)__this_05 + 0x10) = extraout_r3;
      *(void **)((int)__this_05 + 0x14) = pvStack_80;
      *(void **)((int)__this_05 + 0x18) = pvStack_7c;
      *(undefined4 *)((int)__this_05 + 0x1c) = uStack_78;
      return pvStack_7c;
    }
    uVar12 = FloatVectorAdd(uVar12,uVar12,2);
    fVar4 = (float)uVar12;
    uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar2 = *(uint *)((int)pvVar3 + 0xc);
    uVar8 = FloatVectorSub(uVar10,uVar8,2,0x20);
    fVar5 = (float)uVar8;
    uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
    uVar8 = FloatVectorSub(uVar11,uVar10,2,0x20);
    fVar7 = fVar5 / fVar4;
    fVar9 = (float)uVar8 / fVar4;
    if (fVar7 <= fVar9) {
      if (uVar2 == 0) {
        func_0x00e89b48(fVar4,uVar1,fVar5,uVar6);
        func_0x00e89944();
        uVar2 = *(uint *)((int)pvVar3 + 0xc);
        fVar4 = extraout_s0_01;
        uVar1 = extraout_s1_06;
        fVar5 = extraout_s2_06;
        uVar6 = extraout_s3_03;
      }
      *(float *)((int)pvVar3 + 0x10) = fVar7;
      if (uVar2 < 2) {
        func_0x00e89b48(fVar4,uVar1,fVar5,uVar6);
        func_0x00e89944();
      }
      *(float *)((int)pvVar3 + 0x14) = fVar9;
    }
    else {
      if (uVar2 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        fVar4 = extraout_s0_00;
        uVar1 = extraout_s1_05;
        fVar5 = extraout_s2_05;
        uVar6 = extraout_s3_02;
      }
      *(float *)((int)pvVar3 + 0x10) = fVar9;
      if (*(uint *)((int)pvVar3 + 0xc) < 2) {
        func_0x00e89b48(fVar4,uVar1,fVar5,uVar6);
        func_0x00e89944();
      }
      *(float *)((int)pvVar3 + 0x14) = fVar7;
    }
  }
  return pvVar3;
}
