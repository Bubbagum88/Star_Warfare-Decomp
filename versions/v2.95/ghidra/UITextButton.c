// UITextButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UITextButton___ctor (UITextButton_o* __this, const MethodInfo* method);
// RVA 0x9af20

void UITextButton::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141c804 == '\0') {
    uVar2 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar2;
    uVar2 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar2;
    cRam0141c804 = '\x01';
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  puVar1 = PTR_DAT_0127d3c8;
  iVar3 = *(int *)PTR_DAT_0127d3c8;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar4 = (*(undefined8 **)(iVar3 + 0x50))[1];
  *(undefined8 *)(param_1 + 0x50) = **(undefined8 **)(iVar3 + 0x50);
  *(undefined8 *)(param_1 + 0x58) = uVar4;
  iVar3 = *(int *)(*(int *)puVar1 + 0x50);
  uVar4 = *(undefined8 *)(iVar3 + 0x18);
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(iVar3 + 0x10);
  *(undefined8 *)(param_1 + 0x68) = uVar4;
  UnityEngine.Vector2::get_zero(&uStack_1c,0,0);
  *(undefined4 *)(param_1 + 0x70) = uStack_1c;
  *(undefined4 *)(param_1 + 0x74) = uStack_18;
  UIClickButton::_ctor(param_1,0);
  return;
}



// void UITextButton___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x9afe4

void UITextButton::_cctor(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141c808 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar2;
    cRam0141c808 = '\x01';
  }
  uVar2 = 0;
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_3c = uVar5;
  uStack_38 = uVar6;
  uStack_34 = uVar7;
  UnityEngine.Color::_ctor(&uStack_40,0x3f4acacb,0x3f078788,0x3da8a8a9,0x3f800000,0);
  puVar1 = PTR_DAT_0127d3c8;
  puVar3 = *(undefined8 **)(*(int *)PTR_DAT_0127d3c8 + 0x50);
  *puVar3 = CONCAT44(uStack_3c,uStack_40);
  puVar3[1] = CONCAT44(uStack_34,uStack_38);
  uStack_50 = uVar2;
  uStack_4c = uVar5;
  uStack_48 = uVar6;
  uStack_44 = uVar7;
  UnityEngine.Color::_ctor(&uStack_50,0x3f4acacb,0x3f078788,0x3da8a8a9,0x3f800000,0);
  iVar4 = *(int *)(*(int *)puVar1 + 0x50);
  *(ulonglong *)(iVar4 + 0x10) = CONCAT44(uStack_4c,uStack_50);
  *(ulonglong *)(iVar4 + 0x18) = CONCAT44(uStack_44,uStack_48);
  return;
}



// void UITextButton__SetText (UITextButton_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x9b0b8

void UITextButton::SetText(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 in_stack_00000008;
  undefined4 uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    uVar3 = 0;
    FrUIText::Set();
    if (*(int *)(param_1 + 0x4c) != 0) {
      FrUIText::set_AlignStyle(*(int *)(param_1 + 0x4c),3,0);
      iVar1 = *(int *)(param_1 + 0x4c);
      UIClickButton::get_Rect(&uStack_28,param_1,0);
      if (iVar1 != 0) {
        FrUIText::set_Rect(iVar1,uStack_28,uStack_24,uStack_20,uStack_1c,0,in_stack_00000008,uVar3);
        if (*(int *)(param_1 + 0x4c) != 0) {
          UIControl::SetParent(*(int *)(param_1 + 0x4c),param_1,0);
          return;
        }
      }
    }
  }
  uVar2 = func_0x00e899f0();
  UIClickButton::get_Rect((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0);
  return;
}



// UnityEngine_Rect_o UITextButton__get_Rect (UITextButton_o* __this, const MethodInfo* method);
// RVA 0x9b130

void UITextButton::get_Rect(undefined4 param_1,undefined4 param_2)

{
  UIClickButton::get_Rect(param_1,param_2,0);
  return;
}



