// FrUIText - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FrUIText___ctor (FrUIText_o* __this, const MethodInfo* method);
// RVA 0xea944

void FrUIText::_ctor(int param_1)

{
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  *(undefined4 *)(param_1 + 0x40) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
  UnityEngine.Color::get_black(&uStack_28,0,0);
  *(undefined8 *)(param_1 + 0x48) = uStack_28;
  *(undefined8 *)(param_1 + 0x50) = uStack_20;
  *(undefined1 *)(param_1 + 0x58) = 1;
  *(undefined4 *)(param_1 + 0x68) = 0x3f800000;
  UIControl::_ctor(param_1);
  *(undefined4 *)(param_1 + 0x34) = 0;
  return;
}



// void FrUIText__set_Rect (FrUIText_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0xea990

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FrUIText::set_Rect(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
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
  uint extraout_s0;
  uint uVar23;
  undefined4 extraout_s0_00;
  uint extraout_s0_01;
  uint extraout_s0_02;
  uint uVar24;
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
  ulonglong uVar25;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  uint extraout_s1_12;
  undefined4 extraout_s1_13;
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
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s7;
  int iVar26;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar27;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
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
  
  uVar12 = (undefined4)((ulonglong)in_d1 >> 0x20);
  uVar6 = (undefined4)((ulonglong)in_d0 >> 0x20);
  param_1[4] = param_2;
  param_1[5] = param_3;
  param_1[6] = param_4;
  param_1[7] = param_5;
  if (cRam0141cd48 == '\0') {
    uVar6 = func_0x00e8e7f8(0x14d);
    *(undefined4 *)PTR_DAT_0127d81c = uVar6;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    uVar6 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar6;
    uVar6 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x8c);
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar6;
    uVar6 = extraout_s1;
    uVar12 = extraout_s3;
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
  param_1[0xd] = 0;
  iVar7 = *(int *)puVar5;
  iVar26 = param_1[0x10];
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar5;
    uVar6 = extraout_s1_00;
    uVar12 = extraout_s3_00;
  }
  uVar28 = FloatVectorMult(CONCAT44(uVar12,**(undefined4 **)(iVar7 + 0x50)),
                           CONCAT44(uVar6,param_1[0x1a]),2,0x20);
  uVar28 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),iVar26),uVar28,2,0x20);
  param_1[0x10] = (int)uVar28;
  iVar7 = 0;
  if (param_1[0xf] != 0) {
    iVar7 = param_1[0xe];
  }
  if (param_1[0xf] == 0 || iVar7 == 0) {
    return iVar7;
  }
  iVar7 = System.String::get_Length(iVar7,0);
  puVar2 = PTR_DAT_0127c98c;
  if (iVar7 < 1) {
    return iVar7;
  }
  iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(iVar7,0);
  iVar26 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.ArrayList::_ctor(iVar26,0);
  puVar3 = PTR_DAT_0127c63c;
  iVar20 = param_1[0xe];
  uVar6 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar6);
  iVar8 = func_0x00e860a0(uVar6,1);
  uVar25 = (ulonglong)extraout_s0;
  piVar19 = param_1;
  if (iVar8 != 0) {
    if (*(int *)(iVar8 + 0xc) == 0) {
      func_0x00e89b48();
      uVar23 = func_0x00e89944();
      uVar25 = (ulonglong)uVar23;
    }
    *(undefined2 *)(iVar8 + 0x10) = 10;
    if (iVar20 != 0) {
      iVar8 = System.String::Split(iVar20,iVar8,0);
      puVar4 = PTR_DAT_0127c930;
      puVar1 = PTR_DAT_0127c380;
      uVar25 = CONCAT44(extraout_s1_01,extraout_s0_00);
      uVar6 = extraout_s3_01;
      if ((char)param_1[0x16] == '\0') {
        if (iVar8 == 0) goto LAB_000f1012;
        for (uVar23 = 0; (int)uVar23 < (int)*(uint *)(iVar8 + 0xc); uVar23 = uVar23 + 1) {
          if (*(uint *)(iVar8 + 0xc) <= uVar23) {
            func_0x00e89b48();
            uVar24 = func_0x00e89944();
            uVar25 = (ulonglong)uVar24;
          }
          piVar19 = &iStack_68;
          if (iVar26 == 0) goto LAB_000f1012;
          uVar6 = *(undefined4 *)(iVar8 + 0x10 + uVar23 * 4);
          func_0x00e97d5c(&iStack_68,0x1e,iVar26);
          uVar6 = (*(code *)*puStack_64)(iStack_68,uVar6);
          uVar25 = CONCAT44(extraout_s1_05,uVar6);
          uVar6 = extraout_s3_04;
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
          uVar6 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar6);
          iVar20 = func_0x00e860a0(uVar6,1);
          uVar25 = (ulonglong)extraout_s0_01;
          piVar19 = piVar18;
          if (iVar20 == 0) goto LAB_000f1012;
          if (*(int *)(iVar20 + 0xc) == 0) {
            func_0x00e89b48();
            uVar23 = func_0x00e89944();
            uVar25 = (ulonglong)uVar23;
          }
          *(undefined2 *)(iVar20 + 0x10) = 0x20;
          iVar10 = *(int *)(iVar8 + 0x10 + (int)piVar18 * 4);
          if (iVar10 == 0) goto LAB_000f1012;
          iVar20 = System.String::Split(iVar10,iVar20,0);
          uVar25 = (ulonglong)extraout_s0_02;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uVar23 = func_0x00e97f1c();
            uVar25 = (ulonglong)uVar23;
          }
          if (iVar20 == 0) goto LAB_000f1012;
          iVar17 = iVar20 + 0x10;
          uVar23 = 0;
          uVar28 = 0;
          iVar10 = **(int **)(*(int *)puVar1 + 0x50);
          while ((int)uVar23 < (int)*(uint *)(iVar20 + 0xc)) {
            iVar22 = param_1[0xf];
            if (*(uint *)(iVar20 + 0xc) <= uVar23) {
              func_0x00e89b48();
              uVar24 = func_0x00e89944();
              uVar25 = (ulonglong)uVar24;
            }
            if (iVar22 == 0) goto LAB_000f1012;
            uVar6 = FrFont::GetTextWidth(iVar22,*(undefined4 *)(iVar17 + uVar23 * 4),param_1[0x11]);
            uVar27 = FloatVectorMult(CONCAT44(uVar6,uVar6),CONCAT44(extraout_s3_02,param_1[0x1a]),2,
                                     0x20);
            uVar25 = FloatVectorMult(CONCAT44(extraout_s1_03,param_1[0x18]),unaff_d11,2,0x20);
            uVar28 = FloatVectorAdd(uVar28,uVar27,2);
            if ((float)uVar28 <= (float)uVar25) {
              if (*(uint *)(iVar20 + 0xc) <= uVar23) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar6 = System.String::Concat(0,iVar10,*(undefined4 *)(iVar17 + uVar23 * 4),0);
            }
            else {
              piVar19 = param_1;
              if (iVar10 == 0) goto LAB_000f1012;
              uVar6 = System.String::Trim(iVar10,0);
              iVar10 = *(int *)puVar1;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)puVar1;
              }
              iVar10 = System.String::op_Inequality(0,**(undefined4 **)(iVar10 + 0x50),uVar6,0);
              uVar25 = (ulonglong)extraout_s0_03;
              if (iVar10 == 1) {
                if (piVar9 == (int *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&iStack_68,0x1e,piVar9);
                (*(code *)*puStack_64)(iStack_68,uVar6);
              }
              if (*(uint *)(iVar20 + 0xc) <= uVar23) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar6 = *(undefined4 *)(iVar17 + uVar23 * 4);
              uVar28 = uVar27;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar10 = System.String::Concat(0,uVar6,*(undefined4 *)puVar4,0);
            uVar25 = (ulonglong)extraout_s0_04;
            piVar19 = param_1;
            if (param_1[0xf] == 0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),param_1[0x11]);
            uVar6 = FrFont::GetTextWidth(param_1[0xf],*(undefined4 *)puVar4);
            uVar25 = CONCAT44(extraout_s1_02,param_1[0x1a]);
            uVar27 = FloatVectorAdd(uVar28,unaff_d9,2);
            uVar23 = uVar23 + 1;
            uVar28 = FloatVectorMult(CONCAT44(uVar6,uVar6),uVar25,2,0x20);
            uVar28 = FloatVectorAdd(uVar27,uVar28,2);
          }
          if (iVar10 == 0) goto LAB_000f1012;
          uVar6 = System.String::Trim(iVar10,0);
          iVar20 = *(int *)puVar1;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)puVar1;
          }
          iVar20 = System.String::op_Inequality(0,**(undefined4 **)(iVar20 + 0x50),uVar6,0);
          uVar25 = (ulonglong)extraout_s0_05;
          piVar19 = piVar9;
          if (iVar20 == 1) {
            if (piVar9 == (int *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_68,0x1e,piVar9);
            (*(code *)*puStack_64)(iStack_68,uVar6);
          }
          else if (piVar9 == (int *)0x0) goto LAB_000f1012;
          iVar20 = 0;
          while( true ) {
            func_0x00e97d5c(&iStack_68,0x17,piVar9);
            iVar10 = (*(code *)*puStack_64)(iStack_68);
            uVar25 = CONCAT44(extraout_s1_04,extraout_s0_06);
            if (iVar10 <= iVar20) break;
            func_0x00e97d5c(&iStack_68,0x15,piVar9);
            uVar6 = (*(code *)*puStack_64)(iStack_68,iVar20);
            uVar25 = (ulonglong)extraout_s0_07;
            if (iVar26 == 0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_68,0x1e,iVar26);
            (*(code *)*puStack_64)(iStack_68,uVar6);
            iVar20 = iVar20 + 1;
          }
          uVar6 = extraout_s3_03;
        }
      }
      piVar19 = param_1;
      if (param_1[0xf] != 0) {
        uVar28 = FixedToFP(CONCAT44(uVar6,*(undefined4 *)(param_1[0xf] + 0x18)),0,0,0,0x20);
        uVar25 = CONCAT44((int)(uVar25 >> 0x20),param_1[0x10]);
        if (iVar26 != 0) {
          uVar28 = FloatVectorAdd(uVar28,uVar25,2);
          func_0x00e97d5c(&iStack_68,0x17,iVar26);
          uVar6 = (*(code *)*puStack_64)(iStack_68);
          uVar27 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
          uVar25 = FloatVectorMult(uVar28,uVar27,2,0x20);
          param_1[0x17] = (int)uVar25;
          iVar8 = param_1[0xf];
          if (iVar8 != 0) {
            uVar6 = ___divsi3(*(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar8 + 0x14));
            puVar3 = PTR_DAT_0127d8b4;
            puVar2 = PTR_DAT_0127c380;
            pauVar11 = (undefined1 (*) [16])(param_1 + 4);
            iVar8 = 0;
            while( true ) {
              func_0x00e97d5c(&iStack_68,0x17,iVar26);
              iVar20 = (*(code *)*puStack_64)(iStack_68);
              uVar25 = (ulonglong)extraout_s0_08;
              if (iVar20 <= iVar8) break;
              iVar20 = iVar8 + 1;
              uVar27 = 0;
              uVar29 = FixedToFP(CONCAT44(iVar20,iVar20),0,0,0,0x20);
              iStack_e0 = 0;
              uVar29 = FloatVectorMult(uVar28,uVar29,2,0x20);
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x15,iVar26);
                uVar12 = (*(code *)*puStack_64)(iStack_68,iVar8);
                iVar10 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_09;
                if (iVar10 == 0) goto LAB_000f1012;
                uVar12 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                iVar10 = System.String::get_Length(uVar12,0);
                if (iVar10 <= iStack_e0) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar26);
                uVar12 = (*(code *)*puStack_64)(iStack_68,iVar8);
                iVar10 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_10;
                if (iVar10 == 0) goto LAB_000f1012;
                uVar12 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                iVar10 = System.String::get_Chars(uVar12,iStack_e0,0);
                uVar25 = (ulonglong)extraout_s0_11;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                uVar12 = FrFont::getCharWidth(param_1[0xf],iVar10);
                uVar25 = (ulonglong)extraout_s0_12;
                iVar17 = param_1[0xf];
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),param_1[0x1a]);
                if (iVar17 == 0) goto LAB_000f1012;
                iVar21 = *(int *)(iVar17 + 0x14);
                iVar22 = *(int *)(iVar17 + 0x18);
                iVar17 = func_0x00e919f4(*(undefined4 *)puVar3);
                UISpriteX::_ctor();
                iVar10 = ___divmodsi4(iVar10 + -0x20,uVar6,&iStack_dc);
                uVar25 = (ulonglong)extraout_s0_13;
                iVar22 = iVar22 * iVar10;
                iVar21 = iVar21 * iStack_dc;
                unaff_d10 = CONCAT44(iVar22,iVar22);
                if (iVar17 == 0) goto LAB_000f1012;
                *(undefined1 *)(iVar17 + 0x38) = 0;
                *(undefined1 *)(iVar17 + 0x24) = 1;
                uVar13 = UnityEngine.Rect::get_x(pauVar11,0);
                uVar25 = (ulonglong)extraout_s0_14;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                iVar22 = *(int *)(param_1[0xf] + 0x14);
                iVar10 = *(int *)puVar5;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *(int *)puVar5;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),param_1[0x1a]);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar10 + 0x50));
                uVar14 = UnityEngine.Rect::get_y(pauVar11,0);
                uVar15 = UnityEngine.Rect::get_height(pauVar11,0);
                uVar25 = CONCAT44(extraout_s1_07,extraout_s0_15);
                if (param_1[0xf] == 0) goto LAB_000f1012;
                iVar22 = iVar22 / 2;
                uVar32 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
                uVar36 = FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(param_1[0xf] + 0x18)),0,0,0,
                                   0x20);
                uVar30 = FloatVectorAdd(uVar27,CONCAT44(uVar13,uVar13),2);
                uVar33 = CONCAT44(extraout_s3_05,**(undefined4 **)(*(int *)puVar5 + 0x50));
                uVar31 = FloatVectorAdd(CONCAT44(uVar14,uVar14),CONCAT44(uVar15,uVar15),2);
                uVar32 = FloatVectorMult(unaff_d12,uVar32,2,0x20);
                uStack_ac = 0;
                uVar34 = FloatVectorMult(uVar29,uVar33,2,0x20);
                uStack_b0 = 0;
                uVar35 = FloatVectorMult(uVar33,CONCAT44(extraout_s1_07,param_1[0x1a]),2,0x20);
                uVar33 = FloatVectorMult(unaff_d9,uVar32,2,0x20);
                uVar32 = FloatVectorMult(uVar34,CONCAT44(extraout_s1_07,param_1[0x1a]),2,0x20);
                uVar34 = FloatVectorMult(uVar35,uVar36,2,0x20);
                uVar33 = FloatVectorAdd(uVar30,uVar33,2);
                uVar31 = FloatVectorSub(uVar31,uVar32,2,0x20);
                uVar33 = FPToFixed(uVar33,0,0,3,0x20);
                uVar32 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
                uVar30 = FixedToFP(uVar33,0,0,0,0x20);
                uVar33 = FloatVectorAdd(uVar31,uVar32,2);
                uVar13 = UnityEngine.Vector2::_ctor(&uStack_b0,(int)uVar30,(int)uVar33,0);
                uVar25 = CONCAT44(extraout_s1_08,uVar13);
                *(undefined4 *)(iVar17 + 0x1c) = uStack_b0;
                *(undefined4 *)(iVar17 + 0x20) = uStack_ac;
                *(undefined1 *)(iVar17 + 100) = 1;
                if (*(char *)(iVar17 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar17 + 0x6c) = 1;
                }
                iVar10 = param_1[0xf];
                if (iVar10 == 0) goto LAB_000f1012;
                uVar31 = FixedToFP(CONCAT44(extraout_s3_06,*(undefined4 *)(iVar10 + 0x18)),0,0,0,
                                   0x20);
                uVar30 = FixedToFP(CONCAT44(extraout_s1_08,*(undefined4 *)(iVar10 + 0x14)),0,0,0,
                                   0x20);
                uVar33 = CONCAT44(extraout_s1_08,**(undefined4 **)(*(int *)puVar5 + 0x50));
                uStack_b4 = 0;
                uVar31 = FloatVectorMult(uVar33,uVar31,2,0x20);
                uStack_b8 = 0;
                uVar33 = FloatVectorMult(uVar30,uVar33,2,0x20);
                uVar33 = FloatVectorMult(uVar33,CONCAT44(extraout_s3_06,param_1[0x1a]),2,0x20);
                uVar30 = FloatVectorMult(CONCAT44(extraout_s3_06,param_1[0x1a]),uVar31,2,0x20);
                uVar23 = UnityEngine.Vector2::_ctor(&uStack_b8,(int)uVar33,(int)uVar30,0);
                uVar25 = (ulonglong)uVar23;
                *(undefined4 *)(iVar17 + 0x14) = uStack_b8;
                *(undefined4 *)(iVar17 + 0x18) = uStack_b4;
                *(undefined1 *)(iVar17 + 100) = 1;
                if (*(char *)(iVar17 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar17 + 0x6c) = 1;
                }
                iVar10 = param_1[0xf];
                if (iVar10 == 0) goto LAB_000f1012;
                uVar33 = FixedToFP(unaff_d10,0,0,0,0x20);
                *(undefined4 *)(iVar17 + 0x30) = *(undefined4 *)(iVar10 + 8);
                uVar31 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
                *(undefined1 *)(iVar17 + 0x6c) = 1;
                uVar32 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar10 + 0x14)),0,0,0,
                                   0x20);
                uStack_c8 = 0;
                uStack_c0 = 0;
                uVar30 = FixedToFP(CONCAT44(extraout_s7,*(undefined4 *)(iVar10 + 0x18)),0,0,0,0x20);
                uVar23 = UnityEngine.Rect::_ctor
                                   ((int)uVar30,&uStack_c8,(int)uVar31,(int)uVar33,(int)uVar32,
                                    (int)uVar30,0);
                *(undefined4 *)(iVar17 + 0x3c) = (undefined4)uStack_c8;
                *(undefined4 *)(iVar17 + 0x40) = uStack_c8._4_4_;
                *(undefined4 *)(iVar17 + 0x44) = (undefined4)uStack_c0;
                *(undefined4 *)(iVar17 + 0x48) = uStack_c0._4_4_;
                *(undefined1 *)(iVar17 + 0x6c) = 1;
                iVar10 = param_1[0x12];
                iVar22 = param_1[0x13];
                *(undefined8 *)(iVar17 + 0x58) = *(undefined8 *)(param_1 + 0x14);
                *(int *)(iVar17 + 0x50) = iVar10;
                *(int *)(iVar17 + 0x54) = iVar22;
                if (*(char *)((int)param_1 + 0x22) != '\0') {
                  uVar23 = UISpriteX::SetClip(iVar17,param_1[9],param_1[10],param_1[0xb],
                                              param_1[0xc]);
                }
                uVar25 = (ulonglong)uVar23;
                if (iVar7 == 0) goto LAB_000f1012;
                uVar33 = FloatVectorMult(CONCAT44(uVar12,uVar12),unaff_d11,2,0x20);
                func_0x00e97d5c(&iStack_68,0x1e,iVar7);
                (*(code *)*puStack_64)(iStack_68,iVar17);
                uVar33 = FloatVectorAdd(uVar33,CONCAT44(extraout_s1_06,param_1[0x11]),2);
                iStack_e0 = iStack_e0 + 1;
                uVar27 = FloatVectorAdd(uVar27,uVar33,2);
              }
              iVar8 = iVar20;
            }
            iVar8 = param_1[0x19];
            if (iVar8 == 1 || iVar8 == 3) {
              uVar28 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uRam000f1028);
              iStack_104 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x17,iVar26);
                iVar20 = (*(code *)*puStack_64)(iStack_68);
                uVar25 = (ulonglong)extraout_s0_22;
                if (iVar20 <= iVar8) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar26);
                uVar6 = (*(code *)*puStack_64)(iStack_68,iVar8);
                iVar20 = func_0x000e9ad4(uVar6,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_23;
                piVar19 = param_1;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                uVar6 = FrFont::GetTextWidth(param_1[0xf],iVar20,param_1[0x11]);
                uStack_78 = *(undefined8 *)*pauVar11;
                uStack_70 = *(undefined8 *)(param_1 + 6);
                uVar27 = FloatVectorMult(CONCAT44(uVar6,uVar6),
                                         CONCAT44(extraout_s1_10,param_1[0x1a]),2,0x20);
                uVar6 = UnityEngine.Rect::get_width(&uStack_78,0);
                uVar27 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar27,2,0x20);
                if (param_1[0x19] == 3) {
                  uStack_88 = SUB168(*pauVar11,0);
                  uStack_80 = SUB168(*pauVar11,8);
                  uVar6 = UnityEngine.Rect::get_height(&uStack_88,0);
                  uVar25 = CONCAT44(extraout_s1_11,extraout_s0_25);
                  if (param_1[0xf] == 0) goto LAB_000f1012;
                  uVar13 = *(undefined4 *)(param_1[0xf] + 0x18);
                  iVar10 = *(int *)puVar5;
                  uVar12 = extraout_s3_07;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar25 = (ulonglong)extraout_s1_12 << 0x20;
                    iVar10 = *(int *)puVar5;
                    uVar12 = extraout_s3_08;
                  }
                  uVar29 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(uVar12,**(undefined4 **)(iVar10 + 0x50)),
                                           2,0x20);
                  uStack_98 = *(undefined8 *)*pauVar11;
                  uStack_90 = *(undefined8 *)(param_1 + 6);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44((int)(uVar25 >> 0x20),param_1[0x1a]),2,
                                           0x20);
                  uVar12 = UnityEngine.Rect::get_height(&uStack_98,0);
                  uVar33 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar29,2,0x20);
                  uVar29 = FloatVectorMult(CONCAT44(uVar12,uVar12),uVar28,2,0x20);
                  uVar29 = FloatVectorAdd(uVar33,uVar29,2);
                  uVar29 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
                  uVar23 = extraout_s0_26;
                }
                else {
                  uVar29 = 0;
                  uVar23 = extraout_s0_24;
                }
                uVar25 = (ulonglong)uVar23;
                if (iVar20 == 0) goto LAB_000f1012;
                uVar27 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
                iVar10 = 0;
                while( true ) {
                  iVar17 = System.String::get_Length(iVar20,0);
                  uVar25 = (ulonglong)extraout_s0_27;
                  if (iVar17 <= iVar10) break;
                  piVar19 = param_1;
                  if (iVar7 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  iVar22 = iStack_104 + iVar10;
                  piVar18 = (int *)(*(code *)*puStack_64)(iStack_68,iVar22);
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  uVar6 = (*(code *)*puStack_64)(iStack_68,iVar22);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_28;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  piVar19 = *(int **)(iVar17 + 0x1c);
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  uVar6 = (*(code *)*puStack_64)(iStack_68,iVar22);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_29;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar30 = FloatVectorAdd(uVar27,CONCAT44(piVar19,piVar19),2);
                  uVar33 = FloatVectorSub(CONCAT44(extraout_s1_13,*(undefined4 *)(iVar17 + 0x20)),
                                          uVar29,2,0x20);
                  uStack_cc = 0;
                  uStack_d0 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_d0,(int)uVar30,(int)uVar33,0);
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_30;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar17 + 0x1c) = uStack_d0;
                  *(undefined4 *)(iVar17 + 0x20) = uStack_cc;
                  *(undefined1 *)(iVar17 + 100) = 1;
                  if (*(char *)(iVar17 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar17 + 0x6c) = 1;
                  }
                  iVar10 = iVar10 + 1;
                }
                iVar20 = System.String::get_Length(iVar20,0);
                iVar8 = iVar8 + 1;
                iStack_104 = iStack_104 + iVar20;
              }
            }
            else if (iVar8 == 2) {
              iStack_f0 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x17,iVar26);
                iVar20 = (*(code *)*puStack_64)(iStack_68);
                uVar25 = (ulonglong)extraout_s0_16;
                if (iVar20 <= iVar8) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar26);
                uVar6 = (*(code *)*puStack_64)(iStack_68,iVar8);
                iVar20 = func_0x000e9ad4(uVar6,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_17;
                piVar19 = param_1;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                uVar6 = FrFont::GetTextWidth(param_1[0xf],iVar20,param_1[0x11]);
                uStack_a8 = *(undefined8 *)*pauVar11;
                uStack_a0 = *(undefined8 *)(param_1 + 6);
                uVar28 = FloatVectorMult(CONCAT44(uVar6,uVar6),
                                         CONCAT44(extraout_s1_09,param_1[0x1a]),2,0x20);
                uVar6 = UnityEngine.Rect::get_width(&uStack_a8,0);
                if (iVar20 == 0) goto LAB_000f101e;
                uVar28 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar28,2,0x20);
                iVar10 = 0;
                while( true ) {
                  iVar17 = System.String::get_Length(iVar20,0);
                  uVar25 = (ulonglong)extraout_s0_18;
                  if (iVar17 <= iVar10) break;
                  piVar19 = param_1;
                  if (iVar7 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  iVar22 = iStack_f0 + iVar10;
                  piVar18 = (int *)(*(code *)*puStack_64)(iStack_68,iVar22);
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  uVar6 = (*(code *)*puStack_64)(iStack_68,iVar22);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_19;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  piVar19 = *(int **)(iVar17 + 0x1c);
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  uVar6 = (*(code *)*puStack_64)(iStack_68,iVar22);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_20;
                  if (iVar17 == 0) goto LAB_000f1012;
                  uVar27 = FloatVectorAdd(uVar28,CONCAT44(piVar19,piVar19),2);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uStack_d4 = 0;
                  uStack_d8 = 0;
                  UnityEngine.Vector2::_ctor
                            (&uStack_d8,(int)uVar27,*(undefined4 *)(iVar17 + 0x20),0);
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_21;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar17 + 0x1c) = uStack_d8;
                  *(undefined4 *)(iVar17 + 0x20) = uStack_d4;
                  *(undefined1 *)(iVar17 + 100) = 1;
                  if (*(char *)(iVar17 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar17 + 0x6c) = 1;
                  }
                  iVar10 = iVar10 + 1;
                }
                iVar20 = System.String::get_Length(iVar20,0);
                iVar8 = iVar8 + 1;
                iStack_f0 = iStack_f0 + iVar20;
              }
            }
            piVar19 = param_1;
            if (iVar7 != 0) {
              func_0x00e97d5c(&iStack_68,0x17,iVar7);
              uVar6 = (*(code *)*puStack_64)(iStack_68);
              uVar12 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar12);
              iVar26 = func_0x00e860a0(uVar12,uVar6);
              param_1[0xd] = iVar26;
              puVar5 = PTR_DAT_0127d8b0;
              iVar26 = 4;
              do {
                func_0x00e97d5c(&iStack_68,0x17,iVar7);
                iVar8 = (*(code *)*puStack_64)(iStack_68);
                uVar23 = iVar26 - 4;
                if (iVar8 <= (int)uVar23) {
                  return iVar8;
                }
                piVar19 = (int *)param_1[0xd];
                puVar16 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar5);
                UISpriteSet::_ctor();
                if (piVar19 == (int *)0x0) {
LAB_000f0ff8:
                  iVar7 = func_0x00e899f0();
                  return iVar7;
                }
                if ((uint)piVar19[3] <= uVar23) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar16 != (undefined4 *)0x0) &&
                   (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar19 + 0x18),*puVar16), iVar8 == 0))
                goto LAB_000f1016;
                piVar19[iVar26] = (int)puVar16;
                iVar8 = param_1[0xd];
                if (iVar8 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar8 + 0xc) <= uVar23) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar8 = *(int *)(iVar8 + iVar26 * 4);
                if (iVar8 == 0) goto LAB_000f0ff8;
                iVar8 = *(int *)(iVar8 + 8);
                func_0x00e97d5c(&iStack_68,0x15,iVar7);
                uVar6 = (*(code *)*puStack_64)(iStack_68,uVar23);
                if (iVar8 == 0) goto LAB_000f0ff8;
                uVar6 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                func_0x00e97d5c(&iStack_68,0x1e,iVar8);
                (*(code *)*puStack_64)(iStack_68,uVar6);
                iVar26 = iVar26 + 1;
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_000f1012:
  func_0x00e899f0((int)uVar25);
  param_1 = piVar19;
LAB_000f1016:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_000f101e:
  func_0x00e899f0();
LAB_000f1022:
  func_0x00e899f0();
  return *param_1;
}



// void FrUIText__set_CharacterSpacing (FrUIText_o* __this, float value, const MethodInfo* method);
// RVA 0xea9a0

void FrUIText::set_CharacterSpacing(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x44) = param_2;
  return;
}



// void FrUIText__set_LineSpacing (FrUIText_o* __this, float value, const MethodInfo* method);
// RVA 0xea9a4

void FrUIText::set_LineSpacing(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x40) = param_2;
  return;
}



// void FrUIText__set_AutoLine (FrUIText_o* __this, bool value, const MethodInfo* method);
// RVA 0xea9a8

void FrUIText::set_AutoLine(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x58) = param_2;
  return;
}



// void FrUIText__set_AlignStyle (FrUIText_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xea9b0

void FrUIText::set_AlignStyle(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 100) = param_2;
  return;
}



