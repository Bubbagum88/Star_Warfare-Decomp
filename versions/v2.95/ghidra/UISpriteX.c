// UISpriteX - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISpriteX___ctor (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0xedb74

void UISpriteX::_ctor(int param_1)

{
  undefined4 uVar1;
  undefined1 extraout_r1;
  int iVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141cdf8 == '\0') {
    uVar1 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar1;
    uVar1 = func_0x00e8e7f8(0x164);
    *(undefined4 *)PTR_DAT_0127d838 = uVar1;
    cRam0141cdf8 = '\x01';
  }
  uVar1 = *(undefined4 *)PTR_DAT_0127cd18;
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e860a0(uVar1,4);
  *(undefined4 *)(param_1 + 0x70) = uVar1;
  if (((*(byte *)(*(int *)PTR_DAT_0127d838 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127d838 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  Sprite::_ctor(param_1);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 100) = 1;
  *(undefined1 *)(param_1 + 0x24) = 0;
  iVar2 = *(int *)(param_1 + 0x70);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    UnityEngine.Vector2::get_zero(&uStack_18,0,0);
    *(undefined4 *)(iVar2 + 0x10) = uStack_18;
    *(undefined4 *)(iVar2 + 0x14) = uStack_14;
    iVar2 = *(int *)(param_1 + 0x70);
    if (iVar2 != 0) {
      if (*(uint *)(iVar2 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      UnityEngine.Vector2::get_zero(&uStack_20,0,0);
      *(undefined4 *)(iVar2 + 0x18) = uStack_20;
      *(undefined4 *)(iVar2 + 0x1c) = uStack_1c;
      iVar2 = *(int *)(param_1 + 0x70);
      if (iVar2 != 0) {
        if (*(uint *)(iVar2 + 0xc) < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.Vector2::get_zero(&uStack_28,0,0);
        *(undefined4 *)(iVar2 + 0x20) = uStack_28;
        *(undefined4 *)(iVar2 + 0x24) = uStack_24;
        iVar2 = *(int *)(param_1 + 0x70);
        if (iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          UnityEngine.Vector2::get_zero(&uStack_30,0,0);
          *(undefined4 *)(iVar2 + 0x28) = uStack_30;
          *(undefined4 *)(iVar2 + 0x2c) = uStack_2c;
          return;
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  *(undefined1 *)(iVar2 + 0x38) = extraout_r1;
  return;
}



// void UISpriteX__set_Position (UISpriteX_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0xedcb4

void UISpriteX::set_Position(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  *(undefined4 *)(param_1 + 0x20) = param_3;
  *(undefined1 *)(param_1 + 100) = 1;
  if (*(char *)(param_1 + 0x6d) != '\0') {
    *(undefined1 *)(param_1 + 0x6c) = 1;
  }
  return;
}



// void UISpriteX__set_Size (UISpriteX_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0xedcd0

void UISpriteX::set_Size(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  *(undefined1 *)(param_1 + 100) = 1;
  if (*(char *)(param_1 + 0x6d) != '\0') {
    *(undefined1 *)(param_1 + 0x6c) = 1;
  }
  return;
}



// void UISpriteX__SetClip (UISpriteX_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0xedd20

void UISpriteX::SetClip(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float *pfVar6;
  undefined8 *puVar7;
  undefined4 extraout_s1;
  undefined4 extraout_s5;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 unaff_d9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 unaff_d10;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 unaff_d15;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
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
  
  uStack_64 = param_5;
  uStack_70 = param_2;
  uStack_6c = param_3;
  uStack_68 = param_4;
  if (cRam0141cdfc == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar2;
    cRam0141cdfc = '\x01';
  }
  *(undefined1 *)(param_1 + 0x6d) = 1;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  pfVar6 = *(float **)(iVar2 + 0x50);
  if (*pfVar6 == 1.0) {
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)PTR_DAT_0127ccd8;
      pfVar6 = *(float **)(iVar2 + 0x50);
    }
    if (pfVar6[1] == 1.0) {
      iVar2 = UnityEngine.Screen::get_width(0,0);
      if (iVar2 != 0x470) {
        *(ulonglong *)(param_1 + 0x74) = CONCAT44(uStack_6c,uStack_70);
        *(ulonglong *)(param_1 + 0x7c) = CONCAT44(uStack_64,uStack_68);
        uVar13 = CONCAT44(uStack_6c,uStack_70);
        uVar12 = CONCAT44(uStack_64,uStack_68);
        goto LAB_000f1fcc;
      }
      iVar2 = *(int *)PTR_DAT_0127ccd8;
    }
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  uVar10 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  uVar8 = *(undefined4 *)(*(int *)(iVar2 + 0x50) + 8);
  uVar11 = *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0xc);
  uVar3 = UnityEngine.Screen::get_width(0,0);
  uVar4 = UnityEngine.Rect::get_xMin(&uStack_70,0);
  puVar1 = PTR_DAT_0127ccd8;
  uVar15 = FloatVectorMult(CONCAT44(uVar10,uVar8),0x3f0000003f000000,2,0x20);
  uVar9 = **(undefined4 **)(*(int *)PTR_DAT_0127ccd8 + 0x50);
  uVar8 = UnityEngine.Screen::get_width(0,0);
  uVar5 = UnityEngine.Rect::get_xMax(&uStack_70,0);
  uVar17 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  uVar13 = FloatVectorSub(CONCAT44(uVar4,uVar4),uVar15,2,0x20);
  uVar12 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar11),0x3f0000003f000000,2
                           ,0x20);
  uVar14 = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
  uVar11 = **(undefined4 **)(*(int *)puVar1 + 0x50);
  uVar17 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
  uVar15 = FloatVectorSub(CONCAT44(uVar5,uVar5),uVar15,2,0x20);
  uVar3 = UnityEngine.Screen::get_height(0,0);
  uVar4 = UnityEngine.Rect::get_yMin(&uStack_70,0);
  uVar18 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  uVar19 = FloatVectorSub(CONCAT44(uVar4,uVar4),uVar12,2,0x20);
  uVar13 = FloatVectorMult(uVar13,CONCAT44(uVar10,uVar9),2,0x20);
  uVar17 = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
  uVar16 = FloatVectorMult(uVar15,CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),uVar11),2,0x20);
  uVar15 = FloatVectorMult(uVar18,0x3f0000003f000000,2,0x20);
  uVar18 = FloatVectorMult(uVar19,CONCAT44(extraout_s1,
                                           *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4)),2,
                           0x20);
  uVar3 = UnityEngine.Screen::get_height(0,0);
  uVar4 = UnityEngine.Rect::get_yMax(&uStack_70,0);
  uVar19 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  uVar20 = FloatVectorSub(CONCAT44(uVar4,uVar4),uVar12,2,0x20);
  uVar12 = FloatVectorAdd(uVar14,uVar13,2);
  uVar14 = FloatVectorAdd(uVar17,uVar16,2);
  uVar17 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20);
  uVar13 = FloatVectorAdd(uVar15,uVar18,2);
  uVar15 = FloatVectorMult(uVar20,CONCAT44(extraout_s5,
                                           *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4)),2,
                           0x20);
  uVar17 = FloatVectorAdd(uVar17,uVar15,2);
  if (*(char *)(param_1 + 0x24) == '\0') {
    uVar14 = FloatVectorSub(uVar14,uVar12,2,0x20);
    puVar7 = (undefined8 *)&uStack_90;
    uVar4 = (undefined4)uVar13;
    uVar3 = (undefined4)uVar12;
    uVar13 = FloatVectorSub(uVar17,uVar13,2,0x20);
    uVar5 = (undefined4)uVar13;
    uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar8 = (undefined4)uVar14;
    uStack_90 = 0;
  }
  else {
    uVar14 = FloatVectorSub(uVar14,uVar12,2,0x20);
    puVar7 = (undefined8 *)&uStack_80;
    uVar12 = FPToFixed(uVar12,0,0,3,0x20);
    uVar16 = FPToFixed(uVar13,0,0,3,0x20);
    uVar17 = FloatVectorSub(uVar17,uVar13,2,0x20);
    uVar15 = FPToFixed(uVar14,0,0,3,0x20);
    uVar13 = FixedToFP(uVar12,0,0,0,0x20);
    uVar12 = FixedToFP(uVar16,0,0,0,0x20);
    uVar14 = FPToFixed(uVar17,0,0,3,0x20);
    uVar17 = FixedToFP(uVar15,0,0,0,0x20);
    uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar3 = (undefined4)uVar13;
    uVar4 = (undefined4)uVar12;
    uStack_80 = 0;
    uVar13 = FixedToFP(uVar14,0,0,0,0x20);
    uVar5 = (undefined4)uVar13;
    uVar8 = (undefined4)uVar17;
  }
  UnityEngine.Rect::_ctor(uVar5,puVar7,uVar3,uVar4,uVar8,uVar5,0);
  uVar13 = puVar7[1];
  *(undefined8 *)(param_1 + 0x74) = *puVar7;
  *(undefined8 *)(param_1 + 0x7c) = uVar13;
  uVar13 = CONCAT44(uStack_6c,uStack_70);
  uVar12 = CONCAT44(uStack_64,uStack_68);
LAB_000f1fcc:
  *(undefined8 *)(param_1 + 0x84) = uVar13;
  *(undefined8 *)(param_1 + 0x8c) = uVar12;
  *(undefined1 *)(param_1 + 100) = 1;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  return;
}



// UnityEngine_Vector2_o UISpriteX__get_Position (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0xedff4

void UISpriteX::get_Position(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x20);
  *param_1 = *(undefined4 *)(param_2 + 0x1c);
  param_1[1] = uVar1;
  return;
}



// int32_t UISpriteX__get_Layer (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0xf65a4

undefined4 UISpriteX::get_Layer(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2c);
}



// UnityEngine_Vector2_o UISpriteX__get_Size (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0xf65a8

void UISpriteX::get_Size(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x18);
  *param_1 = *(undefined4 *)(param_2 + 0x14);
  param_1[1] = uVar1;
  return;
}



// void UISpriteX__SetClipOffs (UISpriteX_o* __this, int32_t index, UnityEngine_Vector2_o clip_offs, const MethodInfo* method);
// RVA 0xf65b4