// void UITextButton__SetText (UITextButton_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, const MethodInfo* method);
// RVA 0x9b13c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int UITextButton::SetText(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined1 (*pauVar11) [16];
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint extraout_s0;
  uint uVar24;
  undefined4 extraout_s0_00;
  uint extraout_s0_01;
  uint extraout_s0_02;
  uint uVar25;
  uint extraout_s0_03;
  uint extraout_s0_04;
  uint extraout_s0_05;
  undefined4 extraout_s0_06;
  uint extraout_s0_07;
  uint extraout_s0_08;
  uint extraout_s0_09;
  uint extraout_s0_10;
  uint extraout_s0_11;
  uint extraout_s0_12;
  uint extraout_s0_13;
  uint extraout_s0_14;
  undefined4 extraout_s0_15;
  uint extraout_s0_16;
  uint extraout_s0_17;
  uint extraout_s0_18;
  uint extraout_s0_19;
  uint extraout_s0_20;
  uint extraout_s0_21;
  uint extraout_s0_22;
  uint extraout_s0_23;
  uint extraout_s0_24;
  undefined4 extraout_s0_25;
  uint extraout_s0_26;
  uint extraout_s0_27;
  uint extraout_s0_28;
  uint extraout_s0_29;
  uint extraout_s0_30;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  ulonglong uVar26;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  uint extraout_s1_14;
  undefined4 extraout_s1_15;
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
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s7;
  int iVar27;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar28;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined4 in_stack_0000000c;
  int iStack_144;
  int iStack_130;
  int iStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  int iStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    FrUIText::Set(in_stack_0000000c);
    if (*(int *)(param_1 + 0x4c) != 0) {
      FrUIText::set_AlignStyle(*(int *)(param_1 + 0x4c),3,0);
      iVar20 = *(int *)(param_1 + 0x4c);
      UIClickButton::get_Rect(&uStack_28,param_1,0);
      if (iVar20 != 0) {
        FrUIText::set_Rect(iVar20,uStack_28,uStack_24,uStack_20);
        if (*(int *)(param_1 + 0x4c) != 0) {
          iVar20 = UIControl::SetParent(*(int *)(param_1 + 0x4c),param_1,0);
          return iVar20;
        }
      }
    }
  }
  uVar37 = func_0x00e899f0();
  iVar20 = *(int *)((int)uVar37 + 0x4c);
  uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),iVar20);
  uVar7 = extraout_s1;
  uVar12 = extraout_s3;
  if (iVar20 == 0) {
    uVar37 = func_0x00e899f0();
    uVar7 = extraout_s1_00;
    uVar12 = extraout_s3_00;
  }
  iVar20 = (int)((ulonglong)uVar37 >> 0x20);
  piVar6 = (int *)uVar37;
  piVar6[0xe] = iVar20;
  if (cRam0141cd48 == '\0') {
    uVar7 = func_0x00e8e7f8(0x14d,iVar20,0);
    *(undefined4 *)PTR_DAT_0127d81c = uVar7;
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    uVar7 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar7;
    uVar7 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x8c);
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar7;
    uVar7 = extraout_s1_01;
    uVar12 = extraout_s3_01;
  }
  puVar5 = PTR_DAT_0127d81c;
  uStack_b8 = 0;
  uStack_b0 = 0;
  uStack_d8 = 0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  uStack_c0 = 0;
  uStack_e8 = 0;
  uStack_e0 = 0;
  piVar6[0xd] = 0;
  iVar20 = *(int *)puVar5;
  iVar27 = piVar6[0x10];
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar20 = *(int *)puVar5;
    uVar7 = extraout_s1_02;
    uVar12 = extraout_s3_02;
  }
  uVar37 = FloatVectorMult(CONCAT44(uVar12,**(undefined4 **)(iVar20 + 0x50)),
                           CONCAT44(uVar7,piVar6[0x1a]),2,0x20);
  uVar37 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),iVar27),uVar37,2,0x20);
  piVar6[0x10] = (int)uVar37;
  iVar20 = 0;
  if (piVar6[0xf] != 0) {
    iVar20 = piVar6[0xe];
  }
  if (piVar6[0xf] == 0 || iVar20 == 0) {
    return iVar20;
  }
  iVar20 = System.String::get_Length(iVar20,0);
  puVar2 = PTR_DAT_0127c98c;
  if (iVar20 < 1) {
    return iVar20;
  }
  iVar20 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(iVar20,0);
  iVar27 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.ArrayList::_ctor(iVar27,0);
  puVar3 = PTR_DAT_0127c63c;
  iVar21 = piVar6[0xe];
  uVar7 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar7);
  iVar8 = func_0x00e860a0(uVar7,1);
  uVar26 = (ulonglong)extraout_s0;
  piVar19 = piVar6;
  if (iVar8 != 0) {
    if (*(int *)(iVar8 + 0xc) == 0) {
      func_0x00e89b48();
      uVar24 = func_0x00e89944();
      uVar26 = (ulonglong)uVar24;
    }
    *(undefined2 *)(iVar8 + 0x10) = 10;
    if (iVar21 != 0) {
      iVar8 = System.String::Split(iVar21,iVar8,0);
      puVar4 = PTR_DAT_0127c930;
      puVar1 = PTR_DAT_0127c380;
      uVar26 = CONCAT44(extraout_s1_03,extraout_s0_00);
      uVar7 = extraout_s3_03;
      if ((char)piVar6[0x16] == '\0') {
        if (iVar8 == 0) goto LAB_000f1012;
        for (uVar24 = 0; (int)uVar24 < (int)*(uint *)(iVar8 + 0xc); uVar24 = uVar24 + 1) {
          if (*(uint *)(iVar8 + 0xc) <= uVar24) {
            func_0x00e89b48();
            uVar25 = func_0x00e89944();
            uVar26 = (ulonglong)uVar25;
          }
          piVar19 = &iStack_a8;
          if (iVar27 == 0) goto LAB_000f1012;
          uVar7 = *(undefined4 *)(iVar8 + 0x10 + uVar24 * 4);
          func_0x00e97d5c(&iStack_a8,0x1e,iVar27);
          uVar7 = (*(code *)*puStack_a4)(iStack_a8,uVar7);
          uVar26 = CONCAT44(extraout_s1_07,uVar7);
          uVar7 = extraout_s3_06;
        }
      }
      else {
        if (iVar8 == 0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_000f0740);
        for (piVar18 = (int *)0x0; (int)piVar18 < *(int *)(iVar8 + 0xc);
            piVar18 = (int *)((int)piVar18 + 1)) {
          piVar9 = (int *)func_0x00e919f4(*(undefined4 *)puVar2);
          System.Collections.ArrayList::_ctor(piVar9,0);
          if (*(int **)(iVar8 + 0xc) <= piVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar7 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar7);
          iVar21 = func_0x00e860a0(uVar7,1);
          uVar26 = (ulonglong)extraout_s0_01;
          piVar19 = piVar18;
          if (iVar21 == 0) goto LAB_000f1012;
          if (*(int *)(iVar21 + 0xc) == 0) {
            func_0x00e89b48();
            uVar24 = func_0x00e89944();
            uVar26 = (ulonglong)uVar24;
          }
          *(undefined2 *)(iVar21 + 0x10) = 0x20;
          iVar10 = *(int *)(iVar8 + 0x10 + (int)piVar18 * 4);
          if (iVar10 == 0) goto LAB_000f1012;
          iVar21 = System.String::Split(iVar10,iVar21,0);
          uVar26 = (ulonglong)extraout_s0_02;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uVar24 = func_0x00e97f1c();
            uVar26 = (ulonglong)uVar24;
          }
          if (iVar21 == 0) goto LAB_000f1012;
          iVar17 = iVar21 + 0x10;
          uVar24 = 0;
          uVar37 = 0;
          iVar10 = **(int **)(*(int *)puVar1 + 0x50);
          while ((int)uVar24 < (int)*(uint *)(iVar21 + 0xc)) {
            iVar23 = piVar6[0xf];
            if (*(uint *)(iVar21 + 0xc) <= uVar24) {
              func_0x00e89b48();
              uVar25 = func_0x00e89944();
              uVar26 = (ulonglong)uVar25;
            }
            if (iVar23 == 0) goto LAB_000f1012;
            uVar7 = FrFont::GetTextWidth(iVar23,*(undefined4 *)(iVar17 + uVar24 * 4),piVar6[0x11]);
            uVar28 = FloatVectorMult(CONCAT44(uVar7,uVar7),CONCAT44(extraout_s3_04,piVar6[0x1a]),2,
                                     0x20);
            uVar26 = FloatVectorMult(CONCAT44(extraout_s1_05,piVar6[0x18]),unaff_d11,2,0x20);
            uVar37 = FloatVectorAdd(uVar37,uVar28,2);
            if ((float)uVar37 <= (float)uVar26) {
              if (*(uint *)(iVar21 + 0xc) <= uVar24) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar7 = System.String::Concat(0,iVar10,*(undefined4 *)(iVar17 + uVar24 * 4),0);
            }
            else {
              piVar19 = piVar6;
              if (iVar10 == 0) goto LAB_000f1012;
              uVar7 = System.String::Trim(iVar10,0);
              iVar10 = *(int *)puVar1;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)puVar1;
              }
              iVar10 = System.String::op_Inequality(0,**(undefined4 **)(iVar10 + 0x50),uVar7,0);
              uVar26 = (ulonglong)extraout_s0_03;
              if (iVar10 == 1) {
                if (piVar9 == (int *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&iStack_a8,0x1e,piVar9);
                (*(code *)*puStack_a4)(iStack_a8,uVar7);
              }
              if (*(uint *)(iVar21 + 0xc) <= uVar24) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar7 = *(undefined4 *)(iVar17 + uVar24 * 4);
              uVar37 = uVar28;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar10 = System.String::Concat(0,uVar7,*(undefined4 *)puVar4,0);
            uVar26 = (ulonglong)extraout_s0_04;
            piVar19 = piVar6;
            if (piVar6[0xf] == 0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),piVar6[0x11]);
            uVar7 = FrFont::GetTextWidth(piVar6[0xf],*(undefined4 *)puVar4);
            uVar26 = CONCAT44(extraout_s1_04,piVar6[0x1a]);
            uVar28 = FloatVectorAdd(uVar37,unaff_d9,2);
            uVar24 = uVar24 + 1;
            uVar37 = FloatVectorMult(CONCAT44(uVar7,uVar7),uVar26,2,0x20);
            uVar37 = FloatVectorAdd(uVar28,uVar37,2);
          }
          if (iVar10 == 0) goto LAB_000f1012;
          uVar7 = System.String::Trim(iVar10,0);
          iVar21 = *(int *)puVar1;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar21 = *(int *)puVar1;
          }
          iVar21 = System.String::op_Inequality(0,**(undefined4 **)(iVar21 + 0x50),uVar7,0);
          uVar26 = (ulonglong)extraout_s0_05;
          piVar19 = piVar9;
          if (iVar21 == 1) {
            if (piVar9 == (int *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_a8,0x1e,piVar9);
            (*(code *)*puStack_a4)(iStack_a8,uVar7);
          }
          else if (piVar9 == (int *)0x0) goto LAB_000f1012;
          iVar21 = 0;
          while( true ) {
            func_0x00e97d5c(&iStack_a8,0x17,piVar9);
            iVar10 = (*(code *)*puStack_a4)(iStack_a8);
            uVar26 = CONCAT44(extraout_s1_06,extraout_s0_06);
            if (iVar10 <= iVar21) break;
            func_0x00e97d5c(&iStack_a8,0x15,piVar9);
            uVar7 = (*(code *)*puStack_a4)(iStack_a8,iVar21);
            uVar26 = (ulonglong)extraout_s0_07;
            if (iVar27 == 0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_a8,0x1e,iVar27);
            (*(code *)*puStack_a4)(iStack_a8,uVar7);
            iVar21 = iVar21 + 1;
          }
          uVar7 = extraout_s3_05;
        }
      }
      piVar19 = piVar6;
      if (piVar6[0xf] != 0) {
        uVar37 = FixedToFP(CONCAT44(uVar7,*(undefined4 *)(piVar6[0xf] + 0x18)),0,0,0,0x20);
        uVar26 = CONCAT44((int)(uVar26 >> 0x20),piVar6[0x10]);
        if (iVar27 != 0) {
          uVar37 = FloatVectorAdd(uVar37,uVar26,2);
          func_0x00e97d5c(&iStack_a8,0x17,iVar27);
          uVar7 = (*(code *)*puStack_a4)(iStack_a8);
          uVar28 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
          uVar26 = FloatVectorMult(uVar37,uVar28,2,0x20);
          piVar6[0x17] = (int)uVar26;
          iVar8 = piVar6[0xf];
          if (iVar8 != 0) {
            uVar7 = ___divsi3(*(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar8 + 0x14));
            puVar3 = PTR_DAT_0127d8b4;
            puVar2 = PTR_DAT_0127c380;
            pauVar11 = (undefined1 (*) [16])(piVar6 + 4);
            iVar8 = 0;
            while( true ) {
              func_0x00e97d5c(&iStack_a8,0x17,iVar27);
              iVar21 = (*(code *)*puStack_a4)(iStack_a8);
              uVar26 = (ulonglong)extraout_s0_08;
              if (iVar21 <= iVar8) break;
              iVar21 = iVar8 + 1;
              uVar28 = 0;
              uVar29 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
              iStack_120 = 0;
              uVar29 = FloatVectorMult(uVar37,uVar29,2,0x20);
              while( true ) {
                func_0x00e97d5c(&iStack_a8,0x15,iVar27);
                uVar12 = (*(code *)*puStack_a4)(iStack_a8,iVar8);
                iVar10 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_09;
                if (iVar10 == 0) goto LAB_000f1012;
                uVar12 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                iVar10 = System.String::get_Length(uVar12,0);
                if (iVar10 <= iStack_120) break;
                func_0x00e97d5c(&iStack_a8,0x15,iVar27);
                uVar12 = (*(code *)*puStack_a4)(iStack_a8,iVar8);
                iVar10 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_10;
                if (iVar10 == 0) goto LAB_000f1012;
                uVar12 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                iVar10 = System.String::get_Chars(uVar12,iStack_120,0);
                uVar26 = (ulonglong)extraout_s0_11;
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                uVar12 = FrFont::getCharWidth(piVar6[0xf],iVar10);
                uVar26 = (ulonglong)extraout_s0_12;
                iVar17 = piVar6[0xf];
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),piVar6[0x1a]);
                if (iVar17 == 0) goto LAB_000f1012;
                iVar22 = *(int *)(iVar17 + 0x14);
                iVar23 = *(int *)(iVar17 + 0x18);
                iVar17 = func_0x00e919f4(*(undefined4 *)puVar3);
                UISpriteX::_ctor();
                iVar10 = ___divmodsi4(iVar10 + -0x20,uVar7,&iStack_11c);
                uVar26 = (ulonglong)extraout_s0_13;
                iVar23 = iVar23 * iVar10;
                iVar22 = iVar22 * iStack_11c;
                unaff_d10 = CONCAT44(iVar23,iVar23);
                if (iVar17 == 0) goto LAB_000f1012;
                *(undefined1 *)(iVar17 + 0x38) = 0;
                *(undefined1 *)(iVar17 + 0x24) = 1;
                uVar13 = UnityEngine.Rect::get_x(pauVar11,0);
                uVar26 = (ulonglong)extraout_s0_14;
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                iVar23 = *(int *)(piVar6[0xf] + 0x14);
                iVar10 = *(int *)puVar5;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *(int *)puVar5;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),piVar6[0x1a]);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar10 + 0x50));
                uVar14 = UnityEngine.Rect::get_y(pauVar11,0);
                uVar15 = UnityEngine.Rect::get_height(pauVar11,0);
                uVar26 = CONCAT44(extraout_s1_09,extraout_s0_15);
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                iVar23 = iVar23 / 2;
                uVar32 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
                uVar36 = FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(piVar6[0xf] + 0x18)),0,0,0,
                                   0x20);
                uVar30 = FloatVectorAdd(uVar28,CONCAT44(uVar13,uVar13),2);
                uVar33 = CONCAT44(extraout_s3_07,**(undefined4 **)(*(int *)puVar5 + 0x50));
                uVar31 = FloatVectorAdd(CONCAT44(uVar14,uVar14),CONCAT44(uVar15,uVar15),2);
                uVar32 = FloatVectorMult(unaff_d12,uVar32,2,0x20);
                uStack_ec = 0;
                uVar34 = FloatVectorMult(uVar29,uVar33,2,0x20);
                uStack_f0 = 0;
                uVar35 = FloatVectorMult(uVar33,CONCAT44(extraout_s1_09,piVar6[0x1a]),2,0x20);
                uVar33 = FloatVectorMult(unaff_d9,uVar32,2,0x20);
                uVar32 = FloatVectorMult(uVar34,CONCAT44(extraout_s1_09,piVar6[0x1a]),2,0x20);
                uVar34 = FloatVectorMult(uVar35,uVar36,2,0x20);
                uVar33 = FloatVectorAdd(uVar30,uVar33,2);
                uVar31 = FloatVectorSub(uVar31,uVar32,2,0x20);
                uVar33 = FPToFixed(uVar33,0,0,3,0x20);
                uVar32 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
                uVar30 = FixedToFP(uVar33,0,0,0,0x20);
                uVar33 = FloatVectorAdd(uVar31,uVar32,2);
                uVar13 = UnityEngine.Vector2::_ctor(&uStack_f0,(int)uVar30,(int)uVar33,0);
                uVar26 = CONCAT44(extraout_s1_10,uVar13);
                *(undefined4 *)(iVar17 + 0x1c) = uStack_f0;
                *(undefined4 *)(iVar17 + 0x20) = uStack_ec;
                *(undefined1 *)(iVar17 + 100) = 1;
                if (*(char *)(iVar17 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar17 + 0x6c) = 1;
                }
                iVar10 = piVar6[0xf];
                if (iVar10 == 0) goto LAB_000f1012;
                uVar31 = FixedToFP(CONCAT44(extraout_s3_08,*(undefined4 *)(iVar10 + 0x18)),0,0,0,
                                   0x20);
                uVar30 = FixedToFP(CONCAT44(extraout_s1_10,*(undefined4 *)(iVar10 + 0x14)),0,0,0,
                                   0x20);
                uVar33 = CONCAT44(extraout_s1_10,**(undefined4 **)(*(int *)puVar5 + 0x50));
                uStack_f4 = 0;
                uVar31 = FloatVectorMult(uVar33,uVar31,2,0x20);
                uStack_f8 = 0;
                uVar33 = FloatVectorMult(uVar30,uVar33,2,0x20);
                uVar33 = FloatVectorMult(uVar33,CONCAT44(extraout_s3_08,piVar6[0x1a]),2,0x20);
                uVar30 = FloatVectorMult(CONCAT44(extraout_s3_08,piVar6[0x1a]),uVar31,2,0x20);
                uVar24 = UnityEngine.Vector2::_ctor(&uStack_f8,(int)uVar33,(int)uVar30,0);
                uVar26 = (ulonglong)uVar24;
                *(undefined4 *)(iVar17 + 0x14) = uStack_f8;
                *(undefined4 *)(iVar17 + 0x18) = uStack_f4;
                *(undefined1 *)(iVar17 + 100) = 1;
                if (*(char *)(iVar17 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar17 + 0x6c) = 1;
                }
                iVar10 = piVar6[0xf];
                if (iVar10 == 0) goto LAB_000f1012;
                uVar33 = FixedToFP(unaff_d10,0,0,0,0x20);
                *(undefined4 *)(iVar17 + 0x30) = *(undefined4 *)(iVar10 + 8);
                uVar31 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
                *(undefined1 *)(iVar17 + 0x6c) = 1;
                uVar32 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar10 + 0x14)),0,0,0,
                                   0x20);
                uStack_108 = 0;
                uStack_100 = 0;
                uVar30 = FixedToFP(CONCAT44(extraout_s7,*(undefined4 *)(iVar10 + 0x18)),0,0,0,0x20);
                uVar24 = UnityEngine.Rect::_ctor
                                   ((int)uVar30,&uStack_108,(int)uVar31,(int)uVar33,(int)uVar32,
                                    (int)uVar30,0);
                *(undefined4 *)(iVar17 + 0x3c) = (undefined4)uStack_108;
                *(undefined4 *)(iVar17 + 0x40) = uStack_108._4_4_;
                *(undefined4 *)(iVar17 + 0x44) = (undefined4)uStack_100;
                *(undefined4 *)(iVar17 + 0x48) = uStack_100._4_4_;
                *(undefined1 *)(iVar17 + 0x6c) = 1;
                iVar10 = piVar6[0x12];
                iVar23 = piVar6[0x13];
                *(undefined8 *)(iVar17 + 0x58) = *(undefined8 *)(piVar6 + 0x14);
                *(int *)(iVar17 + 0x50) = iVar10;
                *(int *)(iVar17 + 0x54) = iVar23;
                if (*(char *)((int)piVar6 + 0x22) != '\0') {
                  uVar24 = UISpriteX::SetClip(iVar17,piVar6[9],piVar6[10],piVar6[0xb],piVar6[0xc]);
                }
                uVar26 = (ulonglong)uVar24;
                if (iVar20 == 0) goto LAB_000f1012;
                uVar33 = FloatVectorMult(CONCAT44(uVar12,uVar12),unaff_d11,2,0x20);
                func_0x00e97d5c(&iStack_a8,0x1e,iVar20);
                (*(code *)*puStack_a4)(iStack_a8,iVar17);
                uVar33 = FloatVectorAdd(uVar33,CONCAT44(extraout_s1_08,piVar6[0x11]),2);
                iStack_120 = iStack_120 + 1;
                uVar28 = FloatVectorAdd(uVar28,uVar33,2);
              }
              iVar8 = iVar21;
            }
            iVar8 = piVar6[0x19];
            if (iVar8 == 1 || iVar8 == 3) {
              uVar37 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uRam000f1028);
              iStack_144 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_a8,0x17,iVar27);
                iVar21 = (*(code *)*puStack_a4)(iStack_a8);
                uVar26 = (ulonglong)extraout_s0_22;
                if (iVar21 <= iVar8) break;
                func_0x00e97d5c(&iStack_a8,0x15,iVar27);
                uVar7 = (*(code *)*puStack_a4)(iStack_a8,iVar8);
                iVar21 = func_0x000e9ad4(uVar7,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_23;
                piVar19 = piVar6;
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                uVar7 = FrFont::GetTextWidth(piVar6[0xf],iVar21,piVar6[0x11]);
                uStack_b8 = *(undefined8 *)*pauVar11;
                uStack_b0 = *(undefined8 *)(piVar6 + 6);
                uVar28 = FloatVectorMult(CONCAT44(uVar7,uVar7),CONCAT44(extraout_s1_12,piVar6[0x1a])
                                         ,2,0x20);
                uVar7 = UnityEngine.Rect::get_width(&uStack_b8,0);
                uVar28 = FloatVectorSub(CONCAT44(uVar7,uVar7),uVar28,2,0x20);
                if (piVar6[0x19] == 3) {
                  uStack_c8 = SUB168(*pauVar11,0);
                  uStack_c0 = SUB168(*pauVar11,8);
                  uVar7 = UnityEngine.Rect::get_height(&uStack_c8,0);
                  uVar26 = CONCAT44(extraout_s1_13,extraout_s0_25);
                  if (piVar6[0xf] == 0) goto LAB_000f1012;
                  uVar13 = *(undefined4 *)(piVar6[0xf] + 0x18);
                  iVar10 = *(int *)puVar5;
                  uVar12 = extraout_s3_09;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar26 = (ulonglong)extraout_s1_14 << 0x20;
                    iVar10 = *(int *)puVar5;
                    uVar12 = extraout_s3_10;
                  }
                  uVar29 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(uVar12,**(undefined4 **)(iVar10 + 0x50)),
                                           2,0x20);
                  uStack_d8 = *(undefined8 *)*pauVar11;
                  uStack_d0 = *(undefined8 *)(piVar6 + 6);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44((int)(uVar26 >> 0x20),piVar6[0x1a]),2,
                                           0x20);
                  uVar12 = UnityEngine.Rect::get_height(&uStack_d8,0);
                  uVar33 = FloatVectorSub(CONCAT44(uVar7,uVar7),uVar29,2,0x20);
                  uVar29 = FloatVectorMult(CONCAT44(uVar12,uVar12),uVar37,2,0x20);
                  uVar29 = FloatVectorAdd(uVar33,uVar29,2);
                  uVar29 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
                  uVar24 = extraout_s0_26;
                }
                else {
                  uVar29 = 0;
                  uVar24 = extraout_s0_24;
                }
                uVar26 = (ulonglong)uVar24;
                if (iVar21 == 0) goto LAB_000f1012;
                uVar28 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
                iVar10 = 0;
                while( true ) {
                  iVar17 = System.String::get_Length(iVar21,0);
                  uVar26 = (ulonglong)extraout_s0_27;
                  if (iVar17 <= iVar10) break;
                  piVar19 = piVar6;
                  if (iVar20 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_a8,0x15,iVar20);
                  iVar23 = iStack_144 + iVar10;
                  piVar18 = (int *)(*(code *)*puStack_a4)(iStack_a8,iVar23);
                  func_0x00e97d5c(&iStack_a8,0x15,iVar20);
                  uVar7 = (*(code *)*puStack_a4)(iStack_a8,iVar23);
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_28;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  piVar19 = *(int **)(iVar17 + 0x1c);
                  func_0x00e97d5c(&iStack_a8,0x15,iVar20);
                  uVar7 = (*(code *)*puStack_a4)(iStack_a8,iVar23);
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_29;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar30 = FloatVectorAdd(uVar28,CONCAT44(piVar19,piVar19),2);
                  uVar33 = FloatVectorSub(CONCAT44(extraout_s1_15,*(undefined4 *)(iVar17 + 0x20)),
                                          uVar29,2,0x20);
                  uStack_10c = 0;
                  uStack_110 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_110,(int)uVar30,(int)uVar33,0);
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_30;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar17 + 0x1c) = uStack_110;
                  *(undefined4 *)(iVar17 + 0x20) = uStack_10c;
                  *(undefined1 *)(iVar17 + 100) = 1;
                  if (*(char *)(iVar17 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar17 + 0x6c) = 1;
                  }
                  iVar10 = iVar10 + 1;
                }
                iVar21 = System.String::get_Length(iVar21,0);
                iVar8 = iVar8 + 1;
                iStack_144 = iStack_144 + iVar21;
              }
            }
            else if (iVar8 == 2) {
              iStack_130 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_a8,0x17,iVar27);
                iVar21 = (*(code *)*puStack_a4)(iStack_a8);
                uVar26 = (ulonglong)extraout_s0_16;
                if (iVar21 <= iVar8) break;
                func_0x00e97d5c(&iStack_a8,0x15,iVar27);
                uVar7 = (*(code *)*puStack_a4)(iStack_a8,iVar8);
                iVar21 = func_0x000e9ad4(uVar7,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_17;
                piVar19 = piVar6;
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                uVar7 = FrFont::GetTextWidth(piVar6[0xf],iVar21,piVar6[0x11]);
                uStack_e8 = *(undefined8 *)*pauVar11;
                uStack_e0 = *(undefined8 *)(piVar6 + 6);
                uVar37 = FloatVectorMult(CONCAT44(uVar7,uVar7),CONCAT44(extraout_s1_11,piVar6[0x1a])
                                         ,2,0x20);
                uVar7 = UnityEngine.Rect::get_width(&uStack_e8,0);
                if (iVar21 == 0) goto LAB_000f101e;
                uVar37 = FloatVectorSub(CONCAT44(uVar7,uVar7),uVar37,2,0x20);
                iVar10 = 0;
                while( true ) {
                  iVar17 = System.String::get_Length(iVar21,0);
                  uVar26 = (ulonglong)extraout_s0_18;
                  if (iVar17 <= iVar10) break;
                  piVar19 = piVar6;
                  if (iVar20 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_a8,0x15,iVar20);
                  iVar23 = iStack_130 + iVar10;
                  piVar18 = (int *)(*(code *)*puStack_a4)(iStack_a8,iVar23);
                  func_0x00e97d5c(&iStack_a8,0x15,iVar20);
                  uVar7 = (*(code *)*puStack_a4)(iStack_a8,iVar23);
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_19;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  piVar19 = *(int **)(iVar17 + 0x1c);
                  func_0x00e97d5c(&iStack_a8,0x15,iVar20);
                  uVar7 = (*(code *)*puStack_a4)(iStack_a8,iVar23);
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_20;
                  if (iVar17 == 0) goto LAB_000f1012;
                  uVar28 = FloatVectorAdd(uVar37,CONCAT44(piVar19,piVar19),2);
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uStack_114 = 0;
                  uStack_118 = 0;
                  UnityEngine.Vector2::_ctor
                            (&uStack_118,(int)uVar28,*(undefined4 *)(iVar17 + 0x20),0);
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_21;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar17 + 0x1c) = uStack_118;
                  *(undefined4 *)(iVar17 + 0x20) = uStack_114;
                  *(undefined1 *)(iVar17 + 100) = 1;
                  if (*(char *)(iVar17 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar17 + 0x6c) = 1;
                  }
                  iVar10 = iVar10 + 1;
                }
                iVar21 = System.String::get_Length(iVar21,0);
                iVar8 = iVar8 + 1;
                iStack_130 = iStack_130 + iVar21;
              }
            }
            piVar19 = piVar6;
            if (iVar20 != 0) {
              func_0x00e97d5c(&iStack_a8,0x17,iVar20);
              uVar7 = (*(code *)*puStack_a4)(iStack_a8);
              uVar12 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar12);
              iVar27 = func_0x00e860a0(uVar12,uVar7);
              piVar6[0xd] = iVar27;
              puVar5 = PTR_DAT_0127d8b0;
              iVar27 = 4;
              do {
                func_0x00e97d5c(&iStack_a8,0x17,iVar20);
                iVar8 = (*(code *)*puStack_a4)(iStack_a8);
                uVar24 = iVar27 - 4;
                if (iVar8 <= (int)uVar24) {
                  return iVar8;
                }
                piVar19 = (int *)piVar6[0xd];
                puVar16 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar5);
                UISpriteSet::_ctor();
                if (piVar19 == (int *)0x0) {
LAB_000f0ff8:
                  iVar20 = func_0x00e899f0();
                  return iVar20;
                }
                if ((uint)piVar19[3] <= uVar24) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar16 != (undefined4 *)0x0) &&
                   (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar19 + 0x18),*puVar16), iVar8 == 0))
                goto LAB_000f1016;
                piVar19[iVar27] = (int)puVar16;
                iVar8 = piVar6[0xd];
                if (iVar8 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar8 + 0xc) <= uVar24) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar8 = *(int *)(iVar8 + iVar27 * 4);
                if (iVar8 == 0) goto LAB_000f0ff8;
                iVar8 = *(int *)(iVar8 + 8);
                func_0x00e97d5c(&iStack_a8,0x15,iVar20);
                uVar7 = (*(code *)*puStack_a4)(iStack_a8,uVar24);
                if (iVar8 == 0) goto LAB_000f0ff8;
                uVar7 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                func_0x00e97d5c(&iStack_a8,0x1e,iVar8);
                (*(code *)*puStack_a4)(iStack_a8,uVar7);
                iVar27 = iVar27 + 1;
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_000f1012:
  func_0x00e899f0((int)uVar26);
  piVar6 = piVar19;
LAB_000f1016:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_000f101e:
  func_0x00e899f0();
LAB_000f1022:
  func_0x00e899f0();
  return *piVar6;
}



