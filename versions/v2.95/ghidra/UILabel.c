// UILabel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// UIFont_o* UILabel__get_font (UILabel_o* __this, const MethodInfo* method);
// RVA 0x45f68

undefined4 UILabel::get_font(int param_1)

{
  return *(undefined4 *)(param_1 + 0x70);
}



// void UILabel__set_font (UILabel_o* __this, UIFont_o* value, const MethodInfo* method);
// RVA 0x45f6c

void UILabel::set_font(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x70),param_2,0);
  if (iVar1 == 1) {
    *(undefined4 *)(param_1 + 0x70) = param_2;
    uVar2 = 0;
    iVar1 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
    if (iVar1 == 1) {
      if (*(int *)(param_1 + 0x70) == 0) goto LAB_00049fda;
      uVar2 = UIFont::get_material();
    }
    if (param_1 == 0) {
LAB_00049fda:
      iVar1 = func_0x00e899f0();
      *(undefined4 *)(iVar1 + 0x34) = 1;
      *(undefined1 *)(iVar1 + 0x38) = 1;
      return;
    }
    func_0x00e97d5c(&uStack_1c,5,param_1);
    (*(code *)*puStack_18)(uStack_1c,uVar2);
    *(undefined1 *)(param_1 + 0x38) = 1;
    *(undefined1 *)(param_1 + 0xb1) = 1;
    func_0x00e97d5c(&uStack_1c,8,param_1);
    (*(code *)*puStack_18)(uStack_1c);
  }
  return;
}



// void UILabel__set_supportEncoding (UILabel_o* __this, bool value, const MethodInfo* method);
// RVA 0x4ddc8

void UILabel::set_supportEncoding(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x7c) == param_2) {
    return;
  }
  *(char *)(param_1 + 0x7c) = (char)param_2;
  *(undefined1 *)(param_1 + 0x38) = 1;
  *(undefined1 *)(param_1 + 0xb1) = 1;
  if (param_2 == 1) {
    *(undefined1 *)(param_1 + 0x84) = 0;
  }
  return;
}



// void UILabel__set_text (UILabel_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x4de5c

void UILabel::set_text(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (cRam0141c288 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar2 = func_0x00e8e7f8(1);
    cRam0141c288 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar2;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = System.String::IsNullOrEmpty(0,param_2,0);
  puVar1 = PTR_DAT_0127c380;
  uVar4 = *(undefined4 *)(param_1 + 0x74);
  iVar3 = *(int *)PTR_DAT_0127c380;
  if (iVar2 == 1) {
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = System.String::IsNullOrEmpty(0,uVar4,0);
    if (iVar2 == 0) {
      iVar2 = *(int *)puVar1;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar1;
      }
      *(undefined4 *)(param_1 + 0x74) = **(undefined4 **)(iVar2 + 0x50);
    }
  }
  else {
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = System.String::op_Inequality(0,uVar4,param_2,0);
    if (iVar2 != 1) {
      return;
    }
    *(undefined4 *)(param_1 + 0x74) = param_2;
  }
  *(undefined1 *)(param_1 + 0x38) = 1;
  *(undefined1 *)(param_1 + 0xb1) = 1;
  return;
}



// void UILabel__set_showLastPasswordChar (UILabel_o* __this, bool value, const MethodInfo* method);
// RVA 0x4df54

void UILabel::set_showLastPasswordChar(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x85) != param_2) {
    *(char *)(param_1 + 0x85) = (char)param_2;
    *(undefined1 *)(param_1 + 0x38) = 1;
    *(undefined1 *)(param_1 + 0xb1) = 1;
  }
  return;
}



// System_String_o* UILabel__get_text (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4e0c0

undefined4 UILabel::get_text(int param_1)

{
  return *(undefined4 *)(param_1 + 0x74);
}



// void UILabel__set_password (UILabel_o* __this, bool value, const MethodInfo* method);
// RVA 0x4e0c4

void UILabel::set_password(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x84) == param_2) {
    return;
  }
  if (param_2 == 1) {
    *(undefined4 *)(param_1 + 0x80) = 1;
    *(undefined1 *)(param_1 + 0x7c) = 0;
  }
  *(char *)(param_1 + 0x84) = (char)param_2;
  *(undefined1 *)(param_1 + 0x38) = 1;
  *(undefined1 *)(param_1 + 0xb1) = 1;
  return;
}



// bool UILabel__get_multiLine (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f110

bool UILabel::get_multiLine(int param_1)

{
  return *(int *)(param_1 + 0x80) != 1;
}



// bool UILabel__get_shrinkToFit (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f120

undefined1 UILabel::get_shrinkToFit(int param_1)

{
  return *(undefined1 *)(param_1 + 0xa8);
}



// int32_t UILabel__get_lineWidth (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f128

undefined4 UILabel::get_lineWidth(int param_1)

{
  return *(undefined4 *)(param_1 + 0x78);
}



// void UILabel___ctor (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f30c

void UILabel::_ctor(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined8 uStack_24;
  undefined8 uStack_1c;
  
  if (cRam0141c280 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar2 = func_0x00e8e7f8(1);
    cRam0141c280 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar2;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  *(undefined4 *)(param_1 + 0x74) = **(undefined4 **)(iVar2 + 0x50);
  *(undefined1 *)(param_1 + 0x7c) = 1;
  UnityEngine.Color::get_black(&uStack_24,0,0);
  *(undefined8 *)(param_1 + 0x8c) = uStack_24;
  *(undefined8 *)(param_1 + 0x94) = uStack_1c;
  *(undefined4 *)(param_1 + 0x9c) = 1;
  UnityEngine.Vector2::get_one(&uStack_2c,0,0);
  *(undefined4 *)(param_1 + 0xa0) = uStack_2c;
  *(undefined4 *)(param_1 + 0xa4) = uStack_28;
  *(undefined2 *)(param_1 + 0xb0) = 0x101;
  UnityEngine.Vector3::get_one(&uStack_38,0,0);
  *(undefined4 *)(param_1 + 0xc0) = uStack_30;
  puVar1 = PTR_DAT_0127c380;
  *(undefined8 *)(param_1 + 0xb8) = uStack_38;
  *(undefined4 *)(param_1 + 0xc4) = **(undefined4 **)(*(int *)puVar1 + 0x50);
  *(undefined1 *)(param_1 + 0xcc) = 1;
  UnityEngine.Vector3::get_zero(&uStack_44,0,0);
  *(undefined4 *)(param_1 + 0xe4) = uStack_3c;
  *(undefined8 *)(param_1 + 0xdc) = uStack_44;
  UIWidget::_ctor(param_1,0);
  return;
}



// bool UILabel__get_hasChanged (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f404

bool UILabel::get_hasChanged(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (cRam0141c284 == '\0') {
    uVar1 = func_0x00e8e7f8(1);
    cRam0141c284 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
  }
  if (*(char *)(param_1 + 0xb1) == '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0x74);
    uVar3 = *(undefined4 *)(param_1 + 0xc4);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = System.String::op_Inequality(0,uVar3,uVar1,0);
    if ((((iVar2 == 0) && (*(int *)(param_1 + 200) == *(int *)(param_1 + 0x78))) &&
        (*(char *)(param_1 + 0xcc) == *(char *)(param_1 + 0x7c))) &&
       (((*(int *)(param_1 + 0xd0) == *(int *)(param_1 + 0x80) &&
         (*(char *)(param_1 + 0xd4) == *(char *)(param_1 + 0x84))) &&
        (*(char *)(param_1 + 0xd5) == *(char *)(param_1 + 0x85))))) {
      return *(int *)(param_1 + 0xd8) != *(int *)(param_1 + 0x88);
    }
  }
  return true;
}



// void UILabel__set_hasChanged (UILabel_o* __this, bool value, const MethodInfo* method);
// RVA 0x4f4c0

void UILabel::set_hasChanged(int param_1,int param_2)

{
  if (param_2 == 1) {
    *(undefined1 *)(param_1 + 0x38) = 1;
    *(undefined1 *)(param_1 + 0xb1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 0xb1) = 0;
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0x78);
  *(undefined1 *)(param_1 + 0xcc) = *(undefined1 *)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_1 + 0x80);
  *(undefined1 *)(param_1 + 0xd4) = *(undefined1 *)(param_1 + 0x84);
  *(undefined1 *)(param_1 + 0xd5) = *(undefined1 *)(param_1 + 0x85);
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0x88);
  return;
}



// bool UILabel__get_supportEncoding (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f50c

undefined1 UILabel::get_supportEncoding(int param_1)

{
  return *(undefined1 *)(param_1 + 0x7c);
}



// int32_t UILabel__get_symbolStyle (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f514

undefined4 UILabel::get_symbolStyle(int param_1)

{
  return *(undefined4 *)(param_1 + 0x9c);
}



// void UILabel__set_symbolStyle (UILabel_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4f51c

void UILabel::set_symbolStyle(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x9c) != param_2) {
    *(int *)(param_1 + 0x9c) = param_2;
    *(undefined1 *)(param_1 + 0x38) = 1;
    *(undefined1 *)(param_1 + 0xb1) = 1;
  }
  return;
}



// void UILabel__set_lineWidth (UILabel_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4f534

void UILabel::set_lineWidth(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x78) != param_2) {
    *(int *)(param_1 + 0x78) = param_2;
    *(undefined1 *)(param_1 + 0x38) = 1;
    *(undefined1 *)(param_1 + 0xb1) = 1;
  }
  return;
}



// void UILabel__set_multiLine (UILabel_o* __this, bool value, const MethodInfo* method);
// RVA 0x4f548

void UILabel::set_multiLine(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 0x80) != 1) == param_2) {
    return;
  }
  *(uint *)(param_1 + 0x80) = param_2 ^ 1;
  *(undefined1 *)(param_1 + 0x38) = 1;
  *(undefined1 *)(param_1 + 0xb1) = 1;
  if (param_2 == 1) {
    *(undefined1 *)(param_1 + 0x84) = 0;
  }
  return;
}



// int32_t UILabel__get_maxLineCount (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f57c

undefined4 UILabel::get_maxLineCount(int param_1)

{
  return *(undefined4 *)(param_1 + 0x80);
}



// void UILabel__set_maxLineCount (UILabel_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4f584

void UILabel::set_maxLineCount(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x80) == param_2) {
    return;
  }
  uVar1 = UnityEngine.Mathf::Max(0,param_2,0,0);
  *(undefined4 *)(param_1 + 0x80) = uVar1;
  *(undefined1 *)(param_1 + 0x38) = 1;
  *(undefined1 *)(param_1 + 0xb1) = 1;
  if (param_2 == 1) {
    *(undefined1 *)(param_1 + 0x84) = 0;
  }
  return;
}



// bool UILabel__get_password (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f5bc

undefined1 UILabel::get_password(int param_1)

{
  return *(undefined1 *)(param_1 + 0x84);
}



// bool UILabel__get_showLastPasswordChar (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f5c4

undefined1 UILabel::get_showLastPasswordChar(int param_1)

{
  return *(undefined1 *)(param_1 + 0x85);
}



// int32_t UILabel__get_effectStyle (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f5cc

undefined4 UILabel::get_effectStyle(int param_1)

{
  return *(undefined4 *)(param_1 + 0x88);
}



// void UILabel__set_effectStyle (UILabel_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4f5d4

void UILabel::set_effectStyle(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x88) != param_2) {
    *(int *)(param_1 + 0x88) = param_2;
    *(undefined1 *)(param_1 + 0x38) = 1;
    *(undefined1 *)(param_1 + 0xb1) = 1;
  }
  return;
}



// UnityEngine_Color_o UILabel__get_effectColor (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f5ec

void UILabel::get_effectColor(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x94);
  *param_1 = *(undefined8 *)(param_2 + 0x8c);
  param_1[1] = uVar1;
  return;
}



// void UILabel__set_effectColor (UILabel_o* __this, UnityEngine_Color_o value, const MethodInfo* method);
// RVA 0x4f5f8

void UILabel::set_effectColor
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141c28c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c648;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x61);
    *(undefined4 *)PTR_DAT_0127c648 = uVar1;
    cRam0141c28c = '\x01';
  }
  uStack_24 = param_5;
  uStack_30 = param_2;
  uStack_2c = param_3;
  uStack_28 = param_4;
  uVar1 = func_0x00e91990(uVar1,&uStack_30);
  iVar2 = UnityEngine.Color::Equals(param_1 + 0x8c,uVar1,0);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x8c) = param_2;
    *(undefined4 *)(param_1 + 0x90) = param_3;
    *(undefined4 *)(param_1 + 0x94) = param_4;
    *(undefined4 *)(param_1 + 0x98) = param_5;
    if (*(int *)(param_1 + 0x88) != 0) {
      *(undefined1 *)(param_1 + 0x38) = 1;
      *(undefined1 *)(param_1 + 0xb1) = 1;
    }
  }
  return;
}



// UnityEngine_Vector2_o UILabel__get_effectDistance (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f684

void UILabel::get_effectDistance(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0xa4);
  *param_1 = *(undefined4 *)(param_2 + 0xa0);
  param_1[1] = uVar1;
  return;
}



// void UILabel__set_effectDistance (UILabel_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x4f690

void UILabel::set_effectDistance(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = UnityEngine.Vector2::op_Inequality
                    (0,*(undefined4 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xa4),param_2,
                     param_3,0);
  if (iVar1 == 1) {
    *(undefined4 *)(param_1 + 0xa0) = param_2;
    *(undefined4 *)(param_1 + 0xa4) = param_3;
    *(undefined1 *)(param_1 + 0x38) = 1;
    *(undefined1 *)(param_1 + 0xb1) = 1;
  }
  return;
}



