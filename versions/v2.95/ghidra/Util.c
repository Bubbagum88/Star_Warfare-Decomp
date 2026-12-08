// Util - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// UnityEngine_Matrix4x4_o Util__CreateMatrixPosition (Il2CppObject* __this, UnityEngine_Vector3_o position, const MethodInfo* method);
// RVA 0x767f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Matrix4x4 *
Util::CreateMatrixPosition
          (UnityEngine_Matrix4x4 *__return_storage_ptr__,void *__this,UnityEngine_Vector3 position,
          void *method)

{
  UnityEngine_Matrix4x4 __this_00;
  UnityEngine_Matrix4x4 __this_01;
  undefined1 auVar1 [48];
  undefined4 in_r3;
  undefined4 in_s3;
  undefined1 auVar2 [16];
  UnityEngine_Vector4 v;
  undefined1 auStackY_144 [128];
  undefined4 uVar3;
  undefined8 in_stack_ffffff50;
  undefined4 in_stack_ffffff58;
  undefined4 in_stack_ffffff5c;
  undefined4 uVar4;
  undefined8 in_stack_ffffff60;
  float in_stack_ffffff68;
  float in_stack_ffffff6c;
  void *in_stack_ffffff70;
  void *in_stack_ffffff74;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  UnityEngine_Matrix4x4 UStack_60;
  
  auVar2._12_4_ = in_s3;
  auVar2._0_12_ = position;
  UStack_60.m13 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_60.m23 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_60.m33 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_60.m03 = 0.0;
  UStack_60._32_8_ = (ulonglong)(uint)UStack_60.m13 << 0x20;
  UStack_60.m32 = UStack_60.m33;
  UStack_60.m22 = UStack_60.m23;
  UStack_60._16_8_ = (ulonglong)(uint)UStack_60.m13 << 0x20;
  UStack_60.m31 = UStack_60.m33;
  UStack_60.m21 = UStack_60.m23;
  UStack_60._0_8_ = (ulonglong)(uint)UStack_60.m13 << 0x20;
  UStack_60.m30 = UStack_60.m33;
  UStack_60.m20 = UStack_60.m23;
  UnityEngine.Matrix4x4::get_identity
            ((UnityEngine_Matrix4x4 *)(auStackY_144 + 0xa4),(void *)0x0,(void *)0x0);
  UStack_60.m30 = in_stack_ffffff6c;
  UStack_60.m20 = in_stack_ffffff68;
  UStack_60.m11 = (float)in_stack_ffffff74;
  UStack_60.m01 = (float)in_stack_ffffff70;
  UStack_60.m03 = fStack_70;
  UStack_60.m13 = fStack_6c;
  UStack_60.m23 = fStack_68;
  UStack_60.m33 = fStack_64;
  UStack_60._32_8_ = uStack_80;
  UStack_60._40_8_ = uStack_78;
  UStack_60._24_8_ = uStack_88;
  UStack_60._0_8_ = in_stack_ffffff60;
  v = UnityEngine.Vector4::op_Implicit(auStackY_144 + 0x94,auVar2._0_12_,(void *)0x0);
  uVar3 = 0;
  __this_00.m11 = (float)in_stack_ffffff5c;
  __this_00.m01 = (float)in_stack_ffffff58;
  __this_00.m21 = 0.0;
  __this_00.m31 = (float)method;
  __this_00.m02 = (float)in_r3;
  __this_00.m12 = (float)(int)in_stack_ffffff50;
  __this_00.m22 = (float)(int)((ulonglong)in_stack_ffffff50 >> 0x20);
  __this_00.m32 = (float)in_stack_ffffff58;
  __this_00.m03 = (float)in_stack_ffffff5c;
  __this_00.m13 = (float)in_stack_ffffff60;
  __this_00.m23 = SUB84(in_stack_ffffff60,4);
  __this_00.m33 = in_stack_ffffff68;
  __this_00.m10 = 4.2039e-45;
  __this_00.m00 = (float)&UStack_60;
  __this_00.m20 = (float)(int)in_stack_ffffff50;
  __this_00.m30 = (float)(int)((ulonglong)in_stack_ffffff50 >> 0x20);
  uVar4 = in_stack_ffffff5c;
  UnityEngine.Matrix4x4::SetColumn(__this_00,(int)in_stack_ffffff6c,v,in_stack_ffffff70);
  auVar1._4_4_ = uVar3;
  auVar1._0_4_ = in_stack_ffffff5c;
  auVar1._8_4_ = method;
  auVar1._12_4_ = in_r3;
  auVar1._16_8_ = in_stack_ffffff50;
  auVar1._24_4_ = in_stack_ffffff58;
  auVar1._28_4_ = uVar4;
  auVar1._32_4_ = (float)in_stack_ffffff60;
  auVar1._36_4_ = SUB84(in_stack_ffffff60,4);
  auVar1._40_4_ = in_stack_ffffff68;
  auVar1._44_4_ = 0;
  auVar1 = auVar1 << 0x20;
  __this_01.m10 = 4.2039e-45;
  __this_01.m00 = (float)&UStack_60;
  __this_01.m20 = 4.2039e-45;
  __this_01.m30 = 1.0;
  __this_01.m01 = (float)auVar1._0_4_;
  __this_01.m11 = (float)auVar1._4_4_;
  __this_01.m21 = (float)auVar1._8_4_;
  __this_01.m31 = (float)auVar1._12_4_;
  __this_01.m02 = (float)auVar1._16_4_;
  __this_01.m12 = (float)auVar1._20_4_;
  __this_01.m22 = (float)auVar1._24_4_;
  __this_01.m32 = (float)auVar1._28_4_;
  __this_01.m03 = (float)auVar1._32_4_;
  __this_01.m13 = (float)auVar1._36_4_;
  __this_01.m23 = (float)auVar1._40_4_;
  __this_01.m33 = (float)auVar1._44_4_;
  UnityEngine.Matrix4x4::set_Item
            (__this_01,(int)in_stack_ffffff6c,(int)in_stack_ffffff70,v.x,in_stack_ffffff74);
  __return_storage_ptr__->m03 = UStack_60.m03;
  __return_storage_ptr__->m13 = UStack_60.m13;
  __return_storage_ptr__->m23 = UStack_60.m23;
  __return_storage_ptr__->m33 = UStack_60.m33;
  __return_storage_ptr__->m02 = UStack_60.m02;
  __return_storage_ptr__->m12 = UStack_60.m12;
  __return_storage_ptr__->m22 = UStack_60.m22;
  __return_storage_ptr__->m32 = UStack_60.m32;
  __return_storage_ptr__->m01 = UStack_60.m01;
  __return_storage_ptr__->m11 = UStack_60.m11;
  __return_storage_ptr__->m21 = UStack_60.m21;
  __return_storage_ptr__->m31 = UStack_60.m31;
  __return_storage_ptr__->m00 = UStack_60.m00;
  __return_storage_ptr__->m10 = UStack_60.m10;
  __return_storage_ptr__->m20 = UStack_60.m20;
  __return_storage_ptr__->m30 = UStack_60.m30;
  return (UnityEngine_Matrix4x4 *)&__return_storage_ptr__->m01;
}



// UnityEngine_Matrix4x4_o Util__CreateMatrix (Il2CppObject* __this, UnityEngine_Vector3_o right, UnityEngine_Vector3_o up, UnityEngine_Vector3_o forward, UnityEngine_Vector3_o position, const MethodInfo* method);
// RVA 0x768cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Matrix4x4 *
Util::CreateMatrix(UnityEngine_Matrix4x4 *__return_storage_ptr__,void *__this,
                  UnityEngine_Vector3 right,UnityEngine_Vector3 up,UnityEngine_Vector3 forward,
                  UnityEngine_Vector3 position,void *method)

{
  UnityEngine_Matrix4x4 __this_00;
  UnityEngine_Matrix4x4 __this_01;
  UnityEngine_Matrix4x4 __this_02;
  UnityEngine_Matrix4x4 __this_03;
  UnityEngine_Matrix4x4 __this_04;
  undefined1 auVar1 [48];
  undefined4 in_r3;
  undefined1 auVar2 [16];
  UnityEngine_Vector4 UVar3;
  undefined8 uVar4;
  undefined1 auStackY_17c [128];
  undefined4 uVar5;
  float *pfVar6;
  undefined8 in_stack_ffffff20;
  undefined4 in_stack_ffffff28;
  undefined4 in_stack_ffffff2c;
  undefined4 uVar7;
  undefined4 in_stack_ffffff30;
  int in_stack_ffffff34;
  void *in_stack_ffffff38;
  void *in_stack_ffffff3c;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  UnityEngine_Matrix4x4 UStack_a0;
  UnityEngine_Matrix4x4 UStack_60;
  
  auVar2._12_4_ = up.x;
  auVar2._0_12_ = right;
  UStack_60.m13 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_60.m23 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_60.m33 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pfVar6 = &UStack_60.m03;
  UStack_60.m03 = 0.0;
  UStack_60._32_8_ = (ulonglong)(uint)UStack_60.m13 << 0x20;
  UStack_60.m32 = UStack_60.m33;
  UStack_60.m22 = UStack_60.m23;
  UStack_60._16_8_ = (ulonglong)(uint)UStack_60.m13 << 0x20;
  UStack_60.m31 = UStack_60.m33;
  UStack_60.m21 = UStack_60.m23;
  UStack_60._0_8_ = (ulonglong)(uint)UStack_60.m13 << 0x20;
  UStack_60.m30 = UStack_60.m33;
  UStack_60.m20 = UStack_60.m23;
  UnityEngine.Matrix4x4::get_identity(&UStack_a0,(void *)0x0,(void *)0x0);
  UStack_60.m03 = UStack_a0.m03;
  UStack_60.m13 = UStack_a0.m13;
  UStack_60.m23 = UStack_a0.m23;
  UStack_60.m33 = UStack_a0.m33;
  UStack_60.m02 = UStack_a0.m02;
  UStack_60.m12 = UStack_a0.m12;
  UStack_60.m22 = UStack_a0.m22;
  UStack_60.m32 = UStack_a0.m32;
  UStack_60.m01 = UStack_a0.m01;
  UStack_60.m11 = UStack_a0.m11;
  UStack_60.m21 = UStack_a0.m21;
  UStack_60.m31 = UStack_a0.m31;
  UStack_60.m00 = UStack_a0.m00;
  UStack_60.m10 = UStack_a0.m10;
  UStack_60.m20 = UStack_a0.m20;
  UStack_60.m30 = UStack_a0.m30;
  UVar3 = UnityEngine.Vector4::op_Implicit(&uStack_b0,auVar2._0_12_,(void *)0x0);
  __this_00.m11 = (float)uStack_a4;
  __this_00.m01 = (float)uStack_a8;
  __this_00.m21 = 0.0;
  __this_00.m31 = (float)method;
  __this_00.m02 = (float)in_r3;
  __this_00.m12 = (float)pfVar6;
  __this_00.m22 = (float)__return_storage_ptr__;
  __this_00.m32 = (float)(int)in_stack_ffffff20;
  __this_00.m03 = (float)(int)((ulonglong)in_stack_ffffff20 >> 0x20);
  __this_00.m13 = (float)in_stack_ffffff28;
  __this_00.m23 = (float)in_stack_ffffff2c;
  __this_00.m33 = (float)in_stack_ffffff30;
  __this_00.m10 = 0.0;
  __this_00.m00 = (float)&UStack_60;
  __this_00.m20 = (float)(undefined4)uStack_b0;
  __this_00.m30 = (float)uStack_b0._4_4_;
  UnityEngine.Matrix4x4::SetColumn(__this_00,in_stack_ffffff34,UVar3,in_stack_ffffff38);
  UVar3 = UnityEngine.Vector4::op_Implicit(&uStack_c0,UVar3._0_12_,(void *)0x0);
  __this_01.m11 = (float)uStack_b4;
  __this_01.m01 = (float)uStack_b8;
  __this_01.m21 = 0.0;
  __this_01.m31 = (float)method;
  __this_01.m02 = (float)in_r3;
  __this_01.m12 = (float)pfVar6;
  __this_01.m22 = (float)__return_storage_ptr__;
  __this_01.m32 = (float)(int)in_stack_ffffff20;
  __this_01.m03 = (float)(int)((ulonglong)in_stack_ffffff20 >> 0x20);
  __this_01.m13 = (float)in_stack_ffffff28;
  __this_01.m23 = (float)in_stack_ffffff2c;
  __this_01.m33 = (float)in_stack_ffffff30;
  __this_01.m10 = 1.4013e-45;
  __this_01.m00 = (float)&UStack_60;
  __this_01.m20 = (float)(undefined4)uStack_c0;
  __this_01.m30 = (float)uStack_c0._4_4_;
  UnityEngine.Matrix4x4::SetColumn(__this_01,in_stack_ffffff34,UVar3,in_stack_ffffff38);
  UVar3 = UnityEngine.Vector4::op_Implicit(auStackY_17c + 0xac,UVar3._0_12_,(void *)0x0);
  __this_02.m30 = (float)in_stack_ffffff34;
  __this_02.m20 = (float)in_stack_ffffff30;
  __this_02.m11 = (float)in_stack_ffffff3c;
  __this_02.m01 = (float)in_stack_ffffff38;
  __this_02.m21 = 0.0;
  __this_02.m31 = (float)method;
  __this_02.m02 = (float)in_r3;
  __this_02.m12 = (float)pfVar6;
  __this_02.m22 = (float)__return_storage_ptr__;
  __this_02.m32 = (float)(int)in_stack_ffffff20;
  __this_02.m03 = (float)(int)((ulonglong)in_stack_ffffff20 >> 0x20);
  __this_02.m13 = (float)in_stack_ffffff28;
  __this_02.m23 = (float)in_stack_ffffff2c;
  __this_02.m33 = (float)in_stack_ffffff30;
  __this_02.m10 = 2.8026e-45;
  __this_02.m00 = (float)&UStack_60;
  UnityEngine.Matrix4x4::SetColumn(__this_02,in_stack_ffffff34,UVar3,in_stack_ffffff38);
  UVar3 = UnityEngine.Vector4::op_Implicit(auStackY_17c + 0x9c,UVar3._0_12_,(void *)0x0);
  uVar5 = 0;
  __this_03.m11 = (float)in_stack_ffffff2c;
  __this_03.m01 = (float)in_stack_ffffff28;
  __this_03.m21 = 0.0;
  __this_03.m31 = (float)method;
  __this_03.m02 = (float)in_r3;
  __this_03.m12 = (float)pfVar6;
  __this_03.m22 = (float)__return_storage_ptr__;
  __this_03.m32 = (float)(int)in_stack_ffffff20;
  __this_03.m03 = (float)(int)((ulonglong)in_stack_ffffff20 >> 0x20);
  __this_03.m13 = (float)in_stack_ffffff28;
  __this_03.m23 = (float)in_stack_ffffff2c;
  __this_03.m33 = (float)in_stack_ffffff30;
  __this_03.m10 = 4.2039e-45;
  __this_03.m00 = (float)&UStack_60;
  __this_03.m20 = (float)(int)in_stack_ffffff20;
  __this_03.m30 = (float)(int)((ulonglong)in_stack_ffffff20 >> 0x20);
  uVar7 = in_stack_ffffff2c;
  UnityEngine.Matrix4x4::SetColumn(__this_03,in_stack_ffffff34,UVar3,in_stack_ffffff38);
  auVar1._4_4_ = uVar5;
  auVar1._0_4_ = in_stack_ffffff2c;
  auVar1._8_4_ = method;
  auVar1._12_4_ = in_r3;
  auVar1._16_4_ = pfVar6;
  auVar1._20_4_ = __return_storage_ptr__;
  auVar1._24_8_ = in_stack_ffffff20;
  auVar1._32_4_ = in_stack_ffffff28;
  auVar1._36_4_ = uVar7;
  auVar1._40_4_ = in_stack_ffffff30;
  auVar1._44_4_ = 0;
  auVar1 = auVar1 << 0x20;
  __this_04.m10 = 4.2039e-45;
  __this_04.m00 = (float)&UStack_60;
  __this_04.m20 = 4.2039e-45;
  __this_04.m30 = 1.0;
  __this_04.m01 = (float)auVar1._0_4_;
  __this_04.m11 = (float)auVar1._4_4_;
  __this_04.m21 = (float)auVar1._8_4_;
  __this_04.m31 = (float)auVar1._12_4_;
  __this_04.m02 = (float)auVar1._16_4_;
  __this_04.m12 = (float)auVar1._20_4_;
  __this_04.m22 = (float)auVar1._24_4_;
  __this_04.m32 = (float)auVar1._28_4_;
  __this_04.m03 = (float)auVar1._32_4_;
  __this_04.m13 = (float)auVar1._36_4_;
  __this_04.m23 = (float)auVar1._40_4_;
  __this_04.m33 = (float)auVar1._44_4_;
  UnityEngine.Matrix4x4::set_Item
            (__this_04,in_stack_ffffff34,(int)in_stack_ffffff38,UVar3.x,in_stack_ffffff3c);
  uVar4 = *(undefined8 *)(pfVar6 + 2);
  *(undefined8 *)&__return_storage_ptr__->m03 = *(undefined8 *)pfVar6;
  *(undefined8 *)&__return_storage_ptr__->m23 = uVar4;
  __return_storage_ptr__->m02 = UStack_60.m02;
  __return_storage_ptr__->m12 = UStack_60.m12;
  __return_storage_ptr__->m22 = UStack_60.m22;
  __return_storage_ptr__->m32 = UStack_60.m32;
  __return_storage_ptr__->m01 = UStack_60.m01;
  __return_storage_ptr__->m11 = UStack_60.m11;
  __return_storage_ptr__->m21 = UStack_60.m21;
  __return_storage_ptr__->m31 = UStack_60.m31;
  __return_storage_ptr__->m00 = UStack_60.m00;
  __return_storage_ptr__->m10 = UStack_60.m10;
  __return_storage_ptr__->m20 = UStack_60.m20;
  __return_storage_ptr__->m30 = UStack_60.m30;
  return (UnityEngine_Matrix4x4 *)&__return_storage_ptr__->m01;
}



