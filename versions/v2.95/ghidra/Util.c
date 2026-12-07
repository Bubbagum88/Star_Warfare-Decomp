// Util - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// UnityEngine_Matrix4x4_o Util__CreateMatrixPosition (Il2CppObject* __this, UnityEngine_Vector3_o position, const MethodInfo* method);
// RVA 0x767f4

void Util::CreateMatrixPosition
               (longlong *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  longlong lStack_a0;
  longlong lStack_98;
  longlong lStack_90;
  longlong lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  longlong lStack_60;
  undefined8 uStack_58;
  longlong lStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_2c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_30 = 0;
  uStack_40 = (ulonglong)uStack_2c << 0x20;
  uStack_38 = CONCAT44(uStack_24,uStack_28);
  lStack_50 = (ulonglong)uStack_2c << 0x20;
  uStack_48 = CONCAT44(uStack_24,uStack_28);
  lStack_60 = (ulonglong)uStack_2c << 0x20;
  uStack_58 = CONCAT44(uStack_24,uStack_28);
  UnityEngine.Matrix4x4::get_identity(&lStack_a0,0,0);
  uStack_30 = uStack_70;
  uStack_2c = uStack_6c;
  uStack_28 = uStack_68;
  uStack_24 = uStack_64;
  uStack_40 = uStack_80;
  uStack_38 = uStack_78;
  lStack_50 = lStack_90;
  uStack_48 = lStack_88;
  lStack_60 = lStack_a0;
  uStack_58 = lStack_98;
  UnityEngine.Vector4::op_Implicit(&uStack_b0,0,param_3,param_4,param_5,0);
  UnityEngine.Matrix4x4::SetColumn(&lStack_60,3,uStack_b0,uStack_ac,uStack_a8,uStack_a4,0);
  UnityEngine.Matrix4x4::set_Item(&lStack_60,3,3,0x3f800000,0);
  param_1[6] = CONCAT44(uStack_2c,uStack_30);
  param_1[7] = CONCAT44(uStack_24,uStack_28);
  *(undefined4 *)(param_1 + 4) = (undefined4)uStack_40;
  *(undefined4 *)((int)param_1 + 0x24) = uStack_40._4_4_;
  *(undefined4 *)(param_1 + 5) = (undefined4)uStack_38;
  *(undefined4 *)((int)param_1 + 0x2c) = uStack_38._4_4_;
  param_1[2] = lStack_50;
  param_1[3] = uStack_48;
  *param_1 = lStack_60;
  param_1[1] = uStack_58;
  return;
}



// UnityEngine_Matrix4x4_o Util__CreateMatrix (Il2CppObject* __this, UnityEngine_Vector3_o right, UnityEngine_Vector3_o up, UnityEngine_Vector3_o forward, UnityEngine_Vector3_o position, const MethodInfo* method);
// RVA 0x768cc

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void Util::CreateMatrix(longlong *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                       undefined4 param_9,undefined4 param_10,undefined4 param_11,
                       undefined4 param_12,undefined4 param_13,undefined4 param_14)

{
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
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  longlong lStack_a0;
  longlong lStack_98;
  longlong lStack_90;
  longlong lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  longlong lStack_60;
  undefined8 uStack_58;
  longlong lStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_2c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_30 = 0;
  uStack_40 = (ulonglong)uStack_2c << 0x20;
  uStack_38 = CONCAT44(uStack_24,uStack_28);
  lStack_50 = (ulonglong)uStack_2c << 0x20;
  uStack_48 = CONCAT44(uStack_24,uStack_28);
  lStack_60 = (ulonglong)uStack_2c << 0x20;
  uStack_58 = CONCAT44(uStack_24,uStack_28);
  UnityEngine.Matrix4x4::get_identity(&lStack_a0,0,0);
  uStack_30 = uStack_70;
  uStack_2c = uStack_6c;
  uStack_28 = uStack_68;
  uStack_24 = uStack_64;
  uStack_40 = uStack_80;
  uStack_38 = uStack_78;
  lStack_50 = lStack_90;
  uStack_48 = lStack_88;
  lStack_60 = lStack_a0;
  uStack_58 = lStack_98;
  UnityEngine.Vector4::op_Implicit(&uStack_b0,0,param_3,param_4,param_5,0);
  UnityEngine.Matrix4x4::SetColumn(&lStack_60,0,uStack_b0,uStack_ac,uStack_a8,uStack_a4,0);
  UnityEngine.Vector4::op_Implicit(&uStack_c0,0,param_6,param_7,param_8,0);
  UnityEngine.Matrix4x4::SetColumn(&lStack_60,1,uStack_c0,uStack_bc,uStack_b8,uStack_b4,0);
  UnityEngine.Vector4::op_Implicit(&uStack_d0,0,param_9,param_10,param_11,0);
  UnityEngine.Matrix4x4::SetColumn(&lStack_60,2,uStack_d0,uStack_cc,uStack_c8,uStack_c4,0);
  UnityEngine.Vector4::op_Implicit(&uStack_e0,0,param_12,param_13,param_14,0);
  UnityEngine.Matrix4x4::SetColumn(&lStack_60,3,uStack_e0,uStack_dc,uStack_d8,uStack_d4,0);
  UnityEngine.Matrix4x4::set_Item(&lStack_60,3,3,0x3f800000,0);
  param_1[6] = CONCAT44(uStack_2c,uStack_30);
  param_1[7] = CONCAT44(uStack_24,uStack_28);
  *(undefined4 *)(param_1 + 4) = (undefined4)uStack_40;
  *(undefined4 *)((int)param_1 + 0x24) = uStack_40._4_4_;
  *(undefined4 *)(param_1 + 5) = (undefined4)uStack_38;
  *(undefined4 *)((int)param_1 + 0x2c) = uStack_38._4_4_;
  param_1[2] = lStack_50;
  param_1[3] = uStack_48;
  *param_1 = lStack_60;
  param_1[1] = uStack_58;
  return;
}



// UnityEngine_Matrix4x4_o Util__RelativeMatrix (Il2CppObject* __this, UnityEngine_Transform_o* t, UnityEngine_Transform_o* relativeTo, const MethodInfo* method);
// RVA 0x76a30

