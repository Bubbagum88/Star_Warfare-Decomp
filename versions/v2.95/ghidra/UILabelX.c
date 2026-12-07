// UILabelX - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UILabelX___ctor (UILabelX_o* __this, const MethodInfo* method);
// RVA 0xfc730

void UILabelX::_ctor(int param_1)

{
  undefined8 uStack_2c;
  undefined8 uStack_24;
  
  UIControl::_ctor();
  *(undefined8 *)(param_1 + 0x34) = 0;
  UnityEngine.Color::get_white(&uStack_2c,0,0);
  *(undefined8 *)(param_1 + 0x3c) = uStack_2c;
  *(undefined8 *)(param_1 + 0x44) = uStack_24;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  return;
}



// void UILabelX__SetFont (UILabelX_o* __this, UIFontInfo_o* font, const MethodInfo* method);
// RVA 0xfc770

void UILabelX::SetFont(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  *(undefined4 *)(param_1 + 0x38) = param_2;
  if (cRam0141ce64 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar2;
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar2;
    cRam0141ce64 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  bVar13 = *(int *)(param_1 + 0x38) != 0;
  iVar3 = 0;
  if (bVar13) {
    iVar3 = *(int *)(param_1 + 0x54);
  }
  if ((bVar13 && iVar3 != 0) && (iVar3 = System.String::get_Length(iVar3,0), 0 < iVar3)) {
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    System.Collections.ArrayList::_ctor(iVar3,0);
    if (*(int *)(param_1 + 0x38) != 0) {
      iVar9 = param_1 + 0x10;
      uVar14 = FloatVectorAdd(CONCAT44(extraout_s1,*(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14))
                              ,0,2);
      fVar4 = (float)UnityEngine.Rect::get_height(iVar9,0);
      puVar1 = PTR_DAT_0127d8b4;
      if (fVar4 < (float)uVar14) {
        return;
      }
      iVar5 = *(int *)(param_1 + 0x54);
      if (iVar5 != 0) {
        uVar15 = 0;
        uVar14 = 0;
        iVar12 = 0;
        do {
          iVar5 = System.String::get_Length(iVar5,0);
          if (iVar5 <= iVar12) {
LAB_00100a70:
            if (iVar3 != 0) {
              func_0x00e97d5c(&uStack_58,0x17,iVar3);
              uVar2 = (*(code *)*puStack_54)(uStack_58);
              uVar10 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar10);
              uVar2 = func_0x00e860a0(uVar10,uVar2);
              *(undefined4 *)(param_1 + 0x34) = uVar2;
              uVar11 = 0;
              goto LAB_00100ad6;
            }
            break;
          }
          if (*(int *)(param_1 + 0x54) == 0) break;
          iVar5 = System.String::get_Chars(*(int *)(param_1 + 0x54),iVar12,0);
          if ((iVar5 == 10) || (iVar5 == 0xd)) {
            if (*(int *)(param_1 + 0x38) == 0) break;
            uVar15 = CONCAT44(extraout_s3,*(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14));
            uVar17 = FloatVectorAdd(uVar15,CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x50)),
                                    2);
            uVar14 = FloatVectorAdd(uVar14,uVar17,2);
            uVar15 = FloatVectorAdd(uVar15,uVar14,2);
            fVar4 = (float)UnityEngine.Rect::get_height(iVar9,0);
            if (fVar4 < (float)uVar15) goto LAB_00100a70;
            uVar15 = 0;
          }
          else {
            if (*(int *)(param_1 + 0x38) == 0) break;
            uVar2 = UIFontInfo::GetWidth(*(int *)(param_1 + 0x38),iVar5);
            uVar17 = CONCAT44(uVar2,uVar2);
            uVar16 = FloatVectorAdd(uVar15,uVar17,2);
            fVar4 = (float)UnityEngine.Rect::get_width(iVar9,0);
            if (fVar4 < (float)uVar16) goto LAB_00100a70;
            iVar6 = func_0x00e919f4(*(undefined4 *)puVar1);
            UISpriteX::_ctor();
            if (iVar6 == 0) break;
            *(undefined1 *)(iVar6 + 0x38) = 0;
            uVar10 = UnityEngine.Rect::get_x(iVar9,0);
            uVar7 = UnityEngine.Rect::get_y(iVar9,0);
            if (*(int *)(param_1 + 0x38) == 0) break;
            uVar16 = FloatVectorAdd(uVar15,CONCAT44(uVar10,uVar10),2);
            uStack_5c = 0;
            uVar19 = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
            uStack_60 = 0;
            uVar20 = FloatVectorMult(CONCAT44(extraout_s1_01,
                                              *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14)),
                                     0x3f0000003f000000,2,0x20);
            uVar18 = FloatVectorAdd(uVar14,CONCAT44(uVar7,uVar7),2);
            uVar16 = FloatVectorAdd(uVar19,uVar16,2);
            uVar18 = FloatVectorAdd(uVar18,uVar20,2);
            UnityEngine.Vector2::_ctor(&uStack_60,(int)uVar16,(int)uVar18,0);
            *(undefined4 *)(iVar6 + 0x1c) = uStack_60;
            *(undefined4 *)(iVar6 + 0x20) = uStack_5c;
            *(undefined1 *)(iVar6 + 100) = 1;
            if (*(char *)(iVar6 + 0x6d) != '\0') {
              *(undefined1 *)(iVar6 + 0x6c) = 1;
            }
            if (*(int *)(param_1 + 0x38) == 0) break;
            uStack_64 = 0;
            uStack_68 = 0;
            UnityEngine.Vector2::_ctor
                      (&uStack_68,uVar2,*(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14),0);
            *(undefined4 *)(iVar6 + 0x14) = uStack_68;
            *(undefined4 *)(iVar6 + 0x18) = uStack_64;
            *(undefined1 *)(iVar6 + 100) = 1;
            if (*(char *)(iVar6 + 0x6d) != '\0') {
              *(undefined1 *)(iVar6 + 0x6c) = 1;
            }
            iVar8 = *(int *)(param_1 + 0x38);
            if (iVar8 == 0) break;
            *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(iVar8 + 8);
            *(undefined1 *)(iVar6 + 0x6c) = 1;
            UIFontInfo::GetUVRect(&uStack_78,iVar8,iVar5);
            *(undefined4 *)(iVar6 + 0x3c) = uStack_78;
            *(undefined4 *)(iVar6 + 0x40) = uStack_74;
            *(undefined4 *)(iVar6 + 0x44) = uStack_70;
            *(undefined4 *)(iVar6 + 0x48) = uStack_6c;
            *(undefined1 *)(iVar6 + 0x6c) = 1;
            uVar2 = *(undefined4 *)(param_1 + 0x3c);
            uVar10 = *(undefined4 *)(param_1 + 0x40);
            *(undefined8 *)(iVar6 + 0x58) = *(undefined8 *)(param_1 + 0x44);
            *(undefined4 *)(iVar6 + 0x50) = uVar2;
            *(undefined4 *)(iVar6 + 0x54) = uVar10;
            if (*(char *)(param_1 + 0x22) != '\0') {
              UISpriteX::SetClip(iVar6,*(undefined4 *)(param_1 + 0x24),
                                 *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                                 *(undefined4 *)(param_1 + 0x30));
            }
            if (iVar3 == 0) break;
            func_0x00e97d5c(&uStack_58,0x1e);
            (*(code *)*puStack_54)(uStack_58,iVar6);
            uVar17 = FloatVectorAdd(uVar17,CONCAT44(extraout_s1_02,*(undefined4 *)(param_1 + 0x4c)),
                                    2);
            uVar15 = FloatVectorAdd(uVar15,uVar17,2);
          }
          iVar5 = *(int *)(param_1 + 0x54);
          iVar12 = iVar12 + 1;
        } while (iVar5 != 0);
      }
    }