// UnityEngine_Matrix4x4_o Util__RelativeMatrix (Il2CppObject* __this, UnityEngine_Transform_o* t, UnityEngine_Transform_o* relativeTo, const MethodInfo* method);
// RVA 0x76a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Matrix4x4 *
Util::RelativeMatrix
          (UnityEngine_Matrix4x4 *__return_storage_ptr__,void *__this,UnityEngine_Transform *t,
          UnityEngine_Transform *relativeTo,void *method)

{
  undefined1 *puVar1;
  UnityEngine_Matrix4x4 __this_00;
  UnityEngine_Matrix4x4 __this_01;
  UnityEngine_Matrix4x4 __this_02;
  UnityEngine_Matrix4x4 __this_03;
  UnityEngine_Matrix4x4 __this_04;
  UnityEngine_Matrix4x4 __this_05;
  UnityEngine_Matrix4x4 __this_06;
  UnityEngine_Matrix4x4 __this_07;
  UnityEngine_Matrix4x4 __this_08;
  UnityEngine_Matrix4x4 __this_09;
  UnityEngine_Matrix4x4 __this_10;
  UnityEngine_Matrix4x4 __this_11;
  UnityEngine_Matrix4x4 __this_12;
  UnityEngine_Matrix4x4 __this_13;
  UnityEngine_Matrix4x4 __this_14;
  UnityEngine_Matrix4x4 __this_15;
  UnityEngine_Matrix4x4 __this_16;
  UnityEngine_Matrix4x4 __this_17;
  UnityEngine_Matrix4x4 lhs;
  UnityEngine_Matrix4x4 rhs;
  UnityEngine_Matrix4x4 *pUVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  float a;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  float extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  float extraout_r0_13;
  undefined4 extraout_r0_14;
  undefined4 extraout_r0_15;
  undefined4 extraout_r0_16;
  undefined4 extraout_r0_17;
  undefined4 extraout_r0_18;
  undefined4 extraout_r0_19;
  undefined4 extraout_r0_20;
  undefined4 extraout_r0_21;
  UnityEngine_Matrix4x4 *extraout_r0_22;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 unaff_d9;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined1 auStackY_280 [128];
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 in_stack_fffffe94;
  undefined4 in_stack_fffffe98;
  undefined4 in_stack_fffffe9c;
  undefined4 in_stack_fffffea0;
  undefined4 in_stack_fffffea4;
  undefined4 in_stack_fffffea8;
  int in_stack_fffffeac;
  int in_stack_fffffeb0;
  void *in_stack_fffffeb4;
  UnityEngine_Matrix4x4 UStack_a0;
  UnityEngine_Matrix4x4 UStack_60;
  
  if ((relativeTo != (UnityEngine_Transform *)0x0) &&
     (UnityEngine.Transform::get_worldToLocalMatrix(&UStack_60,relativeTo,(void *)0x0),
     t != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_localToWorldMatrix(&UStack_a0,t,(void *)0x0);
    lhs.m30 = UStack_60.m30;
    lhs.m20 = UStack_60.m20;
    lhs.m01 = UStack_60.m01;
    lhs.m11 = UStack_60.m11;
    lhs.m21 = UStack_60.m21;
    lhs.m31 = UStack_60.m31;
    lhs.m02 = UStack_60.m02;
    lhs.m12 = UStack_60.m12;
    lhs.m22 = UStack_60.m22;
    lhs.m32 = UStack_60.m32;
    lhs.m03 = UStack_60.m03;
    lhs.m13 = UStack_60.m13;
    lhs.m23 = UStack_60.m23;
    lhs.m33 = UStack_60.m33;
    lhs.m10 = UStack_60.m10;
    lhs.m00 = UStack_60.m00;
    rhs.m10 = UStack_a0.m10;
    rhs.m00 = UStack_a0.m00;
    rhs.m20 = UStack_a0.m20;
    rhs.m30 = UStack_a0.m30;
    rhs.m01 = UStack_a0.m01;
    rhs.m11 = UStack_a0.m11;
    rhs.m21 = UStack_a0.m21;
    rhs.m31 = UStack_a0.m31;
    rhs.m02 = UStack_a0.m02;
    rhs.m12 = UStack_a0.m12;
    rhs.m22 = UStack_a0.m22;
    rhs.m32 = UStack_a0.m32;
    rhs.m03 = UStack_a0.m03;
    rhs.m13 = UStack_a0.m13;
    rhs.m23 = UStack_a0.m23;
    rhs.m33 = UStack_a0.m33;
    pUVar2 = UnityEngine.Matrix4x4::op_Multiply
                       (__return_storage_ptr__,(void *)0x0,lhs,rhs,(void *)0x0);
    return pUVar2;
  }
  puVar3 = (undefined4 *)func_0x00e899f0();
  uVar13 = extraout_r2;
  uVar14 = extraout_r3;
  if (cRam0141c628 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cc6c;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x136);
    *(int *)PTR_DAT_0127cc6c = iVar4;
    cRam0141c628 = '\x01';
  }
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar11 = 0;
  if ((*(byte *)(iVar4 + 0xac) & 1) == 0) {
    uVar11 = 0;
  }
  else {
    func_0x00e0c254(auStackY_280 + 0x80,0,*(int *)(iVar4 + 0x78) + -8);
  }
  puVar1 = auStackY_280 + 0x90;
  __this_00.m11 = (float)uVar6;
  __this_00.m01 = (float)uVar11;
  __this_00.m21 = (float)uVar12;
  __this_00.m31 = (float)uVar5;
  __this_00.m02 = (float)uVar13;
  __this_00.m12 = (float)uVar14;
  __this_00.m22 = (float)in_stack_fffffe94;
  __this_00.m32 = (float)in_stack_fffffe98;
  __this_00.m03 = (float)in_stack_fffffe9c;
  __this_00.m13 = (float)in_stack_fffffea0;
  __this_00.m23 = (float)in_stack_fffffea4;
  __this_00.m33 = (float)in_stack_fffffea8;
  auVar10 = ZEXT416(puVar1);
  __this_00.m00 = (float)auVar10._0_4_;
  __this_00.m10 = (float)auVar10._4_4_;
  __this_00.m20 = (float)auVar10._8_4_;
  __this_00.m30 = (float)auVar10._12_4_;
  UnityEngine.Matrix4x4::get_Item(__this_00,in_stack_fffffeac,in_stack_fffffeb0,in_stack_fffffeb4);
  __this_01.m11 = (float)uVar6;
  __this_01.m01 = (float)uVar11;
  __this_01.m21 = (float)uVar12;
  __this_01.m31 = (float)uVar5;
  __this_01.m02 = (float)uVar13;
  __this_01.m12 = (float)uVar14;
  __this_01.m22 = (float)in_stack_fffffe94;
  __this_01.m32 = (float)in_stack_fffffe98;
  __this_01.m03 = (float)in_stack_fffffe9c;
  __this_01.m13 = (float)in_stack_fffffea0;
  __this_01.m23 = (float)in_stack_fffffea4;
  __this_01.m33 = (float)in_stack_fffffea8;
  __this_01.m10 = 1.4013e-45;
  __this_01.m00 = (float)puVar1;
  __this_01.m20 = 1.4013e-45;
  __this_01.m30 = 0.0;
  UnityEngine.Matrix4x4::get_Item(__this_01,in_stack_fffffeac,in_stack_fffffeb0,in_stack_fffffeb4);
  uVar9 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
  uVar9 = FloatVectorAdd(uVar9,CONCAT44(extraout_r0_00,extraout_r0_00),2);
  __this_02.m11 = (float)uVar6;
  __this_02.m01 = (float)uVar11;
  __this_02.m21 = (float)uVar12;
  __this_02.m31 = (float)uVar5;
  __this_02.m02 = (float)uVar13;
  __this_02.m12 = (float)uVar14;
  __this_02.m22 = (float)in_stack_fffffe94;
  __this_02.m32 = (float)in_stack_fffffe98;
  __this_02.m03 = (float)in_stack_fffffe9c;
  __this_02.m13 = (float)in_stack_fffffea0;
  __this_02.m23 = (float)in_stack_fffffea4;
  __this_02.m33 = (float)in_stack_fffffea8;
  __this_02.m10 = 2.8026e-45;
  __this_02.m00 = (float)puVar1;
  __this_02.m20 = 2.8026e-45;
  __this_02.m30 = 0.0;
  UnityEngine.Matrix4x4::get_Item(__this_02,in_stack_fffffeac,in_stack_fffffeb0,in_stack_fffffeb4);
  uVar9 = FloatVectorAdd(uVar9,CONCAT44(extraout_r0_01,extraout_r0_01),2);
  UnityEngine.Mathf::Max((void *)0x0,(float)uVar9,(float)((ulonglong)uVar9 >> 0x20),(void *)0x0);
  uVar9 = FloatVectorMult(CONCAT44(extraout_r0_02,SQRT(extraout_r0_02)),0x3f0000003f000000,2,0x20);
  uVar5 = (undefined4)uVar9;
  __this_03.m11 = (float)uVar6;
  __this_03.m01 = (float)uVar11;
  __this_03.m21 = (float)uVar12;
  __this_03.m31 = (float)uVar5;
  __this_03.m02 = (float)uVar13;
  __this_03.m12 = (float)uVar14;
  __this_03.m22 = (float)in_stack_fffffe94;
  __this_03.m32 = (float)in_stack_fffffe98;
  __this_03.m03 = (float)in_stack_fffffe9c;
  __this_03.m13 = (float)in_stack_fffffea0;
  __this_03.m23 = (float)in_stack_fffffea4;
  __this_03.m33 = (float)in_stack_fffffea8;
  auVar10 = ZEXT416(puVar1);
  __this_03.m00 = (float)auVar10._0_4_;
  __this_03.m10 = (float)auVar10._4_4_;
  __this_03.m20 = (float)auVar10._8_4_;
  __this_03.m30 = (float)auVar10._12_4_;
  UnityEngine.Matrix4x4::get_Item(__this_03,in_stack_fffffeac,in_stack_fffffeb0,in_stack_fffffeb4);
  __this_04.m11 = (float)uVar6;
  __this_04.m01 = (float)uVar11;
  __this_04.m21 = (float)uVar12;
  __this_04.m31 = (float)uVar5;
  __this_04.m02 = (float)uVar13;
  __this_04.m12 = (float)uVar14;
  __this_04.m22 = (float)in_stack_fffffe94;
  __this_04.m32 = (float)in_stack_fffffe98;
  __this_04.m03 = (float)in_stack_fffffe9c;
  __this_04.m13 = (float)in_stack_fffffea0;
  __this_04.m23 = (float)in_stack_fffffea4;
  __this_04.m33 = (float)in_stack_fffffea8;
  __this_04.m10 = 1.4013e-45;
  __this_04.m00 = (float)puVar1;
  __this_04.m20 = 1.4013e-45;
  __this_04.m30 = 0.0;
  UnityEngine.Matrix4x4::get_Item(__this_04,in_stack_fffffeac,in_stack_fffffeb0,in_stack_fffffeb4);
  uVar9 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),0x3f8000003f800000,2);
  uVar9 = FloatVectorSub(uVar9,CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
  __this_05.m11 = (float)uVar6;
  __this_05.m01 = (float)uVar11;
  __this_05.m21 = (float)uVar12;
  __this_05.m31 = (float)uVar5;
  __this_05.m02 = (float)uVar13;
  __this_05.m12 = (float)uVar14;
  __this_05.m22 = (float)in_stack_fffffe94;
  __this_05.m32 = (float)in_stack_fffffe98;
  __this_05.m03 = (float)in_stack_fffffe9c;
  __this_05.m13 = (float)in_stack_fffffea0;
  __this_05.m23 = (float)in_stack_fffffea4;
  __this_05.m33 = (float)in_stack_fffffea8;
  __this_05.m10 = 2.8026e-45;
  __this_05.m00 = (float)puVar1;
  __this_05.m20 = 2.8026e-45;
  __this_05.m30 = 0.0;
  UnityEngine.Matrix4x4::get_Item(__this_05,in_stack_fffffeac,in_stack_fffffeb0,in_stack_fffffeb4);
  uVar9 = FloatVectorSub(uVar9,CONCAT44(extraout_r0_05,extraout_r0_05),2,0x20);
  UnityEngine.Mathf::Max((void *)0x0,(float)uVar9,(float)((ulonglong)uVar9 >> 0x20),(void *)0x0);
  __this_06.m11 = (float)uVar6;
  __this_06.m01 = (float)uVar11;
  __this_06.m21 = (float)uVar12;
  __this_06.m31 = (float)uVar5;
  __this_06.m02 = (float)uVar13;
  __this_06.m12 = (float)uVar14;
  __this_06.m22 = (float)in_stack_fffffe94;
  __this_06.m32 = (float)in_stack_fffffe98;
  __this_06.m03 = (float)in_stack_fffffe9c;
  __this_06.m13 = (float)in_stack_fffffea0;
  __this_06.m23 = (float)in_stack_fffffea4;
  __this_06.m33 = (float)in_stack_fffffea8;
  auVar10 = ZEXT416(puVar1);
  __this_06.m00 = (float)auVar10._0_4_;
  __this_06.m10 = (float)auVar10._4_4_;
  __this_06.m20 = (float)auVar10._8_4_;
  __this_06.m30 = (float)auVar10._12_4_;
  UnityEngine.Matrix4x4::get_Item(__this_06,in_stack_fffffeac,in_stack_fffffeb0,in_stack_fffffeb4);
  __this_07.m11 = (float)uVar6;
  __this_07.m01 = (float)uVar11;
  __this_07.m21 = (float)uVar12;
  __this_07.m31 = (float)uVar5;
  __this_07.m02 = (float)uVar13;
  __this_07.m12 = (float)uVar14;
  __this_07.m22 = (float)in_stack_fffffe94;
  __this_07.m32 = (float)in_stack_fffffe98;
  __this_07.m03 = (float)in_stack_fffffe9c;
  __this_07.m13 = (float)in_stack_fffffea0;
  __this_07.m23 = (float)in_stack_fffffea4;
  __this_07.m33 = (float)in_stack_fffffea8;
  __this_07.m10 = 1.4013e-45;
  __this_07.m00 = (float)puVar1;
  __this_07.m20 = 1.4013e-45;
  __this_07.m30 = 0.0;
  UnityEngine.Matrix4x4::get_Item(__this_07,in_stack_fffffeac,in_stack_fffffeb0,in_stack_fffffeb4);
  uVar9 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
  uVar9 = FloatVectorAdd(uVar9,CONCAT44(extraout_r0_07,extraout_r0_07),2);
  __this_08.m11 = (float)uVar6;
  __this_08.m01 = (float)uVar11;
  __this_08.m21 = (float)uVar12;
  __this_08.m31 = (float)uVar5;
  __this_08.m02 = (float)uVar13;
  __this_08.m12 = (float)uVar14;
  __this_08.m22 = (float)in_stack_fffffe94;
  __this_08.m32 = (float)in_stack_fffffe98;
  __this_08.m03 = (float)in_stack_fffffe9c;
  __this_08.m13 = (float)in_stack_fffffea0;
  __this_08.m23 = (float)in_stack_fffffea4;
  __this_08.m33 = (float)in_stack_fffffea8;
  __this_08.m10 = 2.8026e-45;
  __this_08.m00 = (float)puVar1;
  __this_08.m20 = 2.8026e-45;
  __this_08.m30 = 0.0;
  UnityEngine.Matrix4x4::get_Item(__this_08,in_stack_fffffeac,in_stack_fffffeb0,in_stack_fffffeb4);
  uVar9 = FloatVectorSub(uVar9,CONCAT44(extraout_r0_08,extraout_r0_08),2,0x20);
  UnityEngine.Mathf::Max((void *)0x0,(float)uVar9,(float)((ulonglong)uVar9 >> 0x20),(void *)0x0);
  __this_09.m11 = (float)uVar6;
  __this_09.m01 = (float)uVar11;
  __this_09.m21 = (float)uVar12;
  __this_09.m31 = (float)uVar5;
  __this_09.m02 = (float)uVar13;
  __this_09.m12 = (float)uVar14;
  __this_09.m22 = (float)in_stack_fffffe94;
  __this_09.m32 = (float)in_stack_fffffe98;
  __this_09.m03 = (float)in_stack_fffffe9c;
  __this_09.m13 = (float)in_stack_fffffea0;
  __this_09.m23 = (float)in_stack_fffffea4;
  __this_09.m33 = (float)in_stack_fffffea8;
  auVar10 = ZEXT416(puVar1);
  __this_09.m00 = (float)auVar10._0_4_;
  __this_09.m10 = (float)auVar10._4_4_;
  __this_09.m20 = (float)auVar10._8_4_;
  __this_09.m30 = (float)auVar10._12_4_;
  UnityEngine.Matrix4x4::get_Item(__this_09,in_stack_fffffeac,in_stack_fffffeb0,in_stack_fffffeb4);
  __this_10.m11 = (float)uVar6;
  __this_10.m01 = (float)uVar11;
  __this_10.m21 = (float)uVar12;
  __this_10.m31 = (float)uVar5;
  __this_10.m02 = (float)uVar13;
  __this_10.m12 = (float)uVar14;
  __this_10.m22 = (float)in_stack_fffffe94;
  __this_10.m32 = (float)in_stack_fffffe98;
  __this_10.m03 = (float)in_stack_fffffe9c;
  __this_10.m13 = (float)in_stack_fffffea0;
  __this_10.m23 = (float)in_stack_fffffea4;
  __this_10.m33 = (float)in_stack_fffffea8;
  __this_10.m10 = 1.4013e-45;
  __this_10.m00 = (float)puVar1;
  __this_10.m20 = 1.4013e-45;
  __this_10.m30 = 0.0;
  UnityEngine.Matrix4x4::get_Item(__this_10,in_stack_fffffeac,in_stack_fffffeb0,in_stack_fffffeb4);
  uVar9 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0_10,extraout_r0_10),2,0x20);
  uVar9 = FloatVectorSub(uVar9,CONCAT44(extraout_r0_11,extraout_r0_11),2,0x20);
  __this_11.m11 = (float)uVar6;
  __this_11.m01 = (float)uVar11;
  __this_11.m21 = (float)uVar12;
  __this_11.m31 = (float)uVar5;
  __this_11.m02 = (float)uVar13;
  __this_11.m12 = (float)uVar14;
  __this_11.m22 = (float)in_stack_fffffe94;
  __this_11.m32 = (float)in_stack_fffffe98;
  __this_11.m03 = (float)in_stack_fffffe9c;
  __this_11.m13 = (float)in_stack_fffffea0;
  __this_11.m23 = (float)in_stack_fffffea4;
  __this_11.m33 = (float)in_stack_fffffea8;
  __this_11.m10 = 2.8026e-45;
  __this_11.m00 = (float)puVar1;
  __this_11.m20 = 2.8026e-45;
  __this_11.m30 = 0.0;
  UnityEngine.Matrix4x4::get_Item(__this_11,in_stack_fffffeac,in_stack_fffffeb0,in_stack_fffffeb4);
  FloatVectorAdd(uVar9,CONCAT44(extraout_r0_12,extraout_r0_12),2);
  uVar7 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  UnityEngine.Mathf::Max((void *)0x0,a,a,(void *)0x0);
  __this_12.m11 = (float)uVar6;
  __this_12.m01 = (float)uVar11;
  __this_12.m21 = (float)uVar12;
  __this_12.m31 = (float)uVar5;
  __this_12.m02 = (float)uVar13;
  __this_12.m12 = (float)uVar14;
  __this_12.m22 = (float)in_stack_fffffe94;
  __this_12.m32 = (float)in_stack_fffffe98;
  __this_12.m03 = (float)in_stack_fffffe9c;
  __this_12.m13 = (float)in_stack_fffffea0;
  __this_12.m23 = (float)in_stack_fffffea4;
  __this_12.m33 = (float)in_stack_fffffea8;
  __this_12.m10 = 2.8026e-45;
  __this_12.m00 = (float)puVar1;
  __this_12.m20 = 1.4013e-45;
  __this_12.m30 = 0.0;
  UnityEngine.Matrix4x4::get_Item(__this_12,in_stack_fffffeac,in_stack_fffffeb0,in_stack_fffffeb4);
  __this_13.m11 = (float)uVar6;
  __this_13.m01 = (float)uVar11;
  __this_13.m21 = (float)uVar12;
  __this_13.m31 = (float)uVar5;
  __this_13.m02 = (float)uVar13;
  __this_13.m12 = (float)uVar14;
  __this_13.m22 = (float)in_stack_fffffe94;
  __this_13.m32 = (float)in_stack_fffffe98;
  __this_13.m03 = (float)in_stack_fffffe9c;
  __this_13.m13 = (float)in_stack_fffffea0;
  __this_13.m23 = (float)in_stack_fffffea4;
  __this_13.m33 = (float)in_stack_fffffea8;
  __this_13.m10 = 1.4013e-45;
  __this_13.m00 = (float)puVar1;
  __this_13.m20 = 2.8026e-45;
  __this_13.m30 = 0.0;
  UnityEngine.Matrix4x4::get_Item(__this_13,in_stack_fffffeac,in_stack_fffffeb0,in_stack_fffffeb4);
  uVar9 = FloatVectorSub(CONCAT44(extraout_r0_14,extraout_r0_14),
                         CONCAT44(extraout_r0_15,extraout_r0_15),2,0x20);
  uVar8 = FloatVectorMult(CONCAT44(uVar7,SQRT(a)),0x3f0000003f000000,2,0x20);
  uVar9 = FloatVectorMult(uVar8,uVar9,2,0x20);
  UnityEngine.Mathf::Sign((void *)0x0,(float)uVar9,(void *)(float)uVar9);
  uVar9 = FloatVectorMult(uVar8,CONCAT44(extraout_r0_16,extraout_r0_16),2,0x20);
  uVar11 = (undefined4)uVar9;
  __this_14.m11 = (float)uVar6;
  __this_14.m01 = (float)uVar11;
  __this_14.m21 = (float)uVar12;
  __this_14.m31 = (float)uVar5;
  __this_14.m02 = (float)uVar13;
  __this_14.m12 = (float)uVar14;
  __this_14.m22 = (float)in_stack_fffffe94;
  __this_14.m32 = (float)in_stack_fffffe98;
  __this_14.m03 = (float)in_stack_fffffe9c;
  __this_14.m13 = (float)in_stack_fffffea0;
  __this_14.m23 = (float)in_stack_fffffea4;
  __this_14.m33 = (float)in_stack_fffffea8;
  __this_14.m10 = 0.0;
  __this_14.m00 = (float)puVar1;
  __this_14.m20 = 2.8026e-45;
  __this_14.m30 = 0.0;
  UnityEngine.Matrix4x4::get_Item(__this_14,in_stack_fffffeac,in_stack_fffffeb0,in_stack_fffffeb4);
  __this_15.m11 = (float)uVar6;
  __this_15.m01 = (float)uVar11;
  __this_15.m21 = (float)uVar12;
  __this_15.m31 = (float)uVar5;
  __this_15.m02 = (float)uVar13;
  __this_15.m12 = (float)uVar14;
  __this_15.m22 = (float)in_stack_fffffe94;
  __this_15.m32 = (float)in_stack_fffffe98;
  __this_15.m03 = (float)in_stack_fffffe9c;
  __this_15.m13 = (float)in_stack_fffffea0;
  __this_15.m23 = (float)in_stack_fffffea4;
  __this_15.m33 = (float)in_stack_fffffea8;
  __this_15.m10 = 2.8026e-45;
  __this_15.m00 = (float)puVar1;
  __this_15.m20 = 0.0;
  __this_15.m30 = 0.0;
  UnityEngine.Matrix4x4::get_Item(__this_15,in_stack_fffffeac,in_stack_fffffeb0,in_stack_fffffeb4);
  uVar9 = FloatVectorSub(CONCAT44(extraout_r0_17,extraout_r0_17),
                         CONCAT44(extraout_r0_18,extraout_r0_18),2,0x20);
  uVar8 = FloatVectorMult(CONCAT44(uVar7,SQRT(extraout_r0_09)),0x3f0000003f000000,2,0x20);
  uVar9 = FloatVectorMult(uVar8,uVar9,2,0x20);
  UnityEngine.Mathf::Sign((void *)0x0,(float)uVar9,(void *)(float)uVar9);
  uVar9 = FloatVectorMult(uVar8,CONCAT44(extraout_r0_19,extraout_r0_19),2,0x20);
  uVar6 = (undefined4)uVar9;
  __this_16.m11 = (float)uVar6;
  __this_16.m01 = (float)uVar11;
  __this_16.m21 = (float)uVar12;
  __this_16.m31 = (float)uVar5;
  __this_16.m02 = (float)uVar13;
  __this_16.m12 = (float)uVar14;
  __this_16.m22 = (float)in_stack_fffffe94;
  __this_16.m32 = (float)in_stack_fffffe98;
  __this_16.m03 = (float)in_stack_fffffe9c;
  __this_16.m13 = (float)in_stack_fffffea0;
  __this_16.m23 = (float)in_stack_fffffea4;
  __this_16.m33 = (float)in_stack_fffffea8;
  __this_16.m10 = 1.4013e-45;
  __this_16.m00 = (float)puVar1;
  __this_16.m20 = 0.0;
  __this_16.m30 = 0.0;
  UnityEngine.Matrix4x4::get_Item(__this_16,in_stack_fffffeac,in_stack_fffffeb0,in_stack_fffffeb4);
  __this_17.m11 = (float)uVar6;
  __this_17.m01 = (float)uVar11;
  __this_17.m21 = (float)uVar12;
  __this_17.m31 = (float)uVar5;
  __this_17.m02 = (float)uVar13;
  __this_17.m12 = (float)uVar14;
  __this_17.m22 = (float)in_stack_fffffe94;
  __this_17.m32 = (float)in_stack_fffffe98;
  __this_17.m03 = (float)in_stack_fffffe9c;
  __this_17.m13 = (float)in_stack_fffffea0;
  __this_17.m23 = (float)in_stack_fffffea4;
  __this_17.m33 = (float)in_stack_fffffea8;
  __this_17.m10 = 0.0;
  __this_17.m00 = (float)puVar1;
  __this_17.m20 = 1.4013e-45;
  __this_17.m30 = 0.0;
  UnityEngine.Matrix4x4::get_Item(__this_17,in_stack_fffffeac,in_stack_fffffeb0,in_stack_fffffeb4);
  uVar9 = FloatVectorSub(CONCAT44(extraout_r0_20,extraout_r0_20),
                         CONCAT44(extraout_r0_21,extraout_r0_21),2,0x20);
  uVar8 = FloatVectorMult(CONCAT44(uVar7,SQRT(extraout_r0_13)),0x3f0000003f000000,2,0x20);
  uVar9 = FloatVectorMult(uVar8,uVar9,2,0x20);
  UnityEngine.Mathf::Sign((void *)0x0,(float)uVar9,(void *)(float)uVar9);
  uVar9 = FloatVectorMult(uVar8,CONCAT44(extraout_r0_22,extraout_r0_22),2,0x20);
  *puVar3 = uVar11;
  puVar3[1] = uVar6;
  puVar3[2] = (int)uVar9;
  puVar3[3] = uVar5;
  return extraout_r0_22;
}



