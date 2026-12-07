// UIInput - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIInput___ctor (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4da08

void UIInput::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uStack_34;
  undefined8 uStack_2c;
  undefined8 uStack_24;
  undefined8 uStack_1c;
  
  if (cRam0141c244 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0xa8);
    *(undefined4 *)PTR_DAT_0127cd60 = uVar3;
    uVar3 = func_0x00e8f1d0(0x78);
    cRam0141c244 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e0 = uVar3;
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)PTR_DAT_0127cd60;
  UnityEngine.Color::get_white(&uStack_24,0,0);
  puVar2 = PTR_DAT_0127c8e0;
  puVar1 = PTR_DAT_0127c380;
  *(undefined8 *)(param_1 + 0x28) = uStack_24;
  *(undefined8 *)(param_1 + 0x30) = uStack_1c;
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)puVar2;
  iVar4 = *(int *)puVar1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  *(undefined4 *)(param_1 + 0x48) = **(undefined4 **)(iVar4 + 0x50);
  *(undefined4 *)(param_1 + 0x4c) = **(undefined4 **)(*(int *)puVar1 + 0x50);
  UnityEngine.Color::get_white(&uStack_34,0,0);
  *(undefined8 *)(param_1 + 0x50) = uStack_34;
  *(undefined8 *)(param_1 + 0x58) = uStack_2c;
  *(undefined4 *)(param_1 + 0x60) = 3;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// System_String_o* UIInput__get_text (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4daf4

undefined4 UIInput::get_text(int param_1)

{
  if (*(char *)(param_1 + 0x6c) != '\0') {
    Init(param_1);
  }
  return *(undefined4 *)(param_1 + 0x48);
}



// void UIInput__Init (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4db0c

void UIInput::Init(int param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  undefined4 auStack_2c [3];
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141c258 == '\0') {
    uVar3 = func_0x00e8e864(0x800000e1);
    *(undefined4 *)PTR_DAT_0127ca68 = uVar3;
    cRam0141c258 = '\x01';
  }
  if (*(char *)(param_1 + 0x6c) == '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x6c) = 0;
  iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar4 == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x10);
  }
  else {
    uVar3 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                      (param_1,*(undefined4 *)PTR_DAT_0127ca68);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  iVar4 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
  if (iVar4 != 1) {
    if (pcRam01424934 == (code *)0x0) {
      pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424934)(param_1,0);
    return;
  }
  iVar4 = *(int *)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x26) == '\0') {
    if (iVar4 != 0) goto LAB_00051bae;
  }
  else if (iVar4 != 0) {
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(iVar4 + 0x74);
LAB_00051bae:
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(iVar4 + 0x74);
    UIWidget::get_color(&uStack_20,iVar4,0);
    *(undefined8 *)(param_1 + 0x50) = uStack_20;
    *(ulonglong *)(param_1 + 0x58) = CONCAT44(uStack_14,uStack_18);
    iVar4 = *(int *)(param_1 + 0x10);
    if (iVar4 != 0) {
      if (*(char *)(iVar4 + 0x7c) != '\0') {
        *(undefined1 *)(iVar4 + 0x7c) = 0;
        *(undefined1 *)(iVar4 + 0x38) = 1;
        *(undefined1 *)(iVar4 + 0xb1) = 1;
      }
      cVar1 = *(char *)(param_1 + 0x24);
      if (*(char *)(iVar4 + 0x84) != cVar1) {
        if (cVar1 != '\0') {
          *(undefined4 *)(iVar4 + 0x80) = 1;
          *(undefined1 *)(iVar4 + 0x7c) = 0;
        }
        *(char *)(iVar4 + 0x84) = cVar1;
        *(undefined1 *)(iVar4 + 0x38) = 1;
        *(undefined1 *)(iVar4 + 0xb1) = 1;
      }
      uVar3 = UIWidget::get_pivot(iVar4,0);
      *(undefined4 *)(param_1 + 0x60) = uVar3;
      if ((*(int *)(param_1 + 0x10) != 0) &&
         (iVar4 = UIWidget::get_cachedTransform(*(int *)(param_1 + 0x10),0), iVar4 != 0)) {
        UnityEngine.Transform::get_localPosition(auStack_2c,iVar4,0);
        *(undefined4 *)(param_1 + 100) = auStack_2c[0];
        return;
      }
    }
  }
  uVar13 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar4 = (int)uVar13;
  if (cRam0141c248 == '\0') {
    uVar5 = func_0x00e8e7f8(1);
    cRam0141c248 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
  }
  if (*(char *)(iVar4 + 0x6c) != '\0') {
    Init(iVar4);
  }
  *(undefined4 *)(iVar4 + 0x48) = uVar3;
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x10),0,0);
  puVar2 = PTR_DAT_0127c380;
  if (iVar6 != 1) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = System.String::IsNullOrEmpty(0,uVar3,0);
  if (iVar6 == 1) {
    uVar3 = *(undefined4 *)(iVar4 + 0x4c);
  }
  iVar6 = *(int *)(iVar4 + 0x10);
  if (iVar6 == 0) goto LAB_00051dc4;
  if (*(char *)(iVar6 + 0x7c) != '\0') {
    *(undefined1 *)(iVar6 + 0x7c) = 0;
    *(undefined1 *)(iVar6 + 0x38) = 1;
    *(undefined1 *)(iVar6 + 0xb1) = 1;
  }
  iVar7 = get_selected(iVar4);
  uVar5 = uVar3;
  if (iVar7 == 1) {
    iVar7 = *(int *)puVar2;
    uVar5 = *(undefined4 *)(iVar4 + 0x18);
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.String::Concat(0,uVar3,uVar5,0);
  }
  UILabel::set_text(iVar6,uVar5);
  iVar6 = *(int *)(iVar4 + 0x10);
  uVar8 = get_selected(iVar4);
  if (iVar6 == 0) goto LAB_00051dc4;
  if (*(byte *)(iVar6 + 0x85) != uVar8) {
    *(char *)(iVar6 + 0x85) = (char)uVar8;
    *(undefined1 *)(iVar6 + 0x38) = 1;
    *(undefined1 *)(iVar6 + 0xb1) = 1;
  }
  iVar7 = *(int *)(iVar4 + 0x10);
  iVar6 = get_selected(iVar4);
  if (iVar6 == 0) {
    iVar6 = *(int *)puVar2;
    uVar5 = *(undefined4 *)(iVar4 + 0x4c);
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = System.String::op_Inequality(0,uVar3,uVar5,0);
    if (iVar6 != 0) goto LAB_00051d82;
    puVar9 = (undefined4 *)(iVar4 + 0x5c);
    puVar10 = (undefined4 *)(iVar4 + 0x58);
    puVar11 = (undefined4 *)(iVar4 + 0x54);
    puVar12 = (undefined4 *)(iVar4 + 0x50);
  }
  else {
LAB_00051d82:
    puVar9 = (undefined4 *)(iVar4 + 0x34);
    puVar10 = (undefined4 *)(iVar4 + 0x30);
    puVar11 = (undefined4 *)(iVar4 + 0x2c);
    puVar12 = (undefined4 *)(iVar4 + 0x28);
  }
  if (iVar7 != 0) {
    UIWidget::set_color(iVar7,*puVar12,*puVar11,*puVar10,*puVar9,0);
    return;
  }
LAB_00051dc4:
  uVar13 = func_0x00e899f0();
  uVar8 = (uint)((ulonglong)uVar13 >> 0x20);
  iVar4 = (int)uVar13;
  if (*(byte *)(iVar4 + 0x7c) == uVar8) {
    return;
  }
  *(char *)(iVar4 + 0x7c) = (char)((ulonglong)uVar13 >> 0x20);
  *(undefined1 *)(iVar4 + 0x38) = 1;
  *(undefined1 *)(iVar4 + 0xb1) = 1;
  if (uVar8 == 1) {
    *(undefined1 *)(iVar4 + 0x84) = 0;
  }
  return;
}



// void UIInput__set_text (UIInput_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x4dc3c

void UIInput::set_text(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  
  if (cRam0141c248 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    cRam0141c248 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
  }
  if (*(char *)(param_1 + 0x6c) != '\0') {
    Init(param_1);
  }
  *(undefined4 *)(param_1 + 0x48) = param_2;
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  puVar1 = PTR_DAT_0127c380;
  if (iVar3 != 1) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = System.String::IsNullOrEmpty(0,param_2,0);
  if (iVar3 == 1) {
    param_2 = *(undefined4 *)(param_1 + 0x4c);
  }
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 0) goto LAB_00051dc4;
  if (*(char *)(iVar3 + 0x7c) != '\0') {
    *(undefined1 *)(iVar3 + 0x7c) = 0;
    *(undefined1 *)(iVar3 + 0x38) = 1;
    *(undefined1 *)(iVar3 + 0xb1) = 1;
  }
  iVar4 = get_selected(param_1);
  uVar2 = param_2;
  if (iVar4 == 1) {
    iVar4 = *(int *)puVar1;
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.String::Concat(0,param_2,uVar2,0);
  }
  UILabel::set_text(iVar3,uVar2);
  iVar3 = *(int *)(param_1 + 0x10);
  uVar5 = get_selected(param_1);
  if (iVar3 == 0) goto LAB_00051dc4;
  if (*(byte *)(iVar3 + 0x85) != uVar5) {
    *(char *)(iVar3 + 0x85) = (char)uVar5;
    *(undefined1 *)(iVar3 + 0x38) = 1;
    *(undefined1 *)(iVar3 + 0xb1) = 1;
  }
  iVar4 = *(int *)(param_1 + 0x10);
  iVar3 = get_selected(param_1);
  if (iVar3 == 0) {
    iVar3 = *(int *)puVar1;
    uVar2 = *(undefined4 *)(param_1 + 0x4c);
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = System.String::op_Inequality(0,param_2,uVar2,0);
    if (iVar3 != 0) goto LAB_00051d82;
    puVar6 = (undefined4 *)(param_1 + 0x5c);
    puVar7 = (undefined4 *)(param_1 + 0x58);
    puVar8 = (undefined4 *)(param_1 + 0x54);
    puVar9 = (undefined4 *)(param_1 + 0x50);
  }
  else {
LAB_00051d82:
    puVar6 = (undefined4 *)(param_1 + 0x34);
    puVar7 = (undefined4 *)(param_1 + 0x30);
    puVar8 = (undefined4 *)(param_1 + 0x2c);
    puVar9 = (undefined4 *)(param_1 + 0x28);
  }
  if (iVar4 != 0) {
    UIWidget::set_color(iVar4,*puVar9,*puVar8,*puVar7,*puVar6,0);
    return;
  }
LAB_00051dc4:
  uVar10 = func_0x00e899f0();
  uVar5 = (uint)((ulonglong)uVar10 >> 0x20);
  iVar3 = (int)uVar10;
  if (*(byte *)(iVar3 + 0x7c) == uVar5) {
    return;
  }
  *(char *)(iVar3 + 0x7c) = (char)((ulonglong)uVar10 >> 0x20);
  *(undefined1 *)(iVar3 + 0x38) = 1;
  *(undefined1 *)(iVar3 + 0xb1) = 1;
  if (uVar5 == 1) {
    *(undefined1 *)(iVar3 + 0x84) = 0;
  }
  return;
}



// bool UIInput__get_selected (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4ddec