LAB_00100b22:
    func_0x00e899f0();
  }
  return;
LAB_00100ad6:
  func_0x00e97d5c(&uStack_58,0x17,iVar3);
  iVar9 = (*(code *)*puStack_54)(uStack_58);
  if (iVar9 <= (int)uVar11) {
    return;
  }
  iVar9 = *(int *)(param_1 + 0x34);
  if (iVar9 == 0) goto LAB_00100b22;
  if (*(uint *)(iVar9 + 0xc) <= uVar11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar9 = *(int *)(iVar9 + uVar11 * 4 + 0x10);
  if (iVar9 == 0) goto LAB_00100b22;
  iVar9 = *(int *)(iVar9 + 8);
  func_0x00e97d5c(&uStack_58,0x15,iVar3);
  uVar2 = (*(code *)*puStack_54)(uStack_58,uVar11);
  if (iVar9 == 0) goto LAB_00100b22;
  uVar2 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
  func_0x00e97d5c(&uStack_58,0x1e,iVar9);
  (*(code *)*puStack_54)(uStack_58,uVar2);
  uVar11 = uVar11 + 1;
  goto LAB_00100ad6;
}



// void UILabelX__UpdateText (UILabelX_o* __this, const MethodInfo* method);
// RVA 0xfc778

void UILabelX::UpdateText(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  if (cRam0141ce64 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar2;
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar2;
    cRam0141ce64 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  bVar13 = *(int *)(param_1 + 0x38) != 0;
  iVar3 = 0;
  if (bVar13) {
    iVar3 = *(int *)(param_1 + 0x54);
  }
  if ((bVar13 && iVar3 != 0) && (iVar3 = System.String::get_Length(iVar3,0), 0 < iVar3)) {
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    System.Collections.ArrayList::_ctor(iVar3,0);
    if (*(int *)(param_1 + 0x38) != 0) {
      iVar9 = param_1 + 0x10;
      uVar14 = FloatVectorAdd(CONCAT44(extraout_s1,*(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14))
                              ,0,2);
      fVar4 = (float)UnityEngine.Rect::get_height(iVar9,0);
      puVar1 = PTR_DAT_0127d8b4;
      if (fVar4 < (float)uVar14) {
        return;
      }
      iVar5 = *(int *)(param_1 + 0x54);
      if (iVar5 != 0) {
        uVar15 = 0;
        uVar14 = 0;
        iVar12 = 0;
        do {
          iVar5 = System.String::get_Length(iVar5,0);
          if (iVar5 <= iVar12) {
LAB_00100a70:
            if (iVar3 != 0) {
              func_0x00e97d5c(&uStack_58,0x17,iVar3);
              uVar2 = (*(code *)*puStack_54)(uStack_58);
              uVar10 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar10);
              uVar2 = func_0x00e860a0(uVar10,uVar2);
              *(undefined4 *)(param_1 + 0x34) = uVar2;
              uVar11 = 0;
              goto LAB_00100ad6;
            }
            break;
          }
          if (*(int *)(param_1 + 0x54) == 0) break;
          iVar5 = System.String::get_Chars(*(int *)(param_1 + 0x54),iVar12,0);
          if ((iVar5 == 10) || (iVar5 == 0xd)) {
            if (*(int *)(param_1 + 0x38) == 0) break;
            uVar15 = CONCAT44(extraout_s3,*(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14));
            uVar17 = FloatVectorAdd(uVar15,CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x50)),
                                    2);
            uVar14 = FloatVectorAdd(uVar14,uVar17,2);
            uVar15 = FloatVectorAdd(uVar15,uVar14,2);
            fVar4 = (float)UnityEngine.Rect::get_height(iVar9,0);
            if (fVar4 < (float)uVar15) goto LAB_00100a70;
            uVar15 = 0;
          }
          else {
            if (*(int *)(param_1 + 0x38) == 0) break;
            uVar2 = UIFontInfo::GetWidth(*(int *)(param_1 + 0x38),iVar5);
            uVar17 = CONCAT44(uVar2,uVar2);
            uVar16 = FloatVectorAdd(uVar15,uVar17,2);
            fVar4 = (float)UnityEngine.Rect::get_width(iVar9,0);
            if (fVar4 < (float)uVar16) goto LAB_00100a70;
            iVar6 = func_0x00e919f4(*(undefined4 *)puVar1);
            UISpriteX::_ctor();
            if (iVar6 == 0) break;
            *(undefined1 *)(iVar6 + 0x38) = 0;
            uVar10 = UnityEngine.Rect::get_x(iVar9,0);
            uVar7 = UnityEngine.Rect::get_y(iVar9,0);
            if (*(int *)(param_1 + 0x38) == 0) break;
            uVar16 = FloatVectorAdd(uVar15,CONCAT44(uVar10,uVar10),2);
            uStack_5c = 0;
            uVar19 = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
            uStack_60 = 0;
            uVar20 = FloatVectorMult(CONCAT44(extraout_s1_01,
                                              *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14)),
                                     0x3f0000003f000000,2,0x20);
            uVar18 = FloatVectorAdd(uVar14,CONCAT44(uVar7,uVar7),2);
            uVar16 = FloatVectorAdd(uVar19,uVar16,2);
            uVar18 = FloatVectorAdd(uVar18,uVar20,2);
            UnityEngine.Vector2::_ctor(&uStack_60,(int)uVar16,(int)uVar18,0);
            *(undefined4 *)(iVar6 + 0x1c) = uStack_60;
            *(undefined4 *)(iVar6 + 0x20) = uStack_5c;
            *(undefined1 *)(iVar6 + 100) = 1;
            if (*(char *)(iVar6 + 0x6d) != '\0') {
              *(undefined1 *)(iVar6 + 0x6c) = 1;
            }
            if (*(int *)(param_1 + 0x38) == 0) break;
            uStack_64 = 0;
            uStack_68 = 0;
            UnityEngine.Vector2::_ctor
                      (&uStack_68,uVar2,*(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14),0);
            *(undefined4 *)(iVar6 + 0x14) = uStack_68;
            *(undefined4 *)(iVar6 + 0x18) = uStack_64;
            *(undefined1 *)(iVar6 + 100) = 1;
            if (*(char *)(iVar6 + 0x6d) != '\0') {
              *(undefined1 *)(iVar6 + 0x6c) = 1;
            }
            iVar8 = *(int *)(param_1 + 0x38);
            if (iVar8 == 0) break;
            *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(iVar8 + 8);
            *(undefined1 *)(iVar6 + 0x6c) = 1;
            UIFontInfo::GetUVRect(&uStack_78,iVar8,iVar5);
            *(undefined4 *)(iVar6 + 0x3c) = uStack_78;
            *(undefined4 *)(iVar6 + 0x40) = uStack_74;
            *(undefined4 *)(iVar6 + 0x44) = uStack_70;
            *(undefined4 *)(iVar6 + 0x48) = uStack_6c;
            *(undefined1 *)(iVar6 + 0x6c) = 1;
            uVar2 = *(undefined4 *)(param_1 + 0x3c);
            uVar10 = *(undefined4 *)(param_1 + 0x40);
            *(undefined8 *)(iVar6 + 0x58) = *(undefined8 *)(param_1 + 0x44);
            *(undefined4 *)(iVar6 + 0x50) = uVar2;
            *(undefined4 *)(iVar6 + 0x54) = uVar10;
            if (*(char *)(param_1 + 0x22) != '\0') {
              UISpriteX::SetClip(iVar6,*(undefined4 *)(param_1 + 0x24),
                                 *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                                 *(undefined4 *)(param_1 + 0x30));
            }
            if (iVar3 == 0) break;
            func_0x00e97d5c(&uStack_58,0x1e);
            (*(code *)*puStack_54)(uStack_58,iVar6);
            uVar17 = FloatVectorAdd(uVar17,CONCAT44(extraout_s1_02,*(undefined4 *)(param_1 + 0x4c)),
                                    2);
            uVar15 = FloatVectorAdd(uVar15,uVar17,2);
          }
          iVar5 = *(int *)(param_1 + 0x54);
          iVar12 = iVar12 + 1;
        } while (iVar5 != 0);
      }
    }
