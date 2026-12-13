// Util - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