// UnityEngine_Quaternion_o Util__QuaternionFromMatrix (Il2CppObject* __this, UnityEngine_Matrix4x4_o m, const MethodInfo* method);
// RVA 0x76b54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Quaternion Util::QuaternionFromMatrix(void *__this,UnityEngine_Matrix4x4 m,void *method)

{
  undefined1 *puVar1;
  UnityEngine_Matrix4x4 __this_00;
  UnityEngine_Matrix4x4 __this_01;
  UnityEngine_Matrix4x4 __this_02;
  UnityEngine_Matrix4x4 __this_03;
  UnityEngine_Matrix4x4 __this_04;
  UnityEngine_Matrix4x4 __this_05;
  UnityEngine_Matrix4x4 __this_06;
  UnityEngine_Matrix4x4 __this_07;
  UnityEngine_Matrix4x4 __this_08;
  UnityEngine_Matrix4x4 __this_09;
  UnityEngine_Matrix4x4 __this_10;
  UnityEngine_Matrix4x4 __this_11;
  UnityEngine_Matrix4x4 __this_12;
  UnityEngine_Matrix4x4 __this_13;
  UnityEngine_Matrix4x4 __this_14;
  UnityEngine_Matrix4x4 __this_15;
  UnityEngine_Matrix4x4 __this_16;
  UnityEngine_Matrix4x4 __this_17;
  UnityEngine_Quaternion UVar2;
  int iVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  float a;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  float extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  float extraout_r0_13;
  undefined4 extraout_r0_14;
  undefined4 extraout_r0_15;
  undefined4 extraout_r0_16;
  undefined4 extraout_r0_17;
  undefined4 extraout_r0_18;
  undefined4 extraout_r0_19;
  undefined4 extraout_r0_20;
  undefined4 extraout_r0_21;
  undefined4 extraout_r0_22;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 extraout_d1;
  undefined8 unaff_d9;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float row;
  float column;
  void *method_00;
  undefined1 auStackY_110 [128];
  undefined4 uVar16;
  undefined4 uVar17;
  
  fVar11 = m.m01;
  fVar12 = m.m11;
  fVar13 = m.m21;
  fVar14 = m.m31;
  fVar15 = m.m02;
  row = m.m12;
  fVar10 = m.m30;
  column = m.m22;
  method_00 = (void *)m.m32;
  if (cRam0141c628 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cc6c;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x136);
    *(int *)PTR_DAT_0127cc6c = iVar3;
    cRam0141c628 = '\x01';
  }
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar16 = 0;
  if ((*(byte *)(iVar3 + 0xac) & 1) == 0) {
    uVar16 = 0;
  }
  else {
    func_0x00e0c254(auStackY_110 + 0x80,0,*(int *)(iVar3 + 0x78) + -8);
  }
  puVar1 = auStackY_110 + 0x90;
  __this_00.m11 = (float)uVar5;
  __this_00.m01 = (float)uVar16;
  __this_00.m21 = (float)uVar17;
  __this_00.m31 = (float)uVar4;
  __this_00.m02 = m.m10;
  __this_00.m12 = m.m20;
  __this_00.m22 = fVar10;
  __this_00.m32 = fVar11;
  __this_00.m03 = fVar12;
  __this_00.m13 = fVar13;
  __this_00.m23 = fVar14;
  __this_00.m33 = fVar15;
  auVar9 = ZEXT416(puVar1);
  __this_00.m00 = (float)auVar9._0_4_;
  __this_00.m10 = (float)auVar9._4_4_;
  __this_00.m20 = (float)auVar9._8_4_;
  __this_00.m30 = (float)auVar9._12_4_;
  UnityEngine.Matrix4x4::get_Item(__this_00,(int)row,(int)column,method_00);
  __this_01.m11 = (float)uVar5;
  __this_01.m01 = (float)uVar16;
  __this_01.m21 = (float)uVar17;
  __this_01.m31 = (float)uVar4;
  __this_01.m02 = m.m10;
  __this_01.m12 = m.m20;
  __this_01.m22 = fVar10;
  __this_01.m32 = fVar11;
  __this_01.m03 = fVar12;
  __this_01.m13 = fVar13;
  __this_01.m23 = fVar14;
  __this_01.m33 = fVar15;
  __this_01.m10 = 1.4013e-45;
  __this_01.m00 = (float)puVar1;
  __this_01.m20 = 1.4013e-45;
  __this_01.m30 = 0.0;
  UnityEngine.Matrix4x4::get_Item(__this_01,(int)row,(int)column,method_00);
  uVar8 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
  uVar8 = FloatVectorAdd(uVar8,CONCAT44(extraout_r0_00,extraout_r0_00),2);
  __this_02.m11 = (float)uVar5;
  __this_02.m01 = (float)uVar16;
  __this_02.m21 = (float)uVar17;
  __this_02.m31 = (float)uVar4;
  __this_02.m02 = m.m10;
  __this_02.m12 = m.m20;
  __this_02.m22 = fVar10;
  __this_02.m32 = fVar11;
  __this_02.m03 = fVar12;
  __this_02.m13 = fVar13;
  __this_02.m23 = fVar14;
  __this_02.m33 = fVar15;
  __this_02.m10 = 2.8026e-45;
  __this_02.m00 = (float)puVar1;
  __this_02.m20 = 2.8026e-45;
  __this_02.m30 = 0.0;
  UnityEngine.Matrix4x4::get_Item(__this_02,(int)row,(int)column,method_00);
  uVar8 = FloatVectorAdd(uVar8,CONCAT44(extraout_r0_01,extraout_r0_01),2);
  UnityEngine.Mathf::Max((void *)0x0,(float)uVar8,(float)((ulonglong)uVar8 >> 0x20),(void *)0x0);
  uVar8 = FloatVectorMult(CONCAT44(extraout_r0_02,SQRT(extraout_r0_02)),0x3f0000003f000000,2,0x20);
  uVar4 = (undefined4)uVar8;
  __this_03.m11 = (float)uVar5;
  __this_03.m01 = (float)uVar16;
  __this_03.m21 = (float)uVar17;
  __this_03.m31 = (float)uVar4;
  __this_03.m02 = m.m10;
  __this_03.m12 = m.m20;
  __this_03.m22 = fVar10;
  __this_03.m32 = fVar11;
  __this_03.m03 = fVar12;
  __this_03.m13 = fVar13;
  __this_03.m23 = fVar14;
  __this_03.m33 = fVar15;
  auVar9 = ZEXT416(puVar1);
  __this_03.m00 = (float)auVar9._0_4_;
  __this_03.m10 = (float)auVar9._4_4_;
  __this_03.m20 = (float)auVar9._8_4_;
  __this_03.m30 = (float)auVar9._12_4_;
  UnityEngine.Matrix4x4::get_Item(__this_03,(int)row,(int)column,method_00);
  __this_04.m11 = (float)uVar5;
  __this_04.m01 = (float)uVar16;
  __this_04.m21 = (float)uVar17;
  __this_04.m31 = (float)uVar4;
  __this_04.m02 = m.m10;
  __this_04.m12 = m.m20;
  __this_04.m22 = fVar10;
  __this_04.m32 = fVar11;
  __this_04.m03 = fVar12;
  __this_04.m13 = fVar13;
  __this_04.m23 = fVar14;
  __this_04.m33 = fVar15;
  __this_04.m10 = 1.4013e-45;
  __this_04.m00 = (float)puVar1;
  __this_04.m20 = 1.4013e-45;
  __this_04.m30 = 0.0;
  UnityEngine.Matrix4x4::get_Item(__this_04,(int)row,(int)column,method_00);
  uVar8 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),0x3f8000003f800000,2);
  uVar8 = FloatVectorSub(uVar8,CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
  __this_05.m11 = (float)uVar5;
  __this_05.m01 = (float)uVar16;
  __this_05.m21 = (float)uVar17;
  __this_05.m31 = (float)uVar4;
  __this_05.m02 = m.m10;
  __this_05.m12 = m.m20;
  __this_05.m22 = fVar10;
  __this_05.m32 = fVar11;
  __this_05.m03 = fVar12;
  __this_05.m13 = fVar13;
  __this_05.m23 = fVar14;
  __this_05.m33 = fVar15;
  __this_05.m10 = 2.8026e-45;
  __this_05.m00 = (float)puVar1;
  __this_05.m20 = 2.8026e-45;
  __this_05.m30 = 0.0;
  UnityEngine.Matrix4x4::get_Item(__this_05,(int)row,(int)column,method_00);
  uVar8 = FloatVectorSub(uVar8,CONCAT44(extraout_r0_05,extraout_r0_05),2,0x20);
  UnityEngine.Mathf::Max((void *)0x0,(float)uVar8,(float)((ulonglong)uVar8 >> 0x20),(void *)0x0);
  __this_06.m11 = (float)uVar5;
  __this_06.m01 = (float)uVar16;
  __this_06.m21 = (float)uVar17;
  __this_06.m31 = (float)uVar4;
  __this_06.m02 = m.m10;
  __this_06.m12 = m.m20;
  __this_06.m22 = fVar10;
  __this_06.m32 = fVar11;
  __this_06.m03 = fVar12;
  __this_06.m13 = fVar13;
  __this_06.m23 = fVar14;
  __this_06.m33 = fVar15;
  auVar9 = ZEXT416(puVar1);
  __this_06.m00 = (float)auVar9._0_4_;
  __this_06.m10 = (float)auVar9._4_4_;
  __this_06.m20 = (float)auVar9._8_4_;
  __this_06.m30 = (float)auVar9._12_4_;
  UnityEngine.Matrix4x4::get_Item(__this_06,(int)row,(int)column,method_00);
  __this_07.m11 = (float)uVar5;
  __this_07.m01 = (float)uVar16;
  __this_07.m21 = (float)uVar17;
  __this_07.m31 = (float)uVar4;
  __this_07.m02 = m.m10;
  __this_07.m12 = m.m20;
  __this_07.m22 = fVar10;
  __this_07.m32 = fVar11;
  __this_07.m03 = fVar12;
  __this_07.m13 = fVar13;
  __this_07.m23 = fVar14;
  __this_07.m33 = fVar15;
  __this_07.m10 = 1.4013e-45;
  __this_07.m00 = (float)puVar1;
  __this_07.m20 = 1.4013e-45;
  __this_07.m30 = 0.0;
  UnityEngine.Matrix4x4::get_Item(__this_07,(int)row,(int)column,method_00);
  uVar8 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
  uVar8 = FloatVectorAdd(uVar8,CONCAT44(extraout_r0_07,extraout_r0_07),2);
  __this_08.m11 = (float)uVar5;
  __this_08.m01 = (float)uVar16;
  __this_08.m21 = (float)uVar17;
  __this_08.m31 = (float)uVar4;
  __this_08.m02 = m.m10;
  __this_08.m12 = m.m20;
  __this_08.m22 = fVar10;
  __this_08.m32 = fVar11;
  __this_08.m03 = fVar12;
  __this_08.m13 = fVar13;
  __this_08.m23 = fVar14;
  __this_08.m33 = fVar15;
  __this_08.m10 = 2.8026e-45;
  __this_08.m00 = (float)puVar1;
  __this_08.m20 = 2.8026e-45;
  __this_08.m30 = 0.0;
  UnityEngine.Matrix4x4::get_Item(__this_08,(int)row,(int)column,method_00);
  uVar8 = FloatVectorSub(uVar8,CONCAT44(extraout_r0_08,extraout_r0_08),2,0x20);
  UnityEngine.Mathf::Max((void *)0x0,(float)uVar8,(float)((ulonglong)uVar8 >> 0x20),(void *)0x0);
  __this_09.m11 = (float)uVar5;
  __this_09.m01 = (float)uVar16;
  __this_09.m21 = (float)uVar17;
  __this_09.m31 = (float)uVar4;
  __this_09.m02 = m.m10;
  __this_09.m12 = m.m20;
  __this_09.m22 = fVar10;
  __this_09.m32 = fVar11;
  __this_09.m03 = fVar12;
  __this_09.m13 = fVar13;
  __this_09.m23 = fVar14;
  __this_09.m33 = fVar15;
  auVar9 = ZEXT416(puVar1);
  __this_09.m00 = (float)auVar9._0_4_;
  __this_09.m10 = (float)auVar9._4_4_;
  __this_09.m20 = (float)auVar9._8_4_;
  __this_09.m30 = (float)auVar9._12_4_;
  UnityEngine.Matrix4x4::get_Item(__this_09,(int)row,(int)column,method_00);
  __this_10.m11 = (float)uVar5;
  __this_10.m01 = (float)uVar16;
  __this_10.m21 = (float)uVar17;
  __this_10.m31 = (float)uVar4;
  __this_10.m02 = m.m10;
  __this_10.m12 = m.m20;
  __this_10.m22 = fVar10;
  __this_10.m32 = fVar11;
  __this_10.m03 = fVar12;
  __this_10.m13 = fVar13;
  __this_10.m23 = fVar14;
  __this_10.m33 = fVar15;
  __this_10.m10 = 1.4013e-45;
  __this_10.m00 = (float)puVar1;
  __this_10.m20 = 1.4013e-45;
  __this_10.m30 = 0.0;
  UnityEngine.Matrix4x4::get_Item(__this_10,(int)row,(int)column,method_00);
  uVar8 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0_10,extraout_r0_10),2,0x20);
  uVar8 = FloatVectorSub(uVar8,CONCAT44(extraout_r0_11,extraout_r0_11),2,0x20);
  __this_11.m11 = (float)uVar5;
  __this_11.m01 = (float)uVar16;
  __this_11.m21 = (float)uVar17;
  __this_11.m31 = (float)uVar4;
  __this_11.m02 = m.m10;
  __this_11.m12 = m.m20;
  __this_11.m22 = fVar10;
  __this_11.m32 = fVar11;
  __this_11.m03 = fVar12;
  __this_11.m13 = fVar13;
  __this_11.m23 = fVar14;
  __this_11.m33 = fVar15;
  __this_11.m10 = 2.8026e-45;
  __this_11.m00 = (float)puVar1;
  __this_11.m20 = 2.8026e-45;
  __this_11.m30 = 0.0;
  UnityEngine.Matrix4x4::get_Item(__this_11,(int)row,(int)column,method_00);
  FloatVectorAdd(uVar8,CONCAT44(extraout_r0_12,extraout_r0_12),2);
  uVar6 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  UnityEngine.Mathf::Max((void *)0x0,a,a,(void *)0x0);
  __this_12.m11 = (float)uVar5;
  __this_12.m01 = (float)uVar16;
  __this_12.m21 = (float)uVar17;
  __this_12.m31 = (float)uVar4;
  __this_12.m02 = m.m10;
  __this_12.m12 = m.m20;
  __this_12.m22 = fVar10;
  __this_12.m32 = fVar11;
  __this_12.m03 = fVar12;
  __this_12.m13 = fVar13;
  __this_12.m23 = fVar14;
  __this_12.m33 = fVar15;
  __this_12.m10 = 2.8026e-45;
  __this_12.m00 = (float)puVar1;
  __this_12.m20 = 1.4013e-45;
  __this_12.m30 = 0.0;
  UnityEngine.Matrix4x4::get_Item(__this_12,(int)row,(int)column,method_00);
  __this_13.m11 = (float)uVar5;
  __this_13.m01 = (float)uVar16;
  __this_13.m21 = (float)uVar17;
  __this_13.m31 = (float)uVar4;
  __this_13.m02 = m.m10;
  __this_13.m12 = m.m20;
  __this_13.m22 = fVar10;
  __this_13.m32 = fVar11;
  __this_13.m03 = fVar12;
  __this_13.m13 = fVar13;
  __this_13.m23 = fVar14;
  __this_13.m33 = fVar15;
  __this_13.m10 = 1.4013e-45;
  __this_13.m00 = (float)puVar1;
  __this_13.m20 = 2.8026e-45;
  __this_13.m30 = 0.0;
  UnityEngine.Matrix4x4::get_Item(__this_13,(int)row,(int)column,method_00);
  uVar8 = FloatVectorSub(CONCAT44(extraout_r0_14,extraout_r0_14),
                         CONCAT44(extraout_r0_15,extraout_r0_15),2,0x20);
  uVar7 = FloatVectorMult(CONCAT44(uVar6,SQRT(a)),0x3f0000003f000000,2,0x20);
  uVar8 = FloatVectorMult(uVar7,uVar8,2,0x20);
  UnityEngine.Mathf::Sign((void *)0x0,(float)uVar8,(void *)(float)uVar8);
  uVar8 = FloatVectorMult(uVar7,CONCAT44(extraout_r0_16,extraout_r0_16),2,0x20);
  uVar16 = (undefined4)uVar8;
  __this_14.m11 = (float)uVar5;
  __this_14.m01 = (float)uVar16;
  __this_14.m21 = (float)uVar17;
  __this_14.m31 = (float)uVar4;
  __this_14.m02 = m.m10;
  __this_14.m12 = m.m20;
  __this_14.m22 = fVar10;
  __this_14.m32 = fVar11;
  __this_14.m03 = fVar12;
  __this_14.m13 = fVar13;
  __this_14.m23 = fVar14;
  __this_14.m33 = fVar15;
  __this_14.m10 = 0.0;
  __this_14.m00 = (float)puVar1;
  __this_14.m20 = 2.8026e-45;
  __this_14.m30 = 0.0;
  UnityEngine.Matrix4x4::get_Item(__this_14,(int)row,(int)column,method_00);
  __this_15.m11 = (float)uVar5;
  __this_15.m01 = (float)uVar16;
  __this_15.m21 = (float)uVar17;
  __this_15.m31 = (float)uVar4;
  __this_15.m02 = m.m10;
  __this_15.m12 = m.m20;
  __this_15.m22 = fVar10;
  __this_15.m32 = fVar11;
  __this_15.m03 = fVar12;
  __this_15.m13 = fVar13;
  __this_15.m23 = fVar14;
  __this_15.m33 = fVar15;
  __this_15.m10 = 2.8026e-45;
  __this_15.m00 = (float)puVar1;
  __this_15.m20 = 0.0;
  __this_15.m30 = 0.0;
  UnityEngine.Matrix4x4::get_Item(__this_15,(int)row,(int)column,method_00);
  uVar8 = FloatVectorSub(CONCAT44(extraout_r0_17,extraout_r0_17),
                         CONCAT44(extraout_r0_18,extraout_r0_18),2,0x20);
  uVar7 = FloatVectorMult(CONCAT44(uVar6,SQRT(extraout_r0_09)),0x3f0000003f000000,2,0x20);
  uVar8 = FloatVectorMult(uVar7,uVar8,2,0x20);
  UnityEngine.Mathf::Sign((void *)0x0,(float)uVar8,(void *)(float)uVar8);
  uVar8 = FloatVectorMult(uVar7,CONCAT44(extraout_r0_19,extraout_r0_19),2,0x20);
  uVar5 = (undefined4)uVar8;
  __this_16.m11 = (float)uVar5;
  __this_16.m01 = (float)uVar16;
  __this_16.m21 = (float)uVar17;
  __this_16.m31 = (float)uVar4;
  __this_16.m02 = m.m10;
  __this_16.m12 = m.m20;
  __this_16.m22 = fVar10;
  __this_16.m32 = fVar11;
  __this_16.m03 = fVar12;
  __this_16.m13 = fVar13;
  __this_16.m23 = fVar14;
  __this_16.m33 = fVar15;
  __this_16.m10 = 1.4013e-45;
  __this_16.m00 = (float)puVar1;
  __this_16.m20 = 0.0;
  __this_16.m30 = 0.0;
  UnityEngine.Matrix4x4::get_Item(__this_16,(int)row,(int)column,method_00);
  __this_17.m11 = (float)uVar5;
  __this_17.m01 = (float)uVar16;
  __this_17.m21 = (float)uVar17;
  __this_17.m31 = (float)uVar4;
  __this_17.m02 = m.m10;
  __this_17.m12 = m.m20;
  __this_17.m22 = fVar10;
  __this_17.m32 = fVar11;
  __this_17.m03 = fVar12;
  __this_17.m13 = fVar13;
  __this_17.m23 = fVar14;
  __this_17.m33 = fVar15;
  __this_17.m10 = 0.0;
  __this_17.m00 = (float)puVar1;
  __this_17.m20 = 1.4013e-45;
  __this_17.m30 = 0.0;
  UnityEngine.Matrix4x4::get_Item(__this_17,(int)row,(int)column,method_00);
  uVar8 = FloatVectorSub(CONCAT44(extraout_r0_20,extraout_r0_20),
                         CONCAT44(extraout_r0_21,extraout_r0_21),2,0x20);
  uVar7 = FloatVectorMult(CONCAT44(uVar6,SQRT(extraout_r0_13)),0x3f0000003f000000,2,0x20);
  uVar8 = FloatVectorMult(uVar7,uVar8,2,0x20);
  UnityEngine.Mathf::Sign((void *)0x0,(float)uVar8,(void *)(float)uVar8);
  uVar8 = FloatVectorMult(uVar7,CONCAT44(extraout_r0_22,extraout_r0_22),2,0x20);
  *(undefined4 *)__this = uVar16;
  *(undefined4 *)((int)__this + 4) = uVar5;
  *(int *)((int)__this + 8) = (int)uVar8;
  *(undefined4 *)((int)__this + 0xc) = uVar4;
  UVar2.z = (float)(int)extraout_d1;
  UVar2.w = (float)(int)((ulonglong)extraout_d1 >> 0x20);
  UVar2.x = (float)(int)uVar8;
  UVar2.y = (float)(int)((ulonglong)uVar8 >> 0x20);
  return UVar2;
}