void Util::RelativeMatrix(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 unaff_d9;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined1 auStack_1f0 [64];
  undefined1 auStack_a0 [64];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  if ((param_4 != 0) &&
     (UnityEngine.Transform::get_worldToLocalMatrix(&uStack_60,param_4,0), param_3 != 0)) {
    UnityEngine.Transform::get_localToWorldMatrix(auStack_a0,param_3,0);
    UnityEngine.Matrix4x4::op_Multiply(param_1,0,uStack_60,uStack_5c);
    return;
  }
  puVar1 = (undefined4 *)func_0x00e899f0();
  if (cRam0141c628 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cc6c;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x136);
    *(int *)PTR_DAT_0127cc6c = iVar2;
    cRam0141c628 = '\x01';
  }
  uStack_1fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_200 = 0;
  if ((*(byte *)(iVar2 + 0xac) & 1) == 0) {
    uStack_200 = 0;
  }
  else {
    func_0x00e0c254(&uStack_200,0,*(int *)(iVar2 + 0x78) + -8);
  }
  uVar3 = UnityEngine.Matrix4x4::get_Item(auStack_1f0,0,0,0);
  uVar4 = UnityEngine.Matrix4x4::get_Item(auStack_1f0,1,1,0);
  uVar10 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0x3f8000003f800000,2);
  uVar10 = FloatVectorAdd(uVar10,CONCAT44(uVar4,uVar4),2);
  uVar3 = UnityEngine.Matrix4x4::get_Item(auStack_1f0,2,2,0);
  uVar10 = FloatVectorAdd(uVar10,CONCAT44(uVar3,uVar3),2);
  fVar5 = (float)UnityEngine.Mathf::Max(0,0,(int)uVar10,0);
  uVar10 = FloatVectorMult(CONCAT44(fVar5,SQRT(fVar5)),0x3f0000003f000000,2,0x20);
  uStack_1f4 = (undefined4)uVar10;
  uVar3 = UnityEngine.Matrix4x4::get_Item(uStack_1f4,auStack_1f0,0,0,0);
  uVar4 = UnityEngine.Matrix4x4::get_Item(auStack_1f0,1,1,0);
  uVar10 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0x3f8000003f800000,2);
  uVar10 = FloatVectorSub(uVar10,CONCAT44(uVar4,uVar4),2,0x20);
  uVar3 = UnityEngine.Matrix4x4::get_Item(auStack_1f0,2,2,0);
  uVar10 = FloatVectorSub(uVar10,CONCAT44(uVar3,uVar3),2,0x20);
  fVar5 = (float)UnityEngine.Mathf::Max(0,0,(int)uVar10,0);
  uVar3 = UnityEngine.Matrix4x4::get_Item(auStack_1f0,0,0,0);
  uVar4 = UnityEngine.Matrix4x4::get_Item(auStack_1f0,1,1,0);
  uVar10 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar3,uVar3),2,0x20);
  uVar10 = FloatVectorAdd(uVar10,CONCAT44(uVar4,uVar4),2);
  uVar3 = UnityEngine.Matrix4x4::get_Item(auStack_1f0,2,2,0);
  uVar10 = FloatVectorSub(uVar10,CONCAT44(uVar3,uVar3),2,0x20);
  fVar6 = (float)UnityEngine.Mathf::Max(0,0,(int)uVar10,0);
  uVar3 = UnityEngine.Matrix4x4::get_Item(auStack_1f0,0,0,0);
  uVar4 = UnityEngine.Matrix4x4::get_Item(auStack_1f0,1,1,0);
  uVar10 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar3,uVar3),2,0x20);
  uVar10 = FloatVectorSub(uVar10,CONCAT44(uVar4,uVar4),2,0x20);
  uVar3 = UnityEngine.Matrix4x4::get_Item(auStack_1f0,2,2,0);
  uVar10 = FloatVectorAdd(uVar10,CONCAT44(uVar3,uVar3),2);
  uVar8 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  fVar7 = (float)UnityEngine.Mathf::Max(0,0,(int)uVar10,0);
  uVar3 = UnityEngine.Matrix4x4::get_Item(auStack_1f0,2,1,0);
  uVar4 = UnityEngine.Matrix4x4::get_Item(auStack_1f0,1,2,0);
  uVar10 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar4,uVar4),2,0x20);
  uVar9 = FloatVectorMult(CONCAT44(uVar8,SQRT(fVar5)),0x3f0000003f000000,2,0x20);
  uVar10 = FloatVectorMult(uVar9,uVar10,2,0x20);
  uVar3 = UnityEngine.Mathf::Sign(0,(int)uVar10,0);
  uVar10 = FloatVectorMult(uVar9,CONCAT44(uVar3,uVar3),2,0x20);
  uStack_200 = (undefined4)uVar10;
  uVar3 = UnityEngine.Matrix4x4::get_Item(uStack_200,auStack_1f0,0,2,0);
  uVar4 = UnityEngine.Matrix4x4::get_Item(auStack_1f0,2,0,0);
  uVar10 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar4,uVar4),2,0x20);
  uVar9 = FloatVectorMult(CONCAT44(uVar8,SQRT(fVar6)),0x3f0000003f000000,2,0x20);
  uVar10 = FloatVectorMult(uVar9,uVar10,2,0x20);
  uVar3 = UnityEngine.Mathf::Sign(0,(int)uVar10,0);
  uVar10 = FloatVectorMult(uVar9,CONCAT44(uVar3,uVar3),2,0x20);
  uStack_1fc = (undefined4)uVar10;
  uVar3 = UnityEngine.Matrix4x4::get_Item(uStack_1fc,auStack_1f0,1,0,0);
  uVar4 = UnityEngine.Matrix4x4::get_Item(auStack_1f0,0,1,0);
  uVar10 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar4,uVar4),2,0x20);
  uVar9 = FloatVectorMult(CONCAT44(uVar8,SQRT(fVar7)),0x3f0000003f000000,2,0x20);
  uVar10 = FloatVectorMult(uVar9,uVar10,2,0x20);
  uVar3 = UnityEngine.Mathf::Sign(0,(int)uVar10,0);
  uVar10 = FloatVectorMult(uVar9,CONCAT44(uVar3,uVar3),2,0x20);
  *puVar1 = uStack_200;
  puVar1[1] = uStack_1fc;
  puVar1[2] = (int)uVar10;
  puVar1[3] = uStack_1f4;
  return;
}



// UnityEngine_Quaternion_o Util__QuaternionFromMatrix (Il2CppObject* __this, UnityEngine_Matrix4x4_o m, const MethodInfo* method);
// RVA 0x76b54