void UIInput::get_selected(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  if (cRam0141c24c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar1;
    cRam0141c24c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = UICamera::get_selectedObject();
  uVar3 = UnityEngine.Component::get_gameObject(param_1,0);
  if (pcRam01424a58 == (code *)0x0) {
    pcRam01424a58 =
         (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                 ,uVar2,0,0,unaff_r4,unaff_r5);
  }
                    /* WARNING: Could not recover jumptable at 0x0050a740. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a58)(uVar2,uVar3);
  return;
}



// void UIInput__set_selected (UIInput_o* __this, bool value, const MethodInfo* method);
// RVA 0x4df6c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * UIInput::set_selected(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  uint uVar7;
  float fVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint extraout_r1;
  int extraout_r1_00;
  undefined *extraout_r1_01;
  undefined1 *puVar11;
  int extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined *extraout_r2;
  undefined4 *extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined *puVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  undefined4 unaff_r8;
  uint uVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined8 unaff_d8;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  float fStack_1f4;
  float fStack_1f0;
  undefined4 *puStack_1e8;
  undefined *puStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined8 *puStack_1d8;
  undefined4 *******pppppppuStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  int iStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 *******pppppppuStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined8 *puStack_1a0;
  undefined8 *puStack_19c;
  undefined8 *puStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  undefined4 *puStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  int iStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  int iStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  float fStack_140;
  float fStack_13c;
  undefined4 uStack_134;
  undefined4 *puStack_130;
  undefined8 uStack_12c;
  undefined4 *******pppppppuStack_104;
  undefined4 uStack_100;
  undefined8 *puVar22;
  int ******ppppppiStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 ******ppppppuStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined *puStack_cc;
  undefined1 *****pppppuStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined *puStack_b4;
  int iStack_b0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  undefined1 ****ppppuStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  uint uStack_84;
  undefined *puStack_80;
  undefined *puStack_7c;
  int iStack_74;
  undefined1 ***pppuStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 *puStack_64;
  int iStack_60;
  int iStack_5c;
  undefined *puStack_58;
  undefined1 **ppuStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  
  if (cRam0141c250 == '\0') {
    uVar10 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar10;
    cRam0141c250 = '\x01';
  }
  puVar6 = PTR_DAT_0127c7fc;
  if (param_2 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar10 = UICamera::get_selectedObject();
    uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
    puVar3 = (undefined *)UnityEngine.Object::op_Equality(0,uVar10,uVar1,0);
    if (puVar3 != (undefined *)0x1) {
      return puVar3;
    }
    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar10 = 0;
  }
  else {
    uVar10 = UnityEngine.Component::get_gameObject(param_1,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      func_0x00e97f1c();
    }
  }
  if (cRam0141c1a8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
    uVar1 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x74);
    *(undefined4 *)PTR_DAT_0127c8d0 = uVar1;
    cRam0141c1a8 = '\x01';
  }
  puVar6 = PTR_DAT_0127c7fc;
  iVar2 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)puVar6;
  }
  puVar3 = (undefined *)
           UnityEngine.Object::op_Inequality
                     (0,*(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x60),uVar10,0);
  if (puVar3 == (undefined *)0x1) {
    iVar2 = *(int *)puVar6;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar6;
    }
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x60),0,0);
    if (iVar2 == 1) {
      iVar2 = *(int *)puVar6;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar6;
      }
      iVar2 = *(int *)(*(int *)(iVar2 + 0x50) + 0x60);
      if (iVar2 == 0) goto LAB_0004a92c;
      uVar1 = UnityEngine.GameObject::get_layer(iVar2,0);
      iVar2 = UICamera::FindCameraForLayer(uVar1,uVar1);
      iVar4 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
      if (iVar4 == 1) {
        iVar4 = *(int *)puVar6;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar6;
        }
        *(int *)(*(int *)(iVar4 + 0x50) + 0x3c) = iVar2;
        if (iVar2 == 0) goto LAB_0004a92c;
        *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x40) = *(undefined4 *)(iVar2 + 0x5c);
        unaff_r8 = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x60);
        auStack_1c[0] = 0;
        uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_1c);
        UICamera::Notify(uVar1,unaff_r8,*(undefined4 *)PTR_DAT_0127c8d0,uVar1);
        if ((*(char *)(iVar2 + 0x15) != '\0') || (*(char *)(iVar2 + 0x14) != '\0')) {
          iVar2 = *(int *)puVar6;
          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar2 = *(int *)puVar6;
          }
          UICamera::Highlight(*(int *)(iVar2 + 0x50),*(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x60),
                              0);
        }
        iVar2 = *(int *)puVar6;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar2 = *(int *)puVar6;
        }
        *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x3c) = 0;
      }
    }
    iVar2 = *(int *)puVar6;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar6;
    }
    *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x60) = uVar10;
    puVar3 = (undefined *)
             UnityEngine.Object::op_Inequality
                       (0,*(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x60),0,0);
    if (puVar3 == (undefined *)0x1) {
      iVar2 = *(int *)puVar6;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar6;
      }
      iVar2 = *(int *)(*(int *)(iVar2 + 0x50) + 0x60);
      if (iVar2 == 0) {
LAB_0004a92c:
        func_0x00e899f0();
        uStack_28 = 0x4a931;
        iVar2 = 0x141c1c4;
        uStack_44 = unaff_r8;
        puStack_2c = auStack_1c + 0x14;
        if (cRam0141c1c4 == '\0') {
          uVar10 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar10;
          cRam0141c1c4 = '\x01';
        }
        puVar3 = PTR_DAT_0127c7fc;
        iVar4 = 0;
        uVar15 = 1 << (extraout_r1 & 0x1f);
        while( true ) {
          iVar5 = *(int *)puVar3;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar3;
          }
          if (*(int *)(*(int *)(iVar5 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(&uStack_4c,0x14);
          iVar5 = (*(code *)*puStack_48)(uStack_4c);
          if (iVar5 <= iVar4) {
            return (undefined *)0x0;
          }
          iVar5 = *(int *)puVar3;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar3;
          }
          if (*(int *)(*(int *)(iVar5 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(&uStack_4c,0x1f);
          puVar6 = (undefined *)(*(code *)*puStack_48)(uStack_4c,iVar4);
          if (puVar6 == (undefined *)0x0) break;
          iVar2 = UICamera::get_cachedCamera(puVar6);
          iVar5 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
          if (iVar5 == 1) {
            if (iVar2 == 0) break;
            uVar7 = UnityEngine.Camera::get_cullingMask(iVar2,0);
            if ((uVar7 & uVar15) != 0) {
              return puVar6;
            }
          }
          iVar4 = iVar4 + 1;
        }
        func_0x00e899f0();
        uStack_50 = 0x4aa29;
        puVar12 = (undefined *)0x141c1dc;
        puStack_64 = (undefined1 *)&uStack_4c;
        iStack_60 = iVar4;
        iStack_5c = iVar2;
        puStack_58 = puVar6;
        ppuStack_54 = &puStack_2c;
        if (cRam0141c1dc == '\0') {
          puStack_64 = (undefined1 *)&uStack_4c;
          uVar10 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar10;
          cRam0141c1dc = '\x01';
        }
        puVar6 = (undefined *)UnityEngine.Object::op_Inequality(0,extraout_r1_00,0,0);
        if (puVar6 != (undefined *)0x1) {
          return puVar6;
        }
        if (extraout_r1_00 != 0) {
          uStack_68 = 0;
          UnityEngine.GameObject::SendMessage(extraout_r1_00,extraout_r2,extraout_r3,1);
          puVar12 = PTR_DAT_0127c7fc;
          iVar2 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar2 = *(int *)puVar12;
          }
          puVar6 = (undefined *)
                   UnityEngine.Object::op_Inequality
                             (0,*(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x50),0,0);
          if (puVar6 != (undefined *)0x1) {
            return puVar6;
          }
          iVar2 = *(int *)puVar12;
          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar2 = *(int *)puVar12;
          }
          puVar6 = (undefined *)
                   UnityEngine.Object::op_Inequality
                             (0,*(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x50),extraout_r1_00,0);
          if (puVar6 != (undefined *)0x1) {
            return puVar6;
          }
          iVar2 = *(int *)puVar12;
          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar2 = *(int *)puVar12;
          }
          iVar2 = *(int *)(*(int *)(iVar2 + 0x50) + 0x50);
          if (iVar2 != 0) {
            uStack_68 = 0;
            puVar6 = (undefined *)
                     UnityEngine.GameObject::SendMessage(iVar2,extraout_r2,extraout_r3,1);
            return puVar6;
          }
        }
        func_0x00e899f0();
        uStack_6c = 0x4ab15;
        puStack_80 = puVar3;
        iVar2 = 0x141c1d8;
        uStack_84 = uVar15;
        puStack_7c = puVar12;
        iStack_74 = extraout_r1_00;
        pppuStack_70 = &ppuStack_54;
        if (cRam0141c1d8 == '\0') {
          uVar10 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar10;
          uVar10 = func_0x00e8e7f8(2);
          *(undefined4 *)PTR_DAT_0127c1e8 = uVar10;
          uVar10 = func_0x00e8e7f8(0xa0);
          *(undefined4 *)PTR_DAT_0127cb54 = uVar10;
          uVar10 = func_0x00e8f1d0(0x72);
          *(undefined4 *)PTR_DAT_0127c8c8 = uVar10;
          cRam0141c1d8 = '\x01';
        }
        puVar6 = (undefined *)UnityEngine.Object::op_Inequality(0,extraout_r1_01,0,0);
        puVar13 = (undefined8 *)PTR_DAT_0127c7fc;
        if (puVar6 != (undefined *)0x1) {
          return puVar6;
        }
        iVar4 = *(int *)PTR_DAT_0127c7fc;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar13;
        }
        puVar6 = extraout_r2;
        if (*(int *)(*(int *)(iVar4 + 0x50) + 0x5c) != 0) {
          func_0x00e97d5c(&uStack_90,0x14);
          puVar3 = (undefined *)(*(code *)*puStack_8c)(uStack_90);
          puVar6 = puVar3;
          if (0 < (int)puVar3) {
            do {
              iVar4 = *(int *)puVar13;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar4 = *(int *)puVar13;
              }
              if (*(int *)(*(int *)(iVar4 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
              puVar6 = puVar6 + -1;
              func_0x00e97d5c(&uStack_90,0x1f);
              iVar2 = (*(code *)*puStack_8c)(uStack_90,puVar6);
              if ((iVar2 == 0) ||
                 (iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar2 + 8),0,0),
                 iVar4 == 1)) {
                iVar4 = *(int *)puVar13;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar4 = *(int *)puVar13;
                }
                if (*(int *)(*(int *)(iVar4 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
                func_0x00e97d5c(&uStack_90,0x1e);
                puVar3 = (undefined *)(*(code *)*puStack_8c)(uStack_90,puVar6);
              }
              else {
                puVar3 = (undefined *)
                         UnityEngine.Object::op_Equality
                                   (0,*(undefined4 *)(iVar2 + 8),extraout_r1_01,0);
                if (puVar3 == (undefined *)0x1) {
                  if (extraout_r2_00 == (undefined4 *)0x1) {
                    puVar6 = (undefined *)(*(int *)(iVar2 + 0xc) + 1);
                    *(undefined **)(iVar2 + 0xc) = puVar6;
                    return puVar6;
                  }
                  puVar3 = (undefined *)(*(int *)(iVar2 + 0xc) + -1);
                  *(undefined **)(iVar2 + 0xc) = puVar3;
                  if (0 < (int)puVar3) {
                    return puVar3;
                  }
                  iVar4 = *(int *)puVar13;
                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar4 = *(int *)puVar13;
                  }
                  if (*(int *)(*(int *)(iVar4 + 0x50) + 0x5c) == 0) goto LAB_0004ad5c;
                  func_0x00e97d5c(&uStack_90,0x1a);
                  (*(code *)*puStack_8c)(uStack_90,iVar2);
                  auStack_94[0] = 0;
                  puVar11 = auStack_94;
                  uVar10 = *(undefined4 *)PTR_DAT_0127c1e8;
                  goto LAB_0004acde;
                }
              }
            } while (0 < (int)puVar6);
          }
          if (extraout_r2_00 != (undefined4 *)0x1) {
            return puVar3;
          }
          iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb54);
          System.Object::_ctor(iVar2,0);
          if (iVar2 != 0) {
            *(undefined **)(iVar2 + 8) = extraout_r1_01;
            *(undefined4 *)(iVar2 + 0xc) = 1;
            iVar4 = *(int *)puVar13;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar13;
            }
            if (*(int *)(*(int *)(iVar4 + 0x50) + 0x5c) != 0) {
              func_0x00e97d5c(&uStack_90,0x16);
              (*(code *)*puStack_8c)(uStack_90,iVar2);
              auStack_98[0] = 1;
              puVar11 = auStack_98;
              uVar10 = *(undefined4 *)PTR_DAT_0127c1e8;
LAB_0004acde:
              uVar10 = func_0x00e91990(uVar10,puVar11);
              puVar6 = (undefined *)
                       UICamera::Notify(uVar10,extraout_r1_01,*(undefined4 *)PTR_DAT_0127c8c8,uVar10
                                       );
              return puVar6;
            }
          }
        }
LAB_0004ad5c:
        func_0x00e899f0();
        uStack_a0 = 0x4ad61;
        puStack_a8 = (undefined *)puVar13;
        puVar3 = (undefined *)0x141c1ac;
        puStack_b4 = extraout_r1_01;
        iStack_b0 = iVar2;
        puStack_ac = puVar6;
        ppppuStack_a4 = &pppuStack_70;
        if (cRam0141c1ac == '\x01') {
          iVar2 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar2 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar2;
          cRam0141c1ac = '\x01';
        }
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar2 = *(int *)PTR_DAT_0127c7fc;
        }
        puVar14 = extraout_r2_00;
        puVar6 = extraout_r1_01;
        if (*(int *)(*(int *)(iVar2 + 0x50) + 0x74) != 0) {
          func_0x00e97d5c(&uStack_c0,10);
          puVar3 = (undefined *)(*(code *)*puStack_bc)(uStack_c0);
          puVar6 = PTR_DAT_0127c7fc;
          puVar13 = (undefined8 *)0x0;
          puVar14 = (undefined4 *)&UNK_0000ffff;
          while( true ) {
            iVar2 = *(int *)puVar6;
            if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar2 = *(int *)puVar6;
            }
            iVar4 = *(int *)(iVar2 + 0x50);
            iVar5 = *(int *)(iVar4 + 100);
            if (iVar5 == 0) goto LAB_0004ae9e;
            if (*(int *)(iVar5 + 0xc) <= (int)puVar13) break;
            if (((*(ushort *)(iVar2 + 0xac) & 0x100) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)(*(int *)(*(int *)puVar6 + 0x50) + 100);
            }
            if (iVar5 == 0) goto LAB_0004ae9e;
            if (*(undefined8 **)(iVar5 + 0xc) <= puVar13) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar2 = *(int *)(iVar5 + (int)puVar13 * 4 + 0x10);
            if (iVar2 == 0) goto LAB_0004ae9e;
            iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x28),0,0);
            puVar13 = (undefined8 *)((int)puVar13 + 1);
            if (iVar2 != 0) {
              puVar3 = puVar3 + 1;
            }
          }
          if (((*(ushort *)(iVar2 + 0xac) & 0x100) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)(*(int *)puVar6 + 0x50);
          }
          if (*(int *)(iVar4 + 0x6c) != 0) {
            iVar2 = UnityEngine.Object::op_Inequality
                              (0,*(undefined4 *)(*(int *)(iVar4 + 0x6c) + 0x28),0,0);
            if (iVar2 != 0) {
              puVar3 = puVar3 + 1;
            }
            return puVar3;
          }
        }
LAB_0004ae9e:
        func_0x00e899f0();
        uStack_c4 = 0x4aea3;
        puStack_cc = puVar3;
        pppppuStack_c8 = &ppppuStack_a4;
        if (cRam0141c1b0 == '\x01') {
          iVar2 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar2 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar2;
          cRam0141c1b0 = '\x01';
        }
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar2 = *(int *)PTR_DAT_0127c7fc;
        }
        if (*(int *)(*(int *)(iVar2 + 0x50) + 0x5c) != 0) {
          func_0x00e97d5c(&uStack_d4,0x17);
          puVar6 = (undefined *)(*(code *)*puStack_d0)(uStack_d4);
          return puVar6;
        }
        func_0x00e899f0();
        uStack_d8 = 0x4af21;
        uStack_e0 = 0x141c1b0;
        ppppppuStack_dc = &pppppuStack_c8;
        if (cRam0141c1b4 == '\x01') {
          iVar2 = *(int *)PTR_DAT_0127c7fc;
        }
        else {
          iVar2 = func_0x00e8e7f8(0x38);
          *(int *)PTR_DAT_0127c7fc = iVar2;
          cRam0141c1b4 = '\x01';
        }
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar2 = UICamera::get_eventHandler();
        iVar4 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
        if (iVar4 != 1) {
          return (undefined *)0x0;
        }
        if (iVar2 != 0) {
          iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar2 + 0x5c),0,0);
          if (iVar4 == 0) {
            return *(undefined **)(iVar2 + 0x5c);
          }
          puVar6 = (undefined *)UnityEngine.Component::get_camera(iVar2,0);
          *(undefined **)(iVar2 + 0x5c) = puVar6;
          return puVar6;
        }
        func_0x00e899f0();
        uStack_e4 = 0x4af9d;
        uVar17 = unaff_d8;
        ppppppiStack_e8 = (int ******)&ppppppuStack_dc;
        if ((((extraout_r1_02 != 0) &&
             (iVar2 = UICamera::get_cachedCamera(extraout_r1_02), iVar2 != 0)) &&
            (puVar13 = (undefined8 *)UnityEngine.Camera::get_depth(iVar2,0), extraout_r2_01 != 0))
           && (iVar2 = UICamera::get_cachedCamera(extraout_r2_01), iVar2 != 0)) {
          uVar17 = CONCAT44(puVar13,puVar13);
          fVar8 = (float)UnityEngine.Camera::get_depth(iVar2,0);
          if ((float)puVar13 < fVar8) {
            return (undefined *)0x1;
          }
          iVar2 = UICamera::get_cachedCamera(extraout_r1_02);
          if (iVar2 != 0) {
            puVar13 = (undefined8 *)UnityEngine.Camera::get_depth(iVar2,0);
            iVar2 = UICamera::get_cachedCamera(extraout_r2_01);
            if (iVar2 != 0) {
              fVar8 = (float)UnityEngine.Camera::get_depth(iVar2,0);
              if ((float)puVar13 <= fVar8) {
                return (undefined *)0x0;
              }
              return (undefined *)0xffffffff;
            }
          }
        }
        func_0x00e899f0();
        uStack_100 = 0x4b027;
        uStack_16c = extraout_r1_03;
        uStack_168 = extraout_r2_02;
        uStack_164 = extraout_r3_00;
        uStack_12c = uVar17;
        pppppppuStack_104 = &ppppppiStack_e8;
        if (cRam0141c1bc == '\0') {
          uVar10 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar10;
          uVar10 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar10;
          uVar10 = func_0x00e8e7f8(0xa7);
          *(undefined4 *)PTR_DAT_0127ca60 = uVar10;
          uVar10 = func_0x00e8e864(0xd7);
          *(undefined4 *)PTR_DAT_0127ccd4 = uVar10;
          uVar10 = func_0x00e8e864(0x800000d8);
          *(undefined4 *)PTR_DAT_0127ca4c = uVar10;
          uVar10 = func_0x00e8e864(0x800000d9);
          *(undefined4 *)PTR_DAT_0127c990 = uVar10;
          cRam0141c1bc = '\x01';
        }
        puVar3 = PTR_DAT_0127c7fc;
        iVar2 = 0;
        piStack_15c = (int *)PTR_DAT_0127c7d4;
        puStack_188 = (undefined4 *)PTR_DAT_0127ccd4;
        puStack_18c = (undefined4 *)PTR_DAT_0127ca60;
        puStack_190 = (undefined4 *)PTR_DAT_0127ca4c;
        puStack_184 = (undefined4 *)PTR_DAT_0127c990;
        while( true ) {
          iVar4 = *(int *)puVar3;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar3;
          }
          puVar9 = &uStack_134;
          if (*(int *)(*(int *)(iVar4 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(&uStack_134,0x14);
          iVar4 = (*(code *)*puStack_130)(uStack_134);
          if (iVar4 <= iVar2) {
            return (undefined *)0x0;
          }
          iVar4 = *(int *)puVar3;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar3;
          }
          if (*(int *)(*(int *)(iVar4 + 0x50) + 0x58) == 0) break;
          func_0x00e97d5c(&uStack_134,0x1f);
          puVar6 = (undefined *)(*(code *)*puStack_130)(uStack_134,iVar2);
          puVar14 = &uStack_134;
          if (puVar6 == (undefined *)0x0) break;
          iVar4 = UnityEngine.Behaviour::get_enabled(puVar6,0);
          if (iVar4 == 1) {
            uVar10 = UnityEngine.Component::get_gameObject(puVar6,0);
            if (((*(byte *)(*piStack_15c + 0xad) & 1) != 0) && (*(int *)(*piStack_15c + 0x60) == 0))
            {
              func_0x00e97f1c();
            }
            iVar4 = NGUITools::GetActive(0,uVar10,0);
            if (iVar4 == 1) {
              puVar9 = (undefined4 *)UICamera::get_cachedCamera(puVar6);
              iVar4 = *(int *)puVar3;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar4 = *(int *)puVar3;
              }
              *(undefined4 **)(*(int *)(iVar4 + 0x50) + 0x40) = puVar9;
              iVar4 = *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
              if (iVar4 == 0) break;
              uStack_1ac = uStack_164;
              uStack_1a8 = 0;
              UnityEngine.Camera::ScreenToViewportPoint(&fStack_140,iVar4,uStack_16c,uStack_168);
              if ((((0.0 <= fStack_140) && (fStack_140 <= 1.0)) && (0.0 <= fStack_13c)) &&
                 (fStack_13c <= 1.0)) {
                iVar4 = *(int *)puVar3;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar4 = *(int *)puVar3;
                }
                iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x40);
                if (iVar4 == 0) break;
                uStack_1ac = uStack_164;
                uStack_1a8 = 0;
                UnityEngine.Camera::ScreenPointToRay(&uStack_158,iVar4,uStack_16c,uStack_168);
                iVar4 = *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
                if (iVar4 == 0) break;
                uStack_174 = uStack_158;
                uStack_170 = uStack_154;
                iStack_160 = iStack_150;
                uStack_17c = uStack_14c;
                uStack_178 = uStack_144;
                uStack_180 = uStack_148;
                puVar13 = (undefined8 *)UnityEngine.Camera::get_cullingMask(iVar4,0);
                puVar9 = (undefined4 *)
                         UnityEngine.LayerMask::op_Implicit(0,*(undefined4 *)(puVar6 + 0x18),0);
                puVar16 = *(undefined8 **)(puVar6 + 0x38);
                if ((float)puVar16 <= 0.0) {
                  iVar4 = *(int *)puVar3;
                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar4 = *(int *)puVar3;
                  }
                  iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x40);
                  if (iVar4 == 0) break;
                  uVar10 = UnityEngine.Camera::get_farClipPlane(iVar4,0);
                  iVar4 = *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
                  if (iVar4 == 0) break;
                  uVar1 = UnityEngine.Camera::get_nearClipPlane(iVar4,0);
                  uVar17 = FloatVectorSub(CONCAT44(uVar10,uVar10),CONCAT44(uVar1,uVar1),2,0x20);
                  puVar16 = (undefined8 *)uVar17;
                }
                puVar22 = (undefined8 *)unaff_d8;
                if (puVar6[0x1c] == '\0') {
                  uStack_194 = 0;
                  uStack_1ac = uStack_17c;
                  uStack_1a8 = uStack_180;
                  uStack_1a4 = uStack_178;
                  puStack_1a0 = puVar22;
                  puStack_19c = puVar16;
                  puStack_198 = (undefined8 *)((uint)puVar9 & (uint)puVar13);
                  iVar4 = UnityEngine.Physics::Raycast(puVar16,0,uStack_174,uStack_170,iStack_160);
                  if (iVar4 != 0) {
                    return (undefined *)0x1;
                  }
                }
                else {
                  puStack_198 = (undefined8 *)0x0;
                  uStack_1ac = uStack_17c;
                  uStack_1a8 = uStack_180;
                  uStack_1a4 = uStack_178;
                  puStack_1a0 = puVar16;
                  puStack_19c = (undefined8 *)((uint)puVar9 & (uint)puVar13);
                  puVar12 = (undefined *)
                            UnityEngine.Physics::RaycastAll
                                      (puVar16,0,uStack_174,uStack_170,iStack_160);
                  puVar9 = (undefined4 *)0x0;
                  if (puVar12 == (undefined *)0x0) break;
                  if (*(int *)(puVar12 + 0xc) < 2) {
                    if (*(int *)(puVar12 + 0xc) == 1) {
                      iVar4 = *(int *)puVar3;
                      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                        iVar4 = func_0x00e97f1c();
                      }
                      puVar13 = (undefined8 *)(puVar12 + 0x10);
                      iVar4 = UICamera::IsVisible(iVar4,puVar13);
                      if (iVar4 == 1) {
                        if (*(int *)(puVar12 + 0xc) == 0) {
LAB_0004b4c6:
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
LAB_0004b4ce:
                        uVar17 = puVar13[1];
                        uVar18 = *(undefined8 *)((int)puVar13 + 0x1c);
                        uVar19 = *(undefined8 *)((int)puVar13 + 0x24);
                        uVar20 = puVar13[2];
                        uVar21 = puVar13[3];
                        *puVar22 = *puVar13;
                        puVar22[1] = uVar17;
                        *(undefined8 *)((int)puVar22 + 0x1c) = uVar18;
                        *(undefined8 *)((int)puVar22 + 0x24) = uVar19;
                        puVar22[2] = uVar20;
                        puVar22[3] = uVar21;
                        return (undefined *)0x1;
                      }
                    }
                  }
                  else {
                    iVar4 = *(int *)puVar3;
                    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar4 = *(int *)puVar3;
                    }
                    if (*(int *)(*(int *)(iVar4 + 0x50) + 0x80) == 0) {
                      puVar13 = (undefined8 *)*puStack_188;
                      uVar10 = func_0x00e919f4(*puStack_18c);
                      System.Comparison<RaycastHit>::_ctor(uVar10,0,puVar13,*puStack_190);
                      iVar4 = *(int *)puVar3;
                      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar4 = *(int *)puVar3;
                      }
                      *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x80) = uVar10;
                      iVar4 = *(int *)puVar3;
                    }
                    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar4 = *(int *)puVar3;
                    }
                    System.Array::Sort<RaycastHit>
                              (0,puVar12,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x80),*puStack_184
                              );
                    iStack_160 = *(int *)(puVar12 + 0xc);
                    puVar6 = puVar12;
                    if (0 < iStack_160) {
                      puVar13 = (undefined8 *)(puVar12 + 0x10);
                      uVar15 = 0;
                      do {
                        if (*(uint *)(puVar12 + 0xc) <= uVar15) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        iVar4 = *(int *)puVar3;
                        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                          iVar4 = func_0x00e97f1c();
                        }
                        iVar4 = UICamera::IsVisible(iVar4,puVar13);
                        if (iVar4 == 1) {
                          if (uVar15 < *(uint *)(puVar12 + 0xc)) goto LAB_0004b4ce;
                          goto LAB_0004b4c6;
                        }
                        uVar15 = uVar15 + 1;
                        puVar13 = (undefined8 *)((int)puVar13 + 0x2c);
                      } while ((int)uVar15 < iStack_160);
                    }
                  }
                }
              }
            }
          }
          iVar2 = iVar2 + 1;
        }
        func_0x00e899f0();
        uStack_1b0 = 0x4b511;
        uVar10 = 0x141c1c0;
        iStack_1bc = iVar2;
        puStack_1b8 = puVar9;
        pppppppuStack_1b4 = &pppppppuStack_104;
        if (cRam0141c1c0 == '\0') {
          uVar1 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
          uVar1 = func_0x00e8e864(0x80000069);
          *(undefined4 *)PTR_DAT_0127c7c8 = uVar1;
          cRam0141c1c0 = '\x01';
        }
        iVar2 = UnityEngine.RaycastHit::get_collider(extraout_r1_04,0);
        if (iVar2 != 0) {
          uVar10 = UnityEngine.Component::get_gameObject(iVar2,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar2 = NGUITools::FindInParents<UIInput>(0,uVar10,*(undefined4 *)PTR_DAT_0127c7c8);
          iVar4 = UnityEngine.Object::op_Equality(0,iVar2,0,0);
          if (iVar4 != 0) {
            return (undefined *)0x1;
          }
          UnityEngine.RaycastHit::get_point(&uStack_1c8,extraout_r1_04,0);
          uVar10 = 0;
          if (iVar2 != 0) {
            puVar6 = (undefined *)UIPanel::IsVisible(iVar2,uStack_1c8,uStack_1c4,uStack_1c0);
            return puVar6;
          }
        }
        uVar17 = func_0x00e899f0();
        iVar2 = (int)uVar17;
        uStack_1d0 = 0x4b5d7;
        if (_UNK_0004b674 <= *(float *)(iVar2 + 0x14)) {
          if (*(int *)(iVar2 + 0x1c) == 0) {
            return (undefined *)0x1;
          }
          puStack_1e8 = puVar14;
          puStack_1e4 = puVar6;
          uStack_1e0 = extraout_r1_04;
          uStack_1dc = uVar10;
          puStack_1d8 = puVar13;
          pppppppuStack_1d4 = &pppppppuStack_1b4;
          UIPanel::UpdateTransformMatrix(iVar2);
          UnityEngine.Matrix4x4::MultiplyPoint3x4
                    (&fStack_1f4,iVar2 + 0x74,(int)((ulonglong)uVar17 >> 0x20),extraout_r2_03);
          if (fStack_1f4 < *(float *)(iVar2 + 0xb4)) {
            return (undefined *)0x0;
          }
          if (*(float *)(iVar2 + 0xb8) <= fStack_1f0) {
            if (*(float *)(iVar2 + 0xbc) < fStack_1f4) {
              return (undefined *)0x0;
            }
            if (*(float *)(iVar2 + 0xc0) < fStack_1f0) {
              return (undefined *)0x0;
            }
            return (undefined *)0x1;
          }
        }
        return (undefined *)0x0;
      }
      uVar10 = UnityEngine.GameObject::get_layer(iVar2,0);
      iVar2 = UICamera::FindCameraForLayer(uVar10,uVar10);
      puVar3 = (undefined *)UnityEngine.Object::op_Inequality(0,iVar2,0,0);
      if (puVar3 == (undefined *)0x1) {
        iVar4 = *(int *)puVar6;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar6;
        }
        *(int *)(*(int *)(iVar4 + 0x50) + 0x3c) = iVar2;
        if (iVar2 == 0) goto LAB_0004a92c;
        *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x40) = *(undefined4 *)(iVar2 + 0x5c);
        if ((*(char *)(iVar2 + 0x15) != '\0') || (*(char *)(iVar2 + 0x14) != '\0')) {
          iVar2 = *(int *)puVar6;
          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar2 = *(int *)puVar6;
          }
          UICamera::Highlight(*(int *)(iVar2 + 0x50),*(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x60),
                              1);
        }
        iVar2 = *(int *)puVar6;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar2 = *(int *)puVar6;
        }
        uVar1 = *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x60);
        auStack_20[0] = 1;
        uVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_20);
        UICamera::Notify(uVar10,uVar1,*(undefined4 *)PTR_DAT_0127c8d0,uVar10);
        puVar3 = *(undefined **)(*(int *)puVar6 + 0x50);
        *(undefined4 *)(puVar3 + 0x3c) = 0;
      }
    }
  }
  return puVar3;
}



// System_String_o* UIInput__get_defaultText (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4e038

undefined4 UIInput::get_defaultText(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4c);
}



// void UIInput__set_defaultText (UIInput_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x4e03c

int UIInput::set_defaultText(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (cRam0141c254 == '\0') {
    uVar1 = func_0x00e8e7f8(1);
    cRam0141c254 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
LAB_000520bc:
    iVar2 = func_0x00e899f0();
    return *(int *)(iVar2 + 0x74);
  }
  uVar3 = *(undefined4 *)(param_1 + 0x4c);
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x74);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = System.String::op_Equality(0,uVar1,uVar3,0);
  if (iVar2 == 1) {
    if (*(int *)(param_1 + 0x10) == 0) goto LAB_000520bc;
    iVar2 = UILabel::set_text(*(int *)(param_1 + 0x10),param_2);
  }
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  return iVar2;
}



// void UIInput__OnEnable (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4e0f0

uint UIInput::OnEnable(int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int unaff_r4;
  undefined *puVar14;
  undefined *unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined *unaff_r8;
  undefined *puVar15;
  int iVar16;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s1;
  undefined8 uVar17;
  
  if (cRam0141c25c == '\0') {
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    cRam0141c25c = '\x01';
  }
  uVar3 = UnityEngine.Component::get_gameObject(param_1,0);
  iVar4 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    iVar4 = func_0x00e97f1c();
  }
  uVar5 = UICamera::IsHighlighted(iVar4,uVar3);
  if (uVar5 != 1) {
    return uVar5;
  }
  puVar10 = (undefined *)0x1;
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    if (cRam0141c264 == '\0') {
      uVar3 = func_0x00e8e7f8(0x37);
      unaff_r5 = (undefined *)0x1;
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uVar3 = func_0x00e8e7f8(0x3b);
      *(undefined4 *)PTR_DAT_0127c758 = uVar3;
      uVar3 = func_0x00e8e7f8(0x38);
      cRam0141c264 = '\x01';
      *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    }
    if (*(char *)(param_1 + 0x6c) != '\0') {
      Init(param_1);
    }
    uVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
    if (uVar5 != 1) {
      return uVar5;
    }
    uVar5 = UnityEngine.Behaviour::get_enabled(param_1,0);
    if (uVar5 != 1) {
      return uVar5;
    }
    unaff_r6 = UnityEngine.Component::get_gameObject(param_1,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = NGUITools::GetActive(0,unaff_r6,0);
    puVar14 = PTR_DAT_0127c380;
    if (uVar5 != 1) {
      return uVar5;
    }
    unaff_r8 = puVar10;
    if (puVar10 == (undefined *)0x1) {
      if (*(char *)(param_1 + 0x26) == '\0') {
        if (*(int *)(param_1 + 0x10) == 0) goto LAB_00052562;
        unaff_r5 = *(undefined **)(param_1 + 0x4c);
        unaff_r6 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x74);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = System.String::op_Equality(0,unaff_r6,unaff_r5,0);
        puVar10 = puVar14;
        if (iVar4 != 1) goto LAB_0005233e;
        iVar4 = *(int *)puVar14;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar14;
        }
        puVar6 = *(undefined4 **)(iVar4 + 0x50);
      }
      else {
LAB_0005233e:
        unaff_r8 = puVar10;
        if (*(int *)(param_1 + 0x10) == 0) goto LAB_00052562;
        puVar6 = (undefined4 *)(*(int *)(param_1 + 0x10) + 0x74);
      }
      if (param_1 != 0) {
        *(undefined4 *)(param_1 + 0x48) = *puVar6;
        puVar6 = *(undefined4 **)(param_1 + 0x10);
      }
      unaff_r8 = puVar10;
      if (param_1 != 0 && puVar6 != (undefined4 *)0x0) {
        uVar3 = *(undefined4 *)(param_1 + 0x28);
        uVar12 = *(undefined4 *)(param_1 + 0x2c);
        uVar13 = *(undefined4 *)(param_1 + 0x30);
        unaff_r8 = *(undefined **)(param_1 + 0x34);
        *(undefined **)((int)register0x00000054 + -0x6c) = unaff_r8;
        *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
        UIWidget::set_color(puVar6,uVar3,uVar12,uVar13);
        if (*(char *)(param_1 + 0x24) != '\0') {
          iVar4 = *(int *)(param_1 + 0x10);
          if (iVar4 == 0) goto LAB_00052562;
          if (*(char *)(iVar4 + 0x84) != '\x01') {
            *(undefined4 *)(iVar4 + 0x80) = 1;
            *(undefined1 *)(iVar4 + 0x7c) = 0;
            *(undefined1 *)(iVar4 + 0x84) = 1;
            *(undefined1 *)(iVar4 + 0x38) = 1;
            *(undefined1 *)(iVar4 + 0xb1) = 1;
          }
        }
        iVar4 = UnityEngine.Application::get_platform(0,0);
        if ((iVar4 == 8) || (iVar4 = UnityEngine.Application::get_platform(0,0), iVar4 == 0xb)) {
          uVar3 = *(undefined4 *)(param_1 + 0x48);
          if (*(char *)(param_1 + 0x24) == '\0') {
            uVar2 = *(undefined1 *)(param_1 + 0x25);
            uVar12 = *(undefined4 *)(param_1 + 0x20);
            *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
            uVar3 = UnityEngine.TouchScreenKeyboard::Open(0,uVar3,uVar12,uVar2);
            *(undefined4 *)(param_1 + 0x68) = uVar3;
          }
          else {
            *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x68) = 1;
            *(undefined4 *)((int)register0x00000054 + -100) = 0;
            uVar3 = UnityEngine.TouchScreenKeyboard::Open(0,uVar3,0,0);
            *(undefined4 *)(param_1 + 0x68) = uVar3;
          }
LAB_00052554:
          uVar5 = UpdateLabel(param_1);
          return uVar5;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        UnityEngine.Input::set_imeCompositionMode(0,1,0);
        if (*(int *)(param_1 + 0x10) != 0) {
          unaff_r6 = 0;
          unaff_r5 = (undefined *)UIWidget::get_cachedTransform(*(int *)(param_1 + 0x10),0);
          if (*(int *)(param_1 + 0x10) != 0) {
            UIWidget::get_pivotOffset
                      ((undefined1 *)((int)register0x00000054 + -0x2c),*(int *)(param_1 + 0x10),0);
            *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
            UnityEngine.Vector2::op_Implicit
                      ((undefined1 *)((int)register0x00000054 + -0x38),0,
                       *(undefined4 *)((int)register0x00000054 + -0x2c),
                       *(undefined4 *)((int)register0x00000054 + -0x28));
            if (*(int *)(param_1 + 0x10) != 0) {
              unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x38);
              unaff_r8 = *(undefined **)((int)register0x00000054 + -0x30);
              unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x34);
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),0xc);
              (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
                        ((undefined1 *)((int)register0x00000054 + -0x40),
                         *(undefined4 *)((int)register0x00000054 + -0x24));
              if (unaff_r5 != (undefined *)0x0) {
                uVar17 = FloatVectorAdd(CONCAT44(unaff_r6,unaff_r6),
                                        CONCAT44(extraout_s1,
                                                 *(undefined4 *)((int)register0x00000054 + -0x3c)),2
                                       );
                *(undefined **)((int)register0x00000054 + -0x6c) = unaff_r8;
                *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
                UnityEngine.Transform::TransformPoint
                          ((undefined1 *)((int)register0x00000054 + -0x4c),unaff_r5,unaff_r10,
                           (int)uVar17);
                unaff_r5 = PTR_DAT_0127c7fc;
                unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x4c);
                unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x48);
                unaff_r8 = *(undefined **)((int)register0x00000054 + -0x44);
                iVar4 = *(int *)PTR_DAT_0127c7fc;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar4 = *(int *)unaff_r5;
                }
                iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x40);
                if (iVar4 != 0) {
                  *(undefined **)((int)register0x00000054 + -0x6c) = unaff_r8;
                  *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
                  UnityEngine.Camera::WorldToScreenPoint
                            ((undefined1 *)((int)register0x00000054 + -0x58),iVar4,unaff_r10,
                             unaff_r6);
                  *(undefined4 *)((int)register0x00000054 + -0x6c) =
                       *(undefined4 *)((int)register0x00000054 + -0x50);
                  *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
                  UnityEngine.Vector2::op_Implicit
                            ((undefined1 *)((int)register0x00000054 + -0x60),0,
                             *(undefined4 *)((int)register0x00000054 + -0x58),
                             *(undefined4 *)((int)register0x00000054 + -0x54));
                  UnityEngine.Input::set_compositionCursorPos
                            (0,*(undefined4 *)((int)register0x00000054 + -0x60),
                             *(undefined4 *)((int)register0x00000054 + -0x5c),0);
                  goto LAB_00052554;
                }
              }
            }
          }
        }
      }
    }
    else {
      if (*(int *)(param_1 + 0x68) != 0) {
        UnityEngine.TouchScreenKeyboard::set_active(*(int *)(param_1 + 0x68),0,0);
      }
      unaff_r5 = *(undefined **)(param_1 + 0x48);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = System.String::IsNullOrEmpty(0,unaff_r5,0);
      iVar7 = *(int *)(param_1 + 0x10);
      if (iVar4 == 1) {
        if (iVar7 != 0) {
          UILabel::set_text(iVar7,*(undefined4 *)(param_1 + 0x4c));
          iVar4 = *(int *)(param_1 + 0x10);
          if (iVar4 != 0) {
            uVar3 = *(undefined4 *)(param_1 + 0x50);
            uVar12 = *(undefined4 *)(param_1 + 0x54);
            uVar13 = *(undefined4 *)(param_1 + 0x58);
            puVar10 = *(undefined **)(param_1 + 0x5c);
            *(undefined **)((int)register0x00000054 + -0x6c) = puVar10;
            *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
            UIWidget::set_color(iVar4,uVar3,uVar12,uVar13);
            if (*(char *)(param_1 + 0x24) != '\0') {
              iVar4 = *(int *)(param_1 + 0x10);
              unaff_r8 = puVar10;
              if (iVar4 == 0) goto LAB_00052562;
              if (*(char *)(iVar4 + 0x84) != '\0') {
                *(undefined1 *)(iVar4 + 0x84) = 0;
                *(undefined1 *)(iVar4 + 0x38) = 1;
                *(undefined1 *)(iVar4 + 0xb1) = 1;
              }
            }
LAB_000523e0:
            iVar4 = *(int *)(param_1 + 0x10);
            unaff_r8 = puVar10;
            if (iVar4 != 0) {
              if (*(char *)(iVar4 + 0x85) != '\0') {
                *(undefined1 *)(iVar4 + 0x85) = 0;
                *(undefined1 *)(iVar4 + 0x38) = 1;
                *(undefined1 *)(iVar4 + 0xb1) = 1;
              }
              if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              UnityEngine.Input::set_imeCompositionMode(0,2,0);
              puVar10 = *(undefined **)((int)register0x00000054 + -0x1c);
              uVar12 = *(undefined4 *)((int)register0x00000054 + -0x18);
              uVar3 = *(undefined4 *)((int)register0x00000054 + -0x10);
              iVar4 = *(int *)((int)register0x00000054 + -0xc);
              *(undefined4 *)((int)register0x00000054 + -4) =
                   *(undefined4 *)((int)register0x00000054 + -4);
              *(undefined4 *)((int)register0x00000054 + -8) =
                   *(undefined4 *)((int)register0x00000054 + -8);
              *(int *)((int)register0x00000054 + -0xc) = iVar4;
              *(undefined4 *)((int)register0x00000054 + -0x10) = uVar3;
              *(undefined4 *)((int)register0x00000054 + -0x14) =
                   *(undefined4 *)((int)register0x00000054 + -0x14);
              *(undefined **)((int)register0x00000054 + -0x18) = puVar10;
              uVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
              if (uVar5 != 1) {
                return uVar5;
              }
              if (*(int *)(param_1 + 0x10) != 0) {
                UIWidget::set_pivot(*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x60),0);
                if ((*(int *)(param_1 + 0x10) != 0) &&
                   (iVar7 = UIWidget::get_cachedTransform(*(int *)(param_1 + 0x10),0), iVar7 != 0))
                {
                  UnityEngine.Transform::get_localPosition
                            ((undefined1 *)((int)register0x00000054 + -0x24),iVar7,0);
                  piVar1 = (int *)(param_1 + 0x10);
                  if (*piVar1 != 0) {
                    iVar4 = *(int *)(param_1 + 100);
                    param_1 = *(int *)((int)register0x00000054 + -0x20);
                    puVar10 = (undefined *)0x0;
                    uVar3 = *(undefined4 *)((int)register0x00000054 + -0x1c);
                    iVar7 = UIWidget::get_cachedTransform(*piVar1,0);
                    if (iVar7 != 0) {
                      *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
                      uVar5 = UnityEngine.Transform::set_localPosition(iVar7,iVar4,param_1,uVar3);
                      return uVar5;
                    }
                  }
                }
              }
              iVar7 = func_0x00e899f0();
              *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x529f7;
              *(undefined1 **)((int)register0x00000054 + -0x30) =
                   (undefined1 *)((int)register0x00000054 + -8);
              *(int *)((int)register0x00000054 + -0x34) = iVar4;
              *(undefined4 *)((int)register0x00000054 + -0x38) = uVar3;
              *(int *)((int)register0x00000054 + -0x3c) = param_1;
              *(undefined4 *)((int)register0x00000054 + -0x40) = unaff_r11;
              *(undefined4 *)((int)register0x00000054 + -0x44) = uVar12;
              *(undefined **)((int)register0x00000054 + -0x48) = puVar10;
              if (cRam0141c268 == '\0') {
                uVar3 = 1;
                uVar12 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar12;
                uVar12 = func_0x00e8e7f8(0x6e);
                *(undefined4 *)PTR_DAT_0127c640 = uVar12;
                uVar12 = func_0x00e8e7f8(0x51);
                cRam0141c268 = '\x01';
                *(undefined4 *)PTR_DAT_0127ccf0 = uVar12;
              }
              if (*(int *)(iVar7 + 0x68) == 0) {
                return 0;
              }
              iVar8 = UnityEngine.TouchScreenKeyboard::get_text(*(int *)(iVar7 + 0x68),0);
              puVar14 = *(undefined **)(iVar7 + 0x48);
              *(undefined **)((int)register0x00000054 + -0x50) = PTR_DAT_0127c380;
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar9 = System.String::op_Inequality(0,puVar14,iVar8,0);
              puVar15 = puVar10;
              if (iVar9 != 1) goto LAB_00052bc2;
              iVar9 = **(int **)((int)register0x00000054 + -0x50);
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = **(int **)((int)register0x00000054 + -0x50);
              }
              *(undefined4 *)(iVar7 + 0x48) = **(undefined4 **)(iVar9 + 0x50);
              puVar15 = PTR_DAT_0127c640;
              if (iVar8 != 0) {
                for (iVar4 = 0; iVar9 = System.String::get_Length(iVar8,0), iVar4 < iVar9;
                    iVar4 = iVar4 + 1) {
                  iVar9 = System.String::get_Chars(iVar8,iVar4,0);
                  if (*(int *)(iVar7 + 0x1c) != 0) {
                    iVar9 = UIInput.Validator::Invoke
                                      (*(int *)(iVar7 + 0x1c),*(undefined4 *)(iVar7 + 0x48),iVar9,0)
                    ;
                  }
                  if (iVar9 != 0) {
                    uVar3 = *(undefined4 *)puVar15;
                    puVar14 = *(undefined **)(iVar7 + 0x48);
                    *(short *)((int)register0x00000054 + -0x4c) = (short)iVar9;
                    uVar3 = func_0x00e91990(uVar3,(undefined1 *)((int)register0x00000054 + -0x4c));
                    if (((*(byte *)(**(int **)((int)register0x00000054 + -0x50) + 0xad) & 1) != 0)
                       && (*(int *)(**(int **)((int)register0x00000054 + -0x50) + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar12 = System.String::Concat(0,puVar14,uVar3,0);
                    *(undefined4 *)(iVar7 + 0x48) = uVar12;
                  }
                }
                puVar10 = puVar15;
                if (*(int *)(iVar7 + 0x14) < 1) {
LAB_00052b7e:
                  puVar14 = *(undefined **)(iVar7 + 0x48);
                  if (((*(byte *)(**(int **)((int)register0x00000054 + -0x50) + 0xad) & 1) != 0) &&
                     (*(int *)(**(int **)((int)register0x00000054 + -0x50) + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar9 = System.String::op_Inequality(0,puVar14,iVar8,0);
                  if (iVar9 == 1) {
                    if (*(int *)(iVar7 + 0x68) == 0) goto LAB_00052c4c;
                    UnityEngine.TouchScreenKeyboard::set_text
                              (*(int *)(iVar7 + 0x68),*(undefined4 *)(iVar7 + 0x48),0);
                  }
                  UpdateLabel(iVar7);
LAB_00052bc2:
                  puVar10 = puVar15;
                  if (*(int *)(iVar7 + 0x68) != 0) {
                    uVar3 = 0;
                    uVar5 = UnityEngine.TouchScreenKeyboard::get_done(*(int *)(iVar7 + 0x68),0);
                    if (uVar5 != 1) {
                      return uVar5;
                    }
                    *(undefined4 *)(iVar7 + 0x68) = 0;
                    puVar14 = PTR_DAT_0127ccf0;
                    **(int **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = iVar7;
                    if (*(int *)(iVar7 + 0x44) != 0) {
                      UIInput.OnSubmit::Invoke
                                (*(int *)(iVar7 + 0x44),*(undefined4 *)(iVar7 + 0x48),0);
                    }
                    iVar9 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar7 + 0x3c),0,0);
                    if (iVar9 == 0) {
                      iVar9 = *(int *)(iVar7 + 0x3c);
                    }
                    else {
                      iVar9 = UnityEngine.Component::get_gameObject(iVar7,0);
                      *(int *)(iVar7 + 0x3c) = iVar9;
                    }
                    if (iVar9 != 0) {
                      uVar3 = *(undefined4 *)(iVar7 + 0x40);
                      uVar12 = *(undefined4 *)(iVar7 + 0x48);
                      *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
                      UnityEngine.GameObject::SendMessage(iVar9,uVar3,uVar12,1);
                      **(undefined4 **)(*(int *)puVar14 + 0x50) = 0;
                      uVar5 = set_selected(iVar7,0);
                      return uVar5;
                    }
                  }
                }
                else if (*(int *)(iVar7 + 0x48) != 0) {
                  iVar9 = System.String::get_Length(*(int *)(iVar7 + 0x48),0);
                  if (*(int *)(iVar7 + 0x14) < iVar9) {
                    if (*(int *)(iVar7 + 0x48) == 0) goto LAB_00052c4c;
                    uVar12 = System.String::Substring
                                       (*(int *)(iVar7 + 0x48),0,*(int *)(iVar7 + 0x14),0);
                    *(undefined4 *)(iVar7 + 0x48) = uVar12;
                  }
                  goto LAB_00052b7e;
                }
              }
LAB_00052c4c:
              uVar17 = func_0x00e899f0();
              iVar16 = (int)((ulonglong)uVar17 >> 0x20);
              iVar9 = (int)uVar17;
              *(undefined4 *)((int)register0x00000054 + -0x58) = 0x52c51;
              *(undefined1 **)((int)register0x00000054 + -0x5c) =
                   (undefined1 *)((int)register0x00000054 + -0x30);
              *(int *)((int)register0x00000054 + -0x60) = iVar4;
              *(undefined4 *)((int)register0x00000054 + -100) = uVar3;
              *(undefined4 *)((int)register0x00000054 + -0x68) = puVar14;
              if (cRam0141c26c == '\0') {
                uVar3 = func_0x00e8e7f8(0x37);
                *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
                cRam0141c26c = '\x01';
              }
              if (*(char *)(iVar9 + 0x6c) != '\0') {
                Init(iVar9);
              }
              uVar5 = get_selected(iVar9);
              if ((uVar5 != 1) || (uVar5 = UnityEngine.Behaviour::get_enabled(iVar9,0), uVar5 != 1))
              {
                return uVar5;
              }
              uVar3 = UnityEngine.Component::get_gameObject(iVar9,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar5 = NGUITools::GetActive(0,uVar3,0);
              if (uVar5 != 1) {
                return uVar5;
              }
              iVar4 = UnityEngine.Application::get_platform(0,0);
              if (iVar4 == 0xb) {
                return 0xb;
              }
              iVar4 = UnityEngine.Application::get_platform(0,0);
              if (iVar4 == 8) {
                return 8;
              }
              *(undefined4 *)((int)register0x00000054 + -0x58) =
                   *(undefined4 *)((int)register0x00000054 + -0x58);
              *(undefined4 *)((int)register0x00000054 + -0x5c) =
                   *(undefined4 *)((int)register0x00000054 + -0x5c);
              *(undefined4 *)((int)register0x00000054 + -0x60) =
                   *(undefined4 *)((int)register0x00000054 + -0x60);
              *(undefined4 *)((int)register0x00000054 + -100) =
                   *(undefined4 *)((int)register0x00000054 + -100);
              *(undefined4 *)((int)register0x00000054 + -0x68) =
                   *(undefined4 *)((int)register0x00000054 + -0x68);
              *(int *)((int)register0x00000054 + -0x6c) = iVar8;
              *(int *)((int)register0x00000054 + -0x70) = iVar7;
              *(undefined **)((int)register0x00000054 + -0x74) = puVar10;
              *(int *)((int)register0x00000054 + -0x9c) = iVar16;
              if (cRam0141c270 == '\0') {
                uVar3 = func_0x00e8e7f8(0x38);
                *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
                uVar3 = func_0x00e8e7f8(0x3b);
                *(undefined4 *)PTR_DAT_0127c758 = uVar3;
                uVar3 = func_0x00e8e7f8(0x51);
                *(undefined4 *)PTR_DAT_0127ccf0 = uVar3;
                uVar3 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar3;
                uVar3 = func_0x00e8e7f8(0x6e);
                *(undefined4 *)PTR_DAT_0127c640 = uVar3;
                uVar3 = func_0x00e8f1d0(0xa9);
                *(undefined4 *)PTR_DAT_0127cd64 = uVar3;
                uVar3 = func_0x00e8f1d0(0x84);
                cRam0141c270 = '\x01';
                *(undefined4 *)PTR_DAT_0127c910 = uVar3;
              }
              if (iVar16 == 0) goto LAB_0005310a;
              iVar4 = System.String::get_Length(iVar16,0);
              *(int *)((int)register0x00000054 + -0x90) = iVar4;
              if (iVar4 < 1) goto LAB_00053090;
              iVar7 = 0;
              *(undefined **)((int)register0x00000054 + -0x84) = PTR_DAT_0127cd64;
              *(undefined **)((int)register0x00000054 + -0x80) = PTR_DAT_0127c7fc;
              *(undefined **)((int)register0x00000054 + -0x88) = PTR_DAT_0127c758;
              *(undefined **)((int)register0x00000054 + -0x8c) = PTR_DAT_0127c380;
              *(undefined **)((int)register0x00000054 + -0x98) = PTR_DAT_0127c910;
              *(undefined **)((int)register0x00000054 + -0x94) = PTR_DAT_0127c640;
              do {
                uVar5 = System.String::get_Chars(iVar16,iVar7,0);
                if (uVar5 == 8) {
                  if (*(int *)(iVar9 + 0x48) == 0) goto LAB_0005310a;
                  iVar8 = System.String::get_Length(*(int *)(iVar9 + 0x48),0);
                  if (0 < iVar8) {
                    iVar8 = *(int *)(iVar9 + 0x48);
                    if (iVar8 == 0) goto LAB_0005310a;
                    iVar11 = System.String::get_Length(iVar8,0);
                    uVar3 = System.String::Substring(iVar8,0,iVar11 + -1,0);
                    *(undefined4 *)(iVar9 + 0x48) = uVar3;
                    uVar3 = **(undefined4 **)((int)register0x00000054 + -0x84);
                    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                    UnityEngine.Component::SendMessage(iVar9,uVar3,iVar9,1);
                  }
                }
                else if ((uVar5 == 10) || (uVar5 == 0xd)) {
                  iVar8 = **(int **)((int)register0x00000054 + -0x80);
                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar8 = **(int **)((int)register0x00000054 + -0x80);
                  }
                  iVar11 = *(int *)(*(int *)(iVar8 + 0x50) + 0x3c);
                  if (iVar11 == 0) goto LAB_0005310a;
                  if (*(int *)(iVar11 + 0x48) != 0xd) {
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar11 = *(int *)(*(int *)(**(int **)((int)register0x00000054 + -0x80) + 0x50)
                                       + 0x3c);
                    }
                    if (iVar11 == 0) goto LAB_0005310a;
                    if (*(int *)(iVar11 + 0x4c) == 0xd) goto LAB_00052e98;
                    goto LAB_00052efc;
                  }
LAB_00052e98:
                  if (*(int *)(iVar9 + 0x10) == 0) goto LAB_0005310a;
                  if (*(int *)(*(int *)(iVar9 + 0x10) + 0x80) == 1) {
LAB_00053098:
                    puVar10 = PTR_DAT_0127ccf0;
                    **(int **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = iVar9;
                    if (*(int *)(iVar9 + 0x44) != 0) {
                      UIInput.OnSubmit::Invoke
                                (*(int *)(iVar9 + 0x44),*(undefined4 *)(iVar9 + 0x48),0);
                    }
                    iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar9 + 0x3c),0,0);
                    if (iVar4 == 0) {
                      iVar4 = *(int *)(iVar9 + 0x3c);
                    }
                    else {
                      iVar4 = UnityEngine.Component::get_gameObject(iVar9,0);
                      *(int *)(iVar9 + 0x3c) = iVar4;
                    }
                    if (iVar4 != 0) {
                      uVar3 = *(undefined4 *)(iVar9 + 0x40);
                      uVar12 = *(undefined4 *)(iVar9 + 0x48);
                      *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                      UnityEngine.GameObject::SendMessage(iVar4,uVar3,uVar12,1);
                      **(undefined4 **)(*(int *)puVar10 + 0x50) = 0;
                      uVar5 = set_selected(iVar9,0);
                      return uVar5;
                    }
LAB_0005310a:
                    iVar4 = func_0x00e899f0();
                    return (uint)(*(int *)(iVar4 + 0x80) != 1);
                  }
                  if (((*(byte *)(**(int **)((int)register0x00000054 + -0x88) + 0xad) & 1) != 0) &&
                     (*(int *)(**(int **)((int)register0x00000054 + -0x88) + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar8 = UnityEngine.Input::GetKey(0,0x132,0);
                  if (iVar8 == 0) {
                    if (((*(byte *)(**(int **)((int)register0x00000054 + -0x88) + 0xad) & 1) != 0)
                       && (*(int *)(**(int **)((int)register0x00000054 + -0x88) + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar8 = UnityEngine.Input::GetKey(0,0x131,0);
                    if (iVar8 == 0) goto LAB_00053098;
                  }
LAB_00052efc:
                  if (*(int *)(iVar9 + 0x1c) != 0) {
                    uVar5 = UIInput.Validator::Invoke
                                      (*(int *)(iVar9 + 0x1c),*(undefined4 *)(iVar9 + 0x48),uVar5,0)
                    ;
                  }
                  if (uVar5 != 0) {
                    if (uVar5 == 10 || uVar5 == 0xd) {
                      if (*(int *)(iVar9 + 0x10) == 0) goto LAB_0005310a;
                      if (*(int *)(*(int *)(iVar9 + 0x10) + 0x80) != 1) {
                        uVar3 = *(undefined4 *)(iVar9 + 0x48);
                        if (((*(byte *)(**(int **)((int)register0x00000054 + -0x8c) + 0xad) & 1) !=
                             0) && (*(int *)(**(int **)((int)register0x00000054 + -0x8c) + 0x60) ==
                                    0)) {
                          func_0x00e97f1c();
                        }
                        uVar3 = System.String::Concat
                                          (0,uVar3,**(undefined4 **)
                                                     ((int)register0x00000054 + -0x98),0);
                        *(undefined4 *)(iVar9 + 0x48) = uVar3;
                      }
                    }
                    else {
                      uVar12 = *(undefined4 *)(iVar9 + 0x48);
                      *(short *)((int)register0x00000054 + -0x78) = (short)uVar5;
                      uVar3 = func_0x00e91990(**(undefined4 **)((int)register0x00000054 + -0x94),
                                              (undefined1 *)((int)register0x00000054 + -0x78));
                      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x8c) + 0xad) & 1) != 0)
                         && (*(int *)(**(int **)((int)register0x00000054 + -0x8c) + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      uVar3 = System.String::Concat(0,uVar12,uVar3,0);
                      iVar4 = *(int *)((int)register0x00000054 + -0x90);
                      *(undefined4 *)(iVar9 + 0x48) = uVar3;
                    }
                    uVar3 = **(undefined4 **)((int)register0x00000054 + -0x84);
                    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                    UnityEngine.Component::SendMessage(iVar9,uVar3,iVar9,1);
                  }
                }
                else if (0x1f < uVar5) {
                  if (*(int *)(iVar9 + 0x1c) != 0) {
                    uVar5 = UIInput.Validator::Invoke
                                      (*(int *)(iVar9 + 0x1c),*(undefined4 *)(iVar9 + 0x48),uVar5,0)
                    ;
                  }
                  if (uVar5 != 0) {
                    uVar12 = *(undefined4 *)(iVar9 + 0x48);
                    *(short *)((int)register0x00000054 + -0x7c) = (short)uVar5;
                    uVar3 = func_0x00e91990(**(undefined4 **)((int)register0x00000054 + -0x94),
                                            (undefined1 *)((int)register0x00000054 + -0x7c));
                    if (((*(byte *)(**(int **)((int)register0x00000054 + -0x8c) + 0xad) & 1) != 0)
                       && (*(int *)(**(int **)((int)register0x00000054 + -0x8c) + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar3 = System.String::Concat(0,uVar12,uVar3,0);
                    *(undefined4 *)(iVar9 + 0x48) = uVar3;
                    uVar3 = **(undefined4 **)((int)register0x00000054 + -0x84);
                    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                    UnityEngine.Component::SendMessage(iVar9,uVar3,iVar9,1);
                    iVar16 = *(int *)((int)register0x00000054 + -0x9c);
                    iVar4 = *(int *)((int)register0x00000054 + -0x90);
                  }
                }
                iVar7 = iVar7 + 1;
                if (iVar4 <= iVar7) {
LAB_00053090:
                  uVar5 = UpdateLabel(iVar9);
                  return uVar5;
                }
              } while( true );
            }
          }
        }
      }
      else if (iVar7 != 0) {
        UILabel::set_text(iVar7,*(undefined4 *)(param_1 + 0x48));
        goto LAB_000523e0;
      }
    }
LAB_00052562:
    iVar4 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x70) = 0x52567;
    *(undefined1 **)((int)register0x00000054 + -0x74) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x78) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x7c) = param_1;
    if (cRam0141c260 == '\0') {
      uVar3 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
      cRam0141c260 = '\x01';
    }
    uVar3 = UnityEngine.Component::get_gameObject(iVar4,0);
    iVar7 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      iVar7 = func_0x00e97f1c();
    }
    uVar5 = UICamera::IsHighlighted(iVar7,uVar3);
    if (uVar5 != 1) {
      return uVar5;
    }
    puVar10 = (undefined *)0x0;
    unaff_r4 = *(int *)((int)register0x00000054 + -0x7c);
    unaff_r5 = *(undefined **)((int)register0x00000054 + -0x78);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x74);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x70);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x6c);
    param_1 = iVar4;
  } while( true );
}



// void UIInput__OnSelect (UIInput_o* __this, bool isSelected, const MethodInfo* method);
// RVA 0x4e160

uint UIInput::OnSelect(int param_1,undefined *param_2)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int unaff_r4;
  undefined *puVar13;
  undefined *unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined *unaff_r8;
  undefined *puVar14;
  undefined *puVar15;
  int iVar16;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s1;
  undefined8 uVar17;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    if (cRam0141c264 == '\0') {
      uVar3 = func_0x00e8e7f8(0x37);
      unaff_r5 = (undefined *)0x1;
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uVar3 = func_0x00e8e7f8(0x3b);
      *(undefined4 *)PTR_DAT_0127c758 = uVar3;
      uVar3 = func_0x00e8e7f8(0x38);
      cRam0141c264 = '\x01';
      *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    }
    if (*(char *)(param_1 + 0x6c) != '\0') {
      Init(param_1);
    }
    uVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
    if (uVar4 != 1) {
      return uVar4;
    }
    uVar4 = UnityEngine.Behaviour::get_enabled(param_1,0);
    if (uVar4 != 1) {
      return uVar4;
    }
    unaff_r6 = UnityEngine.Component::get_gameObject(param_1,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = NGUITools::GetActive(0,unaff_r6,0);
    puVar14 = PTR_DAT_0127c380;
    if (uVar4 != 1) {
      return uVar4;
    }
    unaff_r8 = param_2;
    if (param_2 == (undefined *)0x1) {
      if (*(char *)(param_1 + 0x26) == '\0') {
        if (*(int *)(param_1 + 0x10) == 0) goto LAB_00052562;
        unaff_r5 = *(undefined **)(param_1 + 0x4c);
        unaff_r6 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x74);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar5 = System.String::op_Equality(0,unaff_r6,unaff_r5,0);
        param_2 = puVar14;
        if (iVar5 != 1) goto LAB_0005233e;
        iVar5 = *(int *)puVar14;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar14;
        }
        puVar6 = *(undefined4 **)(iVar5 + 0x50);
      }
      else {
LAB_0005233e:
        unaff_r8 = param_2;
        if (*(int *)(param_1 + 0x10) == 0) goto LAB_00052562;
        puVar6 = (undefined4 *)(*(int *)(param_1 + 0x10) + 0x74);
      }
      if (param_1 != 0) {
        *(undefined4 *)(param_1 + 0x48) = *puVar6;
        puVar6 = *(undefined4 **)(param_1 + 0x10);
      }
      unaff_r8 = param_2;
      if (param_1 != 0 && puVar6 != (undefined4 *)0x0) {
        uVar3 = *(undefined4 *)(param_1 + 0x28);
        uVar11 = *(undefined4 *)(param_1 + 0x2c);
        uVar12 = *(undefined4 *)(param_1 + 0x30);
        unaff_r8 = *(undefined **)(param_1 + 0x34);
        *(undefined **)((int)register0x00000054 + -0x6c) = unaff_r8;
        *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
        UIWidget::set_color(puVar6,uVar3,uVar11,uVar12);
        if (*(char *)(param_1 + 0x24) != '\0') {
          iVar5 = *(int *)(param_1 + 0x10);
          if (iVar5 == 0) goto LAB_00052562;
          if (*(char *)(iVar5 + 0x84) != '\x01') {
            *(undefined4 *)(iVar5 + 0x80) = 1;
            *(undefined1 *)(iVar5 + 0x7c) = 0;
            *(undefined1 *)(iVar5 + 0x84) = 1;
            *(undefined1 *)(iVar5 + 0x38) = 1;
            *(undefined1 *)(iVar5 + 0xb1) = 1;
          }
        }
        iVar5 = UnityEngine.Application::get_platform(0,0);
        if ((iVar5 == 8) || (iVar5 = UnityEngine.Application::get_platform(0,0), iVar5 == 0xb)) {
          uVar3 = *(undefined4 *)(param_1 + 0x48);
          if (*(char *)(param_1 + 0x24) == '\0') {
            uVar2 = *(undefined1 *)(param_1 + 0x25);
            uVar11 = *(undefined4 *)(param_1 + 0x20);
            *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
            uVar3 = UnityEngine.TouchScreenKeyboard::Open(0,uVar3,uVar11,uVar2);
            *(undefined4 *)(param_1 + 0x68) = uVar3;
          }
          else {
            *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x68) = 1;
            *(undefined4 *)((int)register0x00000054 + -100) = 0;
            uVar3 = UnityEngine.TouchScreenKeyboard::Open(0,uVar3,0,0);
            *(undefined4 *)(param_1 + 0x68) = uVar3;
          }
LAB_00052554:
          uVar4 = UpdateLabel(param_1);
          return uVar4;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        UnityEngine.Input::set_imeCompositionMode(0,1,0);
        if (*(int *)(param_1 + 0x10) != 0) {
          unaff_r6 = 0;
          unaff_r5 = (undefined *)UIWidget::get_cachedTransform(*(int *)(param_1 + 0x10),0);
          if (*(int *)(param_1 + 0x10) != 0) {
            UIWidget::get_pivotOffset
                      ((undefined1 *)((int)register0x00000054 + -0x2c),*(int *)(param_1 + 0x10),0);
            *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
            UnityEngine.Vector2::op_Implicit
                      ((undefined1 *)((int)register0x00000054 + -0x38),0,
                       *(undefined4 *)((int)register0x00000054 + -0x2c),
                       *(undefined4 *)((int)register0x00000054 + -0x28));
            if (*(int *)(param_1 + 0x10) != 0) {
              unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x38);
              unaff_r8 = *(undefined **)((int)register0x00000054 + -0x30);
              unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x34);
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x24),0xc);
              (*(code *)**(undefined4 **)((int)register0x00000054 + -0x20))
                        ((undefined1 *)((int)register0x00000054 + -0x40),
                         *(undefined4 *)((int)register0x00000054 + -0x24));
              if (unaff_r5 != (undefined *)0x0) {
                uVar17 = FloatVectorAdd(CONCAT44(unaff_r6,unaff_r6),
                                        CONCAT44(extraout_s1,
                                                 *(undefined4 *)((int)register0x00000054 + -0x3c)),2
                                       );
                *(undefined **)((int)register0x00000054 + -0x6c) = unaff_r8;
                *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
                UnityEngine.Transform::TransformPoint
                          ((undefined1 *)((int)register0x00000054 + -0x4c),unaff_r5,unaff_r10,
                           (int)uVar17);
                unaff_r5 = PTR_DAT_0127c7fc;
                unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x4c);
                unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x48);
                unaff_r8 = *(undefined **)((int)register0x00000054 + -0x44);
                iVar5 = *(int *)PTR_DAT_0127c7fc;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar5 = *(int *)unaff_r5;
                }
                iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x40);
                if (iVar5 != 0) {
                  *(undefined **)((int)register0x00000054 + -0x6c) = unaff_r8;
                  *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
                  UnityEngine.Camera::WorldToScreenPoint
                            ((undefined1 *)((int)register0x00000054 + -0x58),iVar5,unaff_r10,
                             unaff_r6);
                  *(undefined4 *)((int)register0x00000054 + -0x6c) =
                       *(undefined4 *)((int)register0x00000054 + -0x50);
                  *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
                  UnityEngine.Vector2::op_Implicit
                            ((undefined1 *)((int)register0x00000054 + -0x60),0,
                             *(undefined4 *)((int)register0x00000054 + -0x58),
                             *(undefined4 *)((int)register0x00000054 + -0x54));
                  UnityEngine.Input::set_compositionCursorPos
                            (0,*(undefined4 *)((int)register0x00000054 + -0x60),
                             *(undefined4 *)((int)register0x00000054 + -0x5c),0);
                  goto LAB_00052554;
                }
              }
            }
          }
        }
      }
    }
    else {
      if (*(int *)(param_1 + 0x68) != 0) {
        UnityEngine.TouchScreenKeyboard::set_active(*(int *)(param_1 + 0x68),0,0);
      }
      unaff_r5 = *(undefined **)(param_1 + 0x48);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = System.String::IsNullOrEmpty(0,unaff_r5,0);
      iVar7 = *(int *)(param_1 + 0x10);
      if (iVar5 == 1) {
        if (iVar7 != 0) {
          UILabel::set_text(iVar7,*(undefined4 *)(param_1 + 0x4c));
          iVar5 = *(int *)(param_1 + 0x10);
          if (iVar5 != 0) {
            uVar3 = *(undefined4 *)(param_1 + 0x50);
            uVar11 = *(undefined4 *)(param_1 + 0x54);
            uVar12 = *(undefined4 *)(param_1 + 0x58);
            param_2 = *(undefined **)(param_1 + 0x5c);
            *(undefined **)((int)register0x00000054 + -0x6c) = param_2;
            *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
            UIWidget::set_color(iVar5,uVar3,uVar11,uVar12);
            if (*(char *)(param_1 + 0x24) != '\0') {
              iVar5 = *(int *)(param_1 + 0x10);
              unaff_r8 = param_2;
              if (iVar5 == 0) goto LAB_00052562;
              if (*(char *)(iVar5 + 0x84) != '\0') {
                *(undefined1 *)(iVar5 + 0x84) = 0;
                *(undefined1 *)(iVar5 + 0x38) = 1;
                *(undefined1 *)(iVar5 + 0xb1) = 1;
              }
            }
LAB_000523e0:
            iVar5 = *(int *)(param_1 + 0x10);
            unaff_r8 = param_2;
            if (iVar5 != 0) {
              if (*(char *)(iVar5 + 0x85) != '\0') {
                *(undefined1 *)(iVar5 + 0x85) = 0;
                *(undefined1 *)(iVar5 + 0x38) = 1;
                *(undefined1 *)(iVar5 + 0xb1) = 1;
              }
              if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              UnityEngine.Input::set_imeCompositionMode(0,2,0);
              puVar14 = *(undefined **)((int)register0x00000054 + -0x1c);
              uVar11 = *(undefined4 *)((int)register0x00000054 + -0x18);
              uVar3 = *(undefined4 *)((int)register0x00000054 + -0x10);
              iVar5 = *(int *)((int)register0x00000054 + -0xc);
              *(undefined4 *)((int)register0x00000054 + -4) =
                   *(undefined4 *)((int)register0x00000054 + -4);
              *(undefined4 *)((int)register0x00000054 + -8) =
                   *(undefined4 *)((int)register0x00000054 + -8);
              *(int *)((int)register0x00000054 + -0xc) = iVar5;
              *(undefined4 *)((int)register0x00000054 + -0x10) = uVar3;
              *(undefined4 *)((int)register0x00000054 + -0x14) =
                   *(undefined4 *)((int)register0x00000054 + -0x14);
              *(undefined **)((int)register0x00000054 + -0x18) = puVar14;
              uVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
              if (uVar4 != 1) {
                return uVar4;
              }
              if (*(int *)(param_1 + 0x10) != 0) {
                UIWidget::set_pivot(*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x60),0);
                if ((*(int *)(param_1 + 0x10) != 0) &&
                   (iVar7 = UIWidget::get_cachedTransform(*(int *)(param_1 + 0x10),0), iVar7 != 0))
                {
                  UnityEngine.Transform::get_localPosition
                            ((undefined1 *)((int)register0x00000054 + -0x24),iVar7,0);
                  piVar1 = (int *)(param_1 + 0x10);
                  if (*piVar1 != 0) {
                    iVar5 = *(int *)(param_1 + 100);
                    param_1 = *(int *)((int)register0x00000054 + -0x20);
                    puVar14 = (undefined *)0x0;
                    uVar3 = *(undefined4 *)((int)register0x00000054 + -0x1c);
                    iVar7 = UIWidget::get_cachedTransform(*piVar1,0);
                    if (iVar7 != 0) {
                      *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
                      uVar4 = UnityEngine.Transform::set_localPosition(iVar7,iVar5,param_1,uVar3);
                      return uVar4;
                    }
                  }
                }
              }
              iVar7 = func_0x00e899f0();
              *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x529f7;
              *(undefined1 **)((int)register0x00000054 + -0x30) =
                   (undefined1 *)((int)register0x00000054 + -8);
              *(int *)((int)register0x00000054 + -0x34) = iVar5;
              *(undefined4 *)((int)register0x00000054 + -0x38) = uVar3;
              *(int *)((int)register0x00000054 + -0x3c) = param_1;
              *(undefined4 *)((int)register0x00000054 + -0x40) = unaff_r11;
              *(undefined4 *)((int)register0x00000054 + -0x44) = uVar11;
              *(undefined **)((int)register0x00000054 + -0x48) = puVar14;
              if (cRam0141c268 == '\0') {
                uVar3 = 1;
                uVar11 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar11;
                uVar11 = func_0x00e8e7f8(0x6e);
                *(undefined4 *)PTR_DAT_0127c640 = uVar11;
                uVar11 = func_0x00e8e7f8(0x51);
                cRam0141c268 = '\x01';
                *(undefined4 *)PTR_DAT_0127ccf0 = uVar11;
              }
              if (*(int *)(iVar7 + 0x68) == 0) {
                return 0;
              }
              iVar8 = UnityEngine.TouchScreenKeyboard::get_text(*(int *)(iVar7 + 0x68),0);
              puVar13 = *(undefined **)(iVar7 + 0x48);
              *(undefined **)((int)register0x00000054 + -0x50) = PTR_DAT_0127c380;
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar9 = System.String::op_Inequality(0,puVar13,iVar8,0);
              puVar15 = puVar14;
              if (iVar9 != 1) goto LAB_00052bc2;
              iVar9 = **(int **)((int)register0x00000054 + -0x50);
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = **(int **)((int)register0x00000054 + -0x50);
              }
              *(undefined4 *)(iVar7 + 0x48) = **(undefined4 **)(iVar9 + 0x50);
              puVar15 = PTR_DAT_0127c640;
              if (iVar8 != 0) {
                for (iVar5 = 0; iVar9 = System.String::get_Length(iVar8,0), iVar5 < iVar9;
                    iVar5 = iVar5 + 1) {
                  iVar9 = System.String::get_Chars(iVar8,iVar5,0);
                  if (*(int *)(iVar7 + 0x1c) != 0) {
                    iVar9 = UIInput.Validator::Invoke
                                      (*(int *)(iVar7 + 0x1c),*(undefined4 *)(iVar7 + 0x48),iVar9,0)
                    ;
                  }
                  if (iVar9 != 0) {
                    uVar3 = *(undefined4 *)puVar15;
                    puVar13 = *(undefined **)(iVar7 + 0x48);
                    *(short *)((int)register0x00000054 + -0x4c) = (short)iVar9;
                    uVar3 = func_0x00e91990(uVar3,(undefined1 *)((int)register0x00000054 + -0x4c));
                    if (((*(byte *)(**(int **)((int)register0x00000054 + -0x50) + 0xad) & 1) != 0)
                       && (*(int *)(**(int **)((int)register0x00000054 + -0x50) + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar11 = System.String::Concat(0,puVar13,uVar3,0);
                    *(undefined4 *)(iVar7 + 0x48) = uVar11;
                  }
                }
                puVar14 = puVar15;
                if (*(int *)(iVar7 + 0x14) < 1) {
LAB_00052b7e:
                  puVar13 = *(undefined **)(iVar7 + 0x48);
                  if (((*(byte *)(**(int **)((int)register0x00000054 + -0x50) + 0xad) & 1) != 0) &&
                     (*(int *)(**(int **)((int)register0x00000054 + -0x50) + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar9 = System.String::op_Inequality(0,puVar13,iVar8,0);
                  if (iVar9 == 1) {
                    if (*(int *)(iVar7 + 0x68) == 0) goto LAB_00052c4c;
                    UnityEngine.TouchScreenKeyboard::set_text
                              (*(int *)(iVar7 + 0x68),*(undefined4 *)(iVar7 + 0x48),0);
                  }
                  UpdateLabel(iVar7);
LAB_00052bc2:
                  puVar14 = puVar15;
                  if (*(int *)(iVar7 + 0x68) != 0) {
                    uVar3 = 0;
                    uVar4 = UnityEngine.TouchScreenKeyboard::get_done(*(int *)(iVar7 + 0x68),0);
                    if (uVar4 != 1) {
                      return uVar4;
                    }
                    *(undefined4 *)(iVar7 + 0x68) = 0;
                    puVar13 = PTR_DAT_0127ccf0;
                    **(int **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = iVar7;
                    if (*(int *)(iVar7 + 0x44) != 0) {
                      UIInput.OnSubmit::Invoke
                                (*(int *)(iVar7 + 0x44),*(undefined4 *)(iVar7 + 0x48),0);
                    }
                    iVar9 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar7 + 0x3c),0,0);
                    if (iVar9 == 0) {
                      iVar9 = *(int *)(iVar7 + 0x3c);
                    }
                    else {
                      iVar9 = UnityEngine.Component::get_gameObject(iVar7,0);
                      *(int *)(iVar7 + 0x3c) = iVar9;
                    }
                    if (iVar9 != 0) {
                      uVar3 = *(undefined4 *)(iVar7 + 0x40);
                      uVar11 = *(undefined4 *)(iVar7 + 0x48);
                      *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
                      UnityEngine.GameObject::SendMessage(iVar9,uVar3,uVar11,1);
                      **(undefined4 **)(*(int *)puVar13 + 0x50) = 0;
                      uVar4 = set_selected(iVar7,0);
                      return uVar4;
                    }
                  }
                }
                else if (*(int *)(iVar7 + 0x48) != 0) {
                  iVar9 = System.String::get_Length(*(int *)(iVar7 + 0x48),0);
                  if (*(int *)(iVar7 + 0x14) < iVar9) {
                    if (*(int *)(iVar7 + 0x48) == 0) goto LAB_00052c4c;
                    uVar11 = System.String::Substring
                                       (*(int *)(iVar7 + 0x48),0,*(int *)(iVar7 + 0x14),0);
                    *(undefined4 *)(iVar7 + 0x48) = uVar11;
                  }
                  goto LAB_00052b7e;
                }
              }
LAB_00052c4c:
              uVar17 = func_0x00e899f0();
              iVar16 = (int)((ulonglong)uVar17 >> 0x20);
              iVar9 = (int)uVar17;
              *(undefined4 *)((int)register0x00000054 + -0x58) = 0x52c51;
              *(undefined1 **)((int)register0x00000054 + -0x5c) =
                   (undefined1 *)((int)register0x00000054 + -0x30);
              *(int *)((int)register0x00000054 + -0x60) = iVar5;
              *(undefined4 *)((int)register0x00000054 + -100) = uVar3;
              *(undefined4 *)((int)register0x00000054 + -0x68) = puVar13;
              if (cRam0141c26c == '\0') {
                uVar3 = func_0x00e8e7f8(0x37);
                *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
                cRam0141c26c = '\x01';
              }
              if (*(char *)(iVar9 + 0x6c) != '\0') {
                Init(iVar9);
              }
              uVar4 = get_selected(iVar9);
              if ((uVar4 != 1) || (uVar4 = UnityEngine.Behaviour::get_enabled(iVar9,0), uVar4 != 1))
              {
                return uVar4;
              }
              uVar3 = UnityEngine.Component::get_gameObject(iVar9,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar4 = NGUITools::GetActive(0,uVar3,0);
              if (uVar4 != 1) {
                return uVar4;
              }
              iVar5 = UnityEngine.Application::get_platform(0,0);
              if (iVar5 == 0xb) {
                return 0xb;
              }
              iVar5 = UnityEngine.Application::get_platform(0,0);
              if (iVar5 == 8) {
                return 8;
              }
              *(undefined4 *)((int)register0x00000054 + -0x58) =
                   *(undefined4 *)((int)register0x00000054 + -0x58);
              *(undefined4 *)((int)register0x00000054 + -0x5c) =
                   *(undefined4 *)((int)register0x00000054 + -0x5c);
              *(undefined4 *)((int)register0x00000054 + -0x60) =
                   *(undefined4 *)((int)register0x00000054 + -0x60);
              *(undefined4 *)((int)register0x00000054 + -100) =
                   *(undefined4 *)((int)register0x00000054 + -100);
              *(undefined4 *)((int)register0x00000054 + -0x68) =
                   *(undefined4 *)((int)register0x00000054 + -0x68);
              *(int *)((int)register0x00000054 + -0x6c) = iVar8;
              *(int *)((int)register0x00000054 + -0x70) = iVar7;
              *(undefined **)((int)register0x00000054 + -0x74) = puVar14;
              *(int *)((int)register0x00000054 + -0x9c) = iVar16;
              if (cRam0141c270 == '\0') {
                uVar3 = func_0x00e8e7f8(0x38);
                *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
                uVar3 = func_0x00e8e7f8(0x3b);
                *(undefined4 *)PTR_DAT_0127c758 = uVar3;
                uVar3 = func_0x00e8e7f8(0x51);
                *(undefined4 *)PTR_DAT_0127ccf0 = uVar3;
                uVar3 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar3;
                uVar3 = func_0x00e8e7f8(0x6e);
                *(undefined4 *)PTR_DAT_0127c640 = uVar3;
                uVar3 = func_0x00e8f1d0(0xa9);
                *(undefined4 *)PTR_DAT_0127cd64 = uVar3;
                uVar3 = func_0x00e8f1d0(0x84);
                cRam0141c270 = '\x01';
                *(undefined4 *)PTR_DAT_0127c910 = uVar3;
              }
              if (iVar16 == 0) goto LAB_0005310a;
              iVar5 = System.String::get_Length(iVar16,0);
              *(int *)((int)register0x00000054 + -0x90) = iVar5;
              if (iVar5 < 1) goto LAB_00053090;
              iVar7 = 0;
              *(undefined **)((int)register0x00000054 + -0x84) = PTR_DAT_0127cd64;
              *(undefined **)((int)register0x00000054 + -0x80) = PTR_DAT_0127c7fc;
              *(undefined **)((int)register0x00000054 + -0x88) = PTR_DAT_0127c758;
              *(undefined **)((int)register0x00000054 + -0x8c) = PTR_DAT_0127c380;
              *(undefined **)((int)register0x00000054 + -0x98) = PTR_DAT_0127c910;
              *(undefined **)((int)register0x00000054 + -0x94) = PTR_DAT_0127c640;
              do {
                uVar4 = System.String::get_Chars(iVar16,iVar7,0);
                if (uVar4 == 8) {
                  if (*(int *)(iVar9 + 0x48) == 0) goto LAB_0005310a;
                  iVar8 = System.String::get_Length(*(int *)(iVar9 + 0x48),0);
                  if (0 < iVar8) {
                    iVar8 = *(int *)(iVar9 + 0x48);
                    if (iVar8 == 0) goto LAB_0005310a;
                    iVar10 = System.String::get_Length(iVar8,0);
                    uVar3 = System.String::Substring(iVar8,0,iVar10 + -1,0);
                    *(undefined4 *)(iVar9 + 0x48) = uVar3;
                    uVar3 = **(undefined4 **)((int)register0x00000054 + -0x84);
                    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                    UnityEngine.Component::SendMessage(iVar9,uVar3,iVar9,1);
                  }
                }
                else if ((uVar4 == 10) || (uVar4 == 0xd)) {
                  iVar8 = **(int **)((int)register0x00000054 + -0x80);
                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar8 = **(int **)((int)register0x00000054 + -0x80);
                  }
                  iVar10 = *(int *)(*(int *)(iVar8 + 0x50) + 0x3c);
                  if (iVar10 == 0) goto LAB_0005310a;
                  if (*(int *)(iVar10 + 0x48) != 0xd) {
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar10 = *(int *)(*(int *)(**(int **)((int)register0x00000054 + -0x80) + 0x50)
                                       + 0x3c);
                    }
                    if (iVar10 == 0) goto LAB_0005310a;
                    if (*(int *)(iVar10 + 0x4c) == 0xd) goto LAB_00052e98;
                    goto LAB_00052efc;
                  }
LAB_00052e98:
                  if (*(int *)(iVar9 + 0x10) == 0) goto LAB_0005310a;
                  if (*(int *)(*(int *)(iVar9 + 0x10) + 0x80) == 1) {
LAB_00053098:
                    puVar14 = PTR_DAT_0127ccf0;
                    **(int **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = iVar9;
                    if (*(int *)(iVar9 + 0x44) != 0) {
                      UIInput.OnSubmit::Invoke
                                (*(int *)(iVar9 + 0x44),*(undefined4 *)(iVar9 + 0x48),0);
                    }
                    iVar5 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar9 + 0x3c),0,0);
                    if (iVar5 == 0) {
                      iVar5 = *(int *)(iVar9 + 0x3c);
                    }
                    else {
                      iVar5 = UnityEngine.Component::get_gameObject(iVar9,0);
                      *(int *)(iVar9 + 0x3c) = iVar5;
                    }
                    if (iVar5 != 0) {
                      uVar3 = *(undefined4 *)(iVar9 + 0x40);
                      uVar11 = *(undefined4 *)(iVar9 + 0x48);
                      *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                      UnityEngine.GameObject::SendMessage(iVar5,uVar3,uVar11,1);
                      **(undefined4 **)(*(int *)puVar14 + 0x50) = 0;
                      uVar4 = set_selected(iVar9,0);
                      return uVar4;
                    }
LAB_0005310a:
                    iVar5 = func_0x00e899f0();
                    return (uint)(*(int *)(iVar5 + 0x80) != 1);
                  }
                  if (((*(byte *)(**(int **)((int)register0x00000054 + -0x88) + 0xad) & 1) != 0) &&
                     (*(int *)(**(int **)((int)register0x00000054 + -0x88) + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar8 = UnityEngine.Input::GetKey(0,0x132,0);
                  if (iVar8 == 0) {
                    if (((*(byte *)(**(int **)((int)register0x00000054 + -0x88) + 0xad) & 1) != 0)
                       && (*(int *)(**(int **)((int)register0x00000054 + -0x88) + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar8 = UnityEngine.Input::GetKey(0,0x131,0);
                    if (iVar8 == 0) goto LAB_00053098;
                  }
LAB_00052efc:
                  if (*(int *)(iVar9 + 0x1c) != 0) {
                    uVar4 = UIInput.Validator::Invoke
                                      (*(int *)(iVar9 + 0x1c),*(undefined4 *)(iVar9 + 0x48),uVar4,0)
                    ;
                  }
                  if (uVar4 != 0) {
                    if (uVar4 == 10 || uVar4 == 0xd) {
                      if (*(int *)(iVar9 + 0x10) == 0) goto LAB_0005310a;
                      if (*(int *)(*(int *)(iVar9 + 0x10) + 0x80) != 1) {
                        uVar3 = *(undefined4 *)(iVar9 + 0x48);
                        if (((*(byte *)(**(int **)((int)register0x00000054 + -0x8c) + 0xad) & 1) !=
                             0) && (*(int *)(**(int **)((int)register0x00000054 + -0x8c) + 0x60) ==
                                    0)) {
                          func_0x00e97f1c();
                        }
                        uVar3 = System.String::Concat
                                          (0,uVar3,**(undefined4 **)
                                                     ((int)register0x00000054 + -0x98),0);
                        *(undefined4 *)(iVar9 + 0x48) = uVar3;
                      }
                    }
                    else {
                      uVar11 = *(undefined4 *)(iVar9 + 0x48);
                      *(short *)((int)register0x00000054 + -0x78) = (short)uVar4;
                      uVar3 = func_0x00e91990(**(undefined4 **)((int)register0x00000054 + -0x94),
                                              (undefined1 *)((int)register0x00000054 + -0x78));
                      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x8c) + 0xad) & 1) != 0)
                         && (*(int *)(**(int **)((int)register0x00000054 + -0x8c) + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      uVar3 = System.String::Concat(0,uVar11,uVar3,0);
                      iVar5 = *(int *)((int)register0x00000054 + -0x90);
                      *(undefined4 *)(iVar9 + 0x48) = uVar3;
                    }
                    uVar3 = **(undefined4 **)((int)register0x00000054 + -0x84);
                    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                    UnityEngine.Component::SendMessage(iVar9,uVar3,iVar9,1);
                  }
                }
                else if (0x1f < uVar4) {
                  if (*(int *)(iVar9 + 0x1c) != 0) {
                    uVar4 = UIInput.Validator::Invoke
                                      (*(int *)(iVar9 + 0x1c),*(undefined4 *)(iVar9 + 0x48),uVar4,0)
                    ;
                  }
                  if (uVar4 != 0) {
                    uVar11 = *(undefined4 *)(iVar9 + 0x48);
                    *(short *)((int)register0x00000054 + -0x7c) = (short)uVar4;
                    uVar3 = func_0x00e91990(**(undefined4 **)((int)register0x00000054 + -0x94),
                                            (undefined1 *)((int)register0x00000054 + -0x7c));
                    if (((*(byte *)(**(int **)((int)register0x00000054 + -0x8c) + 0xad) & 1) != 0)
                       && (*(int *)(**(int **)((int)register0x00000054 + -0x8c) + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar3 = System.String::Concat(0,uVar11,uVar3,0);
                    *(undefined4 *)(iVar9 + 0x48) = uVar3;
                    uVar3 = **(undefined4 **)((int)register0x00000054 + -0x84);
                    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                    UnityEngine.Component::SendMessage(iVar9,uVar3,iVar9,1);
                    iVar16 = *(int *)((int)register0x00000054 + -0x9c);
                    iVar5 = *(int *)((int)register0x00000054 + -0x90);
                  }
                }
                iVar7 = iVar7 + 1;
                if (iVar5 <= iVar7) {
LAB_00053090:
                  uVar4 = UpdateLabel(iVar9);
                  return uVar4;
                }
              } while( true );
            }
          }
        }
      }
      else if (iVar7 != 0) {
        UILabel::set_text(iVar7,*(undefined4 *)(param_1 + 0x48));
        goto LAB_000523e0;
      }
    }
LAB_00052562:
    iVar5 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x70) = 0x52567;
    *(undefined1 **)((int)register0x00000054 + -0x74) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x78) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x7c) = param_1;
    if (cRam0141c260 == '\0') {
      uVar3 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
      cRam0141c260 = '\x01';
    }
    uVar3 = UnityEngine.Component::get_gameObject(iVar5,0);
    iVar7 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      iVar7 = func_0x00e97f1c();
    }
    uVar4 = UICamera::IsHighlighted(iVar7,uVar3);
    if (uVar4 != 1) {
      return uVar4;
    }
    param_2 = (undefined *)0x0;
    unaff_r4 = *(int *)((int)register0x00000054 + -0x7c);
    unaff_r5 = *(undefined **)((int)register0x00000054 + -0x78);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x74);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x70);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x6c);
    param_1 = iVar5;
  } while( true );
}



// void UIInput__OnDisable (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4e568

/* WARNING: Removing unreachable block (ram,0x00052240) */
/* WARNING: Removing unreachable block (ram,0x0005224a) */
/* WARNING: Removing unreachable block (ram,0x00052252) */
/* WARNING: Removing unreachable block (ram,0x00052272) */
/* WARNING: Removing unreachable block (ram,0x00052278) */
/* WARNING: Removing unreachable block (ram,0x0005227c) */
/* WARNING: Removing unreachable block (ram,0x0005233e) */
/* WARNING: Removing unreachable block (ram,0x00052346) */
/* WARNING: Removing unreachable block (ram,0x0005228c) */
/* WARNING: Removing unreachable block (ram,0x0005229a) */
/* WARNING: Removing unreachable block (ram,0x0005229e) */
/* WARNING: Removing unreachable block (ram,0x000522a6) */
/* WARNING: Removing unreachable block (ram,0x00052348) */
/* WARNING: Removing unreachable block (ram,0x0005234c) */
/* WARNING: Removing unreachable block (ram,0x0005234e) */
/* WARNING: Removing unreachable block (ram,0x00052350) */
/* WARNING: Removing unreachable block (ram,0x00052352) */
/* WARNING: Removing unreachable block (ram,0x00052354) */
/* WARNING: Removing unreachable block (ram,0x00052358) */
/* WARNING: Removing unreachable block (ram,0x00052372) */
/* WARNING: Removing unreachable block (ram,0x0005237a) */
/* WARNING: Removing unreachable block (ram,0x00052382) */
/* WARNING: Removing unreachable block (ram,0x0005239a) */
/* WARNING: Removing unreachable block (ram,0x000523a6) */
/* WARNING: Removing unreachable block (ram,0x000523b2) */
/* WARNING: Removing unreachable block (ram,0x0005243e) */
/* WARNING: Removing unreachable block (ram,0x000523bc) */
/* WARNING: Removing unreachable block (ram,0x00052452) */
/* WARNING: Removing unreachable block (ram,0x0005246a) */
/* WARNING: Removing unreachable block (ram,0x00052470) */
/* WARNING: Removing unreachable block (ram,0x00052474) */
/* WARNING: Removing unreachable block (ram,0x00052484) */
/* WARNING: Removing unreachable block (ram,0x00052494) */
/* WARNING: Removing unreachable block (ram,0x000524b0) */
/* WARNING: Removing unreachable block (ram,0x000524d0) */
/* WARNING: Removing unreachable block (ram,0x00052514) */
/* WARNING: Removing unreachable block (ram,0x00052518) */
/* WARNING: Removing unreachable block (ram,0x0005251e) */
/* WARNING: Removing unreachable block (ram,0x00052524) */
/* WARNING: Removing unreachable block (ram,0x00052554) */

uint UIInput::OnDisable(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int unaff_r4;
  int iVar9;
  undefined *puVar10;
  int unaff_r5;
  int iVar11;
  int unaff_r6;
  undefined1 *unaff_r7;
  undefined *puVar12;
  undefined4 unaff_r8;
  undefined *puVar13;
  int iVar14;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  int *piVar15;
  undefined8 uVar16;
  
  do {
    iVar9 = param_1;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    piVar15 = (int *)((int)register0x00000054 + -0xc);
    *piVar15 = unaff_r5;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    if (cRam0141c260 == '\0') {
      uVar2 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
      cRam0141c260 = '\x01';
    }
    uVar2 = UnityEngine.Component::get_gameObject(iVar9,0);
    iVar3 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      iVar3 = func_0x00e97f1c();
    }
    uVar4 = UICamera::IsHighlighted(iVar3,uVar2);
    if (uVar4 != 1) {
      return uVar4;
    }
    uVar2 = 0;
    iVar3 = *(int *)((int)register0x00000054 + -0x10);
    iVar11 = *piVar15;
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *piVar15 = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = iVar11;
    *(int *)((int)register0x00000054 + -0x14) = iVar3;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    if (cRam0141c264 == '\0') {
      uVar1 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
      uVar1 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar1;
      uVar1 = func_0x00e8e7f8(0x3b);
      *(undefined4 *)PTR_DAT_0127c758 = uVar1;
      uVar1 = func_0x00e8e7f8(0x38);
      cRam0141c264 = '\x01';
      *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
    }
    if (*(char *)(iVar9 + 0x6c) != '\0') {
      Init(iVar9);
    }
    uVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar9 + 0x10),0,0);
    if ((uVar4 != 1) || (uVar4 = UnityEngine.Behaviour::get_enabled(iVar9,0), uVar4 != 1)) {
      return uVar4;
    }
    unaff_r6 = UnityEngine.Component::get_gameObject(iVar9,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = NGUITools::GetActive(0,unaff_r6,0);
    if (uVar4 != 1) {
      return uVar4;
    }
    if (*(int *)(iVar9 + 0x68) != 0) {
      UnityEngine.TouchScreenKeyboard::set_active(*(int *)(iVar9 + 0x68),0,0);
    }
    unaff_r5 = *(int *)(iVar9 + 0x48);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = System.String::IsNullOrEmpty(0,unaff_r5,0);
    iVar11 = *(int *)(iVar9 + 0x10);
    if (iVar3 == 1) {
      if (iVar11 != 0) {
        UILabel::set_text(iVar11,*(undefined4 *)(iVar9 + 0x4c));
        iVar3 = *(int *)(iVar9 + 0x10);
        if (iVar3 != 0) {
          uVar1 = *(undefined4 *)(iVar9 + 0x50);
          uVar7 = *(undefined4 *)(iVar9 + 0x54);
          uVar8 = *(undefined4 *)(iVar9 + 0x58);
          uVar2 = *(undefined4 *)(iVar9 + 0x5c);
          *(undefined4 *)((int)register0x00000054 + -0x6c) = uVar2;
          *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
          UIWidget::set_color(iVar3,uVar1,uVar7,uVar8);
          if (*(char *)(iVar9 + 0x24) != '\0') {
            iVar3 = *(int *)(iVar9 + 0x10);
            if (iVar3 == 0) goto LAB_00052562;
            if (*(char *)(iVar3 + 0x84) != '\0') {
              *(undefined1 *)(iVar3 + 0x84) = 0;
              *(undefined1 *)(iVar3 + 0x38) = 1;
              *(undefined1 *)(iVar3 + 0xb1) = 1;
            }
          }
LAB_000523e0:
          iVar3 = *(int *)(iVar9 + 0x10);
          if (iVar3 != 0) break;
        }
      }
    }
    else if (iVar11 != 0) {
      UILabel::set_text(iVar11,*(undefined4 *)(iVar9 + 0x48));
      goto LAB_000523e0;
    }
LAB_00052562:
    unaff_lr = 0x52567;
    param_1 = func_0x00e899f0();
    unaff_r4 = iVar9;
    unaff_r8 = uVar2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x6c);
  } while( true );
  if (*(char *)(iVar3 + 0x85) != '\0') {
    *(undefined1 *)(iVar3 + 0x85) = 0;
    *(undefined1 *)(iVar3 + 0x38) = 1;
    *(undefined1 *)(iVar3 + 0xb1) = 1;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  UnityEngine.Input::set_imeCompositionMode(0,2,0);
  puVar12 = *(undefined **)((int)register0x00000054 + -0x1c);
  uVar1 = *(undefined4 *)((int)register0x00000054 + -0x18);
  uVar2 = *(undefined4 *)((int)register0x00000054 + -0x10);
  iVar3 = *piVar15;
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
  *piVar15 = iVar3;
  *(undefined4 *)((int)register0x00000054 + -0x10) = uVar2;
  *(undefined4 *)((int)register0x00000054 + -0x14) =
       *(undefined4 *)((int)register0x00000054 + -0x14);
  *(undefined **)((int)register0x00000054 + -0x18) = puVar12;
  uVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar9 + 0x10),0,0);
  if (uVar4 != 1) {
    return uVar4;
  }
  if (*(int *)(iVar9 + 0x10) != 0) {
    UIWidget::set_pivot(*(int *)(iVar9 + 0x10),*(undefined4 *)(iVar9 + 0x60),0);
    if ((*(int *)(iVar9 + 0x10) != 0) &&
       (iVar11 = UIWidget::get_cachedTransform(*(int *)(iVar9 + 0x10),0), iVar11 != 0)) {
      UnityEngine.Transform::get_localPosition
                ((undefined1 *)((int)register0x00000054 + -0x24),iVar11,0);
      piVar15 = (int *)(iVar9 + 0x10);
      if (*piVar15 != 0) {
        iVar3 = *(int *)(iVar9 + 100);
        iVar9 = *(int *)((int)register0x00000054 + -0x20);
        puVar12 = (undefined *)0x0;
        uVar2 = *(undefined4 *)((int)register0x00000054 + -0x1c);
        iVar11 = UIWidget::get_cachedTransform(*piVar15,0);
        if (iVar11 != 0) {
          *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
          uVar4 = UnityEngine.Transform::set_localPosition(iVar11,iVar3,iVar9,uVar2);
          return uVar4;
        }
      }
    }
  }
  iVar11 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x529f7;
  *(undefined1 **)((int)register0x00000054 + -0x30) = (undefined1 *)((int)register0x00000054 + -8);
  *(int *)((int)register0x00000054 + -0x34) = iVar3;
  *(undefined4 *)((int)register0x00000054 + -0x38) = uVar2;
  *(int *)((int)register0x00000054 + -0x3c) = iVar9;
  *(undefined4 *)((int)register0x00000054 + -0x40) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x44) = uVar1;
  *(undefined **)((int)register0x00000054 + -0x48) = puVar12;
  if (cRam0141c268 == '\0') {
    uVar2 = 1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar1;
    uVar1 = func_0x00e8e7f8(0x51);
    cRam0141c268 = '\x01';
    *(undefined4 *)PTR_DAT_0127ccf0 = uVar1;
  }
  uVar4 = 0;
  if (*(int *)(iVar11 + 0x68) != 0) {
    iVar9 = UnityEngine.TouchScreenKeyboard::get_text(*(int *)(iVar11 + 0x68),0);
    puVar10 = *(undefined **)(iVar11 + 0x48);
    *(undefined **)((int)register0x00000054 + -0x50) = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = System.String::op_Inequality(0,puVar10,iVar9,0);
    puVar13 = puVar12;
    if (iVar5 == 1) {
      iVar5 = **(int **)((int)register0x00000054 + -0x50);
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = **(int **)((int)register0x00000054 + -0x50);
      }
      *(undefined4 *)(iVar11 + 0x48) = **(undefined4 **)(iVar5 + 0x50);
      puVar13 = PTR_DAT_0127c640;
      if (iVar9 == 0) goto LAB_00052c4c;
      for (iVar3 = 0; iVar5 = System.String::get_Length(iVar9,0), iVar3 < iVar5; iVar3 = iVar3 + 1)
      {
        iVar5 = System.String::get_Chars(iVar9,iVar3,0);
        if (*(int *)(iVar11 + 0x1c) != 0) {
          iVar5 = UIInput.Validator::Invoke
                            (*(int *)(iVar11 + 0x1c),*(undefined4 *)(iVar11 + 0x48),iVar5,0);
        }
        if (iVar5 != 0) {
          uVar2 = *(undefined4 *)puVar13;
          puVar10 = *(undefined **)(iVar11 + 0x48);
          *(short *)((int)register0x00000054 + -0x4c) = (short)iVar5;
          uVar2 = func_0x00e91990(uVar2,(undefined1 *)((int)register0x00000054 + -0x4c));
          if (((*(byte *)(**(int **)((int)register0x00000054 + -0x50) + 0xad) & 1) != 0) &&
             (*(int *)(**(int **)((int)register0x00000054 + -0x50) + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar1 = System.String::Concat(0,puVar10,uVar2,0);
          *(undefined4 *)(iVar11 + 0x48) = uVar1;
        }
      }
      puVar12 = puVar13;
      if (0 < *(int *)(iVar11 + 0x14)) {
        if (*(int *)(iVar11 + 0x48) == 0) goto LAB_00052c4c;
        iVar5 = System.String::get_Length(*(int *)(iVar11 + 0x48),0);
        if (*(int *)(iVar11 + 0x14) < iVar5) {
          if (*(int *)(iVar11 + 0x48) == 0) goto LAB_00052c4c;
          uVar1 = System.String::Substring(*(int *)(iVar11 + 0x48),0,*(int *)(iVar11 + 0x14),0);
          *(undefined4 *)(iVar11 + 0x48) = uVar1;
        }
      }
      puVar10 = *(undefined **)(iVar11 + 0x48);
      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x50) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)((int)register0x00000054 + -0x50) + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = System.String::op_Inequality(0,puVar10,iVar9,0);
      if (iVar5 == 1) {
        if (*(int *)(iVar11 + 0x68) == 0) goto LAB_00052c4c;
        UnityEngine.TouchScreenKeyboard::set_text
                  (*(int *)(iVar11 + 0x68),*(undefined4 *)(iVar11 + 0x48),0);
      }
      UpdateLabel(iVar11);
    }
    puVar12 = puVar13;
    if (*(int *)(iVar11 + 0x68) == 0) {
LAB_00052c4c:
      uVar16 = func_0x00e899f0();
      iVar14 = (int)((ulonglong)uVar16 >> 0x20);
      iVar5 = (int)uVar16;
      *(undefined4 *)((int)register0x00000054 + -0x58) = 0x52c51;
      *(undefined1 **)((int)register0x00000054 + -0x5c) =
           (undefined1 *)((int)register0x00000054 + -0x30);
      *(int *)((int)register0x00000054 + -0x60) = iVar3;
      *(undefined4 *)((int)register0x00000054 + -100) = uVar2;
      *(undefined4 *)((int)register0x00000054 + -0x68) = puVar10;
      if (cRam0141c26c == '\0') {
        uVar2 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
        cRam0141c26c = '\x01';
      }
      if (*(char *)(iVar5 + 0x6c) != '\0') {
        Init(iVar5);
      }
      uVar4 = get_selected(iVar5);
      if ((uVar4 == 1) && (uVar4 = UnityEngine.Behaviour::get_enabled(iVar5,0), uVar4 == 1)) {
        uVar2 = UnityEngine.Component::get_gameObject(iVar5,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar4 = NGUITools::GetActive(0,uVar2,0);
        if (uVar4 == 1) {
          iVar3 = UnityEngine.Application::get_platform(0,0);
          if (iVar3 == 0xb) {
            return 0xb;
          }
          uVar4 = UnityEngine.Application::get_platform(0,0);
          if (uVar4 != 8) {
            *(undefined4 *)((int)register0x00000054 + -0x58) =
                 *(undefined4 *)((int)register0x00000054 + -0x58);
            *(undefined4 *)((int)register0x00000054 + -0x5c) =
                 *(undefined4 *)((int)register0x00000054 + -0x5c);
            *(undefined4 *)((int)register0x00000054 + -0x60) =
                 *(undefined4 *)((int)register0x00000054 + -0x60);
            *(undefined4 *)((int)register0x00000054 + -100) =
                 *(undefined4 *)((int)register0x00000054 + -100);
            *(undefined4 *)((int)register0x00000054 + -0x68) =
                 *(undefined4 *)((int)register0x00000054 + -0x68);
            *(int *)((int)register0x00000054 + -0x6c) = iVar9;
            *(int *)((int)register0x00000054 + -0x70) = iVar11;
            *(undefined **)((int)register0x00000054 + -0x74) = puVar12;
            *(int *)((int)register0x00000054 + -0x9c) = iVar14;
            if (cRam0141c270 == '\0') {
              uVar2 = func_0x00e8e7f8(0x38);
              *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
              uVar2 = func_0x00e8e7f8(0x3b);
              *(undefined4 *)PTR_DAT_0127c758 = uVar2;
              uVar2 = func_0x00e8e7f8(0x51);
              *(undefined4 *)PTR_DAT_0127ccf0 = uVar2;
              uVar2 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar2;
              uVar2 = func_0x00e8e7f8(0x6e);
              *(undefined4 *)PTR_DAT_0127c640 = uVar2;
              uVar2 = func_0x00e8f1d0(0xa9);
              *(undefined4 *)PTR_DAT_0127cd64 = uVar2;
              uVar2 = func_0x00e8f1d0(0x84);
              cRam0141c270 = '\x01';
              *(undefined4 *)PTR_DAT_0127c910 = uVar2;
            }
            if (iVar14 == 0) {
LAB_0005310a:
              iVar9 = func_0x00e899f0();
              return (uint)(*(int *)(iVar9 + 0x80) != 1);
            }
            iVar9 = System.String::get_Length(iVar14,0);
            *(int *)((int)register0x00000054 + -0x90) = iVar9;
            if (0 < iVar9) {
              iVar3 = 0;
              *(undefined **)((int)register0x00000054 + -0x84) = PTR_DAT_0127cd64;
              *(undefined **)((int)register0x00000054 + -0x80) = PTR_DAT_0127c7fc;
              *(undefined **)((int)register0x00000054 + -0x88) = PTR_DAT_0127c758;
              *(undefined **)((int)register0x00000054 + -0x8c) = PTR_DAT_0127c380;
              *(undefined **)((int)register0x00000054 + -0x98) = PTR_DAT_0127c910;
              *(undefined **)((int)register0x00000054 + -0x94) = PTR_DAT_0127c640;
              do {
                uVar4 = System.String::get_Chars(iVar14,iVar3,0);
                if (uVar4 == 8) {
                  if (*(int *)(iVar5 + 0x48) == 0) goto LAB_0005310a;
                  iVar11 = System.String::get_Length(*(int *)(iVar5 + 0x48),0);
                  if (0 < iVar11) {
                    iVar11 = *(int *)(iVar5 + 0x48);
                    if (iVar11 == 0) goto LAB_0005310a;
                    iVar6 = System.String::get_Length(iVar11,0);
                    uVar2 = System.String::Substring(iVar11,0,iVar6 + -1,0);
                    *(undefined4 *)(iVar5 + 0x48) = uVar2;
                    uVar2 = **(undefined4 **)((int)register0x00000054 + -0x84);
                    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                    UnityEngine.Component::SendMessage(iVar5,uVar2,iVar5,1);
                  }
                }
                else if ((uVar4 == 10) || (uVar4 == 0xd)) {
                  iVar11 = **(int **)((int)register0x00000054 + -0x80);
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar11 = **(int **)((int)register0x00000054 + -0x80);
                  }
                  iVar6 = *(int *)(*(int *)(iVar11 + 0x50) + 0x3c);
                  if (iVar6 == 0) goto LAB_0005310a;
                  if (*(int *)(iVar6 + 0x48) == 0xd) {
LAB_00052e98:
                    if (*(int *)(iVar5 + 0x10) == 0) goto LAB_0005310a;
                    if (*(int *)(*(int *)(iVar5 + 0x10) + 0x80) == 1) {
LAB_00053098:
                      puVar12 = PTR_DAT_0127ccf0;
                      **(int **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = iVar5;
                      if (*(int *)(iVar5 + 0x44) != 0) {
                        UIInput.OnSubmit::Invoke
                                  (*(int *)(iVar5 + 0x44),*(undefined4 *)(iVar5 + 0x48),0);
                      }
                      iVar9 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar5 + 0x3c),0,0);
                      if (iVar9 == 0) {
                        iVar9 = *(int *)(iVar5 + 0x3c);
                      }
                      else {
                        iVar9 = UnityEngine.Component::get_gameObject(iVar5,0);
                        *(int *)(iVar5 + 0x3c) = iVar9;
                      }
                      if (iVar9 != 0) {
                        uVar2 = *(undefined4 *)(iVar5 + 0x40);
                        uVar1 = *(undefined4 *)(iVar5 + 0x48);
                        *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                        UnityEngine.GameObject::SendMessage(iVar9,uVar2,uVar1,1);
                        **(undefined4 **)(*(int *)puVar12 + 0x50) = 0;
                        uVar4 = set_selected(iVar5,0);
                        return uVar4;
                      }
                      goto LAB_0005310a;
                    }
                    if (((*(byte *)(**(int **)((int)register0x00000054 + -0x88) + 0xad) & 1) != 0)
                       && (*(int *)(**(int **)((int)register0x00000054 + -0x88) + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar11 = UnityEngine.Input::GetKey(0,0x132,0);
                    if (iVar11 == 0) {
                      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x88) + 0xad) & 1) != 0)
                         && (*(int *)(**(int **)((int)register0x00000054 + -0x88) + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar11 = UnityEngine.Input::GetKey(0,0x131,0);
                      if (iVar11 == 0) goto LAB_00053098;
                    }
                  }
                  else {
                    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar6 = *(int *)(*(int *)(**(int **)((int)register0x00000054 + -0x80) + 0x50)
                                      + 0x3c);
                    }
                    if (iVar6 == 0) goto LAB_0005310a;
                    if (*(int *)(iVar6 + 0x4c) == 0xd) goto LAB_00052e98;
                  }
                  if (*(int *)(iVar5 + 0x1c) != 0) {
                    uVar4 = UIInput.Validator::Invoke
                                      (*(int *)(iVar5 + 0x1c),*(undefined4 *)(iVar5 + 0x48),uVar4,0)
                    ;
                  }
                  if (uVar4 != 0) {
                    if (uVar4 == 10 || uVar4 == 0xd) {
                      if (*(int *)(iVar5 + 0x10) == 0) goto LAB_0005310a;
                      if (*(int *)(*(int *)(iVar5 + 0x10) + 0x80) != 1) {
                        uVar2 = *(undefined4 *)(iVar5 + 0x48);
                        if (((*(byte *)(**(int **)((int)register0x00000054 + -0x8c) + 0xad) & 1) !=
                             0) && (*(int *)(**(int **)((int)register0x00000054 + -0x8c) + 0x60) ==
                                    0)) {
                          func_0x00e97f1c();
                        }
                        uVar2 = System.String::Concat
                                          (0,uVar2,**(undefined4 **)
                                                     ((int)register0x00000054 + -0x98),0);
                        *(undefined4 *)(iVar5 + 0x48) = uVar2;
                      }
                    }
                    else {
                      uVar1 = *(undefined4 *)(iVar5 + 0x48);
                      *(short *)((int)register0x00000054 + -0x78) = (short)uVar4;
                      uVar2 = func_0x00e91990(**(undefined4 **)((int)register0x00000054 + -0x94),
                                              (undefined1 *)((int)register0x00000054 + -0x78));
                      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x8c) + 0xad) & 1) != 0)
                         && (*(int *)(**(int **)((int)register0x00000054 + -0x8c) + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      uVar2 = System.String::Concat(0,uVar1,uVar2,0);
                      iVar9 = *(int *)((int)register0x00000054 + -0x90);
                      *(undefined4 *)(iVar5 + 0x48) = uVar2;
                    }
                    uVar2 = **(undefined4 **)((int)register0x00000054 + -0x84);
                    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                    UnityEngine.Component::SendMessage(iVar5,uVar2,iVar5,1);
                  }
                }
                else if (0x1f < uVar4) {
                  if (*(int *)(iVar5 + 0x1c) != 0) {
                    uVar4 = UIInput.Validator::Invoke
                                      (*(int *)(iVar5 + 0x1c),*(undefined4 *)(iVar5 + 0x48),uVar4,0)
                    ;
                  }
                  if (uVar4 != 0) {
                    uVar1 = *(undefined4 *)(iVar5 + 0x48);
                    *(short *)((int)register0x00000054 + -0x7c) = (short)uVar4;
                    uVar2 = func_0x00e91990(**(undefined4 **)((int)register0x00000054 + -0x94),
                                            (undefined1 *)((int)register0x00000054 + -0x7c));
                    if (((*(byte *)(**(int **)((int)register0x00000054 + -0x8c) + 0xad) & 1) != 0)
                       && (*(int *)(**(int **)((int)register0x00000054 + -0x8c) + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar2 = System.String::Concat(0,uVar1,uVar2,0);
                    *(undefined4 *)(iVar5 + 0x48) = uVar2;
                    uVar2 = **(undefined4 **)((int)register0x00000054 + -0x84);
                    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                    UnityEngine.Component::SendMessage(iVar5,uVar2,iVar5,1);
                    iVar14 = *(int *)((int)register0x00000054 + -0x9c);
                    iVar9 = *(int *)((int)register0x00000054 + -0x90);
                  }
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < iVar9);
            }
            uVar4 = UpdateLabel(iVar5);
            return uVar4;
          }
        }
      }
      return uVar4;
    }
    uVar2 = 0;
    uVar4 = UnityEngine.TouchScreenKeyboard::get_done(*(int *)(iVar11 + 0x68),0);
    if (uVar4 == 1) {
      *(undefined4 *)(iVar11 + 0x68) = 0;
      puVar10 = PTR_DAT_0127ccf0;
      **(int **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = iVar11;
      if (*(int *)(iVar11 + 0x44) != 0) {
        UIInput.OnSubmit::Invoke(*(int *)(iVar11 + 0x44),*(undefined4 *)(iVar11 + 0x48),0);
      }
      iVar5 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar11 + 0x3c),0,0);
      if (iVar5 == 0) {
        iVar5 = *(int *)(iVar11 + 0x3c);
      }
      else {
        iVar5 = UnityEngine.Component::get_gameObject(iVar11,0);
        *(int *)(iVar11 + 0x3c) = iVar5;
      }
      if (iVar5 == 0) goto LAB_00052c4c;
      uVar2 = *(undefined4 *)(iVar11 + 0x40);
      uVar1 = *(undefined4 *)(iVar11 + 0x48);
      *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
      UnityEngine.GameObject::SendMessage(iVar5,uVar2,uVar1,1);
      **(undefined4 **)(*(int *)puVar10 + 0x50) = 0;
      uVar4 = set_selected(iVar11,0);
    }
  }
  return uVar4;
}