// void Util___ctor (Util_o* __this, const MethodInfo* method);
// RVA 0x7f264

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Util::_ctor(Util *__this,void *method)

{
  return;
}



// bool Util__IsSaneNumber (Il2CppObject* __this, float f, const MethodInfo* method);
// RVA 0x7f26c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Util::IsSaneNumber(void *__this,float f,void *method)

{
  bool bVar1;
  bool bVar2;
  
  bVar2 = false;
  bVar1 = System.Single::IsNaN((void *)0x0,f,method);
  if (((!bVar1) && ((float)method != INFINITY)) && (bVar2 = false, (float)method != -INFINITY)) {
    if (((float)method <= 1e+12) && (bVar2 = false, -1e+12 <= (float)method)) {
      bVar2 = true;
    }
  }
  return bVar2;
}



// UnityEngine_Vector3_o Util__Clamp (Il2CppObject* __this, UnityEngine_Vector3_o v, float length, const MethodInfo* method);
// RVA 0x7f2d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Util::Clamp(void *__this,UnityEngine_Vector3 v,float length,void *method)

{
  float extraout_r0;
  undefined4 in_r2;
  undefined4 in_r3;
  float extraout_s2;
  UnityEngine_Vector3 UVar1;
  float d;
  float d_00;
  undefined4 in_stack_00000000;
  float in_stack_00000004;
  undefined1 auStack_30 [12];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_1c = in_stack_00000000;
  uStack_24 = in_r2;
  uStack_20 = in_r3;
  UnityEngine.Vector3::get_magnitude(v,&uStack_24);
  UVar1.y = extraout_r0;
  UVar1.x = extraout_r0;
  UVar1.z = extraout_s2;
  if (extraout_r0 <= in_stack_00000004) {
    *(undefined4 *)((int)__this + 8) = uStack_1c;
    *(ulonglong *)__this = CONCAT44(uStack_20,uStack_24);
  }
  else {
    UVar1 = UnityEngine.Vector3::op_Division(auStack_30,UVar1,d,(void *)0x0);
    UVar1 = UnityEngine.Vector3::op_Multiply(__this,UVar1,d_00,(void *)0x0);
  }
  return UVar1;
}