LAB_00100b22:
    func_0x00e899f0();
  }
  return;
LAB_00100ad6:
  func_0x00e97d5c(&uStack_58,0x17,iVar3);
  iVar9 = (*(code *)*puStack_54)(uStack_58);
  if (iVar9 <= (int)uVar11) {
    return;
  }
  iVar9 = *(int *)(param_1 + 0x34);
  if (iVar9 == 0) goto LAB_00100b22;
  if (*(uint *)(iVar9 + 0xc) <= uVar11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar9 = *(int *)(iVar9 + uVar11 * 4 + 0x10);
  if (iVar9 == 0) goto LAB_00100b22;
  iVar9 = *(int *)(iVar9 + 8);
  func_0x00e97d5c(&uStack_58,0x15,iVar3);
  uVar2 = (*(code *)*puStack_54)(uStack_58,uVar11);
  if (iVar9 == 0) goto LAB_00100b22;
  uVar2 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
  func_0x00e97d5c(&uStack_58,0x1e,iVar9);
  (*(code *)*puStack_54)(uStack_58,uVar2);
  uVar11 = uVar11 + 1;
  goto LAB_00100ad6;
}



// void UILabelX__SetColor (UILabelX_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0xfcb3c

void UILabelX::SetColor(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  *(undefined4 *)(param_1 + 0x40) = param_3;
  *(undefined4 *)(param_1 + 0x44) = param_4;
  *(undefined4 *)(param_1 + 0x48) = param_5;
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      if (*(int *)(iVar1 + 0xc) <= iVar2) {
        return;
      }
      UIControlVisible::SetSpriteColor(param_1,iVar2,param_2,param_3,param_4,param_5);
      iVar1 = *(int *)(param_1 + 0x34);
      iVar2 = iVar2 + 1;
    } while (iVar1 != 0);
    func_0x00e899f0();
  }
  return;
}



// void UILabelX__SetCharacterSpacing (UILabelX_o* __this, float character_spacing, const MethodInfo* method);
// RVA 0xfcb8c