// void UITextButton__SetText (UITextButton_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x9b1c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int UITextButton::SetText(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined1 (*pauVar12) [16];
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint extraout_s0;
  uint uVar24;
  undefined4 extraout_s0_00;
  uint extraout_s0_01;
  uint extraout_s0_02;
  uint uVar25;
  uint extraout_s0_03;
  uint extraout_s0_04;
  uint extraout_s0_05;
  undefined4 extraout_s0_06;
  uint extraout_s0_07;
  uint extraout_s0_08;
  uint extraout_s0_09;
  uint extraout_s0_10;
  uint extraout_s0_11;
  uint extraout_s0_12;
  uint extraout_s0_13;
  uint extraout_s0_14;
  undefined4 extraout_s0_15;
  uint extraout_s0_16;
  uint extraout_s0_17;
  uint extraout_s0_18;
  uint extraout_s0_19;
  uint extraout_s0_20;
  uint extraout_s0_21;
  uint extraout_s0_22;
  uint extraout_s0_23;
  uint extraout_s0_24;
  undefined4 extraout_s0_25;
  uint extraout_s0_26;
  uint extraout_s0_27;
  uint extraout_s0_28;
  uint extraout_s0_29;
  uint extraout_s0_30;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  ulonglong uVar26;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  uint extraout_s1_13;
  undefined4 extraout_s1_14;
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
  undefined4 extraout_s3_09;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s7;
  int iVar27;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar28;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  int iStack_104;
  int iStack_f0;
  int iStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  int iStack_68;
  undefined4 *puStack_64;
  
  uVar13 = (undefined4)((ulonglong)in_d1 >> 0x20);
  uVar7 = (undefined4)((ulonglong)in_d0 >> 0x20);
  piVar6 = *(int **)(param_1 + 0x4c);
  if (piVar6 == (int *)0x0) {
    uVar37 = func_0x00e899f0();
    param_2 = (int)((ulonglong)uVar37 >> 0x20);
    piVar6 = (int *)uVar37;
    uVar7 = extraout_s1;
    uVar13 = extraout_s3;
  }
  piVar6[0xe] = param_2;
  if (cRam0141cd48 == '\0') {
    uVar7 = func_0x00e8e7f8(0x14d,param_2,0);
    *(undefined4 *)PTR_DAT_0127d81c = uVar7;
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    uVar7 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar7;
    uVar7 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x8c);
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar7;
    uVar7 = extraout_s1_00;
    uVar13 = extraout_s3_00;
  }
  puVar5 = PTR_DAT_0127d81c;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  piVar6[0xd] = 0;
  iVar8 = *(int *)puVar5;
  iVar27 = piVar6[0x10];
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar5;
    uVar7 = extraout_s1_01;
    uVar13 = extraout_s3_01;
  }
  uVar37 = FloatVectorMult(CONCAT44(uVar13,**(undefined4 **)(iVar8 + 0x50)),
                           CONCAT44(uVar7,piVar6[0x1a]),2,0x20);
  uVar37 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),iVar27),uVar37,2,0x20);
  piVar6[0x10] = (int)uVar37;
  iVar8 = 0;
  if (piVar6[0xf] != 0) {
    iVar8 = piVar6[0xe];
  }
  if (piVar6[0xf] == 0 || iVar8 == 0) {
    return iVar8;
  }
  iVar8 = System.String::get_Length(iVar8,0);
  puVar2 = PTR_DAT_0127c98c;
  if (iVar8 < 1) {
    return iVar8;
  }
  iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(iVar8,0);
  iVar27 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.ArrayList::_ctor(iVar27,0);
  puVar3 = PTR_DAT_0127c63c;
  iVar21 = piVar6[0xe];
  uVar7 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar7);
  iVar9 = func_0x00e860a0(uVar7,1);
  uVar26 = (ulonglong)extraout_s0;
  piVar20 = piVar6;
  if (iVar9 != 0) {
    if (*(int *)(iVar9 + 0xc) == 0) {
      func_0x00e89b48();
      uVar24 = func_0x00e89944();
      uVar26 = (ulonglong)uVar24;
    }
    *(undefined2 *)(iVar9 + 0x10) = 10;
    if (iVar21 != 0) {
      iVar9 = System.String::Split(iVar21,iVar9,0);
      puVar4 = PTR_DAT_0127c930;
      puVar1 = PTR_DAT_0127c380;
      uVar26 = CONCAT44(extraout_s1_02,extraout_s0_00);
      uVar7 = extraout_s3_02;
      if ((char)piVar6[0x16] == '\0') {
        if (iVar9 == 0) goto LAB_000f1012;
        for (uVar24 = 0; (int)uVar24 < (int)*(uint *)(iVar9 + 0xc); uVar24 = uVar24 + 1) {
          if (*(uint *)(iVar9 + 0xc) <= uVar24) {
            func_0x00e89b48();
            uVar25 = func_0x00e89944();
            uVar26 = (ulonglong)uVar25;
          }
          piVar20 = &iStack_68;
          if (iVar27 == 0) goto LAB_000f1012;
          uVar7 = *(undefined4 *)(iVar9 + 0x10 + uVar24 * 4);
          func_0x00e97d5c(&iStack_68,0x1e,iVar27);
          uVar7 = (*(code *)*puStack_64)(iStack_68,uVar7);
          uVar26 = CONCAT44(extraout_s1_06,uVar7);
          uVar7 = extraout_s3_05;
        }
      }
      else {
        if (iVar9 == 0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_000f0740);
        for (piVar19 = (int *)0x0; (int)piVar19 < *(int *)(iVar9 + 0xc);
            piVar19 = (int *)((int)piVar19 + 1)) {
          piVar10 = (int *)func_0x00e919f4(*(undefined4 *)puVar2);
          System.Collections.ArrayList::_ctor(piVar10,0);
          if (*(int **)(iVar9 + 0xc) <= piVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar7 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar7);
          iVar21 = func_0x00e860a0(uVar7,1);
          uVar26 = (ulonglong)extraout_s0_01;
          piVar20 = piVar19;
          if (iVar21 == 0) goto LAB_000f1012;
          if (*(int *)(iVar21 + 0xc) == 0) {
            func_0x00e89b48();
            uVar24 = func_0x00e89944();
            uVar26 = (ulonglong)uVar24;
          }
          *(undefined2 *)(iVar21 + 0x10) = 0x20;
          iVar11 = *(int *)(iVar9 + 0x10 + (int)piVar19 * 4);
          if (iVar11 == 0) goto LAB_000f1012;
          iVar21 = System.String::Split(iVar11,iVar21,0);
          uVar26 = (ulonglong)extraout_s0_02;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uVar24 = func_0x00e97f1c();
            uVar26 = (ulonglong)uVar24;
          }
          if (iVar21 == 0) goto LAB_000f1012;
          iVar18 = iVar21 + 0x10;
          uVar24 = 0;
          uVar37 = 0;
          iVar11 = **(int **)(*(int *)puVar1 + 0x50);
          while ((int)uVar24 < (int)*(uint *)(iVar21 + 0xc)) {
            iVar23 = piVar6[0xf];
            if (*(uint *)(iVar21 + 0xc) <= uVar24) {
              func_0x00e89b48();
              uVar25 = func_0x00e89944();
              uVar26 = (ulonglong)uVar25;
            }
            if (iVar23 == 0) goto LAB_000f1012;
            uVar7 = FrFont::GetTextWidth(iVar23,*(undefined4 *)(iVar18 + uVar24 * 4),piVar6[0x11]);
            uVar28 = FloatVectorMult(CONCAT44(uVar7,uVar7),CONCAT44(extraout_s3_03,piVar6[0x1a]),2,
                                     0x20);
            uVar26 = FloatVectorMult(CONCAT44(extraout_s1_04,piVar6[0x18]),unaff_d11,2,0x20);
            uVar37 = FloatVectorAdd(uVar37,uVar28,2);
            if ((float)uVar37 <= (float)uVar26) {
              if (*(uint *)(iVar21 + 0xc) <= uVar24) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar7 = System.String::Concat(0,iVar11,*(undefined4 *)(iVar18 + uVar24 * 4),0);
            }
            else {
              piVar20 = piVar6;
              if (iVar11 == 0) goto LAB_000f1012;
              uVar7 = System.String::Trim(iVar11,0);
              iVar11 = *(int *)puVar1;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar11 = *(int *)puVar1;
              }
              iVar11 = System.String::op_Inequality(0,**(undefined4 **)(iVar11 + 0x50),uVar7,0);
              uVar26 = (ulonglong)extraout_s0_03;
              if (iVar11 == 1) {
                if (piVar10 == (int *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&iStack_68,0x1e,piVar10);
                (*(code *)*puStack_64)(iStack_68,uVar7);
              }
              if (*(uint *)(iVar21 + 0xc) <= uVar24) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar7 = *(undefined4 *)(iVar18 + uVar24 * 4);
              uVar37 = uVar28;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar11 = System.String::Concat(0,uVar7,*(undefined4 *)puVar4,0);
            uVar26 = (ulonglong)extraout_s0_04;
            piVar20 = piVar6;
            if (piVar6[0xf] == 0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),piVar6[0x11]);
            uVar7 = FrFont::GetTextWidth(piVar6[0xf],*(undefined4 *)puVar4);
            uVar26 = CONCAT44(extraout_s1_03,piVar6[0x1a]);
            uVar28 = FloatVectorAdd(uVar37,unaff_d9,2);
            uVar24 = uVar24 + 1;
            uVar37 = FloatVectorMult(CONCAT44(uVar7,uVar7),uVar26,2,0x20);
            uVar37 = FloatVectorAdd(uVar28,uVar37,2);
          }
          if (iVar11 == 0) goto LAB_000f1012;
          uVar7 = System.String::Trim(iVar11,0);
          iVar21 = *(int *)puVar1;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar21 = *(int *)puVar1;
          }
          iVar21 = System.String::op_Inequality(0,**(undefined4 **)(iVar21 + 0x50),uVar7,0);
          uVar26 = (ulonglong)extraout_s0_05;
          piVar20 = piVar10;
          if (iVar21 == 1) {
            if (piVar10 == (int *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_68,0x1e,piVar10);
            (*(code *)*puStack_64)(iStack_68,uVar7);
          }
          else if (piVar10 == (int *)0x0) goto LAB_000f1012;
          iVar21 = 0;
          while( true ) {
            func_0x00e97d5c(&iStack_68,0x17,piVar10);
            iVar11 = (*(code *)*puStack_64)(iStack_68);
            uVar26 = CONCAT44(extraout_s1_05,extraout_s0_06);
            if (iVar11 <= iVar21) break;
            func_0x00e97d5c(&iStack_68,0x15,piVar10);
            uVar7 = (*(code *)*puStack_64)(iStack_68,iVar21);
            uVar26 = (ulonglong)extraout_s0_07;
            if (iVar27 == 0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_68,0x1e,iVar27);
            (*(code *)*puStack_64)(iStack_68,uVar7);
            iVar21 = iVar21 + 1;
          }
          uVar7 = extraout_s3_04;
        }
      }
      piVar20 = piVar6;
      if (piVar6[0xf] != 0) {
        uVar37 = FixedToFP(CONCAT44(uVar7,*(undefined4 *)(piVar6[0xf] + 0x18)),0,0,0,0x20);
        uVar26 = CONCAT44((int)(uVar26 >> 0x20),piVar6[0x10]);
        if (iVar27 != 0) {
          uVar37 = FloatVectorAdd(uVar37,uVar26,2);
          func_0x00e97d5c(&iStack_68,0x17,iVar27);
          uVar7 = (*(code *)*puStack_64)(iStack_68);
          uVar28 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
          uVar26 = FloatVectorMult(uVar37,uVar28,2,0x20);
          piVar6[0x17] = (int)uVar26;
          iVar9 = piVar6[0xf];
          if (iVar9 != 0) {
            uVar7 = ___divsi3(*(undefined4 *)(iVar9 + 0xc),*(undefined4 *)(iVar9 + 0x14));
            puVar3 = PTR_DAT_0127d8b4;
            puVar2 = PTR_DAT_0127c380;
            pauVar12 = (undefined1 (*) [16])(piVar6 + 4);
            iVar9 = 0;
            while( true ) {
              func_0x00e97d5c(&iStack_68,0x17,iVar27);
              iVar21 = (*(code *)*puStack_64)(iStack_68);
              uVar26 = (ulonglong)extraout_s0_08;
              if (iVar21 <= iVar9) break;
              iVar21 = iVar9 + 1;
              uVar28 = 0;
              uVar29 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
              iStack_e0 = 0;
              uVar29 = FloatVectorMult(uVar37,uVar29,2,0x20);
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x15,iVar27);
                uVar13 = (*(code *)*puStack_64)(iStack_68,iVar9);
                iVar11 = func_0x000e9ad4(uVar13,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_09;
                if (iVar11 == 0) goto LAB_000f1012;
                uVar13 = func_0x000e9ad4(uVar13,*(undefined4 *)puVar2);
                iVar11 = System.String::get_Length(uVar13,0);
                if (iVar11 <= iStack_e0) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar27);
                uVar13 = (*(code *)*puStack_64)(iStack_68,iVar9);
                iVar11 = func_0x000e9ad4(uVar13,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_10;
                if (iVar11 == 0) goto LAB_000f1012;
                uVar13 = func_0x000e9ad4(uVar13,*(undefined4 *)puVar2);
                iVar11 = System.String::get_Chars(uVar13,iStack_e0,0);
                uVar26 = (ulonglong)extraout_s0_11;
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                uVar13 = FrFont::getCharWidth(piVar6[0xf],iVar11);
                uVar26 = (ulonglong)extraout_s0_12;
                iVar18 = piVar6[0xf];
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),piVar6[0x1a]);
                if (iVar18 == 0) goto LAB_000f1012;
                iVar22 = *(int *)(iVar18 + 0x14);
                iVar23 = *(int *)(iVar18 + 0x18);
                iVar18 = func_0x00e919f4(*(undefined4 *)puVar3);
                UISpriteX::_ctor();
                iVar11 = ___divmodsi4(iVar11 + -0x20,uVar7,&iStack_dc);
                uVar26 = (ulonglong)extraout_s0_13;
                iVar23 = iVar23 * iVar11;
                iVar22 = iVar22 * iStack_dc;
                unaff_d10 = CONCAT44(iVar23,iVar23);
                if (iVar18 == 0) goto LAB_000f1012;
                *(undefined1 *)(iVar18 + 0x38) = 0;
                *(undefined1 *)(iVar18 + 0x24) = 1;
                uVar14 = UnityEngine.Rect::get_x(pauVar12,0);
                uVar26 = (ulonglong)extraout_s0_14;
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                iVar23 = *(int *)(piVar6[0xf] + 0x14);
                iVar11 = *(int *)puVar5;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar11 = *(int *)puVar5;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),piVar6[0x1a]);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar11 + 0x50));
                uVar15 = UnityEngine.Rect::get_y(pauVar12,0);
                uVar16 = UnityEngine.Rect::get_height(pauVar12,0);
                uVar26 = CONCAT44(extraout_s1_08,extraout_s0_15);
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                iVar23 = iVar23 / 2;
                uVar32 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
                uVar36 = FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(piVar6[0xf] + 0x18)),0,0,0,
                                   0x20);
                uVar30 = FloatVectorAdd(uVar28,CONCAT44(uVar14,uVar14),2);
                uVar33 = CONCAT44(extraout_s3_06,**(undefined4 **)(*(int *)puVar5 + 0x50));
                uVar31 = FloatVectorAdd(CONCAT44(uVar15,uVar15),CONCAT44(uVar16,uVar16),2);
                uVar32 = FloatVectorMult(unaff_d12,uVar32,2,0x20);
                uStack_ac = 0;
                uVar34 = FloatVectorMult(uVar29,uVar33,2,0x20);
                uStack_b0 = 0;
                uVar35 = FloatVectorMult(uVar33,CONCAT44(extraout_s1_08,piVar6[0x1a]),2,0x20);
                uVar33 = FloatVectorMult(unaff_d9,uVar32,2,0x20);
                uVar32 = FloatVectorMult(uVar34,CONCAT44(extraout_s1_08,piVar6[0x1a]),2,0x20);
                uVar34 = FloatVectorMult(uVar35,uVar36,2,0x20);
                uVar33 = FloatVectorAdd(uVar30,uVar33,2);
                uVar31 = FloatVectorSub(uVar31,uVar32,2,0x20);
                uVar33 = FPToFixed(uVar33,0,0,3,0x20);
                uVar32 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
                uVar30 = FixedToFP(uVar33,0,0,0,0x20);
                uVar33 = FloatVectorAdd(uVar31,uVar32,2);
                uVar14 = UnityEngine.Vector2::_ctor(&uStack_b0,(int)uVar30,(int)uVar33,0);
                uVar26 = CONCAT44(extraout_s1_09,uVar14);
                *(undefined4 *)(iVar18 + 0x1c) = uStack_b0;
                *(undefined4 *)(iVar18 + 0x20) = uStack_ac;
                *(undefined1 *)(iVar18 + 100) = 1;
                if (*(char *)(iVar18 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar18 + 0x6c) = 1;
                }
                iVar11 = piVar6[0xf];
                if (iVar11 == 0) goto LAB_000f1012;
                uVar31 = FixedToFP(CONCAT44(extraout_s3_07,*(undefined4 *)(iVar11 + 0x18)),0,0,0,
                                   0x20);
                uVar30 = FixedToFP(CONCAT44(extraout_s1_09,*(undefined4 *)(iVar11 + 0x14)),0,0,0,
                                   0x20);
                uVar33 = CONCAT44(extraout_s1_09,**(undefined4 **)(*(int *)puVar5 + 0x50));
                uStack_b4 = 0;
                uVar31 = FloatVectorMult(uVar33,uVar31,2,0x20);
                uStack_b8 = 0;
                uVar33 = FloatVectorMult(uVar30,uVar33,2,0x20);
                uVar33 = FloatVectorMult(uVar33,CONCAT44(extraout_s3_07,piVar6[0x1a]),2,0x20);
                uVar30 = FloatVectorMult(CONCAT44(extraout_s3_07,piVar6[0x1a]),uVar31,2,0x20);
                uVar24 = UnityEngine.Vector2::_ctor(&uStack_b8,(int)uVar33,(int)uVar30,0);
                uVar26 = (ulonglong)uVar24;
                *(undefined4 *)(iVar18 + 0x14) = uStack_b8;
                *(undefined4 *)(iVar18 + 0x18) = uStack_b4;
                *(undefined1 *)(iVar18 + 100) = 1;
                if (*(char *)(iVar18 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar18 + 0x6c) = 1;
                }
                iVar11 = piVar6[0xf];
                if (iVar11 == 0) goto LAB_000f1012;
                uVar33 = FixedToFP(unaff_d10,0,0,0,0x20);
                *(undefined4 *)(iVar18 + 0x30) = *(undefined4 *)(iVar11 + 8);
                uVar31 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
                *(undefined1 *)(iVar18 + 0x6c) = 1;
                uVar32 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar11 + 0x14)),0,0,0,
                                   0x20);
                uStack_c8 = 0;
                uStack_c0 = 0;
                uVar30 = FixedToFP(CONCAT44(extraout_s7,*(undefined4 *)(iVar11 + 0x18)),0,0,0,0x20);
                uVar24 = UnityEngine.Rect::_ctor
                                   ((int)uVar30,&uStack_c8,(int)uVar31,(int)uVar33,(int)uVar32,
                                    (int)uVar30,0);
                *(undefined4 *)(iVar18 + 0x3c) = (undefined4)uStack_c8;
                *(undefined4 *)(iVar18 + 0x40) = uStack_c8._4_4_;
                *(undefined4 *)(iVar18 + 0x44) = (undefined4)uStack_c0;
                *(undefined4 *)(iVar18 + 0x48) = uStack_c0._4_4_;
                *(undefined1 *)(iVar18 + 0x6c) = 1;
                iVar11 = piVar6[0x12];
                iVar23 = piVar6[0x13];
                *(undefined8 *)(iVar18 + 0x58) = *(undefined8 *)(piVar6 + 0x14);
                *(int *)(iVar18 + 0x50) = iVar11;
                *(int *)(iVar18 + 0x54) = iVar23;
                if (*(char *)((int)piVar6 + 0x22) != '\0') {
                  uVar24 = UISpriteX::SetClip(iVar18,piVar6[9],piVar6[10],piVar6[0xb],piVar6[0xc]);
                }
                uVar26 = (ulonglong)uVar24;
                if (iVar8 == 0) goto LAB_000f1012;
                uVar33 = FloatVectorMult(CONCAT44(uVar13,uVar13),unaff_d11,2,0x20);
                func_0x00e97d5c(&iStack_68,0x1e,iVar8);
                (*(code *)*puStack_64)(iStack_68,iVar18);
                uVar33 = FloatVectorAdd(uVar33,CONCAT44(extraout_s1_07,piVar6[0x11]),2);
                iStack_e0 = iStack_e0 + 1;
                uVar28 = FloatVectorAdd(uVar28,uVar33,2);
              }
              iVar9 = iVar21;
            }
            iVar9 = piVar6[0x19];
            if (iVar9 == 1 || iVar9 == 3) {
              uVar37 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uRam000f1028);
              iStack_104 = 0;
              iVar9 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x17,iVar27);
                iVar21 = (*(code *)*puStack_64)(iStack_68);
                uVar26 = (ulonglong)extraout_s0_22;
                if (iVar21 <= iVar9) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar27);
                uVar7 = (*(code *)*puStack_64)(iStack_68,iVar9);
                iVar21 = func_0x000e9ad4(uVar7,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_23;
                piVar20 = piVar6;
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                uVar7 = FrFont::GetTextWidth(piVar6[0xf],iVar21,piVar6[0x11]);
                uStack_78 = *(undefined8 *)*pauVar12;
                uStack_70 = *(undefined8 *)(piVar6 + 6);
                uVar28 = FloatVectorMult(CONCAT44(uVar7,uVar7),CONCAT44(extraout_s1_11,piVar6[0x1a])
                                         ,2,0x20);
                uVar7 = UnityEngine.Rect::get_width(&uStack_78,0);
                uVar28 = FloatVectorSub(CONCAT44(uVar7,uVar7),uVar28,2,0x20);
                if (piVar6[0x19] == 3) {
                  uStack_88 = SUB168(*pauVar12,0);
                  uStack_80 = SUB168(*pauVar12,8);
                  uVar7 = UnityEngine.Rect::get_height(&uStack_88,0);
                  uVar26 = CONCAT44(extraout_s1_12,extraout_s0_25);
                  if (piVar6[0xf] == 0) goto LAB_000f1012;
                  uVar14 = *(undefined4 *)(piVar6[0xf] + 0x18);
                  iVar11 = *(int *)puVar5;
                  uVar13 = extraout_s3_08;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar26 = (ulonglong)extraout_s1_13 << 0x20;
                    iVar11 = *(int *)puVar5;
                    uVar13 = extraout_s3_09;
                  }
                  uVar29 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(uVar13,**(undefined4 **)(iVar11 + 0x50)),
                                           2,0x20);
                  uStack_98 = *(undefined8 *)*pauVar12;
                  uStack_90 = *(undefined8 *)(piVar6 + 6);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44((int)(uVar26 >> 0x20),piVar6[0x1a]),2,
                                           0x20);
                  uVar13 = UnityEngine.Rect::get_height(&uStack_98,0);
                  uVar33 = FloatVectorSub(CONCAT44(uVar7,uVar7),uVar29,2,0x20);
                  uVar29 = FloatVectorMult(CONCAT44(uVar13,uVar13),uVar37,2,0x20);
                  uVar29 = FloatVectorAdd(uVar33,uVar29,2);
                  uVar29 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
                  uVar24 = extraout_s0_26;
                }
                else {
                  uVar29 = 0;
                  uVar24 = extraout_s0_24;
                }
                uVar26 = (ulonglong)uVar24;
                if (iVar21 == 0) goto LAB_000f1012;
                uVar28 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
                iVar11 = 0;
                while( true ) {
                  iVar18 = System.String::get_Length(iVar21,0);
                  uVar26 = (ulonglong)extraout_s0_27;
                  if (iVar18 <= iVar11) break;
                  piVar20 = piVar6;
                  if (iVar8 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_68,0x15,iVar8);
                  iVar23 = iStack_104 + iVar11;
                  piVar19 = (int *)(*(code *)*puStack_64)(iStack_68,iVar23);
                  func_0x00e97d5c(&iStack_68,0x15,iVar8);
                  uVar7 = (*(code *)*puStack_64)(iStack_68,iVar23);
                  iVar18 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_28;
                  piVar20 = piVar19;
                  if (iVar18 == 0) goto LAB_000f1012;
                  iVar18 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  piVar20 = *(int **)(iVar18 + 0x1c);
                  func_0x00e97d5c(&iStack_68,0x15,iVar8);
                  uVar7 = (*(code *)*puStack_64)(iStack_68,iVar23);
                  iVar18 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_29;
                  if (iVar18 == 0) goto LAB_000f1012;
                  iVar18 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar30 = FloatVectorAdd(uVar28,CONCAT44(piVar20,piVar20),2);
                  uVar33 = FloatVectorSub(CONCAT44(extraout_s1_14,*(undefined4 *)(iVar18 + 0x20)),
                                          uVar29,2,0x20);
                  uStack_cc = 0;
                  uStack_d0 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_d0,(int)uVar30,(int)uVar33,0);
                  iVar18 = func_0x000ee34c(piVar19,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_30;
                  piVar20 = piVar19;
                  if (iVar18 == 0) goto LAB_000f1012;
                  iVar18 = func_0x000ee34c(piVar19,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar18 + 0x1c) = uStack_d0;
                  *(undefined4 *)(iVar18 + 0x20) = uStack_cc;
                  *(undefined1 *)(iVar18 + 100) = 1;
                  if (*(char *)(iVar18 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar18 + 0x6c) = 1;
                  }
                  iVar11 = iVar11 + 1;
                }
                iVar21 = System.String::get_Length(iVar21,0);
                iVar9 = iVar9 + 1;
                iStack_104 = iStack_104 + iVar21;
              }
            }
            else if (iVar9 == 2) {
              iStack_f0 = 0;
              iVar9 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x17,iVar27);
                iVar21 = (*(code *)*puStack_64)(iStack_68);
                uVar26 = (ulonglong)extraout_s0_16;
                if (iVar21 <= iVar9) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar27);
                uVar7 = (*(code *)*puStack_64)(iStack_68,iVar9);
                iVar21 = func_0x000e9ad4(uVar7,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_17;
                piVar20 = piVar6;
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                uVar7 = FrFont::GetTextWidth(piVar6[0xf],iVar21,piVar6[0x11]);
                uStack_a8 = *(undefined8 *)*pauVar12;
                uStack_a0 = *(undefined8 *)(piVar6 + 6);
                uVar37 = FloatVectorMult(CONCAT44(uVar7,uVar7),CONCAT44(extraout_s1_10,piVar6[0x1a])
                                         ,2,0x20);
                uVar7 = UnityEngine.Rect::get_width(&uStack_a8,0);
                if (iVar21 == 0) goto LAB_000f101e;
                uVar37 = FloatVectorSub(CONCAT44(uVar7,uVar7),uVar37,2,0x20);
                iVar11 = 0;
                while( true ) {
                  iVar18 = System.String::get_Length(iVar21,0);
                  uVar26 = (ulonglong)extraout_s0_18;
                  if (iVar18 <= iVar11) break;
                  piVar20 = piVar6;
                  if (iVar8 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_68,0x15,iVar8);
                  iVar23 = iStack_f0 + iVar11;
                  piVar19 = (int *)(*(code *)*puStack_64)(iStack_68,iVar23);
                  func_0x00e97d5c(&iStack_68,0x15,iVar8);
                  uVar7 = (*(code *)*puStack_64)(iStack_68,iVar23);
                  iVar18 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_19;
                  if (iVar18 == 0) goto LAB_000f1012;
                  iVar18 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  piVar20 = *(int **)(iVar18 + 0x1c);
                  func_0x00e97d5c(&iStack_68,0x15,iVar8);
                  uVar7 = (*(code *)*puStack_64)(iStack_68,iVar23);
                  iVar18 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_20;
                  if (iVar18 == 0) goto LAB_000f1012;
                  uVar28 = FloatVectorAdd(uVar37,CONCAT44(piVar20,piVar20),2);
                  iVar18 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uStack_d4 = 0;
                  uStack_d8 = 0;
                  UnityEngine.Vector2::_ctor
                            (&uStack_d8,(int)uVar28,*(undefined4 *)(iVar18 + 0x20),0);
                  iVar18 = func_0x000ee34c(piVar19,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_21;
                  piVar20 = piVar19;
                  if (iVar18 == 0) goto LAB_000f1012;
                  iVar18 = func_0x000ee34c(piVar19,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar18 + 0x1c) = uStack_d8;
                  *(undefined4 *)(iVar18 + 0x20) = uStack_d4;
                  *(undefined1 *)(iVar18 + 100) = 1;
                  if (*(char *)(iVar18 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar18 + 0x6c) = 1;
                  }
                  iVar11 = iVar11 + 1;
                }
                iVar21 = System.String::get_Length(iVar21,0);
                iVar9 = iVar9 + 1;
                iStack_f0 = iStack_f0 + iVar21;
              }
            }
            piVar20 = piVar6;
            if (iVar8 != 0) {
              func_0x00e97d5c(&iStack_68,0x17,iVar8);
              uVar7 = (*(code *)*puStack_64)(iStack_68);
              uVar13 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar13);
              iVar27 = func_0x00e860a0(uVar13,uVar7);
              piVar6[0xd] = iVar27;
              puVar5 = PTR_DAT_0127d8b0;
              iVar27 = 4;
              do {
                func_0x00e97d5c(&iStack_68,0x17,iVar8);
                iVar9 = (*(code *)*puStack_64)(iStack_68);
                uVar24 = iVar27 - 4;
                if (iVar9 <= (int)uVar24) {
                  return iVar9;
                }
                piVar20 = (int *)piVar6[0xd];
                puVar17 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar5);
                UISpriteSet::_ctor();
                if (piVar20 == (int *)0x0) {
LAB_000f0ff8:
                  iVar8 = func_0x00e899f0();
                  return iVar8;
                }
                if ((uint)piVar20[3] <= uVar24) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar17 != (undefined4 *)0x0) &&
                   (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*puVar17), iVar9 == 0))
                goto LAB_000f1016;
                piVar20[iVar27] = (int)puVar17;
                iVar9 = piVar6[0xd];
                if (iVar9 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar9 + 0xc) <= uVar24) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar9 = *(int *)(iVar9 + iVar27 * 4);
                if (iVar9 == 0) goto LAB_000f0ff8;
                iVar9 = *(int *)(iVar9 + 8);
                func_0x00e97d5c(&iStack_68,0x15,iVar8);
                uVar7 = (*(code *)*puStack_64)(iStack_68,uVar24);
                if (iVar9 == 0) goto LAB_000f0ff8;
                uVar7 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                func_0x00e97d5c(&iStack_68,0x1e,iVar9);
                (*(code *)*puStack_64)(iStack_68,uVar7);
                iVar27 = iVar27 + 1;
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_000f1012:
  func_0x00e899f0((int)uVar26);
  piVar6 = piVar20;