// void FrUIText__SetFont (FrUIText_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0xea9b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FrUIText::SetFont(int *param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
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
  uint extraout_s0;
  uint uVar23;
  undefined4 extraout_s0_00;
  uint extraout_s0_01;
  uint extraout_s0_02;
  uint uVar24;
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
  ulonglong uVar25;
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
  int iVar26;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar27;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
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
  
  if (cRam0141cd40 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127db44;
  }
  else {
    iVar6 = func_0x00e8e7f8(0x14e);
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
  iVar6 = mgrFont::getFont(iVar6,param_2);
  param_1[0xf] = iVar6;
  uVar7 = extraout_s1;
  uVar12 = extraout_s3;
  if (cRam0141cd48 == '\0') {
    uVar7 = func_0x00e8e7f8(0x14d);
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
    uVar12 = extraout_s3_00;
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
  param_1[0xd] = 0;
  iVar6 = *(int *)puVar5;
  iVar26 = param_1[0x10];
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar5;
    uVar7 = extraout_s1_01;
    uVar12 = extraout_s3_01;
  }
  uVar28 = FloatVectorMult(CONCAT44(uVar12,**(undefined4 **)(iVar6 + 0x50)),
                           CONCAT44(uVar7,param_1[0x1a]),2,0x20);
  uVar28 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),iVar26),uVar28,2,0x20);
  param_1[0x10] = (int)uVar28;
  iVar6 = 0;
  if (param_1[0xf] != 0) {
    iVar6 = param_1[0xe];
  }
  if (param_1[0xf] == 0 || iVar6 == 0) {
    return iVar6;
  }
  iVar6 = System.String::get_Length(iVar6,0);
  puVar2 = PTR_DAT_0127c98c;
  if (iVar6 < 1) {
    return iVar6;
  }
  iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(iVar6,0);
  iVar26 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.ArrayList::_ctor(iVar26,0);
  puVar3 = PTR_DAT_0127c63c;
  iVar20 = param_1[0xe];
  uVar7 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar7);
  iVar8 = func_0x00e860a0(uVar7,1);
  uVar25 = (ulonglong)extraout_s0;
  piVar19 = param_1;
  if (iVar8 != 0) {
    if (*(int *)(iVar8 + 0xc) == 0) {
      func_0x00e89b48();
      uVar23 = func_0x00e89944();
      uVar25 = (ulonglong)uVar23;
    }
    *(undefined2 *)(iVar8 + 0x10) = 10;
    if (iVar20 != 0) {
      iVar8 = System.String::Split(iVar20,iVar8,0);
      puVar4 = PTR_DAT_0127c930;
      puVar1 = PTR_DAT_0127c380;
      uVar25 = CONCAT44(extraout_s1_02,extraout_s0_00);
      uVar7 = extraout_s3_02;
      if ((char)param_1[0x16] == '\0') {
        if (iVar8 == 0) goto LAB_000f1012;
        for (uVar23 = 0; (int)uVar23 < (int)*(uint *)(iVar8 + 0xc); uVar23 = uVar23 + 1) {
          if (*(uint *)(iVar8 + 0xc) <= uVar23) {
            func_0x00e89b48();
            uVar24 = func_0x00e89944();
            uVar25 = (ulonglong)uVar24;
          }
          piVar19 = &iStack_68;
          if (iVar26 == 0) goto LAB_000f1012;
          uVar7 = *(undefined4 *)(iVar8 + 0x10 + uVar23 * 4);
          func_0x00e97d5c(&iStack_68,0x1e,iVar26);
          uVar7 = (*(code *)*puStack_64)(iStack_68,uVar7);
          uVar25 = CONCAT44(extraout_s1_06,uVar7);
          uVar7 = extraout_s3_05;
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
          iVar20 = func_0x00e860a0(uVar7,1);
          uVar25 = (ulonglong)extraout_s0_01;
          piVar19 = piVar18;
          if (iVar20 == 0) goto LAB_000f1012;
          if (*(int *)(iVar20 + 0xc) == 0) {
            func_0x00e89b48();
            uVar23 = func_0x00e89944();
            uVar25 = (ulonglong)uVar23;
          }
          *(undefined2 *)(iVar20 + 0x10) = 0x20;
          iVar10 = *(int *)(iVar8 + 0x10 + (int)piVar18 * 4);
          if (iVar10 == 0) goto LAB_000f1012;
          iVar20 = System.String::Split(iVar10,iVar20,0);
          uVar25 = (ulonglong)extraout_s0_02;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uVar23 = func_0x00e97f1c();
            uVar25 = (ulonglong)uVar23;
          }
          if (iVar20 == 0) goto LAB_000f1012;
          iVar17 = iVar20 + 0x10;
          uVar23 = 0;
          uVar28 = 0;
          iVar10 = **(int **)(*(int *)puVar1 + 0x50);
          while ((int)uVar23 < (int)*(uint *)(iVar20 + 0xc)) {
            iVar22 = param_1[0xf];
            if (*(uint *)(iVar20 + 0xc) <= uVar23) {
              func_0x00e89b48();
              uVar24 = func_0x00e89944();
              uVar25 = (ulonglong)uVar24;
            }
            if (iVar22 == 0) goto LAB_000f1012;
            uVar7 = FrFont::GetTextWidth(iVar22,*(undefined4 *)(iVar17 + uVar23 * 4),param_1[0x11]);
            uVar27 = FloatVectorMult(CONCAT44(uVar7,uVar7),CONCAT44(extraout_s3_03,param_1[0x1a]),2,
                                     0x20);
            uVar25 = FloatVectorMult(CONCAT44(extraout_s1_04,param_1[0x18]),unaff_d11,2,0x20);
            uVar28 = FloatVectorAdd(uVar28,uVar27,2);
            if ((float)uVar28 <= (float)uVar25) {
              if (*(uint *)(iVar20 + 0xc) <= uVar23) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar7 = System.String::Concat(0,iVar10,*(undefined4 *)(iVar17 + uVar23 * 4),0);
            }
            else {
              piVar19 = param_1;
              if (iVar10 == 0) goto LAB_000f1012;
              uVar7 = System.String::Trim(iVar10,0);
              iVar10 = *(int *)puVar1;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)puVar1;
              }
              iVar10 = System.String::op_Inequality(0,**(undefined4 **)(iVar10 + 0x50),uVar7,0);
              uVar25 = (ulonglong)extraout_s0_03;
              if (iVar10 == 1) {
                if (piVar9 == (int *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&iStack_68,0x1e,piVar9);
                (*(code *)*puStack_64)(iStack_68,uVar7);
              }
              if (*(uint *)(iVar20 + 0xc) <= uVar23) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar7 = *(undefined4 *)(iVar17 + uVar23 * 4);
              uVar28 = uVar27;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar10 = System.String::Concat(0,uVar7,*(undefined4 *)puVar4,0);
            uVar25 = (ulonglong)extraout_s0_04;
            piVar19 = param_1;
            if (param_1[0xf] == 0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),param_1[0x11]);
            uVar7 = FrFont::GetTextWidth(param_1[0xf],*(undefined4 *)puVar4);
            uVar25 = CONCAT44(extraout_s1_03,param_1[0x1a]);
            uVar27 = FloatVectorAdd(uVar28,unaff_d9,2);
            uVar23 = uVar23 + 1;
            uVar28 = FloatVectorMult(CONCAT44(uVar7,uVar7),uVar25,2,0x20);
            uVar28 = FloatVectorAdd(uVar27,uVar28,2);
          }
          if (iVar10 == 0) goto LAB_000f1012;
          uVar7 = System.String::Trim(iVar10,0);
          iVar20 = *(int *)puVar1;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)puVar1;
          }
          iVar20 = System.String::op_Inequality(0,**(undefined4 **)(iVar20 + 0x50),uVar7,0);
          uVar25 = (ulonglong)extraout_s0_05;
          piVar19 = piVar9;
          if (iVar20 == 1) {
            if (piVar9 == (int *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_68,0x1e,piVar9);
            (*(code *)*puStack_64)(iStack_68,uVar7);
          }
          else if (piVar9 == (int *)0x0) goto LAB_000f1012;
          iVar20 = 0;
          while( true ) {
            func_0x00e97d5c(&iStack_68,0x17,piVar9);
            iVar10 = (*(code *)*puStack_64)(iStack_68);
            uVar25 = CONCAT44(extraout_s1_05,extraout_s0_06);
            if (iVar10 <= iVar20) break;
            func_0x00e97d5c(&iStack_68,0x15,piVar9);
            uVar7 = (*(code *)*puStack_64)(iStack_68,iVar20);
            uVar25 = (ulonglong)extraout_s0_07;
            if (iVar26 == 0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_68,0x1e,iVar26);
            (*(code *)*puStack_64)(iStack_68,uVar7);
            iVar20 = iVar20 + 1;
          }
          uVar7 = extraout_s3_04;
        }
      }
      piVar19 = param_1;
      if (param_1[0xf] != 0) {
        uVar28 = FixedToFP(CONCAT44(uVar7,*(undefined4 *)(param_1[0xf] + 0x18)),0,0,0,0x20);
        uVar25 = CONCAT44((int)(uVar25 >> 0x20),param_1[0x10]);
        if (iVar26 != 0) {
          uVar28 = FloatVectorAdd(uVar28,uVar25,2);
          func_0x00e97d5c(&iStack_68,0x17,iVar26);
          uVar7 = (*(code *)*puStack_64)(iStack_68);
          uVar27 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
          uVar25 = FloatVectorMult(uVar28,uVar27,2,0x20);
          param_1[0x17] = (int)uVar25;
          iVar8 = param_1[0xf];
          if (iVar8 != 0) {
            uVar7 = ___divsi3(*(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar8 + 0x14));
            puVar3 = PTR_DAT_0127d8b4;
            puVar2 = PTR_DAT_0127c380;
            pauVar11 = (undefined1 (*) [16])(param_1 + 4);
            iVar8 = 0;
            while( true ) {
              func_0x00e97d5c(&iStack_68,0x17,iVar26);
              iVar20 = (*(code *)*puStack_64)(iStack_68);
              uVar25 = (ulonglong)extraout_s0_08;
              if (iVar20 <= iVar8) break;
              iVar20 = iVar8 + 1;
              uVar27 = 0;
              uVar29 = FixedToFP(CONCAT44(iVar20,iVar20),0,0,0,0x20);
              iStack_e0 = 0;
              uVar29 = FloatVectorMult(uVar28,uVar29,2,0x20);
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x15,iVar26);
                uVar12 = (*(code *)*puStack_64)(iStack_68,iVar8);
                iVar10 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_09;
                if (iVar10 == 0) goto LAB_000f1012;
                uVar12 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                iVar10 = System.String::get_Length(uVar12,0);
                if (iVar10 <= iStack_e0) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar26);
                uVar12 = (*(code *)*puStack_64)(iStack_68,iVar8);
                iVar10 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_10;
                if (iVar10 == 0) goto LAB_000f1012;
                uVar12 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                iVar10 = System.String::get_Chars(uVar12,iStack_e0,0);
                uVar25 = (ulonglong)extraout_s0_11;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                uVar12 = FrFont::getCharWidth(param_1[0xf],iVar10);
                uVar25 = (ulonglong)extraout_s0_12;
                iVar17 = param_1[0xf];
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),param_1[0x1a]);
                if (iVar17 == 0) goto LAB_000f1012;
                iVar21 = *(int *)(iVar17 + 0x14);
                iVar22 = *(int *)(iVar17 + 0x18);
                iVar17 = func_0x00e919f4(*(undefined4 *)puVar3);
                UISpriteX::_ctor();
                iVar10 = ___divmodsi4(iVar10 + -0x20,uVar7,&iStack_dc);
                uVar25 = (ulonglong)extraout_s0_13;
                iVar22 = iVar22 * iVar10;
                iVar21 = iVar21 * iStack_dc;
                unaff_d10 = CONCAT44(iVar22,iVar22);
                if (iVar17 == 0) goto LAB_000f1012;
                *(undefined1 *)(iVar17 + 0x38) = 0;
                *(undefined1 *)(iVar17 + 0x24) = 1;
                uVar13 = UnityEngine.Rect::get_x(pauVar11,0);
                uVar25 = (ulonglong)extraout_s0_14;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                iVar22 = *(int *)(param_1[0xf] + 0x14);
                iVar10 = *(int *)puVar5;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *(int *)puVar5;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),param_1[0x1a]);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar10 + 0x50));
                uVar14 = UnityEngine.Rect::get_y(pauVar11,0);
                uVar15 = UnityEngine.Rect::get_height(pauVar11,0);
                uVar25 = CONCAT44(extraout_s1_08,extraout_s0_15);
                if (param_1[0xf] == 0) goto LAB_000f1012;
                iVar22 = iVar22 / 2;
                uVar32 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
                uVar36 = FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(param_1[0xf] + 0x18)),0,0,0,
                                   0x20);
                uVar30 = FloatVectorAdd(uVar27,CONCAT44(uVar13,uVar13),2);
                uVar33 = CONCAT44(extraout_s3_06,**(undefined4 **)(*(int *)puVar5 + 0x50));
                uVar31 = FloatVectorAdd(CONCAT44(uVar14,uVar14),CONCAT44(uVar15,uVar15),2);
                uVar32 = FloatVectorMult(unaff_d12,uVar32,2,0x20);
                uStack_ac = 0;
                uVar34 = FloatVectorMult(uVar29,uVar33,2,0x20);
                uStack_b0 = 0;
                uVar35 = FloatVectorMult(uVar33,CONCAT44(extraout_s1_08,param_1[0x1a]),2,0x20);
                uVar33 = FloatVectorMult(unaff_d9,uVar32,2,0x20);
                uVar32 = FloatVectorMult(uVar34,CONCAT44(extraout_s1_08,param_1[0x1a]),2,0x20);
                uVar34 = FloatVectorMult(uVar35,uVar36,2,0x20);
                uVar33 = FloatVectorAdd(uVar30,uVar33,2);
                uVar31 = FloatVectorSub(uVar31,uVar32,2,0x20);
                uVar33 = FPToFixed(uVar33,0,0,3,0x20);
                uVar32 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
                uVar30 = FixedToFP(uVar33,0,0,0,0x20);
                uVar33 = FloatVectorAdd(uVar31,uVar32,2);
                uVar13 = UnityEngine.Vector2::_ctor(&uStack_b0,(int)uVar30,(int)uVar33,0);
                uVar25 = CONCAT44(extraout_s1_09,uVar13);
                *(undefined4 *)(iVar17 + 0x1c) = uStack_b0;
                *(undefined4 *)(iVar17 + 0x20) = uStack_ac;
                *(undefined1 *)(iVar17 + 100) = 1;
                if (*(char *)(iVar17 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar17 + 0x6c) = 1;
                }
                iVar10 = param_1[0xf];
                if (iVar10 == 0) goto LAB_000f1012;
                uVar31 = FixedToFP(CONCAT44(extraout_s3_07,*(undefined4 *)(iVar10 + 0x18)),0,0,0,
                                   0x20);
                uVar30 = FixedToFP(CONCAT44(extraout_s1_09,*(undefined4 *)(iVar10 + 0x14)),0,0,0,
                                   0x20);
                uVar33 = CONCAT44(extraout_s1_09,**(undefined4 **)(*(int *)puVar5 + 0x50));
                uStack_b4 = 0;
                uVar31 = FloatVectorMult(uVar33,uVar31,2,0x20);
                uStack_b8 = 0;
                uVar33 = FloatVectorMult(uVar30,uVar33,2,0x20);
                uVar33 = FloatVectorMult(uVar33,CONCAT44(extraout_s3_07,param_1[0x1a]),2,0x20);
                uVar30 = FloatVectorMult(CONCAT44(extraout_s3_07,param_1[0x1a]),uVar31,2,0x20);
                uVar23 = UnityEngine.Vector2::_ctor(&uStack_b8,(int)uVar33,(int)uVar30,0);
                uVar25 = (ulonglong)uVar23;
                *(undefined4 *)(iVar17 + 0x14) = uStack_b8;
                *(undefined4 *)(iVar17 + 0x18) = uStack_b4;
                *(undefined1 *)(iVar17 + 100) = 1;
                if (*(char *)(iVar17 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar17 + 0x6c) = 1;
                }
                iVar10 = param_1[0xf];
                if (iVar10 == 0) goto LAB_000f1012;
                uVar33 = FixedToFP(unaff_d10,0,0,0,0x20);
                *(undefined4 *)(iVar17 + 0x30) = *(undefined4 *)(iVar10 + 8);
                uVar31 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
                *(undefined1 *)(iVar17 + 0x6c) = 1;
                uVar32 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar10 + 0x14)),0,0,0,
                                   0x20);
                uStack_c8 = 0;
                uStack_c0 = 0;
                uVar30 = FixedToFP(CONCAT44(extraout_s7,*(undefined4 *)(iVar10 + 0x18)),0,0,0,0x20);
                uVar23 = UnityEngine.Rect::_ctor
                                   ((int)uVar30,&uStack_c8,(int)uVar31,(int)uVar33,(int)uVar32,
                                    (int)uVar30,0);
                *(undefined4 *)(iVar17 + 0x3c) = (undefined4)uStack_c8;
                *(undefined4 *)(iVar17 + 0x40) = uStack_c8._4_4_;
                *(undefined4 *)(iVar17 + 0x44) = (undefined4)uStack_c0;
                *(undefined4 *)(iVar17 + 0x48) = uStack_c0._4_4_;
                *(undefined1 *)(iVar17 + 0x6c) = 1;
                iVar10 = param_1[0x12];
                iVar22 = param_1[0x13];
                *(undefined8 *)(iVar17 + 0x58) = *(undefined8 *)(param_1 + 0x14);
                *(int *)(iVar17 + 0x50) = iVar10;
                *(int *)(iVar17 + 0x54) = iVar22;
                if (*(char *)((int)param_1 + 0x22) != '\0') {
                  uVar23 = UISpriteX::SetClip(iVar17,param_1[9],param_1[10],param_1[0xb],
                                              param_1[0xc]);
                }
                uVar25 = (ulonglong)uVar23;
                if (iVar6 == 0) goto LAB_000f1012;
                uVar33 = FloatVectorMult(CONCAT44(uVar12,uVar12),unaff_d11,2,0x20);
                func_0x00e97d5c(&iStack_68,0x1e,iVar6);
                (*(code *)*puStack_64)(iStack_68,iVar17);
                uVar33 = FloatVectorAdd(uVar33,CONCAT44(extraout_s1_07,param_1[0x11]),2);
                iStack_e0 = iStack_e0 + 1;
                uVar27 = FloatVectorAdd(uVar27,uVar33,2);
              }
              iVar8 = iVar20;
            }
            iVar8 = param_1[0x19];
            if (iVar8 == 1 || iVar8 == 3) {
              uVar28 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uRam000f1028);
              iStack_104 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x17,iVar26);
                iVar20 = (*(code *)*puStack_64)(iStack_68);
                uVar25 = (ulonglong)extraout_s0_22;
                if (iVar20 <= iVar8) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar26);
                uVar7 = (*(code *)*puStack_64)(iStack_68,iVar8);
                iVar20 = func_0x000e9ad4(uVar7,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_23;
                piVar19 = param_1;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                uVar7 = FrFont::GetTextWidth(param_1[0xf],iVar20,param_1[0x11]);
                uStack_78 = *(undefined8 *)*pauVar11;
                uStack_70 = *(undefined8 *)(param_1 + 6);
                uVar27 = FloatVectorMult(CONCAT44(uVar7,uVar7),
                                         CONCAT44(extraout_s1_11,param_1[0x1a]),2,0x20);
                uVar7 = UnityEngine.Rect::get_width(&uStack_78,0);
                uVar27 = FloatVectorSub(CONCAT44(uVar7,uVar7),uVar27,2,0x20);
                if (param_1[0x19] == 3) {
                  uStack_88 = SUB168(*pauVar11,0);
                  uStack_80 = SUB168(*pauVar11,8);
                  uVar7 = UnityEngine.Rect::get_height(&uStack_88,0);
                  uVar25 = CONCAT44(extraout_s1_12,extraout_s0_25);
                  if (param_1[0xf] == 0) goto LAB_000f1012;
                  uVar13 = *(undefined4 *)(param_1[0xf] + 0x18);
                  iVar10 = *(int *)puVar5;
                  uVar12 = extraout_s3_08;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar25 = (ulonglong)extraout_s1_13 << 0x20;
                    iVar10 = *(int *)puVar5;
                    uVar12 = extraout_s3_09;
                  }
                  uVar29 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(uVar12,**(undefined4 **)(iVar10 + 0x50)),
                                           2,0x20);
                  uStack_98 = *(undefined8 *)*pauVar11;
                  uStack_90 = *(undefined8 *)(param_1 + 6);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44((int)(uVar25 >> 0x20),param_1[0x1a]),2,
                                           0x20);
                  uVar12 = UnityEngine.Rect::get_height(&uStack_98,0);
                  uVar33 = FloatVectorSub(CONCAT44(uVar7,uVar7),uVar29,2,0x20);
                  uVar29 = FloatVectorMult(CONCAT44(uVar12,uVar12),uVar28,2,0x20);
                  uVar29 = FloatVectorAdd(uVar33,uVar29,2);
                  uVar29 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
                  uVar23 = extraout_s0_26;
                }
                else {
                  uVar29 = 0;
                  uVar23 = extraout_s0_24;
                }
                uVar25 = (ulonglong)uVar23;
                if (iVar20 == 0) goto LAB_000f1012;
                uVar27 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
                iVar10 = 0;
                while( true ) {
                  iVar17 = System.String::get_Length(iVar20,0);
                  uVar25 = (ulonglong)extraout_s0_27;
                  if (iVar17 <= iVar10) break;
                  piVar19 = param_1;
                  if (iVar6 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_68,0x15,iVar6);
                  iVar22 = iStack_104 + iVar10;
                  piVar18 = (int *)(*(code *)*puStack_64)(iStack_68,iVar22);
                  func_0x00e97d5c(&iStack_68,0x15,iVar6);
                  uVar7 = (*(code *)*puStack_64)(iStack_68,iVar22);
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_28;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  piVar19 = *(int **)(iVar17 + 0x1c);
                  func_0x00e97d5c(&iStack_68,0x15,iVar6);
                  uVar7 = (*(code *)*puStack_64)(iStack_68,iVar22);
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_29;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar30 = FloatVectorAdd(uVar27,CONCAT44(piVar19,piVar19),2);
                  uVar33 = FloatVectorSub(CONCAT44(extraout_s1_14,*(undefined4 *)(iVar17 + 0x20)),
                                          uVar29,2,0x20);
                  uStack_cc = 0;
                  uStack_d0 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_d0,(int)uVar30,(int)uVar33,0);
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_30;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar17 + 0x1c) = uStack_d0;
                  *(undefined4 *)(iVar17 + 0x20) = uStack_cc;
                  *(undefined1 *)(iVar17 + 100) = 1;
                  if (*(char *)(iVar17 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar17 + 0x6c) = 1;
                  }
                  iVar10 = iVar10 + 1;
                }
                iVar20 = System.String::get_Length(iVar20,0);
                iVar8 = iVar8 + 1;
                iStack_104 = iStack_104 + iVar20;
              }
            }
            else if (iVar8 == 2) {
              iStack_f0 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x17,iVar26);
                iVar20 = (*(code *)*puStack_64)(iStack_68);
                uVar25 = (ulonglong)extraout_s0_16;
                if (iVar20 <= iVar8) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar26);
                uVar7 = (*(code *)*puStack_64)(iStack_68,iVar8);
                iVar20 = func_0x000e9ad4(uVar7,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_17;
                piVar19 = param_1;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                uVar7 = FrFont::GetTextWidth(param_1[0xf],iVar20,param_1[0x11]);
                uStack_a8 = *(undefined8 *)*pauVar11;
                uStack_a0 = *(undefined8 *)(param_1 + 6);
                uVar28 = FloatVectorMult(CONCAT44(uVar7,uVar7),
                                         CONCAT44(extraout_s1_10,param_1[0x1a]),2,0x20);
                uVar7 = UnityEngine.Rect::get_width(&uStack_a8,0);
                if (iVar20 == 0) goto LAB_000f101e;
                uVar28 = FloatVectorSub(CONCAT44(uVar7,uVar7),uVar28,2,0x20);
                iVar10 = 0;
                while( true ) {
                  iVar17 = System.String::get_Length(iVar20,0);
                  uVar25 = (ulonglong)extraout_s0_18;
                  if (iVar17 <= iVar10) break;
                  piVar19 = param_1;
                  if (iVar6 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_68,0x15,iVar6);
                  iVar22 = iStack_f0 + iVar10;
                  piVar18 = (int *)(*(code *)*puStack_64)(iStack_68,iVar22);
                  func_0x00e97d5c(&iStack_68,0x15,iVar6);
                  uVar7 = (*(code *)*puStack_64)(iStack_68,iVar22);
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_19;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  piVar19 = *(int **)(iVar17 + 0x1c);
                  func_0x00e97d5c(&iStack_68,0x15,iVar6);
                  uVar7 = (*(code *)*puStack_64)(iStack_68,iVar22);
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_20;
                  if (iVar17 == 0) goto LAB_000f1012;
                  uVar27 = FloatVectorAdd(uVar28,CONCAT44(piVar19,piVar19),2);
                  iVar17 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                  uStack_d4 = 0;
                  uStack_d8 = 0;
                  UnityEngine.Vector2::_ctor
                            (&uStack_d8,(int)uVar27,*(undefined4 *)(iVar17 + 0x20),0);
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_21;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar17 + 0x1c) = uStack_d8;
                  *(undefined4 *)(iVar17 + 0x20) = uStack_d4;
                  *(undefined1 *)(iVar17 + 100) = 1;
                  if (*(char *)(iVar17 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar17 + 0x6c) = 1;
                  }
                  iVar10 = iVar10 + 1;
                }
                iVar20 = System.String::get_Length(iVar20,0);
                iVar8 = iVar8 + 1;
                iStack_f0 = iStack_f0 + iVar20;
              }
            }
            piVar19 = param_1;
            if (iVar6 != 0) {
              func_0x00e97d5c(&iStack_68,0x17,iVar6);
              uVar7 = (*(code *)*puStack_64)(iStack_68);
              uVar12 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar12);
              iVar26 = func_0x00e860a0(uVar12,uVar7);
              param_1[0xd] = iVar26;
              puVar5 = PTR_DAT_0127d8b0;
              iVar26 = 4;
              do {
                func_0x00e97d5c(&iStack_68,0x17,iVar6);
                iVar8 = (*(code *)*puStack_64)(iStack_68);
                uVar23 = iVar26 - 4;
                if (iVar8 <= (int)uVar23) {
                  return iVar8;
                }
                piVar19 = (int *)param_1[0xd];
                puVar16 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar5);
                UISpriteSet::_ctor();
                if (piVar19 == (int *)0x0) {
LAB_000f0ff8:
                  iVar6 = func_0x00e899f0();
                  return iVar6;
                }
                if ((uint)piVar19[3] <= uVar23) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar16 != (undefined4 *)0x0) &&
                   (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar19 + 0x18),*puVar16), iVar8 == 0))
                goto LAB_000f1016;
                piVar19[iVar26] = (int)puVar16;
                iVar8 = param_1[0xd];
                if (iVar8 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar8 + 0xc) <= uVar23) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar8 = *(int *)(iVar8 + iVar26 * 4);
                if (iVar8 == 0) goto LAB_000f0ff8;
                iVar8 = *(int *)(iVar8 + 8);
                func_0x00e97d5c(&iStack_68,0x15,iVar6);
                uVar7 = (*(code *)*puStack_64)(iStack_68,uVar23);
                if (iVar8 == 0) goto LAB_000f0ff8;
                uVar7 = func_0x000ee34c(uVar7,*(undefined4 *)puVar3);
                func_0x00e97d5c(&iStack_68,0x1e,iVar8);
                (*(code *)*puStack_64)(iStack_68,uVar7);
                iVar26 = iVar26 + 1;
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_000f1012:
  func_0x00e899f0((int)uVar25);
  param_1 = piVar19;
LAB_000f1016:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_000f101e:
  func_0x00e899f0();
LAB_000f1022:
  func_0x00e899f0();
  return *param_1;
}