void UILabelX::SetCharacterSpacing(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  if (cRam0141ce64 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar2;
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar2;
    cRam0141ce64 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  bVar13 = *(int *)(param_1 + 0x38) != 0;
  iVar3 = 0;
  if (bVar13) {
    iVar3 = *(int *)(param_1 + 0x54);
  }
  if ((bVar13 && iVar3 != 0) && (iVar3 = System.String::get_Length(iVar3,0), 0 < iVar3)) {
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    System.Collections.ArrayList::_ctor(iVar3,0);
    if (*(int *)(param_1 + 0x38) != 0) {
      iVar9 = param_1 + 0x10;
      uVar14 = FloatVectorAdd(CONCAT44(extraout_s1,*(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14))
                              ,0,2);
      fVar4 = (float)UnityEngine.Rect::get_height(iVar9,0);
      puVar1 = PTR_DAT_0127d8b4;
      if (fVar4 < (float)uVar14) {
        return;
      }
      iVar5 = *(int *)(param_1 + 0x54);
      if (iVar5 != 0) {
        uVar15 = 0;
        uVar14 = 0;
        iVar12 = 0;
        do {
          iVar5 = System.String::get_Length(iVar5,0);
          if (iVar5 <= iVar12) {
LAB_00100a70:
            if (iVar3 != 0) {
              func_0x00e97d5c(&uStack_58,0x17,iVar3);
              uVar2 = (*(code *)*puStack_54)(uStack_58);
              uVar10 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar10);
              uVar2 = func_0x00e860a0(uVar10,uVar2);
              *(undefined4 *)(param_1 + 0x34) = uVar2;
              uVar11 = 0;
              goto LAB_00100ad6;
            }
            break;
          }
          if (*(int *)(param_1 + 0x54) == 0) break;
          iVar5 = System.String::get_Chars(*(int *)(param_1 + 0x54),iVar12,0);
          if ((iVar5 == 10) || (iVar5 == 0xd)) {
            if (*(int *)(param_1 + 0x38) == 0) break;
            uVar15 = CONCAT44(extraout_s3,*(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14));
            uVar17 = FloatVectorAdd(uVar15,CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x50)),
                                    2);
            uVar14 = FloatVectorAdd(uVar14,uVar17,2);
            uVar15 = FloatVectorAdd(uVar15,uVar14,2);
            fVar4 = (float)UnityEngine.Rect::get_height(iVar9,0);
            if (fVar4 < (float)uVar15) goto LAB_00100a70;
            uVar15 = 0;
          }
          else {
            if (*(int *)(param_1 + 0x38) == 0) break;
            uVar2 = UIFontInfo::GetWidth(*(int *)(param_1 + 0x38),iVar5);
            uVar17 = CONCAT44(uVar2,uVar2);
            uVar16 = FloatVectorAdd(uVar15,uVar17,2);
            fVar4 = (float)UnityEngine.Rect::get_width(iVar9,0);
            if (fVar4 < (float)uVar16) goto LAB_00100a70;
            iVar6 = func_0x00e919f4(*(undefined4 *)puVar1);
            UISpriteX::_ctor();
            if (iVar6 == 0) break;
            *(undefined1 *)(iVar6 + 0x38) = 0;
            uVar10 = UnityEngine.Rect::get_x(iVar9,0);
            uVar7 = UnityEngine.Rect::get_y(iVar9,0);
            if (*(int *)(param_1 + 0x38) == 0) break;
            uVar16 = FloatVectorAdd(uVar15,CONCAT44(uVar10,uVar10),2);
            uStack_5c = 0;
            uVar19 = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
            uStack_60 = 0;
            uVar20 = FloatVectorMult(CONCAT44(extraout_s1_01,
                                              *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14)),
                                     0x3f0000003f000000,2,0x20);
            uVar18 = FloatVectorAdd(uVar14,CONCAT44(uVar7,uVar7),2);
            uVar16 = FloatVectorAdd(uVar19,uVar16,2);
            uVar18 = FloatVectorAdd(uVar18,uVar20,2);
            UnityEngine.Vector2::_ctor(&uStack_60,(int)uVar16,(int)uVar18,0);
            *(undefined4 *)(iVar6 + 0x1c) = uStack_60;
            *(undefined4 *)(iVar6 + 0x20) = uStack_5c;
            *(undefined1 *)(iVar6 + 100) = 1;
            if (*(char *)(iVar6 + 0x6d) != '\0') {
              *(undefined1 *)(iVar6 + 0x6c) = 1;
            }
            if (*(int *)(param_1 + 0x38) == 0) break;
            uStack_64 = 0;
            uStack_68 = 0;
            UnityEngine.Vector2::_ctor
                      (&uStack_68,uVar2,*(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14),0);
            *(undefined4 *)(iVar6 + 0x14) = uStack_68;
            *(undefined4 *)(iVar6 + 0x18) = uStack_64;
            *(undefined1 *)(iVar6 + 100) = 1;
            if (*(char *)(iVar6 + 0x6d) != '\0') {
              *(undefined1 *)(iVar6 + 0x6c) = 1;
            }
            iVar8 = *(int *)(param_1 + 0x38);
            if (iVar8 == 0) break;
            *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(iVar8 + 8);
            *(undefined1 *)(iVar6 + 0x6c) = 1;
            UIFontInfo::GetUVRect(&uStack_78,iVar8,iVar5);
            *(undefined4 *)(iVar6 + 0x3c) = uStack_78;
            *(undefined4 *)(iVar6 + 0x40) = uStack_74;
            *(undefined4 *)(iVar6 + 0x44) = uStack_70;
            *(undefined4 *)(iVar6 + 0x48) = uStack_6c;
            *(undefined1 *)(iVar6 + 0x6c) = 1;
            uVar2 = *(undefined4 *)(param_1 + 0x3c);
            uVar10 = *(undefined4 *)(param_1 + 0x40);
            *(undefined8 *)(iVar6 + 0x58) = *(undefined8 *)(param_1 + 0x44);
            *(undefined4 *)(iVar6 + 0x50) = uVar2;
            *(undefined4 *)(iVar6 + 0x54) = uVar10;
            if (*(char *)(param_1 + 0x22) != '\0') {
              UISpriteX::SetClip(iVar6,*(undefined4 *)(param_1 + 0x24),
                                 *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                                 *(undefined4 *)(param_1 + 0x30));
            }
            if (iVar3 == 0) break;
            func_0x00e97d5c(&uStack_58,0x1e);
            (*(code *)*puStack_54)(uStack_58,iVar6);
            uVar17 = FloatVectorAdd(uVar17,CONCAT44(extraout_s1_02,*(undefined4 *)(param_1 + 0x4c)),
                                    2);
            uVar15 = FloatVectorAdd(uVar15,uVar17,2);
          }
          iVar5 = *(int *)(param_1 + 0x54);
          iVar12 = iVar12 + 1;
        } while (iVar5 != 0);
      }
    }
LAB_00100b22:
    func_0x00e899f0();
  }
  return;
LAB_00100ad6:
  func_0x00e97d5c(&uStack_58,0x17,iVar3);
  iVar9 = (*(code *)*puStack_54)(uStack_58);
  if (iVar9 <= (int)uVar11) {
    return;
  }
  iVar9 = *(int *)(param_1 + 0x34);
  if (iVar9 == 0) goto LAB_00100b22;
  if (*(uint *)(iVar9 + 0xc) <= uVar11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar9 = *(int *)(iVar9 + uVar11 * 4 + 0x10);
  if (iVar9 == 0) goto LAB_00100b22;
  iVar9 = *(int *)(iVar9 + 8);
  func_0x00e97d5c(&uStack_58,0x15,iVar3);
  uVar2 = (*(code *)*puStack_54)(uStack_58,uVar11);
  if (iVar9 == 0) goto LAB_00100b22;
  uVar2 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
  func_0x00e97d5c(&uStack_58,0x1e,iVar9);
  (*(code *)*puStack_54)(uStack_58,uVar2);
  uVar11 = uVar11 + 1;
  goto LAB_00100ad6;
}



// void UILabelX__SetLineSpacing (UILabelX_o* __this, float line_spacing, const MethodInfo* method);
// RVA 0xfcb94