// void UILabel__set_shrinkToFit (UILabel_o* __this, bool value, const MethodInfo* method);
// RVA 0x4f6d4

void UILabel::set_shrinkToFit(int param_1,uint param_2)

{
  undefined8 in_d0;
  undefined8 uVar1;
  
  if (*(byte *)(param_1 + 0xa8) == param_2) {
    return;
  }
  *(char *)(param_1 + 0xa8) = (char)param_2;
  uVar1 = FixedToFP(CONCAT44((int)((ulonglong)in_d0 >> 0x20),*(undefined4 *)(param_1 + 0x78)),0,0,0,
                    0x20);
  if (0.0 < (float)uVar1) {
    *(undefined1 *)(param_1 + 0x38) = 1;
    *(undefined1 *)(param_1 + 0xb1) = 1;
  }
  return;
}



// System_String_o* UILabel__get_processedText (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f700

undefined4 UILabel::get_processedText(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined *puVar12;
  undefined4 uVar13;
  byte bVar14;
  undefined4 extraout_s1;
  undefined8 uVar15;
  undefined8 uVar16;
  float fVar17;
  undefined8 unaff_d8;
  float fVar18;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined *puStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  int ***pppiStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 *puStack_104;
  undefined *puStack_100;
  undefined4 *puStack_fc;
  int **ppiStack_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  undefined4 auStack_b8 [2];
  undefined4 auStack_b0 [2];
  float afStack_a8 [3];
  float afStack_9c [3];
  float afStack_90 [3];
  undefined2 auStack_84 [2];
  int *piStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  puVar12 = *(undefined **)(param_1 + 0xbc);
  uVar13 = *(undefined4 *)(param_1 + 0xc0);
  puVar9 = *(undefined4 **)(param_1 + 0xb8);
  iVar3 = UIWidget::get_cachedTransform(param_1,0);
  if (iVar3 != 0) {
    UnityEngine.Transform::get_localScale(&uStack_2c,iVar3,0);
    uStack_48 = uStack_2c;
    uStack_44 = uStack_28;
    uStack_40 = iStack_24;
    uStack_3c = 0;
    iVar3 = UnityEngine.Vector3::op_Inequality(0,puVar9,puVar12,uVar13);
    if (iVar3 != 1) {
LAB_0005376a:
      iVar3 = get_hasChanged(param_1);
      if (iVar3 == 1) {
        ProcessText(param_1);
      }
      return *(undefined4 *)(param_1 + 0xb4);
    }
    iVar3 = UIWidget::get_cachedTransform(param_1,0);
    if (iVar3 != 0) {
      UnityEngine.Transform::get_localScale(&uStack_38,iVar3,0);
      *(undefined4 *)(param_1 + 0xc0) = uStack_30;
      *(undefined8 *)(param_1 + 0xb8) = uStack_38;
      *(undefined1 *)(param_1 + 0xb1) = 1;
      goto LAB_0005376a;
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_4c = 0x5378b;
  piStack_50 = (int *)(auStack_84 + 0x3e);
  if (cRam0141c294 == '\0') {
    puVar9 = (undefined4 *)0x1;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar4;
    uVar4 = func_0x00e8f1d0(0xaa);
    cRam0141c294 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd68 = uVar4;
  }
  *(undefined1 *)(iVar3 + 0x38) = 1;
  *(undefined1 *)(iVar3 + 0xb1) = 0;
  puVar8 = *(undefined **)(iVar3 + 0x78);
  puVar10 = *(undefined4 **)(iVar3 + 0x74);
  *(undefined **)(iVar3 + 200) = puVar8;
  *(char *)(iVar3 + 0xcc) = *(char *)(iVar3 + 0x7c);
  iVar7 = *(int *)(iVar3 + 0x80);
  *(int *)(iVar3 + 0xd0) = iVar7;
  *(char *)(iVar3 + 0xd4) = *(char *)(iVar3 + 0x84);
  *(undefined1 *)(iVar3 + 0xd5) = *(undefined1 *)(iVar3 + 0x85);
  *(undefined4 *)(iVar3 + 0xd8) = *(undefined4 *)(iVar3 + 0x88);
  *(undefined4 **)(iVar3 + 0xc4) = puVar10;
  *(undefined4 **)(iVar3 + 0xb4) = puVar10;
  puVar1 = PTR_DAT_0127c380;
  if (*(char *)(iVar3 + 0x84) == '\0') {
    if (*(char *)(iVar3 + 0xa8) == '\0') {
      if ((int)puVar8 < 1) {
        if (iVar7 < 1) goto LAB_00053a26;
        puVar11 = *(undefined4 **)(iVar3 + 0x70);
        if (puVar11 == (undefined4 *)0x0) goto LAB_00053c62;
        uStack_ec = *(undefined4 *)(iVar3 + 0x9c);
        bVar14 = *(char *)(iVar3 + 0x7c) != '\0';
        afStack_90[0] = 100000.0;
      }
      else {
        puVar11 = *(undefined4 **)(iVar3 + 0x70);
        iVar7 = UIWidget::get_cachedTransform(iVar3,0);
        puVar9 = puVar11;
        if ((iVar7 == 0) ||
           (UnityEngine.Transform::get_localScale(afStack_9c,iVar7,0), puVar11 == (undefined4 *)0x0)
           ) goto LAB_00053c62;
        uVar15 = FixedToFP(CONCAT44(puVar8,puVar8),0,0,0,0x20);
        uStack_ec = *(undefined4 *)(iVar3 + 0x9c);
        bVar14 = *(byte *)(iVar3 + 0x7c);
        iVar7 = *(int *)(iVar3 + 0x80);
        afStack_90[0] = (float)uVar15 / afStack_9c[0];
      }
      uStack_f0 = (uint)bVar14;
      goto LAB_00053a1e;
    }
  }
  else {
    iVar7 = *(int *)PTR_DAT_0127c380;
    puVar11 = puVar10;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      puVar11 = *(undefined4 **)(iVar3 + 0xb4);
      iVar7 = *(int *)puVar1;
    }
    puVar12 = puVar1;
    if (puVar11 == (undefined4 *)0x0) goto LAB_00053c62;
    bVar14 = *(byte *)(iVar3 + 0x85);
    puVar10 = (undefined4 *)**(int **)(iVar7 + 0x50);
    iVar7 = System.String::get_Length(puVar11,0);
    puVar2 = PTR_DAT_0127cd68;
    if ((undefined *)(uint)bVar14 == (undefined *)0x0) {
      if (0 < iVar7) {
        do {
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          puVar10 = (undefined4 *)System.String::Concat(0,puVar10,*(undefined4 *)puVar2,0);
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
    }
    else {
      iVar7 = iVar7 + -1;
      puVar8 = (undefined *)(uint)bVar14;
      if (0 < iVar7) {
        do {
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          puVar10 = (undefined4 *)System.String::Concat(0,puVar10,*(undefined4 *)puVar2,0);
          iVar7 = iVar7 + -1;
          puVar8 = puVar2;
        } while (iVar7 != 0);
      }
      puVar9 = puVar10;
      if (*(int *)(iVar3 + 0xb4) == 0) goto LAB_00053c62;
      iVar7 = System.String::get_Length(*(int *)(iVar3 + 0xb4),0);
      if (0 < iVar7) {
        iVar7 = *(int *)(iVar3 + 0xb4);
        if (iVar7 == 0) goto LAB_00053c62;
        iVar5 = System.String::get_Length(iVar7,0);
        auStack_84[0] = System.String::get_Chars(iVar7,iVar5 + -1,0);
        uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,auStack_84);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        puVar10 = (undefined4 *)System.String::Concat(0,puVar10,uVar4,0);
      }
    }
    puVar11 = *(undefined4 **)(iVar3 + 0x70);
    puVar8 = *(undefined **)(iVar3 + 0x78);
    iVar7 = UIWidget::get_cachedTransform(iVar3,0);
    puVar9 = puVar10;
    if (iVar7 == 0) goto LAB_00053c62;
    puVar12 = (undefined *)0x0;
    UnityEngine.Transform::get_localScale(afStack_90,iVar7,0);
    if (puVar11 == (undefined4 *)0x0) goto LAB_00053c62;
    uVar15 = FixedToFP(CONCAT44(puVar8,puVar8),0,0,0,0x20);
    iVar7 = *(int *)(iVar3 + 0x80);
    uStack_f0 = 0;
    uStack_ec = 0;
    afStack_90[0] = (float)uVar15 / afStack_90[0];
LAB_00053a1e:
    uVar4 = UIFont::WrapText(puVar11,puVar10,afStack_90[0],iVar7);
    *(undefined4 *)(iVar3 + 0xb4) = uVar4;
  }
LAB_00053a26:
  iVar7 = UIWidget::get_cachedTransform(iVar3,0);
  if (iVar7 != 0) {
    UnityEngine.Transform::get_localScale(afStack_a8,iVar7,0);
    puVar9 = *(undefined4 **)(iVar3 + 0xb4);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar15 = FloatVectorAbsolute(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),afStack_a8[0]),4);
    iVar7 = System.String::IsNullOrEmpty(0,puVar9,0);
    if (iVar7 == 1) {
      puVar9 = auStack_b8;
      UnityEngine.Vector2::get_one(puVar9,0,0);
    }
    else {
      if (*(int *)(iVar3 + 0x70) == 0) goto LAB_00053c62;
      puVar9 = auStack_b0;
      uStack_f0 = *(undefined4 *)(iVar3 + 0x9c);
      UIFont::CalculatePrintedSize
                (puVar9,*(int *)(iVar3 + 0x70),*(undefined4 *)(iVar3 + 0xb4),
                 *(undefined1 *)(iVar3 + 0x7c));
    }
    uStack_f0 = 0;
    UnityEngine.Vector2::op_Implicit(&uStack_c4,0,*puVar9,puVar9[1]);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0xe4) = uStack_bc;
      *(undefined8 *)(iVar3 + 0xdc) = uStack_c4;
      if ((*(char *)(iVar3 + 0xa8) == '\0') ||
         (puVar8 = *(undefined **)(iVar3 + 0x78), (int)puVar8 < 1)) {
        fVar17 = 1.0;
        if ((afStack_a8[0] != 0.0) && (!NAN(afStack_a8[0]))) {
          uVar16 = FixedToFP(CONCAT44(0x3f800000,*(undefined4 *)(iVar3 + 0x78)),0,0,0,0x20);
          fVar17 = (float)uVar16 / (float)uVar15;
        }
        uVar13 = UnityEngine.Mathf::Max(0,*(undefined4 *)(iVar3 + 0xdc),fVar17,0);
        *(undefined4 *)(iVar3 + 0xdc) = uVar13;
      }
      else {
        if ((afStack_a8[0] == 0.0) || (NAN(afStack_a8[0]))) {
          *(undefined4 *)(iVar3 + 0xdc) = 0x3f800000;
          puVar10 = (undefined4 *)UIWidget::get_cachedTransform(iVar3,0);
          puVar9 = puVar10;
          if ((*(int *)(iVar3 + 0x70) == 0) ||
             (uVar4 = UIFont::get_size(), *(int *)(iVar3 + 0x70) == 0)) goto LAB_00053c62;
          uVar6 = UIFont::get_size();
          puVar8 = (undefined *)0x0;
          uVar15 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
          uVar16 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
          uStack_d8 = 0;
          uStack_dc = 0;
          uStack_d4 = 0;
          uStack_f0 = 0;
          UnityEngine.Vector3::_ctor(&uStack_dc,(int)uVar15,(int)uVar16,0x3f800000);
          if (puVar10 == (undefined4 *)0x0) goto LAB_00053c62;
          puVar9 = &uStack_dc;
        }
        else {
          if (*(int *)(iVar3 + 0x70) == 0) goto LAB_00053c62;
          uVar4 = UIFont::get_size();
          if (*(int *)(iVar3 + 0x70) == 0) goto LAB_00053c62;
          uVar15 = FixedToFP(CONCAT44(puVar8,puVar8),0,0,0,0x20);
          fVar18 = *(float *)(iVar3 + 0xdc);
          uVar16 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
          fVar17 = (float)uVar15 / (float)uVar16;
          uVar4 = UIFont::get_size();
          if (fVar18 <= fVar17) {
            uVar15 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
            uVar4 = (undefined4)uVar15;
          }
          else {
            uVar15 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
            uVar15 = FloatVectorMult(uVar15,CONCAT44(extraout_s1,fVar17 / fVar18),2,0x20);
            uVar4 = (undefined4)uVar15;
          }
          puVar8 = (undefined *)0x0;
          puVar10 = (undefined4 *)UIWidget::get_cachedTransform(iVar3,0);
          uStack_cc = 0;
          uStack_d0 = 0;
          uStack_c8 = 0;
          uStack_f0 = 0;
          UnityEngine.Vector3::_ctor(&uStack_d0,uVar4,uVar4,0x3f800000);
          puVar9 = (undefined4 *)0x0;
          if (puVar10 == (undefined4 *)0x0) goto LAB_00053c62;
          puVar9 = &uStack_d0;
        }
        uStack_f0 = 0;
        UnityEngine.Transform::set_localScale(puVar10,*puVar9,puVar9[1],puVar9[2]);
      }
      uVar13 = UnityEngine.Mathf::Max(0,*(undefined4 *)(iVar3 + 0xe0),0x3f800000,0);
      *(undefined4 *)(iVar3 + 0xe0) = uVar13;
      return uVar13;
    }
  }