// void FrUIText__SetColor (FrUIText_o* __this, UnityEngine_Color_o clr, const MethodInfo* method);
// RVA 0xeaa28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FrUIText::SetColor(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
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
  uint extraout_s0;
  uint uVar23;
  undefined4 extraout_s0_00;
  uint extraout_s0_01;
  uint extraout_s0_02;
  uint uVar24;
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
  ulonglong uVar25;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  uint extraout_s1_12;
  undefined4 extraout_s1_13;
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
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s7;
  int iVar26;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar27;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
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
  
  uVar12 = (undefined4)((ulonglong)in_d1 >> 0x20);
  uVar6 = (undefined4)((ulonglong)in_d0 >> 0x20);
  param_1[0x12] = param_2;
  param_1[0x13] = param_3;
  param_1[0x14] = param_4;
  param_1[0x15] = param_5;
  if (cRam0141cd48 == '\0') {
    uVar6 = func_0x00e8e7f8(0x14d);
    *(undefined4 *)PTR_DAT_0127d81c = uVar6;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    uVar6 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar6;
    uVar6 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x8c);
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar6;
    uVar6 = extraout_s1;
    uVar12 = extraout_s3;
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
  param_1[0xd] = 0;
  iVar7 = *(int *)puVar5;
  iVar26 = param_1[0x10];
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar5;
    uVar6 = extraout_s1_00;
    uVar12 = extraout_s3_00;
  }
  uVar28 = FloatVectorMult(CONCAT44(uVar12,**(undefined4 **)(iVar7 + 0x50)),
                           CONCAT44(uVar6,param_1[0x1a]),2,0x20);
  uVar28 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),iVar26),uVar28,2,0x20);
  param_1[0x10] = (int)uVar28;
  iVar7 = 0;
  if (param_1[0xf] != 0) {
    iVar7 = param_1[0xe];
  }
  if (param_1[0xf] == 0 || iVar7 == 0) {
    return iVar7;
  }
  iVar7 = System.String::get_Length(iVar7,0);
  puVar2 = PTR_DAT_0127c98c;
  if (iVar7 < 1) {
    return iVar7;
  }
  iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(iVar7,0);
  iVar26 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.ArrayList::_ctor(iVar26,0);
  puVar3 = PTR_DAT_0127c63c;
  iVar20 = param_1[0xe];
  uVar6 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar6);
  iVar8 = func_0x00e860a0(uVar6,1);
  uVar25 = (ulonglong)extraout_s0;
  piVar19 = param_1;
  if (iVar8 != 0) {
    if (*(int *)(iVar8 + 0xc) == 0) {
      func_0x00e89b48();
      uVar23 = func_0x00e89944();
      uVar25 = (ulonglong)uVar23;
    }
    *(undefined2 *)(iVar8 + 0x10) = 10;
    if (iVar20 != 0) {
      iVar8 = System.String::Split(iVar20,iVar8,0);
      puVar4 = PTR_DAT_0127c930;
      puVar1 = PTR_DAT_0127c380;
      uVar25 = CONCAT44(extraout_s1_01,extraout_s0_00);
      uVar6 = extraout_s3_01;
      if ((char)param_1[0x16] == '\0') {
        if (iVar8 == 0) goto LAB_000f1012;
        for (uVar23 = 0; (int)uVar23 < (int)*(uint *)(iVar8 + 0xc); uVar23 = uVar23 + 1) {
          if (*(uint *)(iVar8 + 0xc) <= uVar23) {
            func_0x00e89b48();
            uVar24 = func_0x00e89944();
            uVar25 = (ulonglong)uVar24;
          }
          piVar19 = &iStack_68;
          if (iVar26 == 0) goto LAB_000f1012;
          uVar6 = *(undefined4 *)(iVar8 + 0x10 + uVar23 * 4);
          func_0x00e97d5c(&iStack_68,0x1e,iVar26);
          uVar6 = (*(code *)*puStack_64)(iStack_68,uVar6);
          uVar25 = CONCAT44(extraout_s1_05,uVar6);
          uVar6 = extraout_s3_04;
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
          uVar6 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar6);
          iVar20 = func_0x00e860a0(uVar6,1);
          uVar25 = (ulonglong)extraout_s0_01;
          piVar19 = piVar18;
          if (iVar20 == 0) goto LAB_000f1012;
          if (*(int *)(iVar20 + 0xc) == 0) {
            func_0x00e89b48();
            uVar23 = func_0x00e89944();
            uVar25 = (ulonglong)uVar23;
          }
          *(undefined2 *)(iVar20 + 0x10) = 0x20;
          iVar10 = *(int *)(iVar8 + 0x10 + (int)piVar18 * 4);
          if (iVar10 == 0) goto LAB_000f1012;
          iVar20 = System.String::Split(iVar10,iVar20,0);
          uVar25 = (ulonglong)extraout_s0_02;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uVar23 = func_0x00e97f1c();
            uVar25 = (ulonglong)uVar23;
          }
          if (iVar20 == 0) goto LAB_000f1012;
          iVar17 = iVar20 + 0x10;
          uVar23 = 0;
          uVar28 = 0;
          iVar10 = **(int **)(*(int *)puVar1 + 0x50);
          while ((int)uVar23 < (int)*(uint *)(iVar20 + 0xc)) {
            iVar22 = param_1[0xf];
            if (*(uint *)(iVar20 + 0xc) <= uVar23) {
              func_0x00e89b48();
              uVar24 = func_0x00e89944();
              uVar25 = (ulonglong)uVar24;
            }
            if (iVar22 == 0) goto LAB_000f1012;
            uVar6 = FrFont::GetTextWidth(iVar22,*(undefined4 *)(iVar17 + uVar23 * 4),param_1[0x11]);
            uVar27 = FloatVectorMult(CONCAT44(uVar6,uVar6),CONCAT44(extraout_s3_02,param_1[0x1a]),2,
                                     0x20);
            uVar25 = FloatVectorMult(CONCAT44(extraout_s1_03,param_1[0x18]),unaff_d11,2,0x20);
            uVar28 = FloatVectorAdd(uVar28,uVar27,2);
            if ((float)uVar28 <= (float)uVar25) {
              if (*(uint *)(iVar20 + 0xc) <= uVar23) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar6 = System.String::Concat(0,iVar10,*(undefined4 *)(iVar17 + uVar23 * 4),0);
            }
            else {
              piVar19 = param_1;
              if (iVar10 == 0) goto LAB_000f1012;
              uVar6 = System.String::Trim(iVar10,0);
              iVar10 = *(int *)puVar1;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)puVar1;
              }
              iVar10 = System.String::op_Inequality(0,**(undefined4 **)(iVar10 + 0x50),uVar6,0);
              uVar25 = (ulonglong)extraout_s0_03;
              if (iVar10 == 1) {
                if (piVar9 == (int *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&iStack_68,0x1e,piVar9);
                (*(code *)*puStack_64)(iStack_68,uVar6);
              }
              if (*(uint *)(iVar20 + 0xc) <= uVar23) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar6 = *(undefined4 *)(iVar17 + uVar23 * 4);
              uVar28 = uVar27;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar10 = System.String::Concat(0,uVar6,*(undefined4 *)puVar4,0);
            uVar25 = (ulonglong)extraout_s0_04;
            piVar19 = param_1;
            if (param_1[0xf] == 0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),param_1[0x11]);
            uVar6 = FrFont::GetTextWidth(param_1[0xf],*(undefined4 *)puVar4);
            uVar25 = CONCAT44(extraout_s1_02,param_1[0x1a]);
            uVar27 = FloatVectorAdd(uVar28,unaff_d9,2);
            uVar23 = uVar23 + 1;
            uVar28 = FloatVectorMult(CONCAT44(uVar6,uVar6),uVar25,2,0x20);
            uVar28 = FloatVectorAdd(uVar27,uVar28,2);
          }
          if (iVar10 == 0) goto LAB_000f1012;
          uVar6 = System.String::Trim(iVar10,0);
          iVar20 = *(int *)puVar1;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)puVar1;
          }
          iVar20 = System.String::op_Inequality(0,**(undefined4 **)(iVar20 + 0x50),uVar6,0);
          uVar25 = (ulonglong)extraout_s0_05;
          piVar19 = piVar9;
          if (iVar20 == 1) {
            if (piVar9 == (int *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_68,0x1e,piVar9);
            (*(code *)*puStack_64)(iStack_68,uVar6);
          }
          else if (piVar9 == (int *)0x0) goto LAB_000f1012;
          iVar20 = 0;
          while( true ) {
            func_0x00e97d5c(&iStack_68,0x17,piVar9);
            iVar10 = (*(code *)*puStack_64)(iStack_68);
            uVar25 = CONCAT44(extraout_s1_04,extraout_s0_06);
            if (iVar10 <= iVar20) break;
            func_0x00e97d5c(&iStack_68,0x15,piVar9);
            uVar6 = (*(code *)*puStack_64)(iStack_68,iVar20);
            uVar25 = (ulonglong)extraout_s0_07;
            if (iVar26 == 0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_68,0x1e,iVar26);
            (*(code *)*puStack_64)(iStack_68,uVar6);
            iVar20 = iVar20 + 1;
          }
          uVar6 = extraout_s3_03;
        }
      }
      piVar19 = param_1;
      if (param_1[0xf] != 0) {
        uVar28 = FixedToFP(CONCAT44(uVar6,*(undefined4 *)(param_1[0xf] + 0x18)),0,0,0,0x20);
        uVar25 = CONCAT44((int)(uVar25 >> 0x20),param_1[0x10]);
        if (iVar26 != 0) {
          uVar28 = FloatVectorAdd(uVar28,uVar25,2);
          func_0x00e97d5c(&iStack_68,0x17,iVar26);
          uVar6 = (*(code *)*puStack_64)(iStack_68);
          uVar27 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
          uVar25 = FloatVectorMult(uVar28,uVar27,2,0x20);
          param_1[0x17] = (int)uVar25;
          iVar8 = param_1[0xf];
          if (iVar8 != 0) {
            uVar6 = ___divsi3(*(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar8 + 0x14));
            puVar3 = PTR_DAT_0127d8b4;
            puVar2 = PTR_DAT_0127c380;
            pauVar11 = (undefined1 (*) [16])(param_1 + 4);
            iVar8 = 0;
            while( true ) {
              func_0x00e97d5c(&iStack_68,0x17,iVar26);
              iVar20 = (*(code *)*puStack_64)(iStack_68);
              uVar25 = (ulonglong)extraout_s0_08;
              if (iVar20 <= iVar8) break;
              iVar20 = iVar8 + 1;
              uVar27 = 0;
              uVar29 = FixedToFP(CONCAT44(iVar20,iVar20),0,0,0,0x20);
              iStack_e0 = 0;
              uVar29 = FloatVectorMult(uVar28,uVar29,2,0x20);
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x15,iVar26);
                uVar12 = (*(code *)*puStack_64)(iStack_68,iVar8);
                iVar10 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_09;
                if (iVar10 == 0) goto LAB_000f1012;
                uVar12 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                iVar10 = System.String::get_Length(uVar12,0);
                if (iVar10 <= iStack_e0) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar26);
                uVar12 = (*(code *)*puStack_64)(iStack_68,iVar8);
                iVar10 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_10;
                if (iVar10 == 0) goto LAB_000f1012;
                uVar12 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                iVar10 = System.String::get_Chars(uVar12,iStack_e0,0);
                uVar25 = (ulonglong)extraout_s0_11;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                uVar12 = FrFont::getCharWidth(param_1[0xf],iVar10);
                uVar25 = (ulonglong)extraout_s0_12;
                iVar17 = param_1[0xf];
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),param_1[0x1a]);
                if (iVar17 == 0) goto LAB_000f1012;
                iVar21 = *(int *)(iVar17 + 0x14);
                iVar22 = *(int *)(iVar17 + 0x18);
                iVar17 = func_0x00e919f4(*(undefined4 *)puVar3);
                UISpriteX::_ctor();
                iVar10 = ___divmodsi4(iVar10 + -0x20,uVar6,&iStack_dc);
                uVar25 = (ulonglong)extraout_s0_13;
                iVar22 = iVar22 * iVar10;
                iVar21 = iVar21 * iStack_dc;
                unaff_d10 = CONCAT44(iVar22,iVar22);
                if (iVar17 == 0) goto LAB_000f1012;
                *(undefined1 *)(iVar17 + 0x38) = 0;
                *(undefined1 *)(iVar17 + 0x24) = 1;
                uVar13 = UnityEngine.Rect::get_x(pauVar11,0);
                uVar25 = (ulonglong)extraout_s0_14;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                iVar22 = *(int *)(param_1[0xf] + 0x14);
                iVar10 = *(int *)puVar5;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *(int *)puVar5;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),param_1[0x1a]);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar10 + 0x50));
                uVar14 = UnityEngine.Rect::get_y(pauVar11,0);
                uVar15 = UnityEngine.Rect::get_height(pauVar11,0);
                uVar25 = CONCAT44(extraout_s1_07,extraout_s0_15);
                if (param_1[0xf] == 0) goto LAB_000f1012;
                iVar22 = iVar22 / 2;
                uVar32 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
                uVar36 = FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(param_1[0xf] + 0x18)),0,0,0,
                                   0x20);
                uVar30 = FloatVectorAdd(uVar27,CONCAT44(uVar13,uVar13),2);
                uVar33 = CONCAT44(extraout_s3_05,**(undefined4 **)(*(int *)puVar5 + 0x50));
                uVar31 = FloatVectorAdd(CONCAT44(uVar14,uVar14),CONCAT44(uVar15,uVar15),2);
                uVar32 = FloatVectorMult(unaff_d12,uVar32,2,0x20);
                uStack_ac = 0;
                uVar34 = FloatVectorMult(uVar29,uVar33,2,0x20);
                uStack_b0 = 0;
                uVar35 = FloatVectorMult(uVar33,CONCAT44(extraout_s1_07,param_1[0x1a]),2,0x20);
                uVar33 = FloatVectorMult(unaff_d9,uVar32,2,0x20);
                uVar32 = FloatVectorMult(uVar34,CONCAT44(extraout_s1_07,param_1[0x1a]),2,0x20);
                uVar34 = FloatVectorMult(uVar35,uVar36,2,0x20);
                uVar33 = FloatVectorAdd(uVar30,uVar33,2);
                uVar31 = FloatVectorSub(uVar31,uVar32,2,0x20);
                uVar33 = FPToFixed(uVar33,0,0,3,0x20);
                uVar32 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
                uVar30 = FixedToFP(uVar33,0,0,0,0x20);
                uVar33 = FloatVectorAdd(uVar31,uVar32,2);
                uVar13 = UnityEngine.Vector2::_ctor(&uStack_b0,(int)uVar30,(int)uVar33,0);
                uVar25 = CONCAT44(extraout_s1_08,uVar13);
                *(undefined4 *)(iVar17 + 0x1c) = uStack_b0;
                *(undefined4 *)(iVar17 + 0x20) = uStack_ac;
                *(undefined1 *)(iVar17 + 100) = 1;
                if (*(char *)(iVar17 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar17 + 0x6c) = 1;
                }
                iVar10 = param_1[0xf];
                if (iVar10 == 0) goto LAB_000f1012;
                uVar31 = FixedToFP(CONCAT44(extraout_s3_06,*(undefined4 *)(iVar10 + 0x18)),0,0,0,
                                   0x20);
                uVar30 = FixedToFP(CONCAT44(extraout_s1_08,*(undefined4 *)(iVar10 + 0x14)),0,0,0,
                                   0x20);
                uVar33 = CONCAT44(extraout_s1_08,**(undefined4 **)(*(int *)puVar5 + 0x50));
                uStack_b4 = 0;
                uVar31 = FloatVectorMult(uVar33,uVar31,2,0x20);
                uStack_b8 = 0;
                uVar33 = FloatVectorMult(uVar30,uVar33,2,0x20);
                uVar33 = FloatVectorMult(uVar33,CONCAT44(extraout_s3_06,param_1[0x1a]),2,0x20);
                uVar30 = FloatVectorMult(CONCAT44(extraout_s3_06,param_1[0x1a]),uVar31,2,0x20);
                uVar23 = UnityEngine.Vector2::_ctor(&uStack_b8,(int)uVar33,(int)uVar30,0);
                uVar25 = (ulonglong)uVar23;
                *(undefined4 *)(iVar17 + 0x14) = uStack_b8;
                *(undefined4 *)(iVar17 + 0x18) = uStack_b4;
                *(undefined1 *)(iVar17 + 100) = 1;
                if (*(char *)(iVar17 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar17 + 0x6c) = 1;
                }
                iVar10 = param_1[0xf];
                if (iVar10 == 0) goto LAB_000f1012;
                uVar33 = FixedToFP(unaff_d10,0,0,0,0x20);
                *(undefined4 *)(iVar17 + 0x30) = *(undefined4 *)(iVar10 + 8);
                uVar31 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
                *(undefined1 *)(iVar17 + 0x6c) = 1;
                uVar32 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar10 + 0x14)),0,0,0,
                                   0x20);
                uStack_c8 = 0;
                uStack_c0 = 0;
                uVar30 = FixedToFP(CONCAT44(extraout_s7,*(undefined4 *)(iVar10 + 0x18)),0,0,0,0x20);
                uVar23 = UnityEngine.Rect::_ctor
                                   ((int)uVar30,&uStack_c8,(int)uVar31,(int)uVar33,(int)uVar32,
                                    (int)uVar30,0);
                *(undefined4 *)(iVar17 + 0x3c) = (undefined4)uStack_c8;
                *(undefined4 *)(iVar17 + 0x40) = uStack_c8._4_4_;
                *(undefined4 *)(iVar17 + 0x44) = (undefined4)uStack_c0;
                *(undefined4 *)(iVar17 + 0x48) = uStack_c0._4_4_;
                *(undefined1 *)(iVar17 + 0x6c) = 1;
                iVar10 = param_1[0x12];
                iVar22 = param_1[0x13];
                *(undefined8 *)(iVar17 + 0x58) = *(undefined8 *)(param_1 + 0x14);
                *(int *)(iVar17 + 0x50) = iVar10;
                *(int *)(iVar17 + 0x54) = iVar22;
                if (*(char *)((int)param_1 + 0x22) != '\0') {
                  uVar23 = UISpriteX::SetClip(iVar17,param_1[9],param_1[10],param_1[0xb],
                                              param_1[0xc]);
                }
                uVar25 = (ulonglong)uVar23;
                if (iVar7 == 0) goto LAB_000f1012;
                uVar33 = FloatVectorMult(CONCAT44(uVar12,uVar12),unaff_d11,2,0x20);
                func_0x00e97d5c(&iStack_68,0x1e,iVar7);
                (*(code *)*puStack_64)(iStack_68,iVar17);
                uVar33 = FloatVectorAdd(uVar33,CONCAT44(extraout_s1_06,param_1[0x11]),2);
                iStack_e0 = iStack_e0 + 1;
                uVar27 = FloatVectorAdd(uVar27,uVar33,2);
              }
              iVar8 = iVar20;
            }
            iVar8 = param_1[0x19];
            if (iVar8 == 1 || iVar8 == 3) {
              uVar28 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uRam000f1028);
              iStack_104 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x17,iVar26);
                iVar20 = (*(code *)*puStack_64)(iStack_68);
                uVar25 = (ulonglong)extraout_s0_22;
                if (iVar20 <= iVar8) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar26);
                uVar6 = (*(code *)*puStack_64)(iStack_68,iVar8);
                iVar20 = func_0x000e9ad4(uVar6,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_23;
                piVar19 = param_1;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                uVar6 = FrFont::GetTextWidth(param_1[0xf],iVar20,param_1[0x11]);
                uStack_78 = *(undefined8 *)*pauVar11;
                uStack_70 = *(undefined8 *)(param_1 + 6);
                uVar27 = FloatVectorMult(CONCAT44(uVar6,uVar6),
                                         CONCAT44(extraout_s1_10,param_1[0x1a]),2,0x20);
                uVar6 = UnityEngine.Rect::get_width(&uStack_78,0);
                uVar27 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar27,2,0x20);
                if (param_1[0x19] == 3) {
                  uStack_88 = SUB168(*pauVar11,0);
                  uStack_80 = SUB168(*pauVar11,8);
                  uVar6 = UnityEngine.Rect::get_height(&uStack_88,0);
                  uVar25 = CONCAT44(extraout_s1_11,extraout_s0_25);
                  if (param_1[0xf] == 0) goto LAB_000f1012;
                  uVar13 = *(undefined4 *)(param_1[0xf] + 0x18);
                  iVar10 = *(int *)puVar5;
                  uVar12 = extraout_s3_07;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar25 = (ulonglong)extraout_s1_12 << 0x20;
                    iVar10 = *(int *)puVar5;
                    uVar12 = extraout_s3_08;
                  }
                  uVar29 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(uVar12,**(undefined4 **)(iVar10 + 0x50)),
                                           2,0x20);
                  uStack_98 = *(undefined8 *)*pauVar11;
                  uStack_90 = *(undefined8 *)(param_1 + 6);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44((int)(uVar25 >> 0x20),param_1[0x1a]),2,
                                           0x20);
                  uVar12 = UnityEngine.Rect::get_height(&uStack_98,0);
                  uVar33 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar29,2,0x20);
                  uVar29 = FloatVectorMult(CONCAT44(uVar12,uVar12),uVar28,2,0x20);
                  uVar29 = FloatVectorAdd(uVar33,uVar29,2);
                  uVar29 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
                  uVar23 = extraout_s0_26;
                }
                else {
                  uVar29 = 0;
                  uVar23 = extraout_s0_24;
                }
                uVar25 = (ulonglong)uVar23;
                if (iVar20 == 0) goto LAB_000f1012;
                uVar27 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
                iVar10 = 0;
                while( true ) {
                  iVar17 = System.String::get_Length(iVar20,0);
                  uVar25 = (ulonglong)extraout_s0_27;
                  if (iVar17 <= iVar10) break;
                  piVar19 = param_1;
                  if (iVar7 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  iVar22 = iStack_104 + iVar10;
                  piVar18 = (int *)(*(code *)*puStack_64)(iStack_68,iVar22);
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  uVar6 = (*(code *)*puStack_64)(iStack_68,iVar22);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_28;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  piVar19 = *(int **)(iVar17 + 0x1c);
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  uVar6 = (*(code *)*puStack_64)(iStack_68,iVar22);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_29;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar30 = FloatVectorAdd(uVar27,CONCAT44(piVar19,piVar19),2);
                  uVar33 = FloatVectorSub(CONCAT44(extraout_s1_13,*(undefined4 *)(iVar17 + 0x20)),
                                          uVar29,2,0x20);
                  uStack_cc = 0;
                  uStack_d0 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_d0,(int)uVar30,(int)uVar33,0);
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_30;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar17 + 0x1c) = uStack_d0;
                  *(undefined4 *)(iVar17 + 0x20) = uStack_cc;
                  *(undefined1 *)(iVar17 + 100) = 1;
                  if (*(char *)(iVar17 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar17 + 0x6c) = 1;
                  }
                  iVar10 = iVar10 + 1;
                }
                iVar20 = System.String::get_Length(iVar20,0);
                iVar8 = iVar8 + 1;
                iStack_104 = iStack_104 + iVar20;
              }
            }
            else if (iVar8 == 2) {
              iStack_f0 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x17,iVar26);
                iVar20 = (*(code *)*puStack_64)(iStack_68);
                uVar25 = (ulonglong)extraout_s0_16;
                if (iVar20 <= iVar8) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar26);
                uVar6 = (*(code *)*puStack_64)(iStack_68,iVar8);
                iVar20 = func_0x000e9ad4(uVar6,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_17;
                piVar19 = param_1;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                uVar6 = FrFont::GetTextWidth(param_1[0xf],iVar20,param_1[0x11]);
                uStack_a8 = *(undefined8 *)*pauVar11;
                uStack_a0 = *(undefined8 *)(param_1 + 6);
                uVar28 = FloatVectorMult(CONCAT44(uVar6,uVar6),
                                         CONCAT44(extraout_s1_09,param_1[0x1a]),2,0x20);
                uVar6 = UnityEngine.Rect::get_width(&uStack_a8,0);
                if (iVar20 == 0) goto LAB_000f101e;
                uVar28 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar28,2,0x20);
                iVar10 = 0;
                while( true ) {
                  iVar17 = System.String::get_Length(iVar20,0);
                  uVar25 = (ulonglong)extraout_s0_18;
                  if (iVar17 <= iVar10) break;
                  piVar19 = param_1;
                  if (iVar7 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  iVar22 = iStack_f0 + iVar10;
                  piVar18 = (int *)(*(code *)*puStack_64)(iStack_68,iVar22);
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  uVar6 = (*(code *)*puStack_64)(iStack_68,iVar22);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_19;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  piVar19 = *(int **)(iVar17 + 0x1c);
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  uVar6 = (*(code *)*puStack_64)(iStack_68,iVar22);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_20;
                  if (iVar17 == 0) goto LAB_000f1012;
                  uVar27 = FloatVectorAdd(uVar28,CONCAT44(piVar19,piVar19),2);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uStack_d4 = 0;
                  uStack_d8 = 0;
                  UnityEngine.Vector2::_ctor
                            (&uStack_d8,(int)uVar27,*(undefined4 *)(iVar17 + 0x20),0);
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_21;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar17 + 0x1c) = uStack_d8;
                  *(undefined4 *)(iVar17 + 0x20) = uStack_d4;
                  *(undefined1 *)(iVar17 + 100) = 1;
                  if (*(char *)(iVar17 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar17 + 0x6c) = 1;
                  }
                  iVar10 = iVar10 + 1;
                }
                iVar20 = System.String::get_Length(iVar20,0);
                iVar8 = iVar8 + 1;
                iStack_f0 = iStack_f0 + iVar20;
              }
            }
            piVar19 = param_1;
            if (iVar7 != 0) {
              func_0x00e97d5c(&iStack_68,0x17,iVar7);
              uVar6 = (*(code *)*puStack_64)(iStack_68);
              uVar12 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar12);
              iVar26 = func_0x00e860a0(uVar12,uVar6);
              param_1[0xd] = iVar26;
              puVar5 = PTR_DAT_0127d8b0;
              iVar26 = 4;
              do {
                func_0x00e97d5c(&iStack_68,0x17,iVar7);
                iVar8 = (*(code *)*puStack_64)(iStack_68);
                uVar23 = iVar26 - 4;
                if (iVar8 <= (int)uVar23) {
                  return iVar8;
                }
                piVar19 = (int *)param_1[0xd];
                puVar16 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar5);
                UISpriteSet::_ctor();
                if (piVar19 == (int *)0x0) {
LAB_000f0ff8:
                  iVar7 = func_0x00e899f0();
                  return iVar7;
                }
                if ((uint)piVar19[3] <= uVar23) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar16 != (undefined4 *)0x0) &&
                   (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar19 + 0x18),*puVar16), iVar8 == 0))
                goto LAB_000f1016;
                piVar19[iVar26] = (int)puVar16;
                iVar8 = param_1[0xd];
                if (iVar8 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar8 + 0xc) <= uVar23) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar8 = *(int *)(iVar8 + iVar26 * 4);
                if (iVar8 == 0) goto LAB_000f0ff8;
                iVar8 = *(int *)(iVar8 + 8);
                func_0x00e97d5c(&iStack_68,0x15,iVar7);
                uVar6 = (*(code *)*puStack_64)(iStack_68,uVar23);
                if (iVar8 == 0) goto LAB_000f0ff8;
                uVar6 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                func_0x00e97d5c(&iStack_68,0x1e,iVar8);
                (*(code *)*puStack_64)(iStack_68,uVar6);
                iVar26 = iVar26 + 1;
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_000f1012:
  func_0x00e899f0((int)uVar25);
  param_1 = piVar19;
LAB_000f1016:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_000f101e:
  func_0x00e899f0();
LAB_000f1022:
  func_0x00e899f0();
  return *param_1;
}