void Util::QuaternionFromMatrix
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
               undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
               undefined4 param_17,undefined4 param_18)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 unaff_d9;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uStack_78 = param_5;
  uStack_74 = param_6;
  uStack_70 = param_7;
  uStack_6c = param_8;
  uStack_68 = param_9;
  uStack_64 = param_10;
  uStack_60 = param_11;
  uStack_5c = param_12;
  uStack_58 = param_13;
  uStack_54 = param_14;
  uStack_50 = param_15;
  uStack_4c = param_16;
  uStack_48 = param_17;
  uStack_44 = param_18;
  uStack_80 = param_3;
  uStack_7c = param_4;
  if (cRam0141c628 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cc6c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x136);
    *(int *)PTR_DAT_0127cc6c = iVar1;
    cRam0141c628 = '\x01';
  }
  uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_90 = 0;
  if ((*(byte *)(iVar1 + 0xac) & 1) == 0) {
    uStack_90 = 0;
  }
  else {
    func_0x00e0c254(&uStack_90,0,*(int *)(iVar1 + 0x78) + -8);
  }
  uVar2 = UnityEngine.Matrix4x4::get_Item(&uStack_80,0,0,0);
  uVar3 = UnityEngine.Matrix4x4::get_Item(&uStack_80,1,1,0);
  uVar9 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
  uVar9 = FloatVectorAdd(uVar9,CONCAT44(uVar3,uVar3),2);
  uVar2 = UnityEngine.Matrix4x4::get_Item(&uStack_80,2,2,0);
  uVar9 = FloatVectorAdd(uVar9,CONCAT44(uVar2,uVar2),2);
  fVar4 = (float)UnityEngine.Mathf::Max(0,0,(int)uVar9,0);
  uVar9 = FloatVectorMult(CONCAT44(fVar4,SQRT(fVar4)),0x3f0000003f000000,2,0x20);
  uStack_84 = (undefined4)uVar9;
  uVar2 = UnityEngine.Matrix4x4::get_Item(uStack_84,&uStack_80,0,0,0);
  uVar3 = UnityEngine.Matrix4x4::get_Item(&uStack_80,1,1,0);
  uVar9 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
  uVar9 = FloatVectorSub(uVar9,CONCAT44(uVar3,uVar3),2,0x20);
  uVar2 = UnityEngine.Matrix4x4::get_Item(&uStack_80,2,2,0);
  uVar9 = FloatVectorSub(uVar9,CONCAT44(uVar2,uVar2),2,0x20);
  fVar4 = (float)UnityEngine.Mathf::Max(0,0,(int)uVar9,0);
  uVar2 = UnityEngine.Matrix4x4::get_Item(&uStack_80,0,0,0);
  uVar3 = UnityEngine.Matrix4x4::get_Item(&uStack_80,1,1,0);
  uVar9 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar2,uVar2),2,0x20);
  uVar9 = FloatVectorAdd(uVar9,CONCAT44(uVar3,uVar3),2);
  uVar2 = UnityEngine.Matrix4x4::get_Item(&uStack_80,2,2,0);
  uVar9 = FloatVectorSub(uVar9,CONCAT44(uVar2,uVar2),2,0x20);
  fVar5 = (float)UnityEngine.Mathf::Max(0,0,(int)uVar9,0);
  uVar2 = UnityEngine.Matrix4x4::get_Item(&uStack_80,0,0,0);
  uVar3 = UnityEngine.Matrix4x4::get_Item(&uStack_80,1,1,0);
  uVar9 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar2,uVar2),2,0x20);
  uVar9 = FloatVectorSub(uVar9,CONCAT44(uVar3,uVar3),2,0x20);
  uVar2 = UnityEngine.Matrix4x4::get_Item(&uStack_80,2,2,0);
  uVar9 = FloatVectorAdd(uVar9,CONCAT44(uVar2,uVar2),2);
  uVar7 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  fVar6 = (float)UnityEngine.Mathf::Max(0,0,(int)uVar9,0);
  uVar2 = UnityEngine.Matrix4x4::get_Item(&uStack_80,2,1,0);
  uVar3 = UnityEngine.Matrix4x4::get_Item(&uStack_80,1,2,0);
  uVar9 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(uVar3,uVar3),2,0x20);
  uVar8 = FloatVectorMult(CONCAT44(uVar7,SQRT(fVar4)),0x3f0000003f000000,2,0x20);
  uVar9 = FloatVectorMult(uVar8,uVar9,2,0x20);
  uVar2 = UnityEngine.Mathf::Sign(0,(int)uVar9,0);
  uVar9 = FloatVectorMult(uVar8,CONCAT44(uVar2,uVar2),2,0x20);
  uStack_90 = (undefined4)uVar9;
  uVar2 = UnityEngine.Matrix4x4::get_Item(uStack_90,&uStack_80,0,2,0);
  uVar3 = UnityEngine.Matrix4x4::get_Item(&uStack_80,2,0,0);
  uVar9 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(uVar3,uVar3),2,0x20);
  uVar8 = FloatVectorMult(CONCAT44(uVar7,SQRT(fVar5)),0x3f0000003f000000,2,0x20);
  uVar9 = FloatVectorMult(uVar8,uVar9,2,0x20);
  uVar2 = UnityEngine.Mathf::Sign(0,(int)uVar9,0);
  uVar9 = FloatVectorMult(uVar8,CONCAT44(uVar2,uVar2),2,0x20);
  uStack_8c = (undefined4)uVar9;
  uVar2 = UnityEngine.Matrix4x4::get_Item(uStack_8c,&uStack_80,1,0,0);
  uVar3 = UnityEngine.Matrix4x4::get_Item(&uStack_80,0,1,0);
  uVar9 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(uVar3,uVar3),2,0x20);
  uVar8 = FloatVectorMult(CONCAT44(uVar7,SQRT(fVar6)),0x3f0000003f000000,2,0x20);
  uVar9 = FloatVectorMult(uVar8,uVar9,2,0x20);
  uVar2 = UnityEngine.Mathf::Sign(0,(int)uVar9,0);
  uVar9 = FloatVectorMult(uVar8,CONCAT44(uVar2,uVar2),2,0x20);
  *param_1 = uStack_90;
  param_1[1] = uStack_8c;
  param_1[2] = (int)uVar9;
  param_1[3] = uStack_84;
  return;
}



// void Util___ctor (Util_o* __this, const MethodInfo* method);
// RVA 0x7f264

void Util::_ctor(void)

{
  return;
}



// bool Util__IsSaneNumber (Il2CppObject* __this, float f, const MethodInfo* method);
// RVA 0x7f26c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Util::IsSaneNumber(undefined4 param_1,float param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = System.Single::IsNaN(0,param_2,0);
  if (((iVar1 == 0) && (param_2 != _UNK_000832c4)) && (uVar2 = 0, param_2 != -INFINITY)) {
    if ((param_2 <= _UNK_000832c8) && (uVar2 = 0, _UNK_000832cc <= param_2)) {
      uVar2 = 1;
    }
  }
  return uVar2;
}



// UnityEngine_Vector3_o Util__Clamp (Il2CppObject* __this, UnityEngine_Vector3_o v, float length, const MethodInfo* method);
// RVA 0x7f2d0

void Util::Clamp(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,float param_6)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_1c = param_5;
  uStack_24 = param_3;
  uStack_20 = param_4;
  fVar1 = (float)UnityEngine.Vector3::get_magnitude(&uStack_24,0);
  if (fVar1 <= param_6) {
    *(undefined4 *)(param_1 + 1) = uStack_1c;
    *param_1 = CONCAT44(uStack_20,uStack_24);
  }
  else {
    uVar2 = UnityEngine.Vector3::op_Division(&uStack_30,0,uStack_24,uStack_20,uStack_1c,fVar1,0);
    UnityEngine.Vector3::op_Multiply(uVar2,param_1,0,uStack_30,uStack_2c,uStack_28,param_6,0);
  }
  return;
}



// float Util__Mod (Il2CppObject* __this, float x, float period, const MethodInfo* method);
// RVA 0x7f348

undefined4 Util::Mod(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 in_d16;
  
  fVar1 = (float)func_0x00e0bf50(param_2,param_3);
  if (fVar1 < 0.0) {
    in_d16 = CONCAT44(param_3,param_3);
  }
  uVar2 = FloatVectorAdd(CONCAT44(fVar1,fVar1),in_d16,2);
  return (int)uVar2;
}



// int32_t Util__Mod (Il2CppObject* __this, int32_t x, int32_t period, const MethodInfo* method);
// RVA 0x7f374

int Util::Mod(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = func_0x00e0c25c(param_2,param_3);
  if (iVar1 < 0) {
    iVar1 = iVar1 + param_3;
  }
  return iVar1;
}



// float Util__Mod (Il2CppObject* __this, float x, const MethodInfo* method);
// RVA 0x7f38c

undefined4 Util::Mod(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar1 = func_0x00e0bf50(param_2,0x3f800000);
  uVar2 = FloatVectorAdd(CONCAT44(uVar1,uVar1),0x3f8000003f800000,2);
  return (int)uVar2;
}



// int32_t Util__Mod (Il2CppObject* __this, int32_t x, const MethodInfo* method);
// RVA 0x7f3b8

undefined4 Util::Mod(void)

{
  return 0;
}



// float Util__CyclicDiff (Il2CppObject* __this, float high, float low, float period, bool skipWrap, const MethodInfo* method);
// RVA 0x7f3bc

undefined4
Util::CyclicDiff(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = CONCAT44(param_4,param_4);
  uVar2 = CONCAT44(param_3,param_3);
  uVar4 = CONCAT44(param_2,param_2);
  if (param_5 == 0) {
    uVar1 = func_0x00e0bf50(param_2,param_4);
    uVar4 = FloatVectorAdd(CONCAT44(uVar1,uVar1),uVar3,2);
    uVar1 = func_0x00e0bf50(param_3,param_4);
    uVar2 = FloatVectorAdd(CONCAT44(uVar1,uVar1),uVar3,2);
  }
  uVar3 = FloatVectorAdd(uVar4,uVar3,2);
  uVar2 = FloatVectorSub(uVar3,uVar2,2,0x20);
  return (int)uVar2;
}



// int32_t Util__CyclicDiff (Il2CppObject* __this, int32_t high, int32_t low, int32_t period, bool skipWrap, const MethodInfo* method);
// RVA 0x7f43c

int Util::CyclicDiff(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  
  if (param_5 == 0) {
    param_3 = func_0x00e0c25c(param_3,param_4);
    if (param_3 < 0) {
      param_3 = param_3 + param_4;
    }
    param_2 = func_0x00e0c25c(param_2,param_4);
    if (param_2 < 0) {
      param_2 = param_2 + param_4;
    }
  }
  iVar1 = param_2 - param_3;
  if (param_2 < param_3) {
    iVar1 = iVar1 + param_4;
  }
  return iVar1;
}