LAB_00053c62:
  iVar3 = func_0x00e899f0();
  uStack_f4 = 0x53c67;
  puStack_100 = puVar8;
  puStack_fc = puVar9;
  ppiStack_f8 = &piStack_50;
  uVar4 = UIWidget::get_material(iVar3,0);
  iVar7 = UnityEngine.Object::op_Equality(0,uVar4,0,0);
  if (iVar7 == 1) {
    uVar4 = 0;
    iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x70),0,0);
    if (iVar7 == 1) {
      if (*(int *)(iVar3 + 0x70) == 0) {
        uVar15 = func_0x00e899f0();
        iVar7 = (int)((ulonglong)uVar15 >> 0x20);
        uStack_10c = 0x53cc3;
        uStack_114 = 0;
        puStack_120 = puVar12;
        uStack_11c = uVar13;
        iStack_118 = iVar3;
        pppiStack_110 = &ppiStack_f8;
        iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar7 + 0x70),0,0);
        if (iVar3 == 0) {
          iVar3 = get_hasChanged(iVar7);
          if (iVar3 == 1) {
            ProcessText(iVar7);
          }
          uStack_12c = *(undefined4 *)(iVar7 + 0xdc);
          uStack_128 = *(undefined4 *)(iVar7 + 0xe0);
          uStack_124 = *(undefined4 *)(iVar7 + 0xe4);
        }
        else {
          UnityEngine.Vector3::get_one(&uStack_12c,0,0);
        }
        uVar13 = UnityEngine.Vector2::op_Implicit((int)uVar15,0,uStack_12c,uStack_128,uStack_124,0);
        return uVar13;
      }
      uVar4 = UIFont::get_material();
    }
    func_0x00e97d5c(&uStack_108,5,iVar3);
    (*(code *)*puStack_104)(uStack_108,uVar4);
  }
  return uVar4;
}



// void UILabel__ProcessText (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4f78c

undefined4 UILabel::ProcessText(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined *puVar7;
  undefined4 *unaff_r5;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined *unaff_r10;
  byte bVar10;
  undefined4 extraout_s1;
  undefined8 uVar11;
  undefined8 uVar12;
  float fVar13;
  undefined8 unaff_d8;
  float fVar14;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined *puStack_e0;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined *puStack_c0;
  undefined4 *puStack_bc;
  undefined2 *puStack_b8;
  undefined4 uStack_b4;
  uint uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined8 uStack_84;
  undefined4 uStack_7c;
  undefined4 auStack_78 [2];
  undefined4 auStack_70 [2];
  float afStack_68 [3];
  float afStack_5c [3];
  float afStack_50 [3];
  undefined2 auStack_44 [2];
  
  if (cRam0141c294 == '\0') {
    unaff_r5 = (undefined4 *)0x1;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar3;
    uVar3 = func_0x00e8f1d0(0xaa);
    cRam0141c294 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd68 = uVar3;
  }
  *(undefined1 *)(param_1 + 0x38) = 1;
  *(undefined1 *)(param_1 + 0xb1) = 0;
  puVar7 = *(undefined **)(param_1 + 0x78);
  puVar8 = *(undefined4 **)(param_1 + 0x74);
  *(undefined **)(param_1 + 200) = puVar7;
  *(char *)(param_1 + 0xcc) = *(char *)(param_1 + 0x7c);
  iVar6 = *(int *)(param_1 + 0x80);
  *(int *)(param_1 + 0xd0) = iVar6;
  *(char *)(param_1 + 0xd4) = *(char *)(param_1 + 0x84);
  *(undefined1 *)(param_1 + 0xd5) = *(undefined1 *)(param_1 + 0x85);
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 **)(param_1 + 0xc4) = puVar8;
  *(undefined4 **)(param_1 + 0xb4) = puVar8;
  puVar1 = PTR_DAT_0127c380;
  if (*(char *)(param_1 + 0x84) == '\0') {
    if (*(char *)(param_1 + 0xa8) == '\0') {
      if ((int)puVar7 < 1) {
        if (iVar6 < 1) goto LAB_00053a26;
        puVar9 = *(undefined4 **)(param_1 + 0x70);
        if (puVar9 == (undefined4 *)0x0) goto LAB_00053c62;
        uStack_ac = *(undefined4 *)(param_1 + 0x9c);
        bVar10 = *(char *)(param_1 + 0x7c) != '\0';
        afStack_50[0] = 100000.0;
      }
      else {
        puVar9 = *(undefined4 **)(param_1 + 0x70);
        iVar6 = UIWidget::get_cachedTransform(param_1,0);
        unaff_r5 = puVar9;
        if ((iVar6 == 0) ||
           (UnityEngine.Transform::get_localScale(afStack_5c,iVar6,0), puVar9 == (undefined4 *)0x0))
        goto LAB_00053c62;
        uVar11 = FixedToFP(CONCAT44(puVar7,puVar7),0,0,0,0x20);
        uStack_ac = *(undefined4 *)(param_1 + 0x9c);
        bVar10 = *(byte *)(param_1 + 0x7c);
        iVar6 = *(int *)(param_1 + 0x80);
        afStack_50[0] = (float)uVar11 / afStack_5c[0];
      }
      uStack_b0 = (uint)bVar10;
      goto LAB_00053a1e;
    }
  }
  else {
    iVar6 = *(int *)PTR_DAT_0127c380;
    puVar9 = puVar8;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      puVar9 = *(undefined4 **)(param_1 + 0xb4);
      iVar6 = *(int *)puVar1;
    }
    unaff_r10 = puVar1;
    if (puVar9 == (undefined4 *)0x0) goto LAB_00053c62;
    bVar10 = *(byte *)(param_1 + 0x85);
    puVar8 = (undefined4 *)**(int **)(iVar6 + 0x50);
    iVar6 = System.String::get_Length(puVar9,0);
    puVar2 = PTR_DAT_0127cd68;
    if ((undefined *)(uint)bVar10 == (undefined *)0x0) {
      if (0 < iVar6) {
        do {
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          puVar8 = (undefined4 *)System.String::Concat(0,puVar8,*(undefined4 *)puVar2,0);
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
    }
    else {
      iVar6 = iVar6 + -1;
      puVar7 = (undefined *)(uint)bVar10;
      if (0 < iVar6) {
        do {
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          puVar8 = (undefined4 *)System.String::Concat(0,puVar8,*(undefined4 *)puVar2,0);
          iVar6 = iVar6 + -1;
          puVar7 = puVar2;
        } while (iVar6 != 0);
      }
      unaff_r5 = puVar8;
      if (*(int *)(param_1 + 0xb4) == 0) goto LAB_00053c62;
      iVar6 = System.String::get_Length(*(int *)(param_1 + 0xb4),0);
      if (0 < iVar6) {
        iVar6 = *(int *)(param_1 + 0xb4);
        if (iVar6 == 0) goto LAB_00053c62;
        iVar4 = System.String::get_Length(iVar6,0);
        auStack_44[0] = System.String::get_Chars(iVar6,iVar4 + -1,0);
        uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,auStack_44);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        puVar8 = (undefined4 *)System.String::Concat(0,puVar8,uVar3,0);
      }
    }
    puVar9 = *(undefined4 **)(param_1 + 0x70);
    puVar7 = *(undefined **)(param_1 + 0x78);
    iVar6 = UIWidget::get_cachedTransform(param_1,0);
    unaff_r5 = puVar8;
    if (iVar6 == 0) goto LAB_00053c62;
    unaff_r10 = (undefined *)0x0;
    UnityEngine.Transform::get_localScale(afStack_50,iVar6,0);
    if (puVar9 == (undefined4 *)0x0) goto LAB_00053c62;
    uVar11 = FixedToFP(CONCAT44(puVar7,puVar7),0,0,0,0x20);
    iVar6 = *(int *)(param_1 + 0x80);
    uStack_b0 = 0;
    uStack_ac = 0;
    afStack_50[0] = (float)uVar11 / afStack_50[0];
LAB_00053a1e:
    uVar3 = UIFont::WrapText(puVar9,puVar8,afStack_50[0],iVar6);
    *(undefined4 *)(param_1 + 0xb4) = uVar3;
  }
LAB_00053a26:
  iVar6 = UIWidget::get_cachedTransform(param_1,0);
  if (iVar6 != 0) {
    UnityEngine.Transform::get_localScale(afStack_68,iVar6,0);
    unaff_r5 = *(undefined4 **)(param_1 + 0xb4);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar11 = FloatVectorAbsolute(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),afStack_68[0]),4);
    iVar6 = System.String::IsNullOrEmpty(0,unaff_r5,0);
    if (iVar6 == 1) {
      unaff_r5 = auStack_78;
      UnityEngine.Vector2::get_one(unaff_r5,0,0);
    }
    else {
      if (*(int *)(param_1 + 0x70) == 0) goto LAB_00053c62;
      unaff_r5 = auStack_70;
      uStack_b0 = *(undefined4 *)(param_1 + 0x9c);
      UIFont::CalculatePrintedSize
                (unaff_r5,*(int *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0xb4),
                 *(undefined1 *)(param_1 + 0x7c));
    }
    uStack_b0 = 0;
    UnityEngine.Vector2::op_Implicit(&uStack_84,0,*unaff_r5,unaff_r5[1]);
    if (param_1 != 0) {
      *(undefined4 *)(param_1 + 0xe4) = uStack_7c;
      *(undefined8 *)(param_1 + 0xdc) = uStack_84;
      if ((*(char *)(param_1 + 0xa8) == '\0') ||
         (puVar7 = *(undefined **)(param_1 + 0x78), (int)puVar7 < 1)) {
        fVar13 = 1.0;
        if ((afStack_68[0] != 0.0) && (!NAN(afStack_68[0]))) {
          uVar12 = FixedToFP(CONCAT44(0x3f800000,*(undefined4 *)(param_1 + 0x78)),0,0,0,0x20);
          fVar13 = (float)uVar12 / (float)uVar11;
        }
        uVar3 = UnityEngine.Mathf::Max(0,*(undefined4 *)(param_1 + 0xdc),fVar13,0);
        *(undefined4 *)(param_1 + 0xdc) = uVar3;
      }
      else {
        if ((afStack_68[0] == 0.0) || (NAN(afStack_68[0]))) {
          *(undefined4 *)(param_1 + 0xdc) = 0x3f800000;
          puVar8 = (undefined4 *)UIWidget::get_cachedTransform(param_1,0);
          unaff_r5 = puVar8;
          if ((*(int *)(param_1 + 0x70) == 0) ||
             (uVar3 = UIFont::get_size(), *(int *)(param_1 + 0x70) == 0)) goto LAB_00053c62;
          uVar5 = UIFont::get_size();
          puVar7 = (undefined *)0x0;
          uVar11 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
          uVar12 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
          uStack_98 = 0;
          uStack_9c = 0;
          uStack_94 = 0;
          uStack_b0 = 0;
          UnityEngine.Vector3::_ctor(&uStack_9c,(int)uVar11,(int)uVar12,0x3f800000);
          if (puVar8 == (undefined4 *)0x0) goto LAB_00053c62;
          puVar9 = &uStack_9c;
        }
        else {
          if (*(int *)(param_1 + 0x70) == 0) goto LAB_00053c62;
          uVar3 = UIFont::get_size();
          if (*(int *)(param_1 + 0x70) == 0) goto LAB_00053c62;
          uVar11 = FixedToFP(CONCAT44(puVar7,puVar7),0,0,0,0x20);
          fVar14 = *(float *)(param_1 + 0xdc);
          uVar12 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
          fVar13 = (float)uVar11 / (float)uVar12;
          uVar3 = UIFont::get_size();
          if (fVar14 <= fVar13) {
            uVar11 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
            uVar3 = (undefined4)uVar11;
          }
          else {
            uVar11 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
            uVar11 = FloatVectorMult(uVar11,CONCAT44(extraout_s1,fVar13 / fVar14),2,0x20);
            uVar3 = (undefined4)uVar11;
          }
          puVar7 = (undefined *)0x0;
          puVar8 = (undefined4 *)UIWidget::get_cachedTransform(param_1,0);
          uStack_8c = 0;
          uStack_90 = 0;
          uStack_88 = 0;
          uStack_b0 = 0;
          UnityEngine.Vector3::_ctor(&uStack_90,uVar3,uVar3,0x3f800000);
          unaff_r5 = (undefined4 *)0x0;
          if (puVar8 == (undefined4 *)0x0) goto LAB_00053c62;
          puVar9 = &uStack_90;
        }
        uStack_b0 = 0;
        UnityEngine.Transform::set_localScale(puVar8,*puVar9,puVar9[1],puVar9[2]);
      }
      uVar3 = UnityEngine.Mathf::Max(0,*(undefined4 *)(param_1 + 0xe0),0x3f800000,0);
      *(undefined4 *)(param_1 + 0xe0) = uVar3;
      return uVar3;
    }
  }
LAB_00053c62:
  iVar6 = func_0x00e899f0();
  uStack_b4 = 0x53c67;
  puStack_c0 = puVar7;
  puStack_bc = unaff_r5;
  puStack_b8 = auStack_44 + 0x1e;
  uVar3 = UIWidget::get_material(iVar6,0);
  iVar4 = UnityEngine.Object::op_Equality(0,uVar3,0,0);
  if (iVar4 == 1) {
    uVar3 = 0;
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x70),0,0);
    if (iVar4 == 1) {
      if (*(int *)(iVar6 + 0x70) == 0) {
        uVar11 = func_0x00e899f0();
        iVar4 = (int)((ulonglong)uVar11 >> 0x20);
        puStack_e0 = unaff_r10;
        iVar6 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar4 + 0x70),0,0);
        if (iVar6 == 0) {
          iVar6 = get_hasChanged(iVar4);
          if (iVar6 == 1) {
            ProcessText(iVar4);
          }
          uStack_ec = *(undefined4 *)(iVar4 + 0xdc);
          uStack_e8 = *(undefined4 *)(iVar4 + 0xe0);
          uStack_e4 = *(undefined4 *)(iVar4 + 0xe4);
        }
        else {
          UnityEngine.Vector3::get_one(&uStack_ec,0,0);
        }
        uVar3 = UnityEngine.Vector2::op_Implicit((int)uVar11,0,uStack_ec,uStack_e8,uStack_e4,0);
        return uVar3;
      }
      uVar3 = UIFont::get_material();
    }
    func_0x00e97d5c(&uStack_c8,5,iVar6);
    (*(code *)*puStack_c4)(uStack_c8,uVar3);
  }
  return uVar3;
}