// void FrUIText__SetText (FrUIText_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0xeaa38

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FrUIText::SetText(int *param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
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
  uint extraout_s0;
  uint uVar23;
  undefined4 extraout_s0_00;
  uint extraout_s0_01;
  uint extraout_s0_02;
  uint uVar24;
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
  ulonglong uVar25;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  uint extraout_s1_12;
  undefined4 extraout_s1_13;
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
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s7;
  int iVar26;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar27;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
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
  
  uVar12 = (undefined4)((ulonglong)in_d1 >> 0x20);
  uVar6 = (undefined4)((ulonglong)in_d0 >> 0x20);
  param_1[0xe] = param_2;
  if (cRam0141cd48 == '\0') {
    uVar6 = func_0x00e8e7f8(0x14d);
    *(undefined4 *)PTR_DAT_0127d81c = uVar6;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    uVar6 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar6;
    uVar6 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x8c);
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar6;
    uVar6 = extraout_s1;
    uVar12 = extraout_s3;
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
  param_1[0xd] = 0;
  iVar7 = *(int *)puVar5;
  iVar26 = param_1[0x10];
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar5;
    uVar6 = extraout_s1_00;
    uVar12 = extraout_s3_00;
  }
  uVar28 = FloatVectorMult(CONCAT44(uVar12,**(undefined4 **)(iVar7 + 0x50)),
                           CONCAT44(uVar6,param_1[0x1a]),2,0x20);
  uVar28 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),iVar26),uVar28,2,0x20);
  param_1[0x10] = (int)uVar28;
  iVar7 = 0;
  if (param_1[0xf] != 0) {
    iVar7 = param_1[0xe];
  }
  if (param_1[0xf] == 0 || iVar7 == 0) {
    return iVar7;
  }
  iVar7 = System.String::get_Length(iVar7,0);
  puVar2 = PTR_DAT_0127c98c;
  if (iVar7 < 1) {
    return iVar7;
  }
  iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(iVar7,0);
  iVar26 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.ArrayList::_ctor(iVar26,0);
  puVar3 = PTR_DAT_0127c63c;
  iVar20 = param_1[0xe];
  uVar6 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar6);
  iVar8 = func_0x00e860a0(uVar6,1);
  uVar25 = (ulonglong)extraout_s0;
  piVar19 = param_1;
  if (iVar8 != 0) {
    if (*(int *)(iVar8 + 0xc) == 0) {
      func_0x00e89b48();
      uVar23 = func_0x00e89944();
      uVar25 = (ulonglong)uVar23;
    }
    *(undefined2 *)(iVar8 + 0x10) = 10;
    if (iVar20 != 0) {
      iVar8 = System.String::Split(iVar20,iVar8,0);
      puVar4 = PTR_DAT_0127c930;
      puVar1 = PTR_DAT_0127c380;
      uVar25 = CONCAT44(extraout_s1_01,extraout_s0_00);
      uVar6 = extraout_s3_01;
      if ((char)param_1[0x16] == '\0') {
        if (iVar8 == 0) goto LAB_000f1012;
        for (uVar23 = 0; (int)uVar23 < (int)*(uint *)(iVar8 + 0xc); uVar23 = uVar23 + 1) {
          if (*(uint *)(iVar8 + 0xc) <= uVar23) {
            func_0x00e89b48();
            uVar24 = func_0x00e89944();
            uVar25 = (ulonglong)uVar24;
          }
          piVar19 = &iStack_68;
          if (iVar26 == 0) goto LAB_000f1012;
          uVar6 = *(undefined4 *)(iVar8 + 0x10 + uVar23 * 4);
          func_0x00e97d5c(&iStack_68,0x1e,iVar26);
          uVar6 = (*(code *)*puStack_64)(iStack_68,uVar6);
          uVar25 = CONCAT44(extraout_s1_05,uVar6);
          uVar6 = extraout_s3_04;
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
          uVar6 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar6);
          iVar20 = func_0x00e860a0(uVar6,1);
          uVar25 = (ulonglong)extraout_s0_01;
          piVar19 = piVar18;
          if (iVar20 == 0) goto LAB_000f1012;
          if (*(int *)(iVar20 + 0xc) == 0) {
            func_0x00e89b48();
            uVar23 = func_0x00e89944();
            uVar25 = (ulonglong)uVar23;
          }
          *(undefined2 *)(iVar20 + 0x10) = 0x20;
          iVar10 = *(int *)(iVar8 + 0x10 + (int)piVar18 * 4);
          if (iVar10 == 0) goto LAB_000f1012;
          iVar20 = System.String::Split(iVar10,iVar20,0);
          uVar25 = (ulonglong)extraout_s0_02;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uVar23 = func_0x00e97f1c();
            uVar25 = (ulonglong)uVar23;
          }
          if (iVar20 == 0) goto LAB_000f1012;
          iVar17 = iVar20 + 0x10;
          uVar23 = 0;
          uVar28 = 0;
          iVar10 = **(int **)(*(int *)puVar1 + 0x50);
          while ((int)uVar23 < (int)*(uint *)(iVar20 + 0xc)) {
            iVar22 = param_1[0xf];
            if (*(uint *)(iVar20 + 0xc) <= uVar23) {
              func_0x00e89b48();
              uVar24 = func_0x00e89944();
              uVar25 = (ulonglong)uVar24;
            }
            if (iVar22 == 0) goto LAB_000f1012;
            uVar6 = FrFont::GetTextWidth(iVar22,*(undefined4 *)(iVar17 + uVar23 * 4),param_1[0x11]);
            uVar27 = FloatVectorMult(CONCAT44(uVar6,uVar6),CONCAT44(extraout_s3_02,param_1[0x1a]),2,
                                     0x20);
            uVar25 = FloatVectorMult(CONCAT44(extraout_s1_03,param_1[0x18]),unaff_d11,2,0x20);
            uVar28 = FloatVectorAdd(uVar28,uVar27,2);
            if ((float)uVar28 <= (float)uVar25) {
              if (*(uint *)(iVar20 + 0xc) <= uVar23) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar6 = System.String::Concat(0,iVar10,*(undefined4 *)(iVar17 + uVar23 * 4),0);
            }
            else {
              piVar19 = param_1;
              if (iVar10 == 0) goto LAB_000f1012;
              uVar6 = System.String::Trim(iVar10,0);
              iVar10 = *(int *)puVar1;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)puVar1;
              }
              iVar10 = System.String::op_Inequality(0,**(undefined4 **)(iVar10 + 0x50),uVar6,0);
              uVar25 = (ulonglong)extraout_s0_03;
              if (iVar10 == 1) {
                if (piVar9 == (int *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&iStack_68,0x1e,piVar9);
                (*(code *)*puStack_64)(iStack_68,uVar6);
              }
              if (*(uint *)(iVar20 + 0xc) <= uVar23) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar6 = *(undefined4 *)(iVar17 + uVar23 * 4);
              uVar28 = uVar27;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar10 = System.String::Concat(0,uVar6,*(undefined4 *)puVar4,0);
            uVar25 = (ulonglong)extraout_s0_04;
            piVar19 = param_1;
            if (param_1[0xf] == 0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),param_1[0x11]);
            uVar6 = FrFont::GetTextWidth(param_1[0xf],*(undefined4 *)puVar4);
            uVar25 = CONCAT44(extraout_s1_02,param_1[0x1a]);
            uVar27 = FloatVectorAdd(uVar28,unaff_d9,2);
            uVar23 = uVar23 + 1;
            uVar28 = FloatVectorMult(CONCAT44(uVar6,uVar6),uVar25,2,0x20);
            uVar28 = FloatVectorAdd(uVar27,uVar28,2);
          }
          if (iVar10 == 0) goto LAB_000f1012;
          uVar6 = System.String::Trim(iVar10,0);
          iVar20 = *(int *)puVar1;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)puVar1;
          }
          iVar20 = System.String::op_Inequality(0,**(undefined4 **)(iVar20 + 0x50),uVar6,0);
          uVar25 = (ulonglong)extraout_s0_05;
          piVar19 = piVar9;
          if (iVar20 == 1) {
            if (piVar9 == (int *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_68,0x1e,piVar9);
            (*(code *)*puStack_64)(iStack_68,uVar6);
          }
          else if (piVar9 == (int *)0x0) goto LAB_000f1012;
          iVar20 = 0;
          while( true ) {
            func_0x00e97d5c(&iStack_68,0x17,piVar9);
            iVar10 = (*(code *)*puStack_64)(iStack_68);
            uVar25 = CONCAT44(extraout_s1_04,extraout_s0_06);
            if (iVar10 <= iVar20) break;
            func_0x00e97d5c(&iStack_68,0x15,piVar9);
            uVar6 = (*(code *)*puStack_64)(iStack_68,iVar20);
            uVar25 = (ulonglong)extraout_s0_07;
            if (iVar26 == 0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_68,0x1e,iVar26);
            (*(code *)*puStack_64)(iStack_68,uVar6);
            iVar20 = iVar20 + 1;
          }
          uVar6 = extraout_s3_03;
        }
      }
      piVar19 = param_1;
      if (param_1[0xf] != 0) {
        uVar28 = FixedToFP(CONCAT44(uVar6,*(undefined4 *)(param_1[0xf] + 0x18)),0,0,0,0x20);
        uVar25 = CONCAT44((int)(uVar25 >> 0x20),param_1[0x10]);
        if (iVar26 != 0) {
          uVar28 = FloatVectorAdd(uVar28,uVar25,2);
          func_0x00e97d5c(&iStack_68,0x17,iVar26);
          uVar6 = (*(code *)*puStack_64)(iStack_68);
          uVar27 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
          uVar25 = FloatVectorMult(uVar28,uVar27,2,0x20);
          param_1[0x17] = (int)uVar25;
          iVar8 = param_1[0xf];
          if (iVar8 != 0) {
            uVar6 = ___divsi3(*(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar8 + 0x14));
            puVar3 = PTR_DAT_0127d8b4;
            puVar2 = PTR_DAT_0127c380;
            pauVar11 = (undefined1 (*) [16])(param_1 + 4);
            iVar8 = 0;
            while( true ) {
              func_0x00e97d5c(&iStack_68,0x17,iVar26);
              iVar20 = (*(code *)*puStack_64)(iStack_68);
              uVar25 = (ulonglong)extraout_s0_08;
              if (iVar20 <= iVar8) break;
              iVar20 = iVar8 + 1;
              uVar27 = 0;
              uVar29 = FixedToFP(CONCAT44(iVar20,iVar20),0,0,0,0x20);
              iStack_e0 = 0;
              uVar29 = FloatVectorMult(uVar28,uVar29,2,0x20);
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x15,iVar26);
                uVar12 = (*(code *)*puStack_64)(iStack_68,iVar8);
                iVar10 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_09;
                if (iVar10 == 0) goto LAB_000f1012;
                uVar12 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                iVar10 = System.String::get_Length(uVar12,0);
                if (iVar10 <= iStack_e0) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar26);
                uVar12 = (*(code *)*puStack_64)(iStack_68,iVar8);
                iVar10 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_10;
                if (iVar10 == 0) goto LAB_000f1012;
                uVar12 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                iVar10 = System.String::get_Chars(uVar12,iStack_e0,0);
                uVar25 = (ulonglong)extraout_s0_11;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                uVar12 = FrFont::getCharWidth(param_1[0xf],iVar10);
                uVar25 = (ulonglong)extraout_s0_12;
                iVar17 = param_1[0xf];
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),param_1[0x1a]);
                if (iVar17 == 0) goto LAB_000f1012;
                iVar21 = *(int *)(iVar17 + 0x14);
                iVar22 = *(int *)(iVar17 + 0x18);
                iVar17 = func_0x00e919f4(*(undefined4 *)puVar3);
                UISpriteX::_ctor();
                iVar10 = ___divmodsi4(iVar10 + -0x20,uVar6,&iStack_dc);
                uVar25 = (ulonglong)extraout_s0_13;
                iVar22 = iVar22 * iVar10;
                iVar21 = iVar21 * iStack_dc;
                unaff_d10 = CONCAT44(iVar22,iVar22);
                if (iVar17 == 0) goto LAB_000f1012;
                *(undefined1 *)(iVar17 + 0x38) = 0;
                *(undefined1 *)(iVar17 + 0x24) = 1;
                uVar13 = UnityEngine.Rect::get_x(pauVar11,0);
                uVar25 = (ulonglong)extraout_s0_14;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                iVar22 = *(int *)(param_1[0xf] + 0x14);
                iVar10 = *(int *)puVar5;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *(int *)puVar5;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),param_1[0x1a]);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar10 + 0x50));
                uVar14 = UnityEngine.Rect::get_y(pauVar11,0);
                uVar15 = UnityEngine.Rect::get_height(pauVar11,0);
                uVar25 = CONCAT44(extraout_s1_07,extraout_s0_15);
                if (param_1[0xf] == 0) goto LAB_000f1012;
                iVar22 = iVar22 / 2;
                uVar32 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
                uVar36 = FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(param_1[0xf] + 0x18)),0,0,0,
                                   0x20);
                uVar30 = FloatVectorAdd(uVar27,CONCAT44(uVar13,uVar13),2);
                uVar33 = CONCAT44(extraout_s3_05,**(undefined4 **)(*(int *)puVar5 + 0x50));
                uVar31 = FloatVectorAdd(CONCAT44(uVar14,uVar14),CONCAT44(uVar15,uVar15),2);
                uVar32 = FloatVectorMult(unaff_d12,uVar32,2,0x20);
                uStack_ac = 0;
                uVar34 = FloatVectorMult(uVar29,uVar33,2,0x20);
                uStack_b0 = 0;
                uVar35 = FloatVectorMult(uVar33,CONCAT44(extraout_s1_07,param_1[0x1a]),2,0x20);
                uVar33 = FloatVectorMult(unaff_d9,uVar32,2,0x20);
                uVar32 = FloatVectorMult(uVar34,CONCAT44(extraout_s1_07,param_1[0x1a]),2,0x20);
                uVar34 = FloatVectorMult(uVar35,uVar36,2,0x20);
                uVar33 = FloatVectorAdd(uVar30,uVar33,2);
                uVar31 = FloatVectorSub(uVar31,uVar32,2,0x20);
                uVar33 = FPToFixed(uVar33,0,0,3,0x20);
                uVar32 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
                uVar30 = FixedToFP(uVar33,0,0,0,0x20);
                uVar33 = FloatVectorAdd(uVar31,uVar32,2);
                uVar13 = UnityEngine.Vector2::_ctor(&uStack_b0,(int)uVar30,(int)uVar33,0);
                uVar25 = CONCAT44(extraout_s1_08,uVar13);
                *(undefined4 *)(iVar17 + 0x1c) = uStack_b0;
                *(undefined4 *)(iVar17 + 0x20) = uStack_ac;
                *(undefined1 *)(iVar17 + 100) = 1;
                if (*(char *)(iVar17 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar17 + 0x6c) = 1;
                }
                iVar10 = param_1[0xf];
                if (iVar10 == 0) goto LAB_000f1012;
                uVar31 = FixedToFP(CONCAT44(extraout_s3_06,*(undefined4 *)(iVar10 + 0x18)),0,0,0,
                                   0x20);
                uVar30 = FixedToFP(CONCAT44(extraout_s1_08,*(undefined4 *)(iVar10 + 0x14)),0,0,0,
                                   0x20);
                uVar33 = CONCAT44(extraout_s1_08,**(undefined4 **)(*(int *)puVar5 + 0x50));
                uStack_b4 = 0;
                uVar31 = FloatVectorMult(uVar33,uVar31,2,0x20);
                uStack_b8 = 0;
                uVar33 = FloatVectorMult(uVar30,uVar33,2,0x20);
                uVar33 = FloatVectorMult(uVar33,CONCAT44(extraout_s3_06,param_1[0x1a]),2,0x20);
                uVar30 = FloatVectorMult(CONCAT44(extraout_s3_06,param_1[0x1a]),uVar31,2,0x20);
                uVar23 = UnityEngine.Vector2::_ctor(&uStack_b8,(int)uVar33,(int)uVar30,0);
                uVar25 = (ulonglong)uVar23;
                *(undefined4 *)(iVar17 + 0x14) = uStack_b8;
                *(undefined4 *)(iVar17 + 0x18) = uStack_b4;
                *(undefined1 *)(iVar17 + 100) = 1;
                if (*(char *)(iVar17 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar17 + 0x6c) = 1;
                }
                iVar10 = param_1[0xf];
                if (iVar10 == 0) goto LAB_000f1012;
                uVar33 = FixedToFP(unaff_d10,0,0,0,0x20);
                *(undefined4 *)(iVar17 + 0x30) = *(undefined4 *)(iVar10 + 8);
                uVar31 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
                *(undefined1 *)(iVar17 + 0x6c) = 1;
                uVar32 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar10 + 0x14)),0,0,0,
                                   0x20);
                uStack_c8 = 0;
                uStack_c0 = 0;
                uVar30 = FixedToFP(CONCAT44(extraout_s7,*(undefined4 *)(iVar10 + 0x18)),0,0,0,0x20);
                uVar23 = UnityEngine.Rect::_ctor
                                   ((int)uVar30,&uStack_c8,(int)uVar31,(int)uVar33,(int)uVar32,
                                    (int)uVar30,0);
                *(undefined4 *)(iVar17 + 0x3c) = (undefined4)uStack_c8;
                *(undefined4 *)(iVar17 + 0x40) = uStack_c8._4_4_;
                *(undefined4 *)(iVar17 + 0x44) = (undefined4)uStack_c0;
                *(undefined4 *)(iVar17 + 0x48) = uStack_c0._4_4_;
                *(undefined1 *)(iVar17 + 0x6c) = 1;
                iVar10 = param_1[0x12];
                iVar22 = param_1[0x13];
                *(undefined8 *)(iVar17 + 0x58) = *(undefined8 *)(param_1 + 0x14);
                *(int *)(iVar17 + 0x50) = iVar10;
                *(int *)(iVar17 + 0x54) = iVar22;
                if (*(char *)((int)param_1 + 0x22) != '\0') {
                  uVar23 = UISpriteX::SetClip(iVar17,param_1[9],param_1[10],param_1[0xb],
                                              param_1[0xc]);
                }
                uVar25 = (ulonglong)uVar23;
                if (iVar7 == 0) goto LAB_000f1012;
                uVar33 = FloatVectorMult(CONCAT44(uVar12,uVar12),unaff_d11,2,0x20);
                func_0x00e97d5c(&iStack_68,0x1e,iVar7);
                (*(code *)*puStack_64)(iStack_68,iVar17);
                uVar33 = FloatVectorAdd(uVar33,CONCAT44(extraout_s1_06,param_1[0x11]),2);
                iStack_e0 = iStack_e0 + 1;
                uVar27 = FloatVectorAdd(uVar27,uVar33,2);
              }
              iVar8 = iVar20;
            }
            iVar8 = param_1[0x19];
            if (iVar8 == 1 || iVar8 == 3) {
              uVar28 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uRam000f1028);
              iStack_104 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x17,iVar26);
                iVar20 = (*(code *)*puStack_64)(iStack_68);
                uVar25 = (ulonglong)extraout_s0_22;
                if (iVar20 <= iVar8) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar26);
                uVar6 = (*(code *)*puStack_64)(iStack_68,iVar8);
                iVar20 = func_0x000e9ad4(uVar6,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_23;
                piVar19 = param_1;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                uVar6 = FrFont::GetTextWidth(param_1[0xf],iVar20,param_1[0x11]);
                uStack_78 = *(undefined8 *)*pauVar11;
                uStack_70 = *(undefined8 *)(param_1 + 6);
                uVar27 = FloatVectorMult(CONCAT44(uVar6,uVar6),
                                         CONCAT44(extraout_s1_10,param_1[0x1a]),2,0x20);
                uVar6 = UnityEngine.Rect::get_width(&uStack_78,0);
                uVar27 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar27,2,0x20);
                if (param_1[0x19] == 3) {
                  uStack_88 = SUB168(*pauVar11,0);
                  uStack_80 = SUB168(*pauVar11,8);
                  uVar6 = UnityEngine.Rect::get_height(&uStack_88,0);
                  uVar25 = CONCAT44(extraout_s1_11,extraout_s0_25);
                  if (param_1[0xf] == 0) goto LAB_000f1012;
                  uVar13 = *(undefined4 *)(param_1[0xf] + 0x18);
                  iVar10 = *(int *)puVar5;
                  uVar12 = extraout_s3_07;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar25 = (ulonglong)extraout_s1_12 << 0x20;
                    iVar10 = *(int *)puVar5;
                    uVar12 = extraout_s3_08;
                  }
                  uVar29 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(uVar12,**(undefined4 **)(iVar10 + 0x50)),
                                           2,0x20);
                  uStack_98 = *(undefined8 *)*pauVar11;
                  uStack_90 = *(undefined8 *)(param_1 + 6);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44((int)(uVar25 >> 0x20),param_1[0x1a]),2,
                                           0x20);
                  uVar12 = UnityEngine.Rect::get_height(&uStack_98,0);
                  uVar33 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar29,2,0x20);
                  uVar29 = FloatVectorMult(CONCAT44(uVar12,uVar12),uVar28,2,0x20);
                  uVar29 = FloatVectorAdd(uVar33,uVar29,2);
                  uVar29 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
                  uVar23 = extraout_s0_26;
                }
                else {
                  uVar29 = 0;
                  uVar23 = extraout_s0_24;
                }
                uVar25 = (ulonglong)uVar23;
                if (iVar20 == 0) goto LAB_000f1012;
                uVar27 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
                iVar10 = 0;
                while( true ) {
                  iVar17 = System.String::get_Length(iVar20,0);
                  uVar25 = (ulonglong)extraout_s0_27;
                  if (iVar17 <= iVar10) break;
                  piVar19 = param_1;
                  if (iVar7 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  iVar22 = iStack_104 + iVar10;
                  piVar18 = (int *)(*(code *)*puStack_64)(iStack_68,iVar22);
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  uVar6 = (*(code *)*puStack_64)(iStack_68,iVar22);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_28;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  piVar19 = *(int **)(iVar17 + 0x1c);
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  uVar6 = (*(code *)*puStack_64)(iStack_68,iVar22);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_29;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar30 = FloatVectorAdd(uVar27,CONCAT44(piVar19,piVar19),2);
                  uVar33 = FloatVectorSub(CONCAT44(extraout_s1_13,*(undefined4 *)(iVar17 + 0x20)),
                                          uVar29,2,0x20);
                  uStack_cc = 0;
                  uStack_d0 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_d0,(int)uVar30,(int)uVar33,0);
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_30;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar17 + 0x1c) = uStack_d0;
                  *(undefined4 *)(iVar17 + 0x20) = uStack_cc;
                  *(undefined1 *)(iVar17 + 100) = 1;
                  if (*(char *)(iVar17 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar17 + 0x6c) = 1;
                  }
                  iVar10 = iVar10 + 1;
                }
                iVar20 = System.String::get_Length(iVar20,0);
                iVar8 = iVar8 + 1;
                iStack_104 = iStack_104 + iVar20;
              }
            }
            else if (iVar8 == 2) {
              iStack_f0 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x17,iVar26);
                iVar20 = (*(code *)*puStack_64)(iStack_68);
                uVar25 = (ulonglong)extraout_s0_16;
                if (iVar20 <= iVar8) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar26);
                uVar6 = (*(code *)*puStack_64)(iStack_68,iVar8);
                iVar20 = func_0x000e9ad4(uVar6,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_17;
                piVar19 = param_1;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                uVar6 = FrFont::GetTextWidth(param_1[0xf],iVar20,param_1[0x11]);
                uStack_a8 = *(undefined8 *)*pauVar11;
                uStack_a0 = *(undefined8 *)(param_1 + 6);
                uVar28 = FloatVectorMult(CONCAT44(uVar6,uVar6),
                                         CONCAT44(extraout_s1_09,param_1[0x1a]),2,0x20);
                uVar6 = UnityEngine.Rect::get_width(&uStack_a8,0);
                if (iVar20 == 0) goto LAB_000f101e;
                uVar28 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar28,2,0x20);
                iVar10 = 0;
                while( true ) {
                  iVar17 = System.String::get_Length(iVar20,0);
                  uVar25 = (ulonglong)extraout_s0_18;
                  if (iVar17 <= iVar10) break;
                  piVar19 = param_1;
                  if (iVar7 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  iVar22 = iStack_f0 + iVar10;
                  piVar18 = (int *)(*(code *)*puStack_64)(iStack_68,iVar22);
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  uVar6 = (*(code *)*puStack_64)(iStack_68,iVar22);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_19;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  piVar19 = *(int **)(iVar17 + 0x1c);
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  uVar6 = (*(code *)*puStack_64)(iStack_68,iVar22);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_20;
                  if (iVar17 == 0) goto LAB_000f1012;
                  uVar27 = FloatVectorAdd(uVar28,CONCAT44(piVar19,piVar19),2);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uStack_d4 = 0;
                  uStack_d8 = 0;
                  UnityEngine.Vector2::_ctor
                            (&uStack_d8,(int)uVar27,*(undefined4 *)(iVar17 + 0x20),0);
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_21;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar17 + 0x1c) = uStack_d8;
                  *(undefined4 *)(iVar17 + 0x20) = uStack_d4;
                  *(undefined1 *)(iVar17 + 100) = 1;
                  if (*(char *)(iVar17 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar17 + 0x6c) = 1;
                  }
                  iVar10 = iVar10 + 1;
                }
                iVar20 = System.String::get_Length(iVar20,0);
                iVar8 = iVar8 + 1;
                iStack_f0 = iStack_f0 + iVar20;
              }
            }
            piVar19 = param_1;
            if (iVar7 != 0) {
              func_0x00e97d5c(&iStack_68,0x17,iVar7);
              uVar6 = (*(code *)*puStack_64)(iStack_68);
              uVar12 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar12);
              iVar26 = func_0x00e860a0(uVar12,uVar6);
              param_1[0xd] = iVar26;
              puVar5 = PTR_DAT_0127d8b0;
              iVar26 = 4;
              do {
                func_0x00e97d5c(&iStack_68,0x17,iVar7);
                iVar8 = (*(code *)*puStack_64)(iStack_68);
                uVar23 = iVar26 - 4;
                if (iVar8 <= (int)uVar23) {
                  return iVar8;
                }
                piVar19 = (int *)param_1[0xd];
                puVar16 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar5);
                UISpriteSet::_ctor();
                if (piVar19 == (int *)0x0) {
LAB_000f0ff8:
                  iVar7 = func_0x00e899f0();
                  return iVar7;
                }
                if ((uint)piVar19[3] <= uVar23) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar16 != (undefined4 *)0x0) &&
                   (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar19 + 0x18),*puVar16), iVar8 == 0))
                goto LAB_000f1016;
                piVar19[iVar26] = (int)puVar16;
                iVar8 = param_1[0xd];
                if (iVar8 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar8 + 0xc) <= uVar23) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar8 = *(int *)(iVar8 + iVar26 * 4);
                if (iVar8 == 0) goto LAB_000f0ff8;
                iVar8 = *(int *)(iVar8 + 8);
                func_0x00e97d5c(&iStack_68,0x15,iVar7);
                uVar6 = (*(code *)*puStack_64)(iStack_68,uVar23);
                if (iVar8 == 0) goto LAB_000f0ff8;
                uVar6 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                func_0x00e97d5c(&iStack_68,0x1e,iVar8);
                (*(code *)*puStack_64)(iStack_68,uVar6);
                iVar26 = iVar26 + 1;
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_000f1012:
  func_0x00e899f0((int)uVar25);
  param_1 = piVar19;
LAB_000f1016:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_000f101e:
  func_0x00e899f0();
LAB_000f1022:
  func_0x00e899f0();
  return *param_1;
}



// UnityEngine_Rect_o FrUIText__get_Rect (FrUIText_o* __this, const MethodInfo* method);
// RVA 0xeba94

void FrUIText::get_Rect(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  *param_1 = *(undefined8 *)(param_2 + 0x10);
  param_1[1] = uVar1;
  return;
}



// void FrUIText__Finalize (FrUIText_o* __this, const MethodInfo* method);
// RVA 0xec1ec

void FrUIText::Finalize(void)

{
  return;
}



// void FrUIText__set_Font (FrUIText_o* __this, FrFont_o* value, const MethodInfo* method);
// RVA 0xec1f4

void FrUIText::set_Font(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  return;
}



// FrFont_o* FrUIText__get_Font (FrUIText_o* __this, const MethodInfo* method);
// RVA 0xec1f8

undefined4 FrUIText::get_Font(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3c);
}