// float Util__Mod (Il2CppObject* __this, float x, float period, const MethodInfo* method);
// RVA 0x7f348

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Util::Mod(void *__this,float x,float period,void *method)

{
  float fVar1;
  undefined4 in_r2;
  undefined8 uVar2;
  undefined8 in_d16;
  
  fVar1 = (float)func_0x00e0bf50(x,method);
  if (fVar1 < 0.0) {
    in_d16 = CONCAT44(in_r2,in_r2);
  }
  uVar2 = FloatVectorAdd(CONCAT44(fVar1,fVar1),in_d16,2);
  return (float)uVar2;
}



// int32_t Util__Mod (Il2CppObject* __this, int32_t x, int32_t period, const MethodInfo* method);
// RVA 0x7f374

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Util::Mod(void *__this,int x,int period,void *method)

{
  int iVar1;
  
  iVar1 = func_0x00e0c25c(x,period);
  if (iVar1 < 0) {
    iVar1 = iVar1 + period;
  }
  return iVar1;
}



// float Util__Mod (Il2CppObject* __this, float x, const MethodInfo* method);
// RVA 0x7f38c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Util::Mod(void *__this,float x,void *method)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar1 = func_0x00e0bf50(x,method,0x3f800000);
  uVar2 = FloatVectorAdd(CONCAT44(uVar1,uVar1),0x3f8000003f800000,2);
  return (float)uVar2;
}



// int32_t Util__Mod (Il2CppObject* __this, int32_t x, const MethodInfo* method);
// RVA 0x7f3b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Util::Mod(void *__this,int x,void *method)

{
  return 0;
}



// float Util__CyclicDiff (Il2CppObject* __this, float high, float low, float period, bool skipWrap, const MethodInfo* method);
// RVA 0x7f3bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Util::CyclicDiff(void *__this,float high,float low,float period,bool skipWrap,void *method)

{
  undefined4 uVar1;
  undefined4 in_r3;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  int in_stack_00000000;
  
  uVar3 = CONCAT44(in_r3,in_r3);
  uVar2 = CONCAT44(method,method);
  uVar4 = (ulonglong)CONCAT14(skipWrap,(uint)skipWrap);
  if (in_stack_00000000 == 0) {
    uVar1 = func_0x00e0bf50((uint)skipWrap);
    uVar4 = FloatVectorAdd(CONCAT44(uVar1,uVar1),uVar3,2);
    uVar1 = func_0x00e0bf50(method);
    uVar2 = FloatVectorAdd(CONCAT44(uVar1,uVar1),uVar3,2);
  }
  uVar3 = FloatVectorAdd(uVar4,uVar3,2);
  uVar2 = FloatVectorSub(uVar3,uVar2,2,0x20);
  return (float)uVar2;
}



// int32_t Util__CyclicDiff (Il2CppObject* __this, int32_t high, int32_t low, int32_t period, bool skipWrap, const MethodInfo* method);
// RVA 0x7f43c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Util::CyclicDiff(void *__this,int high,int low,int period,bool skipWrap,void *method)

{
  int iVar1;
  undefined3 in_stack_00000001;
  
  if (_skipWrap == 0) {
    low = func_0x00e0c25c(low,period);
    if (low < 0) {
      low = low + period;
    }
    high = func_0x00e0c25c(high,period);
    if (high < 0) {
      high = high + period;
    }
  }
  iVar1 = high - low;
  if (high < low) {
    iVar1 = iVar1 + period;
  }
  return iVar1;
}



// float Util__CyclicDiff (Il2CppObject* __this, float high, float low, float period, const MethodInfo* method);
// RVA 0x7f474

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Util::CyclicDiff(void *__this,float high,float low,float period,void *method)

{
  void *in_r2;
  float fVar1;
  
  fVar1 = CyclicDiff((void *)0x0,high,low,period,SUB41(method,0),in_r2);
  return fVar1;
}



// int32_t Util__CyclicDiff (Il2CppObject* __this, int32_t high, int32_t low, int32_t period, const MethodInfo* method);
// RVA 0x7f488

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Util::CyclicDiff(void *__this,int high,int low,int period,void *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = func_0x00e0c25c(low,period);
  if (iVar1 < 0) {
    iVar1 = iVar1 + period;
  }
  iVar2 = func_0x00e0c25c(high,period);
  if (iVar2 < 0) {
    iVar2 = iVar2 + period;
  }
  iVar3 = iVar2 - iVar1;
  if (iVar2 < iVar1) {
    iVar3 = iVar3 + period;
  }
  return iVar3;
}



// float Util__CyclicDiff (Il2CppObject* __this, float high, float low, const MethodInfo* method);
// RVA 0x7f4b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Util::CyclicDiff(void *__this,float high,float low,void *method)

{
  void *in_r2;
  float fVar1;
  float in_s2;
  
  fVar1 = CyclicDiff((void *)0x0,high,low,in_s2,SUB41(method,0),in_r2);
  return fVar1;
}



// int32_t Util__CyclicDiff (Il2CppObject* __this, int32_t high, int32_t low, const MethodInfo* method);
// RVA 0x7f4d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Util::CyclicDiff(void *__this,int high,int low,void *method)

{
  return 0;
}



// bool Util__CyclicIsLower (Il2CppObject* __this, float compared, float comparedTo, float reference, float period, const MethodInfo* method);
// RVA 0x7f4d4
// decompile failed: Low-level Error: Overlapping input varnodes

// bool Util__CyclicIsLower (Il2CppObject* __this, int32_t compared, int32_t comparedTo, int32_t reference, int32_t period, const MethodInfo* method);
// RVA 0x7f574

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Util::CyclicIsLower(void *__this,int compared,int comparedTo,int reference,int period,
                        void *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = func_0x00e0c25c(comparedTo,period);
  if (iVar1 < 0) {
    iVar1 = iVar1 + period;
  }
  iVar3 = iVar1 - reference;
  if (iVar1 < reference) {
    iVar3 = iVar3 + period;
  }
  iVar1 = func_0x00e0c25c(compared,period);
  if (iVar1 < 0) {
    iVar1 = iVar1 + period;
  }
  iVar2 = iVar1 - reference;
  if (iVar1 < reference) {
    iVar2 = iVar2 + period;
  }
  return iVar2 < iVar3;
}



// bool Util__CyclicIsLower (Il2CppObject* __this, float compared, float comparedTo, float reference, const MethodInfo* method);
// RVA 0x7f5bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Util::CyclicIsLower(void *__this,float compared,float comparedTo,float reference,void *method)

{
  bool bVar1;
  float in_s3;
  
  bVar1 = CyclicIsLower((void *)0x3f800000,compared,comparedTo,reference,in_s3,method);
  return bVar1;
}



// bool Util__CyclicIsLower (Il2CppObject* __this, int32_t compared, int32_t comparedTo, int32_t reference, const MethodInfo* method);
// RVA 0x7f5d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Util::CyclicIsLower(void *__this,int compared,int comparedTo,int reference,void *method)

{
  return false;
}



// float Util__CyclicLerp (Il2CppObject* __this, float a, float b, float t, float period, const MethodInfo* method);
// RVA 0x7f5d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Util::CyclicLerp(void *__this,float a,float b,float t,float period,void *method)

{
  undefined4 uVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 in_s5;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 in_stack_00000000;
  
  uVar3 = CONCAT44(method,method);
  uVar4 = CONCAT44(in_r2,in_r2);
  uVar7 = FloatVectorSub(uVar4,uVar3,2,0x20);
  uVar5 = FloatVectorMult(CONCAT44(in_s5,in_stack_00000000),0x3f0000003f000000,2,0x20);
  uVar7 = FloatVectorAbsolute(uVar7,4);
  uVar6 = CONCAT44(in_r3,in_r3);
  if ((float)uVar7 <= (float)uVar5) {
    uVar5 = FloatVectorSub(0x3f8000003f800000,uVar6,2,0x20);
    uVar4 = FloatVectorMult(uVar4,uVar6,2,0x20);
    uVar3 = FloatVectorMult(uVar5,uVar3,2,0x20);
    uVar3 = FloatVectorAdd(uVar4,uVar3,2);
    fVar2 = (float)uVar3;
  }
  else {
    uVar5 = FloatVectorSub(0x3f8000003f800000,uVar6,2,0x20);
    uVar4 = FloatVectorSub(uVar4,CONCAT44(in_s5,in_stack_00000000),2,0x20);
    uVar3 = FloatVectorSub(uVar3,CONCAT44(in_s5,in_stack_00000000),2,0x20);
    uVar4 = FloatVectorMult(uVar4,uVar6,2,0x20);
    uVar3 = FloatVectorMult(uVar5,uVar3,2,0x20);
    uVar3 = FloatVectorAdd(uVar4,uVar3,2);
    uVar1 = func_0x00e0bf50((int)uVar3,0x3f800000);
    uVar3 = FloatVectorAdd(CONCAT44(uVar1,uVar1),0x3f8000003f800000,2);
    fVar2 = (float)uVar3;
  }
  return fVar2;
}



// UnityEngine_Vector3_o Util__ProjectOntoPlane (Il2CppObject* __this, UnityEngine_Vector3_o v, UnityEngine_Vector3_o normal, const MethodInfo* method);
// RVA 0x7f668

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::ProjectOntoPlane(void *__this,UnityEngine_Vector3 v,UnityEngine_Vector3 normal,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  undefined1 auStack_28 [12];
  
  UVar1 = UnityEngine.Vector3::Project(auStack_28,v,normal,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar1 = UnityEngine.Vector3::op_Subtraction(__this,UVar1,b,(void *)0x0);
  return UVar1;
}



// UnityEngine_Vector3_o Util__SetHeight (Il2CppObject* __this, UnityEngine_Vector3_o originalVector, UnityEngine_Vector3_o referenceHeightVector, UnityEngine_Vector3_o upVector, const MethodInfo* method);
// RVA 0x7f6c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::SetHeight(void *__this,UnityEngine_Vector3 originalVector,
               UnityEngine_Vector3 referenceHeightVector,UnityEngine_Vector3 upVector,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 onNormal;
  UnityEngine_Vector3 b;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [12];
  
  UVar1 = ProjectOntoPlane(auStack_2c,originalVector,referenceHeightVector,method);
  onNormal.y = (float)extraout_s4;
  onNormal.x = (float)extraout_s3;
  onNormal.z = extraout_s5;
  UVar1 = UnityEngine.Vector3::Project(auStack_38,UVar1,onNormal,(void *)0x0);
  b.y = (float)onNormal.y;
  b.x = (float)extraout_s3_00;
  b.z = onNormal.z;
  UVar1 = UnityEngine.Vector3::op_Addition(__this,UVar1,b,(void *)0x0);
  return UVar1;
}



// UnityEngine_Vector3_o Util__GetHighest (Il2CppObject* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Vector3_o upVector, const MethodInfo* method);
// RVA 0x7f72c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::GetHighest(void *__this,UnityEngine_Vector3 a,UnityEngine_Vector3 b,
                UnityEngine_Vector3 upVector,void *method)

{
  UnityEngine_Vector3 UVar1;
  UnityEngine_Vector3 lhs;
  float extraout_r0;
  float extraout_r0_00;
  void *in_r2;
  undefined4 in_r3;
  float fVar2;
  undefined4 extraout_s1;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 rhs;
  undefined4 in_stack_00000000;
  void *in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  fVar2 = UnityEngine.Vector3::Dot((void *)0x0,a,b,in_r2);
  rhs.y = (float)extraout_s4;
  rhs.x = (float)extraout_s3;
  rhs.z = extraout_s5;
  lhs.y = (float)extraout_s1;
  lhs.x = fVar2;
  lhs.z = extraout_s2;
  UnityEngine.Vector3::Dot((void *)0x0,lhs,rhs,in_stack_00000004);
  if (extraout_r0_00 <= extraout_r0) {
    *(void **)__this = in_r2;
    *(undefined4 *)((int)__this + 4) = in_r3;
    *(undefined4 *)((int)__this + 8) = in_stack_00000000;
  }
  else {
    *(void **)__this = in_stack_00000004;
    *(undefined4 *)((int)__this + 4) = in_stack_00000008;
    *(undefined4 *)((int)__this + 8) = in_stack_0000000c;
  }
  UVar1.y = extraout_r0_00;
  UVar1.x = extraout_r0_00;
  UVar1.z = extraout_s2_00;
  return UVar1;
}



// UnityEngine_Vector3_o Util__GetLowest (Il2CppObject* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Vector3_o upVector, const MethodInfo* method);
// RVA 0x7f7b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::GetLowest(void *__this,UnityEngine_Vector3 a,UnityEngine_Vector3 b,
               UnityEngine_Vector3 upVector,void *method)

{
  UnityEngine_Vector3 UVar1;
  UnityEngine_Vector3 lhs;
  float extraout_r0;
  float extraout_r0_00;
  void *in_r2;
  undefined4 in_r3;
  float fVar2;
  undefined4 extraout_s1;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 rhs;
  undefined4 in_stack_00000000;
  void *in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  fVar2 = UnityEngine.Vector3::Dot((void *)0x0,a,b,in_r2);
  rhs.y = (float)extraout_s4;
  rhs.x = (float)extraout_s3;
  rhs.z = extraout_s5;
  lhs.y = (float)extraout_s1;
  lhs.x = fVar2;
  lhs.z = extraout_s2;
  UnityEngine.Vector3::Dot((void *)0x0,lhs,rhs,in_stack_00000004);
  if (extraout_r0 <= extraout_r0_00) {
    *(void **)__this = in_r2;
    *(undefined4 *)((int)__this + 4) = in_r3;
    *(undefined4 *)((int)__this + 8) = in_stack_00000000;
  }
  else {
    *(void **)__this = in_stack_00000004;
    *(undefined4 *)((int)__this + 4) = in_stack_00000008;
    *(undefined4 *)((int)__this + 8) = in_stack_0000000c;
  }
  UVar1.y = extraout_r0_00;
  UVar1.x = extraout_r0_00;
  UVar1.z = extraout_s2_00;
  return UVar1;
}



// UnityEngine_Vector3_o Util__TransformVector (Il2CppObject* __this, UnityEngine_Matrix4x4_o m, UnityEngine_Vector3_o v, const MethodInfo* method);
// RVA 0x7f844

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::TransformVector(void *__this,UnityEngine_Matrix4x4 m,UnityEngine_Vector3 v,void *method)

{
  UnityEngine_Matrix4x4 __this_00;
  UnityEngine_Matrix4x4 __this_01;
  UnityEngine_Vector3 UVar1;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  undefined8 in_stack_00000038;
  uint in_stack_00000040;
  undefined1 auStackY_118 [128];
  undefined4 in_stack_ffffff70;
  undefined4 in_stack_ffffff74;
  undefined4 in_stack_ffffff78;
  undefined4 in_stack_ffffff7c;
  undefined4 in_stack_ffffff80;
  undefined4 in_stack_ffffff84;
  undefined8 in_stack_ffffff88;
  uint in_stack_ffffff90;
  undefined4 in_stack_ffffff94;
  void *in_stack_ffffff98;
  undefined1 auStack_62 [2];
  undefined1 auStack_60 [8];
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  void *pvStack_24;
  
  fStack_54 = m.m01;
  fStack_50 = m.m11;
  fStack_4c = m.m21;
  fStack_58 = m.m30;
  fStack_40 = m.m12;
  fStack_3c = m.m22;
  fStack_38 = m.m32;
  fStack_48 = m.m31;
  fStack_44 = m.m02;
  fStack_2c = m.m23;
  fStack_34 = m.m03;
  fStack_30 = m.m13;
  fStack_28 = m.m33;
  pvStack_24 = method;
  __this_00.m11 = 0.0;
  __this_00.m01 = (float)in_stack_00000040;
  __this_00.m21 = (float)in_stack_ffffff70;
  __this_00.m31 = (float)in_stack_ffffff74;
  __this_00.m02 = (float)in_stack_ffffff78;
  __this_00.m12 = (float)in_stack_ffffff7c;
  __this_00.m22 = (float)in_stack_ffffff80;
  __this_00.m32 = (float)in_stack_ffffff84;
  __this_00._48_8_ = in_stack_ffffff88;
  __this_00.m23 = (float)in_stack_ffffff90;
  __this_00.m33 = (float)in_stack_ffffff94;
  __this_00.m10 = (float)auStack_60;
  __this_00.m00 = (float)(auStack_62 + -10);
  __this_00._8_8_ = in_stack_00000038;
  UnityEngine.Matrix4x4::MultiplyPoint(__this_00,v,in_stack_ffffff98);
  UVar1 = UnityEngine.Vector3::get_zero(auStack_62 + -0x16,(void *)0x0);
  __this_01.m11 = 0.0;
  __this_01.m01 = (float)in_stack_ffffff90;
  __this_01.m21 = (float)in_stack_ffffff70;
  __this_01.m31 = (float)in_stack_ffffff74;
  __this_01.m02 = (float)in_stack_ffffff78;
  __this_01.m12 = (float)in_stack_ffffff7c;
  __this_01.m22 = (float)in_stack_ffffff80;
  __this_01.m32 = (float)in_stack_ffffff84;
  __this_01.m03 = (float)(int)in_stack_ffffff88;
  __this_01.m13 = (float)(int)((ulonglong)in_stack_ffffff88 >> 0x20);
  __this_01.m23 = (float)in_stack_ffffff90;
  __this_01.m33 = (float)in_stack_ffffff94;
  __this_01.m10 = (float)auStack_60;
  __this_01.m00 = (float)(auStackY_118 + 0x94);
  __this_01.m20 = (float)(int)in_stack_ffffff88;
  __this_01.m30 = (float)(int)((ulonglong)in_stack_ffffff88 >> 0x20);
  UVar1 = UnityEngine.Matrix4x4::MultiplyPoint(__this_01,UVar1,in_stack_ffffff98);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar1 = UnityEngine.Vector3::op_Subtraction(__this,UVar1,b,(void *)0x0);
  return UVar1;
}