// float Util__CyclicDiff (Il2CppObject* __this, float high, float low, float period, const MethodInfo* method);
// RVA 0x7f474

void Util::CyclicDiff(void)

{
  CyclicDiff();
  return;
}



// int32_t Util__CyclicDiff (Il2CppObject* __this, int32_t high, int32_t low, int32_t period, const MethodInfo* method);
// RVA 0x7f488

int Util::CyclicDiff(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = func_0x00e0c25c(param_3,param_4);
  if (iVar1 < 0) {
    iVar1 = iVar1 + param_4;
  }
  iVar2 = func_0x00e0c25c(param_2,param_4);
  if (iVar2 < 0) {
    iVar2 = iVar2 + param_4;
  }
  iVar3 = iVar2 - iVar1;
  if (iVar2 < iVar1) {
    iVar3 = iVar3 + param_4;
  }
  return iVar3;
}



// float Util__CyclicDiff (Il2CppObject* __this, float high, float low, const MethodInfo* method);
// RVA 0x7f4b8

void Util::CyclicDiff(void)

{
  CyclicDiff();
  return;
}



// int32_t Util__CyclicDiff (Il2CppObject* __this, int32_t high, int32_t low, const MethodInfo* method);
// RVA 0x7f4d0

undefined4 Util::CyclicDiff(void)

{
  return 0;
}



// bool Util__CyclicIsLower (Il2CppObject* __this, float compared, float comparedTo, float reference, float period, const MethodInfo* method);
// RVA 0x7f4d4

bool Util::CyclicIsLower(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        ,undefined4 param_5)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 unaff_d9;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),param_5);
  uVar1 = func_0x00e0bf50(param_2,param_5);
  uVar4 = FloatVectorAdd(CONCAT44(uVar1,uVar1),uVar3,2);
  uVar1 = func_0x00e0bf50(param_3,param_5);
  uVar2 = FloatVectorAdd(CONCAT44(uVar1,uVar1),uVar3,2);
  uVar4 = FloatVectorAdd(uVar4,uVar3,2);
  uVar4 = FloatVectorSub(uVar4,CONCAT44(param_4,param_4),2,0x20);
  uVar2 = FloatVectorAdd(uVar2,uVar3,2);
  uVar2 = FloatVectorSub(uVar2,CONCAT44(param_4,param_4),2,0x20);
  return (float)uVar4 < (float)uVar2;
}



// bool Util__CyclicIsLower (Il2CppObject* __this, int32_t compared, int32_t comparedTo, int32_t reference, int32_t period, const MethodInfo* method);
// RVA 0x7f574

bool Util::CyclicIsLower(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                        int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = func_0x00e0c25c(param_3,param_5);
  if (iVar1 < 0) {
    iVar1 = iVar1 + param_5;
  }
  iVar3 = iVar1 - param_4;
  if (iVar1 < param_4) {
    iVar3 = iVar3 + param_5;
  }
  iVar1 = func_0x00e0c25c(param_2,param_5);
  if (iVar1 < 0) {
    iVar1 = iVar1 + param_5;
  }
  iVar2 = iVar1 - param_4;
  if (iVar1 < param_4) {
    iVar2 = iVar2 + param_5;
  }
  return iVar2 < iVar3;
}



// bool Util__CyclicIsLower (Il2CppObject* __this, float compared, float comparedTo, float reference, const MethodInfo* method);
// RVA 0x7f5bc

void Util::CyclicIsLower(void)

{
  CyclicIsLower();
  return;
}



// bool Util__CyclicIsLower (Il2CppObject* __this, int32_t compared, int32_t comparedTo, int32_t reference, const MethodInfo* method);
// RVA 0x7f5d0

undefined4 Util::CyclicIsLower(void)

{
  return 0;
}



// float Util__CyclicLerp (Il2CppObject* __this, float a, float b, float t, float period, const MethodInfo* method);
// RVA 0x7f5d4

undefined4
Util::CyclicLerp(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 in_s5;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar2 = CONCAT44(param_2,param_2);
  uVar3 = CONCAT44(param_3,param_3);
  uVar6 = FloatVectorSub(uVar3,uVar2,2,0x20);
  uVar4 = FloatVectorMult(CONCAT44(in_s5,param_5),0x3f0000003f000000,2,0x20);
  uVar6 = FloatVectorAbsolute(uVar6,4);
  uVar5 = CONCAT44(param_4,param_4);
  if ((float)uVar6 <= (float)uVar4) {
    uVar4 = FloatVectorSub(0x3f8000003f800000,uVar5,2,0x20);
    uVar3 = FloatVectorMult(uVar3,uVar5,2,0x20);
    uVar2 = FloatVectorMult(uVar4,uVar2,2,0x20);
    uVar2 = FloatVectorAdd(uVar3,uVar2,2);
    uVar1 = (undefined4)uVar2;
  }
  else {
    uVar4 = FloatVectorSub(0x3f8000003f800000,uVar5,2,0x20);
    uVar3 = FloatVectorSub(uVar3,CONCAT44(in_s5,param_5),2,0x20);
    uVar2 = FloatVectorSub(uVar2,CONCAT44(in_s5,param_5),2,0x20);
    uVar3 = FloatVectorMult(uVar3,uVar5,2,0x20);
    uVar2 = FloatVectorMult(uVar4,uVar2,2,0x20);
    uVar2 = FloatVectorAdd(uVar3,uVar2,2);
    uVar1 = func_0x00e0bf50((int)uVar2,0x3f800000);
    uVar2 = FloatVectorAdd(CONCAT44(uVar1,uVar1),0x3f8000003f800000,2);
    uVar1 = (undefined4)uVar2;
  }
  return uVar1;
}



// UnityEngine_Vector3_o Util__ProjectOntoPlane (Il2CppObject* __this, UnityEngine_Vector3_o v, UnityEngine_Vector3_o normal, const MethodInfo* method);
// RVA 0x7f668

void Util::ProjectOntoPlane
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  UnityEngine.Vector3::Project(&uStack_28,0,param_3,param_4,param_5,param_6,param_7,param_8,0);
  UnityEngine.Vector3::op_Subtraction
            (param_1,0,param_3,param_4,param_5,uStack_28,uStack_24,uStack_20,0);
  return;
}



// UnityEngine_Vector3_o Util__SetHeight (Il2CppObject* __this, UnityEngine_Vector3_o originalVector, UnityEngine_Vector3_o referenceHeightVector, UnityEngine_Vector3_o upVector, const MethodInfo* method);
// RVA 0x7f6c0

void Util::SetHeight(undefined4 param_1)

{
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  ProjectOntoPlane(&uStack_2c);
  UnityEngine.Vector3::Project
            (&uStack_38,0,in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
             in_stack_00000014,in_stack_00000018,0);
  UnityEngine.Vector3::op_Addition
            (param_1,0,uStack_2c,uStack_28,uStack_24,uStack_38,uStack_34,uStack_30,0);
  return;
}



// UnityEngine_Vector3_o Util__GetHighest (Il2CppObject* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Vector3_o upVector, const MethodInfo* method);
// RVA 0x7f72c

void Util::GetHighest(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                     undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)UnityEngine.Vector3::Dot(0,param_3,param_4,param_5,param_9,param_10,param_11,0);
  fVar2 = (float)UnityEngine.Vector3::Dot(0,param_6,param_7,param_8,param_9,param_10,param_11,0);
  if (fVar2 <= fVar1) {
    *param_1 = param_3;
    param_1[1] = param_4;
    param_1[2] = param_5;
  }
  else {
    *param_1 = param_6;
    param_1[1] = param_7;
    param_1[2] = param_8;
  }
  return;
}



// UnityEngine_Vector3_o Util__GetLowest (Il2CppObject* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Vector3_o upVector, const MethodInfo* method);
// RVA 0x7f7b8