void UILabelX::SetLineSpacing(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  *(undefined4 *)(param_1 + 0x50) = param_2;
  if (cRam0141ce64 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar2;
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar2;
    cRam0141ce64 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  bVar13 = *(int *)(param_1 + 0x38) != 0;
  iVar3 = 0;
  if (bVar13) {
    iVar3 = *(int *)(param_1 + 0x54);
  }
  if ((bVar13 && iVar3 != 0) && (iVar3 = System.String::get_Length(iVar3,0), 0 < iVar3)) {
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    System.Collections.ArrayList::_ctor(iVar3,0);
    if (*(int *)(param_1 + 0x38) != 0) {
      iVar9 = param_1 + 0x10;
      uVar14 = FloatVectorAdd(CONCAT44(extraout_s1,*(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14))
                              ,0,2);
      fVar4 = (float)UnityEngine.Rect::get_height(iVar9,0);
      puVar1 = PTR_DAT_0127d8b4;
      if (fVar4 < (float)uVar14) {
        return;
      }
      iVar5 = *(int *)(param_1 + 0x54);
      if (iVar5 != 0) {
        uVar15 = 0;
        uVar14 = 0;
        iVar12 = 0;
        do {
          iVar5 = System.String::get_Length(iVar5,0);
          if (iVar5 <= iVar12) {
LAB_00100a70:
            if (iVar3 != 0) {
              func_0x00e97d5c(&uStack_58,0x17,iVar3);
              uVar2 = (*(code *)*puStack_54)(uStack_58);
              uVar10 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar10);
              uVar2 = func_0x00e860a0(uVar10,uVar2);
              *(undefined4 *)(param_1 + 0x34) = uVar2;
              uVar11 = 0;
              goto LAB_00100ad6;
            }
            break;
          }
          if (*(int *)(param_1 + 0x54) == 0) break;
          iVar5 = System.String::get_Chars(*(int *)(param_1 + 0x54),iVar12,0);
          if ((iVar5 == 10) || (iVar5 == 0xd)) {
            if (*(int *)(param_1 + 0x38) == 0) break;
            uVar15 = CONCAT44(extraout_s3,*(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14));
            uVar17 = FloatVectorAdd(uVar15,CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x50)),
                                    2);
            uVar14 = FloatVectorAdd(uVar14,uVar17,2);
            uVar15 = FloatVectorAdd(uVar15,uVar14,2);
            fVar4 = (float)UnityEngine.Rect::get_height(iVar9,0);
            if (fVar4 < (float)uVar15) goto LAB_00100a70;
            uVar15 = 0;
          }
          else {
            if (*(int *)(param_1 + 0x38) == 0) break;
            uVar2 = UIFontInfo::GetWidth(*(int *)(param_1 + 0x38),iVar5);
            uVar17 = CONCAT44(uVar2,uVar2);
            uVar16 = FloatVectorAdd(uVar15,uVar17,2);
            fVar4 = (float)UnityEngine.Rect::get_width(iVar9,0);
            if (fVar4 < (float)uVar16) goto LAB_00100a70;
            iVar6 = func_0x00e919f4(*(undefined4 *)puVar1);
            UISpriteX::_ctor();
            if (iVar6 == 0) break;
            *(undefined1 *)(iVar6 + 0x38) = 0;
            uVar10 = UnityEngine.Rect::get_x(iVar9,0);
            uVar7 = UnityEngine.Rect::get_y(iVar9,0);
            if (*(int *)(param_1 + 0x38) == 0) break;
            uVar16 = FloatVectorAdd(uVar15,CONCAT44(uVar10,uVar10),2);
            uStack_5c = 0;
            uVar19 = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
            uStack_60 = 0;
            uVar20 = FloatVectorMult(CONCAT44(extraout_s1_01,
                                              *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14)),
                                     0x3f0000003f000000,2,0x20);
            uVar18 = FloatVectorAdd(uVar14,CONCAT44(uVar7,uVar7),2);
            uVar16 = FloatVectorAdd(uVar19,uVar16,2);
            uVar18 = FloatVectorAdd(uVar18,uVar20,2);
            UnityEngine.Vector2::_ctor(&uStack_60,(int)uVar16,(int)uVar18,0);
            *(undefined4 *)(iVar6 + 0x1c) = uStack_60;
            *(undefined4 *)(iVar6 + 0x20) = uStack_5c;
            *(undefined1 *)(iVar6 + 100) = 1;
            if (*(char *)(iVar6 + 0x6d) != '\0') {
              *(undefined1 *)(iVar6 + 0x6c) = 1;
            }
            if (*(int *)(param_1 + 0x38) == 0) break;
            uStack_64 = 0;
            uStack_68 = 0;
            UnityEngine.Vector2::_ctor
                      (&uStack_68,uVar2,*(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14),0);
            *(undefined4 *)(iVar6 + 0x14) = uStack_68;
            *(undefined4 *)(iVar6 + 0x18) = uStack_64;
            *(undefined1 *)(iVar6 + 100) = 1;
            if (*(char *)(iVar6 + 0x6d) != '\0') {
              *(undefined1 *)(iVar6 + 0x6c) = 1;
            }
            iVar8 = *(int *)(param_1 + 0x38);
            if (iVar8 == 0) break;
            *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(iVar8 + 8);
            *(undefined1 *)(iVar6 + 0x6c) = 1;
            UIFontInfo::GetUVRect(&uStack_78,iVar8,iVar5);
            *(undefined4 *)(iVar6 + 0x3c) = uStack_78;
            *(undefined4 *)(iVar6 + 0x40) = uStack_74;
            *(undefined4 *)(iVar6 + 0x44) = uStack_70;
            *(undefined4 *)(iVar6 + 0x48) = uStack_6c;
            *(undefined1 *)(iVar6 + 0x6c) = 1;
            uVar2 = *(undefined4 *)(param_1 + 0x3c);
            uVar10 = *(undefined4 *)(param_1 + 0x40);
            *(undefined8 *)(iVar6 + 0x58) = *(undefined8 *)(param_1 + 0x44);
            *(undefined4 *)(iVar6 + 0x50) = uVar2;
            *(undefined4 *)(iVar6 + 0x54) = uVar10;
            if (*(char *)(param_1 + 0x22) != '\0') {
              UISpriteX::SetClip(iVar6,*(undefined4 *)(param_1 + 0x24),
                                 *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                                 *(undefined4 *)(param_1 + 0x30));
            }
            if (iVar3 == 0) break;
            func_0x00e97d5c(&uStack_58,0x1e);
            (*(code *)*puStack_54)(uStack_58,iVar6);
            uVar17 = FloatVectorAdd(uVar17,CONCAT44(extraout_s1_02,*(undefined4 *)(param_1 + 0x4c)),
                                    2);
            uVar15 = FloatVectorAdd(uVar15,uVar17,2);
          }
          iVar5 = *(int *)(param_1 + 0x54);
          iVar12 = iVar12 + 1;
        } while (iVar5 != 0);
      }
    }
LAB_00100b22:
    func_0x00e899f0();
  }
  return;
LAB_00100ad6:
  func_0x00e97d5c(&uStack_58,0x17,iVar3);
  iVar9 = (*(code *)*puStack_54)(uStack_58);
  if (iVar9 <= (int)uVar11) {
    return;
  }
  iVar9 = *(int *)(param_1 + 0x34);
  if (iVar9 == 0) goto LAB_00100b22;
  if (*(uint *)(iVar9 + 0xc) <= uVar11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar9 = *(int *)(iVar9 + uVar11 * 4 + 0x10);
  if (iVar9 == 0) goto LAB_00100b22;
  iVar9 = *(int *)(iVar9 + 8);
  func_0x00e97d5c(&uStack_58,0x15,iVar3);
  uVar2 = (*(code *)*puStack_54)(uStack_58,uVar11);
  if (iVar9 == 0) goto LAB_00100b22;
  uVar2 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
  func_0x00e97d5c(&uStack_58,0x1e,iVar9);
  (*(code *)*puStack_54)(uStack_58,uVar2);
  uVar11 = uVar11 + 1;
  goto LAB_00100ad6;
}



// void UILabelX__SetText (UILabelX_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0xfcb9c