LAB_000f1016:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_000f101e:
  func_0x00e899f0();
LAB_000f1022:
  func_0x00e899f0();
  return *piVar6;
}



// void UITextButton__SetTextOffset (UITextButton_o* __this, float x, float y, const MethodInfo* method);
// RVA 0x9b1d8

void UITextButton::SetTextOffset(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_10 = 0;
  uStack_14 = 0;
  UnityEngine.Vector2::_ctor(&uStack_14,param_2,param_3,0);
  *(undefined4 *)(param_1 + 0x70) = uStack_14;
  *(undefined4 *)(param_1 + 0x74) = uStack_10;
  return;
}



// void UITextButton__SetTextColor (UITextButton_o* __this, UnityEngine_Color_o normalColor, UnityEngine_Color_o pressedColor, const MethodInfo* method);
// RVA 0x9b1fc

void UITextButton::SetTextColor
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9)

{
  *(undefined4 *)(param_1 + 0x50) = param_2;
  *(undefined4 *)(param_1 + 0x54) = param_3;
  *(undefined4 *)(param_1 + 0x58) = param_4;
  *(undefined4 *)(param_1 + 0x5c) = param_5;
  *(undefined4 *)(param_1 + 0x60) = param_6;
  *(undefined4 *)(param_1 + 100) = param_7;
  *(undefined4 *)(param_1 + 0x68) = param_8;
  *(undefined4 *)(param_1 + 0x6c) = param_9;
  return;
}