// UnityEngine_Vector3_o Util__TransformVector (Il2CppObject* __this, UnityEngine_Transform_o* t, UnityEngine_Vector3_o v, const MethodInfo* method);
// RVA 0x7f8fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::TransformVector(void *__this,UnityEngine_Transform *t,UnityEngine_Vector3 v,void *method)

{
  UnityEngine_Matrix4x4 m;
  UnityEngine_Matrix4x4 __this_00;
  UnityEngine_Matrix4x4 m_00;
  UnityEngine_Vector3 point;
  UnityEngine_Vector3 point_00;
  UnityEngine_Matrix4x4 *__return_storage_ptr__;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  UnityEngine_Vector3 UVar1;
  undefined4 in_s3;
  undefined1 auVar2 [16];
  UnityEngine_Quaternion UVar3;
  UnityEngine_Vector4 v_00;
  undefined4 extraout_s3;
  undefined1 auVar4 [16];
  float extraout_s3_00;
  float extraout_s3_01;
  UnityEngine_Quaternion rotation;
  float extraout_s3_02;
  UnityEngine_Quaternion rotation_00;
  undefined4 extraout_s3_03;
  undefined1 auVar5 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s7;
  float extraout_s8;
  undefined4 extraout_s9;
  undefined4 extraout_s10;
  float extraout_s11;
  UnityEngine_Vector3 up;
  UnityEngine_Vector3 forward;
  UnityEngine_Vector3 position;
  undefined1 auStackY_1fc [12];
  undefined1 auStackY_1f0 [8];
  void *pvStackY_1e8;
  undefined1 auStackY_1e4 [12];
  undefined1 auStackY_1d8 [12];
  undefined1 auStackY_1cc [12];
  void *apvStackY_1c0 [3];
  undefined1 auStackY_1b4 [16];
  undefined1 *puStackY_1a4;
  int *piStackY_190;
  undefined4 uStackY_18c;
  undefined4 uVar6;
  void *apvStack_14c [3];
  undefined1 auStack_140 [16];
  void *apvStack_130 [3];
  undefined4 uStack_124;
  undefined4 auStack_120 [16];
  int aiStack_c8 [2];
  undefined4 in_stack_ffffff40;
  undefined4 in_stack_ffffff44;
  undefined4 in_stack_ffffff48;
  undefined4 in_stack_ffffff4c;
  undefined4 in_stack_ffffff50;
  undefined4 in_stack_ffffff54;
  undefined4 in_stack_ffffff58;
  undefined4 in_stack_ffffff5c;
  undefined4 in_stack_ffffff60;
  undefined4 in_stack_ffffff64;
  undefined4 in_stack_ffffff68;
  int in_stack_ffffff6c;
  void *in_stack_ffffff70;
  UnityEngine_Transform *in_stack_ffffff74;
  UnityEngine_Matrix4x4 UStack_60;
  
  auVar2._12_4_ = in_s3;
  auVar2._0_12_ = v;
  if (method != (void *)0x0) {
    UnityEngine.Transform::get_localToWorldMatrix(&UStack_60,method,(void *)0x0);
    m_00.m01 = UStack_60.m30;
    m_00.m30 = UStack_60.m20;
    m_00.m11 = UStack_60.m01;
    m_00.m21 = UStack_60.m11;
    m_00.m31 = UStack_60.m21;
    m_00.m02 = UStack_60.m31;
    m_00.m12 = UStack_60.m02;
    m_00.m22 = UStack_60.m12;
    m_00.m32 = UStack_60.m22;
    m_00.m03 = UStack_60.m32;
    m_00.m13 = UStack_60.m03;
    m_00.m23 = UStack_60.m13;
    m_00.m33 = UStack_60.m23;
    m_00.m10 = UStack_60.m00;
    m_00.m00 = (float)(aiStack_c8 + 5);
    m_00.m20 = UStack_60.m10;
    UVar1 = TransformVector(__this,m_00,auVar2._0_12_,(void *)UStack_60.m33);
    return UVar1;
  }
  func_0x00e899f0();
  aiStack_c8[1] = 0x83995;
  m.m01 = (float)in_stack_ffffff40;
  m.m30 = (float)extraout_r3;
  m.m11 = (float)in_stack_ffffff44;
  m.m21 = (float)in_stack_ffffff48;
  m.m31 = (float)in_stack_ffffff4c;
  m.m02 = (float)in_stack_ffffff50;
  m.m12 = (float)in_stack_ffffff54;
  m.m22 = (float)in_stack_ffffff58;
  m.m32 = (float)in_stack_ffffff5c;
  m.m03 = (float)in_stack_ffffff60;
  m.m13 = (float)in_stack_ffffff64;
  m.m23 = (float)in_stack_ffffff68;
  m.m33 = (float)in_stack_ffffff6c;
  m.m10 = (float)extraout_r1;
  m.m00 = (float)extraout_r1;
  m.m20 = (float)extraout_r2;
  auStack_120[0] = extraout_r1;
  aiStack_c8[0] = (int)register0x00000054 + -8;
  UVar3 = QuaternionFromMatrix(apvStack_130,m,in_stack_ffffff70);
  if (in_stack_ffffff74 == (UnityEngine_Transform *)0x0) {
    __return_storage_ptr__ = (UnityEngine_Matrix4x4 *)func_0x00e899f0();
    uStackY_18c = 0x83a5d;
    puStackY_1a4 = auStackY_1b4 + 0x34;
    piStackY_190 = aiStack_c8;
    UVar3._0_12_ = UnityEngine.Vector3::get_right(auStackY_1b4,(void *)0x0);
    UVar3.w = extraout_s3_00;
    UVar1.y = (float)extraout_s5;
    UVar1.x = (float)extraout_s4;
    UVar1.z = extraout_s6;
    UnityEngine.Quaternion::op_Multiply(apvStackY_1c0,UVar3,UVar1,(void *)0x0);
    rotation._0_12_ = UnityEngine.Vector3::get_up(auStackY_1cc,(void *)0x0);
    rotation.w = extraout_s3_01;
    point.y = (float)extraout_s5_00;
    point.x = (float)extraout_s4_00;
    point.z = extraout_s6_00;
    UnityEngine.Quaternion::op_Multiply(auStackY_1d8,rotation,point,(void *)0x0);
    rotation_00._0_12_ = UnityEngine.Vector3::get_forward(auStackY_1e4,(void *)0x0);
    rotation_00.w = extraout_s3_02;
    point_00.y = (float)extraout_s5_01;
    point_00.x = (float)extraout_s4_01;
    point_00.z = extraout_s6_01;
    UnityEngine.Quaternion::op_Multiply(auStackY_1f0,rotation_00,point_00,(void *)0x0);
    auVar5._0_12_ = UnityEngine.Vector3::get_zero(auStackY_1fc,(void *)0x0);
    up.y = (float)extraout_s4_02;
    up.x = (float)extraout_s3_03;
    up.z = extraout_s5_02;
    auVar5._12_4_ = extraout_s3_03;
    forward.y = (float)extraout_s7;
    forward.x = (float)extraout_s6_02;
    forward.z = extraout_s8;
    position.y = (float)extraout_s10;
    position.x = (float)extraout_s9;
    position.z = extraout_s11;
    CreateMatrix(__return_storage_ptr__,pvStackY_1e8,auVar5._0_12_,up,forward,position,
                 apvStackY_1c0[0]);
    return auVar5._0_12_;
  }
  uVar6 = 0;
  UnityEngine.Transform::set_rotation(in_stack_ffffff74,UVar3,apvStack_130[0]);
  __this_00.m11 = (float)uVar6;
  __this_00.m01 = (float)uStack_124;
  __this_00.m21 = (float)in_stack_ffffff44;
  __this_00.m31 = (float)in_stack_ffffff48;
  __this_00.m02 = (float)in_stack_ffffff4c;
  __this_00.m12 = (float)in_stack_ffffff50;
  __this_00.m22 = (float)in_stack_ffffff54;
  __this_00.m32 = (float)in_stack_ffffff58;
  __this_00.m03 = (float)in_stack_ffffff5c;
  __this_00.m13 = (float)in_stack_ffffff60;
  __this_00.m23 = (float)in_stack_ffffff64;
  __this_00.m33 = (float)in_stack_ffffff68;
  __this_00.m10 = (float)auStack_120;
  __this_00.m00 = (float)auStack_140;
  __this_00.m20 = 4.2039e-45;
  __this_00.m30 = 0.0;
  v_00 = UnityEngine.Matrix4x4::GetColumn(__this_00,in_stack_ffffff6c,in_stack_ffffff70);
  auVar4._0_12_ = UnityEngine.Vector4::op_Implicit(apvStack_14c,v_00,(void *)0x0);
  auVar4._12_4_ = extraout_s3;
  UnityEngine.Transform::set_position(in_stack_ffffff74,auVar4._0_12_,apvStack_14c[0]);
  return auVar4._0_12_;
}



// void Util__TransformFromMatrix (Il2CppObject* __this, UnityEngine_Matrix4x4_o matrix, UnityEngine_Transform_o* trans, const MethodInfo* method);
// RVA 0x7f994

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Util::TransformFromMatrix
               (void *__this,UnityEngine_Matrix4x4 matrix,UnityEngine_Transform *trans,void *method)

{
  UnityEngine_Matrix4x4 m;
  UnityEngine_Matrix4x4 __this_00;
  UnityEngine_Vector3 point;
  UnityEngine_Vector3 point_00;
  UnityEngine_Matrix4x4 *__return_storage_ptr__;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Quaternion UVar2;
  UnityEngine_Vector4 v;
  float extraout_s3;
  float extraout_s3_00;
  UnityEngine_Quaternion rotation;
  float extraout_s3_01;
  UnityEngine_Quaternion rotation_00;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s7;
  float extraout_s8;
  undefined4 extraout_s9;
  undefined4 extraout_s10;
  float extraout_s11;
  UnityEngine_Vector3 up;
  UnityEngine_Vector3 forward;
  UnityEngine_Vector3 position;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float i;
  float method_00;
  undefined1 auStackY_13c [12];
  undefined1 auStackY_130 [8];
  void *pvStackY_128;
  undefined1 auStackY_124 [12];
  undefined1 auStackY_118 [12];
  undefined1 auStackY_10c [12];
  void *apvStackY_100 [3];
  undefined1 auStackY_f4 [12];
  float fStackY_e8;
  undefined1 *puStackY_e4;
  float fStackY_e0;
  UnityEngine_Transform *pUStackY_dc;
  float fStackY_d8;
  void *pvStackY_d4;
  undefined1 *puStackY_d0;
  undefined4 uStackY_cc;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  void *method_01;
  void *apvStack_8c [3];
  undefined1 auStack_80 [16];
  void *apvStack_70 [3];
  undefined4 uStack_64;
  undefined1 auStack_60 [12];
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  
  fVar3 = matrix.m30;
  fVar4 = matrix.m01;
  fVar5 = matrix.m11;
  fVar6 = matrix.m21;
  fVar7 = matrix.m31;
  fVar8 = matrix.m02;
  fVar9 = matrix.m12;
  fVar10 = matrix.m22;
  fVar11 = matrix.m32;
  fVar12 = matrix.m03;
  fVar13 = matrix.m13;
  i = matrix.m23;
  method_00 = matrix.m33;
  m.m01 = fVar3;
  m.m30 = matrix.m20;
  m.m11 = fVar4;
  m.m21 = fVar5;
  m.m31 = fVar6;
  m.m02 = fVar7;
  m.m12 = fVar8;
  m.m22 = fVar9;
  m.m32 = fVar10;
  m.m03 = fVar11;
  m.m13 = fVar12;
  m.m23 = fVar13;
  m.m33 = i;
  m.m10 = matrix.m00;
  m.m00 = matrix.m00;
  m.m20 = matrix.m10;
  fVar15 = fVar9;
  fVar16 = fVar11;
  method_01 = (void *)method_00;
  fStack_54 = fVar3;
  fStack_50 = fVar4;
  fStack_4c = fVar5;
  fStack_48 = fVar6;
  fStack_44 = fVar7;
  fStack_40 = fVar8;
  fStack_3c = fVar9;
  fStack_38 = fVar10;
  fStack_34 = fVar11;
  fStack_30 = fVar12;
  fStack_2c = fVar13;
  fStack_28 = i;
  uStack_24 = (void *)method_00;
  UVar2 = QuaternionFromMatrix(apvStack_70,m,(void *)method_00);
  if (trans == (UnityEngine_Transform *)0x0) {
    __return_storage_ptr__ = (UnityEngine_Matrix4x4 *)func_0x00e899f0();
    uStackY_cc = 0x83a5d;
    pUStackY_dc = trans;
    fStackY_e8 = fVar3;
    puStackY_e4 = auStackY_f4 + 0x34;
    fStackY_e0 = fVar11;
    fStackY_d8 = fVar9;
    pvStackY_d4 = (void *)method_00;
    puStackY_d0 = auStack_60 + 0x58;
    UVar2._0_12_ = UnityEngine.Vector3::get_right(auStackY_f4,(void *)0x0);
    UVar2.w = extraout_s3;
    UVar1.y = (float)extraout_s5;
    UVar1.x = (float)extraout_s4;
    UVar1.z = extraout_s6;
    UnityEngine.Quaternion::op_Multiply(apvStackY_100,UVar2,UVar1,(void *)0x0);
    rotation._0_12_ = UnityEngine.Vector3::get_up(auStackY_10c,(void *)0x0);
    rotation.w = extraout_s3_00;
    point.y = (float)extraout_s5_00;
    point.x = (float)extraout_s4_00;
    point.z = extraout_s6_00;
    UnityEngine.Quaternion::op_Multiply(auStackY_118,rotation,point,(void *)0x0);
    rotation_00._0_12_ = UnityEngine.Vector3::get_forward(auStackY_124,(void *)0x0);
    rotation_00.w = extraout_s3_01;
    point_00.y = (float)extraout_s5_01;
    point_00.x = (float)extraout_s4_01;
    point_00.z = extraout_s6_01;
    UnityEngine.Quaternion::op_Multiply(auStackY_130,rotation_00,point_00,(void *)0x0);
    UVar1 = UnityEngine.Vector3::get_zero(auStackY_13c,(void *)0x0);
    up.y = (float)extraout_s4_02;
    up.x = (float)extraout_s3_02;
    up.z = extraout_s5_02;
    forward.y = (float)extraout_s7;
    forward.x = (float)extraout_s6_02;
    forward.z = extraout_s8;
    position.y = (float)extraout_s10;
    position.x = (float)extraout_s9;
    position.z = extraout_s11;
    CreateMatrix(__return_storage_ptr__,pvStackY_128,UVar1,up,forward,position,apvStackY_100[0]);
    return;
  }
  uVar14 = 0;
  UnityEngine.Transform::set_rotation(trans,UVar2,apvStack_70[0]);
  __this_00.m11 = (float)uVar14;
  __this_00.m01 = (float)uStack_64;
  __this_00.m21 = fVar4;
  __this_00.m31 = fVar5;
  __this_00.m02 = fVar6;
  __this_00.m12 = fVar7;
  __this_00.m22 = fVar8;
  __this_00.m32 = fVar15;
  __this_00.m03 = fVar10;
  __this_00.m13 = fVar16;
  __this_00.m23 = fVar12;
  __this_00.m33 = fVar13;
  __this_00.m10 = (float)auStack_60;
  __this_00.m00 = (float)auStack_80;
  __this_00.m20 = 4.2039e-45;
  __this_00.m30 = 0.0;
  v = UnityEngine.Matrix4x4::GetColumn(__this_00,(int)i,method_01);
  UVar1 = UnityEngine.Vector4::op_Implicit(apvStack_8c,v,(void *)0x0);
  UnityEngine.Transform::set_position(trans,UVar1,apvStack_8c[0]);
  return;
}



