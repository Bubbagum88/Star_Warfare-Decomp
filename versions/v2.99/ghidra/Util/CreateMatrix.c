// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Matrix4x4_o Util__CreateMatrix (Il2CppObject* __this, UnityEngine_Vector3_o right, UnityEngine_Vector3_o up, UnityEngine_Vector3_o forward, UnityEngine_Vector3_o position, const MethodInfo* method);
// RVA 0x2c35f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Matrix4x4 *
Util::CreateMatrix(UnityEngine_Matrix4x4 *__return_storage_ptr__,void *__this,
                  UnityEngine_Vector3 right,UnityEngine_Vector3 up,UnityEngine_Vector3 forward,
                  UnityEngine_Vector3 position,void *method)

{
  undefined1 extraout_var [12];
  undefined1 auVar1 [16];
  UnityEngine_Vector3 v;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar2 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar3 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar4 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar5 [16];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  UnityEngine_Matrix4x4 UStack_a8;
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
  UnityEngine_Matrix4x4 *pUStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  if (cRam00e728c5 == '\0') {
    func_0x00b9583c(0x3082);
    cRam00e728c5 = '\x01';
  }
  auVar1._0_4_ = func_0x00112de0(&fStack_68,0x40);
  auVar1._4_12_ = extraout_var;
  if (((*(byte *)(_DAT_00e64438 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64438 + 0x60) == 0)) {
    auVar1._0_4_ = func_0x00ba83b8();
    auVar1._4_12_ = extraout_var_00;
  }
  UnityEngine.Matrix4x4::get_identity(&UStack_a8,(void *)0x0,(void *)0x0);
  v = auVar1._0_12_;
  fStack_68 = UStack_a8.m00;
  fStack_64 = UStack_a8.m10;
  fStack_60 = UStack_a8.m20;
  fStack_5c = UStack_a8.m30;
  fStack_58 = UStack_a8.m01;
  fStack_54 = UStack_a8.m11;
  fStack_50 = UStack_a8.m21;
  fStack_4c = UStack_a8.m31;
  fStack_48 = UStack_a8.m02;
  fStack_44 = UStack_a8.m12;
  pUStack_40 = (UnityEngine_Matrix4x4 *)UStack_a8.m22;
  fStack_3c = UStack_a8.m32;
  fStack_38 = UStack_a8.m03;
  fStack_34 = UStack_a8.m13;
  fStack_30 = UStack_a8.m23;
  fStack_2c = UStack_a8.m33;
  if (((*(byte *)(_DAT_00e643b0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b0 + 0x60) == 0)) {
    auVar2._0_4_ = func_0x00ba83b8();
    auVar2._4_12_ = extraout_var_01;
    v = auVar2._0_12_;
  }
  UnityEngine.Vector4::op_Implicit(&uStack_b8,v,(void *)0x0);
  auVar3._0_4_ = func_0x00929918(&fStack_68,0,uStack_b8,uStack_b4,uStack_b0,uStack_ac,0);
  auVar3._4_12_ = extraout_var_02;
  UnityEngine.Vector4::op_Implicit(&uStack_c8,auVar3._0_12_,(void *)0x0);
  auVar4._0_4_ = func_0x00929918(&fStack_68,1,uStack_c8,uStack_c4,uStack_c0,uStack_bc,0);
  auVar4._4_12_ = extraout_var_03;
  UnityEngine.Vector4::op_Implicit(&uStack_d8,auVar4._0_12_,(void *)0x0);
  auVar5._0_4_ = func_0x00929918(&fStack_68,2,uStack_d8,uStack_d4,uStack_d0,uStack_cc,0);
  auVar5._4_12_ = extraout_var_04;
  UnityEngine.Vector4::op_Implicit(&uStack_e8,auVar5._0_12_,(void *)0x0);
  func_0x00929918(&fStack_68,3,uStack_e8,uStack_e4,uStack_e0,uStack_dc,0);
  func_0x00928f6c(&fStack_68,3,3,0x3f800000,0);
  __return_storage_ptr__->m00 = fStack_68;
  __return_storage_ptr__->m10 = fStack_64;
  __return_storage_ptr__->m20 = fStack_60;
  __return_storage_ptr__->m30 = fStack_5c;
  __return_storage_ptr__->m01 = fStack_58;
  __return_storage_ptr__->m11 = fStack_54;
  __return_storage_ptr__->m21 = fStack_50;
  __return_storage_ptr__->m31 = fStack_4c;
  __return_storage_ptr__->m02 = fStack_48;
  __return_storage_ptr__->m12 = fStack_44;
  __return_storage_ptr__->m22 = (float)pUStack_40;
  __return_storage_ptr__->m32 = fStack_3c;
  __return_storage_ptr__->m03 = fStack_38;
  __return_storage_ptr__->m13 = fStack_34;
  __return_storage_ptr__->m23 = fStack_30;
  __return_storage_ptr__->m33 = fStack_2c;
  return pUStack_40;
}