// void UITextButton__SetTextRect (UITextButton_o* __this, UnityEngine_Rect_o rect, const MethodInfo* method);
// RVA 0x9b224

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int UITextButton::SetTextRect(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined1 (*pauVar12) [16];
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint extraout_s0;
  uint uVar24;
  undefined4 extraout_s0_00;
  uint extraout_s0_01;
  uint extraout_s0_02;
  uint uVar25;
  uint extraout_s0_03;
  uint extraout_s0_04;
  uint extraout_s0_05;
  undefined4 extraout_s0_06;
  uint extraout_s0_07;
  uint extraout_s0_08;
  uint extraout_s0_09;
  uint extraout_s0_10;
  uint extraout_s0_11;
  uint extraout_s0_12;
  uint extraout_s0_13;
  uint extraout_s0_14;
  undefined4 extraout_s0_15;
  uint extraout_s0_16;
  uint extraout_s0_17;
  uint extraout_s0_18;
  uint extraout_s0_19;
  uint extraout_s0_20;
  uint extraout_s0_21;
  uint extraout_s0_22;
  uint extraout_s0_23;
  uint extraout_s0_24;
  undefined4 extraout_s0_25;
  uint extraout_s0_26;
  uint extraout_s0_27;
  uint extraout_s0_28;
  uint extraout_s0_29;
  uint extraout_s0_30;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  ulonglong uVar26;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  uint extraout_s1_13;
  undefined4 extraout_s1_14;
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
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s7;
  int iVar27;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar28;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  int iStack_124;
  int iStack_110;
  int iStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  int iStack_88;
  undefined4 *puStack_84;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    iVar6 = FrUIText::set_Rect();
    return iVar6;
  }
  uVar37 = func_0x00e899f0();
  iVar6 = *(int *)((int)uVar37 + 0x4c);
  uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),iVar6);
  if (iVar6 == 0) {
    uVar37 = func_0x00e899f0();
  }
  uVar8 = (undefined4)((ulonglong)uVar37 >> 0x20);
  piVar7 = (int *)uVar37;
  if (cRam0141cd40 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127db44;
  }
  else {
    iVar6 = func_0x00e8e7f8(0x14e,uVar8,0);
    *(int *)PTR_DAT_0127db44 = iVar6;
    cRam0141cd40 = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = mgrFont::Instance();
  if (iVar6 == 0) {
    iVar6 = func_0x00e899f0();
  }
  iVar6 = mgrFont::getFont(iVar6,uVar8);
  piVar7[0xf] = iVar6;
  uVar8 = extraout_s1;
  uVar13 = extraout_s3;
  if (cRam0141cd48 == '\0') {
    uVar8 = func_0x00e8e7f8(0x14d);
    *(undefined4 *)PTR_DAT_0127d81c = uVar8;
    uVar8 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar8;
    uVar8 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar8;
    uVar8 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x8c);
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar8;
    uVar8 = extraout_s1_00;
    uVar13 = extraout_s3_00;
  }
  puVar5 = PTR_DAT_0127d81c;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  uStack_c8 = 0;
  uStack_c0 = 0;
  piVar7[0xd] = 0;
  iVar6 = *(int *)puVar5;
  iVar27 = piVar7[0x10];
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar5;
    uVar8 = extraout_s1_01;
    uVar13 = extraout_s3_01;
  }
  uVar37 = FloatVectorMult(CONCAT44(uVar13,**(undefined4 **)(iVar6 + 0x50)),
                           CONCAT44(uVar8,piVar7[0x1a]),2,0x20);
  uVar37 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),iVar27),uVar37,2,0x20);
  piVar7[0x10] = (int)uVar37;
  iVar6 = 0;
  if (piVar7[0xf] != 0) {
    iVar6 = piVar7[0xe];
  }
  if (piVar7[0xf] == 0 || iVar6 == 0) {
    return iVar6;
  }
  iVar6 = System.String::get_Length(iVar6,0);
  puVar2 = PTR_DAT_0127c98c;
  if (iVar6 < 1) {
    return iVar6;
  }
  iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(iVar6,0);
  iVar27 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.ArrayList::_ctor(iVar27,0);
  puVar3 = PTR_DAT_0127c63c;
  iVar21 = piVar7[0xe];
  uVar8 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar8);
  iVar9 = func_0x00e860a0(uVar8,1);
  uVar26 = (ulonglong)extraout_s0;
  piVar20 = piVar7;
  if (iVar9 != 0) {
    if (*(int *)(iVar9 + 0xc) == 0) {
      func_0x00e89b48();
      uVar24 = func_0x00e89944();
      uVar26 = (ulonglong)uVar24;
    }
    *(undefined2 *)(iVar9 + 0x10) = 10;
    if (iVar21 != 0) {
      iVar9 = System.String::Split(iVar21,iVar9,0);
      puVar4 = PTR_DAT_0127c930;
      puVar1 = PTR_DAT_0127c380;
      uVar26 = CONCAT44(extraout_s1_02,extraout_s0_00);
      uVar8 = extraout_s3_02;
      if ((char)piVar7[0x16] == '\0') {
        if (iVar9 == 0) goto LAB_000f1012;
        for (uVar24 = 0; (int)uVar24 < (int)*(uint *)(iVar9 + 0xc); uVar24 = uVar24 + 1) {
          if (*(uint *)(iVar9 + 0xc) <= uVar24) {
            func_0x00e89b48();
            uVar25 = func_0x00e89944();
            uVar26 = (ulonglong)uVar25;
          }
          piVar20 = &iStack_88;
          if (iVar27 == 0) goto LAB_000f1012;
          uVar8 = *(undefined4 *)(iVar9 + 0x10 + uVar24 * 4);
          func_0x00e97d5c(&iStack_88,0x1e,iVar27);
          uVar8 = (*(code *)*puStack_84)(iStack_88,uVar8);
          uVar26 = CONCAT44(extraout_s1_06,uVar8);
          uVar8 = extraout_s3_05;
        }
      }
      else {
        if (iVar9 == 0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_000f0740);
        for (piVar19 = (int *)0x0; (int)piVar19 < *(int *)(iVar9 + 0xc);
            piVar19 = (int *)((int)piVar19 + 1)) {
          piVar10 = (int *)func_0x00e919f4(*(undefined4 *)puVar2);
          System.Collections.ArrayList::_ctor(piVar10,0);
          if (*(int **)(iVar9 + 0xc) <= piVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar8 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar8);
          iVar21 = func_0x00e860a0(uVar8,1);
          uVar26 = (ulonglong)extraout_s0_01;
          piVar20 = piVar19;
          if (iVar21 == 0) goto LAB_000f1012;
          if (*(int *)(iVar21 + 0xc) == 0) {
            func_0x00e89b48();
            uVar24 = func_0x00e89944();
            uVar26 = (ulonglong)uVar24;
          }
          *(undefined2 *)(iVar21 + 0x10) = 0x20;
          iVar11 = *(int *)(iVar9 + 0x10 + (int)piVar19 * 4);
          if (iVar11 == 0) goto LAB_000f1012;
          iVar21 = System.String::Split(iVar11,iVar21,0);
          uVar26 = (ulonglong)extraout_s0_02;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uVar24 = func_0x00e97f1c();
            uVar26 = (ulonglong)uVar24;
          }
          if (iVar21 == 0) goto LAB_000f1012;
          iVar18 = iVar21 + 0x10;
          uVar24 = 0;
          uVar37 = 0;
          iVar11 = **(int **)(*(int *)puVar1 + 0x50);
          while ((int)uVar24 < (int)*(uint *)(iVar21 + 0xc)) {
            iVar23 = piVar7[0xf];
            if (*(uint *)(iVar21 + 0xc) <= uVar24) {
              func_0x00e89b48();
              uVar25 = func_0x00e89944();
              uVar26 = (ulonglong)uVar25;
            }
            if (iVar23 == 0) goto LAB_000f1012;
            uVar8 = FrFont::GetTextWidth(iVar23,*(undefined4 *)(iVar18 + uVar24 * 4),piVar7[0x11]);
            uVar28 = FloatVectorMult(CONCAT44(uVar8,uVar8),CONCAT44(extraout_s3_03,piVar7[0x1a]),2,
                                     0x20);
            uVar26 = FloatVectorMult(CONCAT44(extraout_s1_04,piVar7[0x18]),unaff_d11,2,0x20);
            uVar37 = FloatVectorAdd(uVar37,uVar28,2);
            if ((float)uVar37 <= (float)uVar26) {
              if (*(uint *)(iVar21 + 0xc) <= uVar24) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar8 = System.String::Concat(0,iVar11,*(undefined4 *)(iVar18 + uVar24 * 4),0);
            }
            else {
              piVar20 = piVar7;
              if (iVar11 == 0) goto LAB_000f1012;
              uVar8 = System.String::Trim(iVar11,0);
              iVar11 = *(int *)puVar1;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar11 = *(int *)puVar1;
              }
              iVar11 = System.String::op_Inequality(0,**(undefined4 **)(iVar11 + 0x50),uVar8,0);
              uVar26 = (ulonglong)extraout_s0_03;
              if (iVar11 == 1) {
                if (piVar10 == (int *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&iStack_88,0x1e,piVar10);
                (*(code *)*puStack_84)(iStack_88,uVar8);
              }
              if (*(uint *)(iVar21 + 0xc) <= uVar24) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar8 = *(undefined4 *)(iVar18 + uVar24 * 4);
              uVar37 = uVar28;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar11 = System.String::Concat(0,uVar8,*(undefined4 *)puVar4,0);
            uVar26 = (ulonglong)extraout_s0_04;
            piVar20 = piVar7;
            if (piVar7[0xf] == 0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),piVar7[0x11]);
            uVar8 = FrFont::GetTextWidth(piVar7[0xf],*(undefined4 *)puVar4);
            uVar26 = CONCAT44(extraout_s1_03,piVar7[0x1a]);
            uVar28 = FloatVectorAdd(uVar37,unaff_d9,2);
            uVar24 = uVar24 + 1;
            uVar37 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar26,2,0x20);
            uVar37 = FloatVectorAdd(uVar28,uVar37,2);
          }
          if (iVar11 == 0) goto LAB_000f1012;
          uVar8 = System.String::Trim(iVar11,0);
          iVar21 = *(int *)puVar1;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar21 = *(int *)puVar1;
          }
          iVar21 = System.String::op_Inequality(0,**(undefined4 **)(iVar21 + 0x50),uVar8,0);
          uVar26 = (ulonglong)extraout_s0_05;
          piVar20 = piVar10;
          if (iVar21 == 1) {
            if (piVar10 == (int *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_88,0x1e,piVar10);
            (*(code *)*puStack_84)(iStack_88,uVar8);
          }
          else if (piVar10 == (int *)0x0) goto LAB_000f1012;
          iVar21 = 0;
          while( true ) {
            func_0x00e97d5c(&iStack_88,0x17,piVar10);
            iVar11 = (*(code *)*puStack_84)(iStack_88);
            uVar26 = CONCAT44(extraout_s1_05,extraout_s0_06);
            if (iVar11 <= iVar21) break;
            func_0x00e97d5c(&iStack_88,0x15,piVar10);
            uVar8 = (*(code *)*puStack_84)(iStack_88,iVar21);
            uVar26 = (ulonglong)extraout_s0_07;
            if (iVar27 == 0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_88,0x1e,iVar27);
            (*(code *)*puStack_84)(iStack_88,uVar8);
            iVar21 = iVar21 + 1;
          }
          uVar8 = extraout_s3_04;
        }
      }
      piVar20 = piVar7;
      if (piVar7[0xf] != 0) {
        uVar37 = FixedToFP(CONCAT44(uVar8,*(undefined4 *)(piVar7[0xf] + 0x18)),0,0,0,0x20);
        uVar26 = CONCAT44((int)(uVar26 >> 0x20),piVar7[0x10]);
        if (iVar27 != 0) {
          uVar37 = FloatVectorAdd(uVar37,uVar26,2);
          func_0x00e97d5c(&iStack_88,0x17,iVar27);
          uVar8 = (*(code *)*puStack_84)(iStack_88);
          uVar28 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
          uVar26 = FloatVectorMult(uVar37,uVar28,2,0x20);
          piVar7[0x17] = (int)uVar26;
          iVar9 = piVar7[0xf];
          if (iVar9 != 0) {
            uVar8 = ___divsi3(*(undefined4 *)(iVar9 + 0xc),*(undefined4 *)(iVar9 + 0x14));
            puVar3 = PTR_DAT_0127d8b4;
            puVar2 = PTR_DAT_0127c380;
            pauVar12 = (undefined1 (*) [16])(piVar7 + 4);
            iVar9 = 0;
            while( true ) {
              func_0x00e97d5c(&iStack_88,0x17,iVar27);
              iVar21 = (*(code *)*puStack_84)(iStack_88);
              uVar26 = (ulonglong)extraout_s0_08;
              if (iVar21 <= iVar9) break;
              iVar21 = iVar9 + 1;
              uVar28 = 0;
              uVar29 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
              iStack_100 = 0;
              uVar29 = FloatVectorMult(uVar37,uVar29,2,0x20);
              while( true ) {
                func_0x00e97d5c(&iStack_88,0x15,iVar27);
                uVar13 = (*(code *)*puStack_84)(iStack_88,iVar9);
                iVar11 = func_0x000e9ad4(uVar13,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_09;
                if (iVar11 == 0) goto LAB_000f1012;
                uVar13 = func_0x000e9ad4(uVar13,*(undefined4 *)puVar2);
                iVar11 = System.String::get_Length(uVar13,0);
                if (iVar11 <= iStack_100) break;
                func_0x00e97d5c(&iStack_88,0x15,iVar27);
                uVar13 = (*(code *)*puStack_84)(iStack_88,iVar9);
                iVar11 = func_0x000e9ad4(uVar13,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_10;
                if (iVar11 == 0) goto LAB_000f1012;
                uVar13 = func_0x000e9ad4(uVar13,*(undefined4 *)puVar2);
                iVar11 = System.String::get_Chars(uVar13,iStack_100,0);
                uVar26 = (ulonglong)extraout_s0_11;
                if (piVar7[0xf] == 0) goto LAB_000f1012;
                uVar13 = FrFont::getCharWidth(piVar7[0xf],iVar11);
                uVar26 = (ulonglong)extraout_s0_12;
                iVar18 = piVar7[0xf];
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),piVar7[0x1a]);
                if (iVar18 == 0) goto LAB_000f1012;
                iVar22 = *(int *)(iVar18 + 0x14);
                iVar23 = *(int *)(iVar18 + 0x18);
                iVar18 = func_0x00e919f4(*(undefined4 *)puVar3);
                UISpriteX::_ctor();
                iVar11 = ___divmodsi4(iVar11 + -0x20,uVar8,&iStack_fc);
                uVar26 = (ulonglong)extraout_s0_13;
                iVar23 = iVar23 * iVar11;
                iVar22 = iVar22 * iStack_fc;
                unaff_d10 = CONCAT44(iVar23,iVar23);
                if (iVar18 == 0) goto LAB_000f1012;
                *(undefined1 *)(iVar18 + 0x38) = 0;
                *(undefined1 *)(iVar18 + 0x24) = 1;
                uVar14 = UnityEngine.Rect::get_x(pauVar12,0);
                uVar26 = (ulonglong)extraout_s0_14;
                if (piVar7[0xf] == 0) goto LAB_000f1012;
                iVar23 = *(int *)(piVar7[0xf] + 0x14);
                iVar11 = *(int *)puVar5;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar11 = *(int *)puVar5;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),piVar7[0x1a]);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar11 + 0x50));
                uVar15 = UnityEngine.Rect::get_y(pauVar12,0);
                uVar16 = UnityEngine.Rect::get_height(pauVar12,0);
                uVar26 = CONCAT44(extraout_s1_08,extraout_s0_15);
                if (piVar7[0xf] == 0) goto LAB_000f1012;
                iVar23 = iVar23 / 2;
                uVar32 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
                uVar36 = FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(piVar7[0xf] + 0x18)),0,0,0,
                                   0x20);
                uVar30 = FloatVectorAdd(uVar28,CONCAT44(uVar14,uVar14),2);
                uVar33 = CONCAT44(extraout_s3_06,**(undefined4 **)(*(int *)puVar5 + 0x50));
                uVar31 = FloatVectorAdd(CONCAT44(uVar15,uVar15),CONCAT44(uVar16,uVar16),2);
                uVar32 = FloatVectorMult(unaff_d12,uVar32,2,0x20);
                uStack_cc = 0;
                uVar34 = FloatVectorMult(uVar29,uVar33,2,0x20);
                uStack_d0 = 0;
                uVar35 = FloatVectorMult(uVar33,CONCAT44(extraout_s1_08,piVar7[0x1a]),2,0x20);
                uVar33 = FloatVectorMult(unaff_d9,uVar32,2,0x20);
                uVar32 = FloatVectorMult(uVar34,CONCAT44(extraout_s1_08,piVar7[0x1a]),2,0x20);
                uVar34 = FloatVectorMult(uVar35,uVar36,2,0x20);
                uVar33 = FloatVectorAdd(uVar30,uVar33,2);
                uVar31 = FloatVectorSub(uVar31,uVar32,2,0x20);
                uVar33 = FPToFixed(uVar33,0,0,3,0x20);
                uVar32 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
                uVar30 = FixedToFP(uVar33,0,0,0,0x20);
                uVar33 = FloatVectorAdd(uVar31,uVar32,2);
                uVar14 = UnityEngine.Vector2::_ctor(&uStack_d0,(int)uVar30,(int)uVar33,0);
                uVar26 = CONCAT44(extraout_s1_09,uVar14);
                *(undefined4 *)(iVar18 + 0x1c) = uStack_d0;
                *(undefined4 *)(iVar18 + 0x20) = uStack_cc;
                *(undefined1 *)(iVar18 + 100) = 1;
                if (*(char *)(iVar18 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar18 + 0x6c) = 1;
                }
                iVar11 = piVar7[0xf];
                if (iVar11 == 0) goto LAB_000f1012;
                uVar31 = FixedToFP(CONCAT44(extraout_s3_07,*(undefined4 *)(iVar11 + 0x18)),0,0,0,
                                   0x20);
                uVar30 = FixedToFP(CONCAT44(extraout_s1_09,*(undefined4 *)(iVar11 + 0x14)),0,0,0,
                                   0x20);
                uVar33 = CONCAT44(extraout_s1_09,**(undefined4 **)(*(int *)puVar5 + 0x50));
                uStack_d4 = 0;
                uVar31 = FloatVectorMult(uVar33,uVar31,2,0x20);
                uStack_d8 = 0;
                uVar33 = FloatVectorMult(uVar30,uVar33,2,0x20);
                uVar33 = FloatVectorMult(uVar33,CONCAT44(extraout_s3_07,piVar7[0x1a]),2,0x20);
                uVar30 = FloatVectorMult(CONCAT44(extraout_s3_07,piVar7[0x1a]),uVar31,2,0x20);
                uVar24 = UnityEngine.Vector2::_ctor(&uStack_d8,(int)uVar33,(int)uVar30,0);
                uVar26 = (ulonglong)uVar24;
                *(undefined4 *)(iVar18 + 0x14) = uStack_d8;
                *(undefined4 *)(iVar18 + 0x18) = uStack_d4;
                *(undefined1 *)(iVar18 + 100) = 1;
                if (*(char *)(iVar18 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar18 + 0x6c) = 1;
                }
                iVar11 = piVar7[0xf];
                if (iVar11 == 0) goto LAB_000f1012;
                uVar33 = FixedToFP(unaff_d10,0,0,0,0x20);
                *(undefined4 *)(iVar18 + 0x30) = *(undefined4 *)(iVar11 + 8);
                uVar31 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
                *(undefined1 *)(iVar18 + 0x6c) = 1;
                uVar32 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar11 + 0x14)),0,0,0,
                                   0x20);
                uStack_e8 = 0;
                uStack_e0 = 0;
                uVar30 = FixedToFP(CONCAT44(extraout_s7,*(undefined4 *)(iVar11 + 0x18)),0,0,0,0x20);
                uVar24 = UnityEngine.Rect::_ctor
                                   ((int)uVar30,&uStack_e8,(int)uVar31,(int)uVar33,(int)uVar32,
                                    (int)uVar30,0);
                *(undefined4 *)(iVar18 + 0x3c) = (undefined4)uStack_e8;
                *(undefined4 *)(iVar18 + 0x40) = uStack_e8._4_4_;
                *(undefined4 *)(iVar18 + 0x44) = (undefined4)uStack_e0;
                *(undefined4 *)(iVar18 + 0x48) = uStack_e0._4_4_;
                *(undefined1 *)(iVar18 + 0x6c) = 1;
                iVar11 = piVar7[0x12];
                iVar23 = piVar7[0x13];
                *(undefined8 *)(iVar18 + 0x58) = *(undefined8 *)(piVar7 + 0x14);
                *(int *)(iVar18 + 0x50) = iVar11;
                *(int *)(iVar18 + 0x54) = iVar23;
                if (*(char *)((int)piVar7 + 0x22) != '\0') {
                  uVar24 = UISpriteX::SetClip(iVar18,piVar7[9],piVar7[10],piVar7[0xb],piVar7[0xc]);
                }
                uVar26 = (ulonglong)uVar24;
                if (iVar6 == 0) goto LAB_000f1012;
                uVar33 = FloatVectorMult(CONCAT44(uVar13,uVar13),unaff_d11,2,0x20);
                func_0x00e97d5c(&iStack_88,0x1e,iVar6);
                (*(code *)*puStack_84)(iStack_88,iVar18);
                uVar33 = FloatVectorAdd(uVar33,CONCAT44(extraout_s1_07,piVar7[0x11]),2);
                iStack_100 = iStack_100 + 1;
                uVar28 = FloatVectorAdd(uVar28,uVar33,2);
              }
              iVar9 = iVar21;
            }
            iVar9 = piVar7[0x19];
            if (iVar9 == 1 || iVar9 == 3) {
              uVar37 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uRam000f1028);
              iStack_124 = 0;
              iVar9 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_88,0x17,iVar27);
                iVar21 = (*(code *)*puStack_84)(iStack_88);
                uVar26 = (ulonglong)extraout_s0_22;
                if (iVar21 <= iVar9) break;
                func_0x00e97d5c(&iStack_88,0x15,iVar27);
                uVar8 = (*(code *)*puStack_84)(iStack_88,iVar9);
                iVar21 = func_0x000e9ad4(uVar8,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_23;
                piVar20 = piVar7;
                if (piVar7[0xf] == 0) goto LAB_000f1012;
                uVar8 = FrFont::GetTextWidth(piVar7[0xf],iVar21,piVar7[0x11]);
                uStack_98 = *(undefined8 *)*pauVar12;
                uStack_90 = *(undefined8 *)(piVar7 + 6);
                uVar28 = FloatVectorMult(CONCAT44(uVar8,uVar8),CONCAT44(extraout_s1_11,piVar7[0x1a])
                                         ,2,0x20);
                uVar8 = UnityEngine.Rect::get_width(&uStack_98,0);
                uVar28 = FloatVectorSub(CONCAT44(uVar8,uVar8),uVar28,2,0x20);
                if (piVar7[0x19] == 3) {
                  uStack_a8 = SUB168(*pauVar12,0);
                  uStack_a0 = SUB168(*pauVar12,8);
                  uVar8 = UnityEngine.Rect::get_height(&uStack_a8,0);
                  uVar26 = CONCAT44(extraout_s1_12,extraout_s0_25);
                  if (piVar7[0xf] == 0) goto LAB_000f1012;
                  uVar14 = *(undefined4 *)(piVar7[0xf] + 0x18);
                  iVar11 = *(int *)puVar5;
                  uVar13 = extraout_s3_08;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar26 = (ulonglong)extraout_s1_13 << 0x20;
                    iVar11 = *(int *)puVar5;
                    uVar13 = extraout_s3_09;
                  }
                  uVar29 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(uVar13,**(undefined4 **)(iVar11 + 0x50)),
                                           2,0x20);
                  uStack_b8 = *(undefined8 *)*pauVar12;
                  uStack_b0 = *(undefined8 *)(piVar7 + 6);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44((int)(uVar26 >> 0x20),piVar7[0x1a]),2,
                                           0x20);
                  uVar13 = UnityEngine.Rect::get_height(&uStack_b8,0);
                  uVar33 = FloatVectorSub(CONCAT44(uVar8,uVar8),uVar29,2,0x20);
                  uVar29 = FloatVectorMult(CONCAT44(uVar13,uVar13),uVar37,2,0x20);
                  uVar29 = FloatVectorAdd(uVar33,uVar29,2);
                  uVar29 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
                  uVar24 = extraout_s0_26;
                }
                else {
                  uVar29 = 0;
                  uVar24 = extraout_s0_24;
                }
                uVar26 = (ulonglong)uVar24;
                if (iVar21 == 0) goto LAB_000f1012;
                uVar28 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
                iVar11 = 0;
                while( true ) {
                  iVar18 = System.String::get_Length(iVar21,0);
                  uVar26 = (ulonglong)extraout_s0_27;
                  if (iVar18 <= iVar11) break;
                  piVar20 = piVar7;
                  if (iVar6 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_88,0x15,iVar6);
                  iVar23 = iStack_124 + iVar11;
                  piVar19 = (int *)(*(code *)*puStack_84)(iStack_88,iVar23);
                  func_0x00e97d5c(&iStack_88,0x15,iVar6);
                  uVar8 = (*(code *)*puStack_84)(iStack_88,iVar23);
                  iVar18 = func_0x000ee34c(uVar8,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_28;
                  piVar20 = piVar19;
                  if (iVar18 == 0) goto LAB_000f1012;
                  iVar18 = func_0x000ee34c(uVar8,*(undefined4 *)puVar3);
                  piVar20 = *(int **)(iVar18 + 0x1c);
                  func_0x00e97d5c(&iStack_88,0x15,iVar6);
                  uVar8 = (*(code *)*puStack_84)(iStack_88,iVar23);
                  iVar18 = func_0x000ee34c(uVar8,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_29;
                  if (iVar18 == 0) goto LAB_000f1012;
                  iVar18 = func_0x000ee34c(uVar8,*(undefined4 *)puVar3);
                  uVar30 = FloatVectorAdd(uVar28,CONCAT44(piVar20,piVar20),2);
                  uVar33 = FloatVectorSub(CONCAT44(extraout_s1_14,*(undefined4 *)(iVar18 + 0x20)),
                                          uVar29,2,0x20);
                  uStack_ec = 0;
                  uStack_f0 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_f0,(int)uVar30,(int)uVar33,0);
                  iVar18 = func_0x000ee34c(piVar19,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_30;
                  piVar20 = piVar19;
                  if (iVar18 == 0) goto LAB_000f1012;
                  iVar18 = func_0x000ee34c(piVar19,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar18 + 0x1c) = uStack_f0;
                  *(undefined4 *)(iVar18 + 0x20) = uStack_ec;
                  *(undefined1 *)(iVar18 + 100) = 1;
                  if (*(char *)(iVar18 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar18 + 0x6c) = 1;
                  }
                  iVar11 = iVar11 + 1;
                }
                iVar21 = System.String::get_Length(iVar21,0);
                iVar9 = iVar9 + 1;
                iStack_124 = iStack_124 + iVar21;
              }
            }
            else if (iVar9 == 2) {
              iStack_110 = 0;
              iVar9 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_88,0x17,iVar27);
                iVar21 = (*(code *)*puStack_84)(iStack_88);
                uVar26 = (ulonglong)extraout_s0_16;
                if (iVar21 <= iVar9) break;
                func_0x00e97d5c(&iStack_88,0x15,iVar27);
                uVar8 = (*(code *)*puStack_84)(iStack_88,iVar9);
                iVar21 = func_0x000e9ad4(uVar8,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_17;
                piVar20 = piVar7;
                if (piVar7[0xf] == 0) goto LAB_000f1012;
                uVar8 = FrFont::GetTextWidth(piVar7[0xf],iVar21,piVar7[0x11]);
                uStack_c8 = *(undefined8 *)*pauVar12;
                uStack_c0 = *(undefined8 *)(piVar7 + 6);
                uVar37 = FloatVectorMult(CONCAT44(uVar8,uVar8),CONCAT44(extraout_s1_10,piVar7[0x1a])
                                         ,2,0x20);
                uVar8 = UnityEngine.Rect::get_width(&uStack_c8,0);
                if (iVar21 == 0) goto LAB_000f101e;
                uVar37 = FloatVectorSub(CONCAT44(uVar8,uVar8),uVar37,2,0x20);
                iVar11 = 0;
                while( true ) {
                  iVar18 = System.String::get_Length(iVar21,0);
                  uVar26 = (ulonglong)extraout_s0_18;
                  if (iVar18 <= iVar11) break;
                  piVar20 = piVar7;
                  if (iVar6 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_88,0x15,iVar6);
                  iVar23 = iStack_110 + iVar11;
                  piVar19 = (int *)(*(code *)*puStack_84)(iStack_88,iVar23);
                  func_0x00e97d5c(&iStack_88,0x15,iVar6);
                  uVar8 = (*(code *)*puStack_84)(iStack_88,iVar23);
                  iVar18 = func_0x000ee34c(uVar8,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_19;
                  if (iVar18 == 0) goto LAB_000f1012;
                  iVar18 = func_0x000ee34c(uVar8,*(undefined4 *)puVar3);
                  piVar20 = *(int **)(iVar18 + 0x1c);
                  func_0x00e97d5c(&iStack_88,0x15,iVar6);
                  uVar8 = (*(code *)*puStack_84)(iStack_88,iVar23);
                  iVar18 = func_0x000ee34c(uVar8,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_20;
                  if (iVar18 == 0) goto LAB_000f1012;
                  uVar28 = FloatVectorAdd(uVar37,CONCAT44(piVar20,piVar20),2);
                  iVar18 = func_0x000ee34c(uVar8,*(undefined4 *)puVar3);
                  uStack_f4 = 0;
                  uStack_f8 = 0;
                  UnityEngine.Vector2::_ctor
                            (&uStack_f8,(int)uVar28,*(undefined4 *)(iVar18 + 0x20),0);
                  iVar18 = func_0x000ee34c(piVar19,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_21;
                  piVar20 = piVar19;
                  if (iVar18 == 0) goto LAB_000f1012;
                  iVar18 = func_0x000ee34c(piVar19,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar18 + 0x1c) = uStack_f8;
                  *(undefined4 *)(iVar18 + 0x20) = uStack_f4;
                  *(undefined1 *)(iVar18 + 100) = 1;
                  if (*(char *)(iVar18 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar18 + 0x6c) = 1;
                  }
                  iVar11 = iVar11 + 1;
                }
                iVar21 = System.String::get_Length(iVar21,0);
                iVar9 = iVar9 + 1;
                iStack_110 = iStack_110 + iVar21;
              }
            }
            piVar20 = piVar7;
            if (iVar6 != 0) {
              func_0x00e97d5c(&iStack_88,0x17,iVar6);
              uVar8 = (*(code *)*puStack_84)(iStack_88);
              uVar13 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar13);
              iVar27 = func_0x00e860a0(uVar13,uVar8);
              piVar7[0xd] = iVar27;
              puVar5 = PTR_DAT_0127d8b0;
              iVar27 = 4;
              do {
                func_0x00e97d5c(&iStack_88,0x17,iVar6);
                iVar9 = (*(code *)*puStack_84)(iStack_88);
                uVar24 = iVar27 - 4;
                if (iVar9 <= (int)uVar24) {
                  return iVar9;
                }
                piVar20 = (int *)piVar7[0xd];
                puVar17 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar5);
                UISpriteSet::_ctor();
                if (piVar20 == (int *)0x0) {
LAB_000f0ff8:
                  iVar6 = func_0x00e899f0();
                  return iVar6;
                }
                if ((uint)piVar20[3] <= uVar24) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar17 != (undefined4 *)0x0) &&
                   (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*puVar17), iVar9 == 0))
                goto LAB_000f1016;
                piVar20[iVar27] = (int)puVar17;
                iVar9 = piVar7[0xd];
                if (iVar9 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar9 + 0xc) <= uVar24) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar9 = *(int *)(iVar9 + iVar27 * 4);
                if (iVar9 == 0) goto LAB_000f0ff8;
                iVar9 = *(int *)(iVar9 + 8);
                func_0x00e97d5c(&iStack_88,0x15,iVar6);
                uVar8 = (*(code *)*puStack_84)(iStack_88,uVar24);
                if (iVar9 == 0) goto LAB_000f0ff8;
                uVar8 = func_0x000ee34c(uVar8,*(undefined4 *)puVar3);
                func_0x00e97d5c(&iStack_88,0x1e,iVar9);
                (*(code *)*puStack_84)(iStack_88,uVar8);
                iVar27 = iVar27 + 1;
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_000f1012:
  func_0x00e899f0((int)uVar26);
  piVar7 = piVar20;
