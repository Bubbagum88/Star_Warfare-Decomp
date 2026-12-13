// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Util__TransformFromMatrix (Il2CppObject* __this, UnityEngine_Matrix4x4_o matrix, UnityEngine_Transform_o* trans, const MethodInfo* method);
// RVA 0x2c2df0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Util::TransformFromMatrix
               (void *__this,UnityEngine_Matrix4x4 matrix,UnityEngine_Transform *trans,void *method)

{
  UnityEngine_Matrix4x4 m;
  UnityEngine_Vector3 value;
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Vector4 v;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar1 [16];
  float fVar2;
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
  float method_00;
  undefined1 auStackY_160 [128];
  undefined4 uVar14;
  void *apvStack_90 [3];
  undefined1 auStack_84 [16];
  void *apvStack_74 [3];
  undefined4 uStack_68;
  undefined1 auStack_64 [12];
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
  void *pvStack_28;
  
  fVar7 = matrix.m02;
  fVar8 = matrix.m12;
  fVar9 = matrix.m22;
  fVar2 = matrix.m30;
  fVar10 = matrix.m32;
  fVar11 = matrix.m03;
  fVar12 = matrix.m13;
  fVar3 = matrix.m01;
  fVar4 = matrix.m11;
  fVar5 = matrix.m21;
  fVar6 = matrix.m31;
  fVar13 = matrix.m23;
  method_00 = matrix.m33;
  fStack_58 = fVar2;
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
  pvStack_28 = (void *)method_00;
  if (cRam00e728c0 == '\0') {
    func_0x00b9583c(0x308f);
    cRam00e728c0 = '\x01';
  }
  m.m01 = fVar2;
  m.m30 = matrix.m20;
  m.m11 = fVar3;
  m.m21 = fVar4;
  m.m31 = fVar5;
  m.m02 = fVar6;
  m.m12 = fVar7;
  m.m22 = fVar8;
  m.m32 = fVar9;
  m.m03 = fVar10;
  m.m13 = fVar11;
  m.m23 = fVar12;
  m.m33 = fVar13;
  m.m10 = matrix.m00;
  m.m00 = (float)(auStackY_160 + 0x88);
  m.m20 = matrix.m10;
  value_00 = QuaternionFromMatrix(apvStack_74,m,(void *)method_00);
  if (trans == (UnityEngine_Transform *)0x0) {
    value_00.x = (float)func_0x00bbf674();
    value_00.y = (float)extraout_var._0_4_;
    value_00.z = (float)extraout_var._4_4_;
    value_00.w = (float)extraout_var._8_4_;
  }
  uVar14 = 0;
  UnityEngine.Transform::set_rotation(trans,value_00,apvStack_74[0]);
  v.x = (float)func_0x00929214(auStack_84,auStack_64,3,0,uStack_68,uVar14);
  v.y = (float)extraout_var_00._0_4_;
  v.z = (float)extraout_var_00._4_4_;
  v.w = (float)extraout_var_00._8_4_;
  if (((*(byte *)(_DAT_00e643b0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b0 + 0x60) == 0)) {
    v.x = (float)func_0x00ba83b8();
    v.y = (float)extraout_var_01._0_4_;
    v.z = (float)extraout_var_01._4_4_;
    v.w = (float)extraout_var_01._8_4_;
  }
  value = UnityEngine.Vector4::op_Implicit(apvStack_90,v,(void *)0x0);
  if (trans == (UnityEngine_Transform *)0x0) {
    auVar1._0_4_ = func_0x00bbf674();
    auVar1._4_12_ = extraout_var_02;
    value = auVar1._0_12_;
  }
  UnityEngine.Transform::set_position(trans,value,apvStack_90[0]);
  return;
}
