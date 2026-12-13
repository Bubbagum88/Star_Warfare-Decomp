// Util - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