LAB_000f1016:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_000f101e:
  func_0x00e899f0();
LAB_000f1022:
  func_0x00e899f0();
  return *piVar7;
}



// void UITextButton__SetTextFont (UITextButton_o* __this, System_String_o* font, const MethodInfo* method);
// RVA 0x9b244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int UITextButton::SetTextFont(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined1 (*pauVar12) [16];
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint extraout_s0;
  uint uVar24;
  undefined4 extraout_s0_00;
  uint extraout_s0_01;
  uint extraout_s0_02;
  uint uVar25;
  uint extraout_s0_03;
  uint extraout_s0_04;
  uint extraout_s0_05;
  undefined4 extraout_s0_06;
  uint extraout_s0_07;
  uint extraout_s0_08;
  uint extraout_s0_09;
  uint extraout_s0_10;
  uint extraout_s0_11;
  uint extraout_s0_12;
  uint extraout_s0_13;
  uint extraout_s0_14;
  undefined4 extraout_s0_15;
  uint extraout_s0_16;
  uint extraout_s0_17;
  uint extraout_s0_18;
  uint extraout_s0_19;
  uint extraout_s0_20;
  uint extraout_s0_21;
  uint extraout_s0_22;
  uint extraout_s0_23;
  uint extraout_s0_24;
  undefined4 extraout_s0_25;
  uint extraout_s0_26;
  uint extraout_s0_27;
  uint extraout_s0_28;
  uint extraout_s0_29;
  uint extraout_s0_30;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  ulonglong uVar26;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  uint extraout_s1_13;
  undefined4 extraout_s1_14;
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
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s7;
  int iVar27;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar28;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  int iStack_104;
  int iStack_f0;
  int iStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  int iStack_68;
  undefined4 *puStack_64;
  
  piVar6 = *(int **)(param_1 + 0x4c);
  if (piVar6 == (int *)0x0) {
    uVar37 = func_0x00e899f0();
    param_2 = (undefined4)((ulonglong)uVar37 >> 0x20);
    piVar6 = (int *)uVar37;
  }
  if (cRam0141cd40 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127db44;
  }
  else {
    iVar7 = func_0x00e8e7f8(0x14e,param_2,0);
    *(int *)PTR_DAT_0127db44 = iVar7;
    cRam0141cd40 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = mgrFont::Instance();
  if (iVar7 == 0) {
    iVar7 = func_0x00e899f0();
  }
  iVar7 = mgrFont::getFont(iVar7,param_2);
  piVar6[0xf] = iVar7;
  uVar8 = extraout_s1;
  uVar13 = extraout_s3;
  if (cRam0141cd48 == '\0') {
    uVar8 = func_0x00e8e7f8(0x14d);
    *(undefined4 *)PTR_DAT_0127d81c = uVar8;
    uVar8 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar8;
    uVar8 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar8;
    uVar8 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x8c);
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar8;
    uVar8 = extraout_s1_00;
    uVar13 = extraout_s3_00;
  }
  puVar5 = PTR_DAT_0127d81c;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  piVar6[0xd] = 0;
  iVar7 = *(int *)puVar5;
  iVar27 = piVar6[0x10];
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar5;
    uVar8 = extraout_s1_01;
    uVar13 = extraout_s3_01;
  }
  uVar37 = FloatVectorMult(CONCAT44(uVar13,**(undefined4 **)(iVar7 + 0x50)),
                           CONCAT44(uVar8,piVar6[0x1a]),2,0x20);
  uVar37 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),iVar27),uVar37,2,0x20);
  piVar6[0x10] = (int)uVar37;
  iVar7 = 0;
  if (piVar6[0xf] != 0) {
    iVar7 = piVar6[0xe];
  }
  if (piVar6[0xf] == 0 || iVar7 == 0) {
    return iVar7;
  }
  iVar7 = System.String::get_Length(iVar7,0);
  puVar2 = PTR_DAT_0127c98c;
  if (iVar7 < 1) {
    return iVar7;
  }
  iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(iVar7,0);
  iVar27 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.ArrayList::_ctor(iVar27,0);
  puVar3 = PTR_DAT_0127c63c;
  iVar21 = piVar6[0xe];
  uVar8 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar8);
  iVar9 = func_0x00e860a0(uVar8,1);
  uVar26 = (ulonglong)extraout_s0;
  piVar20 = piVar6;
  if (iVar9 != 0) {
    if (*(int *)(iVar9 + 0xc) == 0) {
      func_0x00e89b48();
      uVar24 = func_0x00e89944();
      uVar26 = (ulonglong)uVar24;
    }
    *(undefined2 *)(iVar9 + 0x10) = 10;
    if (iVar21 != 0) {
      iVar9 = System.String::Split(iVar21,iVar9,0);
      puVar4 = PTR_DAT_0127c930;
      puVar1 = PTR_DAT_0127c380;
      uVar26 = CONCAT44(extraout_s1_02,extraout_s0_00);
      uVar8 = extraout_s3_02;
      if ((char)piVar6[0x16] == '\0') {
        if (iVar9 == 0) goto LAB_000f1012;
        for (uVar24 = 0; (int)uVar24 < (int)*(uint *)(iVar9 + 0xc); uVar24 = uVar24 + 1) {
          if (*(uint *)(iVar9 + 0xc) <= uVar24) {
            func_0x00e89b48();
            uVar25 = func_0x00e89944();
            uVar26 = (ulonglong)uVar25;
          }
          piVar20 = &iStack_68;
          if (iVar27 == 0) goto LAB_000f1012;
          uVar8 = *(undefined4 *)(iVar9 + 0x10 + uVar24 * 4);
          func_0x00e97d5c(&iStack_68,0x1e,iVar27);
          uVar8 = (*(code *)*puStack_64)(iStack_68,uVar8);
          uVar26 = CONCAT44(extraout_s1_06,uVar8);
          uVar8 = extraout_s3_05;
        }
      }
      else {
        if (iVar9 == 0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_000f0740);
        for (piVar19 = (int *)0x0; (int)piVar19 < *(int *)(iVar9 + 0xc);
            piVar19 = (int *)((int)piVar19 + 1)) {
          piVar10 = (int *)func_0x00e919f4(*(undefined4 *)puVar2);
          System.Collections.ArrayList::_ctor(piVar10,0);
          if (*(int **)(iVar9 + 0xc) <= piVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar8 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar8);
          iVar21 = func_0x00e860a0(uVar8,1);
          uVar26 = (ulonglong)extraout_s0_01;
          piVar20 = piVar19;
          if (iVar21 == 0) goto LAB_000f1012;
          if (*(int *)(iVar21 + 0xc) == 0) {
            func_0x00e89b48();
            uVar24 = func_0x00e89944();
            uVar26 = (ulonglong)uVar24;
          }
          *(undefined2 *)(iVar21 + 0x10) = 0x20;
          iVar11 = *(int *)(iVar9 + 0x10 + (int)piVar19 * 4);
          if (iVar11 == 0) goto LAB_000f1012;
          iVar21 = System.String::Split(iVar11,iVar21,0);
          uVar26 = (ulonglong)extraout_s0_02;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uVar24 = func_0x00e97f1c();
            uVar26 = (ulonglong)uVar24;
          }
          if (iVar21 == 0) goto LAB_000f1012;
          iVar18 = iVar21 + 0x10;
          uVar24 = 0;
          uVar37 = 0;
          iVar11 = **(int **)(*(int *)puVar1 + 0x50);
          while ((int)uVar24 < (int)*(uint *)(iVar21 + 0xc)) {
            iVar23 = piVar6[0xf];
            if (*(uint *)(iVar21 + 0xc) <= uVar24) {
              func_0x00e89b48();
              uVar25 = func_0x00e89944();
              uVar26 = (ulonglong)uVar25;
            }
            if (iVar23 == 0) goto LAB_000f1012;
            uVar8 = FrFont::GetTextWidth(iVar23,*(undefined4 *)(iVar18 + uVar24 * 4),piVar6[0x11]);
            uVar28 = FloatVectorMult(CONCAT44(uVar8,uVar8),CONCAT44(extraout_s3_03,piVar6[0x1a]),2,
                                     0x20);
            uVar26 = FloatVectorMult(CONCAT44(extraout_s1_04,piVar6[0x18]),unaff_d11,2,0x20);
            uVar37 = FloatVectorAdd(uVar37,uVar28,2);
            if ((float)uVar37 <= (float)uVar26) {
              if (*(uint *)(iVar21 + 0xc) <= uVar24) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar8 = System.String::Concat(0,iVar11,*(undefined4 *)(iVar18 + uVar24 * 4),0);
            }
            else {
              piVar20 = piVar6;
              if (iVar11 == 0) goto LAB_000f1012;
              uVar8 = System.String::Trim(iVar11,0);
              iVar11 = *(int *)puVar1;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar11 = *(int *)puVar1;
              }
              iVar11 = System.String::op_Inequality(0,**(undefined4 **)(iVar11 + 0x50),uVar8,0);
              uVar26 = (ulonglong)extraout_s0_03;
              if (iVar11 == 1) {
                if (piVar10 == (int *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&iStack_68,0x1e,piVar10);
                (*(code *)*puStack_64)(iStack_68,uVar8);
              }
              if (*(uint *)(iVar21 + 0xc) <= uVar24) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar8 = *(undefined4 *)(iVar18 + uVar24 * 4);
              uVar37 = uVar28;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar11 = System.String::Concat(0,uVar8,*(undefined4 *)puVar4,0);
            uVar26 = (ulonglong)extraout_s0_04;
            piVar20 = piVar6;
            if (piVar6[0xf] == 0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),piVar6[0x11]);
            uVar8 = FrFont::GetTextWidth(piVar6[0xf],*(undefined4 *)puVar4);
            uVar26 = CONCAT44(extraout_s1_03,piVar6[0x1a]);
            uVar28 = FloatVectorAdd(uVar37,unaff_d9,2);
            uVar24 = uVar24 + 1;
            uVar37 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar26,2,0x20);
            uVar37 = FloatVectorAdd(uVar28,uVar37,2);
          }
          if (iVar11 == 0) goto LAB_000f1012;
          uVar8 = System.String::Trim(iVar11,0);
          iVar21 = *(int *)puVar1;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar21 = *(int *)puVar1;
          }
          iVar21 = System.String::op_Inequality(0,**(undefined4 **)(iVar21 + 0x50),uVar8,0);
          uVar26 = (ulonglong)extraout_s0_05;
          piVar20 = piVar10;
          if (iVar21 == 1) {
            if (piVar10 == (int *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_68,0x1e,piVar10);
            (*(code *)*puStack_64)(iStack_68,uVar8);
          }
          else if (piVar10 == (int *)0x0) goto LAB_000f1012;
          iVar21 = 0;
          while( true ) {
            func_0x00e97d5c(&iStack_68,0x17,piVar10);
            iVar11 = (*(code *)*puStack_64)(iStack_68);
            uVar26 = CONCAT44(extraout_s1_05,extraout_s0_06);
            if (iVar11 <= iVar21) break;
            func_0x00e97d5c(&iStack_68,0x15,piVar10);
            uVar8 = (*(code *)*puStack_64)(iStack_68,iVar21);
            uVar26 = (ulonglong)extraout_s0_07;
            if (iVar27 == 0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_68,0x1e,iVar27);
            (*(code *)*puStack_64)(iStack_68,uVar8);
            iVar21 = iVar21 + 1;
          }
          uVar8 = extraout_s3_04;
        }
      }
      piVar20 = piVar6;
      if (piVar6[0xf] != 0) {
        uVar37 = FixedToFP(CONCAT44(uVar8,*(undefined4 *)(piVar6[0xf] + 0x18)),0,0,0,0x20);
        uVar26 = CONCAT44((int)(uVar26 >> 0x20),piVar6[0x10]);
        if (iVar27 != 0) {
          uVar37 = FloatVectorAdd(uVar37,uVar26,2);
          func_0x00e97d5c(&iStack_68,0x17,iVar27);
          uVar8 = (*(code *)*puStack_64)(iStack_68);
          uVar28 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
          uVar26 = FloatVectorMult(uVar37,uVar28,2,0x20);
          piVar6[0x17] = (int)uVar26;
          iVar9 = piVar6[0xf];
          if (iVar9 != 0) {
            uVar8 = ___divsi3(*(undefined4 *)(iVar9 + 0xc),*(undefined4 *)(iVar9 + 0x14));
            puVar3 = PTR_DAT_0127d8b4;
            puVar2 = PTR_DAT_0127c380;
            pauVar12 = (undefined1 (*) [16])(piVar6 + 4);
            iVar9 = 0;
            while( true ) {
              func_0x00e97d5c(&iStack_68,0x17,iVar27);
              iVar21 = (*(code *)*puStack_64)(iStack_68);
              uVar26 = (ulonglong)extraout_s0_08;
              if (iVar21 <= iVar9) break;
              iVar21 = iVar9 + 1;
              uVar28 = 0;
              uVar29 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
              iStack_e0 = 0;
              uVar29 = FloatVectorMult(uVar37,uVar29,2,0x20);
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x15,iVar27);
                uVar13 = (*(code *)*puStack_64)(iStack_68,iVar9);
                iVar11 = func_0x000e9ad4(uVar13,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_09;
                if (iVar11 == 0) goto LAB_000f1012;
                uVar13 = func_0x000e9ad4(uVar13,*(undefined4 *)puVar2);
                iVar11 = System.String::get_Length(uVar13,0);
                if (iVar11 <= iStack_e0) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar27);
                uVar13 = (*(code *)*puStack_64)(iStack_68,iVar9);
                iVar11 = func_0x000e9ad4(uVar13,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_10;
                if (iVar11 == 0) goto LAB_000f1012;
                uVar13 = func_0x000e9ad4(uVar13,*(undefined4 *)puVar2);
                iVar11 = System.String::get_Chars(uVar13,iStack_e0,0);
                uVar26 = (ulonglong)extraout_s0_11;
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                uVar13 = FrFont::getCharWidth(piVar6[0xf],iVar11);
                uVar26 = (ulonglong)extraout_s0_12;
                iVar18 = piVar6[0xf];
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),piVar6[0x1a]);
                if (iVar18 == 0) goto LAB_000f1012;
                iVar22 = *(int *)(iVar18 + 0x14);
                iVar23 = *(int *)(iVar18 + 0x18);
                iVar18 = func_0x00e919f4(*(undefined4 *)puVar3);
                UISpriteX::_ctor();
                iVar11 = ___divmodsi4(iVar11 + -0x20,uVar8,&iStack_dc);
                uVar26 = (ulonglong)extraout_s0_13;
                iVar23 = iVar23 * iVar11;
                iVar22 = iVar22 * iStack_dc;
                unaff_d10 = CONCAT44(iVar23,iVar23);
                if (iVar18 == 0) goto LAB_000f1012;
                *(undefined1 *)(iVar18 + 0x38) = 0;
                *(undefined1 *)(iVar18 + 0x24) = 1;
                uVar14 = UnityEngine.Rect::get_x(pauVar12,0);
                uVar26 = (ulonglong)extraout_s0_14;
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                iVar23 = *(int *)(piVar6[0xf] + 0x14);
                iVar11 = *(int *)puVar5;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar11 = *(int *)puVar5;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),piVar6[0x1a]);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar11 + 0x50));
                uVar15 = UnityEngine.Rect::get_y(pauVar12,0);
                uVar16 = UnityEngine.Rect::get_height(pauVar12,0);
                uVar26 = CONCAT44(extraout_s1_08,extraout_s0_15);
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                iVar23 = iVar23 / 2;
                uVar32 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
                uVar36 = FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(piVar6[0xf] + 0x18)),0,0,0,
                                   0x20);
                uVar30 = FloatVectorAdd(uVar28,CONCAT44(uVar14,uVar14),2);
                uVar33 = CONCAT44(extraout_s3_06,**(undefined4 **)(*(int *)puVar5 + 0x50));
                uVar31 = FloatVectorAdd(CONCAT44(uVar15,uVar15),CONCAT44(uVar16,uVar16),2);
                uVar32 = FloatVectorMult(unaff_d12,uVar32,2,0x20);
                uStack_ac = 0;
                uVar34 = FloatVectorMult(uVar29,uVar33,2,0x20);
                uStack_b0 = 0;
                uVar35 = FloatVectorMult(uVar33,CONCAT44(extraout_s1_08,piVar6[0x1a]),2,0x20);
                uVar33 = FloatVectorMult(unaff_d9,uVar32,2,0x20);
                uVar32 = FloatVectorMult(uVar34,CONCAT44(extraout_s1_08,piVar6[0x1a]),2,0x20);
                uVar34 = FloatVectorMult(uVar35,uVar36,2,0x20);
                uVar33 = FloatVectorAdd(uVar30,uVar33,2);
                uVar31 = FloatVectorSub(uVar31,uVar32,2,0x20);
                uVar33 = FPToFixed(uVar33,0,0,3,0x20);
                uVar32 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
                uVar30 = FixedToFP(uVar33,0,0,0,0x20);
                uVar33 = FloatVectorAdd(uVar31,uVar32,2);
                uVar14 = UnityEngine.Vector2::_ctor(&uStack_b0,(int)uVar30,(int)uVar33,0);
                uVar26 = CONCAT44(extraout_s1_09,uVar14);
                *(undefined4 *)(iVar18 + 0x1c) = uStack_b0;
                *(undefined4 *)(iVar18 + 0x20) = uStack_ac;
                *(undefined1 *)(iVar18 + 100) = 1;
                if (*(char *)(iVar18 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar18 + 0x6c) = 1;
                }
                iVar11 = piVar6[0xf];
                if (iVar11 == 0) goto LAB_000f1012;
                uVar31 = FixedToFP(CONCAT44(extraout_s3_07,*(undefined4 *)(iVar11 + 0x18)),0,0,0,
                                   0x20);
                uVar30 = FixedToFP(CONCAT44(extraout_s1_09,*(undefined4 *)(iVar11 + 0x14)),0,0,0,
                                   0x20);
                uVar33 = CONCAT44(extraout_s1_09,**(undefined4 **)(*(int *)puVar5 + 0x50));
                uStack_b4 = 0;
                uVar31 = FloatVectorMult(uVar33,uVar31,2,0x20);
                uStack_b8 = 0;
                uVar33 = FloatVectorMult(uVar30,uVar33,2,0x20);
                uVar33 = FloatVectorMult(uVar33,CONCAT44(extraout_s3_07,piVar6[0x1a]),2,0x20);
                uVar30 = FloatVectorMult(CONCAT44(extraout_s3_07,piVar6[0x1a]),uVar31,2,0x20);
                uVar24 = UnityEngine.Vector2::_ctor(&uStack_b8,(int)uVar33,(int)uVar30,0);
                uVar26 = (ulonglong)uVar24;
                *(undefined4 *)(iVar18 + 0x14) = uStack_b8;
                *(undefined4 *)(iVar18 + 0x18) = uStack_b4;
                *(undefined1 *)(iVar18 + 100) = 1;
                if (*(char *)(iVar18 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar18 + 0x6c) = 1;
                }
                iVar11 = piVar6[0xf];
                if (iVar11 == 0) goto LAB_000f1012;
                uVar33 = FixedToFP(unaff_d10,0,0,0,0x20);
                *(undefined4 *)(iVar18 + 0x30) = *(undefined4 *)(iVar11 + 8);
                uVar31 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
                *(undefined1 *)(iVar18 + 0x6c) = 1;
                uVar32 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar11 + 0x14)),0,0,0,
                                   0x20);
                uStack_c8 = 0;
                uStack_c0 = 0;
                uVar30 = FixedToFP(CONCAT44(extraout_s7,*(undefined4 *)(iVar11 + 0x18)),0,0,0,0x20);
                uVar24 = UnityEngine.Rect::_ctor
                                   ((int)uVar30,&uStack_c8,(int)uVar31,(int)uVar33,(int)uVar32,
                                    (int)uVar30,0);
                *(undefined4 *)(iVar18 + 0x3c) = (undefined4)uStack_c8;
                *(undefined4 *)(iVar18 + 0x40) = uStack_c8._4_4_;
                *(undefined4 *)(iVar18 + 0x44) = (undefined4)uStack_c0;
                *(undefined4 *)(iVar18 + 0x48) = uStack_c0._4_4_;
                *(undefined1 *)(iVar18 + 0x6c) = 1;
                iVar11 = piVar6[0x12];
                iVar23 = piVar6[0x13];
                *(undefined8 *)(iVar18 + 0x58) = *(undefined8 *)(piVar6 + 0x14);
                *(int *)(iVar18 + 0x50) = iVar11;
                *(int *)(iVar18 + 0x54) = iVar23;
                if (*(char *)((int)piVar6 + 0x22) != '\0') {
                  uVar24 = UISpriteX::SetClip(iVar18,piVar6[9],piVar6[10],piVar6[0xb],piVar6[0xc]);
                }
                uVar26 = (ulonglong)uVar24;
                if (iVar7 == 0) goto LAB_000f1012;
                uVar33 = FloatVectorMult(CONCAT44(uVar13,uVar13),unaff_d11,2,0x20);
                func_0x00e97d5c(&iStack_68,0x1e,iVar7);
                (*(code *)*puStack_64)(iStack_68,iVar18);
                uVar33 = FloatVectorAdd(uVar33,CONCAT44(extraout_s1_07,piVar6[0x11]),2);
                iStack_e0 = iStack_e0 + 1;
                uVar28 = FloatVectorAdd(uVar28,uVar33,2);
              }
              iVar9 = iVar21;
            }
            iVar9 = piVar6[0x19];
            if (iVar9 == 1 || iVar9 == 3) {
              uVar37 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uRam000f1028);
              iStack_104 = 0;
              iVar9 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x17,iVar27);
                iVar21 = (*(code *)*puStack_64)(iStack_68);
                uVar26 = (ulonglong)extraout_s0_22;
                if (iVar21 <= iVar9) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar27);
                uVar8 = (*(code *)*puStack_64)(iStack_68,iVar9);
                iVar21 = func_0x000e9ad4(uVar8,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_23;
                piVar20 = piVar6;
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                uVar8 = FrFont::GetTextWidth(piVar6[0xf],iVar21,piVar6[0x11]);
                uStack_78 = *(undefined8 *)*pauVar12;
                uStack_70 = *(undefined8 *)(piVar6 + 6);
                uVar28 = FloatVectorMult(CONCAT44(uVar8,uVar8),CONCAT44(extraout_s1_11,piVar6[0x1a])
                                         ,2,0x20);
                uVar8 = UnityEngine.Rect::get_width(&uStack_78,0);
                uVar28 = FloatVectorSub(CONCAT44(uVar8,uVar8),uVar28,2,0x20);
                if (piVar6[0x19] == 3) {
                  uStack_88 = SUB168(*pauVar12,0);
                  uStack_80 = SUB168(*pauVar12,8);
                  uVar8 = UnityEngine.Rect::get_height(&uStack_88,0);
                  uVar26 = CONCAT44(extraout_s1_12,extraout_s0_25);
                  if (piVar6[0xf] == 0) goto LAB_000f1012;
                  uVar14 = *(undefined4 *)(piVar6[0xf] + 0x18);
                  iVar11 = *(int *)puVar5;
                  uVar13 = extraout_s3_08;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar26 = (ulonglong)extraout_s1_13 << 0x20;
                    iVar11 = *(int *)puVar5;
                    uVar13 = extraout_s3_09;
                  }
                  uVar29 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(uVar13,**(undefined4 **)(iVar11 + 0x50)),
                                           2,0x20);
                  uStack_98 = *(undefined8 *)*pauVar12;
                  uStack_90 = *(undefined8 *)(piVar6 + 6);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44((int)(uVar26 >> 0x20),piVar6[0x1a]),2,
                                           0x20);
                  uVar13 = UnityEngine.Rect::get_height(&uStack_98,0);
                  uVar33 = FloatVectorSub(CONCAT44(uVar8,uVar8),uVar29,2,0x20);
                  uVar29 = FloatVectorMult(CONCAT44(uVar13,uVar13),uVar37,2,0x20);
                  uVar29 = FloatVectorAdd(uVar33,uVar29,2);
                  uVar29 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
                  uVar24 = extraout_s0_26;
                }
                else {
                  uVar29 = 0;
                  uVar24 = extraout_s0_24;
                }
                uVar26 = (ulonglong)uVar24;
                if (iVar21 == 0) goto LAB_000f1012;
                uVar28 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
                iVar11 = 0;
                while( true ) {
                  iVar18 = System.String::get_Length(iVar21,0);
                  uVar26 = (ulonglong)extraout_s0_27;
                  if (iVar18 <= iVar11) break;
                  piVar20 = piVar6;
                  if (iVar7 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  iVar23 = iStack_104 + iVar11;
                  piVar19 = (int *)(*(code *)*puStack_64)(iStack_68,iVar23);
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  uVar8 = (*(code *)*puStack_64)(iStack_68,iVar23);
                  iVar18 = func_0x000ee34c(uVar8,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_28;
                  piVar20 = piVar19;
                  if (iVar18 == 0) goto LAB_000f1012;
                  iVar18 = func_0x000ee34c(uVar8,*(undefined4 *)puVar3);
                  piVar20 = *(int **)(iVar18 + 0x1c);
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  uVar8 = (*(code *)*puStack_64)(iStack_68,iVar23);
                  iVar18 = func_0x000ee34c(uVar8,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_29;
                  if (iVar18 == 0) goto LAB_000f1012;
                  iVar18 = func_0x000ee34c(uVar8,*(undefined4 *)puVar3);
                  uVar30 = FloatVectorAdd(uVar28,CONCAT44(piVar20,piVar20),2);
                  uVar33 = FloatVectorSub(CONCAT44(extraout_s1_14,*(undefined4 *)(iVar18 + 0x20)),
                                          uVar29,2,0x20);
                  uStack_cc = 0;
                  uStack_d0 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_d0,(int)uVar30,(int)uVar33,0);
                  iVar18 = func_0x000ee34c(piVar19,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_30;
                  piVar20 = piVar19;
                  if (iVar18 == 0) goto LAB_000f1012;
                  iVar18 = func_0x000ee34c(piVar19,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar18 + 0x1c) = uStack_d0;
                  *(undefined4 *)(iVar18 + 0x20) = uStack_cc;
                  *(undefined1 *)(iVar18 + 100) = 1;
                  if (*(char *)(iVar18 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar18 + 0x6c) = 1;
                  }
                  iVar11 = iVar11 + 1;
                }
                iVar21 = System.String::get_Length(iVar21,0);
                iVar9 = iVar9 + 1;
                iStack_104 = iStack_104 + iVar21;
              }
            }
            else if (iVar9 == 2) {
              iStack_f0 = 0;
              iVar9 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x17,iVar27);
                iVar21 = (*(code *)*puStack_64)(iStack_68);
                uVar26 = (ulonglong)extraout_s0_16;
                if (iVar21 <= iVar9) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar27);
                uVar8 = (*(code *)*puStack_64)(iStack_68,iVar9);
                iVar21 = func_0x000e9ad4(uVar8,*(undefined4 *)puVar2);
                uVar26 = (ulonglong)extraout_s0_17;
                piVar20 = piVar6;
                if (piVar6[0xf] == 0) goto LAB_000f1012;
                uVar8 = FrFont::GetTextWidth(piVar6[0xf],iVar21,piVar6[0x11]);
                uStack_a8 = *(undefined8 *)*pauVar12;
                uStack_a0 = *(undefined8 *)(piVar6 + 6);
                uVar37 = FloatVectorMult(CONCAT44(uVar8,uVar8),CONCAT44(extraout_s1_10,piVar6[0x1a])
                                         ,2,0x20);
                uVar8 = UnityEngine.Rect::get_width(&uStack_a8,0);
                if (iVar21 == 0) goto LAB_000f101e;
                uVar37 = FloatVectorSub(CONCAT44(uVar8,uVar8),uVar37,2,0x20);
                iVar11 = 0;
                while( true ) {
                  iVar18 = System.String::get_Length(iVar21,0);
                  uVar26 = (ulonglong)extraout_s0_18;
                  if (iVar18 <= iVar11) break;
                  piVar20 = piVar6;
                  if (iVar7 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  iVar23 = iStack_f0 + iVar11;
                  piVar19 = (int *)(*(code *)*puStack_64)(iStack_68,iVar23);
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  uVar8 = (*(code *)*puStack_64)(iStack_68,iVar23);
                  iVar18 = func_0x000ee34c(uVar8,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_19;
                  if (iVar18 == 0) goto LAB_000f1012;
                  iVar18 = func_0x000ee34c(uVar8,*(undefined4 *)puVar3);
                  piVar20 = *(int **)(iVar18 + 0x1c);
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  uVar8 = (*(code *)*puStack_64)(iStack_68,iVar23);
                  iVar18 = func_0x000ee34c(uVar8,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_20;
                  if (iVar18 == 0) goto LAB_000f1012;
                  uVar28 = FloatVectorAdd(uVar37,CONCAT44(piVar20,piVar20),2);
                  iVar18 = func_0x000ee34c(uVar8,*(undefined4 *)puVar3);
                  uStack_d4 = 0;
                  uStack_d8 = 0;
                  UnityEngine.Vector2::_ctor
                            (&uStack_d8,(int)uVar28,*(undefined4 *)(iVar18 + 0x20),0);
                  iVar18 = func_0x000ee34c(piVar19,*(undefined4 *)puVar3);
                  uVar26 = (ulonglong)extraout_s0_21;
                  piVar20 = piVar19;
                  if (iVar18 == 0) goto LAB_000f1012;
                  iVar18 = func_0x000ee34c(piVar19,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar18 + 0x1c) = uStack_d8;
                  *(undefined4 *)(iVar18 + 0x20) = uStack_d4;
                  *(undefined1 *)(iVar18 + 100) = 1;
                  if (*(char *)(iVar18 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar18 + 0x6c) = 1;
                  }
                  iVar11 = iVar11 + 1;
                }
                iVar21 = System.String::get_Length(iVar21,0);
                iVar9 = iVar9 + 1;
                iStack_f0 = iStack_f0 + iVar21;
              }
            }
            piVar20 = piVar6;
            if (iVar7 != 0) {
              func_0x00e97d5c(&iStack_68,0x17,iVar7);
              uVar8 = (*(code *)*puStack_64)(iStack_68);
              uVar13 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar13);
              iVar27 = func_0x00e860a0(uVar13,uVar8);
              piVar6[0xd] = iVar27;
              puVar5 = PTR_DAT_0127d8b0;
              iVar27 = 4;
              do {
                func_0x00e97d5c(&iStack_68,0x17,iVar7);
                iVar9 = (*(code *)*puStack_64)(iStack_68);
                uVar24 = iVar27 - 4;
                if (iVar9 <= (int)uVar24) {
                  return iVar9;
                }
                piVar20 = (int *)piVar6[0xd];
                puVar17 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar5);
                UISpriteSet::_ctor();
                if (piVar20 == (int *)0x0) {
LAB_000f0ff8:
                  iVar7 = func_0x00e899f0();
                  return iVar7;
                }
                if ((uint)piVar20[3] <= uVar24) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar17 != (undefined4 *)0x0) &&
                   (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*puVar17), iVar9 == 0))
                goto LAB_000f1016;
                piVar20[iVar27] = (int)puVar17;
                iVar9 = piVar6[0xd];
                if (iVar9 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar9 + 0xc) <= uVar24) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar9 = *(int *)(iVar9 + iVar27 * 4);
                if (iVar9 == 0) goto LAB_000f0ff8;
                iVar9 = *(int *)(iVar9 + 8);
                func_0x00e97d5c(&iStack_68,0x15,iVar7);
                uVar8 = (*(code *)*puStack_64)(iStack_68,uVar24);
                if (iVar9 == 0) goto LAB_000f0ff8;
                uVar8 = func_0x000ee34c(uVar8,*(undefined4 *)puVar3);
                func_0x00e97d5c(&iStack_68,0x1e,iVar9);
                (*(code *)*puStack_64)(iStack_68,uVar8);
                iVar27 = iVar27 + 1;
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_000f1012:
  func_0x00e899f0((int)uVar26);
  piVar6 = piVar20;