// void UIInput__UpdateLabel (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4e5d8

uint UIInput::UpdateLabel(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined *puVar14;
  undefined *unaff_r5;
  undefined *unaff_r6;
  undefined *puVar15;
  undefined *unaff_r8;
  undefined *unaff_r10;
  undefined4 extraout_s1;
  undefined8 uVar16;
  undefined4 extraout_s3;
  undefined2 auStack_cc [2];
  undefined2 auStack_c8 [2];
  undefined *puStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined *puStack_b8;
  undefined *puStack_b4;
  undefined *puStack_b0;
  float ***pppfStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int *piStack_a0;
  undefined2 auStack_9c [2];
  undefined *puStack_98;
  undefined *puStack_94;
  int iStack_90;
  int iStack_8c;
  undefined *puStack_88;
  undefined *puStack_84;
  float **ppfStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [4];
  int iStack_70;
  undefined *puStack_6c;
  undefined *puStack_68;
  undefined4 uStack_64;
  undefined *puStack_60;
  undefined *puStack_5c;
  float *pfStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_44 [4];
  undefined *puStack_40;
  undefined *puStack_3c;
  float afStack_38 [3];
  float afStack_2c [3];
  
  uVar13 = 0x141c274;
  if (cRam0141c274 == '\0') {
    unaff_r5 = (undefined *)0x1;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar4;
    uVar4 = func_0x00e8f1d0(0xaa);
    cRam0141c274 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd68 = uVar4;
  }
  if (*(char *)(param_1 + 0x6c) != '\0') {
    Init(param_1);
  }
  puVar14 = unaff_r10;
  if (*(int *)(param_1 + 0x14) < 1) {
LAB_00052676:
    if (*(int *)(param_1 + 0x10) != 0) {
      uVar6 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x70),0,0);
      if (uVar6 != 1) {
        return uVar6;
      }
      if ((*(char *)(param_1 + 0x24) == '\0') ||
         (iVar5 = get_selected(param_1), puVar14 = PTR_DAT_0127c380, iVar5 != 1)) {
        iVar5 = get_selected(param_1);
        unaff_r8 = *(undefined **)(param_1 + 0x48);
        puVar14 = unaff_r10;
        if (iVar5 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          puVar7 = (undefined *)UnityEngine.Input::get_compositionString(0,0);
          puVar15 = *(undefined **)(param_1 + 0x18);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          unaff_r5 = puVar15;
          unaff_r6 = puVar7;
          goto LAB_000527e0;
        }
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (*(int *)(param_1 + 0x48) == 0) goto LAB_00052984;
        unaff_r8 = (undefined *)**(undefined4 **)(*(int *)puVar14 + 0x50);
        iVar5 = System.String::get_Length(*(int *)(param_1 + 0x48),0);
        puVar7 = PTR_DAT_0127cd68;
        if (0 < iVar5) {
          do {
            if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            unaff_r8 = (undefined *)System.String::Concat(0,unaff_r8,*(undefined4 *)puVar7,0);
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar7 = (undefined *)UnityEngine.Input::get_compositionString(0,0);
        puVar15 = *(undefined **)(param_1 + 0x18);
        if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r5 = unaff_r8;
        unaff_r6 = puVar15;
        unaff_r10 = puVar14;
LAB_000527e0:
        uStack_50 = 0;
        uVar13 = 0;
        unaff_r8 = (undefined *)System.String::Concat(0,unaff_r8,puVar7,puVar15);
        puVar14 = unaff_r10;
      }
      iVar5 = *(int *)(param_1 + 0x10);
      if (iVar5 != 0) {
        if (*(char *)(iVar5 + 0x7c) != '\0') {
          *(undefined1 *)(iVar5 + 0x7c) = 0;
          *(undefined1 *)(iVar5 + 0x38) = 1;
          *(undefined1 *)(iVar5 + 0xb1) = 1;
        }
        if (*(char *)(iVar5 + 0xa8) == '\0') {
          unaff_r6 = *(undefined **)(iVar5 + 0x70);
          uVar13 = *(undefined4 *)(iVar5 + 0x78);
          unaff_r5 = *(undefined **)(iVar5 + 0x80);
          iVar5 = UIWidget::get_cachedTransform(iVar5,0);
          if (iVar5 != 0) {
            if (unaff_r5 == (undefined *)0x1) {
              unaff_r5 = (undefined *)0x0;
              UnityEngine.Transform::get_localScale(afStack_38,iVar5,0);
              if (unaff_r6 != (undefined *)0x0) {
                uVar16 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
                uStack_50 = 0;
                unaff_r6 = (undefined *)
                           UIFont::GetEndOfLineThatFits
                                     (unaff_r6,unaff_r8,(float)uVar16 / afStack_38[0],0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar5 = System.String::op_Inequality(0,unaff_r6,unaff_r8,0);
                if (iVar5 != 1) {
                  RestoreLabel(param_1);
                  goto LAB_0005291e;
                }
                if ((*(int *)(param_1 + 0x10) != 0) &&
                   (iVar5 = UIWidget::get_cachedTransform(*(int *)(param_1 + 0x10),0), iVar5 != 0))
                {
                  UnityEngine.Transform::get_localPosition(auStack_44,iVar5,0);
                  iVar5 = *(int *)(param_1 + 0x10);
                  if (iVar5 != 0) {
                    uVar16 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 0x78)),0,0,0,
                                       0x20);
                    iVar10 = *(int *)(param_1 + 0x60);
                    uVar16 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 100)),
                                            uVar16,2);
                    unaff_r5 = (undefined *)uVar16;
                    if (iVar10 == 0) {
                      uVar4 = 2;
LAB_00052960:
                      UIWidget::set_pivot(iVar5,uVar4,0);
                    }
                    else {
                      if (iVar10 == 6) {
                        uVar4 = 8;
                        goto LAB_00052960;
                      }
                      if (iVar10 == 3) {
                        uVar4 = 5;
                        goto LAB_00052960;
                      }
                    }
                    unaff_r8 = puStack_3c;
                    puVar14 = puStack_40;
                    if (*(int *)(param_1 + 0x10) != 0) {
                      uVar13 = 0;
                      iVar5 = UIWidget::get_cachedTransform(*(int *)(param_1 + 0x10),0);
                      if (iVar5 != 0) {
                        uStack_50 = 0;
                        UnityEngine.Transform::set_localPosition
                                  (iVar5,unaff_r5,puStack_40,puStack_3c);
                        goto LAB_00052920;
                      }
                    }
                  }
                }
              }
            }
            else {
              unaff_r5 = (undefined *)0x0;
              UnityEngine.Transform::get_localScale(afStack_2c,iVar5,0);
              if (unaff_r6 != (undefined *)0x0) {
                uVar16 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
                uStack_50 = 0;
                uStack_4c = 0;
                unaff_r6 = (undefined *)
                           UIFont::WrapText(unaff_r6,unaff_r8,(float)uVar16 / afStack_2c[0],0);
                goto LAB_00052920;
              }
            }
          }
        }
        else {
LAB_0005291e:
          unaff_r6 = unaff_r8;
LAB_00052920:
          if (*(int *)(param_1 + 0x10) != 0) {
            UILabel::set_text(*(int *)(param_1 + 0x10),unaff_r6);
            iVar5 = *(int *)(param_1 + 0x10);
            uVar6 = get_selected(param_1);
            uVar13 = 0;
            if (iVar5 != 0) {
              if (*(byte *)(iVar5 + 0x85) != uVar6) {
                *(char *)(iVar5 + 0x85) = (char)uVar6;
                uVar6 = 1;
                *(undefined1 *)(iVar5 + 0x38) = 1;
                *(undefined1 *)(iVar5 + 0xb1) = 1;
              }
              return uVar6;
            }
          }
        }
      }
    }
  }
  else if (*(int *)(param_1 + 0x48) != 0) {
    iVar5 = System.String::get_Length(*(int *)(param_1 + 0x48),0);
    if (*(int *)(param_1 + 0x14) < iVar5) {
      if (*(int *)(param_1 + 0x48) == 0) goto LAB_00052984;
      uVar4 = System.String::Substring(*(int *)(param_1 + 0x48),0,*(int *)(param_1 + 0x14),0);
      *(undefined4 *)(param_1 + 0x48) = uVar4;
    }
    goto LAB_00052676;
  }
