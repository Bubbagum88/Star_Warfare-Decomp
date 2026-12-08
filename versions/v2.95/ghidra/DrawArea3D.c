// DrawArea3D - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void DrawArea3D___ctor (DrawArea3D_o* __this, UnityEngine_Vector3_o min, UnityEngine_Vector3_o max, UnityEngine_Matrix4x4_o matrix, const MethodInfo* method);
// RVA 0x80eb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DrawArea3D::_ctor(DrawArea3D *__this,UnityEngine_Vector3 min,UnityEngine_Vector3 max,
                      UnityEngine_Matrix4x4 matrix,void *method)

{
  float in_stack_00000038;
  float in_stack_0000003c;
  float in_stack_00000040;
  float in_stack_00000044;
  float in_stack_00000048;
  
  DrawArea::_ctor((DrawArea *)__this,min,max,(void *)matrix.m00);
  (__this->matrix).m00 = matrix.m21;
  (__this->matrix).m10 = matrix.m31;
  (__this->matrix).m20 = matrix.m02;
  (__this->matrix).m30 = matrix.m12;
  (__this->matrix).m01 = matrix.m22;
  (__this->matrix).m11 = matrix.m32;
  (__this->matrix).m21 = matrix.m03;
  (__this->matrix).m31 = matrix.m13;
  (__this->matrix).m02 = matrix.m23;
  (__this->matrix).m12 = matrix.m33;
  (__this->matrix).m22 = (float)method;
  (__this->matrix).m32 = in_stack_00000038;
  (__this->matrix).m03 = in_stack_0000003c;
  (__this->matrix).m13 = in_stack_00000040;
  (__this->matrix).m23 = in_stack_00000044;
  (__this->matrix).m33 = in_stack_00000048;
  return;
}



// UnityEngine_Vector3_o DrawArea3D__Point (DrawArea3D_o* __this, UnityEngine_Vector3_o p, const MethodInfo* method);
// RVA 0x80f18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 DrawArea3D::Point(DrawArea3D *__this,UnityEngine_Vector3 p,void *method)

{
  UnityEngine_Matrix4x4 __this_00;
  UnityEngine_Vector3 a;
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uVar5;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float extraout_s2;
  undefined4 in_s3;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined8 in_d2;
  undefined8 uVar6;
  undefined8 extraout_d2;
  undefined8 in_d3;
  undefined8 uVar7;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  undefined1 auStackY_e4 [128];
  undefined4 uVar8;
  undefined8 in_stack_ffffffb0;
  uint in_stack_ffffffb8;
  undefined8 in_stack_ffffffbc;
  undefined4 in_stack_ffffffc4;
  undefined4 in_stack_ffffffc8;
  void *in_stack_ffffffcc;
  undefined1 auStack_2e [2];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar7 = FloatVectorSub(CONCAT44((int)((ulonglong)in_d3 >> 0x20),
                                  *(undefined4 *)((int)method + 0x30)),
                         CONCAT44(p.y,*(undefined4 *)((int)method + 0x24)),2,0x20);
  uVar1 = FloatVectorSub(CONCAT44(in_r3,in_r3),CONCAT44(p.y,*(undefined4 *)((int)method + 0x24)),2,
                         0x20);
  uVar6 = FloatVectorSub(CONCAT44((int)((ulonglong)in_d2 >> 0x20),
                                  *(undefined4 *)((int)method + 0x2c)),
                         CONCAT44(in_s3,*(undefined4 *)((int)method + 0x20)),2,0x20);
  uVar3 = FloatVectorSub(CONCAT44(in_r2,in_r2),CONCAT44(in_s3,*(undefined4 *)((int)method + 0x20)),2
                         ,0x20);
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  UVar2.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  UVar2.x = (float)uVar1 / (float)uVar7;
  UVar2.z = (float)uVar3;
  UnityEngine.Vector3::_ctor
            (UVar2,(float)((ulonglong)uVar3 >> 0x20),(float)uVar3 / (float)uVar6,
             (float)((ulonglong)uVar6 >> 0x20),&uStack_2c);
  b.y = (undefined4)extraout_d2;
  b.x = (float)extraout_s3;
  b.z = (float)((ulonglong)extraout_d2 >> 0x20);
  a.y = (float)extraout_s1;
  a.x = (float)extraout_s0;
  a.z = extraout_s2;
  UVar2 = UnityEngine.Vector3::op_Subtraction(auStack_2e + -10,a,b,(void *)0x0);
  b_00.y = (undefined4)b._4_8_;
  b_00.x = (float)extraout_s3_00;
  b_00.z = (float)((ulonglong)b._4_8_ >> 0x20);
  UVar2 = UnityEngine.Vector3::Scale(auStack_2e + -0x16,UVar2,b_00,(void *)0x0);
  uVar4 = *(undefined4 *)((int)method + 0xc);
  uVar5 = *(undefined4 *)((int)method + 0x10);
  uVar8 = 0;
  b_01.y = (undefined4)b_00._4_8_;
  b_01.x = (float)extraout_s3_01;
  b_01.z = (float)((ulonglong)b_00._4_8_ >> 0x20);
  UVar2 = UnityEngine.Vector3::op_Addition(auStackY_e4 + 0x94,UVar2,b_01,(void *)0x0);
  __this_00.m11 = 0.0;
  __this_00.m01 = (float)in_stack_ffffffb8;
  __this_00.m21 = (float)uVar4;
  __this_00.m31 = (float)uVar5;
  __this_00.m02 = (float)uVar8;
  __this_00.m12 = (float)(int)in_stack_ffffffb0;
  __this_00.m22 = (float)(int)((ulonglong)in_stack_ffffffb0 >> 0x20);
  __this_00.m32 = (float)in_stack_ffffffb8;
  __this_00.m03 = (float)(int)in_stack_ffffffbc;
  __this_00.m13 = (float)(int)((ulonglong)in_stack_ffffffbc >> 0x20);
  __this_00.m23 = (float)in_stack_ffffffc4;
  __this_00.m33 = (float)in_stack_ffffffc8;
  __this_00.m10 = (float)((int)method + 0x38);
  __this_00.m00 = (float)__this;
  __this_00.m20 = (float)(int)in_stack_ffffffb0;
  __this_00.m30 = (float)(int)((ulonglong)in_stack_ffffffb0 >> 0x20);
  UVar2 = UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_00,UVar2,in_stack_ffffffcc);
  return UVar2;
}