LAB_000f1016:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_000f101e:
  func_0x00e899f0();
LAB_000f1022:
  func_0x00e899f0();
  return *piVar6;
}



// void UITextButton__SetTextAlignment (UITextButton_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x9b25c

void UITextButton::SetTextAlignment(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  if (iVar1 == 0) {
    uVar2 = func_0x00e899f0();
    param_2 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar1 = (int)uVar2;
  }
  *(undefined4 *)(iVar1 + 100) = param_2;
  return;
}



// void UITextButton__Draw (UITextButton_o* __this, const MethodInfo* method);
// RVA 0x9b274

void UITextButton::Draw(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  UIButtonBase::Draw(param_1,0);
  iVar4 = param_1;
  if (*(int *)(param_1 + 0x38) == 0) {
    iVar1 = *(int *)(param_1 + 0x4c);
    if (iVar1 == 0) goto LAB_0009f2ce;
    puVar3 = (undefined4 *)(param_1 + 0x50);
LAB_0009f2a2:
    iVar4 = puVar3[3];
    uStack_1c = 0;
    iStack_20 = iVar4;
    FrUIText::SetColor(iVar1,*puVar3,puVar3[1],puVar3[2]);
  }
  else if (*(int *)(param_1 + 0x38) == 1) {
    iVar1 = *(int *)(param_1 + 0x4c);
    if (iVar1 == 0) goto LAB_0009f2ce;
    puVar3 = (undefined4 *)(param_1 + 0x60);
    goto LAB_0009f2a2;
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    func_0x00e97d5c(&uStack_18,5);
    (*(code *)*uStack_14)(uStack_18);
    return;
  }
LAB_0009f2ce:
  iVar1 = func_0x00e899f0();
  uStack_24 = 0x9f2d3;
  iStack_2c = iVar4;
  iStack_28 = (int)register0x00000054 + -8;
  UIButtonBase::Destory(iVar1,0);
  if (*(int *)(iVar1 + 0x4c) != 0) {
    func_0x00e97d5c(&uStack_34,7);
    (*(code *)*puStack_30)(uStack_34);
    return;
  }
  uVar5 = func_0x00e899f0();
  iStack_48 = iVar1;
  iStack_44 = param_1 + 0x4c;
  if (cRam0141c80c == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c80c = '\x01';
  }
  if (*(int *)((int)uVar5 + 8) != 0) {
    func_0x00e97d9c(&uStack_50,0,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_4c)(uStack_50,(int)((ulonglong)uVar5 >> 0x20));
    return;
  }
  uVar5 = func_0x00e899f0();
  if (cRam0141c810 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c810 = '\x01';
  }
  if (*(int *)((int)uVar5 + 8) == 0) {
    func_0x00e899f0();
    return;
  }
  uVar2 = func_0x00e97d9c(&uStack_7c,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_78)
            (uVar2,uStack_7c,(int)((ulonglong)uVar5 >> 0x20),extraout_r2,extraout_r3,uStack_50,
             puStack_78);
  return;
}