void Util::GetLowest(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                    undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)UnityEngine.Vector3::Dot(0,param_3,param_4,param_5,param_9,param_10,param_11,0);
  fVar2 = (float)UnityEngine.Vector3::Dot(0,param_6,param_7,param_8,param_9,param_10,param_11,0);
  if (fVar1 <= fVar2) {
    *param_1 = param_3;
    param_1[1] = param_4;
    param_1[2] = param_5;
  }
  else {
    *param_1 = param_6;
    param_1[1] = param_7;
    param_1[2] = param_8;
  }
  return;
}



// UnityEngine_Vector3_o Util__TransformVector (Il2CppObject* __this, UnityEngine_Matrix4x4_o m, UnityEngine_Vector3_o v, const MethodInfo* method);
// RVA 0x7f844

void Util::TransformVector
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
               undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
               undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
               undefined4 param_21)

{
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_58 = param_5;
  uStack_54 = param_6;
  uStack_50 = param_7;
  uStack_4c = param_8;
  uStack_48 = param_9;
  uStack_44 = param_10;
  uStack_40 = param_11;
  uStack_3c = param_12;
  uStack_38 = param_13;
  uStack_34 = param_14;
  uStack_30 = param_15;
  uStack_2c = param_16;
  uStack_28 = param_17;
  uStack_24 = param_18;
  uStack_60 = param_3;
  uStack_5c = param_4;
  UnityEngine.Matrix4x4::MultiplyPoint(&uStack_6c,&uStack_60,param_19,param_20,param_21,0);
  UnityEngine.Vector3::get_zero(&uStack_78,0,0);
  UnityEngine.Matrix4x4::MultiplyPoint(&uStack_84,&uStack_60,uStack_78,uStack_74,uStack_70,0);
  UnityEngine.Vector3::op_Subtraction
            (param_1,0,uStack_6c,uStack_68,uStack_64,uStack_84,uStack_80,uStack_7c,0);
  return;
}



// UnityEngine_Vector3_o Util__TransformVector (Il2CppObject* __this, UnityEngine_Transform_o* t, UnityEngine_Vector3_o v, const MethodInfo* method);
// RVA 0x7f8fc

void Util::TransformVector
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 uStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  int *piStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 auStack_120 [3];
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int aiStack_c8 [3];
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_68 = param_4;
  uStack_64 = param_1;
  if (param_3 != 0) {
    UnityEngine.Transform::get_localToWorldMatrix(&uStack_60,param_3,0);
    uStack_6c = uStack_60;
    uStack_70 = uStack_5c;
    uStack_74 = uStack_58;
    uStack_78 = uStack_54;
    uStack_80 = param_6;
    uStack_9c = uStack_34;
    uStack_98 = uStack_30;
    uStack_94 = uStack_2c;
    uStack_90 = uStack_28;
    iStack_8c = uStack_24;
    uStack_88 = uStack_68;
    uStack_84 = param_5;
    uStack_a8 = uStack_40;
    uStack_a4 = uStack_3c;
    uStack_a0 = uStack_38;
    uStack_b4 = uStack_4c;
    uStack_b0 = uStack_48;
    uStack_ac = uStack_44;
    uStack_b8 = uStack_50;
    uStack_bc = uStack_54;
    aiStack_c8[2] = uStack_58;
    TransformVector(uStack_64,&uStack_b4,uStack_60,uStack_5c);
    return;
  }
  func_0x00e899f0();
  aiStack_c8[1] = 0x83995;
  uStack_114 = aiStack_c8[2];
  uStack_110 = uStack_bc;
  uStack_10c = uStack_b8;
  uStack_108 = uStack_b4;
  uStack_104 = uStack_b0;
  uStack_100 = uStack_ac;
  uStack_fc = uStack_a8;
  uStack_f8 = uStack_a4;
  uStack_f4 = uStack_a0;
  uStack_f0 = uStack_9c;
  uStack_ec = uStack_98;
  uStack_e8 = uStack_94;
  uStack_e4 = uStack_90;
  uStack_168 = uStack_a4;
  uStack_164 = uStack_a0;
  uStack_160 = uStack_9c;
  uStack_15c = uStack_98;
  uStack_158 = uStack_94;
  uStack_154 = uStack_90;
  uStack_16c = uStack_a8;
  uStack_180 = uStack_bc;
  uStack_17c = uStack_b8;
  uStack_178 = uStack_b4;
  uStack_174 = uStack_b0;
  uStack_170 = uStack_ac;
  uStack_184 = aiStack_c8[2];
  uStack_188 = extraout_r3;
  auStack_120[0] = extraout_r1;
  aiStack_c8[0] = (int)register0x00000054 + -8;
  QuaternionFromMatrix(&uStack_130,extraout_r1,extraout_r1,extraout_r2);
  if (iStack_8c == 0) {
    uVar2 = func_0x00e899f0();
    uStack_18c = 0x83a5d;
    uStack_194 = uStack_90;
    uStack_198 = uStack_a8;
    iStack_19c = iStack_8c;
    uStack_1a0 = uStack_a0;
    uStack_1a8 = aiStack_c8[2];
    puStack_1a4 = &uStack_180;
    piStack_190 = aiStack_c8;
    UnityEngine.Vector3::get_right(&uStack_1b4,0,0);
    uVar1 = uStack_184;
    UnityEngine.Quaternion::op_Multiply
              (&uStack_1c0,0,extraout_r2_00,extraout_r3_00,uStack_188,uStack_184,uStack_1b4,
               uStack_1b0,uStack_1ac,0);
    UnityEngine.Vector3::get_up(&uStack_1cc,0,0);
    UnityEngine.Quaternion::op_Multiply
              (&uStack_1d8,0,extraout_r2_00,extraout_r3_00,uStack_188,uVar1,uStack_1cc,uStack_1c8,
               uStack_1c4,0);
    UnityEngine.Vector3::get_forward(&uStack_1e4,0,0);
    UnityEngine.Quaternion::op_Multiply
              (&uStack_1f0,0,extraout_r2_00,extraout_r3_00,uStack_188,uVar1,uStack_1e4,uStack_1e0,
               uStack_1dc,0);
    UnityEngine.Vector3::get_zero(&uStack_1fc,0,0);
    CreateMatrix(uVar2,uStack_1e8,uStack_1c0,uStack_1bc,uStack_1b8,uStack_1d8,uStack_1d4,uStack_1d0,
                 uStack_1f0,uStack_1ec,uStack_1e8,uStack_1fc,uStack_1f8,uStack_1f4);
    return;
  }
  uStack_188 = uStack_124;
  uStack_184 = 0;
  UnityEngine.Transform::set_rotation(iStack_8c,uStack_130,uStack_12c,uStack_128);
  UnityEngine.Matrix4x4::GetColumn(&uStack_140,auStack_120,3,0);
  uStack_188 = uStack_138;
  uStack_184 = uStack_134;
  uStack_180 = 0;
  UnityEngine.Vector4::op_Implicit(&uStack_14c,0,uStack_140,uStack_13c);
  uStack_188 = 0;
  UnityEngine.Transform::set_position(iStack_8c,uStack_14c,uStack_148,uStack_144);
  return;
}



// void Util__TransformFromMatrix (Il2CppObject* __this, UnityEngine_Matrix4x4_o matrix, UnityEngine_Transform_o* trans, const MethodInfo* method);
// RVA 0x7f994

