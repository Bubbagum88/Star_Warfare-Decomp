// Sprite2D - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Sprite2D___ctor (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf2758

void Sprite2D::_ctor(int param_1)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141cda4 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d838;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x164);
    *(int *)PTR_DAT_0127d838 = iVar1;
    cRam0141cda4 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  Sprite::_ctor(param_1);
  UnityEngine.Vector2::get_zero(&uStack_18,0,0);
  *(undefined4 *)(param_1 + 0x70) = uStack_18;
  *(undefined4 *)(param_1 + 0x74) = uStack_14;
  *(undefined4 *)(param_1 + 0x78) = 0;
  UnityEngine.Vector2::get_zero(&uStack_20,0,0);
  *(undefined4 *)(param_1 + 0x7c) = uStack_20;
  *(undefined4 *)(param_1 + 0x80) = uStack_1c;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined2 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined1 *)(param_1 + 0xa0) = 1;
  return;
}



// void Sprite2D__Finalize (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf2800

void Sprite2D::Finalize(void)

{
  return;
}



// UnityEngine_Vector2_o Sprite2D__get_Size (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf2808

void Sprite2D::get_Size(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x18);
  *param_1 = *(undefined4 *)(param_2 + 0x14);
  param_1[1] = uVar1;
  return;
}



// void Sprite2D__set_Size (Sprite2D_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0xf2814

void Sprite2D::set_Size(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  *(undefined1 *)(param_1 + 100) = 1;
  return;
}



// UnityEngine_Vector2_o Sprite2D__get_Position (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf2824

void Sprite2D::get_Position(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x74);
  *param_1 = *(undefined4 *)(param_2 + 0x70);
  param_1[1] = uVar1;
  return;
}



// void Sprite2D__set_Position (Sprite2D_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0xf2830

void Sprite2D::set_Position(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  *(undefined4 *)(param_1 + 0x70) = param_2;
  *(undefined4 *)(param_1 + 0x74) = param_3;
  func_0x00e97d5c(&uStack_14,6);
  (*(code *)*puStack_10)(uStack_14,0);
  return;
}



// UnityEngine_Vector2_o Sprite2D__get_WorldPosition (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf2858

void Sprite2D::get_WorldPosition(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  bVar3 = *(int *)(param_2 + 0x88) == 0;
  puVar1 = param_1;
  if (!bVar3) {
    puVar1 = (undefined4 *)(uint)*(byte *)(param_2 + 0x8c);
  }
  if (bVar3 || puVar1 == (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_2 + 0x74);
    *param_1 = *(undefined4 *)(param_2 + 0x70);
    param_1[1] = uVar2;
  }
  else {
    get_WorldPosition(&uStack_18);
    UnityEngine.Vector2::op_Addition
              (param_1,0,uStack_18,uStack_14,*(undefined4 *)(param_2 + 0x70),
               *(undefined4 *)(param_2 + 0x74),0);
  }
  return;
}



// float Sprite2D__get_Rotation (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf289c

undefined4 Sprite2D::get_Rotation(int param_1)

{
  return *(undefined4 *)(param_1 + 0x78);
}



// void Sprite2D__set_Rotation (Sprite2D_o* __this, float value, const MethodInfo* method);
// RVA 0xf28a0

void Sprite2D::set_Rotation(int param_1,undefined4 param_2)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  *(undefined4 *)(param_1 + 0x78) = param_2;
  func_0x00e97d5c(&uStack_10,6);
  (*(code *)*puStack_c)(uStack_10,0);
  return;
}



// float Sprite2D__get_WorldRotation (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf28c0

undefined4 Sprite2D::get_WorldRotation(int param_1,uint param_2)

{
  undefined4 uVar1;
  bool bVar2;
  undefined4 extraout_s1;
  undefined8 uVar3;
  
  bVar2 = *(int *)(param_1 + 0x88) != 0;
  if (bVar2) {
    param_2 = (uint)*(byte *)(param_1 + 0x8d);
  }
  if (bVar2 && param_2 != 0) {
    uVar1 = get_WorldRotation();
    uVar3 = FloatVectorAdd(CONCAT44(uVar1,uVar1),
                           CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x78)),2);
    return (int)uVar3;
  }
  return *(undefined4 *)(param_1 + 0x78);
}



// UnityEngine_Vector2_o Sprite2D__get_Velocity (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf28f0

void Sprite2D::get_Velocity(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x80);
  *param_1 = *(undefined4 *)(param_2 + 0x7c);
  param_1[1] = uVar1;
  return;
}



// void Sprite2D__set_Velocity (Sprite2D_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0xf28fc

void Sprite2D::set_Velocity(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x7c) = param_2;
  *(undefined4 *)(param_1 + 0x80) = param_3;
  return;
}



// float Sprite2D__get_AngularVelocity (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf2908

undefined4 Sprite2D::get_AngularVelocity(int param_1)

{
  return *(undefined4 *)(param_1 + 0x84);
}



// void Sprite2D__set_AngularVelocity (Sprite2D_o* __this, float value, const MethodInfo* method);
// RVA 0xf2910

void Sprite2D::set_AngularVelocity(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x84) = param_2;
  return;
}



// Sprite2D_o* Sprite2D__get_Parent (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf2918

undefined4 Sprite2D::get_Parent(int param_1)

{
  return *(undefined4 *)(param_1 + 0x88);
}



// void Sprite2D__set_Parent (Sprite2D_o* __this, Sprite2D_o* value, const MethodInfo* method);
// RVA 0xf2920

void Sprite2D::set_Parent(int param_1,undefined4 param_2)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  *(undefined4 *)(param_1 + 0x88) = param_2;
  func_0x00e97d5c(&uStack_10,6);
  (*(code *)*puStack_c)(uStack_10,0);
  return;
}



// bool Sprite2D__get_MountPosition (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf2944