LAB_00052984:
  iVar5 = func_0x00e899f0();
  uStack_54 = 0x52989;
  puStack_68 = unaff_r8;
  uStack_64 = uVar13;
  puStack_60 = unaff_r5;
  puStack_5c = unaff_r6;
  pfStack_58 = afStack_2c + 9;
  uVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x10),0,0);
  if (uVar6 != 1) {
    return uVar6;
  }
  if (*(int *)(iVar5 + 0x10) != 0) {
    UIWidget::set_pivot(*(int *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x60),0);
    if ((*(int *)(iVar5 + 0x10) != 0) &&
       (iVar10 = UIWidget::get_cachedTransform(*(int *)(iVar5 + 0x10),0), iVar10 != 0)) {
      UnityEngine.Transform::get_localPosition(auStack_74,iVar10,0);
      if (*(int *)(iVar5 + 0x10) != 0) {
        unaff_r6 = *(undefined **)(iVar5 + 100);
        unaff_r8 = (undefined *)0x0;
        iVar10 = UIWidget::get_cachedTransform(*(int *)(iVar5 + 0x10),0);
        iVar5 = iStack_70;
        unaff_r5 = puStack_6c;
        if (iVar10 != 0) {
          uStack_78 = 0;
          uVar6 = UnityEngine.Transform::set_localPosition(iVar10,unaff_r6,iStack_70,puStack_6c);
          return uVar6;
        }
      }
    }
  }
  iVar10 = func_0x00e899f0();
  uStack_7c = 0x529f7;
  puVar7 = unaff_r5;
  puStack_98 = unaff_r8;
  puStack_94 = puVar14;
  iStack_90 = param_1;
  iStack_8c = iVar5;
  puStack_88 = unaff_r5;
  puStack_84 = unaff_r6;
  ppfStack_80 = &pfStack_58;
  if (cRam0141c268 == '\0') {
    puVar7 = (undefined *)0x1;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar13;
    uVar13 = func_0x00e8e7f8(0x51);
    cRam0141c268 = '\x01';
    *(undefined4 *)PTR_DAT_0127ccf0 = uVar13;
  }
  uVar6 = 0;
  if (*(int *)(iVar10 + 0x68) != 0) {
    iVar5 = UnityEngine.TouchScreenKeyboard::get_text(*(int *)(iVar10 + 0x68),0);
    puVar14 = *(undefined **)(iVar10 + 0x48);
    piStack_a0 = (int *)PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = System.String::op_Inequality(0,puVar14,iVar5,0);
    puVar15 = unaff_r8;
    if (iVar8 == 1) {
      iVar8 = *piStack_a0;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *piStack_a0;
      }
      *(undefined4 *)(iVar10 + 0x48) = **(undefined4 **)(iVar8 + 0x50);
      puVar15 = PTR_DAT_0127c640;
      if (iVar5 == 0) goto LAB_00052c4c;
      for (unaff_r6 = (undefined *)0x0; iVar8 = System.String::get_Length(iVar5,0),
          (int)unaff_r6 < iVar8; unaff_r6 = unaff_r6 + 1) {
        iVar8 = System.String::get_Chars(iVar5,unaff_r6,0);
        if (*(int *)(iVar10 + 0x1c) != 0) {
          iVar8 = UIInput.Validator::Invoke
                            (*(int *)(iVar10 + 0x1c),*(undefined4 *)(iVar10 + 0x48),iVar8,0);
        }
        if (iVar8 != 0) {
          puVar14 = *(undefined **)(iVar10 + 0x48);
          auStack_9c[0] = (undefined2)iVar8;
          puVar7 = (undefined *)func_0x00e91990(*(undefined4 *)puVar15,auStack_9c);
          if (((*(byte *)(*piStack_a0 + 0xad) & 1) != 0) && (*(int *)(*piStack_a0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar13 = System.String::Concat(0,puVar14,puVar7,0);
          *(undefined4 *)(iVar10 + 0x48) = uVar13;
        }
      }
      unaff_r8 = puVar15;
      if (0 < *(int *)(iVar10 + 0x14)) {
        if (*(int *)(iVar10 + 0x48) == 0) goto LAB_00052c4c;
        iVar8 = System.String::get_Length(*(int *)(iVar10 + 0x48),0);
        if (*(int *)(iVar10 + 0x14) < iVar8) {
          if (*(int *)(iVar10 + 0x48) == 0) goto LAB_00052c4c;
          uVar13 = System.String::Substring(*(int *)(iVar10 + 0x48),0,*(int *)(iVar10 + 0x14),0);
          *(undefined4 *)(iVar10 + 0x48) = uVar13;
        }
      }
      puVar14 = *(undefined **)(iVar10 + 0x48);
      if (((*(byte *)(*piStack_a0 + 0xad) & 1) != 0) && (*(int *)(*piStack_a0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = System.String::op_Inequality(0,puVar14,iVar5,0);
      if (iVar8 == 1) {
        if (*(int *)(iVar10 + 0x68) == 0) goto LAB_00052c4c;
        UnityEngine.TouchScreenKeyboard::set_text
                  (*(int *)(iVar10 + 0x68),*(undefined4 *)(iVar10 + 0x48),0);
      }
      UpdateLabel(iVar10);
    }
    unaff_r8 = puVar15;
    if (*(int *)(iVar10 + 0x68) == 0) {
LAB_00052c4c:
      uVar16 = func_0x00e899f0();
      iVar11 = (int)((ulonglong)uVar16 >> 0x20);
      iVar8 = (int)uVar16;
      uStack_a8 = 0x52c51;
      puStack_b8 = puVar14;
      puStack_b4 = puVar7;
      puStack_b0 = unaff_r6;
      pppfStack_ac = &ppfStack_80;
      if (cRam0141c26c == '\0') {
        uVar13 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar13;
        cRam0141c26c = '\x01';
      }
      if (*(char *)(iVar8 + 0x6c) != '\0') {
        Init(iVar8);
      }
      uVar6 = get_selected(iVar8);
      if ((uVar6 == 1) && (uVar6 = UnityEngine.Behaviour::get_enabled(iVar8,0), uVar6 == 1)) {
        uVar13 = UnityEngine.Component::get_gameObject(iVar8,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar6 = NGUITools::GetActive(0,uVar13,0);
        if (uVar6 == 1) {
          iVar9 = UnityEngine.Application::get_platform(0,0);
          if (iVar9 == 0xb) {
            return 0xb;
          }
          uVar6 = UnityEngine.Application::get_platform(0,0);
          if (uVar6 != 8) {
            puStack_c4 = unaff_r8;
            iStack_c0 = iVar10;
            iStack_bc = iVar5;
            if (cRam0141c270 == '\0') {
              uVar13 = func_0x00e8e7f8(0x38);
              *(undefined4 *)PTR_DAT_0127c7fc = uVar13;
              uVar13 = func_0x00e8e7f8(0x3b);
              *(undefined4 *)PTR_DAT_0127c758 = uVar13;
              uVar13 = func_0x00e8e7f8(0x51);
              *(undefined4 *)PTR_DAT_0127ccf0 = uVar13;
              uVar13 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar13;
              uVar13 = func_0x00e8e7f8(0x6e);
              *(undefined4 *)PTR_DAT_0127c640 = uVar13;
              uVar13 = func_0x00e8f1d0(0xa9);
              *(undefined4 *)PTR_DAT_0127cd64 = uVar13;
              uVar13 = func_0x00e8f1d0(0x84);
              cRam0141c270 = '\x01';
              *(undefined4 *)PTR_DAT_0127c910 = uVar13;
            }
            if (iVar11 == 0) {
LAB_0005310a:
              iVar5 = func_0x00e899f0();
              return (uint)(*(int *)(iVar5 + 0x80) != 1);
            }
            iVar5 = System.String::get_Length(iVar11,0);
            puVar3 = PTR_DAT_0127cd64;
            puVar2 = PTR_DAT_0127c910;
            puVar1 = PTR_DAT_0127c7fc;
            puVar15 = PTR_DAT_0127c758;
            puVar7 = PTR_DAT_0127c640;
            puVar14 = PTR_DAT_0127c380;
            if (0 < iVar5) {
              iVar10 = 0;
              do {
                uVar6 = System.String::get_Chars(iVar11,iVar10,0);
                if (uVar6 == 8) {
                  if (*(int *)(iVar8 + 0x48) == 0) goto LAB_0005310a;
                  iVar9 = System.String::get_Length(*(int *)(iVar8 + 0x48),0);
                  if (0 < iVar9) {
                    iVar9 = *(int *)(iVar8 + 0x48);
                    if (iVar9 == 0) goto LAB_0005310a;
                    iVar12 = System.String::get_Length(iVar9,0);
                    uVar13 = System.String::Substring(iVar9,0,iVar12 + -1,0);
                    *(undefined4 *)(iVar8 + 0x48) = uVar13;
                    UnityEngine.Component::SendMessage(iVar8,*(undefined4 *)puVar3,iVar8,1,0);
                  }
                }
                else if ((uVar6 == 10) || (uVar6 == 0xd)) {
                  iVar9 = *(int *)puVar1;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar9 = *(int *)puVar1;
                  }
                  iVar12 = *(int *)(*(int *)(iVar9 + 0x50) + 0x3c);
                  if (iVar12 == 0) goto LAB_0005310a;
                  if (*(int *)(iVar12 + 0x48) == 0xd) {
LAB_00052e98:
                    if (*(int *)(iVar8 + 0x10) == 0) goto LAB_0005310a;
                    if (*(int *)(*(int *)(iVar8 + 0x10) + 0x80) == 1) {
LAB_00053098:
                      puVar14 = PTR_DAT_0127ccf0;
                      **(int **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = iVar8;
                      if (*(int *)(iVar8 + 0x44) != 0) {
                        UIInput.OnSubmit::Invoke
                                  (*(int *)(iVar8 + 0x44),*(undefined4 *)(iVar8 + 0x48),0);
                      }
                      iVar5 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar8 + 0x3c),0,0);
                      if (iVar5 == 0) {
                        iVar5 = *(int *)(iVar8 + 0x3c);
                      }
                      else {
                        iVar5 = UnityEngine.Component::get_gameObject(iVar8,0);
                        *(int *)(iVar8 + 0x3c) = iVar5;
                      }
                      if (iVar5 != 0) {
                        UnityEngine.GameObject::SendMessage
                                  (iVar5,*(undefined4 *)(iVar8 + 0x40),*(undefined4 *)(iVar8 + 0x48)
                                   ,1,0);
                        **(undefined4 **)(*(int *)puVar14 + 0x50) = 0;
                        uVar6 = set_selected(iVar8,0);
                        return uVar6;
                      }
                      goto LAB_0005310a;
                    }
                    iVar9 = *(int *)puVar15;
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar9 = UnityEngine.Input::GetKey(0,0x132,0);
                    if (iVar9 == 0) {
                      iVar9 = *(int *)puVar15;
                      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar9 = UnityEngine.Input::GetKey(0,0x131,0);
                      if (iVar9 == 0) goto LAB_00053098;
                    }
                  }
                  else {
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar12 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x3c);
                    }
                    if (iVar12 == 0) goto LAB_0005310a;
                    if (*(int *)(iVar12 + 0x4c) == 0xd) goto LAB_00052e98;
                  }
                  if (*(int *)(iVar8 + 0x1c) != 0) {
                    uVar6 = UIInput.Validator::Invoke
                                      (*(int *)(iVar8 + 0x1c),*(undefined4 *)(iVar8 + 0x48),uVar6,0)
                    ;
                  }
                  if (uVar6 != 0) {
                    if (uVar6 == 10 || uVar6 == 0xd) {
                      if (*(int *)(iVar8 + 0x10) == 0) goto LAB_0005310a;
                      if (*(int *)(*(int *)(iVar8 + 0x10) + 0x80) != 1) {
                        uVar13 = *(undefined4 *)(iVar8 + 0x48);
                        if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        uVar13 = System.String::Concat(0,uVar13,*(undefined4 *)puVar2,0);
                        *(undefined4 *)(iVar8 + 0x48) = uVar13;
                      }
                    }
                    else {
                      uVar4 = *(undefined4 *)(iVar8 + 0x48);
                      auStack_c8[0] = (undefined2)uVar6;
                      uVar13 = func_0x00e91990(*(undefined4 *)puVar7,auStack_c8);
                      if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      uVar13 = System.String::Concat(0,uVar4,uVar13,0);
                      *(undefined4 *)(iVar8 + 0x48) = uVar13;
                    }
                    UnityEngine.Component::SendMessage(iVar8,*(undefined4 *)puVar3,iVar8,1,0);
                  }
                }
                else if (0x1f < uVar6) {
                  if (*(int *)(iVar8 + 0x1c) != 0) {
                    uVar6 = UIInput.Validator::Invoke
                                      (*(int *)(iVar8 + 0x1c),*(undefined4 *)(iVar8 + 0x48),uVar6,0)
                    ;
                  }
                  if (uVar6 != 0) {
                    uVar4 = *(undefined4 *)(iVar8 + 0x48);
                    auStack_cc[0] = (undefined2)uVar6;
                    uVar13 = func_0x00e91990(*(undefined4 *)puVar7,auStack_cc);
                    if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar13 = System.String::Concat(0,uVar4,uVar13,0);
                    *(undefined4 *)(iVar8 + 0x48) = uVar13;
                    UnityEngine.Component::SendMessage(iVar8,*(undefined4 *)puVar3,iVar8,1,0);
                  }
                }
                iVar10 = iVar10 + 1;
              } while (iVar10 < iVar5);
            }
            uVar6 = UpdateLabel(iVar8);
            return uVar6;
          }
        }
      }
      return uVar6;
    }
    puVar7 = (undefined *)0x0;
    uVar6 = UnityEngine.TouchScreenKeyboard::get_done(*(int *)(iVar10 + 0x68),0);
    if (uVar6 == 1) {
      *(undefined4 *)(iVar10 + 0x68) = 0;
      puVar14 = PTR_DAT_0127ccf0;
      **(int **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = iVar10;
      if (*(int *)(iVar10 + 0x44) != 0) {
        UIInput.OnSubmit::Invoke(*(int *)(iVar10 + 0x44),*(undefined4 *)(iVar10 + 0x48),0);
      }
      iVar8 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar10 + 0x3c),0,0);
      if (iVar8 == 0) {
        iVar8 = *(int *)(iVar10 + 0x3c);
      }
      else {
        iVar8 = UnityEngine.Component::get_gameObject(iVar10,0);
        *(int *)(iVar10 + 0x3c) = iVar8;
      }
      if (iVar8 == 0) goto LAB_00052c4c;
      uStack_a4 = 0;
      UnityEngine.GameObject::SendMessage
                (iVar8,*(undefined4 *)(iVar10 + 0x40),*(undefined4 *)(iVar10 + 0x48),1);
      **(undefined4 **)(*(int *)puVar14 + 0x50) = 0;
      uVar6 = set_selected(iVar10,0);
    }
  }
  return uVar6;
}



