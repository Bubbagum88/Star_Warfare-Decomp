// Util - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