void Util::TransformFromMatrix
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
               undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
               undefined4 param_17,int param_18)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_54 = param_5;
  uStack_50 = param_6;
  uStack_4c = param_7;
  uStack_48 = param_8;
  uStack_44 = param_9;
  uStack_40 = param_10;
  uStack_3c = param_11;
  uStack_38 = param_12;
  uStack_34 = param_13;
  uStack_30 = param_14;
  uStack_2c = param_15;
  uStack_28 = param_16;
  uStack_24 = param_17;
  uStack_a8 = param_12;
  uStack_a4 = param_13;
  uStack_a0 = param_14;
  uStack_9c = param_15;
  uStack_98 = param_16;
  uStack_94 = param_17;
  uStack_ac = param_11;
  uStack_c0 = param_6;
  uStack_bc = param_7;
  uStack_b8 = param_8;
  uStack_b4 = param_9;
  uStack_b0 = param_10;
  uStack_c4 = param_5;
  uStack_c8 = param_4;
  uStack_60 = param_2;
  uStack_5c = param_3;
  uStack_58 = param_4;
  QuaternionFromMatrix(&uStack_70,param_2,param_2,param_3);
  if (param_18 == 0) {
    uVar3 = func_0x00e899f0();
    uStack_cc = 0x83a5d;
    uStack_d4 = param_17;
    uStack_d8 = param_11;
    iStack_dc = param_18;
    uStack_e0 = param_13;
    uStack_e8 = param_5;
    puStack_e4 = &uStack_c0;
    iStack_d0 = (int)register0x00000054 + -8;
    UnityEngine.Vector3::get_right(&uStack_f4,0,0);
    uVar2 = uStack_c4;
    uVar1 = uStack_c8;
    UnityEngine.Quaternion::op_Multiply
              (&uStack_100,0,extraout_r2,extraout_r3,uStack_c8,uStack_c4,uStack_f4,uStack_f0,
               uStack_ec,0);
    UnityEngine.Vector3::get_up(&uStack_10c,0,0);
    UnityEngine.Quaternion::op_Multiply
              (&uStack_118,0,extraout_r2,extraout_r3,uVar1,uVar2,uStack_10c,uStack_108,uStack_104,0)
    ;
    UnityEngine.Vector3::get_forward(&uStack_124,0,0);
    UnityEngine.Quaternion::op_Multiply
              (&uStack_130,0,extraout_r2,extraout_r3,uVar1,uVar2,uStack_124,uStack_120,uStack_11c,0)
    ;
    UnityEngine.Vector3::get_zero(&uStack_13c,0,0);
    CreateMatrix(uVar3,uStack_128,uStack_100,uStack_fc,uStack_f8,uStack_118,uStack_114,uStack_110,
                 uStack_130,uStack_12c,uStack_128,uStack_13c,uStack_138,uStack_134);
    return;
  }
  uStack_c8 = uStack_64;
  uStack_c4 = 0;
  UnityEngine.Transform::set_rotation(param_18,uStack_70,uStack_6c,uStack_68);
  UnityEngine.Matrix4x4::GetColumn(&uStack_80,&uStack_60,3,0);
  uStack_c8 = uStack_78;
  uStack_c4 = uStack_74;
  uStack_c0 = 0;
  UnityEngine.Vector4::op_Implicit(&uStack_8c,0,uStack_80,uStack_7c);
  uStack_c8 = 0;
  UnityEngine.Transform::set_position(param_18,uStack_8c,uStack_88,uStack_84);
  return;
}



// UnityEngine_Matrix4x4_o Util__MatrixFromQuaternion (Il2CppObject* __this, UnityEngine_Quaternion_o q, const MethodInfo* method);
// RVA 0x7fa5c

void Util::MatrixFromQuaternion
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  UnityEngine.Vector3::get_right(&uStack_2c,0,0);
  UnityEngine.Quaternion::op_Multiply
            (&uStack_38,0,param_3,param_4,param_5,param_6,uStack_2c,uStack_28,uStack_24,0);
  UnityEngine.Vector3::get_up(&uStack_44,0,0);
  UnityEngine.Quaternion::op_Multiply
            (&uStack_50,0,param_3,param_4,param_5,param_6,uStack_44,uStack_40,uStack_3c,0);
  UnityEngine.Vector3::get_forward(&uStack_5c,0,0);
  UnityEngine.Quaternion::op_Multiply
            (&uStack_68,0,param_3,param_4,param_5,param_6,uStack_5c,uStack_58,uStack_54,0);
  UnityEngine.Vector3::get_zero(&uStack_74,0,0);
  CreateMatrix(param_1,uStack_60,uStack_38,uStack_34,uStack_30,uStack_50,uStack_4c,uStack_48,
               uStack_68,uStack_64,uStack_60,uStack_74,uStack_70,uStack_6c);
  return;
}



// UnityEngine_Matrix4x4_o Util__MatrixFromQuaternionPosition (Il2CppObject* __this, UnityEngine_Quaternion_o q, UnityEngine_Vector3_o p, const MethodInfo* method);
// RVA 0x7fb3c

void Util::MatrixFromQuaternionPosition(longlong *param_1)

{
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  longlong lStack_a0;
  longlong lStack_98;
  longlong lStack_90;
  longlong lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  longlong lStack_60;
  undefined8 uStack_58;
  longlong lStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_2c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_30 = 0;
  uStack_40 = (ulonglong)uStack_2c << 0x20;
  uStack_38 = CONCAT44(uStack_24,uStack_28);
  lStack_50 = (ulonglong)uStack_2c << 0x20;
  uStack_48 = CONCAT44(uStack_24,uStack_28);
  lStack_60 = (ulonglong)uStack_2c << 0x20;
  uStack_58 = CONCAT44(uStack_24,uStack_28);
  MatrixFromQuaternion(&lStack_a0);
  uStack_30 = uStack_70;
  uStack_2c = uStack_6c;
  uStack_28 = uStack_68;
  uStack_24 = uStack_64;
  uStack_40 = uStack_80;
  uStack_38 = uStack_78;
  lStack_50 = lStack_90;
  uStack_48 = lStack_88;
  lStack_60 = lStack_a0;
  uStack_58 = lStack_98;
  UnityEngine.Vector4::op_Implicit
            (&uStack_b0,0,in_stack_00000008,in_stack_0000000c,in_stack_00000010,0);
  UnityEngine.Matrix4x4::SetColumn(&lStack_60,3,uStack_b0,uStack_ac,uStack_a8,uStack_a4,0);
  UnityEngine.Matrix4x4::set_Item(&lStack_60,3,3,0x3f800000,0);
  param_1[6] = CONCAT44(uStack_2c,uStack_30);
  param_1[7] = CONCAT44(uStack_24,uStack_28);
  *(undefined4 *)(param_1 + 4) = (undefined4)uStack_40;
  *(undefined4 *)((int)param_1 + 0x24) = uStack_40._4_4_;
  *(undefined4 *)(param_1 + 5) = (undefined4)uStack_38;
  *(undefined4 *)((int)param_1 + 0x2c) = uStack_38._4_4_;
  param_1[2] = lStack_50;
  param_1[3] = uStack_48;
  *param_1 = lStack_60;
  param_1[1] = uStack_58;
  return;
}