// void FrUIText__UpdateText (FrUIText_o* __this, const MethodInfo* method);
// RVA 0xec208

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FrUIText::UpdateText(int *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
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
  uint extraout_s0;
  uint uVar23;
  undefined4 extraout_s0_00;
  uint extraout_s0_01;
  uint extraout_s0_02;
  uint uVar24;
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
  ulonglong uVar25;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  uint extraout_s1_12;
  undefined4 extraout_s1_13;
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
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s7;
  int iVar26;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar27;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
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
  
  uVar12 = (undefined4)((ulonglong)in_d1 >> 0x20);
  uVar6 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (cRam0141cd48 == '\0') {
    uVar6 = func_0x00e8e7f8(0x14d);
    *(undefined4 *)PTR_DAT_0127d81c = uVar6;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    uVar6 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar6;
    uVar6 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x8c);
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar6;
    uVar6 = extraout_s1;
    uVar12 = extraout_s3;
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
  param_1[0xd] = 0;
  iVar7 = *(int *)puVar5;
  iVar26 = param_1[0x10];
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar5;
    uVar6 = extraout_s1_00;
    uVar12 = extraout_s3_00;
  }
  uVar28 = FloatVectorMult(CONCAT44(uVar12,**(undefined4 **)(iVar7 + 0x50)),
                           CONCAT44(uVar6,param_1[0x1a]),2,0x20);
  uVar28 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),iVar26),uVar28,2,0x20);
  param_1[0x10] = (int)uVar28;
  iVar7 = 0;
  if (param_1[0xf] != 0) {
    iVar7 = param_1[0xe];
  }
  if (param_1[0xf] == 0 || iVar7 == 0) {
    return iVar7;
  }
  iVar7 = System.String::get_Length(iVar7,0);
  puVar2 = PTR_DAT_0127c98c;
  if (iVar7 < 1) {
    return iVar7;
  }
  iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(iVar7,0);
  iVar26 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.ArrayList::_ctor(iVar26,0);
  puVar3 = PTR_DAT_0127c63c;
  iVar20 = param_1[0xe];
  uVar6 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar6);
  iVar8 = func_0x00e860a0(uVar6,1);
  uVar25 = (ulonglong)extraout_s0;
  piVar19 = param_1;
  if (iVar8 != 0) {
    if (*(int *)(iVar8 + 0xc) == 0) {
      func_0x00e89b48();
      uVar23 = func_0x00e89944();
      uVar25 = (ulonglong)uVar23;
    }
    *(undefined2 *)(iVar8 + 0x10) = 10;
    if (iVar20 != 0) {
      iVar8 = System.String::Split(iVar20,iVar8,0);
      puVar4 = PTR_DAT_0127c930;
      puVar1 = PTR_DAT_0127c380;
      uVar25 = CONCAT44(extraout_s1_01,extraout_s0_00);
      uVar6 = extraout_s3_01;
      if ((char)param_1[0x16] == '\0') {
        if (iVar8 == 0) goto LAB_000f1012;
        for (uVar23 = 0; (int)uVar23 < (int)*(uint *)(iVar8 + 0xc); uVar23 = uVar23 + 1) {
          if (*(uint *)(iVar8 + 0xc) <= uVar23) {
            func_0x00e89b48();
            uVar24 = func_0x00e89944();
            uVar25 = (ulonglong)uVar24;
          }
          piVar19 = &iStack_68;
          if (iVar26 == 0) goto LAB_000f1012;
          uVar6 = *(undefined4 *)(iVar8 + 0x10 + uVar23 * 4);
          func_0x00e97d5c(&iStack_68,0x1e,iVar26);
          uVar6 = (*(code *)*puStack_64)(iStack_68,uVar6);
          uVar25 = CONCAT44(extraout_s1_05,uVar6);
          uVar6 = extraout_s3_04;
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
          uVar6 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar6);
          iVar20 = func_0x00e860a0(uVar6,1);
          uVar25 = (ulonglong)extraout_s0_01;
          piVar19 = piVar18;
          if (iVar20 == 0) goto LAB_000f1012;
          if (*(int *)(iVar20 + 0xc) == 0) {
            func_0x00e89b48();
            uVar23 = func_0x00e89944();
            uVar25 = (ulonglong)uVar23;
          }
          *(undefined2 *)(iVar20 + 0x10) = 0x20;
          iVar10 = *(int *)(iVar8 + 0x10 + (int)piVar18 * 4);
          if (iVar10 == 0) goto LAB_000f1012;
          iVar20 = System.String::Split(iVar10,iVar20,0);
          uVar25 = (ulonglong)extraout_s0_02;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uVar23 = func_0x00e97f1c();
            uVar25 = (ulonglong)uVar23;
          }
          if (iVar20 == 0) goto LAB_000f1012;
          iVar17 = iVar20 + 0x10;
          uVar23 = 0;
          uVar28 = 0;
          iVar10 = **(int **)(*(int *)puVar1 + 0x50);
          while ((int)uVar23 < (int)*(uint *)(iVar20 + 0xc)) {
            iVar22 = param_1[0xf];
            if (*(uint *)(iVar20 + 0xc) <= uVar23) {
              func_0x00e89b48();
              uVar24 = func_0x00e89944();
              uVar25 = (ulonglong)uVar24;
            }
            if (iVar22 == 0) goto LAB_000f1012;
            uVar6 = FrFont::GetTextWidth(iVar22,*(undefined4 *)(iVar17 + uVar23 * 4),param_1[0x11]);
            uVar27 = FloatVectorMult(CONCAT44(uVar6,uVar6),CONCAT44(extraout_s3_02,param_1[0x1a]),2,
                                     0x20);
            uVar25 = FloatVectorMult(CONCAT44(extraout_s1_03,param_1[0x18]),unaff_d11,2,0x20);
            uVar28 = FloatVectorAdd(uVar28,uVar27,2);
            if ((float)uVar28 <= (float)uVar25) {
              if (*(uint *)(iVar20 + 0xc) <= uVar23) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar6 = System.String::Concat(0,iVar10,*(undefined4 *)(iVar17 + uVar23 * 4),0);
            }
            else {
              piVar19 = param_1;
              if (iVar10 == 0) goto LAB_000f1012;
              uVar6 = System.String::Trim(iVar10,0);
              iVar10 = *(int *)puVar1;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)puVar1;
              }
              iVar10 = System.String::op_Inequality(0,**(undefined4 **)(iVar10 + 0x50),uVar6,0);
              uVar25 = (ulonglong)extraout_s0_03;
              if (iVar10 == 1) {
                if (piVar9 == (int *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&iStack_68,0x1e,piVar9);
                (*(code *)*puStack_64)(iStack_68,uVar6);
              }
              if (*(uint *)(iVar20 + 0xc) <= uVar23) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar6 = *(undefined4 *)(iVar17 + uVar23 * 4);
              uVar28 = uVar27;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar10 = System.String::Concat(0,uVar6,*(undefined4 *)puVar4,0);
            uVar25 = (ulonglong)extraout_s0_04;
            piVar19 = param_1;
            if (param_1[0xf] == 0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),param_1[0x11]);
            uVar6 = FrFont::GetTextWidth(param_1[0xf],*(undefined4 *)puVar4);
            uVar25 = CONCAT44(extraout_s1_02,param_1[0x1a]);
            uVar27 = FloatVectorAdd(uVar28,unaff_d9,2);
            uVar23 = uVar23 + 1;
            uVar28 = FloatVectorMult(CONCAT44(uVar6,uVar6),uVar25,2,0x20);
            uVar28 = FloatVectorAdd(uVar27,uVar28,2);
          }
          if (iVar10 == 0) goto LAB_000f1012;
          uVar6 = System.String::Trim(iVar10,0);
          iVar20 = *(int *)puVar1;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)puVar1;
          }
          iVar20 = System.String::op_Inequality(0,**(undefined4 **)(iVar20 + 0x50),uVar6,0);
          uVar25 = (ulonglong)extraout_s0_05;
          piVar19 = piVar9;
          if (iVar20 == 1) {
            if (piVar9 == (int *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_68,0x1e,piVar9);
            (*(code *)*puStack_64)(iStack_68,uVar6);
          }
          else if (piVar9 == (int *)0x0) goto LAB_000f1012;
          iVar20 = 0;
          while( true ) {
            func_0x00e97d5c(&iStack_68,0x17,piVar9);
            iVar10 = (*(code *)*puStack_64)(iStack_68);
            uVar25 = CONCAT44(extraout_s1_04,extraout_s0_06);
            if (iVar10 <= iVar20) break;
            func_0x00e97d5c(&iStack_68,0x15,piVar9);
            uVar6 = (*(code *)*puStack_64)(iStack_68,iVar20);
            uVar25 = (ulonglong)extraout_s0_07;
            if (iVar26 == 0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_68,0x1e,iVar26);
            (*(code *)*puStack_64)(iStack_68,uVar6);
            iVar20 = iVar20 + 1;
          }
          uVar6 = extraout_s3_03;
        }
      }
      piVar19 = param_1;
      if (param_1[0xf] != 0) {
        uVar28 = FixedToFP(CONCAT44(uVar6,*(undefined4 *)(param_1[0xf] + 0x18)),0,0,0,0x20);
        uVar25 = CONCAT44((int)(uVar25 >> 0x20),param_1[0x10]);
        if (iVar26 != 0) {
          uVar28 = FloatVectorAdd(uVar28,uVar25,2);
          func_0x00e97d5c(&iStack_68,0x17,iVar26);
          uVar6 = (*(code *)*puStack_64)(iStack_68);
          uVar27 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
          uVar25 = FloatVectorMult(uVar28,uVar27,2,0x20);
          param_1[0x17] = (int)uVar25;
          iVar8 = param_1[0xf];
          if (iVar8 != 0) {
            uVar6 = ___divsi3(*(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar8 + 0x14));
            puVar3 = PTR_DAT_0127d8b4;
            puVar2 = PTR_DAT_0127c380;
            pauVar11 = (undefined1 (*) [16])(param_1 + 4);
            iVar8 = 0;
            while( true ) {
              func_0x00e97d5c(&iStack_68,0x17,iVar26);
              iVar20 = (*(code *)*puStack_64)(iStack_68);
              uVar25 = (ulonglong)extraout_s0_08;
              if (iVar20 <= iVar8) break;
              iVar20 = iVar8 + 1;
              uVar27 = 0;
              uVar29 = FixedToFP(CONCAT44(iVar20,iVar20),0,0,0,0x20);
              iStack_e0 = 0;
              uVar29 = FloatVectorMult(uVar28,uVar29,2,0x20);
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x15,iVar26);
                uVar12 = (*(code *)*puStack_64)(iStack_68,iVar8);
                iVar10 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_09;
                if (iVar10 == 0) goto LAB_000f1012;
                uVar12 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                iVar10 = System.String::get_Length(uVar12,0);
                if (iVar10 <= iStack_e0) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar26);
                uVar12 = (*(code *)*puStack_64)(iStack_68,iVar8);
                iVar10 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_10;
                if (iVar10 == 0) goto LAB_000f1012;
                uVar12 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar2);
                iVar10 = System.String::get_Chars(uVar12,iStack_e0,0);
                uVar25 = (ulonglong)extraout_s0_11;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                uVar12 = FrFont::getCharWidth(param_1[0xf],iVar10);
                uVar25 = (ulonglong)extraout_s0_12;
                iVar17 = param_1[0xf];
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),param_1[0x1a]);
                if (iVar17 == 0) goto LAB_000f1012;
                iVar21 = *(int *)(iVar17 + 0x14);
                iVar22 = *(int *)(iVar17 + 0x18);
                iVar17 = func_0x00e919f4(*(undefined4 *)puVar3);
                UISpriteX::_ctor();
                iVar10 = ___divmodsi4(iVar10 + -0x20,uVar6,&iStack_dc);
                uVar25 = (ulonglong)extraout_s0_13;
                iVar22 = iVar22 * iVar10;
                iVar21 = iVar21 * iStack_dc;
                unaff_d10 = CONCAT44(iVar22,iVar22);
                if (iVar17 == 0) goto LAB_000f1012;
                *(undefined1 *)(iVar17 + 0x38) = 0;
                *(undefined1 *)(iVar17 + 0x24) = 1;
                uVar13 = UnityEngine.Rect::get_x(pauVar11,0);
                uVar25 = (ulonglong)extraout_s0_14;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                iVar22 = *(int *)(param_1[0xf] + 0x14);
                iVar10 = *(int *)puVar5;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *(int *)puVar5;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),param_1[0x1a]);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar10 + 0x50));
                uVar14 = UnityEngine.Rect::get_y(pauVar11,0);
                uVar15 = UnityEngine.Rect::get_height(pauVar11,0);
                uVar25 = CONCAT44(extraout_s1_07,extraout_s0_15);
                if (param_1[0xf] == 0) goto LAB_000f1012;
                iVar22 = iVar22 / 2;
                uVar32 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
                uVar36 = FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(param_1[0xf] + 0x18)),0,0,0,
                                   0x20);
                uVar30 = FloatVectorAdd(uVar27,CONCAT44(uVar13,uVar13),2);
                uVar33 = CONCAT44(extraout_s3_05,**(undefined4 **)(*(int *)puVar5 + 0x50));
                uVar31 = FloatVectorAdd(CONCAT44(uVar14,uVar14),CONCAT44(uVar15,uVar15),2);
                uVar32 = FloatVectorMult(unaff_d12,uVar32,2,0x20);
                uStack_ac = 0;
                uVar34 = FloatVectorMult(uVar29,uVar33,2,0x20);
                uStack_b0 = 0;
                uVar35 = FloatVectorMult(uVar33,CONCAT44(extraout_s1_07,param_1[0x1a]),2,0x20);
                uVar33 = FloatVectorMult(unaff_d9,uVar32,2,0x20);
                uVar32 = FloatVectorMult(uVar34,CONCAT44(extraout_s1_07,param_1[0x1a]),2,0x20);
                uVar34 = FloatVectorMult(uVar35,uVar36,2,0x20);
                uVar33 = FloatVectorAdd(uVar30,uVar33,2);
                uVar31 = FloatVectorSub(uVar31,uVar32,2,0x20);
                uVar33 = FPToFixed(uVar33,0,0,3,0x20);
                uVar32 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
                uVar30 = FixedToFP(uVar33,0,0,0,0x20);
                uVar33 = FloatVectorAdd(uVar31,uVar32,2);
                uVar13 = UnityEngine.Vector2::_ctor(&uStack_b0,(int)uVar30,(int)uVar33,0);
                uVar25 = CONCAT44(extraout_s1_08,uVar13);
                *(undefined4 *)(iVar17 + 0x1c) = uStack_b0;
                *(undefined4 *)(iVar17 + 0x20) = uStack_ac;
                *(undefined1 *)(iVar17 + 100) = 1;
                if (*(char *)(iVar17 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar17 + 0x6c) = 1;
                }
                iVar10 = param_1[0xf];
                if (iVar10 == 0) goto LAB_000f1012;
                uVar31 = FixedToFP(CONCAT44(extraout_s3_06,*(undefined4 *)(iVar10 + 0x18)),0,0,0,
                                   0x20);
                uVar30 = FixedToFP(CONCAT44(extraout_s1_08,*(undefined4 *)(iVar10 + 0x14)),0,0,0,
                                   0x20);
                uVar33 = CONCAT44(extraout_s1_08,**(undefined4 **)(*(int *)puVar5 + 0x50));
                uStack_b4 = 0;
                uVar31 = FloatVectorMult(uVar33,uVar31,2,0x20);
                uStack_b8 = 0;
                uVar33 = FloatVectorMult(uVar30,uVar33,2,0x20);
                uVar33 = FloatVectorMult(uVar33,CONCAT44(extraout_s3_06,param_1[0x1a]),2,0x20);
                uVar30 = FloatVectorMult(CONCAT44(extraout_s3_06,param_1[0x1a]),uVar31,2,0x20);
                uVar23 = UnityEngine.Vector2::_ctor(&uStack_b8,(int)uVar33,(int)uVar30,0);
                uVar25 = (ulonglong)uVar23;
                *(undefined4 *)(iVar17 + 0x14) = uStack_b8;
                *(undefined4 *)(iVar17 + 0x18) = uStack_b4;
                *(undefined1 *)(iVar17 + 100) = 1;
                if (*(char *)(iVar17 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar17 + 0x6c) = 1;
                }
                iVar10 = param_1[0xf];
                if (iVar10 == 0) goto LAB_000f1012;
                uVar33 = FixedToFP(unaff_d10,0,0,0,0x20);
                *(undefined4 *)(iVar17 + 0x30) = *(undefined4 *)(iVar10 + 8);
                uVar31 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
                *(undefined1 *)(iVar17 + 0x6c) = 1;
                uVar32 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar10 + 0x14)),0,0,0,
                                   0x20);
                uStack_c8 = 0;
                uStack_c0 = 0;
                uVar30 = FixedToFP(CONCAT44(extraout_s7,*(undefined4 *)(iVar10 + 0x18)),0,0,0,0x20);
                uVar23 = UnityEngine.Rect::_ctor
                                   ((int)uVar30,&uStack_c8,(int)uVar31,(int)uVar33,(int)uVar32,
                                    (int)uVar30,0);
                *(undefined4 *)(iVar17 + 0x3c) = (undefined4)uStack_c8;
                *(undefined4 *)(iVar17 + 0x40) = uStack_c8._4_4_;
                *(undefined4 *)(iVar17 + 0x44) = (undefined4)uStack_c0;
                *(undefined4 *)(iVar17 + 0x48) = uStack_c0._4_4_;
                *(undefined1 *)(iVar17 + 0x6c) = 1;
                iVar10 = param_1[0x12];
                iVar22 = param_1[0x13];
                *(undefined8 *)(iVar17 + 0x58) = *(undefined8 *)(param_1 + 0x14);
                *(int *)(iVar17 + 0x50) = iVar10;
                *(int *)(iVar17 + 0x54) = iVar22;
                if (*(char *)((int)param_1 + 0x22) != '\0') {
                  uVar23 = UISpriteX::SetClip(iVar17,param_1[9],param_1[10],param_1[0xb],
                                              param_1[0xc]);
                }
                uVar25 = (ulonglong)uVar23;
                if (iVar7 == 0) goto LAB_000f1012;
                uVar33 = FloatVectorMult(CONCAT44(uVar12,uVar12),unaff_d11,2,0x20);
                func_0x00e97d5c(&iStack_68,0x1e,iVar7);
                (*(code *)*puStack_64)(iStack_68,iVar17);
                uVar33 = FloatVectorAdd(uVar33,CONCAT44(extraout_s1_06,param_1[0x11]),2);
                iStack_e0 = iStack_e0 + 1;
                uVar27 = FloatVectorAdd(uVar27,uVar33,2);
              }
              iVar8 = iVar20;
            }
            iVar8 = param_1[0x19];
            if (iVar8 == 1 || iVar8 == 3) {
              uVar28 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uRam000f1028);
              iStack_104 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x17,iVar26);
                iVar20 = (*(code *)*puStack_64)(iStack_68);
                uVar25 = (ulonglong)extraout_s0_22;
                if (iVar20 <= iVar8) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar26);
                uVar6 = (*(code *)*puStack_64)(iStack_68,iVar8);
                iVar20 = func_0x000e9ad4(uVar6,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_23;
                piVar19 = param_1;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                uVar6 = FrFont::GetTextWidth(param_1[0xf],iVar20,param_1[0x11]);
                uStack_78 = *(undefined8 *)*pauVar11;
                uStack_70 = *(undefined8 *)(param_1 + 6);
                uVar27 = FloatVectorMult(CONCAT44(uVar6,uVar6),
                                         CONCAT44(extraout_s1_10,param_1[0x1a]),2,0x20);
                uVar6 = UnityEngine.Rect::get_width(&uStack_78,0);
                uVar27 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar27,2,0x20);
                if (param_1[0x19] == 3) {
                  uStack_88 = SUB168(*pauVar11,0);
                  uStack_80 = SUB168(*pauVar11,8);
                  uVar6 = UnityEngine.Rect::get_height(&uStack_88,0);
                  uVar25 = CONCAT44(extraout_s1_11,extraout_s0_25);
                  if (param_1[0xf] == 0) goto LAB_000f1012;
                  uVar13 = *(undefined4 *)(param_1[0xf] + 0x18);
                  iVar10 = *(int *)puVar5;
                  uVar12 = extraout_s3_07;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar25 = (ulonglong)extraout_s1_12 << 0x20;
                    iVar10 = *(int *)puVar5;
                    uVar12 = extraout_s3_08;
                  }
                  uVar29 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(uVar12,**(undefined4 **)(iVar10 + 0x50)),
                                           2,0x20);
                  uStack_98 = *(undefined8 *)*pauVar11;
                  uStack_90 = *(undefined8 *)(param_1 + 6);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44((int)(uVar25 >> 0x20),param_1[0x1a]),2,
                                           0x20);
                  uVar12 = UnityEngine.Rect::get_height(&uStack_98,0);
                  uVar33 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar29,2,0x20);
                  uVar29 = FloatVectorMult(CONCAT44(uVar12,uVar12),uVar28,2,0x20);
                  uVar29 = FloatVectorAdd(uVar33,uVar29,2);
                  uVar29 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
                  uVar23 = extraout_s0_26;
                }
                else {
                  uVar29 = 0;
                  uVar23 = extraout_s0_24;
                }
                uVar25 = (ulonglong)uVar23;
                if (iVar20 == 0) goto LAB_000f1012;
                uVar27 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
                iVar10 = 0;
                while( true ) {
                  iVar17 = System.String::get_Length(iVar20,0);
                  uVar25 = (ulonglong)extraout_s0_27;
                  if (iVar17 <= iVar10) break;
                  piVar19 = param_1;
                  if (iVar7 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  iVar22 = iStack_104 + iVar10;
                  piVar18 = (int *)(*(code *)*puStack_64)(iStack_68,iVar22);
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  uVar6 = (*(code *)*puStack_64)(iStack_68,iVar22);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_28;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  piVar19 = *(int **)(iVar17 + 0x1c);
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  uVar6 = (*(code *)*puStack_64)(iStack_68,iVar22);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_29;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar30 = FloatVectorAdd(uVar27,CONCAT44(piVar19,piVar19),2);
                  uVar33 = FloatVectorSub(CONCAT44(extraout_s1_13,*(undefined4 *)(iVar17 + 0x20)),
                                          uVar29,2,0x20);
                  uStack_cc = 0;
                  uStack_d0 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_d0,(int)uVar30,(int)uVar33,0);
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_30;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar17 + 0x1c) = uStack_d0;
                  *(undefined4 *)(iVar17 + 0x20) = uStack_cc;
                  *(undefined1 *)(iVar17 + 100) = 1;
                  if (*(char *)(iVar17 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar17 + 0x6c) = 1;
                  }
                  iVar10 = iVar10 + 1;
                }
                iVar20 = System.String::get_Length(iVar20,0);
                iVar8 = iVar8 + 1;
                iStack_104 = iStack_104 + iVar20;
              }
            }
            else if (iVar8 == 2) {
              iStack_f0 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x17,iVar26);
                iVar20 = (*(code *)*puStack_64)(iStack_68);
                uVar25 = (ulonglong)extraout_s0_16;
                if (iVar20 <= iVar8) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar26);
                uVar6 = (*(code *)*puStack_64)(iStack_68,iVar8);
                iVar20 = func_0x000e9ad4(uVar6,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_17;
                piVar19 = param_1;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                uVar6 = FrFont::GetTextWidth(param_1[0xf],iVar20,param_1[0x11]);
                uStack_a8 = *(undefined8 *)*pauVar11;
                uStack_a0 = *(undefined8 *)(param_1 + 6);
                uVar28 = FloatVectorMult(CONCAT44(uVar6,uVar6),
                                         CONCAT44(extraout_s1_09,param_1[0x1a]),2,0x20);
                uVar6 = UnityEngine.Rect::get_width(&uStack_a8,0);
                if (iVar20 == 0) goto LAB_000f101e;
                uVar28 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar28,2,0x20);
                iVar10 = 0;
                while( true ) {
                  iVar17 = System.String::get_Length(iVar20,0);
                  uVar25 = (ulonglong)extraout_s0_18;
                  if (iVar17 <= iVar10) break;
                  piVar19 = param_1;
                  if (iVar7 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  iVar22 = iStack_f0 + iVar10;
                  piVar18 = (int *)(*(code *)*puStack_64)(iStack_68,iVar22);
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  uVar6 = (*(code *)*puStack_64)(iStack_68,iVar22);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_19;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  piVar19 = *(int **)(iVar17 + 0x1c);
                  func_0x00e97d5c(&iStack_68,0x15,iVar7);
                  uVar6 = (*(code *)*puStack_64)(iStack_68,iVar22);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_20;
                  if (iVar17 == 0) goto LAB_000f1012;
                  uVar27 = FloatVectorAdd(uVar28,CONCAT44(piVar19,piVar19),2);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uStack_d4 = 0;
                  uStack_d8 = 0;
                  UnityEngine.Vector2::_ctor
                            (&uStack_d8,(int)uVar27,*(undefined4 *)(iVar17 + 0x20),0);
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_21;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar17 + 0x1c) = uStack_d8;
                  *(undefined4 *)(iVar17 + 0x20) = uStack_d4;
                  *(undefined1 *)(iVar17 + 100) = 1;
                  if (*(char *)(iVar17 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar17 + 0x6c) = 1;
                  }
                  iVar10 = iVar10 + 1;
                }
                iVar20 = System.String::get_Length(iVar20,0);
                iVar8 = iVar8 + 1;
                iStack_f0 = iStack_f0 + iVar20;
              }
            }
            piVar19 = param_1;
            if (iVar7 != 0) {
              func_0x00e97d5c(&iStack_68,0x17,iVar7);
              uVar6 = (*(code *)*puStack_64)(iStack_68);
              uVar12 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar12);
              iVar26 = func_0x00e860a0(uVar12,uVar6);
              param_1[0xd] = iVar26;
              puVar5 = PTR_DAT_0127d8b0;
              iVar26 = 4;
              do {
                func_0x00e97d5c(&iStack_68,0x17,iVar7);
                iVar8 = (*(code *)*puStack_64)(iStack_68);
                uVar23 = iVar26 - 4;
                if (iVar8 <= (int)uVar23) {
                  return iVar8;
                }
                piVar19 = (int *)param_1[0xd];
                puVar16 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar5);
                UISpriteSet::_ctor();
                if (piVar19 == (int *)0x0) {
LAB_000f0ff8:
                  iVar7 = func_0x00e899f0();
                  return iVar7;
                }
                if ((uint)piVar19[3] <= uVar23) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar16 != (undefined4 *)0x0) &&
                   (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar19 + 0x18),*puVar16), iVar8 == 0))
                goto LAB_000f1016;
                piVar19[iVar26] = (int)puVar16;
                iVar8 = param_1[0xd];
                if (iVar8 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar8 + 0xc) <= uVar23) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar8 = *(int *)(iVar8 + iVar26 * 4);
                if (iVar8 == 0) goto LAB_000f0ff8;
                iVar8 = *(int *)(iVar8 + 8);
                func_0x00e97d5c(&iStack_68,0x15,iVar7);
                uVar6 = (*(code *)*puStack_64)(iStack_68,uVar23);
                if (iVar8 == 0) goto LAB_000f0ff8;
                uVar6 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                func_0x00e97d5c(&iStack_68,0x1e,iVar8);
                (*(code *)*puStack_64)(iStack_68,uVar6);
                iVar26 = iVar26 + 1;
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_000f1012:
  func_0x00e899f0((int)uVar25);
  param_1 = piVar19;
LAB_000f1016:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_000f101e:
  func_0x00e899f0();
LAB_000f1022:
  func_0x00e899f0();
  return *param_1;
}