undefined1 Sprite2D::get_MountPosition(int param_1)

{
  return *(undefined1 *)(param_1 + 0x8c);
}



// void Sprite2D__set_MountPosition (Sprite2D_o* __this, bool value, const MethodInfo* method);
// RVA 0xf294c

void Sprite2D::set_MountPosition(int param_1,undefined1 param_2)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  *(undefined1 *)(param_1 + 0x8c) = param_2;
  func_0x00e97d5c(&uStack_10,6);
  (*(code *)*puStack_c)(uStack_10,0);
  return;
}



// bool Sprite2D__get_MountRotation (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf2970

undefined1 Sprite2D::get_MountRotation(int param_1)

{
  return *(undefined1 *)(param_1 + 0x8d);
}



// void Sprite2D__set_MountRotation (Sprite2D_o* __this, bool value, const MethodInfo* method);
// RVA 0xf2978

void Sprite2D::set_MountRotation(int param_1,undefined1 param_2)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  *(undefined1 *)(param_1 + 0x8d) = param_2;
  func_0x00e97d5c(&uStack_10,6);
  (*(code *)*puStack_c)(uStack_10,0);
  return;
}



// int32_t Sprite2D__get_LocalCollideType (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf299c

undefined4 Sprite2D::get_LocalCollideType(int param_1)

{
  return *(undefined4 *)(param_1 + 0x90);
}



// void Sprite2D__set_LocalCollideType (Sprite2D_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xf29a4

void Sprite2D::set_LocalCollideType(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x90) = param_2;
  *(undefined1 *)(param_1 + 0xa0) = 1;
  return;
}



// System_Single_array* Sprite2D__get_LocalCollidePointers (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf29b0

undefined4 Sprite2D::get_LocalCollidePointers(int param_1)

{
  return *(undefined4 *)(param_1 + 0x94);
}



// void Sprite2D__set_LocalCollidePointers (Sprite2D_o* __this, System_Single_array* value, const MethodInfo* method);
// RVA 0xf29b8

void Sprite2D::set_LocalCollidePointers(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x94) = param_2;
  *(undefined1 *)(param_1 + 0xa0) = 1;
  return;
}



// int32_t Sprite2D__get_GlobalCollideType (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf29c4

undefined4 Sprite2D::get_GlobalCollideType(int param_1)

{
  if (*(char *)(param_1 + 0xa0) != '\0') {
    CalculateCollideInfo(param_1);
  }
  return *(undefined4 *)(param_1 + 0x98);
}



// void Sprite2D__CalculateCollideInfo (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf29e0