// void UITextButton__Destory (UITextButton_o* __this, const MethodInfo* method);
// RVA 0x9b2d4

void UITextButton::Destory(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIButtonBase::Destory(param_1,0);
  if (*(int *)(param_1 + 0x4c) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
    return;
  }
  uVar2 = func_0x00e899f0();
  iStack_28 = param_1;
  if (cRam0141c80c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c80c = '\x01';
  }
  if (*(int *)((int)uVar2 + 8) != 0) {
    func_0x00e97d9c(&uStack_30,0,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_2c)(uStack_30,(int)((ulonglong)uVar2 >> 0x20));
    return;
  }
  uVar2 = func_0x00e899f0();
  if (cRam0141c810 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c810 = '\x01';
  }
  if (*(int *)((int)uVar2 + 8) == 0) {
    func_0x00e899f0();
    return;
  }
  uVar1 = func_0x00e97d9c(&uStack_5c,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_58)
            (uVar1,uStack_5c,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,extraout_r3,uStack_30,
             puStack_58);
  return;
}



// void UITextButton__DrawSprite (UITextButton_o* __this, UISpriteX_o* sprite, const MethodInfo* method);
// RVA 0x9b300

void UITextButton::DrawSprite(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141c80c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c80c = '\x01';
  }
  if (*(int *)(param_1 + 8) != 0) {
    func_0x00e97d9c(&uStack_1c,0,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_18)(uStack_1c,param_2);
    return;
  }
  uVar2 = func_0x00e899f0();
  if (cRam0141c810 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c810 = '\x01';
  }
  if (*(int *)((int)uVar2 + 8) == 0) {
    func_0x00e899f0();
    return;
  }
  uVar1 = func_0x00e97d9c(&uStack_48,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_44)
            (uVar1,uStack_48,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,extraout_r3,uStack_1c,
             puStack_44);
  return;
}



// void UITextButton__SendEvent (UITextButton_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x9b360

void UITextButton::SendEvent
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141c810 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c810 = '\x01';
  }
  if (*(int *)(param_1 + 8) == 0) {
    func_0x00e899f0();
    return;
  }
  uVar1 = func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_28)(uVar1,uStack_2c,param_2,param_3,param_4,param_5,puStack_28);
  return;
}



// void UITextButton__Add (UITextButton_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x9b3e4

void UITextButton::Add(void)

{
  return;
}



// void UITextButton__set_Rect (UITextButton_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x9b3e8

void UITextButton::set_Rect
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r2;
  int iVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar6;
  undefined8 uVar7;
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
  
  uStack_44 = param_5;
  uStack_54 = 0;
  uStack_58 = 0;
  uStack_50 = param_2;
  uStack_4c = param_3;
  uStack_48 = param_4;
  UIClickButton::set_Rect();
  uVar1 = UnityEngine.Rect::get_x(&uStack_50,0);
  uVar2 = UnityEngine.Rect::get_width(&uStack_50,0);
  uVar3 = UnityEngine.Rect::get_y(&uStack_50,0);
  uVar4 = UnityEngine.Rect::get_height(&uStack_50,0);
  uVar7 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x3f0000003f000000,2,0x20);
  uVar6 = FloatVectorMult(CONCAT44(uVar4,uVar4),0x3f0000003f000000,2,0x20);
  uVar7 = FloatVectorAdd(CONCAT44(uVar1,uVar1),uVar7,2);
  uVar6 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar6,2);
  UnityEngine.Vector2::_ctor(&uStack_58,(int)uVar7,(int)uVar6,0);
  UIControlVisible::SetSpritePosition(param_1,0,uStack_58,uStack_54,0);
  UIControlVisible::SetSpritePosition(param_1,1,uStack_58,uStack_54,0);
  UIControlVisible::SetSpritePosition(param_1,2,uStack_58,uStack_54,0);
  iVar5 = *(int *)(param_1 + 0x4c);
  uVar1 = UnityEngine.Rect::get_x(&uStack_50,0);
  uVar7 = FloatVectorAdd(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x70))
                         ,2);
  uVar1 = UnityEngine.Rect::get_y(&uStack_50,0);
  uVar6 = FloatVectorAdd(CONCAT44(uVar1,uVar1),
                         CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x74)),2);
  uVar1 = UnityEngine.Rect::get_width(&uStack_50,0);
  uVar2 = UnityEngine.Rect::get_height(&uStack_50,0);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_68 = 0;
  UnityEngine.Rect::_ctor(&uStack_68,(int)uVar7,(int)uVar6,uVar1,uVar2,0);
  if (iVar5 == 0) {
    uVar7 = func_0x00e899f0();
    uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
    UIButtonBase::SetSize
              ((int)uVar7,0,uVar2,extraout_r2,0,&uStack_50,uVar1,uVar3,0,
               (int)register0x00000054 + -8,0x9f539);
    UIButtonBase::SetSize((int)uVar7,1,uVar2,extraout_r2,0);
    return;
  }
  FrUIText::set_Rect(iVar5,uStack_68,uStack_64,uStack_60,uStack_5c,0);
  return;
}



// void UITextButton__SetAllSize (UITextButton_o* __this, UnityEngine_Vector2_o size, float zoom, const MethodInfo* method);
// RVA 0x9b538

void UITextButton::SetAllSize(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  UIButtonBase::SetSize(param_1,0,param_2,param_3,0);
  UIButtonBase::SetSize(param_1,1,param_2,param_3,0);
  return;
}



// void UITextButton__SetClip (UITextButton_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x9b574

void UITextButton::SetClip
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_28 = param_5;
  uStack_24 = 0;
  UIButtonBase::SetClip();
  if (*(int *)(param_1 + 0x4c) != 0) {
    uStack_28 = param_5;
    uStack_24 = 0;
    UIControlVisible::SetClip(*(int *)(param_1 + 0x4c),param_2,param_3,param_4);
    return;
  }
  iVar2 = func_0x00e899f0();
  uStack_2c = 0x9f5b5;
  iStack_3c = param_1;
  uStack_38 = param_3;
  uStack_34 = param_2;
  iStack_30 = (int)register0x00000054 + -8;
  if (cRam0141c814 == '\0') {
    uVar3 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar3;
    uVar3 = func_0x00e8e7f8(0x37c);
    *(undefined4 *)PTR_DAT_0127d3cc = uVar3;
    cRam0141c814 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(uVar3,0);
  *(undefined4 *)(iVar2 + 0x3c) = uVar3;
  puVar1 = PTR_DAT_0127d3cc;
  iVar4 = *(int *)PTR_DAT_0127d3cc;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  uVar5 = (*(undefined8 **)(iVar4 + 0x50))[1];
  *(undefined8 *)(iVar2 + 0x40) = **(undefined8 **)(iVar4 + 0x50);
  *(undefined8 *)(iVar2 + 0x48) = uVar5;
  iVar4 = *(int *)(*(int *)puVar1 + 0x50);
  uVar5 = *(undefined8 *)(iVar4 + 0x18);
  *(undefined8 *)(iVar2 + 0x50) = *(undefined8 *)(iVar4 + 0x10);
  *(undefined8 *)(iVar2 + 0x58) = uVar5;
  UnityEngine.Vector2::get_zero(&uStack_44,0,0);
  *(undefined4 *)(iVar2 + 0x60) = uStack_44;
  *(undefined4 *)(iVar2 + 100) = uStack_40;
  UIImage::_ctor(iVar2,0);
  return;
}