// UnityEngine_Matrix4x4_o Util__MatrixFromQuaternion (Il2CppObject* __this, UnityEngine_Quaternion_o q, const MethodInfo* method);
// RVA 0x7fa5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Matrix4x4 *
Util::MatrixFromQuaternion
          (UnityEngine_Matrix4x4 *__return_storage_ptr__,void *__this,UnityEngine_Quaternion q,
          void *method)

{
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Vector3 point;
  UnityEngine_Vector3 point_00;
  UnityEngine_Matrix4x4 *pUVar1;
  UnityEngine_Vector3 UVar2;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s7;
  float extraout_s8;
  undefined4 extraout_s9;
  undefined4 extraout_s10;
  float extraout_s11;
  UnityEngine_Vector3 up;
  UnityEngine_Vector3 forward;
  UnityEngine_Vector3 position;
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [8];
  void *pvStack_60;
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [12];
  void *apvStack_38 [3];
  undefined1 auStack_2c [12];
  
  UVar2 = UnityEngine.Vector3::get_right(auStack_2c,(void *)0x0);
  rotation.w = extraout_s3;
  rotation.x = UVar2.x;
  rotation.y = UVar2.y;
  rotation.z = UVar2.z;
  UVar2.y = (float)extraout_s5;
  UVar2.x = (float)extraout_s4;
  UVar2.z = extraout_s6;
  UnityEngine.Quaternion::op_Multiply(apvStack_38,rotation,UVar2,(void *)0x0);
  UVar2 = UnityEngine.Vector3::get_up(auStack_44,(void *)0x0);
  rotation_00.w = extraout_s3_00;
  rotation_00.x = UVar2.x;
  rotation_00.y = UVar2.y;
  rotation_00.z = UVar2.z;
  point.y = (float)extraout_s5_00;
  point.x = (float)extraout_s4_00;
  point.z = extraout_s6_00;
  UnityEngine.Quaternion::op_Multiply(auStack_50,rotation_00,point,(void *)0x0);
  UVar2 = UnityEngine.Vector3::get_forward(auStack_5c,(void *)0x0);
  rotation_01.w = extraout_s3_01;
  rotation_01.x = UVar2.x;
  rotation_01.y = UVar2.y;
  rotation_01.z = UVar2.z;
  point_00.y = (float)extraout_s5_01;
  point_00.x = (float)extraout_s4_01;
  point_00.z = extraout_s6_01;
  UnityEngine.Quaternion::op_Multiply(auStack_68,rotation_01,point_00,(void *)0x0);
  UVar2 = UnityEngine.Vector3::get_zero(auStack_74,(void *)0x0);
  up.y = (float)extraout_s4_02;
  up.x = (float)extraout_s3_02;
  up.z = extraout_s5_02;
  forward.y = (float)extraout_s7;
  forward.x = (float)extraout_s6_02;
  forward.z = extraout_s8;
  position.y = (float)extraout_s10;
  position.x = (float)extraout_s9;
  position.z = extraout_s11;
  pUVar1 = CreateMatrix(__return_storage_ptr__,pvStack_60,UVar2,up,forward,position,apvStack_38[0]);
  return pUVar1;
}



// UnityEngine_Matrix4x4_o Util__MatrixFromQuaternionPosition (Il2CppObject* __this, UnityEngine_Quaternion_o q, UnityEngine_Vector3_o p, const MethodInfo* method);
// RVA 0x7fb3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Matrix4x4 *
Util::MatrixFromQuaternionPosition
          (UnityEngine_Matrix4x4 *__return_storage_ptr__,void *__this,UnityEngine_Quaternion q,
          UnityEngine_Vector3 p,void *method)

{
  UnityEngine_Matrix4x4 __this_00;
  UnityEngine_Matrix4x4 __this_01;
  undefined1 auVar1 [48];
  UnityEngine_Vector4 v;
  void *in_stack_00000004;
  UnityEngine_Matrix4x4 aUStackY_20e0 [128];
  undefined4 uVar2;
  undefined8 in_stack_ffffff50;
  undefined4 in_stack_ffffff58;
  undefined4 in_stack_ffffff5c;
  undefined4 uVar3;
  undefined8 in_stack_ffffff60;
  undefined8 in_stack_ffffff68;
  float in_stack_ffffff70;
  float in_stack_ffffff74;
  void *in_stack_ffffff78;
  void *in_stack_ffffff7c;
  undefined8 uStack_80;
  undefined8 uStack_78;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  UnityEngine_Matrix4x4 UStack_60;
  
  UStack_60.m13 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_60.m23 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_60.m33 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_60.m03 = 0.0;
  UStack_60._32_8_ = (ulonglong)(uint)UStack_60.m13 << 0x20;
  UStack_60.m32 = UStack_60.m33;
  UStack_60.m22 = UStack_60.m23;
  UStack_60._16_8_ = (ulonglong)(uint)UStack_60.m13 << 0x20;
  UStack_60.m31 = UStack_60.m33;
  UStack_60.m21 = UStack_60.m23;
  UStack_60._0_8_ = (ulonglong)(uint)UStack_60.m13 << 0x20;
  UStack_60.m30 = UStack_60.m33;
  UStack_60.m20 = UStack_60.m23;
  MatrixFromQuaternion(aUStackY_20e0 + 0x81,in_stack_00000004,q,method);
  UStack_60.m11 = in_stack_ffffff74;
  UStack_60.m01 = in_stack_ffffff70;
  UStack_60.m31 = (float)in_stack_ffffff7c;
  UStack_60.m21 = (float)in_stack_ffffff78;
  UStack_60.m03 = fStack_70;
  UStack_60.m13 = fStack_6c;
  UStack_60.m23 = fStack_68;
  UStack_60.m33 = fStack_64;
  UStack_60._32_8_ = uStack_80;
  UStack_60._40_8_ = uStack_78;
  UStack_60._0_8_ = in_stack_ffffff60;
  UStack_60._8_8_ = in_stack_ffffff68;
  v = UnityEngine.Vector4::op_Implicit(&aUStackY_20e0[0x80].m03,q._0_12_,(void *)0x0);
  uVar2 = 0;
  __this_00.m11 = (float)in_stack_ffffff5c;
  __this_00.m01 = (float)in_stack_ffffff58;
  __this_00.m21 = 0.0;
  __this_00.m31 = (float)(int)in_stack_ffffff50;
  __this_00.m02 = (float)(int)((ulonglong)in_stack_ffffff50 >> 0x20);
  __this_00.m12 = (float)in_stack_ffffff58;
  __this_00.m22 = (float)in_stack_ffffff5c;
  __this_00.m32 = (float)in_stack_ffffff60;
  __this_00.m03 = SUB84(in_stack_ffffff60,4);
  __this_00.m13 = (float)in_stack_ffffff68;
  __this_00.m23 = SUB84(in_stack_ffffff68,4);
  __this_00.m33 = in_stack_ffffff70;
  __this_00.m10 = 4.2039e-45;
  __this_00.m00 = (float)&UStack_60;
  __this_00.m20 = (float)(int)in_stack_ffffff50;
  __this_00.m30 = (float)(int)((ulonglong)in_stack_ffffff50 >> 0x20);
  uVar3 = in_stack_ffffff5c;
  UnityEngine.Matrix4x4::SetColumn(__this_00,(int)in_stack_ffffff74,v,in_stack_ffffff78);
  auVar1._4_4_ = uVar2;
  auVar1._0_4_ = in_stack_ffffff5c;
  auVar1._8_8_ = in_stack_ffffff50;
  auVar1._16_4_ = in_stack_ffffff58;
  auVar1._20_4_ = uVar3;
  auVar1._24_4_ = (float)in_stack_ffffff60;
  auVar1._28_4_ = SUB84(in_stack_ffffff60,4);
  auVar1._32_4_ = (float)in_stack_ffffff68;
  auVar1._36_4_ = SUB84(in_stack_ffffff68,4);
  auVar1._40_4_ = in_stack_ffffff70;
  auVar1._44_4_ = 0;
  auVar1 = auVar1 << 0x20;
  __this_01.m10 = 4.2039e-45;
  __this_01.m00 = (float)&UStack_60;
  __this_01.m20 = 4.2039e-45;
  __this_01.m30 = 1.0;
  __this_01.m01 = (float)auVar1._0_4_;
  __this_01.m11 = (float)auVar1._4_4_;
  __this_01.m21 = (float)auVar1._8_4_;
  __this_01.m31 = (float)auVar1._12_4_;
  __this_01.m02 = (float)auVar1._16_4_;
  __this_01.m12 = (float)auVar1._20_4_;
  __this_01.m22 = (float)auVar1._24_4_;
  __this_01.m32 = (float)auVar1._28_4_;
  __this_01.m03 = (float)auVar1._32_4_;
  __this_01.m13 = (float)auVar1._36_4_;
  __this_01.m23 = (float)auVar1._40_4_;
  __this_01.m33 = (float)auVar1._44_4_;
  UnityEngine.Matrix4x4::set_Item
            (__this_01,(int)in_stack_ffffff74,(int)in_stack_ffffff78,v.x,in_stack_ffffff7c);
  __return_storage_ptr__->m03 = UStack_60.m03;
  __return_storage_ptr__->m13 = UStack_60.m13;
  __return_storage_ptr__->m23 = UStack_60.m23;
  __return_storage_ptr__->m33 = UStack_60.m33;
  __return_storage_ptr__->m02 = UStack_60.m02;
  __return_storage_ptr__->m12 = UStack_60.m12;
  __return_storage_ptr__->m22 = UStack_60.m22;
  __return_storage_ptr__->m32 = UStack_60.m32;
  __return_storage_ptr__->m01 = UStack_60.m01;
  __return_storage_ptr__->m11 = UStack_60.m11;
  __return_storage_ptr__->m21 = UStack_60.m21;
  __return_storage_ptr__->m31 = UStack_60.m31;
  __return_storage_ptr__->m00 = UStack_60.m00;
  __return_storage_ptr__->m10 = UStack_60.m10;
  __return_storage_ptr__->m20 = UStack_60.m20;
  __return_storage_ptr__->m30 = UStack_60.m30;
  return (UnityEngine_Matrix4x4 *)&__return_storage_ptr__->m01;
}



// UnityEngine_Matrix4x4_o Util__MatrixSlerp (Il2CppObject* __this, UnityEngine_Matrix4x4_o a, UnityEngine_Matrix4x4_o b, float t, const MethodInfo* method);
// RVA 0x7fc14

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Matrix4x4 *
Util::MatrixSlerp(UnityEngine_Matrix4x4 *__return_storage_ptr__,void *__this,UnityEngine_Matrix4x4 a
                 ,UnityEngine_Matrix4x4 b,float t,void *method)

{
  UnityEngine_Matrix4x4 m;
  UnityEngine_Matrix4x4 m_00;
  UnityEngine_Matrix4x4 __this_00;
  UnityEngine_Matrix4x4 __this_01;
  UnityEngine_Matrix4x4 __this_02;
  UnityEngine_Matrix4x4 __this_03;
  undefined1 auVar1 [48];
  undefined4 extraout_r0;
  undefined4 extraout_r1;
  UnityEngine_Quaternion from;
  UnityEngine_Quaternion UVar2;
  UnityEngine_Vector4 UVar3;
  UnityEngine_Vector4 UVar4;
  float extraout_s4;
  float d;
  float d_00;
  float extraout_s4_00;
  undefined1 in_register_00000314 [12];
  float t_00;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  void *in_stack_fffffe48;
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined1 auStack_190 [4];
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [8];
  undefined4 uStack_158;
  undefined4 uStack_154;
  UnityEngine_Matrix4x4 UStack_150;
  void *apvStack_110 [2];
  undefined4 uStack_108;
  void *pvStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [16];
  UnityEngine_Matrix4x4 UStack_e0;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  void *pvStack_24;
  
  fStack_54 = a.m30;
  UStack_e0.m13 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_e0.m23 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_e0.m33 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_50 = a.m01;
  fStack_4c = a.m11;
  fStack_48 = a.m21;
  fStack_44 = a.m31;
  fStack_40 = a.m02;
  fStack_3c = a.m12;
  fStack_58 = a.m20;
  fStack_a0 = b.m00;
  fStack_9c = b.m10;
  fStack_98 = b.m20;
  fStack_94 = b.m30;
  fStack_90 = b.m01;
  fStack_8c = b.m11;
  fStack_88 = b.m21;
  fStack_84 = b.m31;
  fStack_80 = b.m02;
  fStack_7c = b.m12;
  fStack_78 = b.m22;
  fStack_74 = b.m32;
  UStack_e0.m03 = 0.0;
  UStack_e0._32_8_ = (ulonglong)(uint)UStack_e0.m13 << 0x20;
  UStack_e0.m32 = UStack_e0.m33;
  UStack_e0.m22 = UStack_e0.m23;
  UStack_e0._16_8_ = (ulonglong)(uint)UStack_e0.m13 << 0x20;
  UStack_e0.m31 = UStack_e0.m33;
  UStack_e0.m21 = UStack_e0.m23;
  UStack_e0._0_8_ = (ulonglong)(uint)UStack_e0.m13 << 0x20;
  UStack_e0.m30 = UStack_e0.m33;
  UStack_e0.m20 = UStack_e0.m23;
  fStack_70 = b.m03;
  fStack_6c = b.m13;
  fStack_68 = b.m23;
  fStack_64 = b.m33;
  fStack_60 = a.m00;
  fStack_5c = a.m10;
  fStack_38 = a.m22;
  fStack_34 = a.m32;
  fStack_30 = a.m03;
  fStack_2c = a.m13;
  fStack_28 = a.m23;
  pvStack_24 = (void *)a.m33;
  UnityEngine.Mathf::Clamp01((void *)0x0,t,method);
  m.m01 = fStack_54;
  m.m30 = fStack_58;
  m.m11 = fStack_50;
  m.m21 = fStack_4c;
  m.m31 = fStack_48;
  m.m02 = fStack_44;
  m.m12 = fStack_40;
  m.m22 = fStack_3c;
  m.m32 = a.m22;
  m.m03 = a.m32;
  m.m13 = a.m03;
  m.m23 = a.m13;
  m.m33 = a.m23;
  m.m10 = fStack_60;
  m.m00 = fStack_40;
  m.m20 = fStack_5c;
  QuaternionFromMatrix(auStack_f0,m,(void *)a.m33);
  m_00.m10 = b.m00;
  m_00.m00 = (float)extraout_r1;
  m_00.m20 = b.m10;
  m_00.m30 = b.m20;
  m_00.m01 = b.m30;
  m_00.m11 = b.m01;
  m_00.m21 = b.m11;
  m_00.m31 = b.m21;
  m_00.m02 = b.m31;
  m_00.m12 = b.m02;
  m_00.m22 = b.m12;
  m_00.m32 = b.m22;
  m_00.m03 = b.m32;
  m_00.m13 = b.m03;
  m_00.m23 = b.m13;
  m_00.m33 = b.m23;
  from = QuaternionFromMatrix(&uStack_100,m_00,(void *)b.m33);
  uVar8 = 0;
  UVar2.y = (float)in_register_00000314._0_4_;
  UVar2.z = (float)in_register_00000314._4_4_;
  UVar2.w = (float)in_register_00000314._8_4_;
  UVar2.x = extraout_s4;
  uVar5 = extraout_r0;
  UVar2 = UnityEngine.Quaternion::Slerp(apvStack_110,from,UVar2,t_00,(void *)0x0);
  MatrixFromQuaternion(&UStack_150,pvStack_104,UVar2,apvStack_110[0]);
  UStack_e0.m03 = UStack_150.m03;
  UStack_e0.m13 = UStack_150.m13;
  UStack_e0.m23 = UStack_150.m23;
  UStack_e0.m33 = UStack_150.m33;
  UStack_e0.m02 = UStack_150.m02;
  UStack_e0.m12 = UStack_150.m12;
  UStack_e0.m22 = UStack_150.m22;
  UStack_e0.m32 = UStack_150.m32;
  UStack_e0.m01 = UStack_150.m01;
  UStack_e0.m11 = UStack_150.m11;
  UStack_e0.m21 = UStack_150.m21;
  UStack_e0.m31 = UStack_150.m31;
  UStack_e0.m00 = UStack_150.m00;
  UStack_e0.m10 = UStack_150.m10;
  UStack_e0.m20 = UStack_150.m20;
  UStack_e0.m30 = UStack_150.m30;
  __this_00.m11 = (float)pvStack_104;
  __this_00.m01 = (float)uStack_108;
  __this_00.m21 = (float)uStack_100;
  __this_00.m31 = (float)uStack_fc;
  __this_00.m02 = (float)uStack_f8;
  __this_00.m12 = (float)uStack_f4;
  __this_00.m22 = (float)uVar5;
  __this_00.m32 = (float)uVar8;
  __this_00.m03 = b.m22;
  __this_00.m13 = b.m32;
  __this_00.m23 = b.m03;
  __this_00.m33 = b.m13;
  __this_00.m10 = (float)&fStack_60;
  __this_00.m00 = (float)auStack_160;
  __this_00.m20 = 4.2039e-45;
  __this_00.m30 = 0.0;
  UVar3 = UnityEngine.Matrix4x4::GetColumn(__this_00,(int)b.m23,(void *)b.m33);
  UVar4._8_8_ = UVar3._8_8_;
  UVar4._0_8_ = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0,extraout_r0),2,0x20);
  uVar6 = 0;
  uVar7 = (undefined4)UVar4._0_8_;
  UnityEngine.Vector4::op_Multiply(auStack_170,UVar4,d,(void *)0x0);
  __this_01.m11 = (float)uStack_154;
  __this_01.m01 = (float)uStack_158;
  __this_01.m21 = (float)uVar7;
  __this_01.m31 = (float)uVar6;
  __this_01.m02 = (float)uStack_f8;
  __this_01.m12 = (float)uStack_f4;
  __this_01.m22 = (float)uVar5;
  __this_01.m32 = (float)uVar8;
  __this_01.m03 = b.m22;
  __this_01.m13 = b.m32;
  __this_01.m23 = b.m03;
  __this_01.m33 = b.m13;
  __this_01.m10 = (float)&fStack_a0;
  __this_01.m00 = (float)auStack_180;
  __this_01.m20 = 4.2039e-45;
  __this_01.m30 = 0.0;
  UVar3 = UnityEngine.Matrix4x4::GetColumn(__this_01,(int)b.m23,(void *)b.m33);
  UVar4 = UnityEngine.Vector4::op_Multiply(auStack_190,UVar3,d_00,(void *)0x0);
  uVar7 = 0;
  UVar3.y = (float)in_register_00000314._0_4_;
  UVar3.z = (float)in_register_00000314._4_4_;
  UVar3.w = (float)in_register_00000314._8_4_;
  UVar3.x = extraout_s4_00;
  UVar3 = UnityEngine.Vector4::op_Addition(&uStack_1a0,UVar4,UVar3,(void *)0x0);
  uVar5 = 0;
  __this_02.m11 = (float)uStack_194;
  __this_02.m01 = (float)uStack_198;
  __this_02.m21 = 0.0;
  __this_02.m31 = (float)uStack_18c;
  __this_02.m02 = (float)uStack_188;
  __this_02.m12 = (float)uStack_184;
  __this_02.m22 = (float)uVar7;
  __this_02.m32 = (float)uVar8;
  __this_02.m03 = b.m22;
  __this_02.m13 = b.m32;
  __this_02.m23 = b.m03;
  __this_02.m33 = b.m13;
  __this_02.m10 = 4.2039e-45;
  __this_02.m00 = (float)&UStack_e0;
  __this_02.m20 = (float)(undefined4)uStack_1a0;
  __this_02.m30 = (float)uStack_1a0._4_4_;
  UnityEngine.Matrix4x4::SetColumn(__this_02,(int)b.m23,UVar3,(void *)b.m33);
  auVar1._4_4_ = uVar5;
  auVar1._0_4_ = uStack_194;
  auVar1._8_4_ = uStack_18c;
  auVar1._12_4_ = uStack_188;
  auVar1._16_4_ = uStack_184;
  auVar1._20_4_ = uVar7;
  auVar1._24_4_ = uVar8;
  auVar1._28_4_ = b.m22;
  auVar1._32_4_ = b.m32;
  auVar1._36_4_ = b.m03;
  auVar1._40_4_ = b.m13;
  auVar1._44_4_ = 0;
  auVar1 = auVar1 << 0x20;
  __this_03.m10 = 4.2039e-45;
  __this_03.m00 = (float)&UStack_e0;
  __this_03.m20 = 4.2039e-45;
  __this_03.m30 = 1.0;
  __this_03.m01 = (float)auVar1._0_4_;
  __this_03.m11 = (float)auVar1._4_4_;
  __this_03.m21 = (float)auVar1._8_4_;
  __this_03.m31 = (float)auVar1._12_4_;
  __this_03.m02 = (float)auVar1._16_4_;
  __this_03.m12 = (float)auVar1._20_4_;
  __this_03.m22 = (float)auVar1._24_4_;
  __this_03.m32 = (float)auVar1._28_4_;
  __this_03.m03 = (float)auVar1._32_4_;
  __this_03.m13 = (float)auVar1._36_4_;
  __this_03.m23 = (float)auVar1._40_4_;
  __this_03.m33 = (float)auVar1._44_4_;
  UnityEngine.Matrix4x4::set_Item(__this_03,(int)b.m23,(int)b.m33,UVar3.x,in_stack_fffffe48);
  __return_storage_ptr__->m03 = UStack_e0.m03;
  __return_storage_ptr__->m13 = UStack_e0.m13;
  __return_storage_ptr__->m23 = UStack_e0.m23;
  __return_storage_ptr__->m33 = UStack_e0.m33;
  __return_storage_ptr__->m02 = UStack_e0.m02;
  __return_storage_ptr__->m12 = UStack_e0.m12;
  __return_storage_ptr__->m22 = UStack_e0.m22;
  __return_storage_ptr__->m32 = UStack_e0.m32;
  __return_storage_ptr__->m01 = UStack_e0.m01;
  __return_storage_ptr__->m11 = UStack_e0.m11;
  __return_storage_ptr__->m21 = UStack_e0.m21;
  __return_storage_ptr__->m31 = UStack_e0.m31;
  __return_storage_ptr__->m00 = UStack_e0.m00;
  __return_storage_ptr__->m10 = UStack_e0.m10;
  __return_storage_ptr__->m20 = UStack_e0.m20;
  __return_storage_ptr__->m30 = UStack_e0.m30;
  return (UnityEngine_Matrix4x4 *)&__return_storage_ptr__->m01;
}