void Sprite2D::CalculateCollideInfo(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  uint extraout_s0_05;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  uint extraout_s1_03;
  ulonglong uVar14;
  undefined4 extraout_s1_04;
  uint extraout_s1_05;
  undefined4 extraout_s1_06;
  uint extraout_s1_07;
  undefined4 extraout_s1_08;
  uint extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  uint extraout_s1_12;
  undefined4 extraout_s1_13;
  uint extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  uint extraout_s1_17;
  undefined4 extraout_s1_18;
  uint extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  undefined4 extraout_s1_31;
  undefined4 extraout_s1_32;
  undefined4 extraout_s1_33;
  undefined4 extraout_s1_34;
  uint extraout_s1_35;
  uint extraout_s1_36;
  undefined4 extraout_s1_37;
  undefined4 extraout_s1_38;
  longlong lVar15;
  uint extraout_s1_39;
  undefined4 extraout_s1_40;
  undefined4 extraout_s1_41;
  undefined4 extraout_s1_42;
  undefined4 extraout_s1_43;
  undefined4 extraout_s1_44;
  undefined4 extraout_s1_45;
  undefined4 extraout_s1_46;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined4 extraout_s3_15;
  undefined4 extraout_s3_16;
  undefined4 extraout_s3_17;
  undefined4 extraout_s3_18;
  undefined4 extraout_s3_19;
  undefined4 extraout_s3_20;
  undefined4 extraout_s3_21;
  undefined4 extraout_s3_22;
  undefined4 extraout_s3_23;
  undefined4 extraout_s3_24;
  undefined4 extraout_s3_25;
  undefined4 extraout_s3_26;
  undefined4 extraout_s3_27;
  undefined4 extraout_s3_28;
  undefined4 extraout_s3_29;
  undefined4 extraout_s3_30;
  undefined4 extraout_s3_31;
  undefined4 extraout_s3_32;
  undefined4 uVar16;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar17;
  undefined8 unaff_d11;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  float fStack_64;
  
  if (cRam0141cda8 == '\0') {
    uVar1 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar1;
    cRam0141cda8 = '\x01';
  }
  if (*(int *)(param_1 + 0x90) == 0) {
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 0;
    *(undefined1 *)(param_1 + 0xa0) = 0;
  }
  else {
    UnityEngine.Vector2::op_Division
              (&fStack_68,0,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
               0x40000000,0);
    uVar16 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
    uVar24 = CONCAT44(uVar16,fStack_68);
    uVar1 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    uVar25 = CONCAT44(uVar1,fStack_64);
    get_WorldPosition(&uStack_70,param_1);
    UnityEngine.Vector2::op_Implicit(&uStack_7c,0,uStack_70,uStack_6c,0);
    uVar19 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_7c);
    uVar17 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStack_78);
    fVar2 = (float)get_WorldRotation(param_1);
    uVar14 = CONCAT44(extraout_s1,extraout_s0);
    if (fVar2 == 0.0) {
      uVar3 = _sinf(fVar2);
      uVar4 = _cosf(fVar2);
      uVar14 = CONCAT44(extraout_s1_00,extraout_s0_00);
      uVar21 = CONCAT44(uVar4,uVar4);
      uVar18 = CONCAT44(uVar3,uVar3);
      uVar3 = extraout_s3_00;
    }
    else {
      uVar18 = 0;
      uVar21 = 0x3f8000003f800000;
      uVar3 = extraout_s3;
    }
    iVar5 = *(int *)(param_1 + 0x90);
    if (iVar5 == 3) {
      *(undefined4 *)(param_1 + 0x98) = 3;
      if (*(int *)(param_1 + 0x94) == 0) goto LAB_000f731e;
      iVar8 = *(int *)(*(int *)(param_1 + 0x94) + 0xc);
      uVar1 = *(undefined4 *)PTR_DAT_0127cc94;
      func_0x00e87108(uVar1);
      iVar5 = func_0x00e860a0(uVar1,iVar8 - (iVar8 >> 0x1f) & 0xfffffffe);
      uVar14 = CONCAT44(extraout_s1_10,extraout_s0_02);
      *(int *)(param_1 + 0x9c) = iVar5;
      if (fVar2 == 0.0) {
        if (1 < iVar8) {
          iVar9 = 0;
          iVar10 = 0x10;
          uVar11 = 1;
          while (iVar7 = *(int *)(param_1 + 0x94), iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) <= uVar11 - 1) {
              func_0x00e89b48();
              uVar1 = func_0x00e89944();
              uVar14 = CONCAT44(extraout_s1_11,uVar1);
            }
            if (iVar5 == 0) break;
            if (*(uint *)(iVar5 + 0xc) <= uVar11 - 1) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar14 = (ulonglong)extraout_s1_12 << 0x20;
            }
            uVar21 = FloatVectorMult(uVar24,CONCAT44((int)(uVar14 >> 0x20),
                                                     *(undefined4 *)(iVar7 + iVar10)),2,0x20);
            uVar14 = FloatVectorAdd(uVar19,uVar21,2);
            *(int *)(iVar5 + iVar10) = (int)uVar14;
            iVar5 = *(int *)(param_1 + 0x94);
            if (iVar5 == 0) break;
            iVar7 = *(int *)(param_1 + 0x9c);
            if (*(uint *)(iVar5 + 0xc) <= uVar11) {
              func_0x00e89b48();
              uVar1 = func_0x00e89944();
              uVar14 = CONCAT44(extraout_s1_13,uVar1);
            }
            if (iVar7 == 0) break;
            if (*(uint *)(iVar7 + 0xc) <= uVar11) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar14 = (ulonglong)extraout_s1_14 << 0x20;
            }
            iVar9 = iVar9 + 1;
            uVar21 = FloatVectorMult(uVar25,CONCAT44((int)(uVar14 >> 0x20),
                                                     *(undefined4 *)(iVar5 + iVar10 + 4)),2,0x20);
            uVar14 = FloatVectorAdd(uVar17,uVar21,2);
            *(int *)(iVar7 + iVar10 + 4) = (int)uVar14;
            if (iVar8 / 2 <= iVar9) goto LAB_000f7300;
            uVar11 = uVar11 + 2;
            iVar10 = iVar10 + 8;
            iVar5 = *(int *)(param_1 + 0x9c);
          }
          goto LAB_000f731e;
        }
      }
      else if (1 < iVar8) {
        iVar9 = 0;
        iVar5 = 0x10;
        uVar11 = 1;
        uVar1 = extraout_s3_01;
        do {
          iVar10 = *(int *)(param_1 + 0x94);
          if (iVar10 == 0) goto LAB_000f731e;
          uVar6 = uVar11 - 1;
          iVar7 = iVar10;
          if (*(uint *)(iVar10 + 0xc) <= uVar6) {
            func_0x00e89b48();
            uVar1 = func_0x00e89944();
            uVar14 = CONCAT44(extraout_s1_41,uVar1);
            iVar7 = *(int *)(param_1 + 0x94);
            uVar1 = extraout_s3_25;
            if (iVar7 == 0) goto LAB_000f731e;
          }
          uVar16 = (undefined4)(uVar14 >> 0x20);
          iVar12 = iVar7;
          if (*(uint *)(iVar7 + 0xc) <= uVar11) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar12 = *(int *)(param_1 + 0x94);
            uVar1 = extraout_s3_26;
            uVar16 = extraout_s1_42;
          }
          uVar14 = CONCAT44(uVar16,*(undefined4 *)(iVar7 + iVar5 + 4));
          uVar20 = FloatVectorMult(uVar18,uVar14,2,0x20);
          uVar23 = FloatVectorMult(uVar21,CONCAT44(uVar1,*(undefined4 *)(iVar10 + iVar5)),2,0x20);
          if (iVar12 == 0) goto LAB_000f731e;
          iVar10 = iVar12;
          if (*(uint *)(iVar12 + 0xc) <= uVar6) {
            func_0x00e89b48();
            uVar1 = func_0x00e89944();
            uVar14 = CONCAT44(extraout_s1_43,uVar1);
            iVar10 = *(int *)(param_1 + 0x94);
            uVar1 = extraout_s3_27;
            if (iVar10 == 0) goto LAB_000f731e;
          }
          uVar16 = (undefined4)(uVar14 >> 0x20);
          if (*(uint *)(iVar10 + 0xc) <= uVar11) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar1 = extraout_s3_28;
            uVar16 = extraout_s1_44;
          }
          iVar7 = *(int *)(param_1 + 0x9c);
          uVar14 = CONCAT44(uVar16,*(undefined4 *)(iVar10 + iVar5 + 4));
          uVar26 = FloatVectorMult(uVar21,uVar14,2,0x20);
          uVar27 = FloatVectorMult(uVar18,CONCAT44(uVar1,*(undefined4 *)(iVar12 + iVar5)),2,0x20);
          if (iVar7 == 0) goto LAB_000f731e;
          uVar23 = FloatVectorSub(uVar23,uVar20,2,0x20);
          uVar20 = FloatVectorAdd(uVar27,uVar26,2);
          if (uVar6 < *(uint *)(iVar7 + 0xc)) {
            uVar23 = FloatVectorMult(uVar24,uVar23,2,0x20);
            uVar23 = FloatVectorAdd(uVar19,uVar23,2);
            uVar16 = (undefined4)uVar23;
            *(undefined4 *)(iVar7 + iVar5) = uVar16;
            iVar10 = iVar7;
          }
          else {
            func_0x00e89b48();
            func_0x00e89944();
            uVar23 = FloatVectorMult(uVar24,uVar23,2,0x20);
            iVar10 = *(int *)(param_1 + 0x9c);
            uVar14 = FloatVectorAdd(uVar19,uVar23,2);
            uVar16 = (undefined4)uVar14;
            *(undefined4 *)(iVar7 + iVar5) = uVar16;
            uVar1 = extraout_s3_29;
            if (iVar10 == 0) goto LAB_000f731e;
          }
          if (*(uint *)(iVar10 + 0xc) <= uVar11) {
            func_0x00e89b48(uVar16);
            func_0x00e89944();
            uVar1 = extraout_s3_30;
          }
          uVar20 = FloatVectorMult(uVar25,uVar20,2,0x20);
          iVar10 = iVar10 + iVar5;
          uVar11 = uVar11 + 2;
          iVar5 = iVar5 + 8;
          iVar9 = iVar9 + 1;
          uVar14 = FloatVectorAdd(uVar17,uVar20,2);
          *(int *)(iVar10 + 4) = (int)uVar14;
        } while (iVar9 < iVar8 / 2);
      }
    }
    else if (iVar5 == 2) {
      *(undefined4 *)(param_1 + 0x98) = 2;
      uVar1 = *(undefined4 *)PTR_DAT_0127cc94;
      func_0x00e87108(uVar1);
      if (fVar2 == 0.0) {
        iVar5 = func_0x00e860a0(uVar1,4);
        uVar14 = CONCAT44(extraout_s1_01,extraout_s0_01);
        *(int *)(param_1 + 0x9c) = iVar5;
        iVar8 = *(int *)(param_1 + 0x94);
        if (iVar8 == 0) {
LAB_000f731e:
          uVar25 = func_0x00e899f0((int)uVar14);
          *(int *)((int)uVar25 + 0x98) = (int)((ulonglong)uVar25 >> 0x20);
          return;
        }
        if (*(int *)(iVar8 + 0xc) == 0) {
          func_0x00e89b48();
          uVar1 = func_0x00e89944();
          uVar14 = CONCAT44(extraout_s1_02,uVar1);
        }
        if (iVar5 == 0) goto LAB_000f731e;
        if (*(int *)(iVar5 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar14 = (ulonglong)extraout_s1_03 << 0x20;
        }
        uVar21 = FloatVectorMult(uVar24,CONCAT44((int)(uVar14 >> 0x20),*(undefined4 *)(iVar8 + 0x10)
                                                ),2,0x20);
        uVar14 = FloatVectorAdd(uVar19,uVar21,2);
        *(int *)(iVar5 + 0x10) = (int)uVar14;
        iVar5 = *(int *)(param_1 + 0x94);
        if (iVar5 == 0) goto LAB_000f731e;
        iVar8 = *(int *)(param_1 + 0x9c);
        if (*(uint *)(iVar5 + 0xc) < 2) {
          func_0x00e89b48();
          uVar1 = func_0x00e89944();
          uVar14 = CONCAT44(extraout_s1_04,uVar1);
        }
        if (iVar8 == 0) goto LAB_000f731e;
        if (*(uint *)(iVar8 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar14 = (ulonglong)extraout_s1_05 << 0x20;
        }
        uVar21 = FloatVectorMult(uVar25,CONCAT44((int)(uVar14 >> 0x20),*(undefined4 *)(iVar5 + 0x14)
                                                ),2,0x20);
        uVar14 = FloatVectorAdd(uVar17,uVar21,2);
        *(int *)(iVar8 + 0x14) = (int)uVar14;
        iVar5 = *(int *)(param_1 + 0x94);
        if (iVar5 == 0) goto LAB_000f731e;
        iVar8 = *(int *)(param_1 + 0x9c);
        if (*(uint *)(iVar5 + 0xc) < 3) {
          func_0x00e89b48();
          uVar1 = func_0x00e89944();
          uVar14 = CONCAT44(extraout_s1_06,uVar1);
        }
        if (iVar8 == 0) goto LAB_000f731e;
        if (*(uint *)(iVar8 + 0xc) < 3) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar14 = (ulonglong)extraout_s1_07 << 0x20;
        }
        uVar24 = FloatVectorMult(uVar24,CONCAT44((int)(uVar14 >> 0x20),*(undefined4 *)(iVar5 + 0x18)
                                                ),2,0x20);
        uVar14 = FloatVectorAdd(uVar19,uVar24,2);
        *(int *)(iVar8 + 0x18) = (int)uVar14;
        iVar5 = *(int *)(param_1 + 0x94);
        if (iVar5 == 0) goto LAB_000f731e;
        iVar8 = *(int *)(param_1 + 0x9c);
        if (*(uint *)(iVar5 + 0xc) < 4) {
          func_0x00e89b48();
          uVar1 = func_0x00e89944();
          uVar14 = CONCAT44(extraout_s1_08,uVar1);
        }
        if (iVar8 == 0) goto LAB_000f731e;
        if (*(uint *)(iVar8 + 0xc) < 4) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar14 = (ulonglong)extraout_s1_09 << 0x20;
        }
        uVar25 = FloatVectorMult(uVar25,CONCAT44((int)(uVar14 >> 0x20),*(undefined4 *)(iVar5 + 0x1c)
                                                ),2,0x20);
        uVar25 = FloatVectorAdd(uVar17,uVar25,2);
        *(int *)(iVar8 + 0x1c) = (int)uVar25;
      }
      else {
        iVar5 = func_0x00e860a0(uVar1,8);
        uVar14 = CONCAT44(extraout_s1_20,extraout_s0_04);
        iVar8 = *(int *)(param_1 + 0x94);
        if (iVar8 == 0) goto LAB_000f731e;
        uVar1 = extraout_s3_02;
        if (*(int *)(iVar8 + 0xc) == 0) {
          func_0x00e89b48();
          uVar1 = func_0x00e89944();
          uVar14 = CONCAT44(extraout_s1_21,uVar1);
          uVar1 = extraout_s3_03;
        }
        if (iVar5 == 0) goto LAB_000f731e;
        if (*(int *)(iVar5 + 0xc) == 0) {
          func_0x00e89b48();
          uVar1 = func_0x00e89944();
          uVar14 = CONCAT44(extraout_s1_22,uVar1);
          uVar1 = extraout_s3_04;
        }
        *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar8 + 0x10);
        iVar8 = *(int *)(param_1 + 0x94);
        if (iVar8 == 0) goto LAB_000f731e;
        if (*(uint *)(iVar8 + 0xc) < 2) {
          func_0x00e89b48();
          uVar1 = func_0x00e89944();
          uVar14 = CONCAT44(extraout_s1_23,uVar1);
          uVar1 = extraout_s3_05;
        }
        if (*(uint *)(iVar5 + 0xc) < 2) {
          func_0x00e89b48();
          uVar1 = func_0x00e89944();
          uVar14 = CONCAT44(extraout_s1_24,uVar1);
          uVar1 = extraout_s3_06;
        }
        *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar8 + 0x14);
        iVar8 = *(int *)(param_1 + 0x94);
        if (iVar8 == 0) goto LAB_000f731e;
        if (*(uint *)(iVar8 + 0xc) < 3) {
          func_0x00e89b48();
          uVar1 = func_0x00e89944();
          uVar14 = CONCAT44(extraout_s1_25,uVar1);
          uVar1 = extraout_s3_07;
        }
        if (*(uint *)(iVar5 + 0xc) < 3) {
          func_0x00e89b48();
          uVar1 = func_0x00e89944();
          uVar14 = CONCAT44(extraout_s1_26,uVar1);
          uVar1 = extraout_s3_08;
        }
        *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar8 + 0x18);
        iVar8 = *(int *)(param_1 + 0x94);
        if (iVar8 == 0) goto LAB_000f731e;
        if (*(uint *)(iVar8 + 0xc) < 2) {
          func_0x00e89b48();
          uVar1 = func_0x00e89944();
          uVar14 = CONCAT44(extraout_s1_27,uVar1);
          uVar1 = extraout_s3_09;
        }
        if (*(uint *)(iVar5 + 0xc) < 4) {
          func_0x00e89b48();
          uVar1 = func_0x00e89944();
          uVar14 = CONCAT44(extraout_s1_28,uVar1);
          uVar1 = extraout_s3_10;
        }
        *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar8 + 0x14);
        iVar8 = *(int *)(param_1 + 0x94);
        if (iVar8 == 0) goto LAB_000f731e;
        if (*(uint *)(iVar8 + 0xc) < 3) {
          func_0x00e89b48();
          uVar1 = func_0x00e89944();
          uVar14 = CONCAT44(extraout_s1_29,uVar1);
          uVar1 = extraout_s3_11;
        }
        if (*(uint *)(iVar5 + 0xc) < 5) {
          func_0x00e89b48();
          uVar1 = func_0x00e89944();
          uVar14 = CONCAT44(extraout_s1_30,uVar1);
          uVar1 = extraout_s3_12;
        }
        *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar8 + 0x18);
        iVar8 = *(int *)(param_1 + 0x94);
        if (iVar8 == 0) goto LAB_000f731e;
        if (*(uint *)(iVar8 + 0xc) < 4) {
          func_0x00e89b48();
          uVar1 = func_0x00e89944();
          uVar14 = CONCAT44(extraout_s1_31,uVar1);
          uVar1 = extraout_s3_13;
        }
        if (*(uint *)(iVar5 + 0xc) < 6) {
          func_0x00e89b48();
          uVar1 = func_0x00e89944();
          uVar14 = CONCAT44(extraout_s1_32,uVar1);
          uVar1 = extraout_s3_14;
        }
        *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar8 + 0x1c);
        iVar8 = *(int *)(param_1 + 0x94);
        if (iVar8 == 0) goto LAB_000f731e;
        if (*(int *)(iVar8 + 0xc) == 0) {
          func_0x00e89b48();
          uVar1 = func_0x00e89944();
          uVar14 = CONCAT44(extraout_s1_33,uVar1);
          uVar1 = extraout_s3_15;
        }
        if (*(uint *)(iVar5 + 0xc) < 7) {
          func_0x00e89b48();
          uVar1 = func_0x00e89944();
          uVar14 = CONCAT44(extraout_s1_34,uVar1);
          uVar1 = extraout_s3_16;
        }
        *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar8 + 0x10);
        iVar8 = *(int *)(param_1 + 0x94);
        if (iVar8 == 0) goto LAB_000f731e;
        if (*(uint *)(iVar8 + 0xc) < 4) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar14 = (ulonglong)extraout_s1_35 << 0x20;
          uVar1 = extraout_s3_17;
        }
        if (*(uint *)(iVar5 + 0xc) < 8) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar14 = (ulonglong)extraout_s1_36 << 0x20;
          uVar1 = extraout_s3_18;
        }
        iVar9 = 0;
        *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(iVar8 + 0x1c);
        uVar11 = 1;
        iVar8 = 0;
        do {
          uVar16 = (undefined4)(uVar14 >> 0x20);
          uVar6 = *(uint *)(iVar5 + 0xc);
          uVar13 = uVar11 - 1;
          if (uVar6 <= uVar13) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar6 = *(uint *)(iVar5 + 0xc);
            uVar1 = extraout_s3_19;
            uVar16 = extraout_s1_37;
          }
          if (uVar6 <= uVar11) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar6 = *(uint *)(iVar5 + 0xc);
            uVar1 = extraout_s3_20;
            uVar16 = extraout_s1_38;
          }
          iVar10 = iVar5 + iVar9;
          lVar15 = CONCAT44(uVar16,*(undefined4 *)(iVar10 + 0x10));
          uVar23 = FloatVectorMult(uVar21,lVar15,2,0x20);
          uVar20 = FloatVectorMult(uVar18,CONCAT44(uVar1,*(undefined4 *)(iVar10 + 0x14)),2,0x20);
          if (uVar6 <= uVar13) {
            func_0x00e89b48();
            func_0x00e89944();
            lVar15 = (ulonglong)extraout_s1_39 << 0x20;
            uVar6 = *(uint *)(iVar5 + 0xc);
            uVar1 = extraout_s3_21;
          }
          uVar16 = (undefined4)((ulonglong)lVar15 >> 0x20);
          if (uVar6 <= uVar11) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar1 = extraout_s3_22;
            uVar16 = extraout_s1_40;
          }
          uVar14 = CONCAT44(uVar16,*(undefined4 *)(iVar10 + 0x14));
          uVar26 = FloatVectorMult(uVar21,uVar14,2,0x20);
          uVar27 = FloatVectorMult(uVar18,CONCAT44(uVar1,*(undefined4 *)(iVar10 + 0x10)),2,0x20);
          iVar10 = *(int *)(param_1 + 0x9c);
          if (iVar10 == 0) goto LAB_000f731e;
          uVar23 = FloatVectorSub(uVar23,uVar20,2,0x20);
          uVar20 = FloatVectorAdd(uVar27,uVar26,2);
          if (uVar13 < *(uint *)(iVar10 + 0xc)) {
            uVar23 = FloatVectorMult(uVar24,uVar23,2,0x20);
            uVar23 = FloatVectorAdd(uVar19,uVar23,2);
            uVar16 = (undefined4)uVar23;
            *(undefined4 *)(iVar10 + iVar9 + 0x10) = uVar16;
            iVar7 = iVar10;
          }
          else {
            func_0x00e89b48();
            func_0x00e89944();
            uVar23 = FloatVectorMult(uVar24,uVar23,2,0x20);
            iVar7 = *(int *)(param_1 + 0x9c);
            uVar14 = FloatVectorAdd(uVar19,uVar23,2);
            uVar16 = (undefined4)uVar14;
            *(undefined4 *)(iVar10 + iVar9 + 0x10) = uVar16;
            uVar1 = extraout_s3_23;
            if (iVar7 == 0) goto LAB_000f731e;
          }
          if (*(uint *)(iVar7 + 0xc) <= uVar11) {
            func_0x00e89b48(uVar16);
            func_0x00e89944();
            uVar1 = extraout_s3_24;
          }
          uVar20 = FloatVectorMult(uVar25,uVar20,2,0x20);
          iVar7 = iVar7 + iVar9;
          iVar8 = iVar8 + 1;
          uVar11 = uVar11 + 2;
          iVar9 = iVar9 + 8;
          uVar14 = FloatVectorAdd(uVar17,uVar20,2);
          *(int *)(iVar7 + 0x14) = (int)uVar14;
        } while (iVar8 < 4);
      }
    }
    else if (iVar5 == 1) {
      *(undefined4 *)(param_1 + 0x98) = 1;
      if (fVar2 == 0.0) {
        uVar3 = *(undefined4 *)PTR_DAT_0127cc94;
        func_0x00e87108(uVar3);
        iVar5 = func_0x00e860a0(uVar3,3);
        uVar14 = CONCAT44(extraout_s1_15,extraout_s0_03);
        *(int *)(param_1 + 0x9c) = iVar5;
        iVar8 = *(int *)(param_1 + 0x94);
        if (iVar8 == 0) goto LAB_000f731e;
        if (*(int *)(iVar8 + 0xc) == 0) {
          func_0x00e89b48();
          uVar3 = func_0x00e89944();
          uVar14 = CONCAT44(extraout_s1_16,uVar3);
        }
        if (iVar5 == 0) goto LAB_000f731e;
        if (*(int *)(iVar5 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar14 = (ulonglong)extraout_s1_17 << 0x20;
        }
        uVar21 = FloatVectorMult(uVar24,CONCAT44((int)(uVar14 >> 0x20),*(undefined4 *)(iVar8 + 0x10)
                                                ),2,0x20);
        uVar14 = FloatVectorAdd(uVar19,uVar21,2);
        *(int *)(iVar5 + 0x10) = (int)uVar14;
        iVar5 = *(int *)(param_1 + 0x94);
        if (iVar5 == 0) goto LAB_000f731e;
        iVar8 = *(int *)(param_1 + 0x9c);
        if (*(uint *)(iVar5 + 0xc) < 2) {
          func_0x00e89b48();
          uVar3 = func_0x00e89944();
          uVar14 = CONCAT44(extraout_s1_18,uVar3);
        }
        if (iVar8 == 0) goto LAB_000f731e;
        if (*(uint *)(iVar8 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar14 = (ulonglong)extraout_s1_19 << 0x20;
        }
        uVar25 = FloatVectorMult(uVar25,CONCAT44((int)(uVar14 >> 0x20),*(undefined4 *)(iVar5 + 0x14)
                                                ),2,0x20);
        uVar14 = FloatVectorAdd(uVar17,uVar25,2);
        *(int *)(iVar8 + 0x14) = (int)uVar14;
      }
      else {
        iVar5 = *(int *)(param_1 + 0x94);
        if (iVar5 == 0) goto LAB_000f731e;
        iVar8 = iVar5;
        if (*(int *)(iVar5 + 0xc) == 0) {
          func_0x00e89b48();
          uVar3 = func_0x00e89944();
          uVar14 = CONCAT44(extraout_s1_45,uVar3);
          iVar8 = *(int *)(param_1 + 0x94);
          uVar3 = extraout_s3_31;
          if (iVar8 == 0) goto LAB_000f731e;
        }
        uVar4 = (undefined4)(uVar14 >> 0x20);
        iVar9 = iVar8;
        if (*(uint *)(iVar8 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar9 = *(int *)(param_1 + 0x94);
          uVar3 = extraout_s3_32;
          uVar4 = extraout_s1_46;
        }
        uVar14 = CONCAT44(uVar4,*(undefined4 *)(iVar8 + 0x14));
        uVar20 = FloatVectorMult(uVar18,uVar14,2,0x20);
        uVar23 = FloatVectorMult(uVar21,CONCAT44(uVar3,*(undefined4 *)(iVar5 + 0x10)),2,0x20);
        if (iVar9 == 0) goto LAB_000f731e;
        iVar5 = iVar9;
        if (*(int *)(iVar9 + 0xc) == 0) {
          func_0x00e89b48();
          uVar11 = func_0x00e89944();
          uVar14 = (ulonglong)uVar11;
          iVar5 = *(int *)(param_1 + 0x94);
          if (iVar5 == 0) goto LAB_000f731e;
        }
        if (*(uint *)(iVar5 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar22 = *(undefined4 *)(iVar5 + 0x14);
        uVar4 = *(undefined4 *)(iVar9 + 0x10);
        uVar3 = *(undefined4 *)PTR_DAT_0127cc94;
        func_0x00e87108(uVar3);
        uVar26 = FloatVectorMult(uVar21,CONCAT44((int)((ulonglong)uVar23 >> 0x20),uVar22),2,0x20);
        uVar21 = FloatVectorMult(uVar18,CONCAT44((int)((ulonglong)uVar20 >> 0x20),uVar4),2,0x20);
        iVar5 = func_0x00e860a0(uVar3,3);
        uVar14 = (ulonglong)extraout_s0_05;
        *(int *)(param_1 + 0x9c) = iVar5;
        if (iVar5 == 0) goto LAB_000f731e;
        uVar18 = FloatVectorSub(uVar23,uVar20,2,0x20);
        iVar8 = iVar5;
        if (*(int *)(iVar5 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar8 = *(int *)(param_1 + 0x9c);
        }
        uVar18 = FloatVectorMult(uVar24,uVar18,2,0x20);
        uVar14 = FloatVectorAdd(uVar19,uVar18,2);
        *(int *)(iVar5 + 0x10) = (int)uVar14;
        if (iVar8 == 0) goto LAB_000f731e;
        uVar19 = FloatVectorAdd(uVar21,uVar26,2);
        if (*(uint *)(iVar8 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar25 = FloatVectorMult(uVar25,uVar19,2,0x20);
        uVar14 = FloatVectorAdd(uVar17,uVar25,2);
        *(int *)(iVar8 + 0x14) = (int)uVar14;
      }
      iVar5 = *(int *)(param_1 + 0x94);
      if (iVar5 == 0) goto LAB_000f731e;
      iVar8 = *(int *)(param_1 + 0x9c);
      if (*(uint *)(iVar5 + 0xc) < 3) {
        func_0x00e89b48();
        uVar11 = func_0x00e89944();
        uVar14 = (ulonglong)uVar11;
      }
      if (fStack_64 < fStack_68) {
        uVar24 = CONCAT44(uVar16,fStack_64);
      }
      if (iVar8 == 0) goto LAB_000f731e;
      uVar16 = *(undefined4 *)(iVar5 + 0x18);
      if (*(uint *)(iVar8 + 0xc) < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar25 = FloatVectorMult(uVar24,CONCAT44(uVar1,uVar16),2,0x20);
      *(int *)(iVar8 + 0x18) = (int)uVar25;
    }
LAB_000f7300:
    *(undefined1 *)(param_1 + 0xa0) = 0;
  }
  return;
}



// void Sprite2D__set_GlobalCollideType (Sprite2D_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xf3324

void Sprite2D::set_GlobalCollideType(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x98) = param_2;
  return;
}



// System_Single_array* Sprite2D__get_GlobalCollidePointers (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0xf332c

undefined4 Sprite2D::get_GlobalCollidePointers(int param_1)

{
  if (*(char *)(param_1 + 0xa0) != '\0') {
    CalculateCollideInfo(param_1);
  }
  return *(undefined4 *)(param_1 + 0x9c);
}



// void Sprite2D__set_GlobalCollidePointers (Sprite2D_o* __this, System_Single_array* value, const MethodInfo* method);
// RVA 0xf3348

void Sprite2D::set_GlobalCollidePointers(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x9c) = param_2;
  return;
}



// bool Sprite2D__Pick (Sprite2D_o* __this, UnityEngine_Vector2_o position, const MethodInfo* method);
// RVA 0xf3350

uint Sprite2D::Pick(int param_1,float param_2,float param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar4;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 uVar5;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float fStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  uVar3 = 0;
  uStack_54 = 0;
  fStack_5c = 0.0;
  uStack_58 = 0;
  fStack_60 = 0.0;
  fVar9 = *(float *)(param_1 + 0x78);
  if (fVar9 == 0.0) {
    uVar3 = PickNoRotation(param_1,param_2,param_3);
  }
  else {
    get_WorldPosition(&uStack_68,param_1);
    UnityEngine.Vector2::op_Division
              (&fStack_70,0,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
               0x40000000,0);
    uVar1 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
    uVar6 = CONCAT44(uVar1,fStack_70);
    uVar5 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fStack_6c);
    uVar7 = CONCAT44(uStack_68,uStack_68);
    uVar4 = uVar6;
    if (fStack_70 < fStack_6c) {
      uVar4 = CONCAT44(uVar1,fStack_6c);
    }
    uVar10 = FloatVectorMult(uVar4,0x3fc000003fc00000,2,0x20);
    uVar4 = FloatVectorSub(uVar7,uVar10,2,0x20);
    if (((float)uVar4 <= param_2) &&
       (uVar4 = FloatVectorAdd(uVar7,uVar10,2), param_2 <= (float)uVar4)) {
      uVar8 = CONCAT44(uStack_64,uStack_64);
      uVar3 = 0;
      uVar4 = FloatVectorSub(uVar8,uVar10,2,0x20);
      if (((float)uVar4 <= param_3) &&
         (uVar4 = FloatVectorAdd(uVar8,uVar10,2), param_3 <= (float)uVar4)) {
        uVar3 = 0;
        UnityEngine.Vector2::op_Subtraction(&uStack_78,0,param_2,param_3,uStack_68,uStack_64,0);
        uVar1 = _sinf(-fVar9);
        uVar2 = _cosf(fVar9);
        uVar4 = FloatVectorMult(CONCAT44(uVar2,uVar2),CONCAT44(extraout_s1,uStack_78),2,0x20);
        uVar12 = FloatVectorMult(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s3,uStack_74),2,0x20);
        uVar11 = FloatVectorMult(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s1,uStack_78),2,0x20);
        uVar10 = FloatVectorMult(CONCAT44(uVar2,uVar2),CONCAT44(extraout_s3,uStack_74),2,0x20);
        uVar4 = FloatVectorSub(uVar4,uVar12,2,0x20);
        uVar10 = FloatVectorAdd(uVar11,uVar10,2);
        UnityEngine.Vector2::_ctor(&uStack_58,(int)uVar4,(int)uVar10,0);
        uVar4 = FloatVectorAdd(uVar7,CONCAT44(extraout_s1_00,uStack_58),2);
        uVar10 = FloatVectorAdd(uVar8,CONCAT44(extraout_s3_00,uStack_54),2);
        UnityEngine.Vector2::_ctor(&fStack_60,(int)uVar4,(int)uVar10,0);
        uVar4 = FloatVectorSub(uVar7,uVar6,2,0x20);
        if (((float)uVar4 <= fStack_60) &&
           (uVar4 = FloatVectorAdd(uVar7,uVar6,2), fStack_60 <= (float)uVar4)) {
          uVar4 = FloatVectorSub(uVar8,uVar5,2,0x20);
          uVar5 = FloatVectorAdd(uVar8,uVar5,2);
          return (uint)(fStack_5c <= (float)uVar5 && (float)uVar4 <= fStack_5c);
        }
      }
    }
  }
  return uVar3;
}



// bool Sprite2D__PickNoRotation (Sprite2D_o* __this, UnityEngine_Vector2_o position, const MethodInfo* method);
// RVA 0xf3520

bool Sprite2D::PickNoRotation(int param_1,float param_2,float param_3)

{
  bool bVar1;
  undefined4 extraout_s3;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 unaff_d8;
  undefined8 uVar4;
  undefined8 unaff_d9;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  get_WorldPosition(&uStack_38,param_1);
  uVar2 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_38);
  uVar4 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_34);
  UnityEngine.Vector2::op_Division
            (&uStack_40,0,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),0x40000000
             ,0);
  uVar3 = FloatVectorSub(uVar2,CONCAT44(extraout_s3,uStack_40),2,0x20);
  if ((param_2 < (float)uVar3) ||
     (uVar3 = FloatVectorAdd(uVar2,CONCAT44(extraout_s3,uStack_40),2), (float)uVar3 < param_2)) {
    bVar1 = false;
  }
  else {
    uVar2 = FloatVectorSub(uVar4,CONCAT44(param_2,uStack_3c),2,0x20);
    uVar3 = FloatVectorAdd(uVar4,CONCAT44(param_2,uStack_3c),2);
    bVar1 = param_3 <= (float)uVar3 && (float)uVar2 <= param_3;
  }
  return bVar1;
}