// UnityEngine_Material_o* UILabel__get_material (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4fc68

undefined4 UILabel::get_material(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  uVar1 = UIWidget::get_material(param_1,0);
  iVar2 = UnityEngine.Object::op_Equality(0,uVar1,0,0);
  if (iVar2 == 1) {
    uVar1 = 0;
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x70),0,0);
    if (iVar2 == 1) {
      if (*(int *)(param_1 + 0x70) == 0) {
        uVar4 = func_0x00e899f0();
        iVar3 = (int)((ulonglong)uVar4 >> 0x20);
        iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar3 + 0x70),0,0);
        if (iVar2 == 0) {
          iVar2 = get_hasChanged(iVar3);
          if (iVar2 == 1) {
            ProcessText(iVar3);
          }
          uStack_3c = *(undefined4 *)(iVar3 + 0xdc);
          uStack_38 = *(undefined4 *)(iVar3 + 0xe0);
          uStack_34 = *(undefined4 *)(iVar3 + 0xe4);
        }
        else {
          UnityEngine.Vector3::get_one(&uStack_3c,0,0);
        }
        uVar1 = UnityEngine.Vector2::op_Implicit((int)uVar4,0,uStack_3c,uStack_38,uStack_34,0);
        return uVar1;
      }
      uVar1 = UIFont::get_material();
    }
    func_0x00e97d5c(&uStack_18,5,param_1);
    (*(code *)*puStack_14)(uStack_18,uVar1);
  }
  return uVar1;
}



// UnityEngine_Vector2_o UILabel__get_relativeSize (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4fcc4

void UILabel::get_relativeSize(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_2 + 0x70),0,0);
  if (iVar1 == 0) {
    iVar1 = get_hasChanged(param_2);
    if (iVar1 == 1) {
      ProcessText(param_2);
    }
    uStack_24 = *(undefined4 *)(param_2 + 0xdc);
    uStack_20 = *(undefined4 *)(param_2 + 0xe0);
    uStack_1c = *(undefined4 *)(param_2 + 0xe4);
  }
  else {
    UnityEngine.Vector3::get_one(&uStack_24,0,0);
  }
  UnityEngine.Vector2::op_Implicit(param_1,0,uStack_24,uStack_20,uStack_1c,0);
  return;
}



// void UILabel__OnStart (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4fd30

void UILabel::OnStart(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  if (cRam0141c290 == '\0') {
    uVar3 = func_0x00e8f1d0(0x9e);
    *(undefined4 *)PTR_DAT_0127cd38 = uVar3;
    cRam0141c290 = '\x01';
  }
  if (0.0 < *(float *)(param_1 + 0xac)) {
    uVar3 = UnityEngine.Mathf::RoundToInt(0,*(float *)(param_1 + 0xac),0);
    *(undefined4 *)(param_1 + 0x78) = uVar3;
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  uVar3 = 0;
  if (*(char *)(param_1 + 0xb0) == '\0') {
    *(undefined4 *)(param_1 + 0x80) = 1;
    *(undefined1 *)(param_1 + 0xb0) = 1;
  }
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x70),0,0);
  if (iVar4 == 1) {
    if (*(int *)(param_1 + 0x70) == 0) goto UIWidget_MarkAsChanged;
    uVar5 = UIFont::get_material();
    uVar3 = 0;
    iVar4 = UnityEngine.Object::op_Inequality(0,uVar5,0,0);
    if (iVar4 == 1) {
      if ((((*(int *)(param_1 + 0x70) == 0) || (iVar4 = UIFont::get_material(), iVar4 == 0)) ||
          (iVar4 = UnityEngine.Material::get_shader(iVar4,0), iVar4 == 0)) ||
         (iVar4 = UnityEngine.Object::get_name(iVar4,0), iVar4 == 0)) goto UIWidget_MarkAsChanged;
      uVar3 = System.String::Contains(iVar4,*(undefined4 *)PTR_DAT_0127cd38,0);
    }
  }
  if (param_1 != 0) {
    *(char *)(param_1 + 0xe8) = (char)uVar3;
    return;
  }
