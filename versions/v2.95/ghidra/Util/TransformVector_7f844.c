// Util - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
