// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Matrix4x4_o Util__MatrixFromQuaternion (Il2CppObject* __this, UnityEngine_Quaternion_o q, const MethodInfo* method);
// RVA 0x2c3424

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  UnityEngine_Vector3 point_01;
  UnityEngine_Matrix4x4 *pUVar1;
  float fVar2;
  UnityEngine_Vector3 UVar3;
  undefined8 extraout_var;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar4;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar5;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  float extraout_s6;
  float extraout_s6_00;
  float fVar6;
  float extraout_s6_01;
  float extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s7;
  float extraout_s8;
  undefined4 extraout_s9;
  undefined4 extraout_s10;
  float extraout_s11;
  UnityEngine_Vector3 up;
  UnityEngine_Vector3 forward;
  UnityEngine_Vector3 position;
  void *apvStack_78 [3];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [12];
  void *apvStack_3c [3];
  undefined1 auStack_30 [12];
  
  fVar2 = q.x;
  if (cRam00e728c2 == '\0') {
    fVar2 = (float)func_0x00b9583c(0x3088);
    cRam00e728c2 = '\x01';
  }
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8(fVar2);
  }
  UVar3 = UnityEngine.Vector3::get_right(auStack_30,(void *)0x0);
  fVar2 = extraout_s3;
  uVar4 = extraout_s4;
  uVar5 = extraout_s5;
  fVar6 = extraout_s6;
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    UVar3.x = (float)func_0x00ba83b8();
    UVar3.y = (float)(int)extraout_var;
    UVar3.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    fVar2 = extraout_s3_00;
    uVar4 = extraout_s4_00;
    uVar5 = extraout_s5_00;
    fVar6 = extraout_s6_00;
  }
  rotation.w = fVar2;
  rotation.x = UVar3.x;
  rotation.y = UVar3.y;
  rotation.z = UVar3.z;
  point.y = (float)uVar5;
  point.x = (float)uVar4;
  point.z = fVar6;
  UnityEngine.Quaternion::op_Multiply(apvStack_3c,rotation,point,(void *)0x0);
  UVar3 = UnityEngine.Vector3::get_up(auStack_48,(void *)0x0);
  rotation_00.w = extraout_s3_01;
  rotation_00.x = UVar3.x;
  rotation_00.y = UVar3.y;
  rotation_00.z = UVar3.z;
  point_00.y = (float)extraout_s5_01;
  point_00.x = (float)extraout_s4_01;
  point_00.z = extraout_s6_01;
  UnityEngine.Quaternion::op_Multiply(auStack_54,rotation_00,point_00,(void *)0x0);
  UVar3 = UnityEngine.Vector3::get_forward(auStack_60,(void *)0x0);
  rotation_01.w = extraout_s3_02;
  rotation_01.x = UVar3.x;
  rotation_01.y = UVar3.y;
  rotation_01.z = UVar3.z;
  point_01.y = (float)extraout_s5_02;
  point_01.x = (float)extraout_s4_02;
  point_01.z = extraout_s6_02;
  UnityEngine.Quaternion::op_Multiply(auStack_6c,rotation_01,point_01,(void *)0x0);
  UVar3 = UnityEngine.Vector3::get_zero(apvStack_78,(void *)0x0);
  up.y = (float)extraout_s4_03;
  up.x = (float)extraout_s3_03;
  up.z = extraout_s5_03;
  forward.y = (float)extraout_s7;
  forward.x = (float)extraout_s6_03;
  forward.z = extraout_s8;
  position.y = (float)extraout_s10;
  position.x = (float)extraout_s9;
  position.z = extraout_s11;
  pUVar1 = CreateMatrix(__return_storage_ptr__,apvStack_78[0],UVar3,up,forward,position,
                        apvStack_3c[0]);
  return pUVar1;
}