void UISpriteX::SetClipOffs(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (cRam0141ce00 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141ce00 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar4 = FPToFixed(CONCAT44(param_3,param_3),0,0,3,0x20);
  uVar2 = UIConstant::GetWidthForScreenAdaptived(0,(int)uVar4,0);
  uVar4 = FPToFixed(CONCAT44(param_4,param_4),0,0,3,0x20);
  uVar3 = UIConstant::GetHeightForScreenAdaptived(0,(int)uVar4,0);
  iVar1 = *(int *)(param_1 + 0x70);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
    *(undefined1 *)(iVar1 + 0x6d) = 0;
    *(undefined1 *)(iVar1 + 100) = 1;
    *(undefined1 *)(iVar1 + 0x6c) = 1;
    return;
  }
  uVar4 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
  uVar5 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  if (*(uint *)(iVar1 + 0xc) <= param_2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(int *)(iVar1 + 0x10 + param_2 * 8) = (int)uVar4;
  *(int *)(iVar1 + 0x10 + (param_2 << 3 | 4)) = (int)uVar5;
  return;
}



// void UISpriteX__ClearClip (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0xf6688

void UISpriteX::ClearClip(int param_1)

{
  *(undefined1 *)(param_1 + 0x6d) = 0;
  *(undefined1 *)(param_1 + 100) = 1;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  return;
}



// void UISpriteX__UpdateVertices (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0xf669c

int UISpriteX::UpdateVertices(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float *pfVar11;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 *puVar12;
  undefined8 *puVar13;
  uint uVar14;
  int iVar15;
  float unaff_r6;
  undefined4 *puVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 *unaff_r10;
  undefined4 unaff_r11;
  undefined4 *puVar19;
  float fVar20;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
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
  undefined4 extraout_s1_35;
  undefined4 extraout_s1_36;
  undefined4 extraout_s1_37;
  undefined4 extraout_s1_38;
  undefined4 extraout_s1_39;
  undefined4 extraout_s1_40;
  undefined4 extraout_s1_41;
  undefined4 extraout_s1_42;
  undefined4 extraout_s1_43;
  undefined4 extraout_s1_44;
  undefined4 extraout_s1_45;
  undefined4 extraout_s1_46;
  undefined4 extraout_s1_47;
  undefined4 extraout_s1_48;
  undefined4 extraout_s1_49;
  undefined4 uVar21;
  undefined4 extraout_s1_50;
  undefined4 extraout_s1_51;
  undefined4 extraout_s1_52;
  undefined4 extraout_s1_53;
  undefined4 extraout_s1_54;
  undefined4 extraout_s1_55;
  undefined4 extraout_s1_56;
  undefined4 extraout_s1_57;
  undefined4 extraout_s1_58;
  undefined4 extraout_s1_59;
  undefined4 extraout_s1_60;
  undefined4 extraout_s1_61;
  undefined4 extraout_s1_62;
  undefined4 extraout_s1_63;
  undefined4 extraout_s3;
  undefined8 in_d1;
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
  undefined8 uVar22;
  undefined4 extraout_s5;
  undefined8 in_d2;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s5_07;
  undefined8 uVar23;
  undefined4 extraout_s7;
  undefined8 in_d3;
  undefined4 extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 extraout_s7_02;
  undefined4 extraout_s7_03;
  undefined4 extraout_s7_04;
  undefined8 unaff_d8;
  undefined8 uVar24;
  undefined4 uVar25;
  undefined8 unaff_d9;
  undefined4 uVar26;
  undefined8 uVar27;
  undefined8 unaff_d10;
  undefined4 uVar28;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined8 unaff_d15;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uStack_37c;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined8 uStack_368;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined8 uStack_354;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined8 uStack_340;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined8 uStack_32c;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined8 uStack_318;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined8 uStack_304;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined8 uStack_2f0;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined8 uStack_2dc;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined8 uStack_2c8;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined8 uStack_2b4;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined8 uStack_2a0;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined8 uStack_28c;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined8 uStack_278;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined8 uStack_264;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined8 uStack_250;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined1 auStack_23c [8];
  undefined1 auStack_234 [8];
  undefined1 auStack_22c [8];
  undefined1 auStack_224 [44];
  undefined8 uStack_1f8;
  int iStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined8 uStack_1e4;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined4 *puStack_180;
  undefined4 *puStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 *puStack_170;
  float fStack_16c;
  int iStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined8 uStack_138;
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
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined8 uStack_ac;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined8 uStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  uVar3 = (undefined4)((ulonglong)in_d1 >> 0x20);
  uVar25 = (undefined4)((ulonglong)in_d3 >> 0x20);
  uVar4 = (undefined4)((ulonglong)in_d2 >> 0x20);
  uVar9 = (undefined4)((ulonglong)unaff_d15 >> 0x20);
  uVar7 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  uVar30 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
  if (*(char *)((int)param_1 + 0x6d) == '\0') {
    puVar19 = &uStack_f0;
    puVar12 = (undefined4 *)0x141cda0;
    if (cRam0141cda0 == '\x01') {
      iVar1 = *(int *)PTR_DAT_0127ccd8;
    }
    else {
      iVar1 = func_0x00e8e7f8(0x123);
      *(int *)PTR_DAT_0127ccd8 = iVar1;
      cRam0141cda0 = '\x01';
    }
    uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_70 = 0;
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar1 = *(int *)PTR_DAT_0127ccd8;
    }
    pfVar11 = *(float **)(iVar1 + 0x50);
    uVar3 = 0x3f800000;
    uVar25 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
    uVar4 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
    if (*pfVar11 == 1.0) {
      if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar1 = *(int *)PTR_DAT_0127ccd8;
        pfVar11 = *(float **)(iVar1 + 0x50);
        uVar3 = extraout_s1;
      }
      if (pfVar11[1] != 1.0) goto LAB_000f5cce;
      iVar1 = UnityEngine.Screen::get_width(0,0);
      if (iVar1 == 0x470) {
        iVar1 = *(int *)PTR_DAT_0127ccd8;
        uVar3 = extraout_s1_00;
        goto LAB_000f5cce;
      }
      uStack_f0 = param_1[6];
      uVar27 = FloatVectorMult(CONCAT44(extraout_s3,param_1[5]),0x3f0000003f000000,2,0x20);
      uVar31 = FloatVectorMult(CONCAT44(extraout_s1_00,uStack_f0),0x3f0000003f000000,2,0x20);
      uStack_ec = 0;
      uVar27 = FloatVectorSub(CONCAT44(extraout_s5,param_1[7]),uVar27,2,0x20);
      uVar31 = FloatVectorSub(CONCAT44(extraout_s7,param_1[8]),uVar31,2,0x20);
      uVar33 = FPToFixed(uVar27,0,0,3,0x20);
      uVar27 = FPToFixed(uVar31,0,0,3,0x20);
      uVar31 = FixedToFP(uVar33,0,0,0,0x20);
      uVar27 = FixedToFP(uVar27,0,0,0,0x20);
      UnityEngine.Rect::_ctor(uStack_f0,&uStack_70,(int)uVar31,(int)uVar27,param_1[5]);
      uVar27 = CONCAT44(uVar25,param_1[5]);
      unaff_d11 = CONCAT44(uVar4,param_1[6]);
      uVar31 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),param_1[7]);
      unaff_d9 = CONCAT44(uVar7,param_1[8]);
    }
    else {
LAB_000f5cce:
      unaff_d14 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),param_1[7]);
      if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar1 = *(int *)PTR_DAT_0127ccd8;
        uVar3 = extraout_s1_01;
      }
      puVar2 = *(undefined4 **)(iVar1 + 0x50);
      unaff_d12 = 0x3f0000003f000000;
      uStack_d8 = CONCAT44(uVar3,param_1[6]);
      uVar29 = param_1[8];
      uVar27 = CONCAT44(uVar25,*puVar2);
      uVar25 = puVar2[1];
      uVar31 = FloatVectorMult(uVar27,CONCAT44(uVar3,param_1[5]),2,0x20);
      uVar26 = puVar2[2];
      uVar28 = puVar2[3];
      uStack_e8 = (undefined4)uVar31;
      uStack_e4 = (undefined4)((ulonglong)uVar31 >> 0x20);
      uVar31 = FloatVectorMult(uVar31,0x3f0000003f000000,2,0x20);
      uStack_e0 = (undefined4)uVar31;
      uStack_dc = (undefined4)((ulonglong)uVar31 >> 0x20);
      uVar3 = UnityEngine.Screen::get_width(0,0);
      uVar33 = FloatVectorMult(CONCAT44(uVar30,uVar26),0x3f0000003f000000,2,0x20);
      uVar31 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      uVar34 = FloatVectorSub(unaff_d14,uVar33,2,0x20);
      uVar31 = FloatVectorMult(uVar31,0x3f0000003f000000,2,0x20);
      uVar33 = FloatVectorMult(CONCAT44(uVar4,uVar28),0x3f0000003f000000,2,0x20);
      uVar27 = FloatVectorMult(uVar27,uVar34,2,0x20);
      uVar33 = FloatVectorSub(CONCAT44(uVar9,uVar29),uVar33,2,0x20);
      uVar3 = UnityEngine.Screen::get_height(0,0);
      uVar34 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      uVar35 = FloatVectorMult(CONCAT44(uVar7,uVar25),uVar33,2,0x20);
      unaff_d11 = FloatVectorMult(CONCAT44(uVar7,uVar25),uStack_d8,2,0x20);
      uVar31 = FloatVectorAdd(uVar27,uVar31,2);
      uVar33 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
      uVar27 = FloatVectorSub(uVar31,CONCAT44(uStack_dc,uStack_e0),2,0x20);
      unaff_d9 = FloatVectorAdd(uVar35,uVar33,2);
      uVar33 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
      if (*(char *)(param_1 + 9) == '\0') {
        uVar33 = FloatVectorAdd(unaff_d9,uVar33,2);
        uVar4 = (undefined4)uVar27;
        uStack_f0 = (undefined4)unaff_d11;
        uVar25 = (undefined4)uVar33;
        uVar3 = uStack_e8;
      }
      else {
        uVar33 = FloatVectorAdd(unaff_d9,uVar33,2);
        uVar27 = FPToFixed(uVar27,0,0,3,0x20);
        uVar35 = FPToFixed(CONCAT44(uStack_e4,uStack_e8),0,0,3,0x20);
        uVar34 = FPToFixed(uVar33,0,0,3,0x20);
        uVar27 = FixedToFP(uVar27,0,0,0,0x20);
        uVar33 = FixedToFP(uVar35,0,0,0,0x20);
        uVar34 = FixedToFP(uVar34,0,0,0,0x20);
        uVar35 = FPToFixed(unaff_d11,0,0,3,0x20);
        uVar4 = (undefined4)uVar27;
        uVar27 = FixedToFP(uVar35,0,0,0,0x20);
        uVar25 = (undefined4)uVar34;
        uStack_f0 = (undefined4)uVar27;
        uVar3 = (int)uVar33;
      }
      uStack_ec = 0;
      unaff_d10 = CONCAT44(uStack_e4,uStack_e8);
      UnityEngine.Rect::_ctor((int)uVar27,&uStack_70,uVar4,uVar25,uVar3);
      uVar27 = unaff_d10;
    }
    puVar2 = (undefined4 *)0x0;
    fVar20 = (float)param_1[10];
    if (fVar20 == 0.0) {
      iVar1 = param_1[0x18];
      puVar12 = (undefined4 *)0x0;
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r10 = &uStack_70;
        puVar2 = (undefined4 *)0x0;
        unaff_r6 = (float)UnityEngine.Rect::get_xMin(unaff_r10,0);
        uVar3 = UnityEngine.Rect::get_yMax(unaff_r10,0);
        uStack_7c = 0;
        uStack_74 = 0;
        uStack_f0 = 0;
        UnityEngine.Vector3::_ctor(&uStack_7c,unaff_r6,uVar3,0);
        *(undefined4 *)(iVar1 + 0x18) = uStack_74;
        *(undefined8 *)(iVar1 + 0x10) = uStack_7c;
        iVar1 = param_1[0x18];
        puVar12 = (undefined4 *)0x0;
        if (iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r10 = &uStack_70;
          puVar2 = (undefined4 *)0x0;
          unaff_r6 = (float)UnityEngine.Rect::get_xMax(unaff_r10,0);
          uVar3 = UnityEngine.Rect::get_yMax(unaff_r10,0);
          uStack_84 = 0;
          uStack_88 = 0;
          iStack_80 = 0;
          uStack_f0 = 0;
          UnityEngine.Vector3::_ctor(&uStack_88,unaff_r6,uVar3,0);
          *(int *)(iVar1 + 0x24) = iStack_80;
          *(ulonglong *)(iVar1 + 0x1c) = CONCAT44(uStack_84,uStack_88);
          iVar1 = param_1[0x18];
          puVar12 = (undefined4 *)0x0;
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r10 = &uStack_70;
            puVar2 = (undefined4 *)0x0;
            unaff_r6 = (float)UnityEngine.Rect::get_xMax(unaff_r10,0);
            uVar3 = UnityEngine.Rect::get_yMin(unaff_r10,0);
            uStack_94 = 0;
            uStack_8c = 0;
            uStack_f0 = 0;
            UnityEngine.Vector3::_ctor(&uStack_94,unaff_r6,uVar3,0);
            *(undefined4 *)(iVar1 + 0x30) = uStack_8c;
            *(undefined8 *)(iVar1 + 0x28) = uStack_94;
            iVar1 = param_1[0x18];
            puVar12 = (undefined4 *)0x0;
            if (iVar1 != 0) {
              if (*(uint *)(iVar1 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar3 = UnityEngine.Rect::get_xMin(&uStack_70,0);
              uVar4 = UnityEngine.Rect::get_yMin(&uStack_70,0);
              uStack_a0 = 0;
              uStack_98 = 0;
              uStack_f0 = 0;
              UnityEngine.Vector3::_ctor(&uStack_a0,uVar3,uVar4,0);
              *(undefined4 *)(iVar1 + 0x3c) = uStack_98;
              *(undefined8 *)(iVar1 + 0x34) = uStack_a0;
              goto LAB_000f6122;
            }
          }
        }
      }
    }
    else {
      unaff_d10 = 0x3f0000003f000000;
      puVar2 = (undefined4 *)_sinf(fVar20);
      fVar20 = (float)_cosf(fVar20);
      unaff_r6 = (float)param_1[0x18];
      if (unaff_r6 != 0.0) {
        uVar33 = FloatVectorMult(unaff_d11,0x3f0000003f000000,2,0x20);
        unaff_d14 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
        unaff_d11 = CONCAT44(fVar20,fVar20);
        uVar34 = CONCAT44(puVar2,puVar2);
        uVar3 = extraout_s1_02;
        if (*(int *)((int)unaff_r6 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar3 = extraout_s1_03;
        }
        uStack_d8 = CONCAT44(uVar3,-((float)unaff_d14 * fVar20));
        uVar35 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),-((float)unaff_d14 * (float)puVar2));
        unaff_d10 = FloatVectorMult(uVar33,uVar34,2,0x20);
        uStack_ac = 0;
        unaff_d12 = FloatVectorMult(uVar33,unaff_d11,2,0x20);
        uStack_a4 = 0;
        uStack_f0 = 0;
        uVar27 = FloatVectorSub(uStack_d8,unaff_d10,2,0x20);
        uVar33 = FloatVectorAdd(uVar35,unaff_d12,2);
        uVar27 = FloatVectorAdd(uVar31,uVar27,2);
        uVar33 = FloatVectorAdd(unaff_d9,uVar33,2);
        UnityEngine.Vector3::_ctor(&uStack_ac,(int)uVar27,(int)uVar33,0);
        *(undefined4 *)((int)unaff_r6 + 0x18) = uStack_a4;
        *(undefined8 *)((int)unaff_r6 + 0x10) = uStack_ac;
        iVar1 = param_1[0x18];
        puVar2 = (undefined4 *)0x0;
        if (iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_d11 = FloatVectorMult(unaff_d14,unaff_d11,2,0x20);
          unaff_d14 = FloatVectorMult(unaff_d14,uVar34,2,0x20);
          uStack_b4 = 0;
          uStack_b8 = 0;
          uStack_b0 = 0;
          uVar27 = FloatVectorSub(unaff_d11,unaff_d10,2,0x20);
          uStack_f0 = 0;
          uVar33 = FloatVectorAdd(unaff_d14,unaff_d12,2);
          uVar27 = FloatVectorAdd(uVar31,uVar27,2);
          uVar33 = FloatVectorAdd(unaff_d9,uVar33,2);
          UnityEngine.Vector3::_ctor(&uStack_b8,(int)uVar27,(int)uVar33,0);
          *(undefined4 *)(iVar1 + 0x24) = uStack_b0;
          *(ulonglong *)(iVar1 + 0x1c) = CONCAT44(uStack_b4,uStack_b8);
          iVar1 = param_1[0x18];
          puVar2 = (undefined4 *)0x0;
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar27 = FloatVectorAdd(unaff_d10,unaff_d11,2);
            uVar33 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
            uStack_c0 = 0;
            uStack_c4 = 0;
            uStack_bc = 0;
            uVar27 = FloatVectorAdd(uVar31,uVar27,2);
            uStack_f0 = 0;
            uVar33 = FloatVectorAdd(unaff_d9,uVar33,2);
            UnityEngine.Vector3::_ctor(&uStack_c4,(int)uVar27,(int)uVar33,0);
            *(undefined4 *)(iVar1 + 0x30) = uStack_bc;
            *(ulonglong *)(iVar1 + 0x28) = CONCAT44(uStack_c0,uStack_c4);
            iVar1 = param_1[0x18];
            puVar2 = (undefined4 *)0x0;
            if (iVar1 != 0) {
              if (*(uint *)(iVar1 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar27 = FloatVectorSub(uVar35,unaff_d12,2,0x20);
              uVar33 = FloatVectorAdd(unaff_d10,uStack_d8,2);
              uStack_cc = 0;
              uStack_d0 = 0;
              uVar27 = FloatVectorAdd(unaff_d9,uVar27,2);
              uStack_c8 = 0;
              uVar31 = FloatVectorAdd(uVar31,uVar33,2);
              uStack_f0 = 0;
              UnityEngine.Vector3::_ctor(&uStack_d0,(int)uVar31,(int)uVar27,0);
              *(undefined4 *)(iVar1 + 0x3c) = uStack_c8;
              *(ulonglong *)(iVar1 + 0x34) = CONCAT44(uStack_cc,uStack_d0);
LAB_000f6122:
              *(undefined1 *)(param_1 + 0x19) = 0;
              return 0;
            }
          }
        }
      }
    }
    uVar3 = 0xf6143;
    iVar1 = func_0x00e899f0();
    puVar18 = param_1;
    param_1 = unaff_r10;
  }
  else {
    puVar19 = &uStack_160;
    if (cRam0141ce04 == '\x01') {
      iVar1 = *(int *)PTR_DAT_0127ccd8;
    }
    else {
      iVar1 = func_0x00e8e7f8(0x123);
      *(int *)PTR_DAT_0127ccd8 = iVar1;
      cRam0141ce04 = '\x01';
      uVar4 = extraout_s5_00;
      uVar25 = extraout_s7_00;
      uVar3 = extraout_s3_00;
    }
    uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_70 = 0;
    uStack_7c = 0;
    uStack_74 = 0;
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar1 = *(int *)PTR_DAT_0127ccd8;
      uVar4 = extraout_s5_01;
      uVar25 = extraout_s7_01;
      uVar3 = extraout_s3_01;
    }
    pfVar11 = *(float **)(iVar1 + 0x50);
    uVar26 = 0x3f800000;
    if (*pfVar11 == 1.0) {
      if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
        pfVar11 = *(float **)(*(int *)PTR_DAT_0127ccd8 + 0x50);
        uVar4 = extraout_s5_02;
        uVar25 = extraout_s7_02;
        uVar26 = extraout_s1_04;
      }
      uVar3 = 0x3f800000;
      if (pfVar11[1] != 1.0) goto LAB_000fa790;
      puVar12 = (undefined4 *)0x0;
      iVar1 = UnityEngine.Screen::get_width(0,0);
      uVar4 = extraout_s5_03;
      uVar25 = extraout_s7_03;
      uVar26 = extraout_s1_05;
      uVar3 = extraout_s3_02;
      if (iVar1 == 0x470) goto LAB_000fa790;
      uVar25 = param_1[5];
      uVar31 = CONCAT44(extraout_s1_05,param_1[6]);
      uVar33 = FloatVectorMult(CONCAT44(extraout_s3_02,uVar25),0x3f0000003f000000,2,0x20);
      uVar27 = FloatVectorMult(uVar31,0x3f0000003f000000,2,0x20);
      uVar33 = FloatVectorSub(CONCAT44(extraout_s5_03,param_1[7]),uVar33,2,0x20);
      uVar27 = FloatVectorSub(CONCAT44(extraout_s7_03,param_1[8]),uVar27,2,0x20);
      uVar34 = FPToFixed(uVar33,0,0,3,0x20);
      uVar33 = FPToFixed(uVar27,0,0,3,0x20);
      uVar27 = FixedToFP(uVar34,0,0,0,0x20);
      uVar33 = FixedToFP(uVar33,0,0,0,0x20);
      uVar3 = (undefined4)uVar27;
      uVar4 = (undefined4)uVar33;
    }
    else {
LAB_000fa790:
      uVar28 = param_1[5];
      uStack_160 = param_1[6];
      uVar31 = FloatVectorMult(CONCAT44(uVar26,uVar28),0x3f0000003f000000,2,0x20);
      uVar27 = FloatVectorMult(CONCAT44(uVar3,uStack_160),0x3f0000003f000000,2,0x20);
      uStack_15c = 0;
      uVar31 = FloatVectorSub(CONCAT44(uVar4,param_1[7]),uVar31,2,0x20);
      uVar27 = FloatVectorSub(CONCAT44(uVar25,param_1[8]),uVar27,2,0x20);
      UnityEngine.Rect::_ctor(uVar28,&uStack_70,(int)uVar31,(int)uVar27,uVar28);
      puVar12 = (undefined4 *)PTR_DAT_0127ccd8;
      iVar1 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar1 = *puVar12;
      }
      uVar25 = *(undefined4 *)(*(int *)(iVar1 + 0x50) + 8);
      uVar29 = *(undefined4 *)(*(int *)(iVar1 + 0x50) + 0xc);
      uVar3 = UnityEngine.Screen::get_width(0,0);
      uVar4 = UnityEngine.Rect::get_xMin(&uStack_70,0);
      uVar33 = FloatVectorMult(CONCAT44(uVar7,uVar25),0x3f0000003f000000,2,0x20);
      uVar28 = **(undefined4 **)(*puVar12 + 0x50);
      uVar25 = UnityEngine.Screen::get_width(0,0);
      uVar26 = UnityEngine.Rect::get_xMax(&uStack_70,0);
      uVar27 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      uVar31 = FloatVectorSub(CONCAT44(uVar4,uVar4),uVar33,2,0x20);
      unaff_d10 = FloatVectorMult(CONCAT44(uVar30,uVar29),0x3f0000003f000000,2,0x20);
      unaff_d12 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
      uVar30 = **(undefined4 **)(*puVar12 + 0x50);
      uVar27 = FixedToFP(CONCAT44(uVar25,uVar25),0,0,0,0x20);
      uVar33 = FloatVectorSub(CONCAT44(uVar26,uVar26),uVar33,2,0x20);
      uVar3 = UnityEngine.Screen::get_height(0,0);
      uVar4 = UnityEngine.Rect::get_yMin(&uStack_70,0);
      uVar34 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      uVar35 = FloatVectorSub(CONCAT44(uVar4,uVar4),unaff_d10,2,0x20);
      unaff_d9 = FloatVectorMult(uVar31,CONCAT44(uVar7,uVar28),2,0x20);
      unaff_d11 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
      unaff_d14 = FloatVectorMult(uVar33,CONCAT44(uVar9,uVar30),2,0x20);
      unaff_d13 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
      unaff_d15 = FloatVectorMult(uVar35,CONCAT44(extraout_s1_06,
                                                  *(undefined4 *)(*(int *)(*puVar12 + 0x50) + 4)),2,
                                  0x20);
      unaff_r6 = (float)UnityEngine.Screen::get_height(0,0);
      uVar3 = UnityEngine.Rect::get_yMax(&uStack_70,0);
      uVar31 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
      uVar35 = FloatVectorSub(CONCAT44(uVar3,uVar3),unaff_d10,2,0x20);
      uVar27 = FloatVectorAdd(unaff_d12,unaff_d9,2);
      uVar34 = FloatVectorAdd(unaff_d11,unaff_d14,2);
      uVar33 = FloatVectorMult(uVar31,0x3f0000003f000000,2,0x20);
      uVar31 = FloatVectorAdd(unaff_d13,unaff_d15,2);
      uVar35 = FloatVectorMult(uVar35,CONCAT44(extraout_s5_04,
                                               *(undefined4 *)(*(int *)(*puVar12 + 0x50) + 4)),2,
                               0x20);
      uVar33 = FloatVectorAdd(uVar33,uVar35,2);
      if (*(char *)(param_1 + 9) == '\0') {
        uVar34 = FloatVectorSub(uVar34,uVar27,2,0x20);
        uVar4 = (undefined4)uVar31;
        uVar3 = (undefined4)uVar27;
        uVar31 = FloatVectorSub(uVar33,uVar31,2,0x20);
        uVar25 = (undefined4)uVar34;
      }
      else {
        uVar34 = FloatVectorSub(uVar34,uVar27,2,0x20);
        uVar27 = FPToFixed(uVar27,0,0,3,0x20);
        uVar38 = FPToFixed(uVar31,0,0,3,0x20);
        uVar33 = FloatVectorSub(uVar33,uVar31,2,0x20);
        uVar35 = FPToFixed(uVar34,0,0,3,0x20);
        uVar31 = FixedToFP(uVar27,0,0,0,0x20);
        uVar27 = FixedToFP(uVar38,0,0,0,0x20);
        uVar34 = FPToFixed(uVar33,0,0,3,0x20);
        uVar33 = FixedToFP(uVar35,0,0,0,0x20);
        uVar3 = (undefined4)uVar31;
        uVar4 = (undefined4)uVar27;
        uVar31 = FixedToFP(uVar34,0,0,0,0x20);
        uVar25 = (undefined4)uVar33;
      }
    }
    uStack_15c = 0;
    uStack_160 = (undefined4)uVar31;
    UnityEngine.Rect::_ctor(uStack_160,&uStack_70,uVar3,uVar4,uVar25);
    puVar2 = param_1 + 0x1d;
    fVar20 = (float)UnityEngine.Rect::get_xMin(puVar2,0);
    uVar31 = CONCAT44(fVar20,fVar20);
    fVar8 = (float)UnityEngine.Rect::get_xMax(&uStack_70,0);
    if (fVar8 < fVar20) {
LAB_000faa1e:
      puVar18 = (undefined4 *)param_1[0x18];
      if (puVar18 != (undefined4 *)0x0) {
        puVar12 = puVar18;
        if (puVar18[3] == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          puVar12 = (undefined4 *)param_1[0x18];
          if (puVar12 == (undefined4 *)0x0) goto LAB_000fb384;
        }
        puVar2 = puVar12;
        if ((uint)puVar12[3] < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          puVar2 = (undefined4 *)param_1[0x18];
        }
        if (puVar2 != (undefined4 *)0x0) {
          puVar16 = puVar2;
          if (2 < (uint)puVar2[3]) {
LAB_000faa78:
            if ((uint)puVar16[3] < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uStack_84 = 0;
            uStack_88 = 0;
            iStack_80 = 0;
            uStack_160 = 0;
            UnityEngine.Vector3::_ctor(&uStack_88,0xbf800000,0xbf800000,0);
            uVar31 = CONCAT44(uStack_84,uStack_88);
            puVar16[0xf] = iStack_80;
            *(ulonglong *)(puVar16 + 0xd) = CONCAT44(uStack_84,uStack_88);
            puVar2[0xc] = iStack_80;
            *(undefined8 *)(puVar2 + 10) = uVar31;
            puVar12[9] = iStack_80;
            *(undefined8 *)(puVar12 + 7) = uVar31;
            puVar18[6] = iStack_80;
            *(undefined8 *)(puVar18 + 4) = uVar31;
            *(undefined1 *)(param_1 + 0x19) = 0;
            return iStack_80;
          }
          func_0x00e89b48();
          func_0x00e89944();
          puVar16 = (undefined4 *)param_1[0x18];
          unaff_r6 = 0.0;
          if (puVar16 != (undefined4 *)0x0) goto LAB_000faa78;
        }
      }
    }
    else {
      fVar20 = (float)UnityEngine.Rect::get_xMax(puVar2,0);
      uVar31 = CONCAT44(fVar20,fVar20);
      fVar8 = (float)UnityEngine.Rect::get_xMin(&uStack_70,0);
      if (fVar20 < fVar8) goto LAB_000faa1e;
      fVar20 = (float)UnityEngine.Rect::get_yMin(puVar2,0);
      uVar31 = CONCAT44(fVar20,fVar20);
      fVar8 = (float)UnityEngine.Rect::get_yMax(&uStack_70,0);
      if (fVar8 < fVar20) goto LAB_000faa1e;
      fVar20 = (float)UnityEngine.Rect::get_yMax(puVar2,0);
      uVar31 = CONCAT44(fVar20,fVar20);
      fVar8 = (float)UnityEngine.Rect::get_yMin(&uStack_70,0);
      if (fVar20 < fVar8) goto LAB_000faa1e;
      fVar20 = (float)UnityEngine.Rect::get_xMin(puVar2,0);
      fVar8 = (float)UnityEngine.Rect::get_xMin(&uStack_70,0);
      if (fVar8 < fVar20) {
        uVar3 = UnityEngine.Rect::get_xMin(puVar2,0);
        UnityEngine.Rect::set_xMin(&uStack_70,uVar3,0);
      }
      fVar20 = (float)UnityEngine.Rect::get_xMax(puVar2,0);
      fVar8 = (float)UnityEngine.Rect::get_xMax(&uStack_70,0);
      if (fVar20 < fVar8) {
        uVar3 = UnityEngine.Rect::get_xMax(puVar2,0);
        UnityEngine.Rect::set_xMax(&uStack_70,uVar3,0);
      }
      fVar20 = (float)UnityEngine.Rect::get_yMin(puVar2,0);
      fVar8 = (float)UnityEngine.Rect::get_yMin(&uStack_70,0);
      if (fVar8 < fVar20) {
        uVar3 = UnityEngine.Rect::get_yMin(puVar2,0);
        UnityEngine.Rect::set_yMin(&uStack_70,uVar3,0);
      }
      fVar20 = (float)UnityEngine.Rect::get_yMax(puVar2,0);
      fVar8 = (float)UnityEngine.Rect::get_yMax(&uStack_70,0);
      if (fVar20 < fVar8) {
        uVar3 = UnityEngine.Rect::get_yMax(puVar2,0);
        UnityEngine.Rect::set_yMax(&uStack_70,uVar3,0);
      }
      UnityEngine.Vector2::get_zero(&uStack_b4,0,0);
      fVar8 = (float)UnityEngine.Rect::get_xMin(&uStack_70,0);
      unaff_r11 = UnityEngine.Rect::get_yMax(&uStack_70,0);
      UnityEngine.Vector2::get_zero(&uStack_bc,0,0);
      uVar3 = UnityEngine.Rect::get_xMax(&uStack_70,0);
      uStack_138 = CONCAT44(uStack_138._4_4_,uVar3);
      uVar3 = UnityEngine.Rect::get_yMax(&uStack_70,0);
      uStack_140 = CONCAT44(uStack_140._4_4_,uVar3);
      UnityEngine.Vector2::get_zero(&uStack_c4,0,0);
      uStack_144 = UnityEngine.Rect::get_xMax(&uStack_70,0);
      uStack_148 = UnityEngine.Rect::get_yMin(&uStack_70,0);
      UnityEngine.Vector2::get_zero(&uStack_cc,0,0);
      uStack_14c = UnityEngine.Rect::get_xMin(&uStack_70,0);
      puVar18 = (undefined4 *)UnityEngine.Rect::get_yMin(&uStack_70,0);
      uVar3 = UnityEngine.Rect::get_xMin(puVar2,0);
      iVar1 = param_1[0x1c];
      puVar12 = (undefined4 *)0x0;
      unaff_r6 = fVar8;
      uVar31 = CONCAT44(fVar20,fVar20);
      if (iVar1 != 0) {
        unaff_d10 = CONCAT44(uVar3,uVar3);
        uVar27 = CONCAT44(fVar8,fVar8);
        uVar3 = extraout_s1_07;
        if (*(int *)(iVar1 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar3 = extraout_s1_08;
        }
        uVar31 = FloatVectorAdd(unaff_d10,CONCAT44(uVar3,*(undefined4 *)(iVar1 + 0x10)),2);
        fVar20 = (float)UnityEngine.Rect::get_xMin(&uStack_70,0);
        if (fVar20 < (float)uVar31) {
          uVar3 = UnityEngine.Rect::get_xMin(puVar2,0);
          iVar1 = param_1[0x1c];
          puVar12 = (undefined4 *)0x0;
          unaff_d9 = uVar27;
          if (iVar1 == 0) goto LAB_000fb384;
          uVar31 = CONCAT44(uVar3,uVar3);
          uVar3 = extraout_s1_09;
          if (*(int *)(iVar1 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar3 = extraout_s1_10;
          }
          uVar27 = FloatVectorAdd(uVar31,CONCAT44(uVar3,*(undefined4 *)(iVar1 + 0x10)),2);
        }
        uVar3 = UnityEngine.Rect::get_yMax(puVar2,0);
        iVar1 = param_1[0x1c];
        puVar12 = (undefined4 *)0x0;
        unaff_d9 = uVar27;
        if (iVar1 != 0) {
          unaff_d10 = CONCAT44(uVar3,uVar3);
          uVar33 = CONCAT44(unaff_r11,unaff_r11);
          uVar3 = extraout_s1_11;
          if (*(int *)(iVar1 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar3 = extraout_s1_12;
          }
          uVar31 = FloatVectorAdd(unaff_d10,CONCAT44(uVar3,*(undefined4 *)(iVar1 + 0x14)),2);
          fVar20 = (float)UnityEngine.Rect::get_yMax(&uStack_70,0);
          if ((float)uVar31 < fVar20) {
            uVar3 = UnityEngine.Rect::get_yMax(puVar2,0);
            iVar1 = param_1[0x1c];
            puVar12 = (undefined4 *)0x0;
            unaff_d15 = uVar33;
            if (iVar1 == 0) goto LAB_000fb384;
            uVar31 = CONCAT44(uVar3,uVar3);
            uVar3 = extraout_s1_13;
            if (*(int *)(iVar1 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar3 = extraout_s1_14;
            }
            uVar33 = FloatVectorAdd(uVar31,CONCAT44(uVar3,*(undefined4 *)(iVar1 + 0x14)),2);
          }
          uVar3 = UnityEngine.Rect::get_xMax(puVar2,0);
          iVar1 = param_1[0x1c];
          puVar12 = (undefined4 *)0x0;
          unaff_d15 = uVar33;
          if (iVar1 != 0) {
            unaff_d12 = CONCAT44(uVar3,uVar3);
            uVar34 = CONCAT44((undefined4)uStack_138,(undefined4)uStack_138);
            uVar3 = extraout_s1_15;
            if (*(uint *)(iVar1 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar3 = extraout_s1_16;
            }
            uVar31 = FloatVectorAdd(unaff_d12,CONCAT44(uVar3,*(undefined4 *)(iVar1 + 0x18)),2);
            fVar20 = (float)UnityEngine.Rect::get_xMax(&uStack_70,0);
            if ((float)uVar31 < fVar20) {
              uVar3 = UnityEngine.Rect::get_xMax(puVar2,0);
              iVar1 = param_1[0x1c];
              puVar12 = (undefined4 *)0x0;
              unaff_d10 = uVar34;
              if (iVar1 == 0) goto LAB_000fb384;
              uVar31 = CONCAT44(uVar3,uVar3);
              uVar3 = extraout_s1_17;
              if (*(uint *)(iVar1 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar3 = extraout_s1_18;
              }
              uVar34 = FloatVectorAdd(uVar31,CONCAT44(uVar3,*(undefined4 *)(iVar1 + 0x18)),2);
            }
            uVar3 = UnityEngine.Rect::get_yMax(puVar2,0);
            iVar1 = param_1[0x1c];
            puVar12 = (undefined4 *)0x0;
            unaff_d10 = uVar34;
            if (iVar1 != 0) {
              unaff_d12 = CONCAT44(uVar3,uVar3);
              unaff_d11 = CONCAT44((undefined4)uStack_140,(undefined4)uStack_140);
              uVar3 = extraout_s1_19;
              if (*(uint *)(iVar1 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar3 = extraout_s1_20;
              }
              uVar31 = FloatVectorAdd(unaff_d12,CONCAT44(uVar3,*(undefined4 *)(iVar1 + 0x1c)),2);
              fVar20 = (float)UnityEngine.Rect::get_yMax(&uStack_70,0);
              if ((float)uVar31 < fVar20) {
                uVar3 = UnityEngine.Rect::get_yMax(puVar2,0);
                iVar1 = param_1[0x1c];
                puVar12 = (undefined4 *)0x0;
                if (iVar1 == 0) goto LAB_000fb384;
                uVar31 = CONCAT44(uVar3,uVar3);
                uVar3 = extraout_s1_21;
                if (*(uint *)(iVar1 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar3 = extraout_s1_22;
                }
                unaff_d11 = FloatVectorAdd(uVar31,CONCAT44(uVar3,*(undefined4 *)(iVar1 + 0x1c)),2);
              }
              uVar3 = UnityEngine.Rect::get_xMax(puVar2,0);
              iVar1 = param_1[0x1c];
              puVar12 = (undefined4 *)0x0;
              if (iVar1 != 0) {
                unaff_d14 = CONCAT44(uVar3,uVar3);
                uVar35 = CONCAT44(uStack_144,uStack_144);
                uVar3 = extraout_s1_23;
                if (*(uint *)(iVar1 + 0xc) < 3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar3 = extraout_s1_24;
                }
                uVar31 = FloatVectorAdd(unaff_d14,CONCAT44(uVar3,*(undefined4 *)(iVar1 + 0x20)),2);
                fVar20 = (float)UnityEngine.Rect::get_xMax(&uStack_70,0);
                if ((float)uVar31 < fVar20) {
                  uVar3 = UnityEngine.Rect::get_xMax(puVar2,0);
                  iVar1 = param_1[0x1c];
                  puVar12 = (undefined4 *)0x0;
                  unaff_d12 = uVar35;
                  if (iVar1 == 0) goto LAB_000fb384;
                  uVar31 = CONCAT44(uVar3,uVar3);
                  uVar3 = extraout_s1_25;
                  if (*(uint *)(iVar1 + 0xc) < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar3 = extraout_s1_26;
                  }
                  uVar35 = FloatVectorAdd(uVar31,CONCAT44(uVar3,*(undefined4 *)(iVar1 + 0x20)),2);
                }
                uVar3 = UnityEngine.Rect::get_yMin(puVar2,0);
                iVar1 = param_1[0x1c];
                puVar12 = (undefined4 *)0x0;
                unaff_d12 = uVar35;
                if (iVar1 != 0) {
                  unaff_d14 = CONCAT44(uVar3,uVar3);
                  unaff_d13 = CONCAT44(uStack_148,uStack_148);
                  uVar3 = extraout_s1_27;
                  if (*(uint *)(iVar1 + 0xc) < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar3 = extraout_s1_28;
                  }
                  uVar31 = FloatVectorAdd(unaff_d14,CONCAT44(uVar3,*(undefined4 *)(iVar1 + 0x24)),2)
                  ;
                  uStack_138 = unaff_d11;
                  fVar20 = (float)UnityEngine.Rect::get_yMin(&uStack_70,0);
                  if (fVar20 < (float)uVar31) {
                    uVar3 = UnityEngine.Rect::get_yMin(puVar2,0);
                    iVar1 = param_1[0x1c];
                    puVar12 = (undefined4 *)0x0;
                    if (iVar1 == 0) goto LAB_000fb384;
                    uVar31 = CONCAT44(uVar3,uVar3);
                    uVar3 = extraout_s1_29;
                    if (*(uint *)(iVar1 + 0xc) < 3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar3 = extraout_s1_30;
                    }
                    unaff_d13 = FloatVectorAdd(uVar31,CONCAT44(uVar3,*(undefined4 *)(iVar1 + 0x24)),
                                               2);
                  }
                  uVar3 = UnityEngine.Rect::get_xMin(puVar2,0);
                  iVar1 = param_1[0x1c];
                  puVar12 = (undefined4 *)0x0;
                  unaff_d11 = uVar33;
                  if (iVar1 != 0) {
                    unaff_d15 = CONCAT44(uVar3,uVar3);
                    unaff_d14 = CONCAT44(uStack_14c,uStack_14c);
                    uVar3 = extraout_s1_31;
                    if (*(uint *)(iVar1 + 0xc) < 4) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar3 = extraout_s1_32;
                    }
                    uVar31 = FloatVectorAdd(unaff_d15,CONCAT44(uVar3,*(undefined4 *)(iVar1 + 0x28)),
                                            2);
                    uStack_140 = unaff_d13;
                    fVar20 = (float)UnityEngine.Rect::get_xMin(&uStack_70,0);
                    if (fVar20 < (float)uVar31) {
                      uVar3 = UnityEngine.Rect::get_xMin(puVar2,0);
                      iVar1 = param_1[0x1c];
                      puVar12 = (undefined4 *)0x0;
                      if (iVar1 == 0) goto LAB_000fb384;
                      uVar31 = CONCAT44(uVar3,uVar3);
                      uVar3 = extraout_s1_33;
                      if (*(uint *)(iVar1 + 0xc) < 4) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        uVar3 = extraout_s1_34;
                      }
                      unaff_d14 = FloatVectorAdd(uVar31,CONCAT44(uVar3,*(undefined4 *)(iVar1 + 0x28)
                                                                ),2);
                    }
                    uVar3 = UnityEngine.Rect::get_yMin(puVar2,0);
                    iVar1 = param_1[0x1c];
                    puVar12 = (undefined4 *)0x0;
                    unaff_d13 = uVar35;
                    if (iVar1 != 0) {
                      unaff_d15 = CONCAT44(puVar18,puVar18);
                      uVar4 = extraout_s1_35;
                      if (*(uint *)(iVar1 + 0xc) < 4) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        uVar4 = extraout_s1_36;
                      }
                      uVar31 = FloatVectorAdd(CONCAT44(uVar3,uVar3),
                                              CONCAT44(uVar4,*(undefined4 *)(iVar1 + 0x2c)),2);
                      fVar20 = (float)UnityEngine.Rect::get_yMin(&uStack_70,0);
                      unaff_d10 = uVar27;
                      unaff_d12 = uVar34;
                      if (fVar20 < (float)uVar31) {
                        uVar3 = UnityEngine.Rect::get_yMin(puVar2,0);
                        iVar1 = param_1[0x1c];
                        puVar12 = (undefined4 *)0x0;
                        if (iVar1 == 0) goto LAB_000fb384;
                        uVar31 = CONCAT44(uVar3,uVar3);
                        uVar3 = extraout_s1_37;
                        if (*(uint *)(iVar1 + 0xc) < 4) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          uVar3 = extraout_s1_38;
                        }
                        unaff_d15 = FloatVectorAdd(uVar31,CONCAT44(uVar3,*(undefined4 *)
                                                                          (iVar1 + 0x2c)),2);
                      }
                      uVar3 = (undefined4)((ulonglong)uVar27 >> 0x20);
                      unaff_r6 = (float)param_1[10];
                      unaff_d9 = CONCAT44(uVar3,unaff_r6);
                      if (unaff_r6 == 0.0) {
                        iVar1 = param_1[0x18];
                        puVar12 = (undefined4 *)0x0;
                        unaff_r6 = fVar8;
                        if (iVar1 != 0) {
                          if (*(int *)(iVar1 + 0xc) == 0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          uStack_d8 = 0;
                          uStack_d0 = 0;
                          uStack_160 = 0;
                          UnityEngine.Vector3::_ctor(&uStack_d8,(int)uVar27,(int)uVar33,0);
                          uVar27 = uStack_138;
                          *(undefined4 *)(iVar1 + 0x18) = uStack_d0;
                          *(undefined8 *)(iVar1 + 0x10) = uStack_d8;
                          iVar1 = param_1[0x18];
                          puVar12 = (undefined4 *)0x0;
                          if (iVar1 != 0) {
                            if (*(uint *)(iVar1 + 0xc) < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            uStack_e0 = 0;
                            uStack_e4 = 0;
                            uStack_dc = 0;
                            uStack_160 = 0;
                            UnityEngine.Vector3::_ctor(&uStack_e4,(int)uVar34,(int)uVar27,0);
                            *(undefined4 *)(iVar1 + 0x24) = uStack_dc;
                            *(ulonglong *)(iVar1 + 0x1c) = CONCAT44(uStack_e0,uStack_e4);
                            iVar1 = param_1[0x18];
                            puVar12 = (undefined4 *)0x0;
                            uVar31 = uVar27;
                            if (iVar1 != 0) {
                              if (*(uint *)(iVar1 + 0xc) < 3) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              uStack_ec = 0;
                              uStack_f0 = 0;
                              uStack_e8 = 0;
                              uStack_160 = 0;
                              UnityEngine.Vector3::_ctor(&uStack_f0,(int)uVar35,(int)uStack_140,0);
                              *(undefined4 *)(iVar1 + 0x30) = uStack_e8;
                              *(ulonglong *)(iVar1 + 0x28) = CONCAT44(uStack_ec,uStack_f0);
                              iVar1 = param_1[0x18];
                              puVar12 = (undefined4 *)0x0;
                              if (iVar1 != 0) {
                                if (*(uint *)(iVar1 + 0xc) < 4) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                uStack_f8 = 0;
                                uStack_fc = 0;
                                uStack_f4 = 0;
                                uStack_160 = 0;
                                UnityEngine.Vector3::_ctor
                                          (&uStack_fc,(int)unaff_d14,(int)unaff_d15,0);
                                uVar31 = CONCAT44(uStack_f8,uStack_fc);
                                goto LAB_000fb374;
                              }
                            }
                          }
                        }
                      }
                      else {
                        uVar31 = CONCAT44((int)((ulonglong)uVar31 >> 0x20),param_1[7]);
                        uVar4 = UnityEngine.Rect::get_xMin(&uStack_70,0);
                        unaff_d12 = CONCAT44(uVar4,uVar4);
                        uVar4 = UnityEngine.Rect::get_yMax(&uStack_70,0);
                        unaff_d14 = CONCAT44(uVar4,uVar4);
                        unaff_d10 = CONCAT44(uVar3,param_1[8]);
                        puVar16 = (undefined4 *)_sinf(unaff_r6);
                        fVar20 = (float)_cosf(unaff_r6);
                        iVar1 = param_1[0x18];
                        puVar12 = (undefined4 *)0x0;
                        puVar2 = puVar16;
                        if (iVar1 != 0) {
                          uVar27 = FloatVectorSub(uVar31,unaff_d12,2,0x20);
                          unaff_d12 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
                          uVar31 = CONCAT44(fVar20,fVar20);
                          unaff_d9 = CONCAT44(puVar16,puVar16);
                          uVar4 = extraout_s1_39;
                          if (*(int *)(iVar1 + 0xc) == 0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            unaff_d10 = CONCAT44(uVar3,param_1[8]);
                            uVar4 = extraout_s1_40;
                          }
                          uVar33 = FloatVectorMult(unaff_d9,uVar27,2,0x20);
                          uVar34 = FloatVectorMult(uVar31,unaff_d12,2,0x20);
                          uVar35 = FloatVectorMult(unaff_d9,unaff_d12,2,0x20);
                          uVar33 = FloatVectorSub(uVar34,uVar33,2,0x20);
                          uVar35 = FloatVectorSub(CONCAT44(uVar4,-((float)uVar27 * fVar20)),uVar35,2
                                                  ,0x20);
                          uStack_104 = 0;
                          uStack_108 = 0;
                          uVar34 = FloatVectorAdd(uVar33,unaff_d10,2);
                          uStack_100 = 0;
                          uVar33 = FloatVectorAdd(uVar35,CONCAT44(uVar4,param_1[7]),2);
                          uStack_160 = 0;
                          UnityEngine.Vector3::_ctor(&uStack_108,(int)uVar33,(int)uVar34,0);
                          puVar2 = &uStack_70;
                          *(undefined4 *)(iVar1 + 0x18) = uStack_100;
                          *(ulonglong *)(iVar1 + 0x10) = CONCAT44(uStack_104,uStack_108);
                          uVar3 = UnityEngine.Rect::get_xMax(puVar2,0);
                          unaff_d10 = CONCAT44(uVar3,uVar3);
                          uVar4 = (undefined4)((ulonglong)uVar27 >> 0x20);
                          unaff_d11 = CONCAT44(uVar4,param_1[7]);
                          uVar3 = UnityEngine.Rect::get_yMax(puVar2,0);
                          iVar1 = param_1[0x18];
                          uVar27 = CONCAT44(extraout_s1_41,param_1[8]);
                          puVar12 = (undefined4 *)0x0;
                          if (iVar1 != 0) {
                            uVar33 = FloatVectorSub(unaff_d10,unaff_d11,2,0x20);
                            uVar34 = FloatVectorSub(CONCAT44(uVar3,uVar3),uVar27,2,0x20);
                            uVar3 = extraout_s3_03;
                            if (*(uint *)(iVar1 + 0xc) < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar27 = CONCAT44(extraout_s1_42,param_1[8]);
                              uVar3 = extraout_s3_04;
                            }
                            uVar35 = FloatVectorMult(unaff_d9,uVar34,2,0x20);
                            uVar38 = FloatVectorMult(uVar31,uVar33,2,0x20);
                            uVar24 = FloatVectorMult(uVar31,uVar34,2,0x20);
                            uStack_110 = 0;
                            uVar32 = FloatVectorMult(unaff_d9,uVar33,2,0x20);
                            uStack_114 = 0;
                            uStack_10c = 0;
                            uVar34 = FloatVectorSub(uVar38,uVar35,2,0x20);
                            uStack_160 = 0;
                            uVar35 = FloatVectorAdd(uVar32,uVar24,2);
                            uVar34 = FloatVectorAdd(uVar34,CONCAT44(uVar3,param_1[7]),2);
                            uVar27 = FloatVectorAdd(uVar35,uVar27,2);
                            UnityEngine.Vector3::_ctor(&uStack_114,(int)uVar34,(int)uVar27,0);
                            puVar2 = &uStack_70;
                            *(undefined4 *)(iVar1 + 0x24) = uStack_10c;
                            *(ulonglong *)(iVar1 + 0x1c) = CONCAT44(uStack_110,uStack_114);
                            uVar3 = UnityEngine.Rect::get_xMax(puVar2,0);
                            unaff_d12 = CONCAT44(uVar3,uVar3);
                            unaff_d10 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),param_1[7]);
                            unaff_d11 = CONCAT44(uVar4,param_1[8]);
                            uVar3 = UnityEngine.Rect::get_yMin(puVar2,0);
                            iVar1 = param_1[0x18];
                            puVar12 = (undefined4 *)0x0;
                            if (iVar1 != 0) {
                              uVar27 = FloatVectorSub(unaff_d12,unaff_d10,2,0x20);
                              uVar33 = FloatVectorSub(unaff_d11,CONCAT44(uVar3,uVar3),2,0x20);
                              uVar3 = extraout_s3_05;
                              uVar25 = extraout_s1_43;
                              if (*(uint *)(iVar1 + 0xc) < 3) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar3 = extraout_s3_06;
                                uVar25 = extraout_s1_44;
                              }
                              uVar34 = FloatVectorMult(unaff_d9,uVar33,2,0x20);
                              uVar24 = FloatVectorMult(uVar31,uVar27,2,0x20);
                              uVar35 = FloatVectorMult(uVar31,uVar33,2,0x20);
                              uVar38 = FloatVectorMult(unaff_d9,uVar27,2,0x20);
                              uStack_11c = 0;
                              uStack_120 = 0;
                              uVar33 = FloatVectorAdd(uVar24,uVar34,2);
                              uStack_118 = 0;
                              uStack_160 = 0;
                              uVar34 = FloatVectorSub(uVar38,uVar35,2,0x20);
                              uVar33 = FloatVectorAdd(uVar33,CONCAT44(uVar25,param_1[7]),2);
                              uVar34 = FloatVectorAdd(uVar34,CONCAT44(uVar3,param_1[8]),2);
                              UnityEngine.Vector3::_ctor(&uStack_120,(int)uVar33,(int)uVar34,0);
                              puVar2 = &uStack_70;
                              *(undefined4 *)(iVar1 + 0x30) = uStack_118;
                              *(ulonglong *)(iVar1 + 0x28) = CONCAT44(uStack_11c,uStack_120);
                              unaff_d10 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),param_1[7]);
                              uVar3 = UnityEngine.Rect::get_xMin(puVar2,0);
                              unaff_d12 = CONCAT44(uVar3,uVar3);
                              unaff_d11 = CONCAT44(uVar4,param_1[8]);
                              uVar3 = UnityEngine.Rect::get_yMin(puVar2,0);
                              iVar1 = param_1[0x18];
                              puVar12 = (undefined4 *)0x0;
                              if (iVar1 != 0) {
                                uVar27 = FloatVectorSub(unaff_d10,unaff_d12,2,0x20);
                                uVar33 = FloatVectorSub(unaff_d11,CONCAT44(uVar3,uVar3),2,0x20);
                                uVar3 = extraout_s3_07;
                                uVar4 = extraout_s5_05;
                                uVar25 = extraout_s1_45;
                                if (*(uint *)(iVar1 + 0xc) < 4) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar3 = extraout_s3_08;
                                  uVar4 = extraout_s5_06;
                                  uVar25 = extraout_s1_46;
                                }
                                uVar34 = FloatVectorMult(uVar31,uVar27,2,0x20);
                                uVar35 = FloatVectorMult(unaff_d9,uVar33,2,0x20);
                                uVar33 = FloatVectorMult(uVar31,uVar33,2,0x20);
                                uStack_128 = 0;
                                uStack_12c = 0;
                                uStack_124 = 0;
                                uVar31 = FloatVectorSub(uVar35,uVar34,2,0x20);
                                uStack_160 = 0;
                                uVar27 = FloatVectorSub(CONCAT44(uVar25,-((float)uVar27 *
                                                                         (float)puVar16)),uVar33,2,
                                                        0x20);
                                uVar31 = FloatVectorAdd(uVar31,CONCAT44(uVar3,param_1[7]),2);
                                uVar27 = FloatVectorAdd(uVar27,CONCAT44(uVar4,param_1[8]),2);
                                UnityEngine.Vector3::_ctor(&uStack_12c,(int)uVar31,(int)uVar27,0);
                                uVar31 = CONCAT44(uStack_128,uStack_12c);
                                uStack_f4 = uStack_124;
LAB_000fb374:
                                *(undefined4 *)(iVar1 + 0x3c) = uStack_f4;
                                *(undefined8 *)(iVar1 + 0x34) = uVar31;
                                *(undefined1 *)(param_1 + 0x19) = 0;
                                return 0;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_000fb384:
    uVar3 = 0xfb389;
    iVar1 = func_0x00e899f0();
    if (*(char *)(iVar1 + 0x6d) != '\0') {
      uStack_164 = 0xfb389;
      uStack_1d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_1d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_1cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_1d8 = 0;
      uStack_1e4 = 0;
      uStack_1dc = 0;
      uVar3 = *(undefined4 *)(iVar1 + 0x18);
      uVar33 = FloatVectorMult(CONCAT44(extraout_s3_09,*(undefined4 *)(iVar1 + 0x14)),
                               0x3f0000003f000000,2,0x20);
      uVar27 = FloatVectorMult(CONCAT44(extraout_s1_47,uVar3),0x3f0000003f000000,2,0x20);
      uVar33 = FloatVectorSub(CONCAT44(extraout_s5_07,*(undefined4 *)(iVar1 + 0x1c)),uVar33,2,0x20);
      uVar27 = FloatVectorSub(CONCAT44(extraout_s7_04,*(undefined4 *)(iVar1 + 0x20)),uVar27,2,0x20);
      uVar34 = FPToFixed(uVar33,0,0,3,0x20);
      uVar33 = FPToFixed(uVar27,0,0,3,0x20);
      uVar27 = FixedToFP(uVar34,0,0,0,0x20);
      uVar33 = FixedToFP(uVar33,0,0,0,0x20);
      uStack_1c0 = uVar31;
      uStack_1b8 = unaff_d9;
      uStack_1b0 = unaff_d10;
      uStack_1a8 = unaff_d11;
      uStack_1a0 = unaff_d12;
      uStack_198 = unaff_d13;
      uStack_190 = unaff_d14;
      uStack_188 = unaff_d15;
      puStack_180 = puVar18;
      puStack_17c = param_1;
      uStack_178 = unaff_r11;
      puStack_174 = puVar12;
      puStack_170 = puVar2;
      fStack_16c = unaff_r6;
      iStack_168 = (int)register0x00000054 + -8;
      UnityEngine.Rect::_ctor
                (uVar3,&uStack_1d8,(int)uVar27,(int)uVar33,*(undefined4 *)(iVar1 + 0x14),uVar3,0);
      iVar5 = iVar1 + 0x84;
      fVar20 = (float)UnityEngine.Rect::get_xMin(iVar5,0);
      fVar8 = (float)UnityEngine.Rect::get_xMax(&uStack_1d8,0);
      if (fVar20 <= fVar8) {
        fVar20 = (float)UnityEngine.Rect::get_xMax(iVar5,0);
        fVar8 = (float)UnityEngine.Rect::get_xMin(&uStack_1d8,0);
        if (fVar8 <= fVar20) {
          fVar20 = (float)UnityEngine.Rect::get_yMin(iVar5,0);
          fVar8 = (float)UnityEngine.Rect::get_yMax(&uStack_1d8,0);
          if (fVar20 <= fVar8) {
            fVar20 = (float)UnityEngine.Rect::get_yMax(iVar5,0);
            fVar8 = (float)UnityEngine.Rect::get_yMin(&uStack_1d8,0);
            if (fVar8 <= fVar20) {
              UnityEngine.Vector2::get_zero(auStack_224,0,0);
              iVar6 = iVar1 + 0x3c;
              uVar4 = UnityEngine.Rect::get_xMin(iVar6,0);
              uVar25 = UnityEngine.Rect::get_yMax(iVar6,0);
              UnityEngine.Vector2::get_zero(auStack_22c,0,0);
              uVar7 = UnityEngine.Rect::get_xMax(iVar6,0);
              uVar30 = UnityEngine.Rect::get_yMax(iVar6,0);
              UnityEngine.Vector2::get_zero(auStack_234,0,0);
              uVar9 = UnityEngine.Rect::get_xMax(iVar6,0);
              uVar26 = UnityEngine.Rect::get_yMin(iVar6,0);
              UnityEngine.Vector2::get_zero(auStack_23c,0,0);
              uVar28 = UnityEngine.Rect::get_xMin(iVar6,0);
              uVar29 = UnityEngine.Rect::get_yMin(iVar6,0);
              uVar10 = UnityEngine.Rect::get_xMin(iVar5,0);
              iVar6 = *(int *)(iVar1 + 0x70);
              if (iVar6 == 0) goto LAB_000fbe80;
              uVar21 = extraout_s1_48;
              if (*(int *)(iVar6 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar21 = extraout_s1_49;
              }
              uVar31 = FloatVectorAdd(CONCAT44(uVar10,uVar10),
                                      CONCAT44(uVar21,*(undefined4 *)(iVar6 + 0x10)),2);
              uVar10 = UnityEngine.Rect::get_xMin(&uStack_1d8,0);
              uVar31 = FloatVectorSub(uVar31,CONCAT44(uVar10,uVar10),2,0x20);
              uVar31 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar31,2);
              uVar4 = UnityEngine.Rect::get_yMin(iVar5,0);
              iVar6 = *(int *)(iVar1 + 0x70);
              if (iVar6 == 0) goto LAB_000fbe80;
              uVar10 = extraout_s1_50;
              if (*(uint *)(iVar6 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar10 = extraout_s1_51;
              }
              uVar27 = FloatVectorAdd(CONCAT44(uVar4,uVar4),
                                      CONCAT44(uVar10,*(undefined4 *)(iVar6 + 0x2c)),2);
              uVar4 = UnityEngine.Rect::get_yMin(&uStack_1d8,0);
              uVar27 = FloatVectorSub(uVar27,CONCAT44(uVar4,uVar4),2,0x20);
              uVar27 = FloatVectorSub(CONCAT44(uVar25,uVar25),uVar27,2,0x20);
              uVar4 = UnityEngine.Rect::get_xMax(&uStack_1d8,0);
              uVar25 = UnityEngine.Rect::get_xMax(iVar5,0);
              iVar6 = *(int *)(iVar1 + 0x70);
              if (iVar6 == 0) goto LAB_000fbe80;
              uVar10 = extraout_s1_52;
              if (*(uint *)(iVar6 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar10 = extraout_s1_53;
              }
              uVar33 = FloatVectorAdd(CONCAT44(uVar25,uVar25),
                                      CONCAT44(uVar10,*(undefined4 *)(iVar6 + 0x18)),2);
              uVar33 = FloatVectorSub(CONCAT44(uVar4,uVar4),uVar33,2,0x20);
              uVar33 = FloatVectorSub(CONCAT44(uVar7,uVar7),uVar33,2,0x20);
              uVar4 = UnityEngine.Rect::get_yMin(iVar5,0);
              iVar6 = *(int *)(iVar1 + 0x70);
              if (iVar6 == 0) goto LAB_000fbe80;
              uVar25 = extraout_s1_54;
              if (*(uint *)(iVar6 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar25 = extraout_s1_55;
              }
              uVar34 = FloatVectorAdd(CONCAT44(uVar4,uVar4),
                                      CONCAT44(uVar25,*(undefined4 *)(iVar6 + 0x24)),2);
              uVar4 = UnityEngine.Rect::get_yMin(&uStack_1d8,0);
              uVar34 = FloatVectorSub(uVar34,CONCAT44(uVar4,uVar4),2,0x20);
              uVar34 = FloatVectorSub(CONCAT44(uVar30,uVar30),uVar34,2,0x20);
              uVar4 = UnityEngine.Rect::get_xMax(&uStack_1d8,0);
              uVar25 = UnityEngine.Rect::get_xMax(iVar5,0);
              iVar6 = *(int *)(iVar1 + 0x70);
              if (iVar6 == 0) goto LAB_000fbe80;
              uVar7 = extraout_s1_56;
              if (*(uint *)(iVar6 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar7 = extraout_s1_57;
              }
              uVar35 = FloatVectorAdd(CONCAT44(uVar25,uVar25),
                                      CONCAT44(uVar7,*(undefined4 *)(iVar6 + 0x20)),2);
              uVar35 = FloatVectorSub(CONCAT44(uVar4,uVar4),uVar35,2,0x20);
              uVar35 = FloatVectorSub(CONCAT44(uVar9,uVar9),uVar35,2,0x20);
              uVar4 = UnityEngine.Rect::get_yMax(&uStack_1d8,0);
              uVar25 = UnityEngine.Rect::get_yMax(iVar5,0);
              iVar6 = *(int *)(iVar1 + 0x70);
              if (iVar6 == 0) goto LAB_000fbe80;
              uVar7 = extraout_s1_58;
              if (*(uint *)(iVar6 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar7 = extraout_s1_59;
              }
              uVar38 = FloatVectorAdd(CONCAT44(uVar25,uVar25),
                                      CONCAT44(uVar7,*(undefined4 *)(iVar6 + 0x1c)),2);
              uVar38 = FloatVectorSub(CONCAT44(uVar4,uVar4),uVar38,2,0x20);
              uVar38 = FloatVectorAdd(CONCAT44(uVar26,uVar26),uVar38,2);
              uVar4 = UnityEngine.Rect::get_xMin(iVar5,0);
              iVar6 = *(int *)(iVar1 + 0x70);
              if (iVar6 == 0) goto LAB_000fbe80;
              uVar25 = extraout_s1_60;
              if (*(uint *)(iVar6 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar25 = extraout_s1_61;
              }
              uVar24 = FloatVectorAdd(CONCAT44(uVar4,uVar4),
                                      CONCAT44(uVar25,*(undefined4 *)(iVar6 + 0x28)),2);
              uVar4 = UnityEngine.Rect::get_xMin(&uStack_1d8,0);
              uVar24 = FloatVectorSub(uVar24,CONCAT44(uVar4,uVar4),2,0x20);
              uVar24 = FloatVectorAdd(CONCAT44(uVar28,uVar28),uVar24,2);
              uVar4 = UnityEngine.Rect::get_yMax(&uStack_1d8,0);
              uVar25 = UnityEngine.Rect::get_yMax(iVar5,0);
              iVar5 = *(int *)(iVar1 + 0x70);
              if (iVar5 == 0) goto LAB_000fbe80;
              uVar7 = extraout_s1_62;
              if (*(int *)(iVar5 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar7 = extraout_s1_63;
              }
              uVar32 = FloatVectorAdd(CONCAT44(uVar25,uVar25),
                                      CONCAT44(uVar7,*(undefined4 *)(iVar5 + 0x14)),2);
              uVar32 = FloatVectorSub(CONCAT44(uVar4,uVar4),uVar32,2,0x20);
              uVar32 = FloatVectorAdd(CONCAT44(uVar29,uVar29),uVar32,2);
              if (*(char *)(iVar1 + 0x38) == '\0') {
LAB_000fb95a:
                if ((*(int *)(iVar1 + 0x30) == 0) ||
                   (iVar5 = UnityEngine.Material::get_mainTexture(*(int *)(iVar1 + 0x30),0),
                   iVar5 == 0)) goto LAB_000fbe80;
                func_0x00e97d5c(&uStack_1c8,4);
                uVar4 = (*(code *)*puStack_1c4)(uStack_1c8);
                if ((*(int *)(iVar1 + 0x30) == 0) ||
                   (iVar5 = UnityEngine.Material::get_mainTexture(*(int *)(iVar1 + 0x30),0),
                   iVar5 == 0)) goto LAB_000fbe80;
              }
              else {
                iVar6 = Res2DManager::GetInstance();
                if (iVar6 != 0) {
                  iVar5 = *(int *)(iVar6 + 0x34);
                }
                if (iVar6 == 0 || iVar5 == 0) goto LAB_000fbe80;
                uVar14 = *(uint *)(iVar1 + 0x34);
                if (*(uint *)(iVar5 + 0xc) <= uVar14) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar15 = *(int *)(iVar5 + uVar14 * 4 + 0x10);
                iVar6 = 0;
                if (iVar15 != 0) {
                  iVar6 = *(int *)(iVar15 + 0xc);
                }
                if ((iVar15 == 0 || iVar6 == 0) ||
                   (iVar6 = UnityEngine.Material::get_mainTexture(iVar6,0), iVar6 == 0))
                goto LAB_000fbe80;
                func_0x00e97d5c(&uStack_1c8,4);
                uVar4 = (*(code *)*puStack_1c4)(uStack_1c8);
                iVar6 = Res2DManager::GetInstance();
                if (iVar6 != 0) {
                  iVar5 = *(int *)(iVar6 + 0x34);
                }
                if (iVar6 == 0 || iVar5 == 0) goto LAB_000fbe80;
                uVar14 = *(uint *)(iVar1 + 0x34);
                if (*(uint *)(iVar5 + 0xc) <= uVar14) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar6 = *(int *)(iVar5 + uVar14 * 4 + 0x10);
                iVar5 = 0;
                if (iVar6 != 0) {
                  iVar5 = *(int *)(iVar6 + 0xc);
                }
                if (iVar6 == 0 || iVar5 == 0) goto LAB_000fbe80;
                iVar5 = UnityEngine.Material::get_mainTexture(iVar5,0);
                if (iVar5 == 0) {
                  func_0x00e899f0();
                  goto LAB_000fb95a;
                }
              }
              func_0x00e97d5c(&uStack_1c8,5);
              uVar25 = (*(code *)*puStack_1c4)(uStack_1c8);
              uVar22 = FixedToFP(CONCAT44(uVar25,uVar25),0,0,0,0x20);
              iVar5 = *(int *)(iVar1 + 0x68);
              uVar23 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
              uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),1.0 / (float)uVar22);
              uVar23 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),1.0 / (float)uVar23);
              uVar34 = FloatVectorMult(uVar34,uVar22,2,0x20);
              uVar35 = FloatVectorMult(uVar35,uVar23,2,0x20);
              uVar37 = FloatVectorMult(uVar24,uVar23,2,0x20);
              uVar36 = FloatVectorMult(uVar27,uVar22,2,0x20);
              uVar34 = FloatVectorSub(0x3f8000003f800000,uVar34,2,0x20);
              uVar38 = FloatVectorMult(uVar38,uVar22,2,0x20);
              uVar27 = FloatVectorMult(uVar31,uVar23,2,0x20);
              uVar24 = FloatVectorMult(uVar33,uVar23,2,0x20);
              uVar31 = FloatVectorSub(0x3f8000003f800000,uVar36,2,0x20);
              uVar33 = FloatVectorSub(0x3f8000003f800000,uVar38,2,0x20);
              uVar38 = FloatVectorMult(uVar32,uVar22,2,0x20);
              uVar38 = FloatVectorSub(0x3f8000003f800000,uVar38,2,0x20);
              uVar28 = (undefined4)uVar24;
              uVar4 = (undefined4)uVar31;
              uVar25 = (undefined4)uVar27;
              uVar7 = (undefined4)uVar34;
              uVar29 = (undefined4)uVar37;
              uVar9 = (undefined4)uVar33;
              uVar30 = (undefined4)uVar35;
              uVar26 = (undefined4)uVar38;
              if (*(char *)(iVar1 + 0x4c) == '\0') {
                if (*(char *)(iVar1 + 0x4d) == '\0') {
                  if (iVar5 != 0) {
                    if (*(int *)(iVar5 + 0xc) == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uStack_240 = 0;
                    uStack_244 = 0;
                    UnityEngine.Vector2::_ctor(&uStack_244,uVar25,uVar26,0);
                    uVar3 = 0;
                    UnityEngine.Vector2::op_Implicit(&uStack_250,0,uStack_244,uStack_240);
                    *(undefined4 *)(iVar5 + 0x18) = uStack_248;
                    *(undefined8 *)(iVar5 + 0x10) = uStack_250;
                    iVar5 = *(int *)(iVar1 + 0x68);
                    if (iVar5 != 0) {
                      if (*(uint *)(iVar5 + 0xc) < 2) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      uStack_254 = 0;
                      uStack_258 = 0;
                      UnityEngine.Vector2::_ctor(&uStack_258,uVar28,uVar9,0);
                      uVar3 = 0;
                      UnityEngine.Vector2::op_Implicit(&uStack_264,0,uStack_258,uStack_254);
                      *(undefined4 *)(iVar5 + 0x24) = uStack_25c;
                      *(undefined8 *)(iVar5 + 0x1c) = uStack_264;
                      iVar5 = *(int *)(iVar1 + 0x68);
                      if (iVar5 != 0) {
                        if (*(uint *)(iVar5 + 0xc) < 3) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        uStack_268 = 0;
                        uStack_26c = 0;
                        UnityEngine.Vector2::_ctor(&uStack_26c,uVar30,uVar7,0);
                        uVar3 = 0;
                        UnityEngine.Vector2::op_Implicit(&uStack_278,0,uStack_26c,uStack_268);
                        *(undefined4 *)(iVar5 + 0x30) = uStack_270;
                        *(undefined8 *)(iVar5 + 0x28) = uStack_278;
                        iVar5 = *(int *)(iVar1 + 0x68);
                        if (iVar5 != 0) {
                          if (*(uint *)(iVar5 + 0xc) < 4) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          uStack_27c = 0;
                          uStack_280 = 0;
                          UnityEngine.Vector2::_ctor(&uStack_280,uVar29,uVar4,0);
                          UnityEngine.Vector2::op_Implicit(&uStack_28c,0,uStack_280,uStack_27c,0);
                          uStack_374 = uStack_284;
                          uStack_37c = uStack_28c;
                          goto LAB_000fbe70;
                        }
                      }
                    }
                  }
                }
                else if (iVar5 != 0) {
                  if (*(int *)(iVar5 + 0xc) == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uStack_2e0 = 0;
                  uStack_2e4 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_2e4,uVar25,uVar4,0);
                  uVar3 = 0;
                  UnityEngine.Vector2::op_Implicit(&uStack_2f0,0,uStack_2e4,uStack_2e0);
                  *(undefined4 *)(iVar5 + 0x18) = uStack_2e8;
                  *(undefined8 *)(iVar5 + 0x10) = uStack_2f0;
                  iVar5 = *(int *)(iVar1 + 0x68);
                  if (iVar5 != 0) {
                    if (*(uint *)(iVar5 + 0xc) < 2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uStack_2f4 = 0;
                    uStack_2f8 = 0;
                    UnityEngine.Vector2::_ctor(&uStack_2f8,uVar28,uVar7,0);
                    uVar3 = 0;
                    UnityEngine.Vector2::op_Implicit(&uStack_304,0,uStack_2f8,uStack_2f4);
                    *(undefined4 *)(iVar5 + 0x24) = uStack_2fc;
                    *(undefined8 *)(iVar5 + 0x1c) = uStack_304;
                    iVar5 = *(int *)(iVar1 + 0x68);
                    if (iVar5 != 0) {
                      if (*(uint *)(iVar5 + 0xc) < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      uStack_308 = 0;
                      uStack_30c = 0;
                      UnityEngine.Vector2::_ctor(&uStack_30c,uVar30,uVar9,0);
                      uVar3 = 0;
                      UnityEngine.Vector2::op_Implicit(&uStack_318,0,uStack_30c,uStack_308);
                      *(undefined4 *)(iVar5 + 0x30) = uStack_310;
                      *(undefined8 *)(iVar5 + 0x28) = uStack_318;
                      iVar5 = *(int *)(iVar1 + 0x68);
                      if (iVar5 != 0) {
                        if (*(uint *)(iVar5 + 0xc) < 4) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        uStack_31c = 0;
                        uStack_320 = 0;
                        UnityEngine.Vector2::_ctor(&uStack_320,uVar29,uVar26,0);
                        UnityEngine.Vector2::op_Implicit(&uStack_32c,0,uStack_320,uStack_31c,0);
                        uStack_374 = uStack_324;
                        uStack_37c = uStack_32c;
                        goto LAB_000fbe70;
                      }
                    }
                  }
                }
              }
              else if (*(char *)(iVar1 + 0x4d) == '\0') {
                if (iVar5 != 0) {
                  if (*(int *)(iVar5 + 0xc) == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uStack_290 = 0;
                  uStack_294 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_294,uVar28,uVar26,0);
                  uVar3 = 0;
                  UnityEngine.Vector2::op_Implicit(&uStack_2a0,0,uStack_294,uStack_290);
                  *(undefined4 *)(iVar5 + 0x18) = uStack_298;
                  *(undefined8 *)(iVar5 + 0x10) = uStack_2a0;
                  iVar5 = *(int *)(iVar1 + 0x68);
                  if (iVar5 != 0) {
                    if (*(uint *)(iVar5 + 0xc) < 2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uStack_2a4 = 0;
                    uStack_2a8 = 0;
                    UnityEngine.Vector2::_ctor(&uStack_2a8,uVar25,uVar9,0);
                    uVar3 = 0;
                    UnityEngine.Vector2::op_Implicit(&uStack_2b4,0,uStack_2a8,uStack_2a4);
                    *(undefined4 *)(iVar5 + 0x24) = uStack_2ac;
                    *(undefined8 *)(iVar5 + 0x1c) = uStack_2b4;
                    iVar5 = *(int *)(iVar1 + 0x68);
                    if (iVar5 != 0) {
                      if (*(uint *)(iVar5 + 0xc) < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      uStack_2b8 = 0;
                      uStack_2bc = 0;
                      UnityEngine.Vector2::_ctor(&uStack_2bc,uVar29,uVar7,0);
                      uVar3 = 0;
                      UnityEngine.Vector2::op_Implicit(&uStack_2c8,0,uStack_2bc,uStack_2b8);
                      *(undefined4 *)(iVar5 + 0x30) = uStack_2c0;
                      *(undefined8 *)(iVar5 + 0x28) = uStack_2c8;
                      iVar5 = *(int *)(iVar1 + 0x68);
                      if (iVar5 != 0) {
                        if (*(uint *)(iVar5 + 0xc) < 4) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        uStack_2cc = 0;
                        uStack_2d0 = 0;
                        UnityEngine.Vector2::_ctor(&uStack_2d0,uVar30,uVar4,0);
                        UnityEngine.Vector2::op_Implicit(&uStack_2dc,0,uStack_2d0,uStack_2cc,0);
                        uStack_374 = uStack_2d4;
                        uStack_37c = uStack_2dc;
                        goto LAB_000fbe70;
                      }
                    }
                  }
                }
              }
              else if (iVar5 != 0) {
                if (*(int *)(iVar5 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uStack_330 = 0;
                uStack_334 = 0;
                UnityEngine.Vector2::_ctor(&uStack_334,uVar28,uVar4,0);
                uVar3 = 0;
                UnityEngine.Vector2::op_Implicit(&uStack_340,0,uStack_334,uStack_330);
                *(undefined4 *)(iVar5 + 0x18) = uStack_338;
                *(undefined8 *)(iVar5 + 0x10) = uStack_340;
                iVar5 = *(int *)(iVar1 + 0x68);
                if (iVar5 != 0) {
                  if (*(uint *)(iVar5 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uStack_344 = 0;
                  uStack_348 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_348,uVar25,uVar7,0);
                  uVar3 = 0;
                  UnityEngine.Vector2::op_Implicit(&uStack_354,0,uStack_348,uStack_344);
                  *(undefined4 *)(iVar5 + 0x24) = uStack_34c;
                  *(undefined8 *)(iVar5 + 0x1c) = uStack_354;
                  iVar5 = *(int *)(iVar1 + 0x68);
                  if (iVar5 != 0) {
                    if (*(uint *)(iVar5 + 0xc) < 3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uStack_358 = 0;
                    uStack_35c = 0;
                    UnityEngine.Vector2::_ctor(&uStack_35c,uVar29,uVar9,0);
                    uVar3 = 0;
                    UnityEngine.Vector2::op_Implicit(&uStack_368,0,uStack_35c,uStack_358);
                    *(undefined4 *)(iVar5 + 0x30) = uStack_360;
                    *(undefined8 *)(iVar5 + 0x28) = uStack_368;
                    iVar5 = *(int *)(iVar1 + 0x68);
                    if (iVar5 != 0) {
                      if (*(uint *)(iVar5 + 0xc) < 4) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      uStack_36c = 0;
                      uStack_370 = 0;
                      UnityEngine.Vector2::_ctor(&uStack_370,uVar30,uVar26,0);
                      UnityEngine.Vector2::op_Implicit(&uStack_37c,0,uStack_370,uStack_36c,0);
LAB_000fbe70:
                      *(undefined4 *)(iVar5 + 0x3c) = uStack_374;
                      *(undefined8 *)(iVar5 + 0x34) = uStack_37c;
                      *(undefined1 *)(iVar1 + 0x6c) = 0;
                      return 0;
                    }
                  }
                }
              }
              goto LAB_000fbe80;
            }
          }
        }
      }
      iVar5 = *(int *)(iVar1 + 0x68);
      if (iVar5 != 0) {
        iVar6 = iVar5;
        if (*(int *)(iVar5 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar6 = *(int *)(iVar1 + 0x68);
          if (iVar6 == 0) goto LAB_000fbe80;
        }
        iVar15 = iVar6;
        if (*(uint *)(iVar6 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar15 = *(int *)(iVar1 + 0x68);
        }
        if (iVar15 != 0) {
          iVar17 = iVar15;
          if (*(uint *)(iVar15 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar17 = *(int *)(iVar1 + 0x68);
            if (iVar17 == 0) goto LAB_000fbe80;
          }
          if (*(uint *)(iVar17 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_1e8 = 0;
          uStack_1ec = 0;
          UnityEngine.Vector2::_ctor(&uStack_1ec,0,0,0);
          UnityEngine.Vector2::op_Implicit(&uStack_1f8,0,uStack_1ec,uStack_1e8,0);
          *(int *)(iVar17 + 0x3c) = iStack_1f0;
          *(undefined8 *)(iVar17 + 0x34) = uStack_1f8;
          *(int *)(iVar15 + 0x30) = iStack_1f0;
          *(undefined8 *)(iVar15 + 0x28) = uStack_1f8;
          *(int *)(iVar6 + 0x24) = iStack_1f0;
          *(undefined8 *)(iVar6 + 0x1c) = uStack_1f8;
          *(int *)(iVar5 + 0x18) = iStack_1f0;
          *(undefined8 *)(iVar5 + 0x10) = uStack_1f8;
          *(undefined1 *)(iVar1 + 100) = 0;
          return iStack_1f0;
        }
      }
LAB_000fbe80:
      uVar31 = func_0x00e899f0();
      iVar1 = (int)uVar31;
      *(int *)(iVar1 + 0x10) = (int)((ulonglong)uVar31 >> 0x20);
      *(undefined4 *)(iVar1 + 0x14) = extraout_r2;
      *(undefined4 *)(iVar1 + 0x18) = extraout_r3;
      *(undefined4 *)(iVar1 + 0x1c) = uVar3;
      return iVar1;
    }
  }
  *(undefined4 *)((int)puVar19 + -4) = uVar3;
  *(int *)((int)puVar19 + -8) = (int)register0x00000054 + -8;
  *(float *)((int)puVar19 + -0xc) = unaff_r6;
  *(undefined4 **)((int)puVar19 + -0x10) = puVar2;
  *(undefined4 **)((int)puVar19 + -0x14) = puVar12;
  *(undefined4 *)((int)puVar19 + -0x18) = unaff_r11;
  *(undefined4 **)((int)puVar19 + -0x1c) = param_1;
  *(undefined4 **)((int)puVar19 + -0x20) = puVar18;
  *(undefined8 *)((int)puVar19 + -0x28) = unaff_d14;
  puVar13 = (undefined8 *)((int)puVar19 + -0x50);
  *puVar13 = uVar31;
  *(undefined8 *)((int)puVar19 + -0x48) = unaff_d9;
  *(undefined8 *)((int)puVar19 + -0x40) = unaff_d10;
  *(undefined8 *)((int)puVar19 + -0x38) = unaff_d11;
  *(undefined8 *)((int)puVar19 + -0x30) = unaff_d12;
  if (*(char *)(iVar1 + 0x38) == '\0') {
LAB_000f6204:
    if ((*(int *)(iVar1 + 0x30) == 0) ||
       (iVar5 = UnityEngine.Material::get_mainTexture(*(int *)(iVar1 + 0x30),0), iVar5 == 0))
    goto LAB_000f6750;
    func_0x00e97d5c((undefined1 *)((int)puVar19 + -0x58),4);
    uVar3 = (*(code *)**(undefined4 **)((int)puVar19 + -0x54))
                      (*(undefined4 *)((int)puVar19 + -0x58));
    if ((*(int *)(iVar1 + 0x30) == 0) ||
       (iVar5 = UnityEngine.Material::get_mainTexture(*(int *)(iVar1 + 0x30),0), iVar5 == 0))
    goto LAB_000f6750;
  }
  else {
    iVar5 = Res2DManager::GetInstance();
    if (iVar5 != 0) {
      puVar13 = *(undefined8 **)(iVar5 + 0x34);
    }
    if (iVar5 == 0 || puVar13 == (undefined8 *)0x0) goto LAB_000f6750;
    uVar14 = *(uint *)(iVar1 + 0x34);
    if (*(uint *)((int)puVar13 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = *(int *)((int)puVar13 + uVar14 * 4 + 0x10);
    iVar5 = 0;
    if (iVar6 != 0) {
      iVar5 = *(int *)(iVar6 + 0xc);
    }
    if ((iVar6 == 0 || iVar5 == 0) ||
       (iVar5 = UnityEngine.Material::get_mainTexture(iVar5,0), iVar5 == 0)) goto LAB_000f6750;
    func_0x00e97d5c((undefined1 *)((int)puVar19 + -0x58),4);
    uVar3 = (*(code *)**(undefined4 **)((int)puVar19 + -0x54))
                      (*(undefined4 *)((int)puVar19 + -0x58));
    iVar5 = Res2DManager::GetInstance();
    if (iVar5 != 0) {
      puVar13 = *(undefined8 **)(iVar5 + 0x34);
    }
    if (iVar5 == 0 || puVar13 == (undefined8 *)0x0) goto LAB_000f6750;
    uVar14 = *(uint *)(iVar1 + 0x34);
    if (*(uint *)((int)puVar13 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = *(int *)((int)puVar13 + uVar14 * 4 + 0x10);
    iVar5 = 0;
    if (iVar6 != 0) {
      iVar5 = *(int *)(iVar6 + 0xc);
    }
    if (iVar6 == 0 || iVar5 == 0) goto LAB_000f6750;
    iVar5 = UnityEngine.Material::get_mainTexture(iVar5,0);
    if (iVar5 == 0) {
      func_0x00e899f0();
      goto LAB_000f6204;
    }
  }
  func_0x00e97d5c((undefined1 *)((int)puVar19 + -0x58),5);
  uVar4 = (*(code *)**(undefined4 **)((int)puVar19 + -0x54))(*(undefined4 *)((int)puVar19 + -0x58));
  iVar5 = iVar1 + 0x3c;
  uVar27 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
  uVar33 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  uVar31 = CONCAT44((int)((ulonglong)uVar31 >> 0x20),1.0 / (float)uVar27);
  uVar27 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),1.0 / (float)uVar33);
  uVar3 = UnityEngine.Rect::get_xMin(iVar5,0);
  uVar4 = UnityEngine.Rect::get_xMax(iVar5,0);
  uVar25 = UnityEngine.Rect::get_yMax(iVar5,0);
  uVar7 = UnityEngine.Rect::get_yMin(iVar5,0);
  uVar35 = FloatVectorMult(uVar31,CONCAT44(uVar25,uVar25),2,0x20);
  iVar5 = *(int *)(iVar1 + 0x68);
  uVar31 = FloatVectorMult(uVar31,CONCAT44(uVar7,uVar7),2,0x20);
  uVar33 = FloatVectorMult(uVar27,CONCAT44(uVar4,uVar4),2,0x20);
  uVar34 = FloatVectorMult(uVar27,CONCAT44(uVar3,uVar3),2,0x20);
  uVar31 = FloatVectorSub(0x3f8000003f800000,uVar31,2,0x20);
  uVar27 = FloatVectorSub(0x3f8000003f800000,uVar35,2,0x20);
  uVar25 = (undefined4)uVar33;
  uVar4 = (undefined4)uVar27;
  uVar7 = (undefined4)uVar34;
  uVar3 = (undefined4)uVar31;
  if (*(char *)(iVar1 + 0x4c) == '\0') {
    if (*(char *)(iVar1 + 0x4d) == '\0') {
      if (iVar5 != 0) {
        if (*(int *)(iVar5 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)((int)puVar19 + -0x5c) = 0;
        *(undefined4 *)((int)puVar19 + -0x60) = 0;
        UnityEngine.Vector2::_ctor((undefined1 *)((int)puVar19 + -0x60),uVar7,uVar3,0);
        *(undefined4 *)((int)puVar19 + -0x1a0) = 0;
        UnityEngine.Vector2::op_Implicit
                  ((undefined1 *)((int)puVar19 + -0x6c),0,*(undefined4 *)((int)puVar19 + -0x60),
                   *(undefined4 *)((int)puVar19 + -0x5c));
        uVar31 = *(undefined8 *)((int)puVar19 + -0x6c);
        *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)((int)puVar19 + -100);
        *(undefined8 *)(iVar5 + 0x10) = uVar31;
        iVar5 = *(int *)(iVar1 + 0x68);
        if (iVar5 != 0) {
          if (*(uint *)(iVar5 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined4 *)((int)puVar19 + -0x70) = 0;
          *(undefined4 *)((int)puVar19 + -0x74) = 0;
          UnityEngine.Vector2::_ctor((undefined1 *)((int)puVar19 + -0x74),uVar25,uVar3,0);
          *(undefined4 *)((int)puVar19 + -0x1a0) = 0;
          UnityEngine.Vector2::op_Implicit
                    ((undefined1 *)((int)puVar19 + -0x80),0,*(undefined4 *)((int)puVar19 + -0x74),
                     *(undefined4 *)((int)puVar19 + -0x70));
          uVar31 = *(undefined8 *)((int)puVar19 + -0x80);
          *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)((int)puVar19 + -0x78);
          *(undefined8 *)(iVar5 + 0x1c) = uVar31;
          iVar5 = *(int *)(iVar1 + 0x68);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined4 *)((int)puVar19 + -0x84) = 0;
            *(undefined4 *)((int)puVar19 + -0x88) = 0;
            UnityEngine.Vector2::_ctor((undefined1 *)((int)puVar19 + -0x88),uVar25,uVar4,0);
            *(undefined4 *)((int)puVar19 + -0x1a0) = 0;
            UnityEngine.Vector2::op_Implicit
                      ((undefined1 *)((int)puVar19 + -0x94),0,*(undefined4 *)((int)puVar19 + -0x88),
                       *(undefined4 *)((int)puVar19 + -0x84));
            uVar31 = *(undefined8 *)((int)puVar19 + -0x94);
            *(undefined4 *)(iVar5 + 0x30) = *(undefined4 *)((int)puVar19 + -0x8c);
            *(undefined8 *)(iVar5 + 0x28) = uVar31;
            iVar5 = *(int *)(iVar1 + 0x68);
            if (iVar5 != 0) {
              if (*(uint *)(iVar5 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined4 *)((int)puVar19 + -0x98) = 0;
              *(undefined4 *)((int)puVar19 + -0x9c) = 0;
              UnityEngine.Vector2::_ctor((undefined1 *)((int)puVar19 + -0x9c),uVar7,uVar4,0);
              *(undefined4 *)((int)puVar19 + -0x1a0) = 0;
              UnityEngine.Vector2::op_Implicit
                        ((undefined1 *)((int)puVar19 + -0xa8),0,
                         *(undefined4 *)((int)puVar19 + -0x9c),*(undefined4 *)((int)puVar19 + -0x98)
                        );
              uVar31 = *(undefined8 *)((int)puVar19 + -0xa8);
              uVar3 = *(undefined4 *)((int)puVar19 + -0xa0);
              goto LAB_000f672a;
            }
          }
        }
      }
    }
    else if (iVar5 != 0) {
      if (*(int *)(iVar5 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)((int)puVar19 + -0xfc) = 0;
      *(undefined4 *)((int)puVar19 + -0x100) = 0;
      UnityEngine.Vector2::_ctor((undefined1 *)((int)puVar19 + -0x100),uVar7,uVar4,0);
      *(undefined4 *)((int)puVar19 + -0x1a0) = 0;
      UnityEngine.Vector2::op_Implicit
                ((undefined1 *)((int)puVar19 + -0x10c),0,*(undefined4 *)((int)puVar19 + -0x100),
                 *(undefined4 *)((int)puVar19 + -0xfc));
      uVar31 = *(undefined8 *)((int)puVar19 + -0x10c);
      *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)((int)puVar19 + -0x104);
      *(undefined8 *)(iVar5 + 0x10) = uVar31;
      iVar5 = *(int *)(iVar1 + 0x68);
      if (iVar5 != 0) {
        if (*(uint *)(iVar5 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)((int)puVar19 + -0x110) = 0;
        *(undefined4 *)((int)puVar19 + -0x114) = 0;
        UnityEngine.Vector2::_ctor((undefined1 *)((int)puVar19 + -0x114),uVar25,uVar4,0);
        *(undefined4 *)((int)puVar19 + -0x1a0) = 0;
        UnityEngine.Vector2::op_Implicit
                  ((undefined1 *)((int)puVar19 + -0x120),0,*(undefined4 *)((int)puVar19 + -0x114),
                   *(undefined4 *)((int)puVar19 + -0x110));
        uVar31 = *(undefined8 *)((int)puVar19 + -0x120);
        *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)((int)puVar19 + -0x118);
        *(undefined8 *)(iVar5 + 0x1c) = uVar31;
        iVar5 = *(int *)(iVar1 + 0x68);
        if (iVar5 != 0) {
          if (*(uint *)(iVar5 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined4 *)((int)puVar19 + -0x124) = 0;
          *(undefined4 *)((int)puVar19 + -0x128) = 0;
          UnityEngine.Vector2::_ctor((undefined1 *)((int)puVar19 + -0x128),uVar25,uVar3,0);
          *(undefined4 *)((int)puVar19 + -0x1a0) = 0;
          UnityEngine.Vector2::op_Implicit
                    ((undefined1 *)((int)puVar19 + -0x134),0,*(undefined4 *)((int)puVar19 + -0x128),
                     *(undefined4 *)((int)puVar19 + -0x124));
          uVar31 = *(undefined8 *)((int)puVar19 + -0x134);
          *(undefined4 *)(iVar5 + 0x30) = *(undefined4 *)((int)puVar19 + -300);
          *(undefined8 *)(iVar5 + 0x28) = uVar31;
          iVar5 = *(int *)(iVar1 + 0x68);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined4 *)((int)puVar19 + -0x138) = 0;
            *(undefined4 *)((int)puVar19 + -0x13c) = 0;
            UnityEngine.Vector2::_ctor((undefined1 *)((int)puVar19 + -0x13c),uVar7,uVar3,0);
            *(undefined4 *)((int)puVar19 + -0x1a0) = 0;
            UnityEngine.Vector2::op_Implicit
                      ((undefined1 *)((int)puVar19 + -0x148),0,
                       *(undefined4 *)((int)puVar19 + -0x13c),*(undefined4 *)((int)puVar19 + -0x138)
                      );
            uVar31 = *(undefined8 *)((int)puVar19 + -0x148);
            uVar3 = *(undefined4 *)((int)puVar19 + -0x140);
            goto LAB_000f672a;
          }
        }
      }
    }
  }
  else if (*(char *)(iVar1 + 0x4d) == '\0') {
    if (iVar5 != 0) {
      if (*(int *)(iVar5 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)((int)puVar19 + -0xac) = 0;
      *(undefined4 *)((int)puVar19 + -0xb0) = 0;
      UnityEngine.Vector2::_ctor((undefined1 *)((int)puVar19 + -0xb0),uVar25,uVar3,0);
      *(undefined4 *)((int)puVar19 + -0x1a0) = 0;
      UnityEngine.Vector2::op_Implicit
                ((undefined1 *)((int)puVar19 + -0xbc),0,*(undefined4 *)((int)puVar19 + -0xb0),
                 *(undefined4 *)((int)puVar19 + -0xac));
      uVar31 = *(undefined8 *)((int)puVar19 + -0xbc);
      *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)((int)puVar19 + -0xb4);
      *(undefined8 *)(iVar5 + 0x10) = uVar31;
      iVar5 = *(int *)(iVar1 + 0x68);
      if (iVar5 != 0) {
        if (*(uint *)(iVar5 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)((int)puVar19 + -0xc0) = 0;
        *(undefined4 *)((int)puVar19 + -0xc4) = 0;
        UnityEngine.Vector2::_ctor((undefined1 *)((int)puVar19 + -0xc4),uVar7,uVar3,0);
        *(undefined4 *)((int)puVar19 + -0x1a0) = 0;
        UnityEngine.Vector2::op_Implicit
                  ((undefined1 *)((int)puVar19 + -0xd0),0,*(undefined4 *)((int)puVar19 + -0xc4),
                   *(undefined4 *)((int)puVar19 + -0xc0));
        uVar31 = *(undefined8 *)((int)puVar19 + -0xd0);
        *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)((int)puVar19 + -200);
        *(undefined8 *)(iVar5 + 0x1c) = uVar31;
        iVar5 = *(int *)(iVar1 + 0x68);
        if (iVar5 != 0) {
          if (*(uint *)(iVar5 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined4 *)((int)puVar19 + -0xd4) = 0;
          *(undefined4 *)((int)puVar19 + -0xd8) = 0;
          UnityEngine.Vector2::_ctor((undefined1 *)((int)puVar19 + -0xd8),uVar7,uVar4,0);
          *(undefined4 *)((int)puVar19 + -0x1a0) = 0;
          UnityEngine.Vector2::op_Implicit
                    ((undefined1 *)((int)puVar19 + -0xe4),0,*(undefined4 *)((int)puVar19 + -0xd8),
                     *(undefined4 *)((int)puVar19 + -0xd4));
          uVar31 = *(undefined8 *)((int)puVar19 + -0xe4);
          *(undefined4 *)(iVar5 + 0x30) = *(undefined4 *)((int)puVar19 + -0xdc);
          *(undefined8 *)(iVar5 + 0x28) = uVar31;
          iVar5 = *(int *)(iVar1 + 0x68);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined4 *)((int)puVar19 + -0xe8) = 0;
            *(undefined4 *)((int)puVar19 + -0xec) = 0;
            UnityEngine.Vector2::_ctor((undefined1 *)((int)puVar19 + -0xec),uVar25,uVar4,0);
            *(undefined4 *)((int)puVar19 + -0x1a0) = 0;
            UnityEngine.Vector2::op_Implicit
                      ((undefined1 *)((int)puVar19 + -0xf8),0,*(undefined4 *)((int)puVar19 + -0xec),
                       *(undefined4 *)((int)puVar19 + -0xe8));
            uVar31 = *(undefined8 *)((int)puVar19 + -0xf8);
            uVar3 = *(undefined4 *)((int)puVar19 + -0xf0);
            goto LAB_000f672a;
          }
        }
      }
    }
  }
  else if (iVar5 != 0) {
    if (*(int *)(iVar5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined4 *)((int)puVar19 + -0x14c) = 0;
    *(undefined4 *)((int)puVar19 + -0x150) = 0;
    UnityEngine.Vector2::_ctor((undefined1 *)((int)puVar19 + -0x150),uVar25,uVar4,0);
    *(undefined4 *)((int)puVar19 + -0x1a0) = 0;
    UnityEngine.Vector2::op_Implicit
              ((undefined1 *)((int)puVar19 + -0x15c),0,*(undefined4 *)((int)puVar19 + -0x150),
               *(undefined4 *)((int)puVar19 + -0x14c));
    uVar31 = *(undefined8 *)((int)puVar19 + -0x15c);
    *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)((int)puVar19 + -0x154);
    *(undefined8 *)(iVar5 + 0x10) = uVar31;
    iVar5 = *(int *)(iVar1 + 0x68);
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)((int)puVar19 + -0x160) = 0;
      *(undefined4 *)((int)puVar19 + -0x164) = 0;
      UnityEngine.Vector2::_ctor((undefined1 *)((int)puVar19 + -0x164),uVar7,uVar4,0);
      *(undefined4 *)((int)puVar19 + -0x1a0) = 0;
      UnityEngine.Vector2::op_Implicit
                ((undefined1 *)((int)puVar19 + -0x170),0,*(undefined4 *)((int)puVar19 + -0x164),
                 *(undefined4 *)((int)puVar19 + -0x160));
      uVar31 = *(undefined8 *)((int)puVar19 + -0x170);
      *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)((int)puVar19 + -0x168);
      *(undefined8 *)(iVar5 + 0x1c) = uVar31;
      iVar5 = *(int *)(iVar1 + 0x68);
      if (iVar5 != 0) {
        if (*(uint *)(iVar5 + 0xc) < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)((int)puVar19 + -0x174) = 0;
        *(undefined4 *)((int)puVar19 + -0x178) = 0;
        UnityEngine.Vector2::_ctor((undefined1 *)((int)puVar19 + -0x178),uVar7,uVar3,0);
        *(undefined4 *)((int)puVar19 + -0x1a0) = 0;
        UnityEngine.Vector2::op_Implicit
                  ((undefined1 *)((int)puVar19 + -0x184),0,*(undefined4 *)((int)puVar19 + -0x178),
                   *(undefined4 *)((int)puVar19 + -0x174));
        uVar31 = *(undefined8 *)((int)puVar19 + -0x184);
        *(undefined4 *)(iVar5 + 0x30) = *(undefined4 *)((int)puVar19 + -0x17c);
        *(undefined8 *)(iVar5 + 0x28) = uVar31;
        iVar5 = *(int *)(iVar1 + 0x68);
        if (iVar5 != 0) {
          if (*(uint *)(iVar5 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined4 *)((int)puVar19 + -0x188) = 0;
          *(undefined4 *)((int)puVar19 + -0x18c) = 0;
          UnityEngine.Vector2::_ctor((undefined1 *)((int)puVar19 + -0x18c),uVar25,uVar3,0);
          *(undefined4 *)((int)puVar19 + -0x1a0) = 0;
          UnityEngine.Vector2::op_Implicit
                    ((undefined1 *)((int)puVar19 + -0x198),0,*(undefined4 *)((int)puVar19 + -0x18c),
                     *(undefined4 *)((int)puVar19 + -0x188));
          uVar3 = *(undefined4 *)((int)puVar19 + -400);
          uVar31 = *(undefined8 *)((int)puVar19 + -0x198);
LAB_000f672a:
          *(undefined4 *)(iVar5 + 0x3c) = uVar3;
          *(undefined8 *)(iVar5 + 0x34) = uVar31;
          *(undefined1 *)(iVar1 + 0x6c) = 0;
          return 0;
        }
      }
    }
  }
LAB_000f6750:
  iVar1 = func_0x00e899f0();
  return *(int *)(iVar1 + 0xc);
}



// void UISpriteX__UpdateClipVertices (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0xf66ac

int UISpriteX::UpdateClipVertices(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float *pfVar13;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  int iVar18;
  float unaff_r6;
  undefined4 *puVar19;
  int iVar20;
  undefined4 *puVar21;
  undefined4 unaff_r11;
  undefined4 uVar22;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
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
  undefined4 extraout_s1_35;
  undefined4 extraout_s1_36;
  undefined4 extraout_s1_37;
  undefined4 extraout_s1_38;
  undefined4 extraout_s1_39;
  undefined4 extraout_s1_40;
  undefined4 extraout_s1_41;
  undefined4 extraout_s1_42;
  undefined4 extraout_s1_43;
  undefined4 extraout_s1_44;
  undefined4 uVar23;
  undefined4 extraout_s1_45;
  undefined4 extraout_s1_46;
  undefined4 extraout_s1_47;
  undefined4 extraout_s1_48;
  undefined4 extraout_s1_49;
  undefined4 extraout_s1_50;
  undefined4 extraout_s1_51;
  undefined4 extraout_s1_52;
  undefined4 extraout_s1_53;
  undefined4 extraout_s1_54;
  undefined4 extraout_s1_55;
  undefined4 extraout_s1_56;
  undefined4 extraout_s1_57;
  undefined4 extraout_s1_58;
  undefined8 in_d1;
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
  undefined8 uVar24;
  undefined8 in_d2;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined8 uVar25;
  undefined8 in_d3;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 extraout_s7_02;
  undefined4 extraout_s7_03;
  undefined8 uVar26;
  undefined4 uVar27;
  undefined8 unaff_d9;
  undefined4 uVar28;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar29;
  undefined8 unaff_d15;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uStack_37c;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined8 uStack_368;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined8 uStack_354;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined8 uStack_340;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined8 uStack_32c;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined8 uStack_318;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined8 uStack_230;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined8 uStack_21c;
  undefined4 uStack_214;
  undefined8 uStack_210;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  int iStack_1f0;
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
  undefined4 *puStack_1c4;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined4 *puStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 *puStack_170;
  float fStack_16c;
  int iStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined8 uStack_138;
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
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_cc [8];
  undefined1 auStack_c4 [8];
  undefined1 auStack_bc [8];
  undefined1 auStack_b4 [44];
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined8 uStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  uVar4 = (undefined4)((ulonglong)in_d1 >> 0x20);
  uVar27 = (undefined4)((ulonglong)in_d3 >> 0x20);
  uVar5 = (undefined4)((ulonglong)in_d2 >> 0x20);
  iVar1 = (int)register0x00000054 + -8;
  if (cRam0141ce04 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar3;
    cRam0141ce04 = '\x01';
    uVar5 = extraout_s5;
    uVar27 = extraout_s7;
    uVar4 = extraout_s3;
  }
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_70 = 0;
  uStack_7c = 0;
  uStack_74 = 0;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127ccd8;
    uVar5 = extraout_s5_00;
    uVar27 = extraout_s7_00;
    uVar4 = extraout_s3_00;
  }
  pfVar13 = *(float **)(iVar3 + 0x50);
  uVar6 = 0x3f800000;
  if (*pfVar13 == 1.0) {
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      pfVar13 = *(float **)(*(int *)PTR_DAT_0127ccd8 + 0x50);
      uVar5 = extraout_s5_01;
      uVar27 = extraout_s7_01;
      uVar6 = extraout_s1;
    }
    uVar4 = 0x3f800000;
    if (pfVar13[1] != 1.0) goto LAB_000fa790;
    puVar15 = (undefined4 *)0x0;
    iVar3 = UnityEngine.Screen::get_width(0,0);
    uVar5 = extraout_s5_02;
    uVar27 = extraout_s7_02;
    uVar6 = extraout_s1_00;
    uVar4 = extraout_s3_01;
    if (iVar3 == 0x470) goto LAB_000fa790;
    uVar27 = *(undefined4 *)(param_1 + 0x14);
    uVar33 = CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x18));
    uVar29 = FloatVectorMult(CONCAT44(extraout_s3_01,uVar27),0x3f0000003f000000,2,0x20);
    uVar30 = FloatVectorMult(uVar33,0x3f0000003f000000,2,0x20);
    uVar29 = FloatVectorSub(CONCAT44(extraout_s5_02,*(undefined4 *)(param_1 + 0x1c)),uVar29,2,0x20);
    uVar30 = FloatVectorSub(CONCAT44(extraout_s7_02,*(undefined4 *)(param_1 + 0x20)),uVar30,2,0x20);
    uVar31 = FPToFixed(uVar29,0,0,3,0x20);
    uVar29 = FPToFixed(uVar30,0,0,3,0x20);
    uVar30 = FixedToFP(uVar31,0,0,0,0x20);
    uVar29 = FixedToFP(uVar29,0,0,0,0x20);
    uVar4 = (undefined4)uVar30;
    uVar5 = (undefined4)uVar29;
  }
  else {
LAB_000fa790:
    uVar22 = *(undefined4 *)(param_1 + 0x14);
    uStack_160 = *(undefined4 *)(param_1 + 0x18);
    uVar33 = FloatVectorMult(CONCAT44(uVar6,uVar22),0x3f0000003f000000,2,0x20);
    uVar30 = FloatVectorMult(CONCAT44(uVar4,uStack_160),0x3f0000003f000000,2,0x20);
    uStack_15c = 0;
    uVar33 = FloatVectorSub(CONCAT44(uVar5,*(undefined4 *)(param_1 + 0x1c)),uVar33,2,0x20);
    uVar30 = FloatVectorSub(CONCAT44(uVar27,*(undefined4 *)(param_1 + 0x20)),uVar30,2,0x20);
    UnityEngine.Rect::_ctor(uVar22,&uStack_70,(int)uVar33,(int)uVar30,uVar22);
    puVar15 = (undefined4 *)PTR_DAT_0127ccd8;
    iVar3 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *puVar15;
    }
    uVar9 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
    uVar27 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 8);
    uVar28 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0xc);
    uVar4 = UnityEngine.Screen::get_width(0,0);
    uVar5 = UnityEngine.Rect::get_xMin(&uStack_70,0);
    uVar29 = FloatVectorMult(CONCAT44(uVar9,uVar27),0x3f0000003f000000,2,0x20);
    uVar22 = **(undefined4 **)(*puVar15 + 0x50);
    uVar27 = UnityEngine.Screen::get_width(0,0);
    uVar6 = UnityEngine.Rect::get_xMax(&uStack_70,0);
    uVar30 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
    uVar33 = FloatVectorSub(CONCAT44(uVar5,uVar5),uVar29,2,0x20);
    unaff_d10 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar28),
                                0x3f0000003f000000,2,0x20);
    unaff_d12 = FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
    uVar28 = **(undefined4 **)(*puVar15 + 0x50);
    uVar30 = FixedToFP(CONCAT44(uVar27,uVar27),0,0,0,0x20);
    uVar29 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar29,2,0x20);
    uVar4 = UnityEngine.Screen::get_height(0,0);
    uVar5 = UnityEngine.Rect::get_yMin(&uStack_70,0);
    uVar31 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
    uVar34 = FloatVectorSub(CONCAT44(uVar5,uVar5),unaff_d10,2,0x20);
    unaff_d9 = FloatVectorMult(uVar33,CONCAT44(uVar9,uVar22),2,0x20);
    unaff_d11 = FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
    unaff_d14 = FloatVectorMult(uVar29,CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),uVar28),2,0x20);
    unaff_d13 = FloatVectorMult(uVar31,0x3f0000003f000000,2,0x20);
    unaff_d15 = FloatVectorMult(uVar34,CONCAT44(extraout_s1_01,
                                                *(undefined4 *)(*(int *)(*puVar15 + 0x50) + 4)),2,
                                0x20);
    unaff_r6 = (float)UnityEngine.Screen::get_height(0,0);
    uVar4 = UnityEngine.Rect::get_yMax(&uStack_70,0);
    uVar33 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
    uVar34 = FloatVectorSub(CONCAT44(uVar4,uVar4),unaff_d10,2,0x20);
    uVar30 = FloatVectorAdd(unaff_d12,unaff_d9,2);
    uVar31 = FloatVectorAdd(unaff_d11,unaff_d14,2);
    uVar29 = FloatVectorMult(uVar33,0x3f0000003f000000,2,0x20);
    uVar33 = FloatVectorAdd(unaff_d13,unaff_d15,2);
    uVar34 = FloatVectorMult(uVar34,CONCAT44(extraout_s5_03,
                                             *(undefined4 *)(*(int *)(*puVar15 + 0x50) + 4)),2,0x20)
    ;
    uVar29 = FloatVectorAdd(uVar29,uVar34,2);
    if (*(char *)(param_1 + 0x24) == '\0') {
      uVar31 = FloatVectorSub(uVar31,uVar30,2,0x20);
      uVar5 = (undefined4)uVar33;
      uVar4 = (undefined4)uVar30;
      uVar33 = FloatVectorSub(uVar29,uVar33,2,0x20);
      uVar27 = (undefined4)uVar31;
    }
    else {
      uVar31 = FloatVectorSub(uVar31,uVar30,2,0x20);
      uVar30 = FPToFixed(uVar30,0,0,3,0x20);
      uVar37 = FPToFixed(uVar33,0,0,3,0x20);
      uVar29 = FloatVectorSub(uVar29,uVar33,2,0x20);
      uVar34 = FPToFixed(uVar31,0,0,3,0x20);
      uVar33 = FixedToFP(uVar30,0,0,0,0x20);
      uVar30 = FixedToFP(uVar37,0,0,0,0x20);
      uVar31 = FPToFixed(uVar29,0,0,3,0x20);
      uVar29 = FixedToFP(uVar34,0,0,0,0x20);
      uVar4 = (undefined4)uVar33;
      uVar5 = (undefined4)uVar30;
      uVar33 = FixedToFP(uVar31,0,0,0,0x20);
      uVar27 = (undefined4)uVar29;
    }
  }
  uStack_15c = 0;
  uStack_160 = (undefined4)uVar33;
  UnityEngine.Rect::_ctor(uStack_160,&uStack_70,uVar4,uVar5,uVar27);
  puVar17 = (undefined4 *)(param_1 + 0x74);
  fVar7 = (float)UnityEngine.Rect::get_xMin(puVar17,0);
  uVar33 = CONCAT44(fVar7,fVar7);
  fVar8 = (float)UnityEngine.Rect::get_xMax(&uStack_70,0);
  if (fVar8 < fVar7) {
LAB_000faa1e:
    puVar21 = *(undefined4 **)(param_1 + 0x60);
    if (puVar21 != (undefined4 *)0x0) {
      puVar15 = puVar21;
      if (puVar21[3] == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        puVar15 = *(undefined4 **)(param_1 + 0x60);
        if (puVar15 == (undefined4 *)0x0) goto LAB_000fb384;
      }
      puVar17 = puVar15;
      if ((uint)puVar15[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
        puVar17 = *(undefined4 **)(param_1 + 0x60);
      }
      if (puVar17 != (undefined4 *)0x0) {
        puVar19 = puVar17;
        if (2 < (uint)puVar17[3]) {
LAB_000faa78:
          if ((uint)puVar19[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_84 = 0;
          uStack_88 = 0;
          iStack_80 = 0;
          uStack_160 = 0;
          UnityEngine.Vector3::_ctor(&uStack_88,0xbf800000,0xbf800000,0);
          uVar33 = CONCAT44(uStack_84,uStack_88);
          puVar19[0xf] = iStack_80;
          *(ulonglong *)(puVar19 + 0xd) = CONCAT44(uStack_84,uStack_88);
          puVar17[0xc] = iStack_80;
          *(undefined8 *)(puVar17 + 10) = uVar33;
          puVar15[9] = iStack_80;
          *(undefined8 *)(puVar15 + 7) = uVar33;
          puVar21[6] = iStack_80;
          *(undefined8 *)(puVar21 + 4) = uVar33;
          *(undefined1 *)(param_1 + 100) = 0;
          return iStack_80;
        }
        func_0x00e89b48();
        func_0x00e89944();
        puVar19 = *(undefined4 **)(param_1 + 0x60);
        unaff_r6 = 0.0;
        if (puVar19 != (undefined4 *)0x0) goto LAB_000faa78;
      }
    }
  }
  else {
    fVar7 = (float)UnityEngine.Rect::get_xMax(puVar17,0);
    uVar33 = CONCAT44(fVar7,fVar7);
    fVar8 = (float)UnityEngine.Rect::get_xMin(&uStack_70,0);
    if (fVar7 < fVar8) goto LAB_000faa1e;
    fVar7 = (float)UnityEngine.Rect::get_yMin(puVar17,0);
    uVar33 = CONCAT44(fVar7,fVar7);
    fVar8 = (float)UnityEngine.Rect::get_yMax(&uStack_70,0);
    if (fVar8 < fVar7) goto LAB_000faa1e;
    fVar7 = (float)UnityEngine.Rect::get_yMax(puVar17,0);
    uVar33 = CONCAT44(fVar7,fVar7);
    fVar8 = (float)UnityEngine.Rect::get_yMin(&uStack_70,0);
    if (fVar7 < fVar8) goto LAB_000faa1e;
    fVar7 = (float)UnityEngine.Rect::get_xMin(puVar17,0);
    fVar8 = (float)UnityEngine.Rect::get_xMin(&uStack_70,0);
    if (fVar8 < fVar7) {
      uVar4 = UnityEngine.Rect::get_xMin(puVar17,0);
      UnityEngine.Rect::set_xMin(&uStack_70,uVar4,0);
    }
    fVar7 = (float)UnityEngine.Rect::get_xMax(puVar17,0);
    fVar8 = (float)UnityEngine.Rect::get_xMax(&uStack_70,0);
    if (fVar7 < fVar8) {
      uVar4 = UnityEngine.Rect::get_xMax(puVar17,0);
      UnityEngine.Rect::set_xMax(&uStack_70,uVar4,0);
    }
    fVar7 = (float)UnityEngine.Rect::get_yMin(puVar17,0);
    fVar8 = (float)UnityEngine.Rect::get_yMin(&uStack_70,0);
    if (fVar8 < fVar7) {
      uVar4 = UnityEngine.Rect::get_yMin(puVar17,0);
      UnityEngine.Rect::set_yMin(&uStack_70,uVar4,0);
    }
    fVar7 = (float)UnityEngine.Rect::get_yMax(puVar17,0);
    fVar8 = (float)UnityEngine.Rect::get_yMax(&uStack_70,0);
    if (fVar7 < fVar8) {
      uVar4 = UnityEngine.Rect::get_yMax(puVar17,0);
      UnityEngine.Rect::set_yMax(&uStack_70,uVar4,0);
    }
    UnityEngine.Vector2::get_zero(auStack_b4,0,0);
    fVar8 = (float)UnityEngine.Rect::get_xMin(&uStack_70,0);
    unaff_r11 = UnityEngine.Rect::get_yMax(&uStack_70,0);
    UnityEngine.Vector2::get_zero(auStack_bc,0,0);
    uVar4 = UnityEngine.Rect::get_xMax(&uStack_70,0);
    uStack_138 = CONCAT44(uStack_138._4_4_,uVar4);
    uVar4 = UnityEngine.Rect::get_yMax(&uStack_70,0);
    uStack_140 = CONCAT44(uStack_140._4_4_,uVar4);
    UnityEngine.Vector2::get_zero(auStack_c4,0,0);
    uStack_144 = UnityEngine.Rect::get_xMax(&uStack_70,0);
    uStack_148 = UnityEngine.Rect::get_yMin(&uStack_70,0);
    UnityEngine.Vector2::get_zero(auStack_cc,0,0);
    uStack_14c = UnityEngine.Rect::get_xMin(&uStack_70,0);
    puVar21 = (undefined4 *)UnityEngine.Rect::get_yMin(&uStack_70,0);
    uVar4 = UnityEngine.Rect::get_xMin(puVar17,0);
    iVar3 = *(int *)(param_1 + 0x70);
    puVar15 = (undefined4 *)0x0;
    unaff_r6 = fVar8;
    uVar33 = CONCAT44(fVar7,fVar7);
    if (iVar3 != 0) {
      unaff_d10 = CONCAT44(uVar4,uVar4);
      uVar30 = CONCAT44(fVar8,fVar8);
      uVar4 = extraout_s1_02;
      if (*(int *)(iVar3 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar4 = extraout_s1_03;
      }
      uVar33 = FloatVectorAdd(unaff_d10,CONCAT44(uVar4,*(undefined4 *)(iVar3 + 0x10)),2);
      fVar7 = (float)UnityEngine.Rect::get_xMin(&uStack_70,0);
      if (fVar7 < (float)uVar33) {
        uVar4 = UnityEngine.Rect::get_xMin(puVar17,0);
        iVar3 = *(int *)(param_1 + 0x70);
        puVar15 = (undefined4 *)0x0;
        unaff_d9 = uVar30;
        if (iVar3 == 0) goto LAB_000fb384;
        uVar33 = CONCAT44(uVar4,uVar4);
        uVar4 = extraout_s1_04;
        if (*(int *)(iVar3 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = extraout_s1_05;
        }
        uVar30 = FloatVectorAdd(uVar33,CONCAT44(uVar4,*(undefined4 *)(iVar3 + 0x10)),2);
      }
      uVar4 = UnityEngine.Rect::get_yMax(puVar17,0);
      iVar3 = *(int *)(param_1 + 0x70);
      puVar15 = (undefined4 *)0x0;
      unaff_d9 = uVar30;
      if (iVar3 != 0) {
        unaff_d10 = CONCAT44(uVar4,uVar4);
        uVar29 = CONCAT44(unaff_r11,unaff_r11);
        uVar4 = extraout_s1_06;
        if (*(int *)(iVar3 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = extraout_s1_07;
        }
        uVar33 = FloatVectorAdd(unaff_d10,CONCAT44(uVar4,*(undefined4 *)(iVar3 + 0x14)),2);
        fVar7 = (float)UnityEngine.Rect::get_yMax(&uStack_70,0);
        if ((float)uVar33 < fVar7) {
          uVar4 = UnityEngine.Rect::get_yMax(puVar17,0);
          iVar3 = *(int *)(param_1 + 0x70);
          puVar15 = (undefined4 *)0x0;
          unaff_d15 = uVar29;
          if (iVar3 == 0) goto LAB_000fb384;
          uVar33 = CONCAT44(uVar4,uVar4);
          uVar4 = extraout_s1_08;
          if (*(int *)(iVar3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar4 = extraout_s1_09;
          }
          uVar29 = FloatVectorAdd(uVar33,CONCAT44(uVar4,*(undefined4 *)(iVar3 + 0x14)),2);
        }
        uVar4 = UnityEngine.Rect::get_xMax(puVar17,0);
        iVar3 = *(int *)(param_1 + 0x70);
        puVar15 = (undefined4 *)0x0;
        unaff_d15 = uVar29;
        if (iVar3 != 0) {
          unaff_d12 = CONCAT44(uVar4,uVar4);
          uVar31 = CONCAT44((undefined4)uStack_138,(undefined4)uStack_138);
          uVar4 = extraout_s1_10;
          if (*(uint *)(iVar3 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar4 = extraout_s1_11;
          }
          uVar33 = FloatVectorAdd(unaff_d12,CONCAT44(uVar4,*(undefined4 *)(iVar3 + 0x18)),2);
          fVar7 = (float)UnityEngine.Rect::get_xMax(&uStack_70,0);
          if ((float)uVar33 < fVar7) {
            uVar4 = UnityEngine.Rect::get_xMax(puVar17,0);
            iVar3 = *(int *)(param_1 + 0x70);
            puVar15 = (undefined4 *)0x0;
            unaff_d10 = uVar31;
            if (iVar3 == 0) goto LAB_000fb384;
            uVar33 = CONCAT44(uVar4,uVar4);
            uVar4 = extraout_s1_12;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar4 = extraout_s1_13;
            }
            uVar31 = FloatVectorAdd(uVar33,CONCAT44(uVar4,*(undefined4 *)(iVar3 + 0x18)),2);
          }
          uVar4 = UnityEngine.Rect::get_yMax(puVar17,0);
          iVar3 = *(int *)(param_1 + 0x70);
          puVar15 = (undefined4 *)0x0;
          unaff_d10 = uVar31;
          if (iVar3 != 0) {
            unaff_d12 = CONCAT44(uVar4,uVar4);
            unaff_d11 = CONCAT44((undefined4)uStack_140,(undefined4)uStack_140);
            uVar4 = extraout_s1_14;
            if (*(uint *)(iVar3 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar4 = extraout_s1_15;
            }
            uVar33 = FloatVectorAdd(unaff_d12,CONCAT44(uVar4,*(undefined4 *)(iVar3 + 0x1c)),2);
            fVar7 = (float)UnityEngine.Rect::get_yMax(&uStack_70,0);
            if ((float)uVar33 < fVar7) {
              uVar4 = UnityEngine.Rect::get_yMax(puVar17,0);
              iVar3 = *(int *)(param_1 + 0x70);
              puVar15 = (undefined4 *)0x0;
              if (iVar3 == 0) goto LAB_000fb384;
              uVar33 = CONCAT44(uVar4,uVar4);
              uVar4 = extraout_s1_16;
              if (*(uint *)(iVar3 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar4 = extraout_s1_17;
              }
              unaff_d11 = FloatVectorAdd(uVar33,CONCAT44(uVar4,*(undefined4 *)(iVar3 + 0x1c)),2);
            }
            uVar4 = UnityEngine.Rect::get_xMax(puVar17,0);
            iVar3 = *(int *)(param_1 + 0x70);
            puVar15 = (undefined4 *)0x0;
            if (iVar3 != 0) {
              unaff_d14 = CONCAT44(uVar4,uVar4);
              uVar34 = CONCAT44(uStack_144,uStack_144);
              uVar4 = extraout_s1_18;
              if (*(uint *)(iVar3 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar4 = extraout_s1_19;
              }
              uVar33 = FloatVectorAdd(unaff_d14,CONCAT44(uVar4,*(undefined4 *)(iVar3 + 0x20)),2);
              fVar7 = (float)UnityEngine.Rect::get_xMax(&uStack_70,0);
              if ((float)uVar33 < fVar7) {
                uVar4 = UnityEngine.Rect::get_xMax(puVar17,0);
                iVar3 = *(int *)(param_1 + 0x70);
                puVar15 = (undefined4 *)0x0;
                unaff_d12 = uVar34;
                if (iVar3 == 0) goto LAB_000fb384;
                uVar33 = CONCAT44(uVar4,uVar4);
                uVar4 = extraout_s1_20;
                if (*(uint *)(iVar3 + 0xc) < 3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar4 = extraout_s1_21;
                }
                uVar34 = FloatVectorAdd(uVar33,CONCAT44(uVar4,*(undefined4 *)(iVar3 + 0x20)),2);
              }
              uVar4 = UnityEngine.Rect::get_yMin(puVar17,0);
              iVar3 = *(int *)(param_1 + 0x70);
              puVar15 = (undefined4 *)0x0;
              unaff_d12 = uVar34;
              if (iVar3 != 0) {
                unaff_d14 = CONCAT44(uVar4,uVar4);
                unaff_d13 = CONCAT44(uStack_148,uStack_148);
                uVar4 = extraout_s1_22;
                if (*(uint *)(iVar3 + 0xc) < 3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar4 = extraout_s1_23;
                }
                uVar33 = FloatVectorAdd(unaff_d14,CONCAT44(uVar4,*(undefined4 *)(iVar3 + 0x24)),2);
                uStack_138 = unaff_d11;
                fVar7 = (float)UnityEngine.Rect::get_yMin(&uStack_70,0);
                if (fVar7 < (float)uVar33) {
                  uVar4 = UnityEngine.Rect::get_yMin(puVar17,0);
                  iVar3 = *(int *)(param_1 + 0x70);
                  puVar15 = (undefined4 *)0x0;
                  if (iVar3 == 0) goto LAB_000fb384;
                  uVar33 = CONCAT44(uVar4,uVar4);
                  uVar4 = extraout_s1_24;
                  if (*(uint *)(iVar3 + 0xc) < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar4 = extraout_s1_25;
                  }
                  unaff_d13 = FloatVectorAdd(uVar33,CONCAT44(uVar4,*(undefined4 *)(iVar3 + 0x24)),2)
                  ;
                }
                uVar4 = UnityEngine.Rect::get_xMin(puVar17,0);
                iVar3 = *(int *)(param_1 + 0x70);
                puVar15 = (undefined4 *)0x0;
                unaff_d11 = uVar29;
                if (iVar3 != 0) {
                  unaff_d15 = CONCAT44(uVar4,uVar4);
                  unaff_d14 = CONCAT44(uStack_14c,uStack_14c);
                  uVar4 = extraout_s1_26;
                  if (*(uint *)(iVar3 + 0xc) < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar4 = extraout_s1_27;
                  }
                  uVar33 = FloatVectorAdd(unaff_d15,CONCAT44(uVar4,*(undefined4 *)(iVar3 + 0x28)),2)
                  ;
                  uStack_140 = unaff_d13;
                  fVar7 = (float)UnityEngine.Rect::get_xMin(&uStack_70,0);
                  if (fVar7 < (float)uVar33) {
                    uVar4 = UnityEngine.Rect::get_xMin(puVar17,0);
                    iVar3 = *(int *)(param_1 + 0x70);
                    puVar15 = (undefined4 *)0x0;
                    if (iVar3 == 0) goto LAB_000fb384;
                    uVar33 = CONCAT44(uVar4,uVar4);
                    uVar4 = extraout_s1_28;
                    if (*(uint *)(iVar3 + 0xc) < 4) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar4 = extraout_s1_29;
                    }
                    unaff_d14 = FloatVectorAdd(uVar33,CONCAT44(uVar4,*(undefined4 *)(iVar3 + 0x28)),
                                               2);
                  }
                  uVar4 = UnityEngine.Rect::get_yMin(puVar17,0);
                  iVar3 = *(int *)(param_1 + 0x70);
                  puVar15 = (undefined4 *)0x0;
                  unaff_d13 = uVar34;
                  if (iVar3 != 0) {
                    unaff_d15 = CONCAT44(puVar21,puVar21);
                    uVar5 = extraout_s1_30;
                    if (*(uint *)(iVar3 + 0xc) < 4) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar5 = extraout_s1_31;
                    }
                    uVar33 = FloatVectorAdd(CONCAT44(uVar4,uVar4),
                                            CONCAT44(uVar5,*(undefined4 *)(iVar3 + 0x2c)),2);
                    fVar7 = (float)UnityEngine.Rect::get_yMin(&uStack_70,0);
                    unaff_d10 = uVar30;
                    unaff_d12 = uVar31;
                    if (fVar7 < (float)uVar33) {
                      uVar4 = UnityEngine.Rect::get_yMin(puVar17,0);
                      iVar3 = *(int *)(param_1 + 0x70);
                      puVar15 = (undefined4 *)0x0;
                      if (iVar3 == 0) goto LAB_000fb384;
                      uVar33 = CONCAT44(uVar4,uVar4);
                      uVar4 = extraout_s1_32;
                      if (*(uint *)(iVar3 + 0xc) < 4) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        uVar4 = extraout_s1_33;
                      }
                      unaff_d15 = FloatVectorAdd(uVar33,CONCAT44(uVar4,*(undefined4 *)(iVar3 + 0x2c)
                                                                ),2);
                    }
                    uVar4 = (undefined4)((ulonglong)uVar30 >> 0x20);
                    unaff_r6 = *(float *)(param_1 + 0x28);
                    unaff_d9 = CONCAT44(uVar4,unaff_r6);
                    if (unaff_r6 == 0.0) {
                      iVar3 = *(int *)(param_1 + 0x60);
                      puVar15 = (undefined4 *)0x0;
                      unaff_r6 = fVar8;
                      if (iVar3 != 0) {
                        if (*(int *)(iVar3 + 0xc) == 0) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        uStack_d4 = 0;
                        uStack_d8 = 0;
                        uStack_d0 = 0;
                        uStack_160 = 0;
                        UnityEngine.Vector3::_ctor(&uStack_d8,(int)uVar30,(int)uVar29,0);
                        uVar30 = uStack_138;
                        *(undefined4 *)(iVar3 + 0x18) = uStack_d0;
                        *(ulonglong *)(iVar3 + 0x10) = CONCAT44(uStack_d4,uStack_d8);
                        iVar3 = *(int *)(param_1 + 0x60);
                        puVar15 = (undefined4 *)0x0;
                        if (iVar3 != 0) {
                          if (*(uint *)(iVar3 + 0xc) < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          uStack_e0 = 0;
                          uStack_e4 = 0;
                          uStack_dc = 0;
                          uStack_160 = 0;
                          UnityEngine.Vector3::_ctor(&uStack_e4,(int)uVar31,(int)uVar30,0);
                          *(undefined4 *)(iVar3 + 0x24) = uStack_dc;
                          *(ulonglong *)(iVar3 + 0x1c) = CONCAT44(uStack_e0,uStack_e4);
                          iVar3 = *(int *)(param_1 + 0x60);
                          puVar15 = (undefined4 *)0x0;
                          uVar33 = uVar30;
                          if (iVar3 != 0) {
                            if (*(uint *)(iVar3 + 0xc) < 3) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            uStack_ec = 0;
                            uStack_f0 = 0;
                            uStack_e8 = 0;
                            uStack_160 = 0;
                            UnityEngine.Vector3::_ctor(&uStack_f0,(int)uVar34,(int)uStack_140,0);
                            *(undefined4 *)(iVar3 + 0x30) = uStack_e8;
                            *(ulonglong *)(iVar3 + 0x28) = CONCAT44(uStack_ec,uStack_f0);
                            iVar3 = *(int *)(param_1 + 0x60);
                            puVar15 = (undefined4 *)0x0;
                            if (iVar3 != 0) {
                              if (*(uint *)(iVar3 + 0xc) < 4) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              uStack_f8 = 0;
                              uStack_fc = 0;
                              uStack_f4 = 0;
                              uStack_160 = 0;
                              UnityEngine.Vector3::_ctor(&uStack_fc,(int)unaff_d14,(int)unaff_d15,0)
                              ;
                              uVar33 = CONCAT44(uStack_f8,uStack_fc);
                              goto LAB_000fb374;
                            }
                          }
                        }
                      }
                    }
                    else {
                      uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),
                                        *(undefined4 *)(param_1 + 0x1c));
                      uVar5 = UnityEngine.Rect::get_xMin(&uStack_70,0);
                      unaff_d12 = CONCAT44(uVar5,uVar5);
                      uVar5 = UnityEngine.Rect::get_yMax(&uStack_70,0);
                      unaff_d14 = CONCAT44(uVar5,uVar5);
                      unaff_d10 = CONCAT44(uVar4,*(undefined4 *)(param_1 + 0x20));
                      puVar19 = (undefined4 *)_sinf(unaff_r6);
                      fVar7 = (float)_cosf(unaff_r6);
                      iVar3 = *(int *)(param_1 + 0x60);
                      puVar15 = (undefined4 *)0x0;
                      puVar17 = puVar19;
                      if (iVar3 != 0) {
                        uVar30 = FloatVectorSub(uVar33,unaff_d12,2,0x20);
                        unaff_d12 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
                        uVar33 = CONCAT44(fVar7,fVar7);
                        unaff_d9 = CONCAT44(puVar19,puVar19);
                        uVar5 = extraout_s1_34;
                        if (*(int *)(iVar3 + 0xc) == 0) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          unaff_d10 = CONCAT44(uVar4,*(undefined4 *)(param_1 + 0x20));
                          uVar5 = extraout_s1_35;
                        }
                        uVar29 = FloatVectorMult(unaff_d9,uVar30,2,0x20);
                        uVar31 = FloatVectorMult(uVar33,unaff_d12,2,0x20);
                        uVar34 = FloatVectorMult(unaff_d9,unaff_d12,2,0x20);
                        uVar29 = FloatVectorSub(uVar31,uVar29,2,0x20);
                        uVar34 = FloatVectorSub(CONCAT44(uVar5,-((float)uVar30 * fVar7)),uVar34,2,
                                                0x20);
                        uStack_104 = 0;
                        uStack_108 = 0;
                        uVar31 = FloatVectorAdd(uVar29,unaff_d10,2);
                        uStack_100 = 0;
                        uVar29 = FloatVectorAdd(uVar34,CONCAT44(uVar5,*(undefined4 *)
                                                                       (param_1 + 0x1c)),2);
                        uStack_160 = 0;
                        UnityEngine.Vector3::_ctor(&uStack_108,(int)uVar29,(int)uVar31,0);
                        puVar17 = &uStack_70;
                        *(undefined4 *)(iVar3 + 0x18) = uStack_100;
                        *(ulonglong *)(iVar3 + 0x10) = CONCAT44(uStack_104,uStack_108);
                        uVar4 = UnityEngine.Rect::get_xMax(puVar17,0);
                        unaff_d10 = CONCAT44(uVar4,uVar4);
                        uVar5 = (undefined4)((ulonglong)uVar30 >> 0x20);
                        unaff_d11 = CONCAT44(uVar5,*(undefined4 *)(param_1 + 0x1c));
                        uVar4 = UnityEngine.Rect::get_yMax(puVar17,0);
                        iVar3 = *(int *)(param_1 + 0x60);
                        uVar30 = CONCAT44(extraout_s1_36,*(undefined4 *)(param_1 + 0x20));
                        puVar15 = (undefined4 *)0x0;
                        if (iVar3 != 0) {
                          uVar29 = FloatVectorSub(unaff_d10,unaff_d11,2,0x20);
                          uVar31 = FloatVectorSub(CONCAT44(uVar4,uVar4),uVar30,2,0x20);
                          uVar4 = extraout_s3_02;
                          if (*(uint *)(iVar3 + 0xc) < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            uVar30 = CONCAT44(extraout_s1_37,*(undefined4 *)(param_1 + 0x20));
                            uVar4 = extraout_s3_03;
                          }
                          uVar34 = FloatVectorMult(unaff_d9,uVar31,2,0x20);
                          uVar37 = FloatVectorMult(uVar33,uVar29,2,0x20);
                          uVar26 = FloatVectorMult(uVar33,uVar31,2,0x20);
                          uStack_110 = 0;
                          uVar32 = FloatVectorMult(unaff_d9,uVar29,2,0x20);
                          uStack_114 = 0;
                          uStack_10c = 0;
                          uVar31 = FloatVectorSub(uVar37,uVar34,2,0x20);
                          uStack_160 = 0;
                          uVar34 = FloatVectorAdd(uVar32,uVar26,2);
                          uVar31 = FloatVectorAdd(uVar31,CONCAT44(uVar4,*(undefined4 *)
                                                                         (param_1 + 0x1c)),2);
                          uVar30 = FloatVectorAdd(uVar34,uVar30,2);
                          UnityEngine.Vector3::_ctor(&uStack_114,(int)uVar31,(int)uVar30,0);
                          puVar17 = &uStack_70;
                          *(undefined4 *)(iVar3 + 0x24) = uStack_10c;
                          *(ulonglong *)(iVar3 + 0x1c) = CONCAT44(uStack_110,uStack_114);
                          uVar4 = UnityEngine.Rect::get_xMax(puVar17,0);
                          unaff_d12 = CONCAT44(uVar4,uVar4);
                          unaff_d10 = CONCAT44((int)((ulonglong)uVar29 >> 0x20),
                                               *(undefined4 *)(param_1 + 0x1c));
                          unaff_d11 = CONCAT44(uVar5,*(undefined4 *)(param_1 + 0x20));
                          uVar4 = UnityEngine.Rect::get_yMin(puVar17,0);
                          iVar3 = *(int *)(param_1 + 0x60);
                          puVar15 = (undefined4 *)0x0;
                          if (iVar3 != 0) {
                            uVar30 = FloatVectorSub(unaff_d12,unaff_d10,2,0x20);
                            uVar29 = FloatVectorSub(unaff_d11,CONCAT44(uVar4,uVar4),2,0x20);
                            uVar4 = extraout_s3_04;
                            uVar27 = extraout_s1_38;
                            if (*(uint *)(iVar3 + 0xc) < 3) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar4 = extraout_s3_05;
                              uVar27 = extraout_s1_39;
                            }
                            uVar31 = FloatVectorMult(unaff_d9,uVar29,2,0x20);
                            uVar26 = FloatVectorMult(uVar33,uVar30,2,0x20);
                            uVar34 = FloatVectorMult(uVar33,uVar29,2,0x20);
                            uVar37 = FloatVectorMult(unaff_d9,uVar30,2,0x20);
                            uStack_11c = 0;
                            uStack_120 = 0;
                            uVar29 = FloatVectorAdd(uVar26,uVar31,2);
                            uStack_118 = 0;
                            uStack_160 = 0;
                            uVar31 = FloatVectorSub(uVar37,uVar34,2,0x20);
                            uVar29 = FloatVectorAdd(uVar29,CONCAT44(uVar27,*(undefined4 *)
                                                                            (param_1 + 0x1c)),2);
                            uVar31 = FloatVectorAdd(uVar31,CONCAT44(uVar4,*(undefined4 *)
                                                                           (param_1 + 0x20)),2);
                            UnityEngine.Vector3::_ctor(&uStack_120,(int)uVar29,(int)uVar31,0);
                            puVar17 = &uStack_70;
                            *(undefined4 *)(iVar3 + 0x30) = uStack_118;
                            *(ulonglong *)(iVar3 + 0x28) = CONCAT44(uStack_11c,uStack_120);
                            unaff_d10 = CONCAT44((int)((ulonglong)uVar30 >> 0x20),
                                                 *(undefined4 *)(param_1 + 0x1c));
                            uVar4 = UnityEngine.Rect::get_xMin(puVar17,0);
                            unaff_d12 = CONCAT44(uVar4,uVar4);
                            unaff_d11 = CONCAT44(uVar5,*(undefined4 *)(param_1 + 0x20));
                            uVar4 = UnityEngine.Rect::get_yMin(puVar17,0);
                            iVar3 = *(int *)(param_1 + 0x60);
                            puVar15 = (undefined4 *)0x0;
                            if (iVar3 != 0) {
                              uVar30 = FloatVectorSub(unaff_d10,unaff_d12,2,0x20);
                              uVar29 = FloatVectorSub(unaff_d11,CONCAT44(uVar4,uVar4),2,0x20);
                              uVar4 = extraout_s3_06;
                              uVar5 = extraout_s5_04;
                              uVar27 = extraout_s1_40;
                              if (*(uint *)(iVar3 + 0xc) < 4) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar4 = extraout_s3_07;
                                uVar5 = extraout_s5_05;
                                uVar27 = extraout_s1_41;
                              }
                              uVar31 = FloatVectorMult(uVar33,uVar30,2,0x20);
                              uVar34 = FloatVectorMult(unaff_d9,uVar29,2,0x20);
                              uVar29 = FloatVectorMult(uVar33,uVar29,2,0x20);
                              uStack_128 = 0;
                              uStack_12c = 0;
                              uStack_124 = 0;
                              uVar33 = FloatVectorSub(uVar34,uVar31,2,0x20);
                              uStack_160 = 0;
                              uVar30 = FloatVectorSub(CONCAT44(uVar27,-((float)uVar30 *
                                                                       (float)puVar19)),uVar29,2,
                                                      0x20);
                              uVar33 = FloatVectorAdd(uVar33,CONCAT44(uVar4,*(undefined4 *)
                                                                             (param_1 + 0x1c)),2);
                              uVar30 = FloatVectorAdd(uVar30,CONCAT44(uVar5,*(undefined4 *)
                                                                             (param_1 + 0x20)),2);
                              UnityEngine.Vector3::_ctor(&uStack_12c,(int)uVar33,(int)uVar30,0);
                              uVar33 = CONCAT44(uStack_128,uStack_12c);
                              uStack_f4 = uStack_124;
LAB_000fb374:
                              *(undefined4 *)(iVar3 + 0x3c) = uStack_f4;
                              *(undefined8 *)(iVar3 + 0x34) = uVar33;
                              *(undefined1 *)(param_1 + 100) = 0;
                              return 0;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000fb384:
  iVar3 = func_0x00e899f0();
  puStack_180 = puVar21;
  iStack_17c = param_1;
  uStack_178 = unaff_r11;
  puStack_174 = puVar15;
  puStack_170 = puVar17;
  fStack_16c = unaff_r6;
  iStack_168 = iVar1;
  if (*(char *)(iVar3 + 0x6d) != '\0') {
    uStack_164 = 0xfb389;
    uStack_1d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_1d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_1cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_1e0 = 0;
    uStack_1d8 = 0;
    uStack_1e4 = 0;
    uStack_1dc = 0;
    uVar4 = *(undefined4 *)(iVar3 + 0x18);
    uVar29 = FloatVectorMult(CONCAT44(extraout_s3_08,*(undefined4 *)(iVar3 + 0x14)),
                             0x3f0000003f000000,2,0x20);
    uVar30 = FloatVectorMult(CONCAT44(extraout_s1_42,uVar4),0x3f0000003f000000,2,0x20);
    uVar29 = FloatVectorSub(CONCAT44(extraout_s5_06,*(undefined4 *)(iVar3 + 0x1c)),uVar29,2,0x20);
    uVar30 = FloatVectorSub(CONCAT44(extraout_s7_03,*(undefined4 *)(iVar3 + 0x20)),uVar30,2,0x20);
    uVar31 = FPToFixed(uVar29,0,0,3,0x20);
    uVar29 = FPToFixed(uVar30,0,0,3,0x20);
    uVar30 = FixedToFP(uVar31,0,0,0,0x20);
    uVar29 = FixedToFP(uVar29,0,0,0,0x20);
    uStack_1c0 = uVar33;
    uStack_1b8 = unaff_d9;
    uStack_1b0 = unaff_d10;
    uStack_1a8 = unaff_d11;
    uStack_1a0 = unaff_d12;
    uStack_198 = unaff_d13;
    uStack_190 = unaff_d14;
    uStack_188 = unaff_d15;
    UnityEngine.Rect::_ctor
              (uVar4,&uStack_1d8,(int)uVar30,(int)uVar29,*(undefined4 *)(iVar3 + 0x14),uVar4,0);
    iVar1 = iVar3 + 0x84;
    fVar7 = (float)UnityEngine.Rect::get_xMin(iVar1,0);
    fVar8 = (float)UnityEngine.Rect::get_xMax(&uStack_1d8,0);
    if (fVar7 <= fVar8) {
      fVar7 = (float)UnityEngine.Rect::get_xMax(iVar1,0);
      fVar8 = (float)UnityEngine.Rect::get_xMin(&uStack_1d8,0);
      if (fVar8 <= fVar7) {
        fVar7 = (float)UnityEngine.Rect::get_yMin(iVar1,0);
        fVar8 = (float)UnityEngine.Rect::get_yMax(&uStack_1d8,0);
        if (fVar7 <= fVar8) {
          fVar7 = (float)UnityEngine.Rect::get_yMax(iVar1,0);
          fVar8 = (float)UnityEngine.Rect::get_yMin(&uStack_1d8,0);
          if (fVar8 <= fVar7) {
            UnityEngine.Vector2::get_zero(&uStack_224,0,0);
            iVar2 = iVar3 + 0x3c;
            uVar5 = UnityEngine.Rect::get_xMin(iVar2,0);
            uVar27 = UnityEngine.Rect::get_yMax(iVar2,0);
            UnityEngine.Vector2::get_zero((int)&uStack_230 + 4,0,0);
            uVar6 = UnityEngine.Rect::get_xMax(iVar2,0);
            uVar22 = UnityEngine.Rect::get_yMax(iVar2,0);
            UnityEngine.Vector2::get_zero(&uStack_234,0,0);
            uVar9 = UnityEngine.Rect::get_xMax(iVar2,0);
            uVar28 = UnityEngine.Rect::get_yMin(iVar2,0);
            UnityEngine.Vector2::get_zero(&uStack_23c,0,0);
            uVar10 = UnityEngine.Rect::get_xMin(iVar2,0);
            uVar11 = UnityEngine.Rect::get_yMin(iVar2,0);
            uVar12 = UnityEngine.Rect::get_xMin(iVar1,0);
            iVar2 = *(int *)(iVar3 + 0x70);
            if (iVar2 == 0) goto LAB_000fbe80;
            uVar23 = extraout_s1_43;
            if (*(int *)(iVar2 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar23 = extraout_s1_44;
            }
            uVar33 = FloatVectorAdd(CONCAT44(uVar12,uVar12),
                                    CONCAT44(uVar23,*(undefined4 *)(iVar2 + 0x10)),2);
            uVar12 = UnityEngine.Rect::get_xMin(&uStack_1d8,0);
            uVar33 = FloatVectorSub(uVar33,CONCAT44(uVar12,uVar12),2,0x20);
            uVar33 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar33,2);
            uVar5 = UnityEngine.Rect::get_yMin(iVar1,0);
            iVar2 = *(int *)(iVar3 + 0x70);
            if (iVar2 == 0) goto LAB_000fbe80;
            uVar12 = extraout_s1_45;
            if (*(uint *)(iVar2 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = extraout_s1_46;
            }
            uVar30 = FloatVectorAdd(CONCAT44(uVar5,uVar5),
                                    CONCAT44(uVar12,*(undefined4 *)(iVar2 + 0x2c)),2);
            uVar5 = UnityEngine.Rect::get_yMin(&uStack_1d8,0);
            uVar30 = FloatVectorSub(uVar30,CONCAT44(uVar5,uVar5),2,0x20);
            uVar30 = FloatVectorSub(CONCAT44(uVar27,uVar27),uVar30,2,0x20);
            uVar5 = UnityEngine.Rect::get_xMax(&uStack_1d8,0);
            uVar27 = UnityEngine.Rect::get_xMax(iVar1,0);
            iVar2 = *(int *)(iVar3 + 0x70);
            if (iVar2 == 0) goto LAB_000fbe80;
            uVar12 = extraout_s1_47;
            if (*(uint *)(iVar2 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = extraout_s1_48;
            }
            uVar29 = FloatVectorAdd(CONCAT44(uVar27,uVar27),
                                    CONCAT44(uVar12,*(undefined4 *)(iVar2 + 0x18)),2);
            uVar29 = FloatVectorSub(CONCAT44(uVar5,uVar5),uVar29,2,0x20);
            uVar29 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar29,2,0x20);
            uVar5 = UnityEngine.Rect::get_yMin(iVar1,0);
            iVar2 = *(int *)(iVar3 + 0x70);
            if (iVar2 == 0) goto LAB_000fbe80;
            uVar27 = extraout_s1_49;
            if (*(uint *)(iVar2 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar27 = extraout_s1_50;
            }
            uVar31 = FloatVectorAdd(CONCAT44(uVar5,uVar5),
                                    CONCAT44(uVar27,*(undefined4 *)(iVar2 + 0x24)),2);
            uVar5 = UnityEngine.Rect::get_yMin(&uStack_1d8,0);
            uVar31 = FloatVectorSub(uVar31,CONCAT44(uVar5,uVar5),2,0x20);
            uVar31 = FloatVectorSub(CONCAT44(uVar22,uVar22),uVar31,2,0x20);
            uVar5 = UnityEngine.Rect::get_xMax(&uStack_1d8,0);
            uVar27 = UnityEngine.Rect::get_xMax(iVar1,0);
            iVar2 = *(int *)(iVar3 + 0x70);
            if (iVar2 == 0) goto LAB_000fbe80;
            uVar6 = extraout_s1_51;
            if (*(uint *)(iVar2 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar6 = extraout_s1_52;
            }
            uVar34 = FloatVectorAdd(CONCAT44(uVar27,uVar27),
                                    CONCAT44(uVar6,*(undefined4 *)(iVar2 + 0x20)),2);
            uVar34 = FloatVectorSub(CONCAT44(uVar5,uVar5),uVar34,2,0x20);
            uVar34 = FloatVectorSub(CONCAT44(uVar9,uVar9),uVar34,2,0x20);
            uVar5 = UnityEngine.Rect::get_yMax(&uStack_1d8,0);
            uVar27 = UnityEngine.Rect::get_yMax(iVar1,0);
            iVar2 = *(int *)(iVar3 + 0x70);
            if (iVar2 == 0) goto LAB_000fbe80;
            uVar6 = extraout_s1_53;
            if (*(uint *)(iVar2 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar6 = extraout_s1_54;
            }
            uVar37 = FloatVectorAdd(CONCAT44(uVar27,uVar27),
                                    CONCAT44(uVar6,*(undefined4 *)(iVar2 + 0x1c)),2);
            uVar37 = FloatVectorSub(CONCAT44(uVar5,uVar5),uVar37,2,0x20);
            uVar37 = FloatVectorAdd(CONCAT44(uVar28,uVar28),uVar37,2);
            uVar5 = UnityEngine.Rect::get_xMin(iVar1,0);
            iVar2 = *(int *)(iVar3 + 0x70);
            if (iVar2 == 0) goto LAB_000fbe80;
            uVar27 = extraout_s1_55;
            if (*(uint *)(iVar2 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar27 = extraout_s1_56;
            }
            uVar26 = FloatVectorAdd(CONCAT44(uVar5,uVar5),
                                    CONCAT44(uVar27,*(undefined4 *)(iVar2 + 0x28)),2);
            uVar5 = UnityEngine.Rect::get_xMin(&uStack_1d8,0);
            uVar26 = FloatVectorSub(uVar26,CONCAT44(uVar5,uVar5),2,0x20);
            uVar26 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar26,2);
            uVar5 = UnityEngine.Rect::get_yMax(&uStack_1d8,0);
            uVar27 = UnityEngine.Rect::get_yMax(iVar1,0);
            iVar1 = *(int *)(iVar3 + 0x70);
            if (iVar1 == 0) goto LAB_000fbe80;
            uVar6 = extraout_s1_57;
            if (*(int *)(iVar1 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar6 = extraout_s1_58;
            }
            uVar32 = FloatVectorAdd(CONCAT44(uVar27,uVar27),
                                    CONCAT44(uVar6,*(undefined4 *)(iVar1 + 0x14)),2);
            uVar32 = FloatVectorSub(CONCAT44(uVar5,uVar5),uVar32,2,0x20);
            uVar32 = FloatVectorAdd(CONCAT44(uVar11,uVar11),uVar32,2);
            if (*(char *)(iVar3 + 0x38) == '\0') {
LAB_000fb95a:
              if ((*(int *)(iVar3 + 0x30) == 0) ||
                 (iVar1 = UnityEngine.Material::get_mainTexture(*(int *)(iVar3 + 0x30),0),
                 iVar1 == 0)) goto LAB_000fbe80;
              func_0x00e97d5c(&uStack_1c8,4);
              uVar5 = (*(code *)*puStack_1c4)(uStack_1c8);
              if ((*(int *)(iVar3 + 0x30) == 0) ||
                 (iVar1 = UnityEngine.Material::get_mainTexture(*(int *)(iVar3 + 0x30),0),
                 iVar1 == 0)) goto LAB_000fbe80;
            }
            else {
              iVar2 = Res2DManager::GetInstance();
              if (iVar2 != 0) {
                iVar1 = *(int *)(iVar2 + 0x34);
              }
              if (iVar2 == 0 || iVar1 == 0) goto LAB_000fbe80;
              uVar16 = *(uint *)(iVar3 + 0x34);
              if (*(uint *)(iVar1 + 0xc) <= uVar16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar18 = *(int *)(iVar1 + uVar16 * 4 + 0x10);
              iVar2 = 0;
              if (iVar18 != 0) {
                iVar2 = *(int *)(iVar18 + 0xc);
              }
              if ((iVar18 == 0 || iVar2 == 0) ||
                 (iVar2 = UnityEngine.Material::get_mainTexture(iVar2,0), iVar2 == 0))
              goto LAB_000fbe80;
              func_0x00e97d5c(&uStack_1c8,4);
              uVar5 = (*(code *)*puStack_1c4)(uStack_1c8);
              iVar2 = Res2DManager::GetInstance();
              if (iVar2 != 0) {
                iVar1 = *(int *)(iVar2 + 0x34);
              }
              if (iVar2 == 0 || iVar1 == 0) goto LAB_000fbe80;
              uVar16 = *(uint *)(iVar3 + 0x34);
              if (*(uint *)(iVar1 + 0xc) <= uVar16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar2 = *(int *)(iVar1 + uVar16 * 4 + 0x10);
              iVar1 = 0;
              if (iVar2 != 0) {
                iVar1 = *(int *)(iVar2 + 0xc);
              }
              if (iVar2 == 0 || iVar1 == 0) goto LAB_000fbe80;
              iVar1 = UnityEngine.Material::get_mainTexture(iVar1,0);
              if (iVar1 == 0) {
                func_0x00e899f0();
                goto LAB_000fb95a;
              }
            }
            func_0x00e97d5c(&uStack_1c8,5);
            uVar27 = (*(code *)*puStack_1c4)(uStack_1c8);
            uVar24 = FixedToFP(CONCAT44(uVar27,uVar27),0,0,0,0x20);
            iVar1 = *(int *)(iVar3 + 0x68);
            uVar25 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
            uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),1.0 / (float)uVar24);
            uVar25 = CONCAT44((int)((ulonglong)uVar25 >> 0x20),1.0 / (float)uVar25);
            uVar31 = FloatVectorMult(uVar31,uVar24,2,0x20);
            uVar34 = FloatVectorMult(uVar34,uVar25,2,0x20);
            uVar36 = FloatVectorMult(uVar26,uVar25,2,0x20);
            uVar35 = FloatVectorMult(uVar30,uVar24,2,0x20);
            uVar31 = FloatVectorSub(0x3f8000003f800000,uVar31,2,0x20);
            uVar37 = FloatVectorMult(uVar37,uVar24,2,0x20);
            uVar30 = FloatVectorMult(uVar33,uVar25,2,0x20);
            uVar26 = FloatVectorMult(uVar29,uVar25,2,0x20);
            uVar33 = FloatVectorSub(0x3f8000003f800000,uVar35,2,0x20);
            uVar29 = FloatVectorSub(0x3f8000003f800000,uVar37,2,0x20);
            uVar37 = FloatVectorMult(uVar32,uVar24,2,0x20);
            uVar37 = FloatVectorSub(0x3f8000003f800000,uVar37,2,0x20);
            uVar10 = (undefined4)uVar26;
            uVar5 = (undefined4)uVar33;
            uVar27 = (undefined4)uVar30;
            uVar6 = (undefined4)uVar31;
            uVar11 = (undefined4)uVar36;
            uVar9 = (undefined4)uVar29;
            uVar22 = (undefined4)uVar34;
            uVar28 = (undefined4)uVar37;
            if (*(char *)(iVar3 + 0x4c) == '\0') {
              if (*(char *)(iVar3 + 0x4d) == '\0') {
                if (iVar1 != 0) {
                  if (*(int *)(iVar1 + 0xc) == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uStack_240 = 0;
                  uStack_244 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_244,uVar27,uVar28,0);
                  uVar4 = 0;
                  UnityEngine.Vector2::op_Implicit(&uStack_250,0,uStack_244,uStack_240);
                  *(undefined4 *)(iVar1 + 0x18) = uStack_248;
                  *(ulonglong *)(iVar1 + 0x10) = CONCAT44(uStack_24c,uStack_250);
                  iVar1 = *(int *)(iVar3 + 0x68);
                  if (iVar1 != 0) {
                    if (*(uint *)(iVar1 + 0xc) < 2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uStack_254 = 0;
                    uStack_258 = 0;
                    UnityEngine.Vector2::_ctor(&uStack_258,uVar10,uVar9,0);
                    uVar4 = 0;
                    UnityEngine.Vector2::op_Implicit(&uStack_264,0,uStack_258,uStack_254);
                    *(undefined4 *)(iVar1 + 0x24) = uStack_25c;
                    *(ulonglong *)(iVar1 + 0x1c) = CONCAT44(uStack_260,uStack_264);
                    iVar1 = *(int *)(iVar3 + 0x68);
                    if (iVar1 != 0) {
                      if (*(uint *)(iVar1 + 0xc) < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      uStack_268 = 0;
                      uStack_26c = 0;
                      UnityEngine.Vector2::_ctor(&uStack_26c,uVar22,uVar6,0);
                      uVar4 = 0;
                      UnityEngine.Vector2::op_Implicit(&uStack_278,0,uStack_26c,uStack_268);
                      *(undefined4 *)(iVar1 + 0x30) = uStack_270;
                      *(ulonglong *)(iVar1 + 0x28) = CONCAT44(uStack_274,uStack_278);
                      iVar1 = *(int *)(iVar3 + 0x68);
                      if (iVar1 != 0) {
                        if (*(uint *)(iVar1 + 0xc) < 4) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        uStack_27c = 0;
                        uStack_280 = 0;
                        UnityEngine.Vector2::_ctor(&uStack_280,uVar11,uVar5,0);
                        UnityEngine.Vector2::op_Implicit(&uStack_28c,0,uStack_280,uStack_27c,0);
                        uStack_37c = CONCAT44(uStack_288,uStack_28c);
                        uStack_374 = uStack_284;
                        goto LAB_000fbe70;
                      }
                    }
                  }
                }
              }
              else if (iVar1 != 0) {
                if (*(int *)(iVar1 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uStack_2e0 = 0;
                uStack_2e4 = 0;
                UnityEngine.Vector2::_ctor(&uStack_2e4,uVar27,uVar5,0);
                uVar4 = 0;
                UnityEngine.Vector2::op_Implicit(&uStack_2f0,0,uStack_2e4,uStack_2e0);
                *(undefined4 *)(iVar1 + 0x18) = uStack_2e8;
                *(ulonglong *)(iVar1 + 0x10) = CONCAT44(uStack_2ec,uStack_2f0);
                iVar1 = *(int *)(iVar3 + 0x68);
                if (iVar1 != 0) {
                  if (*(uint *)(iVar1 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uStack_2f4 = 0;
                  uStack_2f8 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_2f8,uVar10,uVar6,0);
                  uVar4 = 0;
                  UnityEngine.Vector2::op_Implicit(&uStack_304,0,uStack_2f8,uStack_2f4);
                  *(undefined4 *)(iVar1 + 0x24) = uStack_2fc;
                  *(ulonglong *)(iVar1 + 0x1c) = CONCAT44(uStack_300,uStack_304);
                  iVar1 = *(int *)(iVar3 + 0x68);
                  if (iVar1 != 0) {
                    if (*(uint *)(iVar1 + 0xc) < 3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uStack_308 = 0;
                    uStack_30c = 0;
                    UnityEngine.Vector2::_ctor(&uStack_30c,uVar22,uVar9,0);
                    uVar4 = 0;
                    UnityEngine.Vector2::op_Implicit(&uStack_318,0,uStack_30c,uStack_308);
                    *(undefined4 *)(iVar1 + 0x30) = uStack_310;
                    *(undefined8 *)(iVar1 + 0x28) = uStack_318;
                    iVar1 = *(int *)(iVar3 + 0x68);
                    if (iVar1 != 0) {
                      if (*(uint *)(iVar1 + 0xc) < 4) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      uStack_31c = 0;
                      uStack_320 = 0;
                      UnityEngine.Vector2::_ctor(&uStack_320,uVar11,uVar28,0);
                      UnityEngine.Vector2::op_Implicit(&uStack_32c,0,uStack_320,uStack_31c,0);
                      uStack_374 = uStack_324;
                      uStack_37c = uStack_32c;
                      goto LAB_000fbe70;
                    }
                  }
                }
              }
            }
            else if (*(char *)(iVar3 + 0x4d) == '\0') {
              if (iVar1 != 0) {
                if (*(int *)(iVar1 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uStack_290 = 0;
                uStack_294 = 0;
                UnityEngine.Vector2::_ctor(&uStack_294,uVar10,uVar28,0);
                uVar4 = 0;
                UnityEngine.Vector2::op_Implicit(&uStack_2a0,0,uStack_294,uStack_290);
                *(undefined4 *)(iVar1 + 0x18) = uStack_298;
                *(ulonglong *)(iVar1 + 0x10) = CONCAT44(uStack_29c,uStack_2a0);
                iVar1 = *(int *)(iVar3 + 0x68);
                if (iVar1 != 0) {
                  if (*(uint *)(iVar1 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uStack_2a4 = 0;
                  uStack_2a8 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_2a8,uVar27,uVar9,0);
                  uVar4 = 0;
                  UnityEngine.Vector2::op_Implicit(&uStack_2b4,0,uStack_2a8,uStack_2a4);
                  *(undefined4 *)(iVar1 + 0x24) = uStack_2ac;
                  *(ulonglong *)(iVar1 + 0x1c) = CONCAT44(uStack_2b0,uStack_2b4);
                  iVar1 = *(int *)(iVar3 + 0x68);
                  if (iVar1 != 0) {
                    if (*(uint *)(iVar1 + 0xc) < 3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uStack_2b8 = 0;
                    uStack_2bc = 0;
                    UnityEngine.Vector2::_ctor(&uStack_2bc,uVar11,uVar6,0);
                    uVar4 = 0;
                    UnityEngine.Vector2::op_Implicit(&uStack_2c8,0,uStack_2bc,uStack_2b8);
                    *(undefined4 *)(iVar1 + 0x30) = uStack_2c0;
                    *(ulonglong *)(iVar1 + 0x28) = CONCAT44(uStack_2c4,uStack_2c8);
                    iVar1 = *(int *)(iVar3 + 0x68);
                    if (iVar1 != 0) {
                      if (*(uint *)(iVar1 + 0xc) < 4) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      uStack_2cc = 0;
                      uStack_2d0 = 0;
                      UnityEngine.Vector2::_ctor(&uStack_2d0,uVar22,uVar5,0);
                      UnityEngine.Vector2::op_Implicit(&uStack_2dc,0,uStack_2d0,uStack_2cc,0);
                      uStack_37c = CONCAT44(uStack_2d8,uStack_2dc);
                      uStack_374 = uStack_2d4;
                      goto LAB_000fbe70;
                    }
                  }
                }
              }
            }
            else if (iVar1 != 0) {
              if (*(int *)(iVar1 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uStack_330 = 0;
              uStack_334 = 0;
              UnityEngine.Vector2::_ctor(&uStack_334,uVar10,uVar5,0);
              uVar4 = 0;
              UnityEngine.Vector2::op_Implicit(&uStack_340,0,uStack_334,uStack_330);
              *(undefined4 *)(iVar1 + 0x18) = uStack_338;
              *(undefined8 *)(iVar1 + 0x10) = uStack_340;
              iVar1 = *(int *)(iVar3 + 0x68);
              if (iVar1 != 0) {
                if (*(uint *)(iVar1 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uStack_344 = 0;
                uStack_348 = 0;
                UnityEngine.Vector2::_ctor(&uStack_348,uVar27,uVar6,0);
                uVar4 = 0;
                UnityEngine.Vector2::op_Implicit(&uStack_354,0,uStack_348,uStack_344);
                *(undefined4 *)(iVar1 + 0x24) = uStack_34c;
                *(undefined8 *)(iVar1 + 0x1c) = uStack_354;
                iVar1 = *(int *)(iVar3 + 0x68);
                if (iVar1 != 0) {
                  if (*(uint *)(iVar1 + 0xc) < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uStack_358 = 0;
                  uStack_35c = 0;
                  UnityEngine.Vector2::_ctor(&uStack_35c,uVar11,uVar9,0);
                  uVar4 = 0;
                  UnityEngine.Vector2::op_Implicit(&uStack_368,0,uStack_35c,uStack_358);
                  *(undefined4 *)(iVar1 + 0x30) = uStack_360;
                  *(undefined8 *)(iVar1 + 0x28) = uStack_368;
                  iVar1 = *(int *)(iVar3 + 0x68);
                  if (iVar1 != 0) {
                    if (*(uint *)(iVar1 + 0xc) < 4) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uStack_36c = 0;
                    uStack_370 = 0;
                    UnityEngine.Vector2::_ctor(&uStack_370,uVar22,uVar28,0);
                    UnityEngine.Vector2::op_Implicit(&uStack_37c,0,uStack_370,uStack_36c,0);
LAB_000fbe70:
                    *(undefined4 *)(iVar1 + 0x3c) = uStack_374;
                    *(undefined8 *)(iVar1 + 0x34) = uStack_37c;
                    *(undefined1 *)(iVar3 + 0x6c) = 0;
                    return 0;
                  }
                }
              }
            }
            goto LAB_000fbe80;
          }
        }
      }
    }
    iVar1 = *(int *)(iVar3 + 0x68);
    if (iVar1 != 0) {
      iVar2 = iVar1;
      if (*(int *)(iVar1 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar2 = *(int *)(iVar3 + 0x68);
        if (iVar2 == 0) goto LAB_000fbe80;
      }
      iVar18 = iVar2;
      if (*(uint *)(iVar2 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar18 = *(int *)(iVar3 + 0x68);
      }
      if (iVar18 != 0) {
        iVar20 = iVar18;
        if (*(uint *)(iVar18 + 0xc) < 3) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar20 = *(int *)(iVar3 + 0x68);
          if (iVar20 == 0) goto LAB_000fbe80;
        }
        if (*(uint *)(iVar20 + 0xc) < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_1e8 = 0;
        uStack_1ec = 0;
        UnityEngine.Vector2::_ctor(&uStack_1ec,0,0,0);
        UnityEngine.Vector2::op_Implicit(&uStack_1f8,0,uStack_1ec,uStack_1e8,0);
        *(int *)(iVar20 + 0x3c) = iStack_1f0;
        *(ulonglong *)(iVar20 + 0x34) = CONCAT44(uStack_1f4,uStack_1f8);
        *(int *)(iVar18 + 0x30) = iStack_1f0;
        *(ulonglong *)(iVar18 + 0x28) = CONCAT44(uStack_1f4,uStack_1f8);
        *(int *)(iVar2 + 0x24) = iStack_1f0;
        *(ulonglong *)(iVar2 + 0x1c) = CONCAT44(uStack_1f4,uStack_1f8);
        *(int *)(iVar1 + 0x18) = iStack_1f0;
        *(ulonglong *)(iVar1 + 0x10) = CONCAT44(uStack_1f4,uStack_1f8);
        *(undefined1 *)(iVar3 + 100) = 0;
        return iStack_1f0;
      }
    }
LAB_000fbe80:
    uVar33 = func_0x00e899f0();
    iVar1 = (int)uVar33;
    *(int *)(iVar1 + 0x10) = (int)((ulonglong)uVar33 >> 0x20);
    *(undefined4 *)(iVar1 + 0x14) = extraout_r2;
    *(undefined4 *)(iVar1 + 0x18) = extraout_r3;
    *(undefined4 *)(iVar1 + 0x1c) = uVar4;
    return iVar1;
  }
  uStack_164 = 0xfb389;
  puVar14 = &uStack_1b0;
  uStack_1b0 = uVar33;
  uStack_1a8 = unaff_d9;
  uStack_1a0 = unaff_d10;
  uStack_198 = unaff_d11;
  uStack_190 = unaff_d12;
  uStack_188 = unaff_d14;
  if (*(char *)(iVar3 + 0x38) == '\0') {
LAB_000f6204:
    if ((*(int *)(iVar3 + 0x30) == 0) ||
       (iVar1 = UnityEngine.Material::get_mainTexture(*(int *)(iVar3 + 0x30),0), iVar1 == 0))
    goto LAB_000f6750;
    func_0x00e97d5c(&uStack_1b8,4);
    uVar4 = (*(code *)*uStack_1b8._4_4_)((undefined4)uStack_1b8);
    if ((*(int *)(iVar3 + 0x30) == 0) ||
       (iVar1 = UnityEngine.Material::get_mainTexture(*(int *)(iVar3 + 0x30),0), iVar1 == 0))
    goto LAB_000f6750;
  }
  else {
    iVar1 = Res2DManager::GetInstance();
    if (iVar1 != 0) {
      puVar14 = *(undefined8 **)(iVar1 + 0x34);
    }
    if (iVar1 == 0 || puVar14 == (undefined8 *)0x0) goto LAB_000f6750;
    uVar16 = *(uint *)(iVar3 + 0x34);
    if (*(uint *)((int)puVar14 + 0xc) <= uVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)((int)puVar14 + uVar16 * 4 + 0x10);
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0xc);
    }
    if ((iVar2 == 0 || iVar1 == 0) ||
       (iVar1 = UnityEngine.Material::get_mainTexture(iVar1,0), iVar1 == 0)) goto LAB_000f6750;
    func_0x00e97d5c(&uStack_1b8,4);
    uVar4 = (*(code *)*uStack_1b8._4_4_)((undefined4)uStack_1b8);
    iVar1 = Res2DManager::GetInstance();
    if (iVar1 != 0) {
      puVar14 = *(undefined8 **)(iVar1 + 0x34);
    }
    if (iVar1 == 0 || puVar14 == (undefined8 *)0x0) goto LAB_000f6750;
    uVar16 = *(uint *)(iVar3 + 0x34);
    if (*(uint *)((int)puVar14 + 0xc) <= uVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)((int)puVar14 + uVar16 * 4 + 0x10);
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0xc);
    }
    if (iVar2 == 0 || iVar1 == 0) goto LAB_000f6750;
    iVar1 = UnityEngine.Material::get_mainTexture(iVar1,0);
    if (iVar1 == 0) {
      func_0x00e899f0();
      goto LAB_000f6204;
    }
  }
  func_0x00e97d5c(&uStack_1b8,5);
  uVar5 = (*(code *)*uStack_1b8._4_4_)((undefined4)uStack_1b8);
  iVar1 = iVar3 + 0x3c;
  uVar30 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
  uVar29 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
  uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),1.0 / (float)uVar30);
  uVar30 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),1.0 / (float)uVar29);
  uVar4 = UnityEngine.Rect::get_xMin(iVar1,0);
  uVar5 = UnityEngine.Rect::get_xMax(iVar1,0);
  uVar27 = UnityEngine.Rect::get_yMax(iVar1,0);
  uVar6 = UnityEngine.Rect::get_yMin(iVar1,0);
  uVar34 = FloatVectorMult(uVar33,CONCAT44(uVar27,uVar27),2,0x20);
  iVar1 = *(int *)(iVar3 + 0x68);
  uVar33 = FloatVectorMult(uVar33,CONCAT44(uVar6,uVar6),2,0x20);
  uVar29 = FloatVectorMult(uVar30,CONCAT44(uVar5,uVar5),2,0x20);
  uVar31 = FloatVectorMult(uVar30,CONCAT44(uVar4,uVar4),2,0x20);
  uVar33 = FloatVectorSub(0x3f8000003f800000,uVar33,2,0x20);
  uVar30 = FloatVectorSub(0x3f8000003f800000,uVar34,2,0x20);
  uVar27 = (undefined4)uVar29;
  uVar5 = (undefined4)uVar30;
  uVar6 = (undefined4)uVar31;
  uVar4 = (undefined4)uVar33;
  if (*(char *)(iVar3 + 0x4c) == '\0') {
    if (*(char *)(iVar3 + 0x4d) == '\0') {
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_1c0 = 0;
        UnityEngine.Vector2::_ctor(&uStack_1c0,uVar6,uVar4,0);
        uStack_300 = 0;
        UnityEngine.Vector2::op_Implicit(&uStack_1cc,0,(undefined4)uStack_1c0,uStack_1c0._4_4_);
        *(undefined4 **)(iVar1 + 0x18) = puStack_1c4;
        *(ulonglong *)(iVar1 + 0x10) = CONCAT44(uStack_1c8,uStack_1cc);
        iVar1 = *(int *)(iVar3 + 0x68);
        if (iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_1d0 = 0;
          uStack_1d4 = 0;
          UnityEngine.Vector2::_ctor(&uStack_1d4,uVar27,uVar4,0);
          uStack_300 = 0;
          UnityEngine.Vector2::op_Implicit(&uStack_1e0,0,uStack_1d4,uStack_1d0);
          *(undefined4 *)(iVar1 + 0x24) = uStack_1d8;
          *(ulonglong *)(iVar1 + 0x1c) = CONCAT44(uStack_1dc,uStack_1e0);
          iVar1 = *(int *)(iVar3 + 0x68);
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uStack_1e4 = 0;
            uStack_1e8 = 0;
            UnityEngine.Vector2::_ctor(&uStack_1e8,uVar27,uVar5,0);
            uStack_300 = 0;
            UnityEngine.Vector2::op_Implicit(&uStack_1f4,0,uStack_1e8,uStack_1e4);
            *(undefined4 *)(iVar1 + 0x30) = uStack_1ec;
            *(ulonglong *)(iVar1 + 0x28) = CONCAT44(iStack_1f0,uStack_1f4);
            iVar1 = *(int *)(iVar3 + 0x68);
            if (iVar1 != 0) {
              if (*(uint *)(iVar1 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uStack_1f8 = 0;
              uStack_1fc = 0;
              UnityEngine.Vector2::_ctor(&uStack_1fc,uVar6,uVar5,0);
              uStack_300 = 0;
              UnityEngine.Vector2::op_Implicit(&uStack_208,0,uStack_1fc,uStack_1f8);
              uVar33 = CONCAT44(uStack_204,uStack_208);
              uStack_2f0 = uStack_200;
              goto LAB_000f672a;
            }
          }
        }
      }
    }
    else if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_25c = 0;
      uStack_260 = 0;
      UnityEngine.Vector2::_ctor(&uStack_260,uVar6,uVar5,0);
      uStack_300 = 0;
      UnityEngine.Vector2::op_Implicit(&uStack_26c,0,uStack_260,uStack_25c);
      *(undefined4 *)(iVar1 + 0x18) = uStack_264;
      *(ulonglong *)(iVar1 + 0x10) = CONCAT44(uStack_268,uStack_26c);
      iVar1 = *(int *)(iVar3 + 0x68);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_270 = 0;
        uStack_274 = 0;
        UnityEngine.Vector2::_ctor(&uStack_274,uVar27,uVar5,0);
        uStack_300 = 0;
        UnityEngine.Vector2::op_Implicit(&uStack_280,0,uStack_274,uStack_270);
        *(undefined4 *)(iVar1 + 0x24) = uStack_278;
        *(ulonglong *)(iVar1 + 0x1c) = CONCAT44(uStack_27c,uStack_280);
        iVar1 = *(int *)(iVar3 + 0x68);
        if (iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_284 = 0;
          uStack_288 = 0;
          UnityEngine.Vector2::_ctor(&uStack_288,uVar27,uVar4,0);
          uStack_300 = 0;
          UnityEngine.Vector2::op_Implicit(&uStack_294,0,uStack_288,uStack_284);
          *(undefined4 *)(iVar1 + 0x30) = uStack_28c;
          *(ulonglong *)(iVar1 + 0x28) = CONCAT44(uStack_290,uStack_294);
          iVar1 = *(int *)(iVar3 + 0x68);
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uStack_298 = 0;
            uStack_29c = 0;
            UnityEngine.Vector2::_ctor(&uStack_29c,uVar6,uVar4,0);
            uStack_300 = 0;
            UnityEngine.Vector2::op_Implicit(&uStack_2a8,0,uStack_29c,uStack_298);
            uVar33 = CONCAT44(uStack_2a4,uStack_2a8);
            uStack_2f0 = uStack_2a0;
            goto LAB_000f672a;
          }
        }
      }
    }
  }
  else if (*(char *)(iVar3 + 0x4d) == '\0') {
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_210 = 0;
      UnityEngine.Vector2::_ctor(&uStack_210,uVar27,uVar4,0);
      uStack_300 = 0;
      UnityEngine.Vector2::op_Implicit(&uStack_21c,0,(undefined4)uStack_210,uStack_210._4_4_);
      *(undefined4 *)(iVar1 + 0x18) = uStack_214;
      *(undefined8 *)(iVar1 + 0x10) = uStack_21c;
      iVar1 = *(int *)(iVar3 + 0x68);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_220 = 0;
        uStack_224 = 0;
        UnityEngine.Vector2::_ctor(&uStack_224,uVar6,uVar4,0);
        uStack_300 = 0;
        UnityEngine.Vector2::op_Implicit(&uStack_230,0,uStack_224,uStack_220);
        *(undefined4 *)(iVar1 + 0x24) = uStack_228;
        *(undefined8 *)(iVar1 + 0x1c) = uStack_230;
        iVar1 = *(int *)(iVar3 + 0x68);
        if (iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_234 = 0;
          uStack_238 = 0;
          UnityEngine.Vector2::_ctor(&uStack_238,uVar6,uVar5,0);
          uStack_300 = 0;
          UnityEngine.Vector2::op_Implicit(&uStack_244,0,uStack_238,uStack_234);
          *(undefined4 *)(iVar1 + 0x30) = uStack_23c;
          *(ulonglong *)(iVar1 + 0x28) = CONCAT44(uStack_240,uStack_244);
          iVar1 = *(int *)(iVar3 + 0x68);
          if (iVar1 != 0) {
            if (*(uint *)(iVar1 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uStack_248 = 0;
            uStack_24c = 0;
            UnityEngine.Vector2::_ctor(&uStack_24c,uVar27,uVar5,0);
            uStack_300 = 0;
            UnityEngine.Vector2::op_Implicit(&uStack_258,0,uStack_24c,uStack_248);
            uVar33 = CONCAT44(uStack_254,uStack_258);
            uStack_2f0 = uStack_250;
            goto LAB_000f672a;
          }
        }
      }
    }
  }
  else if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_2ac = 0;
    uStack_2b0 = 0;
    UnityEngine.Vector2::_ctor(&uStack_2b0,uVar27,uVar5,0);
    uStack_300 = 0;
    UnityEngine.Vector2::op_Implicit(&uStack_2bc,0,uStack_2b0,uStack_2ac);
    *(undefined4 *)(iVar1 + 0x18) = uStack_2b4;
    *(ulonglong *)(iVar1 + 0x10) = CONCAT44(uStack_2b8,uStack_2bc);
    iVar1 = *(int *)(iVar3 + 0x68);
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_2c0 = 0;
      uStack_2c4 = 0;
      UnityEngine.Vector2::_ctor(&uStack_2c4,uVar6,uVar5,0);
      uStack_300 = 0;
      UnityEngine.Vector2::op_Implicit(&uStack_2d0,0,uStack_2c4,uStack_2c0);
      *(undefined4 *)(iVar1 + 0x24) = uStack_2c8;
      *(ulonglong *)(iVar1 + 0x1c) = CONCAT44(uStack_2cc,uStack_2d0);
      iVar1 = *(int *)(iVar3 + 0x68);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0xc) < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_2d4 = 0;
        uStack_2d8 = 0;
        UnityEngine.Vector2::_ctor(&uStack_2d8,uVar6,uVar4,0);
        uStack_300 = 0;
        UnityEngine.Vector2::op_Implicit(&uStack_2e4,0,uStack_2d8,uStack_2d4);
        *(undefined4 *)(iVar1 + 0x30) = uStack_2dc;
        *(ulonglong *)(iVar1 + 0x28) = CONCAT44(uStack_2e0,uStack_2e4);
        iVar1 = *(int *)(iVar3 + 0x68);
        if (iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_2e8 = 0;
          uStack_2ec = 0;
          UnityEngine.Vector2::_ctor(&uStack_2ec,uVar27,uVar4,0);
          uStack_300 = 0;
          UnityEngine.Vector2::op_Implicit(&uStack_2f8,0,uStack_2ec,uStack_2e8);
          uVar33 = CONCAT44(uStack_2f4,uStack_2f8);
LAB_000f672a:
          *(undefined4 *)(iVar1 + 0x3c) = uStack_2f0;
          *(undefined8 *)(iVar1 + 0x34) = uVar33;
          *(undefined1 *)(iVar3 + 0x6c) = 0;
          return 0;
        }
      }
    }
  }
LAB_000f6750:
  iVar1 = func_0x00e899f0();
  return *(int *)(iVar1 + 0xc);
}



// void UISpriteX__UpdateUV (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0xf7388

int UISpriteX::UpdateUV(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined8 uVar18;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar19;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined8 uVar20;
  undefined8 in_d1;
  undefined8 uVar21;
  undefined8 in_d2;
  undefined8 uVar22;
  undefined8 in_d3;
  undefined8 unaff_d8;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 unaff_d11;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uStack_21c;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined8 uStack_208;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined8 uStack_1f4;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined8 uStack_1e0;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined8 uStack_1cc;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined8 uStack_1b8;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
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
  undefined4 uStack_150;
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
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined8 uStack_bc;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int iStack_90;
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
  undefined8 in_stack_ffffffa8;
  undefined4 *puVar31;
  
  if (*(char *)(param_1 + 0x6d) != '\0') {
    uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_84 = 0;
    uStack_7c = 0;
    uVar4 = *(undefined4 *)(param_1 + 0x18);
    uVar20 = FloatVectorMult(CONCAT44((int)((ulonglong)in_d1 >> 0x20),
                                      *(undefined4 *)(param_1 + 0x14)),0x3f0000003f000000,2,0x20);
    uVar18 = FloatVectorMult(CONCAT44((int)((ulonglong)in_d0 >> 0x20),uVar4),0x3f0000003f000000,2,
                             0x20);
    uVar20 = FloatVectorSub(CONCAT44((int)((ulonglong)in_d2 >> 0x20),*(undefined4 *)(param_1 + 0x1c)
                                    ),uVar20,2,0x20);
    uVar18 = FloatVectorSub(CONCAT44((int)((ulonglong)in_d3 >> 0x20),*(undefined4 *)(param_1 + 0x20)
                                    ),uVar18,2,0x20);
    uVar24 = FPToFixed(uVar20,0,0,3,0x20);
    uVar20 = FPToFixed(uVar18,0,0,3,0x20);
    uVar18 = FixedToFP(uVar24,0,0,0,0x20);
    uVar20 = FixedToFP(uVar20,0,0,0,0x20);
    UnityEngine.Rect::_ctor
              (uVar4,&uStack_78,(int)uVar18,(int)uVar20,*(undefined4 *)(param_1 + 0x14),uVar4,0);
    iVar15 = param_1 + 0x84;
    fVar7 = (float)UnityEngine.Rect::get_xMin(iVar15,0);
    fVar8 = (float)UnityEngine.Rect::get_xMax(&uStack_78,0);
    if (fVar7 <= fVar8) {
      fVar7 = (float)UnityEngine.Rect::get_xMax(iVar15,0);
      fVar8 = (float)UnityEngine.Rect::get_xMin(&uStack_78,0);
      if (fVar8 <= fVar7) {
        fVar7 = (float)UnityEngine.Rect::get_yMin(iVar15,0);
        fVar8 = (float)UnityEngine.Rect::get_yMax(&uStack_78,0);
        if (fVar7 <= fVar8) {
          fVar7 = (float)UnityEngine.Rect::get_yMax(iVar15,0);
          fVar8 = (float)UnityEngine.Rect::get_yMin(&uStack_78,0);
          if (fVar8 <= fVar7) {
            UnityEngine.Vector2::get_zero(&uStack_c4,0,0);
            iVar1 = param_1 + 0x3c;
            uVar3 = UnityEngine.Rect::get_xMin(iVar1,0);
            uVar5 = UnityEngine.Rect::get_yMax(iVar1,0);
            UnityEngine.Vector2::get_zero((int)&uStack_d0 + 4,0,0);
            uVar6 = UnityEngine.Rect::get_xMax(iVar1,0);
            uVar9 = UnityEngine.Rect::get_yMax(iVar1,0);
            UnityEngine.Vector2::get_zero(&uStack_d4,0,0);
            uVar10 = UnityEngine.Rect::get_xMax(iVar1,0);
            uVar11 = UnityEngine.Rect::get_yMin(iVar1,0);
            UnityEngine.Vector2::get_zero(&uStack_dc,0,0);
            uVar12 = UnityEngine.Rect::get_xMin(iVar1,0);
            uVar13 = UnityEngine.Rect::get_yMin(iVar1,0);
            uVar14 = UnityEngine.Rect::get_xMin(iVar15,0);
            iVar1 = *(int *)(param_1 + 0x70);
            if (iVar1 == 0) goto LAB_000fbe80;
            uVar19 = extraout_s1;
            if (*(int *)(iVar1 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar19 = extraout_s1_00;
            }
            uVar18 = FloatVectorAdd(CONCAT44(uVar14,uVar14),
                                    CONCAT44(uVar19,*(undefined4 *)(iVar1 + 0x10)),2);
            uVar14 = UnityEngine.Rect::get_xMin(&uStack_78,0);
            uVar18 = FloatVectorSub(uVar18,CONCAT44(uVar14,uVar14),2,0x20);
            uVar18 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar18,2);
            uVar3 = UnityEngine.Rect::get_yMin(iVar15,0);
            iVar1 = *(int *)(param_1 + 0x70);
            if (iVar1 == 0) goto LAB_000fbe80;
            uVar14 = extraout_s1_01;
            if (*(uint *)(iVar1 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar14 = extraout_s1_02;
            }
            uVar20 = FloatVectorAdd(CONCAT44(uVar3,uVar3),
                                    CONCAT44(uVar14,*(undefined4 *)(iVar1 + 0x2c)),2);
            uVar3 = UnityEngine.Rect::get_yMin(&uStack_78,0);
            uVar20 = FloatVectorSub(uVar20,CONCAT44(uVar3,uVar3),2,0x20);
            uVar20 = FloatVectorSub(CONCAT44(uVar5,uVar5),uVar20,2,0x20);
            uVar3 = UnityEngine.Rect::get_xMax(&uStack_78,0);
            uVar5 = UnityEngine.Rect::get_xMax(iVar15,0);
            iVar1 = *(int *)(param_1 + 0x70);
            if (iVar1 == 0) goto LAB_000fbe80;
            uVar14 = extraout_s1_03;
            if (*(uint *)(iVar1 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar14 = extraout_s1_04;
            }
            uVar24 = FloatVectorAdd(CONCAT44(uVar5,uVar5),
                                    CONCAT44(uVar14,*(undefined4 *)(iVar1 + 0x18)),2);
            uVar24 = FloatVectorSub(CONCAT44(uVar3,uVar3),uVar24,2,0x20);
            uVar24 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar24,2,0x20);
            uVar3 = UnityEngine.Rect::get_yMin(iVar15,0);
            iVar1 = *(int *)(param_1 + 0x70);
            if (iVar1 == 0) goto LAB_000fbe80;
            uVar5 = extraout_s1_05;
            if (*(uint *)(iVar1 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar5 = extraout_s1_06;
            }
            uVar25 = FloatVectorAdd(CONCAT44(uVar3,uVar3),
                                    CONCAT44(uVar5,*(undefined4 *)(iVar1 + 0x24)),2);
            uVar3 = UnityEngine.Rect::get_yMin(&uStack_78,0);
            uVar25 = FloatVectorSub(uVar25,CONCAT44(uVar3,uVar3),2,0x20);
            uVar25 = FloatVectorSub(CONCAT44(uVar9,uVar9),uVar25,2,0x20);
            uVar3 = UnityEngine.Rect::get_xMax(&uStack_78,0);
            uVar5 = UnityEngine.Rect::get_xMax(iVar15,0);
            iVar1 = *(int *)(param_1 + 0x70);
            if (iVar1 == 0) goto LAB_000fbe80;
            uVar6 = extraout_s1_07;
            if (*(uint *)(iVar1 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar6 = extraout_s1_08;
            }
            uVar28 = FloatVectorAdd(CONCAT44(uVar5,uVar5),
                                    CONCAT44(uVar6,*(undefined4 *)(iVar1 + 0x20)),2);
            uVar28 = FloatVectorSub(CONCAT44(uVar3,uVar3),uVar28,2,0x20);
            uVar28 = FloatVectorSub(CONCAT44(uVar10,uVar10),uVar28,2,0x20);
            uVar3 = UnityEngine.Rect::get_yMax(&uStack_78,0);
            uVar5 = UnityEngine.Rect::get_yMax(iVar15,0);
            iVar1 = *(int *)(param_1 + 0x70);
            if (iVar1 == 0) goto LAB_000fbe80;
            uVar6 = extraout_s1_09;
            if (*(uint *)(iVar1 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar6 = extraout_s1_10;
            }
            uVar26 = FloatVectorAdd(CONCAT44(uVar5,uVar5),
                                    CONCAT44(uVar6,*(undefined4 *)(iVar1 + 0x1c)),2);
            uVar26 = FloatVectorSub(CONCAT44(uVar3,uVar3),uVar26,2,0x20);
            uVar26 = FloatVectorAdd(CONCAT44(uVar11,uVar11),uVar26,2);
            uVar3 = UnityEngine.Rect::get_xMin(iVar15,0);
            iVar1 = *(int *)(param_1 + 0x70);
            if (iVar1 == 0) goto LAB_000fbe80;
            uVar5 = extraout_s1_11;
            if (*(uint *)(iVar1 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar5 = extraout_s1_12;
            }
            uVar23 = FloatVectorAdd(CONCAT44(uVar3,uVar3),
                                    CONCAT44(uVar5,*(undefined4 *)(iVar1 + 0x28)),2);
            uVar3 = UnityEngine.Rect::get_xMin(&uStack_78,0);
            uVar23 = FloatVectorSub(uVar23,CONCAT44(uVar3,uVar3),2,0x20);
            uVar23 = FloatVectorAdd(CONCAT44(uVar12,uVar12),uVar23,2);
            uVar3 = UnityEngine.Rect::get_yMax(&uStack_78,0);
            uVar5 = UnityEngine.Rect::get_yMax(iVar15,0);
            iVar15 = *(int *)(param_1 + 0x70);
            if (iVar15 == 0) goto LAB_000fbe80;
            uVar6 = extraout_s1_13;
            if (*(int *)(iVar15 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar6 = extraout_s1_14;
            }
            uVar27 = FloatVectorAdd(CONCAT44(uVar5,uVar5),
                                    CONCAT44(uVar6,*(undefined4 *)(iVar15 + 0x14)),2);
            uVar27 = FloatVectorSub(CONCAT44(uVar3,uVar3),uVar27,2,0x20);
            uVar27 = FloatVectorAdd(CONCAT44(uVar13,uVar13),uVar27,2);
            if (*(char *)(param_1 + 0x38) == '\0') {
LAB_000fb95a:
              if ((*(int *)(param_1 + 0x30) == 0) ||
                 (iVar15 = UnityEngine.Material::get_mainTexture(*(int *)(param_1 + 0x30),0),
                 iVar15 == 0)) goto LAB_000fbe80;
              func_0x00e97d5c(&uStack_68,4);
              uVar3 = (*(code *)*uStack_64)(uStack_68);
              if ((*(int *)(param_1 + 0x30) == 0) ||
                 (iVar15 = UnityEngine.Material::get_mainTexture(*(int *)(param_1 + 0x30),0),
                 iVar15 == 0)) goto LAB_000fbe80;
            }
            else {
              iVar1 = Res2DManager::GetInstance();
              if (iVar1 != 0) {
                iVar15 = *(int *)(iVar1 + 0x34);
              }
              if (iVar1 == 0 || iVar15 == 0) goto LAB_000fbe80;
              uVar16 = *(uint *)(param_1 + 0x34);
              if (*(uint *)(iVar15 + 0xc) <= uVar16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar2 = *(int *)(iVar15 + uVar16 * 4 + 0x10);
              iVar1 = 0;
              if (iVar2 != 0) {
                iVar1 = *(int *)(iVar2 + 0xc);
              }
              if ((iVar2 == 0 || iVar1 == 0) ||
                 (iVar1 = UnityEngine.Material::get_mainTexture(iVar1,0), iVar1 == 0))
              goto LAB_000fbe80;
              func_0x00e97d5c(&uStack_68,4);
              uVar3 = (*(code *)*uStack_64)(uStack_68);
              iVar1 = Res2DManager::GetInstance();
              if (iVar1 != 0) {
                iVar15 = *(int *)(iVar1 + 0x34);
              }
              if (iVar1 == 0 || iVar15 == 0) goto LAB_000fbe80;
              uVar16 = *(uint *)(param_1 + 0x34);
              if (*(uint *)(iVar15 + 0xc) <= uVar16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar1 = *(int *)(iVar15 + uVar16 * 4 + 0x10);
              iVar15 = 0;
              if (iVar1 != 0) {
                iVar15 = *(int *)(iVar1 + 0xc);
              }
              if (iVar1 == 0 || iVar15 == 0) goto LAB_000fbe80;
              iVar15 = UnityEngine.Material::get_mainTexture(iVar15,0);
              if (iVar15 == 0) {
                func_0x00e899f0();
                goto LAB_000fb95a;
              }
            }
            func_0x00e97d5c(&uStack_68,5);
            uVar5 = (*(code *)*uStack_64)(uStack_68);
            uVar21 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
            iVar15 = *(int *)(param_1 + 0x68);
            uVar22 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),1.0 / (float)uVar21);
            uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),1.0 / (float)uVar22);
            uVar25 = FloatVectorMult(uVar25,uVar21,2,0x20);
            uVar28 = FloatVectorMult(uVar28,uVar22,2,0x20);
            uVar30 = FloatVectorMult(uVar23,uVar22,2,0x20);
            uVar29 = FloatVectorMult(uVar20,uVar21,2,0x20);
            uVar25 = FloatVectorSub(0x3f8000003f800000,uVar25,2,0x20);
            uVar26 = FloatVectorMult(uVar26,uVar21,2,0x20);
            uVar20 = FloatVectorMult(uVar18,uVar22,2,0x20);
            uVar23 = FloatVectorMult(uVar24,uVar22,2,0x20);
            uVar18 = FloatVectorSub(0x3f8000003f800000,uVar29,2,0x20);
            uVar24 = FloatVectorSub(0x3f8000003f800000,uVar26,2,0x20);
            uVar26 = FloatVectorMult(uVar27,uVar21,2,0x20);
            uVar26 = FloatVectorSub(0x3f8000003f800000,uVar26,2,0x20);
            uVar12 = (undefined4)uVar23;
            uVar3 = (undefined4)uVar18;
            uVar5 = (undefined4)uVar20;
            uVar6 = (undefined4)uVar25;
            uVar13 = (undefined4)uVar30;
            uVar10 = (undefined4)uVar24;
            uVar9 = (undefined4)uVar28;
            uVar11 = (undefined4)uVar26;
            if (*(char *)(param_1 + 0x4c) == '\0') {
              if (*(char *)(param_1 + 0x4d) == '\0') {
                if (iVar15 != 0) {
                  if (*(int *)(iVar15 + 0xc) == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uStack_e0 = 0;
                  uStack_e4 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_e4,uVar5,uVar11,0);
                  uVar4 = 0;
                  UnityEngine.Vector2::op_Implicit(&uStack_f0,0,uStack_e4,uStack_e0);
                  *(undefined4 *)(iVar15 + 0x18) = uStack_e8;
                  *(ulonglong *)(iVar15 + 0x10) = CONCAT44(uStack_ec,uStack_f0);
                  iVar15 = *(int *)(param_1 + 0x68);
                  if (iVar15 != 0) {
                    if (*(uint *)(iVar15 + 0xc) < 2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uStack_f4 = 0;
                    uStack_f8 = 0;
                    UnityEngine.Vector2::_ctor(&uStack_f8,uVar12,uVar10,0);
                    uVar4 = 0;
                    UnityEngine.Vector2::op_Implicit(&uStack_104,0,uStack_f8,uStack_f4);
                    *(undefined4 *)(iVar15 + 0x24) = uStack_fc;
                    *(ulonglong *)(iVar15 + 0x1c) = CONCAT44(uStack_100,uStack_104);
                    iVar15 = *(int *)(param_1 + 0x68);
                    if (iVar15 != 0) {
                      if (*(uint *)(iVar15 + 0xc) < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      uStack_108 = 0;
                      uStack_10c = 0;
                      UnityEngine.Vector2::_ctor(&uStack_10c,uVar9,uVar6,0);
                      uVar4 = 0;
                      UnityEngine.Vector2::op_Implicit(&uStack_118,0,uStack_10c,uStack_108);
                      *(undefined4 *)(iVar15 + 0x30) = uStack_110;
                      *(ulonglong *)(iVar15 + 0x28) = CONCAT44(uStack_114,uStack_118);
                      iVar15 = *(int *)(param_1 + 0x68);
                      if (iVar15 != 0) {
                        if (*(uint *)(iVar15 + 0xc) < 4) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        uStack_11c = 0;
                        uStack_120 = 0;
                        UnityEngine.Vector2::_ctor(&uStack_120,uVar13,uVar3,0);
                        UnityEngine.Vector2::op_Implicit(&uStack_12c,0,uStack_120,uStack_11c,0);
                        uStack_21c = CONCAT44(uStack_128,uStack_12c);
                        uStack_214 = uStack_124;
                        goto LAB_000fbe70;
                      }
                    }
                  }
                }
              }
              else if (iVar15 != 0) {
                if (*(int *)(iVar15 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uStack_180 = 0;
                uStack_184 = 0;
                UnityEngine.Vector2::_ctor(&uStack_184,uVar5,uVar3,0);
                uVar4 = 0;
                UnityEngine.Vector2::op_Implicit(&uStack_190,0,uStack_184,uStack_180);
                *(undefined4 *)(iVar15 + 0x18) = uStack_188;
                *(ulonglong *)(iVar15 + 0x10) = CONCAT44(uStack_18c,uStack_190);
                iVar15 = *(int *)(param_1 + 0x68);
                if (iVar15 != 0) {
                  if (*(uint *)(iVar15 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uStack_194 = 0;
                  uStack_198 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_198,uVar12,uVar6,0);
                  uVar4 = 0;
                  UnityEngine.Vector2::op_Implicit(&uStack_1a4,0,uStack_198,uStack_194);
                  *(undefined4 *)(iVar15 + 0x24) = uStack_19c;
                  *(ulonglong *)(iVar15 + 0x1c) = CONCAT44(uStack_1a0,uStack_1a4);
                  iVar15 = *(int *)(param_1 + 0x68);
                  if (iVar15 != 0) {
                    if (*(uint *)(iVar15 + 0xc) < 3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uStack_1a8 = 0;
                    uStack_1ac = 0;
                    UnityEngine.Vector2::_ctor(&uStack_1ac,uVar9,uVar10,0);
                    uVar4 = 0;
                    UnityEngine.Vector2::op_Implicit(&uStack_1b8,0,uStack_1ac,uStack_1a8);
                    *(undefined4 *)(iVar15 + 0x30) = uStack_1b0;
                    *(undefined8 *)(iVar15 + 0x28) = uStack_1b8;
                    iVar15 = *(int *)(param_1 + 0x68);
                    if (iVar15 != 0) {
                      if (*(uint *)(iVar15 + 0xc) < 4) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      uStack_1bc = 0;
                      uStack_1c0 = 0;
                      UnityEngine.Vector2::_ctor(&uStack_1c0,uVar13,uVar11,0);
                      UnityEngine.Vector2::op_Implicit(&uStack_1cc,0,uStack_1c0,uStack_1bc,0);
                      uStack_214 = uStack_1c4;
                      uStack_21c = uStack_1cc;
                      goto LAB_000fbe70;
                    }
                  }
                }
              }
            }
            else if (*(char *)(param_1 + 0x4d) == '\0') {
              if (iVar15 != 0) {
                if (*(int *)(iVar15 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uStack_130 = 0;
                uStack_134 = 0;
                UnityEngine.Vector2::_ctor(&uStack_134,uVar12,uVar11,0);
                uVar4 = 0;
                UnityEngine.Vector2::op_Implicit(&uStack_140,0,uStack_134,uStack_130);
                *(undefined4 *)(iVar15 + 0x18) = uStack_138;
                *(ulonglong *)(iVar15 + 0x10) = CONCAT44(uStack_13c,uStack_140);
                iVar15 = *(int *)(param_1 + 0x68);
                if (iVar15 != 0) {
                  if (*(uint *)(iVar15 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uStack_144 = 0;
                  uStack_148 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_148,uVar5,uVar10,0);
                  uVar4 = 0;
                  UnityEngine.Vector2::op_Implicit(&uStack_154,0,uStack_148,uStack_144);
                  *(undefined4 *)(iVar15 + 0x24) = uStack_14c;
                  *(ulonglong *)(iVar15 + 0x1c) = CONCAT44(uStack_150,uStack_154);
                  iVar15 = *(int *)(param_1 + 0x68);
                  if (iVar15 != 0) {
                    if (*(uint *)(iVar15 + 0xc) < 3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uStack_158 = 0;
                    uStack_15c = 0;
                    UnityEngine.Vector2::_ctor(&uStack_15c,uVar13,uVar6,0);
                    uVar4 = 0;
                    UnityEngine.Vector2::op_Implicit(&uStack_168,0,uStack_15c,uStack_158);
                    *(undefined4 *)(iVar15 + 0x30) = uStack_160;
                    *(ulonglong *)(iVar15 + 0x28) = CONCAT44(uStack_164,uStack_168);
                    iVar15 = *(int *)(param_1 + 0x68);
                    if (iVar15 != 0) {
                      if (*(uint *)(iVar15 + 0xc) < 4) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      uStack_16c = 0;
                      uStack_170 = 0;
                      UnityEngine.Vector2::_ctor(&uStack_170,uVar9,uVar3,0);
                      UnityEngine.Vector2::op_Implicit(&uStack_17c,0,uStack_170,uStack_16c,0);
                      uStack_21c = CONCAT44(uStack_178,uStack_17c);
                      uStack_214 = uStack_174;
                      goto LAB_000fbe70;
                    }
                  }
                }
              }
            }
            else if (iVar15 != 0) {
              if (*(int *)(iVar15 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uStack_1d0 = 0;
              uStack_1d4 = 0;
              UnityEngine.Vector2::_ctor(&uStack_1d4,uVar12,uVar3,0);
              uVar4 = 0;
              UnityEngine.Vector2::op_Implicit(&uStack_1e0,0,uStack_1d4,uStack_1d0);
              *(undefined4 *)(iVar15 + 0x18) = uStack_1d8;
              *(undefined8 *)(iVar15 + 0x10) = uStack_1e0;
              iVar15 = *(int *)(param_1 + 0x68);
              if (iVar15 != 0) {
                if (*(uint *)(iVar15 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uStack_1e4 = 0;
                uStack_1e8 = 0;
                UnityEngine.Vector2::_ctor(&uStack_1e8,uVar5,uVar6,0);
                uVar4 = 0;
                UnityEngine.Vector2::op_Implicit(&uStack_1f4,0,uStack_1e8,uStack_1e4);
                *(undefined4 *)(iVar15 + 0x24) = uStack_1ec;
                *(undefined8 *)(iVar15 + 0x1c) = uStack_1f4;
                iVar15 = *(int *)(param_1 + 0x68);
                if (iVar15 != 0) {
                  if (*(uint *)(iVar15 + 0xc) < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uStack_1f8 = 0;
                  uStack_1fc = 0;
                  UnityEngine.Vector2::_ctor(&uStack_1fc,uVar13,uVar10,0);
                  uVar4 = 0;
                  UnityEngine.Vector2::op_Implicit(&uStack_208,0,uStack_1fc,uStack_1f8);
                  *(undefined4 *)(iVar15 + 0x30) = uStack_200;
                  *(undefined8 *)(iVar15 + 0x28) = uStack_208;
                  iVar15 = *(int *)(param_1 + 0x68);
                  if (iVar15 != 0) {
                    if (*(uint *)(iVar15 + 0xc) < 4) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uStack_20c = 0;
                    uStack_210 = 0;
                    UnityEngine.Vector2::_ctor(&uStack_210,uVar9,uVar11,0);
                    UnityEngine.Vector2::op_Implicit(&uStack_21c,0,uStack_210,uStack_20c,0);
LAB_000fbe70:
                    *(undefined4 *)(iVar15 + 0x3c) = uStack_214;
                    *(undefined8 *)(iVar15 + 0x34) = uStack_21c;
                    *(undefined1 *)(param_1 + 0x6c) = 0;
                    return 0;
                  }
                }
              }
            }
            goto LAB_000fbe80;
          }
        }
      }
    }
    iVar15 = *(int *)(param_1 + 0x68);
    if (iVar15 != 0) {
      iVar1 = iVar15;
      if (*(int *)(iVar15 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar1 = *(int *)(param_1 + 0x68);
        if (iVar1 == 0) goto LAB_000fbe80;
      }
      iVar2 = iVar1;
      if (*(uint *)(iVar1 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar2 = *(int *)(param_1 + 0x68);
      }
      if (iVar2 != 0) {
        iVar17 = iVar2;
        if (*(uint *)(iVar2 + 0xc) < 3) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar17 = *(int *)(param_1 + 0x68);
          if (iVar17 == 0) goto LAB_000fbe80;
        }
        if (*(uint *)(iVar17 + 0xc) < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_88 = 0;
        uStack_8c = 0;
        UnityEngine.Vector2::_ctor(&uStack_8c,0,0,0);
        UnityEngine.Vector2::op_Implicit(&uStack_98,0,uStack_8c,uStack_88,0);
        *(int *)(iVar17 + 0x3c) = iStack_90;
        *(ulonglong *)(iVar17 + 0x34) = CONCAT44(uStack_94,uStack_98);
        *(int *)(iVar2 + 0x30) = iStack_90;
        *(ulonglong *)(iVar2 + 0x28) = CONCAT44(uStack_94,uStack_98);
        *(int *)(iVar1 + 0x24) = iStack_90;
        *(ulonglong *)(iVar1 + 0x1c) = CONCAT44(uStack_94,uStack_98);
        *(int *)(iVar15 + 0x18) = iStack_90;
        *(ulonglong *)(iVar15 + 0x10) = CONCAT44(uStack_94,uStack_98);
        *(undefined1 *)(param_1 + 100) = 0;
        return iStack_90;
      }
    }
LAB_000fbe80:
    uVar18 = func_0x00e899f0();
    iVar15 = (int)uVar18;
    *(int *)(iVar15 + 0x10) = (int)((ulonglong)uVar18 >> 0x20);
    *(undefined4 *)(iVar15 + 0x14) = extraout_r2;
    *(undefined4 *)(iVar15 + 0x18) = extraout_r3;
    *(undefined4 *)(iVar15 + 0x1c) = uVar4;
    return iVar15;
  }
  iVar15 = (int)register0x00000054 + -0x50;
  uVar4 = (undefined4)in_stack_ffffffa8;
  puVar31 = (undefined4 *)((ulonglong)in_stack_ffffffa8 >> 0x20);
  if (*(char *)(param_1 + 0x38) == '\0') {
LAB_000f6204:
    if ((*(int *)(param_1 + 0x30) == 0) ||
       (iVar15 = UnityEngine.Material::get_mainTexture(*(int *)(param_1 + 0x30),0), iVar15 == 0))
    goto LAB_000f6750;
    func_0x00e97d5c((int)register0x00000054 + -0x58,4);
    uVar3 = (*(code *)*puVar31)(uVar4);
    if ((*(int *)(param_1 + 0x30) == 0) ||
       (iVar15 = UnityEngine.Material::get_mainTexture(*(int *)(param_1 + 0x30),0), iVar15 == 0))
    goto LAB_000f6750;
  }
  else {
    iVar1 = Res2DManager::GetInstance();
    if (iVar1 != 0) {
      iVar15 = *(int *)(iVar1 + 0x34);
    }
    if (iVar1 == 0 || iVar15 == 0) goto LAB_000f6750;
    uVar16 = *(uint *)(param_1 + 0x34);
    if (*(uint *)(iVar15 + 0xc) <= uVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(iVar15 + uVar16 * 4 + 0x10);
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0xc);
    }
    if ((iVar2 == 0 || iVar1 == 0) ||
       (iVar1 = UnityEngine.Material::get_mainTexture(iVar1,0), iVar1 == 0)) goto LAB_000f6750;
    func_0x00e97d5c((int)register0x00000054 + -0x58,4);
    uVar3 = (*(code *)*puVar31)(uVar4);
    iVar1 = Res2DManager::GetInstance();
    if (iVar1 != 0) {
      iVar15 = *(int *)(iVar1 + 0x34);
    }
    if (iVar1 == 0 || iVar15 == 0) goto LAB_000f6750;
    uVar16 = *(uint *)(param_1 + 0x34);
    if (*(uint *)(iVar15 + 0xc) <= uVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar15 + uVar16 * 4 + 0x10);
    iVar15 = 0;
    if (iVar1 != 0) {
      iVar15 = *(int *)(iVar1 + 0xc);
    }
    if (iVar1 == 0 || iVar15 == 0) goto LAB_000f6750;
    iVar15 = UnityEngine.Material::get_mainTexture(iVar15,0);
    if (iVar15 == 0) {
      func_0x00e899f0();
      goto LAB_000f6204;
    }
  }
  func_0x00e97d5c((int)register0x00000054 + -0x58,5);
  uVar4 = (*(code *)*puVar31)(uVar4);
  iVar15 = param_1 + 0x3c;
  uVar18 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
  uVar20 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  uVar18 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),1.0 / (float)uVar18);
  uVar20 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),1.0 / (float)uVar20);
  uVar4 = UnityEngine.Rect::get_xMin(iVar15,0);
  uVar3 = UnityEngine.Rect::get_xMax(iVar15,0);
  uVar5 = UnityEngine.Rect::get_yMax(iVar15,0);
  uVar6 = UnityEngine.Rect::get_yMin(iVar15,0);
  uVar28 = FloatVectorMult(uVar18,CONCAT44(uVar5,uVar5),2,0x20);
  iVar15 = *(int *)(param_1 + 0x68);
  uVar18 = FloatVectorMult(uVar18,CONCAT44(uVar6,uVar6),2,0x20);
  uVar24 = FloatVectorMult(uVar20,CONCAT44(uVar3,uVar3),2,0x20);
  uVar25 = FloatVectorMult(uVar20,CONCAT44(uVar4,uVar4),2,0x20);
  uVar18 = FloatVectorSub(0x3f8000003f800000,uVar18,2,0x20);
  uVar20 = FloatVectorSub(0x3f8000003f800000,uVar28,2,0x20);
  uVar5 = (undefined4)uVar24;
  uVar3 = (undefined4)uVar20;
  uVar6 = (undefined4)uVar25;
  uVar4 = (undefined4)uVar18;
  if (*(char *)(param_1 + 0x4c) == '\0') {
    if (*(char *)(param_1 + 0x4d) == '\0') {
      if (iVar15 != 0) {
        if (*(int *)(iVar15 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.Vector2::_ctor((int)register0x00000054 + -0x60,uVar6,uVar4,0);
        uStack_1a0 = 0;
        UnityEngine.Vector2::op_Implicit(&uStack_6c,0,0,0);
        *(undefined4 **)(iVar15 + 0x18) = uStack_64;
        *(ulonglong *)(iVar15 + 0x10) = CONCAT44(uStack_68,uStack_6c);
        iVar15 = *(int *)(param_1 + 0x68);
        if (iVar15 != 0) {
          if (*(uint *)(iVar15 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_70 = 0;
          uStack_74 = 0;
          UnityEngine.Vector2::_ctor(&uStack_74,uVar5,uVar4,0);
          uStack_1a0 = 0;
          UnityEngine.Vector2::op_Implicit(&uStack_80,0,uStack_74,uStack_70);
          *(undefined4 *)(iVar15 + 0x24) = uStack_78;
          *(ulonglong *)(iVar15 + 0x1c) = CONCAT44(uStack_7c,uStack_80);
          iVar15 = *(int *)(param_1 + 0x68);
          if (iVar15 != 0) {
            if (*(uint *)(iVar15 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uStack_84 = 0;
            uStack_88 = 0;
            UnityEngine.Vector2::_ctor(&uStack_88,uVar5,uVar3,0);
            uStack_1a0 = 0;
            UnityEngine.Vector2::op_Implicit(&uStack_94,0,uStack_88,uStack_84);
            *(undefined4 *)(iVar15 + 0x30) = uStack_8c;
            *(ulonglong *)(iVar15 + 0x28) = CONCAT44(iStack_90,uStack_94);
            iVar15 = *(int *)(param_1 + 0x68);
            if (iVar15 != 0) {
              if (*(uint *)(iVar15 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uStack_98 = 0;
              uStack_9c = 0;
              UnityEngine.Vector2::_ctor(&uStack_9c,uVar6,uVar3,0);
              uStack_1a0 = 0;
              UnityEngine.Vector2::op_Implicit(&uStack_a8,0,uStack_9c,uStack_98);
              uVar18 = CONCAT44(uStack_a4,uStack_a8);
              uStack_190 = uStack_a0;
              goto LAB_000f672a;
            }
          }
        }
      }
    }
    else if (iVar15 != 0) {
      if (*(int *)(iVar15 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_fc = 0;
      uStack_100 = 0;
      UnityEngine.Vector2::_ctor(&uStack_100,uVar6,uVar3,0);
      uStack_1a0 = 0;
      UnityEngine.Vector2::op_Implicit(&uStack_10c,0,uStack_100,uStack_fc);
      *(undefined4 *)(iVar15 + 0x18) = uStack_104;
      *(ulonglong *)(iVar15 + 0x10) = CONCAT44(uStack_108,uStack_10c);
      iVar15 = *(int *)(param_1 + 0x68);
      if (iVar15 != 0) {
        if (*(uint *)(iVar15 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_110 = 0;
        uStack_114 = 0;
        UnityEngine.Vector2::_ctor(&uStack_114,uVar5,uVar3,0);
        uStack_1a0 = 0;
        UnityEngine.Vector2::op_Implicit(&uStack_120,0,uStack_114,uStack_110);
        *(undefined4 *)(iVar15 + 0x24) = uStack_118;
        *(ulonglong *)(iVar15 + 0x1c) = CONCAT44(uStack_11c,uStack_120);
        iVar15 = *(int *)(param_1 + 0x68);
        if (iVar15 != 0) {
          if (*(uint *)(iVar15 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_124 = 0;
          uStack_128 = 0;
          UnityEngine.Vector2::_ctor(&uStack_128,uVar5,uVar4,0);
          uStack_1a0 = 0;
          UnityEngine.Vector2::op_Implicit(&uStack_134,0,uStack_128,uStack_124);
          *(undefined4 *)(iVar15 + 0x30) = uStack_12c;
          *(ulonglong *)(iVar15 + 0x28) = CONCAT44(uStack_130,uStack_134);
          iVar15 = *(int *)(param_1 + 0x68);
          if (iVar15 != 0) {
            if (*(uint *)(iVar15 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uStack_138 = 0;
            uStack_13c = 0;
            UnityEngine.Vector2::_ctor(&uStack_13c,uVar6,uVar4,0);
            uStack_1a0 = 0;
            UnityEngine.Vector2::op_Implicit(&uStack_148,0,uStack_13c,uStack_138);
            uVar18 = CONCAT44(uStack_144,uStack_148);
            uStack_190 = uStack_140;
            goto LAB_000f672a;
          }
        }
      }
    }
  }
  else if (*(char *)(param_1 + 0x4d) == '\0') {
    if (iVar15 != 0) {
      if (*(int *)(iVar15 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_b0 = 0;
      UnityEngine.Vector2::_ctor(&uStack_b0,uVar5,uVar4,0);
      uStack_1a0 = 0;
      UnityEngine.Vector2::op_Implicit(&uStack_bc,0,(undefined4)uStack_b0,uStack_b0._4_4_);
      *(undefined4 *)(iVar15 + 0x18) = uStack_b4;
      *(undefined8 *)(iVar15 + 0x10) = uStack_bc;
      iVar15 = *(int *)(param_1 + 0x68);
      if (iVar15 != 0) {
        if (*(uint *)(iVar15 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_c0 = 0;
        uStack_c4 = 0;
        UnityEngine.Vector2::_ctor(&uStack_c4,uVar6,uVar4,0);
        uStack_1a0 = 0;
        UnityEngine.Vector2::op_Implicit(&uStack_d0,0,uStack_c4,uStack_c0);
        *(undefined4 *)(iVar15 + 0x24) = uStack_c8;
        *(undefined8 *)(iVar15 + 0x1c) = uStack_d0;
        iVar15 = *(int *)(param_1 + 0x68);
        if (iVar15 != 0) {
          if (*(uint *)(iVar15 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_d4 = 0;
          uStack_d8 = 0;
          UnityEngine.Vector2::_ctor(&uStack_d8,uVar6,uVar3,0);
          uStack_1a0 = 0;
          UnityEngine.Vector2::op_Implicit(&uStack_e4,0,uStack_d8,uStack_d4);
          *(undefined4 *)(iVar15 + 0x30) = uStack_dc;
          *(ulonglong *)(iVar15 + 0x28) = CONCAT44(uStack_e0,uStack_e4);
          iVar15 = *(int *)(param_1 + 0x68);
          if (iVar15 != 0) {
            if (*(uint *)(iVar15 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uStack_e8 = 0;
            uStack_ec = 0;
            UnityEngine.Vector2::_ctor(&uStack_ec,uVar5,uVar3,0);
            uStack_1a0 = 0;
            UnityEngine.Vector2::op_Implicit(&uStack_f8,0,uStack_ec,uStack_e8);
            uVar18 = CONCAT44(uStack_f4,uStack_f8);
            uStack_190 = uStack_f0;
            goto LAB_000f672a;
          }
        }
      }
    }
  }
  else if (iVar15 != 0) {
    if (*(int *)(iVar15 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_14c = 0;
    uStack_150 = 0;
    UnityEngine.Vector2::_ctor(&uStack_150,uVar5,uVar3,0);
    uStack_1a0 = 0;
    UnityEngine.Vector2::op_Implicit(&uStack_15c,0,uStack_150,uStack_14c);
    *(undefined4 *)(iVar15 + 0x18) = uStack_154;
    *(ulonglong *)(iVar15 + 0x10) = CONCAT44(uStack_158,uStack_15c);
    iVar15 = *(int *)(param_1 + 0x68);
    if (iVar15 != 0) {
      if (*(uint *)(iVar15 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_160 = 0;
      uStack_164 = 0;
      UnityEngine.Vector2::_ctor(&uStack_164,uVar6,uVar3,0);
      uStack_1a0 = 0;
      UnityEngine.Vector2::op_Implicit(&uStack_170,0,uStack_164,uStack_160);
      *(undefined4 *)(iVar15 + 0x24) = uStack_168;
      *(ulonglong *)(iVar15 + 0x1c) = CONCAT44(uStack_16c,uStack_170);
      iVar15 = *(int *)(param_1 + 0x68);
      if (iVar15 != 0) {
        if (*(uint *)(iVar15 + 0xc) < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_174 = 0;
        uStack_178 = 0;
        UnityEngine.Vector2::_ctor(&uStack_178,uVar6,uVar4,0);
        uStack_1a0 = 0;
        UnityEngine.Vector2::op_Implicit(&uStack_184,0,uStack_178,uStack_174);
        *(undefined4 *)(iVar15 + 0x30) = uStack_17c;
        *(ulonglong *)(iVar15 + 0x28) = CONCAT44(uStack_180,uStack_184);
        iVar15 = *(int *)(param_1 + 0x68);
        if (iVar15 != 0) {
          if (*(uint *)(iVar15 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_188 = 0;
          uStack_18c = 0;
          UnityEngine.Vector2::_ctor(&uStack_18c,uVar5,uVar4,0);
          uStack_1a0 = 0;
          UnityEngine.Vector2::op_Implicit(&uStack_198,0,uStack_18c,uStack_188);
          uVar18 = CONCAT44(uStack_194,uStack_198);
LAB_000f672a:
          *(undefined4 *)(iVar15 + 0x3c) = uStack_190;
          *(undefined8 *)(iVar15 + 0x34) = uVar18;
          *(undefined1 *)(param_1 + 0x6c) = 0;
          return 0;
        }
      }
    }
  }
LAB_000f6750:
  iVar15 = func_0x00e899f0();
  return *(int *)(iVar15 + 0xc);
}



// void UISpriteX__UpdateClipUV (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0xf7398

void UISpriteX::UpdateClipUV(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar18;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined8 in_d1;
  undefined8 uVar19;
  undefined8 in_d2;
  undefined8 uVar20;
  undefined8 in_d3;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uStack_21c;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined8 uStack_208;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined8 uStack_1f4;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined8 uStack_1e0;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined8 uStack_1cc;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined8 uStack_1b8;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined8 uStack_1a4;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined8 uStack_17c;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined8 uStack_154;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined8 uStack_12c;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined8 uStack_104;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_dc [8];
  undefined1 auStack_d4 [8];
  undefined1 auStack_cc [8];
  undefined1 auStack_c4 [44];
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined8 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_78 = 0;
  uStack_84 = 0;
  uStack_7c = 0;
  uVar17 = *(undefined4 *)(param_1 + 0x18);
  uVar27 = FloatVectorMult(CONCAT44((int)((ulonglong)in_d1 >> 0x20),*(undefined4 *)(param_1 + 0x14))
                           ,0x3f0000003f000000,2,0x20);
  uVar23 = FloatVectorMult(CONCAT44((int)((ulonglong)in_d0 >> 0x20),uVar17),0x3f0000003f000000,2,
                           0x20);
  uVar27 = FloatVectorSub(CONCAT44((int)((ulonglong)in_d2 >> 0x20),*(undefined4 *)(param_1 + 0x1c)),
                          uVar27,2,0x20);
  uVar23 = FloatVectorSub(CONCAT44((int)((ulonglong)in_d3 >> 0x20),*(undefined4 *)(param_1 + 0x20)),
                          uVar23,2,0x20);
  uVar28 = FPToFixed(uVar27,0,0,3,0x20);
  uVar27 = FPToFixed(uVar23,0,0,3,0x20);
  uVar23 = FixedToFP(uVar28,0,0,0,0x20);
  uVar27 = FixedToFP(uVar27,0,0,0,0x20);
  UnityEngine.Rect::_ctor
            (uVar17,&uStack_78,(int)uVar23,(int)uVar27,*(undefined4 *)(param_1 + 0x14),uVar17,0);
  iVar13 = param_1 + 0x84;
  fVar1 = (float)UnityEngine.Rect::get_xMin(iVar13,0);
  fVar2 = (float)UnityEngine.Rect::get_xMax(&uStack_78,0);
  if (fVar1 <= fVar2) {
    fVar1 = (float)UnityEngine.Rect::get_xMax(iVar13,0);
    fVar2 = (float)UnityEngine.Rect::get_xMin(&uStack_78,0);
    if (fVar2 <= fVar1) {
      fVar1 = (float)UnityEngine.Rect::get_yMin(iVar13,0);
      fVar2 = (float)UnityEngine.Rect::get_yMax(&uStack_78,0);
      if (fVar1 <= fVar2) {
        fVar1 = (float)UnityEngine.Rect::get_yMax(iVar13,0);
        fVar2 = (float)UnityEngine.Rect::get_yMin(&uStack_78,0);
        if (fVar2 <= fVar1) {
          UnityEngine.Vector2::get_zero(auStack_c4,0,0);
          iVar12 = param_1 + 0x3c;
          uVar3 = UnityEngine.Rect::get_xMin(iVar12,0);
          uVar4 = UnityEngine.Rect::get_yMax(iVar12,0);
          UnityEngine.Vector2::get_zero(auStack_cc,0,0);
          uVar5 = UnityEngine.Rect::get_xMax(iVar12,0);
          uVar6 = UnityEngine.Rect::get_yMax(iVar12,0);
          UnityEngine.Vector2::get_zero(auStack_d4,0,0);
          uVar7 = UnityEngine.Rect::get_xMax(iVar12,0);
          uVar8 = UnityEngine.Rect::get_yMin(iVar12,0);
          UnityEngine.Vector2::get_zero(auStack_dc,0,0);
          uVar9 = UnityEngine.Rect::get_xMin(iVar12,0);
          uVar10 = UnityEngine.Rect::get_yMin(iVar12,0);
          uVar11 = UnityEngine.Rect::get_xMin(iVar13,0);
          iVar12 = *(int *)(param_1 + 0x70);
          if (iVar12 == 0) goto LAB_000fbe80;
          uVar18 = extraout_s1;
          if (*(int *)(iVar12 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar18 = extraout_s1_00;
          }
          uVar23 = FloatVectorAdd(CONCAT44(uVar11,uVar11),
                                  CONCAT44(uVar18,*(undefined4 *)(iVar12 + 0x10)),2);
          uVar11 = UnityEngine.Rect::get_xMin(&uStack_78,0);
          uVar23 = FloatVectorSub(uVar23,CONCAT44(uVar11,uVar11),2,0x20);
          uVar23 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar23,2);
          uVar3 = UnityEngine.Rect::get_yMin(iVar13,0);
          iVar12 = *(int *)(param_1 + 0x70);
          if (iVar12 == 0) goto LAB_000fbe80;
          uVar11 = extraout_s1_01;
          if (*(uint *)(iVar12 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar11 = extraout_s1_02;
          }
          uVar27 = FloatVectorAdd(CONCAT44(uVar3,uVar3),
                                  CONCAT44(uVar11,*(undefined4 *)(iVar12 + 0x2c)),2);
          uVar3 = UnityEngine.Rect::get_yMin(&uStack_78,0);
          uVar27 = FloatVectorSub(uVar27,CONCAT44(uVar3,uVar3),2,0x20);
          uVar27 = FloatVectorSub(CONCAT44(uVar4,uVar4),uVar27,2,0x20);
          uVar3 = UnityEngine.Rect::get_xMax(&uStack_78,0);
          uVar4 = UnityEngine.Rect::get_xMax(iVar13,0);
          iVar12 = *(int *)(param_1 + 0x70);
          if (iVar12 == 0) goto LAB_000fbe80;
          uVar11 = extraout_s1_03;
          if (*(uint *)(iVar12 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar11 = extraout_s1_04;
          }
          uVar28 = FloatVectorAdd(CONCAT44(uVar4,uVar4),
                                  CONCAT44(uVar11,*(undefined4 *)(iVar12 + 0x18)),2);
          uVar28 = FloatVectorSub(CONCAT44(uVar3,uVar3),uVar28,2,0x20);
          uVar28 = FloatVectorSub(CONCAT44(uVar5,uVar5),uVar28,2,0x20);
          uVar3 = UnityEngine.Rect::get_yMin(iVar13,0);
          iVar12 = *(int *)(param_1 + 0x70);
          if (iVar12 == 0) goto LAB_000fbe80;
          uVar4 = extraout_s1_05;
          if (*(uint *)(iVar12 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar4 = extraout_s1_06;
          }
          uVar21 = FloatVectorAdd(CONCAT44(uVar3,uVar3),
                                  CONCAT44(uVar4,*(undefined4 *)(iVar12 + 0x24)),2);
          uVar3 = UnityEngine.Rect::get_yMin(&uStack_78,0);
          uVar21 = FloatVectorSub(uVar21,CONCAT44(uVar3,uVar3),2,0x20);
          uVar21 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar21,2,0x20);
          uVar3 = UnityEngine.Rect::get_xMax(&uStack_78,0);
          uVar4 = UnityEngine.Rect::get_xMax(iVar13,0);
          iVar12 = *(int *)(param_1 + 0x70);
          if (iVar12 == 0) goto LAB_000fbe80;
          uVar5 = extraout_s1_07;
          if (*(uint *)(iVar12 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar5 = extraout_s1_08;
          }
          uVar24 = FloatVectorAdd(CONCAT44(uVar4,uVar4),
                                  CONCAT44(uVar5,*(undefined4 *)(iVar12 + 0x20)),2);
          uVar24 = FloatVectorSub(CONCAT44(uVar3,uVar3),uVar24,2,0x20);
          uVar24 = FloatVectorSub(CONCAT44(uVar7,uVar7),uVar24,2,0x20);
          uVar3 = UnityEngine.Rect::get_yMax(&uStack_78,0);
          uVar4 = UnityEngine.Rect::get_yMax(iVar13,0);
          iVar12 = *(int *)(param_1 + 0x70);
          if (iVar12 == 0) goto LAB_000fbe80;
          uVar5 = extraout_s1_09;
          if (*(uint *)(iVar12 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar5 = extraout_s1_10;
          }
          uVar25 = FloatVectorAdd(CONCAT44(uVar4,uVar4),
                                  CONCAT44(uVar5,*(undefined4 *)(iVar12 + 0x1c)),2);
          uVar25 = FloatVectorSub(CONCAT44(uVar3,uVar3),uVar25,2,0x20);
          uVar25 = FloatVectorAdd(CONCAT44(uVar8,uVar8),uVar25,2);
          uVar3 = UnityEngine.Rect::get_xMin(iVar13,0);
          iVar12 = *(int *)(param_1 + 0x70);
          if (iVar12 == 0) goto LAB_000fbe80;
          uVar4 = extraout_s1_11;
          if (*(uint *)(iVar12 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar4 = extraout_s1_12;
          }
          uVar22 = FloatVectorAdd(CONCAT44(uVar3,uVar3),
                                  CONCAT44(uVar4,*(undefined4 *)(iVar12 + 0x28)),2);
          uVar3 = UnityEngine.Rect::get_xMin(&uStack_78,0);
          uVar22 = FloatVectorSub(uVar22,CONCAT44(uVar3,uVar3),2,0x20);
          uVar22 = FloatVectorAdd(CONCAT44(uVar9,uVar9),uVar22,2);
          uVar3 = UnityEngine.Rect::get_yMax(&uStack_78,0);
          uVar4 = UnityEngine.Rect::get_yMax(iVar13,0);
          iVar13 = *(int *)(param_1 + 0x70);
          if (iVar13 == 0) goto LAB_000fbe80;
          uVar5 = extraout_s1_13;
          if (*(int *)(iVar13 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar5 = extraout_s1_14;
          }
          uVar26 = FloatVectorAdd(CONCAT44(uVar4,uVar4),
                                  CONCAT44(uVar5,*(undefined4 *)(iVar13 + 0x14)),2);
          uVar26 = FloatVectorSub(CONCAT44(uVar3,uVar3),uVar26,2,0x20);
          uVar26 = FloatVectorAdd(CONCAT44(uVar10,uVar10),uVar26,2);
          if (*(char *)(param_1 + 0x38) == '\0') {
LAB_000fb95a:
            if ((*(int *)(param_1 + 0x30) == 0) ||
               (iVar13 = UnityEngine.Material::get_mainTexture(*(int *)(param_1 + 0x30),0),
               iVar13 == 0)) goto LAB_000fbe80;
            func_0x00e97d5c(&uStack_68,4);
            uVar3 = (*(code *)*puStack_64)(uStack_68);
            if ((*(int *)(param_1 + 0x30) == 0) ||
               (iVar13 = UnityEngine.Material::get_mainTexture(*(int *)(param_1 + 0x30),0),
               iVar13 == 0)) goto LAB_000fbe80;
          }
          else {
            iVar12 = Res2DManager::GetInstance();
            if (iVar12 != 0) {
              iVar13 = *(int *)(iVar12 + 0x34);
            }
            if (iVar12 == 0 || iVar13 == 0) goto LAB_000fbe80;
            uVar15 = *(uint *)(param_1 + 0x34);
            if (*(uint *)(iVar13 + 0xc) <= uVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar14 = *(int *)(iVar13 + uVar15 * 4 + 0x10);
            iVar12 = 0;
            if (iVar14 != 0) {
              iVar12 = *(int *)(iVar14 + 0xc);
            }
            if ((iVar14 == 0 || iVar12 == 0) ||
               (iVar12 = UnityEngine.Material::get_mainTexture(iVar12,0), iVar12 == 0))
            goto LAB_000fbe80;
            func_0x00e97d5c(&uStack_68,4);
            uVar3 = (*(code *)*puStack_64)(uStack_68);
            iVar12 = Res2DManager::GetInstance();
            if (iVar12 != 0) {
              iVar13 = *(int *)(iVar12 + 0x34);
            }
            if (iVar12 == 0 || iVar13 == 0) goto LAB_000fbe80;
            uVar15 = *(uint *)(param_1 + 0x34);
            if (*(uint *)(iVar13 + 0xc) <= uVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar12 = *(int *)(iVar13 + uVar15 * 4 + 0x10);
            iVar13 = 0;
            if (iVar12 != 0) {
              iVar13 = *(int *)(iVar12 + 0xc);
            }
            if (iVar12 == 0 || iVar13 == 0) goto LAB_000fbe80;
            iVar13 = UnityEngine.Material::get_mainTexture(iVar13,0);
            if (iVar13 == 0) {
              func_0x00e899f0();
              goto LAB_000fb95a;
            }
          }
          func_0x00e97d5c(&uStack_68,5);
          uVar4 = (*(code *)*puStack_64)(uStack_68);
          uVar19 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
          iVar13 = *(int *)(param_1 + 0x68);
          uVar20 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
          uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),1.0 / (float)uVar19);
          uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),1.0 / (float)uVar20);
          uVar21 = FloatVectorMult(uVar21,uVar19,2,0x20);
          uVar24 = FloatVectorMult(uVar24,uVar20,2,0x20);
          uVar30 = FloatVectorMult(uVar22,uVar20,2,0x20);
          uVar29 = FloatVectorMult(uVar27,uVar19,2,0x20);
          uVar21 = FloatVectorSub(0x3f8000003f800000,uVar21,2,0x20);
          uVar25 = FloatVectorMult(uVar25,uVar19,2,0x20);
          uVar27 = FloatVectorMult(uVar23,uVar20,2,0x20);
          uVar22 = FloatVectorMult(uVar28,uVar20,2,0x20);
          uVar23 = FloatVectorSub(0x3f8000003f800000,uVar29,2,0x20);
          uVar28 = FloatVectorSub(0x3f8000003f800000,uVar25,2,0x20);
          uVar25 = FloatVectorMult(uVar26,uVar19,2,0x20);
          uVar25 = FloatVectorSub(0x3f8000003f800000,uVar25,2,0x20);
          uVar9 = (undefined4)uVar22;
          uVar3 = (undefined4)uVar23;
          uVar4 = (undefined4)uVar27;
          uVar5 = (undefined4)uVar21;
          uVar10 = (undefined4)uVar30;
          uVar7 = (undefined4)uVar28;
          uVar6 = (undefined4)uVar24;
          uVar8 = (undefined4)uVar25;
          if (*(char *)(param_1 + 0x4c) == '\0') {
            if (*(char *)(param_1 + 0x4d) == '\0') {
              if (iVar13 != 0) {
                if (*(int *)(iVar13 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uStack_e0 = 0;
                uStack_e4 = 0;
                UnityEngine.Vector2::_ctor(&uStack_e4,uVar4,uVar8,0);
                uVar17 = 0;
                UnityEngine.Vector2::op_Implicit(&uStack_f0,0,uStack_e4,uStack_e0);
                *(undefined4 *)(iVar13 + 0x18) = uStack_e8;
                *(undefined8 *)(iVar13 + 0x10) = uStack_f0;
                iVar13 = *(int *)(param_1 + 0x68);
                if (iVar13 != 0) {
                  if (*(uint *)(iVar13 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uStack_f4 = 0;
                  uStack_f8 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_f8,uVar9,uVar7,0);
                  uVar17 = 0;
                  UnityEngine.Vector2::op_Implicit(&uStack_104,0,uStack_f8,uStack_f4);
                  *(undefined4 *)(iVar13 + 0x24) = uStack_fc;
                  *(undefined8 *)(iVar13 + 0x1c) = uStack_104;
                  iVar13 = *(int *)(param_1 + 0x68);
                  if (iVar13 != 0) {
                    if (*(uint *)(iVar13 + 0xc) < 3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uStack_108 = 0;
                    uStack_10c = 0;
                    UnityEngine.Vector2::_ctor(&uStack_10c,uVar6,uVar5,0);
                    uVar17 = 0;
                    UnityEngine.Vector2::op_Implicit(&uStack_118,0,uStack_10c,uStack_108);
                    *(undefined4 *)(iVar13 + 0x30) = uStack_110;
                    *(undefined8 *)(iVar13 + 0x28) = uStack_118;
                    iVar13 = *(int *)(param_1 + 0x68);
                    if (iVar13 != 0) {
                      if (*(uint *)(iVar13 + 0xc) < 4) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      uStack_11c = 0;
                      uStack_120 = 0;
                      UnityEngine.Vector2::_ctor(&uStack_120,uVar10,uVar3,0);
                      UnityEngine.Vector2::op_Implicit(&uStack_12c,0,uStack_120,uStack_11c,0);
                      uStack_214 = uStack_124;
                      uStack_21c = uStack_12c;
                      goto LAB_000fbe70;
                    }
                  }
                }
              }
            }
            else if (iVar13 != 0) {
              if (*(int *)(iVar13 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uStack_180 = 0;
              uStack_184 = 0;
              UnityEngine.Vector2::_ctor(&uStack_184,uVar4,uVar3,0);
              uVar17 = 0;
              UnityEngine.Vector2::op_Implicit(&uStack_190,0,uStack_184,uStack_180);
              *(undefined4 *)(iVar13 + 0x18) = uStack_188;
              *(undefined8 *)(iVar13 + 0x10) = uStack_190;
              iVar13 = *(int *)(param_1 + 0x68);
              if (iVar13 != 0) {
                if (*(uint *)(iVar13 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uStack_194 = 0;
                uStack_198 = 0;
                UnityEngine.Vector2::_ctor(&uStack_198,uVar9,uVar5,0);
                uVar17 = 0;
                UnityEngine.Vector2::op_Implicit(&uStack_1a4,0,uStack_198,uStack_194);
                *(undefined4 *)(iVar13 + 0x24) = uStack_19c;
                *(undefined8 *)(iVar13 + 0x1c) = uStack_1a4;
                iVar13 = *(int *)(param_1 + 0x68);
                if (iVar13 != 0) {
                  if (*(uint *)(iVar13 + 0xc) < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uStack_1a8 = 0;
                  uStack_1ac = 0;
                  UnityEngine.Vector2::_ctor(&uStack_1ac,uVar6,uVar7,0);
                  uVar17 = 0;
                  UnityEngine.Vector2::op_Implicit(&uStack_1b8,0,uStack_1ac,uStack_1a8);
                  *(undefined4 *)(iVar13 + 0x30) = uStack_1b0;
                  *(undefined8 *)(iVar13 + 0x28) = uStack_1b8;
                  iVar13 = *(int *)(param_1 + 0x68);
                  if (iVar13 != 0) {
                    if (*(uint *)(iVar13 + 0xc) < 4) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uStack_1bc = 0;
                    uStack_1c0 = 0;
                    UnityEngine.Vector2::_ctor(&uStack_1c0,uVar10,uVar8,0);
                    UnityEngine.Vector2::op_Implicit(&uStack_1cc,0,uStack_1c0,uStack_1bc,0);
                    uStack_214 = uStack_1c4;
                    uStack_21c = uStack_1cc;
                    goto LAB_000fbe70;
                  }
                }
              }
            }
          }
          else if (*(char *)(param_1 + 0x4d) == '\0') {
            if (iVar13 != 0) {
              if (*(int *)(iVar13 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uStack_130 = 0;
              uStack_134 = 0;
              UnityEngine.Vector2::_ctor(&uStack_134,uVar9,uVar8,0);
              uVar17 = 0;
              UnityEngine.Vector2::op_Implicit(&uStack_140,0,uStack_134,uStack_130);
              *(undefined4 *)(iVar13 + 0x18) = uStack_138;
              *(undefined8 *)(iVar13 + 0x10) = uStack_140;
              iVar13 = *(int *)(param_1 + 0x68);
              if (iVar13 != 0) {
                if (*(uint *)(iVar13 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uStack_144 = 0;
                uStack_148 = 0;
                UnityEngine.Vector2::_ctor(&uStack_148,uVar4,uVar7,0);
                uVar17 = 0;
                UnityEngine.Vector2::op_Implicit(&uStack_154,0,uStack_148,uStack_144);
                *(undefined4 *)(iVar13 + 0x24) = uStack_14c;
                *(undefined8 *)(iVar13 + 0x1c) = uStack_154;
                iVar13 = *(int *)(param_1 + 0x68);
                if (iVar13 != 0) {
                  if (*(uint *)(iVar13 + 0xc) < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uStack_158 = 0;
                  uStack_15c = 0;
                  UnityEngine.Vector2::_ctor(&uStack_15c,uVar10,uVar5,0);
                  uVar17 = 0;
                  UnityEngine.Vector2::op_Implicit(&uStack_168,0,uStack_15c,uStack_158);
                  *(undefined4 *)(iVar13 + 0x30) = uStack_160;
                  *(undefined8 *)(iVar13 + 0x28) = uStack_168;
                  iVar13 = *(int *)(param_1 + 0x68);
                  if (iVar13 != 0) {
                    if (*(uint *)(iVar13 + 0xc) < 4) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uStack_16c = 0;
                    uStack_170 = 0;
                    UnityEngine.Vector2::_ctor(&uStack_170,uVar6,uVar3,0);
                    UnityEngine.Vector2::op_Implicit(&uStack_17c,0,uStack_170,uStack_16c,0);
                    uStack_214 = uStack_174;
                    uStack_21c = uStack_17c;
                    goto LAB_000fbe70;
                  }
                }
              }
            }
          }
          else if (iVar13 != 0) {
            if (*(int *)(iVar13 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uStack_1d0 = 0;
            uStack_1d4 = 0;
            UnityEngine.Vector2::_ctor(&uStack_1d4,uVar9,uVar3,0);
            uVar17 = 0;
            UnityEngine.Vector2::op_Implicit(&uStack_1e0,0,uStack_1d4,uStack_1d0);
            *(undefined4 *)(iVar13 + 0x18) = uStack_1d8;
            *(undefined8 *)(iVar13 + 0x10) = uStack_1e0;
            iVar13 = *(int *)(param_1 + 0x68);
            if (iVar13 != 0) {
              if (*(uint *)(iVar13 + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uStack_1e4 = 0;
              uStack_1e8 = 0;
              UnityEngine.Vector2::_ctor(&uStack_1e8,uVar4,uVar5,0);
              uVar17 = 0;
              UnityEngine.Vector2::op_Implicit(&uStack_1f4,0,uStack_1e8,uStack_1e4);
              *(undefined4 *)(iVar13 + 0x24) = uStack_1ec;
              *(undefined8 *)(iVar13 + 0x1c) = uStack_1f4;
              iVar13 = *(int *)(param_1 + 0x68);
              if (iVar13 != 0) {
                if (*(uint *)(iVar13 + 0xc) < 3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uStack_1f8 = 0;
                uStack_1fc = 0;
                UnityEngine.Vector2::_ctor(&uStack_1fc,uVar10,uVar7,0);
                uVar17 = 0;
                UnityEngine.Vector2::op_Implicit(&uStack_208,0,uStack_1fc,uStack_1f8);
                *(undefined4 *)(iVar13 + 0x30) = uStack_200;
                *(undefined8 *)(iVar13 + 0x28) = uStack_208;
                iVar13 = *(int *)(param_1 + 0x68);
                if (iVar13 != 0) {
                  if (*(uint *)(iVar13 + 0xc) < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uStack_20c = 0;
                  uStack_210 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_210,uVar6,uVar8,0);
                  UnityEngine.Vector2::op_Implicit(&uStack_21c,0,uStack_210,uStack_20c,0);
LAB_000fbe70:
                  *(undefined4 *)(iVar13 + 0x3c) = uStack_214;
                  *(undefined8 *)(iVar13 + 0x34) = uStack_21c;
                  *(undefined1 *)(param_1 + 0x6c) = 0;
                  return;
                }
              }
            }
          }
          goto LAB_000fbe80;
        }
      }
    }
  }
  iVar13 = *(int *)(param_1 + 0x68);
  if (iVar13 != 0) {
    iVar12 = iVar13;
    if (*(int *)(iVar13 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar12 = *(int *)(param_1 + 0x68);
      if (iVar12 == 0) goto LAB_000fbe80;
    }
    iVar14 = iVar12;
    if (*(uint *)(iVar12 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar14 = *(int *)(param_1 + 0x68);
    }
    if (iVar14 != 0) {
      iVar16 = iVar14;
      if (*(uint *)(iVar14 + 0xc) < 3) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar16 = *(int *)(param_1 + 0x68);
        if (iVar16 == 0) goto LAB_000fbe80;
      }
      if (*(uint *)(iVar16 + 0xc) < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_88 = 0;
      uStack_8c = 0;
      UnityEngine.Vector2::_ctor(&uStack_8c,0,0,0);
      UnityEngine.Vector2::op_Implicit(&uStack_98,0,uStack_8c,uStack_88,0);
      *(undefined4 *)(iVar16 + 0x3c) = uStack_90;
      *(undefined8 *)(iVar16 + 0x34) = uStack_98;
      *(undefined4 *)(iVar14 + 0x30) = uStack_90;
      *(undefined8 *)(iVar14 + 0x28) = uStack_98;
      *(undefined4 *)(iVar12 + 0x24) = uStack_90;
      *(undefined8 *)(iVar12 + 0x1c) = uStack_98;
      *(undefined4 *)(iVar13 + 0x18) = uStack_90;
      *(undefined8 *)(iVar13 + 0x10) = uStack_98;
      *(undefined1 *)(param_1 + 100) = 0;
      return;
    }
  }
LAB_000fbe80:
  uVar23 = func_0x00e899f0();
  iVar13 = (int)uVar23;
  *(int *)(iVar13 + 0x10) = (int)((ulonglong)uVar23 >> 0x20);
  *(undefined4 *)(iVar13 + 0x14) = extraout_r2;
  *(undefined4 *)(iVar13 + 0x18) = extraout_r3;
  *(undefined4 *)(iVar13 + 0x1c) = uVar17;
  return;
}