// void Sprite2D__Update (Sprite2D_o* __this, float delta_time, const MethodInfo* method);
// RVA 0xf35c8

void Sprite2D::Update(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar3;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uVar1 = *(undefined4 *)(param_1 + 0x70);
  uVar2 = *(undefined4 *)(param_1 + 0x74);
  UnityEngine.Vector2::op_Multiply
            (&uStack_24,0,*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x80),param_2,0)
  ;
  UnityEngine.Vector2::op_Addition(&uStack_2c,0,uVar1,uVar2,uStack_24,uStack_20,0);
  *(undefined4 *)(param_1 + 0x74) = uStack_28;
  *(undefined4 *)(param_1 + 0x70) = uStack_2c;
  uVar3 = FloatVectorMult(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x84)),
                          CONCAT44(param_2,param_2),2,0x20);
  uVar3 = FloatVectorAdd(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x78)),uVar3,2);
  *(int *)(param_1 + 0x78) = (int)uVar3;
  get_WorldPosition((int)uVar3,&uStack_34,param_1);
  *(undefined4 *)(param_1 + 0x1c) = uStack_34;
  *(undefined4 *)(param_1 + 0x20) = uStack_30;
  *(undefined1 *)(param_1 + 100) = 1;
  uVar1 = get_WorldRotation(param_1);
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  *(undefined1 *)(param_1 + 100) = 1;
  *(undefined1 *)(param_1 + 0xa0) = 1;
  return;
}