// UnityEngine_Matrix4x4_o Util__MatrixSlerp (Il2CppObject* __this, UnityEngine_Matrix4x4_o a, UnityEngine_Matrix4x4_o b, float t, const MethodInfo* method);
// RVA 0x7fc14

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void Util::MatrixSlerp(longlong *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                      undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12
                      ,undefined4 param_13,undefined4 param_14,undefined4 param_15,
                      undefined4 param_16,undefined4 param_17,undefined4 param_18,
                      undefined4 param_19,undefined4 param_20,undefined4 param_21,
                      undefined4 param_22,undefined4 param_23,undefined4 param_24,
                      undefined4 param_25,undefined4 param_26,undefined4 param_27,
                      undefined4 param_28,undefined4 param_29,undefined4 param_30,
                      undefined4 param_31,undefined4 param_32,undefined4 param_33,
                      undefined4 param_34,undefined4 param_35)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined8 uVar2;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  longlong lStack_150;
  longlong lStack_148;
  longlong lStack_140;
  longlong lStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  longlong lStack_e0;
  undefined8 uStack_d8;
  longlong lStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_ac = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_58 = param_5;
  uStack_54 = param_6;
  uStack_50 = param_7;
  uStack_4c = param_8;
  uStack_48 = param_9;
  uStack_44 = param_10;
  uStack_40 = param_11;
  uStack_3c = param_12;
  uStack_38 = param_13;
  uStack_34 = param_14;
  uStack_30 = param_15;
  uStack_2c = param_16;
  uStack_28 = param_17;
  uStack_24 = param_18;
  uStack_a0 = param_19;
  uStack_9c = param_20;
  uStack_98 = param_21;
  uStack_94 = param_22;
  uStack_90 = param_23;
  uStack_8c = param_24;
  uStack_88 = param_25;
  uStack_84 = param_26;
  uStack_80 = param_27;
  uStack_7c = param_28;
  uStack_78 = param_29;
  uStack_74 = param_30;
  uStack_b0 = 0;
  uStack_c0 = (ulonglong)uStack_ac << 0x20;
  _uStack_b8 = CONCAT44(uStack_a4,uStack_a8);
  lStack_d0 = (ulonglong)uStack_ac << 0x20;
  uStack_c8 = CONCAT44(uStack_a4,uStack_a8);
  lStack_e0 = (ulonglong)uStack_ac << 0x20;
  uStack_d8 = CONCAT44(uStack_a4,uStack_a8);
  uStack_70 = param_31;
  uStack_6c = param_32;
  uStack_68 = param_33;
  uStack_64 = param_34;
  uStack_60 = param_3;
  uStack_5c = param_4;
  uVar1 = UnityEngine.Mathf::Clamp01(0,param_35,0);
  QuaternionFromMatrix
            (&uStack_f0,uStack_40,uStack_60,uStack_5c,uStack_58,uStack_54,uStack_50,uStack_4c,
             uStack_48,uStack_44,uStack_40,uStack_3c,param_13,param_14,param_15,param_16,param_17,
             param_18);
  QuaternionFromMatrix
            (&uStack_100,extraout_r1,param_19,param_20,param_21,param_22,param_23,param_24,param_25,
             param_26,param_27,param_28,param_29,param_30,param_31,param_32,param_33,param_34);
  UnityEngine.Quaternion::Slerp
            (&uStack_110,0,uStack_f0,uStack_ec,uStack_e8,uStack_e4,uStack_100,uStack_fc,uStack_f8,
             uStack_f4,uVar1,0);
  MatrixFromQuaternion(&lStack_150,uStack_104,uStack_110,uStack_10c,uStack_108,uStack_104);
  uStack_b0 = uStack_120;
  uStack_ac = uStack_11c;
  uStack_a8 = uStack_118;
  uStack_a4 = uStack_114;
  uStack_c0._0_4_ = (undefined4)uStack_130;
  uStack_c0._4_4_ = (undefined4)((ulonglong)uStack_130 >> 0x20);
  uStack_b8 = (undefined4)uStack_128;
  uStack_b4 = (undefined4)((ulonglong)uStack_128 >> 0x20);
  lStack_d0 = lStack_140;
  uStack_c8 = lStack_138;
  lStack_e0 = lStack_150;
  uStack_d8 = lStack_148;
  UnityEngine.Matrix4x4::GetColumn(&uStack_160,&uStack_60,3,0);
  uVar2 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar1,uVar1),2,0x20);
  UnityEngine.Vector4::op_Multiply
            ((int)uVar2,&uStack_170,0,uStack_160,uStack_15c,uStack_158,uStack_154,(int)uVar2,0);
  UnityEngine.Matrix4x4::GetColumn(&uStack_180,&uStack_a0,3,0);
  UnityEngine.Vector4::op_Multiply
            (&uStack_190,0,uStack_180,uStack_17c,uStack_178,uStack_174,uVar1,0);
  UnityEngine.Vector4::op_Addition
            (&uStack_1a0,0,uStack_170,uStack_16c,uStack_168,uStack_164,uStack_190,uStack_18c,
             uStack_188,uStack_184,0);
  UnityEngine.Matrix4x4::SetColumn(&lStack_e0,3,uStack_1a0,uStack_19c,uStack_198,uStack_194,0);
  UnityEngine.Matrix4x4::set_Item(&lStack_e0,3,3,0x3f800000,0);
  param_1[6] = CONCAT44(uStack_ac,uStack_b0);
  param_1[7] = CONCAT44(uStack_a4,uStack_a8);
  *(undefined4 *)(param_1 + 4) = (undefined4)uStack_c0;
  *(undefined4 *)((int)param_1 + 0x24) = uStack_c0._4_4_;
  *(undefined4 *)(param_1 + 5) = uStack_b8;
  *(undefined4 *)((int)param_1 + 0x2c) = uStack_b4;
  param_1[2] = lStack_d0;
  param_1[3] = uStack_c8;
  *param_1 = lStack_e0;
  param_1[1] = uStack_d8;
  return;
}



// void Util__TranslateMatrix (Il2CppObject* __this, UnityEngine_Matrix4x4_o* m, UnityEngine_Vector3_o position, const MethodInfo* method);
// RVA 0x7fedc

void Util::TranslateMatrix
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  UnityEngine.Matrix4x4::GetColumn(&uStack_2c,param_2,3,0);
  UnityEngine.Vector4::op_Implicit(&uStack_38,0,uStack_2c,uStack_28,uStack_24,uStack_20,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_44,0,uStack_38,uStack_34,uStack_30,param_3,param_4,param_5,0);
  UnityEngine.Vector4::op_Implicit(&uStack_54,0,uStack_44,uStack_40,uStack_3c,0);
  UnityEngine.Matrix4x4::SetColumn(param_2,3,uStack_54,uStack_50,uStack_4c,uStack_48,0);
  UnityEngine.Matrix4x4::set_Item(param_2,3,3,0x3f800000,0);
  return;
}



// UnityEngine_Vector3_o Util__ConstantSlerp (Il2CppObject* __this, UnityEngine_Vector3_o from, UnityEngine_Vector3_o to, float angle, const MethodInfo* method);
// RVA 0x7ff6c

void Util::ConstantSlerp(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        ,undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8
                        ,float param_9)

{
  float fVar1;
  undefined4 uVar2;
  
  fVar1 = (float)UnityEngine.Vector3::Angle(0,param_3,param_4,param_5,param_6,param_7,param_8,0);
  uVar2 = UnityEngine.Mathf::Min(0,0x3f800000,param_9 / fVar1,0);
  UnityEngine.Vector3::Slerp(param_1,0,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,0);
  return;
}



// UnityEngine_Quaternion_o Util__ConstantSlerp (Il2CppObject* __this, UnityEngine_Quaternion_o from, UnityEngine_Quaternion_o to, float angle, const MethodInfo* method);
// RVA 0x7ffe4

void Util::ConstantSlerp(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        ,undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8
                        ,undefined4 param_9,undefined4 param_10,float param_11)

{
  float fVar1;
  undefined4 uVar2;
  
  fVar1 = (float)UnityEngine.Quaternion::Angle
                           (0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,0);
  uVar2 = UnityEngine.Mathf::Min(0,0x3f800000,param_11 / fVar1,0);
  UnityEngine.Quaternion::Slerp
            (param_1,0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,uVar2,0);
  return;
}



// UnityEngine_Vector3_o Util__ConstantLerp (Il2CppObject* __this, UnityEngine_Vector3_o from, UnityEngine_Vector3_o to, float length, const MethodInfo* method);
// RVA 0x8006c

void Util::ConstantLerp(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                       undefined4 param_9)

{
  undefined4 extraout_r1;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  UnityEngine.Vector3::op_Subtraction
            (&uStack_28,0,param_6,param_7,param_8,param_3,param_4,param_5,0);
  Clamp(param_9,&uStack_34,extraout_r1,uStack_28,uStack_24,uStack_20,param_9);
  UnityEngine.Vector3::op_Addition
            (param_1,0,param_3,param_4,param_5,uStack_34,uStack_30,uStack_2c,0);
  return;
}