// void UIInput__RestoreLabel (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4e988

uint UIInput::RestoreLabel(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined *puVar13;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined *unaff_r8;
  undefined *puVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined2 auStack_7c [2];
  undefined2 auStack_78 [2];
  undefined *puStack_74;
  int iStack_70;
  int iStack_6c;
  undefined *puStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined1 **ppuStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  undefined2 auStack_4c [2];
  undefined *puStack_48;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (uVar5 != 1) {
    return uVar5;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    UIWidget::set_pivot(*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x60),0);
    if ((*(int *)(param_1 + 0x10) != 0) &&
       (iVar6 = UIWidget::get_cachedTransform(*(int *)(param_1 + 0x10),0), iVar6 != 0)) {
      UnityEngine.Transform::get_localPosition(auStack_24,iVar6,0);
      if (*(int *)(param_1 + 0x10) != 0) {
        unaff_r6 = *(int *)(param_1 + 100);
        unaff_r8 = (undefined *)0x0;
        iVar6 = UIWidget::get_cachedTransform(*(int *)(param_1 + 0x10),0);
        unaff_r5 = uStack_1c;
        if (iVar6 != 0) {
          uStack_28 = 0;
          uVar5 = UnityEngine.Transform::set_localPosition(iVar6,unaff_r6,uStack_20,uStack_1c);
          return uVar5;
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_2c = 0x529f7;
  puStack_48 = unaff_r8;
  puStack_30 = auStack_24 + 0x1c;
  if (cRam0141c268 == '\0') {
    unaff_r5 = 1;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar7;
    uVar7 = func_0x00e8e7f8(0x51);
    cRam0141c268 = '\x01';
    *(undefined4 *)PTR_DAT_0127ccf0 = uVar7;
  }
  uVar5 = 0;
  if (*(int *)(iVar6 + 0x68) != 0) {
    iVar8 = UnityEngine.TouchScreenKeyboard::get_text(*(int *)(iVar6 + 0x68),0);
    puVar13 = *(undefined **)(iVar6 + 0x48);
    piStack_50 = (int *)PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = System.String::op_Inequality(0,puVar13,iVar8,0);
    puVar14 = unaff_r8;
    if (iVar9 == 1) {
      iVar9 = *piStack_50;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *piStack_50;
      }
      *(undefined4 *)(iVar6 + 0x48) = **(undefined4 **)(iVar9 + 0x50);
      puVar14 = PTR_DAT_0127c640;
      if (iVar8 == 0) goto LAB_00052c4c;
      for (unaff_r6 = 0; iVar9 = System.String::get_Length(iVar8,0), unaff_r6 < iVar9;
          unaff_r6 = unaff_r6 + 1) {
        iVar9 = System.String::get_Chars(iVar8,unaff_r6,0);
        if (*(int *)(iVar6 + 0x1c) != 0) {
          iVar9 = UIInput.Validator::Invoke
                            (*(int *)(iVar6 + 0x1c),*(undefined4 *)(iVar6 + 0x48),iVar9,0);
        }
        if (iVar9 != 0) {
          puVar13 = *(undefined **)(iVar6 + 0x48);
          auStack_4c[0] = (undefined2)iVar9;
          unaff_r5 = func_0x00e91990(*(undefined4 *)puVar14,auStack_4c);
          if (((*(byte *)(*piStack_50 + 0xad) & 1) != 0) && (*(int *)(*piStack_50 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar7 = System.String::Concat(0,puVar13,unaff_r5,0);
          *(undefined4 *)(iVar6 + 0x48) = uVar7;
        }
      }
      unaff_r8 = puVar14;
      if (0 < *(int *)(iVar6 + 0x14)) {
        if (*(int *)(iVar6 + 0x48) == 0) goto LAB_00052c4c;
        iVar9 = System.String::get_Length(*(int *)(iVar6 + 0x48),0);
        if (*(int *)(iVar6 + 0x14) < iVar9) {
          if (*(int *)(iVar6 + 0x48) == 0) goto LAB_00052c4c;
          uVar7 = System.String::Substring(*(int *)(iVar6 + 0x48),0,*(int *)(iVar6 + 0x14),0);
          *(undefined4 *)(iVar6 + 0x48) = uVar7;
        }
      }
      puVar13 = *(undefined **)(iVar6 + 0x48);
      if (((*(byte *)(*piStack_50 + 0xad) & 1) != 0) && (*(int *)(*piStack_50 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = System.String::op_Inequality(0,puVar13,iVar8,0);
      if (iVar9 == 1) {
        if (*(int *)(iVar6 + 0x68) == 0) goto LAB_00052c4c;
        UnityEngine.TouchScreenKeyboard::set_text
                  (*(int *)(iVar6 + 0x68),*(undefined4 *)(iVar6 + 0x48),0);
      }
      UpdateLabel(iVar6);
    }
    unaff_r8 = puVar14;
    if (*(int *)(iVar6 + 0x68) == 0) {
LAB_00052c4c:
      uVar16 = func_0x00e899f0();
      iVar11 = (int)((ulonglong)uVar16 >> 0x20);
      iVar9 = (int)uVar16;
      uStack_58 = 0x52c51;
      puStack_68 = puVar13;
      uStack_64 = unaff_r5;
      iStack_60 = unaff_r6;
      ppuStack_5c = &puStack_30;
      if (cRam0141c26c == '\0') {
        uVar7 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
        cRam0141c26c = '\x01';
      }
      if (*(char *)(iVar9 + 0x6c) != '\0') {
        Init(iVar9);
      }
      uVar5 = get_selected(iVar9);
      if ((uVar5 == 1) && (uVar5 = UnityEngine.Behaviour::get_enabled(iVar9,0), uVar5 == 1)) {
        uVar7 = UnityEngine.Component::get_gameObject(iVar9,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar5 = NGUITools::GetActive(0,uVar7,0);
        if (uVar5 == 1) {
          iVar10 = UnityEngine.Application::get_platform(0,0);
          if (iVar10 == 0xb) {
            return 0xb;
          }
          uVar5 = UnityEngine.Application::get_platform(0,0);
          if (uVar5 != 8) {
            puStack_74 = unaff_r8;
            iStack_70 = iVar6;
            iStack_6c = iVar8;
            if (cRam0141c270 == '\0') {
              uVar7 = func_0x00e8e7f8(0x38);
              *(undefined4 *)PTR_DAT_0127c7fc = uVar7;
              uVar7 = func_0x00e8e7f8(0x3b);
              *(undefined4 *)PTR_DAT_0127c758 = uVar7;
              uVar7 = func_0x00e8e7f8(0x51);
              *(undefined4 *)PTR_DAT_0127ccf0 = uVar7;
              uVar7 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar7;
              uVar7 = func_0x00e8e7f8(0x6e);
              *(undefined4 *)PTR_DAT_0127c640 = uVar7;
              uVar7 = func_0x00e8f1d0(0xa9);
              *(undefined4 *)PTR_DAT_0127cd64 = uVar7;
              uVar7 = func_0x00e8f1d0(0x84);
              cRam0141c270 = '\x01';
              *(undefined4 *)PTR_DAT_0127c910 = uVar7;
            }
            if (iVar11 == 0) {
LAB_0005310a:
              iVar6 = func_0x00e899f0();
              return (uint)(*(int *)(iVar6 + 0x80) != 1);
            }
            iVar6 = System.String::get_Length(iVar11,0);
            puVar4 = PTR_DAT_0127cd64;
            puVar3 = PTR_DAT_0127c910;
            puVar2 = PTR_DAT_0127c7fc;
            puVar1 = PTR_DAT_0127c758;
            puVar14 = PTR_DAT_0127c640;
            puVar13 = PTR_DAT_0127c380;
            if (0 < iVar6) {
              iVar8 = 0;
              do {
                uVar5 = System.String::get_Chars(iVar11,iVar8,0);
                if (uVar5 == 8) {
                  if (*(int *)(iVar9 + 0x48) == 0) goto LAB_0005310a;
                  iVar10 = System.String::get_Length(*(int *)(iVar9 + 0x48),0);
                  if (0 < iVar10) {
                    iVar10 = *(int *)(iVar9 + 0x48);
                    if (iVar10 == 0) goto LAB_0005310a;
                    iVar12 = System.String::get_Length(iVar10,0);
                    uVar7 = System.String::Substring(iVar10,0,iVar12 + -1,0);
                    *(undefined4 *)(iVar9 + 0x48) = uVar7;
                    UnityEngine.Component::SendMessage(iVar9,*(undefined4 *)puVar4,iVar9,1,0);
                  }
                }
                else if ((uVar5 == 10) || (uVar5 == 0xd)) {
                  iVar10 = *(int *)puVar2;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar10 = *(int *)puVar2;
                  }
                  iVar12 = *(int *)(*(int *)(iVar10 + 0x50) + 0x3c);
                  if (iVar12 == 0) goto LAB_0005310a;
                  if (*(int *)(iVar12 + 0x48) == 0xd) {
LAB_00052e98:
                    if (*(int *)(iVar9 + 0x10) == 0) goto LAB_0005310a;
                    if (*(int *)(*(int *)(iVar9 + 0x10) + 0x80) == 1) {
LAB_00053098:
                      puVar13 = PTR_DAT_0127ccf0;
                      **(int **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = iVar9;
                      if (*(int *)(iVar9 + 0x44) != 0) {
                        UIInput.OnSubmit::Invoke
                                  (*(int *)(iVar9 + 0x44),*(undefined4 *)(iVar9 + 0x48),0);
                      }
                      iVar6 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar9 + 0x3c),0,0);
                      if (iVar6 == 0) {
                        iVar6 = *(int *)(iVar9 + 0x3c);
                      }
                      else {
                        iVar6 = UnityEngine.Component::get_gameObject(iVar9,0);
                        *(int *)(iVar9 + 0x3c) = iVar6;
                      }
                      if (iVar6 != 0) {
                        UnityEngine.GameObject::SendMessage
                                  (iVar6,*(undefined4 *)(iVar9 + 0x40),*(undefined4 *)(iVar9 + 0x48)
                                   ,1,0);
                        **(undefined4 **)(*(int *)puVar13 + 0x50) = 0;
                        uVar5 = set_selected(iVar9,0);
                        return uVar5;
                      }
                      goto LAB_0005310a;
                    }
                    iVar10 = *(int *)puVar1;
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar10 = UnityEngine.Input::GetKey(0,0x132,0);
                    if (iVar10 == 0) {
                      iVar10 = *(int *)puVar1;
                      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar10 = UnityEngine.Input::GetKey(0,0x131,0);
                      if (iVar10 == 0) goto LAB_00053098;
                    }
                  }
                  else {
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar12 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
                    }
                    if (iVar12 == 0) goto LAB_0005310a;
                    if (*(int *)(iVar12 + 0x4c) == 0xd) goto LAB_00052e98;
                  }
                  if (*(int *)(iVar9 + 0x1c) != 0) {
                    uVar5 = UIInput.Validator::Invoke
                                      (*(int *)(iVar9 + 0x1c),*(undefined4 *)(iVar9 + 0x48),uVar5,0)
                    ;
                  }
                  if (uVar5 != 0) {
                    if (uVar5 == 10 || uVar5 == 0xd) {
                      if (*(int *)(iVar9 + 0x10) == 0) goto LAB_0005310a;
                      if (*(int *)(*(int *)(iVar9 + 0x10) + 0x80) != 1) {
                        uVar7 = *(undefined4 *)(iVar9 + 0x48);
                        if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        uVar7 = System.String::Concat(0,uVar7,*(undefined4 *)puVar3,0);
                        *(undefined4 *)(iVar9 + 0x48) = uVar7;
                      }
                    }
                    else {
                      uVar15 = *(undefined4 *)(iVar9 + 0x48);
                      auStack_78[0] = (undefined2)uVar5;
                      uVar7 = func_0x00e91990(*(undefined4 *)puVar14,auStack_78);
                      if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      uVar7 = System.String::Concat(0,uVar15,uVar7,0);
                      *(undefined4 *)(iVar9 + 0x48) = uVar7;
                    }
                    UnityEngine.Component::SendMessage(iVar9,*(undefined4 *)puVar4,iVar9,1,0);
                  }
                }
                else if (0x1f < uVar5) {
                  if (*(int *)(iVar9 + 0x1c) != 0) {
                    uVar5 = UIInput.Validator::Invoke
                                      (*(int *)(iVar9 + 0x1c),*(undefined4 *)(iVar9 + 0x48),uVar5,0)
                    ;
                  }
                  if (uVar5 != 0) {
                    uVar15 = *(undefined4 *)(iVar9 + 0x48);
                    auStack_7c[0] = (undefined2)uVar5;
                    uVar7 = func_0x00e91990(*(undefined4 *)puVar14,auStack_7c);
                    if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar7 = System.String::Concat(0,uVar15,uVar7,0);
                    *(undefined4 *)(iVar9 + 0x48) = uVar7;
                    UnityEngine.Component::SendMessage(iVar9,*(undefined4 *)puVar4,iVar9,1,0);
                  }
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 < iVar6);
            }
            uVar5 = UpdateLabel(iVar9);
            return uVar5;
          }
        }
      }
      return uVar5;
    }
    unaff_r5 = 0;
    uVar5 = UnityEngine.TouchScreenKeyboard::get_done(*(int *)(iVar6 + 0x68),0);
    if (uVar5 == 1) {
      *(undefined4 *)(iVar6 + 0x68) = 0;
      puVar13 = PTR_DAT_0127ccf0;
      **(int **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = iVar6;
      if (*(int *)(iVar6 + 0x44) != 0) {
        UIInput.OnSubmit::Invoke(*(int *)(iVar6 + 0x44),*(undefined4 *)(iVar6 + 0x48),0);
      }
      iVar9 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar6 + 0x3c),0,0);
      if (iVar9 == 0) {
        iVar9 = *(int *)(iVar6 + 0x3c);
      }
      else {
        iVar9 = UnityEngine.Component::get_gameObject(iVar6,0);
        *(int *)(iVar6 + 0x3c) = iVar9;
      }
      if (iVar9 == 0) goto LAB_00052c4c;
      uStack_54 = 0;
      UnityEngine.GameObject::SendMessage
                (iVar9,*(undefined4 *)(iVar6 + 0x40),*(undefined4 *)(iVar6 + 0x48),1);
      **(undefined4 **)(*(int *)puVar13 + 0x50) = 0;
      uVar5 = set_selected(iVar6,0);
    }
  }
  return uVar5;
}



// void UIInput__Update (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4e9f8

uint UIInput::Update(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined *puVar13;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined *unaff_r8;
  undefined *puVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined2 auStack_54 [2];
  undefined2 auStack_50 [2];
  undefined *puStack_4c;
  int iStack_48;
  int iStack_44;
  undefined *puStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined2 *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  undefined2 auStack_24 [2];
  
  if (cRam0141c268 == '\0') {
    unaff_r5 = 1;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar5;
    uVar5 = func_0x00e8e7f8(0x51);
    cRam0141c268 = '\x01';
    *(undefined4 *)PTR_DAT_0127ccf0 = uVar5;
  }
  uVar8 = 0;
  if (*(int *)(param_1 + 0x68) != 0) {
    iVar6 = UnityEngine.TouchScreenKeyboard::get_text(*(int *)(param_1 + 0x68),0);
    puVar13 = *(undefined **)(param_1 + 0x48);
    piStack_28 = (int *)PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = System.String::op_Inequality(0,puVar13,iVar6,0);
    puVar14 = unaff_r8;
    if (iVar7 == 1) {
      iVar7 = *piStack_28;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *piStack_28;
      }
      *(undefined4 *)(param_1 + 0x48) = **(undefined4 **)(iVar7 + 0x50);
      puVar14 = PTR_DAT_0127c640;
      if (iVar6 == 0) goto LAB_00052c4c;
      for (unaff_r6 = 0; iVar7 = System.String::get_Length(iVar6,0), unaff_r6 < iVar7;
          unaff_r6 = unaff_r6 + 1) {
        iVar7 = System.String::get_Chars(iVar6,unaff_r6,0);
        if (*(int *)(param_1 + 0x1c) != 0) {
          iVar7 = UIInput.Validator::Invoke
                            (*(int *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x48),iVar7,0);
        }
        if (iVar7 != 0) {
          puVar13 = *(undefined **)(param_1 + 0x48);
          auStack_24[0] = (undefined2)iVar7;
          unaff_r5 = func_0x00e91990(*(undefined4 *)puVar14,auStack_24);
          if (((*(byte *)(*piStack_28 + 0xad) & 1) != 0) && (*(int *)(*piStack_28 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.String::Concat(0,puVar13,unaff_r5,0);
          *(undefined4 *)(param_1 + 0x48) = uVar5;
        }
      }
      unaff_r8 = puVar14;
      if (0 < *(int *)(param_1 + 0x14)) {
        if (*(int *)(param_1 + 0x48) == 0) goto LAB_00052c4c;
        iVar7 = System.String::get_Length(*(int *)(param_1 + 0x48),0);
        if (*(int *)(param_1 + 0x14) < iVar7) {
          if (*(int *)(param_1 + 0x48) == 0) goto LAB_00052c4c;
          uVar5 = System.String::Substring(*(int *)(param_1 + 0x48),0,*(int *)(param_1 + 0x14),0);
          *(undefined4 *)(param_1 + 0x48) = uVar5;
        }
      }
      puVar13 = *(undefined **)(param_1 + 0x48);
      if (((*(byte *)(*piStack_28 + 0xad) & 1) != 0) && (*(int *)(*piStack_28 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = System.String::op_Inequality(0,puVar13,iVar6,0);
      if (iVar7 == 1) {
        if (*(int *)(param_1 + 0x68) == 0) goto LAB_00052c4c;
        UnityEngine.TouchScreenKeyboard::set_text
                  (*(int *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x48),0);
      }
      UpdateLabel(param_1);
    }
    unaff_r8 = puVar14;
    if (*(int *)(param_1 + 0x68) == 0) {
LAB_00052c4c:
      uVar16 = func_0x00e899f0();
      iVar11 = (int)((ulonglong)uVar16 >> 0x20);
      iVar7 = (int)uVar16;
      uStack_30 = 0x52c51;
      puStack_40 = puVar13;
      uStack_3c = unaff_r5;
      iStack_38 = unaff_r6;
      puStack_34 = auStack_24 + 0xe;
      if (cRam0141c26c == '\0') {
        uVar5 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
        cRam0141c26c = '\x01';
      }
      if (*(char *)(iVar7 + 0x6c) != '\0') {
        Init(iVar7);
      }
      uVar8 = get_selected(iVar7);
      if ((uVar8 == 1) && (uVar8 = UnityEngine.Behaviour::get_enabled(iVar7,0), uVar8 == 1)) {
        uVar5 = UnityEngine.Component::get_gameObject(iVar7,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar8 = NGUITools::GetActive(0,uVar5,0);
        if (uVar8 == 1) {
          iVar9 = UnityEngine.Application::get_platform(0,0);
          if (iVar9 == 0xb) {
            return 0xb;
          }
          uVar8 = UnityEngine.Application::get_platform(0,0);
          if (uVar8 != 8) {
            puStack_4c = unaff_r8;
            iStack_48 = param_1;
            iStack_44 = iVar6;
            if (cRam0141c270 == '\0') {
              uVar5 = func_0x00e8e7f8(0x38);
              *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
              uVar5 = func_0x00e8e7f8(0x3b);
              *(undefined4 *)PTR_DAT_0127c758 = uVar5;
              uVar5 = func_0x00e8e7f8(0x51);
              *(undefined4 *)PTR_DAT_0127ccf0 = uVar5;
              uVar5 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar5;
              uVar5 = func_0x00e8e7f8(0x6e);
              *(undefined4 *)PTR_DAT_0127c640 = uVar5;
              uVar5 = func_0x00e8f1d0(0xa9);
              *(undefined4 *)PTR_DAT_0127cd64 = uVar5;
              uVar5 = func_0x00e8f1d0(0x84);
              cRam0141c270 = '\x01';
              *(undefined4 *)PTR_DAT_0127c910 = uVar5;
            }
            if (iVar11 == 0) {
LAB_0005310a:
              iVar6 = func_0x00e899f0();
              return (uint)(*(int *)(iVar6 + 0x80) != 1);
            }
            iVar6 = System.String::get_Length(iVar11,0);
            puVar4 = PTR_DAT_0127cd64;
            puVar3 = PTR_DAT_0127c910;
            puVar2 = PTR_DAT_0127c7fc;
            puVar1 = PTR_DAT_0127c758;
            puVar14 = PTR_DAT_0127c640;
            puVar13 = PTR_DAT_0127c380;
            if (0 < iVar6) {
              iVar9 = 0;
              do {
                uVar8 = System.String::get_Chars(iVar11,iVar9,0);
                if (uVar8 == 8) {
                  if (*(int *)(iVar7 + 0x48) == 0) goto LAB_0005310a;
                  iVar10 = System.String::get_Length(*(int *)(iVar7 + 0x48),0);
                  if (0 < iVar10) {
                    iVar10 = *(int *)(iVar7 + 0x48);
                    if (iVar10 == 0) goto LAB_0005310a;
                    iVar12 = System.String::get_Length(iVar10,0);
                    uVar5 = System.String::Substring(iVar10,0,iVar12 + -1,0);
                    *(undefined4 *)(iVar7 + 0x48) = uVar5;
                    UnityEngine.Component::SendMessage(iVar7,*(undefined4 *)puVar4,iVar7,1,0);
                  }
                }
                else if ((uVar8 == 10) || (uVar8 == 0xd)) {
                  iVar10 = *(int *)puVar2;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar10 = *(int *)puVar2;
                  }
                  iVar12 = *(int *)(*(int *)(iVar10 + 0x50) + 0x3c);
                  if (iVar12 == 0) goto LAB_0005310a;
                  if (*(int *)(iVar12 + 0x48) == 0xd) {
LAB_00052e98:
                    if (*(int *)(iVar7 + 0x10) == 0) goto LAB_0005310a;
                    if (*(int *)(*(int *)(iVar7 + 0x10) + 0x80) == 1) {
LAB_00053098:
                      puVar13 = PTR_DAT_0127ccf0;
                      **(int **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = iVar7;
                      if (*(int *)(iVar7 + 0x44) != 0) {
                        UIInput.OnSubmit::Invoke
                                  (*(int *)(iVar7 + 0x44),*(undefined4 *)(iVar7 + 0x48),0);
                      }
                      iVar6 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar7 + 0x3c),0,0);
                      if (iVar6 == 0) {
                        iVar6 = *(int *)(iVar7 + 0x3c);
                      }
                      else {
                        iVar6 = UnityEngine.Component::get_gameObject(iVar7,0);
                        *(int *)(iVar7 + 0x3c) = iVar6;
                      }
                      if (iVar6 != 0) {
                        UnityEngine.GameObject::SendMessage
                                  (iVar6,*(undefined4 *)(iVar7 + 0x40),*(undefined4 *)(iVar7 + 0x48)
                                   ,1,0);
                        **(undefined4 **)(*(int *)puVar13 + 0x50) = 0;
                        uVar8 = set_selected(iVar7,0);
                        return uVar8;
                      }
                      goto LAB_0005310a;
                    }
                    iVar10 = *(int *)puVar1;
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar10 = UnityEngine.Input::GetKey(0,0x132,0);
                    if (iVar10 == 0) {
                      iVar10 = *(int *)puVar1;
                      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar10 = UnityEngine.Input::GetKey(0,0x131,0);
                      if (iVar10 == 0) goto LAB_00053098;
                    }
                  }
                  else {
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar12 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
                    }
                    if (iVar12 == 0) goto LAB_0005310a;
                    if (*(int *)(iVar12 + 0x4c) == 0xd) goto LAB_00052e98;
                  }
                  if (*(int *)(iVar7 + 0x1c) != 0) {
                    uVar8 = UIInput.Validator::Invoke
                                      (*(int *)(iVar7 + 0x1c),*(undefined4 *)(iVar7 + 0x48),uVar8,0)
                    ;
                  }
                  if (uVar8 != 0) {
                    if (uVar8 == 10 || uVar8 == 0xd) {
                      if (*(int *)(iVar7 + 0x10) == 0) goto LAB_0005310a;
                      if (*(int *)(*(int *)(iVar7 + 0x10) + 0x80) != 1) {
                        uVar5 = *(undefined4 *)(iVar7 + 0x48);
                        if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        uVar5 = System.String::Concat(0,uVar5,*(undefined4 *)puVar3,0);
                        *(undefined4 *)(iVar7 + 0x48) = uVar5;
                      }
                    }
                    else {
                      uVar15 = *(undefined4 *)(iVar7 + 0x48);
                      auStack_50[0] = (undefined2)uVar8;
                      uVar5 = func_0x00e91990(*(undefined4 *)puVar14,auStack_50);
                      if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      uVar5 = System.String::Concat(0,uVar15,uVar5,0);
                      *(undefined4 *)(iVar7 + 0x48) = uVar5;
                    }
                    UnityEngine.Component::SendMessage(iVar7,*(undefined4 *)puVar4,iVar7,1,0);
                  }
                }
                else if (0x1f < uVar8) {
                  if (*(int *)(iVar7 + 0x1c) != 0) {
                    uVar8 = UIInput.Validator::Invoke
                                      (*(int *)(iVar7 + 0x1c),*(undefined4 *)(iVar7 + 0x48),uVar8,0)
                    ;
                  }
                  if (uVar8 != 0) {
                    uVar15 = *(undefined4 *)(iVar7 + 0x48);
                    auStack_54[0] = (undefined2)uVar8;
                    uVar5 = func_0x00e91990(*(undefined4 *)puVar14,auStack_54);
                    if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar5 = System.String::Concat(0,uVar15,uVar5,0);
                    *(undefined4 *)(iVar7 + 0x48) = uVar5;
                    UnityEngine.Component::SendMessage(iVar7,*(undefined4 *)puVar4,iVar7,1,0);
                  }
                }
                iVar9 = iVar9 + 1;
              } while (iVar9 < iVar6);
            }
            uVar8 = UpdateLabel(iVar7);
            return uVar8;
          }
        }
      }
      return uVar8;
    }
    unaff_r5 = 0;
    uVar8 = UnityEngine.TouchScreenKeyboard::get_done(*(int *)(param_1 + 0x68),0);
    if (uVar8 == 1) {
      *(undefined4 *)(param_1 + 0x68) = 0;
      puVar13 = PTR_DAT_0127ccf0;
      **(int **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = param_1;
      if (*(int *)(param_1 + 0x44) != 0) {
        UIInput.OnSubmit::Invoke(*(int *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),0);
      }
      iVar7 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x3c),0,0);
      if (iVar7 == 0) {
        iVar7 = *(int *)(param_1 + 0x3c);
      }
      else {
        iVar7 = UnityEngine.Component::get_gameObject(param_1,0);
        *(int *)(param_1 + 0x3c) = iVar7;
      }
      if (iVar7 == 0) goto LAB_00052c4c;
      uStack_2c = 0;
      UnityEngine.GameObject::SendMessage
                (iVar7,*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x48),1);
      **(undefined4 **)(*(int *)puVar13 + 0x50) = 0;
      uVar8 = set_selected(param_1,0);
    }
  }
  return uVar8;
}



// void UIInput__OnInput (UIInput_o* __this, System_String_o* input, const MethodInfo* method);
// RVA 0x4ec50

uint UIInput::OnInput(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined2 auStack_28 [2];
  undefined2 auStack_24 [2];
  
  if (cRam0141c26c == '\0') {
    uVar7 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
    cRam0141c26c = '\x01';
  }
  if (*(char *)(param_1 + 0x6c) != '\0') {
    Init(param_1);
  }
  uVar8 = get_selected(param_1);
  if ((uVar8 == 1) && (uVar8 = UnityEngine.Behaviour::get_enabled(param_1,0), uVar8 == 1)) {
    uVar7 = UnityEngine.Component::get_gameObject(param_1,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar8 = NGUITools::GetActive(0,uVar7,0);
    if (uVar8 == 1) {
      iVar9 = UnityEngine.Application::get_platform(0,0);
      if (iVar9 == 0xb) {
        return 0xb;
      }
      uVar8 = UnityEngine.Application::get_platform(0,0);
      if (uVar8 != 8) {
        if (cRam0141c270 == '\0') {
          uVar7 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar7;
          uVar7 = func_0x00e8e7f8(0x3b);
          *(undefined4 *)PTR_DAT_0127c758 = uVar7;
          uVar7 = func_0x00e8e7f8(0x51);
          *(undefined4 *)PTR_DAT_0127ccf0 = uVar7;
          uVar7 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar7;
          uVar7 = func_0x00e8e7f8(0x6e);
          *(undefined4 *)PTR_DAT_0127c640 = uVar7;
          uVar7 = func_0x00e8f1d0(0xa9);
          *(undefined4 *)PTR_DAT_0127cd64 = uVar7;
          uVar7 = func_0x00e8f1d0(0x84);
          cRam0141c270 = '\x01';
          *(undefined4 *)PTR_DAT_0127c910 = uVar7;
        }
        if (param_2 == 0) {
LAB_0005310a:
          iVar9 = func_0x00e899f0();
          return (uint)(*(int *)(iVar9 + 0x80) != 1);
        }
        iVar9 = System.String::get_Length(param_2,0);
        puVar6 = PTR_DAT_0127cd64;
        puVar5 = PTR_DAT_0127c910;
        puVar4 = PTR_DAT_0127c7fc;
        puVar3 = PTR_DAT_0127c758;
        puVar2 = PTR_DAT_0127c640;
        puVar1 = PTR_DAT_0127c380;
        if (0 < iVar9) {
          iVar12 = 0;
          do {
            uVar8 = System.String::get_Chars(param_2,iVar12,0);
            if (uVar8 == 8) {
              if (*(int *)(param_1 + 0x48) == 0) goto LAB_0005310a;
              iVar10 = System.String::get_Length(*(int *)(param_1 + 0x48),0);
              if (0 < iVar10) {
                iVar10 = *(int *)(param_1 + 0x48);
                if (iVar10 == 0) goto LAB_0005310a;
                iVar11 = System.String::get_Length(iVar10,0);
                uVar7 = System.String::Substring(iVar10,0,iVar11 + -1,0);
                *(undefined4 *)(param_1 + 0x48) = uVar7;
                UnityEngine.Component::SendMessage(param_1,*(undefined4 *)puVar6,param_1,1,0);
              }
            }
            else if ((uVar8 == 10) || (uVar8 == 0xd)) {
              iVar10 = *(int *)puVar4;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)puVar4;
              }
              iVar11 = *(int *)(*(int *)(iVar10 + 0x50) + 0x3c);
              if (iVar11 == 0) goto LAB_0005310a;
              if (*(int *)(iVar11 + 0x48) == 0xd) {
LAB_00052e98:
                if (*(int *)(param_1 + 0x10) == 0) goto LAB_0005310a;
                if (*(int *)(*(int *)(param_1 + 0x10) + 0x80) == 1) {
LAB_00053098:
                  puVar1 = PTR_DAT_0127ccf0;
                  **(int **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = param_1;
                  if (*(int *)(param_1 + 0x44) != 0) {
                    UIInput.OnSubmit::Invoke
                              (*(int *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),0);
                  }
                  iVar9 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x3c),0,0);
                  if (iVar9 == 0) {
                    iVar9 = *(int *)(param_1 + 0x3c);
                  }
                  else {
                    iVar9 = UnityEngine.Component::get_gameObject(param_1,0);
                    *(int *)(param_1 + 0x3c) = iVar9;
                  }
                  if (iVar9 != 0) {
                    UnityEngine.GameObject::SendMessage
                              (iVar9,*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x48)
                               ,1,0);
                    **(undefined4 **)(*(int *)puVar1 + 0x50) = 0;
                    uVar8 = set_selected(param_1,0);
                    return uVar8;
                  }
                  goto LAB_0005310a;
                }
                iVar10 = *(int *)puVar3;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar10 = UnityEngine.Input::GetKey(0,0x132,0);
                if (iVar10 == 0) {
                  iVar10 = *(int *)puVar3;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar10 = UnityEngine.Input::GetKey(0,0x131,0);
                  if (iVar10 == 0) goto LAB_00053098;
                }
              }
              else {
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar11 = *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x3c);
                }
                if (iVar11 == 0) goto LAB_0005310a;
                if (*(int *)(iVar11 + 0x4c) == 0xd) goto LAB_00052e98;
              }
              if (*(int *)(param_1 + 0x1c) != 0) {
                uVar8 = UIInput.Validator::Invoke
                                  (*(int *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x48),uVar8,0)
                ;
              }
              if (uVar8 != 0) {
                if (uVar8 == 10 || uVar8 == 0xd) {
                  if (*(int *)(param_1 + 0x10) == 0) goto LAB_0005310a;
                  if (*(int *)(*(int *)(param_1 + 0x10) + 0x80) != 1) {
                    uVar7 = *(undefined4 *)(param_1 + 0x48);
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar7 = System.String::Concat(0,uVar7,*(undefined4 *)puVar5,0);
                    *(undefined4 *)(param_1 + 0x48) = uVar7;
                  }
                }
                else {
                  uVar13 = *(undefined4 *)(param_1 + 0x48);
                  auStack_24[0] = (undefined2)uVar8;
                  uVar7 = func_0x00e91990(*(undefined4 *)puVar2,auStack_24);
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar7 = System.String::Concat(0,uVar13,uVar7,0);
                  *(undefined4 *)(param_1 + 0x48) = uVar7;
                }
                UnityEngine.Component::SendMessage(param_1,*(undefined4 *)puVar6,param_1,1,0);
              }
            }
            else if (0x1f < uVar8) {
              if (*(int *)(param_1 + 0x1c) != 0) {
                uVar8 = UIInput.Validator::Invoke
                                  (*(int *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x48),uVar8,0)
                ;
              }
              if (uVar8 != 0) {
                uVar13 = *(undefined4 *)(param_1 + 0x48);
                auStack_28[0] = (undefined2)uVar8;
                uVar7 = func_0x00e91990(*(undefined4 *)puVar2,auStack_28);
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar7 = System.String::Concat(0,uVar13,uVar7,0);
                *(undefined4 *)(param_1 + 0x48) = uVar7;
                UnityEngine.Component::SendMessage(param_1,*(undefined4 *)puVar6,param_1,1,0);
              }
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 < iVar9);
        }
        uVar8 = UpdateLabel(param_1);
        return uVar8;
      }
    }
  }
  return uVar8;
}



// void UIInput__Append (UIInput_o* __this, System_String_o* input, const MethodInfo* method);
// RVA 0x4ed04

uint UIInput::Append(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined2 auStack_28 [2];
  undefined2 auStack_24 [2];
  
  if (cRam0141c270 == '\0') {
    uVar7 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar7;
    uVar7 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar7;
    uVar7 = func_0x00e8e7f8(0x51);
    *(undefined4 *)PTR_DAT_0127ccf0 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar7;
    uVar7 = func_0x00e8f1d0(0xa9);
    *(undefined4 *)PTR_DAT_0127cd64 = uVar7;
    uVar7 = func_0x00e8f1d0(0x84);
    cRam0141c270 = '\x01';
    *(undefined4 *)PTR_DAT_0127c910 = uVar7;
  }
  if (param_2 == 0) {
LAB_0005310a:
    iVar8 = func_0x00e899f0();
    return (uint)(*(int *)(iVar8 + 0x80) != 1);
  }
  iVar8 = System.String::get_Length(param_2,0);
  puVar6 = PTR_DAT_0127cd64;
  puVar5 = PTR_DAT_0127c910;
  puVar4 = PTR_DAT_0127c7fc;
  puVar3 = PTR_DAT_0127c758;
  puVar2 = PTR_DAT_0127c640;
  puVar1 = PTR_DAT_0127c380;
  if (0 < iVar8) {
    iVar12 = 0;
    do {
      uVar9 = System.String::get_Chars(param_2,iVar12,0);
      if (uVar9 == 8) {
        if (*(int *)(param_1 + 0x48) == 0) goto LAB_0005310a;
        iVar10 = System.String::get_Length(*(int *)(param_1 + 0x48),0);
        if (0 < iVar10) {
          iVar10 = *(int *)(param_1 + 0x48);
          if (iVar10 == 0) goto LAB_0005310a;
          iVar11 = System.String::get_Length(iVar10,0);
          uVar7 = System.String::Substring(iVar10,0,iVar11 + -1,0);
          *(undefined4 *)(param_1 + 0x48) = uVar7;
          UnityEngine.Component::SendMessage(param_1,*(undefined4 *)puVar6,param_1,1,0);
        }
      }
      else if ((uVar9 == 10) || (uVar9 == 0xd)) {
        iVar10 = *(int *)puVar4;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar4;
        }
        iVar11 = *(int *)(*(int *)(iVar10 + 0x50) + 0x3c);
        if (iVar11 == 0) goto LAB_0005310a;
        if (*(int *)(iVar11 + 0x48) == 0xd) {
LAB_00052e98:
          if (*(int *)(param_1 + 0x10) == 0) goto LAB_0005310a;
          if (*(int *)(*(int *)(param_1 + 0x10) + 0x80) == 1) {
LAB_00053098:
            puVar1 = PTR_DAT_0127ccf0;
            **(int **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = param_1;
            if (*(int *)(param_1 + 0x44) != 0) {
              UIInput.OnSubmit::Invoke(*(int *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),0);
            }
            iVar8 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x3c),0,0);
            if (iVar8 == 0) {
              iVar8 = *(int *)(param_1 + 0x3c);
            }
            else {
              iVar8 = UnityEngine.Component::get_gameObject(param_1,0);
              *(int *)(param_1 + 0x3c) = iVar8;
            }
            if (iVar8 != 0) {
              UnityEngine.GameObject::SendMessage
                        (iVar8,*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x48),1,0);
              **(undefined4 **)(*(int *)puVar1 + 0x50) = 0;
              uVar9 = set_selected(param_1,0);
              return uVar9;
            }
            goto LAB_0005310a;
          }
          iVar10 = *(int *)puVar3;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar10 = UnityEngine.Input::GetKey(0,0x132,0);
          if (iVar10 == 0) {
            iVar10 = *(int *)puVar3;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar10 = UnityEngine.Input::GetKey(0,0x131,0);
            if (iVar10 == 0) goto LAB_00053098;
          }
        }
        else {
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar11 = *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x3c);
          }
          if (iVar11 == 0) goto LAB_0005310a;
          if (*(int *)(iVar11 + 0x4c) == 0xd) goto LAB_00052e98;
        }
        if (*(int *)(param_1 + 0x1c) != 0) {
          uVar9 = UIInput.Validator::Invoke
                            (*(int *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x48),uVar9,0);
        }
        if (uVar9 != 0) {
          if (uVar9 == 10 || uVar9 == 0xd) {
            if (*(int *)(param_1 + 0x10) == 0) goto LAB_0005310a;
            if (*(int *)(*(int *)(param_1 + 0x10) + 0x80) != 1) {
              uVar7 = *(undefined4 *)(param_1 + 0x48);
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar7 = System.String::Concat(0,uVar7,*(undefined4 *)puVar5,0);
              *(undefined4 *)(param_1 + 0x48) = uVar7;
            }
          }
          else {
            uVar13 = *(undefined4 *)(param_1 + 0x48);
            auStack_24[0] = (undefined2)uVar9;
            uVar7 = func_0x00e91990(*(undefined4 *)puVar2,auStack_24);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar7 = System.String::Concat(0,uVar13,uVar7,0);
            *(undefined4 *)(param_1 + 0x48) = uVar7;
          }
          UnityEngine.Component::SendMessage(param_1,*(undefined4 *)puVar6,param_1,1,0);
        }
      }
      else if (0x1f < uVar9) {
        if (*(int *)(param_1 + 0x1c) != 0) {
          uVar9 = UIInput.Validator::Invoke
                            (*(int *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x48),uVar9,0);
        }
        if (uVar9 != 0) {
          uVar13 = *(undefined4 *)(param_1 + 0x48);
          auStack_28[0] = (undefined2)uVar9;
          uVar7 = func_0x00e91990(*(undefined4 *)puVar2,auStack_28);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar7 = System.String::Concat(0,uVar13,uVar7,0);
          *(undefined4 *)(param_1 + 0x48) = uVar7;
          UnityEngine.Component::SendMessage(param_1,*(undefined4 *)puVar6,param_1,1,0);
        }
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar8);
  }
  uVar9 = UpdateLabel(param_1);
  return uVar9;
}