// void FrUIText__Set (FrUIText_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0xed02c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FrUIText::Set(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined1 (*pauVar10) [16];
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint extraout_s0;
  uint uVar23;
  undefined4 extraout_s0_00;
  uint extraout_s0_01;
  uint extraout_s0_02;
  uint uVar24;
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
  ulonglong uVar25;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  uint extraout_s1_12;
  undefined4 extraout_s1_13;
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
  int iVar26;
  undefined8 unaff_d8;
  undefined8 uVar27;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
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
  
  if (cRam0141cd38 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127db44;
  }
  else {
    iVar16 = func_0x00e8e7f8(0x14e);
    *(int *)PTR_DAT_0127db44 = iVar16;
    cRam0141cd38 = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar16 = mgrFont::Instance();
  if (iVar16 == 0) {
    iVar16 = func_0x00e899f0();
  }
  iVar16 = mgrFont::getFont(iVar16,param_2);
  param_1[0xf] = iVar16;
  param_1[0x12] = param_4;
  param_1[0x13] = param_5;
  param_1[0x14] = param_6;
  param_1[0x15] = param_7;
  param_1[0xe] = param_3;
  uVar6 = extraout_s1_14;
  uVar11 = extraout_s3_09;
  if (cRam0141cd48 == '\0') {
    uVar6 = func_0x00e8e7f8(0x14d);
    *(undefined4 *)PTR_DAT_0127d81c = uVar6;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    uVar6 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar6;
    uVar6 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x8c);
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar6;
    uVar6 = extraout_s1;
    uVar11 = extraout_s3;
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
  param_1[0xd] = 0;
  iVar16 = *(int *)puVar5;
  iVar26 = param_1[0x10];
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar16 = *(int *)puVar5;
    uVar6 = extraout_s1_00;
    uVar11 = extraout_s3_00;
  }
  uVar28 = FloatVectorMult(CONCAT44(uVar11,**(undefined4 **)(iVar16 + 0x50)),
                           CONCAT44(uVar6,param_1[0x1a]),2,0x20);
  uVar28 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),iVar26),uVar28,2,0x20);
  param_1[0x10] = (int)uVar28;
  iVar16 = 0;
  if (param_1[0xf] != 0) {
    iVar16 = param_1[0xe];
  }
  if (param_1[0xf] == 0 || iVar16 == 0) {
    return iVar16;
  }
  iVar16 = System.String::get_Length(iVar16,0);
  puVar2 = PTR_DAT_0127c98c;
  if (iVar16 < 1) {
    return iVar16;
  }
  iVar16 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(iVar16,0);
  iVar26 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.ArrayList::_ctor(iVar26,0);
  puVar3 = PTR_DAT_0127c63c;
  iVar20 = param_1[0xe];
  uVar6 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar6);
  iVar7 = func_0x00e860a0(uVar6,1);
  uVar25 = (ulonglong)extraout_s0;
  piVar19 = param_1;
  if (iVar7 != 0) {
    if (*(int *)(iVar7 + 0xc) == 0) {
      func_0x00e89b48();
      uVar23 = func_0x00e89944();
      uVar25 = (ulonglong)uVar23;
    }
    *(undefined2 *)(iVar7 + 0x10) = 10;
    if (iVar20 != 0) {
      iVar7 = System.String::Split(iVar20,iVar7,0);
      puVar4 = PTR_DAT_0127c930;
      puVar1 = PTR_DAT_0127c380;
      uVar25 = CONCAT44(extraout_s1_01,extraout_s0_00);
      uVar6 = extraout_s3_01;
      if ((char)param_1[0x16] == '\0') {
        if (iVar7 == 0) goto LAB_000f1012;
        for (uVar23 = 0; (int)uVar23 < (int)*(uint *)(iVar7 + 0xc); uVar23 = uVar23 + 1) {
          if (*(uint *)(iVar7 + 0xc) <= uVar23) {
            func_0x00e89b48();
            uVar24 = func_0x00e89944();
            uVar25 = (ulonglong)uVar24;
          }
          piVar19 = &iStack_68;
          if (iVar26 == 0) goto LAB_000f1012;
          uVar6 = *(undefined4 *)(iVar7 + 0x10 + uVar23 * 4);
          func_0x00e97d5c(&iStack_68,0x1e,iVar26);
          uVar6 = (*(code *)*puStack_64)(iStack_68,uVar6);
          uVar25 = CONCAT44(extraout_s1_05,uVar6);
          uVar6 = extraout_s3_04;
        }
      }
      else {
        if (iVar7 == 0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_000f0740);
        for (piVar18 = (int *)0x0; (int)piVar18 < *(int *)(iVar7 + 0xc);
            piVar18 = (int *)((int)piVar18 + 1)) {
          piVar8 = (int *)func_0x00e919f4(*(undefined4 *)puVar2);
          System.Collections.ArrayList::_ctor(piVar8,0);
          if (*(int **)(iVar7 + 0xc) <= piVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar6 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar6);
          iVar20 = func_0x00e860a0(uVar6,1);
          uVar25 = (ulonglong)extraout_s0_01;
          piVar19 = piVar18;
          if (iVar20 == 0) goto LAB_000f1012;
          if (*(int *)(iVar20 + 0xc) == 0) {
            func_0x00e89b48();
            uVar23 = func_0x00e89944();
            uVar25 = (ulonglong)uVar23;
          }
          *(undefined2 *)(iVar20 + 0x10) = 0x20;
          iVar9 = *(int *)(iVar7 + 0x10 + (int)piVar18 * 4);
          if (iVar9 == 0) goto LAB_000f1012;
          iVar20 = System.String::Split(iVar9,iVar20,0);
          uVar25 = (ulonglong)extraout_s0_02;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uVar23 = func_0x00e97f1c();
            uVar25 = (ulonglong)uVar23;
          }
          if (iVar20 == 0) goto LAB_000f1012;
          iVar17 = iVar20 + 0x10;
          uVar23 = 0;
          uVar28 = 0;
          iVar9 = **(int **)(*(int *)puVar1 + 0x50);
          while ((int)uVar23 < (int)*(uint *)(iVar20 + 0xc)) {
            iVar22 = param_1[0xf];
            if (*(uint *)(iVar20 + 0xc) <= uVar23) {
              func_0x00e89b48();
              uVar24 = func_0x00e89944();
              uVar25 = (ulonglong)uVar24;
            }
            if (iVar22 == 0) goto LAB_000f1012;
            uVar6 = FrFont::GetTextWidth(iVar22,*(undefined4 *)(iVar17 + uVar23 * 4),param_1[0x11]);
            uVar27 = FloatVectorMult(CONCAT44(uVar6,uVar6),CONCAT44(extraout_s3_02,param_1[0x1a]),2,
                                     0x20);
            uVar25 = FloatVectorMult(CONCAT44(extraout_s1_03,param_1[0x18]),unaff_d11,2,0x20);
            uVar28 = FloatVectorAdd(uVar28,uVar27,2);
            if ((float)uVar28 <= (float)uVar25) {
              if (*(uint *)(iVar20 + 0xc) <= uVar23) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar6 = System.String::Concat(0,iVar9,*(undefined4 *)(iVar17 + uVar23 * 4),0);
            }
            else {
              piVar19 = param_1;
              if (iVar9 == 0) goto LAB_000f1012;
              uVar6 = System.String::Trim(iVar9,0);
              iVar9 = *(int *)puVar1;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)puVar1;
              }
              iVar9 = System.String::op_Inequality(0,**(undefined4 **)(iVar9 + 0x50),uVar6,0);
              uVar25 = (ulonglong)extraout_s0_03;
              if (iVar9 == 1) {
                if (piVar8 == (int *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&iStack_68,0x1e,piVar8);
                (*(code *)*puStack_64)(iStack_68,uVar6);
              }
              if (*(uint *)(iVar20 + 0xc) <= uVar23) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar6 = *(undefined4 *)(iVar17 + uVar23 * 4);
              uVar28 = uVar27;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar9 = System.String::Concat(0,uVar6,*(undefined4 *)puVar4,0);
            uVar25 = (ulonglong)extraout_s0_04;
            piVar19 = param_1;
            if (param_1[0xf] == 0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),param_1[0x11]);
            uVar6 = FrFont::GetTextWidth(param_1[0xf],*(undefined4 *)puVar4);
            uVar25 = CONCAT44(extraout_s1_02,param_1[0x1a]);
            uVar27 = FloatVectorAdd(uVar28,unaff_d9,2);
            uVar23 = uVar23 + 1;
            uVar28 = FloatVectorMult(CONCAT44(uVar6,uVar6),uVar25,2,0x20);
            uVar28 = FloatVectorAdd(uVar27,uVar28,2);
          }
          if (iVar9 == 0) goto LAB_000f1012;
          uVar6 = System.String::Trim(iVar9,0);
          iVar20 = *(int *)puVar1;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)puVar1;
          }
          iVar20 = System.String::op_Inequality(0,**(undefined4 **)(iVar20 + 0x50),uVar6,0);
          uVar25 = (ulonglong)extraout_s0_05;
          piVar19 = piVar8;
          if (iVar20 == 1) {
            if (piVar8 == (int *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_68,0x1e,piVar8);
            (*(code *)*puStack_64)(iStack_68,uVar6);
          }
          else if (piVar8 == (int *)0x0) goto LAB_000f1012;
          iVar20 = 0;
          while( true ) {
            func_0x00e97d5c(&iStack_68,0x17,piVar8);
            iVar9 = (*(code *)*puStack_64)(iStack_68);
            uVar25 = CONCAT44(extraout_s1_04,extraout_s0_06);
            if (iVar9 <= iVar20) break;
            func_0x00e97d5c(&iStack_68,0x15,piVar8);
            uVar6 = (*(code *)*puStack_64)(iStack_68,iVar20);
            uVar25 = (ulonglong)extraout_s0_07;
            if (iVar26 == 0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_68,0x1e,iVar26);
            (*(code *)*puStack_64)(iStack_68,uVar6);
            iVar20 = iVar20 + 1;
          }
          uVar6 = extraout_s3_03;
        }
      }
      piVar19 = param_1;
      if (param_1[0xf] != 0) {
        uVar28 = FixedToFP(CONCAT44(uVar6,*(undefined4 *)(param_1[0xf] + 0x18)),0,0,0,0x20);
        uVar25 = CONCAT44((int)(uVar25 >> 0x20),param_1[0x10]);
        if (iVar26 != 0) {
          uVar28 = FloatVectorAdd(uVar28,uVar25,2);
          func_0x00e97d5c(&iStack_68,0x17,iVar26);
          uVar6 = (*(code *)*puStack_64)(iStack_68);
          uVar27 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
          uVar25 = FloatVectorMult(uVar28,uVar27,2,0x20);
          param_1[0x17] = (int)uVar25;
          iVar7 = param_1[0xf];
          if (iVar7 != 0) {
            uVar6 = ___divsi3(*(undefined4 *)(iVar7 + 0xc),*(undefined4 *)(iVar7 + 0x14));
            puVar3 = PTR_DAT_0127d8b4;
            puVar2 = PTR_DAT_0127c380;
            pauVar10 = (undefined1 (*) [16])(param_1 + 4);
            iVar7 = 0;
            while( true ) {
              func_0x00e97d5c(&iStack_68,0x17,iVar26);
              iVar20 = (*(code *)*puStack_64)(iStack_68);
              uVar25 = (ulonglong)extraout_s0_08;
              if (iVar20 <= iVar7) break;
              iVar20 = iVar7 + 1;
              uVar27 = 0;
              uVar29 = FixedToFP(CONCAT44(iVar20,iVar20),0,0,0,0x20);
              iStack_e0 = 0;
              uVar29 = FloatVectorMult(uVar28,uVar29,2,0x20);
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x15,iVar26);
                uVar11 = (*(code *)*puStack_64)(iStack_68,iVar7);
                iVar9 = func_0x000e9ad4(uVar11,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_09;
                if (iVar9 == 0) goto LAB_000f1012;
                uVar11 = func_0x000e9ad4(uVar11,*(undefined4 *)puVar2);
                iVar9 = System.String::get_Length(uVar11,0);
                if (iVar9 <= iStack_e0) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar26);
                uVar11 = (*(code *)*puStack_64)(iStack_68,iVar7);
                iVar9 = func_0x000e9ad4(uVar11,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_10;
                if (iVar9 == 0) goto LAB_000f1012;
                uVar11 = func_0x000e9ad4(uVar11,*(undefined4 *)puVar2);
                iVar9 = System.String::get_Chars(uVar11,iStack_e0,0);
                uVar25 = (ulonglong)extraout_s0_11;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                uVar11 = FrFont::getCharWidth(param_1[0xf],iVar9);
                uVar25 = (ulonglong)extraout_s0_12;
                iVar17 = param_1[0xf];
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),param_1[0x1a]);
                if (iVar17 == 0) goto LAB_000f1012;
                iVar21 = *(int *)(iVar17 + 0x14);
                iVar22 = *(int *)(iVar17 + 0x18);
                iVar17 = func_0x00e919f4(*(undefined4 *)puVar3);
                UISpriteX::_ctor();
                iVar9 = ___divmodsi4(iVar9 + -0x20,uVar6,&iStack_dc);
                uVar25 = (ulonglong)extraout_s0_13;
                iVar22 = iVar22 * iVar9;
                iVar21 = iVar21 * iStack_dc;
                unaff_d10 = CONCAT44(iVar22,iVar22);
                if (iVar17 == 0) goto LAB_000f1012;
                *(undefined1 *)(iVar17 + 0x38) = 0;
                *(undefined1 *)(iVar17 + 0x24) = 1;
                uVar12 = UnityEngine.Rect::get_x(pauVar10,0);
                uVar25 = (ulonglong)extraout_s0_14;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                iVar22 = *(int *)(param_1[0xf] + 0x14);
                iVar9 = *(int *)puVar5;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar9 = *(int *)puVar5;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),param_1[0x1a]);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar9 + 0x50));
                uVar13 = UnityEngine.Rect::get_y(pauVar10,0);
                uVar14 = UnityEngine.Rect::get_height(pauVar10,0);
                uVar25 = CONCAT44(extraout_s1_07,extraout_s0_15);
                if (param_1[0xf] == 0) goto LAB_000f1012;
                iVar22 = iVar22 / 2;
                uVar32 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
                uVar36 = FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(param_1[0xf] + 0x18)),0,0,0,
                                   0x20);
                uVar30 = FloatVectorAdd(uVar27,CONCAT44(uVar12,uVar12),2);
                uVar33 = CONCAT44(extraout_s3_05,**(undefined4 **)(*(int *)puVar5 + 0x50));
                uVar31 = FloatVectorAdd(CONCAT44(uVar13,uVar13),CONCAT44(uVar14,uVar14),2);
                uVar32 = FloatVectorMult(unaff_d12,uVar32,2,0x20);
                uStack_ac = 0;
                uVar34 = FloatVectorMult(uVar29,uVar33,2,0x20);
                uStack_b0 = 0;
                uVar35 = FloatVectorMult(uVar33,CONCAT44(extraout_s1_07,param_1[0x1a]),2,0x20);
                uVar33 = FloatVectorMult(unaff_d9,uVar32,2,0x20);
                uVar32 = FloatVectorMult(uVar34,CONCAT44(extraout_s1_07,param_1[0x1a]),2,0x20);
                uVar34 = FloatVectorMult(uVar35,uVar36,2,0x20);
                uVar33 = FloatVectorAdd(uVar30,uVar33,2);
                uVar31 = FloatVectorSub(uVar31,uVar32,2,0x20);
                uVar33 = FPToFixed(uVar33,0,0,3,0x20);
                uVar32 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
                uVar30 = FixedToFP(uVar33,0,0,0,0x20);
                uVar33 = FloatVectorAdd(uVar31,uVar32,2);
                uVar12 = UnityEngine.Vector2::_ctor(&uStack_b0,(int)uVar30,(int)uVar33,0);
                uVar25 = CONCAT44(extraout_s1_08,uVar12);
                *(undefined4 *)(iVar17 + 0x1c) = uStack_b0;
                *(undefined4 *)(iVar17 + 0x20) = uStack_ac;
                *(undefined1 *)(iVar17 + 100) = 1;
                if (*(char *)(iVar17 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar17 + 0x6c) = 1;
                }
                iVar9 = param_1[0xf];
                if (iVar9 == 0) goto LAB_000f1012;
                uVar31 = FixedToFP(CONCAT44(extraout_s3_06,*(undefined4 *)(iVar9 + 0x18)),0,0,0,0x20
                                  );
                uVar30 = FixedToFP(CONCAT44(extraout_s1_08,*(undefined4 *)(iVar9 + 0x14)),0,0,0,0x20
                                  );
                uVar33 = CONCAT44(extraout_s1_08,**(undefined4 **)(*(int *)puVar5 + 0x50));
                uStack_b4 = 0;
                uVar31 = FloatVectorMult(uVar33,uVar31,2,0x20);
                uStack_b8 = 0;
                uVar33 = FloatVectorMult(uVar30,uVar33,2,0x20);
                uVar33 = FloatVectorMult(uVar33,CONCAT44(extraout_s3_06,param_1[0x1a]),2,0x20);
                uVar30 = FloatVectorMult(CONCAT44(extraout_s3_06,param_1[0x1a]),uVar31,2,0x20);
                uVar23 = UnityEngine.Vector2::_ctor(&uStack_b8,(int)uVar33,(int)uVar30,0);
                uVar25 = (ulonglong)uVar23;
                *(undefined4 *)(iVar17 + 0x14) = uStack_b8;
                *(undefined4 *)(iVar17 + 0x18) = uStack_b4;
                *(undefined1 *)(iVar17 + 100) = 1;
                if (*(char *)(iVar17 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar17 + 0x6c) = 1;
                }
                iVar9 = param_1[0xf];
                if (iVar9 == 0) goto LAB_000f1012;
                uVar33 = FixedToFP(unaff_d10,0,0,0,0x20);
                *(undefined4 *)(iVar17 + 0x30) = *(undefined4 *)(iVar9 + 8);
                uVar31 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
                *(undefined1 *)(iVar17 + 0x6c) = 1;
                uVar32 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar9 + 0x14)),0,0,0,0x20
                                  );
                uStack_c8 = 0;
                uStack_c0 = 0;
                uVar30 = FixedToFP(CONCAT44(extraout_s7,*(undefined4 *)(iVar9 + 0x18)),0,0,0,0x20);
                uVar23 = UnityEngine.Rect::_ctor
                                   ((int)uVar30,&uStack_c8,(int)uVar31,(int)uVar33,(int)uVar32,
                                    (int)uVar30,0);
                *(undefined4 *)(iVar17 + 0x3c) = (undefined4)uStack_c8;
                *(undefined4 *)(iVar17 + 0x40) = uStack_c8._4_4_;
                *(undefined4 *)(iVar17 + 0x44) = (undefined4)uStack_c0;
                *(undefined4 *)(iVar17 + 0x48) = uStack_c0._4_4_;
                *(undefined1 *)(iVar17 + 0x6c) = 1;
                iVar9 = param_1[0x12];
                iVar22 = param_1[0x13];
                *(undefined8 *)(iVar17 + 0x58) = *(undefined8 *)(param_1 + 0x14);
                *(int *)(iVar17 + 0x50) = iVar9;
                *(int *)(iVar17 + 0x54) = iVar22;
                if (*(char *)((int)param_1 + 0x22) != '\0') {
                  uVar23 = UISpriteX::SetClip(iVar17,param_1[9],param_1[10],param_1[0xb],
                                              param_1[0xc]);
                }
                uVar25 = (ulonglong)uVar23;
                if (iVar16 == 0) goto LAB_000f1012;
                uVar33 = FloatVectorMult(CONCAT44(uVar11,uVar11),unaff_d11,2,0x20);
                func_0x00e97d5c(&iStack_68,0x1e,iVar16);
                (*(code *)*puStack_64)(iStack_68,iVar17);
                uVar33 = FloatVectorAdd(uVar33,CONCAT44(extraout_s1_06,param_1[0x11]),2);
                iStack_e0 = iStack_e0 + 1;
                uVar27 = FloatVectorAdd(uVar27,uVar33,2);
              }
              iVar7 = iVar20;
            }
            iVar7 = param_1[0x19];
            if (iVar7 == 1 || iVar7 == 3) {
              uVar28 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uRam000f1028);
              iStack_104 = 0;
              iVar7 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x17,iVar26);
                iVar20 = (*(code *)*puStack_64)(iStack_68);
                uVar25 = (ulonglong)extraout_s0_22;
                if (iVar20 <= iVar7) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar26);
                uVar6 = (*(code *)*puStack_64)(iStack_68,iVar7);
                iVar20 = func_0x000e9ad4(uVar6,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_23;
                piVar19 = param_1;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                uVar6 = FrFont::GetTextWidth(param_1[0xf],iVar20,param_1[0x11]);
                uStack_78 = *(undefined8 *)*pauVar10;
                uStack_70 = *(undefined8 *)(param_1 + 6);
                uVar27 = FloatVectorMult(CONCAT44(uVar6,uVar6),
                                         CONCAT44(extraout_s1_10,param_1[0x1a]),2,0x20);
                uVar6 = UnityEngine.Rect::get_width(&uStack_78,0);
                uVar27 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar27,2,0x20);
                if (param_1[0x19] == 3) {
                  uStack_88 = SUB168(*pauVar10,0);
                  uStack_80 = SUB168(*pauVar10,8);
                  uVar6 = UnityEngine.Rect::get_height(&uStack_88,0);
                  uVar25 = CONCAT44(extraout_s1_11,extraout_s0_25);
                  if (param_1[0xf] == 0) goto LAB_000f1012;
                  uVar12 = *(undefined4 *)(param_1[0xf] + 0x18);
                  iVar9 = *(int *)puVar5;
                  uVar11 = extraout_s3_07;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar25 = (ulonglong)extraout_s1_12 << 0x20;
                    iVar9 = *(int *)puVar5;
                    uVar11 = extraout_s3_08;
                  }
                  uVar29 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(uVar11,**(undefined4 **)(iVar9 + 0x50)),2
                                           ,0x20);
                  uStack_98 = *(undefined8 *)*pauVar10;
                  uStack_90 = *(undefined8 *)(param_1 + 6);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44((int)(uVar25 >> 0x20),param_1[0x1a]),2,
                                           0x20);
                  uVar11 = UnityEngine.Rect::get_height(&uStack_98,0);
                  uVar33 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar29,2,0x20);
                  uVar29 = FloatVectorMult(CONCAT44(uVar11,uVar11),uVar28,2,0x20);
                  uVar29 = FloatVectorAdd(uVar33,uVar29,2);
                  uVar29 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
                  uVar23 = extraout_s0_26;
                }
                else {
                  uVar29 = 0;
                  uVar23 = extraout_s0_24;
                }
                uVar25 = (ulonglong)uVar23;
                if (iVar20 == 0) goto LAB_000f1012;
                uVar27 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
                iVar9 = 0;
                while( true ) {
                  iVar17 = System.String::get_Length(iVar20,0);
                  uVar25 = (ulonglong)extraout_s0_27;
                  if (iVar17 <= iVar9) break;
                  piVar19 = param_1;
                  if (iVar16 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_68,0x15,iVar16);
                  iVar22 = iStack_104 + iVar9;
                  piVar18 = (int *)(*(code *)*puStack_64)(iStack_68,iVar22);
                  func_0x00e97d5c(&iStack_68,0x15,iVar16);
                  uVar6 = (*(code *)*puStack_64)(iStack_68,iVar22);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_28;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  piVar19 = *(int **)(iVar17 + 0x1c);
                  func_0x00e97d5c(&iStack_68,0x15,iVar16);
                  uVar6 = (*(code *)*puStack_64)(iStack_68,iVar22);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_29;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar30 = FloatVectorAdd(uVar27,CONCAT44(piVar19,piVar19),2);
                  uVar33 = FloatVectorSub(CONCAT44(extraout_s1_13,*(undefined4 *)(iVar17 + 0x20)),
                                          uVar29,2,0x20);
                  uStack_cc = 0;
                  uStack_d0 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_d0,(int)uVar30,(int)uVar33,0);
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_30;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar17 + 0x1c) = uStack_d0;
                  *(undefined4 *)(iVar17 + 0x20) = uStack_cc;
                  *(undefined1 *)(iVar17 + 100) = 1;
                  if (*(char *)(iVar17 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar17 + 0x6c) = 1;
                  }
                  iVar9 = iVar9 + 1;
                }
                iVar20 = System.String::get_Length(iVar20,0);
                iVar7 = iVar7 + 1;
                iStack_104 = iStack_104 + iVar20;
              }
            }
            else if (iVar7 == 2) {
              iStack_f0 = 0;
              iVar7 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x17,iVar26);
                iVar20 = (*(code *)*puStack_64)(iStack_68);
                uVar25 = (ulonglong)extraout_s0_16;
                if (iVar20 <= iVar7) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar26);
                uVar6 = (*(code *)*puStack_64)(iStack_68,iVar7);
                iVar20 = func_0x000e9ad4(uVar6,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_17;
                piVar19 = param_1;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                uVar6 = FrFont::GetTextWidth(param_1[0xf],iVar20,param_1[0x11]);
                uStack_a8 = *(undefined8 *)*pauVar10;
                uStack_a0 = *(undefined8 *)(param_1 + 6);
                uVar28 = FloatVectorMult(CONCAT44(uVar6,uVar6),
                                         CONCAT44(extraout_s1_09,param_1[0x1a]),2,0x20);
                uVar6 = UnityEngine.Rect::get_width(&uStack_a8,0);
                if (iVar20 == 0) goto LAB_000f101e;
                uVar28 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar28,2,0x20);
                iVar9 = 0;
                while( true ) {
                  iVar17 = System.String::get_Length(iVar20,0);
                  uVar25 = (ulonglong)extraout_s0_18;
                  if (iVar17 <= iVar9) break;
                  piVar19 = param_1;
                  if (iVar16 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_68,0x15,iVar16);
                  iVar22 = iStack_f0 + iVar9;
                  piVar18 = (int *)(*(code *)*puStack_64)(iStack_68,iVar22);
                  func_0x00e97d5c(&iStack_68,0x15,iVar16);
                  uVar6 = (*(code *)*puStack_64)(iStack_68,iVar22);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_19;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  piVar19 = *(int **)(iVar17 + 0x1c);
                  func_0x00e97d5c(&iStack_68,0x15,iVar16);
                  uVar6 = (*(code *)*puStack_64)(iStack_68,iVar22);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_20;
                  if (iVar17 == 0) goto LAB_000f1012;
                  uVar27 = FloatVectorAdd(uVar28,CONCAT44(piVar19,piVar19),2);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uStack_d4 = 0;
                  uStack_d8 = 0;
                  UnityEngine.Vector2::_ctor
                            (&uStack_d8,(int)uVar27,*(undefined4 *)(iVar17 + 0x20),0);
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_21;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar17 + 0x1c) = uStack_d8;
                  *(undefined4 *)(iVar17 + 0x20) = uStack_d4;
                  *(undefined1 *)(iVar17 + 100) = 1;
                  if (*(char *)(iVar17 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar17 + 0x6c) = 1;
                  }
                  iVar9 = iVar9 + 1;
                }
                iVar20 = System.String::get_Length(iVar20,0);
                iVar7 = iVar7 + 1;
                iStack_f0 = iStack_f0 + iVar20;
              }
            }
            piVar19 = param_1;
            if (iVar16 != 0) {
              func_0x00e97d5c(&iStack_68,0x17,iVar16);
              uVar6 = (*(code *)*puStack_64)(iStack_68);
              uVar11 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar11);
              iVar26 = func_0x00e860a0(uVar11,uVar6);
              param_1[0xd] = iVar26;
              puVar5 = PTR_DAT_0127d8b0;
              iVar26 = 4;
              do {
                func_0x00e97d5c(&iStack_68,0x17,iVar16);
                iVar7 = (*(code *)*puStack_64)(iStack_68);
                uVar23 = iVar26 - 4;
                if (iVar7 <= (int)uVar23) {
                  return iVar7;
                }
                piVar19 = (int *)param_1[0xd];
                puVar15 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar5);
                UISpriteSet::_ctor();
                if (piVar19 == (int *)0x0) {
LAB_000f0ff8:
                  iVar16 = func_0x00e899f0();
                  return iVar16;
                }
                if ((uint)piVar19[3] <= uVar23) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar15 != (undefined4 *)0x0) &&
                   (iVar7 = func_0x00e87760(*(undefined4 *)(*piVar19 + 0x18),*puVar15), iVar7 == 0))
                goto LAB_000f1016;
                piVar19[iVar26] = (int)puVar15;
                iVar7 = param_1[0xd];
                if (iVar7 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar7 + 0xc) <= uVar23) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar7 = *(int *)(iVar7 + iVar26 * 4);
                if (iVar7 == 0) goto LAB_000f0ff8;
                iVar7 = *(int *)(iVar7 + 8);
                func_0x00e97d5c(&iStack_68,0x15,iVar16);
                uVar6 = (*(code *)*puStack_64)(iStack_68,uVar23);
                if (iVar7 == 0) goto LAB_000f0ff8;
                uVar6 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                func_0x00e97d5c(&iStack_68,0x1e,iVar7);
                (*(code *)*puStack_64)(iStack_68,uVar6);
                iVar26 = iVar26 + 1;
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_000f1012:
  func_0x00e899f0((int)uVar25);
  param_1 = piVar19;
LAB_000f1016:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_000f101e:
  func_0x00e899f0();
LAB_000f1022:
  func_0x00e899f0();
  return *param_1;
}