// UnityEngine_Vector3_o Util__Bezier (Il2CppObject* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Vector3_o c, UnityEngine_Vector3_o d, float t, const MethodInfo* method);
// RVA 0x800e0

void Util::Bezier(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15)

{
  undefined4 uVar1;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar1 = UnityEngine.Vector3::Lerp
                    (&uStack_34,0,param_3,param_4,param_5,param_6,param_7,param_8,param_15,0);
  uVar1 = UnityEngine.Vector3::Lerp
                    (uVar1,&uStack_40,0,param_6,param_7,param_8,param_9,param_10,param_11,param_15,0
                    );
  uVar1 = UnityEngine.Vector3::Lerp
                    (uVar1,&uStack_4c,0,param_9,param_10,param_11,param_12,param_13,param_14,
                     param_15,0);
  uVar1 = UnityEngine.Vector3::Lerp
                    (uVar1,&uStack_58,0,uStack_34,uStack_30,uStack_2c,uStack_40,uStack_3c,uStack_38,
                     param_15,0,uStack_4c);
  uVar1 = UnityEngine.Vector3::Lerp
                    (uVar1,&uStack_64,0,uStack_40,uStack_3c,uStack_38,uStack_4c,uStack_48,uStack_44,
                     param_15,0);
  UnityEngine.Vector3::Lerp
            (uVar1,param_1,0,uStack_58,uStack_54,uStack_50,uStack_64,uStack_60,uStack_5c,param_15,0)
  ;
  return;
}



// System_Single_array* Util__GetLineSphereIntersections (Il2CppObject* __this, UnityEngine_Vector3_o lineStart, UnityEngine_Vector3_o lineDir, UnityEngine_Vector3_o sphereCenter, float sphereRadius, const MethodInfo* method);
// RVA 0x80214

int Util::GetLineSphereIntersections
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
              int param_9,undefined4 param_10,undefined4 param_11)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar9;
  float fVar10;
  undefined8 unaff_d8;
  undefined8 uVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uStack_58 = param_5;
  uStack_54 = param_6;
  uVar11 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),param_11);
  uStack_64 = param_8;
  iStack_60 = param_9;
  uStack_50 = param_7;
  uStack_5c = param_10;
  uStack_4c = param_2;
  uStack_48 = param_3;
  uStack_44 = param_4;
  if (cRam0141c62c == '\0') {
    uVar2 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar2;
    cRam0141c62c = '\x01';
  }
  iVar9 = 0;
  uStack_68 = UnityEngine.Vector3::get_sqrMagnitude(&uStack_58,0);
  uStack_80 = uStack_58;
  iStack_7c = uStack_54;
  uStack_78 = uStack_50;
  uStack_74 = 0;
  uStack_6c = UnityEngine.Vector3::Dot(0,param_2,param_3,param_4);
  uStack_80 = param_8;
  iStack_7c = param_9;
  uStack_78 = param_10;
  uStack_74 = 0;
  uVar3 = UnityEngine.Vector3::Dot(0,uStack_58,uStack_54,uStack_50);
  uVar4 = UnityEngine.Vector3::get_sqrMagnitude(&uStack_4c,0);
  uVar5 = UnityEngine.Vector3::get_sqrMagnitude(&uStack_64,0);
  uVar2 = uStack_5c;
  iVar1 = iStack_60;
  uStack_80 = uStack_64;
  iStack_7c = iStack_60;
  uStack_78 = uStack_5c;
  uStack_74 = 0;
  uVar6 = UnityEngine.Vector3::Dot(0,uStack_4c,uStack_48,uStack_44);
  uVar15 = FloatVectorAdd(CONCAT44(uVar4,uVar4),CONCAT44(uVar5,uVar5),2);
  uVar13 = FloatVectorAdd(CONCAT44(uVar6,uVar6),CONCAT44(uVar6,uVar6),2);
  uVar14 = FloatVectorSub(CONCAT44(uStack_6c,uStack_6c),CONCAT44(uVar3,uVar3),2,0x20);
  uVar16 = FloatVectorMult(uVar11,uVar11,2,0x20);
  uVar13 = FloatVectorSub(uVar15,uVar13,2,0x20);
  uVar15 = CONCAT44(uStack_68,uStack_68);
  uVar11 = FloatVectorAdd(uVar14,uVar14,2);
  uVar13 = FloatVectorSub(uVar13,uVar16,2,0x20);
  uVar14 = FloatVectorMult(uVar15,0xc0800000c0800000,2,0x20);
  uVar16 = FloatVectorMult(uVar11,uVar11,2,0x20);
  uVar13 = FloatVectorMult(uVar14,uVar13,2,0x20);
  uVar13 = FloatVectorAdd(uVar16,uVar13,2);
  if (0.0 <= (float)uVar13) {
    uVar4 = *(undefined4 *)PTR_DAT_0127cc94;
    func_0x00e87108(uVar4);
    uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),SQRT((float)uVar13));
    uVar14 = FloatVectorNeg(uVar11,2,2);
    iVar9 = func_0x00e860a0(uVar4,2);
    if (iVar9 == 0) {
      uVar11 = func_0x00e899f0();
      iVar8 = (int)uVar11;
      uStack_84 = 0x84409;
      uStack_8c = uVar2;
      iStack_90 = iVar1;
      uStack_a4 = 0;
      uStack_a8 = 0;
      uStack_a0 = 0;
      uStack_9c = uVar3;
      iStack_98 = iVar9;
      uStack_94 = uVar4;
      iStack_88 = (int)register0x00000054 + -8;
      UnityEngine.Vector3::_ctor(&uStack_a8,0,0,0,0);
      *(undefined4 *)(iVar8 + 0x28) = uStack_a0;
      *(ulonglong *)(iVar8 + 0x20) = CONCAT44(uStack_a4,uStack_a8);
      uStack_b0 = 0;
      uStack_b4 = 0;
      uStack_ac = 0;
      UnityEngine.Vector3::_ctor(&uStack_b4,0x3f800000,0x3f800000,0x3f800000,0);
      *(undefined4 *)(iVar8 + 0x34) = uStack_ac;
      *(ulonglong *)(iVar8 + 0x2c) = CONCAT44(uStack_b0,uStack_b4);
      System.Object::_ctor(iVar8,0);
      *(int *)(iVar8 + 8) = (int)((ulonglong)uVar11 >> 0x20);
      *(undefined4 *)(iVar8 + 0xc) = extraout_r2;
      *(undefined4 *)(iVar8 + 0x10) = extraout_r3;
      *(undefined4 *)(iVar8 + 0x14) = uStack_80;
      *(int *)(iVar8 + 0x18) = iStack_7c;
      *(undefined4 *)(iVar8 + 0x1c) = uStack_78;
      return iStack_7c;
    }
    uVar15 = FloatVectorAdd(uVar15,uVar15,2);
    uVar7 = *(uint *)(iVar9 + 0xc);
    uVar11 = FloatVectorSub(uVar13,uVar11,2,0x20);
    uVar13 = FloatVectorSub(uVar14,uVar13,2,0x20);
    fVar10 = (float)uVar11 / (float)uVar15;
    fVar12 = (float)uVar13 / (float)uVar15;
    if (fVar10 <= fVar12) {
      if (uVar7 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar7 = *(uint *)(iVar9 + 0xc);
      }
      *(float *)(iVar9 + 0x10) = fVar10;
      if (uVar7 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(float *)(iVar9 + 0x14) = fVar12;
    }
    else {
      if (uVar7 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(float *)(iVar9 + 0x10) = fVar12;
      if (*(uint *)(iVar9 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(float *)(iVar9 + 0x14) = fVar10;
    }
  }
  return iVar9;
}