void UILabelX::SetText(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  *(undefined4 *)(param_1 + 0x54) = param_2;
  if (cRam0141ce64 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar2;
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar2;
    cRam0141ce64 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  bVar13 = *(int *)(param_1 + 0x38) != 0;
  iVar3 = 0;
  if (bVar13) {
    iVar3 = *(int *)(param_1 + 0x54);
  }
  if ((bVar13 && iVar3 != 0) && (iVar3 = System.String::get_Length(iVar3,0), 0 < iVar3)) {
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    System.Collections.ArrayList::_ctor(iVar3,0);
    if (*(int *)(param_1 + 0x38) != 0) {
      iVar9 = param_1 + 0x10;
      uVar14 = FloatVectorAdd(CONCAT44(extraout_s1,*(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14))
                              ,0,2);
      fVar4 = (float)UnityEngine.Rect::get_height(iVar9,0);
      puVar1 = PTR_DAT_0127d8b4;
      if (fVar4 < (float)uVar14) {
        return;
      }
      iVar5 = *(int *)(param_1 + 0x54);
      if (iVar5 != 0) {
        uVar15 = 0;
        uVar14 = 0;
        iVar12 = 0;
        do {
          iVar5 = System.String::get_Length(iVar5,0);
          if (iVar5 <= iVar12) {
LAB_00100a70:
            if (iVar3 != 0) {
              func_0x00e97d5c(&uStack_58,0x17,iVar3);
              uVar2 = (*(code *)*puStack_54)(uStack_58);
              uVar10 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar10);
              uVar2 = func_0x00e860a0(uVar10,uVar2);
              *(undefined4 *)(param_1 + 0x34) = uVar2;
              uVar11 = 0;
              goto LAB_00100ad6;
            }
            break;
          }
          if (*(int *)(param_1 + 0x54) == 0) break;
          iVar5 = System.String::get_Chars(*(int *)(param_1 + 0x54),iVar12,0);
          if ((iVar5 == 10) || (iVar5 == 0xd)) {
            if (*(int *)(param_1 + 0x38) == 0) break;
            uVar15 = CONCAT44(extraout_s3,*(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14));
            uVar17 = FloatVectorAdd(uVar15,CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x50)),
                                    2);
            uVar14 = FloatVectorAdd(uVar14,uVar17,2);
            uVar15 = FloatVectorAdd(uVar15,uVar14,2);
            fVar4 = (float)UnityEngine.Rect::get_height(iVar9,0);
            if (fVar4 < (float)uVar15) goto LAB_00100a70;
            uVar15 = 0;
          }
          else {
            if (*(int *)(param_1 + 0x38) == 0) break;
            uVar2 = UIFontInfo::GetWidth(*(int *)(param_1 + 0x38),iVar5);
            uVar17 = CONCAT44(uVar2,uVar2);
            uVar16 = FloatVectorAdd(uVar15,uVar17,2);
            fVar4 = (float)UnityEngine.Rect::get_width(iVar9,0);
            if (fVar4 < (float)uVar16) goto LAB_00100a70;
            iVar6 = func_0x00e919f4(*(undefined4 *)puVar1);
            UISpriteX::_ctor();
            if (iVar6 == 0) break;
            *(undefined1 *)(iVar6 + 0x38) = 0;
            uVar10 = UnityEngine.Rect::get_x(iVar9,0);
            uVar7 = UnityEngine.Rect::get_y(iVar9,0);
            if (*(int *)(param_1 + 0x38) == 0) break;
            uVar16 = FloatVectorAdd(uVar15,CONCAT44(uVar10,uVar10),2);
            uStack_5c = 0;
            uVar19 = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
            uStack_60 = 0;
            uVar20 = FloatVectorMult(CONCAT44(extraout_s1_01,
                                              *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14)),
                                     0x3f0000003f000000,2,0x20);
            uVar18 = FloatVectorAdd(uVar14,CONCAT44(uVar7,uVar7),2);
            uVar16 = FloatVectorAdd(uVar19,uVar16,2);
            uVar18 = FloatVectorAdd(uVar18,uVar20,2);
            UnityEngine.Vector2::_ctor(&uStack_60,(int)uVar16,(int)uVar18,0);
            *(undefined4 *)(iVar6 + 0x1c) = uStack_60;
            *(undefined4 *)(iVar6 + 0x20) = uStack_5c;
            *(undefined1 *)(iVar6 + 100) = 1;
            if (*(char *)(iVar6 + 0x6d) != '\0') {
              *(undefined1 *)(iVar6 + 0x6c) = 1;
            }
            if (*(int *)(param_1 + 0x38) == 0) break;
            uStack_64 = 0;
            uStack_68 = 0;
            UnityEngine.Vector2::_ctor
                      (&uStack_68,uVar2,*(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14),0);
            *(undefined4 *)(iVar6 + 0x14) = uStack_68;
            *(undefined4 *)(iVar6 + 0x18) = uStack_64;
            *(undefined1 *)(iVar6 + 100) = 1;
            if (*(char *)(iVar6 + 0x6d) != '\0') {
              *(undefined1 *)(iVar6 + 0x6c) = 1;
            }
            iVar8 = *(int *)(param_1 + 0x38);
            if (iVar8 == 0) break;
            *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(iVar8 + 8);
            *(undefined1 *)(iVar6 + 0x6c) = 1;
            UIFontInfo::GetUVRect(&uStack_78,iVar8,iVar5);
            *(undefined4 *)(iVar6 + 0x3c) = uStack_78;
            *(undefined4 *)(iVar6 + 0x40) = uStack_74;
            *(undefined4 *)(iVar6 + 0x44) = uStack_70;
            *(undefined4 *)(iVar6 + 0x48) = uStack_6c;
            *(undefined1 *)(iVar6 + 0x6c) = 1;
            uVar2 = *(undefined4 *)(param_1 + 0x3c);
            uVar10 = *(undefined4 *)(param_1 + 0x40);
            *(undefined8 *)(iVar6 + 0x58) = *(undefined8 *)(param_1 + 0x44);
            *(undefined4 *)(iVar6 + 0x50) = uVar2;
            *(undefined4 *)(iVar6 + 0x54) = uVar10;
            if (*(char *)(param_1 + 0x22) != '\0') {
              UISpriteX::SetClip(iVar6,*(undefined4 *)(param_1 + 0x24),
                                 *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                                 *(undefined4 *)(param_1 + 0x30));
            }
            if (iVar3 == 0) break;
            func_0x00e97d5c(&uStack_58,0x1e);
            (*(code *)*puStack_54)(uStack_58,iVar6);
            uVar17 = FloatVectorAdd(uVar17,CONCAT44(extraout_s1_02,*(undefined4 *)(param_1 + 0x4c)),
                                    2);
            uVar15 = FloatVectorAdd(uVar15,uVar17,2);
          }
          iVar5 = *(int *)(param_1 + 0x54);
          iVar12 = iVar12 + 1;
        } while (iVar5 != 0);
      }
    }