// void FrUIText__Set (FrUIText_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, const MethodInfo* method);
// RVA 0xed670

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FrUIText::Set(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined1 (*pauVar10) [16];
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined4 extraout_s0;
  uint extraout_s0_00;
  uint uVar23;
  undefined4 extraout_s0_01;
  uint extraout_s0_02;
  uint extraout_s0_03;
  uint uVar24;
  uint extraout_s0_04;
  uint extraout_s0_05;
  uint extraout_s0_06;
  undefined4 extraout_s0_07;
  uint extraout_s0_08;
  uint extraout_s0_09;
  uint extraout_s0_10;
  uint extraout_s0_11;
  uint extraout_s0_12;
  uint extraout_s0_13;
  uint extraout_s0_14;
  uint extraout_s0_15;
  undefined4 extraout_s0_16;
  uint extraout_s0_17;
  uint extraout_s0_18;
  uint extraout_s0_19;
  uint extraout_s0_20;
  uint extraout_s0_21;
  uint extraout_s0_22;
  uint extraout_s0_23;
  uint extraout_s0_24;
  uint extraout_s0_25;
  undefined4 extraout_s0_26;
  uint extraout_s0_27;
  uint extraout_s0_28;
  uint extraout_s0_29;
  uint extraout_s0_30;
  uint extraout_s0_31;
  undefined4 extraout_s0_32;
  undefined4 extraout_s1;
  uint extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  ulonglong uVar25;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  uint extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  longlong lVar26;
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
  undefined8 uVar28;
  undefined8 unaff_d9;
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
  
  if (cRam0141cd3c == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127db44;
  }
  else {
    iVar16 = func_0x00e8e7f8(0x14e);
    *(int *)PTR_DAT_0127db44 = iVar16;
    cRam0141cd3c = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar16 = mgrFont::Instance();
  if (iVar16 == 0) {
    iVar16 = func_0x00e899f0();
  }
  iVar16 = mgrFont::getFont(iVar16,param_2);
  lVar26 = CONCAT44(extraout_s1_14,extraout_s0_32);
  param_1[0xf] = iVar16;
  param_1[0x12] = param_4;
  param_1[0x13] = param_5;
  param_1[0x14] = param_6;
  param_1[0x15] = param_7;
  param_1[0xe] = param_3;
  param_1[0x18] = param_8;
  uVar6 = extraout_s3_09;
  if (cRam0141cd48 == '\0') {
    uVar6 = func_0x00e8e7f8(0x14d);
    *(undefined4 *)PTR_DAT_0127d81c = uVar6;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    uVar6 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar6;
    uVar6 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x8c);
    lVar26 = CONCAT44(extraout_s1,extraout_s0);
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar6;
    uVar6 = extraout_s3;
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
  param_1[0xd] = 0;
  iVar16 = *(int *)puVar5;
  iVar27 = param_1[0x10];
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c((int)lVar26);
    lVar26 = (ulonglong)extraout_s1_00 << 0x20;
    iVar16 = *(int *)puVar5;
    uVar6 = extraout_s3_00;
  }
  uVar29 = FloatVectorMult(CONCAT44(uVar6,**(undefined4 **)(iVar16 + 0x50)),
                           CONCAT44((int)((ulonglong)lVar26 >> 0x20),param_1[0x1a]),2,0x20);
  uVar29 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),iVar27),uVar29,2,0x20);
  param_1[0x10] = (int)uVar29;
  iVar16 = 0;
  if (param_1[0xf] != 0) {
    iVar16 = param_1[0xe];
  }
  if (param_1[0xf] == 0 || iVar16 == 0) {
    return iVar16;
  }
  iVar16 = System.String::get_Length(iVar16,0);
  puVar2 = PTR_DAT_0127c98c;
  if (iVar16 < 1) {
    return iVar16;
  }
  iVar16 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(iVar16,0);
  iVar27 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.ArrayList::_ctor(iVar27,0);
  puVar3 = PTR_DAT_0127c63c;
  iVar20 = param_1[0xe];
  uVar6 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar6);
  iVar7 = func_0x00e860a0(uVar6,1);
  uVar25 = (ulonglong)extraout_s0_00;
  piVar19 = param_1;
  if (iVar7 != 0) {
    if (*(int *)(iVar7 + 0xc) == 0) {
      func_0x00e89b48();
      uVar23 = func_0x00e89944();
      uVar25 = (ulonglong)uVar23;
    }
    *(undefined2 *)(iVar7 + 0x10) = 10;
    if (iVar20 != 0) {
      iVar7 = System.String::Split(iVar20,iVar7,0);
      puVar4 = PTR_DAT_0127c930;
      puVar1 = PTR_DAT_0127c380;
      uVar25 = CONCAT44(extraout_s1_01,extraout_s0_01);
      uVar6 = extraout_s3_01;
      if ((char)param_1[0x16] == '\0') {
        if (iVar7 == 0) goto LAB_000f1012;
        for (uVar23 = 0; (int)uVar23 < (int)*(uint *)(iVar7 + 0xc); uVar23 = uVar23 + 1) {
          if (*(uint *)(iVar7 + 0xc) <= uVar23) {
            func_0x00e89b48();
            uVar24 = func_0x00e89944();
            uVar25 = (ulonglong)uVar24;
          }
          piVar19 = &iStack_68;
          if (iVar27 == 0) goto LAB_000f1012;
          uVar6 = *(undefined4 *)(iVar7 + 0x10 + uVar23 * 4);
          func_0x00e97d5c(&iStack_68,0x1e,iVar27);
          uVar6 = (*(code *)*puStack_64)(iStack_68,uVar6);
          uVar25 = CONCAT44(extraout_s1_05,uVar6);
          uVar6 = extraout_s3_04;
        }
      }
      else {
        if (iVar7 == 0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_000f0740);
        for (piVar18 = (int *)0x0; (int)piVar18 < *(int *)(iVar7 + 0xc);
            piVar18 = (int *)((int)piVar18 + 1)) {
          piVar8 = (int *)func_0x00e919f4(*(undefined4 *)puVar2);
          System.Collections.ArrayList::_ctor(piVar8,0);
          if (*(int **)(iVar7 + 0xc) <= piVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar6 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar6);
          iVar20 = func_0x00e860a0(uVar6,1);
          uVar25 = (ulonglong)extraout_s0_02;
          piVar19 = piVar18;
          if (iVar20 == 0) goto LAB_000f1012;
          if (*(int *)(iVar20 + 0xc) == 0) {
            func_0x00e89b48();
            uVar23 = func_0x00e89944();
            uVar25 = (ulonglong)uVar23;
          }
          *(undefined2 *)(iVar20 + 0x10) = 0x20;
          iVar9 = *(int *)(iVar7 + 0x10 + (int)piVar18 * 4);
          if (iVar9 == 0) goto LAB_000f1012;
          iVar20 = System.String::Split(iVar9,iVar20,0);
          uVar25 = (ulonglong)extraout_s0_03;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uVar23 = func_0x00e97f1c();
            uVar25 = (ulonglong)uVar23;
          }
          if (iVar20 == 0) goto LAB_000f1012;
          iVar17 = iVar20 + 0x10;
          uVar23 = 0;
          uVar29 = 0;
          iVar9 = **(int **)(*(int *)puVar1 + 0x50);
          while ((int)uVar23 < (int)*(uint *)(iVar20 + 0xc)) {
            iVar22 = param_1[0xf];
            if (*(uint *)(iVar20 + 0xc) <= uVar23) {
              func_0x00e89b48();
              uVar24 = func_0x00e89944();
              uVar25 = (ulonglong)uVar24;
            }
            if (iVar22 == 0) goto LAB_000f1012;
            uVar6 = FrFont::GetTextWidth(iVar22,*(undefined4 *)(iVar17 + uVar23 * 4),param_1[0x11]);
            uVar28 = FloatVectorMult(CONCAT44(uVar6,uVar6),CONCAT44(extraout_s3_02,param_1[0x1a]),2,
                                     0x20);
            uVar25 = FloatVectorMult(CONCAT44(extraout_s1_03,param_1[0x18]),unaff_d11,2,0x20);
            uVar29 = FloatVectorAdd(uVar29,uVar28,2);
            if ((float)uVar29 <= (float)uVar25) {
              if (*(uint *)(iVar20 + 0xc) <= uVar23) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar6 = System.String::Concat(0,iVar9,*(undefined4 *)(iVar17 + uVar23 * 4),0);
            }
            else {
              piVar19 = param_1;
              if (iVar9 == 0) goto LAB_000f1012;
              uVar6 = System.String::Trim(iVar9,0);
              iVar9 = *(int *)puVar1;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)puVar1;
              }
              iVar9 = System.String::op_Inequality(0,**(undefined4 **)(iVar9 + 0x50),uVar6,0);
              uVar25 = (ulonglong)extraout_s0_04;
              if (iVar9 == 1) {
                if (piVar8 == (int *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&iStack_68,0x1e,piVar8);
                (*(code *)*puStack_64)(iStack_68,uVar6);
              }
              if (*(uint *)(iVar20 + 0xc) <= uVar23) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar6 = *(undefined4 *)(iVar17 + uVar23 * 4);
              uVar29 = uVar28;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar9 = System.String::Concat(0,uVar6,*(undefined4 *)puVar4,0);
            uVar25 = (ulonglong)extraout_s0_05;
            piVar19 = param_1;
            if (param_1[0xf] == 0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),param_1[0x11]);
            uVar6 = FrFont::GetTextWidth(param_1[0xf],*(undefined4 *)puVar4);
            uVar25 = CONCAT44(extraout_s1_02,param_1[0x1a]);
            uVar28 = FloatVectorAdd(uVar29,unaff_d9,2);
            uVar23 = uVar23 + 1;
            uVar29 = FloatVectorMult(CONCAT44(uVar6,uVar6),uVar25,2,0x20);
            uVar29 = FloatVectorAdd(uVar28,uVar29,2);
          }
          if (iVar9 == 0) goto LAB_000f1012;
          uVar6 = System.String::Trim(iVar9,0);
          iVar20 = *(int *)puVar1;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)puVar1;
          }
          iVar20 = System.String::op_Inequality(0,**(undefined4 **)(iVar20 + 0x50),uVar6,0);
          uVar25 = (ulonglong)extraout_s0_06;
          piVar19 = piVar8;
          if (iVar20 == 1) {
            if (piVar8 == (int *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_68,0x1e,piVar8);
            (*(code *)*puStack_64)(iStack_68,uVar6);
          }
          else if (piVar8 == (int *)0x0) goto LAB_000f1012;
          iVar20 = 0;
          while( true ) {
            func_0x00e97d5c(&iStack_68,0x17,piVar8);
            iVar9 = (*(code *)*puStack_64)(iStack_68);
            uVar25 = CONCAT44(extraout_s1_04,extraout_s0_07);
            if (iVar9 <= iVar20) break;
            func_0x00e97d5c(&iStack_68,0x15,piVar8);
            uVar6 = (*(code *)*puStack_64)(iStack_68,iVar20);
            uVar25 = (ulonglong)extraout_s0_08;
            if (iVar27 == 0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_68,0x1e,iVar27);
            (*(code *)*puStack_64)(iStack_68,uVar6);
            iVar20 = iVar20 + 1;
          }
          uVar6 = extraout_s3_03;
        }
      }
      piVar19 = param_1;
      if (param_1[0xf] != 0) {
        uVar29 = FixedToFP(CONCAT44(uVar6,*(undefined4 *)(param_1[0xf] + 0x18)),0,0,0,0x20);
        uVar25 = CONCAT44((int)(uVar25 >> 0x20),param_1[0x10]);
        if (iVar27 != 0) {
          uVar29 = FloatVectorAdd(uVar29,uVar25,2);
          func_0x00e97d5c(&iStack_68,0x17,iVar27);
          uVar6 = (*(code *)*puStack_64)(iStack_68);
          uVar28 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
          uVar25 = FloatVectorMult(uVar29,uVar28,2,0x20);
          param_1[0x17] = (int)uVar25;
          iVar7 = param_1[0xf];
          if (iVar7 != 0) {
            uVar6 = ___divsi3(*(undefined4 *)(iVar7 + 0xc),*(undefined4 *)(iVar7 + 0x14));
            puVar3 = PTR_DAT_0127d8b4;
            puVar2 = PTR_DAT_0127c380;
            pauVar10 = (undefined1 (*) [16])(param_1 + 4);
            iVar7 = 0;
            while( true ) {
              func_0x00e97d5c(&iStack_68,0x17,iVar27);
              iVar20 = (*(code *)*puStack_64)(iStack_68);
              uVar25 = (ulonglong)extraout_s0_09;
              if (iVar20 <= iVar7) break;
              iVar20 = iVar7 + 1;
              uVar28 = 0;
              uVar30 = FixedToFP(CONCAT44(iVar20,iVar20),0,0,0,0x20);
              iStack_e0 = 0;
              uVar30 = FloatVectorMult(uVar29,uVar30,2,0x20);
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x15,iVar27);
                uVar11 = (*(code *)*puStack_64)(iStack_68,iVar7);
                iVar9 = func_0x000e9ad4(uVar11,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_10;
                if (iVar9 == 0) goto LAB_000f1012;
                uVar11 = func_0x000e9ad4(uVar11,*(undefined4 *)puVar2);
                iVar9 = System.String::get_Length(uVar11,0);
                if (iVar9 <= iStack_e0) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar27);
                uVar11 = (*(code *)*puStack_64)(iStack_68,iVar7);
                iVar9 = func_0x000e9ad4(uVar11,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_11;
                if (iVar9 == 0) goto LAB_000f1012;
                uVar11 = func_0x000e9ad4(uVar11,*(undefined4 *)puVar2);
                iVar9 = System.String::get_Chars(uVar11,iStack_e0,0);
                uVar25 = (ulonglong)extraout_s0_12;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                uVar11 = FrFont::getCharWidth(param_1[0xf],iVar9);
                uVar25 = (ulonglong)extraout_s0_13;
                iVar17 = param_1[0xf];
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),param_1[0x1a]);
                if (iVar17 == 0) goto LAB_000f1012;
                iVar21 = *(int *)(iVar17 + 0x14);
                iVar22 = *(int *)(iVar17 + 0x18);
                iVar17 = func_0x00e919f4(*(undefined4 *)puVar3);
                UISpriteX::_ctor();
                iVar9 = ___divmodsi4(iVar9 + -0x20,uVar6,&iStack_dc);
                uVar25 = (ulonglong)extraout_s0_14;
                iVar22 = iVar22 * iVar9;
                iVar21 = iVar21 * iStack_dc;
                unaff_d10 = CONCAT44(iVar22,iVar22);
                if (iVar17 == 0) goto LAB_000f1012;
                *(undefined1 *)(iVar17 + 0x38) = 0;
                *(undefined1 *)(iVar17 + 0x24) = 1;
                uVar12 = UnityEngine.Rect::get_x(pauVar10,0);
                uVar25 = (ulonglong)extraout_s0_15;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                iVar22 = *(int *)(param_1[0xf] + 0x14);
                iVar9 = *(int *)puVar5;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar9 = *(int *)puVar5;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),param_1[0x1a]);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar9 + 0x50));
                uVar13 = UnityEngine.Rect::get_y(pauVar10,0);
                uVar14 = UnityEngine.Rect::get_height(pauVar10,0);
                uVar25 = CONCAT44(extraout_s1_07,extraout_s0_16);
                if (param_1[0xf] == 0) goto LAB_000f1012;
                iVar22 = iVar22 / 2;
                uVar33 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
                uVar37 = FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(param_1[0xf] + 0x18)),0,0,0,
                                   0x20);
                uVar31 = FloatVectorAdd(uVar28,CONCAT44(uVar12,uVar12),2);
                uVar34 = CONCAT44(extraout_s3_05,**(undefined4 **)(*(int *)puVar5 + 0x50));
                uVar32 = FloatVectorAdd(CONCAT44(uVar13,uVar13),CONCAT44(uVar14,uVar14),2);
                uVar33 = FloatVectorMult(unaff_d12,uVar33,2,0x20);
                uStack_ac = 0;
                uVar35 = FloatVectorMult(uVar30,uVar34,2,0x20);
                uStack_b0 = 0;
                uVar36 = FloatVectorMult(uVar34,CONCAT44(extraout_s1_07,param_1[0x1a]),2,0x20);
                uVar34 = FloatVectorMult(unaff_d9,uVar33,2,0x20);
                uVar33 = FloatVectorMult(uVar35,CONCAT44(extraout_s1_07,param_1[0x1a]),2,0x20);
                uVar35 = FloatVectorMult(uVar36,uVar37,2,0x20);
                uVar34 = FloatVectorAdd(uVar31,uVar34,2);
                uVar32 = FloatVectorSub(uVar32,uVar33,2,0x20);
                uVar34 = FPToFixed(uVar34,0,0,3,0x20);
                uVar33 = FloatVectorMult(uVar35,0x3f0000003f000000,2,0x20);
                uVar31 = FixedToFP(uVar34,0,0,0,0x20);
                uVar34 = FloatVectorAdd(uVar32,uVar33,2);
                uVar12 = UnityEngine.Vector2::_ctor(&uStack_b0,(int)uVar31,(int)uVar34,0);
                uVar25 = CONCAT44(extraout_s1_08,uVar12);
                *(undefined4 *)(iVar17 + 0x1c) = uStack_b0;
                *(undefined4 *)(iVar17 + 0x20) = uStack_ac;
                *(undefined1 *)(iVar17 + 100) = 1;
                if (*(char *)(iVar17 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar17 + 0x6c) = 1;
                }
                iVar9 = param_1[0xf];
                if (iVar9 == 0) goto LAB_000f1012;
                uVar32 = FixedToFP(CONCAT44(extraout_s3_06,*(undefined4 *)(iVar9 + 0x18)),0,0,0,0x20
                                  );
                uVar31 = FixedToFP(CONCAT44(extraout_s1_08,*(undefined4 *)(iVar9 + 0x14)),0,0,0,0x20
                                  );
                uVar34 = CONCAT44(extraout_s1_08,**(undefined4 **)(*(int *)puVar5 + 0x50));
                uStack_b4 = 0;
                uVar32 = FloatVectorMult(uVar34,uVar32,2,0x20);
                uStack_b8 = 0;
                uVar34 = FloatVectorMult(uVar31,uVar34,2,0x20);
                uVar34 = FloatVectorMult(uVar34,CONCAT44(extraout_s3_06,param_1[0x1a]),2,0x20);
                uVar31 = FloatVectorMult(CONCAT44(extraout_s3_06,param_1[0x1a]),uVar32,2,0x20);
                uVar23 = UnityEngine.Vector2::_ctor(&uStack_b8,(int)uVar34,(int)uVar31,0);
                uVar25 = (ulonglong)uVar23;
                *(undefined4 *)(iVar17 + 0x14) = uStack_b8;
                *(undefined4 *)(iVar17 + 0x18) = uStack_b4;
                *(undefined1 *)(iVar17 + 100) = 1;
                if (*(char *)(iVar17 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar17 + 0x6c) = 1;
                }
                iVar9 = param_1[0xf];
                if (iVar9 == 0) goto LAB_000f1012;
                uVar34 = FixedToFP(unaff_d10,0,0,0,0x20);
                *(undefined4 *)(iVar17 + 0x30) = *(undefined4 *)(iVar9 + 8);
                uVar32 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
                *(undefined1 *)(iVar17 + 0x6c) = 1;
                uVar33 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar9 + 0x14)),0,0,0,0x20
                                  );
                uStack_c8 = 0;
                uStack_c0 = 0;
                uVar31 = FixedToFP(CONCAT44(extraout_s7,*(undefined4 *)(iVar9 + 0x18)),0,0,0,0x20);
                uVar23 = UnityEngine.Rect::_ctor
                                   ((int)uVar31,&uStack_c8,(int)uVar32,(int)uVar34,(int)uVar33,
                                    (int)uVar31,0);
                *(undefined4 *)(iVar17 + 0x3c) = (undefined4)uStack_c8;
                *(undefined4 *)(iVar17 + 0x40) = uStack_c8._4_4_;
                *(undefined4 *)(iVar17 + 0x44) = (undefined4)uStack_c0;
                *(undefined4 *)(iVar17 + 0x48) = uStack_c0._4_4_;
                *(undefined1 *)(iVar17 + 0x6c) = 1;
                iVar9 = param_1[0x12];
                iVar22 = param_1[0x13];
                *(undefined8 *)(iVar17 + 0x58) = *(undefined8 *)(param_1 + 0x14);
                *(int *)(iVar17 + 0x50) = iVar9;
                *(int *)(iVar17 + 0x54) = iVar22;
                if (*(char *)((int)param_1 + 0x22) != '\0') {
                  uVar23 = UISpriteX::SetClip(iVar17,param_1[9],param_1[10],param_1[0xb],
                                              param_1[0xc]);
                }
                uVar25 = (ulonglong)uVar23;
                if (iVar16 == 0) goto LAB_000f1012;
                uVar34 = FloatVectorMult(CONCAT44(uVar11,uVar11),unaff_d11,2,0x20);
                func_0x00e97d5c(&iStack_68,0x1e,iVar16);
                (*(code *)*puStack_64)(iStack_68,iVar17);
                uVar34 = FloatVectorAdd(uVar34,CONCAT44(extraout_s1_06,param_1[0x11]),2);
                iStack_e0 = iStack_e0 + 1;
                uVar28 = FloatVectorAdd(uVar28,uVar34,2);
              }
              iVar7 = iVar20;
            }
            iVar7 = param_1[0x19];
            if (iVar7 == 1 || iVar7 == 3) {
              uVar29 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uRam000f1028);
              iStack_104 = 0;
              iVar7 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x17,iVar27);
                iVar20 = (*(code *)*puStack_64)(iStack_68);
                uVar25 = (ulonglong)extraout_s0_23;
                if (iVar20 <= iVar7) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar27);
                uVar6 = (*(code *)*puStack_64)(iStack_68,iVar7);
                iVar20 = func_0x000e9ad4(uVar6,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_24;
                piVar19 = param_1;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                uVar6 = FrFont::GetTextWidth(param_1[0xf],iVar20,param_1[0x11]);
                uStack_78 = *(undefined8 *)*pauVar10;
                uStack_70 = *(undefined8 *)(param_1 + 6);
                uVar28 = FloatVectorMult(CONCAT44(uVar6,uVar6),
                                         CONCAT44(extraout_s1_10,param_1[0x1a]),2,0x20);
                uVar6 = UnityEngine.Rect::get_width(&uStack_78,0);
                uVar28 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar28,2,0x20);
                if (param_1[0x19] == 3) {
                  uStack_88 = SUB168(*pauVar10,0);
                  uStack_80 = SUB168(*pauVar10,8);
                  uVar6 = UnityEngine.Rect::get_height(&uStack_88,0);
                  uVar25 = CONCAT44(extraout_s1_11,extraout_s0_26);
                  if (param_1[0xf] == 0) goto LAB_000f1012;
                  uVar12 = *(undefined4 *)(param_1[0xf] + 0x18);
                  iVar9 = *(int *)puVar5;
                  uVar11 = extraout_s3_07;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar25 = (ulonglong)extraout_s1_12 << 0x20;
                    iVar9 = *(int *)puVar5;
                    uVar11 = extraout_s3_08;
                  }
                  uVar30 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
                  uVar30 = FloatVectorMult(uVar30,CONCAT44(uVar11,**(undefined4 **)(iVar9 + 0x50)),2
                                           ,0x20);
                  uStack_98 = *(undefined8 *)*pauVar10;
                  uStack_90 = *(undefined8 *)(param_1 + 6);
                  uVar30 = FloatVectorMult(uVar30,CONCAT44((int)(uVar25 >> 0x20),param_1[0x1a]),2,
                                           0x20);
                  uVar11 = UnityEngine.Rect::get_height(&uStack_98,0);
                  uVar34 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar30,2,0x20);
                  uVar30 = FloatVectorMult(CONCAT44(uVar11,uVar11),uVar29,2,0x20);
                  uVar30 = FloatVectorAdd(uVar34,uVar30,2);
                  uVar30 = FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
                  uVar23 = extraout_s0_27;
                }
                else {
                  uVar30 = 0;
                  uVar23 = extraout_s0_25;
                }
                uVar25 = (ulonglong)uVar23;
                if (iVar20 == 0) goto LAB_000f1012;
                uVar28 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
                iVar9 = 0;
                while( true ) {
                  iVar17 = System.String::get_Length(iVar20,0);
                  uVar25 = (ulonglong)extraout_s0_28;
                  if (iVar17 <= iVar9) break;
                  piVar19 = param_1;
                  if (iVar16 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_68,0x15,iVar16);
                  iVar22 = iStack_104 + iVar9;
                  piVar18 = (int *)(*(code *)*puStack_64)(iStack_68,iVar22);
                  func_0x00e97d5c(&iStack_68,0x15,iVar16);
                  uVar6 = (*(code *)*puStack_64)(iStack_68,iVar22);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_29;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  piVar19 = *(int **)(iVar17 + 0x1c);
                  func_0x00e97d5c(&iStack_68,0x15,iVar16);
                  uVar6 = (*(code *)*puStack_64)(iStack_68,iVar22);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_30;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar31 = FloatVectorAdd(uVar28,CONCAT44(piVar19,piVar19),2);
                  uVar34 = FloatVectorSub(CONCAT44(extraout_s1_13,*(undefined4 *)(iVar17 + 0x20)),
                                          uVar30,2,0x20);
                  uStack_cc = 0;
                  uStack_d0 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_d0,(int)uVar31,(int)uVar34,0);
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_31;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar17 + 0x1c) = uStack_d0;
                  *(undefined4 *)(iVar17 + 0x20) = uStack_cc;
                  *(undefined1 *)(iVar17 + 100) = 1;
                  if (*(char *)(iVar17 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar17 + 0x6c) = 1;
                  }
                  iVar9 = iVar9 + 1;
                }
                iVar20 = System.String::get_Length(iVar20,0);
                iVar7 = iVar7 + 1;
                iStack_104 = iStack_104 + iVar20;
              }
            }
            else if (iVar7 == 2) {
              iStack_f0 = 0;
              iVar7 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_68,0x17,iVar27);
                iVar20 = (*(code *)*puStack_64)(iStack_68);
                uVar25 = (ulonglong)extraout_s0_17;
                if (iVar20 <= iVar7) break;
                func_0x00e97d5c(&iStack_68,0x15,iVar27);
                uVar6 = (*(code *)*puStack_64)(iStack_68,iVar7);
                iVar20 = func_0x000e9ad4(uVar6,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_18;
                piVar19 = param_1;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                uVar6 = FrFont::GetTextWidth(param_1[0xf],iVar20,param_1[0x11]);
                uStack_a8 = *(undefined8 *)*pauVar10;
                uStack_a0 = *(undefined8 *)(param_1 + 6);
                uVar29 = FloatVectorMult(CONCAT44(uVar6,uVar6),
                                         CONCAT44(extraout_s1_09,param_1[0x1a]),2,0x20);
                uVar6 = UnityEngine.Rect::get_width(&uStack_a8,0);
                if (iVar20 == 0) goto LAB_000f101e;
                uVar29 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar29,2,0x20);
                iVar9 = 0;
                while( true ) {
                  iVar17 = System.String::get_Length(iVar20,0);
                  uVar25 = (ulonglong)extraout_s0_19;
                  if (iVar17 <= iVar9) break;
                  piVar19 = param_1;
                  if (iVar16 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_68,0x15,iVar16);
                  iVar22 = iStack_f0 + iVar9;
                  piVar18 = (int *)(*(code *)*puStack_64)(iStack_68,iVar22);
                  func_0x00e97d5c(&iStack_68,0x15,iVar16);
                  uVar6 = (*(code *)*puStack_64)(iStack_68,iVar22);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_20;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  piVar19 = *(int **)(iVar17 + 0x1c);
                  func_0x00e97d5c(&iStack_68,0x15,iVar16);
                  uVar6 = (*(code *)*puStack_64)(iStack_68,iVar22);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_21;
                  if (iVar17 == 0) goto LAB_000f1012;
                  uVar28 = FloatVectorAdd(uVar29,CONCAT44(piVar19,piVar19),2);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uStack_d4 = 0;
                  uStack_d8 = 0;
                  UnityEngine.Vector2::_ctor
                            (&uStack_d8,(int)uVar28,*(undefined4 *)(iVar17 + 0x20),0);
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_22;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar17 + 0x1c) = uStack_d8;
                  *(undefined4 *)(iVar17 + 0x20) = uStack_d4;
                  *(undefined1 *)(iVar17 + 100) = 1;
                  if (*(char *)(iVar17 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar17 + 0x6c) = 1;
                  }
                  iVar9 = iVar9 + 1;
                }
                iVar20 = System.String::get_Length(iVar20,0);
                iVar7 = iVar7 + 1;
                iStack_f0 = iStack_f0 + iVar20;
              }
            }
            piVar19 = param_1;
            if (iVar16 != 0) {
              func_0x00e97d5c(&iStack_68,0x17,iVar16);
              uVar6 = (*(code *)*puStack_64)(iStack_68);
              uVar11 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar11);
              iVar27 = func_0x00e860a0(uVar11,uVar6);
              param_1[0xd] = iVar27;
              puVar5 = PTR_DAT_0127d8b0;
              iVar27 = 4;
              do {
                func_0x00e97d5c(&iStack_68,0x17,iVar16);
                iVar7 = (*(code *)*puStack_64)(iStack_68);
                uVar23 = iVar27 - 4;
                if (iVar7 <= (int)uVar23) {
                  return iVar7;
                }
                piVar19 = (int *)param_1[0xd];
                puVar15 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar5);
                UISpriteSet::_ctor();
                if (piVar19 == (int *)0x0) {
LAB_000f0ff8:
                  iVar16 = func_0x00e899f0();
                  return iVar16;
                }
                if ((uint)piVar19[3] <= uVar23) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar15 != (undefined4 *)0x0) &&
                   (iVar7 = func_0x00e87760(*(undefined4 *)(*piVar19 + 0x18),*puVar15), iVar7 == 0))
                goto LAB_000f1016;
                piVar19[iVar27] = (int)puVar15;
                iVar7 = param_1[0xd];
                if (iVar7 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar7 + 0xc) <= uVar23) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar7 = *(int *)(iVar7 + iVar27 * 4);
                if (iVar7 == 0) goto LAB_000f0ff8;
                iVar7 = *(int *)(iVar7 + 8);
                func_0x00e97d5c(&iStack_68,0x15,iVar16);
                uVar6 = (*(code *)*puStack_64)(iStack_68,uVar23);
                if (iVar7 == 0) goto LAB_000f0ff8;
                uVar6 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                func_0x00e97d5c(&iStack_68,0x1e,iVar7);
                (*(code *)*puStack_64)(iStack_68,uVar6);
                iVar27 = iVar27 + 1;
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_000f1012:
  func_0x00e899f0((int)uVar25);
  param_1 = piVar19;
LAB_000f1016:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_000f101e:
  func_0x00e899f0();
LAB_000f1022:
  func_0x00e899f0();
  return *param_1;
}



// void FrUIText__SetWidth (FrUIText_o* __this, float width, const MethodInfo* method);
// RVA 0xed728

void FrUIText::SetWidth(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x60) = param_2;
  return;
}



// System_String_o* FrUIText__GetText (FrUIText_o* __this, const MethodInfo* method);
// RVA 0xed72c

undefined4 FrUIText::GetText(int param_1)

{
  return *(undefined4 *)(param_1 + 0x38);
}



// float FrUIText__get_GetTextHeight (FrUIText_o* __this, const MethodInfo* method);
// RVA 0xed730

undefined4 FrUIText::get_GetTextHeight(int param_1)

{
  return *(undefined4 *)(param_1 + 0x5c);
}



// float FrUIText__get_CharacterSpacing (FrUIText_o* __this, const MethodInfo* method);
// RVA 0xed734

undefined4 FrUIText::get_CharacterSpacing(int param_1)

{
  return *(undefined4 *)(param_1 + 0x44);
}



// float FrUIText__get_LineSpacing (FrUIText_o* __this, const MethodInfo* method);
// RVA 0xed738

undefined4 FrUIText::get_LineSpacing(int param_1)

{
  return *(undefined4 *)(param_1 + 0x40);
}



// int32_t FrUIText__get_AlignStyle (FrUIText_o* __this, const MethodInfo* method);
// RVA 0xed73c

undefined4 FrUIText::get_AlignStyle(int param_1)

{
  return *(undefined4 *)(param_1 + 100);
}



// bool FrUIText__get_AutoLine (FrUIText_o* __this, const MethodInfo* method);
// RVA 0xed740

undefined1 FrUIText::get_AutoLine(int param_1)

{
  return *(undefined1 *)(param_1 + 0x58);
}