UIWidget_MarkAsChanged:
  iVar4 = func_0x00e899f0();
  *(undefined1 *)(iVar4 + 0x38) = 1;
  *(undefined1 *)(iVar4 + 0xb1) = 1;
  uStack_14 = 0x53dfb;
  iStack_20 = param_1;
  uStack_1c = uVar3;
  iStack_18 = (int)register0x00000054 + -8;
  if (cRam0141c0e0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37,0);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141c0e0 = '\x01';
  }
  *(undefined1 *)(iVar4 + 0x38) = 1;
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x34),0,0);
  if ((iVar1 == 1) && (iVar1 = UnityEngine.Behaviour::get_enabled(iVar4,0), iVar1 == 1)) {
    uVar3 = UnityEngine.Component::get_gameObject(iVar4,0);
    iVar1 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      iVar1 = func_0x00e97f1c();
    }
    iVar1 = NGUITools::GetActive(iVar1,uVar3);
    if ((iVar1 == 1) && (iVar1 = UnityEngine.Application::get_isPlaying(0,0), iVar1 == 0)) {
      func_0x00e97d5c(&uStack_28,4,iVar4);
      uVar3 = (*(code *)*puStack_24)(uStack_28);
      iVar1 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
      if (iVar1 == 1) {
        if (*(int *)(iVar4 + 0x34) == 0) {
          iVar4 = func_0x00e899f0();
          if (cRam0141c0e8 == '\0') {
            uVar3 = func_0x00e8f1d0(0x9a);
            *(undefined4 *)PTR_DAT_0127c968 = uVar3;
            cRam0141c0e8 = '\x01';
          }
          iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x34),0,0);
          if (iVar1 == 1) {
            if ((*(int *)(iVar4 + 0x34) != 0) &&
               (iVar1 = UnityEngine.Component::get_gameObject(*(int *)(iVar4 + 0x34),0), iVar1 != 0)
               ) {
              iVar1 = UnityEngine.GameObject::get_layer(iVar1,0);
              iVar2 = UnityEngine.Component::get_gameObject(iVar4,0);
              if (iVar2 != 0) {
                iVar2 = UnityEngine.GameObject::get_layer(iVar2,0);
                if (iVar1 == iVar2) {
                  return;
                }
                UnityEngine.Debug::LogWarning(0,*(undefined4 *)PTR_DAT_0127c968,iVar4,0);
                iVar1 = UnityEngine.Component::get_gameObject(iVar4,0);
                if (((*(int *)(iVar4 + 0x34) != 0) &&
                    (iVar4 = UnityEngine.Component::get_gameObject(*(int *)(iVar4 + 0x34),0),
                    iVar4 != 0)) && (uVar3 = UnityEngine.GameObject::get_layer(iVar4,0), iVar1 != 0)
                   ) {
                  if (pcRam01423e88 == (code *)0x0) {
                    pcRam01423e88 =
                         (code *)func_0x00e8c184("UnityEngine.GameObject::set_layer(System.Int32)");
                  }
                    /* WARNING: Could not recover jumptable at 0x004f10b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam01423e88)(iVar1,uVar3);
                  return;
                }
              }
            }
            func_0x00e899f0();
          }
          return;
        }
        UIPanel::AddWidget(*(int *)(iVar4 + 0x34),iVar4,0);
        UIWidget::CheckLayer(iVar4);
      }
    }
  }
  return;
}



// void UILabel__MarkAsChanged (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4fdfc

void UILabel::MarkAsChanged(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  *(undefined1 *)(param_1 + 0x38) = 1;
  *(undefined1 *)(param_1 + 0xb1) = 1;
  if (cRam0141c0e0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x37,0);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    cRam0141c0e0 = '\x01';
  }
  *(undefined1 *)(param_1 + 0x38) = 1;
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x34),0,0);
  if ((iVar2 == 1) && (iVar2 = UnityEngine.Behaviour::get_enabled(param_1,0), iVar2 == 1)) {
    uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
    iVar2 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      iVar2 = func_0x00e97f1c();
    }
    iVar2 = NGUITools::GetActive(iVar2,uVar1);
    if ((iVar2 == 1) && (iVar2 = UnityEngine.Application::get_isPlaying(0,0), iVar2 == 0)) {
      func_0x00e97d5c(&uStack_18,4,param_1);
      uVar1 = (*(code *)*puStack_14)(uStack_18);
      iVar2 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
      if (iVar2 == 1) {
        if (*(int *)(param_1 + 0x34) == 0) {
          iVar2 = func_0x00e899f0();
          if (cRam0141c0e8 == '\0') {
            uVar1 = func_0x00e8f1d0(0x9a);
            *(undefined4 *)PTR_DAT_0127c968 = uVar1;
            cRam0141c0e8 = '\x01';
          }
          iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x34),0,0);
          if (iVar3 == 1) {
            if ((*(int *)(iVar2 + 0x34) != 0) &&
               (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(iVar2 + 0x34),0), iVar3 != 0)
               ) {
              iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
              iVar4 = UnityEngine.Component::get_gameObject(iVar2,0);
              if (iVar4 != 0) {
                iVar4 = UnityEngine.GameObject::get_layer(iVar4,0);
                if (iVar3 == iVar4) {
                  return;
                }
                UnityEngine.Debug::LogWarning(0,*(undefined4 *)PTR_DAT_0127c968,iVar2,0);
                iVar3 = UnityEngine.Component::get_gameObject(iVar2,0);
                if (((*(int *)(iVar2 + 0x34) != 0) &&
                    (iVar2 = UnityEngine.Component::get_gameObject(*(int *)(iVar2 + 0x34),0),
                    iVar2 != 0)) && (uVar1 = UnityEngine.GameObject::get_layer(iVar2,0), iVar3 != 0)
                   ) {
                  if (pcRam01423e88 == (code *)0x0) {
                    pcRam01423e88 =
                         (code *)func_0x00e8c184("UnityEngine.GameObject::set_layer(System.Int32)");
                  }
                    /* WARNING: Could not recover jumptable at 0x004f10b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam01423e88)(iVar3,uVar1);
                  return;
                }
              }
            }
            func_0x00e899f0();
          }
          return;
        }
        UIPanel::AddWidget(*(int *)(param_1 + 0x34),param_1,0);
        UIWidget::CheckLayer(param_1);
      }
    }
  }
  return;
}



// void UILabel__MakePositionPerfect (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4fe0c

float UILabel::MakePositionPerfect(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int extraout_r2;
  int extraout_r3;
  undefined4 uVar13;
  float unaff_r5;
  uint uVar14;
  int unaff_r6;
  float unaff_r8;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  float unaff_r11;
  bool bVar18;
  undefined4 uVar19;
  undefined4 extraout_s0;
  undefined4 uVar20;
  ulonglong uVar21;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 uVar22;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined8 uVar23;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar24;
  undefined8 unaff_d10;
  double unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar25;
  double dVar26;
  undefined8 in_d16;
  undefined8 in_d18;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  int iStack_1e4;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  double dStack_1c8;
  undefined8 uStack_1c0;
  float fStack_1b0;
  int iStack_1ac;
  float fStack_1a8;
  undefined8 *puStack_1a4;
  float fStack_1a0;
  int iStack_19c;
  int *piStack_198;
  undefined4 uStack_194;
  int iStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  undefined8 *puStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  int iStack_178;
  undefined8 *puStack_174;
  int iStack_170;
  undefined4 uStack_16c;
  undefined8 *puStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  int iStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  undefined4 uStack_13c;
  int *piStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  int aiStack_d8 [2];
  float fStack_d0;
  undefined4 uStack_cc;
  float fStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined4 uStack_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  if (*(int *)(param_1 + 0x70) != 0) {
    fVar4 = (float)UIFont::get_pixelSize();
    iVar5 = UIWidget::get_cachedTransform(param_1,0);
    unaff_r5 = fVar4;
    if ((iVar5 != 0) &&
       (UnityEngine.Transform::get_localScale(&fStack_64,iVar5,0), *(int *)(param_1 + 0x70) != 0)) {
      unaff_d8 = CONCAT44(fVar4,fVar4);
      uVar7 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
      unaff_d10 = CONCAT44(uVar7,fStack_64);
      unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),fStack_60);
      unaff_r5 = (float)UIFont::get_size();
      fVar6 = (float)UnityEngine.Mathf::RoundToInt(0,fStack_64 / fVar4,0);
      if (unaff_r5 != fVar6) {
        return fVar6;
      }
      if (*(int *)(param_1 + 0x70) != 0) {
        unaff_r5 = (float)UIFont::get_size();
        fVar6 = (float)UnityEngine.Mathf::RoundToInt(0,fStack_60 / fVar4,0);
        if (unaff_r5 != fVar6) {
          return fVar6;
        }
        unaff_r8 = 0.0;
        iVar5 = UIWidget::get_cachedTransform(param_1,0);
        if (iVar5 != 0) {
          UnityEngine.Transform::get_localRotation(&uStack_74,iVar5,0);
          UnityEngine.Quaternion::get_identity(&uStack_84,0,0);
          fStack_d0 = (float)uStack_68;
          uStack_cc = uStack_84;
          fStack_c8 = fStack_80;
          uStack_c4 = uStack_7c;
          uStack_c0 = uStack_78;
          uStack_bc = 0;
          fVar6 = (float)UnityEngine.Quaternion::op_Equality(0,uStack_74,uStack_70,uStack_6c);
          if (fVar6 != 1.4013e-45) {
            return fVar6;
          }
          func_0x00e97d5c(&uStack_58,0xc,param_1);
          uVar19 = (*(code *)*puStack_54)(&uStack_8c,uStack_58);
          uStack_cc = 0;
          fStack_d0 = fStack_64;
          UnityEngine.Vector2::op_Multiply(uVar19,&fStack_94,0,uStack_8c,uStack_88);
          unaff_d10 = CONCAT44(uVar7,fStack_90);
          unaff_r6 = UnityEngine.Mathf::RoundToInt(0,fStack_94 / fVar4,0);
          unaff_r8 = (float)UnityEngine.Mathf::RoundToInt(0,fStack_90 / fVar4,0);
          iVar5 = UIWidget::get_cachedTransform(param_1,0);
          unaff_r5 = fStack_80;
          if (iVar5 != 0) {
            UnityEngine.Transform::get_localPosition(&fStack_a0,iVar5,0);
            uVar7 = UnityEngine.Mathf::FloorToInt(0,fStack_a0 / fVar4,0);
            uVar19 = UnityEngine.Mathf::CeilToInt(0,fStack_9c / fVar4,0);
            unaff_d12 = CONCAT44(uVar19,uVar19);
            uVar19 = UnityEngine.Mathf::RoundToInt(0,uStack_98,0);
            uVar24 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
            unaff_d10 = CONCAT44(uVar19,uVar19);
            unaff_r5 = (float)uVar24;
            if ((unaff_r6 % 2 == 1) &&
               (((iVar5 = UIWidget::get_pivot(param_1,0), iVar5 == 1 ||
                 (iVar5 = UIWidget::get_pivot(param_1,0), iVar5 == 4)) ||
                (iVar5 = UIWidget::get_pivot(param_1,0), iVar5 == 7)))) {
              in_d16 = 0x3f0000003f000000;
              uVar24 = FloatVectorAdd(uVar24,0x3f0000003f000000,2);
              unaff_r5 = (float)uVar24;
            }
            unaff_d9 = FixedToFP(unaff_d12,0,0,0,0x20);
            unaff_r6 = (int)unaff_d9;
            if (((int)unaff_r8 % 2 == 1) &&
               (((iVar5 = UIWidget::get_pivot(param_1,0), iVar5 == 3 ||
                 (iVar5 = UIWidget::get_pivot(param_1,0), iVar5 == 4)) ||
                (iVar5 = UIWidget::get_pivot(param_1,0), iVar5 == 5)))) {
              in_d16 = 0xbf000000bf000000;
              uVar24 = FloatVectorAdd(unaff_d9,0xbf000000bf000000,2);
              unaff_r6 = (int)uVar24;
            }
            unaff_r11 = 0.0;
            iVar5 = UIWidget::get_cachedTransform(param_1,0);
            if (iVar5 != 0) {
              uVar24 = FixedToFP(unaff_d10,0,0,0,0x20);
              unaff_r8 = (float)uVar24;
              uVar7 = UnityEngine.Transform::get_localPosition(&uStack_ac,iVar5,0);
              in_d16 = CONCAT44(unaff_r6,unaff_r6);
              in_d18 = CONCAT44(unaff_r5,unaff_r5);
              unaff_d9 = FloatVectorMult(unaff_d8,in_d16,2,0x20);
              unaff_d8 = FloatVectorMult(unaff_d8,in_d18,2,0x20);
              uStack_c4 = 0;
              fStack_d0 = (float)unaff_d8;
              uStack_cc = (int)unaff_d9;
              fStack_c8 = unaff_r8;
              fVar4 = (float)UnityEngine.Vector3::op_Inequality
                                       (uVar7,0,uStack_ac,uStack_a8,uStack_a4);
              if (fVar4 != 1.4013e-45) {
                return fVar4;
              }
              unaff_r5 = 0.0;
              iVar5 = UIWidget::get_cachedTransform(param_1,0);
              if (iVar5 != 0) {
                fStack_d0 = 0.0;
                fVar4 = (float)UnityEngine.Transform::set_localPosition
                                         (iVar5,(float)unaff_d8,(int)unaff_d9,unaff_r8);
                return fVar4;
              }
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  aiStack_d8[1] = 0x540d5;
  puVar9 = &uStack_120;
  uStack_120 = unaff_d8;
  uStack_118 = unaff_d9;
  uStack_110 = unaff_d10;
  aiStack_d8[0] = (int)register0x00000054 + -8;
  iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x70),0,0);
  if (iVar8 == 1) {
    if (*(int *)(iVar5 + 0x70) != 0) {
      fVar4 = (float)UIFont::get_pixelSize();
      iVar8 = UIWidget::get_cachedTransform(iVar5,0);
      unaff_r5 = fVar4;
      if (iVar8 != 0) {
        unaff_r6 = 0;
        UnityEngine.Transform::get_localScale(&uStack_134,iVar8,0);
        if (*(int *)(iVar5 + 0x70) != 0) {
          unaff_d8 = CONCAT44(fVar4,fVar4);
          uVar7 = UIFont::get_size();
          func_0x00e97d5c(&uStack_128,0xc,iVar5);
          uVar19 = (*(code *)*puStack_124)(&uStack_13c,uStack_128);
          in_d16 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
          iStack_18c = 0;
          unaff_d9 = FloatVectorMult(unaff_d8,in_d16,2,0x20);
          iVar12 = (int)unaff_d9;
          iStack_190 = iVar12;
          UnityEngine.Vector2::op_Multiply(uVar19,&fStack_144,0,uStack_13c,piStack_138);
          unaff_r6 = UnityEngine.Mathf::RoundToInt(0,fStack_144 / fVar4,0);
          puVar9 = (undefined8 *)UnityEngine.Mathf::RoundToInt(0,fStack_140 / fVar4,0);
          iVar8 = UIWidget::get_cachedTransform(iVar5,0);
          unaff_r5 = fStack_140 / fVar4;
          if (iVar8 != 0) {
            iStack_178 = unaff_r6;
            puStack_174 = puVar9;
            UnityEngine.Transform::get_localPosition(&fStack_150,iVar8,0);
            uVar24 = FloatVectorMult(CONCAT44(extraout_s1_01,fStack_150 / fVar4),0x4080000040800000,
                                     2,0x20);
            iVar8 = UnityEngine.Mathf::CeilToInt(0,(int)uVar24,0);
            uVar24 = FloatVectorMult(CONCAT44(extraout_s1_02,fStack_14c / fVar4),0x4080000040800000,
                                     2,0x20);
            unaff_d12 = CONCAT44(iVar8 >> 2,iVar8 >> 2);
            iVar8 = UnityEngine.Mathf::CeilToInt(0,(int)uVar24,0);
            uVar7 = UnityEngine.Mathf::RoundToInt(0,fStack_148,0);
            unaff_d10 = CONCAT44(uVar7,uVar7);
            iVar10 = UIWidget::get_cachedTransform(iVar5,0);
            unaff_r5 = fStack_148;
            if (iVar10 != 0) {
              unaff_d12 = FixedToFP(unaff_d12,0,0,0,0x20);
              unaff_d11 = (double)FixedToFP(CONCAT44(iVar8 >> 2,iVar8 >> 2),0,0,0,0x20);
              unaff_r11 = (float)unaff_d12;
              unaff_r8 = SUB84(unaff_d11,0);
              UnityEngine.Transform::get_localRotation(&uStack_160,iVar10,0);
              UnityEngine.Quaternion::get_identity(&iStack_170,0,0);
              iStack_190 = iStack_154;
              iStack_18c = iStack_170;
              uStack_188 = uStack_16c;
              puStack_184 = puStack_168;
              uStack_180 = uStack_164;
              uStack_17c = 0;
              iVar8 = UnityEngine.Quaternion::op_Equality(0,uStack_160,uStack_15c,uStack_158);
              puVar9 = puStack_174;
              unaff_r5 = unaff_r11;
              if (iVar8 == 1) {
                if ((iStack_178 % 2 == 1) &&
                   (((iVar8 = UIWidget::get_pivot(iVar5,0), iVar8 == 1 ||
                     (iVar8 = UIWidget::get_pivot(iVar5,0), iVar8 == 4)) ||
                    (iVar8 = UIWidget::get_pivot(iVar5,0), iVar8 == 7)))) {
                  in_d16 = 0x3f0000003f000000;
                  uVar24 = FloatVectorAdd(unaff_d12,0x3f0000003f000000,2);
                  unaff_r5 = (float)uVar24;
                }
                if ((int)puVar9 % 2 == 1) {
                  iVar8 = UIWidget::get_pivot(iVar5,0);
                  if ((iVar8 != 3) && (iVar8 = UIWidget::get_pivot(iVar5,0), iVar8 != 4)) {
                    iVar8 = UIWidget::get_pivot(iVar5,0);
                    if (iVar8 != 5) goto LAB_00054320;
                  }
                  in_d16 = 0x3f0000003f000000;
                  uVar24 = FloatVectorAdd(unaff_d11,0x3f0000003f000000,2);
                  unaff_r8 = (float)uVar24;
                }
              }
              else {
                puVar9 = puStack_168;
              }
LAB_00054320:
              unaff_r6 = 0;
              iVar8 = UIWidget::get_cachedTransform(iVar5,0);
              if (iVar8 != 0) {
                uVar24 = FixedToFP(unaff_d10,0,0,0,0x20);
                iStack_190 = 0;
                in_d18 = CONCAT44(unaff_r8,unaff_r8);
                in_d16 = CONCAT44(unaff_r5,unaff_r5);
                uVar23 = FloatVectorMult(unaff_d8,in_d18,2,0x20);
                uVar22 = FloatVectorMult(unaff_d8,in_d16,2,0x20);
                UnityEngine.Transform::set_localPosition(iVar8,(int)uVar22,(int)uVar23,(int)uVar24);
                iVar8 = UIWidget::get_cachedTransform(iVar5,0);
                if (iVar8 != 0) {
                  iStack_190 = 0;
                  fVar4 = (float)UnityEngine.Transform::set_localScale
                                           (iVar8,iVar12,iVar12,0x3f800000);
                  return fVar4;
                }
                goto LAB_0005438e;
              }
            }
          }
        }
      }
    }
    func_0x00e899f0();
LAB_0005438e:
    uVar24 = func_0x00e899f0();
    fVar4 = (float)((ulonglong)uVar24 >> 0x20);
    iVar8 = (int)uVar24;
    uStack_194 = 0x54393;
    uStack_1e0 = unaff_d8;
    uStack_1d8 = unaff_d9;
    uStack_1d0 = unaff_d10;
    dStack_1c8 = unaff_d11;
    uStack_1c0 = unaff_d12;
    fStack_1b0 = unaff_r8;
    iStack_1ac = iVar5;
    fStack_1a8 = unaff_r11;
    puStack_1a4 = puVar9;
    fStack_1a0 = unaff_r5;
    iStack_19c = unaff_r6;
    piStack_198 = aiStack_d8;
    if (cRam0141c298 == '\0') {
      uVar7 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
      uVar7 = func_0x00e8e864(0x800000b4);
      *(undefined4 *)PTR_DAT_0127c5c8 = uVar7;
      uVar7 = func_0x00e8e864(0x800000b5);
      *(undefined4 *)PTR_DAT_0127c5cc = uVar7;
      uVar7 = func_0x00e8e864(0x800000b6);
      *(undefined4 *)PTR_DAT_0127c5d0 = uVar7;
      cRam0141c298 = '\x01';
    }
    uVar7 = *(undefined4 *)(iVar8 + 0x8c);
    uVar16 = *(undefined4 *)(iVar8 + 0x90);
    uVar19 = *(undefined4 *)(iVar8 + 0x94);
    uVar13 = *(undefined4 *)(iVar8 + 0x98);
    iVar5 = UIWidget::get_alpha(iVar8,0);
    bVar18 = *(int *)(iVar8 + 0x34) != 0;
    uVar20 = extraout_s0;
    if (bVar18) {
      in_d18 = CONCAT44(iVar5,iVar5);
      uVar20 = *(undefined4 *)(*(int *)(iVar8 + 0x34) + 0x14);
    }
    if (bVar18) {
      in_d16 = CONCAT44(uVar13,uVar13);
    }
    uVar24 = FloatVectorMult(in_d18,CONCAT44(extraout_s1_03,uVar20),2,0x20);
    if (bVar18) {
      iVar5 = *(int *)(iVar8 + 0x70);
    }
    if (!(bVar18 && iVar5 != 0)) {
LAB_0005467a:
      iVar5 = func_0x00e899f0();
      return *(float *)(iVar5 + 0x14);
    }
    uVar24 = FloatVectorMult(in_d16,uVar24,2,0x20);
    iVar5 = (int)uVar24;
    iVar8 = UIFont::get_premultipliedAlpha();
    if (iVar8 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      NGUITools::ApplyPMA(&uStack_1f0,0,uVar7,uVar16,uVar19,iVar5,0);
      uVar7 = uStack_1f0;
      iVar5 = iStack_1e4;
      uVar19 = uStack_1e8;
      uVar16 = uStack_1ec;
    }
    iVar12 = iStack_18c;
    iVar8 = iStack_190;
    UnityEngine.Color32::op_Implicit(&uStack_1f4,0,uVar7,uVar16,uVar19,iVar5,0);
    puVar3 = PTR_DAT_0127c5d0;
    puVar2 = PTR_DAT_0127c5cc;
    puVar1 = PTR_DAT_0127c5c8;
    if (iVar8 < iVar12) {
      iVar12 = iVar8 * 4 + 0x10;
      iVar15 = iVar8 * 0xc + 0x18;
      iVar10 = iVar8 * 8;
      uVar24 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),puStack_184);
      uVar22 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_188);
      iVar17 = 0;
      do {
        if (fVar4 != 0.0) {
          iVar5 = *(int *)((int)fVar4 + 8);
        }
        if (fVar4 == 0.0 || iVar5 == 0) goto LAB_0005467a;
        uVar14 = iVar8 + iVar17;
        if (*(uint *)(iVar5 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        BetterList<Vector3>::Add
                  (fVar4,*(undefined4 *)(iVar5 + iVar15 + -8),*(undefined4 *)(iVar5 + iVar15 + -4),
                   *(undefined4 *)(iVar5 + iVar15),*(undefined4 *)puVar1);
        if (extraout_r2 != 0) {
          iVar5 = *(int *)(extraout_r2 + 8);
        }
        if (extraout_r2 == 0 || iVar5 == 0) goto LAB_0005467a;
        if (*(uint *)(iVar5 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar8 = iVar10 + iVar5 + iVar17 * 8;
        BetterList<Vector2>::Add
                  (extraout_r2,*(undefined4 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0x14),
                   *(undefined4 *)puVar2);
        if (extraout_r3 != 0) {
          iVar5 = *(int *)(extraout_r3 + 8);
        }
        if (extraout_r3 == 0 || iVar5 == 0) goto LAB_0005467a;
        if (*(uint *)(iVar5 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        BetterList<Color32>::Add
                  (extraout_r3,*(undefined4 *)(iVar12 + iVar5 + iVar17 * 4),*(undefined4 *)puVar3);
        iVar5 = *(int *)((int)fVar4 + 8);
        if (iVar5 == 0) goto LAB_0005467a;
        uVar7 = extraout_s1_04;
        uVar19 = extraout_s3;
        if (*(uint *)(iVar5 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar7 = extraout_s1_05;
          uVar19 = extraout_s3_00;
        }
        puVar11 = (undefined4 *)(iVar5 + iVar15);
        iVar5 = *(int *)((int)fVar4 + 8);
        if (iVar5 == 0) goto LAB_0005467a;
        uVar23 = FloatVectorAdd(CONCAT44(uVar19,puVar11[-1]),uVar24,2);
        uVar19 = *puVar11;
        uVar25 = FloatVectorAdd(CONCAT44(uVar7,puVar11[-2]),uVar22,2);
        if (*(uint *)(iVar5 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar8 = iStack_190;
        puVar11 = (undefined4 *)(iVar5 + iVar15);
        puVar11[-2] = (int)uVar25;
        puVar11[-1] = (int)uVar23;
        *puVar11 = uVar19;
        iVar5 = *(int *)(extraout_r3 + 8);
        if (iVar5 == 0) goto LAB_0005467a;
        if (*(uint *)(iVar5 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar15 = iVar15 + 0xc;
        *(undefined4 *)(iVar12 + iVar5 + iVar17 * 4) = uStack_1f4;
        iVar17 = iVar17 + 1;
      } while (iVar8 + iVar17 < iStack_18c);
    }
    return fVar4;
  }
  iVar8 = UIWidget::get_cachedTransform(iVar5,0);
  if (iVar8 == 0) goto LAB_00045698;
  UnityEngine.Transform::get_localScale((int)&uStack_118 + 4,iVar8,0);
  uVar7 = (undefined4)uStack_110;
  iVar8 = UnityEngine.Mathf::RoundToInt(0,uStack_118._4_4_,0);
  iVar12 = UnityEngine.Mathf::RoundToInt(0,uVar7,0);
  iVar10 = UIWidget::get_cachedTransform(iVar5);
  if (iVar10 == 0) goto LAB_00045698;
  uVar24 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
  uVar22 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
  uVar19 = (undefined4)uVar22;
  UnityEngine.Transform::get_localPosition(&uStack_120,iVar10,0);
  puStack_124 = uStack_120._4_4_;
  fVar4 = (float)uStack_120;
  uVar7 = UnityEngine.Mathf::RoundToInt(0,(undefined4)uStack_118,0);
  uVar22 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
  uStack_128 = (undefined4)uVar22;
  uVar16 = SUB84(unaff_d11,0);
  uVar7 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
  uStack_12c = uVar19;
  if (((iVar8 % 2 == 1) && (*(uint *)(iVar5 + 0x28) < 8)) &&
     ((1 << (*(uint *)(iVar5 + 0x28) & 0xff) & 0x92U) != 0)) {
    uVar19 = func_0x00e0c228(fVar4);
    uVar21 = FloatVectorAdd(CONCAT44(uVar19,uVar19),0x3f0000003f000000,2);
  }
  else {
    dVar26 = (double)func_0x00e0c234(SUB84((double)fVar4,0),(int)((ulonglong)(double)fVar4 >> 0x20),
                                     aiStack_d8 + -0xc);
    if (0.0 <= fVar4) {
      if (dVar26 != 0.5) {
        uVar22 = FloatVectorAdd(CONCAT44(fVar4,fVar4),0x3f0000003f000000,2);
        uVar14 = func_0x00e0c228((int)uVar22);
        goto LAB_0004557e;
      }
      uVar14 = func_0x00e0c230(uVar16,uVar7);
      uVar21 = CONCAT44(extraout_s1_00,(float)unaff_d11);
      if ((uVar14 & 1) != 0) {
        uVar22 = 0x3f8000003f800000;
        goto LAB_0004554e;
      }
    }
    else if (dVar26 == -0.5) {
      uVar14 = func_0x00e0c230(uVar16,uVar7);
      uVar21 = CONCAT44(extraout_s1,(float)unaff_d11);
      if ((uVar14 & 1) != 0) {
        uVar22 = 0xbf800000bf800000;
LAB_0004554e:
        uVar21 = FloatVectorAdd(uVar21,uVar22,2);
      }
    }
    else {
      uVar22 = FloatVectorAdd(CONCAT44(fVar4,fVar4),0xbf000000bf000000,2);
      uVar14 = func_0x00e0c22c((int)uVar22);
LAB_0004557e:
      uVar21 = (ulonglong)uVar14;
    }
  }
  puVar11 = puStack_124;
  if ((iVar12 % 2 == 1) && (*(int *)(iVar5 + 0x28) - 3U < 3)) {
    uVar7 = func_0x00e0c22c();
    uVar22 = FloatVectorAdd(CONCAT44(uVar7,uVar7),0xbf000000bf000000,2);
    uVar7 = (undefined4)uVar22;
  }
  else {
    uVar22 = CONCAT44(puStack_124,puStack_124);
    dVar26 = (double)func_0x00e0c234(SUB84((double)(float)puStack_124,0),
                                     (int)((ulonglong)(double)(float)puStack_124 >> 0x20),
                                     aiStack_d8 + -0xc);
    if (0.0 <= (float)puVar11) {
      if (dVar26 == 0.5) {
        func_0x00e0c230(uVar16,uVar7);
        uVar22 = FloatVectorAdd(CONCAT44(uVar7,(float)unaff_d11),0x3f8000003f800000,2);
        uVar7 = (undefined4)uVar22;
      }
      else {
        uVar22 = FloatVectorAdd(uVar22,0x3f0000003f000000,2);
        uVar7 = func_0x00e0c228((int)uVar22);
      }
    }
    else if (dVar26 == -0.5) {
      func_0x00e0c230(uVar16,uVar7);
      uVar22 = FloatVectorAdd(CONCAT44(uVar7,(float)unaff_d11),0xbf800000bf800000,2);
      uVar7 = (undefined4)uVar22;
    }
    else {
      uVar22 = FloatVectorAdd(uVar22,0xbf000000bf000000,2);
      uVar7 = func_0x00e0c22c((int)uVar22);
    }
  }
  iVar8 = UIWidget::get_cachedTransform(iVar5);
  if (iVar8 != 0) {
    uStack_130 = 0;
    UnityEngine.Transform::set_localPosition(iVar8,(int)uVar21,uVar7,uStack_128);
    iVar5 = UIWidget::get_cachedTransform(iVar5);
    if (iVar5 != 0) {
      uStack_130 = 0;
      fVar4 = (float)UnityEngine.Transform::set_localScale(iVar5,(int)uVar24,uStack_12c,0x3f800000);
      return fVar4;
    }
  }
LAB_00045698:
  uVar7 = func_0x00e899f0();
  uStack_134 = 0x4569d;
  piStack_138 = aiStack_d8;
  fVar4 = (float)UnityEngine.Vector2::get_one(uVar7,0,0);
  return fVar4;
}



// void UILabel__MakePixelPerfect (UILabel_o* __this, const MethodInfo* method);
// RVA 0x500d4

int UILabel::MakePixelPerfect(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int extraout_r2;
  int extraout_r3;
  int iVar11;
  undefined4 uVar12;
  float unaff_r5;
  uint uVar13;
  int unaff_r6;
  undefined4 unaff_r8;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  float unaff_r11;
  bool bVar17;
  undefined4 uVar18;
  undefined4 extraout_s0;
  undefined4 uVar19;
  ulonglong uVar20;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar21;
  undefined4 extraout_s1_02;
  undefined8 uVar22;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined8 uVar23;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  double unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar24;
  double dVar25;
  undefined8 in_d16;
  undefined8 in_d18;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e0;
  int iStack_dc;
  float fStack_d8;
  int iStack_d4;
  float fStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  iVar9 = (int)register0x00000054 + -8;
  iVar11 = (int)register0x00000054 + -0x50;
  iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x70),0,0);
  if (iVar5 == 1) {
    if (*(int *)(param_1 + 0x70) != 0) {
      fVar6 = (float)UIFont::get_pixelSize();
      iVar5 = UIWidget::get_cachedTransform(param_1,0);
      unaff_r5 = fVar6;
      if (iVar5 != 0) {
        unaff_r6 = 0;
        UnityEngine.Transform::get_localScale(&uStack_64,iVar5,0);
        if (*(int *)(param_1 + 0x70) != 0) {
          unaff_d8 = CONCAT44(fVar6,fVar6);
          uVar7 = UIFont::get_size();
          func_0x00e97d5c(&uStack_58,0xc,param_1);
          uVar18 = (*(code *)*uStack_54)(&uStack_6c,uStack_58);
          in_d16 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
          iStack_bc = 0;
          unaff_d9 = FloatVectorMult(unaff_d8,in_d16,2,0x20);
          iVar4 = (int)unaff_d9;
          iStack_c0 = iVar4;
          UnityEngine.Vector2::op_Multiply(uVar18,&fStack_74,0,uStack_6c,iStack_68);
          unaff_r5 = fStack_70 / fVar6;
          unaff_r6 = UnityEngine.Mathf::RoundToInt(0,fStack_74 / fVar6,0);
          iVar11 = UnityEngine.Mathf::RoundToInt(0,unaff_r5,0);
          iVar5 = UIWidget::get_cachedTransform(param_1,0);
          if (iVar5 != 0) {
            iStack_a8 = unaff_r6;
            iStack_a4 = iVar11;
            UnityEngine.Transform::get_localPosition(&fStack_80,iVar5,0);
            uVar21 = FloatVectorMult(CONCAT44(extraout_s1_01,fStack_80 / fVar6),0x4080000040800000,2
                                     ,0x20);
            iVar5 = UnityEngine.Mathf::CeilToInt(0,(int)uVar21,0);
            uVar21 = FloatVectorMult(CONCAT44(extraout_s1_02,fStack_7c / fVar6),0x4080000040800000,2
                                     ,0x20);
            unaff_d12 = CONCAT44(iVar5 >> 2,iVar5 >> 2);
            iVar5 = UnityEngine.Mathf::CeilToInt(0,(int)uVar21,0);
            uVar7 = UnityEngine.Mathf::RoundToInt(0,fStack_78,0);
            unaff_d10 = CONCAT44(uVar7,uVar7);
            iVar8 = UIWidget::get_cachedTransform(param_1,0);
            unaff_r5 = fStack_78;
            if (iVar8 != 0) {
              unaff_d12 = FixedToFP(unaff_d12,0,0,0,0x20);
              unaff_d11 = (double)FixedToFP(CONCAT44(iVar5 >> 2,iVar5 >> 2),0,0,0,0x20);
              unaff_r11 = (float)unaff_d12;
              unaff_r8 = SUB84(unaff_d11,0);
              UnityEngine.Transform::get_localRotation(&uStack_90,iVar8,0);
              UnityEngine.Quaternion::get_identity(&iStack_a0,0,0);
              iStack_c0 = iStack_84;
              iStack_bc = iStack_a0;
              uStack_b8 = uStack_9c;
              iStack_b4 = iStack_98;
              uStack_b0 = uStack_94;
              uStack_ac = 0;
              iVar5 = UnityEngine.Quaternion::op_Equality(0,uStack_90,uStack_8c,uStack_88);
              iVar11 = iStack_a4;
              unaff_r5 = unaff_r11;
              if (iVar5 == 1) {
                if ((iStack_a8 % 2 == 1) &&
                   (((iVar5 = UIWidget::get_pivot(param_1,0), iVar5 == 1 ||
                     (iVar5 = UIWidget::get_pivot(param_1,0), iVar5 == 4)) ||
                    (iVar5 = UIWidget::get_pivot(param_1,0), iVar5 == 7)))) {
                  in_d16 = 0x3f0000003f000000;
                  uVar21 = FloatVectorAdd(unaff_d12,0x3f0000003f000000,2);
                  unaff_r5 = (float)uVar21;
                }
                if (iVar11 % 2 == 1) {
                  iVar5 = UIWidget::get_pivot(param_1,0);
                  if ((iVar5 != 3) && (iVar5 = UIWidget::get_pivot(param_1,0), iVar5 != 4)) {
                    iVar5 = UIWidget::get_pivot(param_1,0);
                    if (iVar5 != 5) goto LAB_00054320;
                  }
                  in_d16 = 0x3f0000003f000000;
                  uVar21 = FloatVectorAdd(unaff_d11,0x3f0000003f000000,2);
                  unaff_r8 = (undefined4)uVar21;
                }
              }
              else {
                iVar11 = iStack_98;
              }
LAB_00054320:
              unaff_r6 = 0;
              iVar5 = UIWidget::get_cachedTransform(param_1,0);
              if (iVar5 != 0) {
                uVar21 = FixedToFP(unaff_d10,0,0,0,0x20);
                iStack_c0 = 0;
                in_d18 = CONCAT44(unaff_r8,unaff_r8);
                in_d16 = CONCAT44(unaff_r5,unaff_r5);
                uVar23 = FloatVectorMult(unaff_d8,in_d18,2,0x20);
                uVar22 = FloatVectorMult(unaff_d8,in_d16,2,0x20);
                UnityEngine.Transform::set_localPosition(iVar5,(int)uVar22,(int)uVar23,(int)uVar21);
                iVar5 = UIWidget::get_cachedTransform(param_1,0);
                if (iVar5 != 0) {
                  iStack_c0 = 0;
                  iVar9 = UnityEngine.Transform::set_localScale(iVar5,iVar4,iVar4,0x3f800000);
                  return iVar9;
                }
                goto LAB_0005438e;
              }
            }
          }
        }
      }
    }
    func_0x00e899f0();
LAB_0005438e:
    uVar21 = func_0x00e899f0();
    iVar4 = (int)((ulonglong)uVar21 >> 0x20);
    iVar5 = (int)uVar21;
    uStack_c4 = 0x54393;
    uStack_110 = unaff_d8;
    uStack_108 = unaff_d9;
    uStack_100 = unaff_d10;
    dStack_f8 = unaff_d11;
    uStack_f0 = unaff_d12;
    uStack_e0 = unaff_r8;
    iStack_dc = param_1;
    fStack_d8 = unaff_r11;
    iStack_d4 = iVar11;
    fStack_d0 = unaff_r5;
    iStack_cc = unaff_r6;
    iStack_c8 = iVar9;
    if (cRam0141c298 == '\0') {
      uVar7 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
      uVar7 = func_0x00e8e864(0x800000b4);
      *(undefined4 *)PTR_DAT_0127c5c8 = uVar7;
      uVar7 = func_0x00e8e864(0x800000b5);
      *(undefined4 *)PTR_DAT_0127c5cc = uVar7;
      uVar7 = func_0x00e8e864(0x800000b6);
      *(undefined4 *)PTR_DAT_0127c5d0 = uVar7;
      cRam0141c298 = '\x01';
    }
    uVar7 = *(undefined4 *)(iVar5 + 0x8c);
    uVar15 = *(undefined4 *)(iVar5 + 0x90);
    uVar18 = *(undefined4 *)(iVar5 + 0x94);
    uVar12 = *(undefined4 *)(iVar5 + 0x98);
    iVar9 = UIWidget::get_alpha(iVar5,0);
    bVar17 = *(int *)(iVar5 + 0x34) != 0;
    uVar19 = extraout_s0;
    if (bVar17) {
      in_d18 = CONCAT44(iVar9,iVar9);
      uVar19 = *(undefined4 *)(*(int *)(iVar5 + 0x34) + 0x14);
    }
    if (bVar17) {
      in_d16 = CONCAT44(uVar12,uVar12);
    }
    uVar21 = FloatVectorMult(in_d18,CONCAT44(extraout_s1_03,uVar19),2,0x20);
    if (bVar17) {
      iVar9 = *(int *)(iVar5 + 0x70);
    }
    if (!(!bVar17 || iVar9 == 0)) {
      uVar21 = FloatVectorMult(in_d16,uVar21,2,0x20);
      iVar9 = (int)uVar21;
      iVar11 = UIFont::get_premultipliedAlpha();
      if (iVar11 == 1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        NGUITools::ApplyPMA(&uStack_120,0,uVar7,uVar15,uVar18,iVar9,0);
        uVar7 = uStack_120;
        iVar9 = iStack_114;
        uVar18 = uStack_118;
        uVar15 = uStack_11c;
      }
      iVar5 = iStack_bc;
      iVar11 = iStack_c0;
      UnityEngine.Color32::op_Implicit(&uStack_124,0,uVar7,uVar15,uVar18,iVar9,0);
      puVar3 = PTR_DAT_0127c5d0;
      puVar2 = PTR_DAT_0127c5cc;
      puVar1 = PTR_DAT_0127c5c8;
      if (iVar11 < iVar5) {
        iVar5 = iVar11 * 4 + 0x10;
        iVar14 = iVar11 * 0xc + 0x18;
        iVar8 = iVar11 * 8;
        uVar21 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),iStack_b4);
        uVar22 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_b8);
        iVar16 = 0;
        do {
          if (iVar4 != 0) {
            iVar9 = *(int *)(iVar4 + 8);
          }
          if (iVar4 == 0 || iVar9 == 0) goto LAB_0005467a;
          uVar13 = iVar11 + iVar16;
          if (*(uint *)(iVar9 + 0xc) <= uVar13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          BetterList<Vector3>::Add
                    (iVar4,*(undefined4 *)(iVar9 + iVar14 + -8),*(undefined4 *)(iVar9 + iVar14 + -4)
                     ,*(undefined4 *)(iVar9 + iVar14),*(undefined4 *)puVar1);
          if (extraout_r2 != 0) {
            iVar9 = *(int *)(extraout_r2 + 8);
          }
          if (extraout_r2 == 0 || iVar9 == 0) goto LAB_0005467a;
          if (*(uint *)(iVar9 + 0xc) <= uVar13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar11 = iVar8 + iVar9 + iVar16 * 8;
          BetterList<Vector2>::Add
                    (extraout_r2,*(undefined4 *)(iVar11 + 0x10),*(undefined4 *)(iVar11 + 0x14),
                     *(undefined4 *)puVar2);
          if (extraout_r3 != 0) {
            iVar9 = *(int *)(extraout_r3 + 8);
          }
          if (extraout_r3 == 0 || iVar9 == 0) goto LAB_0005467a;
          if (*(uint *)(iVar9 + 0xc) <= uVar13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          BetterList<Color32>::Add
                    (extraout_r3,*(undefined4 *)(iVar5 + iVar9 + iVar16 * 4),*(undefined4 *)puVar3);
          iVar9 = *(int *)(iVar4 + 8);
          if (iVar9 == 0) goto LAB_0005467a;
          uVar7 = extraout_s1_04;
          uVar18 = extraout_s3;
          if (*(uint *)(iVar9 + 0xc) <= uVar13) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar7 = extraout_s1_05;
            uVar18 = extraout_s3_00;
          }
          puVar10 = (undefined4 *)(iVar9 + iVar14);
          iVar9 = *(int *)(iVar4 + 8);
          if (iVar9 == 0) goto LAB_0005467a;
          uVar23 = FloatVectorAdd(CONCAT44(uVar18,puVar10[-1]),uVar21,2);
          uVar18 = *puVar10;
          uVar24 = FloatVectorAdd(CONCAT44(uVar7,puVar10[-2]),uVar22,2);
          if (*(uint *)(iVar9 + 0xc) <= uVar13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar11 = iStack_c0;
          puVar10 = (undefined4 *)(iVar9 + iVar14);
          puVar10[-2] = (int)uVar24;
          puVar10[-1] = (int)uVar23;
          *puVar10 = uVar18;
          iVar9 = *(int *)(extraout_r3 + 8);
          if (iVar9 == 0) goto LAB_0005467a;
          if (*(uint *)(iVar9 + 0xc) <= uVar13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar14 = iVar14 + 0xc;
          *(undefined4 *)(iVar5 + iVar9 + iVar16 * 4) = uStack_124;
          iVar16 = iVar16 + 1;
        } while (iVar11 + iVar16 < iStack_bc);
      }
      return iVar4;
    }
LAB_0005467a:
    iVar9 = func_0x00e899f0();
    return *(int *)(iVar9 + 0x14);
  }
  iVar11 = UIWidget::get_cachedTransform(param_1,0);
  if (iVar11 == 0) goto LAB_00045698;
  UnityEngine.Transform::get_localScale((int)register0x00000054 + -0x44,iVar11,0);
  iVar11 = UnityEngine.Mathf::RoundToInt(0,(int)((ulonglong)unaff_d9 >> 0x20),0);
  iVar5 = UnityEngine.Mathf::RoundToInt(0,(int)unaff_d10,0);
  iVar4 = UIWidget::get_cachedTransform(param_1);
  if (iVar4 == 0) goto LAB_00045698;
  uVar21 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
  uVar22 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
  uVar18 = (undefined4)uVar22;
  UnityEngine.Transform::get_localPosition((int)register0x00000054 + -0x50,iVar4,0);
  uStack_54 = (undefined4 *)((ulonglong)unaff_d8 >> 0x20);
  fVar6 = (float)unaff_d8;
  uVar7 = UnityEngine.Mathf::RoundToInt(0,(int)unaff_d9,0);
  uVar22 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
  uStack_58 = (undefined4)uVar22;
  uVar15 = SUB84(unaff_d11,0);
  uVar7 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
  uStack_5c = uVar18;
  if (((iVar11 % 2 == 1) && (*(uint *)(param_1 + 0x28) < 8)) &&
     ((1 << (*(uint *)(param_1 + 0x28) & 0xff) & 0x92U) != 0)) {
    uVar18 = func_0x00e0c228(fVar6);
    uVar20 = FloatVectorAdd(CONCAT44(uVar18,uVar18),0x3f0000003f000000,2);
  }
  else {
    dVar25 = (double)func_0x00e0c234(SUB84((double)fVar6,0),(int)((ulonglong)(double)fVar6 >> 0x20),
                                     (int)register0x00000054 + -0x38);
    if (0.0 <= fVar6) {
      if (dVar25 != 0.5) {
        uVar22 = FloatVectorAdd(CONCAT44(fVar6,fVar6),0x3f0000003f000000,2);
        uVar13 = func_0x00e0c228((int)uVar22);
        goto LAB_0004557e;
      }
      uVar13 = func_0x00e0c230(uVar15,uVar7);
      uVar20 = CONCAT44(extraout_s1_00,(float)unaff_d11);
      if ((uVar13 & 1) != 0) {
        uVar22 = 0x3f8000003f800000;
        goto LAB_0004554e;
      }
    }
    else if (dVar25 == -0.5) {
      uVar13 = func_0x00e0c230(uVar15,uVar7);
      uVar20 = CONCAT44(extraout_s1,(float)unaff_d11);
      if ((uVar13 & 1) != 0) {
        uVar22 = 0xbf800000bf800000;
LAB_0004554e:
        uVar20 = FloatVectorAdd(uVar20,uVar22,2);
      }
    }
    else {
      uVar22 = FloatVectorAdd(CONCAT44(fVar6,fVar6),0xbf000000bf000000,2);
      uVar13 = func_0x00e0c22c((int)uVar22);
LAB_0004557e:
      uVar20 = (ulonglong)uVar13;
    }
  }
  puVar10 = uStack_54;
  if ((iVar5 % 2 == 1) && (*(int *)(param_1 + 0x28) - 3U < 3)) {
    uVar7 = func_0x00e0c22c();
    uVar22 = FloatVectorAdd(CONCAT44(uVar7,uVar7),0xbf000000bf000000,2);
    uVar7 = (undefined4)uVar22;
  }
  else {
    uVar22 = CONCAT44(uStack_54,uStack_54);
    dVar25 = (double)func_0x00e0c234(SUB84((double)(float)uStack_54,0),
                                     (int)((ulonglong)(double)(float)uStack_54 >> 0x20),
                                     (int)register0x00000054 + -0x38);
    if (0.0 <= (float)puVar10) {
      if (dVar25 == 0.5) {
        func_0x00e0c230(uVar15,uVar7);
        uVar22 = FloatVectorAdd(CONCAT44(uVar7,(float)unaff_d11),0x3f8000003f800000,2);
        uVar7 = (undefined4)uVar22;
      }
      else {
        uVar22 = FloatVectorAdd(uVar22,0x3f0000003f000000,2);
        uVar7 = func_0x00e0c228((int)uVar22);
      }
    }
    else if (dVar25 == -0.5) {
      func_0x00e0c230(uVar15,uVar7);
      uVar22 = FloatVectorAdd(CONCAT44(uVar7,(float)unaff_d11),0xbf800000bf800000,2);
      uVar7 = (undefined4)uVar22;
    }
    else {
      uVar22 = FloatVectorAdd(uVar22,0xbf000000bf000000,2);
      uVar7 = func_0x00e0c22c((int)uVar22);
    }
  }
  iVar11 = UIWidget::get_cachedTransform(param_1);
  if (iVar11 != 0) {
    uStack_60 = 0;
    UnityEngine.Transform::set_localPosition(iVar11,(int)uVar20,uVar7,uStack_58);
    iVar11 = UIWidget::get_cachedTransform(param_1);
    if (iVar11 != 0) {
      uStack_60 = 0;
      iVar9 = UnityEngine.Transform::set_localScale(iVar11,(int)uVar21,uStack_5c,0x3f800000);
      return iVar9;
    }
  }
LAB_00045698:
  uVar7 = func_0x00e899f0();
  uStack_64 = 0x4569d;
  iStack_68 = iVar9;
  iVar9 = UnityEngine.Vector2::get_one(uVar7,0,0);
  return iVar9;
}



// void UILabel__ApplyShadow (UILabel_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, int32_t start, int32_t end, float x, float y, const MethodInfo* method);
// RVA 0x50394

int UILabel::ApplyShadow
              (int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
              undefined4 param_7,undefined4 param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  bool bVar15;
  undefined4 extraout_s0;
  undefined4 uVar16;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar17;
  undefined8 in_d16;
  undefined8 in_d18;
  undefined8 uVar18;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  
  if (cRam0141c298 == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar4;
    uVar4 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar4;
    cRam0141c298 = '\x01';
  }
  uVar4 = *(undefined4 *)(param_1 + 0x8c);
  uVar13 = *(undefined4 *)(param_1 + 0x90);
  uVar11 = *(undefined4 *)(param_1 + 0x94);
  uVar9 = *(undefined4 *)(param_1 + 0x98);
  iVar5 = UIWidget::get_alpha(param_1,0);
  bVar15 = *(int *)(param_1 + 0x34) != 0;
  uVar16 = extraout_s0;
  if (bVar15) {
    in_d18 = CONCAT44(iVar5,iVar5);
    uVar16 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x14);
  }
  if (bVar15) {
    in_d16 = CONCAT44(uVar9,uVar9);
  }
  uVar18 = FloatVectorMult(in_d18,CONCAT44(extraout_s1,uVar16),2,0x20);
  if (bVar15) {
    iVar5 = *(int *)(param_1 + 0x70);
  }
  if (!(!bVar15 || iVar5 == 0)) {
    uVar18 = FloatVectorMult(in_d16,uVar18,2,0x20);
    iVar5 = (int)uVar18;
    iVar6 = UIFont::get_premultipliedAlpha();
    if (iVar6 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      NGUITools::ApplyPMA(&uStack_60,0,uVar4,uVar13,uVar11,iVar5,0);
      uVar4 = uStack_60;
      iVar5 = iStack_54;
      uVar11 = uStack_58;
      uVar13 = uStack_5c;
    }
    UnityEngine.Color32::op_Implicit(&uStack_64,0,uVar4,uVar13,uVar11,iVar5,0);
    puVar3 = PTR_DAT_0127c5d0;
    puVar2 = PTR_DAT_0127c5cc;
    puVar1 = PTR_DAT_0127c5c8;
    if (param_5 < param_6) {
      iVar6 = param_5 * 4 + 0x10;
      iVar12 = param_5 * 0xc + 0x18;
      iVar14 = 0;
      do {
        if (param_2 != 0) {
          iVar5 = *(int *)(param_2 + 8);
        }
        if (param_2 == 0 || iVar5 == 0) goto LAB_0005467a;
        uVar10 = param_5 + iVar14;
        if (*(uint *)(iVar5 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        BetterList<Vector3>::Add
                  (param_2,*(undefined4 *)(iVar5 + iVar12 + -8),*(undefined4 *)(iVar5 + iVar12 + -4)
                   ,*(undefined4 *)(iVar5 + iVar12),*(undefined4 *)puVar1);
        if (param_3 != 0) {
          iVar5 = *(int *)(param_3 + 8);
        }
        if (param_3 == 0 || iVar5 == 0) goto LAB_0005467a;
        if (*(uint *)(iVar5 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar7 = param_5 * 8 + iVar5 + iVar14 * 8;
        BetterList<Vector2>::Add
                  (param_3,*(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0x14),
                   *(undefined4 *)puVar2);
        if (param_4 != 0) {
          iVar5 = *(int *)(param_4 + 8);
        }
        if (param_4 == 0 || iVar5 == 0) goto LAB_0005467a;
        if (*(uint *)(iVar5 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        BetterList<Color32>::Add
                  (param_4,*(undefined4 *)(iVar6 + iVar5 + iVar14 * 4),*(undefined4 *)puVar3);
        iVar5 = *(int *)(param_2 + 8);
        if (iVar5 == 0) goto LAB_0005467a;
        uVar4 = extraout_s3;
        uVar11 = extraout_s1_00;
        if (*(uint *)(iVar5 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = extraout_s3_00;
          uVar11 = extraout_s1_01;
        }
        puVar8 = (undefined4 *)(iVar5 + iVar12);
        iVar5 = *(int *)(param_2 + 8);
        if (iVar5 == 0) goto LAB_0005467a;
        uVar18 = FloatVectorAdd(CONCAT44(uVar4,puVar8[-1]),
                                CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),param_8),2);
        uVar4 = *puVar8;
        uVar17 = FloatVectorAdd(CONCAT44(uVar11,puVar8[-2]),
                                CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),param_7),2);
        if (*(uint *)(iVar5 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar8 = (undefined4 *)(iVar5 + iVar12);
        puVar8[-2] = (int)uVar17;
        puVar8[-1] = (int)uVar18;
        *puVar8 = uVar4;
        iVar5 = *(int *)(param_4 + 8);
        if (iVar5 == 0) goto LAB_0005467a;
        if (*(uint *)(iVar5 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar12 = iVar12 + 0xc;
        *(undefined4 *)(iVar6 + iVar5 + iVar14 * 4) = uStack_64;
        iVar14 = iVar14 + 1;
      } while (param_5 + iVar14 < param_6);
    }
    return param_2;
  }
LAB_0005467a:
  iVar5 = func_0x00e899f0();
  return *(int *)(iVar5 + 0x14);
}



// void UILabel__OnFill (UILabel_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x50684

void UILabel::OnFill(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  bool bVar8;
  undefined1 uVar9;
  undefined4 extraout_s1;
  undefined8 uVar10;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined4 uVar11;
  float fVar12;
  undefined8 unaff_d10;
  undefined8 uVar13;
  float fVar14;
  undefined8 unaff_d11;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  float fStack_90;
  float fStack_8c;
  undefined4 auStack_84 [2];
  undefined4 uStack_7c;
  undefined4 auStack_78 [2];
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
  undefined4 *puStack_44;
  
  if (cRam0141c29c == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141c29c = '\x01';
  }
  iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x70),0,0);
  if (iVar4 != 0) {
    return;
  }
  MakePositionPerfect(param_1);
  uVar5 = UIWidget::get_pivot(param_1,0);
  if (param_2 == 0) goto LAB_00054a18;
  uVar6 = *(undefined4 *)(param_2 + 0xc);
  uVar3 = UIWidget::get_color(&uStack_58,param_1,0);
  bVar8 = *(int *)(param_1 + 0x34) == 0;
  if (!bVar8) {
    uVar3 = uStack_4c;
    uStack_a4 = uVar6;
    uStack_a0 = param_3;
    uStack_9c = param_4;
    iStack_94 = param_2;
  }
  uVar6 = extraout_s2;
  if (!bVar8) {
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x14);
  }
  iVar4 = 0;
  if (!bVar8) {
    iVar4 = *(int *)(param_1 + 0x70);
  }
  if (bVar8 || iVar4 == 0) goto LAB_00054a18;
  uVar10 = FloatVectorMult(CONCAT44(extraout_s1,uVar3),CONCAT44(extraout_s3,uVar6),2,0x20);
  iVar4 = UIFont::get_premultipliedAlpha();
  uVar3 = uStack_54;
  uVar6 = uStack_58;
  uVar16 = (int)uVar10;
  uVar7 = uStack_50;
  if (iVar4 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    NGUITools::ApplyPMA(&uStack_68,0,uStack_58,uStack_54,uStack_50,(int)uVar10,0);
    uVar3 = uStack_64;
    uVar6 = uStack_68;
    uVar16 = uStack_5c;
    uVar7 = uStack_60;
  }
  uVar11 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  if (uVar5 < 9) {
    uVar5 = 1 << (uVar5 & 0xff);
    if ((uVar5 & 0x49) == 0) {
      if ((uVar5 & 0x124) == 0) goto LAB_00054872;
      iVar4 = *(int *)(param_1 + 0x70);
      uStack_98 = get_processedText(param_1);
      UnityEngine.Color32::op_Implicit(&uStack_70,0,uVar6,uVar3,uVar7,uVar16,0);
      uVar3 = *(undefined4 *)(param_1 + 0x9c);
      cVar2 = *(char *)(param_1 + 0x7c);
      func_0x00e97d5c(&uStack_48,0xc,param_1);
      (*(code *)*puStack_44)(auStack_78,uStack_48);
      if (*(int *)(param_1 + 0x70) == 0) goto LAB_00054a18;
      uVar6 = UIFont::get_size();
      uVar10 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
      uVar10 = FloatVectorMult(CONCAT44(uVar11,auStack_78[0]),uVar10,2,0x20);
      uVar6 = UnityEngine.Mathf::RoundToInt(0,(int)uVar10,0);
      if (iVar4 == 0) goto LAB_00054a18;
      uVar16 = 2;
      uVar1 = *(undefined1 *)(param_1 + 0xe8);
      goto LAB_000548f2;
    }
    iVar4 = *(int *)(param_1 + 0x70);
    uStack_98 = get_processedText(param_1);
    UnityEngine.Color32::op_Implicit(&uStack_6c,0,uVar6,uVar3,uVar7,uVar16,0);
    if (iVar4 == 0) goto LAB_00054a18;
    uVar9 = *(undefined1 *)(param_1 + 0x7c);
    uVar3 = *(undefined4 *)(param_1 + 0x9c);
    uVar1 = *(undefined1 *)(param_1 + 0xe8);
    uVar16 = 0;
    uVar6 = 0;
  }
  else {
LAB_00054872:
    iVar4 = *(int *)(param_1 + 0x70);
    uStack_98 = get_processedText(param_1);
    UnityEngine.Color32::op_Implicit(&uStack_7c,0,uVar6,uVar3,uVar7,uVar16,0);
    uVar3 = *(undefined4 *)(param_1 + 0x9c);
    cVar2 = *(char *)(param_1 + 0x7c);
    func_0x00e97d5c(&uStack_48,0xc,param_1);
    (*(code *)*puStack_44)(auStack_84,uStack_48);
    if (*(int *)(param_1 + 0x70) == 0) goto LAB_00054a18;
    uVar6 = UIFont::get_size();
    uVar10 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
    uVar10 = FloatVectorMult(CONCAT44(uVar11,auStack_84[0]),uVar10,2,0x20);
    uVar6 = UnityEngine.Mathf::RoundToInt(0,(int)uVar10,0);
    if (iVar4 == 0) goto LAB_00054a18;
    uVar16 = 1;
    uVar1 = *(undefined1 *)(param_1 + 0xe8);
    uStack_70 = uStack_7c;
LAB_000548f2:
    uVar9 = cVar2 != '\0';
    uStack_6c = uStack_70;
  }
  UIFont::Print(iVar4,uStack_98,uStack_6c,iStack_94,uStack_a0,uStack_9c,uVar9,uVar3,uVar16,uVar6,
                uVar1);
  if (*(int *)(param_1 + 0x88) != 0) {
    iVar4 = UIWidget::get_cachedTransform(param_1,0);
    if (iVar4 == 0) {
LAB_00054a18:
      uVar3 = func_0x00e899f0();
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(uVar3);
      return;
    }
    UnityEngine.Transform::get_localScale(&fStack_90,iVar4,0);
    if ((fStack_90 != 0.0) && (fStack_8c != 0.0)) {
      if (*(int *)(param_1 + 0x70) == 0) goto LAB_00054a18;
      uVar6 = *(undefined4 *)(iStack_94 + 0xc);
      uVar3 = UIFont::get_size();
      fVar14 = *(float *)(param_1 + 0xa4);
      uVar10 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      fVar12 = 1.0 / (float)uVar10;
      uVar13 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fVar12);
      fVar12 = -(fVar12 * fVar14);
      uVar10 = FloatVectorMult(uVar13,CONCAT44(0x3f800000,*(undefined4 *)(param_1 + 0xa0)),2,0x20);
      uVar3 = ApplyShadow(*(undefined4 *)(param_1 + 0xa0),param_1,iStack_94,uStack_a0,uStack_9c,
                          uStack_a4,uVar6,(int)uVar10,fVar12);
      if (*(int *)(param_1 + 0x88) == 2) {
        uVar13 = FloatVectorMult(uVar13,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fVar14),2,0x20)
        ;
        uVar15 = FloatVectorNeg(uVar10,2,2);
        uVar16 = *(undefined4 *)(iStack_94 + 0xc);
        uVar6 = ApplyShadow(uVar3,param_1,iStack_94,uStack_a0,uStack_9c,uVar6,uVar16,(int)uVar15,
                            (int)uVar13);
        uVar3 = *(undefined4 *)(iStack_94 + 0xc);
        uVar6 = ApplyShadow(uVar6,param_1,iStack_94,uStack_a0,uStack_9c,uVar16,uVar3,(int)uVar10,
                            (int)uVar13);
        ApplyShadow(uVar6,param_1,iStack_94,uStack_a0,uStack_9c,uVar3,
                    *(undefined4 *)(iStack_94 + 0xc),(int)uVar15,fVar12);
      }
    }
  }
  return;
}