LAB_00100b22:
    func_0x00e899f0();
  }
  return;
LAB_00100ad6:
  func_0x00e97d5c(&uStack_58,0x17,iVar3);
  iVar9 = (*(code *)*puStack_54)(uStack_58);
  if (iVar9 <= (int)uVar11) {
    return;
  }
  iVar9 = *(int *)(param_1 + 0x34);
  if (iVar9 == 0) goto LAB_00100b22;
  if (*(uint *)(iVar9 + 0xc) <= uVar11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar9 = *(int *)(iVar9 + uVar11 * 4 + 0x10);
  if (iVar9 == 0) goto LAB_00100b22;
  iVar9 = *(int *)(iVar9 + 8);
  func_0x00e97d5c(&uStack_58,0x15,iVar3);
  uVar2 = (*(code *)*puStack_54)(uStack_58,uVar11);
  if (iVar9 == 0) goto LAB_00100b22;
  uVar2 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
  func_0x00e97d5c(&uStack_58,0x1e,iVar9);
  (*(code *)*puStack_54)(uStack_58,uVar2);
  uVar11 = uVar11 + 1;
  goto LAB_00100ad6;
}



// UnityEngine_Rect_o UILabelX__get_Rect (UILabelX_o* __this, const MethodInfo* method);
// RVA 0xfcba4

void UILabelX::get_Rect(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  *param_1 = *(undefined8 *)(param_2 + 0x10);
  param_1[1] = uVar1;
  return;
}



// void UILabelX__set_Rect (UILabelX_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0xfcbb0

void UILabelX::set_Rect(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  *(undefined4 *)(param_1 + 0x18) = param_4;
  *(undefined4 *)(param_1 + 0x1c) = param_5;
  if (cRam0141ce64 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar2;
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar2;
    cRam0141ce64 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  bVar13 = *(int *)(param_1 + 0x38) != 0;
  iVar3 = 0;
  if (bVar13) {
    iVar3 = *(int *)(param_1 + 0x54);
  }
  if ((bVar13 && iVar3 != 0) && (iVar3 = System.String::get_Length(iVar3,0), 0 < iVar3)) {
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    System.Collections.ArrayList::_ctor(iVar3,0);
    if (*(int *)(param_1 + 0x38) != 0) {
      iVar9 = param_1 + 0x10;
      uVar14 = FloatVectorAdd(CONCAT44(extraout_s1,*(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14))
                              ,0,2);
      fVar4 = (float)UnityEngine.Rect::get_height(iVar9,0);
      puVar1 = PTR_DAT_0127d8b4;
      if (fVar4 < (float)uVar14) {
        return;
      }
      iVar5 = *(int *)(param_1 + 0x54);
      if (iVar5 != 0) {
        uVar15 = 0;
        uVar14 = 0;
        iVar12 = 0;
        do {
          iVar5 = System.String::get_Length(iVar5,0);
          if (iVar5 <= iVar12) {
LAB_00100a70:
            if (iVar3 != 0) {
              func_0x00e97d5c(&uStack_58,0x17,iVar3);
              uVar2 = (*(code *)*puStack_54)(uStack_58);
              uVar10 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar10);
              uVar2 = func_0x00e860a0(uVar10,uVar2);
              *(undefined4 *)(param_1 + 0x34) = uVar2;
              uVar11 = 0;
              goto LAB_00100ad6;
            }
            break;
          }
          if (*(int *)(param_1 + 0x54) == 0) break;
          iVar5 = System.String::get_Chars(*(int *)(param_1 + 0x54),iVar12,0);
          if ((iVar5 == 10) || (iVar5 == 0xd)) {
            if (*(int *)(param_1 + 0x38) == 0) break;
            uVar15 = CONCAT44(extraout_s3,*(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14));
            uVar17 = FloatVectorAdd(uVar15,CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x50)),
                                    2);
            uVar14 = FloatVectorAdd(uVar14,uVar17,2);
            uVar15 = FloatVectorAdd(uVar15,uVar14,2);
            fVar4 = (float)UnityEngine.Rect::get_height(iVar9,0);
            if (fVar4 < (float)uVar15) goto LAB_00100a70;
            uVar15 = 0;
          }
          else {
            if (*(int *)(param_1 + 0x38) == 0) break;
            uVar2 = UIFontInfo::GetWidth(*(int *)(param_1 + 0x38),iVar5);
            uVar17 = CONCAT44(uVar2,uVar2);
            uVar16 = FloatVectorAdd(uVar15,uVar17,2);
            fVar4 = (float)UnityEngine.Rect::get_width(iVar9,0);
            if (fVar4 < (float)uVar16) goto LAB_00100a70;
            iVar6 = func_0x00e919f4(*(undefined4 *)puVar1);
            UISpriteX::_ctor();
            if (iVar6 == 0) break;
            *(undefined1 *)(iVar6 + 0x38) = 0;
            uVar10 = UnityEngine.Rect::get_x(iVar9,0);
            uVar7 = UnityEngine.Rect::get_y(iVar9,0);
            if (*(int *)(param_1 + 0x38) == 0) break;
            uVar16 = FloatVectorAdd(uVar15,CONCAT44(uVar10,uVar10),2);
            uStack_5c = 0;
            uVar19 = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
            uStack_60 = 0;
            uVar20 = FloatVectorMult(CONCAT44(extraout_s1_01,
                                              *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14)),
                                     0x3f0000003f000000,2,0x20);
            uVar18 = FloatVectorAdd(uVar14,CONCAT44(uVar7,uVar7),2);
            uVar16 = FloatVectorAdd(uVar19,uVar16,2);
            uVar18 = FloatVectorAdd(uVar18,uVar20,2);
            UnityEngine.Vector2::_ctor(&uStack_60,(int)uVar16,(int)uVar18,0);
            *(undefined4 *)(iVar6 + 0x1c) = uStack_60;
            *(undefined4 *)(iVar6 + 0x20) = uStack_5c;
            *(undefined1 *)(iVar6 + 100) = 1;
            if (*(char *)(iVar6 + 0x6d) != '\0') {
              *(undefined1 *)(iVar6 + 0x6c) = 1;
            }
            if (*(int *)(param_1 + 0x38) == 0) break;
            uStack_64 = 0;
            uStack_68 = 0;
            UnityEngine.Vector2::_ctor
                      (&uStack_68,uVar2,*(undefined4 *)(*(int *)(param_1 + 0x38) + 0x14),0);
            *(undefined4 *)(iVar6 + 0x14) = uStack_68;
            *(undefined4 *)(iVar6 + 0x18) = uStack_64;
            *(undefined1 *)(iVar6 + 100) = 1;
            if (*(char *)(iVar6 + 0x6d) != '\0') {
              *(undefined1 *)(iVar6 + 0x6c) = 1;
            }
            iVar8 = *(int *)(param_1 + 0x38);
            if (iVar8 == 0) break;
            *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(iVar8 + 8);
            *(undefined1 *)(iVar6 + 0x6c) = 1;
            UIFontInfo::GetUVRect(&uStack_78,iVar8,iVar5);
            *(undefined4 *)(iVar6 + 0x3c) = uStack_78;
            *(undefined4 *)(iVar6 + 0x40) = uStack_74;
            *(undefined4 *)(iVar6 + 0x44) = uStack_70;
            *(undefined4 *)(iVar6 + 0x48) = uStack_6c;
            *(undefined1 *)(iVar6 + 0x6c) = 1;
            uVar2 = *(undefined4 *)(param_1 + 0x3c);
            uVar10 = *(undefined4 *)(param_1 + 0x40);
            *(undefined8 *)(iVar6 + 0x58) = *(undefined8 *)(param_1 + 0x44);
            *(undefined4 *)(iVar6 + 0x50) = uVar2;
            *(undefined4 *)(iVar6 + 0x54) = uVar10;
            if (*(char *)(param_1 + 0x22) != '\0') {
              UISpriteX::SetClip(iVar6,*(undefined4 *)(param_1 + 0x24),
                                 *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                                 *(undefined4 *)(param_1 + 0x30));
            }
            if (iVar3 == 0) break;
            func_0x00e97d5c(&uStack_58,0x1e);
            (*(code *)*puStack_54)(uStack_58,iVar6);
            uVar17 = FloatVectorAdd(uVar17,CONCAT44(extraout_s1_02,*(undefined4 *)(param_1 + 0x4c)),
                                    2);
            uVar15 = FloatVectorAdd(uVar15,uVar17,2);
          }
          iVar5 = *(int *)(param_1 + 0x54);
          iVar12 = iVar12 + 1;
        } while (iVar5 != 0);
      }
    }