// void FrUIText__SetSize (FrUIText_o* __this, float zoom, bool bUpdate, const MethodInfo* method);
// RVA 0xed748

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FrUIText::SetSize(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined1 (*pauVar13) [16];
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  undefined4 *puVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  uint extraout_s0;
  uint uVar23;
  undefined4 extraout_s0_00;
  uint extraout_s0_01;
  uint extraout_s0_02;
  uint uVar24;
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
  ulonglong uVar25;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  uint extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined8 in_d0;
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
  undefined8 in_d1;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s7;
  undefined4 uVar26;
  undefined8 unaff_d8;
  undefined8 uVar27;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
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
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  uVar14 = (undefined4)((ulonglong)in_d1 >> 0x20);
  uVar6 = (undefined4)((ulonglong)in_d0 >> 0x20);
  param_1[0x1a] = param_2;
  if (param_3 == 0) {
    return param_1;
  }
  if (cRam0141cd48 == '\0') {
    uVar6 = func_0x00e8e7f8(0x14d);
    *(undefined4 *)PTR_DAT_0127d81c = uVar6;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    uVar6 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar6;
    uVar6 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x8c);
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar6;
    uVar6 = extraout_s1;
    uVar14 = extraout_s3;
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
  param_1[0xd] = 0;
  iVar7 = *(int *)puVar5;
  uVar26 = param_1[0x10];
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar5;
    uVar6 = extraout_s1_00;
    uVar14 = extraout_s3_00;
  }
  uVar28 = FloatVectorMult(CONCAT44(uVar14,**(undefined4 **)(iVar7 + 0x50)),
                           CONCAT44(uVar6,param_1[0x1a]),2,0x20);
  uVar28 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar26),uVar28,2,0x20);
  param_1[0x10] = (int)uVar28;
  puVar8 = (undefined4 *)0x0;
  if (param_1[0xf] != 0) {
    puVar8 = (undefined4 *)param_1[0xe];
  }
  if (param_1[0xf] == 0 || puVar8 == (undefined4 *)0x0) {
    return puVar8;
  }
  puVar8 = (undefined4 *)System.String::get_Length(puVar8,0);
  puVar2 = PTR_DAT_0127c98c;
  if ((int)puVar8 < 1) {
    return puVar8;
  }
  iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(iVar7,0);
  iVar9 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.ArrayList::_ctor(iVar9,0);
  puVar3 = PTR_DAT_0127c63c;
  iVar19 = param_1[0xe];
  uVar6 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar6);
  iVar10 = func_0x00e860a0(uVar6,1);
  uVar25 = (ulonglong)extraout_s0;
  puVar8 = param_1;
  if (iVar10 != 0) {
    if (*(int *)(iVar10 + 0xc) == 0) {
      func_0x00e89b48();
      uVar23 = func_0x00e89944();
      uVar25 = (ulonglong)uVar23;
    }
    *(undefined2 *)(iVar10 + 0x10) = 10;
    if (iVar19 != 0) {
      iVar10 = System.String::Split(iVar19,iVar10,0);
      puVar4 = PTR_DAT_0127c930;
      puVar1 = PTR_DAT_0127c380;
      uVar25 = CONCAT44(extraout_s1_01,extraout_s0_00);
      uVar6 = extraout_s3_01;
      if (*(char *)(param_1 + 0x16) == '\0') {
        if (iVar10 == 0) goto LAB_000f1012;
        for (uVar23 = 0; (int)uVar23 < (int)*(uint *)(iVar10 + 0xc); uVar23 = uVar23 + 1) {
          if (*(uint *)(iVar10 + 0xc) <= uVar23) {
            func_0x00e89b48();
            uVar24 = func_0x00e89944();
            uVar25 = (ulonglong)uVar24;
          }
          puVar8 = &uStack_68;
          if (iVar9 == 0) goto LAB_000f1012;
          uVar6 = *(undefined4 *)(iVar10 + 0x10 + uVar23 * 4);
          func_0x00e97d5c(&uStack_68,0x1e,iVar9);
          uVar6 = (*(code *)*puStack_64)(uStack_68,uVar6);
          uVar25 = CONCAT44(extraout_s1_05,uVar6);
          uVar6 = extraout_s3_04;
        }
      }
      else {
        if (iVar10 == 0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_000f0740);
        for (puVar18 = (undefined4 *)0x0; (int)puVar18 < *(int *)(iVar10 + 0xc);
            puVar18 = (undefined4 *)((int)puVar18 + 1)) {
          puVar11 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar2);
          System.Collections.ArrayList::_ctor(puVar11,0);
          if (*(undefined4 **)(iVar10 + 0xc) <= puVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar6 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar6);
          iVar19 = func_0x00e860a0(uVar6,1);
          uVar25 = (ulonglong)extraout_s0_01;
          puVar8 = puVar18;
          if (iVar19 == 0) goto LAB_000f1012;
          if (*(int *)(iVar19 + 0xc) == 0) {
            func_0x00e89b48();
            uVar23 = func_0x00e89944();
            uVar25 = (ulonglong)uVar23;
          }
          *(undefined2 *)(iVar19 + 0x10) = 0x20;
          iVar12 = *(int *)(iVar10 + 0x10 + (int)puVar18 * 4);
          if (iVar12 == 0) goto LAB_000f1012;
          iVar19 = System.String::Split(iVar12,iVar19,0);
          uVar25 = (ulonglong)extraout_s0_02;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uVar23 = func_0x00e97f1c();
            uVar25 = (ulonglong)uVar23;
          }
          if (iVar19 == 0) goto LAB_000f1012;
          iVar17 = iVar19 + 0x10;
          uVar23 = 0;
          uVar28 = 0;
          iVar12 = **(int **)(*(int *)puVar1 + 0x50);
          while ((int)uVar23 < (int)*(uint *)(iVar19 + 0xc)) {
            iVar21 = param_1[0xf];
            if (*(uint *)(iVar19 + 0xc) <= uVar23) {
              func_0x00e89b48();
              uVar24 = func_0x00e89944();
              uVar25 = (ulonglong)uVar24;
            }
            if (iVar21 == 0) goto LAB_000f1012;
            uVar6 = FrFont::GetTextWidth(iVar21,*(undefined4 *)(iVar17 + uVar23 * 4),param_1[0x11]);
            uVar27 = FloatVectorMult(CONCAT44(uVar6,uVar6),CONCAT44(extraout_s3_02,param_1[0x1a]),2,
                                     0x20);
            uVar25 = FloatVectorMult(CONCAT44(extraout_s1_03,param_1[0x18]),unaff_d11,2,0x20);
            uVar28 = FloatVectorAdd(uVar28,uVar27,2);
            if ((float)uVar28 <= (float)uVar25) {
              if (*(uint *)(iVar19 + 0xc) <= uVar23) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar6 = System.String::Concat(0,iVar12,*(undefined4 *)(iVar17 + uVar23 * 4),0);
            }
            else {
              puVar8 = param_1;
              if (iVar12 == 0) goto LAB_000f1012;
              uVar6 = System.String::Trim(iVar12,0);
              iVar12 = *(int *)puVar1;
              if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar12 = *(int *)puVar1;
              }
              iVar12 = System.String::op_Inequality(0,**(undefined4 **)(iVar12 + 0x50),uVar6,0);
              uVar25 = (ulonglong)extraout_s0_03;
              if (iVar12 == 1) {
                if (puVar11 == (undefined4 *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&uStack_68,0x1e,puVar11);
                (*(code *)*puStack_64)(uStack_68,uVar6);
              }
              if (*(uint *)(iVar19 + 0xc) <= uVar23) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar6 = *(undefined4 *)(iVar17 + uVar23 * 4);
              uVar28 = uVar27;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar12 = System.String::Concat(0,uVar6,*(undefined4 *)puVar4,0);
            uVar25 = (ulonglong)extraout_s0_04;
            puVar8 = param_1;
            if (param_1[0xf] == 0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),param_1[0x11]);
            uVar6 = FrFont::GetTextWidth(param_1[0xf],*(undefined4 *)puVar4);
            uVar25 = CONCAT44(extraout_s1_02,param_1[0x1a]);
            uVar27 = FloatVectorAdd(uVar28,unaff_d9,2);
            uVar23 = uVar23 + 1;
            uVar28 = FloatVectorMult(CONCAT44(uVar6,uVar6),uVar25,2,0x20);
            uVar28 = FloatVectorAdd(uVar27,uVar28,2);
          }
          if (iVar12 == 0) goto LAB_000f1012;
          uVar6 = System.String::Trim(iVar12,0);
          iVar19 = *(int *)puVar1;
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar19 = *(int *)puVar1;
          }
          iVar19 = System.String::op_Inequality(0,**(undefined4 **)(iVar19 + 0x50),uVar6,0);
          uVar25 = (ulonglong)extraout_s0_05;
          puVar8 = puVar11;
          if (iVar19 == 1) {
            if (puVar11 == (undefined4 *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_68,0x1e,puVar11);
            (*(code *)*puStack_64)(uStack_68,uVar6);
          }
          else if (puVar11 == (undefined4 *)0x0) goto LAB_000f1012;
          iVar19 = 0;
          while( true ) {
            func_0x00e97d5c(&uStack_68,0x17,puVar11);
            iVar12 = (*(code *)*puStack_64)(uStack_68);
            uVar25 = CONCAT44(extraout_s1_04,extraout_s0_06);
            if (iVar12 <= iVar19) break;
            func_0x00e97d5c(&uStack_68,0x15,puVar11);
            uVar6 = (*(code *)*puStack_64)(uStack_68,iVar19);
            uVar25 = (ulonglong)extraout_s0_07;
            if (iVar9 == 0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_68,0x1e,iVar9);
            (*(code *)*puStack_64)(uStack_68,uVar6);
            iVar19 = iVar19 + 1;
          }
          uVar6 = extraout_s3_03;
        }
      }
      puVar8 = param_1;
      if (param_1[0xf] != 0) {
        uVar28 = FixedToFP(CONCAT44(uVar6,*(undefined4 *)(param_1[0xf] + 0x18)),0,0,0,0x20);
        uVar25 = CONCAT44((int)(uVar25 >> 0x20),param_1[0x10]);
        if (iVar9 != 0) {
          uVar28 = FloatVectorAdd(uVar28,uVar25,2);
          func_0x00e97d5c(&uStack_68,0x17,iVar9);
          uVar6 = (*(code *)*puStack_64)(uStack_68);
          uVar27 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
          uVar25 = FloatVectorMult(uVar28,uVar27,2,0x20);
          param_1[0x17] = (int)uVar25;
          iVar10 = param_1[0xf];
          if (iVar10 != 0) {
            uVar6 = ___divsi3(*(undefined4 *)(iVar10 + 0xc),*(undefined4 *)(iVar10 + 0x14));
            puVar3 = PTR_DAT_0127d8b4;
            puVar2 = PTR_DAT_0127c380;
            pauVar13 = (undefined1 (*) [16])(param_1 + 4);
            iVar10 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_68,0x17,iVar9);
              iVar19 = (*(code *)*puStack_64)(uStack_68);
              uVar25 = (ulonglong)extraout_s0_08;
              if (iVar19 <= iVar10) break;
              iVar19 = iVar10 + 1;
              uVar27 = 0;
              uVar29 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
              iStack_e0 = 0;
              uVar29 = FloatVectorMult(uVar28,uVar29,2,0x20);
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x15,iVar9);
                uVar14 = (*(code *)*puStack_64)(uStack_68,iVar10);
                iVar12 = func_0x000e9ad4(uVar14,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_09;
                if (iVar12 == 0) goto LAB_000f1012;
                uVar14 = func_0x000e9ad4(uVar14,*(undefined4 *)puVar2);
                iVar12 = System.String::get_Length(uVar14,0);
                if (iVar12 <= iStack_e0) break;
                func_0x00e97d5c(&uStack_68,0x15,iVar9);
                uVar14 = (*(code *)*puStack_64)(uStack_68,iVar10);
                iVar12 = func_0x000e9ad4(uVar14,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_10;
                if (iVar12 == 0) goto LAB_000f1012;
                uVar14 = func_0x000e9ad4(uVar14,*(undefined4 *)puVar2);
                iVar12 = System.String::get_Chars(uVar14,iStack_e0,0);
                uVar25 = (ulonglong)extraout_s0_11;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                uVar14 = FrFont::getCharWidth(param_1[0xf],iVar12);
                uVar25 = (ulonglong)extraout_s0_12;
                iVar17 = param_1[0xf];
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),param_1[0x1a]);
                if (iVar17 == 0) goto LAB_000f1012;
                iVar20 = *(int *)(iVar17 + 0x14);
                iVar21 = *(int *)(iVar17 + 0x18);
                iVar17 = func_0x00e919f4(*(undefined4 *)puVar3);
                UISpriteX::_ctor();
                iVar12 = ___divmodsi4(iVar12 + -0x20,uVar6,&iStack_dc);
                uVar25 = (ulonglong)extraout_s0_13;
                iVar21 = iVar21 * iVar12;
                iVar20 = iVar20 * iStack_dc;
                unaff_d10 = CONCAT44(iVar21,iVar21);
                if (iVar17 == 0) goto LAB_000f1012;
                *(undefined1 *)(iVar17 + 0x38) = 0;
                *(undefined1 *)(iVar17 + 0x24) = 1;
                uVar26 = UnityEngine.Rect::get_x(pauVar13,0);
                uVar25 = (ulonglong)extraout_s0_14;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                iVar21 = *(int *)(param_1[0xf] + 0x14);
                iVar12 = *(int *)puVar5;
                if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar12 = *(int *)puVar5;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),param_1[0x1a]);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar12 + 0x50));
                uVar15 = UnityEngine.Rect::get_y(pauVar13,0);
                uVar16 = UnityEngine.Rect::get_height(pauVar13,0);
                uVar25 = CONCAT44(extraout_s1_07,extraout_s0_15);
                if (param_1[0xf] == 0) goto LAB_000f1012;
                iVar21 = iVar21 / 2;
                uVar32 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
                uVar36 = FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(param_1[0xf] + 0x18)),0,0,0,
                                   0x20);
                uVar30 = FloatVectorAdd(uVar27,CONCAT44(uVar26,uVar26),2);
                uVar33 = CONCAT44(extraout_s3_05,**(undefined4 **)(*(int *)puVar5 + 0x50));
                uVar31 = FloatVectorAdd(CONCAT44(uVar15,uVar15),CONCAT44(uVar16,uVar16),2);
                uVar32 = FloatVectorMult(unaff_d12,uVar32,2,0x20);
                uStack_ac = 0;
                uVar34 = FloatVectorMult(uVar29,uVar33,2,0x20);
                uStack_b0 = 0;
                uVar35 = FloatVectorMult(uVar33,CONCAT44(extraout_s1_07,param_1[0x1a]),2,0x20);
                uVar33 = FloatVectorMult(unaff_d9,uVar32,2,0x20);
                uVar32 = FloatVectorMult(uVar34,CONCAT44(extraout_s1_07,param_1[0x1a]),2,0x20);
                uVar34 = FloatVectorMult(uVar35,uVar36,2,0x20);
                uVar33 = FloatVectorAdd(uVar30,uVar33,2);
                uVar31 = FloatVectorSub(uVar31,uVar32,2,0x20);
                uVar33 = FPToFixed(uVar33,0,0,3,0x20);
                uVar32 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
                uVar30 = FixedToFP(uVar33,0,0,0,0x20);
                uVar33 = FloatVectorAdd(uVar31,uVar32,2);
                uVar26 = UnityEngine.Vector2::_ctor(&uStack_b0,(int)uVar30,(int)uVar33,0);
                uVar25 = CONCAT44(extraout_s1_08,uVar26);
                *(undefined4 *)(iVar17 + 0x1c) = uStack_b0;
                *(undefined4 *)(iVar17 + 0x20) = uStack_ac;
                *(undefined1 *)(iVar17 + 100) = 1;
                if (*(char *)(iVar17 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar17 + 0x6c) = 1;
                }
                iVar12 = param_1[0xf];
                if (iVar12 == 0) goto LAB_000f1012;
                uVar31 = FixedToFP(CONCAT44(extraout_s3_06,*(undefined4 *)(iVar12 + 0x18)),0,0,0,
                                   0x20);
                uVar30 = FixedToFP(CONCAT44(extraout_s1_08,*(undefined4 *)(iVar12 + 0x14)),0,0,0,
                                   0x20);
                uVar33 = CONCAT44(extraout_s1_08,**(undefined4 **)(*(int *)puVar5 + 0x50));
                uStack_b4 = 0;
                uVar31 = FloatVectorMult(uVar33,uVar31,2,0x20);
                uStack_b8 = 0;
                uVar33 = FloatVectorMult(uVar30,uVar33,2,0x20);
                uVar33 = FloatVectorMult(uVar33,CONCAT44(extraout_s3_06,param_1[0x1a]),2,0x20);
                uVar30 = FloatVectorMult(CONCAT44(extraout_s3_06,param_1[0x1a]),uVar31,2,0x20);
                uVar23 = UnityEngine.Vector2::_ctor(&uStack_b8,(int)uVar33,(int)uVar30,0);
                uVar25 = (ulonglong)uVar23;
                *(undefined4 *)(iVar17 + 0x14) = uStack_b8;
                *(undefined4 *)(iVar17 + 0x18) = uStack_b4;
                *(undefined1 *)(iVar17 + 100) = 1;
                if (*(char *)(iVar17 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar17 + 0x6c) = 1;
                }
                iVar12 = param_1[0xf];
                if (iVar12 == 0) goto LAB_000f1012;
                uVar33 = FixedToFP(unaff_d10,0,0,0,0x20);
                *(undefined4 *)(iVar17 + 0x30) = *(undefined4 *)(iVar12 + 8);
                uVar31 = FixedToFP(CONCAT44(iVar20,iVar20),0,0,0,0x20);
                *(undefined1 *)(iVar17 + 0x6c) = 1;
                uVar32 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar12 + 0x14)),0,0,0,
                                   0x20);
                uStack_c8 = 0;
                uStack_c0 = 0;
                uVar30 = FixedToFP(CONCAT44(extraout_s7,*(undefined4 *)(iVar12 + 0x18)),0,0,0,0x20);
                uVar23 = UnityEngine.Rect::_ctor
                                   ((int)uVar30,&uStack_c8,(int)uVar31,(int)uVar33,(int)uVar32,
                                    (int)uVar30,0);
                *(undefined4 *)(iVar17 + 0x3c) = (undefined4)uStack_c8;
                *(undefined4 *)(iVar17 + 0x40) = uStack_c8._4_4_;
                *(undefined4 *)(iVar17 + 0x44) = (undefined4)uStack_c0;
                *(undefined4 *)(iVar17 + 0x48) = uStack_c0._4_4_;
                *(undefined1 *)(iVar17 + 0x6c) = 1;
                uVar26 = param_1[0x12];
                uVar15 = param_1[0x13];
                *(undefined8 *)(iVar17 + 0x58) = *(undefined8 *)(param_1 + 0x14);
                *(undefined4 *)(iVar17 + 0x50) = uVar26;
                *(undefined4 *)(iVar17 + 0x54) = uVar15;
                if (*(char *)((int)param_1 + 0x22) != '\0') {
                  uVar23 = UISpriteX::SetClip(iVar17,param_1[9],param_1[10],param_1[0xb],
                                              param_1[0xc]);
                }
                uVar25 = (ulonglong)uVar23;
                if (iVar7 == 0) goto LAB_000f1012;
                uVar33 = FloatVectorMult(CONCAT44(uVar14,uVar14),unaff_d11,2,0x20);
                func_0x00e97d5c(&uStack_68,0x1e,iVar7);
                (*(code *)*puStack_64)(uStack_68,iVar17);
                uVar33 = FloatVectorAdd(uVar33,CONCAT44(extraout_s1_06,param_1[0x11]),2);
                iStack_e0 = iStack_e0 + 1;
                uVar27 = FloatVectorAdd(uVar27,uVar33,2);
              }
              iVar10 = iVar19;
            }
            iVar10 = param_1[0x19];
            if (iVar10 == 1 || iVar10 == 3) {
              uVar28 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uRam000f1028);
              iStack_104 = 0;
              iVar10 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x17,iVar9);
                iVar19 = (*(code *)*puStack_64)(uStack_68);
                uVar25 = (ulonglong)extraout_s0_22;
                if (iVar19 <= iVar10) break;
                func_0x00e97d5c(&uStack_68,0x15,iVar9);
                uVar6 = (*(code *)*puStack_64)(uStack_68,iVar10);
                iVar19 = func_0x000e9ad4(uVar6,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_23;
                puVar8 = param_1;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                uVar6 = FrFont::GetTextWidth(param_1[0xf],iVar19,param_1[0x11]);
                uStack_78 = *(undefined8 *)*pauVar13;
                uStack_70 = *(undefined8 *)(param_1 + 6);
                uVar27 = FloatVectorMult(CONCAT44(uVar6,uVar6),
                                         CONCAT44(extraout_s1_10,param_1[0x1a]),2,0x20);
                uVar6 = UnityEngine.Rect::get_width(&uStack_78,0);
                uVar27 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar27,2,0x20);
                if (param_1[0x19] == 3) {
                  uStack_88 = SUB168(*pauVar13,0);
                  uStack_80 = SUB168(*pauVar13,8);
                  uVar6 = UnityEngine.Rect::get_height(&uStack_88,0);
                  uVar25 = CONCAT44(extraout_s1_11,extraout_s0_25);
                  if (param_1[0xf] == 0) goto LAB_000f1012;
                  uVar26 = *(undefined4 *)(param_1[0xf] + 0x18);
                  iVar12 = *(int *)puVar5;
                  uVar14 = extraout_s3_07;
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar25 = (ulonglong)extraout_s1_12 << 0x20;
                    iVar12 = *(int *)puVar5;
                    uVar14 = extraout_s3_08;
                  }
                  uVar29 = FixedToFP(CONCAT44(uVar26,uVar26),0,0,0,0x20);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(uVar14,**(undefined4 **)(iVar12 + 0x50)),
                                           2,0x20);
                  uStack_98 = *(undefined8 *)*pauVar13;
                  uStack_90 = *(undefined8 *)(param_1 + 6);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44((int)(uVar25 >> 0x20),param_1[0x1a]),2,
                                           0x20);
                  uVar14 = UnityEngine.Rect::get_height(&uStack_98,0);
                  uVar33 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar29,2,0x20);
                  uVar29 = FloatVectorMult(CONCAT44(uVar14,uVar14),uVar28,2,0x20);
                  uVar29 = FloatVectorAdd(uVar33,uVar29,2);
                  uVar29 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
                  uVar23 = extraout_s0_26;
                }
                else {
                  uVar29 = 0;
                  uVar23 = extraout_s0_24;
                }
                uVar25 = (ulonglong)uVar23;
                if (iVar19 == 0) goto LAB_000f1012;
                uVar27 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
                iVar12 = 0;
                while( true ) {
                  iVar17 = System.String::get_Length(iVar19,0);
                  uVar25 = (ulonglong)extraout_s0_27;
                  if (iVar17 <= iVar12) break;
                  puVar8 = param_1;
                  if (iVar7 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_68,0x15,iVar7);
                  iVar21 = iStack_104 + iVar12;
                  puVar18 = (undefined4 *)(*(code *)*puStack_64)(uStack_68,iVar21);
                  func_0x00e97d5c(&uStack_68,0x15,iVar7);
                  uVar6 = (*(code *)*puStack_64)(uStack_68,iVar21);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_28;
                  puVar8 = puVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  puVar8 = *(undefined4 **)(iVar17 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,iVar7);
                  uVar6 = (*(code *)*puStack_64)(uStack_68,iVar21);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_29;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar30 = FloatVectorAdd(uVar27,CONCAT44(puVar8,puVar8),2);
                  uVar33 = FloatVectorSub(CONCAT44(extraout_s1_13,*(undefined4 *)(iVar17 + 0x20)),
                                          uVar29,2,0x20);
                  uStack_cc = 0;
                  uStack_d0 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_d0,(int)uVar30,(int)uVar33,0);
                  iVar17 = func_0x000ee34c(puVar18,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_30;
                  puVar8 = puVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(puVar18,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar17 + 0x1c) = uStack_d0;
                  *(undefined4 *)(iVar17 + 0x20) = uStack_cc;
                  *(undefined1 *)(iVar17 + 100) = 1;
                  if (*(char *)(iVar17 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar17 + 0x6c) = 1;
                  }
                  iVar12 = iVar12 + 1;
                }
                iVar19 = System.String::get_Length(iVar19,0);
                iVar10 = iVar10 + 1;
                iStack_104 = iStack_104 + iVar19;
              }
            }
            else if (iVar10 == 2) {
              iStack_f0 = 0;
              iVar10 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x17,iVar9);
                iVar19 = (*(code *)*puStack_64)(uStack_68);
                uVar25 = (ulonglong)extraout_s0_16;
                if (iVar19 <= iVar10) break;
                func_0x00e97d5c(&uStack_68,0x15,iVar9);
                uVar6 = (*(code *)*puStack_64)(uStack_68,iVar10);
                iVar19 = func_0x000e9ad4(uVar6,*(undefined4 *)puVar2);
                uVar25 = (ulonglong)extraout_s0_17;
                puVar8 = param_1;
                if (param_1[0xf] == 0) goto LAB_000f1012;
                uVar6 = FrFont::GetTextWidth(param_1[0xf],iVar19,param_1[0x11]);
                uStack_a8 = *(undefined8 *)*pauVar13;
                uStack_a0 = *(undefined8 *)(param_1 + 6);
                uVar28 = FloatVectorMult(CONCAT44(uVar6,uVar6),
                                         CONCAT44(extraout_s1_09,param_1[0x1a]),2,0x20);
                uVar6 = UnityEngine.Rect::get_width(&uStack_a8,0);
                if (iVar19 == 0) goto LAB_000f101e;
                uVar28 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar28,2,0x20);
                iVar12 = 0;
                while( true ) {
                  iVar17 = System.String::get_Length(iVar19,0);
                  uVar25 = (ulonglong)extraout_s0_18;
                  if (iVar17 <= iVar12) break;
                  puVar8 = param_1;
                  if (iVar7 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_68,0x15,iVar7);
                  iVar21 = iStack_f0 + iVar12;
                  puVar18 = (undefined4 *)(*(code *)*puStack_64)(uStack_68,iVar21);
                  func_0x00e97d5c(&uStack_68,0x15,iVar7);
                  uVar6 = (*(code *)*puStack_64)(uStack_68,iVar21);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_19;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  puVar8 = *(undefined4 **)(iVar17 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,iVar7);
                  uVar6 = (*(code *)*puStack_64)(uStack_68,iVar21);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_20;
                  if (iVar17 == 0) goto LAB_000f1012;
                  uVar27 = FloatVectorAdd(uVar28,CONCAT44(puVar8,puVar8),2);
                  iVar17 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                  uStack_d4 = 0;
                  uStack_d8 = 0;
                  UnityEngine.Vector2::_ctor
                            (&uStack_d8,(int)uVar27,*(undefined4 *)(iVar17 + 0x20),0);
                  iVar17 = func_0x000ee34c(puVar18,*(undefined4 *)puVar3);
                  uVar25 = (ulonglong)extraout_s0_21;
                  puVar8 = puVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(puVar18,*(undefined4 *)puVar3);
                  *(undefined4 *)(iVar17 + 0x1c) = uStack_d8;
                  *(undefined4 *)(iVar17 + 0x20) = uStack_d4;
                  *(undefined1 *)(iVar17 + 100) = 1;
                  if (*(char *)(iVar17 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar17 + 0x6c) = 1;
                  }
                  iVar12 = iVar12 + 1;
                }
                iVar19 = System.String::get_Length(iVar19,0);
                iVar10 = iVar10 + 1;
                iStack_f0 = iStack_f0 + iVar19;
              }
            }
            puVar8 = param_1;
            if (iVar7 != 0) {
              func_0x00e97d5c(&uStack_68,0x17,iVar7);
              uVar6 = (*(code *)*puStack_64)(uStack_68);
              uVar14 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar14);
              uVar6 = func_0x00e860a0(uVar14,uVar6);
              param_1[0xd] = uVar6;
              puVar5 = PTR_DAT_0127d8b0;
              iVar9 = 4;
              do {
                func_0x00e97d5c(&uStack_68,0x17,iVar7);
                puVar8 = (undefined4 *)(*(code *)*puStack_64)(uStack_68);
                uVar23 = iVar9 - 4;
                if ((int)puVar8 <= (int)uVar23) {
                  return puVar8;
                }
                piVar22 = (int *)param_1[0xd];
                puVar8 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar5);
                UISpriteSet::_ctor();
                if (piVar22 == (int *)0x0) {
LAB_000f0ff8:
                  puVar8 = (undefined4 *)func_0x00e899f0();
                  return puVar8;
                }
                if ((uint)piVar22[3] <= uVar23) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar8 != (undefined4 *)0x0) &&
                   (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar22 + 0x18),*puVar8), iVar10 == 0)
                   ) goto LAB_000f1016;
                piVar22[iVar9] = (int)puVar8;
                iVar10 = param_1[0xd];
                if (iVar10 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar10 + 0xc) <= uVar23) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar10 = *(int *)(iVar10 + iVar9 * 4);
                if (iVar10 == 0) goto LAB_000f0ff8;
                iVar10 = *(int *)(iVar10 + 8);
                func_0x00e97d5c(&uStack_68,0x15,iVar7);
                uVar6 = (*(code *)*puStack_64)(uStack_68,uVar23);
                if (iVar10 == 0) goto LAB_000f0ff8;
                uVar6 = func_0x000ee34c(uVar6,*(undefined4 *)puVar3);
                func_0x00e97d5c(&uStack_68,0x1e,iVar10);
                (*(code *)*puStack_64)(uStack_68,uVar6);
                iVar9 = iVar9 + 1;
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_000f1012:
  func_0x00e899f0((int)uVar25);
  param_1 = puVar8;
LAB_000f1016:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_000f101e:
  func_0x00e899f0();
LAB_000f1022:
  func_0x00e899f0();
  return (undefined4 *)*param_1;
}



// void FrUIText__Draw (FrUIText_o* __this, const MethodInfo* method);
// RVA 0xed754

void FrUIText::Draw(int param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int iVar5;
  int extraout_r2_03;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cd44 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141cd44 = '\x01';
    param_3 = extraout_r2;
  }
  puVar2 = PTR_DAT_0127d8b4;
  puVar1 = PTR_DAT_0127d394;
  iVar6 = *(int *)(param_1 + 0x34);
  if (iVar6 != 0) {
    uVar9 = 0;
    while( true ) {
      uVar4 = *(uint *)(iVar6 + 0xc);
      if ((int)uVar4 <= (int)uVar9) {
        return;
      }
      if (iVar6 == 0) break;
      iVar10 = 0;
      while( true ) {
        if (uVar4 <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
          param_3 = extraout_r2_00;
        }
        iVar6 = *(int *)(iVar6 + uVar9 * 4 + 0x10);
        if (iVar6 != 0) {
          param_3 = *(int *)(iVar6 + 8);
        }
        if (iVar6 == 0 || param_3 == 0) goto LAB_000f1888;
        func_0x00e97d5c(&uStack_28,0x17);
        iVar6 = (*(code *)*puStack_24)(uStack_28);
        if (iVar6 <= iVar10) break;
        iVar6 = *(int *)(param_1 + 0x34);
        if (iVar6 == 0) goto LAB_000f1888;
        iVar8 = *(int *)(param_1 + 8);
        iVar5 = extraout_r2_01;
        if (*(uint *)(iVar6 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar5 = extraout_r2_02;
        }
        iVar6 = *(int *)(iVar6 + uVar9 * 4 + 0x10);
        if (iVar6 != 0) {
          iVar5 = *(int *)(iVar6 + 8);
        }
        if (iVar6 == 0 || iVar5 == 0) goto LAB_000f1888;
        func_0x00e97d5c(&uStack_28,0x15);
        uVar3 = (*(code *)*puStack_24)(uStack_28,iVar10);
        if (iVar8 == 0) goto LAB_000f1888;
        uVar7 = *(undefined4 *)puVar1;
        uVar3 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
        func_0x00e97d9c(&uStack_28,0,uVar7,iVar8);
        (*(code *)*puStack_24)(uStack_28,uVar3);
        iVar6 = *(int *)(param_1 + 0x34);
        if (iVar6 == 0) goto LAB_000f1888;
        uVar4 = *(uint *)(iVar6 + 0xc);
        iVar10 = iVar10 + 1;
        param_3 = extraout_r2_03;
      }
      iVar6 = *(int *)(param_1 + 0x34);
      uVar9 = uVar9 + 1;
      param_3 = extraout_r2_01;
      if (iVar6 == 0) break;
    }
LAB_000f1888:
    func_0x00e899f0();
  }
  return;
}



