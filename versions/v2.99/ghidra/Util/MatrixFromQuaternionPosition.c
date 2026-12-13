// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Matrix4x4_o Util__MatrixFromQuaternionPosition (Il2CppObject* __this, UnityEngine_Quaternion_o q, UnityEngine_Vector3_o p, const MethodInfo* method);
// RVA 0x2c3808

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Matrix4x4 *
Util::MatrixFromQuaternionPosition
          (UnityEngine_Matrix4x4 *__return_storage_ptr__,void *__this,UnityEngine_Quaternion q,
          UnityEngine_Vector3 p,void *method)

{
  void *__this_00;
  float fVar1;
  UnityEngine_Vector3 v;
  undefined1 extraout_var [12];
  UnityEngine_Quaternion q_00;
  undefined1 extraout_var_00 [12];
  undefined1 auVar2 [16];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  UnityEngine_Matrix4x4 UStack_68;
  
  fVar1 = q.x;
  if (cRam00e728c3 == '\0') {
    fVar1 = (float)func_0x00b9583c(0x3089);
    cRam00e728c3 = '\x01';
  }
  q_00.x = (float)func_0x00112de0(fVar1,&UStack_68,0x40);
  q_00.y = (float)extraout_var._0_4_;
  q_00.z = (float)extraout_var._4_4_;
  q_00.w = (float)extraout_var._8_4_;
  MatrixFromQuaternion(&UStack_68,__this_00,q_00,method);
  v = q_00._0_12_;
  if (((*(byte *)(_DAT_00e643b0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b0 + 0x60) == 0)) {
    auVar2._0_4_ = func_0x00ba83b8();
    auVar2._4_12_ = extraout_var_00;
    v = auVar2._0_12_;
  }
  UnityEngine.Vector4::op_Implicit(&uStack_78,v,(void *)0x0);
  func_0x00929918(&UStack_68,3,uStack_78,uStack_74,uStack_70,uStack_6c,0);
  func_0x00928f6c(&UStack_68,3,3,0x3f800000,0);
  __return_storage_ptr__->m00 = UStack_68.m00;
  __return_storage_ptr__->m10 = UStack_68.m10;
  __return_storage_ptr__->m20 = UStack_68.m20;
  __return_storage_ptr__->m30 = UStack_68.m30;
  __return_storage_ptr__->m01 = UStack_68.m01;
  __return_storage_ptr__->m11 = UStack_68.m11;
  __return_storage_ptr__->m21 = UStack_68.m21;
  __return_storage_ptr__->m31 = UStack_68.m31;
  __return_storage_ptr__->m02 = UStack_68.m02;
  __return_storage_ptr__->m12 = UStack_68.m12;
  __return_storage_ptr__->m22 = UStack_68.m22;
  __return_storage_ptr__->m32 = UStack_68.m32;
  __return_storage_ptr__->m03 = UStack_68.m03;
  __return_storage_ptr__->m13 = UStack_68.m13;
  __return_storage_ptr__->m23 = UStack_68.m23;
  __return_storage_ptr__->m33 = UStack_68.m33;
  return (UnityEngine_Matrix4x4 *)UStack_68.m22;
}