LAB_00100b22:
    func_0x00e899f0();
  }
  return;
LAB_00100ad6:
  func_0x00e97d5c(&uStack_58,0x17,iVar3);
  iVar9 = (*(code *)*puStack_54)(uStack_58);
  if (iVar9 <= (int)uVar11) {
    return;
  }
  iVar9 = *(int *)(param_1 + 0x34);
  if (iVar9 == 0) goto LAB_00100b22;
  if (*(uint *)(iVar9 + 0xc) <= uVar11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar9 = *(int *)(iVar9 + uVar11 * 4 + 0x10);
  if (iVar9 == 0) goto LAB_00100b22;
  iVar9 = *(int *)(iVar9 + 8);
  func_0x00e97d5c(&uStack_58,0x15,iVar3);
  uVar2 = (*(code *)*puStack_54)(uStack_58,uVar11);
  if (iVar9 == 0) goto LAB_00100b22;
  uVar2 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
  func_0x00e97d5c(&uStack_58,0x1e,iVar9);
  (*(code *)*puStack_54)(uStack_58,uVar2);
  uVar11 = uVar11 + 1;
  goto LAB_00100ad6;
}



// void UILabelX__Draw (UILabelX_o* __this, const MethodInfo* method);
// RVA 0xfcbc0

void UILabelX::Draw(int param_1,undefined4 param_2,int param_3)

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
  
  if (cRam0141ce60 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141ce60 = '\x01';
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
        if (iVar6 == 0 || param_3 == 0) goto LAB_00100cf4;
        func_0x00e97d5c(&uStack_28,0x17);
        iVar6 = (*(code *)*puStack_24)(uStack_28);
        if (iVar6 <= iVar10) break;
        iVar6 = *(int *)(param_1 + 0x34);
        if (iVar6 == 0) goto LAB_00100cf4;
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
        if (iVar6 == 0 || iVar5 == 0) goto LAB_00100cf4;
        func_0x00e97d5c(&uStack_28,0x15);
        uVar3 = (*(code *)*puStack_24)(uStack_28,iVar10);
        if (iVar8 == 0) goto LAB_00100cf4;
        uVar7 = *(undefined4 *)puVar1;
        uVar3 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
        func_0x00e97d9c(&uStack_28,0,uVar7,iVar8);
        (*(code *)*puStack_24)(uStack_28,uVar3);
        iVar6 = *(int *)(param_1 + 0x34);
        if (iVar6 == 0) goto LAB_00100cf4;
        uVar4 = *(uint *)(iVar6 + 0xc);
        iVar10 = iVar10 + 1;
        param_3 = extraout_r2_03;
      }
      iVar6 = *(int *)(param_1 + 0x34);
      uVar9 = uVar9 + 1;
      param_3 = extraout_r2_01;
      if (iVar6 == 0) break;
    }
LAB_00100cf4:
    func_0x00e899f0();
  }
  return;
}



// void UILabelX__Destory (UILabelX_o* __this, const MethodInfo* method);
// RVA 0xfcd00

void UILabelX::Destory(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 != 0) {
    iVar2 = 4;
    do {
      uVar1 = iVar2 - 4;
      if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar1) {
        return;
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar3 + iVar2 * 4) != 0) {
        iVar3 = *(int *)(param_1 + 0x34);
        if (iVar3 == 0) break;
        if (*(uint *)(iVar3 + 0xc) <= uVar1) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar3 + iVar2 * 4) == 0) break;
        UISpriteSet::Destory();
      }
      iVar3 = *(int *)(param_1 + 0x34);
      iVar2 = iVar2 + 1;
    } while (iVar3 != 0);
    func_0x00e899f0();
  }
  return;
}



// int32_t UILabelX__GetTextWidth (UILabelX_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0xfcd5c

undefined8 * UILabelX::GetTextWidth(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uStack_44;
  undefined8 uStack_3c;
  
  iVar3 = *(int *)(param_1 + 0x38);
  if (iVar3 == 0) {
    return (undefined8 *)0x0;
  }
  if (param_2 == 0) {
    iVar3 = func_0x00e899f0();
    UIControl::_ctor();
    *(undefined8 *)(iVar3 + 0x34) = 0;
    UnityEngine.Color::get_white(&uStack_44,0,0);
    *(undefined8 *)(iVar3 + 0x3c) = uStack_44;
    *(undefined8 *)(iVar3 + 0x44) = uStack_3c;
    *(undefined4 *)(iVar3 + 0x4c) = 0;
    *(undefined8 *)(iVar3 + 0x50) = 0;
    return (undefined8 *)(iVar3 + 0x3c);
  }
  puVar5 = (undefined8 *)0x0;
  iVar4 = 0;
  while (iVar2 = System.String::get_Length(param_2,0), iVar4 < iVar2) {
    uVar1 = System.String::get_Chars(param_2,iVar4,0);
    uVar1 = UIFontInfo::GetWidth(iVar3,uVar1);
    iVar4 = iVar4 + 1;
    uVar6 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
    puVar5 = (undefined8 *)((int)puVar5 + (int)uVar6);
  }
  return puVar5;
}