// void Util__TranslateMatrix (Il2CppObject* __this, UnityEngine_Matrix4x4_o* m, UnityEngine_Vector3_o position, const MethodInfo* method);
// RVA 0x7fedc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Util::TranslateMatrix
               (void *__this,UnityEngine_Matrix4x4 *m,UnityEngine_Vector3 position,void *method)

{
  UnityEngine_Matrix4x4 __this_00;
  UnityEngine_Matrix4x4 __this_01;
  UnityEngine_Matrix4x4 __this_02;
  undefined1 auVar1 [48];
  UnityEngine_Vector3 UVar2;
  UnityEngine_Vector4 UVar3;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  undefined4 in_stack_00000000;
  undefined1 auStackY_e8 [128];
  undefined4 in_stack_ffffff98;
  undefined4 in_stack_ffffff9c;
  undefined4 in_stack_ffffffa0;
  undefined4 uVar4;
  undefined4 in_stack_ffffffa4;
  undefined4 in_stack_ffffffa8;
  undefined4 uVar5;
  undefined8 in_stack_ffffffac;
  undefined4 in_stack_ffffffb4;
  undefined4 in_stack_ffffffb8;
  undefined4 uVar6;
  undefined8 in_stack_ffffffbc;
  undefined4 in_stack_ffffffc4;
  int in_stack_ffffffc8;
  void *in_stack_ffffffcc;
  void *in_stack_ffffffd0;
  undefined1 auStack_2c [2];
  undefined1 auStack_2a [14];
  
  __this_00.m11 = (float)in_stack_ffffff9c;
  __this_00.m01 = (float)in_stack_ffffff98;
  __this_00.m21 = (float)in_stack_ffffffa0;
  __this_00.m31 = (float)in_stack_ffffffa4;
  __this_00.m02 = (float)in_stack_ffffffa8;
  __this_00._36_8_ = in_stack_ffffffac;
  __this_00.m32 = (float)in_stack_ffffffb4;
  __this_00.m03 = (float)in_stack_ffffffb8;
  __this_00._52_8_ = in_stack_ffffffbc;
  __this_00.m33 = (float)in_stack_ffffffc4;
  __this_00.m10 = (float)m;
  __this_00.m00 = (float)auStack_2c;
  __this_00.m20 = 4.2039e-45;
  __this_00.m30 = 0.0;
  UVar3 = UnityEngine.Matrix4x4::GetColumn(__this_00,in_stack_ffffffc8,in_stack_ffffffcc);
  UVar2 = UnityEngine.Vector4::op_Implicit(auStack_2c + -0xc,UVar3,(void *)0x0);
  uVar5 = 0;
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar2 = UnityEngine.Vector3::op_Addition(auStack_2c + -0x18,UVar2,b,(void *)0x0);
  UVar3 = UnityEngine.Vector4::op_Implicit(auStackY_e8 + 0x94,UVar2,(void *)0x0);
  uVar4 = 0;
  __this_01.m11 = (float)in_stack_ffffffb8;
  __this_01.m01 = (float)in_stack_ffffffb4;
  __this_01.m21 = 0.0;
  __this_01.m31 = (float)in_stack_00000000;
  __this_01.m02 = (float)uVar5;
  __this_01.m12 = (float)(int)in_stack_ffffffac;
  __this_01.m22 = (float)(int)((ulonglong)in_stack_ffffffac >> 0x20);
  __this_01.m32 = (float)in_stack_ffffffb4;
  __this_01.m03 = (float)in_stack_ffffffb8;
  __this_01.m13 = (float)(int)in_stack_ffffffbc;
  __this_01.m23 = (float)(int)((ulonglong)in_stack_ffffffbc >> 0x20);
  __this_01.m33 = (float)in_stack_ffffffc4;
  __this_01.m10 = 4.2039e-45;
  __this_01.m00 = (float)m;
  __this_01.m20 = (float)(int)in_stack_ffffffac;
  __this_01.m30 = (float)(int)((ulonglong)in_stack_ffffffac >> 0x20);
  uVar6 = in_stack_ffffffb8;
  UnityEngine.Matrix4x4::SetColumn(__this_01,in_stack_ffffffc8,UVar3,in_stack_ffffffcc);
  auVar1._4_4_ = uVar4;
  auVar1._0_4_ = in_stack_ffffffb8;
  auVar1._8_4_ = in_stack_00000000;
  auVar1._12_4_ = uVar5;
  auVar1._16_8_ = in_stack_ffffffac;
  auVar1._24_4_ = in_stack_ffffffb4;
  auVar1._28_4_ = uVar6;
  auVar1._32_8_ = in_stack_ffffffbc;
  auVar1._40_4_ = in_stack_ffffffc4;
  auVar1._44_4_ = 0;
  auVar1 = auVar1 << 0x20;
  __this_02.m10 = 4.2039e-45;
  __this_02.m00 = (float)m;
  __this_02.m20 = 4.2039e-45;
  __this_02.m30 = 1.0;
  __this_02.m01 = (float)auVar1._0_4_;
  __this_02.m11 = (float)auVar1._4_4_;
  __this_02.m21 = (float)auVar1._8_4_;
  __this_02.m31 = (float)auVar1._12_4_;
  __this_02.m02 = (float)auVar1._16_4_;
  __this_02.m12 = (float)auVar1._20_4_;
  __this_02.m22 = (float)auVar1._24_4_;
  __this_02.m32 = (float)auVar1._28_4_;
  __this_02.m03 = (float)auVar1._32_4_;
  __this_02.m13 = (float)auVar1._36_4_;
  __this_02.m23 = (float)auVar1._40_4_;
  __this_02.m33 = (float)auVar1._44_4_;
  UnityEngine.Matrix4x4::set_Item
            (__this_02,in_stack_ffffffc8,(int)in_stack_ffffffcc,UVar3.x,in_stack_ffffffd0);
  return;
}



// UnityEngine_Vector3_o Util__ConstantSlerp (Il2CppObject* __this, UnityEngine_Vector3_o from, UnityEngine_Vector3_o to, float angle, const MethodInfo* method);
// RVA 0x7ff6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::ConstantSlerp(void *__this,UnityEngine_Vector3 from,UnityEngine_Vector3 to,float angle,
                   void *method)

{
  UnityEngine_Vector3 UVar1;
  float extraout_r0;
  void *in_r2;
  float fVar2;
  float b;
  undefined4 extraout_s1;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  float t;
  UnityEngine_Vector3 to_00;
  float in_stack_00000010;
  
  UnityEngine.Vector3::Angle((void *)0x0,from,to,in_r2);
  fVar2 = UnityEngine.Mathf::Min((void *)0x0,in_stack_00000010 / extraout_r0,b,(void *)0x3f800000);
  to_00.y = (float)extraout_s4;
  to_00.x = (float)extraout_s3;
  to_00.z = extraout_s5;
  UVar1.y = (float)extraout_s1;
  UVar1.x = fVar2;
  UVar1.z = extraout_s2;
  UVar1 = UnityEngine.Vector3::Slerp(__this,UVar1,to_00,t,(void *)0x0);
  return UVar1;
}



// UnityEngine_Quaternion_o Util__ConstantSlerp (Il2CppObject* __this, UnityEngine_Quaternion_o from, UnityEngine_Quaternion_o to, float angle, const MethodInfo* method);
// RVA 0x7ffe4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Quaternion
Util::ConstantSlerp(void *__this,UnityEngine_Quaternion from,UnityEngine_Quaternion to,float angle,
                   void *method)

{
  float b;
  void *in_r2;
  undefined1 extraout_var [12];
  UnityEngine_Quaternion from_00;
  UnityEngine_Quaternion UVar1;
  float extraout_s4;
  undefined1 auVar2 [12];
  float t;
  float in_stack_00000018;
  
  auVar2 = to._4_12_;
  UnityEngine.Quaternion::Angle((void *)0x0,from,to,in_r2);
  from_00.x = UnityEngine.Mathf::Min((void *)0x0,in_stack_00000018 / b,b,(void *)0x3f800000);
  from_00.y = (float)extraout_var._0_4_;
  from_00.z = (float)extraout_var._4_4_;
  from_00.w = (float)extraout_var._8_4_;
  UVar1.y = (float)auVar2._0_4_;
  UVar1.z = (float)auVar2._4_4_;
  UVar1.w = (float)auVar2._8_4_;
  UVar1.x = extraout_s4;
  UVar1 = UnityEngine.Quaternion::Slerp(__this,from_00,UVar1,t,(void *)0x0);
  return UVar1;
}



// UnityEngine_Vector3_o Util__ConstantLerp (Il2CppObject* __this, UnityEngine_Vector3_o from, UnityEngine_Vector3_o to, float length, const MethodInfo* method);
// RVA 0x8006c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::ConstantLerp(void *__this,UnityEngine_Vector3 from,UnityEngine_Vector3 to,float length,
                  void *method)

{
  void *method_00;
  UnityEngine_Vector3 UVar1;
  undefined1 auVar2 [12];
  UnityEngine_Vector3 v;
  float length_00;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  undefined4 in_stack_00000010;
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [12];
  
  UVar1 = UnityEngine.Vector3::op_Subtraction(auStack_28,from,to,(void *)0x0);
  auVar2._4_8_ = UVar1._4_8_;
  auVar2._0_4_ = in_stack_00000010;
  v._0_8_ = auVar2._0_8_;
  v.z = UVar1.z;
  UVar1 = Clamp(auStack_34,v,length_00,method_00);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar1 = UnityEngine.Vector3::op_Addition(__this,UVar1,b,(void *)0x0);
  return UVar1;
}



// UnityEngine_Vector3_o Util__Bezier (Il2CppObject* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Vector3_o c, UnityEngine_Vector3_o d, float t, const MethodInfo* method);
// RVA 0x800e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::Bezier(void *__this,UnityEngine_Vector3 a,UnityEngine_Vector3 b,UnityEngine_Vector3 c,
            UnityEngine_Vector3 d,float t,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  float extraout_s5;
  float t_00;
  float t_01;
  float t_02;
  float t_03;
  float t_04;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 to_00;
  UnityEngine_Vector3 to_01;
  UnityEngine_Vector3 to_02;
  UnityEngine_Vector3 to_03;
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [12];
  
  UVar1 = UnityEngine.Vector3::Lerp(auStack_34,a,b,c.x,(void *)0x0);
  to.y = (float)extraout_s4;
  to.x = (float)extraout_s3;
  to.z = extraout_s5;
  UVar1 = UnityEngine.Vector3::Lerp(auStack_40,UVar1,to,t_00,(void *)0x0);
  to_00.y = (float)to.y;
  to_00.x = (float)extraout_s3_00;
  to_00.z = to.z;
  UVar1 = UnityEngine.Vector3::Lerp(auStack_4c,UVar1,to_00,t_01,(void *)0x0);
  to_01.y = (float)to_00.y;
  to_01.x = (float)extraout_s3_01;
  to_01.z = to_00.z;
  UVar1 = UnityEngine.Vector3::Lerp(auStack_58,UVar1,to_01,t_02,(void *)0x0);
  to_02.y = (float)to_01.y;
  to_02.x = (float)extraout_s3_02;
  to_02.z = to_01.z;
  UVar1 = UnityEngine.Vector3::Lerp(auStack_64,UVar1,to_02,t_03,(void *)0x0);
  to_03.y = (float)to_02.y;
  to_03.x = (float)extraout_s3_03;
  to_03.z = to_02.z;
  UVar1 = UnityEngine.Vector3::Lerp(__this,UVar1,to_03,t_04,(void *)0x0);
  return UVar1;
}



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



