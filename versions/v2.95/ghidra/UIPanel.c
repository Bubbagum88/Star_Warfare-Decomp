// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// int32_t UIPanel__get_clipping (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x44bac

undefined4 UIPanel::get_clipping(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}



// UnityEngine_Vector4_o UIPanel__get_clipRange (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x44bec

void UIPanel::get_clipRange(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x28);
  *param_1 = *(undefined8 *)(param_2 + 0x20);
  param_1[1] = uVar1;
  return;
}



// UnityEngine_Transform_o* UIPanel__get_cachedTransform (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x44bf8

undefined4 UIPanel::get_cachedTransform(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x5c),0,0);
  if (iVar1 == 0) {
    return *(undefined4 *)(param_1 + 0x5c);
  }
  uVar2 = UnityEngine.Component::get_transform(param_1,0);
  *(undefined4 *)(param_1 + 0x5c) = uVar2;
  return uVar2;
}



// bool UIPanel__IsVisible (UIPanel_o* __this, UnityEngine_Vector3_o worldPos, const MethodInfo* method);
// RVA 0x475d8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 UIPanel::IsVisible(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float fStack_28;
  float fStack_24;
  
  if (_UNK_0004b674 <= *(float *)(param_1 + 0x14)) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      return 1;
    }
    UpdateTransformMatrix(param_1);
    UnityEngine.Matrix4x4::MultiplyPoint3x4(&fStack_28,param_1 + 0x74,param_2,param_3,param_4,0);
    if (fStack_28 < *(float *)(param_1 + 0xb4)) {
      return 0;
    }
    if (*(float *)(param_1 + 0xb8) <= fStack_24) {
      if (*(float *)(param_1 + 0xbc) < fStack_28) {
        return 0;
      }
      if (*(float *)(param_1 + 0xc0) < fStack_24) {
        return 0;
      }
      return 1;
    }
  }
  return 0;
}



// float UIPanel__get_alpha (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x50680

undefined4 UIPanel::get_alpha(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// void UIPanel___ctor (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x51058

void UIPanel::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  if (cRam0141c2a8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xb1);
    *(undefined4 *)PTR_DAT_0127cc14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xb2);
    *(undefined4 *)PTR_DAT_0127ca1c = uVar3;
    uVar3 = func_0x00e8e7f8(0xb3);
    *(undefined4 *)PTR_DAT_0127ca20 = uVar3;
    uVar3 = func_0x00e8e7f8(0xb4);
    *(undefined4 *)PTR_DAT_0127ca24 = uVar3;
    uVar3 = func_0x00e8e7f8(0x85);
    *(undefined4 *)PTR_DAT_0127c610 = uVar3;
    uVar3 = func_0x00e8e7f8(0xb5);
    *(undefined4 *)PTR_DAT_0127ca28 = uVar3;
    uVar3 = func_0x00e8e7f8(0x86);
    *(undefined4 *)PTR_DAT_0127c614 = uVar3;
    uVar3 = func_0x00e8e7f8(0x87);
    *(undefined4 *)PTR_DAT_0127c618 = uVar3;
    uVar3 = func_0x00e8e7f8(0x4e);
    *(undefined4 *)PTR_DAT_0127c78c = uVar3;
    uVar3 = func_0x00e8e864(0x800000e4);
    *(undefined4 *)PTR_DAT_0127c9fc = uVar3;
    uVar3 = func_0x00e8e864(0x800000e5);
    *(undefined4 *)PTR_DAT_0127ca00 = uVar3;
    uVar3 = func_0x00e8e864(0x800000e6);
    *(undefined4 *)PTR_DAT_0127ca04 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ad);
    *(undefined4 *)PTR_DAT_0127c5fc = uVar3;
    uVar3 = func_0x00e8e864(0x800000e7);
    *(undefined4 *)PTR_DAT_0127ca08 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ae);
    *(undefined4 *)PTR_DAT_0127c600 = uVar3;
    uVar3 = func_0x00e8e864(0x800000af);
    *(undefined4 *)PTR_DAT_0127c604 = uVar3;
    uVar3 = func_0x00e8e864(0x80000075);
    *(undefined4 *)PTR_DAT_0127c76c = uVar3;
    cRam0141c2a8 = '\x01';
  }
  *(undefined1 *)(param_1 + 0x10) = 1;
  *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x18) = 1;
  UnityEngine.Vector4::get_zero(&uStack_28,0,0);
  *(undefined8 *)(param_1 + 0x20) = uStack_28;
  *(undefined8 *)(param_1 + 0x28) = uStack_20;
  uStack_2c = 0;
  uStack_30 = 0;
  UnityEngine.Vector2::_ctor(&uStack_30,0x42200000,0x42200000,0);
  puVar1 = PTR_DAT_0127cc14;
  *(undefined4 *)(param_1 + 0x30) = uStack_30;
  *(undefined4 *)(param_1 + 0x34) = uStack_2c;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Specialized.OrderedDictionary::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca1c);
  BetterList<UINode>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127c9fc);
  *(undefined4 *)(param_1 + 0x3c) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca20);
  BetterList<UINode>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127ca00);
  *(undefined4 *)(param_1 + 0x40) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca24);
  BetterList<UINode>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127ca04);
  *(undefined4 *)(param_1 + 0x44) = uVar3;
  puVar2 = PTR_DAT_0127c610;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c610);
  puVar1 = PTR_DAT_0127c5fc;
  BetterList<Vector3>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127c5fc);
  *(undefined4 *)(param_1 + 0x48) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  BetterList<Vector3>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(param_1 + 0x4c) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca28);
  BetterList<Vector4>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127ca08);
  *(undefined4 *)(param_1 + 0x50) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c614);
  BetterList<Vector2>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127c600);
  *(undefined4 *)(param_1 + 0x54) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c618);
  BetterList<Color32>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127c604);
  *(undefined4 *)(param_1 + 0x58) = uVar3;
  *(undefined4 *)(param_1 + 100) = 0xffffffff;
  UnityEngine.Matrix4x4::get_identity(&uStack_70,0,0);
  *(undefined8 *)(param_1 + 0xa4) = uStack_40;
  *(undefined8 *)(param_1 + 0xac) = uStack_38;
  *(undefined8 *)(param_1 + 0x94) = uStack_50;
  *(undefined8 *)(param_1 + 0x9c) = uStack_48;
  *(undefined8 *)(param_1 + 0x84) = uStack_60;
  *(undefined8 *)(param_1 + 0x8c) = uStack_58;
  *(undefined8 *)(param_1 + 0x74) = uStack_70;
  *(undefined8 *)(param_1 + 0x7c) = uStack_68;
  UnityEngine.Vector2::get_zero(&uStack_78,0,0);
  *(undefined4 *)(param_1 + 0xb4) = uStack_78;
  *(undefined4 *)(param_1 + 0xb8) = uStack_74;
  UnityEngine.Vector2::get_zero(&uStack_80,0,0);
  puVar1 = PTR_DAT_0127c78c;
  *(undefined4 *)(param_1 + 0xbc) = uStack_80;
  *(undefined4 *)(param_1 + 0xc0) = uStack_7c;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127c76c);
  *(undefined4 *)(param_1 + 0xc4) = uVar3;
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// void UIPanel___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x51448

void UIPanel::_cctor(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141c2ac == '\0') {
    uVar3 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar3;
    uVar3 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar3;
    uVar3 = func_0x00e8e7f8(0xb8);
    *(undefined4 *)PTR_DAT_0127ca2c = uVar3;
    uVar3 = func_0x00e8e864(0x800000e8);
    *(undefined4 *)PTR_DAT_0127ca0c = uVar3;
    cRam0141c2ac = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,4);
  puVar2 = PTR_DAT_0127ca2c;
  puVar1 = PTR_DAT_0127c824;
  **(undefined4 **)(*(int *)PTR_DAT_0127c824 + 0x50) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  BetterList<UINode>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127ca0c);
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = uVar3;
  return;
}



// bool UIPanel__get_changedLastFrame (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x51510

undefined1 UIPanel::get_changedLastFrame(int param_1)

{
  return *(undefined1 *)(param_1 + 0x6a);
}



// void UIPanel__set_alpha (UIPanel_o* __this, float value, const MethodInfo* method);
// RVA 0x51518

void UIPanel::set_alpha(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  
  if (cRam0141c2b0 == '\0') {
    uVar2 = func_0x00e8e864(0x800000e9);
    *(undefined4 *)PTR_DAT_0127ca10 = uVar2;
    uVar2 = func_0x00e8e864(0x800000ea);
    *(undefined4 *)PTR_DAT_0127ca14 = uVar2;
    cRam0141c2b0 = '\x01';
  }
  fVar3 = (float)UnityEngine.Mathf::Clamp01(0,param_2,0);
  if (*(float *)(param_1 + 0x14) == fVar3) {
    return;
  }
  *(float *)(param_1 + 0x14) = fVar3;
  *(undefined1 *)(param_1 + 0xcc) = 1;
  puVar1 = PTR_DAT_0127ca10;
  iVar4 = *(int *)(param_1 + 0x44);
  if (iVar4 != 0) {
    iVar5 = 0;
    do {
      if (*(int *)(iVar4 + 0xc) <= iVar5) goto LAB_000555c8;
      iVar4 = BetterList<UIWidget>::get_Item(iVar4,iVar5,*(undefined4 *)puVar1);
      if (iVar4 == 0) goto LAB_000555f8;
      uVar2 = UIDrawCall::get_material(iVar4,0);
      MarkMaterialAsChanged(param_1,uVar2,0);
      iVar4 = *(int *)(param_1 + 0x44);
      iVar5 = iVar5 + 1;
    } while (iVar4 != 0);
  }
  func_0x00e899f0();
LAB_000555c8:
  puVar1 = PTR_DAT_0127ca14;
  iVar4 = *(int *)(param_1 + 0x3c);
  if (iVar4 != 0) {
    iVar5 = 0;
    do {
      if (*(int *)(iVar4 + 0xc) <= iVar5) {
        return;
      }
      iVar4 = BetterList<UIWidget>::get_Item(iVar4,iVar5,*(undefined4 *)puVar1);
      if (iVar4 == 0) break;
      UIWidget::MarkAsChangedLite(iVar4,0);
      iVar4 = *(int *)(param_1 + 0x3c);
      iVar5 = iVar5 + 1;
    } while (iVar4 != 0);
  }
LAB_000555f8:
  func_0x00e899f0();
  return;
}



// void UIPanel__MarkMaterialAsChanged (UIPanel_o* __this, UnityEngine_Material_o* mat, bool sort, const MethodInfo* method);
// RVA 0x51600

uint UIPanel::MarkMaterialAsChanged(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int extraout_r2;
  int iVar6;
  undefined8 uVar7;
  
  if (cRam0141c2cc == '\0') {
    uVar1 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar1;
    uVar1 = func_0x00e8e864(0x800000ee);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar1;
    cRam0141c2cc = '\x01';
  }
  uVar2 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
  if (uVar2 != 1) {
    return uVar2;
  }
  if (param_3 == 1) {
    *(undefined1 *)(param_1 + 0x68) = 1;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    uVar2 = BetterList<UIWidget>::Contains
                      (*(int *)(param_1 + 0x40),param_2,*(undefined4 *)PTR_DAT_0127c9dc);
    if (uVar2 != 0) {
      return uVar2;
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      BetterList<UINode>::Add(*(int *)(param_1 + 0x40),param_2,*(undefined4 *)PTR_DAT_0127c9bc);
      *(undefined1 *)(param_1 + 0x6a) = 1;
      return 1;
    }
  }
  uVar7 = func_0x00e899f0();
  iVar5 = (int)uVar7;
  uVar2 = (uint)bRam0141c2b4;
  if (uVar2 == 0) {
    uVar1 = func_0x00e8e864(0x800000eb);
    *(undefined4 *)PTR_DAT_0127ca94 = uVar1;
    uVar2 = 1;
    bRam0141c2b4 = 1;
  }
  if ((extraout_r2 != 0) || (uVar4 = *(uint *)(iVar5 + 200), *(uint *)(iVar5 + 200) == 0)) {
    uVar2 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                      (iVar5,1,*(undefined4 *)PTR_DAT_0127ca94);
    *(uint *)(iVar5 + 200) = uVar2;
    uVar4 = uVar2;
    if (uVar2 == 0) goto LAB_0005574a;
  }
  iVar6 = *(int *)(uVar4 + 0xc);
  if (iVar6 < 1) {
    return uVar2;
  }
  uVar2 = 0;
  while (uVar4 != 0) {
    if (*(uint *)(uVar4 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = *(int *)(uVar4 + uVar2 * 4 + 0x10);
    if (iVar3 == 0) break;
    uVar4 = set_alpha(iVar3,(int)((ulonglong)uVar7 >> 0x20));
    uVar2 = uVar2 + 1;
    if (iVar6 <= (int)uVar2) {
      return uVar4;
    }
    uVar4 = *(uint *)(iVar5 + 200);
  }
LAB_0005574a:
  iVar5 = func_0x00e899f0();
  return *(uint *)(iVar5 + 0x18);
}



// void UIPanel__SetAlphaRecursive (UIPanel_o* __this, float val, bool rebuildList, const MethodInfo* method);
// RVA 0x516b0

uint UIPanel::SetAlphaRecursive(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar1 = (uint)bRam0141c2b4;
  if (uVar1 == 0) {
    uVar2 = func_0x00e8e864(0x800000eb);
    *(undefined4 *)PTR_DAT_0127ca94 = uVar2;
    uVar1 = 1;
    bRam0141c2b4 = 1;
  }
  if ((param_3 != 0) || (uVar4 = *(uint *)(param_1 + 200), *(uint *)(param_1 + 200) == 0)) {
    uVar1 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                      (param_1,1,*(undefined4 *)PTR_DAT_0127ca94);
    *(uint *)(param_1 + 200) = uVar1;
    uVar4 = uVar1;
    if (uVar1 == 0) goto LAB_0005574a;
  }
  iVar5 = *(int *)(uVar4 + 0xc);
  if (iVar5 < 1) {
    return uVar1;
  }
  uVar1 = 0;
  while (uVar4 != 0) {
    if (*(uint *)(uVar4 + 0xc) <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = *(int *)(uVar4 + uVar1 * 4 + 0x10);
    if (iVar3 == 0) break;
    uVar4 = set_alpha(iVar3,param_2);
    uVar1 = uVar1 + 1;
    if (iVar5 <= (int)uVar1) {
      return uVar4;
    }
    uVar4 = *(uint *)(param_1 + 200);
  }
LAB_0005574a:
  iVar5 = func_0x00e899f0();
  return *(uint *)(iVar5 + 0x18);
}



// int32_t UIPanel__get_debugInfo (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x51750

undefined4 UIPanel::get_debugInfo(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



// void UIPanel__set_debugInfo (UIPanel_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x51754

void UIPanel::set_debugInfo(undefined *param_1,int param_2)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined *puVar13;
  undefined8 *puVar14;
  int **ppiVar15;
  undefined *unaff_r8;
  uint unaff_r10;
  undefined4 uVar16;
  int unaff_r11;
  undefined **ppuVar17;
  float fVar18;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar19;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar20;
  undefined4 extraout_s3;
  undefined8 uVar21;
  undefined *puStack_3c;
  int iStack_38;
  undefined *puStack_34;
  undefined *puStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  puVar13 = (undefined *)0x141c2b8;
  if (cRam0141c2b8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e864(0x800000e9);
    *(undefined4 *)PTR_DAT_0127ca10 = uVar4;
    cRam0141c2b8 = '\x01';
  }
  if (*(int *)(param_1 + 0x18) != param_2) {
    *(int *)(param_1 + 0x18) = param_2;
    uVar5 = get_drawCalls(param_1);
    puVar3 = PTR_DAT_0127ca10;
    puVar2 = PTR_DAT_0127c7d4;
    iStack_24 = 0xd;
    if (*(int *)(param_1 + 0x18) == 2) {
      iStack_24 = 0xc;
    }
    puStack_34 = param_1;
    if (uVar5 == 0) {
LAB_00055844:
      iVar7 = func_0x00e899f0();
      uStack_28 = 0x55849;
      ppiVar15 = &piStack_2c;
      ppuVar17 = &puStack_3c;
      iVar6 = 0x141c2bc;
      puStack_3c = unaff_r8;
      iStack_38 = param_2;
      puStack_30 = puVar13;
      piStack_2c = (int *)((int)register0x00000054 + -8);
      if (cRam0141c2bc == '\0') {
        uVar4 = func_0x00e8e864(0x800000e9);
        *(undefined4 *)PTR_DAT_0127ca10 = uVar4;
        uVar4 = func_0x00e8e864(0x800000ec);
        *(undefined4 *)PTR_DAT_0127c9e4 = uVar4;
        cRam0141c2bc = '\x01';
      }
      puVar3 = PTR_DAT_0127ca10;
      puVar2 = PTR_DAT_0127c9e4;
      iVar8 = *(int *)(iVar7 + 0x44);
      if (iVar8 != 0) {
        iVar6 = *(int *)(iVar8 + 0xc);
        do {
          if (iVar6 < 1) {
            return;
          }
          puVar13 = puVar3;
          unaff_r8 = puVar2;
          if (iVar8 == 0) break;
          iVar6 = iVar6 + -1;
          uVar4 = BetterList<UIWidget>::get_Item(iVar8,iVar6,*(undefined4 *)puVar3);
          iVar8 = UnityEngine.Object::op_Equality(0,uVar4,0,0);
          if (iVar8 != 0) {
            if (*(int *)(iVar7 + 0x44) == 0) break;
            BetterList<UIWidget>::RemoveAt(*(int *)(iVar7 + 0x44),iVar6,*(undefined4 *)puVar2);
          }
          iVar8 = *(int *)(iVar7 + 0x44);
        } while( true );
      }
      uVar4 = 0x558f3;
      uVar21 = func_0x00e899f0();
      iVar11 = (int)((ulonglong)uVar21 >> 0x20);
      iVar8 = (int)uVar21;
      if (*(int *)(iVar8 + 0x1c) == iVar11) {
        return;
      }
      *(undefined1 *)(iVar8 + 0xcc) = 1;
      *(int *)(iVar8 + 0x1c) = iVar11;
      *(undefined4 *)(iVar8 + 0x70) = 0;
      do {
        *(undefined4 *)((int)ppuVar17 + -4) = uVar4;
        *(int ***)((int)ppuVar17 + -8) = ppiVar15;
        *(undefined **)((int)ppuVar17 + -0xc) = puVar13;
        *(int *)((int)ppuVar17 + -0x10) = iVar6;
        *(int *)((int)ppuVar17 + -0x14) = iVar7;
        *(int *)((int)ppuVar17 + -0x18) = unaff_r11;
        *(uint *)((int)ppuVar17 + -0x1c) = unaff_r10;
        *(undefined **)((int)ppuVar17 + -0x20) = unaff_r8;
        puVar14 = (undefined8 *)((int)ppuVar17 + -0x30);
        *(undefined4 *)puVar14 = 0;
        *(undefined4 *)((int)ppuVar17 + -0x2c) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)((int)ppuVar17 + -0x28) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)((int)ppuVar17 + -0x24) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uVar4 = 0;
        UnityEngine.Vector4::get_zero((undefined1 (*) [16])((int)ppuVar17 + -0x40),0,0);
        auVar1 = *(undefined1 (*) [16])((int)ppuVar17 + -0x40);
        *puVar14 = auVar1._0_8_;
        *(longlong *)((int)ppuVar17 + -0x28) = auVar1._8_8_;
        if (*(int *)(iVar8 + 0x1c) != 0) {
          uVar20 = *(undefined4 *)(iVar8 + 0x2c);
          uVar12 = *(undefined4 *)(iVar8 + 0x24);
          uVar21 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)(iVar8 + 0x28)),
                                   0x3f0000003f000000,2,0x20);
          uVar10 = *(undefined4 *)(iVar8 + 0x20);
          *(undefined4 *)((int)ppuVar17 + -0x70) = 0;
          uVar19 = FloatVectorMult(CONCAT44(extraout_s3,uVar20),0x3f0000003f000000,2,0x20);
          *(int *)((int)ppuVar17 + -0x74) = (int)uVar19;
          UnityEngine.Vector4::_ctor
                    ((int)uVar19,(undefined1 *)((int)ppuVar17 + -0x30),uVar10,uVar12,(int)uVar21);
        }
        if (*(float *)((int)ppuVar17 + -0x28) == 0.0) {
          uVar10 = UnityEngine.Screen::get_width(0,0);
          uVar21 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
          uVar21 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
          *(int *)((int)ppuVar17 + -0x28) = (int)uVar21;
        }
        fVar18 = *(float *)((int)ppuVar17 + -0x24);
        if (fVar18 == 0.0) {
          uVar10 = UnityEngine.Screen::get_height(0,0);
          uVar21 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
          uVar21 = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
          fVar18 = (float)uVar21;
          *(float *)((int)ppuVar17 + -0x24) = fVar18;
        }
        uVar5 = UnityEngine.Application::get_platform(fVar18,0,0);
        uVar10 = extraout_s0;
        if (uVar5 < 8) {
          uVar21 = FloatVectorAdd(CONCAT44(extraout_s1_00,*(undefined4 *)((int)ppuVar17 + -0x30)),
                                  0xbf000000bf000000,2);
          if ((1 << (uVar5 & 0xff) & 0xa4U) != 0) {
            *(int *)((int)ppuVar17 + -0x30) = (int)uVar21;
            uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),
                              *(undefined4 *)((int)ppuVar17 + -0x2c));
          }
          uVar21 = FloatVectorAdd(uVar21,0x3f0000003f000000,2);
          uVar10 = (undefined4)uVar21;
          *(undefined4 *)((int)ppuVar17 + -0x2c) = uVar10;
        }
        iVar6 = get_cachedTransform(uVar10,iVar8);
        iVar7 = *(int *)(iVar8 + 0x44);
        if (iVar7 != 0) {
          iVar11 = *(int *)(iVar7 + 0xc);
          *(int *)((int)ppuVar17 + -0x6c) = iVar11;
          if (iVar11 < 1) {
            return;
          }
          unaff_r11 = 0;
          unaff_r10 = 0;
          while( true ) {
            if (iVar7 != 0) {
              puVar14 = *(undefined8 **)(iVar7 + 8);
            }
            if (iVar7 == 0 || puVar14 == (undefined8 *)0x0) break;
            if (*(uint *)((int)puVar14 + 0xc) <= unaff_r10) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar7 = *(int *)((int)puVar14 + unaff_r10 * 4 + 0x10);
            puVar14 = (undefined8 *)0x0;
            if (iVar7 == 0) break;
            uVar4 = 0;
            UIDrawCall::set_clipping(iVar7,*(undefined4 *)(iVar8 + 0x1c),0);
            *(undefined4 *)((int)ppuVar17 + -0x74) = *(undefined4 *)((int)ppuVar17 + -0x24);
            *(undefined4 *)((int)ppuVar17 + -0x70) = 0;
            UIDrawCall::set_clipRange
                      (iVar7,*(undefined4 *)((int)ppuVar17 + -0x30),
                       *(undefined4 *)((int)ppuVar17 + -0x2c),*(undefined4 *)((int)ppuVar17 + -0x28)
                      );
            UIDrawCall::set_clipSoftness
                      (iVar7,*(undefined4 *)(iVar8 + 0x30),*(undefined4 *)(iVar8 + 0x34),0);
            if ((*(char *)(iVar8 + 0x12) != '\0') && (uVar4 = 0, *(int *)(iVar8 + 0x1c) == 0)) {
              uVar4 = 1;
            }
            UIDrawCall::set_depthPass(iVar7,uVar4,0);
            puVar14 = (undefined8 *)UnityEngine.Component::get_transform(iVar7,0);
            if ((iVar6 == 0) ||
               (UnityEngine.Transform::get_position((undefined1 *)((int)ppuVar17 + -0x4c),iVar6,0),
               puVar14 == (undefined8 *)0x0)) break;
            *(undefined4 *)((int)ppuVar17 + -0x74) = 0;
            UnityEngine.Transform::set_position
                      (puVar14,*(undefined4 *)((int)ppuVar17 + -0x4c),
                       *(undefined4 *)((int)ppuVar17 + -0x48),*(undefined4 *)((int)ppuVar17 + -0x44)
                      );
            UnityEngine.Transform::get_rotation((undefined1 *)((int)ppuVar17 + -0x5c),iVar6,0);
            *(undefined4 *)((int)ppuVar17 + -0x74) = *(undefined4 *)((int)ppuVar17 + -0x50);
            *(undefined4 *)((int)ppuVar17 + -0x70) = 0;
            UnityEngine.Transform::set_rotation
                      (puVar14,*(undefined4 *)((int)ppuVar17 + -0x5c),
                       *(undefined4 *)((int)ppuVar17 + -0x58),*(undefined4 *)((int)ppuVar17 + -0x54)
                      );
            UnityEngine.Transform::get_lossyScale((undefined1 *)((int)ppuVar17 + -0x68),iVar6,0);
            *(undefined4 *)((int)ppuVar17 + -0x74) = 0;
            UnityEngine.Transform::set_localScale
                      (puVar14,*(undefined4 *)((int)ppuVar17 + -0x68),
                       *(undefined4 *)((int)ppuVar17 + -100),*(undefined4 *)((int)ppuVar17 + -0x60))
            ;
            unaff_r10 = unaff_r10 + 1;
            if (*(int *)((int)ppuVar17 + -0x6c) <= (int)unaff_r10) {
              return;
            }
            iVar7 = *(int *)(iVar8 + 0x44);
          }
        }
        uVar21 = func_0x00e899f0();
        uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
        iVar11 = (int)uVar21;
        *(undefined4 *)((int)ppuVar17 + -0x78) = 0x55b09;
        *(undefined1 **)((int)ppuVar17 + -0x7c) = (undefined1 *)((int)ppuVar17 + -8);
        *(undefined8 **)((int)ppuVar17 + -0x80) = puVar14;
        *(int *)((int)ppuVar17 + -0x84) = iVar6;
        *(int *)((int)ppuVar17 + -0x88) = iVar8;
        *(int *)((int)ppuVar17 + -0x8c) = unaff_r11;
        *(uint *)((int)ppuVar17 + -0x90) = unaff_r10;
        *(undefined4 *)((int)ppuVar17 + -0x94) = uVar4;
        uVar4 = *(undefined4 *)(iVar11 + 0x20);
        uVar12 = *(undefined4 *)(iVar11 + 0x24);
        uVar20 = *(undefined4 *)(iVar11 + 0x28);
        uVar16 = *(undefined4 *)((int)ppuVar17 + -0x74);
        *(undefined4 *)((int)ppuVar17 + -0xac) = *(undefined4 *)(iVar11 + 0x2c);
        *(undefined4 *)((int)ppuVar17 + -0xa8) = uVar10;
        *(undefined4 *)((int)ppuVar17 + -0xa4) = extraout_r2;
        *(undefined4 *)((int)ppuVar17 + -0xa0) = extraout_r3;
        *(undefined4 *)((int)ppuVar17 + -0x9c) = uVar16;
        *(undefined4 *)((int)ppuVar17 + -0x98) = 0;
        iVar6 = UnityEngine.Vector4::op_Inequality(0,uVar4,uVar12,uVar20);
        if (iVar6 != 1) {
          return;
        }
        if (*(float *)(iVar11 + 0xd0) == 0.0) {
          uVar4 = uRam00055bb0;
        }
        else {
          uVar4 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
          uVar21 = FloatVectorAdd(CONCAT44(uVar4,uVar4),CONCAT44(extraout_s1_01,uRam00055bb4),2);
          uVar4 = (undefined4)uVar21;
        }
        if (iVar11 == 0) {
          puVar9 = (undefined4 *)func_0x00e899f0(uVar4);
          uVar4 = *(undefined4 *)(*(int *)((int)ppuVar17 + 0x1bc) + 0x34);
          *puVar9 = *(undefined4 *)(*(int *)((int)ppuVar17 + 0x1bc) + 0x30);
          puVar9[1] = uVar4;
          return;
        }
        *(undefined4 *)(iVar11 + 0xd0) = uVar4;
        *(undefined1 *)(iVar11 + 0xcc) = 1;
        *(undefined4 *)(iVar11 + 0x20) = uVar10;
        *(undefined4 *)(iVar11 + 0x24) = extraout_r2;
        *(undefined4 *)(iVar11 + 0x28) = extraout_r3;
        *(undefined4 *)(iVar11 + 0x2c) = uVar16;
        *(undefined4 *)(iVar11 + 0x70) = 0;
        unaff_r8 = *(undefined **)((int)ppuVar17 + -0x94);
        unaff_r10 = *(uint *)((int)ppuVar17 + -0x90);
        unaff_r11 = *(int *)((int)ppuVar17 + -0x8c);
        iVar7 = *(int *)((int)ppuVar17 + -0x88);
        iVar6 = *(int *)((int)ppuVar17 + -0x84);
        puVar13 = *(undefined **)((int)ppuVar17 + -0x80);
        ppiVar15 = *(int ***)((int)ppuVar17 + -0x7c);
        uVar4 = *(undefined4 *)((int)ppuVar17 + -0x78);
        ppuVar17 = (undefined **)((int)ppuVar17 + -0x74);
        iVar8 = iVar11;
      } while( true );
    }
    unaff_r11 = *(int *)(uVar5 + 0xc);
    if (0 < unaff_r11) {
      puVar13 = (undefined *)0x0;
      do {
        iVar6 = BetterList<UIWidget>::get_Item(uVar5,puVar13,*(undefined4 *)puVar3);
        puStack_34 = puVar3;
        unaff_r8 = puVar2;
        unaff_r10 = uVar5;
        if (iVar6 == 0) goto LAB_00055844;
        param_2 = UnityEngine.Component::get_gameObject(iVar6,0);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        NGUITools::SetActiveSelf(0,param_2,0,0);
        if (param_2 == 0) goto LAB_00055844;
        UnityEngine.Object::set_hideFlags(param_2,iStack_24,0);
        NGUITools::SetActiveSelf(0,param_2,1,0);
        puVar13 = puVar13 + 1;
      } while ((int)puVar13 < unaff_r11);
    }
  }
  return;
}



// BetterList_UIDrawCall__o* UIPanel__get_drawCalls (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x51848

void UIPanel::get_drawCalls(int param_1)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar12;
  undefined *unaff_r6;
  undefined8 *puVar13;
  undefined1 *puVar14;
  undefined *unaff_r8;
  uint unaff_r10;
  undefined4 uVar15;
  undefined4 unaff_r11;
  undefined1 *puVar16;
  float fVar17;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar18;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar19;
  undefined4 extraout_s3;
  undefined8 uVar20;
  undefined1 auStack_98 [128];
  
  puVar14 = auStack_98 + 0x90;
  puVar16 = auStack_98 + 0x80;
  iVar12 = 0x141c2bc;
  if (cRam0141c2bc == '\0') {
    uVar4 = func_0x00e8e864(0x800000e9);
    *(undefined4 *)PTR_DAT_0127ca10 = uVar4;
    uVar4 = func_0x00e8e864(0x800000ec);
    *(undefined4 *)PTR_DAT_0127c9e4 = uVar4;
    cRam0141c2bc = '\x01';
  }
  puVar3 = PTR_DAT_0127ca10;
  puVar2 = PTR_DAT_0127c9e4;
  iVar5 = *(int *)(param_1 + 0x44);
  if (iVar5 != 0) {
    iVar12 = *(int *)(iVar5 + 0xc);
    do {
      if (iVar12 < 1) {
        return;
      }
      unaff_r6 = puVar3;
      unaff_r8 = puVar2;
      if (iVar5 == 0) break;
      iVar12 = iVar12 + -1;
      uVar4 = BetterList<UIWidget>::get_Item(iVar5,iVar12,*(undefined4 *)puVar3);
      iVar5 = UnityEngine.Object::op_Equality(0,uVar4,0,0);
      if (iVar5 != 0) {
        if (*(int *)(param_1 + 0x44) == 0) break;
        BetterList<UIWidget>::RemoveAt(*(int *)(param_1 + 0x44),iVar12,*(undefined4 *)puVar2);
      }
      iVar5 = *(int *)(param_1 + 0x44);
    } while( true );
  }
  uVar4 = 0x558f3;
  uVar20 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar20 >> 0x20);
  iVar5 = (int)uVar20;
  if (*(int *)(iVar5 + 0x1c) == iVar7) {
    return;
  }
  *(undefined1 *)(iVar5 + 0xcc) = 1;
  *(int *)(iVar5 + 0x1c) = iVar7;
  *(undefined4 *)(iVar5 + 0x70) = 0;
  do {
    *(undefined4 *)(puVar16 + -4) = uVar4;
    *(undefined1 **)(puVar16 + -8) = puVar14;
    *(undefined **)(puVar16 + -0xc) = unaff_r6;
    *(int *)(puVar16 + -0x10) = iVar12;
    *(int *)(puVar16 + -0x14) = param_1;
    *(undefined4 *)(puVar16 + -0x18) = unaff_r11;
    *(uint *)(puVar16 + -0x1c) = unaff_r10;
    *(undefined **)(puVar16 + -0x20) = unaff_r8;
    puVar13 = (undefined8 *)(puVar16 + -0x30);
    *(undefined4 *)puVar13 = 0;
    *(undefined4 *)(puVar16 + -0x2c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar16 + -0x28) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(puVar16 + -0x24) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar4 = 0;
    UnityEngine.Vector4::get_zero((undefined1 (*) [16])(puVar16 + -0x40),0,0);
    auVar1 = *(undefined1 (*) [16])(puVar16 + -0x40);
    *puVar13 = auVar1._0_8_;
    *(longlong *)(puVar16 + -0x28) = auVar1._8_8_;
    if (*(int *)(iVar5 + 0x1c) != 0) {
      uVar19 = *(undefined4 *)(iVar5 + 0x2c);
      uVar11 = *(undefined4 *)(iVar5 + 0x24);
      uVar20 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 0x28)),
                               0x3f0000003f000000,2,0x20);
      uVar9 = *(undefined4 *)(iVar5 + 0x20);
      *(undefined4 *)(puVar16 + -0x70) = 0;
      uVar18 = FloatVectorMult(CONCAT44(extraout_s3,uVar19),0x3f0000003f000000,2,0x20);
      *(int *)(puVar16 + -0x74) = (int)uVar18;
      UnityEngine.Vector4::_ctor((int)uVar18,puVar16 + -0x30,uVar9,uVar11,(int)uVar20);
    }
    if (*(float *)(puVar16 + -0x28) == 0.0) {
      uVar9 = UnityEngine.Screen::get_width(0,0);
      uVar20 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
      uVar20 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
      *(int *)(puVar16 + -0x28) = (int)uVar20;
    }
    fVar17 = *(float *)(puVar16 + -0x24);
    if (fVar17 == 0.0) {
      uVar9 = UnityEngine.Screen::get_height(0,0);
      uVar20 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
      uVar20 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
      fVar17 = (float)uVar20;
      *(float *)(puVar16 + -0x24) = fVar17;
    }
    uVar6 = UnityEngine.Application::get_platform(fVar17,0,0);
    uVar9 = extraout_s0;
    if (uVar6 < 8) {
      uVar20 = FloatVectorAdd(CONCAT44(extraout_s1_00,*(undefined4 *)(puVar16 + -0x30)),
                              0xbf000000bf000000,2);
      if ((1 << (uVar6 & 0xff) & 0xa4U) != 0) {
        *(int *)(puVar16 + -0x30) = (int)uVar20;
        uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),*(undefined4 *)(puVar16 + -0x2c));
      }
      uVar20 = FloatVectorAdd(uVar20,0x3f0000003f000000,2);
      uVar9 = (undefined4)uVar20;
      *(undefined4 *)(puVar16 + -0x2c) = uVar9;
    }
    iVar12 = get_cachedTransform(uVar9,iVar5);
    iVar7 = *(int *)(iVar5 + 0x44);
    if (iVar7 != 0) {
      iVar10 = *(int *)(iVar7 + 0xc);
      *(int *)(puVar16 + -0x6c) = iVar10;
      if (iVar10 < 1) {
        return;
      }
      unaff_r11 = 0;
      unaff_r10 = 0;
      while( true ) {
        if (iVar7 != 0) {
          puVar13 = *(undefined8 **)(iVar7 + 8);
        }
        if (iVar7 == 0 || puVar13 == (undefined8 *)0x0) break;
        if (*(uint *)((int)puVar13 + 0xc) <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar7 = *(int *)((int)puVar13 + unaff_r10 * 4 + 0x10);
        puVar13 = (undefined8 *)0x0;
        if (iVar7 == 0) break;
        uVar4 = 0;
        UIDrawCall::set_clipping(iVar7,*(undefined4 *)(iVar5 + 0x1c),0);
        *(undefined4 *)(puVar16 + -0x74) = *(undefined4 *)(puVar16 + -0x24);
        *(undefined4 *)(puVar16 + -0x70) = 0;
        UIDrawCall::set_clipRange
                  (iVar7,*(undefined4 *)(puVar16 + -0x30),*(undefined4 *)(puVar16 + -0x2c),
                   *(undefined4 *)(puVar16 + -0x28));
        UIDrawCall::set_clipSoftness
                  (iVar7,*(undefined4 *)(iVar5 + 0x30),*(undefined4 *)(iVar5 + 0x34),0);
        if ((*(char *)(iVar5 + 0x12) != '\0') && (uVar4 = 0, *(int *)(iVar5 + 0x1c) == 0)) {
          uVar4 = 1;
        }
        UIDrawCall::set_depthPass(iVar7,uVar4,0);
        puVar13 = (undefined8 *)UnityEngine.Component::get_transform(iVar7,0);
        if ((iVar12 == 0) ||
           (UnityEngine.Transform::get_position(puVar16 + -0x4c,iVar12,0),
           puVar13 == (undefined8 *)0x0)) break;
        *(undefined4 *)(puVar16 + -0x74) = 0;
        UnityEngine.Transform::set_position
                  (puVar13,*(undefined4 *)(puVar16 + -0x4c),*(undefined4 *)(puVar16 + -0x48),
                   *(undefined4 *)(puVar16 + -0x44));
        UnityEngine.Transform::get_rotation(puVar16 + -0x5c,iVar12,0);
        *(undefined4 *)(puVar16 + -0x74) = *(undefined4 *)(puVar16 + -0x50);
        *(undefined4 *)(puVar16 + -0x70) = 0;
        UnityEngine.Transform::set_rotation
                  (puVar13,*(undefined4 *)(puVar16 + -0x5c),*(undefined4 *)(puVar16 + -0x58),
                   *(undefined4 *)(puVar16 + -0x54));
        UnityEngine.Transform::get_lossyScale(puVar16 + -0x68,iVar12,0);
        *(undefined4 *)(puVar16 + -0x74) = 0;
        UnityEngine.Transform::set_localScale
                  (puVar13,*(undefined4 *)(puVar16 + -0x68),*(undefined4 *)(puVar16 + -100),
                   *(undefined4 *)(puVar16 + -0x60));
        unaff_r10 = unaff_r10 + 1;
        if (*(int *)(puVar16 + -0x6c) <= (int)unaff_r10) {
          return;
        }
        iVar7 = *(int *)(iVar5 + 0x44);
      }
    }
    uVar20 = func_0x00e899f0();
    uVar9 = (undefined4)((ulonglong)uVar20 >> 0x20);
    iVar7 = (int)uVar20;
    *(undefined4 *)(puVar16 + -0x78) = 0x55b09;
    *(undefined1 **)(puVar16 + -0x7c) = puVar16 + -8;
    *(undefined8 **)(puVar16 + -0x80) = puVar13;
    *(int *)(puVar16 + -0x84) = iVar12;
    *(int *)(puVar16 + -0x88) = iVar5;
    *(undefined4 *)(puVar16 + -0x8c) = unaff_r11;
    *(uint *)(puVar16 + -0x90) = unaff_r10;
    *(undefined4 *)(puVar16 + -0x94) = uVar4;
    uVar4 = *(undefined4 *)(iVar7 + 0x20);
    uVar11 = *(undefined4 *)(iVar7 + 0x24);
    uVar19 = *(undefined4 *)(iVar7 + 0x28);
    uVar15 = *(undefined4 *)(puVar16 + -0x74);
    *(undefined4 *)(puVar16 + -0xac) = *(undefined4 *)(iVar7 + 0x2c);
    *(undefined4 *)(puVar16 + -0xa8) = uVar9;
    *(undefined4 *)(puVar16 + -0xa4) = extraout_r2;
    *(undefined4 *)(puVar16 + -0xa0) = extraout_r3;
    *(undefined4 *)(puVar16 + -0x9c) = uVar15;
    *(undefined4 *)(puVar16 + -0x98) = 0;
    iVar12 = UnityEngine.Vector4::op_Inequality(0,uVar4,uVar11,uVar19);
    if (iVar12 != 1) {
      return;
    }
    if (*(float *)(iVar7 + 0xd0) == 0.0) {
      uVar4 = uRam00055bb0;
    }
    else {
      uVar4 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
      uVar20 = FloatVectorAdd(CONCAT44(uVar4,uVar4),CONCAT44(extraout_s1_01,uRam00055bb4),2);
      uVar4 = (undefined4)uVar20;
    }
    if (iVar7 == 0) {
      puVar8 = (undefined4 *)func_0x00e899f0(uVar4);
      uVar4 = *(undefined4 *)(*(int *)(puVar16 + 0x1bc) + 0x34);
      *puVar8 = *(undefined4 *)(*(int *)(puVar16 + 0x1bc) + 0x30);
      puVar8[1] = uVar4;
      return;
    }
    *(undefined4 *)(iVar7 + 0xd0) = uVar4;
    *(undefined1 *)(iVar7 + 0xcc) = 1;
    *(undefined4 *)(iVar7 + 0x20) = uVar9;
    *(undefined4 *)(iVar7 + 0x24) = extraout_r2;
    *(undefined4 *)(iVar7 + 0x28) = extraout_r3;
    *(undefined4 *)(iVar7 + 0x2c) = uVar15;
    *(undefined4 *)(iVar7 + 0x70) = 0;
    unaff_r8 = *(undefined **)(puVar16 + -0x94);
    unaff_r10 = *(uint *)(puVar16 + -0x90);
    unaff_r11 = *(undefined4 *)(puVar16 + -0x8c);
    param_1 = *(int *)(puVar16 + -0x88);
    iVar12 = *(int *)(puVar16 + -0x84);
    unaff_r6 = *(undefined **)(puVar16 + -0x80);
    puVar14 = *(undefined1 **)(puVar16 + -0x7c);
    uVar4 = *(undefined4 *)(puVar16 + -0x78);
    puVar16 = puVar16 + -0x74;
    iVar5 = iVar7;
  } while( true );
}



// void UIPanel__set_clipping (UIPanel_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x518f4

void UIPanel::set_clipping(int param_1,int param_2)

{
  undefined1 auVar1 [16];
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined8 *puVar9;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar10;
  uint unaff_r10;
  undefined4 uVar11;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  float fVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar15;
  undefined4 extraout_s3;
  
  if (*(int *)(param_1 + 0x1c) == param_2) {
    return;
  }
  *(undefined1 *)(param_1 + 0xcc) = 1;
  *(int *)(param_1 + 0x1c) = param_2;
  *(undefined4 *)(param_1 + 0x70) = 0;
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
    puVar9 = (undefined8 *)((int)register0x00000054 + -0x30);
    *(undefined4 *)puVar9 = 0;
    *(undefined4 *)((int)register0x00000054 + -0x2c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)register0x00000054 + -0x28) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)register0x00000054 + -0x24) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar10 = 0;
    UnityEngine.Vector4::get_zero((undefined1 (*) [16])((int)register0x00000054 + -0x40),0,0);
    auVar1 = *(undefined1 (*) [16])((int)register0x00000054 + -0x40);
    *puVar9 = auVar1._0_8_;
    *(longlong *)((int)register0x00000054 + -0x28) = auVar1._8_8_;
    if (*(int *)(param_1 + 0x1c) != 0) {
      uVar15 = *(undefined4 *)(param_1 + 0x2c);
      uVar8 = *(undefined4 *)(param_1 + 0x24);
      uVar13 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x28)),
                               0x3f0000003f000000,2,0x20);
      uVar6 = *(undefined4 *)(param_1 + 0x20);
      *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
      uVar14 = FloatVectorMult(CONCAT44(extraout_s3,uVar15),0x3f0000003f000000,2,0x20);
      *(int *)((int)register0x00000054 + -0x74) = (int)uVar14;
      UnityEngine.Vector4::_ctor
                ((int)uVar14,(undefined1 *)((int)register0x00000054 + -0x30),uVar6,uVar8,(int)uVar13
                );
    }
    if (*(float *)((int)register0x00000054 + -0x28) == 0.0) {
      uVar6 = UnityEngine.Screen::get_width(0,0);
      uVar13 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
      uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
      *(int *)((int)register0x00000054 + -0x28) = (int)uVar13;
    }
    fVar12 = *(float *)((int)register0x00000054 + -0x24);
    if (fVar12 == 0.0) {
      uVar6 = UnityEngine.Screen::get_height(0,0);
      uVar13 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
      uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
      fVar12 = (float)uVar13;
      *(float *)((int)register0x00000054 + -0x24) = fVar12;
    }
    uVar2 = UnityEngine.Application::get_platform(fVar12,0,0);
    uVar6 = extraout_s0;
    if (uVar2 < 8) {
      uVar13 = FloatVectorAdd(CONCAT44(extraout_s1_00,
                                       *(undefined4 *)((int)register0x00000054 + -0x30)),
                              0xbf000000bf000000,2);
      if ((1 << (uVar2 & 0xff) & 0xa4U) != 0) {
        *(int *)((int)register0x00000054 + -0x30) = (int)uVar13;
        uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),
                          *(undefined4 *)((int)register0x00000054 + -0x2c));
      }
      uVar13 = FloatVectorAdd(uVar13,0x3f0000003f000000,2);
      uVar6 = (undefined4)uVar13;
      *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar6;
    }
    iVar3 = get_cachedTransform(uVar6,param_1);
    iVar4 = *(int *)(param_1 + 0x44);
    if (iVar4 != 0) {
      iVar7 = *(int *)(iVar4 + 0xc);
      *(int *)((int)register0x00000054 + -0x6c) = iVar7;
      if (iVar7 < 1) {
        return;
      }
      unaff_r11 = 0;
      unaff_r10 = 0;
      while( true ) {
        if (iVar4 != 0) {
          puVar9 = *(undefined8 **)(iVar4 + 8);
        }
        if (iVar4 == 0 || puVar9 == (undefined8 *)0x0) break;
        if (*(uint *)((int)puVar9 + 0xc) <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)((int)puVar9 + unaff_r10 * 4 + 0x10);
        puVar9 = (undefined8 *)0x0;
        if (iVar4 == 0) break;
        uVar10 = 0;
        UIDrawCall::set_clipping(iVar4,*(undefined4 *)(param_1 + 0x1c),0);
        *(undefined4 *)((int)register0x00000054 + -0x74) =
             *(undefined4 *)((int)register0x00000054 + -0x24);
        *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
        UIDrawCall::set_clipRange
                  (iVar4,*(undefined4 *)((int)register0x00000054 + -0x30),
                   *(undefined4 *)((int)register0x00000054 + -0x2c),
                   *(undefined4 *)((int)register0x00000054 + -0x28));
        UIDrawCall::set_clipSoftness
                  (iVar4,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),0);
        if ((*(char *)(param_1 + 0x12) != '\0') && (uVar10 = 0, *(int *)(param_1 + 0x1c) == 0)) {
          uVar10 = 1;
        }
        UIDrawCall::set_depthPass(iVar4,uVar10,0);
        puVar9 = (undefined8 *)UnityEngine.Component::get_transform(iVar4,0);
        if ((iVar3 == 0) ||
           (UnityEngine.Transform::get_position
                      ((undefined1 *)((int)register0x00000054 + -0x4c),iVar3,0),
           puVar9 == (undefined8 *)0x0)) break;
        *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
        UnityEngine.Transform::set_position
                  (puVar9,*(undefined4 *)((int)register0x00000054 + -0x4c),
                   *(undefined4 *)((int)register0x00000054 + -0x48),
                   *(undefined4 *)((int)register0x00000054 + -0x44));
        UnityEngine.Transform::get_rotation((undefined1 *)((int)register0x00000054 + -0x5c),iVar3,0)
        ;
        *(undefined4 *)((int)register0x00000054 + -0x74) =
             *(undefined4 *)((int)register0x00000054 + -0x50);
        *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
        UnityEngine.Transform::set_rotation
                  (puVar9,*(undefined4 *)((int)register0x00000054 + -0x5c),
                   *(undefined4 *)((int)register0x00000054 + -0x58),
                   *(undefined4 *)((int)register0x00000054 + -0x54));
        UnityEngine.Transform::get_lossyScale
                  ((undefined1 *)((int)register0x00000054 + -0x68),iVar3,0);
        *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
        UnityEngine.Transform::set_localScale
                  (puVar9,*(undefined4 *)((int)register0x00000054 + -0x68),
                   *(undefined4 *)((int)register0x00000054 + -100),
                   *(undefined4 *)((int)register0x00000054 + -0x60));
        unaff_r10 = unaff_r10 + 1;
        if (*(int *)((int)register0x00000054 + -0x6c) <= (int)unaff_r10) {
          return;
        }
        iVar4 = *(int *)(param_1 + 0x44);
      }
    }
    uVar13 = func_0x00e899f0();
    uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar4 = (int)uVar13;
    *(undefined4 *)((int)register0x00000054 + -0x78) = 0x55b09;
    *(undefined1 **)((int)register0x00000054 + -0x7c) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined8 **)((int)register0x00000054 + -0x80) = puVar9;
    *(int *)((int)register0x00000054 + -0x84) = iVar3;
    *(int *)((int)register0x00000054 + -0x88) = param_1;
    *(undefined4 *)((int)register0x00000054 + -0x8c) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0x90) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x94) = uVar10;
    uVar10 = *(undefined4 *)(iVar4 + 0x20);
    uVar8 = *(undefined4 *)(iVar4 + 0x24);
    uVar15 = *(undefined4 *)(iVar4 + 0x28);
    uVar11 = *(undefined4 *)((int)register0x00000054 + -0x74);
    *(undefined4 *)((int)register0x00000054 + -0xac) = *(undefined4 *)(iVar4 + 0x2c);
    *(undefined4 *)((int)register0x00000054 + -0xa8) = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0xa4) = extraout_r2;
    *(undefined4 *)((int)register0x00000054 + -0xa0) = extraout_r3;
    *(undefined4 *)((int)register0x00000054 + -0x9c) = uVar11;
    *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
    iVar3 = UnityEngine.Vector4::op_Inequality(0,uVar10,uVar8,uVar15);
    if (iVar3 != 1) {
      return;
    }
    if (*(float *)(iVar4 + 0xd0) == 0.0) {
      uVar10 = uRam00055bb0;
    }
    else {
      uVar10 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
      uVar13 = FloatVectorAdd(CONCAT44(uVar10,uVar10),CONCAT44(extraout_s1_01,uRam00055bb4),2);
      uVar10 = (undefined4)uVar13;
    }
    if (iVar4 == 0) {
      puVar5 = (undefined4 *)func_0x00e899f0(uVar10);
      uVar10 = *(undefined4 *)(*(int *)((int)register0x00000054 + 0x1bc) + 0x34);
      *puVar5 = *(undefined4 *)(*(int *)((int)register0x00000054 + 0x1bc) + 0x30);
      puVar5[1] = uVar10;
      return;
    }
    *(undefined4 *)(iVar4 + 0xd0) = uVar10;
    *(undefined1 *)(iVar4 + 0xcc) = 1;
    *(undefined4 *)(iVar4 + 0x20) = uVar6;
    *(undefined4 *)(iVar4 + 0x24) = extraout_r2;
    *(undefined4 *)(iVar4 + 0x28) = extraout_r3;
    *(undefined4 *)(iVar4 + 0x2c) = uVar11;
    *(undefined4 *)(iVar4 + 0x70) = 0;
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x94);
    unaff_r10 = *(uint *)((int)register0x00000054 + -0x90);
    unaff_r11 = *(undefined4 *)((int)register0x00000054 + -0x8c);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x88);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x84);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x80);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x7c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x78);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x74);
    param_1 = iVar4;
  } while( true );
}



// void UIPanel__UpdateDrawcalls (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x5190c

void UIPanel::UpdateDrawcalls(int param_1)

{
  undefined1 auVar1 [16];
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined8 *puVar9;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar10;
  uint unaff_r10;
  undefined4 uVar11;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  float fVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar15;
  undefined4 extraout_s3;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
    puVar9 = (undefined8 *)((int)register0x00000054 + -0x30);
    *(undefined4 *)puVar9 = 0;
    *(undefined4 *)((int)register0x00000054 + -0x2c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)register0x00000054 + -0x28) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)register0x00000054 + -0x24) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar10 = 0;
    UnityEngine.Vector4::get_zero((undefined1 (*) [16])((int)register0x00000054 + -0x40),0,0);
    auVar1 = *(undefined1 (*) [16])((int)register0x00000054 + -0x40);
    *puVar9 = auVar1._0_8_;
    *(longlong *)((int)register0x00000054 + -0x28) = auVar1._8_8_;
    if (*(int *)(param_1 + 0x1c) != 0) {
      uVar15 = *(undefined4 *)(param_1 + 0x2c);
      uVar8 = *(undefined4 *)(param_1 + 0x24);
      uVar13 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x28)),
                               0x3f0000003f000000,2,0x20);
      uVar6 = *(undefined4 *)(param_1 + 0x20);
      *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
      uVar14 = FloatVectorMult(CONCAT44(extraout_s3,uVar15),0x3f0000003f000000,2,0x20);
      *(int *)((int)register0x00000054 + -0x74) = (int)uVar14;
      UnityEngine.Vector4::_ctor
                ((int)uVar14,(undefined1 *)((int)register0x00000054 + -0x30),uVar6,uVar8,(int)uVar13
                );
    }
    if (*(float *)((int)register0x00000054 + -0x28) == 0.0) {
      uVar6 = UnityEngine.Screen::get_width(0,0);
      uVar13 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
      uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
      *(int *)((int)register0x00000054 + -0x28) = (int)uVar13;
    }
    fVar12 = *(float *)((int)register0x00000054 + -0x24);
    if (fVar12 == 0.0) {
      uVar6 = UnityEngine.Screen::get_height(0,0);
      uVar13 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
      uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
      fVar12 = (float)uVar13;
      *(float *)((int)register0x00000054 + -0x24) = fVar12;
    }
    uVar2 = UnityEngine.Application::get_platform(fVar12,0,0);
    uVar6 = extraout_s0;
    if (uVar2 < 8) {
      uVar13 = FloatVectorAdd(CONCAT44(extraout_s1_00,
                                       *(undefined4 *)((int)register0x00000054 + -0x30)),
                              0xbf000000bf000000,2);
      if ((1 << (uVar2 & 0xff) & 0xa4U) != 0) {
        *(int *)((int)register0x00000054 + -0x30) = (int)uVar13;
        uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),
                          *(undefined4 *)((int)register0x00000054 + -0x2c));
      }
      uVar13 = FloatVectorAdd(uVar13,0x3f0000003f000000,2);
      uVar6 = (undefined4)uVar13;
      *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar6;
    }
    iVar3 = get_cachedTransform(uVar6,param_1);
    iVar4 = *(int *)(param_1 + 0x44);
    if (iVar4 != 0) {
      iVar7 = *(int *)(iVar4 + 0xc);
      *(int *)((int)register0x00000054 + -0x6c) = iVar7;
      if (iVar7 < 1) {
        return;
      }
      unaff_r11 = 0;
      unaff_r10 = 0;
      while( true ) {
        if (iVar4 != 0) {
          puVar9 = *(undefined8 **)(iVar4 + 8);
        }
        if (iVar4 == 0 || puVar9 == (undefined8 *)0x0) break;
        if (*(uint *)((int)puVar9 + 0xc) <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)((int)puVar9 + unaff_r10 * 4 + 0x10);
        puVar9 = (undefined8 *)0x0;
        if (iVar4 == 0) break;
        uVar10 = 0;
        UIDrawCall::set_clipping(iVar4,*(undefined4 *)(param_1 + 0x1c),0);
        *(undefined4 *)((int)register0x00000054 + -0x74) =
             *(undefined4 *)((int)register0x00000054 + -0x24);
        *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
        UIDrawCall::set_clipRange
                  (iVar4,*(undefined4 *)((int)register0x00000054 + -0x30),
                   *(undefined4 *)((int)register0x00000054 + -0x2c),
                   *(undefined4 *)((int)register0x00000054 + -0x28));
        UIDrawCall::set_clipSoftness
                  (iVar4,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),0);
        if ((*(char *)(param_1 + 0x12) != '\0') && (uVar10 = 0, *(int *)(param_1 + 0x1c) == 0)) {
          uVar10 = 1;
        }
        UIDrawCall::set_depthPass(iVar4,uVar10,0);
        puVar9 = (undefined8 *)UnityEngine.Component::get_transform(iVar4,0);
        if ((iVar3 == 0) ||
           (UnityEngine.Transform::get_position
                      ((undefined1 *)((int)register0x00000054 + -0x4c),iVar3,0),
           puVar9 == (undefined8 *)0x0)) break;
        *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
        UnityEngine.Transform::set_position
                  (puVar9,*(undefined4 *)((int)register0x00000054 + -0x4c),
                   *(undefined4 *)((int)register0x00000054 + -0x48),
                   *(undefined4 *)((int)register0x00000054 + -0x44));
        UnityEngine.Transform::get_rotation((undefined1 *)((int)register0x00000054 + -0x5c),iVar3,0)
        ;
        *(undefined4 *)((int)register0x00000054 + -0x74) =
             *(undefined4 *)((int)register0x00000054 + -0x50);
        *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
        UnityEngine.Transform::set_rotation
                  (puVar9,*(undefined4 *)((int)register0x00000054 + -0x5c),
                   *(undefined4 *)((int)register0x00000054 + -0x58),
                   *(undefined4 *)((int)register0x00000054 + -0x54));
        UnityEngine.Transform::get_lossyScale
                  ((undefined1 *)((int)register0x00000054 + -0x68),iVar3,0);
        *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
        UnityEngine.Transform::set_localScale
                  (puVar9,*(undefined4 *)((int)register0x00000054 + -0x68),
                   *(undefined4 *)((int)register0x00000054 + -100),
                   *(undefined4 *)((int)register0x00000054 + -0x60));
        unaff_r10 = unaff_r10 + 1;
        if (*(int *)((int)register0x00000054 + -0x6c) <= (int)unaff_r10) {
          return;
        }
        iVar4 = *(int *)(param_1 + 0x44);
      }
    }
    uVar13 = func_0x00e899f0();
    uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar4 = (int)uVar13;
    *(undefined4 *)((int)register0x00000054 + -0x78) = 0x55b09;
    *(undefined1 **)((int)register0x00000054 + -0x7c) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined8 **)((int)register0x00000054 + -0x80) = puVar9;
    *(int *)((int)register0x00000054 + -0x84) = iVar3;
    *(int *)((int)register0x00000054 + -0x88) = param_1;
    *(undefined4 *)((int)register0x00000054 + -0x8c) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0x90) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x94) = uVar10;
    uVar10 = *(undefined4 *)(iVar4 + 0x20);
    uVar8 = *(undefined4 *)(iVar4 + 0x24);
    uVar15 = *(undefined4 *)(iVar4 + 0x28);
    uVar11 = *(undefined4 *)((int)register0x00000054 + -0x74);
    *(undefined4 *)((int)register0x00000054 + -0xac) = *(undefined4 *)(iVar4 + 0x2c);
    *(undefined4 *)((int)register0x00000054 + -0xa8) = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0xa4) = extraout_r2;
    *(undefined4 *)((int)register0x00000054 + -0xa0) = extraout_r3;
    *(undefined4 *)((int)register0x00000054 + -0x9c) = uVar11;
    *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
    iVar3 = UnityEngine.Vector4::op_Inequality(0,uVar10,uVar8,uVar15);
    if (iVar3 != 1) {
      return;
    }
    if (*(float *)(iVar4 + 0xd0) == 0.0) {
      uVar10 = uRam00055bb0;
    }
    else {
      uVar10 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
      uVar13 = FloatVectorAdd(CONCAT44(uVar10,uVar10),CONCAT44(extraout_s1_01,uRam00055bb4),2);
      uVar10 = (undefined4)uVar13;
    }
    if (iVar4 == 0) {
      puVar5 = (undefined4 *)func_0x00e899f0(uVar10);
      uVar10 = *(undefined4 *)(*(int *)((int)register0x00000054 + 0x1bc) + 0x34);
      *puVar5 = *(undefined4 *)(*(int *)((int)register0x00000054 + 0x1bc) + 0x30);
      puVar5[1] = uVar10;
      return;
    }
    *(undefined4 *)(iVar4 + 0xd0) = uVar10;
    *(undefined1 *)(iVar4 + 0xcc) = 1;
    *(undefined4 *)(iVar4 + 0x20) = uVar6;
    *(undefined4 *)(iVar4 + 0x24) = extraout_r2;
    *(undefined4 *)(iVar4 + 0x28) = extraout_r3;
    *(undefined4 *)(iVar4 + 0x2c) = uVar11;
    *(undefined4 *)(iVar4 + 0x70) = 0;
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x94);
    unaff_r10 = *(uint *)((int)register0x00000054 + -0x90);
    unaff_r11 = *(undefined4 *)((int)register0x00000054 + -0x8c);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x88);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x84);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x80);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x7c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x78);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x74);
    param_1 = iVar4;
  } while( true );
}



// void UIPanel__set_clipRange (UIPanel_o* __this, UnityEngine_Vector4_o value, const MethodInfo* method);
// RVA 0x51b08

void UIPanel::set_clipRange
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auVar1 [16];
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_r2;
  undefined4 uVar9;
  undefined4 extraout_r3;
  undefined4 uVar10;
  int unaff_r4;
  int unaff_r5;
  undefined8 *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  uint unaff_r10;
  undefined4 uVar11;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  float fVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  
  uVar13 = CONCAT44(param_2,param_1);
  do {
    uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar3 = (int)uVar13;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined8 **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
    uVar8 = *(undefined4 *)(iVar3 + 0x20);
    uVar9 = *(undefined4 *)(iVar3 + 0x24);
    uVar10 = *(undefined4 *)(iVar3 + 0x28);
    uVar11 = *(undefined4 *)register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0x38) = *(undefined4 *)(iVar3 + 0x2c);
    *(undefined4 *)((int)register0x00000054 + -0x34) = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x30) = param_3;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = param_4;
    *(undefined4 *)((int)register0x00000054 + -0x28) = uVar11;
    *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
    iVar4 = UnityEngine.Vector4::op_Inequality(0,uVar8,uVar9,uVar10);
    if (iVar4 != 1) {
      return;
    }
    if (*(float *)(iVar3 + 0xd0) == 0.0) {
      uVar8 = uRam00055bb0;
    }
    else {
      uVar8 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
      uVar13 = FloatVectorAdd(CONCAT44(uVar8,uVar8),CONCAT44(extraout_s1_01,uRam00055bb4),2);
      uVar8 = (undefined4)uVar13;
    }
    if (iVar3 == 0) {
      puVar5 = (undefined4 *)func_0x00e899f0();
      uVar6 = *(undefined4 *)(*(int *)((int)register0x00000054 + 0x230) + 0x34);
      *puVar5 = *(undefined4 *)(*(int *)((int)register0x00000054 + 0x230) + 0x30);
      puVar5[1] = uVar6;
      return;
    }
    *(undefined4 *)(iVar3 + 0xd0) = uVar8;
    *(undefined1 *)(iVar3 + 0xcc) = 1;
    *(undefined4 *)(iVar3 + 0x20) = uVar6;
    *(undefined4 *)(iVar3 + 0x24) = param_3;
    *(undefined4 *)(iVar3 + 0x28) = param_4;
    *(undefined4 *)(iVar3 + 0x2c) = uVar11;
    *(undefined4 *)(iVar3 + 0x70) = 0;
    unaff_r10 = *(uint *)((int)register0x00000054 + -0x1c);
    unaff_r11 = *(undefined4 *)((int)register0x00000054 + -0x18);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) =
         *(undefined4 *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -0x10) =
         *(undefined4 *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -0x14) =
         *(undefined4 *)((int)register0x00000054 + -0x14);
    unaff_r7 = (undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) =
         *(undefined4 *)((int)register0x00000054 + -0x20);
    unaff_r6 = (undefined8 *)((int)register0x00000054 + -0x30);
    *(undefined4 *)unaff_r6 = 0;
    *(undefined4 *)((int)register0x00000054 + -0x2c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)register0x00000054 + -0x28) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)register0x00000054 + -0x24) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    unaff_r8 = 0;
    UnityEngine.Vector4::get_zero(uVar8,(undefined1 (*) [16])((int)register0x00000054 + -0x40),0,0);
    auVar1 = *(undefined1 (*) [16])((int)register0x00000054 + -0x40);
    *unaff_r6 = auVar1._0_8_;
    *(longlong *)((int)register0x00000054 + -0x28) = auVar1._8_8_;
    if (*(int *)(iVar3 + 0x1c) != 0) {
      uVar9 = *(undefined4 *)(iVar3 + 0x2c);
      uVar8 = *(undefined4 *)(iVar3 + 0x24);
      uVar13 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 0x28)),
                               0x3f0000003f000000,2,0x20);
      uVar6 = *(undefined4 *)(iVar3 + 0x20);
      *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
      uVar14 = FloatVectorMult(CONCAT44(extraout_s3,uVar9),0x3f0000003f000000,2,0x20);
      *(int *)((int)register0x00000054 + -0x74) = (int)uVar14;
      UnityEngine.Vector4::_ctor
                ((int)uVar14,(undefined4 *)((int)register0x00000054 + -0x30),uVar6,uVar8,(int)uVar13
                );
    }
    if (*(float *)((int)register0x00000054 + -0x28) == 0.0) {
      uVar6 = UnityEngine.Screen::get_width(0,0);
      uVar13 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
      uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
      *(int *)((int)register0x00000054 + -0x28) = (int)uVar13;
    }
    fVar12 = *(float *)((int)register0x00000054 + -0x24);
    if (fVar12 == 0.0) {
      uVar6 = UnityEngine.Screen::get_height(0,0);
      uVar13 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
      uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
      fVar12 = (float)uVar13;
      *(float *)((int)register0x00000054 + -0x24) = fVar12;
    }
    uVar2 = UnityEngine.Application::get_platform(fVar12,0,0);
    uVar6 = extraout_s0;
    if (uVar2 < 8) {
      uVar13 = FloatVectorAdd(CONCAT44(extraout_s1_00,
                                       *(undefined4 *)((int)register0x00000054 + -0x30)),
                              0xbf000000bf000000,2);
      if ((1 << (uVar2 & 0xff) & 0xa4U) != 0) {
        *(int *)((int)register0x00000054 + -0x30) = (int)uVar13;
        uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),
                          *(undefined4 *)((int)register0x00000054 + -0x2c));
      }
      uVar13 = FloatVectorAdd(uVar13,0x3f0000003f000000,2);
      uVar6 = (undefined4)uVar13;
      *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar6;
    }
    unaff_r5 = get_cachedTransform(uVar6,iVar3);
    iVar4 = *(int *)(iVar3 + 0x44);
    if (iVar4 != 0) {
      iVar7 = *(int *)(iVar4 + 0xc);
      *(int *)((int)register0x00000054 + -0x6c) = iVar7;
      if (iVar7 < 1) {
        return;
      }
      unaff_r11 = 0;
      unaff_r10 = 0;
      while( true ) {
        if (iVar4 != 0) {
          unaff_r6 = *(undefined8 **)(iVar4 + 8);
        }
        if (iVar4 == 0 || unaff_r6 == (undefined8 *)0x0) break;
        if (*(uint *)((int)unaff_r6 + 0xc) <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)((int)unaff_r6 + unaff_r10 * 4 + 0x10);
        unaff_r6 = (undefined8 *)0x0;
        if (iVar4 == 0) break;
        unaff_r8 = 0;
        UIDrawCall::set_clipping(iVar4,*(undefined4 *)(iVar3 + 0x1c),0);
        *(undefined4 *)((int)register0x00000054 + -0x74) =
             *(undefined4 *)((int)register0x00000054 + -0x24);
        *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
        UIDrawCall::set_clipRange
                  (iVar4,*(undefined4 *)((int)register0x00000054 + -0x30),
                   *(undefined4 *)((int)register0x00000054 + -0x2c),
                   *(undefined4 *)((int)register0x00000054 + -0x28));
        UIDrawCall::set_clipSoftness
                  (iVar4,*(undefined4 *)(iVar3 + 0x30),*(undefined4 *)(iVar3 + 0x34),0);
        if ((*(char *)(iVar3 + 0x12) != '\0') && (unaff_r8 = 0, *(int *)(iVar3 + 0x1c) == 0)) {
          unaff_r8 = 1;
        }
        UIDrawCall::set_depthPass(iVar4,unaff_r8,0);
        unaff_r6 = (undefined8 *)UnityEngine.Component::get_transform(iVar4,0);
        if ((unaff_r5 == 0) ||
           (UnityEngine.Transform::get_position
                      ((undefined4 *)((int)register0x00000054 + -0x4c),unaff_r5,0),
           unaff_r6 == (undefined8 *)0x0)) break;
        *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
        UnityEngine.Transform::set_position
                  (unaff_r6,*(undefined4 *)((int)register0x00000054 + -0x4c),
                   *(undefined4 *)((int)register0x00000054 + -0x48),
                   *(undefined4 *)((int)register0x00000054 + -0x44));
        UnityEngine.Transform::get_rotation
                  ((undefined4 *)((int)register0x00000054 + -0x5c),unaff_r5,0);
        *(undefined4 *)((int)register0x00000054 + -0x74) =
             *(undefined4 *)((int)register0x00000054 + -0x50);
        *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
        UnityEngine.Transform::set_rotation
                  (unaff_r6,*(undefined4 *)((int)register0x00000054 + -0x5c),
                   *(undefined4 *)((int)register0x00000054 + -0x58),
                   *(undefined4 *)((int)register0x00000054 + -0x54));
        UnityEngine.Transform::get_lossyScale
                  ((undefined4 *)((int)register0x00000054 + -0x68),unaff_r5,0);
        *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
        UnityEngine.Transform::set_localScale
                  (unaff_r6,*(undefined4 *)((int)register0x00000054 + -0x68),
                   *(undefined4 *)((int)register0x00000054 + -100),
                   *(undefined4 *)((int)register0x00000054 + -0x60));
        unaff_r10 = unaff_r10 + 1;
        if (*(int *)((int)register0x00000054 + -0x6c) <= (int)unaff_r10) {
          return;
        }
        iVar4 = *(int *)(iVar3 + 0x44);
      }
    }
    unaff_lr = 0x55b09;
    uVar13 = func_0x00e899f0();
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    unaff_r4 = iVar3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x74);
  } while( true );
}



// UnityEngine_Vector2_o UIPanel__get_clipSoftness (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x51bb8

void UIPanel::get_clipSoftness(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x34);
  *param_1 = *(undefined4 *)(param_2 + 0x30);
  param_1[1] = uVar1;
  return;
}



// void UIPanel__set_clipSoftness (UIPanel_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x51bc4

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UIPanel::set_clipSoftness(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auVar1 [16];
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined8 *puVar9;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 uVar10;
  undefined4 unaff_r8;
  undefined4 uVar11;
  uint unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  float fVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar15;
  undefined4 extraout_s3;
  
  iVar5 = UnityEngine.Vector2::op_Inequality
                    (0,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),param_2,
                     param_3,0);
  if (iVar5 != 1) {
    return;
  }
  *(undefined4 *)(param_1 + 0x30) = param_2;
  *(undefined4 *)(param_1 + 0x34) = param_3;
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
    puVar9 = (undefined8 *)((int)register0x00000054 + -0x30);
    *(undefined4 *)puVar9 = 0;
    *(undefined4 *)((int)register0x00000054 + -0x2c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)register0x00000054 + -0x28) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)register0x00000054 + -0x24) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar10 = 0;
    UnityEngine.Vector4::get_zero((undefined1 (*) [16])((int)register0x00000054 + -0x40),0,0);
    auVar1 = *(undefined1 (*) [16])((int)register0x00000054 + -0x40);
    *puVar9 = auVar1._0_8_;
    *(longlong *)((int)register0x00000054 + -0x28) = auVar1._8_8_;
    if (*(int *)(param_1 + 0x1c) != 0) {
      uVar15 = *(undefined4 *)(param_1 + 0x2c);
      uVar8 = *(undefined4 *)(param_1 + 0x24);
      uVar13 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x28)),
                               0x3f0000003f000000,2,0x20);
      uVar6 = *(undefined4 *)(param_1 + 0x20);
      *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
      uVar14 = FloatVectorMult(CONCAT44(extraout_s3,uVar15),0x3f0000003f000000,2,0x20);
      *(int *)((int)register0x00000054 + -0x74) = (int)uVar14;
      UnityEngine.Vector4::_ctor
                ((int)uVar14,(undefined1 *)((int)register0x00000054 + -0x30),uVar6,uVar8,(int)uVar13
                );
    }
    if (*(float *)((int)register0x00000054 + -0x28) == 0.0) {
      uVar6 = UnityEngine.Screen::get_width(0,0);
      uVar13 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
      uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
      *(int *)((int)register0x00000054 + -0x28) = (int)uVar13;
    }
    fVar12 = *(float *)((int)register0x00000054 + -0x24);
    if (fVar12 == 0.0) {
      uVar6 = UnityEngine.Screen::get_height(0,0);
      uVar13 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
      uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
      fVar12 = (float)uVar13;
      *(float *)((int)register0x00000054 + -0x24) = fVar12;
    }
    uVar2 = UnityEngine.Application::get_platform(fVar12,0,0);
    uVar6 = extraout_s0;
    if (uVar2 < 8) {
      uVar13 = FloatVectorAdd(CONCAT44(extraout_s1_00,
                                       *(undefined4 *)((int)register0x00000054 + -0x30)),
                              0xbf000000bf000000,2);
      if ((1 << (uVar2 & 0xff) & 0xa4U) != 0) {
        *(int *)((int)register0x00000054 + -0x30) = (int)uVar13;
        uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),
                          *(undefined4 *)((int)register0x00000054 + -0x2c));
      }
      uVar13 = FloatVectorAdd(uVar13,0x3f0000003f000000,2);
      uVar6 = (undefined4)uVar13;
      *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar6;
    }
    iVar5 = get_cachedTransform(uVar6,param_1);
    iVar3 = *(int *)(param_1 + 0x44);
    if (iVar3 != 0) {
      iVar7 = *(int *)(iVar3 + 0xc);
      *(int *)((int)register0x00000054 + -0x6c) = iVar7;
      if (iVar7 < 1) {
        return;
      }
      unaff_r11 = 0;
      unaff_r10 = 0;
      while( true ) {
        if (iVar3 != 0) {
          puVar9 = *(undefined8 **)(iVar3 + 8);
        }
        if (iVar3 == 0 || puVar9 == (undefined8 *)0x0) break;
        if (*(uint *)((int)puVar9 + 0xc) <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)((int)puVar9 + unaff_r10 * 4 + 0x10);
        puVar9 = (undefined8 *)0x0;
        if (iVar3 == 0) break;
        uVar10 = 0;
        UIDrawCall::set_clipping(iVar3,*(undefined4 *)(param_1 + 0x1c),0);
        *(undefined4 *)((int)register0x00000054 + -0x74) =
             *(undefined4 *)((int)register0x00000054 + -0x24);
        *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
        UIDrawCall::set_clipRange
                  (iVar3,*(undefined4 *)((int)register0x00000054 + -0x30),
                   *(undefined4 *)((int)register0x00000054 + -0x2c),
                   *(undefined4 *)((int)register0x00000054 + -0x28));
        UIDrawCall::set_clipSoftness
                  (iVar3,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),0);
        if ((*(char *)(param_1 + 0x12) != '\0') && (uVar10 = 0, *(int *)(param_1 + 0x1c) == 0)) {
          uVar10 = 1;
        }
        UIDrawCall::set_depthPass(iVar3,uVar10,0);
        puVar9 = (undefined8 *)UnityEngine.Component::get_transform(iVar3,0);
        if ((iVar5 == 0) ||
           (UnityEngine.Transform::get_position
                      ((undefined1 *)((int)register0x00000054 + -0x4c),iVar5,0),
           puVar9 == (undefined8 *)0x0)) break;
        *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
        UnityEngine.Transform::set_position
                  (puVar9,*(undefined4 *)((int)register0x00000054 + -0x4c),
                   *(undefined4 *)((int)register0x00000054 + -0x48),
                   *(undefined4 *)((int)register0x00000054 + -0x44));
        UnityEngine.Transform::get_rotation((undefined1 *)((int)register0x00000054 + -0x5c),iVar5,0)
        ;
        *(undefined4 *)((int)register0x00000054 + -0x74) =
             *(undefined4 *)((int)register0x00000054 + -0x50);
        *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
        UnityEngine.Transform::set_rotation
                  (puVar9,*(undefined4 *)((int)register0x00000054 + -0x5c),
                   *(undefined4 *)((int)register0x00000054 + -0x58),
                   *(undefined4 *)((int)register0x00000054 + -0x54));
        UnityEngine.Transform::get_lossyScale
                  ((undefined1 *)((int)register0x00000054 + -0x68),iVar5,0);
        *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
        UnityEngine.Transform::set_localScale
                  (puVar9,*(undefined4 *)((int)register0x00000054 + -0x68),
                   *(undefined4 *)((int)register0x00000054 + -100),
                   *(undefined4 *)((int)register0x00000054 + -0x60));
        unaff_r10 = unaff_r10 + 1;
        if (*(int *)((int)register0x00000054 + -0x6c) <= (int)unaff_r10) {
          return;
        }
        iVar3 = *(int *)(param_1 + 0x44);
      }
    }
    uVar13 = func_0x00e899f0();
    uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar3 = (int)uVar13;
    *(undefined4 *)((int)register0x00000054 + -0x78) = 0x55b09;
    *(undefined1 **)((int)register0x00000054 + -0x7c) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined8 **)((int)register0x00000054 + -0x80) = puVar9;
    *(int *)((int)register0x00000054 + -0x84) = iVar5;
    *(int *)((int)register0x00000054 + -0x88) = param_1;
    *(undefined4 *)((int)register0x00000054 + -0x8c) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0x90) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x94) = uVar10;
    uVar10 = *(undefined4 *)(iVar3 + 0x20);
    uVar8 = *(undefined4 *)(iVar3 + 0x24);
    uVar15 = *(undefined4 *)(iVar3 + 0x28);
    uVar11 = *(undefined4 *)((int)register0x00000054 + -0x74);
    *(undefined4 *)((int)register0x00000054 + -0xac) = *(undefined4 *)(iVar3 + 0x2c);
    *(undefined4 *)((int)register0x00000054 + -0xa8) = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0xa4) = extraout_r2;
    *(undefined4 *)((int)register0x00000054 + -0xa0) = extraout_r3;
    *(undefined4 *)((int)register0x00000054 + -0x9c) = uVar11;
    *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
    iVar5 = UnityEngine.Vector4::op_Inequality(0,uVar10,uVar8,uVar15);
    if (iVar5 != 1) {
      return;
    }
    if (*(float *)(iVar3 + 0xd0) == 0.0) {
      uVar10 = uRam00055bb0;
    }
    else {
      uVar10 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
      uVar13 = FloatVectorAdd(CONCAT44(uVar10,uVar10),CONCAT44(extraout_s1_01,uRam00055bb4),2);
      uVar10 = (undefined4)uVar13;
    }
    if (iVar3 == 0) {
      puVar4 = (undefined4 *)func_0x00e899f0(uVar10);
      uVar10 = *(undefined4 *)(*(int *)((int)register0x00000054 + 0x1bc) + 0x34);
      *puVar4 = *(undefined4 *)(*(int *)((int)register0x00000054 + 0x1bc) + 0x30);
      puVar4[1] = uVar10;
      return;
    }
    *(undefined4 *)(iVar3 + 0xd0) = uVar10;
    *(undefined1 *)(iVar3 + 0xcc) = 1;
    *(undefined4 *)(iVar3 + 0x20) = uVar6;
    *(undefined4 *)(iVar3 + 0x24) = extraout_r2;
    *(undefined4 *)(iVar3 + 0x28) = extraout_r3;
    *(undefined4 *)(iVar3 + 0x2c) = uVar11;
    *(undefined4 *)(iVar3 + 0x70) = 0;
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x94);
    unaff_r10 = *(uint *)((int)register0x00000054 + -0x90);
    unaff_r11 = *(undefined4 *)((int)register0x00000054 + -0x8c);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x88);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x84);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x80);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x7c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x78);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x74);
    param_1 = iVar3;
  } while( true );
}



// BetterList_UIWidget__o* UIPanel__get_widgets (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x51c0c

undefined4 UIPanel::get_widgets(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3c);
}



// UINode_o* UIPanel__GetNode (UIPanel_o* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x51c10

/* WARNING: Possible PIC construction at 0x00055c90: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00055c94) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * UIPanel::GetNode(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined1 auStack_c0 [4];
  int iStack_bc;
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int *piStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141c2c0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar2;
    cRam0141c2c0 = '\x01';
  }
  iVar3 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
  if (iVar3 != 1) {
    return (int *)0x0;
  }
  if (*(int *)(param_1 + 0x38) == 0) {
LAB_00055ca0:
    uVar2 = 0x55ca5;
    uVar6 = func_0x00e899f0();
  }
  else {
    func_0x00e97d5c(&uStack_1c,0x12);
    iVar3 = (*(code *)*uStack_18)(uStack_1c,param_2);
    if (iVar3 != 1) {
      return (int *)0x0;
    }
    if (*(int *)(param_1 + 0x38) == 0) goto LAB_00055ca0;
    func_0x00e97d5c(&uStack_1c,0xc);
    uVar2 = (*(code *)*uStack_18)(uStack_1c,param_2);
    uVar6 = CONCAT44(*(undefined4 *)PTR_DAT_0127ccf8,uVar2);
    uVar2 = 0x55c95;
  }
  iVar3 = (int)((ulonglong)uVar6 >> 0x20);
  piVar5 = (int *)uVar6;
  piStack_94 = &iStack_24;
  puStack_8c = auStack_c0;
  iStack_98 = _DAT_00055de0 + 0x55cd6;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (_DAT_00055de4 | 1) + 0x55cea;
  iStack_24 = (int)register0x00000054 + -8;
  uStack_20 = uVar2;
  func_0x00e0bfbc(auStack_b4);
  if (piVar5 != (int *)0x0) {
    iVar4 = *piVar5;
    if (((uint)*(byte *)(iVar3 + 0xa8) <= (uint)*(byte *)(iVar4 + 0xa8)) &&
       (*(int *)(*(int *)(iVar4 + 0x58) + (uint)*(byte *)(iVar3 + 0xa8) * 4 + -4) == iVar3))
    goto LAB_00055d48;
    uStack_b0 = 0xffffffff;
    func_0x00e89e94(&iStack_bc,*(undefined4 *)(iVar4 + 0x18),iVar3);
    uStack_b0 = 1;
    func_0x00e89b0c(iStack_bc);
    uStack_b0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar5 = (int *)(iStack_bc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 < 1) {
        func_0x00e0c148((undefined *)(iStack_bc + -0xc),auStack_b8);
      }
    }
  }
  piVar5 = (int *)0x0;
LAB_00055d48:
  func_0x00e0bfa4(auStack_b4);
  return piVar5;
}



// bool UIPanel__IsVisible (UIPanel_o* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Vector3_o c, UnityEngine_Vector3_o d, const MethodInfo* method);
// RVA 0x51de8

undefined4
UIPanel::IsVisible(float param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                  undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                  undefined4 param_13)

{
  undefined *puVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  undefined4 extraout_s0;
  float unaff_s16;
  float unaff_s18;
  undefined4 unaff_s20;
  float fStack_70;
  undefined4 uStack_6c;
  float fStack_64;
  undefined4 uStack_60;
  float fStack_58;
  undefined4 uStack_54;
  float fStack_4c;
  undefined4 uStack_48;
  
  if (cRam0141c2c4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar2;
    cRam0141c2c4 = '\x01';
  }
  UpdateTransformMatrix(param_1);
  iVar7 = (int)param_1 + 0x74;
  UnityEngine.Matrix4x4::MultiplyPoint3x4(&fStack_4c,iVar7,param_2,param_3,param_4,0);
  UnityEngine.Matrix4x4::MultiplyPoint3x4(&fStack_58,iVar7,param_5,param_6,param_7,0);
  UnityEngine.Matrix4x4::MultiplyPoint3x4(&fStack_64,iVar7,param_8,param_9,param_10,0);
  uVar2 = UnityEngine.Matrix4x4::MultiplyPoint3x4(&fStack_70,iVar7,param_11,param_12,param_13,0);
  puVar1 = PTR_DAT_0127c824;
  iVar7 = *(int *)PTR_DAT_0127c824;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    uVar2 = func_0x00e97f1c();
    iVar7 = *(int *)puVar1;
  }
  fVar8 = **(float **)(iVar7 + 0x50);
  fVar5 = fStack_4c;
  if (fVar8 == 0.0) {
LAB_00056050:
    fVar3 = unaff_s18;
    fVar8 = unaff_s16;
    uVar2 = func_0x00e899f0();
    param_1 = fStack_58;
    uStack_60 = unaff_s20;
  }
  else {
    if (*(int *)((int)fVar8 + 0xc) == 0) {
      func_0x00e89b48();
      uVar2 = func_0x00e89944();
      fVar3 = **(float **)(*(int *)puVar1 + 0x50);
      *(float *)((int)fVar8 + 0x10) = fStack_4c;
      unaff_s16 = fStack_4c;
      if (fVar3 == 0.0) goto LAB_00056050;
    }
    else {
      *(float *)((int)fVar8 + 0x10) = fStack_4c;
      fVar3 = fVar8;
    }
    fVar5 = fVar3;
    if (*(uint *)((int)fVar3 + 0xc) < 2) {
      func_0x00e89b48();
      uVar2 = func_0x00e89944();
      fVar5 = **(float **)(*(int *)puVar1 + 0x50);
    }
    *(float *)((int)fVar3 + 0x14) = fStack_58;
    unaff_s16 = fStack_58;
    if (fVar5 == 0.0) goto LAB_00056050;
    if (*(uint *)((int)fVar5 + 0xc) < 3) {
      func_0x00e89b48();
      uVar2 = func_0x00e89944();
      fVar8 = **(float **)(*(int *)puVar1 + 0x50);
      *(float *)((int)fVar5 + 0x18) = fStack_64;
      fStack_58 = param_1;
      unaff_s16 = fStack_64;
      if (fVar8 == 0.0) goto LAB_00056050;
    }
    else {
      *(float *)((int)fVar5 + 0x18) = fStack_64;
      fVar8 = fVar5;
    }
    fVar5 = fVar8;
    if (*(uint *)((int)fVar8 + 0xc) < 4) {
      func_0x00e89b48(*(uint *)((int)fVar8 + 0xc),fVar8);
      uVar2 = func_0x00e89944();
      fVar5 = **(float **)(*(int *)puVar1 + 0x50);
    }
    *(float *)((int)fVar8 + 0x1c) = fStack_70;
    fVar8 = (float)UnityEngine.Mathf::Min(uVar2,0,fVar5,0);
    fVar3 = (float)UnityEngine.Mathf::Max(0,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
    fVar4 = **(float **)(*(int *)puVar1 + 0x50);
    fVar5 = fVar8;
    fStack_58 = param_1;
    unaff_s16 = fStack_70;
    if (fVar4 == 0.0) goto LAB_00056050;
    unaff_s16 = fVar8;
    unaff_s18 = fVar3;
    if (*(int *)((int)fVar4 + 0xc) == 0) {
      func_0x00e89b48();
      uVar2 = func_0x00e89944();
      fVar9 = **(float **)(*(int *)puVar1 + 0x50);
      *(undefined4 *)((int)fVar4 + 0x10) = uStack_48;
      fStack_58 = param_1;
      unaff_s20 = uStack_48;
      if (fVar9 == 0.0) goto LAB_00056050;
    }
    else {
      *(undefined4 *)((int)fVar4 + 0x10) = uStack_48;
      fVar9 = fVar4;
      uVar2 = extraout_s0;
    }
    fVar5 = fVar9;
    if (*(uint *)((int)fVar9 + 0xc) < 2) {
      func_0x00e89b48();
      uVar2 = func_0x00e89944();
      fVar5 = **(float **)(*(int *)puVar1 + 0x50);
    }
    *(undefined4 *)((int)fVar9 + 0x14) = uStack_54;
    fStack_58 = param_1;
    unaff_s20 = uStack_54;
    if (fVar5 == 0.0) goto LAB_00056050;
    if (*(uint *)((int)fVar5 + 0xc) < 3) {
      func_0x00e89b48();
      uVar2 = func_0x00e89944();
      fVar4 = **(float **)(*(int *)puVar1 + 0x50);
      *(undefined4 *)((int)fVar5 + 0x18) = uStack_60;
      fStack_58 = param_1;
      unaff_s20 = uStack_60;
      if (fVar4 != 0.0) goto LAB_0005605e;
      goto LAB_00056050;
    }
  }
  *(undefined4 *)((int)fVar5 + 0x18) = uStack_60;
  fVar4 = fVar5;
LAB_0005605e:
  fVar5 = fVar4;
  if (*(uint *)((int)fVar4 + 0xc) < 4) {
    func_0x00e89b48(*(uint *)((int)fVar4 + 0xc),fVar4);
    uVar2 = func_0x00e89944();
    fVar5 = **(float **)(*(int *)puVar1 + 0x50);
  }
  *(undefined4 *)((int)fVar4 + 0x1c) = uStack_6c;
  uVar6 = 0;
  fVar5 = (float)UnityEngine.Mathf::Min(uVar2,0,fVar5,0);
  fVar4 = (float)UnityEngine.Mathf::Max(0,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
  if (*(float *)((int)param_1 + 0xb4) <= fVar3) {
    if (*(float *)((int)param_1 + 0xb8) <= fVar4) {
      uVar6 = 0;
      if ((fVar8 <= *(float *)((int)param_1 + 0xbc)) && (fVar5 <= *(float *)((int)param_1 + 0xc0)))
      {
        uVar6 = 1;
      }
    }
    else {
      uVar6 = 0;
    }
  }
  return uVar6;
}



// void UIPanel__UpdateTransformMatrix (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x52100

/* WARNING: Type propagation algorithm not settling */

int * UIPanel::UpdateTransformMatrix(int param_1)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 ****ppppuVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined *puVar16;
  undefined4 uVar17;
  undefined4 extraout_r1;
  uint uVar18;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  undefined4 extraout_r1_02;
  int extraout_r2;
  int *extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 uVar19;
  undefined4 extraout_r3;
  undefined4 uVar20;
  uint uVar21;
  undefined8 *puVar22;
  int *piVar23;
  undefined *puVar24;
  undefined4 uVar25;
  code *unaff_r6;
  int *piVar26;
  undefined4 *******pppppppuVar27;
  undefined4 *puVar28;
  undefined4 uVar29;
  undefined4 unaff_r10;
  undefined *puVar30;
  undefined4 unaff_r11;
  int *piVar31;
  undefined *puVar32;
  bool bVar33;
  float fVar34;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined8 uVar37;
  undefined4 extraout_s5;
  undefined4 extraout_s7;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar38;
  longlong lVar39;
  undefined8 uVar40;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 *puStack_360;
  int *piStack_35c;
  int *piStack_358;
  undefined4 uStack_354;
  undefined4 *puStack_350;
  int *piStack_34c;
  undefined4 uStack_348;
  undefined *puStack_344;
  undefined4 *puStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 *******pppppppuStack_334;
  undefined4 uStack_330;
  uint uStack_32c;
  undefined4 uStack_328;
  undefined4 *puStack_324;
  undefined4 *puStack_320;
  int *piStack_31c;
  undefined *puStack_318;
  undefined4 *puStack_314;
  undefined4 uStack_310;
  undefined4 *puStack_30c;
  int *piStack_308;
  undefined4 uStack_304;
  int *piStack_300;
  undefined4 *puStack_2fc;
  int *piStack_2f8;
  undefined4 uStack_2f4;
  undefined4 *******pppppppuStack_2f0;
  undefined4 uStack_2ec;
  undefined4 *puStack_2e8;
  int *piStack_2e4;
  int *piStack_2e0;
  undefined4 *puStack_2dc;
  int *piStack_2d8;
  int iStack_2d4;
  undefined4 *puStack_2d0;
  int *piStack_2cc;
  undefined4 uStack_2c8;
  int *piStack_2c4;
  uint uStack_2c0;
  int *piStack_2bc;
  int iStack_2b8;
  undefined4 *******pppppppuStack_2b4;
  undefined4 uStack_2b0;
  undefined4 *puStack_2ac;
  undefined4 *puStack_2a8;
  int iStack_2a4;
  undefined4 *puStack_2a0;
  int *piStack_29c;
  int iStack_298;
  int *piStack_294;
  int iStack_290;
  int *piStack_28c;
  int *piStack_288;
  undefined4 *******pppppppuStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 *puStack_278;
  int *piStack_274;
  int iStack_270;
  int iStack_26c;
  int iStack_268;
  int *piStack_264;
  undefined4 *******pppppppuStack_260;
  undefined4 uStack_25c;
  int *piStack_258;
  int iStack_254;
  int iStack_250;
  int *piStack_24c;
  undefined4 *******pppppppuStack_248;
  undefined4 uStack_244;
  uint uStack_240;
  int iStack_23c;
  undefined4 ******ppppppuStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 *puStack_22c;
  int iStack_228;
  int *piStack_224;
  int iStack_220;
  int iStack_21c;
  int *piStack_218;
  undefined4 *****pppppuStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 *puStack_208;
  int iStack_204;
  int iStack_200;
  undefined4 uStack_1fc;
  undefined4 ****ppppuStack_1f8;
  int iStack_1f4;
  undefined4 ****ppppuStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 *puStack_1e4;
  int iStack_1e0;
  int iStack_1dc;
  undefined1 *puStack_1d8;
  undefined4 ***pppuStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  int *piStack_1c4;
  int iStack_1c0;
  code *pcStack_1bc;
  undefined4 **ppuStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 uStack_1ac;
  undefined4 *puStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  code *pcStack_190;
  undefined4 *puStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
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
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 *puStack_94;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  float fStack_18;
  float fStack_14;
  
  fStack_14 = 0.0;
  fStack_18 = 0.0;
  fVar34 = *(float *)(param_1 + 0x6c);
  if ((fVar34 != 0.0) && (*(float *)(param_1 + 0x70) == fVar34)) {
    return (int *)0x0;
  }
  *(float *)(param_1 + 0x70) = fVar34;
  iVar3 = get_cachedTransform(param_1);
  if (iVar3 != 0) {
    UnityEngine.Transform::get_worldToLocalMatrix(&uStack_58,iVar3,0);
    *(undefined8 *)(param_1 + 0xa4) = uStack_28;
    *(undefined8 *)(param_1 + 0xac) = uStack_20;
    *(undefined8 *)(param_1 + 0x94) = uStack_38;
    *(undefined8 *)(param_1 + 0x9c) = uStack_30;
    *(undefined8 *)(param_1 + 0x84) = uStack_48;
    *(undefined8 *)(param_1 + 0x8c) = uStack_40;
    *(undefined8 *)(param_1 + 0x74) = uStack_58;
    *(undefined8 *)(param_1 + 0x7c) = uStack_50;
    if (*(int *)(param_1 + 0x1c) == 0) {
      return (int *)0x0;
    }
    UnityEngine.Vector2::_ctor
              (&fStack_18,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),0);
    if (fStack_18 == 0.0) {
      iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x60),0,0);
      if (iVar3 == 0) {
        if (*(int *)(param_1 + 0x60) == 0) goto LAB_00056288;
        fStack_18 = (float)UnityEngine.Camera::get_pixelWidth(*(int *)(param_1 + 0x60),0);
      }
      else {
        uVar4 = UnityEngine.Screen::get_width(0,0);
        uVar35 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        fStack_18 = (float)uVar35;
      }
    }
    if (fStack_14 != 0.0) {
LAB_00056232:
      UnityEngine.Vector2::op_Multiply(&piStack_60,0,fStack_18,fStack_14);
      uVar35 = CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x20));
      uVar36 = FloatVectorSub(uVar35,CONCAT44(piStack_60,piStack_60),2,0x20);
      uVar35 = FloatVectorAdd(uVar35,CONCAT44(piStack_60,piStack_60),2);
      *(int *)(param_1 + 0xb4) = (int)uVar36;
      uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),*(undefined4 *)(param_1 + 0x24));
      uVar37 = FloatVectorSub(uVar36,CONCAT44(uStack_5c,uStack_5c),2,0x20);
      uVar36 = FloatVectorAdd(uVar36,CONCAT44(uStack_5c,uStack_5c),2);
      *(int *)(param_1 + 0xb8) = (int)uVar37;
      *(int *)(param_1 + 0xbc) = (int)uVar35;
      *(int *)(param_1 + 0xc0) = (int)uVar36;
      return piStack_60;
    }
    iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x60),0,0);
    if (iVar3 != 0) {
      uVar4 = UnityEngine.Screen::get_height(0,0);
      uVar35 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
      fStack_14 = (float)uVar35;
      goto LAB_00056232;
    }
    if (*(int *)(param_1 + 0x60) != 0) {
      fStack_14 = (float)UnityEngine.Camera::get_pixelHeight(*(int *)(param_1 + 0x60),0);
      goto LAB_00056232;
    }
  }
LAB_00056288:
  uVar35 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar35 >> 0x20);
  iVar3 = (int)uVar35;
  if (cRam0141c2c8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    cRam0141c2c8 = '\x01';
  }
  fVar34 = fRam000564e0;
  uVar4 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  uVar35 = CONCAT44(uVar4,fRam000564e0);
  if (fRam000564e0 <= *(float *)(iVar3 + 0x14)) {
    uStack_17c = 0x141c2c8;
    if (iVar8 == 0) {
LAB_000564da:
      uVar36 = func_0x00e899f0();
      uVar10 = (undefined4)((ulonglong)uVar36 >> 0x20);
      iVar8 = (int)uVar36;
      uStack_174 = 0;
      uStack_170 = 0x564df;
      uStack_178 = 0;
      uVar6 = get_cachedTransform(iVar8,uVar10,extraout_r2 + -0x83);
      iVar5 = UnityEngine.Object::op_Equality(0,uVar10,uVar6,0);
      if (iVar5 == 0) {
        if (*(int *)(iVar8 + 0x38) == 0) {
          uVar37 = func_0x00e899f0();
          iVar9 = (int)((ulonglong)uVar37 >> 0x20);
          iVar5 = (int)uVar37;
          uStack_188 = 0x56523;
          piVar26 = (int *)0x141c2d0;
          iStack_1a4 = iVar3;
          uStack_1a0 = unaff_r10;
          uStack_19c = unaff_r11;
          pcStack_190 = unaff_r6;
          puStack_18c = &uStack_174;
          if (cRam0141c2d0 == '\0') {
            uStack_198 = uVar10;
            iStack_194 = iVar8;
            uVar6 = func_0x00e8e7f8(0xb6);
            uVar36 = CONCAT44(uStack_198,iStack_194);
            *(undefined4 *)PTR_DAT_0127ccf8 = uVar6;
            cRam0141c2d0 = '\x01';
          }
          uStack_198 = (undefined4)((ulonglong)uVar36 >> 0x20);
          iStack_194 = (int)uVar36;
          piVar31 = (int *)0x0;
          iVar3 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
          if (iVar3 == 1) {
            piVar31 = (int *)0x0;
            puVar28 = &uStack_1ac;
            puStack_1b0 = (undefined4 *)PTR_DAT_0127ccf8;
            do {
              uVar6 = get_cachedTransform(iVar5);
              iVar3 = UnityEngine.Object::op_Inequality(0,iVar9,uVar6,0);
              if (iVar3 != 1) {
                return piVar31;
              }
              if (*(int *)(iVar5 + 0x38) == 0) {
LAB_0005663c:
                uVar36 = func_0x00e899f0();
                iVar8 = (int)((ulonglong)uVar36 >> 0x20);
                iVar3 = (int)uVar36;
                uStack_1b4 = 0x56641;
                piStack_1c4 = piVar26;
                iStack_1c0 = iVar9;
                pcStack_1bc = unaff_r6;
                ppuStack_1b8 = &puStack_18c;
                piVar26 = (int *)UnityEngine.Object::op_Inequality(0,iVar8,0,0);
                if (piVar26 != (int *)0x1) {
                  return piVar26;
                }
                goto LAB_0005665a;
              }
              func_0x00e97d5c(puVar28,0x12);
              iVar3 = (*(code *)*puStack_1a8)(uStack_1ac,iVar9);
              if (iVar3 == 0) {
                piVar26 = (int *)func_0x00e919f4(*puStack_1b0);
                UINode::_ctor(piVar26,iVar9,0);
                if (*(int *)(iVar5 + 0x38) == 0) goto LAB_0005663c;
                func_0x00e97d5c(puVar28,0x10);
                unaff_r6 = (code *)*puStack_1a8;
                (*unaff_r6)(uStack_1ac,iVar9,piVar26);
                if (piVar31 == (int *)0x0) {
                  piVar31 = piVar26;
                }
              }
              else if (piVar31 == (int *)0x0) {
                if (*(int *)(iVar5 + 0x38) == 0) goto LAB_0005663c;
                func_0x00e97d5c(puVar28,0xc);
                uVar6 = (*(code *)*puStack_1a8)(uStack_1ac,iVar9);
                piVar31 = (int *)func_0x00055ca4(uVar6,*puStack_1b0);
              }
              if (iVar9 == 0) goto LAB_0005663c;
              iVar9 = UnityEngine.Transform::get_parent(iVar9,0);
              iVar3 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
            } while (iVar3 == 1);
          }
          return piVar31;
        }
        func_0x00e97d5c(&uStack_184,0x12);
        piVar26 = (int *)(*(code *)*puStack_180)(uStack_184,uVar10);
      }
      else {
        piVar26 = (int *)0x1;
      }
      return piVar26;
    }
    piVar26 = (int *)0x0;
    iVar5 = UnityEngine.Behaviour::get_enabled(iVar8,0);
    if (iVar5 == 1) {
      uVar6 = UnityEngine.Component::get_gameObject(iVar8,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar26 = (int *)0x0;
      iVar5 = NGUITools::GetActive(0,uVar6,0);
      if (iVar5 == 1) {
        piVar26 = (int *)0x0;
        fVar7 = (float)UIWidget::get_alpha(iVar8,0);
        if (fVar34 <= fVar7) {
          if (*(int *)(iVar3 + 0x1c) == 0) {
            piVar26 = (int *)0x1;
          }
          else {
            func_0x00e97d5c(&uStack_98,0xc,iVar8);
            (*(code *)*puStack_94)(&uStack_a0,uStack_98);
            unaff_r10 = 0;
            UIWidget::get_pivotOffset(&uStack_a8,iVar8,0);
            uStack_16c = uStack_a0;
            uStack_168 = uStack_9c;
            uStack_164 = 0;
            UnityEngine.Vector2::Scale(&uStack_b0,0,uStack_a8,uStack_a4);
            uStack_124 = uStack_b0;
            uVar36 = FloatVectorAdd(CONCAT44(uStack_a0,uStack_a0),CONCAT44(uStack_b0,uStack_b0),2);
            uVar37 = FloatVectorSub(CONCAT44(uStack_ac,uStack_ac),CONCAT44(uStack_9c,uStack_9c),2,
                                    0x20);
            unaff_r11 = (undefined4)uVar36;
            unaff_r6 = (code *)uVar37;
            iVar8 = UIWidget::get_cachedTransform(iVar8,0);
            uStack_16c = 0;
            UnityEngine.Vector2::op_Implicit(&uStack_bc,0,unaff_r11,unaff_r6);
            uStack_17c = uStack_ac;
            if (iVar8 == 0) goto LAB_000564da;
            uStack_16c = uStack_b4;
            uStack_168 = 0;
            UnityEngine.Transform::TransformPoint(&uStack_c8,iVar8,uStack_bc,uStack_b8);
            uStack_128 = uStack_c8;
            uStack_12c = uStack_c4;
            uStack_130 = uStack_c0;
            uStack_cc = 0;
            uStack_d0 = 0;
            uStack_134 = uStack_ac;
            UnityEngine.Vector2::_ctor(&uStack_d0,unaff_r11,uStack_ac,0);
            uStack_16c = 0;
            UnityEngine.Vector2::op_Implicit(&uStack_dc,0,uStack_d0,uStack_cc);
            uStack_16c = uStack_d4;
            uStack_168 = 0;
            UnityEngine.Transform::TransformPoint(&uStack_e8,iVar8,uStack_dc,uStack_d8);
            uVar4 = uStack_124;
            uStack_138 = uStack_e8;
            uStack_13c = uStack_e4;
            uStack_140 = uStack_e0;
            uStack_ec = 0;
            uStack_f0 = 0;
            UnityEngine.Vector2::_ctor(&uStack_f0,uStack_124,unaff_r6,0);
            uStack_16c = 0;
            UnityEngine.Vector2::op_Implicit(&uStack_fc,0,uStack_f0,uStack_ec);
            uStack_16c = uStack_f4;
            uStack_168 = 0;
            UnityEngine.Transform::TransformPoint(&uStack_108,iVar8,uStack_fc,uStack_f8);
            uStack_144 = uStack_104;
            uStack_16c = 0;
            UnityEngine.Vector2::op_Implicit(&uStack_114,0,uVar4,uStack_134);
            uStack_16c = uStack_10c;
            uStack_168 = 0;
            UnityEngine.Transform::TransformPoint(&uStack_120,iVar8,uStack_114,uStack_110);
            uStack_14c = uStack_118;
            uStack_168 = uStack_13c;
            uStack_164 = uStack_140;
            uStack_160 = uStack_108;
            uStack_15c = uStack_144;
            uStack_158 = uStack_100;
            uStack_154 = uStack_120;
            uStack_150 = uStack_11c;
            uStack_16c = uStack_138;
            piVar26 = (int *)IsVisible(iVar3,uStack_128,uStack_12c,uStack_130);
          }
        }
      }
    }
  }
  else {
    piVar26 = (int *)0x0;
  }
  return piVar26;
LAB_0005665a:
  if (*(int *)(iVar3 + 0x38) == 0) {
LAB_000566c6:
    uVar36 = func_0x00e899f0();
    iVar14 = (int)((ulonglong)uVar36 >> 0x20);
    iVar9 = (int)uVar36;
    uStack_1d0 = 0x566cb;
    uVar6 = 0x141c2d4;
    puStack_1e4 = puVar28;
    iStack_1e0 = iVar3;
    iStack_1dc = iVar8;
    puStack_1d8 = (undefined1 *)&uStack_1cc;
    pppuStack_1d4 = &ppuStack_1b8;
    if (cRam0141c2d4 == '\0') {
      puStack_1d8 = (undefined1 *)&uStack_1cc;
      uVar10 = func_0x00e8e7f8(0x37);
      puVar28 = (undefined4 *)0x1;
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar10;
      uVar10 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar10;
      uVar10 = func_0x00e8e864(0x800000ef);
      *(undefined4 *)PTR_DAT_0127c9e0 = uVar10;
      uVar10 = func_0x00e8e864(0x800000f0);
      *(undefined4 *)PTR_DAT_0127c9c0 = uVar10;
      uVar10 = func_0x00e8e864(0x800000ed);
      *(undefined4 *)PTR_DAT_0127c9dc = uVar10;
      uVar10 = func_0x00e8e864(0x800000ee);
      *(undefined4 *)PTR_DAT_0127c9bc = uVar10;
      uVar10 = func_0x00e8f1d0(0xab);
      *(undefined4 *)PTR_DAT_0127cd6c = uVar10;
      uVar10 = func_0x00e8f1d0(0xac);
      cRam0141c2d4 = '\x01';
      *(undefined4 *)PTR_DAT_0127cd70 = uVar10;
    }
    uVar37 = UnityEngine.Object::op_Inequality(0,iVar14,0,0);
    if ((int *)uVar37 != (int *)0x1) {
      return (int *)uVar37;
    }
    uVar10 = 1;
    uVar25 = (int)((ulonglong)uVar37 >> 0x20);
    if (iVar14 != 0) {
      uVar10 = UIWidget::get_cachedTransform(iVar14,0);
      iVar3 = AddTransform(iVar9,uVar10);
      if (iVar3 == 0) {
        uVar4 = UnityEngine.Component::get_gameObject(iVar14,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar4 = NGUITools::GetHierarchy(0,uVar4,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        ppppuStack_1f0 = (undefined4 ****)0x0;
        iVar3 = System.String::Concat
                          (0,*(undefined4 *)PTR_DAT_0127cd6c,uVar4,*(undefined4 *)PTR_DAT_0127cd70);
        ppppuVar11 = (undefined4 ****)UnityEngine.Component::get_gameObject(iVar14,0);
        iStack_1f4 = iStack_1dc;
        if (iVar3 == 0) {
          func_0x00e899f0(0,0,0,0);
          uStack_1ec = 0x51a617;
          ppppuStack_1f8 = ppppuVar11;
          ppppuStack_1f0 = &pppuStack_1d4;
          if (pcRam014249dc == (code *)0x0) {
            pcRam014249dc =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Debug::Internal_LogException(System.Exception,UnityEngine.Object)"
                                        );
          }
                    /* WARNING: Could not recover jumptable at 0x0051a64a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          piVar26 = (int *)(*pcRam014249dc)(extraout_r1_02,0);
          return piVar26;
        }
        func_0x00e97d5c(&puStack_1e8,3);
        uVar4 = (*(code *)*puStack_1e4)(puStack_1e8);
        if (pcRam014249d8 == (code *)0x0) {
          pcRam014249d8 =
               (code *)func_0x00e8c184(
                                      "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                      );
        }
        piVar26 = (int *)(*pcRam014249d8)(2,uVar4,ppppuVar11);
        return piVar26;
      }
      *(int *)(iVar3 + 0x10) = iVar14;
      UIWidget::set_visibleFlag(iVar14,1,0);
      uVar10 = 0;
      uVar25 = extraout_r1;
      if (*(int *)(iVar9 + 0x3c) != 0) {
        uVar37 = BetterList<UIWidget>::Contains
                           (*(int *)(iVar9 + 0x3c),iVar14,*(undefined4 *)PTR_DAT_0127c9e0);
        if ((int *)uVar37 != (int *)0x0) {
          return (int *)uVar37;
        }
        uVar10 = 0;
        uVar25 = (int)((ulonglong)uVar37 >> 0x20);
        if (*(int *)(iVar9 + 0x3c) != 0) {
          BetterList<UINode>::Add(*(int *)(iVar9 + 0x3c),iVar14,*(undefined4 *)PTR_DAT_0127c9c0);
          iVar3 = *(int *)(iVar9 + 0x40);
          func_0x00e97d5c(&uStack_1ec,4,iVar14);
          uVar10 = (*(code *)*puStack_1e8)(uStack_1ec);
          uVar6 = 0;
          uVar25 = uVar10;
          if (iVar3 != 0) {
            iVar3 = BetterList<UIWidget>::Contains(iVar3,uVar10,*(undefined4 *)PTR_DAT_0127c9dc);
            if (iVar3 != 0) {
LAB_0005687a:
              *(undefined1 *)(iVar9 + 0x68) = 1;
              *(undefined1 *)(iVar9 + 0x6b) = 1;
              return (int *)0x1;
            }
            iVar3 = *(int *)(iVar9 + 0x40);
            func_0x00e97d5c(&uStack_1ec,4,iVar14);
            uVar10 = (*(code *)*puStack_1e8)(uStack_1ec);
            uVar6 = 0;
            uVar25 = uVar10;
            if (iVar3 != 0) {
              BetterList<UINode>::Add(iVar3,uVar10,*(undefined4 *)PTR_DAT_0127c9bc);
              *(undefined1 *)(iVar9 + 0x6a) = 1;
              goto LAB_0005687a;
            }
          }
        }
      }
    }
    uVar37 = func_0x00e899f0(uVar10,uVar25);
    iVar8 = (int)((ulonglong)uVar37 >> 0x20);
    iVar3 = (int)uVar37;
    iStack_1f4 = 0x56933;
    piVar26 = (int *)0x141c2d8;
    uStack_1fc = uVar6;
    ppppuStack_1f8 = &pppuStack_1d4;
    if (cRam0141c2d8 == '\0') {
      iStack_204 = iVar14;
      iStack_200 = iVar9;
      uVar6 = func_0x00e8e864(0x800000ed);
      *(undefined4 *)PTR_DAT_0127c9dc = uVar6;
      uVar6 = func_0x00e8e864(0x800000ee);
      *(undefined4 *)PTR_DAT_0127c9bc = uVar6;
      uVar6 = func_0x00e8e864(0x800000f1);
      uVar36 = CONCAT44(iStack_204,iStack_200);
      *(undefined4 *)PTR_DAT_0127c9ec = uVar6;
      cRam0141c2d8 = '\x01';
    }
    iStack_204 = (int)((ulonglong)uVar36 >> 0x20);
    iStack_200 = (int)uVar36;
    piVar12 = (int *)UnityEngine.Object::op_Inequality(0,iVar8,0,0);
    if (piVar12 != (int *)0x1) {
      return piVar12;
    }
    if (iVar8 == 0) goto LAB_00056a58;
    uVar6 = UIWidget::get_cachedTransform(iVar8,0);
    iVar9 = GetNode(iVar3,uVar6);
    if (iVar9 == 0) {
LAB_00056a3c:
      if (*(int *)(iVar3 + 0x3c) != 0) {
        piVar26 = (int *)BetterList<UIDrawCall>::Remove
                                   (*(int *)(iVar3 + 0x3c),iVar8,*(undefined4 *)PTR_DAT_0127c9ec);
        return piVar26;
      }
    }
    else {
      iVar9 = UINode::get_visibleFlag(iVar9,0);
      if (iVar9 != 1) {
LAB_00056a2c:
        uVar6 = UIWidget::get_cachedTransform(iVar8,0);
        RemoveTransform(iVar3,uVar6);
        goto LAB_00056a3c;
      }
      piVar26 = *(int **)(iVar3 + 0x40);
      func_0x00e97d5c(&uStack_20c,4,iVar8);
      uVar6 = (*(code *)*puStack_208)(uStack_20c);
      if (piVar26 != (int *)0x0) {
        iVar9 = BetterList<UIWidget>::Contains(piVar26,uVar6,*(undefined4 *)PTR_DAT_0127c9dc);
        if (iVar9 == 0) {
          piVar26 = *(int **)(iVar3 + 0x40);
          func_0x00e97d5c(&uStack_20c,4,iVar8);
          uVar6 = (*(code *)*puStack_208)(uStack_20c);
          if (piVar26 == (int *)0x0) goto LAB_00056a58;
          BetterList<UINode>::Add(piVar26,uVar6,*(undefined4 *)PTR_DAT_0127c9bc);
          *(undefined1 *)(iVar3 + 0x6a) = 1;
        }
        goto LAB_00056a2c;
      }
    }
LAB_00056a58:
    uVar36 = func_0x00e899f0();
    iVar9 = (int)((ulonglong)uVar36 >> 0x20);
    piVar12 = (int *)uVar36;
    uStack_210 = 0x56a5d;
    uVar21 = 0x141c2dc;
    puStack_22c = puVar28;
    iStack_228 = iVar5;
    piStack_224 = piVar31;
    iStack_21c = iVar3;
    piStack_218 = piVar26;
    pppppuStack_214 = &ppppuStack_1f8;
    if (cRam0141c2dc == '\0') {
      iStack_220 = iVar8;
      uVar6 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar6;
      uVar6 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar6;
      uVar6 = func_0x00e8e864(0x800000f2);
      *(undefined4 *)PTR_DAT_0127cb1c = uVar6;
      uVar6 = func_0x00e8e864(0x800000f3);
      *(undefined4 *)PTR_DAT_0127c9c4 = uVar6;
      uVar6 = func_0x00e8f1d0(0xad);
      *(undefined4 *)PTR_DAT_0127cd74 = uVar6;
      uVar6 = func_0x00e8f1d0(0xae);
      uVar37 = CONCAT44(iStack_220,1);
      cRam0141c2dc = '\x01';
      *(undefined4 *)PTR_DAT_0127cd78 = uVar6;
    }
    iStack_220 = (int)((ulonglong)uVar37 >> 0x20);
    iVar8 = (int)uVar37;
    iVar3 = get_drawCalls(piVar12);
    piVar31 = extraout_r2_00;
    if (iVar3 == 0) goto LAB_00056c4e;
    iVar8 = *(int *)(iVar3 + 0xc);
    if (iVar8 < 1) goto LAB_00056b60;
    uVar21 = 0;
    goto LAB_00056b14;
  }
  func_0x00e97d5c(&uStack_1cc,0x12);
  piVar26 = (int *)(*(code *)*puStack_1c8)(uStack_1cc,iVar8);
  if (piVar26 != (int *)0x1) {
    return piVar26;
  }
  if (*(int *)(iVar3 + 0x38) == 0) goto LAB_000566c6;
  func_0x00e97d5c(&uStack_1cc,0x14);
  (*(code *)*puStack_1c8)(uStack_1cc,iVar8);
  if (iVar8 == 0) goto LAB_000566c6;
  iVar8 = UnityEngine.Transform::get_parent(iVar8,0);
  iVar9 = UnityEngine.Object::op_Equality(0,iVar8,0,0);
  if (iVar9 == 1) {
    return (int *)0x1;
  }
  piVar26 = (int *)UnityEngine.Object::op_Equality(0,iVar8,*(undefined4 *)(iVar3 + 0x5c),0);
  if (piVar26 != (int *)0x0) {
    return piVar26;
  }
  if (iVar8 == 0) goto LAB_000566c6;
  piVar26 = (int *)UnityEngine.Transform::get_childCount(iVar8,0);
  if (1 < (int)piVar26) {
    return piVar26;
  }
  goto LAB_0005665a;
  while( true ) {
    if ((uint)piVar26[3] <= uVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar26 = (int *)piVar26[uVar21 + 4];
    if (piVar26 == (int *)0x0) goto LAB_00056c4e;
    uVar6 = UIDrawCall::get_material(piVar26,0);
    iVar3 = UnityEngine.Object::op_Equality(0,uVar6,iVar9,0);
    if (iVar3 != 0) {
      return piVar26;
    }
    uVar21 = uVar21 + 1;
    if (iVar8 <= (int)uVar21) break;
LAB_00056b14:
    iVar3 = get_drawCalls(piVar12);
    if (iVar3 != 0) {
      piVar26 = *(int **)(iVar3 + 8);
    }
    if (iVar3 == 0 || piVar26 == (int *)0x0) goto LAB_00056c4e;
  }
LAB_00056b60:
  if (extraout_r2_00 != (int *)0x1) {
    return (int *)0x0;
  }
  if (iVar9 != 0) {
    uVar21 = 0;
    uVar6 = UnityEngine.Object::get_name(iVar9,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_230 = 0;
    piVar31 = (int *)System.String::Concat
                               (0,*(undefined4 *)PTR_DAT_0127cd74,uVar6,
                                *(undefined4 *)PTR_DAT_0127cd78);
    piVar26 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(piVar26,piVar31,0);
    UnityEngine.Object::DontDestroyOnLoad(0,piVar26,0);
    iVar3 = UnityEngine.Component::get_gameObject(piVar12,0);
    if ((iVar3 != 0) && (uVar6 = UnityEngine.GameObject::get_layer(iVar3,0), piVar26 != (int *)0x0))
    {
      UnityEngine.GameObject::set_layer(piVar26,uVar6,0);
      piVar26 = (int *)UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                 (piVar26,*(undefined4 *)PTR_DAT_0127cb1c);
      if (piVar26 != (int *)0x0) {
        UIDrawCall::set_material(piVar26,iVar9,0);
        if (piVar12[0x11] != 0) {
          BetterList<UINode>::Add(piVar12[0x11],piVar26,*(undefined4 *)PTR_DAT_0127c9c4);
          return piVar26;
        }
      }
    }
  }
LAB_00056c4e:
  iVar5 = func_0x00e899f0();
  uStack_234 = 0x56c53;
  iVar3 = 0x141c2e0;
  uStack_240 = uVar21;
  iStack_23c = iVar8;
  ppppppuStack_238 = &pppppuStack_214;
  if (cRam0141c2e0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    cRam0141c2e0 = '\x01';
  }
  iVar8 = UnityEngine.Component::get_gameObject(iVar5,0);
  if (iVar8 != 0) {
    uVar6 = UnityEngine.GameObject::get_layer(iVar8,0);
    *(undefined4 *)(iVar5 + 100) = uVar6;
    iVar3 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      iVar3 = func_0x00e97f1c();
    }
    iVar3 = UICamera::FindCameraForLayer(iVar3,uVar6);
    iVar8 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
    if (iVar8 == 0) {
      iVar3 = *(int *)(iVar5 + 100);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar13 = (int *)NGUITools::FindCameraForLayer(0,iVar3,0);
    }
    else {
      if (iVar3 == 0) goto LAB_00056d24;
      piVar13 = (int *)UICamera::get_cachedCamera(iVar3);
    }
    if (iVar5 != 0) {
      *(int **)(iVar5 + 0x60) = piVar13;
      return piVar13;
    }
  }
LAB_00056d24:
  iVar8 = func_0x00e899f0();
  uStack_244 = 0x56d29;
  iVar14 = *(int *)(iVar8 + 0x3c);
  piStack_258 = piVar31;
  iStack_254 = iVar5;
  iStack_250 = iVar3;
  piStack_24c = piVar26;
  pppppppuStack_248 = &ppppppuStack_238;
  if (iVar14 != 0) {
    piVar31 = *(int **)(iVar14 + 0xc);
    if (0 < (int)piVar31) {
      piVar26 = (int *)0x0;
      while( true ) {
        if (iVar14 != 0) {
          iVar3 = *(int *)(iVar14 + 8);
        }
        if (iVar14 == 0 || iVar3 == 0) goto LAB_00056d7c;
        if (*(int **)(iVar3 + 0xc) <= piVar26) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        AddWidget(iVar8,*(undefined4 *)(iVar3 + (int)piVar26 * 4 + 0x10));
        piVar26 = (int *)((int)piVar26 + 1);
        if ((int)piVar31 <= (int)piVar26) break;
        iVar14 = *(int *)(iVar8 + 0x3c);
      }
    }
    *(undefined1 *)(iVar8 + 0x69) = 1;
    return (int *)0x1;
  }
LAB_00056d7c:
  iVar5 = func_0x00e899f0();
  uStack_25c = 0x56d81;
  piVar13 = (int *)0x141c2e4;
  piStack_274 = piVar31;
  iStack_270 = iVar9;
  iStack_26c = iVar8;
  iStack_268 = iVar3;
  piStack_264 = piVar26;
  pppppppuStack_260 = &pppppppuStack_248;
  if (cRam0141c2e4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    uVar6 = func_0x00e8e864(0x800000f4);
    *(undefined4 *)PTR_DAT_0127c9cc = uVar6;
    uVar6 = func_0x00e8e864(0x800000f5);
    *(undefined4 *)PTR_DAT_0127c9d0 = uVar6;
    cRam0141c2e4 = '\x01';
  }
  puVar16 = PTR_DAT_0127c7d4;
  iVar3 = *(int *)(iVar5 + 0x44);
  if (iVar3 != 0) {
    piVar26 = *(int **)(iVar3 + 0xc);
    do {
      piVar13 = piVar26;
      piVar31 = (int *)puVar16;
      piVar26 = piVar13;
      if ((int)piVar13 < 1) {
        BetterList<UINode>::Clear(iVar3,*(undefined4 *)PTR_DAT_0127c9cc);
        if ((*(int *)(iVar5 + 0x40) != 0) &&
           (BetterList<UINode>::Clear(*(int *)(iVar5 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0),
           *(int *)(iVar5 + 0x38) != 0)) {
          func_0x00e97d5c(&uStack_27c,0x11);
          piVar26 = (int *)(*(code *)*puStack_278)(uStack_27c);
          return piVar26;
        }
        break;
      }
      iVar8 = *(int *)(iVar3 + 8);
      if (iVar8 == 0) break;
      piVar26 = (int *)((int)piVar13 + -1);
      if (*(int **)(iVar8 + 0xc) <= piVar26) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      piVar13 = *(int **)(iVar8 + (int)piVar13 * 4 + 0xc);
      iVar3 = UnityEngine.Object::op_Inequality(0,piVar13,0,0);
      if (iVar3 == 1) {
        if (piVar13 == (int *)0x0) break;
        piVar13 = (int *)UnityEngine.Component::get_gameObject(piVar13,0);
        if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar16 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        NGUITools::DestroyImmediate(0,piVar13,0);
      }
      iVar3 = *(int *)(iVar5 + 0x44);
    } while (iVar3 != 0);
  }
  lVar39 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)lVar39 >> 0x20);
  iVar3 = (int)lVar39;
  uStack_280 = 0x56eb3;
  uVar21 = 0x141c2e8;
  piStack_29c = piVar31;
  iStack_298 = iVar5;
  piStack_294 = piVar12;
  iStack_290 = iVar8;
  piStack_28c = piVar13;
  piStack_288 = piVar26;
  pppppppuStack_284 = &pppppppuStack_260;
  if (cRam0141c2e8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar6;
    uVar6 = func_0x00e8e864(0x800000f6);
    *(undefined4 *)PTR_DAT_0127c9c8 = uVar6;
    uVar6 = func_0x00e8e864(0x800000f7);
    *(undefined4 *)PTR_DAT_0127c9d4 = uVar6;
    cRam0141c2e8 = '\x01';
  }
  if (iVar9 != 0) {
    if (*(int **)(iVar9 + 0x48) != (int *)0xffffffff) {
      return *(int **)(iVar9 + 0x48);
    }
    piVar13 = (int *)0xffffffff;
    if (*(int *)(iVar9 + 0xc) != 0) {
      piVar13 = (int *)0x0;
      iVar8 = UnityEngine.Transform::get_parent(*(int *)(iVar9 + 0xc),0);
      iVar5 = UnityEngine.Object::op_Inequality(0,iVar8,0,0);
      piVar31 = (int *)PTR_DAT_0127c824;
      if (iVar5 == 1) {
        piVar12 = &iStack_2a4;
        puStack_2a8 = (undefined4 *)PTR_DAT_0127ccf8;
        puStack_2ac = (undefined4 *)PTR_DAT_0127c9c8;
        do {
          piVar13 = (int *)0x0;
          lVar39 = CONCAT44(iVar8,iVar3);
          if (*(int *)(iVar3 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(piVar12,0x12);
          iVar5 = (*(code *)*puStack_2a0)(iStack_2a4,iVar8);
          if (iVar5 != 1) {
            piVar13 = (int *)0x0;
            break;
          }
          piVar13 = piVar12;
          lVar39 = CONCAT44(iVar8,iVar3);
          if (*(int *)(iVar3 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(piVar12,0xc);
          uVar6 = (*(code *)*puStack_2a0)(iStack_2a4,iVar8);
          uVar21 = func_0x00055ca4(uVar6,*puStack_2a8);
          lVar39 = CONCAT44(iVar8,iVar3);
          if (uVar21 == 0 || iVar8 == 0) goto LAB_000570f8;
          piVar13 = *(int **)(uVar21 + 0x48);
          iVar8 = UnityEngine.Transform::get_parent(iVar8,0);
          if (piVar13 != (int *)0xffffffff) break;
          iVar5 = *piVar31;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *piVar31;
          }
          iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 4);
          lVar39 = CONCAT44(iVar8,iVar3);
          if (iVar5 == 0) goto LAB_000570f8;
          BetterList<UINode>::Add(iVar5,uVar21,*puStack_2ac);
          piVar13 = (int *)0x0;
          iVar5 = UnityEngine.Object::op_Inequality(0,iVar8,0,0);
        } while (iVar5 != 0);
      }
      piVar31 = (int *)PTR_DAT_0127c824;
      iVar5 = *(int *)PTR_DAT_0127c824;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *piVar31;
      }
      iVar9 = *(int *)(*(int *)(iVar5 + 0x50) + 4);
      lVar39 = CONCAT44(iVar8,iVar3);
      if (iVar9 != 0) {
        iVar3 = *(int *)(iVar9 + 0xc);
        uVar18 = *(byte *)(iVar5 + 0xad) & 1;
        if (0 < iVar3) {
          uVar21 = 0;
          do {
            if ((uVar18 != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *piVar31;
            }
            iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 4);
            if (iVar5 != 0) {
              iVar8 = *(int *)(iVar5 + 8);
            }
            lVar39 = CONCAT44(iVar8,iVar3);
            if (iVar5 == 0 || iVar8 == 0) goto LAB_000570f8;
            if (*(uint *)(iVar8 + 0xc) <= uVar21) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar5 = *(int *)(iVar8 + uVar21 * 4 + 0x10);
            lVar39 = CONCAT44(iVar8,iVar3);
            if (iVar5 == 0) goto LAB_000570f8;
            *(int **)(iVar5 + 0x48) = piVar13;
            uVar21 = uVar21 + 1;
            iVar5 = *piVar31;
            uVar18 = *(byte *)(iVar5 + 0xad) & 1;
          } while ((int)uVar21 < iVar3);
        }
        lVar39 = CONCAT44(iVar8,iVar3);
        bVar33 = uVar18 == 1;
        if (bVar33) {
          uVar18 = *(uint *)(iVar5 + 0x60);
        }
        if (bVar33 && uVar18 == 0) {
          func_0x00e97f1c();
          iVar5 = *piVar31;
        }
        iVar3 = *(int *)(*(int *)(iVar5 + 0x50) + 4);
        if (iVar3 != 0) {
          BetterList<UINode>::Clear(iVar3,*(undefined4 *)PTR_DAT_0127c9d4);
          return piVar13;
        }
      }
    }
  }
LAB_000570f8:
  iVar3 = (int)((ulonglong)lVar39 >> 0x20);
  piVar26 = (int *)func_0x00e899f0();
  uStack_2b0 = 0x570fd;
  piStack_2cc = piVar31;
  piStack_2c4 = piVar12;
  uStack_2c0 = uVar21;
  piStack_2bc = piVar13;
  pppppppuStack_2b4 = &pppppppuStack_284;
  lVar1 = lVar39;
  if (cRam0141c2ec == '\0') {
    uStack_2c8 = (int)lVar39;
    iStack_2b8 = iVar3;
    uVar6 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar6;
    uVar6 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar6;
    uVar6 = func_0x00e8e864(0x800000ee);
    lVar1 = CONCAT44(iStack_2b8,uStack_2c8);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar6;
    cRam0141c2ec = '\x01';
  }
  iStack_2b8 = (int)((ulonglong)lVar1 >> 0x20);
  uStack_2c8 = (undefined4)lVar1;
  puVar28 = (undefined4 *)0x0;
  *(undefined1 *)((int)piVar26 + 0x6a) = 0;
  if ((piVar26[7] != 0) && ((float)piVar26[0x34] < (float)piVar26[0x1b])) {
    puVar28 = (undefined4 *)0x1;
  }
  if (((*(char *)((int)piVar26 + 0x13) == '\0') || (*(char *)((int)piVar26 + 0x6b) != '\0')) ||
     (puVar15 = (undefined4 *)(uint)*(byte *)(piVar26 + 0x35), puVar28 != puVar15)) {
    if (piVar26[0xe] != 0) {
      func_0x00e97d5c(&iStack_2d4,4);
      piVar12 = (int *)(*(code *)*puStack_2d0)(iStack_2d4);
      piVar13 = (int *)PTR_DAT_0127ccf8;
      if ((int)piVar12 < 1) {
        piVar23 = piVar26 + 0x31;
        piStack_2e0 = (int *)0x0;
      }
      else {
        piStack_2d8 = piVar26 + 0x31;
        piStack_2e0 = (int *)0x0;
        piVar31 = &iStack_2d4;
        iVar3 = 0;
        puStack_2dc = puVar28;
        do {
          lVar1 = CONCAT44(iStack_2b8,uStack_2c8);
          lVar39 = CONCAT44(iVar3,piVar12);
          if (piVar26[0xe] == 0) goto LAB_000574a2;
          func_0x00e97d5c(piVar31,0x19);
          uVar6 = (*(code *)*puStack_2d0)(iStack_2d4,iVar3);
          puVar28 = (undefined4 *)func_0x00055ca4(uVar6,*piVar13);
          lVar1 = CONCAT44(iStack_2b8,uStack_2c8);
          lVar39 = CONCAT44(iVar3,piVar12);
          if (puVar28 == (undefined4 *)0x0) goto LAB_000574a2;
          iVar8 = UnityEngine.Object::op_Equality(0,puVar28[3],0,0);
          lVar1 = CONCAT44(iStack_2b8,uStack_2c8);
          if (iVar8 == 0) {
            iVar8 = UINode::HasChanged(puVar28,0);
            if (iVar8 == 1) {
              puVar28[0x12] = 1;
              piStack_2e0 = (int *)0x1;
            }
            else {
              puVar28[0x12] = 0xffffffff;
            }
          }
          else {
            lVar39 = CONCAT44(iVar3,piVar12);
            if (*piStack_2d8 == 0) goto LAB_000574a2;
            puVar28 = (undefined4 *)puVar28[3];
            func_0x00e97d5c(piVar31,0x16);
            (*(code *)*puStack_2d0)(iStack_2d4,puVar28);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)piVar12);
        puVar28 = puStack_2dc;
        piVar23 = piStack_2d8;
      }
      lVar1 = CONCAT44(iStack_2b8,uStack_2c8);
      piVar13 = piVar23;
      puStack_2dc = puVar28;
      lVar39 = CONCAT44(iVar3,piVar12);
      if (*piVar23 != 0) {
        piStack_2d8 = piVar26;
        func_0x00e97d5c(&iStack_2d4,0x14);
        piVar31 = (int *)(*(code *)*puStack_2d0)(iStack_2d4);
        iVar3 = 0;
        bVar33 = *piVar23 == 0;
        if (0 < (int)piVar31) {
          piVar12 = &iStack_2d4;
          do {
            lVar1 = CONCAT44(iStack_2b8,uStack_2c8);
            piVar13 = piVar23;
            piVar26 = piVar23;
            lVar39 = CONCAT44(iVar3,piVar12);
            if (bVar33) goto LAB_000574a2;
            iVar8 = piStack_2d8[0xe];
            func_0x00e97d5c(piVar12,0x1f);
            puVar28 = (undefined4 *)(*(code *)*puStack_2d0)(iStack_2d4,iVar3);
            lVar1 = CONCAT44(iStack_2b8,uStack_2c8);
            piVar13 = (int *)0x0;
            lVar39 = CONCAT44(iVar3,piVar12);
            if (iVar8 == 0) goto LAB_000574a2;
            func_0x00e97d5c(piVar12,0x14,iVar8);
            (*(code *)*puStack_2d0)(iStack_2d4,puVar28);
            iVar3 = iVar3 + 1;
            bVar33 = *piVar23 == 0;
          } while (iVar3 < (int)piVar31);
        }
        lVar1 = CONCAT44(iStack_2b8,uStack_2c8);
        lVar39 = CONCAT44(iVar3,piVar12);
        piVar13 = piVar23;
        if (!bVar33) {
          func_0x00e97d5c(&iStack_2d4,0x17);
          (*(code *)*puStack_2d0)(iStack_2d4);
          lVar1 = CONCAT44(iStack_2b8,uStack_2c8);
          puVar15 = (undefined4 *)(uint)*(byte *)(piStack_2d8 + 0x35);
          puVar28 = puStack_2dc;
          piVar13 = piStack_2e0;
          piVar26 = piStack_2d8;
          goto LAB_00057306;
        }
      }
    }
  }
  else {
    piVar13 = (int *)0x0;
LAB_00057306:
    iStack_2b8 = (int)((ulonglong)lVar1 >> 0x20);
    uStack_2c8 = (undefined4)lVar1;
    if (puVar15 == (undefined4 *)0x0 && puVar28 == (undefined4 *)0x1) {
      *(undefined1 *)(piVar26 + 0x33) = 1;
    }
    else {
      piStack_2e4 = piVar26 + 0x33;
      uVar18 = (uint)((char)*piStack_2e4 != '\0');
      uVar21 = uVar18 | (uint)piVar13;
      bVar33 = uVar18 == 0 && ((uint)piVar13 & 1) == 0;
      if (bVar33) {
        uVar21 = (uint)*(byte *)((int)piVar26 + 0x69);
      }
      if (bVar33 && uVar21 == 0) goto LAB_0005746a;
    }
    piStack_2e4 = piVar26 + 0x33;
    if (piVar26[0xe] != 0) {
      func_0x00e97d5c(&iStack_2d4,4);
      iVar3 = (*(code *)*puStack_2d0)(iStack_2d4);
      piVar31 = (int *)PTR_DAT_0127ccf8;
      if (0 < iVar3) {
        piStack_2d8 = (int *)((uint)puVar28 | (uint)piVar13);
        iVar8 = 0;
        piStack_2e0 = (int *)PTR_DAT_0127c9dc;
        puStack_2e8 = (undefined4 *)PTR_DAT_0127c9bc;
        puStack_2dc = puVar28;
        do {
          lVar1 = CONCAT44(iStack_2b8,uStack_2c8);
          lVar39 = CONCAT44(iVar8,iVar3);
          if (piVar26[0xe] == 0) goto LAB_000574a2;
          func_0x00e97d5c(&iStack_2d4,0x19);
          uVar6 = (*(code *)*puStack_2d0)(iStack_2d4,iVar8);
          piVar13 = (int *)func_0x00055ca4(uVar6,*piVar31);
          lVar1 = CONCAT44(iStack_2b8,uStack_2c8);
          lVar39 = CONCAT44(iVar8,iVar3);
          if (piVar13 == (int *)0x0) goto LAB_000574a2;
          iVar5 = UnityEngine.Object::op_Inequality(0,piVar13[4],0,0);
          if (iVar5 != 0) {
            if (((uint)piStack_2d8 & 1) == 0) {
LAB_000573e4:
              puVar28 = (undefined4 *)0x1;
            }
            else {
              iVar5 = piVar13[0x12];
              if (iVar5 == -1) {
                iVar5 = GetChangeFlag(piVar26,piVar13);
                piVar13[0x12] = iVar5;
              }
              if (puStack_2dc != (undefined4 *)0x1) goto LAB_000573e4;
              if (((char)*piStack_2e4 == '\0') && (iVar5 != 1)) {
                puVar28 = (undefined4 *)UINode::get_visibleFlag(piVar13,0);
              }
              else {
                puVar28 = (undefined4 *)IsVisible(piVar26,piVar13[4]);
              }
            }
            puVar15 = (undefined4 *)UINode::get_visibleFlag(piVar13,0);
            if (puVar15 == puVar28) {
              if (piVar13[0x12] != 1) goto LAB_00057462;
            }
            else {
              piVar13[0x12] = 1;
            }
            if ((puVar28 == (undefined4 *)0x1) ||
               (iVar5 = UINode::get_visibleFlag(piVar13,0), iVar5 != 0)) {
              UINode::set_visibleFlag(piVar13,puVar28,0);
              lVar1 = CONCAT44(iStack_2b8,uStack_2c8);
              lVar39 = CONCAT44(iVar8,iVar3);
              if (piVar13[4] == 0) goto LAB_000574a2;
              func_0x00e97d5c(&iStack_2d4,4);
              puVar28 = (undefined4 *)(*(code *)*puStack_2d0)(iStack_2d4);
              lVar1 = CONCAT44(iStack_2b8,uStack_2c8);
              lVar39 = CONCAT44(iVar8,iVar3);
              if (piVar26[0x10] == 0) goto LAB_000574a2;
              iVar5 = BetterList<UIWidget>::Contains(piVar26[0x10],puVar28,*piStack_2e0);
              lVar1 = CONCAT44(iStack_2b8,uStack_2c8);
              if (iVar5 == 0) {
                lVar39 = CONCAT44(iVar8,iVar3);
                if (piVar26[0x10] == 0) goto LAB_000574a2;
                BetterList<UINode>::Add(piVar26[0x10],puVar28,*puStack_2e8);
                *(undefined1 *)((int)piVar26 + 0x6a) = 1;
              }
            }
          }
LAB_00057462:
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar3);
        puVar28 = puStack_2dc;
      }
LAB_0005746a:
      *(char *)(piVar26 + 0x35) = (char)puVar28;
      *(char *)piStack_2e4 = '\0';
      *(undefined1 *)((int)piVar26 + 0x6b) = 0;
      return (int *)0x0;
    }
  }
LAB_000574a2:
  iStack_2b8 = (int)((ulonglong)lVar1 >> 0x20);
  uStack_2c8 = (undefined4)lVar1;
  uVar36 = func_0x00e899f0();
  puVar16 = (undefined *)((ulonglong)uVar36 >> 0x20);
  puVar32 = (undefined *)uVar36;
  uStack_2ec = 0x574a7;
  iVar3 = 0x141c2f0;
  piVar12 = (int *)(uint)bRam0141c2f0;
  piStack_308 = piVar31;
  piStack_300 = piVar26;
  puStack_2fc = puVar28;
  piStack_2f8 = piVar13;
  pppppppuStack_2f0 = &pppppppuStack_2b4;
  lVar1 = lVar39;
  if (piVar12 == (int *)0x0) {
    uStack_304 = (int)lVar39;
    uStack_2f4 = (int)((ulonglong)lVar39 >> 0x20);
    uVar6 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar6;
    uVar6 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar6;
    uVar6 = func_0x00e8e864(0x800000ee);
    puVar16 = PTR_DAT_0127c9bc;
    lVar1 = CONCAT44(uStack_2f4,uStack_304);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar6;
    piVar12 = (int *)0x1;
    bRam0141c2f0 = 1;
  }
  uStack_2f4 = (undefined4)((ulonglong)lVar1 >> 0x20);
  uStack_304 = (undefined4)lVar1;
  uVar36 = CONCAT44(puVar16,0x141c2f0);
  if (*(int *)(puVar32 + 0x38) != 0) {
    func_0x00e97d5c(&uStack_310,4);
    uVar37 = (*(code *)*puStack_30c)(uStack_310);
    piVar26 = (int *)uVar37;
    if (0 < (int)piVar26) {
      puStack_318 = puVar32 + 0x74;
      uVar21 = 0;
      puStack_314 = (undefined4 *)PTR_DAT_0127ccf8;
      puStack_320 = (undefined4 *)PTR_DAT_0127c9dc;
      puStack_324 = (undefined4 *)PTR_DAT_0127c9bc;
      piVar12 = (int *)PTR_DAT_0127c9bc;
      piStack_31c = piVar26;
      do {
        lVar1 = CONCAT44(uStack_2f4,uStack_304);
        uVar36 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),iVar3);
        piVar13 = (int *)uVar37;
        puVar28 = (undefined4 *)0x0;
        lVar39 = CONCAT44(uVar21,piVar13);
        if (*(int *)(puVar32 + 0x38) == 0) goto LAB_00057646;
        func_0x00e97d5c(&uStack_310,0x19);
        uVar6 = (*(code *)*puStack_30c)(uStack_310,uVar21);
        uVar36 = func_0x00055ca4(uVar6,*puStack_314);
        lVar1 = CONCAT44(uStack_2f4,uStack_304);
        iVar3 = (int)uVar36;
        piVar12 = (int *)0x0;
        lVar39 = CONCAT44(uVar21,piVar13);
        if (iVar3 == 0) goto LAB_00057646;
        piVar31 = *(int **)(iVar3 + 0x10);
        uVar37 = UINode::get_visibleFlag(iVar3,0);
        if ((int)uVar37 == 1) {
          uVar37 = UnityEngine.Object::op_Inequality(0,piVar31,0,0);
          lVar1 = CONCAT44(uStack_2f4,uStack_304);
          uVar36 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),iVar3);
          if ((int)uVar37 == 1) {
            piVar12 = (int *)0x1;
            lVar39 = CONCAT44(uVar21,piVar13);
            if (piVar31 == (int *)0x0) goto LAB_00057646;
            uStack_32c = (uint)(byte)puVar32[0x11];
            uStack_328 = 0;
            uVar37 = UIWidget::UpdateGeometry
                               (piVar31,puVar32,puStack_318,*(int *)(iVar3 + 0x48) == 1);
            if ((int)uVar37 == 1) {
              iVar8 = *(int *)(puVar32 + 0x40);
              func_0x00e97d5c(&uStack_310,4,piVar31);
              piVar12 = (int *)(*(code *)*puStack_30c)(uStack_310);
              lVar1 = CONCAT44(uStack_2f4,uStack_304);
              uVar36 = CONCAT44(piVar12,iVar3);
              lVar39 = (ulonglong)uVar21 << 0x20;
              if (iVar8 == 0) goto LAB_00057646;
              uVar37 = BetterList<UIWidget>::Contains(iVar8,piVar12,*puStack_320);
              puVar28 = (undefined4 *)0x0;
              piVar13 = piStack_31c;
              if ((int)uVar37 == 0) {
                iVar8 = *(int *)(puVar32 + 0x40);
                func_0x00e97d5c(&uStack_310,4,piVar31);
                piVar12 = (int *)(*(code *)*puStack_30c)(uStack_310);
                lVar1 = CONCAT44(uStack_2f4,uStack_304);
                uVar36 = CONCAT44(piVar12,iVar3);
                lVar39 = (ulonglong)uVar21 << 0x20;
                if (iVar8 == 0) goto LAB_00057646;
                BetterList<UINode>::Add(iVar8,piVar12,*puStack_324);
                uVar37 = CONCAT44(extraout_r1_00,1);
                puVar32[0x6a] = 1;
                piVar13 = piStack_31c;
              }
            }
          }
        }
        piVar26 = (int *)uVar37;
        uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),piVar13);
        uVar21 = uVar21 + 1;
        *(undefined4 *)(iVar3 + 0x48) = 0;
        piVar12 = piVar26;
      } while ((int)uVar21 < (int)piVar13);
    }
    return piVar26;
  }
LAB_00057646:
  uStack_2f4 = (undefined4)((ulonglong)lVar1 >> 0x20);
  uStack_304 = (undefined4)lVar1;
  uVar10 = (undefined4)((ulonglong)lVar39 >> 0x20);
  uVar37 = func_0x00e899f0(piVar12,(int)((ulonglong)uVar36 >> 0x20));
  uVar6 = (undefined4)((ulonglong)uVar37 >> 0x20);
  iVar3 = (int)uVar37;
  uStack_330 = 0x5764b;
  pppppppuVar27 = &pppppppuStack_334;
  puVar15 = &uStack_370;
  piStack_34c = piVar31;
  puStack_344 = puVar32;
  puStack_340 = puVar28;
  uStack_33c = (int)uVar36;
  uStack_338 = uVar10;
  pppppppuStack_334 = &pppppppuStack_2f0;
  if (cRam0141c2f4 == '\0') {
    uStack_348 = (int)lVar39;
    uVar10 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8e864(0x800000ea);
    *(undefined4 *)PTR_DAT_0127ca14 = uVar10;
    uVar10 = func_0x00e8e864(0x800000f8);
    *(undefined4 *)PTR_DAT_0127c9e8 = uVar10;
    uVar10 = func_0x00e8e864(0x800000f9);
    *(undefined4 *)PTR_DAT_0127c9f0 = uVar10;
    uVar10 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar10;
    uVar10 = func_0x00e8e864(0x800000fa);
    *(undefined4 *)PTR_DAT_0127c9d8 = uVar10;
    uVar10 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar10;
    uVar10 = func_0x00e8e864(0x800000b2);
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar10;
    uVar10 = func_0x00e8f1d0(0xaf);
    lVar39 = CONCAT44(1,uStack_348);
    cRam0141c2f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd7c = uVar10;
  }
  puVar2 = PTR_DAT_0127ca14;
  puVar16 = PTR_DAT_0127c9e8;
  uStack_348 = (undefined4)lVar39;
  iVar8 = *(int *)(iVar3 + 0x3c);
  puVar24 = (undefined *)0x141c2f4;
  if (iVar8 != 0) {
    iVar5 = *(int *)(iVar8 + 0xc);
    if (0 < iVar5) {
      do {
        lVar39 = CONCAT44(iVar5,uStack_348);
        puVar28 = (undefined4 *)puVar16;
        puVar24 = puVar2;
        if (iVar8 == 0) goto LAB_00057a46;
        iVar5 = iVar5 + -1;
        uVar10 = BetterList<UIWidget>::get_Item(iVar8,iVar5,*(undefined4 *)puVar2);
        iVar8 = UnityEngine.Object::op_Equality(0,uVar10,0,0);
        lVar39 = CONCAT44(iVar5,uStack_348);
        if (iVar8 != 0) {
          if (*(int *)(iVar3 + 0x3c) == 0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(*(int *)(iVar3 + 0x3c),iVar5,*(undefined4 *)puVar16);
        }
        lVar39 = CONCAT44(iVar5,uStack_348);
        iVar8 = *(int *)(iVar3 + 0x3c);
      } while (0 < iVar5);
      if (iVar8 == 0) goto LAB_00057a46;
    }
    puVar24 = *(undefined **)(iVar8 + 0xc);
    if (0 < (int)puVar24) {
      puVar28 = &uStack_354;
      puVar32 = (undefined *)0x0;
      piStack_358 = (int *)PTR_DAT_0127c7d4;
      piStack_35c = (int *)PTR_DAT_0127c380;
      puStack_360 = (undefined4 *)PTR_DAT_0127cd7c;
      while( true ) {
        if (iVar8 != 0) {
          iVar5 = *(int *)(iVar8 + 8);
        }
        lVar39 = CONCAT44(iVar5,uStack_348);
        if (iVar8 == 0 || iVar5 == 0) goto LAB_00057a46;
        if (*(undefined **)(iVar5 + 0xc) <= puVar32) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar5 = *(int *)(iVar5 + (int)puVar32 * 4 + 0x10);
        lVar39 = CONCAT44(iVar5,uStack_348);
        if (iVar5 == 0) goto LAB_00057a46;
        iVar8 = UIWidget::get_visibleFlag(iVar5,0);
        if (iVar8 == 1) {
          func_0x00e97d5c(puVar28,4,iVar5);
          uVar10 = (*(code *)*puStack_350)(uStack_354);
          iVar8 = UnityEngine.Object::op_Equality(0,uVar10,uVar6,0);
          if (iVar8 == 1) {
            uVar10 = UIWidget::get_cachedTransform(iVar5,0);
            iVar8 = GetNode(iVar3,uVar10);
            if (iVar8 == 0) {
              uVar10 = UnityEngine.Component::get_gameObject(iVar5,0);
              if (((*(byte *)(*piStack_358 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_358 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar5 = NGUITools::GetHierarchy(0,uVar10,0);
              if (((*(byte *)(*piStack_35c + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_35c + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar10 = System.String::Concat(0,*puStack_360,iVar5,0);
              UnityEngine.Debug::LogError(0,uVar10,iVar3,0);
            }
            else {
              if (*(char *)(iVar3 + 0x11) == '\0') {
                uStack_370 = 0;
                uStack_36c = 0;
              }
              else {
                uStack_370 = *(undefined4 *)(iVar3 + 0x4c);
                uStack_36c = *(undefined4 *)(iVar3 + 0x50);
              }
              uStack_368 = 0;
              UIWidget::WriteToBuffers
                        (iVar5,*(undefined4 *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x54),
                         *(undefined4 *)(iVar3 + 0x58));
            }
          }
        }
        puVar32 = puVar32 + 1;
        if ((int)puVar24 <= (int)puVar32) break;
        iVar8 = *(int *)(iVar3 + 0x3c);
      }
    }
    lVar39 = CONCAT44(iVar5,uStack_348);
    if (*(int *)(iVar3 + 0x48) != 0) {
      if (*(int *)(*(int *)(iVar3 + 0x48) + 0xc) < 1) {
        puVar24 = (undefined *)GetDrawCall(iVar3,uVar6,0);
        iVar8 = UnityEngine.Object::op_Inequality(0,puVar24,0,0);
        lVar39 = CONCAT44(iVar5,uStack_348);
        if (iVar8 == 1) {
          if (*(int *)(iVar3 + 0x44) == 0) goto LAB_00057a46;
          BetterList<UIDrawCall>::Remove
                    (*(int *)(iVar3 + 0x44),puVar24,*(undefined4 *)PTR_DAT_0127c9f0);
          lVar39 = CONCAT44(iVar5,uStack_348);
          if (puVar24 == (undefined *)0x0) goto LAB_00057a46;
          puVar24 = (undefined *)UnityEngine.Component::get_gameObject(puVar24,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::DestroyImmediate(0,puVar24,0);
        }
      }
      else {
        puVar24 = (undefined *)GetDrawCall(iVar3,uVar6,1);
        lVar39 = CONCAT44(iVar5,uStack_348);
        uVar6 = 0;
        if ((*(char *)(iVar3 + 0x12) != '\0') && (*(int *)(iVar3 + 0x1c) == 0)) {
          uVar6 = 1;
        }
        if (puVar24 == (undefined *)0x0) goto LAB_00057a46;
        puVar28 = (undefined4 *)0x0;
        UIDrawCall::set_depthPass(puVar24,uVar6,0);
        if (*(char *)(iVar3 + 0x11) == '\0') {
          uVar10 = 0;
          uVar6 = 0;
        }
        else {
          uVar6 = *(undefined4 *)(iVar3 + 0x4c);
          uVar10 = *(undefined4 *)(iVar3 + 0x50);
        }
        uStack_370 = *(undefined4 *)(iVar3 + 0x54);
        uStack_36c = *(undefined4 *)(iVar3 + 0x58);
        uStack_368 = 0;
        UIDrawCall::Set(puVar24,*(undefined4 *)(iVar3 + 0x48),uVar6,uVar10);
      }
      puVar16 = PTR_DAT_0127c5dc;
      lVar39 = CONCAT44(iVar5,uStack_348);
      if (*(int *)(iVar3 + 0x48) != 0) {
        BetterList<Vector3>::Clear(*(int *)(iVar3 + 0x48),*(undefined4 *)PTR_DAT_0127c5dc);
        lVar39 = CONCAT44(iVar5,uStack_348);
        puVar28 = (undefined4 *)puVar16;
        if (*(int *)(iVar3 + 0x4c) != 0) {
          BetterList<Vector3>::Clear(*(int *)(iVar3 + 0x4c),*(undefined4 *)puVar16);
          lVar39 = CONCAT44(iVar5,uStack_348);
          if (*(int *)(iVar3 + 0x50) != 0) {
            BetterList<Vector4>::Clear(*(int *)(iVar3 + 0x50),*(undefined4 *)PTR_DAT_0127c9d8);
            lVar39 = CONCAT44(iVar5,uStack_348);
            if (*(int *)(iVar3 + 0x54) != 0) {
              BetterList<Vector2>::Clear(*(int *)(iVar3 + 0x54),*(undefined4 *)PTR_DAT_0127c5e0);
              lVar39 = CONCAT44(iVar5,uStack_348);
              if (*(int *)(iVar3 + 0x58) != 0) {
                piVar26 = (int *)BetterList<Color32>::Clear
                                           (*(int *)(iVar3 + 0x58),*(undefined4 *)PTR_DAT_0127c5e4);
                return piVar26;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  uVar21 = (uint)((ulonglong)lVar39 >> 0x20);
  uStack_348 = (undefined4)lVar39;
  uVar6 = 0x57a4b;
  puVar16 = (undefined *)func_0x00e899f0();
  do {
    iVar3 = (int)uVar37;
    *(undefined4 *)((int)puVar15 + -4) = uVar6;
    *(undefined4 ********)((int)puVar15 + -8) = pppppppuVar27;
    *(uint *)((int)puVar15 + -0xc) = uVar21;
    *(undefined **)((int)puVar15 + -0x10) = puVar24;
    *(undefined4 **)((int)puVar15 + -0x14) = puVar28;
    *(undefined8 *)((int)puVar15 + -0x1c) = uVar37;
    if (cRam0141c2f8 == '\0') {
      uVar6 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
      uVar6 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
      uVar6 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar6;
      uVar6 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar6;
      uVar6 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar6;
      uVar6 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar6;
      uVar6 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar6;
      uVar6 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar6;
      cRam0141c2f8 = '\x01';
    }
    uVar6 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
    *(undefined4 *)(puVar16 + 0x6c) = uVar6;
    UpdateTransformMatrix(puVar16);
    UpdateTransforms(puVar16);
    iVar8 = *(int *)(puVar16 + 100);
    iVar5 = UnityEngine.Component::get_gameObject(puVar16,0);
    if (iVar5 != 0) {
      iVar5 = UnityEngine.GameObject::get_layer(iVar5,0);
      if (iVar8 == iVar5) {
LAB_00057c7c:
        UpdateWidgets(puVar16);
        if (puVar16[0x68] != '\0') {
          puVar16[0x68] = 0;
          iVar8 = *(int *)(puVar16 + 0x3c);
          iVar3 = *(int *)PTR_DAT_0127cd08;
          uVar21 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(uVar21,0,iVar3,*(undefined4 *)PTR_DAT_0127ca54);
          if (iVar8 == 0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(iVar8,uVar21,*(undefined4 *)PTR_DAT_0127c9f4);
        }
        iVar5 = *(int *)(puVar16 + 0x40);
        if (iVar5 != 0) {
          iVar8 = *(int *)(iVar5 + 0xc);
          if (0 < iVar8) {
            uVar21 = 0;
            while( true ) {
              if (iVar5 != 0) {
                puVar28 = *(undefined4 **)(iVar5 + 8);
              }
              if (iVar5 == 0 || puVar28 == (undefined4 *)0x0) goto LAB_00057d50;
              if ((uint)puVar28[3] <= uVar21) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              Fill(puVar16,puVar28[uVar21 + 4]);
              uVar21 = uVar21 + 1;
              if (iVar8 <= (int)uVar21) break;
              iVar5 = *(int *)(puVar16 + 0x40);
            }
          }
          UpdateDrawcalls(puVar16);
          if (*(int *)(puVar16 + 0x40) != 0) {
            BetterList<UINode>::Clear(*(int *)(puVar16 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0);
            puVar16[0x69] = 0;
            return (int *)0x0;
          }
        }
      }
      else {
        iVar5 = UnityEngine.Component::get_gameObject(puVar16,0);
        if (iVar5 != 0) {
          uVar6 = UnityEngine.GameObject::get_layer(iVar5,0);
          *(undefined4 *)(puVar16 + 100) = uVar6;
          iVar8 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            iVar8 = func_0x00e97f1c();
          }
          iVar8 = UICamera::FindCameraForLayer(iVar8,uVar6);
          iVar5 = UnityEngine.Object::op_Inequality(0,iVar8,0,0);
          if (iVar5 == 0) {
            iVar8 = *(int *)(puVar16 + 100);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar6 = NGUITools::FindCameraForLayer(0,iVar8,0);
          }
          else {
            if (iVar8 == 0) goto LAB_00057d50;
            uVar6 = UICamera::get_cachedCamera(iVar8);
          }
          if (puVar16 != (undefined *)0x0) {
            *(undefined4 *)(puVar16 + 0x60) = uVar6;
            iVar8 = get_cachedTransform(puVar16);
            uVar21 = *(uint *)(puVar16 + 100);
            iVar5 = *(int *)PTR_DAT_0127c824;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              iVar5 = func_0x00e97f1c();
            }
            SetChildLayer(iVar5,iVar8,uVar21);
            iVar5 = get_drawCalls(puVar16);
            if (iVar5 != 0) {
              iVar3 = *(int *)(iVar5 + 0xc);
              if (0 < iVar3) {
                uVar21 = 0;
                do {
                  iVar5 = *(int *)(puVar16 + 0x44);
                  if (iVar5 != 0) {
                    iVar8 = *(int *)(iVar5 + 8);
                  }
                  if (iVar5 == 0 || iVar8 == 0) goto LAB_00057d50;
                  if (*(uint *)(iVar8 + 0xc) <= uVar21) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar5 = *(int *)(iVar8 + uVar21 * 4 + 0x10);
                  if ((iVar5 == 0) ||
                     (iVar5 = UnityEngine.Component::get_gameObject(iVar5,0), iVar5 == 0))
                  goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(iVar5,*(undefined4 *)(puVar16 + 100),0);
                  uVar21 = uVar21 + 1;
                } while ((int)uVar21 < iVar3);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)((int)puVar15 + -0x20) = 0x57d55;
    *(undefined1 **)((int)puVar15 + -0x24) = (undefined1 *)((int)puVar15 + -8);
    *(uint *)((int)puVar15 + -0x28) = uVar21;
    *(int *)((int)puVar15 + -0x2c) = iVar8;
    *(undefined4 **)((int)puVar15 + -0x30) = puVar28;
    *(undefined **)((int)puVar15 + -0x34) = puVar32;
    *(undefined **)((int)puVar15 + -0x38) = puVar16;
    *(int *)((int)puVar15 + -0x3c) = iVar3;
    iVar3 = 0x141c304;
    if (cRam0141c304 == '\0') {
      uVar6 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar6;
      uVar6 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar6;
      cRam0141c304 = '\x01';
    }
    puVar24 = PTR_DAT_0127c824;
    puVar2 = PTR_DAT_0127c698;
    puVar30 = puVar16;
    if (extraout_r1_01 != 0) {
      uVar21 = 0;
      do {
        piVar26 = (int *)UnityEngine.Transform::get_childCount(extraout_r1_01,0);
        if ((int)piVar26 <= (int)uVar21) {
          return piVar26;
        }
        iVar3 = UnityEngine.Transform::GetChild(extraout_r1_01,uVar21,0);
        puVar30 = puVar2;
        puVar32 = puVar24;
        if (iVar3 == 0) break;
        uVar6 = UnityEngine.Component::GetComponent<GUILayer>(iVar3,*(undefined4 *)puVar2);
        iVar8 = UnityEngine.Object::op_Equality(0,uVar6,0,0);
        if (iVar8 != 0) {
          iVar8 = UnityEngine.Component::get_gameObject(iVar3,0);
          if (iVar8 == 0) break;
          UnityEngine.GameObject::set_layer(iVar8,extraout_r2_01,0);
          iVar8 = *(int *)puVar24;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            iVar8 = func_0x00e97f1c();
          }
          SetChildLayer(iVar8,iVar3,extraout_r2_01);
        }
        uVar21 = uVar21 + 1;
      } while( true );
    }
    puVar16 = (undefined *)func_0x00e899f0();
    *(undefined4 *)((int)puVar15 + -0x40) = 0x57e37;
    *(undefined1 **)((int)puVar15 + -0x44) = (undefined1 *)((int)puVar15 + -0x24);
    *(uint *)((int)puVar15 + -0x48) = uVar21;
    *(uint *)((int)puVar15 + -0x4c) = extraout_r1_01;
    *(int *)((int)puVar15 + -0x50) = iVar3;
    *(undefined **)((int)puVar15 + -0x54) = puVar30;
    *(undefined4 *)((int)puVar15 + -0x58) = extraout_r2_01;
    iVar3 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      uVar6 = *(undefined4 *)PTR_DAT_0127c6ac;
    }
    else {
      uVar6 = func_0x00e8e864(0x8000009b);
      *(undefined4 *)PTR_DAT_0127c6ac = uVar6;
      cRam0141c2fc = '\x01';
    }
    iVar8 = UnityEngine.Component::GetComponentsInChildren<Renderer>(puVar16,uVar6);
    uVar18 = extraout_r1_01;
    if (iVar8 == 0) {
LAB_00057ecc:
      uVar40 = func_0x00e899f0();
      iVar5 = (int)((ulonglong)uVar40 >> 0x20);
      *(undefined4 *)((int)puVar15 + -0x5c) = 0x57ed1;
      *(undefined1 **)((int)puVar15 + -0x60) = (undefined1 *)((int)puVar15 + -0x44);
      *(uint *)((int)puVar15 + -100) = uVar21;
      *(uint *)((int)puVar15 + -0x68) = uVar18;
      *(int *)((int)puVar15 + -0x6c) = iVar3;
      *(int *)((int)puVar15 + -0x70) = iVar8;
      *(undefined **)((int)puVar15 + -0x74) = puVar16;
      puVar22 = (undefined8 *)((uint)((int)puVar15 + -0x8c) & 0xfffffff0);
      *puVar22 = uVar35;
      puVar22[1] = unaff_d9;
      puVar22[2] = unaff_d10;
      *(undefined4 *)((int)puVar22 - 4) = 0;
      *(undefined4 *)((int)puVar22 - 0xc) = 0;
      *(undefined4 *)((int)puVar22 - 0x14) = 0;
      *(undefined4 *)((int)puVar22 - 0x1c) = 0;
      *(undefined4 *)(puVar22 + -1) = 0;
      *(undefined4 *)(puVar22 + -2) = 0;
      *(undefined4 *)(puVar22 + -3) = 0;
      *(undefined4 *)(puVar22 + -4) = 0;
      uVar6 = *(undefined4 *)(iVar5 + 0x28);
      uVar10 = *(undefined4 *)(iVar5 + 0x2c);
      UnityEngine.Vector2::_ctor(puVar22 + -1,extraout_r2_02,extraout_r3,0);
      UnityEngine.Vector2::_ctor
                (puVar22 + -2,*(undefined4 *)((int)puVar15 + -0x58),
                 *(undefined4 *)((int)puVar15 + -0x54),0);
      uVar37 = FloatVectorMult(CONCAT44(uVar4,uVar6),0x3f0000003f000000,2,0x20);
      uVar38 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar10),
                               0x3f0000003f000000,2,0x20);
      uVar35 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar5 + 0x20)),uVar37,2,0x20);
      uVar36 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar5 + 0x24)),uVar38,2,0x20);
      UnityEngine.Vector2::_ctor(puVar22 + -3,(int)uVar35,(int)uVar36,0);
      uVar35 = FloatVectorAdd(uVar37,CONCAT44(extraout_s1_01,*(undefined4 *)(iVar5 + 0x20)),2);
      uVar36 = FloatVectorAdd(uVar38,CONCAT44(extraout_s3_00,*(undefined4 *)(iVar5 + 0x24)),2);
      uVar4 = UnityEngine.Vector2::_ctor(puVar22 + -4,(int)uVar35,(int)uVar36,0);
      if (*(int *)(iVar5 + 0x1c) == 3) {
        uVar35 = CONCAT44(extraout_s1_02,*(undefined4 *)(iVar5 + 0x30));
        uVar37 = FloatVectorAdd(CONCAT44(extraout_s5,*(undefined4 *)(puVar22 + -3)),uVar35,2);
        uVar36 = CONCAT44(extraout_s3_01,*(undefined4 *)(iVar5 + 0x34));
        uVar35 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar22 + -4)),uVar35,2,0x20);
        uVar6 = (undefined4)uVar37;
        *(undefined4 *)(puVar22 + -3) = uVar6;
        uVar29 = (undefined4)uVar35;
        *(undefined4 *)(puVar22 + -4) = uVar29;
        uVar37 = FloatVectorAdd(CONCAT44(extraout_s7,*(undefined4 *)((int)puVar22 - 0x14)),uVar36,2)
        ;
        uVar35 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar22 - 0x1c)),uVar36,2,
                                0x20);
        uVar10 = (undefined4)uVar37;
        *(undefined4 *)((int)puVar22 - 0x14) = uVar10;
        uVar25 = (undefined4)uVar35;
        *(undefined4 *)((int)puVar22 - 0x1c) = uVar25;
        uVar4 = uVar29;
      }
      else {
        uVar29 = *(undefined4 *)(puVar22 + -4);
        uVar25 = *(undefined4 *)((int)puVar22 - 0x1c);
        uVar6 = *(undefined4 *)(puVar22 + -3);
        uVar10 = *(undefined4 *)((int)puVar22 - 0x14);
      }
      uVar17 = *(undefined4 *)((int)puVar22 - 0xc);
      uVar19 = *(undefined4 *)(puVar22 + -1);
      uVar20 = *(undefined4 *)((int)puVar22 - 4);
      *(undefined4 *)(puVar22 + -10) = *(undefined4 *)(puVar22 + -2);
      *(undefined4 *)((int)puVar22 - 0x4c) = uVar17;
      *(undefined4 *)(puVar22 + -9) = uVar6;
      *(undefined4 *)((int)puVar22 - 0x44) = uVar10;
      *(undefined4 *)(puVar22 + -8) = uVar29;
      *(undefined4 *)((int)puVar22 - 0x3c) = uVar25;
      *(undefined4 *)(puVar22 + -7) = 0;
      NGUIMath::ConstrainRect(uVar4,puVar22 + -5,0,uVar19,uVar20);
      uVar4 = *(undefined4 *)((int)puVar22 - 0x24);
      *(undefined4 *)(puVar22 + -10) = 0;
      piVar26 = (int *)UnityEngine.Vector2::op_Implicit
                                 ((int)uVar40,0,*(undefined4 *)(puVar22 + -5),uVar4);
      return piVar26;
    }
    uVar21 = *(uint *)(iVar8 + 0xc);
    if (0 < (int)uVar21) {
      iVar3 = iVar8 + 0x10;
      uVar18 = 0;
      do {
        if (*(uint *)(iVar8 + 0xc) <= uVar18) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar5 = *(int *)(iVar3 + uVar18 * 4);
        if (iVar5 == 0) goto LAB_00057ecc;
        UIWidget::Update(iVar5,0);
        uVar18 = uVar18 + 1;
      } while ((int)uVar18 < (int)uVar21);
    }
    uVar37 = *(undefined8 *)((int)puVar15 + -0x58);
    puVar28 = *(undefined4 **)((int)puVar15 + -0x50);
    puVar24 = *(undefined **)((int)puVar15 + -0x4c);
    uVar21 = *(uint *)((int)puVar15 + -0x48);
    pppppppuVar27 = *(undefined4 ********)((int)puVar15 + -0x44);
    uVar6 = *(undefined4 *)((int)puVar15 + -0x40);
    puVar15 = (undefined4 *)((int)puVar15 + -0x3c);
  } while( true );
}



// bool UIPanel__IsVisible (UIPanel_o* __this, UIWidget_o* w, const MethodInfo* method);
// RVA 0x5228c

/* WARNING: Type propagation algorithm not settling */

int * UIPanel::IsVisible(int param_1,int param_2)

{
  longlong lVar1;
  float fVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 ****ppppuVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined *puVar17;
  undefined4 uVar18;
  undefined4 extraout_r1;
  uint uVar19;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  undefined4 extraout_r1_02;
  int extraout_r2;
  int *extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 uVar20;
  undefined4 extraout_r3;
  undefined4 uVar21;
  uint uVar22;
  undefined8 *puVar23;
  int *piVar24;
  undefined *puVar25;
  undefined4 uVar26;
  code *unaff_r6;
  int *piVar27;
  undefined4 *******pppppppuVar28;
  undefined4 *puVar29;
  undefined4 uVar30;
  undefined4 unaff_r10;
  undefined *puVar31;
  undefined4 unaff_r11;
  int *piVar32;
  undefined *puVar33;
  bool bVar34;
  undefined8 uVar35;
  undefined4 extraout_s1;
  undefined8 uVar36;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar37;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s5;
  undefined4 extraout_s7;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar38;
  longlong lVar39;
  undefined8 uVar40;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 *puStack_2f8;
  int *piStack_2f4;
  int *piStack_2f0;
  undefined4 uStack_2ec;
  undefined4 *puStack_2e8;
  int *piStack_2e4;
  undefined4 uStack_2e0;
  undefined *puStack_2dc;
  undefined4 *puStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 *******pppppppuStack_2cc;
  undefined4 uStack_2c8;
  uint uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 *puStack_2bc;
  undefined4 *puStack_2b8;
  int *piStack_2b4;
  undefined *puStack_2b0;
  undefined4 *puStack_2ac;
  undefined4 uStack_2a8;
  undefined4 *puStack_2a4;
  int *piStack_2a0;
  undefined4 uStack_29c;
  int *piStack_298;
  undefined4 *puStack_294;
  int *piStack_290;
  undefined4 uStack_28c;
  undefined4 *******pppppppuStack_288;
  undefined4 uStack_284;
  undefined4 *puStack_280;
  int *piStack_27c;
  int *piStack_278;
  undefined4 *puStack_274;
  int *piStack_270;
  int iStack_26c;
  undefined4 *puStack_268;
  int *piStack_264;
  undefined4 uStack_260;
  int *piStack_25c;
  uint uStack_258;
  int *piStack_254;
  int iStack_250;
  undefined4 *******pppppppuStack_24c;
  undefined4 uStack_248;
  undefined4 *puStack_244;
  undefined4 *puStack_240;
  int iStack_23c;
  undefined4 *puStack_238;
  int *piStack_234;
  int iStack_230;
  int *piStack_22c;
  int iStack_228;
  int *piStack_224;
  int *piStack_220;
  undefined4 *******pppppppuStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 *puStack_210;
  int *piStack_20c;
  int iStack_208;
  int iStack_204;
  int iStack_200;
  int *piStack_1fc;
  undefined4 *******pppppppuStack_1f8;
  undefined4 uStack_1f4;
  int *piStack_1f0;
  int iStack_1ec;
  int iStack_1e8;
  int *piStack_1e4;
  undefined4 *******pppppppuStack_1e0;
  undefined4 uStack_1dc;
  uint uStack_1d8;
  int iStack_1d4;
  undefined4 ******ppppppuStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  int iStack_1c0;
  int *piStack_1bc;
  int iStack_1b8;
  int iStack_1b4;
  int *piStack_1b0;
  undefined4 *****pppppuStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  int iStack_19c;
  int iStack_198;
  undefined4 uStack_194;
  undefined4 ****ppppuStack_190;
  int iStack_18c;
  undefined4 ****ppppuStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined4 *puStack_17c;
  int iStack_178;
  int iStack_174;
  undefined1 *puStack_170;
  undefined4 ***pppuStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 *puStack_160;
  int *piStack_15c;
  int iStack_158;
  code *pcStack_154;
  undefined4 **ppuStack_150;
  undefined4 uStack_14c;
  undefined4 *puStack_148;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  code *pcStack_128;
  undefined4 *puStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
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
  undefined4 *puStack_2c;
  
  if (cRam0141c2c8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    cRam0141c2c8 = '\x01';
  }
  fVar2 = fRam000564e0;
  uVar4 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  uVar36 = CONCAT44(uVar4,fRam000564e0);
  if (fRam000564e0 <= *(float *)(param_1 + 0x14)) {
    uStack_114 = 0x141c2c8;
    if (param_2 == 0) {
LAB_000564da:
      uVar35 = func_0x00e899f0();
      uVar11 = (undefined4)((ulonglong)uVar35 >> 0x20);
      iVar5 = (int)uVar35;
      uStack_10c = 0;
      uStack_108 = 0x564df;
      uStack_110 = 0;
      uVar6 = get_cachedTransform(iVar5,uVar11,extraout_r2 + -0x83);
      iVar8 = UnityEngine.Object::op_Equality(0,uVar11,uVar6,0);
      if (iVar8 == 0) {
        if (*(int *)(iVar5 + 0x38) == 0) {
          uVar37 = func_0x00e899f0();
          iVar9 = (int)((ulonglong)uVar37 >> 0x20);
          iVar8 = (int)uVar37;
          uStack_120 = 0x56523;
          piVar27 = (int *)0x141c2d0;
          iStack_13c = param_1;
          uStack_138 = unaff_r10;
          uStack_134 = unaff_r11;
          pcStack_128 = unaff_r6;
          puStack_124 = &uStack_10c;
          if (cRam0141c2d0 == '\0') {
            uStack_130 = uVar11;
            iStack_12c = iVar5;
            uVar6 = func_0x00e8e7f8(0xb6);
            uVar35 = CONCAT44(uStack_130,iStack_12c);
            *(undefined4 *)PTR_DAT_0127ccf8 = uVar6;
            cRam0141c2d0 = '\x01';
          }
          uStack_130 = (undefined4)((ulonglong)uVar35 >> 0x20);
          iStack_12c = (int)uVar35;
          piVar32 = (int *)0x0;
          iVar5 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
          if (iVar5 == 1) {
            piVar32 = (int *)0x0;
            puVar29 = &uStack_144;
            puStack_148 = (undefined4 *)PTR_DAT_0127ccf8;
            do {
              uVar6 = get_cachedTransform(iVar8);
              iVar5 = UnityEngine.Object::op_Inequality(0,iVar9,uVar6,0);
              if (iVar5 != 1) {
                return piVar32;
              }
              if (*(int *)(iVar8 + 0x38) == 0) {
LAB_0005663c:
                uVar35 = func_0x00e899f0();
                iVar10 = (int)((ulonglong)uVar35 >> 0x20);
                iVar5 = (int)uVar35;
                uStack_14c = 0x56641;
                piStack_15c = piVar27;
                iStack_158 = iVar9;
                pcStack_154 = unaff_r6;
                ppuStack_150 = &puStack_124;
                piVar27 = (int *)UnityEngine.Object::op_Inequality(0,iVar10,0,0);
                if (piVar27 != (int *)0x1) {
                  return piVar27;
                }
                goto LAB_0005665a;
              }
              func_0x00e97d5c(puVar29,0x12);
              iVar5 = (*(code *)*puStack_140)(uStack_144,iVar9);
              if (iVar5 == 0) {
                piVar27 = (int *)func_0x00e919f4(*puStack_148);
                UINode::_ctor(piVar27,iVar9,0);
                if (*(int *)(iVar8 + 0x38) == 0) goto LAB_0005663c;
                func_0x00e97d5c(puVar29,0x10);
                unaff_r6 = (code *)*puStack_140;
                (*unaff_r6)(uStack_144,iVar9,piVar27);
                if (piVar32 == (int *)0x0) {
                  piVar32 = piVar27;
                }
              }
              else if (piVar32 == (int *)0x0) {
                if (*(int *)(iVar8 + 0x38) == 0) goto LAB_0005663c;
                func_0x00e97d5c(puVar29,0xc);
                uVar6 = (*(code *)*puStack_140)(uStack_144,iVar9);
                piVar32 = (int *)func_0x00055ca4(uVar6,*puStack_148);
              }
              if (iVar9 == 0) goto LAB_0005663c;
              iVar9 = UnityEngine.Transform::get_parent(iVar9,0);
              iVar5 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
            } while (iVar5 == 1);
          }
          return piVar32;
        }
        func_0x00e97d5c(&uStack_11c,0x12);
        piVar27 = (int *)(*(code *)*puStack_118)(uStack_11c,uVar11);
      }
      else {
        piVar27 = (int *)0x1;
      }
      return piVar27;
    }
    piVar27 = (int *)0x0;
    iVar5 = UnityEngine.Behaviour::get_enabled(param_2,0);
    if (iVar5 == 1) {
      uVar6 = UnityEngine.Component::get_gameObject(param_2,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar27 = (int *)0x0;
      iVar5 = NGUITools::GetActive(0,uVar6,0);
      if (iVar5 == 1) {
        piVar27 = (int *)0x0;
        fVar7 = (float)UIWidget::get_alpha(param_2,0);
        if (fVar2 <= fVar7) {
          if (*(int *)(param_1 + 0x1c) == 0) {
            piVar27 = (int *)0x1;
          }
          else {
            func_0x00e97d5c(&uStack_30,0xc,param_2);
            (*(code *)*puStack_2c)(&uStack_38,uStack_30);
            unaff_r10 = 0;
            UIWidget::get_pivotOffset(&uStack_40,param_2,0);
            uStack_104 = uStack_38;
            uStack_100 = uStack_34;
            uStack_fc = 0;
            UnityEngine.Vector2::Scale(&uStack_48,0,uStack_40,uStack_3c);
            uStack_bc = uStack_48;
            uVar35 = FloatVectorAdd(CONCAT44(uStack_38,uStack_38),CONCAT44(uStack_48,uStack_48),2);
            uVar37 = FloatVectorSub(CONCAT44(uStack_44,uStack_44),CONCAT44(uStack_34,uStack_34),2,
                                    0x20);
            unaff_r11 = (undefined4)uVar35;
            unaff_r6 = (code *)uVar37;
            iVar5 = UIWidget::get_cachedTransform(param_2,0);
            uStack_104 = 0;
            UnityEngine.Vector2::op_Implicit(&uStack_54,0,unaff_r11,unaff_r6);
            uStack_114 = uStack_44;
            if (iVar5 == 0) goto LAB_000564da;
            uStack_104 = uStack_4c;
            uStack_100 = 0;
            UnityEngine.Transform::TransformPoint(&uStack_60,iVar5,uStack_54,uStack_50);
            uStack_c0 = uStack_60;
            uStack_c4 = uStack_5c;
            uStack_c8 = uStack_58;
            uStack_64 = 0;
            uStack_68 = 0;
            uStack_cc = uStack_44;
            UnityEngine.Vector2::_ctor(&uStack_68,unaff_r11,uStack_44,0);
            uStack_104 = 0;
            UnityEngine.Vector2::op_Implicit(&uStack_74,0,uStack_68,uStack_64);
            uStack_104 = uStack_6c;
            uStack_100 = 0;
            UnityEngine.Transform::TransformPoint(&uStack_80,iVar5,uStack_74,uStack_70);
            uVar4 = uStack_bc;
            uStack_d0 = uStack_80;
            uStack_d4 = uStack_7c;
            uStack_d8 = uStack_78;
            uStack_84 = 0;
            uStack_88 = 0;
            UnityEngine.Vector2::_ctor(&uStack_88,uStack_bc,unaff_r6,0);
            uStack_104 = 0;
            UnityEngine.Vector2::op_Implicit(&uStack_94,0,uStack_88,uStack_84);
            uStack_104 = uStack_8c;
            uStack_100 = 0;
            UnityEngine.Transform::TransformPoint(&uStack_a0,iVar5,uStack_94,uStack_90);
            uStack_dc = uStack_9c;
            uStack_104 = 0;
            UnityEngine.Vector2::op_Implicit(&uStack_ac,0,uVar4,uStack_cc);
            uStack_104 = uStack_a4;
            uStack_100 = 0;
            UnityEngine.Transform::TransformPoint(&uStack_b8,iVar5,uStack_ac,uStack_a8);
            uStack_e4 = uStack_b0;
            uStack_100 = uStack_d4;
            uStack_fc = uStack_d8;
            uStack_f8 = uStack_a0;
            uStack_f4 = uStack_dc;
            uStack_f0 = uStack_98;
            uStack_ec = uStack_b8;
            uStack_e8 = uStack_b4;
            uStack_104 = uStack_d0;
            piVar27 = (int *)IsVisible(param_1,uStack_c0,uStack_c4,uStack_c8);
          }
        }
      }
    }
  }
  else {
    piVar27 = (int *)0x0;
  }
  return piVar27;
LAB_0005665a:
  if (*(int *)(iVar5 + 0x38) == 0) {
LAB_000566c6:
    uVar35 = func_0x00e899f0();
    iVar15 = (int)((ulonglong)uVar35 >> 0x20);
    iVar9 = (int)uVar35;
    uStack_168 = 0x566cb;
    uVar6 = 0x141c2d4;
    puStack_17c = puVar29;
    iStack_178 = iVar5;
    iStack_174 = iVar10;
    puStack_170 = (undefined1 *)&uStack_164;
    pppuStack_16c = &ppuStack_150;
    if (cRam0141c2d4 == '\0') {
      puStack_170 = (undefined1 *)&uStack_164;
      uVar11 = func_0x00e8e7f8(0x37);
      puVar29 = (undefined4 *)0x1;
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
      uVar11 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar11;
      uVar11 = func_0x00e8e864(0x800000ef);
      *(undefined4 *)PTR_DAT_0127c9e0 = uVar11;
      uVar11 = func_0x00e8e864(0x800000f0);
      *(undefined4 *)PTR_DAT_0127c9c0 = uVar11;
      uVar11 = func_0x00e8e864(0x800000ed);
      *(undefined4 *)PTR_DAT_0127c9dc = uVar11;
      uVar11 = func_0x00e8e864(0x800000ee);
      *(undefined4 *)PTR_DAT_0127c9bc = uVar11;
      uVar11 = func_0x00e8f1d0(0xab);
      *(undefined4 *)PTR_DAT_0127cd6c = uVar11;
      uVar11 = func_0x00e8f1d0(0xac);
      cRam0141c2d4 = '\x01';
      *(undefined4 *)PTR_DAT_0127cd70 = uVar11;
    }
    uVar37 = UnityEngine.Object::op_Inequality(0,iVar15,0,0);
    if ((int *)uVar37 != (int *)0x1) {
      return (int *)uVar37;
    }
    uVar11 = 1;
    uVar26 = (int)((ulonglong)uVar37 >> 0x20);
    if (iVar15 != 0) {
      uVar11 = UIWidget::get_cachedTransform(iVar15,0);
      iVar5 = AddTransform(iVar9,uVar11);
      if (iVar5 == 0) {
        uVar4 = UnityEngine.Component::get_gameObject(iVar15,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar4 = NGUITools::GetHierarchy(0,uVar4,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        ppppuStack_188 = (undefined4 ****)0x0;
        iVar5 = System.String::Concat
                          (0,*(undefined4 *)PTR_DAT_0127cd6c,uVar4,*(undefined4 *)PTR_DAT_0127cd70);
        ppppuVar12 = (undefined4 ****)UnityEngine.Component::get_gameObject(iVar15,0);
        iStack_18c = iStack_174;
        if (iVar5 == 0) {
          func_0x00e899f0(0,0,0,0);
          uStack_184 = 0x51a617;
          ppppuStack_190 = ppppuVar12;
          ppppuStack_188 = &pppuStack_16c;
          if (pcRam014249dc == (code *)0x0) {
            pcRam014249dc =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Debug::Internal_LogException(System.Exception,UnityEngine.Object)"
                                        );
          }
                    /* WARNING: Could not recover jumptable at 0x0051a64a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          piVar27 = (int *)(*pcRam014249dc)(extraout_r1_02,0);
          return piVar27;
        }
        func_0x00e97d5c(&puStack_180,3);
        uVar4 = (*(code *)*puStack_17c)(puStack_180);
        if (pcRam014249d8 == (code *)0x0) {
          pcRam014249d8 =
               (code *)func_0x00e8c184(
                                      "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                      );
        }
        piVar27 = (int *)(*pcRam014249d8)(2,uVar4,ppppuVar12);
        return piVar27;
      }
      *(int *)(iVar5 + 0x10) = iVar15;
      UIWidget::set_visibleFlag(iVar15,1,0);
      uVar11 = 0;
      uVar26 = extraout_r1;
      if (*(int *)(iVar9 + 0x3c) != 0) {
        uVar37 = BetterList<UIWidget>::Contains
                           (*(int *)(iVar9 + 0x3c),iVar15,*(undefined4 *)PTR_DAT_0127c9e0);
        if ((int *)uVar37 != (int *)0x0) {
          return (int *)uVar37;
        }
        uVar11 = 0;
        uVar26 = (int)((ulonglong)uVar37 >> 0x20);
        if (*(int *)(iVar9 + 0x3c) != 0) {
          BetterList<UINode>::Add(*(int *)(iVar9 + 0x3c),iVar15,*(undefined4 *)PTR_DAT_0127c9c0);
          iVar5 = *(int *)(iVar9 + 0x40);
          func_0x00e97d5c(&uStack_184,4,iVar15);
          uVar11 = (*(code *)*puStack_180)(uStack_184);
          uVar6 = 0;
          uVar26 = uVar11;
          if (iVar5 != 0) {
            iVar5 = BetterList<UIWidget>::Contains(iVar5,uVar11,*(undefined4 *)PTR_DAT_0127c9dc);
            if (iVar5 != 0) {
LAB_0005687a:
              *(undefined1 *)(iVar9 + 0x68) = 1;
              *(undefined1 *)(iVar9 + 0x6b) = 1;
              return (int *)0x1;
            }
            iVar5 = *(int *)(iVar9 + 0x40);
            func_0x00e97d5c(&uStack_184,4,iVar15);
            uVar11 = (*(code *)*puStack_180)(uStack_184);
            uVar6 = 0;
            uVar26 = uVar11;
            if (iVar5 != 0) {
              BetterList<UINode>::Add(iVar5,uVar11,*(undefined4 *)PTR_DAT_0127c9bc);
              *(undefined1 *)(iVar9 + 0x6a) = 1;
              goto LAB_0005687a;
            }
          }
        }
      }
    }
    uVar37 = func_0x00e899f0(uVar11,uVar26);
    iVar10 = (int)((ulonglong)uVar37 >> 0x20);
    iVar5 = (int)uVar37;
    iStack_18c = 0x56933;
    piVar27 = (int *)0x141c2d8;
    uStack_194 = uVar6;
    ppppuStack_190 = &pppuStack_16c;
    if (cRam0141c2d8 == '\0') {
      iStack_19c = iVar15;
      iStack_198 = iVar9;
      uVar6 = func_0x00e8e864(0x800000ed);
      *(undefined4 *)PTR_DAT_0127c9dc = uVar6;
      uVar6 = func_0x00e8e864(0x800000ee);
      *(undefined4 *)PTR_DAT_0127c9bc = uVar6;
      uVar6 = func_0x00e8e864(0x800000f1);
      uVar35 = CONCAT44(iStack_19c,iStack_198);
      *(undefined4 *)PTR_DAT_0127c9ec = uVar6;
      cRam0141c2d8 = '\x01';
    }
    iStack_19c = (int)((ulonglong)uVar35 >> 0x20);
    iStack_198 = (int)uVar35;
    piVar13 = (int *)UnityEngine.Object::op_Inequality(0,iVar10,0,0);
    if (piVar13 != (int *)0x1) {
      return piVar13;
    }
    if (iVar10 == 0) goto LAB_00056a58;
    uVar6 = UIWidget::get_cachedTransform(iVar10,0);
    iVar9 = GetNode(iVar5,uVar6);
    if (iVar9 == 0) {
LAB_00056a3c:
      if (*(int *)(iVar5 + 0x3c) != 0) {
        piVar27 = (int *)BetterList<UIDrawCall>::Remove
                                   (*(int *)(iVar5 + 0x3c),iVar10,*(undefined4 *)PTR_DAT_0127c9ec);
        return piVar27;
      }
    }
    else {
      iVar9 = UINode::get_visibleFlag(iVar9,0);
      if (iVar9 != 1) {
LAB_00056a2c:
        uVar6 = UIWidget::get_cachedTransform(iVar10,0);
        RemoveTransform(iVar5,uVar6);
        goto LAB_00056a3c;
      }
      piVar27 = *(int **)(iVar5 + 0x40);
      func_0x00e97d5c(&uStack_1a4,4,iVar10);
      uVar6 = (*(code *)*puStack_1a0)(uStack_1a4);
      if (piVar27 != (int *)0x0) {
        iVar9 = BetterList<UIWidget>::Contains(piVar27,uVar6,*(undefined4 *)PTR_DAT_0127c9dc);
        if (iVar9 == 0) {
          piVar27 = *(int **)(iVar5 + 0x40);
          func_0x00e97d5c(&uStack_1a4,4,iVar10);
          uVar6 = (*(code *)*puStack_1a0)(uStack_1a4);
          if (piVar27 == (int *)0x0) goto LAB_00056a58;
          BetterList<UINode>::Add(piVar27,uVar6,*(undefined4 *)PTR_DAT_0127c9bc);
          *(undefined1 *)(iVar5 + 0x6a) = 1;
        }
        goto LAB_00056a2c;
      }
    }
LAB_00056a58:
    uVar35 = func_0x00e899f0();
    iVar9 = (int)((ulonglong)uVar35 >> 0x20);
    piVar13 = (int *)uVar35;
    uStack_1a8 = 0x56a5d;
    uVar22 = 0x141c2dc;
    puStack_1c4 = puVar29;
    iStack_1c0 = iVar8;
    piStack_1bc = piVar32;
    iStack_1b4 = iVar5;
    piStack_1b0 = piVar27;
    pppppuStack_1ac = &ppppuStack_190;
    if (cRam0141c2dc == '\0') {
      iStack_1b8 = iVar10;
      uVar6 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar6;
      uVar6 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar6;
      uVar6 = func_0x00e8e864(0x800000f2);
      *(undefined4 *)PTR_DAT_0127cb1c = uVar6;
      uVar6 = func_0x00e8e864(0x800000f3);
      *(undefined4 *)PTR_DAT_0127c9c4 = uVar6;
      uVar6 = func_0x00e8f1d0(0xad);
      *(undefined4 *)PTR_DAT_0127cd74 = uVar6;
      uVar6 = func_0x00e8f1d0(0xae);
      uVar37 = CONCAT44(iStack_1b8,1);
      cRam0141c2dc = '\x01';
      *(undefined4 *)PTR_DAT_0127cd78 = uVar6;
    }
    iStack_1b8 = (int)((ulonglong)uVar37 >> 0x20);
    iVar8 = (int)uVar37;
    iVar5 = get_drawCalls(piVar13);
    piVar32 = extraout_r2_00;
    if (iVar5 == 0) goto LAB_00056c4e;
    iVar8 = *(int *)(iVar5 + 0xc);
    if (iVar8 < 1) goto LAB_00056b60;
    uVar22 = 0;
    goto LAB_00056b14;
  }
  func_0x00e97d5c(&uStack_164,0x12);
  piVar27 = (int *)(*(code *)*puStack_160)(uStack_164,iVar10);
  if (piVar27 != (int *)0x1) {
    return piVar27;
  }
  if (*(int *)(iVar5 + 0x38) == 0) goto LAB_000566c6;
  func_0x00e97d5c(&uStack_164,0x14);
  (*(code *)*puStack_160)(uStack_164,iVar10);
  if (iVar10 == 0) goto LAB_000566c6;
  iVar10 = UnityEngine.Transform::get_parent(iVar10,0);
  iVar9 = UnityEngine.Object::op_Equality(0,iVar10,0,0);
  if (iVar9 == 1) {
    return (int *)0x1;
  }
  piVar27 = (int *)UnityEngine.Object::op_Equality(0,iVar10,*(undefined4 *)(iVar5 + 0x5c),0);
  if (piVar27 != (int *)0x0) {
    return piVar27;
  }
  if (iVar10 == 0) goto LAB_000566c6;
  piVar27 = (int *)UnityEngine.Transform::get_childCount(iVar10,0);
  if (1 < (int)piVar27) {
    return piVar27;
  }
  goto LAB_0005665a;
  while( true ) {
    if ((uint)piVar27[3] <= uVar22) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar27 = (int *)piVar27[uVar22 + 4];
    if (piVar27 == (int *)0x0) goto LAB_00056c4e;
    uVar6 = UIDrawCall::get_material(piVar27,0);
    iVar5 = UnityEngine.Object::op_Equality(0,uVar6,iVar9,0);
    if (iVar5 != 0) {
      return piVar27;
    }
    uVar22 = uVar22 + 1;
    if (iVar8 <= (int)uVar22) break;
LAB_00056b14:
    iVar5 = get_drawCalls(piVar13);
    if (iVar5 != 0) {
      piVar27 = *(int **)(iVar5 + 8);
    }
    if (iVar5 == 0 || piVar27 == (int *)0x0) goto LAB_00056c4e;
  }
LAB_00056b60:
  if (extraout_r2_00 != (int *)0x1) {
    return (int *)0x0;
  }
  if (iVar9 != 0) {
    uVar22 = 0;
    uVar6 = UnityEngine.Object::get_name(iVar9,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_1c8 = 0;
    piVar32 = (int *)System.String::Concat
                               (0,*(undefined4 *)PTR_DAT_0127cd74,uVar6,
                                *(undefined4 *)PTR_DAT_0127cd78);
    piVar27 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(piVar27,piVar32,0);
    UnityEngine.Object::DontDestroyOnLoad(0,piVar27,0);
    iVar5 = UnityEngine.Component::get_gameObject(piVar13,0);
    if ((iVar5 != 0) && (uVar6 = UnityEngine.GameObject::get_layer(iVar5,0), piVar27 != (int *)0x0))
    {
      UnityEngine.GameObject::set_layer(piVar27,uVar6,0);
      piVar27 = (int *)UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                 (piVar27,*(undefined4 *)PTR_DAT_0127cb1c);
      if (piVar27 != (int *)0x0) {
        UIDrawCall::set_material(piVar27,iVar9,0);
        if (piVar13[0x11] != 0) {
          BetterList<UINode>::Add(piVar13[0x11],piVar27,*(undefined4 *)PTR_DAT_0127c9c4);
          return piVar27;
        }
      }
    }
  }
LAB_00056c4e:
  iVar10 = func_0x00e899f0();
  uStack_1cc = 0x56c53;
  iVar5 = 0x141c2e0;
  uStack_1d8 = uVar22;
  iStack_1d4 = iVar8;
  ppppppuStack_1d0 = &pppppuStack_1ac;
  if (cRam0141c2e0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    cRam0141c2e0 = '\x01';
  }
  iVar8 = UnityEngine.Component::get_gameObject(iVar10,0);
  if (iVar8 != 0) {
    uVar6 = UnityEngine.GameObject::get_layer(iVar8,0);
    *(undefined4 *)(iVar10 + 100) = uVar6;
    iVar5 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      iVar5 = func_0x00e97f1c();
    }
    iVar5 = UICamera::FindCameraForLayer(iVar5,uVar6);
    iVar8 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
    if (iVar8 == 0) {
      iVar5 = *(int *)(iVar10 + 100);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar14 = (int *)NGUITools::FindCameraForLayer(0,iVar5,0);
    }
    else {
      if (iVar5 == 0) goto LAB_00056d24;
      piVar14 = (int *)UICamera::get_cachedCamera(iVar5);
    }
    if (iVar10 != 0) {
      *(int **)(iVar10 + 0x60) = piVar14;
      return piVar14;
    }
  }
LAB_00056d24:
  iVar8 = func_0x00e899f0();
  uStack_1dc = 0x56d29;
  iVar15 = *(int *)(iVar8 + 0x3c);
  piStack_1f0 = piVar32;
  iStack_1ec = iVar10;
  iStack_1e8 = iVar5;
  piStack_1e4 = piVar27;
  pppppppuStack_1e0 = &ppppppuStack_1d0;
  if (iVar15 != 0) {
    piVar32 = *(int **)(iVar15 + 0xc);
    if (0 < (int)piVar32) {
      piVar27 = (int *)0x0;
      while( true ) {
        if (iVar15 != 0) {
          iVar5 = *(int *)(iVar15 + 8);
        }
        if (iVar15 == 0 || iVar5 == 0) goto LAB_00056d7c;
        if (*(int **)(iVar5 + 0xc) <= piVar27) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        AddWidget(iVar8,*(undefined4 *)(iVar5 + (int)piVar27 * 4 + 0x10));
        piVar27 = (int *)((int)piVar27 + 1);
        if ((int)piVar32 <= (int)piVar27) break;
        iVar15 = *(int *)(iVar8 + 0x3c);
      }
    }
    *(undefined1 *)(iVar8 + 0x69) = 1;
    return (int *)0x1;
  }
LAB_00056d7c:
  iVar10 = func_0x00e899f0();
  uStack_1f4 = 0x56d81;
  piVar14 = (int *)0x141c2e4;
  piStack_20c = piVar32;
  iStack_208 = iVar9;
  iStack_204 = iVar8;
  iStack_200 = iVar5;
  piStack_1fc = piVar27;
  pppppppuStack_1f8 = &pppppppuStack_1e0;
  if (cRam0141c2e4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    uVar6 = func_0x00e8e864(0x800000f4);
    *(undefined4 *)PTR_DAT_0127c9cc = uVar6;
    uVar6 = func_0x00e8e864(0x800000f5);
    *(undefined4 *)PTR_DAT_0127c9d0 = uVar6;
    cRam0141c2e4 = '\x01';
  }
  puVar17 = PTR_DAT_0127c7d4;
  iVar5 = *(int *)(iVar10 + 0x44);
  if (iVar5 != 0) {
    piVar27 = *(int **)(iVar5 + 0xc);
    do {
      piVar14 = piVar27;
      piVar32 = (int *)puVar17;
      piVar27 = piVar14;
      if ((int)piVar14 < 1) {
        BetterList<UINode>::Clear(iVar5,*(undefined4 *)PTR_DAT_0127c9cc);
        if ((*(int *)(iVar10 + 0x40) != 0) &&
           (BetterList<UINode>::Clear(*(int *)(iVar10 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0),
           *(int *)(iVar10 + 0x38) != 0)) {
          func_0x00e97d5c(&uStack_214,0x11);
          piVar27 = (int *)(*(code *)*puStack_210)(uStack_214);
          return piVar27;
        }
        break;
      }
      iVar8 = *(int *)(iVar5 + 8);
      if (iVar8 == 0) break;
      piVar27 = (int *)((int)piVar14 + -1);
      if (*(int **)(iVar8 + 0xc) <= piVar27) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      piVar14 = *(int **)(iVar8 + (int)piVar14 * 4 + 0xc);
      iVar5 = UnityEngine.Object::op_Inequality(0,piVar14,0,0);
      if (iVar5 == 1) {
        if (piVar14 == (int *)0x0) break;
        piVar14 = (int *)UnityEngine.Component::get_gameObject(piVar14,0);
        if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        NGUITools::DestroyImmediate(0,piVar14,0);
      }
      iVar5 = *(int *)(iVar10 + 0x44);
    } while (iVar5 != 0);
  }
  lVar39 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)lVar39 >> 0x20);
  iVar5 = (int)lVar39;
  uStack_218 = 0x56eb3;
  uVar22 = 0x141c2e8;
  piStack_234 = piVar32;
  iStack_230 = iVar10;
  piStack_22c = piVar13;
  iStack_228 = iVar8;
  piStack_224 = piVar14;
  piStack_220 = piVar27;
  pppppppuStack_21c = &pppppppuStack_1f8;
  if (cRam0141c2e8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar6;
    uVar6 = func_0x00e8e864(0x800000f6);
    *(undefined4 *)PTR_DAT_0127c9c8 = uVar6;
    uVar6 = func_0x00e8e864(0x800000f7);
    *(undefined4 *)PTR_DAT_0127c9d4 = uVar6;
    cRam0141c2e8 = '\x01';
  }
  if (iVar9 != 0) {
    if (*(int **)(iVar9 + 0x48) != (int *)0xffffffff) {
      return *(int **)(iVar9 + 0x48);
    }
    piVar14 = (int *)0xffffffff;
    if (*(int *)(iVar9 + 0xc) != 0) {
      piVar14 = (int *)0x0;
      iVar8 = UnityEngine.Transform::get_parent(*(int *)(iVar9 + 0xc),0);
      iVar9 = UnityEngine.Object::op_Inequality(0,iVar8,0,0);
      piVar32 = (int *)PTR_DAT_0127c824;
      if (iVar9 == 1) {
        piVar13 = &iStack_23c;
        puStack_240 = (undefined4 *)PTR_DAT_0127ccf8;
        puStack_244 = (undefined4 *)PTR_DAT_0127c9c8;
        do {
          piVar14 = (int *)0x0;
          lVar39 = CONCAT44(iVar8,iVar5);
          if (*(int *)(iVar5 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(piVar13,0x12);
          iVar9 = (*(code *)*puStack_238)(iStack_23c,iVar8);
          if (iVar9 != 1) {
            piVar14 = (int *)0x0;
            break;
          }
          piVar14 = piVar13;
          lVar39 = CONCAT44(iVar8,iVar5);
          if (*(int *)(iVar5 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(piVar13,0xc);
          uVar6 = (*(code *)*puStack_238)(iStack_23c,iVar8);
          uVar22 = func_0x00055ca4(uVar6,*puStack_240);
          lVar39 = CONCAT44(iVar8,iVar5);
          if (uVar22 == 0 || iVar8 == 0) goto LAB_000570f8;
          piVar14 = *(int **)(uVar22 + 0x48);
          iVar8 = UnityEngine.Transform::get_parent(iVar8,0);
          if (piVar14 != (int *)0xffffffff) break;
          iVar9 = *piVar32;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *piVar32;
          }
          iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 4);
          lVar39 = CONCAT44(iVar8,iVar5);
          if (iVar9 == 0) goto LAB_000570f8;
          BetterList<UINode>::Add(iVar9,uVar22,*puStack_244);
          piVar14 = (int *)0x0;
          iVar9 = UnityEngine.Object::op_Inequality(0,iVar8,0,0);
        } while (iVar9 != 0);
      }
      piVar32 = (int *)PTR_DAT_0127c824;
      iVar9 = *(int *)PTR_DAT_0127c824;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *piVar32;
      }
      iVar10 = *(int *)(*(int *)(iVar9 + 0x50) + 4);
      lVar39 = CONCAT44(iVar8,iVar5);
      if (iVar10 != 0) {
        iVar5 = *(int *)(iVar10 + 0xc);
        uVar19 = *(byte *)(iVar9 + 0xad) & 1;
        if (0 < iVar5) {
          uVar22 = 0;
          do {
            if ((uVar19 != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *piVar32;
            }
            iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 4);
            if (iVar9 != 0) {
              iVar8 = *(int *)(iVar9 + 8);
            }
            lVar39 = CONCAT44(iVar8,iVar5);
            if (iVar9 == 0 || iVar8 == 0) goto LAB_000570f8;
            if (*(uint *)(iVar8 + 0xc) <= uVar22) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar9 = *(int *)(iVar8 + uVar22 * 4 + 0x10);
            lVar39 = CONCAT44(iVar8,iVar5);
            if (iVar9 == 0) goto LAB_000570f8;
            *(int **)(iVar9 + 0x48) = piVar14;
            uVar22 = uVar22 + 1;
            iVar9 = *piVar32;
            uVar19 = *(byte *)(iVar9 + 0xad) & 1;
          } while ((int)uVar22 < iVar5);
        }
        lVar39 = CONCAT44(iVar8,iVar5);
        bVar34 = uVar19 == 1;
        if (bVar34) {
          uVar19 = *(uint *)(iVar9 + 0x60);
        }
        if (bVar34 && uVar19 == 0) {
          func_0x00e97f1c();
          iVar9 = *piVar32;
        }
        iVar5 = *(int *)(*(int *)(iVar9 + 0x50) + 4);
        if (iVar5 != 0) {
          BetterList<UINode>::Clear(iVar5,*(undefined4 *)PTR_DAT_0127c9d4);
          return piVar14;
        }
      }
    }
  }
LAB_000570f8:
  iVar5 = (int)((ulonglong)lVar39 >> 0x20);
  piVar27 = (int *)func_0x00e899f0();
  uStack_248 = 0x570fd;
  piStack_264 = piVar32;
  piStack_25c = piVar13;
  uStack_258 = uVar22;
  piStack_254 = piVar14;
  pppppppuStack_24c = &pppppppuStack_21c;
  lVar1 = lVar39;
  if (cRam0141c2ec == '\0') {
    uStack_260 = (int)lVar39;
    iStack_250 = iVar5;
    uVar6 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar6;
    uVar6 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar6;
    uVar6 = func_0x00e8e864(0x800000ee);
    lVar1 = CONCAT44(iStack_250,uStack_260);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar6;
    cRam0141c2ec = '\x01';
  }
  iStack_250 = (int)((ulonglong)lVar1 >> 0x20);
  uStack_260 = (undefined4)lVar1;
  puVar29 = (undefined4 *)0x0;
  *(undefined1 *)((int)piVar27 + 0x6a) = 0;
  if ((piVar27[7] != 0) && ((float)piVar27[0x34] < (float)piVar27[0x1b])) {
    puVar29 = (undefined4 *)0x1;
  }
  if (((*(char *)((int)piVar27 + 0x13) == '\0') || (*(char *)((int)piVar27 + 0x6b) != '\0')) ||
     (puVar16 = (undefined4 *)(uint)*(byte *)(piVar27 + 0x35), puVar29 != puVar16)) {
    if (piVar27[0xe] != 0) {
      func_0x00e97d5c(&iStack_26c,4);
      piVar13 = (int *)(*(code *)*puStack_268)(iStack_26c);
      piVar14 = (int *)PTR_DAT_0127ccf8;
      if ((int)piVar13 < 1) {
        piVar24 = piVar27 + 0x31;
        piStack_278 = (int *)0x0;
      }
      else {
        piStack_270 = piVar27 + 0x31;
        piStack_278 = (int *)0x0;
        piVar32 = &iStack_26c;
        iVar5 = 0;
        puStack_274 = puVar29;
        do {
          lVar1 = CONCAT44(iStack_250,uStack_260);
          lVar39 = CONCAT44(iVar5,piVar13);
          if (piVar27[0xe] == 0) goto LAB_000574a2;
          func_0x00e97d5c(piVar32,0x19);
          uVar6 = (*(code *)*puStack_268)(iStack_26c,iVar5);
          puVar29 = (undefined4 *)func_0x00055ca4(uVar6,*piVar14);
          lVar1 = CONCAT44(iStack_250,uStack_260);
          lVar39 = CONCAT44(iVar5,piVar13);
          if (puVar29 == (undefined4 *)0x0) goto LAB_000574a2;
          iVar8 = UnityEngine.Object::op_Equality(0,puVar29[3],0,0);
          lVar1 = CONCAT44(iStack_250,uStack_260);
          if (iVar8 == 0) {
            iVar8 = UINode::HasChanged(puVar29,0);
            if (iVar8 == 1) {
              puVar29[0x12] = 1;
              piStack_278 = (int *)0x1;
            }
            else {
              puVar29[0x12] = 0xffffffff;
            }
          }
          else {
            lVar39 = CONCAT44(iVar5,piVar13);
            if (*piStack_270 == 0) goto LAB_000574a2;
            puVar29 = (undefined4 *)puVar29[3];
            func_0x00e97d5c(piVar32,0x16);
            (*(code *)*puStack_268)(iStack_26c,puVar29);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)piVar13);
        puVar29 = puStack_274;
        piVar24 = piStack_270;
      }
      lVar1 = CONCAT44(iStack_250,uStack_260);
      piVar14 = piVar24;
      puStack_274 = puVar29;
      lVar39 = CONCAT44(iVar5,piVar13);
      if (*piVar24 != 0) {
        piStack_270 = piVar27;
        func_0x00e97d5c(&iStack_26c,0x14);
        piVar32 = (int *)(*(code *)*puStack_268)(iStack_26c);
        iVar5 = 0;
        bVar34 = *piVar24 == 0;
        if (0 < (int)piVar32) {
          piVar13 = &iStack_26c;
          do {
            lVar1 = CONCAT44(iStack_250,uStack_260);
            piVar14 = piVar24;
            piVar27 = piVar24;
            lVar39 = CONCAT44(iVar5,piVar13);
            if (bVar34) goto LAB_000574a2;
            iVar8 = piStack_270[0xe];
            func_0x00e97d5c(piVar13,0x1f);
            puVar29 = (undefined4 *)(*(code *)*puStack_268)(iStack_26c,iVar5);
            lVar1 = CONCAT44(iStack_250,uStack_260);
            piVar14 = (int *)0x0;
            lVar39 = CONCAT44(iVar5,piVar13);
            if (iVar8 == 0) goto LAB_000574a2;
            func_0x00e97d5c(piVar13,0x14,iVar8);
            (*(code *)*puStack_268)(iStack_26c,puVar29);
            iVar5 = iVar5 + 1;
            bVar34 = *piVar24 == 0;
          } while (iVar5 < (int)piVar32);
        }
        lVar1 = CONCAT44(iStack_250,uStack_260);
        lVar39 = CONCAT44(iVar5,piVar13);
        piVar14 = piVar24;
        if (!bVar34) {
          func_0x00e97d5c(&iStack_26c,0x17);
          (*(code *)*puStack_268)(iStack_26c);
          lVar1 = CONCAT44(iStack_250,uStack_260);
          puVar16 = (undefined4 *)(uint)*(byte *)(piStack_270 + 0x35);
          puVar29 = puStack_274;
          piVar14 = piStack_278;
          piVar27 = piStack_270;
          goto LAB_00057306;
        }
      }
    }
  }
  else {
    piVar14 = (int *)0x0;
LAB_00057306:
    iStack_250 = (int)((ulonglong)lVar1 >> 0x20);
    uStack_260 = (undefined4)lVar1;
    if (puVar16 == (undefined4 *)0x0 && puVar29 == (undefined4 *)0x1) {
      *(undefined1 *)(piVar27 + 0x33) = 1;
    }
    else {
      piStack_27c = piVar27 + 0x33;
      uVar19 = (uint)((char)*piStack_27c != '\0');
      uVar22 = uVar19 | (uint)piVar14;
      bVar34 = uVar19 == 0 && ((uint)piVar14 & 1) == 0;
      if (bVar34) {
        uVar22 = (uint)*(byte *)((int)piVar27 + 0x69);
      }
      if (bVar34 && uVar22 == 0) goto LAB_0005746a;
    }
    piStack_27c = piVar27 + 0x33;
    if (piVar27[0xe] != 0) {
      func_0x00e97d5c(&iStack_26c,4);
      iVar5 = (*(code *)*puStack_268)(iStack_26c);
      piVar32 = (int *)PTR_DAT_0127ccf8;
      if (0 < iVar5) {
        piStack_270 = (int *)((uint)puVar29 | (uint)piVar14);
        iVar8 = 0;
        piStack_278 = (int *)PTR_DAT_0127c9dc;
        puStack_280 = (undefined4 *)PTR_DAT_0127c9bc;
        puStack_274 = puVar29;
        do {
          lVar1 = CONCAT44(iStack_250,uStack_260);
          lVar39 = CONCAT44(iVar8,iVar5);
          if (piVar27[0xe] == 0) goto LAB_000574a2;
          func_0x00e97d5c(&iStack_26c,0x19);
          uVar6 = (*(code *)*puStack_268)(iStack_26c,iVar8);
          piVar14 = (int *)func_0x00055ca4(uVar6,*piVar32);
          lVar1 = CONCAT44(iStack_250,uStack_260);
          lVar39 = CONCAT44(iVar8,iVar5);
          if (piVar14 == (int *)0x0) goto LAB_000574a2;
          iVar9 = UnityEngine.Object::op_Inequality(0,piVar14[4],0,0);
          if (iVar9 != 0) {
            if (((uint)piStack_270 & 1) == 0) {
LAB_000573e4:
              puVar29 = (undefined4 *)0x1;
            }
            else {
              iVar9 = piVar14[0x12];
              if (iVar9 == -1) {
                iVar9 = GetChangeFlag(piVar27,piVar14);
                piVar14[0x12] = iVar9;
              }
              if (puStack_274 != (undefined4 *)0x1) goto LAB_000573e4;
              if (((char)*piStack_27c == '\0') && (iVar9 != 1)) {
                puVar29 = (undefined4 *)UINode::get_visibleFlag(piVar14,0);
              }
              else {
                puVar29 = (undefined4 *)IsVisible(piVar27,piVar14[4]);
              }
            }
            puVar16 = (undefined4 *)UINode::get_visibleFlag(piVar14,0);
            if (puVar16 == puVar29) {
              if (piVar14[0x12] != 1) goto LAB_00057462;
            }
            else {
              piVar14[0x12] = 1;
            }
            if ((puVar29 == (undefined4 *)0x1) ||
               (iVar9 = UINode::get_visibleFlag(piVar14,0), iVar9 != 0)) {
              UINode::set_visibleFlag(piVar14,puVar29,0);
              lVar1 = CONCAT44(iStack_250,uStack_260);
              lVar39 = CONCAT44(iVar8,iVar5);
              if (piVar14[4] == 0) goto LAB_000574a2;
              func_0x00e97d5c(&iStack_26c,4);
              puVar29 = (undefined4 *)(*(code *)*puStack_268)(iStack_26c);
              lVar1 = CONCAT44(iStack_250,uStack_260);
              lVar39 = CONCAT44(iVar8,iVar5);
              if (piVar27[0x10] == 0) goto LAB_000574a2;
              iVar9 = BetterList<UIWidget>::Contains(piVar27[0x10],puVar29,*piStack_278);
              lVar1 = CONCAT44(iStack_250,uStack_260);
              if (iVar9 == 0) {
                lVar39 = CONCAT44(iVar8,iVar5);
                if (piVar27[0x10] == 0) goto LAB_000574a2;
                BetterList<UINode>::Add(piVar27[0x10],puVar29,*puStack_280);
                *(undefined1 *)((int)piVar27 + 0x6a) = 1;
              }
            }
          }
LAB_00057462:
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar5);
        puVar29 = puStack_274;
      }
LAB_0005746a:
      *(char *)(piVar27 + 0x35) = (char)puVar29;
      *(char *)piStack_27c = '\0';
      *(undefined1 *)((int)piVar27 + 0x6b) = 0;
      return (int *)0x0;
    }
  }
LAB_000574a2:
  iStack_250 = (int)((ulonglong)lVar1 >> 0x20);
  uStack_260 = (undefined4)lVar1;
  uVar35 = func_0x00e899f0();
  puVar17 = (undefined *)((ulonglong)uVar35 >> 0x20);
  puVar33 = (undefined *)uVar35;
  uStack_284 = 0x574a7;
  iVar5 = 0x141c2f0;
  piVar13 = (int *)(uint)bRam0141c2f0;
  piStack_2a0 = piVar32;
  piStack_298 = piVar27;
  puStack_294 = puVar29;
  piStack_290 = piVar14;
  pppppppuStack_288 = &pppppppuStack_24c;
  lVar1 = lVar39;
  if (piVar13 == (int *)0x0) {
    uStack_29c = (int)lVar39;
    uStack_28c = (int)((ulonglong)lVar39 >> 0x20);
    uVar6 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar6;
    uVar6 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar6;
    uVar6 = func_0x00e8e864(0x800000ee);
    puVar17 = PTR_DAT_0127c9bc;
    lVar1 = CONCAT44(uStack_28c,uStack_29c);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar6;
    piVar13 = (int *)0x1;
    bRam0141c2f0 = 1;
  }
  uStack_28c = (undefined4)((ulonglong)lVar1 >> 0x20);
  uStack_29c = (undefined4)lVar1;
  uVar35 = CONCAT44(puVar17,0x141c2f0);
  if (*(int *)(puVar33 + 0x38) != 0) {
    func_0x00e97d5c(&uStack_2a8,4);
    uVar37 = (*(code *)*puStack_2a4)(uStack_2a8);
    piVar27 = (int *)uVar37;
    if (0 < (int)piVar27) {
      puStack_2b0 = puVar33 + 0x74;
      uVar22 = 0;
      puStack_2ac = (undefined4 *)PTR_DAT_0127ccf8;
      puStack_2b8 = (undefined4 *)PTR_DAT_0127c9dc;
      puStack_2bc = (undefined4 *)PTR_DAT_0127c9bc;
      piVar13 = (int *)PTR_DAT_0127c9bc;
      piStack_2b4 = piVar27;
      do {
        lVar1 = CONCAT44(uStack_28c,uStack_29c);
        uVar35 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),iVar5);
        piVar14 = (int *)uVar37;
        puVar29 = (undefined4 *)0x0;
        lVar39 = CONCAT44(uVar22,piVar14);
        if (*(int *)(puVar33 + 0x38) == 0) goto LAB_00057646;
        func_0x00e97d5c(&uStack_2a8,0x19);
        uVar6 = (*(code *)*puStack_2a4)(uStack_2a8,uVar22);
        uVar35 = func_0x00055ca4(uVar6,*puStack_2ac);
        lVar1 = CONCAT44(uStack_28c,uStack_29c);
        iVar5 = (int)uVar35;
        piVar13 = (int *)0x0;
        lVar39 = CONCAT44(uVar22,piVar14);
        if (iVar5 == 0) goto LAB_00057646;
        piVar32 = *(int **)(iVar5 + 0x10);
        uVar37 = UINode::get_visibleFlag(iVar5,0);
        if ((int)uVar37 == 1) {
          uVar37 = UnityEngine.Object::op_Inequality(0,piVar32,0,0);
          lVar1 = CONCAT44(uStack_28c,uStack_29c);
          uVar35 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),iVar5);
          if ((int)uVar37 == 1) {
            piVar13 = (int *)0x1;
            lVar39 = CONCAT44(uVar22,piVar14);
            if (piVar32 == (int *)0x0) goto LAB_00057646;
            uStack_2c4 = (uint)(byte)puVar33[0x11];
            uStack_2c0 = 0;
            uVar37 = UIWidget::UpdateGeometry
                               (piVar32,puVar33,puStack_2b0,*(int *)(iVar5 + 0x48) == 1);
            if ((int)uVar37 == 1) {
              iVar8 = *(int *)(puVar33 + 0x40);
              func_0x00e97d5c(&uStack_2a8,4,piVar32);
              piVar13 = (int *)(*(code *)*puStack_2a4)(uStack_2a8);
              lVar1 = CONCAT44(uStack_28c,uStack_29c);
              uVar35 = CONCAT44(piVar13,iVar5);
              lVar39 = (ulonglong)uVar22 << 0x20;
              if (iVar8 == 0) goto LAB_00057646;
              uVar37 = BetterList<UIWidget>::Contains(iVar8,piVar13,*puStack_2b8);
              puVar29 = (undefined4 *)0x0;
              piVar14 = piStack_2b4;
              if ((int)uVar37 == 0) {
                iVar8 = *(int *)(puVar33 + 0x40);
                func_0x00e97d5c(&uStack_2a8,4,piVar32);
                piVar13 = (int *)(*(code *)*puStack_2a4)(uStack_2a8);
                lVar1 = CONCAT44(uStack_28c,uStack_29c);
                uVar35 = CONCAT44(piVar13,iVar5);
                lVar39 = (ulonglong)uVar22 << 0x20;
                if (iVar8 == 0) goto LAB_00057646;
                BetterList<UINode>::Add(iVar8,piVar13,*puStack_2bc);
                uVar37 = CONCAT44(extraout_r1_00,1);
                puVar33[0x6a] = 1;
                piVar14 = piStack_2b4;
              }
            }
          }
        }
        piVar27 = (int *)uVar37;
        uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),piVar14);
        uVar22 = uVar22 + 1;
        *(undefined4 *)(iVar5 + 0x48) = 0;
        piVar13 = piVar27;
      } while ((int)uVar22 < (int)piVar14);
    }
    return piVar27;
  }
LAB_00057646:
  uStack_28c = (undefined4)((ulonglong)lVar1 >> 0x20);
  uStack_29c = (undefined4)lVar1;
  uVar11 = (undefined4)((ulonglong)lVar39 >> 0x20);
  uVar37 = func_0x00e899f0(piVar13,(int)((ulonglong)uVar35 >> 0x20));
  uVar6 = (undefined4)((ulonglong)uVar37 >> 0x20);
  iVar5 = (int)uVar37;
  uStack_2c8 = 0x5764b;
  pppppppuVar28 = &pppppppuStack_2cc;
  puVar16 = &uStack_308;
  piStack_2e4 = piVar32;
  puStack_2dc = puVar33;
  puStack_2d8 = puVar29;
  uStack_2d4 = (int)uVar35;
  uStack_2d0 = uVar11;
  pppppppuStack_2cc = &pppppppuStack_288;
  if (cRam0141c2f4 == '\0') {
    uStack_2e0 = (int)lVar39;
    uVar11 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e864(0x800000ea);
    *(undefined4 *)PTR_DAT_0127ca14 = uVar11;
    uVar11 = func_0x00e8e864(0x800000f8);
    *(undefined4 *)PTR_DAT_0127c9e8 = uVar11;
    uVar11 = func_0x00e8e864(0x800000f9);
    *(undefined4 *)PTR_DAT_0127c9f0 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar11;
    uVar11 = func_0x00e8e864(0x800000fa);
    *(undefined4 *)PTR_DAT_0127c9d8 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b2);
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar11;
    uVar11 = func_0x00e8f1d0(0xaf);
    lVar39 = CONCAT44(1,uStack_2e0);
    cRam0141c2f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd7c = uVar11;
  }
  puVar3 = PTR_DAT_0127ca14;
  puVar17 = PTR_DAT_0127c9e8;
  uStack_2e0 = (undefined4)lVar39;
  iVar8 = *(int *)(iVar5 + 0x3c);
  puVar25 = (undefined *)0x141c2f4;
  if (iVar8 != 0) {
    iVar9 = *(int *)(iVar8 + 0xc);
    if (0 < iVar9) {
      do {
        lVar39 = CONCAT44(iVar9,uStack_2e0);
        puVar29 = (undefined4 *)puVar17;
        puVar25 = puVar3;
        if (iVar8 == 0) goto LAB_00057a46;
        iVar9 = iVar9 + -1;
        uVar11 = BetterList<UIWidget>::get_Item(iVar8,iVar9,*(undefined4 *)puVar3);
        iVar8 = UnityEngine.Object::op_Equality(0,uVar11,0,0);
        lVar39 = CONCAT44(iVar9,uStack_2e0);
        if (iVar8 != 0) {
          if (*(int *)(iVar5 + 0x3c) == 0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(*(int *)(iVar5 + 0x3c),iVar9,*(undefined4 *)puVar17);
        }
        lVar39 = CONCAT44(iVar9,uStack_2e0);
        iVar8 = *(int *)(iVar5 + 0x3c);
      } while (0 < iVar9);
      if (iVar8 == 0) goto LAB_00057a46;
    }
    puVar25 = *(undefined **)(iVar8 + 0xc);
    if (0 < (int)puVar25) {
      puVar29 = &uStack_2ec;
      puVar33 = (undefined *)0x0;
      piStack_2f0 = (int *)PTR_DAT_0127c7d4;
      piStack_2f4 = (int *)PTR_DAT_0127c380;
      puStack_2f8 = (undefined4 *)PTR_DAT_0127cd7c;
      while( true ) {
        if (iVar8 != 0) {
          iVar9 = *(int *)(iVar8 + 8);
        }
        lVar39 = CONCAT44(iVar9,uStack_2e0);
        if (iVar8 == 0 || iVar9 == 0) goto LAB_00057a46;
        if (*(undefined **)(iVar9 + 0xc) <= puVar33) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar9 = *(int *)(iVar9 + (int)puVar33 * 4 + 0x10);
        lVar39 = CONCAT44(iVar9,uStack_2e0);
        if (iVar9 == 0) goto LAB_00057a46;
        iVar8 = UIWidget::get_visibleFlag(iVar9,0);
        if (iVar8 == 1) {
          func_0x00e97d5c(puVar29,4,iVar9);
          uVar11 = (*(code *)*puStack_2e8)(uStack_2ec);
          iVar8 = UnityEngine.Object::op_Equality(0,uVar11,uVar6,0);
          if (iVar8 == 1) {
            uVar11 = UIWidget::get_cachedTransform(iVar9,0);
            iVar8 = GetNode(iVar5,uVar11);
            if (iVar8 == 0) {
              uVar11 = UnityEngine.Component::get_gameObject(iVar9,0);
              if (((*(byte *)(*piStack_2f0 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_2f0 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar9 = NGUITools::GetHierarchy(0,uVar11,0);
              if (((*(byte *)(*piStack_2f4 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_2f4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar11 = System.String::Concat(0,*puStack_2f8,iVar9,0);
              UnityEngine.Debug::LogError(0,uVar11,iVar5,0);
            }
            else {
              if (*(char *)(iVar5 + 0x11) == '\0') {
                uStack_308 = 0;
                uStack_304 = 0;
              }
              else {
                uStack_308 = *(undefined4 *)(iVar5 + 0x4c);
                uStack_304 = *(undefined4 *)(iVar5 + 0x50);
              }
              uStack_300 = 0;
              UIWidget::WriteToBuffers
                        (iVar9,*(undefined4 *)(iVar5 + 0x48),*(undefined4 *)(iVar5 + 0x54),
                         *(undefined4 *)(iVar5 + 0x58));
            }
          }
        }
        puVar33 = puVar33 + 1;
        if ((int)puVar25 <= (int)puVar33) break;
        iVar8 = *(int *)(iVar5 + 0x3c);
      }
    }
    lVar39 = CONCAT44(iVar9,uStack_2e0);
    if (*(int *)(iVar5 + 0x48) != 0) {
      if (*(int *)(*(int *)(iVar5 + 0x48) + 0xc) < 1) {
        puVar25 = (undefined *)GetDrawCall(iVar5,uVar6,0);
        iVar8 = UnityEngine.Object::op_Inequality(0,puVar25,0,0);
        lVar39 = CONCAT44(iVar9,uStack_2e0);
        if (iVar8 == 1) {
          if (*(int *)(iVar5 + 0x44) == 0) goto LAB_00057a46;
          BetterList<UIDrawCall>::Remove
                    (*(int *)(iVar5 + 0x44),puVar25,*(undefined4 *)PTR_DAT_0127c9f0);
          lVar39 = CONCAT44(iVar9,uStack_2e0);
          if (puVar25 == (undefined *)0x0) goto LAB_00057a46;
          puVar25 = (undefined *)UnityEngine.Component::get_gameObject(puVar25,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::DestroyImmediate(0,puVar25,0);
        }
      }
      else {
        puVar25 = (undefined *)GetDrawCall(iVar5,uVar6,1);
        lVar39 = CONCAT44(iVar9,uStack_2e0);
        uVar6 = 0;
        if ((*(char *)(iVar5 + 0x12) != '\0') && (*(int *)(iVar5 + 0x1c) == 0)) {
          uVar6 = 1;
        }
        if (puVar25 == (undefined *)0x0) goto LAB_00057a46;
        puVar29 = (undefined4 *)0x0;
        UIDrawCall::set_depthPass(puVar25,uVar6,0);
        if (*(char *)(iVar5 + 0x11) == '\0') {
          uVar11 = 0;
          uVar6 = 0;
        }
        else {
          uVar6 = *(undefined4 *)(iVar5 + 0x4c);
          uVar11 = *(undefined4 *)(iVar5 + 0x50);
        }
        uStack_308 = *(undefined4 *)(iVar5 + 0x54);
        uStack_304 = *(undefined4 *)(iVar5 + 0x58);
        uStack_300 = 0;
        UIDrawCall::Set(puVar25,*(undefined4 *)(iVar5 + 0x48),uVar6,uVar11);
      }
      puVar17 = PTR_DAT_0127c5dc;
      lVar39 = CONCAT44(iVar9,uStack_2e0);
      if (*(int *)(iVar5 + 0x48) != 0) {
        BetterList<Vector3>::Clear(*(int *)(iVar5 + 0x48),*(undefined4 *)PTR_DAT_0127c5dc);
        lVar39 = CONCAT44(iVar9,uStack_2e0);
        puVar29 = (undefined4 *)puVar17;
        if (*(int *)(iVar5 + 0x4c) != 0) {
          BetterList<Vector3>::Clear(*(int *)(iVar5 + 0x4c),*(undefined4 *)puVar17);
          lVar39 = CONCAT44(iVar9,uStack_2e0);
          if (*(int *)(iVar5 + 0x50) != 0) {
            BetterList<Vector4>::Clear(*(int *)(iVar5 + 0x50),*(undefined4 *)PTR_DAT_0127c9d8);
            lVar39 = CONCAT44(iVar9,uStack_2e0);
            if (*(int *)(iVar5 + 0x54) != 0) {
              BetterList<Vector2>::Clear(*(int *)(iVar5 + 0x54),*(undefined4 *)PTR_DAT_0127c5e0);
              lVar39 = CONCAT44(iVar9,uStack_2e0);
              if (*(int *)(iVar5 + 0x58) != 0) {
                piVar27 = (int *)BetterList<Color32>::Clear
                                           (*(int *)(iVar5 + 0x58),*(undefined4 *)PTR_DAT_0127c5e4);
                return piVar27;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  uVar22 = (uint)((ulonglong)lVar39 >> 0x20);
  uStack_2e0 = (undefined4)lVar39;
  uVar6 = 0x57a4b;
  puVar17 = (undefined *)func_0x00e899f0();
  do {
    iVar5 = (int)uVar37;
    *(undefined4 *)((int)puVar16 + -4) = uVar6;
    *(undefined4 ********)((int)puVar16 + -8) = pppppppuVar28;
    *(uint *)((int)puVar16 + -0xc) = uVar22;
    *(undefined **)((int)puVar16 + -0x10) = puVar25;
    *(undefined4 **)((int)puVar16 + -0x14) = puVar29;
    *(undefined8 *)((int)puVar16 + -0x1c) = uVar37;
    if (cRam0141c2f8 == '\0') {
      uVar6 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
      uVar6 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
      uVar6 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar6;
      uVar6 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar6;
      uVar6 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar6;
      uVar6 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar6;
      uVar6 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar6;
      uVar6 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar6;
      cRam0141c2f8 = '\x01';
    }
    uVar6 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
    *(undefined4 *)(puVar17 + 0x6c) = uVar6;
    UpdateTransformMatrix(puVar17);
    UpdateTransforms(puVar17);
    iVar8 = *(int *)(puVar17 + 100);
    iVar9 = UnityEngine.Component::get_gameObject(puVar17,0);
    if (iVar9 != 0) {
      iVar9 = UnityEngine.GameObject::get_layer(iVar9,0);
      if (iVar8 == iVar9) {
LAB_00057c7c:
        UpdateWidgets(puVar17);
        if (puVar17[0x68] != '\0') {
          puVar17[0x68] = 0;
          iVar8 = *(int *)(puVar17 + 0x3c);
          iVar5 = *(int *)PTR_DAT_0127cd08;
          uVar22 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(uVar22,0,iVar5,*(undefined4 *)PTR_DAT_0127ca54);
          if (iVar8 == 0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(iVar8,uVar22,*(undefined4 *)PTR_DAT_0127c9f4);
        }
        iVar9 = *(int *)(puVar17 + 0x40);
        if (iVar9 != 0) {
          iVar8 = *(int *)(iVar9 + 0xc);
          if (0 < iVar8) {
            uVar22 = 0;
            while( true ) {
              if (iVar9 != 0) {
                puVar29 = *(undefined4 **)(iVar9 + 8);
              }
              if (iVar9 == 0 || puVar29 == (undefined4 *)0x0) goto LAB_00057d50;
              if ((uint)puVar29[3] <= uVar22) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              Fill(puVar17,puVar29[uVar22 + 4]);
              uVar22 = uVar22 + 1;
              if (iVar8 <= (int)uVar22) break;
              iVar9 = *(int *)(puVar17 + 0x40);
            }
          }
          UpdateDrawcalls(puVar17);
          if (*(int *)(puVar17 + 0x40) != 0) {
            BetterList<UINode>::Clear(*(int *)(puVar17 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0);
            puVar17[0x69] = 0;
            return (int *)0x0;
          }
        }
      }
      else {
        iVar9 = UnityEngine.Component::get_gameObject(puVar17,0);
        if (iVar9 != 0) {
          uVar6 = UnityEngine.GameObject::get_layer(iVar9,0);
          *(undefined4 *)(puVar17 + 100) = uVar6;
          iVar8 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            iVar8 = func_0x00e97f1c();
          }
          iVar8 = UICamera::FindCameraForLayer(iVar8,uVar6);
          iVar9 = UnityEngine.Object::op_Inequality(0,iVar8,0,0);
          if (iVar9 == 0) {
            iVar8 = *(int *)(puVar17 + 100);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar6 = NGUITools::FindCameraForLayer(0,iVar8,0);
          }
          else {
            if (iVar8 == 0) goto LAB_00057d50;
            uVar6 = UICamera::get_cachedCamera(iVar8);
          }
          if (puVar17 != (undefined *)0x0) {
            *(undefined4 *)(puVar17 + 0x60) = uVar6;
            iVar8 = get_cachedTransform(puVar17);
            uVar22 = *(uint *)(puVar17 + 100);
            iVar9 = *(int *)PTR_DAT_0127c824;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              iVar9 = func_0x00e97f1c();
            }
            SetChildLayer(iVar9,iVar8,uVar22);
            iVar9 = get_drawCalls(puVar17);
            if (iVar9 != 0) {
              iVar5 = *(int *)(iVar9 + 0xc);
              if (0 < iVar5) {
                uVar22 = 0;
                do {
                  iVar9 = *(int *)(puVar17 + 0x44);
                  if (iVar9 != 0) {
                    iVar8 = *(int *)(iVar9 + 8);
                  }
                  if (iVar9 == 0 || iVar8 == 0) goto LAB_00057d50;
                  if (*(uint *)(iVar8 + 0xc) <= uVar22) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar9 = *(int *)(iVar8 + uVar22 * 4 + 0x10);
                  if ((iVar9 == 0) ||
                     (iVar9 = UnityEngine.Component::get_gameObject(iVar9,0), iVar9 == 0))
                  goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(iVar9,*(undefined4 *)(puVar17 + 100),0);
                  uVar22 = uVar22 + 1;
                } while ((int)uVar22 < iVar5);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)((int)puVar16 + -0x20) = 0x57d55;
    *(undefined1 **)((int)puVar16 + -0x24) = (undefined1 *)((int)puVar16 + -8);
    *(uint *)((int)puVar16 + -0x28) = uVar22;
    *(int *)((int)puVar16 + -0x2c) = iVar8;
    *(undefined4 **)((int)puVar16 + -0x30) = puVar29;
    *(undefined **)((int)puVar16 + -0x34) = puVar33;
    *(undefined **)((int)puVar16 + -0x38) = puVar17;
    *(int *)((int)puVar16 + -0x3c) = iVar5;
    iVar5 = 0x141c304;
    if (cRam0141c304 == '\0') {
      uVar6 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar6;
      uVar6 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar6;
      cRam0141c304 = '\x01';
    }
    puVar25 = PTR_DAT_0127c824;
    puVar3 = PTR_DAT_0127c698;
    puVar31 = puVar17;
    if (extraout_r1_01 != 0) {
      uVar22 = 0;
      do {
        piVar27 = (int *)UnityEngine.Transform::get_childCount(extraout_r1_01,0);
        if ((int)piVar27 <= (int)uVar22) {
          return piVar27;
        }
        iVar5 = UnityEngine.Transform::GetChild(extraout_r1_01,uVar22,0);
        puVar31 = puVar3;
        puVar33 = puVar25;
        if (iVar5 == 0) break;
        uVar6 = UnityEngine.Component::GetComponent<GUILayer>(iVar5,*(undefined4 *)puVar3);
        iVar8 = UnityEngine.Object::op_Equality(0,uVar6,0,0);
        if (iVar8 != 0) {
          iVar8 = UnityEngine.Component::get_gameObject(iVar5,0);
          if (iVar8 == 0) break;
          UnityEngine.GameObject::set_layer(iVar8,extraout_r2_01,0);
          iVar8 = *(int *)puVar25;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            iVar8 = func_0x00e97f1c();
          }
          SetChildLayer(iVar8,iVar5,extraout_r2_01);
        }
        uVar22 = uVar22 + 1;
      } while( true );
    }
    puVar17 = (undefined *)func_0x00e899f0();
    *(undefined4 *)((int)puVar16 + -0x40) = 0x57e37;
    *(undefined1 **)((int)puVar16 + -0x44) = (undefined1 *)((int)puVar16 + -0x24);
    *(uint *)((int)puVar16 + -0x48) = uVar22;
    *(uint *)((int)puVar16 + -0x4c) = extraout_r1_01;
    *(int *)((int)puVar16 + -0x50) = iVar5;
    *(undefined **)((int)puVar16 + -0x54) = puVar31;
    *(undefined4 *)((int)puVar16 + -0x58) = extraout_r2_01;
    iVar5 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      uVar6 = *(undefined4 *)PTR_DAT_0127c6ac;
    }
    else {
      uVar6 = func_0x00e8e864(0x8000009b);
      *(undefined4 *)PTR_DAT_0127c6ac = uVar6;
      cRam0141c2fc = '\x01';
    }
    iVar8 = UnityEngine.Component::GetComponentsInChildren<Renderer>(puVar17,uVar6);
    uVar19 = extraout_r1_01;
    if (iVar8 == 0) {
LAB_00057ecc:
      uVar40 = func_0x00e899f0();
      iVar9 = (int)((ulonglong)uVar40 >> 0x20);
      *(undefined4 *)((int)puVar16 + -0x5c) = 0x57ed1;
      *(undefined1 **)((int)puVar16 + -0x60) = (undefined1 *)((int)puVar16 + -0x44);
      *(uint *)((int)puVar16 + -100) = uVar22;
      *(uint *)((int)puVar16 + -0x68) = uVar19;
      *(int *)((int)puVar16 + -0x6c) = iVar5;
      *(int *)((int)puVar16 + -0x70) = iVar8;
      *(undefined **)((int)puVar16 + -0x74) = puVar17;
      puVar23 = (undefined8 *)((uint)((int)puVar16 + -0x8c) & 0xfffffff0);
      *puVar23 = uVar36;
      puVar23[1] = unaff_d9;
      puVar23[2] = unaff_d10;
      *(undefined4 *)((int)puVar23 - 4) = 0;
      *(undefined4 *)((int)puVar23 - 0xc) = 0;
      *(undefined4 *)((int)puVar23 - 0x14) = 0;
      *(undefined4 *)((int)puVar23 - 0x1c) = 0;
      *(undefined4 *)(puVar23 + -1) = 0;
      *(undefined4 *)(puVar23 + -2) = 0;
      *(undefined4 *)(puVar23 + -3) = 0;
      *(undefined4 *)(puVar23 + -4) = 0;
      uVar6 = *(undefined4 *)(iVar9 + 0x28);
      uVar11 = *(undefined4 *)(iVar9 + 0x2c);
      UnityEngine.Vector2::_ctor(puVar23 + -1,extraout_r2_02,extraout_r3,0);
      UnityEngine.Vector2::_ctor
                (puVar23 + -2,*(undefined4 *)((int)puVar16 + -0x58),
                 *(undefined4 *)((int)puVar16 + -0x54),0);
      uVar37 = FloatVectorMult(CONCAT44(uVar4,uVar6),0x3f0000003f000000,2,0x20);
      uVar38 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar11),
                               0x3f0000003f000000,2,0x20);
      uVar36 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar9 + 0x20)),uVar37,2,0x20);
      uVar35 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar9 + 0x24)),uVar38,2,0x20);
      UnityEngine.Vector2::_ctor(puVar23 + -3,(int)uVar36,(int)uVar35,0);
      uVar36 = FloatVectorAdd(uVar37,CONCAT44(extraout_s1_00,*(undefined4 *)(iVar9 + 0x20)),2);
      uVar35 = FloatVectorAdd(uVar38,CONCAT44(extraout_s3_00,*(undefined4 *)(iVar9 + 0x24)),2);
      uVar4 = UnityEngine.Vector2::_ctor(puVar23 + -4,(int)uVar36,(int)uVar35,0);
      if (*(int *)(iVar9 + 0x1c) == 3) {
        uVar36 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar9 + 0x30));
        uVar37 = FloatVectorAdd(CONCAT44(extraout_s5,*(undefined4 *)(puVar23 + -3)),uVar36,2);
        uVar35 = CONCAT44(extraout_s3_01,*(undefined4 *)(iVar9 + 0x34));
        uVar36 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar23 + -4)),uVar36,2,0x20);
        uVar6 = (undefined4)uVar37;
        *(undefined4 *)(puVar23 + -3) = uVar6;
        uVar30 = (undefined4)uVar36;
        *(undefined4 *)(puVar23 + -4) = uVar30;
        uVar37 = FloatVectorAdd(CONCAT44(extraout_s7,*(undefined4 *)((int)puVar23 - 0x14)),uVar35,2)
        ;
        uVar36 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar23 - 0x1c)),uVar35,2,
                                0x20);
        uVar11 = (undefined4)uVar37;
        *(undefined4 *)((int)puVar23 - 0x14) = uVar11;
        uVar26 = (undefined4)uVar36;
        *(undefined4 *)((int)puVar23 - 0x1c) = uVar26;
        uVar4 = uVar30;
      }
      else {
        uVar30 = *(undefined4 *)(puVar23 + -4);
        uVar26 = *(undefined4 *)((int)puVar23 - 0x1c);
        uVar6 = *(undefined4 *)(puVar23 + -3);
        uVar11 = *(undefined4 *)((int)puVar23 - 0x14);
      }
      uVar18 = *(undefined4 *)((int)puVar23 - 0xc);
      uVar20 = *(undefined4 *)(puVar23 + -1);
      uVar21 = *(undefined4 *)((int)puVar23 - 4);
      *(undefined4 *)(puVar23 + -10) = *(undefined4 *)(puVar23 + -2);
      *(undefined4 *)((int)puVar23 - 0x4c) = uVar18;
      *(undefined4 *)(puVar23 + -9) = uVar6;
      *(undefined4 *)((int)puVar23 - 0x44) = uVar11;
      *(undefined4 *)(puVar23 + -8) = uVar30;
      *(undefined4 *)((int)puVar23 - 0x3c) = uVar26;
      *(undefined4 *)(puVar23 + -7) = 0;
      NGUIMath::ConstrainRect(uVar4,puVar23 + -5,0,uVar20,uVar21);
      uVar4 = *(undefined4 *)((int)puVar23 - 0x24);
      *(undefined4 *)(puVar23 + -10) = 0;
      piVar27 = (int *)UnityEngine.Vector2::op_Implicit
                                 ((int)uVar40,0,*(undefined4 *)(puVar23 + -5),uVar4);
      return piVar27;
    }
    uVar22 = *(uint *)(iVar8 + 0xc);
    if (0 < (int)uVar22) {
      iVar5 = iVar8 + 0x10;
      uVar19 = 0;
      do {
        if (*(uint *)(iVar8 + 0xc) <= uVar19) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar9 = *(int *)(iVar5 + uVar19 * 4);
        if (iVar9 == 0) goto LAB_00057ecc;
        UIWidget::Update(iVar9,0);
        uVar19 = uVar19 + 1;
      } while ((int)uVar19 < (int)uVar22);
    }
    uVar37 = *(undefined8 *)((int)puVar16 + -0x58);
    puVar29 = *(undefined4 **)((int)puVar16 + -0x50);
    puVar25 = *(undefined **)((int)puVar16 + -0x4c);
    uVar22 = *(uint *)((int)puVar16 + -0x48);
    pppppppuVar28 = *(undefined4 ********)((int)puVar16 + -0x44);
    uVar6 = *(undefined4 *)((int)puVar16 + -0x40);
    puVar16 = (undefined4 *)((int)puVar16 + -0x3c);
  } while( true );
}



// bool UIPanel__WatchesTransform (UIPanel_o* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x524e4

/* WARNING: Type propagation algorithm not settling */

int * UIPanel::WatchesTransform(int param_1,undefined4 param_2)

{
  longlong lVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int ****ppppiVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined *puVar15;
  undefined4 uVar16;
  undefined4 extraout_r1;
  uint uVar17;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  undefined4 extraout_r1_02;
  int *extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 uVar18;
  undefined4 extraout_r3;
  undefined4 uVar19;
  uint uVar20;
  undefined8 *puVar21;
  undefined4 uVar22;
  int *piVar23;
  undefined *puVar24;
  undefined4 uVar25;
  code *unaff_r6;
  undefined4 *******pppppppuVar26;
  undefined4 *puVar27;
  undefined4 uVar28;
  undefined *puVar29;
  int *piVar30;
  undefined *puVar31;
  bool bVar32;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s5;
  undefined4 extraout_s7;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar33;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  longlong lVar37;
  undefined8 uVar38;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 *puStack_1f4;
  int *piStack_1f0;
  int *piStack_1ec;
  undefined4 uStack_1e8;
  undefined4 *puStack_1e4;
  int *piStack_1e0;
  undefined4 uStack_1dc;
  undefined *puStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *******pppppppuStack_1c8;
  undefined4 uStack_1c4;
  uint uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 *puStack_1b4;
  int *piStack_1b0;
  undefined *puStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  int *piStack_19c;
  undefined4 uStack_198;
  int *piStack_194;
  undefined4 *puStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  undefined4 *******pppppppuStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  int *piStack_178;
  int *piStack_174;
  undefined4 *puStack_170;
  int *piStack_16c;
  int iStack_168;
  undefined4 *puStack_164;
  int *piStack_160;
  undefined4 uStack_15c;
  int *piStack_158;
  uint uStack_154;
  int *piStack_150;
  int iStack_14c;
  undefined4 *******pppppppuStack_148;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
  int iStack_138;
  undefined4 *puStack_134;
  int *piStack_130;
  int iStack_12c;
  int *piStack_128;
  int iStack_124;
  int *piStack_120;
  int *piStack_11c;
  undefined4 *******pppppppuStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 *puStack_10c;
  int *piStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int *piStack_f8;
  undefined4 *******pppppppuStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  int iStack_e8;
  int iStack_e4;
  int *piStack_e0;
  int ******ppppppiStack_dc;
  undefined4 uStack_d8;
  uint uStack_d4;
  int iStack_d0;
  int ******ppppppiStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  int iStack_bc;
  int *piStack_b8;
  int iStack_b4;
  int iStack_b0;
  int *piStack_ac;
  int *****pppppiStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int ****ppppiStack_8c;
  int iStack_88;
  int ****ppppiStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  undefined4 *puStack_78;
  int iStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  int ***pppiStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  int *piStack_58;
  int iStack_54;
  code *pcStack_50;
  int **ppiStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  uVar3 = get_cachedTransform();
  iVar4 = UnityEngine.Object::op_Equality(0,param_2,uVar3,0);
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0x38) == 0) {
      uVar35 = func_0x00e899f0();
      iVar7 = (int)((ulonglong)uVar35 >> 0x20);
      iVar4 = (int)uVar35;
      uStack_1c = 0x56523;
      piVar5 = (int *)0x141c2d0;
      piStack_20 = (int *)((int)register0x00000054 + -8);
      if (cRam0141c2d0 == '\0') {
        uVar3 = func_0x00e8e7f8(0xb6);
        *(undefined4 *)PTR_DAT_0127ccf8 = uVar3;
        cRam0141c2d0 = '\x01';
      }
      piVar30 = (int *)0x0;
      iVar6 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
      if (iVar6 == 1) {
        piVar30 = (int *)0x0;
        puVar27 = &uStack_40;
        puStack_44 = (undefined4 *)PTR_DAT_0127ccf8;
        do {
          uVar3 = get_cachedTransform(iVar4);
          iVar6 = UnityEngine.Object::op_Inequality(0,iVar7,uVar3,0);
          if (iVar6 != 1) {
            return piVar30;
          }
          if (*(int *)(iVar4 + 0x38) == 0) {
LAB_0005663c:
            uVar35 = func_0x00e899f0();
            iVar8 = (int)((ulonglong)uVar35 >> 0x20);
            iVar6 = (int)uVar35;
            uStack_48 = 0x56641;
            piStack_58 = piVar5;
            iStack_54 = iVar7;
            pcStack_50 = unaff_r6;
            ppiStack_4c = &piStack_20;
            piVar5 = (int *)UnityEngine.Object::op_Inequality(0,iVar8,0,0);
            if (piVar5 != (int *)0x1) {
              return piVar5;
            }
            goto LAB_0005665a;
          }
          func_0x00e97d5c(puVar27,0x12);
          iVar6 = (*(code *)*puStack_3c)(uStack_40,iVar7);
          if (iVar6 == 0) {
            piVar5 = (int *)func_0x00e919f4(*puStack_44);
            UINode::_ctor(piVar5,iVar7,0);
            if (*(int *)(iVar4 + 0x38) == 0) goto LAB_0005663c;
            func_0x00e97d5c(puVar27,0x10);
            unaff_r6 = (code *)*puStack_3c;
            (*unaff_r6)(uStack_40,iVar7,piVar5);
            if (piVar30 == (int *)0x0) {
              piVar30 = piVar5;
            }
          }
          else if (piVar30 == (int *)0x0) {
            if (*(int *)(iVar4 + 0x38) == 0) goto LAB_0005663c;
            func_0x00e97d5c(puVar27,0xc);
            uVar3 = (*(code *)*puStack_3c)(uStack_40,iVar7);
            piVar30 = (int *)func_0x00055ca4(uVar3,*puStack_44);
          }
          if (iVar7 == 0) goto LAB_0005663c;
          iVar7 = UnityEngine.Transform::get_parent(iVar7,0);
          iVar6 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
        } while (iVar6 == 1);
      }
      return piVar30;
    }
    func_0x00e97d5c(&iStack_18,0x12);
    piVar5 = (int *)(*(code *)*puStack_14)(iStack_18,param_2);
  }
  else {
    piVar5 = (int *)0x1;
  }
  return piVar5;
LAB_0005665a:
  if (*(int *)(iVar6 + 0x38) == 0) {
LAB_000566c6:
    uVar35 = func_0x00e899f0();
    iVar13 = (int)((ulonglong)uVar35 >> 0x20);
    iVar7 = (int)uVar35;
    uStack_64 = 0x566cb;
    uVar3 = 0x141c2d4;
    puStack_78 = puVar27;
    iStack_74 = iVar6;
    iStack_70 = iVar8;
    puStack_6c = (undefined1 *)&uStack_60;
    pppiStack_68 = &ppiStack_4c;
    if (cRam0141c2d4 == '\0') {
      puStack_6c = (undefined1 *)&uStack_60;
      uVar9 = func_0x00e8e7f8(0x37);
      puVar27 = (undefined4 *)0x1;
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
      uVar9 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar9;
      uVar9 = func_0x00e8e864(0x800000ef);
      *(undefined4 *)PTR_DAT_0127c9e0 = uVar9;
      uVar9 = func_0x00e8e864(0x800000f0);
      *(undefined4 *)PTR_DAT_0127c9c0 = uVar9;
      uVar9 = func_0x00e8e864(0x800000ed);
      *(undefined4 *)PTR_DAT_0127c9dc = uVar9;
      uVar9 = func_0x00e8e864(0x800000ee);
      *(undefined4 *)PTR_DAT_0127c9bc = uVar9;
      uVar9 = func_0x00e8f1d0(0xab);
      *(undefined4 *)PTR_DAT_0127cd6c = uVar9;
      uVar9 = func_0x00e8f1d0(0xac);
      cRam0141c2d4 = '\x01';
      *(undefined4 *)PTR_DAT_0127cd70 = uVar9;
    }
    uVar36 = UnityEngine.Object::op_Inequality(0,iVar13,0,0);
    if ((int *)uVar36 != (int *)0x1) {
      return (int *)uVar36;
    }
    uVar9 = 1;
    uVar22 = (int)((ulonglong)uVar36 >> 0x20);
    if (iVar13 != 0) {
      uVar9 = UIWidget::get_cachedTransform(iVar13,0);
      iVar6 = AddTransform(iVar7,uVar9);
      if (iVar6 == 0) {
        uVar3 = UnityEngine.Component::get_gameObject(iVar13,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = NGUITools::GetHierarchy(0,uVar3,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        ppppiStack_84 = (int ****)0x0;
        iVar4 = System.String::Concat
                          (0,*(undefined4 *)PTR_DAT_0127cd6c,uVar3,*(undefined4 *)PTR_DAT_0127cd70);
        ppppiVar10 = (int ****)UnityEngine.Component::get_gameObject(iVar13,0);
        iStack_88 = iStack_70;
        if (iVar4 == 0) {
          func_0x00e899f0(0,0,0,0);
          uStack_80 = 0x51a617;
          ppppiStack_8c = ppppiVar10;
          ppppiStack_84 = &pppiStack_68;
          if (pcRam014249dc == (code *)0x0) {
            pcRam014249dc =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Debug::Internal_LogException(System.Exception,UnityEngine.Object)"
                                        );
          }
                    /* WARNING: Could not recover jumptable at 0x0051a64a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          piVar5 = (int *)(*pcRam014249dc)(extraout_r1_02,0);
          return piVar5;
        }
        func_0x00e97d5c(&puStack_7c,3);
        uVar3 = (*(code *)*puStack_78)(puStack_7c);
        if (pcRam014249d8 == (code *)0x0) {
          pcRam014249d8 =
               (code *)func_0x00e8c184(
                                      "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                      );
        }
        piVar5 = (int *)(*pcRam014249d8)(2,uVar3,ppppiVar10);
        return piVar5;
      }
      *(int *)(iVar6 + 0x10) = iVar13;
      UIWidget::set_visibleFlag(iVar13,1,0);
      uVar9 = 0;
      uVar22 = extraout_r1;
      if (*(int *)(iVar7 + 0x3c) != 0) {
        uVar36 = BetterList<UIWidget>::Contains
                           (*(int *)(iVar7 + 0x3c),iVar13,*(undefined4 *)PTR_DAT_0127c9e0);
        if ((int *)uVar36 != (int *)0x0) {
          return (int *)uVar36;
        }
        uVar9 = 0;
        uVar22 = (int)((ulonglong)uVar36 >> 0x20);
        if (*(int *)(iVar7 + 0x3c) != 0) {
          BetterList<UINode>::Add(*(int *)(iVar7 + 0x3c),iVar13,*(undefined4 *)PTR_DAT_0127c9c0);
          iVar6 = *(int *)(iVar7 + 0x40);
          func_0x00e97d5c(&uStack_80,4,iVar13);
          uVar9 = (*(code *)*puStack_7c)(uStack_80);
          uVar3 = 0;
          uVar22 = uVar9;
          if (iVar6 != 0) {
            iVar6 = BetterList<UIWidget>::Contains(iVar6,uVar9,*(undefined4 *)PTR_DAT_0127c9dc);
            if (iVar6 != 0) {
LAB_0005687a:
              *(undefined1 *)(iVar7 + 0x68) = 1;
              *(undefined1 *)(iVar7 + 0x6b) = 1;
              return (int *)0x1;
            }
            iVar6 = *(int *)(iVar7 + 0x40);
            func_0x00e97d5c(&uStack_80,4,iVar13);
            uVar9 = (*(code *)*puStack_7c)(uStack_80);
            uVar3 = 0;
            uVar22 = uVar9;
            if (iVar6 != 0) {
              BetterList<UINode>::Add(iVar6,uVar9,*(undefined4 *)PTR_DAT_0127c9bc);
              *(undefined1 *)(iVar7 + 0x6a) = 1;
              goto LAB_0005687a;
            }
          }
        }
      }
    }
    uVar36 = func_0x00e899f0(uVar9,uVar22);
    iVar8 = (int)((ulonglong)uVar36 >> 0x20);
    iVar6 = (int)uVar36;
    iStack_88 = 0x56933;
    piVar5 = (int *)0x141c2d8;
    uStack_90 = uVar3;
    ppppiStack_8c = &pppiStack_68;
    if (cRam0141c2d8 == '\0') {
      iStack_98 = iVar13;
      iStack_94 = iVar7;
      uVar3 = func_0x00e8e864(0x800000ed);
      *(undefined4 *)PTR_DAT_0127c9dc = uVar3;
      uVar3 = func_0x00e8e864(0x800000ee);
      *(undefined4 *)PTR_DAT_0127c9bc = uVar3;
      uVar3 = func_0x00e8e864(0x800000f1);
      uVar35 = CONCAT44(iStack_98,iStack_94);
      *(undefined4 *)PTR_DAT_0127c9ec = uVar3;
      cRam0141c2d8 = '\x01';
    }
    iStack_98 = (int)((ulonglong)uVar35 >> 0x20);
    iStack_94 = (int)uVar35;
    piVar11 = (int *)UnityEngine.Object::op_Inequality(0,iVar8,0,0);
    if (piVar11 != (int *)0x1) {
      return piVar11;
    }
    if (iVar8 == 0) goto LAB_00056a58;
    uVar3 = UIWidget::get_cachedTransform(iVar8,0);
    iVar7 = GetNode(iVar6,uVar3);
    if (iVar7 == 0) {
LAB_00056a3c:
      if (*(int *)(iVar6 + 0x3c) != 0) {
        piVar5 = (int *)BetterList<UIDrawCall>::Remove
                                  (*(int *)(iVar6 + 0x3c),iVar8,*(undefined4 *)PTR_DAT_0127c9ec);
        return piVar5;
      }
    }
    else {
      iVar7 = UINode::get_visibleFlag(iVar7,0);
      if (iVar7 != 1) {
LAB_00056a2c:
        uVar3 = UIWidget::get_cachedTransform(iVar8,0);
        RemoveTransform(iVar6,uVar3);
        goto LAB_00056a3c;
      }
      piVar5 = *(int **)(iVar6 + 0x40);
      func_0x00e97d5c(&uStack_a0,4,iVar8);
      uVar3 = (*(code *)*puStack_9c)(uStack_a0);
      if (piVar5 != (int *)0x0) {
        iVar7 = BetterList<UIWidget>::Contains(piVar5,uVar3,*(undefined4 *)PTR_DAT_0127c9dc);
        if (iVar7 == 0) {
          piVar5 = *(int **)(iVar6 + 0x40);
          func_0x00e97d5c(&uStack_a0,4,iVar8);
          uVar3 = (*(code *)*puStack_9c)(uStack_a0);
          if (piVar5 == (int *)0x0) goto LAB_00056a58;
          BetterList<UINode>::Add(piVar5,uVar3,*(undefined4 *)PTR_DAT_0127c9bc);
          *(undefined1 *)(iVar6 + 0x6a) = 1;
        }
        goto LAB_00056a2c;
      }
    }
LAB_00056a58:
    uVar35 = func_0x00e899f0();
    iVar7 = (int)((ulonglong)uVar35 >> 0x20);
    piVar11 = (int *)uVar35;
    uStack_a4 = 0x56a5d;
    uVar20 = 0x141c2dc;
    puStack_c0 = puVar27;
    iStack_bc = iVar4;
    piStack_b8 = piVar30;
    iStack_b0 = iVar6;
    piStack_ac = piVar5;
    pppppiStack_a8 = &ppppiStack_8c;
    if (cRam0141c2dc == '\0') {
      iStack_b4 = iVar8;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uVar3 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar3;
      uVar3 = func_0x00e8e864(0x800000f2);
      *(undefined4 *)PTR_DAT_0127cb1c = uVar3;
      uVar3 = func_0x00e8e864(0x800000f3);
      *(undefined4 *)PTR_DAT_0127c9c4 = uVar3;
      uVar3 = func_0x00e8f1d0(0xad);
      *(undefined4 *)PTR_DAT_0127cd74 = uVar3;
      uVar3 = func_0x00e8f1d0(0xae);
      uVar36 = CONCAT44(iStack_b4,1);
      cRam0141c2dc = '\x01';
      *(undefined4 *)PTR_DAT_0127cd78 = uVar3;
    }
    iStack_b4 = (int)((ulonglong)uVar36 >> 0x20);
    iVar6 = (int)uVar36;
    iVar4 = get_drawCalls(piVar11);
    piVar30 = extraout_r2;
    if (iVar4 == 0) goto LAB_00056c4e;
    iVar6 = *(int *)(iVar4 + 0xc);
    if (iVar6 < 1) goto LAB_00056b60;
    uVar20 = 0;
    goto LAB_00056b14;
  }
  func_0x00e97d5c(&uStack_60,0x12);
  piVar5 = (int *)(*(code *)*puStack_5c)(uStack_60,iVar8);
  if (piVar5 != (int *)0x1) {
    return piVar5;
  }
  if (*(int *)(iVar6 + 0x38) == 0) goto LAB_000566c6;
  func_0x00e97d5c(&uStack_60,0x14);
  (*(code *)*puStack_5c)(uStack_60,iVar8);
  if (iVar8 == 0) goto LAB_000566c6;
  iVar8 = UnityEngine.Transform::get_parent(iVar8,0);
  iVar7 = UnityEngine.Object::op_Equality(0,iVar8,0,0);
  if (iVar7 == 1) {
    return (int *)0x1;
  }
  piVar5 = (int *)UnityEngine.Object::op_Equality(0,iVar8,*(undefined4 *)(iVar6 + 0x5c),0);
  if (piVar5 != (int *)0x0) {
    return piVar5;
  }
  if (iVar8 == 0) goto LAB_000566c6;
  piVar5 = (int *)UnityEngine.Transform::get_childCount(iVar8,0);
  if (1 < (int)piVar5) {
    return piVar5;
  }
  goto LAB_0005665a;
  while( true ) {
    if ((uint)piVar5[3] <= uVar20) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar5 = (int *)piVar5[uVar20 + 4];
    if (piVar5 == (int *)0x0) goto LAB_00056c4e;
    uVar3 = UIDrawCall::get_material(piVar5,0);
    iVar4 = UnityEngine.Object::op_Equality(0,uVar3,iVar7,0);
    if (iVar4 != 0) {
      return piVar5;
    }
    uVar20 = uVar20 + 1;
    if (iVar6 <= (int)uVar20) break;
LAB_00056b14:
    iVar4 = get_drawCalls(piVar11);
    if (iVar4 != 0) {
      piVar5 = *(int **)(iVar4 + 8);
    }
    if (iVar4 == 0 || piVar5 == (int *)0x0) goto LAB_00056c4e;
  }
LAB_00056b60:
  if (extraout_r2 != (int *)0x1) {
    return (int *)0x0;
  }
  if (iVar7 != 0) {
    uVar20 = 0;
    uVar3 = UnityEngine.Object::get_name(iVar7,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_c4 = 0;
    piVar30 = (int *)System.String::Concat
                               (0,*(undefined4 *)PTR_DAT_0127cd74,uVar3,
                                *(undefined4 *)PTR_DAT_0127cd78);
    piVar5 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(piVar5,piVar30,0);
    UnityEngine.Object::DontDestroyOnLoad(0,piVar5,0);
    iVar4 = UnityEngine.Component::get_gameObject(piVar11,0);
    if ((iVar4 != 0) && (uVar3 = UnityEngine.GameObject::get_layer(iVar4,0), piVar5 != (int *)0x0))
    {
      UnityEngine.GameObject::set_layer(piVar5,uVar3,0);
      piVar5 = (int *)UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                (piVar5,*(undefined4 *)PTR_DAT_0127cb1c);
      if (piVar5 != (int *)0x0) {
        UIDrawCall::set_material(piVar5,iVar7,0);
        if (piVar11[0x11] != 0) {
          BetterList<UINode>::Add(piVar11[0x11],piVar5,*(undefined4 *)PTR_DAT_0127c9c4);
          return piVar5;
        }
      }
    }
  }
LAB_00056c4e:
  iVar8 = func_0x00e899f0();
  uStack_c8 = 0x56c53;
  iVar4 = 0x141c2e0;
  uStack_d4 = uVar20;
  iStack_d0 = iVar6;
  ppppppiStack_cc = &pppppiStack_a8;
  if (cRam0141c2e0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141c2e0 = '\x01';
  }
  iVar6 = UnityEngine.Component::get_gameObject(iVar8,0);
  if (iVar6 != 0) {
    uVar3 = UnityEngine.GameObject::get_layer(iVar6,0);
    *(undefined4 *)(iVar8 + 100) = uVar3;
    iVar4 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      iVar4 = func_0x00e97f1c();
    }
    iVar4 = UICamera::FindCameraForLayer(iVar4,uVar3);
    iVar6 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
    if (iVar6 == 0) {
      iVar4 = *(int *)(iVar8 + 100);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar12 = (int *)NGUITools::FindCameraForLayer(0,iVar4,0);
    }
    else {
      if (iVar4 == 0) goto LAB_00056d24;
      piVar12 = (int *)UICamera::get_cachedCamera(iVar4);
    }
    if (iVar8 != 0) {
      *(int **)(iVar8 + 0x60) = piVar12;
      return piVar12;
    }
  }
LAB_00056d24:
  iVar6 = func_0x00e899f0();
  uStack_d8 = 0x56d29;
  iVar13 = *(int *)(iVar6 + 0x3c);
  piStack_ec = piVar30;
  iStack_e8 = iVar8;
  iStack_e4 = iVar4;
  piStack_e0 = piVar5;
  ppppppiStack_dc = (int ******)&ppppppiStack_cc;
  if (iVar13 != 0) {
    piVar30 = *(int **)(iVar13 + 0xc);
    if (0 < (int)piVar30) {
      piVar5 = (int *)0x0;
      while( true ) {
        if (iVar13 != 0) {
          iVar4 = *(int *)(iVar13 + 8);
        }
        if (iVar13 == 0 || iVar4 == 0) goto LAB_00056d7c;
        if (*(int **)(iVar4 + 0xc) <= piVar5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        AddWidget(iVar6,*(undefined4 *)(iVar4 + (int)piVar5 * 4 + 0x10));
        piVar5 = (int *)((int)piVar5 + 1);
        if ((int)piVar30 <= (int)piVar5) break;
        iVar13 = *(int *)(iVar6 + 0x3c);
      }
    }
    *(undefined1 *)(iVar6 + 0x69) = 1;
    return (int *)0x1;
  }
LAB_00056d7c:
  iVar8 = func_0x00e899f0();
  uStack_f0 = 0x56d81;
  piVar12 = (int *)0x141c2e4;
  piStack_108 = piVar30;
  iStack_104 = iVar7;
  iStack_100 = iVar6;
  iStack_fc = iVar4;
  piStack_f8 = piVar5;
  pppppppuStack_f4 = &ppppppiStack_dc;
  if (cRam0141c2e4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e864(0x800000f4);
    *(undefined4 *)PTR_DAT_0127c9cc = uVar3;
    uVar3 = func_0x00e8e864(0x800000f5);
    *(undefined4 *)PTR_DAT_0127c9d0 = uVar3;
    cRam0141c2e4 = '\x01';
  }
  puVar15 = PTR_DAT_0127c7d4;
  iVar4 = *(int *)(iVar8 + 0x44);
  if (iVar4 != 0) {
    piVar5 = *(int **)(iVar4 + 0xc);
    do {
      piVar12 = piVar5;
      piVar30 = (int *)puVar15;
      piVar5 = piVar12;
      if ((int)piVar12 < 1) {
        BetterList<UINode>::Clear(iVar4,*(undefined4 *)PTR_DAT_0127c9cc);
        if ((*(int *)(iVar8 + 0x40) != 0) &&
           (BetterList<UINode>::Clear(*(int *)(iVar8 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0),
           *(int *)(iVar8 + 0x38) != 0)) {
          func_0x00e97d5c(&uStack_110,0x11);
          piVar5 = (int *)(*(code *)*puStack_10c)(uStack_110);
          return piVar5;
        }
        break;
      }
      iVar6 = *(int *)(iVar4 + 8);
      if (iVar6 == 0) break;
      piVar5 = (int *)((int)piVar12 + -1);
      if (*(int **)(iVar6 + 0xc) <= piVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      piVar12 = *(int **)(iVar6 + (int)piVar12 * 4 + 0xc);
      iVar4 = UnityEngine.Object::op_Inequality(0,piVar12,0,0);
      if (iVar4 == 1) {
        if (piVar12 == (int *)0x0) break;
        piVar12 = (int *)UnityEngine.Component::get_gameObject(piVar12,0);
        if (((*(byte *)(*(int *)puVar15 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        NGUITools::DestroyImmediate(0,piVar12,0);
      }
      iVar4 = *(int *)(iVar8 + 0x44);
    } while (iVar4 != 0);
  }
  lVar37 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)lVar37 >> 0x20);
  iVar4 = (int)lVar37;
  uStack_114 = 0x56eb3;
  uVar20 = 0x141c2e8;
  piStack_130 = piVar30;
  iStack_12c = iVar8;
  piStack_128 = piVar11;
  iStack_124 = iVar6;
  piStack_120 = piVar12;
  piStack_11c = piVar5;
  pppppppuStack_118 = &pppppppuStack_f4;
  if (cRam0141c2e8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar3;
    uVar3 = func_0x00e8e864(0x800000f6);
    *(undefined4 *)PTR_DAT_0127c9c8 = uVar3;
    uVar3 = func_0x00e8e864(0x800000f7);
    *(undefined4 *)PTR_DAT_0127c9d4 = uVar3;
    cRam0141c2e8 = '\x01';
  }
  if (iVar7 != 0) {
    if (*(int **)(iVar7 + 0x48) != (int *)0xffffffff) {
      return *(int **)(iVar7 + 0x48);
    }
    piVar12 = (int *)0xffffffff;
    if (*(int *)(iVar7 + 0xc) != 0) {
      piVar12 = (int *)0x0;
      iVar7 = UnityEngine.Transform::get_parent(*(int *)(iVar7 + 0xc),0);
      iVar6 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
      piVar30 = (int *)PTR_DAT_0127c824;
      if (iVar6 == 1) {
        piVar11 = &iStack_138;
        puStack_13c = (undefined4 *)PTR_DAT_0127ccf8;
        puStack_140 = (undefined4 *)PTR_DAT_0127c9c8;
        do {
          piVar12 = (int *)0x0;
          lVar37 = CONCAT44(iVar7,iVar4);
          if (*(int *)(iVar4 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(piVar11,0x12);
          iVar6 = (*(code *)*puStack_134)(iStack_138,iVar7);
          if (iVar6 != 1) {
            piVar12 = (int *)0x0;
            break;
          }
          piVar12 = piVar11;
          lVar37 = CONCAT44(iVar7,iVar4);
          if (*(int *)(iVar4 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(piVar11,0xc);
          uVar3 = (*(code *)*puStack_134)(iStack_138,iVar7);
          uVar20 = func_0x00055ca4(uVar3,*puStack_13c);
          lVar37 = CONCAT44(iVar7,iVar4);
          if (uVar20 == 0 || iVar7 == 0) goto LAB_000570f8;
          piVar12 = *(int **)(uVar20 + 0x48);
          iVar7 = UnityEngine.Transform::get_parent(iVar7,0);
          if (piVar12 != (int *)0xffffffff) break;
          iVar6 = *piVar30;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *piVar30;
          }
          iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
          lVar37 = CONCAT44(iVar7,iVar4);
          if (iVar6 == 0) goto LAB_000570f8;
          BetterList<UINode>::Add(iVar6,uVar20,*puStack_140);
          piVar12 = (int *)0x0;
          iVar6 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
        } while (iVar6 != 0);
      }
      piVar30 = (int *)PTR_DAT_0127c824;
      iVar6 = *(int *)PTR_DAT_0127c824;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *piVar30;
      }
      iVar8 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
      lVar37 = CONCAT44(iVar7,iVar4);
      if (iVar8 != 0) {
        iVar4 = *(int *)(iVar8 + 0xc);
        uVar17 = *(byte *)(iVar6 + 0xad) & 1;
        if (0 < iVar4) {
          uVar20 = 0;
          do {
            if ((uVar17 != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *piVar30;
            }
            iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
            if (iVar6 != 0) {
              iVar7 = *(int *)(iVar6 + 8);
            }
            lVar37 = CONCAT44(iVar7,iVar4);
            if (iVar6 == 0 || iVar7 == 0) goto LAB_000570f8;
            if (*(uint *)(iVar7 + 0xc) <= uVar20) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar6 = *(int *)(iVar7 + uVar20 * 4 + 0x10);
            lVar37 = CONCAT44(iVar7,iVar4);
            if (iVar6 == 0) goto LAB_000570f8;
            *(int **)(iVar6 + 0x48) = piVar12;
            uVar20 = uVar20 + 1;
            iVar6 = *piVar30;
            uVar17 = *(byte *)(iVar6 + 0xad) & 1;
          } while ((int)uVar20 < iVar4);
        }
        lVar37 = CONCAT44(iVar7,iVar4);
        bVar32 = uVar17 == 1;
        if (bVar32) {
          uVar17 = *(uint *)(iVar6 + 0x60);
        }
        if (bVar32 && uVar17 == 0) {
          func_0x00e97f1c();
          iVar6 = *piVar30;
        }
        iVar4 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
        if (iVar4 != 0) {
          BetterList<UINode>::Clear(iVar4,*(undefined4 *)PTR_DAT_0127c9d4);
          return piVar12;
        }
      }
    }
  }
LAB_000570f8:
  iVar4 = (int)((ulonglong)lVar37 >> 0x20);
  piVar5 = (int *)func_0x00e899f0();
  uStack_144 = 0x570fd;
  piStack_160 = piVar30;
  piStack_158 = piVar11;
  uStack_154 = uVar20;
  piStack_150 = piVar12;
  pppppppuStack_148 = &pppppppuStack_118;
  lVar1 = lVar37;
  if (cRam0141c2ec == '\0') {
    uStack_15c = (int)lVar37;
    iStack_14c = iVar4;
    uVar3 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar3;
    uVar3 = func_0x00e8e864(0x800000ee);
    lVar1 = CONCAT44(iStack_14c,uStack_15c);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar3;
    cRam0141c2ec = '\x01';
  }
  iStack_14c = (int)((ulonglong)lVar1 >> 0x20);
  uStack_15c = (undefined4)lVar1;
  puVar27 = (undefined4 *)0x0;
  *(undefined1 *)((int)piVar5 + 0x6a) = 0;
  if ((piVar5[7] != 0) && ((float)piVar5[0x34] < (float)piVar5[0x1b])) {
    puVar27 = (undefined4 *)0x1;
  }
  if (((*(char *)((int)piVar5 + 0x13) == '\0') || (*(char *)((int)piVar5 + 0x6b) != '\0')) ||
     (puVar14 = (undefined4 *)(uint)*(byte *)(piVar5 + 0x35), puVar27 != puVar14)) {
    if (piVar5[0xe] != 0) {
      func_0x00e97d5c(&iStack_168,4);
      piVar11 = (int *)(*(code *)*puStack_164)(iStack_168);
      piVar12 = (int *)PTR_DAT_0127ccf8;
      if ((int)piVar11 < 1) {
        piVar23 = piVar5 + 0x31;
        piStack_174 = (int *)0x0;
      }
      else {
        piStack_16c = piVar5 + 0x31;
        piStack_174 = (int *)0x0;
        piVar30 = &iStack_168;
        iVar4 = 0;
        puStack_170 = puVar27;
        do {
          lVar1 = CONCAT44(iStack_14c,uStack_15c);
          lVar37 = CONCAT44(iVar4,piVar11);
          if (piVar5[0xe] == 0) goto LAB_000574a2;
          func_0x00e97d5c(piVar30,0x19);
          uVar3 = (*(code *)*puStack_164)(iStack_168,iVar4);
          puVar27 = (undefined4 *)func_0x00055ca4(uVar3,*piVar12);
          lVar1 = CONCAT44(iStack_14c,uStack_15c);
          lVar37 = CONCAT44(iVar4,piVar11);
          if (puVar27 == (undefined4 *)0x0) goto LAB_000574a2;
          iVar7 = UnityEngine.Object::op_Equality(0,puVar27[3],0,0);
          lVar1 = CONCAT44(iStack_14c,uStack_15c);
          if (iVar7 == 0) {
            iVar7 = UINode::HasChanged(puVar27,0);
            if (iVar7 == 1) {
              puVar27[0x12] = 1;
              piStack_174 = (int *)0x1;
            }
            else {
              puVar27[0x12] = 0xffffffff;
            }
          }
          else {
            lVar37 = CONCAT44(iVar4,piVar11);
            if (*piStack_16c == 0) goto LAB_000574a2;
            puVar27 = (undefined4 *)puVar27[3];
            func_0x00e97d5c(piVar30,0x16);
            (*(code *)*puStack_164)(iStack_168,puVar27);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)piVar11);
        puVar27 = puStack_170;
        piVar23 = piStack_16c;
      }
      lVar1 = CONCAT44(iStack_14c,uStack_15c);
      piVar12 = piVar23;
      puStack_170 = puVar27;
      lVar37 = CONCAT44(iVar4,piVar11);
      if (*piVar23 != 0) {
        piStack_16c = piVar5;
        func_0x00e97d5c(&iStack_168,0x14);
        piVar30 = (int *)(*(code *)*puStack_164)(iStack_168);
        iVar4 = 0;
        bVar32 = *piVar23 == 0;
        if (0 < (int)piVar30) {
          piVar11 = &iStack_168;
          do {
            lVar1 = CONCAT44(iStack_14c,uStack_15c);
            piVar12 = piVar23;
            piVar5 = piVar23;
            lVar37 = CONCAT44(iVar4,piVar11);
            if (bVar32) goto LAB_000574a2;
            iVar7 = piStack_16c[0xe];
            func_0x00e97d5c(piVar11,0x1f);
            puVar27 = (undefined4 *)(*(code *)*puStack_164)(iStack_168,iVar4);
            lVar1 = CONCAT44(iStack_14c,uStack_15c);
            piVar12 = (int *)0x0;
            lVar37 = CONCAT44(iVar4,piVar11);
            if (iVar7 == 0) goto LAB_000574a2;
            func_0x00e97d5c(piVar11,0x14,iVar7);
            (*(code *)*puStack_164)(iStack_168,puVar27);
            iVar4 = iVar4 + 1;
            bVar32 = *piVar23 == 0;
          } while (iVar4 < (int)piVar30);
        }
        lVar1 = CONCAT44(iStack_14c,uStack_15c);
        lVar37 = CONCAT44(iVar4,piVar11);
        piVar12 = piVar23;
        if (!bVar32) {
          func_0x00e97d5c(&iStack_168,0x17);
          (*(code *)*puStack_164)(iStack_168);
          lVar1 = CONCAT44(iStack_14c,uStack_15c);
          puVar14 = (undefined4 *)(uint)*(byte *)(piStack_16c + 0x35);
          puVar27 = puStack_170;
          piVar12 = piStack_174;
          piVar5 = piStack_16c;
          goto LAB_00057306;
        }
      }
    }
  }
  else {
    piVar12 = (int *)0x0;
LAB_00057306:
    iStack_14c = (int)((ulonglong)lVar1 >> 0x20);
    uStack_15c = (undefined4)lVar1;
    if (puVar14 == (undefined4 *)0x0 && puVar27 == (undefined4 *)0x1) {
      *(undefined1 *)(piVar5 + 0x33) = 1;
    }
    else {
      piStack_178 = piVar5 + 0x33;
      uVar17 = (uint)((char)*piStack_178 != '\0');
      uVar20 = uVar17 | (uint)piVar12;
      bVar32 = uVar17 == 0 && ((uint)piVar12 & 1) == 0;
      if (bVar32) {
        uVar20 = (uint)*(byte *)((int)piVar5 + 0x69);
      }
      if (bVar32 && uVar20 == 0) goto LAB_0005746a;
    }
    piStack_178 = piVar5 + 0x33;
    if (piVar5[0xe] != 0) {
      func_0x00e97d5c(&iStack_168,4);
      iVar4 = (*(code *)*puStack_164)(iStack_168);
      piVar30 = (int *)PTR_DAT_0127ccf8;
      if (0 < iVar4) {
        piStack_16c = (int *)((uint)puVar27 | (uint)piVar12);
        iVar7 = 0;
        piStack_174 = (int *)PTR_DAT_0127c9dc;
        puStack_17c = (undefined4 *)PTR_DAT_0127c9bc;
        puStack_170 = puVar27;
        do {
          lVar1 = CONCAT44(iStack_14c,uStack_15c);
          lVar37 = CONCAT44(iVar7,iVar4);
          if (piVar5[0xe] == 0) goto LAB_000574a2;
          func_0x00e97d5c(&iStack_168,0x19);
          uVar3 = (*(code *)*puStack_164)(iStack_168,iVar7);
          piVar12 = (int *)func_0x00055ca4(uVar3,*piVar30);
          lVar1 = CONCAT44(iStack_14c,uStack_15c);
          lVar37 = CONCAT44(iVar7,iVar4);
          if (piVar12 == (int *)0x0) goto LAB_000574a2;
          iVar6 = UnityEngine.Object::op_Inequality(0,piVar12[4],0,0);
          if (iVar6 != 0) {
            if (((uint)piStack_16c & 1) == 0) {
LAB_000573e4:
              puVar27 = (undefined4 *)0x1;
            }
            else {
              iVar6 = piVar12[0x12];
              if (iVar6 == -1) {
                iVar6 = GetChangeFlag(piVar5,piVar12);
                piVar12[0x12] = iVar6;
              }
              if (puStack_170 != (undefined4 *)0x1) goto LAB_000573e4;
              if (((char)*piStack_178 == '\0') && (iVar6 != 1)) {
                puVar27 = (undefined4 *)UINode::get_visibleFlag(piVar12,0);
              }
              else {
                puVar27 = (undefined4 *)IsVisible(piVar5,piVar12[4]);
              }
            }
            puVar14 = (undefined4 *)UINode::get_visibleFlag(piVar12,0);
            if (puVar14 == puVar27) {
              if (piVar12[0x12] != 1) goto LAB_00057462;
            }
            else {
              piVar12[0x12] = 1;
            }
            if ((puVar27 == (undefined4 *)0x1) ||
               (iVar6 = UINode::get_visibleFlag(piVar12,0), iVar6 != 0)) {
              UINode::set_visibleFlag(piVar12,puVar27,0);
              lVar1 = CONCAT44(iStack_14c,uStack_15c);
              lVar37 = CONCAT44(iVar7,iVar4);
              if (piVar12[4] == 0) goto LAB_000574a2;
              func_0x00e97d5c(&iStack_168,4);
              puVar27 = (undefined4 *)(*(code *)*puStack_164)(iStack_168);
              lVar1 = CONCAT44(iStack_14c,uStack_15c);
              lVar37 = CONCAT44(iVar7,iVar4);
              if (piVar5[0x10] == 0) goto LAB_000574a2;
              iVar6 = BetterList<UIWidget>::Contains(piVar5[0x10],puVar27,*piStack_174);
              lVar1 = CONCAT44(iStack_14c,uStack_15c);
              if (iVar6 == 0) {
                lVar37 = CONCAT44(iVar7,iVar4);
                if (piVar5[0x10] == 0) goto LAB_000574a2;
                BetterList<UINode>::Add(piVar5[0x10],puVar27,*puStack_17c);
                *(undefined1 *)((int)piVar5 + 0x6a) = 1;
              }
            }
          }
LAB_00057462:
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar4);
        puVar27 = puStack_170;
      }
LAB_0005746a:
      *(char *)(piVar5 + 0x35) = (char)puVar27;
      *(char *)piStack_178 = '\0';
      *(undefined1 *)((int)piVar5 + 0x6b) = 0;
      return (int *)0x0;
    }
  }
LAB_000574a2:
  iStack_14c = (int)((ulonglong)lVar1 >> 0x20);
  uStack_15c = (undefined4)lVar1;
  uVar35 = func_0x00e899f0();
  puVar15 = (undefined *)((ulonglong)uVar35 >> 0x20);
  puVar31 = (undefined *)uVar35;
  uStack_180 = 0x574a7;
  iVar4 = 0x141c2f0;
  piVar11 = (int *)(uint)bRam0141c2f0;
  piStack_19c = piVar30;
  piStack_194 = piVar5;
  puStack_190 = puVar27;
  piStack_18c = piVar12;
  pppppppuStack_184 = &pppppppuStack_148;
  lVar1 = lVar37;
  if (piVar11 == (int *)0x0) {
    uStack_198 = (int)lVar37;
    uStack_188 = (int)((ulonglong)lVar37 >> 0x20);
    uVar3 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar3;
    uVar3 = func_0x00e8e864(0x800000ee);
    puVar15 = PTR_DAT_0127c9bc;
    lVar1 = CONCAT44(uStack_188,uStack_198);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar3;
    piVar11 = (int *)0x1;
    bRam0141c2f0 = 1;
  }
  uStack_188 = (undefined4)((ulonglong)lVar1 >> 0x20);
  uStack_198 = (undefined4)lVar1;
  uVar35 = CONCAT44(puVar15,0x141c2f0);
  if (*(int *)(puVar31 + 0x38) != 0) {
    func_0x00e97d5c(&uStack_1a4,4);
    uVar36 = (*(code *)*puStack_1a0)(uStack_1a4);
    piVar5 = (int *)uVar36;
    if (0 < (int)piVar5) {
      puStack_1ac = puVar31 + 0x74;
      uVar20 = 0;
      puStack_1a8 = (undefined4 *)PTR_DAT_0127ccf8;
      puStack_1b4 = (undefined4 *)PTR_DAT_0127c9dc;
      puStack_1b8 = (undefined4 *)PTR_DAT_0127c9bc;
      piVar11 = (int *)PTR_DAT_0127c9bc;
      piStack_1b0 = piVar5;
      do {
        lVar1 = CONCAT44(uStack_188,uStack_198);
        uVar35 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),iVar4);
        piVar12 = (int *)uVar36;
        puVar27 = (undefined4 *)0x0;
        lVar37 = CONCAT44(uVar20,piVar12);
        if (*(int *)(puVar31 + 0x38) == 0) goto LAB_00057646;
        func_0x00e97d5c(&uStack_1a4,0x19);
        uVar3 = (*(code *)*puStack_1a0)(uStack_1a4,uVar20);
        uVar35 = func_0x00055ca4(uVar3,*puStack_1a8);
        lVar1 = CONCAT44(uStack_188,uStack_198);
        iVar4 = (int)uVar35;
        piVar11 = (int *)0x0;
        lVar37 = CONCAT44(uVar20,piVar12);
        if (iVar4 == 0) goto LAB_00057646;
        piVar30 = *(int **)(iVar4 + 0x10);
        uVar36 = UINode::get_visibleFlag(iVar4,0);
        if ((int)uVar36 == 1) {
          uVar36 = UnityEngine.Object::op_Inequality(0,piVar30,0,0);
          lVar1 = CONCAT44(uStack_188,uStack_198);
          uVar35 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),iVar4);
          if ((int)uVar36 == 1) {
            piVar11 = (int *)0x1;
            lVar37 = CONCAT44(uVar20,piVar12);
            if (piVar30 == (int *)0x0) goto LAB_00057646;
            uStack_1c0 = (uint)(byte)puVar31[0x11];
            uStack_1bc = 0;
            uVar36 = UIWidget::UpdateGeometry
                               (piVar30,puVar31,puStack_1ac,*(int *)(iVar4 + 0x48) == 1);
            if ((int)uVar36 == 1) {
              iVar7 = *(int *)(puVar31 + 0x40);
              func_0x00e97d5c(&uStack_1a4,4,piVar30);
              piVar11 = (int *)(*(code *)*puStack_1a0)(uStack_1a4);
              lVar1 = CONCAT44(uStack_188,uStack_198);
              uVar35 = CONCAT44(piVar11,iVar4);
              lVar37 = (ulonglong)uVar20 << 0x20;
              if (iVar7 == 0) goto LAB_00057646;
              uVar36 = BetterList<UIWidget>::Contains(iVar7,piVar11,*puStack_1b4);
              puVar27 = (undefined4 *)0x0;
              piVar12 = piStack_1b0;
              if ((int)uVar36 == 0) {
                iVar7 = *(int *)(puVar31 + 0x40);
                func_0x00e97d5c(&uStack_1a4,4,piVar30);
                piVar11 = (int *)(*(code *)*puStack_1a0)(uStack_1a4);
                lVar1 = CONCAT44(uStack_188,uStack_198);
                uVar35 = CONCAT44(piVar11,iVar4);
                lVar37 = (ulonglong)uVar20 << 0x20;
                if (iVar7 == 0) goto LAB_00057646;
                BetterList<UINode>::Add(iVar7,piVar11,*puStack_1b8);
                uVar36 = CONCAT44(extraout_r1_00,1);
                puVar31[0x6a] = 1;
                piVar12 = piStack_1b0;
              }
            }
          }
        }
        piVar5 = (int *)uVar36;
        uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),piVar12);
        uVar20 = uVar20 + 1;
        *(undefined4 *)(iVar4 + 0x48) = 0;
        piVar11 = piVar5;
      } while ((int)uVar20 < (int)piVar12);
    }
    return piVar5;
  }
LAB_00057646:
  uStack_188 = (undefined4)((ulonglong)lVar1 >> 0x20);
  uStack_198 = (undefined4)lVar1;
  uVar9 = (undefined4)((ulonglong)lVar37 >> 0x20);
  uVar36 = func_0x00e899f0(piVar11,(int)((ulonglong)uVar35 >> 0x20));
  uVar3 = (undefined4)((ulonglong)uVar36 >> 0x20);
  iVar4 = (int)uVar36;
  uStack_1c4 = 0x5764b;
  pppppppuVar26 = &pppppppuStack_1c8;
  puVar14 = &uStack_204;
  piStack_1e0 = piVar30;
  puStack_1d8 = puVar31;
  puStack_1d4 = puVar27;
  uStack_1d0 = (int)uVar35;
  uStack_1cc = uVar9;
  pppppppuStack_1c8 = &pppppppuStack_184;
  if (cRam0141c2f4 == '\0') {
    uStack_1dc = (int)lVar37;
    uVar9 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e864(0x800000ea);
    *(undefined4 *)PTR_DAT_0127ca14 = uVar9;
    uVar9 = func_0x00e8e864(0x800000f8);
    *(undefined4 *)PTR_DAT_0127c9e8 = uVar9;
    uVar9 = func_0x00e8e864(0x800000f9);
    *(undefined4 *)PTR_DAT_0127c9f0 = uVar9;
    uVar9 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar9;
    uVar9 = func_0x00e8e864(0x800000fa);
    *(undefined4 *)PTR_DAT_0127c9d8 = uVar9;
    uVar9 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar9;
    uVar9 = func_0x00e8e864(0x800000b2);
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar9;
    uVar9 = func_0x00e8f1d0(0xaf);
    lVar37 = CONCAT44(1,uStack_1dc);
    cRam0141c2f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd7c = uVar9;
  }
  puVar2 = PTR_DAT_0127ca14;
  puVar15 = PTR_DAT_0127c9e8;
  uStack_1dc = (undefined4)lVar37;
  iVar7 = *(int *)(iVar4 + 0x3c);
  puVar24 = (undefined *)0x141c2f4;
  if (iVar7 != 0) {
    iVar6 = *(int *)(iVar7 + 0xc);
    if (0 < iVar6) {
      do {
        lVar37 = CONCAT44(iVar6,uStack_1dc);
        puVar27 = (undefined4 *)puVar15;
        puVar24 = puVar2;
        if (iVar7 == 0) goto LAB_00057a46;
        iVar6 = iVar6 + -1;
        uVar9 = BetterList<UIWidget>::get_Item(iVar7,iVar6,*(undefined4 *)puVar2);
        iVar7 = UnityEngine.Object::op_Equality(0,uVar9,0,0);
        lVar37 = CONCAT44(iVar6,uStack_1dc);
        if (iVar7 != 0) {
          if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(*(int *)(iVar4 + 0x3c),iVar6,*(undefined4 *)puVar15);
        }
        lVar37 = CONCAT44(iVar6,uStack_1dc);
        iVar7 = *(int *)(iVar4 + 0x3c);
      } while (0 < iVar6);
      if (iVar7 == 0) goto LAB_00057a46;
    }
    puVar24 = *(undefined **)(iVar7 + 0xc);
    if (0 < (int)puVar24) {
      puVar27 = &uStack_1e8;
      puVar31 = (undefined *)0x0;
      piStack_1ec = (int *)PTR_DAT_0127c7d4;
      piStack_1f0 = (int *)PTR_DAT_0127c380;
      puStack_1f4 = (undefined4 *)PTR_DAT_0127cd7c;
      while( true ) {
        if (iVar7 != 0) {
          iVar6 = *(int *)(iVar7 + 8);
        }
        lVar37 = CONCAT44(iVar6,uStack_1dc);
        if (iVar7 == 0 || iVar6 == 0) goto LAB_00057a46;
        if (*(undefined **)(iVar6 + 0xc) <= puVar31) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar6 + (int)puVar31 * 4 + 0x10);
        lVar37 = CONCAT44(iVar6,uStack_1dc);
        if (iVar6 == 0) goto LAB_00057a46;
        iVar7 = UIWidget::get_visibleFlag(iVar6,0);
        if (iVar7 == 1) {
          func_0x00e97d5c(puVar27,4,iVar6);
          uVar9 = (*(code *)*puStack_1e4)(uStack_1e8);
          iVar7 = UnityEngine.Object::op_Equality(0,uVar9,uVar3,0);
          if (iVar7 == 1) {
            uVar9 = UIWidget::get_cachedTransform(iVar6,0);
            iVar7 = GetNode(iVar4,uVar9);
            if (iVar7 == 0) {
              uVar9 = UnityEngine.Component::get_gameObject(iVar6,0);
              if (((*(byte *)(*piStack_1ec + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_1ec + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = NGUITools::GetHierarchy(0,uVar9,0);
              if (((*(byte *)(*piStack_1f0 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_1f0 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar9 = System.String::Concat(0,*puStack_1f4,iVar6,0);
              UnityEngine.Debug::LogError(0,uVar9,iVar4,0);
            }
            else {
              if (*(char *)(iVar4 + 0x11) == '\0') {
                uStack_204 = 0;
                uStack_200 = 0;
              }
              else {
                uStack_204 = *(undefined4 *)(iVar4 + 0x4c);
                uStack_200 = *(undefined4 *)(iVar4 + 0x50);
              }
              uStack_1fc = 0;
              UIWidget::WriteToBuffers
                        (iVar6,*(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x54),
                         *(undefined4 *)(iVar4 + 0x58));
            }
          }
        }
        puVar31 = puVar31 + 1;
        if ((int)puVar24 <= (int)puVar31) break;
        iVar7 = *(int *)(iVar4 + 0x3c);
      }
    }
    lVar37 = CONCAT44(iVar6,uStack_1dc);
    if (*(int *)(iVar4 + 0x48) != 0) {
      if (*(int *)(*(int *)(iVar4 + 0x48) + 0xc) < 1) {
        puVar24 = (undefined *)GetDrawCall(iVar4,uVar3,0);
        iVar7 = UnityEngine.Object::op_Inequality(0,puVar24,0,0);
        lVar37 = CONCAT44(iVar6,uStack_1dc);
        if (iVar7 == 1) {
          if (*(int *)(iVar4 + 0x44) == 0) goto LAB_00057a46;
          BetterList<UIDrawCall>::Remove
                    (*(int *)(iVar4 + 0x44),puVar24,*(undefined4 *)PTR_DAT_0127c9f0);
          lVar37 = CONCAT44(iVar6,uStack_1dc);
          if (puVar24 == (undefined *)0x0) goto LAB_00057a46;
          puVar24 = (undefined *)UnityEngine.Component::get_gameObject(puVar24,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::DestroyImmediate(0,puVar24,0);
        }
      }
      else {
        puVar24 = (undefined *)GetDrawCall(iVar4,uVar3,1);
        lVar37 = CONCAT44(iVar6,uStack_1dc);
        uVar3 = 0;
        if ((*(char *)(iVar4 + 0x12) != '\0') && (*(int *)(iVar4 + 0x1c) == 0)) {
          uVar3 = 1;
        }
        if (puVar24 == (undefined *)0x0) goto LAB_00057a46;
        puVar27 = (undefined4 *)0x0;
        UIDrawCall::set_depthPass(puVar24,uVar3,0);
        if (*(char *)(iVar4 + 0x11) == '\0') {
          uVar9 = 0;
          uVar3 = 0;
        }
        else {
          uVar3 = *(undefined4 *)(iVar4 + 0x4c);
          uVar9 = *(undefined4 *)(iVar4 + 0x50);
        }
        uStack_204 = *(undefined4 *)(iVar4 + 0x54);
        uStack_200 = *(undefined4 *)(iVar4 + 0x58);
        uStack_1fc = 0;
        UIDrawCall::Set(puVar24,*(undefined4 *)(iVar4 + 0x48),uVar3,uVar9);
      }
      puVar15 = PTR_DAT_0127c5dc;
      lVar37 = CONCAT44(iVar6,uStack_1dc);
      if (*(int *)(iVar4 + 0x48) != 0) {
        BetterList<Vector3>::Clear(*(int *)(iVar4 + 0x48),*(undefined4 *)PTR_DAT_0127c5dc);
        lVar37 = CONCAT44(iVar6,uStack_1dc);
        puVar27 = (undefined4 *)puVar15;
        if (*(int *)(iVar4 + 0x4c) != 0) {
          BetterList<Vector3>::Clear(*(int *)(iVar4 + 0x4c),*(undefined4 *)puVar15);
          lVar37 = CONCAT44(iVar6,uStack_1dc);
          if (*(int *)(iVar4 + 0x50) != 0) {
            BetterList<Vector4>::Clear(*(int *)(iVar4 + 0x50),*(undefined4 *)PTR_DAT_0127c9d8);
            lVar37 = CONCAT44(iVar6,uStack_1dc);
            if (*(int *)(iVar4 + 0x54) != 0) {
              BetterList<Vector2>::Clear(*(int *)(iVar4 + 0x54),*(undefined4 *)PTR_DAT_0127c5e0);
              lVar37 = CONCAT44(iVar6,uStack_1dc);
              if (*(int *)(iVar4 + 0x58) != 0) {
                piVar5 = (int *)BetterList<Color32>::Clear
                                          (*(int *)(iVar4 + 0x58),*(undefined4 *)PTR_DAT_0127c5e4);
                return piVar5;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  uVar20 = (uint)((ulonglong)lVar37 >> 0x20);
  uStack_1dc = (undefined4)lVar37;
  uVar3 = 0x57a4b;
  puVar15 = (undefined *)func_0x00e899f0();
  do {
    iVar4 = (int)uVar36;
    *(undefined4 *)((int)puVar14 + -4) = uVar3;
    *(undefined4 ********)((int)puVar14 + -8) = pppppppuVar26;
    *(uint *)((int)puVar14 + -0xc) = uVar20;
    *(undefined **)((int)puVar14 + -0x10) = puVar24;
    *(undefined4 **)((int)puVar14 + -0x14) = puVar27;
    *(undefined8 *)((int)puVar14 + -0x1c) = uVar36;
    if (cRam0141c2f8 == '\0') {
      uVar3 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
      uVar3 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
      uVar3 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar3;
      uVar3 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar3;
      uVar3 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar3;
      uVar3 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar3;
      uVar3 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar3;
      uVar3 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar3;
      cRam0141c2f8 = '\x01';
    }
    uVar3 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
    *(undefined4 *)(puVar15 + 0x6c) = uVar3;
    UpdateTransformMatrix(puVar15);
    UpdateTransforms(puVar15);
    iVar7 = *(int *)(puVar15 + 100);
    iVar6 = UnityEngine.Component::get_gameObject(puVar15,0);
    if (iVar6 != 0) {
      iVar6 = UnityEngine.GameObject::get_layer(iVar6,0);
      if (iVar7 == iVar6) {
LAB_00057c7c:
        UpdateWidgets(puVar15);
        if (puVar15[0x68] != '\0') {
          puVar15[0x68] = 0;
          iVar7 = *(int *)(puVar15 + 0x3c);
          iVar4 = *(int *)PTR_DAT_0127cd08;
          uVar20 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(uVar20,0,iVar4,*(undefined4 *)PTR_DAT_0127ca54);
          if (iVar7 == 0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(iVar7,uVar20,*(undefined4 *)PTR_DAT_0127c9f4);
        }
        iVar6 = *(int *)(puVar15 + 0x40);
        if (iVar6 != 0) {
          iVar7 = *(int *)(iVar6 + 0xc);
          if (0 < iVar7) {
            uVar20 = 0;
            while( true ) {
              if (iVar6 != 0) {
                puVar27 = *(undefined4 **)(iVar6 + 8);
              }
              if (iVar6 == 0 || puVar27 == (undefined4 *)0x0) goto LAB_00057d50;
              if ((uint)puVar27[3] <= uVar20) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              Fill(puVar15,puVar27[uVar20 + 4]);
              uVar20 = uVar20 + 1;
              if (iVar7 <= (int)uVar20) break;
              iVar6 = *(int *)(puVar15 + 0x40);
            }
          }
          UpdateDrawcalls(puVar15);
          if (*(int *)(puVar15 + 0x40) != 0) {
            BetterList<UINode>::Clear(*(int *)(puVar15 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0);
            puVar15[0x69] = 0;
            return (int *)0x0;
          }
        }
      }
      else {
        iVar6 = UnityEngine.Component::get_gameObject(puVar15,0);
        if (iVar6 != 0) {
          uVar3 = UnityEngine.GameObject::get_layer(iVar6,0);
          *(undefined4 *)(puVar15 + 100) = uVar3;
          iVar7 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            iVar7 = func_0x00e97f1c();
          }
          iVar7 = UICamera::FindCameraForLayer(iVar7,uVar3);
          iVar6 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
          if (iVar6 == 0) {
            iVar7 = *(int *)(puVar15 + 100);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar3 = NGUITools::FindCameraForLayer(0,iVar7,0);
          }
          else {
            if (iVar7 == 0) goto LAB_00057d50;
            uVar3 = UICamera::get_cachedCamera(iVar7);
          }
          if (puVar15 != (undefined *)0x0) {
            *(undefined4 *)(puVar15 + 0x60) = uVar3;
            iVar7 = get_cachedTransform(puVar15);
            uVar20 = *(uint *)(puVar15 + 100);
            iVar6 = *(int *)PTR_DAT_0127c824;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              iVar6 = func_0x00e97f1c();
            }
            SetChildLayer(iVar6,iVar7,uVar20);
            iVar6 = get_drawCalls(puVar15);
            if (iVar6 != 0) {
              iVar4 = *(int *)(iVar6 + 0xc);
              if (0 < iVar4) {
                uVar20 = 0;
                do {
                  iVar6 = *(int *)(puVar15 + 0x44);
                  if (iVar6 != 0) {
                    iVar7 = *(int *)(iVar6 + 8);
                  }
                  if (iVar6 == 0 || iVar7 == 0) goto LAB_00057d50;
                  if (*(uint *)(iVar7 + 0xc) <= uVar20) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar6 = *(int *)(iVar7 + uVar20 * 4 + 0x10);
                  if ((iVar6 == 0) ||
                     (iVar6 = UnityEngine.Component::get_gameObject(iVar6,0), iVar6 == 0))
                  goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(iVar6,*(undefined4 *)(puVar15 + 100),0);
                  uVar20 = uVar20 + 1;
                } while ((int)uVar20 < iVar4);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)((int)puVar14 + -0x20) = 0x57d55;
    *(undefined1 **)((int)puVar14 + -0x24) = (undefined1 *)((int)puVar14 + -8);
    *(uint *)((int)puVar14 + -0x28) = uVar20;
    *(int *)((int)puVar14 + -0x2c) = iVar7;
    *(undefined4 **)((int)puVar14 + -0x30) = puVar27;
    *(undefined **)((int)puVar14 + -0x34) = puVar31;
    *(undefined **)((int)puVar14 + -0x38) = puVar15;
    *(int *)((int)puVar14 + -0x3c) = iVar4;
    iVar4 = 0x141c304;
    if (cRam0141c304 == '\0') {
      uVar3 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar3;
      uVar3 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar3;
      cRam0141c304 = '\x01';
    }
    puVar24 = PTR_DAT_0127c824;
    puVar2 = PTR_DAT_0127c698;
    puVar29 = puVar15;
    if (extraout_r1_01 != 0) {
      uVar20 = 0;
      do {
        piVar5 = (int *)UnityEngine.Transform::get_childCount(extraout_r1_01,0);
        if ((int)piVar5 <= (int)uVar20) {
          return piVar5;
        }
        iVar4 = UnityEngine.Transform::GetChild(extraout_r1_01,uVar20,0);
        puVar29 = puVar2;
        puVar31 = puVar24;
        if (iVar4 == 0) break;
        uVar3 = UnityEngine.Component::GetComponent<GUILayer>(iVar4,*(undefined4 *)puVar2);
        iVar7 = UnityEngine.Object::op_Equality(0,uVar3,0,0);
        if (iVar7 != 0) {
          iVar7 = UnityEngine.Component::get_gameObject(iVar4,0);
          if (iVar7 == 0) break;
          UnityEngine.GameObject::set_layer(iVar7,extraout_r2_00,0);
          iVar7 = *(int *)puVar24;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            iVar7 = func_0x00e97f1c();
          }
          SetChildLayer(iVar7,iVar4,extraout_r2_00);
        }
        uVar20 = uVar20 + 1;
      } while( true );
    }
    puVar15 = (undefined *)func_0x00e899f0();
    *(undefined4 *)((int)puVar14 + -0x40) = 0x57e37;
    *(undefined1 **)((int)puVar14 + -0x44) = (undefined1 *)((int)puVar14 + -0x24);
    *(uint *)((int)puVar14 + -0x48) = uVar20;
    *(uint *)((int)puVar14 + -0x4c) = extraout_r1_01;
    *(int *)((int)puVar14 + -0x50) = iVar4;
    *(undefined **)((int)puVar14 + -0x54) = puVar29;
    *(undefined4 *)((int)puVar14 + -0x58) = extraout_r2_00;
    iVar4 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      uVar3 = *(undefined4 *)PTR_DAT_0127c6ac;
    }
    else {
      uVar3 = func_0x00e8e864(0x8000009b);
      *(undefined4 *)PTR_DAT_0127c6ac = uVar3;
      cRam0141c2fc = '\x01';
    }
    iVar7 = UnityEngine.Component::GetComponentsInChildren<Renderer>(puVar15,uVar3);
    uVar17 = extraout_r1_01;
    if (iVar7 == 0) {
LAB_00057ecc:
      uVar38 = func_0x00e899f0();
      iVar6 = (int)((ulonglong)uVar38 >> 0x20);
      *(undefined4 *)((int)puVar14 + -0x5c) = 0x57ed1;
      *(undefined1 **)((int)puVar14 + -0x60) = (undefined1 *)((int)puVar14 + -0x44);
      *(uint *)((int)puVar14 + -100) = uVar20;
      *(uint *)((int)puVar14 + -0x68) = uVar17;
      *(int *)((int)puVar14 + -0x6c) = iVar4;
      *(int *)((int)puVar14 + -0x70) = iVar7;
      *(undefined **)((int)puVar14 + -0x74) = puVar15;
      puVar21 = (undefined8 *)((uint)((int)puVar14 + -0x8c) & 0xfffffff0);
      *puVar21 = unaff_d8;
      puVar21[1] = unaff_d9;
      puVar21[2] = unaff_d10;
      *(undefined4 *)((int)puVar21 - 4) = 0;
      *(undefined4 *)((int)puVar21 - 0xc) = 0;
      *(undefined4 *)((int)puVar21 - 0x14) = 0;
      *(undefined4 *)((int)puVar21 - 0x1c) = 0;
      *(undefined4 *)(puVar21 + -1) = 0;
      *(undefined4 *)(puVar21 + -2) = 0;
      *(undefined4 *)(puVar21 + -3) = 0;
      *(undefined4 *)(puVar21 + -4) = 0;
      uVar3 = *(undefined4 *)(iVar6 + 0x28);
      uVar9 = *(undefined4 *)(iVar6 + 0x2c);
      UnityEngine.Vector2::_ctor(puVar21 + -1,extraout_r2_01,extraout_r3,0);
      UnityEngine.Vector2::_ctor
                (puVar21 + -2,*(undefined4 *)((int)puVar14 + -0x58),
                 *(undefined4 *)((int)puVar14 + -0x54),0);
      uVar33 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),0x3f0000003f000000
                               ,2,0x20);
      uVar34 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar9),0x3f0000003f000000
                               ,2,0x20);
      uVar35 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 0x20)),uVar33,2,0x20);
      uVar36 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar6 + 0x24)),uVar34,2,0x20);
      UnityEngine.Vector2::_ctor(puVar21 + -3,(int)uVar35,(int)uVar36,0);
      uVar35 = FloatVectorAdd(uVar33,CONCAT44(extraout_s1_00,*(undefined4 *)(iVar6 + 0x20)),2);
      uVar36 = FloatVectorAdd(uVar34,CONCAT44(extraout_s3_00,*(undefined4 *)(iVar6 + 0x24)),2);
      uVar3 = UnityEngine.Vector2::_ctor(puVar21 + -4,(int)uVar35,(int)uVar36,0);
      if (*(int *)(iVar6 + 0x1c) == 3) {
        uVar35 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar6 + 0x30));
        uVar33 = FloatVectorAdd(CONCAT44(extraout_s5,*(undefined4 *)(puVar21 + -3)),uVar35,2);
        uVar36 = CONCAT44(extraout_s3_01,*(undefined4 *)(iVar6 + 0x34));
        uVar35 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar21 + -4)),uVar35,2,0x20);
        uVar9 = (undefined4)uVar33;
        *(undefined4 *)(puVar21 + -3) = uVar9;
        uVar28 = (undefined4)uVar35;
        *(undefined4 *)(puVar21 + -4) = uVar28;
        uVar33 = FloatVectorAdd(CONCAT44(extraout_s7,*(undefined4 *)((int)puVar21 - 0x14)),uVar36,2)
        ;
        uVar35 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar21 - 0x1c)),uVar36,2,
                                0x20);
        uVar22 = (undefined4)uVar33;
        *(undefined4 *)((int)puVar21 - 0x14) = uVar22;
        uVar25 = (undefined4)uVar35;
        *(undefined4 *)((int)puVar21 - 0x1c) = uVar25;
        uVar3 = uVar28;
      }
      else {
        uVar28 = *(undefined4 *)(puVar21 + -4);
        uVar25 = *(undefined4 *)((int)puVar21 - 0x1c);
        uVar9 = *(undefined4 *)(puVar21 + -3);
        uVar22 = *(undefined4 *)((int)puVar21 - 0x14);
      }
      uVar16 = *(undefined4 *)((int)puVar21 - 0xc);
      uVar18 = *(undefined4 *)(puVar21 + -1);
      uVar19 = *(undefined4 *)((int)puVar21 - 4);
      *(undefined4 *)(puVar21 + -10) = *(undefined4 *)(puVar21 + -2);
      *(undefined4 *)((int)puVar21 - 0x4c) = uVar16;
      *(undefined4 *)(puVar21 + -9) = uVar9;
      *(undefined4 *)((int)puVar21 - 0x44) = uVar22;
      *(undefined4 *)(puVar21 + -8) = uVar28;
      *(undefined4 *)((int)puVar21 - 0x3c) = uVar25;
      *(undefined4 *)(puVar21 + -7) = 0;
      NGUIMath::ConstrainRect(uVar3,puVar21 + -5,0,uVar18,uVar19);
      uVar3 = *(undefined4 *)((int)puVar21 - 0x24);
      *(undefined4 *)(puVar21 + -10) = 0;
      piVar5 = (int *)UnityEngine.Vector2::op_Implicit
                                ((int)uVar38,0,*(undefined4 *)(puVar21 + -5),uVar3);
      return piVar5;
    }
    uVar20 = *(uint *)(iVar7 + 0xc);
    if (0 < (int)uVar20) {
      iVar4 = iVar7 + 0x10;
      uVar17 = 0;
      do {
        if (*(uint *)(iVar7 + 0xc) <= uVar17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar4 + uVar17 * 4);
        if (iVar6 == 0) goto LAB_00057ecc;
        UIWidget::Update(iVar6,0);
        uVar17 = uVar17 + 1;
      } while ((int)uVar17 < (int)uVar20);
    }
    uVar36 = *(undefined8 *)((int)puVar14 + -0x58);
    puVar27 = *(undefined4 **)((int)puVar14 + -0x50);
    puVar24 = *(undefined **)((int)puVar14 + -0x4c);
    uVar20 = *(uint *)((int)puVar14 + -0x48);
    pppppppuVar26 = *(undefined4 ********)((int)puVar14 + -0x44);
    uVar3 = *(undefined4 *)((int)puVar14 + -0x40);
    puVar14 = (undefined4 *)((int)puVar14 + -0x3c);
  } while( true );
}



// UINode_o* UIPanel__AddTransform (UIPanel_o* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x52524

/* WARNING: Type propagation algorithm not settling */

int * UIPanel::AddTransform(int param_1,int param_2)

{
  longlong lVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int ***pppiVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined *puVar14;
  undefined4 uVar15;
  undefined4 extraout_r1;
  uint uVar16;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  undefined4 extraout_r1_02;
  int *extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 uVar17;
  undefined4 extraout_r3;
  undefined4 uVar18;
  int *piVar19;
  uint uVar20;
  undefined8 *puVar21;
  undefined4 uVar22;
  int *piVar23;
  undefined *puVar24;
  undefined4 uVar25;
  code *unaff_r6;
  undefined4 *******pppppppuVar26;
  undefined4 *puVar27;
  undefined4 uVar28;
  undefined *puVar29;
  int *piVar30;
  undefined *puVar31;
  bool bVar32;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s5;
  undefined4 extraout_s7;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar33;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  longlong lVar37;
  undefined8 uVar38;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1dc;
  int *piStack_1d8;
  int *piStack_1d4;
  undefined4 uStack_1d0;
  undefined4 *puStack_1cc;
  int *piStack_1c8;
  undefined4 uStack_1c4;
  undefined *puStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *******pppppppuStack_1b0;
  undefined4 uStack_1ac;
  uint uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  int *piStack_198;
  undefined *puStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  int *piStack_17c;
  undefined4 *puStack_178;
  int *piStack_174;
  undefined4 uStack_170;
  undefined4 *******pppppppuStack_16c;
  undefined4 uStack_168;
  undefined4 *puStack_164;
  int *piStack_160;
  int *piStack_15c;
  undefined4 *puStack_158;
  int *piStack_154;
  int iStack_150;
  undefined4 *puStack_14c;
  int *piStack_148;
  undefined4 uStack_144;
  int *piStack_140;
  uint uStack_13c;
  int *piStack_138;
  int iStack_134;
  undefined4 *******pppppppuStack_130;
  undefined4 uStack_12c;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  int iStack_120;
  undefined4 *puStack_11c;
  int *piStack_118;
  int iStack_114;
  int *piStack_110;
  int iStack_10c;
  int *piStack_108;
  int *piStack_104;
  undefined4 *******pppppppuStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  int *piStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int *piStack_e0;
  int ******ppppppiStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  int iStack_d0;
  int iStack_cc;
  int *piStack_c8;
  int ******ppppppiStack_c4;
  undefined4 uStack_c0;
  uint uStack_bc;
  int iStack_b8;
  int *****pppppiStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  int iStack_a4;
  int *piStack_a0;
  int iStack_9c;
  int iStack_98;
  int *piStack_94;
  int ****ppppiStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int ***pppiStack_74;
  int iStack_70;
  int ***pppiStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  int iStack_5c;
  int iStack_58;
  undefined1 *puStack_54;
  int **ppiStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int *piStack_40;
  int iStack_3c;
  code *pcStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  piVar19 = (int *)0x141c2d0;
  if (cRam0141c2d0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar3;
    cRam0141c2d0 = '\x01';
  }
  piVar30 = (int *)0x0;
  iVar4 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
  if (iVar4 == 1) {
    piVar30 = (int *)0x0;
    puVar27 = &uStack_28;
    puStack_2c = (undefined4 *)PTR_DAT_0127ccf8;
    do {
      uVar3 = get_cachedTransform(param_1);
      iVar4 = UnityEngine.Object::op_Inequality(0,param_2,uVar3,0);
      if (iVar4 != 1) {
        return piVar30;
      }
      if (*(int *)(param_1 + 0x38) == 0) {
LAB_0005663c:
        uVar35 = func_0x00e899f0();
        iVar5 = (int)((ulonglong)uVar35 >> 0x20);
        iVar4 = (int)uVar35;
        uStack_30 = 0x56641;
        piStack_40 = piVar19;
        iStack_3c = param_2;
        pcStack_38 = unaff_r6;
        piStack_34 = (int *)((int)register0x00000054 + -8);
        piVar19 = (int *)UnityEngine.Object::op_Inequality(0,iVar5,0,0);
        if (piVar19 != (int *)0x1) {
          return piVar19;
        }
        goto LAB_0005665a;
      }
      func_0x00e97d5c(puVar27,0x12);
      iVar4 = (*(code *)*puStack_24)(uStack_28,param_2);
      if (iVar4 == 0) {
        piVar19 = (int *)func_0x00e919f4(*puStack_2c);
        UINode::_ctor(piVar19,param_2,0);
        if (*(int *)(param_1 + 0x38) == 0) goto LAB_0005663c;
        func_0x00e97d5c(puVar27,0x10);
        unaff_r6 = (code *)*puStack_24;
        (*unaff_r6)(uStack_28,param_2,piVar19);
        if (piVar30 == (int *)0x0) {
          piVar30 = piVar19;
        }
      }
      else if (piVar30 == (int *)0x0) {
        if (*(int *)(param_1 + 0x38) == 0) goto LAB_0005663c;
        func_0x00e97d5c(puVar27,0xc);
        uVar3 = (*(code *)*puStack_24)(uStack_28,param_2);
        piVar30 = (int *)func_0x00055ca4(uVar3,*puStack_2c);
      }
      if (param_2 == 0) goto LAB_0005663c;
      param_2 = UnityEngine.Transform::get_parent(param_2,0);
      iVar4 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
    } while (iVar4 == 1);
  }
  return piVar30;
LAB_0005665a:
  if (*(int *)(iVar4 + 0x38) == 0) {
LAB_000566c6:
    uVar35 = func_0x00e899f0();
    iVar10 = (int)((ulonglong)uVar35 >> 0x20);
    iVar6 = (int)uVar35;
    uStack_4c = 0x566cb;
    uVar3 = 0x141c2d4;
    puStack_60 = puVar27;
    iStack_5c = iVar4;
    iStack_58 = iVar5;
    puStack_54 = (undefined1 *)&uStack_48;
    ppiStack_50 = &piStack_34;
    if (cRam0141c2d4 == '\0') {
      puStack_54 = (undefined1 *)&uStack_48;
      uVar7 = func_0x00e8e7f8(0x37);
      puVar27 = (undefined4 *)0x1;
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
      uVar7 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar7;
      uVar7 = func_0x00e8e864(0x800000ef);
      *(undefined4 *)PTR_DAT_0127c9e0 = uVar7;
      uVar7 = func_0x00e8e864(0x800000f0);
      *(undefined4 *)PTR_DAT_0127c9c0 = uVar7;
      uVar7 = func_0x00e8e864(0x800000ed);
      *(undefined4 *)PTR_DAT_0127c9dc = uVar7;
      uVar7 = func_0x00e8e864(0x800000ee);
      *(undefined4 *)PTR_DAT_0127c9bc = uVar7;
      uVar7 = func_0x00e8f1d0(0xab);
      *(undefined4 *)PTR_DAT_0127cd6c = uVar7;
      uVar7 = func_0x00e8f1d0(0xac);
      cRam0141c2d4 = '\x01';
      *(undefined4 *)PTR_DAT_0127cd70 = uVar7;
    }
    uVar36 = UnityEngine.Object::op_Inequality(0,iVar10,0,0);
    if ((int *)uVar36 != (int *)0x1) {
      return (int *)uVar36;
    }
    uVar7 = 1;
    uVar22 = (int)((ulonglong)uVar36 >> 0x20);
    if (iVar10 != 0) {
      uVar7 = UIWidget::get_cachedTransform(iVar10,0);
      iVar4 = AddTransform(iVar6,uVar7);
      if (iVar4 == 0) {
        uVar3 = UnityEngine.Component::get_gameObject(iVar10,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = NGUITools::GetHierarchy(0,uVar3,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pppiStack_6c = (int ***)0x0;
        iVar4 = System.String::Concat
                          (0,*(undefined4 *)PTR_DAT_0127cd6c,uVar3,*(undefined4 *)PTR_DAT_0127cd70);
        pppiVar8 = (int ***)UnityEngine.Component::get_gameObject(iVar10,0);
        iStack_70 = iStack_58;
        if (iVar4 == 0) {
          func_0x00e899f0(0,0,0,0);
          uStack_68 = 0x51a617;
          pppiStack_74 = pppiVar8;
          pppiStack_6c = &ppiStack_50;
          if (pcRam014249dc == (code *)0x0) {
            pcRam014249dc =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Debug::Internal_LogException(System.Exception,UnityEngine.Object)"
                                        );
          }
                    /* WARNING: Could not recover jumptable at 0x0051a64a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          piVar19 = (int *)(*pcRam014249dc)(extraout_r1_02,0);
          return piVar19;
        }
        func_0x00e97d5c(&puStack_64,3);
        uVar3 = (*(code *)*puStack_60)(puStack_64);
        if (pcRam014249d8 == (code *)0x0) {
          pcRam014249d8 =
               (code *)func_0x00e8c184(
                                      "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                      );
        }
        piVar19 = (int *)(*pcRam014249d8)(2,uVar3,pppiVar8);
        return piVar19;
      }
      *(int *)(iVar4 + 0x10) = iVar10;
      UIWidget::set_visibleFlag(iVar10,1,0);
      uVar7 = 0;
      uVar22 = extraout_r1;
      if (*(int *)(iVar6 + 0x3c) != 0) {
        uVar36 = BetterList<UIWidget>::Contains
                           (*(int *)(iVar6 + 0x3c),iVar10,*(undefined4 *)PTR_DAT_0127c9e0);
        if ((int *)uVar36 != (int *)0x0) {
          return (int *)uVar36;
        }
        uVar7 = 0;
        uVar22 = (int)((ulonglong)uVar36 >> 0x20);
        if (*(int *)(iVar6 + 0x3c) != 0) {
          BetterList<UINode>::Add(*(int *)(iVar6 + 0x3c),iVar10,*(undefined4 *)PTR_DAT_0127c9c0);
          iVar4 = *(int *)(iVar6 + 0x40);
          func_0x00e97d5c(&uStack_68,4,iVar10);
          uVar7 = (*(code *)*puStack_64)(uStack_68);
          uVar3 = 0;
          uVar22 = uVar7;
          if (iVar4 != 0) {
            iVar4 = BetterList<UIWidget>::Contains(iVar4,uVar7,*(undefined4 *)PTR_DAT_0127c9dc);
            if (iVar4 != 0) {
LAB_0005687a:
              *(undefined1 *)(iVar6 + 0x68) = 1;
              *(undefined1 *)(iVar6 + 0x6b) = 1;
              return (int *)0x1;
            }
            iVar4 = *(int *)(iVar6 + 0x40);
            func_0x00e97d5c(&uStack_68,4,iVar10);
            uVar7 = (*(code *)*puStack_64)(uStack_68);
            uVar3 = 0;
            uVar22 = uVar7;
            if (iVar4 != 0) {
              BetterList<UINode>::Add(iVar4,uVar7,*(undefined4 *)PTR_DAT_0127c9bc);
              *(undefined1 *)(iVar6 + 0x6a) = 1;
              goto LAB_0005687a;
            }
          }
        }
      }
    }
    uVar36 = func_0x00e899f0(uVar7,uVar22);
    iVar5 = (int)((ulonglong)uVar36 >> 0x20);
    iVar4 = (int)uVar36;
    iStack_70 = 0x56933;
    piVar19 = (int *)0x141c2d8;
    uStack_78 = uVar3;
    pppiStack_74 = &ppiStack_50;
    if (cRam0141c2d8 == '\0') {
      iStack_80 = iVar10;
      iStack_7c = iVar6;
      uVar3 = func_0x00e8e864(0x800000ed);
      *(undefined4 *)PTR_DAT_0127c9dc = uVar3;
      uVar3 = func_0x00e8e864(0x800000ee);
      *(undefined4 *)PTR_DAT_0127c9bc = uVar3;
      uVar3 = func_0x00e8e864(0x800000f1);
      uVar35 = CONCAT44(iStack_80,iStack_7c);
      *(undefined4 *)PTR_DAT_0127c9ec = uVar3;
      cRam0141c2d8 = '\x01';
    }
    iStack_80 = (int)((ulonglong)uVar35 >> 0x20);
    iStack_7c = (int)uVar35;
    piVar9 = (int *)UnityEngine.Object::op_Inequality(0,iVar5,0,0);
    if (piVar9 != (int *)0x1) {
      return piVar9;
    }
    if (iVar5 == 0) goto LAB_00056a58;
    uVar3 = UIWidget::get_cachedTransform(iVar5,0);
    iVar6 = GetNode(iVar4,uVar3);
    if (iVar6 == 0) {
LAB_00056a3c:
      if (*(int *)(iVar4 + 0x3c) != 0) {
        piVar19 = (int *)BetterList<UIDrawCall>::Remove
                                   (*(int *)(iVar4 + 0x3c),iVar5,*(undefined4 *)PTR_DAT_0127c9ec);
        return piVar19;
      }
    }
    else {
      iVar6 = UINode::get_visibleFlag(iVar6,0);
      if (iVar6 != 1) {
LAB_00056a2c:
        uVar3 = UIWidget::get_cachedTransform(iVar5,0);
        RemoveTransform(iVar4,uVar3);
        goto LAB_00056a3c;
      }
      piVar19 = *(int **)(iVar4 + 0x40);
      func_0x00e97d5c(&uStack_88,4,iVar5);
      uVar3 = (*(code *)*puStack_84)(uStack_88);
      if (piVar19 != (int *)0x0) {
        iVar6 = BetterList<UIWidget>::Contains(piVar19,uVar3,*(undefined4 *)PTR_DAT_0127c9dc);
        if (iVar6 == 0) {
          piVar19 = *(int **)(iVar4 + 0x40);
          func_0x00e97d5c(&uStack_88,4,iVar5);
          uVar3 = (*(code *)*puStack_84)(uStack_88);
          if (piVar19 == (int *)0x0) goto LAB_00056a58;
          BetterList<UINode>::Add(piVar19,uVar3,*(undefined4 *)PTR_DAT_0127c9bc);
          *(undefined1 *)(iVar4 + 0x6a) = 1;
        }
        goto LAB_00056a2c;
      }
    }
LAB_00056a58:
    uVar35 = func_0x00e899f0();
    iVar6 = (int)((ulonglong)uVar35 >> 0x20);
    piVar9 = (int *)uVar35;
    uStack_8c = 0x56a5d;
    uVar20 = 0x141c2dc;
    puStack_a8 = puVar27;
    iStack_a4 = param_1;
    piStack_a0 = piVar30;
    iStack_98 = iVar4;
    piStack_94 = piVar19;
    ppppiStack_90 = &pppiStack_74;
    if (cRam0141c2dc == '\0') {
      iStack_9c = iVar5;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uVar3 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar3;
      uVar3 = func_0x00e8e864(0x800000f2);
      *(undefined4 *)PTR_DAT_0127cb1c = uVar3;
      uVar3 = func_0x00e8e864(0x800000f3);
      *(undefined4 *)PTR_DAT_0127c9c4 = uVar3;
      uVar3 = func_0x00e8f1d0(0xad);
      *(undefined4 *)PTR_DAT_0127cd74 = uVar3;
      uVar3 = func_0x00e8f1d0(0xae);
      uVar36 = CONCAT44(iStack_9c,1);
      cRam0141c2dc = '\x01';
      *(undefined4 *)PTR_DAT_0127cd78 = uVar3;
    }
    iStack_9c = (int)((ulonglong)uVar36 >> 0x20);
    iVar5 = (int)uVar36;
    iVar4 = get_drawCalls(piVar9);
    piVar30 = extraout_r2;
    if (iVar4 == 0) goto LAB_00056c4e;
    iVar5 = *(int *)(iVar4 + 0xc);
    if (iVar5 < 1) goto LAB_00056b60;
    uVar20 = 0;
    goto LAB_00056b14;
  }
  func_0x00e97d5c(&uStack_48,0x12);
  piVar19 = (int *)(*(code *)*puStack_44)(uStack_48,iVar5);
  if (piVar19 != (int *)0x1) {
    return piVar19;
  }
  if (*(int *)(iVar4 + 0x38) == 0) goto LAB_000566c6;
  func_0x00e97d5c(&uStack_48,0x14);
  (*(code *)*puStack_44)(uStack_48,iVar5);
  if (iVar5 == 0) goto LAB_000566c6;
  iVar5 = UnityEngine.Transform::get_parent(iVar5,0);
  iVar6 = UnityEngine.Object::op_Equality(0,iVar5,0,0);
  if (iVar6 == 1) {
    return (int *)0x1;
  }
  piVar19 = (int *)UnityEngine.Object::op_Equality(0,iVar5,*(undefined4 *)(iVar4 + 0x5c),0);
  if (piVar19 != (int *)0x0) {
    return piVar19;
  }
  if (iVar5 == 0) goto LAB_000566c6;
  piVar19 = (int *)UnityEngine.Transform::get_childCount(iVar5,0);
  if (1 < (int)piVar19) {
    return piVar19;
  }
  goto LAB_0005665a;
  while( true ) {
    if ((uint)piVar19[3] <= uVar20) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar19 = (int *)piVar19[uVar20 + 4];
    if (piVar19 == (int *)0x0) goto LAB_00056c4e;
    uVar3 = UIDrawCall::get_material(piVar19,0);
    iVar4 = UnityEngine.Object::op_Equality(0,uVar3,iVar6,0);
    if (iVar4 != 0) {
      return piVar19;
    }
    uVar20 = uVar20 + 1;
    if (iVar5 <= (int)uVar20) break;
LAB_00056b14:
    iVar4 = get_drawCalls(piVar9);
    if (iVar4 != 0) {
      piVar19 = *(int **)(iVar4 + 8);
    }
    if (iVar4 == 0 || piVar19 == (int *)0x0) goto LAB_00056c4e;
  }
LAB_00056b60:
  if (extraout_r2 != (int *)0x1) {
    return (int *)0x0;
  }
  if (iVar6 != 0) {
    uVar20 = 0;
    uVar3 = UnityEngine.Object::get_name(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_ac = 0;
    piVar30 = (int *)System.String::Concat
                               (0,*(undefined4 *)PTR_DAT_0127cd74,uVar3,
                                *(undefined4 *)PTR_DAT_0127cd78);
    piVar19 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(piVar19,piVar30,0);
    UnityEngine.Object::DontDestroyOnLoad(0,piVar19,0);
    iVar4 = UnityEngine.Component::get_gameObject(piVar9,0);
    if ((iVar4 != 0) && (uVar3 = UnityEngine.GameObject::get_layer(iVar4,0), piVar19 != (int *)0x0))
    {
      UnityEngine.GameObject::set_layer(piVar19,uVar3,0);
      piVar19 = (int *)UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                 (piVar19,*(undefined4 *)PTR_DAT_0127cb1c);
      if (piVar19 != (int *)0x0) {
        UIDrawCall::set_material(piVar19,iVar6,0);
        if (piVar9[0x11] != 0) {
          BetterList<UINode>::Add(piVar9[0x11],piVar19,*(undefined4 *)PTR_DAT_0127c9c4);
          return piVar19;
        }
      }
    }
  }
LAB_00056c4e:
  iVar10 = func_0x00e899f0();
  uStack_b0 = 0x56c53;
  iVar4 = 0x141c2e0;
  uStack_bc = uVar20;
  iStack_b8 = iVar5;
  pppppiStack_b4 = &ppppiStack_90;
  if (cRam0141c2e0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141c2e0 = '\x01';
  }
  iVar5 = UnityEngine.Component::get_gameObject(iVar10,0);
  if (iVar5 != 0) {
    uVar3 = UnityEngine.GameObject::get_layer(iVar5,0);
    *(undefined4 *)(iVar10 + 100) = uVar3;
    iVar4 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      iVar4 = func_0x00e97f1c();
    }
    iVar4 = UICamera::FindCameraForLayer(iVar4,uVar3);
    iVar5 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
    if (iVar5 == 0) {
      iVar4 = *(int *)(iVar10 + 100);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar11 = (int *)NGUITools::FindCameraForLayer(0,iVar4,0);
    }
    else {
      if (iVar4 == 0) goto LAB_00056d24;
      piVar11 = (int *)UICamera::get_cachedCamera(iVar4);
    }
    if (iVar10 != 0) {
      *(int **)(iVar10 + 0x60) = piVar11;
      return piVar11;
    }
  }
LAB_00056d24:
  iVar5 = func_0x00e899f0();
  uStack_c0 = 0x56d29;
  iVar12 = *(int *)(iVar5 + 0x3c);
  piStack_d4 = piVar30;
  iStack_d0 = iVar10;
  iStack_cc = iVar4;
  piStack_c8 = piVar19;
  ppppppiStack_c4 = &pppppiStack_b4;
  if (iVar12 != 0) {
    piVar30 = *(int **)(iVar12 + 0xc);
    if (0 < (int)piVar30) {
      piVar19 = (int *)0x0;
      while( true ) {
        if (iVar12 != 0) {
          iVar4 = *(int *)(iVar12 + 8);
        }
        if (iVar12 == 0 || iVar4 == 0) goto LAB_00056d7c;
        if (*(int **)(iVar4 + 0xc) <= piVar19) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        AddWidget(iVar5,*(undefined4 *)(iVar4 + (int)piVar19 * 4 + 0x10));
        piVar19 = (int *)((int)piVar19 + 1);
        if ((int)piVar30 <= (int)piVar19) break;
        iVar12 = *(int *)(iVar5 + 0x3c);
      }
    }
    *(undefined1 *)(iVar5 + 0x69) = 1;
    return (int *)0x1;
  }
LAB_00056d7c:
  iVar10 = func_0x00e899f0();
  uStack_d8 = 0x56d81;
  piVar11 = (int *)0x141c2e4;
  piStack_f0 = piVar30;
  iStack_ec = iVar6;
  iStack_e8 = iVar5;
  iStack_e4 = iVar4;
  piStack_e0 = piVar19;
  ppppppiStack_dc = (int ******)&ppppppiStack_c4;
  if (cRam0141c2e4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e864(0x800000f4);
    *(undefined4 *)PTR_DAT_0127c9cc = uVar3;
    uVar3 = func_0x00e8e864(0x800000f5);
    *(undefined4 *)PTR_DAT_0127c9d0 = uVar3;
    cRam0141c2e4 = '\x01';
  }
  puVar14 = PTR_DAT_0127c7d4;
  iVar4 = *(int *)(iVar10 + 0x44);
  if (iVar4 != 0) {
    piVar19 = *(int **)(iVar4 + 0xc);
    do {
      piVar11 = piVar19;
      piVar30 = (int *)puVar14;
      piVar19 = piVar11;
      if ((int)piVar11 < 1) {
        BetterList<UINode>::Clear(iVar4,*(undefined4 *)PTR_DAT_0127c9cc);
        if ((*(int *)(iVar10 + 0x40) != 0) &&
           (BetterList<UINode>::Clear(*(int *)(iVar10 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0),
           *(int *)(iVar10 + 0x38) != 0)) {
          func_0x00e97d5c(&uStack_f8,0x11);
          piVar19 = (int *)(*(code *)*puStack_f4)(uStack_f8);
          return piVar19;
        }
        break;
      }
      iVar5 = *(int *)(iVar4 + 8);
      if (iVar5 == 0) break;
      piVar19 = (int *)((int)piVar11 + -1);
      if (*(int **)(iVar5 + 0xc) <= piVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      piVar11 = *(int **)(iVar5 + (int)piVar11 * 4 + 0xc);
      iVar4 = UnityEngine.Object::op_Inequality(0,piVar11,0,0);
      if (iVar4 == 1) {
        if (piVar11 == (int *)0x0) break;
        piVar11 = (int *)UnityEngine.Component::get_gameObject(piVar11,0);
        if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        NGUITools::DestroyImmediate(0,piVar11,0);
      }
      iVar4 = *(int *)(iVar10 + 0x44);
    } while (iVar4 != 0);
  }
  lVar37 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)lVar37 >> 0x20);
  iVar4 = (int)lVar37;
  uStack_fc = 0x56eb3;
  uVar20 = 0x141c2e8;
  piStack_118 = piVar30;
  iStack_114 = iVar10;
  piStack_110 = piVar9;
  iStack_10c = iVar5;
  piStack_108 = piVar11;
  piStack_104 = piVar19;
  pppppppuStack_100 = &ppppppiStack_dc;
  if (cRam0141c2e8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar3;
    uVar3 = func_0x00e8e864(0x800000f6);
    *(undefined4 *)PTR_DAT_0127c9c8 = uVar3;
    uVar3 = func_0x00e8e864(0x800000f7);
    *(undefined4 *)PTR_DAT_0127c9d4 = uVar3;
    cRam0141c2e8 = '\x01';
  }
  if (iVar6 != 0) {
    if (*(int **)(iVar6 + 0x48) != (int *)0xffffffff) {
      return *(int **)(iVar6 + 0x48);
    }
    piVar11 = (int *)0xffffffff;
    if (*(int *)(iVar6 + 0xc) != 0) {
      piVar11 = (int *)0x0;
      iVar5 = UnityEngine.Transform::get_parent(*(int *)(iVar6 + 0xc),0);
      iVar6 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
      piVar30 = (int *)PTR_DAT_0127c824;
      if (iVar6 == 1) {
        piVar9 = &iStack_120;
        puStack_124 = (undefined4 *)PTR_DAT_0127ccf8;
        puStack_128 = (undefined4 *)PTR_DAT_0127c9c8;
        do {
          piVar11 = (int *)0x0;
          lVar37 = CONCAT44(iVar5,iVar4);
          if (*(int *)(iVar4 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(piVar9,0x12);
          iVar6 = (*(code *)*puStack_11c)(iStack_120,iVar5);
          if (iVar6 != 1) {
            piVar11 = (int *)0x0;
            break;
          }
          piVar11 = piVar9;
          lVar37 = CONCAT44(iVar5,iVar4);
          if (*(int *)(iVar4 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(piVar9,0xc);
          uVar3 = (*(code *)*puStack_11c)(iStack_120,iVar5);
          uVar20 = func_0x00055ca4(uVar3,*puStack_124);
          lVar37 = CONCAT44(iVar5,iVar4);
          if (uVar20 == 0 || iVar5 == 0) goto LAB_000570f8;
          piVar11 = *(int **)(uVar20 + 0x48);
          iVar5 = UnityEngine.Transform::get_parent(iVar5,0);
          if (piVar11 != (int *)0xffffffff) break;
          iVar6 = *piVar30;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *piVar30;
          }
          iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
          lVar37 = CONCAT44(iVar5,iVar4);
          if (iVar6 == 0) goto LAB_000570f8;
          BetterList<UINode>::Add(iVar6,uVar20,*puStack_128);
          piVar11 = (int *)0x0;
          iVar6 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
        } while (iVar6 != 0);
      }
      piVar30 = (int *)PTR_DAT_0127c824;
      iVar6 = *(int *)PTR_DAT_0127c824;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *piVar30;
      }
      iVar10 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
      lVar37 = CONCAT44(iVar5,iVar4);
      if (iVar10 != 0) {
        iVar4 = *(int *)(iVar10 + 0xc);
        uVar16 = *(byte *)(iVar6 + 0xad) & 1;
        if (0 < iVar4) {
          uVar20 = 0;
          do {
            if ((uVar16 != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *piVar30;
            }
            iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
            if (iVar6 != 0) {
              iVar5 = *(int *)(iVar6 + 8);
            }
            lVar37 = CONCAT44(iVar5,iVar4);
            if (iVar6 == 0 || iVar5 == 0) goto LAB_000570f8;
            if (*(uint *)(iVar5 + 0xc) <= uVar20) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar6 = *(int *)(iVar5 + uVar20 * 4 + 0x10);
            lVar37 = CONCAT44(iVar5,iVar4);
            if (iVar6 == 0) goto LAB_000570f8;
            *(int **)(iVar6 + 0x48) = piVar11;
            uVar20 = uVar20 + 1;
            iVar6 = *piVar30;
            uVar16 = *(byte *)(iVar6 + 0xad) & 1;
          } while ((int)uVar20 < iVar4);
        }
        lVar37 = CONCAT44(iVar5,iVar4);
        bVar32 = uVar16 == 1;
        if (bVar32) {
          uVar16 = *(uint *)(iVar6 + 0x60);
        }
        if (bVar32 && uVar16 == 0) {
          func_0x00e97f1c();
          iVar6 = *piVar30;
        }
        iVar4 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
        if (iVar4 != 0) {
          BetterList<UINode>::Clear(iVar4,*(undefined4 *)PTR_DAT_0127c9d4);
          return piVar11;
        }
      }
    }
  }
LAB_000570f8:
  iVar4 = (int)((ulonglong)lVar37 >> 0x20);
  piVar19 = (int *)func_0x00e899f0();
  uStack_12c = 0x570fd;
  piStack_148 = piVar30;
  piStack_140 = piVar9;
  uStack_13c = uVar20;
  piStack_138 = piVar11;
  pppppppuStack_130 = &pppppppuStack_100;
  lVar1 = lVar37;
  if (cRam0141c2ec == '\0') {
    uStack_144 = (int)lVar37;
    iStack_134 = iVar4;
    uVar3 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar3;
    uVar3 = func_0x00e8e864(0x800000ee);
    lVar1 = CONCAT44(iStack_134,uStack_144);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar3;
    cRam0141c2ec = '\x01';
  }
  iStack_134 = (int)((ulonglong)lVar1 >> 0x20);
  uStack_144 = (undefined4)lVar1;
  puVar27 = (undefined4 *)0x0;
  *(undefined1 *)((int)piVar19 + 0x6a) = 0;
  if ((piVar19[7] != 0) && ((float)piVar19[0x34] < (float)piVar19[0x1b])) {
    puVar27 = (undefined4 *)0x1;
  }
  if (((*(char *)((int)piVar19 + 0x13) == '\0') || (*(char *)((int)piVar19 + 0x6b) != '\0')) ||
     (puVar13 = (undefined4 *)(uint)*(byte *)(piVar19 + 0x35), puVar27 != puVar13)) {
    if (piVar19[0xe] != 0) {
      func_0x00e97d5c(&iStack_150,4);
      piVar9 = (int *)(*(code *)*puStack_14c)(iStack_150);
      piVar11 = (int *)PTR_DAT_0127ccf8;
      if ((int)piVar9 < 1) {
        piVar23 = piVar19 + 0x31;
        piStack_15c = (int *)0x0;
      }
      else {
        piStack_154 = piVar19 + 0x31;
        piStack_15c = (int *)0x0;
        piVar30 = &iStack_150;
        iVar4 = 0;
        puStack_158 = puVar27;
        do {
          lVar1 = CONCAT44(iStack_134,uStack_144);
          lVar37 = CONCAT44(iVar4,piVar9);
          if (piVar19[0xe] == 0) goto LAB_000574a2;
          func_0x00e97d5c(piVar30,0x19);
          uVar3 = (*(code *)*puStack_14c)(iStack_150,iVar4);
          puVar27 = (undefined4 *)func_0x00055ca4(uVar3,*piVar11);
          lVar1 = CONCAT44(iStack_134,uStack_144);
          lVar37 = CONCAT44(iVar4,piVar9);
          if (puVar27 == (undefined4 *)0x0) goto LAB_000574a2;
          iVar5 = UnityEngine.Object::op_Equality(0,puVar27[3],0,0);
          lVar1 = CONCAT44(iStack_134,uStack_144);
          if (iVar5 == 0) {
            iVar5 = UINode::HasChanged(puVar27,0);
            if (iVar5 == 1) {
              puVar27[0x12] = 1;
              piStack_15c = (int *)0x1;
            }
            else {
              puVar27[0x12] = 0xffffffff;
            }
          }
          else {
            lVar37 = CONCAT44(iVar4,piVar9);
            if (*piStack_154 == 0) goto LAB_000574a2;
            puVar27 = (undefined4 *)puVar27[3];
            func_0x00e97d5c(piVar30,0x16);
            (*(code *)*puStack_14c)(iStack_150,puVar27);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)piVar9);
        puVar27 = puStack_158;
        piVar23 = piStack_154;
      }
      lVar1 = CONCAT44(iStack_134,uStack_144);
      piVar11 = piVar23;
      puStack_158 = puVar27;
      lVar37 = CONCAT44(iVar4,piVar9);
      if (*piVar23 != 0) {
        piStack_154 = piVar19;
        func_0x00e97d5c(&iStack_150,0x14);
        piVar30 = (int *)(*(code *)*puStack_14c)(iStack_150);
        iVar4 = 0;
        bVar32 = *piVar23 == 0;
        if (0 < (int)piVar30) {
          piVar9 = &iStack_150;
          do {
            lVar1 = CONCAT44(iStack_134,uStack_144);
            piVar11 = piVar23;
            piVar19 = piVar23;
            lVar37 = CONCAT44(iVar4,piVar9);
            if (bVar32) goto LAB_000574a2;
            iVar5 = piStack_154[0xe];
            func_0x00e97d5c(piVar9,0x1f);
            puVar27 = (undefined4 *)(*(code *)*puStack_14c)(iStack_150,iVar4);
            lVar1 = CONCAT44(iStack_134,uStack_144);
            piVar11 = (int *)0x0;
            lVar37 = CONCAT44(iVar4,piVar9);
            if (iVar5 == 0) goto LAB_000574a2;
            func_0x00e97d5c(piVar9,0x14,iVar5);
            (*(code *)*puStack_14c)(iStack_150,puVar27);
            iVar4 = iVar4 + 1;
            bVar32 = *piVar23 == 0;
          } while (iVar4 < (int)piVar30);
        }
        lVar1 = CONCAT44(iStack_134,uStack_144);
        lVar37 = CONCAT44(iVar4,piVar9);
        piVar11 = piVar23;
        if (!bVar32) {
          func_0x00e97d5c(&iStack_150,0x17);
          (*(code *)*puStack_14c)(iStack_150);
          lVar1 = CONCAT44(iStack_134,uStack_144);
          puVar13 = (undefined4 *)(uint)*(byte *)(piStack_154 + 0x35);
          puVar27 = puStack_158;
          piVar11 = piStack_15c;
          piVar19 = piStack_154;
          goto LAB_00057306;
        }
      }
    }
  }
  else {
    piVar11 = (int *)0x0;
LAB_00057306:
    iStack_134 = (int)((ulonglong)lVar1 >> 0x20);
    uStack_144 = (undefined4)lVar1;
    if (puVar13 == (undefined4 *)0x0 && puVar27 == (undefined4 *)0x1) {
      *(undefined1 *)(piVar19 + 0x33) = 1;
    }
    else {
      piStack_160 = piVar19 + 0x33;
      uVar16 = (uint)((char)*piStack_160 != '\0');
      uVar20 = uVar16 | (uint)piVar11;
      bVar32 = uVar16 == 0 && ((uint)piVar11 & 1) == 0;
      if (bVar32) {
        uVar20 = (uint)*(byte *)((int)piVar19 + 0x69);
      }
      if (bVar32 && uVar20 == 0) goto LAB_0005746a;
    }
    piStack_160 = piVar19 + 0x33;
    if (piVar19[0xe] != 0) {
      func_0x00e97d5c(&iStack_150,4);
      iVar4 = (*(code *)*puStack_14c)(iStack_150);
      piVar30 = (int *)PTR_DAT_0127ccf8;
      if (0 < iVar4) {
        piStack_154 = (int *)((uint)puVar27 | (uint)piVar11);
        iVar5 = 0;
        piStack_15c = (int *)PTR_DAT_0127c9dc;
        puStack_164 = (undefined4 *)PTR_DAT_0127c9bc;
        puStack_158 = puVar27;
        do {
          lVar1 = CONCAT44(iStack_134,uStack_144);
          lVar37 = CONCAT44(iVar5,iVar4);
          if (piVar19[0xe] == 0) goto LAB_000574a2;
          func_0x00e97d5c(&iStack_150,0x19);
          uVar3 = (*(code *)*puStack_14c)(iStack_150,iVar5);
          piVar11 = (int *)func_0x00055ca4(uVar3,*piVar30);
          lVar1 = CONCAT44(iStack_134,uStack_144);
          lVar37 = CONCAT44(iVar5,iVar4);
          if (piVar11 == (int *)0x0) goto LAB_000574a2;
          iVar6 = UnityEngine.Object::op_Inequality(0,piVar11[4],0,0);
          if (iVar6 != 0) {
            if (((uint)piStack_154 & 1) == 0) {
LAB_000573e4:
              puVar27 = (undefined4 *)0x1;
            }
            else {
              iVar6 = piVar11[0x12];
              if (iVar6 == -1) {
                iVar6 = GetChangeFlag(piVar19,piVar11);
                piVar11[0x12] = iVar6;
              }
              if (puStack_158 != (undefined4 *)0x1) goto LAB_000573e4;
              if (((char)*piStack_160 == '\0') && (iVar6 != 1)) {
                puVar27 = (undefined4 *)UINode::get_visibleFlag(piVar11,0);
              }
              else {
                puVar27 = (undefined4 *)IsVisible(piVar19,piVar11[4]);
              }
            }
            puVar13 = (undefined4 *)UINode::get_visibleFlag(piVar11,0);
            if (puVar13 == puVar27) {
              if (piVar11[0x12] != 1) goto LAB_00057462;
            }
            else {
              piVar11[0x12] = 1;
            }
            if ((puVar27 == (undefined4 *)0x1) ||
               (iVar6 = UINode::get_visibleFlag(piVar11,0), iVar6 != 0)) {
              UINode::set_visibleFlag(piVar11,puVar27,0);
              lVar1 = CONCAT44(iStack_134,uStack_144);
              lVar37 = CONCAT44(iVar5,iVar4);
              if (piVar11[4] == 0) goto LAB_000574a2;
              func_0x00e97d5c(&iStack_150,4);
              puVar27 = (undefined4 *)(*(code *)*puStack_14c)(iStack_150);
              lVar1 = CONCAT44(iStack_134,uStack_144);
              lVar37 = CONCAT44(iVar5,iVar4);
              if (piVar19[0x10] == 0) goto LAB_000574a2;
              iVar6 = BetterList<UIWidget>::Contains(piVar19[0x10],puVar27,*piStack_15c);
              lVar1 = CONCAT44(iStack_134,uStack_144);
              if (iVar6 == 0) {
                lVar37 = CONCAT44(iVar5,iVar4);
                if (piVar19[0x10] == 0) goto LAB_000574a2;
                BetterList<UINode>::Add(piVar19[0x10],puVar27,*puStack_164);
                *(undefined1 *)((int)piVar19 + 0x6a) = 1;
              }
            }
          }
LAB_00057462:
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar4);
        puVar27 = puStack_158;
      }
LAB_0005746a:
      *(char *)(piVar19 + 0x35) = (char)puVar27;
      *(char *)piStack_160 = '\0';
      *(undefined1 *)((int)piVar19 + 0x6b) = 0;
      return (int *)0x0;
    }
  }
LAB_000574a2:
  iStack_134 = (int)((ulonglong)lVar1 >> 0x20);
  uStack_144 = (undefined4)lVar1;
  uVar35 = func_0x00e899f0();
  puVar14 = (undefined *)((ulonglong)uVar35 >> 0x20);
  puVar31 = (undefined *)uVar35;
  uStack_168 = 0x574a7;
  iVar4 = 0x141c2f0;
  piVar9 = (int *)(uint)bRam0141c2f0;
  piStack_184 = piVar30;
  piStack_17c = piVar19;
  puStack_178 = puVar27;
  piStack_174 = piVar11;
  pppppppuStack_16c = &pppppppuStack_130;
  lVar1 = lVar37;
  if (piVar9 == (int *)0x0) {
    uStack_180 = (int)lVar37;
    uStack_170 = (int)((ulonglong)lVar37 >> 0x20);
    uVar3 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar3;
    uVar3 = func_0x00e8e864(0x800000ee);
    puVar14 = PTR_DAT_0127c9bc;
    lVar1 = CONCAT44(uStack_170,uStack_180);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar3;
    piVar9 = (int *)0x1;
    bRam0141c2f0 = 1;
  }
  uStack_170 = (undefined4)((ulonglong)lVar1 >> 0x20);
  uStack_180 = (undefined4)lVar1;
  uVar35 = CONCAT44(puVar14,0x141c2f0);
  if (*(int *)(puVar31 + 0x38) != 0) {
    func_0x00e97d5c(&uStack_18c,4);
    uVar36 = (*(code *)*puStack_188)(uStack_18c);
    piVar19 = (int *)uVar36;
    if (0 < (int)piVar19) {
      puStack_194 = puVar31 + 0x74;
      uVar20 = 0;
      puStack_190 = (undefined4 *)PTR_DAT_0127ccf8;
      puStack_19c = (undefined4 *)PTR_DAT_0127c9dc;
      puStack_1a0 = (undefined4 *)PTR_DAT_0127c9bc;
      piVar9 = (int *)PTR_DAT_0127c9bc;
      piStack_198 = piVar19;
      do {
        lVar1 = CONCAT44(uStack_170,uStack_180);
        uVar35 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),iVar4);
        piVar11 = (int *)uVar36;
        puVar27 = (undefined4 *)0x0;
        lVar37 = CONCAT44(uVar20,piVar11);
        if (*(int *)(puVar31 + 0x38) == 0) goto LAB_00057646;
        func_0x00e97d5c(&uStack_18c,0x19);
        uVar3 = (*(code *)*puStack_188)(uStack_18c,uVar20);
        uVar35 = func_0x00055ca4(uVar3,*puStack_190);
        lVar1 = CONCAT44(uStack_170,uStack_180);
        iVar4 = (int)uVar35;
        piVar9 = (int *)0x0;
        lVar37 = CONCAT44(uVar20,piVar11);
        if (iVar4 == 0) goto LAB_00057646;
        piVar30 = *(int **)(iVar4 + 0x10);
        uVar36 = UINode::get_visibleFlag(iVar4,0);
        if ((int)uVar36 == 1) {
          uVar36 = UnityEngine.Object::op_Inequality(0,piVar30,0,0);
          lVar1 = CONCAT44(uStack_170,uStack_180);
          uVar35 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),iVar4);
          if ((int)uVar36 == 1) {
            piVar9 = (int *)0x1;
            lVar37 = CONCAT44(uVar20,piVar11);
            if (piVar30 == (int *)0x0) goto LAB_00057646;
            uStack_1a8 = (uint)(byte)puVar31[0x11];
            uStack_1a4 = 0;
            uVar36 = UIWidget::UpdateGeometry
                               (piVar30,puVar31,puStack_194,*(int *)(iVar4 + 0x48) == 1);
            if ((int)uVar36 == 1) {
              iVar5 = *(int *)(puVar31 + 0x40);
              func_0x00e97d5c(&uStack_18c,4,piVar30);
              piVar9 = (int *)(*(code *)*puStack_188)(uStack_18c);
              lVar1 = CONCAT44(uStack_170,uStack_180);
              uVar35 = CONCAT44(piVar9,iVar4);
              lVar37 = (ulonglong)uVar20 << 0x20;
              if (iVar5 == 0) goto LAB_00057646;
              uVar36 = BetterList<UIWidget>::Contains(iVar5,piVar9,*puStack_19c);
              puVar27 = (undefined4 *)0x0;
              piVar11 = piStack_198;
              if ((int)uVar36 == 0) {
                iVar5 = *(int *)(puVar31 + 0x40);
                func_0x00e97d5c(&uStack_18c,4,piVar30);
                piVar9 = (int *)(*(code *)*puStack_188)(uStack_18c);
                lVar1 = CONCAT44(uStack_170,uStack_180);
                uVar35 = CONCAT44(piVar9,iVar4);
                lVar37 = (ulonglong)uVar20 << 0x20;
                if (iVar5 == 0) goto LAB_00057646;
                BetterList<UINode>::Add(iVar5,piVar9,*puStack_1a0);
                uVar36 = CONCAT44(extraout_r1_00,1);
                puVar31[0x6a] = 1;
                piVar11 = piStack_198;
              }
            }
          }
        }
        piVar19 = (int *)uVar36;
        uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),piVar11);
        uVar20 = uVar20 + 1;
        *(undefined4 *)(iVar4 + 0x48) = 0;
        piVar9 = piVar19;
      } while ((int)uVar20 < (int)piVar11);
    }
    return piVar19;
  }
LAB_00057646:
  uStack_170 = (undefined4)((ulonglong)lVar1 >> 0x20);
  uStack_180 = (undefined4)lVar1;
  uVar7 = (undefined4)((ulonglong)lVar37 >> 0x20);
  uVar36 = func_0x00e899f0(piVar9,(int)((ulonglong)uVar35 >> 0x20));
  uVar3 = (undefined4)((ulonglong)uVar36 >> 0x20);
  iVar4 = (int)uVar36;
  uStack_1ac = 0x5764b;
  pppppppuVar26 = &pppppppuStack_1b0;
  puVar13 = &uStack_1ec;
  piStack_1c8 = piVar30;
  puStack_1c0 = puVar31;
  puStack_1bc = puVar27;
  uStack_1b8 = (int)uVar35;
  uStack_1b4 = uVar7;
  pppppppuStack_1b0 = &pppppppuStack_16c;
  if (cRam0141c2f4 == '\0') {
    uStack_1c4 = (int)lVar37;
    uVar7 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e864(0x800000ea);
    *(undefined4 *)PTR_DAT_0127ca14 = uVar7;
    uVar7 = func_0x00e8e864(0x800000f8);
    *(undefined4 *)PTR_DAT_0127c9e8 = uVar7;
    uVar7 = func_0x00e8e864(0x800000f9);
    *(undefined4 *)PTR_DAT_0127c9f0 = uVar7;
    uVar7 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar7;
    uVar7 = func_0x00e8e864(0x800000fa);
    *(undefined4 *)PTR_DAT_0127c9d8 = uVar7;
    uVar7 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar7;
    uVar7 = func_0x00e8e864(0x800000b2);
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar7;
    uVar7 = func_0x00e8f1d0(0xaf);
    lVar37 = CONCAT44(1,uStack_1c4);
    cRam0141c2f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd7c = uVar7;
  }
  puVar2 = PTR_DAT_0127ca14;
  puVar14 = PTR_DAT_0127c9e8;
  uStack_1c4 = (undefined4)lVar37;
  iVar5 = *(int *)(iVar4 + 0x3c);
  puVar24 = (undefined *)0x141c2f4;
  if (iVar5 != 0) {
    iVar6 = *(int *)(iVar5 + 0xc);
    if (0 < iVar6) {
      do {
        lVar37 = CONCAT44(iVar6,uStack_1c4);
        puVar27 = (undefined4 *)puVar14;
        puVar24 = puVar2;
        if (iVar5 == 0) goto LAB_00057a46;
        iVar6 = iVar6 + -1;
        uVar7 = BetterList<UIWidget>::get_Item(iVar5,iVar6,*(undefined4 *)puVar2);
        iVar5 = UnityEngine.Object::op_Equality(0,uVar7,0,0);
        lVar37 = CONCAT44(iVar6,uStack_1c4);
        if (iVar5 != 0) {
          if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(*(int *)(iVar4 + 0x3c),iVar6,*(undefined4 *)puVar14);
        }
        lVar37 = CONCAT44(iVar6,uStack_1c4);
        iVar5 = *(int *)(iVar4 + 0x3c);
      } while (0 < iVar6);
      if (iVar5 == 0) goto LAB_00057a46;
    }
    puVar24 = *(undefined **)(iVar5 + 0xc);
    if (0 < (int)puVar24) {
      puVar27 = &uStack_1d0;
      puVar31 = (undefined *)0x0;
      piStack_1d4 = (int *)PTR_DAT_0127c7d4;
      piStack_1d8 = (int *)PTR_DAT_0127c380;
      puStack_1dc = (undefined4 *)PTR_DAT_0127cd7c;
      while( true ) {
        if (iVar5 != 0) {
          iVar6 = *(int *)(iVar5 + 8);
        }
        lVar37 = CONCAT44(iVar6,uStack_1c4);
        if (iVar5 == 0 || iVar6 == 0) goto LAB_00057a46;
        if (*(undefined **)(iVar6 + 0xc) <= puVar31) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar6 + (int)puVar31 * 4 + 0x10);
        lVar37 = CONCAT44(iVar6,uStack_1c4);
        if (iVar6 == 0) goto LAB_00057a46;
        iVar5 = UIWidget::get_visibleFlag(iVar6,0);
        if (iVar5 == 1) {
          func_0x00e97d5c(puVar27,4,iVar6);
          uVar7 = (*(code *)*puStack_1cc)(uStack_1d0);
          iVar5 = UnityEngine.Object::op_Equality(0,uVar7,uVar3,0);
          if (iVar5 == 1) {
            uVar7 = UIWidget::get_cachedTransform(iVar6,0);
            iVar5 = GetNode(iVar4,uVar7);
            if (iVar5 == 0) {
              uVar7 = UnityEngine.Component::get_gameObject(iVar6,0);
              if (((*(byte *)(*piStack_1d4 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_1d4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = NGUITools::GetHierarchy(0,uVar7,0);
              if (((*(byte *)(*piStack_1d8 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_1d8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar7 = System.String::Concat(0,*puStack_1dc,iVar6,0);
              UnityEngine.Debug::LogError(0,uVar7,iVar4,0);
            }
            else {
              if (*(char *)(iVar4 + 0x11) == '\0') {
                uStack_1ec = 0;
                uStack_1e8 = 0;
              }
              else {
                uStack_1ec = *(undefined4 *)(iVar4 + 0x4c);
                uStack_1e8 = *(undefined4 *)(iVar4 + 0x50);
              }
              uStack_1e4 = 0;
              UIWidget::WriteToBuffers
                        (iVar6,*(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x54),
                         *(undefined4 *)(iVar4 + 0x58));
            }
          }
        }
        puVar31 = puVar31 + 1;
        if ((int)puVar24 <= (int)puVar31) break;
        iVar5 = *(int *)(iVar4 + 0x3c);
      }
    }
    lVar37 = CONCAT44(iVar6,uStack_1c4);
    if (*(int *)(iVar4 + 0x48) != 0) {
      if (*(int *)(*(int *)(iVar4 + 0x48) + 0xc) < 1) {
        puVar24 = (undefined *)GetDrawCall(iVar4,uVar3,0);
        iVar5 = UnityEngine.Object::op_Inequality(0,puVar24,0,0);
        lVar37 = CONCAT44(iVar6,uStack_1c4);
        if (iVar5 == 1) {
          if (*(int *)(iVar4 + 0x44) == 0) goto LAB_00057a46;
          BetterList<UIDrawCall>::Remove
                    (*(int *)(iVar4 + 0x44),puVar24,*(undefined4 *)PTR_DAT_0127c9f0);
          lVar37 = CONCAT44(iVar6,uStack_1c4);
          if (puVar24 == (undefined *)0x0) goto LAB_00057a46;
          puVar24 = (undefined *)UnityEngine.Component::get_gameObject(puVar24,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::DestroyImmediate(0,puVar24,0);
        }
      }
      else {
        puVar24 = (undefined *)GetDrawCall(iVar4,uVar3,1);
        lVar37 = CONCAT44(iVar6,uStack_1c4);
        uVar3 = 0;
        if ((*(char *)(iVar4 + 0x12) != '\0') && (*(int *)(iVar4 + 0x1c) == 0)) {
          uVar3 = 1;
        }
        if (puVar24 == (undefined *)0x0) goto LAB_00057a46;
        puVar27 = (undefined4 *)0x0;
        UIDrawCall::set_depthPass(puVar24,uVar3,0);
        if (*(char *)(iVar4 + 0x11) == '\0') {
          uVar7 = 0;
          uVar3 = 0;
        }
        else {
          uVar3 = *(undefined4 *)(iVar4 + 0x4c);
          uVar7 = *(undefined4 *)(iVar4 + 0x50);
        }
        uStack_1ec = *(undefined4 *)(iVar4 + 0x54);
        uStack_1e8 = *(undefined4 *)(iVar4 + 0x58);
        uStack_1e4 = 0;
        UIDrawCall::Set(puVar24,*(undefined4 *)(iVar4 + 0x48),uVar3,uVar7);
      }
      puVar14 = PTR_DAT_0127c5dc;
      lVar37 = CONCAT44(iVar6,uStack_1c4);
      if (*(int *)(iVar4 + 0x48) != 0) {
        BetterList<Vector3>::Clear(*(int *)(iVar4 + 0x48),*(undefined4 *)PTR_DAT_0127c5dc);
        lVar37 = CONCAT44(iVar6,uStack_1c4);
        puVar27 = (undefined4 *)puVar14;
        if (*(int *)(iVar4 + 0x4c) != 0) {
          BetterList<Vector3>::Clear(*(int *)(iVar4 + 0x4c),*(undefined4 *)puVar14);
          lVar37 = CONCAT44(iVar6,uStack_1c4);
          if (*(int *)(iVar4 + 0x50) != 0) {
            BetterList<Vector4>::Clear(*(int *)(iVar4 + 0x50),*(undefined4 *)PTR_DAT_0127c9d8);
            lVar37 = CONCAT44(iVar6,uStack_1c4);
            if (*(int *)(iVar4 + 0x54) != 0) {
              BetterList<Vector2>::Clear(*(int *)(iVar4 + 0x54),*(undefined4 *)PTR_DAT_0127c5e0);
              lVar37 = CONCAT44(iVar6,uStack_1c4);
              if (*(int *)(iVar4 + 0x58) != 0) {
                piVar19 = (int *)BetterList<Color32>::Clear
                                           (*(int *)(iVar4 + 0x58),*(undefined4 *)PTR_DAT_0127c5e4);
                return piVar19;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  uVar20 = (uint)((ulonglong)lVar37 >> 0x20);
  uStack_1c4 = (undefined4)lVar37;
  uVar3 = 0x57a4b;
  puVar14 = (undefined *)func_0x00e899f0();
  do {
    iVar4 = (int)uVar36;
    *(undefined4 *)((int)puVar13 + -4) = uVar3;
    *(undefined4 ********)((int)puVar13 + -8) = pppppppuVar26;
    *(uint *)((int)puVar13 + -0xc) = uVar20;
    *(undefined **)((int)puVar13 + -0x10) = puVar24;
    *(undefined4 **)((int)puVar13 + -0x14) = puVar27;
    *(undefined8 *)((int)puVar13 + -0x1c) = uVar36;
    if (cRam0141c2f8 == '\0') {
      uVar3 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
      uVar3 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
      uVar3 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar3;
      uVar3 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar3;
      uVar3 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar3;
      uVar3 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar3;
      uVar3 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar3;
      uVar3 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar3;
      cRam0141c2f8 = '\x01';
    }
    uVar3 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
    *(undefined4 *)(puVar14 + 0x6c) = uVar3;
    UpdateTransformMatrix(puVar14);
    UpdateTransforms(puVar14);
    iVar5 = *(int *)(puVar14 + 100);
    iVar6 = UnityEngine.Component::get_gameObject(puVar14,0);
    if (iVar6 != 0) {
      iVar6 = UnityEngine.GameObject::get_layer(iVar6,0);
      if (iVar5 == iVar6) {
LAB_00057c7c:
        UpdateWidgets(puVar14);
        if (puVar14[0x68] != '\0') {
          puVar14[0x68] = 0;
          iVar5 = *(int *)(puVar14 + 0x3c);
          iVar4 = *(int *)PTR_DAT_0127cd08;
          uVar20 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(uVar20,0,iVar4,*(undefined4 *)PTR_DAT_0127ca54);
          if (iVar5 == 0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(iVar5,uVar20,*(undefined4 *)PTR_DAT_0127c9f4);
        }
        iVar6 = *(int *)(puVar14 + 0x40);
        if (iVar6 != 0) {
          iVar5 = *(int *)(iVar6 + 0xc);
          if (0 < iVar5) {
            uVar20 = 0;
            while( true ) {
              if (iVar6 != 0) {
                puVar27 = *(undefined4 **)(iVar6 + 8);
              }
              if (iVar6 == 0 || puVar27 == (undefined4 *)0x0) goto LAB_00057d50;
              if ((uint)puVar27[3] <= uVar20) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              Fill(puVar14,puVar27[uVar20 + 4]);
              uVar20 = uVar20 + 1;
              if (iVar5 <= (int)uVar20) break;
              iVar6 = *(int *)(puVar14 + 0x40);
            }
          }
          UpdateDrawcalls(puVar14);
          if (*(int *)(puVar14 + 0x40) != 0) {
            BetterList<UINode>::Clear(*(int *)(puVar14 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0);
            puVar14[0x69] = 0;
            return (int *)0x0;
          }
        }
      }
      else {
        iVar6 = UnityEngine.Component::get_gameObject(puVar14,0);
        if (iVar6 != 0) {
          uVar3 = UnityEngine.GameObject::get_layer(iVar6,0);
          *(undefined4 *)(puVar14 + 100) = uVar3;
          iVar5 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            iVar5 = func_0x00e97f1c();
          }
          iVar5 = UICamera::FindCameraForLayer(iVar5,uVar3);
          iVar6 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
          if (iVar6 == 0) {
            iVar5 = *(int *)(puVar14 + 100);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar3 = NGUITools::FindCameraForLayer(0,iVar5,0);
          }
          else {
            if (iVar5 == 0) goto LAB_00057d50;
            uVar3 = UICamera::get_cachedCamera(iVar5);
          }
          if (puVar14 != (undefined *)0x0) {
            *(undefined4 *)(puVar14 + 0x60) = uVar3;
            iVar5 = get_cachedTransform(puVar14);
            uVar20 = *(uint *)(puVar14 + 100);
            iVar6 = *(int *)PTR_DAT_0127c824;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              iVar6 = func_0x00e97f1c();
            }
            SetChildLayer(iVar6,iVar5,uVar20);
            iVar6 = get_drawCalls(puVar14);
            if (iVar6 != 0) {
              iVar4 = *(int *)(iVar6 + 0xc);
              if (0 < iVar4) {
                uVar20 = 0;
                do {
                  iVar6 = *(int *)(puVar14 + 0x44);
                  if (iVar6 != 0) {
                    iVar5 = *(int *)(iVar6 + 8);
                  }
                  if (iVar6 == 0 || iVar5 == 0) goto LAB_00057d50;
                  if (*(uint *)(iVar5 + 0xc) <= uVar20) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar6 = *(int *)(iVar5 + uVar20 * 4 + 0x10);
                  if ((iVar6 == 0) ||
                     (iVar6 = UnityEngine.Component::get_gameObject(iVar6,0), iVar6 == 0))
                  goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(iVar6,*(undefined4 *)(puVar14 + 100),0);
                  uVar20 = uVar20 + 1;
                } while ((int)uVar20 < iVar4);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)((int)puVar13 + -0x20) = 0x57d55;
    *(undefined1 **)((int)puVar13 + -0x24) = (undefined1 *)((int)puVar13 + -8);
    *(uint *)((int)puVar13 + -0x28) = uVar20;
    *(int *)((int)puVar13 + -0x2c) = iVar5;
    *(undefined4 **)((int)puVar13 + -0x30) = puVar27;
    *(undefined **)((int)puVar13 + -0x34) = puVar31;
    *(undefined **)((int)puVar13 + -0x38) = puVar14;
    *(int *)((int)puVar13 + -0x3c) = iVar4;
    iVar4 = 0x141c304;
    if (cRam0141c304 == '\0') {
      uVar3 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar3;
      uVar3 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar3;
      cRam0141c304 = '\x01';
    }
    puVar24 = PTR_DAT_0127c824;
    puVar2 = PTR_DAT_0127c698;
    puVar29 = puVar14;
    if (extraout_r1_01 != 0) {
      uVar20 = 0;
      do {
        piVar19 = (int *)UnityEngine.Transform::get_childCount(extraout_r1_01,0);
        if ((int)piVar19 <= (int)uVar20) {
          return piVar19;
        }
        iVar4 = UnityEngine.Transform::GetChild(extraout_r1_01,uVar20,0);
        puVar29 = puVar2;
        puVar31 = puVar24;
        if (iVar4 == 0) break;
        uVar3 = UnityEngine.Component::GetComponent<GUILayer>(iVar4,*(undefined4 *)puVar2);
        iVar5 = UnityEngine.Object::op_Equality(0,uVar3,0,0);
        if (iVar5 != 0) {
          iVar5 = UnityEngine.Component::get_gameObject(iVar4,0);
          if (iVar5 == 0) break;
          UnityEngine.GameObject::set_layer(iVar5,extraout_r2_00,0);
          iVar5 = *(int *)puVar24;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            iVar5 = func_0x00e97f1c();
          }
          SetChildLayer(iVar5,iVar4,extraout_r2_00);
        }
        uVar20 = uVar20 + 1;
      } while( true );
    }
    puVar14 = (undefined *)func_0x00e899f0();
    *(undefined4 *)((int)puVar13 + -0x40) = 0x57e37;
    *(undefined1 **)((int)puVar13 + -0x44) = (undefined1 *)((int)puVar13 + -0x24);
    *(uint *)((int)puVar13 + -0x48) = uVar20;
    *(uint *)((int)puVar13 + -0x4c) = extraout_r1_01;
    *(int *)((int)puVar13 + -0x50) = iVar4;
    *(undefined **)((int)puVar13 + -0x54) = puVar29;
    *(undefined4 *)((int)puVar13 + -0x58) = extraout_r2_00;
    iVar4 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      uVar3 = *(undefined4 *)PTR_DAT_0127c6ac;
    }
    else {
      uVar3 = func_0x00e8e864(0x8000009b);
      *(undefined4 *)PTR_DAT_0127c6ac = uVar3;
      cRam0141c2fc = '\x01';
    }
    iVar5 = UnityEngine.Component::GetComponentsInChildren<Renderer>(puVar14,uVar3);
    uVar16 = extraout_r1_01;
    if (iVar5 == 0) {
LAB_00057ecc:
      uVar38 = func_0x00e899f0();
      iVar6 = (int)((ulonglong)uVar38 >> 0x20);
      *(undefined4 *)((int)puVar13 + -0x5c) = 0x57ed1;
      *(undefined1 **)((int)puVar13 + -0x60) = (undefined1 *)((int)puVar13 + -0x44);
      *(uint *)((int)puVar13 + -100) = uVar20;
      *(uint *)((int)puVar13 + -0x68) = uVar16;
      *(int *)((int)puVar13 + -0x6c) = iVar4;
      *(int *)((int)puVar13 + -0x70) = iVar5;
      *(undefined **)((int)puVar13 + -0x74) = puVar14;
      puVar21 = (undefined8 *)((uint)((int)puVar13 + -0x8c) & 0xfffffff0);
      *puVar21 = unaff_d8;
      puVar21[1] = unaff_d9;
      puVar21[2] = unaff_d10;
      *(undefined4 *)((int)puVar21 - 4) = 0;
      *(undefined4 *)((int)puVar21 - 0xc) = 0;
      *(undefined4 *)((int)puVar21 - 0x14) = 0;
      *(undefined4 *)((int)puVar21 - 0x1c) = 0;
      *(undefined4 *)(puVar21 + -1) = 0;
      *(undefined4 *)(puVar21 + -2) = 0;
      *(undefined4 *)(puVar21 + -3) = 0;
      *(undefined4 *)(puVar21 + -4) = 0;
      uVar3 = *(undefined4 *)(iVar6 + 0x28);
      uVar7 = *(undefined4 *)(iVar6 + 0x2c);
      UnityEngine.Vector2::_ctor(puVar21 + -1,extraout_r2_01,extraout_r3,0);
      UnityEngine.Vector2::_ctor
                (puVar21 + -2,*(undefined4 *)((int)puVar13 + -0x58),
                 *(undefined4 *)((int)puVar13 + -0x54),0);
      uVar33 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),0x3f0000003f000000
                               ,2,0x20);
      uVar34 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar7),0x3f0000003f000000
                               ,2,0x20);
      uVar35 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 0x20)),uVar33,2,0x20);
      uVar36 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar6 + 0x24)),uVar34,2,0x20);
      UnityEngine.Vector2::_ctor(puVar21 + -3,(int)uVar35,(int)uVar36,0);
      uVar35 = FloatVectorAdd(uVar33,CONCAT44(extraout_s1_00,*(undefined4 *)(iVar6 + 0x20)),2);
      uVar36 = FloatVectorAdd(uVar34,CONCAT44(extraout_s3_00,*(undefined4 *)(iVar6 + 0x24)),2);
      uVar3 = UnityEngine.Vector2::_ctor(puVar21 + -4,(int)uVar35,(int)uVar36,0);
      if (*(int *)(iVar6 + 0x1c) == 3) {
        uVar35 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar6 + 0x30));
        uVar33 = FloatVectorAdd(CONCAT44(extraout_s5,*(undefined4 *)(puVar21 + -3)),uVar35,2);
        uVar36 = CONCAT44(extraout_s3_01,*(undefined4 *)(iVar6 + 0x34));
        uVar35 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar21 + -4)),uVar35,2,0x20);
        uVar7 = (undefined4)uVar33;
        *(undefined4 *)(puVar21 + -3) = uVar7;
        uVar28 = (undefined4)uVar35;
        *(undefined4 *)(puVar21 + -4) = uVar28;
        uVar33 = FloatVectorAdd(CONCAT44(extraout_s7,*(undefined4 *)((int)puVar21 - 0x14)),uVar36,2)
        ;
        uVar35 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar21 - 0x1c)),uVar36,2,
                                0x20);
        uVar22 = (undefined4)uVar33;
        *(undefined4 *)((int)puVar21 - 0x14) = uVar22;
        uVar25 = (undefined4)uVar35;
        *(undefined4 *)((int)puVar21 - 0x1c) = uVar25;
        uVar3 = uVar28;
      }
      else {
        uVar28 = *(undefined4 *)(puVar21 + -4);
        uVar25 = *(undefined4 *)((int)puVar21 - 0x1c);
        uVar7 = *(undefined4 *)(puVar21 + -3);
        uVar22 = *(undefined4 *)((int)puVar21 - 0x14);
      }
      uVar15 = *(undefined4 *)((int)puVar21 - 0xc);
      uVar17 = *(undefined4 *)(puVar21 + -1);
      uVar18 = *(undefined4 *)((int)puVar21 - 4);
      *(undefined4 *)(puVar21 + -10) = *(undefined4 *)(puVar21 + -2);
      *(undefined4 *)((int)puVar21 - 0x4c) = uVar15;
      *(undefined4 *)(puVar21 + -9) = uVar7;
      *(undefined4 *)((int)puVar21 - 0x44) = uVar22;
      *(undefined4 *)(puVar21 + -8) = uVar28;
      *(undefined4 *)((int)puVar21 - 0x3c) = uVar25;
      *(undefined4 *)(puVar21 + -7) = 0;
      NGUIMath::ConstrainRect(uVar3,puVar21 + -5,0,uVar17,uVar18);
      uVar3 = *(undefined4 *)((int)puVar21 - 0x24);
      *(undefined4 *)(puVar21 + -10) = 0;
      piVar19 = (int *)UnityEngine.Vector2::op_Implicit
                                 ((int)uVar38,0,*(undefined4 *)(puVar21 + -5),uVar3);
      return piVar19;
    }
    uVar20 = *(uint *)(iVar5 + 0xc);
    if (0 < (int)uVar20) {
      iVar4 = iVar5 + 0x10;
      uVar16 = 0;
      do {
        if (*(uint *)(iVar5 + 0xc) <= uVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar4 + uVar16 * 4);
        if (iVar6 == 0) goto LAB_00057ecc;
        UIWidget::Update(iVar6,0);
        uVar16 = uVar16 + 1;
      } while ((int)uVar16 < (int)uVar20);
    }
    uVar36 = *(undefined8 *)((int)puVar13 + -0x58);
    puVar27 = *(undefined4 **)((int)puVar13 + -0x50);
    puVar24 = *(undefined **)((int)puVar13 + -0x4c);
    uVar20 = *(uint *)((int)puVar13 + -0x48);
    pppppppuVar26 = *(undefined4 ********)((int)puVar13 + -0x44);
    uVar3 = *(undefined4 *)((int)puVar13 + -0x40);
    puVar13 = (undefined4 *)((int)puVar13 + -0x3c);
  } while( true );
}



// void UIPanel__RemoveTransform (UIPanel_o* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x52640

/* WARNING: Type propagation algorithm not settling */

int * UIPanel::RemoveTransform(int param_1,int param_2)

{
  longlong lVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int **ppiVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined *puVar15;
  undefined4 uVar16;
  undefined4 extraout_r1;
  uint uVar17;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  undefined4 extraout_r1_02;
  int *extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 uVar18;
  undefined4 extraout_r3;
  undefined4 uVar19;
  uint uVar20;
  undefined8 *puVar21;
  undefined4 uVar22;
  int *piVar23;
  undefined *puVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 *******pppppppuVar27;
  undefined4 *unaff_r8;
  undefined4 *puVar28;
  undefined4 uVar29;
  undefined *puVar30;
  undefined *puVar31;
  bool bVar32;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s5;
  undefined4 extraout_s7;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar33;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  longlong lVar37;
  undefined8 uVar38;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b0;
  int *piStack_1ac;
  int *piStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  int *piStack_19c;
  undefined4 uStack_198;
  undefined *puStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 *******pppppppuStack_184;
  undefined4 uStack_180;
  uint uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 *puStack_170;
  int *piStack_16c;
  undefined *puStack_168;
  undefined4 *puStack_164;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  int *piStack_158;
  undefined4 uStack_154;
  int *piStack_150;
  undefined4 *puStack_14c;
  int *piStack_148;
  undefined4 uStack_144;
  undefined4 *******pppppppuStack_140;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  int *piStack_134;
  int *piStack_130;
  undefined4 *puStack_12c;
  int *piStack_128;
  int iStack_124;
  undefined4 *puStack_120;
  int *piStack_11c;
  undefined4 uStack_118;
  int *piStack_114;
  uint uStack_110;
  int *piStack_10c;
  int iStack_108;
  undefined4 *******pppppppuStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  undefined4 *puStack_f8;
  int iStack_f4;
  undefined4 *puStack_f0;
  int *piStack_ec;
  int iStack_e8;
  int *piStack_e4;
  int iStack_e0;
  int *piStack_dc;
  int *piStack_d8;
  int ******ppppppiStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  int *piStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int *piStack_b4;
  int ******ppppppiStack_b0;
  undefined4 uStack_ac;
  int *piStack_a8;
  int iStack_a4;
  int iStack_a0;
  int *piStack_9c;
  int *****pppppiStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  int iStack_8c;
  int ****ppppiStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  int ***pppiStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int **ppiStack_48;
  int iStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  piVar3 = (int *)UnityEngine.Object::op_Inequality(0,param_2,0,0);
  if (piVar3 != (int *)0x1) {
    return piVar3;
  }
  while (*(int *)(param_1 + 0x38) != 0) {
    func_0x00e97d5c(&iStack_1c,0x12);
    piVar3 = (int *)(*(code *)*puStack_18)(iStack_1c,param_2);
    if (piVar3 != (int *)0x1) {
      return piVar3;
    }
    if (*(int *)(param_1 + 0x38) == 0) break;
    func_0x00e97d5c(&iStack_1c,0x14);
    (*(code *)*puStack_18)(iStack_1c,param_2);
    if (param_2 == 0) break;
    param_2 = UnityEngine.Transform::get_parent(param_2,0);
    iVar4 = UnityEngine.Object::op_Equality(0,param_2,0,0);
    if (iVar4 == 1) {
      return (int *)0x1;
    }
    piVar3 = (int *)UnityEngine.Object::op_Equality(0,param_2,*(undefined4 *)(param_1 + 0x5c),0);
    if (piVar3 != (int *)0x0) {
      return piVar3;
    }
    if (param_2 == 0) break;
    piVar3 = (int *)UnityEngine.Transform::get_childCount(param_2,0);
    if (1 < (int)piVar3) {
      return piVar3;
    }
  }
  uVar35 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar35 >> 0x20);
  iVar4 = (int)uVar35;
  uStack_20 = 0x566cb;
  uVar26 = 0x141c2d4;
  puVar28 = unaff_r8;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c2d4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    puVar28 = (undefined4 *)0x1;
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e864(0x800000ef);
    *(undefined4 *)PTR_DAT_0127c9e0 = uVar5;
    uVar5 = func_0x00e8e864(0x800000f0);
    *(undefined4 *)PTR_DAT_0127c9c0 = uVar5;
    uVar5 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar5;
    uVar5 = func_0x00e8e864(0x800000ee);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar5;
    uVar5 = func_0x00e8f1d0(0xab);
    *(undefined4 *)PTR_DAT_0127cd6c = uVar5;
    uVar5 = func_0x00e8f1d0(0xac);
    cRam0141c2d4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd70 = uVar5;
  }
  uVar36 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
  if ((int *)uVar36 != (int *)0x1) {
    return (int *)uVar36;
  }
  uVar5 = 1;
  uVar22 = (int)((ulonglong)uVar36 >> 0x20);
  if (iVar9 != 0) {
    uVar5 = UIWidget::get_cachedTransform(iVar9,0);
    iVar6 = AddTransform(iVar4,uVar5);
    if (iVar6 == 0) {
      uVar26 = UnityEngine.Component::get_gameObject(iVar9,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar26 = NGUITools::GetHierarchy(0,uVar26,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      ppiStack_40 = (int **)0x0;
      iVar4 = System.String::Concat
                        (0,*(undefined4 *)PTR_DAT_0127cd6c,uVar26,*(undefined4 *)PTR_DAT_0127cd70);
      ppiVar7 = (int **)UnityEngine.Component::get_gameObject(iVar9,0);
      if (iVar4 == 0) {
        func_0x00e899f0(0,0,0,0);
        uStack_3c = 0x51a617;
        ppiStack_48 = ppiVar7;
        iStack_44 = param_2;
        ppiStack_40 = &piStack_24;
        if (pcRam014249dc == (code *)0x0) {
          pcRam014249dc =
               (code *)func_0x00e8c184(
                                      "UnityEngine.Debug::Internal_LogException(System.Exception,UnityEngine.Object)"
                                      );
        }
                    /* WARNING: Could not recover jumptable at 0x0051a64a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        piVar3 = (int *)(*pcRam014249dc)(extraout_r1_02,0);
        return piVar3;
      }
      func_0x00e97d5c(&puStack_38,3);
      uVar26 = (*(code *)*unaff_r8)(puStack_38);
      if (pcRam014249d8 == (code *)0x0) {
        pcRam014249d8 =
             (code *)func_0x00e8c184(
                                    "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                    );
      }
      piVar3 = (int *)(*pcRam014249d8)(2,uVar26,ppiVar7);
      return piVar3;
    }
    *(int *)(iVar6 + 0x10) = iVar9;
    UIWidget::set_visibleFlag(iVar9,1,0);
    uVar5 = 0;
    uVar22 = extraout_r1;
    if (*(int *)(iVar4 + 0x3c) != 0) {
      uVar36 = BetterList<UIWidget>::Contains
                         (*(int *)(iVar4 + 0x3c),iVar9,*(undefined4 *)PTR_DAT_0127c9e0);
      if ((int *)uVar36 != (int *)0x0) {
        return (int *)uVar36;
      }
      uVar5 = 0;
      uVar22 = (int)((ulonglong)uVar36 >> 0x20);
      if (*(int *)(iVar4 + 0x3c) != 0) {
        BetterList<UINode>::Add(*(int *)(iVar4 + 0x3c),iVar9,*(undefined4 *)PTR_DAT_0127c9c0);
        iVar6 = *(int *)(iVar4 + 0x40);
        func_0x00e97d5c(&uStack_3c,4,iVar9);
        uVar5 = (*(code *)*puStack_38)(uStack_3c);
        uVar26 = 0;
        uVar22 = uVar5;
        if (iVar6 != 0) {
          iVar6 = BetterList<UIWidget>::Contains(iVar6,uVar5,*(undefined4 *)PTR_DAT_0127c9dc);
          if (iVar6 != 0) {
LAB_0005687a:
            *(undefined1 *)(iVar4 + 0x68) = 1;
            *(undefined1 *)(iVar4 + 0x6b) = 1;
            return (int *)0x1;
          }
          iVar6 = *(int *)(iVar4 + 0x40);
          func_0x00e97d5c(&uStack_3c,4,iVar9);
          uVar5 = (*(code *)*puStack_38)(uStack_3c);
          uVar26 = 0;
          uVar22 = uVar5;
          if (iVar6 != 0) {
            BetterList<UINode>::Add(iVar6,uVar5,*(undefined4 *)PTR_DAT_0127c9bc);
            *(undefined1 *)(iVar4 + 0x6a) = 1;
            goto LAB_0005687a;
          }
        }
      }
    }
  }
  uVar36 = func_0x00e899f0(uVar5,uVar22);
  iVar11 = (int)((ulonglong)uVar36 >> 0x20);
  iVar6 = (int)uVar36;
  iStack_44 = 0x56933;
  piVar3 = (int *)0x141c2d8;
  uStack_4c = uVar26;
  ppiStack_48 = &piStack_24;
  if (cRam0141c2d8 == '\0') {
    iStack_54 = iVar9;
    iStack_50 = iVar4;
    uVar26 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar26;
    uVar26 = func_0x00e8e864(0x800000ee);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar26;
    uVar26 = func_0x00e8e864(0x800000f1);
    uVar35 = CONCAT44(iStack_54,iStack_50);
    *(undefined4 *)PTR_DAT_0127c9ec = uVar26;
    cRam0141c2d8 = '\x01';
  }
  iStack_54 = (int)((ulonglong)uVar35 >> 0x20);
  iStack_50 = (int)uVar35;
  piVar8 = (int *)UnityEngine.Object::op_Inequality(0,iVar11,0,0);
  if (piVar8 != (int *)0x1) {
    return piVar8;
  }
  if (iVar11 == 0) goto LAB_00056a58;
  uVar26 = UIWidget::get_cachedTransform(iVar11,0);
  iVar4 = GetNode(iVar6,uVar26);
  if (iVar4 == 0) {
LAB_00056a3c:
    if (*(int *)(iVar6 + 0x3c) != 0) {
      piVar3 = (int *)BetterList<UIDrawCall>::Remove
                                (*(int *)(iVar6 + 0x3c),iVar11,*(undefined4 *)PTR_DAT_0127c9ec);
      return piVar3;
    }
  }
  else {
    iVar4 = UINode::get_visibleFlag(iVar4,0);
    if (iVar4 != 1) {
LAB_00056a2c:
      uVar26 = UIWidget::get_cachedTransform(iVar11,0);
      RemoveTransform(iVar6,uVar26);
      goto LAB_00056a3c;
    }
    piVar3 = *(int **)(iVar6 + 0x40);
    func_0x00e97d5c(&uStack_5c,4,iVar11);
    uVar26 = (*(code *)*puStack_58)(uStack_5c);
    if (piVar3 != (int *)0x0) {
      iVar4 = BetterList<UIWidget>::Contains(piVar3,uVar26,*(undefined4 *)PTR_DAT_0127c9dc);
      if (iVar4 == 0) {
        piVar3 = *(int **)(iVar6 + 0x40);
        func_0x00e97d5c(&uStack_5c,4,iVar11);
        uVar26 = (*(code *)*puStack_58)(uStack_5c);
        if (piVar3 == (int *)0x0) goto LAB_00056a58;
        BetterList<UINode>::Add(piVar3,uVar26,*(undefined4 *)PTR_DAT_0127c9bc);
        *(undefined1 *)(iVar6 + 0x6a) = 1;
      }
      goto LAB_00056a2c;
    }
  }
LAB_00056a58:
  uVar35 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar35 >> 0x20);
  piVar8 = (int *)uVar35;
  uStack_60 = 0x56a5d;
  uVar20 = 0x141c2dc;
  puStack_7c = puVar28;
  pppiStack_64 = &ppiStack_48;
  if (cRam0141c2dc == '\0') {
    iVar6 = 1;
    uVar26 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar26;
    uVar26 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar26;
    uVar26 = func_0x00e8e864(0x800000f2);
    *(undefined4 *)PTR_DAT_0127cb1c = uVar26;
    uVar26 = func_0x00e8e864(0x800000f3);
    *(undefined4 *)PTR_DAT_0127c9c4 = uVar26;
    uVar26 = func_0x00e8f1d0(0xad);
    *(undefined4 *)PTR_DAT_0127cd74 = uVar26;
    uVar26 = func_0x00e8f1d0(0xae);
    cRam0141c2dc = '\x01';
    *(undefined4 *)PTR_DAT_0127cd78 = uVar26;
  }
  iVar9 = get_drawCalls(piVar8);
  piVar10 = extraout_r2;
  if (iVar9 != 0) {
    iVar6 = *(int *)(iVar9 + 0xc);
    if (0 < iVar6) {
      uVar20 = 0;
      do {
        iVar9 = get_drawCalls(piVar8);
        if (iVar9 != 0) {
          piVar3 = *(int **)(iVar9 + 8);
        }
        if (iVar9 == 0 || piVar3 == (int *)0x0) goto LAB_00056c4e;
        if ((uint)piVar3[3] <= uVar20) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        piVar3 = (int *)piVar3[uVar20 + 4];
        if (piVar3 == (int *)0x0) goto LAB_00056c4e;
        uVar26 = UIDrawCall::get_material(piVar3,0);
        iVar9 = UnityEngine.Object::op_Equality(0,uVar26,iVar4,0);
        if (iVar9 != 0) {
          return piVar3;
        }
        uVar20 = uVar20 + 1;
      } while ((int)uVar20 < iVar6);
    }
    if (extraout_r2 != (int *)0x1) {
      return (int *)0x0;
    }
    if (iVar4 != 0) {
      uVar20 = 0;
      uVar26 = UnityEngine.Object::get_name(iVar4,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uStack_80 = 0;
      piVar10 = (int *)System.String::Concat
                                 (0,*(undefined4 *)PTR_DAT_0127cd74,uVar26,
                                  *(undefined4 *)PTR_DAT_0127cd78);
      piVar3 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
      UnityEngine.GameObject::_ctor(piVar3,piVar10,0);
      UnityEngine.Object::DontDestroyOnLoad(0,piVar3,0);
      iVar9 = UnityEngine.Component::get_gameObject(piVar8,0);
      if ((iVar9 != 0) &&
         (uVar26 = UnityEngine.GameObject::get_layer(iVar9,0), piVar3 != (int *)0x0)) {
        UnityEngine.GameObject::set_layer(piVar3,uVar26,0);
        piVar3 = (int *)UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                  (piVar3,*(undefined4 *)PTR_DAT_0127cb1c);
        if (piVar3 != (int *)0x0) {
          UIDrawCall::set_material(piVar3,iVar4,0);
          if (piVar8[0x11] != 0) {
            BetterList<UINode>::Add(piVar8[0x11],piVar3,*(undefined4 *)PTR_DAT_0127c9c4);
            return piVar3;
          }
        }
      }
    }
  }
LAB_00056c4e:
  iVar11 = func_0x00e899f0();
  uStack_84 = 0x56c53;
  iVar9 = 0x141c2e0;
  uStack_90 = uVar20;
  iStack_8c = iVar6;
  ppppiStack_88 = &pppiStack_64;
  if (cRam0141c2e0 == '\0') {
    uVar26 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar26;
    uVar26 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar26;
    cRam0141c2e0 = '\x01';
  }
  iVar6 = UnityEngine.Component::get_gameObject(iVar11,0);
  if (iVar6 != 0) {
    uVar26 = UnityEngine.GameObject::get_layer(iVar6,0);
    *(undefined4 *)(iVar11 + 100) = uVar26;
    iVar9 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      iVar9 = func_0x00e97f1c();
    }
    iVar9 = UICamera::FindCameraForLayer(iVar9,uVar26);
    iVar6 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
    if (iVar6 == 0) {
      iVar9 = *(int *)(iVar11 + 100);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar12 = (int *)NGUITools::FindCameraForLayer(0,iVar9,0);
    }
    else {
      if (iVar9 == 0) goto LAB_00056d24;
      piVar12 = (int *)UICamera::get_cachedCamera(iVar9);
    }
    if (iVar11 != 0) {
      *(int **)(iVar11 + 0x60) = piVar12;
      return piVar12;
    }
  }
LAB_00056d24:
  iVar6 = func_0x00e899f0();
  uStack_94 = 0x56d29;
  iVar13 = *(int *)(iVar6 + 0x3c);
  piStack_a8 = piVar10;
  iStack_a4 = iVar11;
  iStack_a0 = iVar9;
  piStack_9c = piVar3;
  pppppiStack_98 = &ppppiStack_88;
  if (iVar13 != 0) {
    piVar10 = *(int **)(iVar13 + 0xc);
    if (0 < (int)piVar10) {
      piVar3 = (int *)0x0;
      while( true ) {
        if (iVar13 != 0) {
          iVar9 = *(int *)(iVar13 + 8);
        }
        if (iVar13 == 0 || iVar9 == 0) goto LAB_00056d7c;
        if (*(int **)(iVar9 + 0xc) <= piVar3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        AddWidget(iVar6,*(undefined4 *)(iVar9 + (int)piVar3 * 4 + 0x10));
        piVar3 = (int *)((int)piVar3 + 1);
        if ((int)piVar10 <= (int)piVar3) break;
        iVar13 = *(int *)(iVar6 + 0x3c);
      }
    }
    *(undefined1 *)(iVar6 + 0x69) = 1;
    return (int *)0x1;
  }
LAB_00056d7c:
  iVar11 = func_0x00e899f0();
  uStack_ac = 0x56d81;
  piVar12 = (int *)0x141c2e4;
  piStack_c4 = piVar10;
  iStack_c0 = iVar4;
  iStack_bc = iVar6;
  iStack_b8 = iVar9;
  piStack_b4 = piVar3;
  ppppppiStack_b0 = &pppppiStack_98;
  if (cRam0141c2e4 == '\0') {
    uVar26 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar26;
    uVar26 = func_0x00e8e864(0x800000f4);
    *(undefined4 *)PTR_DAT_0127c9cc = uVar26;
    uVar26 = func_0x00e8e864(0x800000f5);
    *(undefined4 *)PTR_DAT_0127c9d0 = uVar26;
    cRam0141c2e4 = '\x01';
  }
  puVar15 = PTR_DAT_0127c7d4;
  iVar4 = *(int *)(iVar11 + 0x44);
  if (iVar4 != 0) {
    piVar3 = *(int **)(iVar4 + 0xc);
    do {
      piVar12 = piVar3;
      piVar10 = (int *)puVar15;
      piVar3 = piVar12;
      if ((int)piVar12 < 1) {
        BetterList<UINode>::Clear(iVar4,*(undefined4 *)PTR_DAT_0127c9cc);
        if ((*(int *)(iVar11 + 0x40) != 0) &&
           (BetterList<UINode>::Clear(*(int *)(iVar11 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0),
           *(int *)(iVar11 + 0x38) != 0)) {
          func_0x00e97d5c(&uStack_cc,0x11);
          piVar3 = (int *)(*(code *)*puStack_c8)(uStack_cc);
          return piVar3;
        }
        break;
      }
      iVar6 = *(int *)(iVar4 + 8);
      if (iVar6 == 0) break;
      piVar3 = (int *)((int)piVar12 + -1);
      if (*(int **)(iVar6 + 0xc) <= piVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      piVar12 = *(int **)(iVar6 + (int)piVar12 * 4 + 0xc);
      iVar4 = UnityEngine.Object::op_Inequality(0,piVar12,0,0);
      if (iVar4 == 1) {
        if (piVar12 == (int *)0x0) break;
        piVar12 = (int *)UnityEngine.Component::get_gameObject(piVar12,0);
        if (((*(byte *)(*(int *)puVar15 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        NGUITools::DestroyImmediate(0,piVar12,0);
      }
      iVar4 = *(int *)(iVar11 + 0x44);
    } while (iVar4 != 0);
  }
  lVar37 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)lVar37 >> 0x20);
  iVar4 = (int)lVar37;
  uStack_d0 = 0x56eb3;
  uVar20 = 0x141c2e8;
  piStack_ec = piVar10;
  iStack_e8 = iVar11;
  piStack_e4 = piVar8;
  iStack_e0 = iVar6;
  piStack_dc = piVar12;
  piStack_d8 = piVar3;
  ppppppiStack_d4 = (int ******)&ppppppiStack_b0;
  if (cRam0141c2e8 == '\0') {
    uVar26 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar26;
    uVar26 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar26;
    uVar26 = func_0x00e8e864(0x800000f6);
    *(undefined4 *)PTR_DAT_0127c9c8 = uVar26;
    uVar26 = func_0x00e8e864(0x800000f7);
    *(undefined4 *)PTR_DAT_0127c9d4 = uVar26;
    cRam0141c2e8 = '\x01';
  }
  if (iVar9 != 0) {
    if (*(int **)(iVar9 + 0x48) != (int *)0xffffffff) {
      return *(int **)(iVar9 + 0x48);
    }
    piVar12 = (int *)0xffffffff;
    if (*(int *)(iVar9 + 0xc) != 0) {
      piVar12 = (int *)0x0;
      iVar9 = UnityEngine.Transform::get_parent(*(int *)(iVar9 + 0xc),0);
      iVar6 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
      piVar10 = (int *)PTR_DAT_0127c824;
      if (iVar6 == 1) {
        piVar8 = &iStack_f4;
        puStack_f8 = (undefined4 *)PTR_DAT_0127ccf8;
        puStack_fc = (undefined4 *)PTR_DAT_0127c9c8;
        do {
          piVar12 = (int *)0x0;
          lVar37 = CONCAT44(iVar9,iVar4);
          if (*(int *)(iVar4 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(piVar8,0x12);
          iVar6 = (*(code *)*puStack_f0)(iStack_f4,iVar9);
          if (iVar6 != 1) {
            piVar12 = (int *)0x0;
            break;
          }
          piVar12 = piVar8;
          lVar37 = CONCAT44(iVar9,iVar4);
          if (*(int *)(iVar4 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(piVar8,0xc);
          uVar26 = (*(code *)*puStack_f0)(iStack_f4,iVar9);
          uVar20 = func_0x00055ca4(uVar26,*puStack_f8);
          lVar37 = CONCAT44(iVar9,iVar4);
          if (uVar20 == 0 || iVar9 == 0) goto LAB_000570f8;
          piVar12 = *(int **)(uVar20 + 0x48);
          iVar9 = UnityEngine.Transform::get_parent(iVar9,0);
          if (piVar12 != (int *)0xffffffff) break;
          iVar6 = *piVar10;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *piVar10;
          }
          iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
          lVar37 = CONCAT44(iVar9,iVar4);
          if (iVar6 == 0) goto LAB_000570f8;
          BetterList<UINode>::Add(iVar6,uVar20,*puStack_fc);
          piVar12 = (int *)0x0;
          iVar6 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
        } while (iVar6 != 0);
      }
      piVar10 = (int *)PTR_DAT_0127c824;
      iVar6 = *(int *)PTR_DAT_0127c824;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *piVar10;
      }
      iVar11 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
      lVar37 = CONCAT44(iVar9,iVar4);
      if (iVar11 != 0) {
        iVar4 = *(int *)(iVar11 + 0xc);
        uVar17 = *(byte *)(iVar6 + 0xad) & 1;
        if (0 < iVar4) {
          uVar20 = 0;
          do {
            if ((uVar17 != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *piVar10;
            }
            iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
            if (iVar6 != 0) {
              iVar9 = *(int *)(iVar6 + 8);
            }
            lVar37 = CONCAT44(iVar9,iVar4);
            if (iVar6 == 0 || iVar9 == 0) goto LAB_000570f8;
            if (*(uint *)(iVar9 + 0xc) <= uVar20) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar6 = *(int *)(iVar9 + uVar20 * 4 + 0x10);
            lVar37 = CONCAT44(iVar9,iVar4);
            if (iVar6 == 0) goto LAB_000570f8;
            *(int **)(iVar6 + 0x48) = piVar12;
            uVar20 = uVar20 + 1;
            iVar6 = *piVar10;
            uVar17 = *(byte *)(iVar6 + 0xad) & 1;
          } while ((int)uVar20 < iVar4);
        }
        lVar37 = CONCAT44(iVar9,iVar4);
        bVar32 = uVar17 == 1;
        if (bVar32) {
          uVar17 = *(uint *)(iVar6 + 0x60);
        }
        if (bVar32 && uVar17 == 0) {
          func_0x00e97f1c();
          iVar6 = *piVar10;
        }
        iVar4 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
        if (iVar4 != 0) {
          BetterList<UINode>::Clear(iVar4,*(undefined4 *)PTR_DAT_0127c9d4);
          return piVar12;
        }
      }
    }
  }
LAB_000570f8:
  iVar4 = (int)((ulonglong)lVar37 >> 0x20);
  piVar3 = (int *)func_0x00e899f0();
  uStack_100 = 0x570fd;
  piStack_11c = piVar10;
  piStack_114 = piVar8;
  uStack_110 = uVar20;
  piStack_10c = piVar12;
  pppppppuStack_104 = &ppppppiStack_d4;
  lVar1 = lVar37;
  if (cRam0141c2ec == '\0') {
    uStack_118 = (int)lVar37;
    iStack_108 = iVar4;
    uVar26 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar26;
    uVar26 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar26;
    uVar26 = func_0x00e8e864(0x800000ee);
    lVar1 = CONCAT44(iStack_108,uStack_118);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar26;
    cRam0141c2ec = '\x01';
  }
  iStack_108 = (int)((ulonglong)lVar1 >> 0x20);
  uStack_118 = (undefined4)lVar1;
  puVar28 = (undefined4 *)0x0;
  *(undefined1 *)((int)piVar3 + 0x6a) = 0;
  if ((piVar3[7] != 0) && ((float)piVar3[0x34] < (float)piVar3[0x1b])) {
    puVar28 = (undefined4 *)0x1;
  }
  if (((*(char *)((int)piVar3 + 0x13) == '\0') || (*(char *)((int)piVar3 + 0x6b) != '\0')) ||
     (puVar14 = (undefined4 *)(uint)*(byte *)(piVar3 + 0x35), puVar28 != puVar14)) {
    if (piVar3[0xe] != 0) {
      func_0x00e97d5c(&iStack_124,4);
      piVar8 = (int *)(*(code *)*puStack_120)(iStack_124);
      piVar12 = (int *)PTR_DAT_0127ccf8;
      if ((int)piVar8 < 1) {
        piVar23 = piVar3 + 0x31;
        piStack_130 = (int *)0x0;
      }
      else {
        piStack_128 = piVar3 + 0x31;
        piStack_130 = (int *)0x0;
        piVar10 = &iStack_124;
        iVar4 = 0;
        puStack_12c = puVar28;
        do {
          lVar1 = CONCAT44(iStack_108,uStack_118);
          lVar37 = CONCAT44(iVar4,piVar8);
          if (piVar3[0xe] == 0) goto LAB_000574a2;
          func_0x00e97d5c(piVar10,0x19);
          uVar26 = (*(code *)*puStack_120)(iStack_124,iVar4);
          puVar28 = (undefined4 *)func_0x00055ca4(uVar26,*piVar12);
          lVar1 = CONCAT44(iStack_108,uStack_118);
          lVar37 = CONCAT44(iVar4,piVar8);
          if (puVar28 == (undefined4 *)0x0) goto LAB_000574a2;
          iVar9 = UnityEngine.Object::op_Equality(0,puVar28[3],0,0);
          lVar1 = CONCAT44(iStack_108,uStack_118);
          if (iVar9 == 0) {
            iVar9 = UINode::HasChanged(puVar28,0);
            if (iVar9 == 1) {
              puVar28[0x12] = 1;
              piStack_130 = (int *)0x1;
            }
            else {
              puVar28[0x12] = 0xffffffff;
            }
          }
          else {
            lVar37 = CONCAT44(iVar4,piVar8);
            if (*piStack_128 == 0) goto LAB_000574a2;
            puVar28 = (undefined4 *)puVar28[3];
            func_0x00e97d5c(piVar10,0x16);
            (*(code *)*puStack_120)(iStack_124,puVar28);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)piVar8);
        puVar28 = puStack_12c;
        piVar23 = piStack_128;
      }
      lVar1 = CONCAT44(iStack_108,uStack_118);
      piVar12 = piVar23;
      puStack_12c = puVar28;
      lVar37 = CONCAT44(iVar4,piVar8);
      if (*piVar23 != 0) {
        piStack_128 = piVar3;
        func_0x00e97d5c(&iStack_124,0x14);
        piVar10 = (int *)(*(code *)*puStack_120)(iStack_124);
        iVar4 = 0;
        bVar32 = *piVar23 == 0;
        if (0 < (int)piVar10) {
          piVar8 = &iStack_124;
          do {
            lVar1 = CONCAT44(iStack_108,uStack_118);
            piVar12 = piVar23;
            piVar3 = piVar23;
            lVar37 = CONCAT44(iVar4,piVar8);
            if (bVar32) goto LAB_000574a2;
            iVar9 = piStack_128[0xe];
            func_0x00e97d5c(piVar8,0x1f);
            puVar28 = (undefined4 *)(*(code *)*puStack_120)(iStack_124,iVar4);
            lVar1 = CONCAT44(iStack_108,uStack_118);
            piVar12 = (int *)0x0;
            lVar37 = CONCAT44(iVar4,piVar8);
            if (iVar9 == 0) goto LAB_000574a2;
            func_0x00e97d5c(piVar8,0x14,iVar9);
            (*(code *)*puStack_120)(iStack_124,puVar28);
            iVar4 = iVar4 + 1;
            bVar32 = *piVar23 == 0;
          } while (iVar4 < (int)piVar10);
        }
        lVar1 = CONCAT44(iStack_108,uStack_118);
        lVar37 = CONCAT44(iVar4,piVar8);
        piVar12 = piVar23;
        if (!bVar32) {
          func_0x00e97d5c(&iStack_124,0x17);
          (*(code *)*puStack_120)(iStack_124);
          lVar1 = CONCAT44(iStack_108,uStack_118);
          puVar14 = (undefined4 *)(uint)*(byte *)(piStack_128 + 0x35);
          puVar28 = puStack_12c;
          piVar12 = piStack_130;
          piVar3 = piStack_128;
          goto LAB_00057306;
        }
      }
    }
  }
  else {
    piVar12 = (int *)0x0;
LAB_00057306:
    iStack_108 = (int)((ulonglong)lVar1 >> 0x20);
    uStack_118 = (undefined4)lVar1;
    if (puVar14 == (undefined4 *)0x0 && puVar28 == (undefined4 *)0x1) {
      *(undefined1 *)(piVar3 + 0x33) = 1;
    }
    else {
      piStack_134 = piVar3 + 0x33;
      uVar17 = (uint)((char)*piStack_134 != '\0');
      uVar20 = uVar17 | (uint)piVar12;
      bVar32 = uVar17 == 0 && ((uint)piVar12 & 1) == 0;
      if (bVar32) {
        uVar20 = (uint)*(byte *)((int)piVar3 + 0x69);
      }
      if (bVar32 && uVar20 == 0) goto LAB_0005746a;
    }
    piStack_134 = piVar3 + 0x33;
    if (piVar3[0xe] != 0) {
      func_0x00e97d5c(&iStack_124,4);
      iVar4 = (*(code *)*puStack_120)(iStack_124);
      piVar10 = (int *)PTR_DAT_0127ccf8;
      if (0 < iVar4) {
        piStack_128 = (int *)((uint)puVar28 | (uint)piVar12);
        iVar9 = 0;
        piStack_130 = (int *)PTR_DAT_0127c9dc;
        puStack_138 = (undefined4 *)PTR_DAT_0127c9bc;
        puStack_12c = puVar28;
        do {
          lVar1 = CONCAT44(iStack_108,uStack_118);
          lVar37 = CONCAT44(iVar9,iVar4);
          if (piVar3[0xe] == 0) goto LAB_000574a2;
          func_0x00e97d5c(&iStack_124,0x19);
          uVar26 = (*(code *)*puStack_120)(iStack_124,iVar9);
          piVar12 = (int *)func_0x00055ca4(uVar26,*piVar10);
          lVar1 = CONCAT44(iStack_108,uStack_118);
          lVar37 = CONCAT44(iVar9,iVar4);
          if (piVar12 == (int *)0x0) goto LAB_000574a2;
          iVar6 = UnityEngine.Object::op_Inequality(0,piVar12[4],0,0);
          if (iVar6 != 0) {
            if (((uint)piStack_128 & 1) == 0) {
LAB_000573e4:
              puVar28 = (undefined4 *)0x1;
            }
            else {
              iVar6 = piVar12[0x12];
              if (iVar6 == -1) {
                iVar6 = GetChangeFlag(piVar3,piVar12);
                piVar12[0x12] = iVar6;
              }
              if (puStack_12c != (undefined4 *)0x1) goto LAB_000573e4;
              if (((char)*piStack_134 == '\0') && (iVar6 != 1)) {
                puVar28 = (undefined4 *)UINode::get_visibleFlag(piVar12,0);
              }
              else {
                puVar28 = (undefined4 *)IsVisible(piVar3,piVar12[4]);
              }
            }
            puVar14 = (undefined4 *)UINode::get_visibleFlag(piVar12,0);
            if (puVar14 == puVar28) {
              if (piVar12[0x12] != 1) goto LAB_00057462;
            }
            else {
              piVar12[0x12] = 1;
            }
            if ((puVar28 == (undefined4 *)0x1) ||
               (iVar6 = UINode::get_visibleFlag(piVar12,0), iVar6 != 0)) {
              UINode::set_visibleFlag(piVar12,puVar28,0);
              lVar1 = CONCAT44(iStack_108,uStack_118);
              lVar37 = CONCAT44(iVar9,iVar4);
              if (piVar12[4] == 0) goto LAB_000574a2;
              func_0x00e97d5c(&iStack_124,4);
              puVar28 = (undefined4 *)(*(code *)*puStack_120)(iStack_124);
              lVar1 = CONCAT44(iStack_108,uStack_118);
              lVar37 = CONCAT44(iVar9,iVar4);
              if (piVar3[0x10] == 0) goto LAB_000574a2;
              iVar6 = BetterList<UIWidget>::Contains(piVar3[0x10],puVar28,*piStack_130);
              lVar1 = CONCAT44(iStack_108,uStack_118);
              if (iVar6 == 0) {
                lVar37 = CONCAT44(iVar9,iVar4);
                if (piVar3[0x10] == 0) goto LAB_000574a2;
                BetterList<UINode>::Add(piVar3[0x10],puVar28,*puStack_138);
                *(undefined1 *)((int)piVar3 + 0x6a) = 1;
              }
            }
          }
LAB_00057462:
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar4);
        puVar28 = puStack_12c;
      }
LAB_0005746a:
      *(char *)(piVar3 + 0x35) = (char)puVar28;
      *(char *)piStack_134 = '\0';
      *(undefined1 *)((int)piVar3 + 0x6b) = 0;
      return (int *)0x0;
    }
  }
LAB_000574a2:
  iStack_108 = (int)((ulonglong)lVar1 >> 0x20);
  uStack_118 = (undefined4)lVar1;
  uVar35 = func_0x00e899f0();
  puVar15 = (undefined *)((ulonglong)uVar35 >> 0x20);
  puVar31 = (undefined *)uVar35;
  uStack_13c = 0x574a7;
  iVar4 = 0x141c2f0;
  piVar8 = (int *)(uint)bRam0141c2f0;
  piStack_158 = piVar10;
  piStack_150 = piVar3;
  puStack_14c = puVar28;
  piStack_148 = piVar12;
  pppppppuStack_140 = &pppppppuStack_104;
  lVar1 = lVar37;
  if (piVar8 == (int *)0x0) {
    uStack_154 = (int)lVar37;
    uStack_144 = (int)((ulonglong)lVar37 >> 0x20);
    uVar26 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar26;
    uVar26 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar26;
    uVar26 = func_0x00e8e864(0x800000ee);
    puVar15 = PTR_DAT_0127c9bc;
    lVar1 = CONCAT44(uStack_144,uStack_154);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar26;
    piVar8 = (int *)0x1;
    bRam0141c2f0 = 1;
  }
  uStack_144 = (undefined4)((ulonglong)lVar1 >> 0x20);
  uStack_154 = (undefined4)lVar1;
  uVar35 = CONCAT44(puVar15,0x141c2f0);
  if (*(int *)(puVar31 + 0x38) != 0) {
    func_0x00e97d5c(&uStack_160,4);
    uVar36 = (*(code *)*puStack_15c)(uStack_160);
    piVar3 = (int *)uVar36;
    if (0 < (int)piVar3) {
      puStack_168 = puVar31 + 0x74;
      uVar20 = 0;
      puStack_164 = (undefined4 *)PTR_DAT_0127ccf8;
      puStack_170 = (undefined4 *)PTR_DAT_0127c9dc;
      puStack_174 = (undefined4 *)PTR_DAT_0127c9bc;
      piVar8 = (int *)PTR_DAT_0127c9bc;
      piStack_16c = piVar3;
      do {
        lVar1 = CONCAT44(uStack_144,uStack_154);
        uVar35 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),iVar4);
        piVar12 = (int *)uVar36;
        puVar28 = (undefined4 *)0x0;
        lVar37 = CONCAT44(uVar20,piVar12);
        if (*(int *)(puVar31 + 0x38) == 0) goto LAB_00057646;
        func_0x00e97d5c(&uStack_160,0x19);
        uVar26 = (*(code *)*puStack_15c)(uStack_160,uVar20);
        uVar35 = func_0x00055ca4(uVar26,*puStack_164);
        lVar1 = CONCAT44(uStack_144,uStack_154);
        iVar4 = (int)uVar35;
        piVar8 = (int *)0x0;
        lVar37 = CONCAT44(uVar20,piVar12);
        if (iVar4 == 0) goto LAB_00057646;
        piVar10 = *(int **)(iVar4 + 0x10);
        uVar36 = UINode::get_visibleFlag(iVar4,0);
        if ((int)uVar36 == 1) {
          uVar36 = UnityEngine.Object::op_Inequality(0,piVar10,0,0);
          lVar1 = CONCAT44(uStack_144,uStack_154);
          uVar35 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),iVar4);
          if ((int)uVar36 == 1) {
            piVar8 = (int *)0x1;
            lVar37 = CONCAT44(uVar20,piVar12);
            if (piVar10 == (int *)0x0) goto LAB_00057646;
            uStack_17c = (uint)(byte)puVar31[0x11];
            uStack_178 = 0;
            uVar36 = UIWidget::UpdateGeometry
                               (piVar10,puVar31,puStack_168,*(int *)(iVar4 + 0x48) == 1);
            if ((int)uVar36 == 1) {
              iVar9 = *(int *)(puVar31 + 0x40);
              func_0x00e97d5c(&uStack_160,4,piVar10);
              piVar8 = (int *)(*(code *)*puStack_15c)(uStack_160);
              lVar1 = CONCAT44(uStack_144,uStack_154);
              uVar35 = CONCAT44(piVar8,iVar4);
              lVar37 = (ulonglong)uVar20 << 0x20;
              if (iVar9 == 0) goto LAB_00057646;
              uVar36 = BetterList<UIWidget>::Contains(iVar9,piVar8,*puStack_170);
              puVar28 = (undefined4 *)0x0;
              piVar12 = piStack_16c;
              if ((int)uVar36 == 0) {
                iVar9 = *(int *)(puVar31 + 0x40);
                func_0x00e97d5c(&uStack_160,4,piVar10);
                piVar8 = (int *)(*(code *)*puStack_15c)(uStack_160);
                lVar1 = CONCAT44(uStack_144,uStack_154);
                uVar35 = CONCAT44(piVar8,iVar4);
                lVar37 = (ulonglong)uVar20 << 0x20;
                if (iVar9 == 0) goto LAB_00057646;
                BetterList<UINode>::Add(iVar9,piVar8,*puStack_174);
                uVar36 = CONCAT44(extraout_r1_00,1);
                puVar31[0x6a] = 1;
                piVar12 = piStack_16c;
              }
            }
          }
        }
        piVar3 = (int *)uVar36;
        uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),piVar12);
        uVar20 = uVar20 + 1;
        *(undefined4 *)(iVar4 + 0x48) = 0;
        piVar8 = piVar3;
      } while ((int)uVar20 < (int)piVar12);
    }
    return piVar3;
  }
LAB_00057646:
  uStack_144 = (undefined4)((ulonglong)lVar1 >> 0x20);
  uStack_154 = (undefined4)lVar1;
  uVar5 = (undefined4)((ulonglong)lVar37 >> 0x20);
  uVar36 = func_0x00e899f0(piVar8,(int)((ulonglong)uVar35 >> 0x20));
  uVar26 = (undefined4)((ulonglong)uVar36 >> 0x20);
  iVar4 = (int)uVar36;
  uStack_180 = 0x5764b;
  pppppppuVar27 = &pppppppuStack_184;
  puVar14 = &uStack_1c0;
  piStack_19c = piVar10;
  puStack_194 = puVar31;
  puStack_190 = puVar28;
  uStack_18c = (int)uVar35;
  uStack_188 = uVar5;
  pppppppuStack_184 = &pppppppuStack_140;
  if (cRam0141c2f4 == '\0') {
    uStack_198 = (int)lVar37;
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e864(0x800000ea);
    *(undefined4 *)PTR_DAT_0127ca14 = uVar5;
    uVar5 = func_0x00e8e864(0x800000f8);
    *(undefined4 *)PTR_DAT_0127c9e8 = uVar5;
    uVar5 = func_0x00e8e864(0x800000f9);
    *(undefined4 *)PTR_DAT_0127c9f0 = uVar5;
    uVar5 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar5;
    uVar5 = func_0x00e8e864(0x800000fa);
    *(undefined4 *)PTR_DAT_0127c9d8 = uVar5;
    uVar5 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar5;
    uVar5 = func_0x00e8e864(0x800000b2);
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar5;
    uVar5 = func_0x00e8f1d0(0xaf);
    lVar37 = CONCAT44(1,uStack_198);
    cRam0141c2f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd7c = uVar5;
  }
  puVar2 = PTR_DAT_0127ca14;
  puVar15 = PTR_DAT_0127c9e8;
  uStack_198 = (undefined4)lVar37;
  iVar9 = *(int *)(iVar4 + 0x3c);
  puVar24 = (undefined *)0x141c2f4;
  if (iVar9 != 0) {
    iVar6 = *(int *)(iVar9 + 0xc);
    if (0 < iVar6) {
      do {
        lVar37 = CONCAT44(iVar6,uStack_198);
        puVar28 = (undefined4 *)puVar15;
        puVar24 = puVar2;
        if (iVar9 == 0) goto LAB_00057a46;
        iVar6 = iVar6 + -1;
        uVar5 = BetterList<UIWidget>::get_Item(iVar9,iVar6,*(undefined4 *)puVar2);
        iVar9 = UnityEngine.Object::op_Equality(0,uVar5,0,0);
        lVar37 = CONCAT44(iVar6,uStack_198);
        if (iVar9 != 0) {
          if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(*(int *)(iVar4 + 0x3c),iVar6,*(undefined4 *)puVar15);
        }
        lVar37 = CONCAT44(iVar6,uStack_198);
        iVar9 = *(int *)(iVar4 + 0x3c);
      } while (0 < iVar6);
      if (iVar9 == 0) goto LAB_00057a46;
    }
    puVar24 = *(undefined **)(iVar9 + 0xc);
    if (0 < (int)puVar24) {
      puVar28 = &uStack_1a4;
      puVar31 = (undefined *)0x0;
      piStack_1a8 = (int *)PTR_DAT_0127c7d4;
      piStack_1ac = (int *)PTR_DAT_0127c380;
      puStack_1b0 = (undefined4 *)PTR_DAT_0127cd7c;
      while( true ) {
        if (iVar9 != 0) {
          iVar6 = *(int *)(iVar9 + 8);
        }
        lVar37 = CONCAT44(iVar6,uStack_198);
        if (iVar9 == 0 || iVar6 == 0) goto LAB_00057a46;
        if (*(undefined **)(iVar6 + 0xc) <= puVar31) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar6 + (int)puVar31 * 4 + 0x10);
        lVar37 = CONCAT44(iVar6,uStack_198);
        if (iVar6 == 0) goto LAB_00057a46;
        iVar9 = UIWidget::get_visibleFlag(iVar6,0);
        if (iVar9 == 1) {
          func_0x00e97d5c(puVar28,4,iVar6);
          uVar5 = (*(code *)*puStack_1a0)(uStack_1a4);
          iVar9 = UnityEngine.Object::op_Equality(0,uVar5,uVar26,0);
          if (iVar9 == 1) {
            uVar5 = UIWidget::get_cachedTransform(iVar6,0);
            iVar9 = GetNode(iVar4,uVar5);
            if (iVar9 == 0) {
              uVar5 = UnityEngine.Component::get_gameObject(iVar6,0);
              if (((*(byte *)(*piStack_1a8 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_1a8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = NGUITools::GetHierarchy(0,uVar5,0);
              if (((*(byte *)(*piStack_1ac + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_1ac + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar5 = System.String::Concat(0,*puStack_1b0,iVar6,0);
              UnityEngine.Debug::LogError(0,uVar5,iVar4,0);
            }
            else {
              if (*(char *)(iVar4 + 0x11) == '\0') {
                uStack_1c0 = 0;
                uStack_1bc = 0;
              }
              else {
                uStack_1c0 = *(undefined4 *)(iVar4 + 0x4c);
                uStack_1bc = *(undefined4 *)(iVar4 + 0x50);
              }
              uStack_1b8 = 0;
              UIWidget::WriteToBuffers
                        (iVar6,*(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x54),
                         *(undefined4 *)(iVar4 + 0x58));
            }
          }
        }
        puVar31 = puVar31 + 1;
        if ((int)puVar24 <= (int)puVar31) break;
        iVar9 = *(int *)(iVar4 + 0x3c);
      }
    }
    lVar37 = CONCAT44(iVar6,uStack_198);
    if (*(int *)(iVar4 + 0x48) != 0) {
      if (*(int *)(*(int *)(iVar4 + 0x48) + 0xc) < 1) {
        puVar24 = (undefined *)GetDrawCall(iVar4,uVar26,0);
        iVar9 = UnityEngine.Object::op_Inequality(0,puVar24,0,0);
        lVar37 = CONCAT44(iVar6,uStack_198);
        if (iVar9 == 1) {
          if (*(int *)(iVar4 + 0x44) == 0) goto LAB_00057a46;
          BetterList<UIDrawCall>::Remove
                    (*(int *)(iVar4 + 0x44),puVar24,*(undefined4 *)PTR_DAT_0127c9f0);
          lVar37 = CONCAT44(iVar6,uStack_198);
          if (puVar24 == (undefined *)0x0) goto LAB_00057a46;
          puVar24 = (undefined *)UnityEngine.Component::get_gameObject(puVar24,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::DestroyImmediate(0,puVar24,0);
        }
      }
      else {
        puVar24 = (undefined *)GetDrawCall(iVar4,uVar26,1);
        lVar37 = CONCAT44(iVar6,uStack_198);
        uVar26 = 0;
        if ((*(char *)(iVar4 + 0x12) != '\0') && (*(int *)(iVar4 + 0x1c) == 0)) {
          uVar26 = 1;
        }
        if (puVar24 == (undefined *)0x0) goto LAB_00057a46;
        puVar28 = (undefined4 *)0x0;
        UIDrawCall::set_depthPass(puVar24,uVar26,0);
        if (*(char *)(iVar4 + 0x11) == '\0') {
          uVar5 = 0;
          uVar26 = 0;
        }
        else {
          uVar26 = *(undefined4 *)(iVar4 + 0x4c);
          uVar5 = *(undefined4 *)(iVar4 + 0x50);
        }
        uStack_1c0 = *(undefined4 *)(iVar4 + 0x54);
        uStack_1bc = *(undefined4 *)(iVar4 + 0x58);
        uStack_1b8 = 0;
        UIDrawCall::Set(puVar24,*(undefined4 *)(iVar4 + 0x48),uVar26,uVar5);
      }
      puVar15 = PTR_DAT_0127c5dc;
      lVar37 = CONCAT44(iVar6,uStack_198);
      if (*(int *)(iVar4 + 0x48) != 0) {
        BetterList<Vector3>::Clear(*(int *)(iVar4 + 0x48),*(undefined4 *)PTR_DAT_0127c5dc);
        lVar37 = CONCAT44(iVar6,uStack_198);
        puVar28 = (undefined4 *)puVar15;
        if (*(int *)(iVar4 + 0x4c) != 0) {
          BetterList<Vector3>::Clear(*(int *)(iVar4 + 0x4c),*(undefined4 *)puVar15);
          lVar37 = CONCAT44(iVar6,uStack_198);
          if (*(int *)(iVar4 + 0x50) != 0) {
            BetterList<Vector4>::Clear(*(int *)(iVar4 + 0x50),*(undefined4 *)PTR_DAT_0127c9d8);
            lVar37 = CONCAT44(iVar6,uStack_198);
            if (*(int *)(iVar4 + 0x54) != 0) {
              BetterList<Vector2>::Clear(*(int *)(iVar4 + 0x54),*(undefined4 *)PTR_DAT_0127c5e0);
              lVar37 = CONCAT44(iVar6,uStack_198);
              if (*(int *)(iVar4 + 0x58) != 0) {
                piVar3 = (int *)BetterList<Color32>::Clear
                                          (*(int *)(iVar4 + 0x58),*(undefined4 *)PTR_DAT_0127c5e4);
                return piVar3;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  uVar20 = (uint)((ulonglong)lVar37 >> 0x20);
  uStack_198 = (undefined4)lVar37;
  uVar26 = 0x57a4b;
  puVar15 = (undefined *)func_0x00e899f0();
  do {
    iVar4 = (int)uVar36;
    *(undefined4 *)((int)puVar14 + -4) = uVar26;
    *(undefined4 ********)((int)puVar14 + -8) = pppppppuVar27;
    *(uint *)((int)puVar14 + -0xc) = uVar20;
    *(undefined **)((int)puVar14 + -0x10) = puVar24;
    *(undefined4 **)((int)puVar14 + -0x14) = puVar28;
    *(undefined8 *)((int)puVar14 + -0x1c) = uVar36;
    if (cRam0141c2f8 == '\0') {
      uVar26 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar26;
      uVar26 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar26;
      uVar26 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar26;
      uVar26 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar26;
      uVar26 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar26;
      uVar26 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar26;
      uVar26 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar26;
      uVar26 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar26;
      cRam0141c2f8 = '\x01';
    }
    uVar26 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
    *(undefined4 *)(puVar15 + 0x6c) = uVar26;
    UpdateTransformMatrix(puVar15);
    UpdateTransforms(puVar15);
    iVar9 = *(int *)(puVar15 + 100);
    iVar6 = UnityEngine.Component::get_gameObject(puVar15,0);
    if (iVar6 != 0) {
      iVar6 = UnityEngine.GameObject::get_layer(iVar6,0);
      if (iVar9 == iVar6) {
LAB_00057c7c:
        UpdateWidgets(puVar15);
        if (puVar15[0x68] != '\0') {
          puVar15[0x68] = 0;
          iVar9 = *(int *)(puVar15 + 0x3c);
          iVar4 = *(int *)PTR_DAT_0127cd08;
          uVar20 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(uVar20,0,iVar4,*(undefined4 *)PTR_DAT_0127ca54);
          if (iVar9 == 0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(iVar9,uVar20,*(undefined4 *)PTR_DAT_0127c9f4);
        }
        iVar6 = *(int *)(puVar15 + 0x40);
        if (iVar6 != 0) {
          iVar9 = *(int *)(iVar6 + 0xc);
          if (0 < iVar9) {
            uVar20 = 0;
            while( true ) {
              if (iVar6 != 0) {
                puVar28 = *(undefined4 **)(iVar6 + 8);
              }
              if (iVar6 == 0 || puVar28 == (undefined4 *)0x0) goto LAB_00057d50;
              if ((uint)puVar28[3] <= uVar20) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              Fill(puVar15,puVar28[uVar20 + 4]);
              uVar20 = uVar20 + 1;
              if (iVar9 <= (int)uVar20) break;
              iVar6 = *(int *)(puVar15 + 0x40);
            }
          }
          UpdateDrawcalls(puVar15);
          if (*(int *)(puVar15 + 0x40) != 0) {
            BetterList<UINode>::Clear(*(int *)(puVar15 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0);
            puVar15[0x69] = 0;
            return (int *)0x0;
          }
        }
      }
      else {
        iVar6 = UnityEngine.Component::get_gameObject(puVar15,0);
        if (iVar6 != 0) {
          uVar26 = UnityEngine.GameObject::get_layer(iVar6,0);
          *(undefined4 *)(puVar15 + 100) = uVar26;
          iVar9 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            iVar9 = func_0x00e97f1c();
          }
          iVar9 = UICamera::FindCameraForLayer(iVar9,uVar26);
          iVar6 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
          if (iVar6 == 0) {
            iVar9 = *(int *)(puVar15 + 100);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar26 = NGUITools::FindCameraForLayer(0,iVar9,0);
          }
          else {
            if (iVar9 == 0) goto LAB_00057d50;
            uVar26 = UICamera::get_cachedCamera(iVar9);
          }
          if (puVar15 != (undefined *)0x0) {
            *(undefined4 *)(puVar15 + 0x60) = uVar26;
            iVar9 = get_cachedTransform(puVar15);
            uVar20 = *(uint *)(puVar15 + 100);
            iVar6 = *(int *)PTR_DAT_0127c824;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              iVar6 = func_0x00e97f1c();
            }
            SetChildLayer(iVar6,iVar9,uVar20);
            iVar6 = get_drawCalls(puVar15);
            if (iVar6 != 0) {
              iVar4 = *(int *)(iVar6 + 0xc);
              if (0 < iVar4) {
                uVar20 = 0;
                do {
                  iVar6 = *(int *)(puVar15 + 0x44);
                  if (iVar6 != 0) {
                    iVar9 = *(int *)(iVar6 + 8);
                  }
                  if (iVar6 == 0 || iVar9 == 0) goto LAB_00057d50;
                  if (*(uint *)(iVar9 + 0xc) <= uVar20) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar6 = *(int *)(iVar9 + uVar20 * 4 + 0x10);
                  if ((iVar6 == 0) ||
                     (iVar6 = UnityEngine.Component::get_gameObject(iVar6,0), iVar6 == 0))
                  goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(iVar6,*(undefined4 *)(puVar15 + 100),0);
                  uVar20 = uVar20 + 1;
                } while ((int)uVar20 < iVar4);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)((int)puVar14 + -0x20) = 0x57d55;
    *(undefined1 **)((int)puVar14 + -0x24) = (undefined1 *)((int)puVar14 + -8);
    *(uint *)((int)puVar14 + -0x28) = uVar20;
    *(int *)((int)puVar14 + -0x2c) = iVar9;
    *(undefined4 **)((int)puVar14 + -0x30) = puVar28;
    *(undefined **)((int)puVar14 + -0x34) = puVar31;
    *(undefined **)((int)puVar14 + -0x38) = puVar15;
    *(int *)((int)puVar14 + -0x3c) = iVar4;
    iVar4 = 0x141c304;
    if (cRam0141c304 == '\0') {
      uVar26 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar26;
      uVar26 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar26;
      cRam0141c304 = '\x01';
    }
    puVar24 = PTR_DAT_0127c824;
    puVar2 = PTR_DAT_0127c698;
    puVar30 = puVar15;
    if (extraout_r1_01 != 0) {
      uVar20 = 0;
      do {
        piVar3 = (int *)UnityEngine.Transform::get_childCount(extraout_r1_01,0);
        if ((int)piVar3 <= (int)uVar20) {
          return piVar3;
        }
        iVar4 = UnityEngine.Transform::GetChild(extraout_r1_01,uVar20,0);
        puVar30 = puVar2;
        puVar31 = puVar24;
        if (iVar4 == 0) break;
        uVar26 = UnityEngine.Component::GetComponent<GUILayer>(iVar4,*(undefined4 *)puVar2);
        iVar9 = UnityEngine.Object::op_Equality(0,uVar26,0,0);
        if (iVar9 != 0) {
          iVar9 = UnityEngine.Component::get_gameObject(iVar4,0);
          if (iVar9 == 0) break;
          UnityEngine.GameObject::set_layer(iVar9,extraout_r2_00,0);
          iVar9 = *(int *)puVar24;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            iVar9 = func_0x00e97f1c();
          }
          SetChildLayer(iVar9,iVar4,extraout_r2_00);
        }
        uVar20 = uVar20 + 1;
      } while( true );
    }
    puVar15 = (undefined *)func_0x00e899f0();
    *(undefined4 *)((int)puVar14 + -0x40) = 0x57e37;
    *(undefined1 **)((int)puVar14 + -0x44) = (undefined1 *)((int)puVar14 + -0x24);
    *(uint *)((int)puVar14 + -0x48) = uVar20;
    *(uint *)((int)puVar14 + -0x4c) = extraout_r1_01;
    *(int *)((int)puVar14 + -0x50) = iVar4;
    *(undefined **)((int)puVar14 + -0x54) = puVar30;
    *(undefined4 *)((int)puVar14 + -0x58) = extraout_r2_00;
    iVar4 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      uVar26 = *(undefined4 *)PTR_DAT_0127c6ac;
    }
    else {
      uVar26 = func_0x00e8e864(0x8000009b);
      *(undefined4 *)PTR_DAT_0127c6ac = uVar26;
      cRam0141c2fc = '\x01';
    }
    iVar9 = UnityEngine.Component::GetComponentsInChildren<Renderer>(puVar15,uVar26);
    uVar17 = extraout_r1_01;
    if (iVar9 == 0) {
LAB_00057ecc:
      uVar38 = func_0x00e899f0();
      iVar6 = (int)((ulonglong)uVar38 >> 0x20);
      *(undefined4 *)((int)puVar14 + -0x5c) = 0x57ed1;
      *(undefined1 **)((int)puVar14 + -0x60) = (undefined1 *)((int)puVar14 + -0x44);
      *(uint *)((int)puVar14 + -100) = uVar20;
      *(uint *)((int)puVar14 + -0x68) = uVar17;
      *(int *)((int)puVar14 + -0x6c) = iVar4;
      *(int *)((int)puVar14 + -0x70) = iVar9;
      *(undefined **)((int)puVar14 + -0x74) = puVar15;
      puVar21 = (undefined8 *)((uint)((int)puVar14 + -0x8c) & 0xfffffff0);
      *puVar21 = unaff_d8;
      puVar21[1] = unaff_d9;
      puVar21[2] = unaff_d10;
      *(undefined4 *)((int)puVar21 - 4) = 0;
      *(undefined4 *)((int)puVar21 - 0xc) = 0;
      *(undefined4 *)((int)puVar21 - 0x14) = 0;
      *(undefined4 *)((int)puVar21 - 0x1c) = 0;
      *(undefined4 *)(puVar21 + -1) = 0;
      *(undefined4 *)(puVar21 + -2) = 0;
      *(undefined4 *)(puVar21 + -3) = 0;
      *(undefined4 *)(puVar21 + -4) = 0;
      uVar26 = *(undefined4 *)(iVar6 + 0x28);
      uVar5 = *(undefined4 *)(iVar6 + 0x2c);
      UnityEngine.Vector2::_ctor(puVar21 + -1,extraout_r2_01,extraout_r3,0);
      UnityEngine.Vector2::_ctor
                (puVar21 + -2,*(undefined4 *)((int)puVar14 + -0x58),
                 *(undefined4 *)((int)puVar14 + -0x54),0);
      uVar33 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar26),
                               0x3f0000003f000000,2,0x20);
      uVar34 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar5),0x3f0000003f000000
                               ,2,0x20);
      uVar35 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 0x20)),uVar33,2,0x20);
      uVar36 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar6 + 0x24)),uVar34,2,0x20);
      UnityEngine.Vector2::_ctor(puVar21 + -3,(int)uVar35,(int)uVar36,0);
      uVar35 = FloatVectorAdd(uVar33,CONCAT44(extraout_s1_00,*(undefined4 *)(iVar6 + 0x20)),2);
      uVar36 = FloatVectorAdd(uVar34,CONCAT44(extraout_s3_00,*(undefined4 *)(iVar6 + 0x24)),2);
      uVar26 = UnityEngine.Vector2::_ctor(puVar21 + -4,(int)uVar35,(int)uVar36,0);
      if (*(int *)(iVar6 + 0x1c) == 3) {
        uVar35 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar6 + 0x30));
        uVar33 = FloatVectorAdd(CONCAT44(extraout_s5,*(undefined4 *)(puVar21 + -3)),uVar35,2);
        uVar36 = CONCAT44(extraout_s3_01,*(undefined4 *)(iVar6 + 0x34));
        uVar35 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar21 + -4)),uVar35,2,0x20);
        uVar5 = (undefined4)uVar33;
        *(undefined4 *)(puVar21 + -3) = uVar5;
        uVar29 = (undefined4)uVar35;
        *(undefined4 *)(puVar21 + -4) = uVar29;
        uVar33 = FloatVectorAdd(CONCAT44(extraout_s7,*(undefined4 *)((int)puVar21 - 0x14)),uVar36,2)
        ;
        uVar35 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar21 - 0x1c)),uVar36,2,
                                0x20);
        uVar22 = (undefined4)uVar33;
        *(undefined4 *)((int)puVar21 - 0x14) = uVar22;
        uVar25 = (undefined4)uVar35;
        *(undefined4 *)((int)puVar21 - 0x1c) = uVar25;
        uVar26 = uVar29;
      }
      else {
        uVar29 = *(undefined4 *)(puVar21 + -4);
        uVar25 = *(undefined4 *)((int)puVar21 - 0x1c);
        uVar5 = *(undefined4 *)(puVar21 + -3);
        uVar22 = *(undefined4 *)((int)puVar21 - 0x14);
      }
      uVar16 = *(undefined4 *)((int)puVar21 - 0xc);
      uVar18 = *(undefined4 *)(puVar21 + -1);
      uVar19 = *(undefined4 *)((int)puVar21 - 4);
      *(undefined4 *)(puVar21 + -10) = *(undefined4 *)(puVar21 + -2);
      *(undefined4 *)((int)puVar21 - 0x4c) = uVar16;
      *(undefined4 *)(puVar21 + -9) = uVar5;
      *(undefined4 *)((int)puVar21 - 0x44) = uVar22;
      *(undefined4 *)(puVar21 + -8) = uVar29;
      *(undefined4 *)((int)puVar21 - 0x3c) = uVar25;
      *(undefined4 *)(puVar21 + -7) = 0;
      NGUIMath::ConstrainRect(uVar26,puVar21 + -5,0,uVar18,uVar19);
      uVar26 = *(undefined4 *)((int)puVar21 - 0x24);
      *(undefined4 *)(puVar21 + -10) = 0;
      piVar3 = (int *)UnityEngine.Vector2::op_Implicit
                                ((int)uVar38,0,*(undefined4 *)(puVar21 + -5),uVar26);
      return piVar3;
    }
    uVar20 = *(uint *)(iVar9 + 0xc);
    if (0 < (int)uVar20) {
      iVar4 = iVar9 + 0x10;
      uVar17 = 0;
      do {
        if (*(uint *)(iVar9 + 0xc) <= uVar17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar4 + uVar17 * 4);
        if (iVar6 == 0) goto LAB_00057ecc;
        UIWidget::Update(iVar6,0);
        uVar17 = uVar17 + 1;
      } while ((int)uVar17 < (int)uVar20);
    }
    uVar36 = *(undefined8 *)((int)puVar14 + -0x58);
    puVar28 = *(undefined4 **)((int)puVar14 + -0x50);
    puVar24 = *(undefined **)((int)puVar14 + -0x4c);
    uVar20 = *(uint *)((int)puVar14 + -0x48);
    pppppppuVar27 = *(undefined4 ********)((int)puVar14 + -0x44);
    uVar26 = *(undefined4 *)((int)puVar14 + -0x40);
    puVar14 = (undefined4 *)((int)puVar14 + -0x3c);
  } while( true );
}



// void UIPanel__AddWidget (UIPanel_o* __this, UIWidget_o* w, const MethodInfo* method);
// RVA 0x526cc

/* WARNING: Type propagation algorithm not settling */

int * UIPanel::AddWidget(int param_1,int param_2)

{
  longlong lVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined *puVar13;
  undefined4 uVar14;
  undefined4 extraout_r1;
  uint uVar15;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  undefined4 extraout_r1_02;
  int *extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 uVar16;
  undefined4 extraout_r3;
  undefined4 uVar17;
  uint uVar18;
  undefined8 *puVar19;
  undefined4 uVar20;
  int *piVar21;
  undefined *puVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  int *piVar25;
  undefined4 *******pppppppuVar26;
  undefined4 *unaff_r8;
  undefined4 *puVar27;
  undefined4 uVar28;
  undefined *puVar29;
  undefined *puVar30;
  bool bVar31;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s5;
  undefined4 extraout_s7;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar32;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar33;
  undefined8 uVar34;
  longlong lVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_194;
  int *piStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  undefined4 *puStack_184;
  int *piStack_180;
  undefined4 uStack_17c;
  undefined *puStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 *******pppppppuStack_168;
  undefined4 uStack_164;
  uint uStack_160;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  undefined4 *puStack_154;
  int *piStack_150;
  undefined *puStack_14c;
  undefined4 *puStack_148;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  int *piStack_13c;
  undefined4 uStack_138;
  int *piStack_134;
  undefined4 *puStack_130;
  int *piStack_12c;
  undefined4 uStack_128;
  undefined4 *******pppppppuStack_124;
  undefined4 uStack_120;
  undefined4 *puStack_11c;
  int *piStack_118;
  int *piStack_114;
  undefined4 *puStack_110;
  int *piStack_10c;
  int iStack_108;
  undefined4 *puStack_104;
  int *piStack_100;
  undefined4 uStack_fc;
  int *piStack_f8;
  uint uStack_f4;
  int *piStack_f0;
  int iStack_ec;
  int ******ppppppiStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  int iStack_d8;
  undefined4 *puStack_d4;
  int *piStack_d0;
  int iStack_cc;
  int *piStack_c8;
  int iStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  int ******ppppppiStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int *piStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int *piStack_98;
  int *****pppppiStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  int iStack_88;
  int iStack_84;
  int *piStack_80;
  int ****ppppiStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  int iStack_70;
  int ***pppiStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  uVar24 = 0x141c2d4;
  puVar27 = unaff_r8;
  if (cRam0141c2d4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    puVar27 = (undefined4 *)0x1;
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ef);
    *(undefined4 *)PTR_DAT_0127c9e0 = uVar3;
    uVar3 = func_0x00e8e864(0x800000f0);
    *(undefined4 *)PTR_DAT_0127c9c0 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar3;
    uVar3 = func_0x00e8e864(0x800000ee);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar3;
    uVar3 = func_0x00e8f1d0(0xab);
    *(undefined4 *)PTR_DAT_0127cd6c = uVar3;
    uVar3 = func_0x00e8f1d0(0xac);
    cRam0141c2d4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd70 = uVar3;
  }
  uVar34 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
  if ((int *)uVar34 != (int *)0x1) {
    return (int *)uVar34;
  }
  uVar3 = 1;
  uVar20 = (int)((ulonglong)uVar34 >> 0x20);
  if (param_2 != 0) {
    uVar3 = UIWidget::get_cachedTransform(param_2,0);
    iVar4 = AddTransform(param_1,uVar3);
    if (iVar4 == 0) {
      uVar24 = UnityEngine.Component::get_gameObject(param_2,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar24 = NGUITools::GetHierarchy(0,uVar24,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iStack_24 = 0;
      iVar4 = System.String::Concat
                        (0,*(undefined4 *)PTR_DAT_0127cd6c,uVar24,*(undefined4 *)PTR_DAT_0127cd70);
      piVar25 = (int *)UnityEngine.Component::get_gameObject(param_2,0);
      if (iVar4 == 0) {
        func_0x00e899f0(0,0,0,0);
        iStack_20 = 0x51a617;
        piStack_2c = piVar25;
        iStack_24 = (int)register0x00000054 + -8;
        if (pcRam014249dc == (code *)0x0) {
          pcRam014249dc =
               (code *)func_0x00e8c184(
                                      "UnityEngine.Debug::Internal_LogException(System.Exception,UnityEngine.Object)"
                                      );
        }
                    /* WARNING: Could not recover jumptable at 0x0051a64a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        piVar25 = (int *)(*pcRam014249dc)(extraout_r1_02,0);
        return piVar25;
      }
      func_0x00e97d5c(&uStack_1c,3);
      uVar24 = (*(code *)*unaff_r8)(uStack_1c);
      if (pcRam014249d8 == (code *)0x0) {
        pcRam014249d8 =
             (code *)func_0x00e8c184(
                                    "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                    );
      }
      piVar25 = (int *)(*pcRam014249d8)(2,uVar24,piVar25);
      return piVar25;
    }
    *(int *)(iVar4 + 0x10) = param_2;
    UIWidget::set_visibleFlag(param_2,1,0);
    uVar3 = 0;
    uVar20 = extraout_r1;
    if (*(int *)(param_1 + 0x3c) != 0) {
      uVar34 = BetterList<UIWidget>::Contains
                         (*(int *)(param_1 + 0x3c),param_2,*(undefined4 *)PTR_DAT_0127c9e0);
      if ((int *)uVar34 != (int *)0x0) {
        return (int *)uVar34;
      }
      uVar3 = 0;
      uVar20 = (int)((ulonglong)uVar34 >> 0x20);
      if (*(int *)(param_1 + 0x3c) != 0) {
        BetterList<UINode>::Add(*(int *)(param_1 + 0x3c),param_2,*(undefined4 *)PTR_DAT_0127c9c0);
        iVar4 = *(int *)(param_1 + 0x40);
        func_0x00e97d5c(&iStack_20,4,param_2);
        uVar3 = (*(code *)*uStack_1c)(iStack_20);
        uVar24 = 0;
        uVar20 = uVar3;
        if (iVar4 != 0) {
          iVar4 = BetterList<UIWidget>::Contains(iVar4,uVar3,*(undefined4 *)PTR_DAT_0127c9dc);
          if (iVar4 != 0) {
LAB_0005687a:
            *(undefined1 *)(param_1 + 0x68) = 1;
            *(undefined1 *)(param_1 + 0x6b) = 1;
            return (int *)0x1;
          }
          iVar4 = *(int *)(param_1 + 0x40);
          func_0x00e97d5c(&iStack_20,4,param_2);
          uVar3 = (*(code *)*uStack_1c)(iStack_20);
          uVar24 = 0;
          uVar20 = uVar3;
          if (iVar4 != 0) {
            BetterList<UINode>::Add(iVar4,uVar3,*(undefined4 *)PTR_DAT_0127c9bc);
            *(undefined1 *)(param_1 + 0x6a) = 1;
            goto LAB_0005687a;
          }
        }
      }
    }
  }
  uVar34 = func_0x00e899f0(uVar3,uVar20);
  iVar11 = (int)((ulonglong)uVar34 >> 0x20);
  iVar4 = (int)uVar34;
  uStack_28 = 0x56933;
  piVar25 = (int *)0x141c2d8;
  iStack_38 = param_2;
  iStack_34 = param_1;
  uStack_30 = uVar24;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141c2d8 == '\0') {
    uVar24 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar24;
    uVar24 = func_0x00e8e864(0x800000ee);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar24;
    uVar24 = func_0x00e8e864(0x800000f1);
    *(undefined4 *)PTR_DAT_0127c9ec = uVar24;
    cRam0141c2d8 = '\x01';
  }
  piVar5 = (int *)UnityEngine.Object::op_Inequality(0,iVar11,0,0);
  if (piVar5 != (int *)0x1) {
    return piVar5;
  }
  if (iVar11 == 0) goto LAB_00056a58;
  uVar24 = UIWidget::get_cachedTransform(iVar11,0);
  iVar6 = GetNode(iVar4,uVar24);
  if (iVar6 == 0) {
LAB_00056a3c:
    if (*(int *)(iVar4 + 0x3c) != 0) {
      piVar25 = (int *)BetterList<UIDrawCall>::Remove
                                 (*(int *)(iVar4 + 0x3c),iVar11,*(undefined4 *)PTR_DAT_0127c9ec);
      return piVar25;
    }
  }
  else {
    iVar6 = UINode::get_visibleFlag(iVar6,0);
    if (iVar6 != 1) {
LAB_00056a2c:
      uVar24 = UIWidget::get_cachedTransform(iVar11,0);
      RemoveTransform(iVar4,uVar24);
      goto LAB_00056a3c;
    }
    piVar25 = *(int **)(iVar4 + 0x40);
    func_0x00e97d5c(&uStack_40,4,iVar11);
    uVar24 = (*(code *)*puStack_3c)(uStack_40);
    if (piVar25 != (int *)0x0) {
      iVar6 = BetterList<UIWidget>::Contains(piVar25,uVar24,*(undefined4 *)PTR_DAT_0127c9dc);
      if (iVar6 == 0) {
        piVar25 = *(int **)(iVar4 + 0x40);
        func_0x00e97d5c(&uStack_40,4,iVar11);
        uVar24 = (*(code *)*puStack_3c)(uStack_40);
        if (piVar25 == (int *)0x0) goto LAB_00056a58;
        BetterList<UINode>::Add(piVar25,uVar24,*(undefined4 *)PTR_DAT_0127c9bc);
        *(undefined1 *)(iVar4 + 0x6a) = 1;
      }
      goto LAB_00056a2c;
    }
  }
LAB_00056a58:
  uVar34 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar34 >> 0x20);
  piVar5 = (int *)uVar34;
  uStack_44 = 0x56a5d;
  uVar18 = 0x141c2dc;
  puStack_60 = puVar27;
  ppiStack_48 = &piStack_2c;
  if (cRam0141c2dc == '\0') {
    iVar4 = 1;
    uVar24 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar24;
    uVar24 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar24;
    uVar24 = func_0x00e8e864(0x800000f2);
    *(undefined4 *)PTR_DAT_0127cb1c = uVar24;
    uVar24 = func_0x00e8e864(0x800000f3);
    *(undefined4 *)PTR_DAT_0127c9c4 = uVar24;
    uVar24 = func_0x00e8f1d0(0xad);
    *(undefined4 *)PTR_DAT_0127cd74 = uVar24;
    uVar24 = func_0x00e8f1d0(0xae);
    cRam0141c2dc = '\x01';
    *(undefined4 *)PTR_DAT_0127cd78 = uVar24;
  }
  iVar6 = get_drawCalls(piVar5);
  piVar7 = extraout_r2;
  if (iVar6 != 0) {
    iVar4 = *(int *)(iVar6 + 0xc);
    if (0 < iVar4) {
      uVar18 = 0;
      do {
        iVar6 = get_drawCalls(piVar5);
        if (iVar6 != 0) {
          piVar25 = *(int **)(iVar6 + 8);
        }
        if (iVar6 == 0 || piVar25 == (int *)0x0) goto LAB_00056c4e;
        if ((uint)piVar25[3] <= uVar18) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        piVar25 = (int *)piVar25[uVar18 + 4];
        if (piVar25 == (int *)0x0) goto LAB_00056c4e;
        uVar24 = UIDrawCall::get_material(piVar25,0);
        iVar6 = UnityEngine.Object::op_Equality(0,uVar24,iVar11,0);
        if (iVar6 != 0) {
          return piVar25;
        }
        uVar18 = uVar18 + 1;
      } while ((int)uVar18 < iVar4);
    }
    if (extraout_r2 != (int *)0x1) {
      return (int *)0x0;
    }
    if (iVar11 != 0) {
      uVar18 = 0;
      uVar24 = UnityEngine.Object::get_name(iVar11,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uStack_64 = 0;
      piVar7 = (int *)System.String::Concat
                                (0,*(undefined4 *)PTR_DAT_0127cd74,uVar24,
                                 *(undefined4 *)PTR_DAT_0127cd78);
      piVar25 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
      UnityEngine.GameObject::_ctor(piVar25,piVar7,0);
      UnityEngine.Object::DontDestroyOnLoad(0,piVar25,0);
      iVar6 = UnityEngine.Component::get_gameObject(piVar5,0);
      if ((iVar6 != 0) &&
         (uVar24 = UnityEngine.GameObject::get_layer(iVar6,0), piVar25 != (int *)0x0)) {
        UnityEngine.GameObject::set_layer(piVar25,uVar24,0);
        piVar25 = (int *)UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                   (piVar25,*(undefined4 *)PTR_DAT_0127cb1c);
        if (piVar25 != (int *)0x0) {
          UIDrawCall::set_material(piVar25,iVar11,0);
          if (piVar5[0x11] != 0) {
            BetterList<UINode>::Add(piVar5[0x11],piVar25,*(undefined4 *)PTR_DAT_0127c9c4);
            return piVar25;
          }
        }
      }
    }
  }
LAB_00056c4e:
  iVar8 = func_0x00e899f0();
  uStack_68 = 0x56c53;
  iVar6 = 0x141c2e0;
  uStack_74 = uVar18;
  iStack_70 = iVar4;
  pppiStack_6c = &ppiStack_48;
  if (cRam0141c2e0 == '\0') {
    uVar24 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar24;
    uVar24 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar24;
    cRam0141c2e0 = '\x01';
  }
  iVar4 = UnityEngine.Component::get_gameObject(iVar8,0);
  if (iVar4 != 0) {
    uVar24 = UnityEngine.GameObject::get_layer(iVar4,0);
    *(undefined4 *)(iVar8 + 100) = uVar24;
    iVar4 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      iVar4 = func_0x00e97f1c();
    }
    iVar6 = UICamera::FindCameraForLayer(iVar4,uVar24);
    iVar4 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
    if (iVar4 == 0) {
      iVar6 = *(int *)(iVar8 + 100);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar9 = (int *)NGUITools::FindCameraForLayer(0,iVar6,0);
    }
    else {
      if (iVar6 == 0) goto LAB_00056d24;
      piVar9 = (int *)UICamera::get_cachedCamera(iVar6);
    }
    if (iVar8 != 0) {
      *(int **)(iVar8 + 0x60) = piVar9;
      return piVar9;
    }
  }
LAB_00056d24:
  iVar4 = func_0x00e899f0();
  uStack_78 = 0x56d29;
  iVar10 = *(int *)(iVar4 + 0x3c);
  piStack_8c = piVar7;
  iStack_88 = iVar8;
  iStack_84 = iVar6;
  piStack_80 = piVar25;
  ppppiStack_7c = &pppiStack_6c;
  if (iVar10 != 0) {
    piVar7 = *(int **)(iVar10 + 0xc);
    if (0 < (int)piVar7) {
      piVar25 = (int *)0x0;
      while( true ) {
        if (iVar10 != 0) {
          iVar6 = *(int *)(iVar10 + 8);
        }
        if (iVar10 == 0 || iVar6 == 0) goto LAB_00056d7c;
        if (*(int **)(iVar6 + 0xc) <= piVar25) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        AddWidget(iVar4,*(undefined4 *)(iVar6 + (int)piVar25 * 4 + 0x10));
        piVar25 = (int *)((int)piVar25 + 1);
        if ((int)piVar7 <= (int)piVar25) break;
        iVar10 = *(int *)(iVar4 + 0x3c);
      }
    }
    *(undefined1 *)(iVar4 + 0x69) = 1;
    return (int *)0x1;
  }
LAB_00056d7c:
  iVar8 = func_0x00e899f0();
  uStack_90 = 0x56d81;
  piVar9 = (int *)0x141c2e4;
  piStack_a8 = piVar7;
  iStack_a4 = iVar11;
  iStack_a0 = iVar4;
  iStack_9c = iVar6;
  piStack_98 = piVar25;
  pppppiStack_94 = &ppppiStack_7c;
  if (cRam0141c2e4 == '\0') {
    uVar24 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar24;
    uVar24 = func_0x00e8e864(0x800000f4);
    *(undefined4 *)PTR_DAT_0127c9cc = uVar24;
    uVar24 = func_0x00e8e864(0x800000f5);
    *(undefined4 *)PTR_DAT_0127c9d0 = uVar24;
    cRam0141c2e4 = '\x01';
  }
  puVar13 = PTR_DAT_0127c7d4;
  iVar11 = *(int *)(iVar8 + 0x44);
  if (iVar11 != 0) {
    piVar25 = *(int **)(iVar11 + 0xc);
    do {
      piVar9 = piVar25;
      piVar7 = (int *)puVar13;
      piVar25 = piVar9;
      if ((int)piVar9 < 1) {
        BetterList<UINode>::Clear(iVar11,*(undefined4 *)PTR_DAT_0127c9cc);
        if ((*(int *)(iVar8 + 0x40) != 0) &&
           (BetterList<UINode>::Clear(*(int *)(iVar8 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0),
           *(int *)(iVar8 + 0x38) != 0)) {
          func_0x00e97d5c(&uStack_b0,0x11);
          piVar25 = (int *)(*(code *)*puStack_ac)(uStack_b0);
          return piVar25;
        }
        break;
      }
      iVar4 = *(int *)(iVar11 + 8);
      if (iVar4 == 0) break;
      piVar25 = (int *)((int)piVar9 + -1);
      if (*(int **)(iVar4 + 0xc) <= piVar25) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      piVar9 = *(int **)(iVar4 + (int)piVar9 * 4 + 0xc);
      iVar11 = UnityEngine.Object::op_Inequality(0,piVar9,0,0);
      if (iVar11 == 1) {
        if (piVar9 == (int *)0x0) break;
        piVar9 = (int *)UnityEngine.Component::get_gameObject(piVar9,0);
        if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        NGUITools::DestroyImmediate(0,piVar9,0);
      }
      iVar11 = *(int *)(iVar8 + 0x44);
    } while (iVar11 != 0);
  }
  lVar35 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)lVar35 >> 0x20);
  iVar11 = (int)lVar35;
  uStack_b4 = 0x56eb3;
  uVar18 = 0x141c2e8;
  piStack_d0 = piVar7;
  iStack_cc = iVar8;
  piStack_c8 = piVar5;
  iStack_c4 = iVar4;
  piStack_c0 = piVar9;
  piStack_bc = piVar25;
  ppppppiStack_b8 = &pppppiStack_94;
  if (cRam0141c2e8 == '\0') {
    uVar24 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar24;
    uVar24 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar24;
    uVar24 = func_0x00e8e864(0x800000f6);
    *(undefined4 *)PTR_DAT_0127c9c8 = uVar24;
    uVar24 = func_0x00e8e864(0x800000f7);
    *(undefined4 *)PTR_DAT_0127c9d4 = uVar24;
    cRam0141c2e8 = '\x01';
  }
  if (iVar6 != 0) {
    if (*(int **)(iVar6 + 0x48) != (int *)0xffffffff) {
      return *(int **)(iVar6 + 0x48);
    }
    piVar9 = (int *)0xffffffff;
    if (*(int *)(iVar6 + 0xc) != 0) {
      piVar9 = (int *)0x0;
      iVar4 = UnityEngine.Transform::get_parent(*(int *)(iVar6 + 0xc),0);
      iVar6 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
      piVar7 = (int *)PTR_DAT_0127c824;
      if (iVar6 == 1) {
        piVar5 = &iStack_d8;
        puStack_dc = (undefined4 *)PTR_DAT_0127ccf8;
        puStack_e0 = (undefined4 *)PTR_DAT_0127c9c8;
        do {
          piVar9 = (int *)0x0;
          lVar35 = CONCAT44(iVar4,iVar11);
          if (*(int *)(iVar11 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(piVar5,0x12);
          iVar6 = (*(code *)*puStack_d4)(iStack_d8,iVar4);
          if (iVar6 != 1) {
            piVar9 = (int *)0x0;
            break;
          }
          piVar9 = piVar5;
          lVar35 = CONCAT44(iVar4,iVar11);
          if (*(int *)(iVar11 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(piVar5,0xc);
          uVar24 = (*(code *)*puStack_d4)(iStack_d8,iVar4);
          uVar18 = func_0x00055ca4(uVar24,*puStack_dc);
          lVar35 = CONCAT44(iVar4,iVar11);
          if (uVar18 == 0 || iVar4 == 0) goto LAB_000570f8;
          piVar9 = *(int **)(uVar18 + 0x48);
          iVar4 = UnityEngine.Transform::get_parent(iVar4,0);
          if (piVar9 != (int *)0xffffffff) break;
          iVar6 = *piVar7;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *piVar7;
          }
          iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
          lVar35 = CONCAT44(iVar4,iVar11);
          if (iVar6 == 0) goto LAB_000570f8;
          BetterList<UINode>::Add(iVar6,uVar18,*puStack_e0);
          piVar9 = (int *)0x0;
          iVar6 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
        } while (iVar6 != 0);
      }
      piVar7 = (int *)PTR_DAT_0127c824;
      iVar6 = *(int *)PTR_DAT_0127c824;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *piVar7;
      }
      iVar8 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
      lVar35 = CONCAT44(iVar4,iVar11);
      if (iVar8 != 0) {
        iVar11 = *(int *)(iVar8 + 0xc);
        uVar15 = *(byte *)(iVar6 + 0xad) & 1;
        if (0 < iVar11) {
          uVar18 = 0;
          do {
            if ((uVar15 != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *piVar7;
            }
            iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
            if (iVar6 != 0) {
              iVar4 = *(int *)(iVar6 + 8);
            }
            lVar35 = CONCAT44(iVar4,iVar11);
            if (iVar6 == 0 || iVar4 == 0) goto LAB_000570f8;
            if (*(uint *)(iVar4 + 0xc) <= uVar18) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar6 = *(int *)(iVar4 + uVar18 * 4 + 0x10);
            lVar35 = CONCAT44(iVar4,iVar11);
            if (iVar6 == 0) goto LAB_000570f8;
            *(int **)(iVar6 + 0x48) = piVar9;
            uVar18 = uVar18 + 1;
            iVar6 = *piVar7;
            uVar15 = *(byte *)(iVar6 + 0xad) & 1;
          } while ((int)uVar18 < iVar11);
        }
        lVar35 = CONCAT44(iVar4,iVar11);
        bVar31 = uVar15 == 1;
        if (bVar31) {
          uVar15 = *(uint *)(iVar6 + 0x60);
        }
        if (bVar31 && uVar15 == 0) {
          func_0x00e97f1c();
          iVar6 = *piVar7;
        }
        iVar4 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
        if (iVar4 != 0) {
          BetterList<UINode>::Clear(iVar4,*(undefined4 *)PTR_DAT_0127c9d4);
          return piVar9;
        }
      }
    }
  }
LAB_000570f8:
  iVar4 = (int)((ulonglong)lVar35 >> 0x20);
  piVar25 = (int *)func_0x00e899f0();
  uStack_e4 = 0x570fd;
  piStack_100 = piVar7;
  piStack_f8 = piVar5;
  uStack_f4 = uVar18;
  piStack_f0 = piVar9;
  ppppppiStack_e8 = (int ******)&ppppppiStack_b8;
  lVar1 = lVar35;
  if (cRam0141c2ec == '\0') {
    uStack_fc = (int)lVar35;
    iStack_ec = iVar4;
    uVar24 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar24;
    uVar24 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar24;
    uVar24 = func_0x00e8e864(0x800000ee);
    lVar1 = CONCAT44(iStack_ec,uStack_fc);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar24;
    cRam0141c2ec = '\x01';
  }
  iStack_ec = (int)((ulonglong)lVar1 >> 0x20);
  uStack_fc = (undefined4)lVar1;
  puVar27 = (undefined4 *)0x0;
  *(undefined1 *)((int)piVar25 + 0x6a) = 0;
  if ((piVar25[7] != 0) && ((float)piVar25[0x34] < (float)piVar25[0x1b])) {
    puVar27 = (undefined4 *)0x1;
  }
  if (((*(char *)((int)piVar25 + 0x13) == '\0') || (*(char *)((int)piVar25 + 0x6b) != '\0')) ||
     (puVar12 = (undefined4 *)(uint)*(byte *)(piVar25 + 0x35), puVar27 != puVar12)) {
    if (piVar25[0xe] != 0) {
      func_0x00e97d5c(&iStack_108,4);
      piVar5 = (int *)(*(code *)*puStack_104)(iStack_108);
      piVar9 = (int *)PTR_DAT_0127ccf8;
      if ((int)piVar5 < 1) {
        piVar21 = piVar25 + 0x31;
        piStack_114 = (int *)0x0;
      }
      else {
        piStack_10c = piVar25 + 0x31;
        piStack_114 = (int *)0x0;
        piVar7 = &iStack_108;
        iVar4 = 0;
        puStack_110 = puVar27;
        do {
          lVar1 = CONCAT44(iStack_ec,uStack_fc);
          lVar35 = CONCAT44(iVar4,piVar5);
          if (piVar25[0xe] == 0) goto LAB_000574a2;
          func_0x00e97d5c(piVar7,0x19);
          uVar24 = (*(code *)*puStack_104)(iStack_108,iVar4);
          puVar27 = (undefined4 *)func_0x00055ca4(uVar24,*piVar9);
          lVar1 = CONCAT44(iStack_ec,uStack_fc);
          lVar35 = CONCAT44(iVar4,piVar5);
          if (puVar27 == (undefined4 *)0x0) goto LAB_000574a2;
          iVar11 = UnityEngine.Object::op_Equality(0,puVar27[3],0,0);
          lVar1 = CONCAT44(iStack_ec,uStack_fc);
          if (iVar11 == 0) {
            iVar11 = UINode::HasChanged(puVar27,0);
            if (iVar11 == 1) {
              puVar27[0x12] = 1;
              piStack_114 = (int *)0x1;
            }
            else {
              puVar27[0x12] = 0xffffffff;
            }
          }
          else {
            lVar35 = CONCAT44(iVar4,piVar5);
            if (*piStack_10c == 0) goto LAB_000574a2;
            puVar27 = (undefined4 *)puVar27[3];
            func_0x00e97d5c(piVar7,0x16);
            (*(code *)*puStack_104)(iStack_108,puVar27);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)piVar5);
        puVar27 = puStack_110;
        piVar21 = piStack_10c;
      }
      lVar1 = CONCAT44(iStack_ec,uStack_fc);
      piVar9 = piVar21;
      puStack_110 = puVar27;
      lVar35 = CONCAT44(iVar4,piVar5);
      if (*piVar21 != 0) {
        piStack_10c = piVar25;
        func_0x00e97d5c(&iStack_108,0x14);
        piVar7 = (int *)(*(code *)*puStack_104)(iStack_108);
        iVar4 = 0;
        bVar31 = *piVar21 == 0;
        if (0 < (int)piVar7) {
          piVar5 = &iStack_108;
          do {
            lVar1 = CONCAT44(iStack_ec,uStack_fc);
            piVar9 = piVar21;
            piVar25 = piVar21;
            lVar35 = CONCAT44(iVar4,piVar5);
            if (bVar31) goto LAB_000574a2;
            iVar11 = piStack_10c[0xe];
            func_0x00e97d5c(piVar5,0x1f);
            puVar27 = (undefined4 *)(*(code *)*puStack_104)(iStack_108,iVar4);
            lVar1 = CONCAT44(iStack_ec,uStack_fc);
            piVar9 = (int *)0x0;
            lVar35 = CONCAT44(iVar4,piVar5);
            if (iVar11 == 0) goto LAB_000574a2;
            func_0x00e97d5c(piVar5,0x14,iVar11);
            (*(code *)*puStack_104)(iStack_108,puVar27);
            iVar4 = iVar4 + 1;
            bVar31 = *piVar21 == 0;
          } while (iVar4 < (int)piVar7);
        }
        lVar1 = CONCAT44(iStack_ec,uStack_fc);
        lVar35 = CONCAT44(iVar4,piVar5);
        piVar9 = piVar21;
        if (!bVar31) {
          func_0x00e97d5c(&iStack_108,0x17);
          (*(code *)*puStack_104)(iStack_108);
          lVar1 = CONCAT44(iStack_ec,uStack_fc);
          puVar12 = (undefined4 *)(uint)*(byte *)(piStack_10c + 0x35);
          puVar27 = puStack_110;
          piVar9 = piStack_114;
          piVar25 = piStack_10c;
          goto LAB_00057306;
        }
      }
    }
  }
  else {
    piVar9 = (int *)0x0;
LAB_00057306:
    iStack_ec = (int)((ulonglong)lVar1 >> 0x20);
    uStack_fc = (undefined4)lVar1;
    if (puVar12 == (undefined4 *)0x0 && puVar27 == (undefined4 *)0x1) {
      *(undefined1 *)(piVar25 + 0x33) = 1;
    }
    else {
      piStack_118 = piVar25 + 0x33;
      uVar15 = (uint)((char)*piStack_118 != '\0');
      uVar18 = uVar15 | (uint)piVar9;
      bVar31 = uVar15 == 0 && ((uint)piVar9 & 1) == 0;
      if (bVar31) {
        uVar18 = (uint)*(byte *)((int)piVar25 + 0x69);
      }
      if (bVar31 && uVar18 == 0) goto LAB_0005746a;
    }
    piStack_118 = piVar25 + 0x33;
    if (piVar25[0xe] != 0) {
      func_0x00e97d5c(&iStack_108,4);
      iVar4 = (*(code *)*puStack_104)(iStack_108);
      piVar7 = (int *)PTR_DAT_0127ccf8;
      if (0 < iVar4) {
        piStack_10c = (int *)((uint)puVar27 | (uint)piVar9);
        iVar11 = 0;
        piStack_114 = (int *)PTR_DAT_0127c9dc;
        puStack_11c = (undefined4 *)PTR_DAT_0127c9bc;
        puStack_110 = puVar27;
        do {
          lVar1 = CONCAT44(iStack_ec,uStack_fc);
          lVar35 = CONCAT44(iVar11,iVar4);
          if (piVar25[0xe] == 0) goto LAB_000574a2;
          func_0x00e97d5c(&iStack_108,0x19);
          uVar24 = (*(code *)*puStack_104)(iStack_108,iVar11);
          piVar9 = (int *)func_0x00055ca4(uVar24,*piVar7);
          lVar1 = CONCAT44(iStack_ec,uStack_fc);
          lVar35 = CONCAT44(iVar11,iVar4);
          if (piVar9 == (int *)0x0) goto LAB_000574a2;
          iVar6 = UnityEngine.Object::op_Inequality(0,piVar9[4],0,0);
          if (iVar6 != 0) {
            if (((uint)piStack_10c & 1) == 0) {
LAB_000573e4:
              puVar27 = (undefined4 *)0x1;
            }
            else {
              iVar6 = piVar9[0x12];
              if (iVar6 == -1) {
                iVar6 = GetChangeFlag(piVar25,piVar9);
                piVar9[0x12] = iVar6;
              }
              if (puStack_110 != (undefined4 *)0x1) goto LAB_000573e4;
              if (((char)*piStack_118 == '\0') && (iVar6 != 1)) {
                puVar27 = (undefined4 *)UINode::get_visibleFlag(piVar9,0);
              }
              else {
                puVar27 = (undefined4 *)IsVisible(piVar25,piVar9[4]);
              }
            }
            puVar12 = (undefined4 *)UINode::get_visibleFlag(piVar9,0);
            if (puVar12 == puVar27) {
              if (piVar9[0x12] != 1) goto LAB_00057462;
            }
            else {
              piVar9[0x12] = 1;
            }
            if ((puVar27 == (undefined4 *)0x1) ||
               (iVar6 = UINode::get_visibleFlag(piVar9,0), iVar6 != 0)) {
              UINode::set_visibleFlag(piVar9,puVar27,0);
              lVar1 = CONCAT44(iStack_ec,uStack_fc);
              lVar35 = CONCAT44(iVar11,iVar4);
              if (piVar9[4] == 0) goto LAB_000574a2;
              func_0x00e97d5c(&iStack_108,4);
              puVar27 = (undefined4 *)(*(code *)*puStack_104)(iStack_108);
              lVar1 = CONCAT44(iStack_ec,uStack_fc);
              lVar35 = CONCAT44(iVar11,iVar4);
              if (piVar25[0x10] == 0) goto LAB_000574a2;
              iVar6 = BetterList<UIWidget>::Contains(piVar25[0x10],puVar27,*piStack_114);
              lVar1 = CONCAT44(iStack_ec,uStack_fc);
              if (iVar6 == 0) {
                lVar35 = CONCAT44(iVar11,iVar4);
                if (piVar25[0x10] == 0) goto LAB_000574a2;
                BetterList<UINode>::Add(piVar25[0x10],puVar27,*puStack_11c);
                *(undefined1 *)((int)piVar25 + 0x6a) = 1;
              }
            }
          }
LAB_00057462:
          iVar11 = iVar11 + 1;
        } while (iVar11 < iVar4);
        puVar27 = puStack_110;
      }
LAB_0005746a:
      *(char *)(piVar25 + 0x35) = (char)puVar27;
      *(char *)piStack_118 = '\0';
      *(undefined1 *)((int)piVar25 + 0x6b) = 0;
      return (int *)0x0;
    }
  }
LAB_000574a2:
  iStack_ec = (int)((ulonglong)lVar1 >> 0x20);
  uStack_fc = (undefined4)lVar1;
  uVar34 = func_0x00e899f0();
  puVar13 = (undefined *)((ulonglong)uVar34 >> 0x20);
  puVar30 = (undefined *)uVar34;
  uStack_120 = 0x574a7;
  iVar4 = 0x141c2f0;
  piVar5 = (int *)(uint)bRam0141c2f0;
  piStack_13c = piVar7;
  piStack_134 = piVar25;
  puStack_130 = puVar27;
  piStack_12c = piVar9;
  pppppppuStack_124 = &ppppppiStack_e8;
  lVar1 = lVar35;
  if (piVar5 == (int *)0x0) {
    uStack_138 = (int)lVar35;
    uStack_128 = (int)((ulonglong)lVar35 >> 0x20);
    uVar24 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar24;
    uVar24 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar24;
    uVar24 = func_0x00e8e864(0x800000ee);
    puVar13 = PTR_DAT_0127c9bc;
    lVar1 = CONCAT44(uStack_128,uStack_138);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar24;
    piVar5 = (int *)0x1;
    bRam0141c2f0 = 1;
  }
  uStack_128 = (undefined4)((ulonglong)lVar1 >> 0x20);
  uStack_138 = (undefined4)lVar1;
  uVar34 = CONCAT44(puVar13,0x141c2f0);
  if (*(int *)(puVar30 + 0x38) != 0) {
    func_0x00e97d5c(&uStack_144,4);
    uVar36 = (*(code *)*puStack_140)(uStack_144);
    piVar25 = (int *)uVar36;
    if (0 < (int)piVar25) {
      puStack_14c = puVar30 + 0x74;
      uVar18 = 0;
      puStack_148 = (undefined4 *)PTR_DAT_0127ccf8;
      puStack_154 = (undefined4 *)PTR_DAT_0127c9dc;
      puStack_158 = (undefined4 *)PTR_DAT_0127c9bc;
      piVar5 = (int *)PTR_DAT_0127c9bc;
      piStack_150 = piVar25;
      do {
        lVar1 = CONCAT44(uStack_128,uStack_138);
        uVar34 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),iVar4);
        piVar9 = (int *)uVar36;
        puVar27 = (undefined4 *)0x0;
        lVar35 = CONCAT44(uVar18,piVar9);
        if (*(int *)(puVar30 + 0x38) == 0) goto LAB_00057646;
        func_0x00e97d5c(&uStack_144,0x19);
        uVar24 = (*(code *)*puStack_140)(uStack_144,uVar18);
        uVar34 = func_0x00055ca4(uVar24,*puStack_148);
        lVar1 = CONCAT44(uStack_128,uStack_138);
        iVar4 = (int)uVar34;
        piVar5 = (int *)0x0;
        lVar35 = CONCAT44(uVar18,piVar9);
        if (iVar4 == 0) goto LAB_00057646;
        piVar7 = *(int **)(iVar4 + 0x10);
        uVar36 = UINode::get_visibleFlag(iVar4,0);
        if ((int)uVar36 == 1) {
          uVar36 = UnityEngine.Object::op_Inequality(0,piVar7,0,0);
          lVar1 = CONCAT44(uStack_128,uStack_138);
          uVar34 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),iVar4);
          if ((int)uVar36 == 1) {
            piVar5 = (int *)0x1;
            lVar35 = CONCAT44(uVar18,piVar9);
            if (piVar7 == (int *)0x0) goto LAB_00057646;
            uStack_160 = (uint)(byte)puVar30[0x11];
            uStack_15c = 0;
            uVar36 = UIWidget::UpdateGeometry
                               (piVar7,puVar30,puStack_14c,*(int *)(iVar4 + 0x48) == 1);
            if ((int)uVar36 == 1) {
              iVar11 = *(int *)(puVar30 + 0x40);
              func_0x00e97d5c(&uStack_144,4,piVar7);
              piVar5 = (int *)(*(code *)*puStack_140)(uStack_144);
              lVar1 = CONCAT44(uStack_128,uStack_138);
              uVar34 = CONCAT44(piVar5,iVar4);
              lVar35 = (ulonglong)uVar18 << 0x20;
              if (iVar11 == 0) goto LAB_00057646;
              uVar36 = BetterList<UIWidget>::Contains(iVar11,piVar5,*puStack_154);
              puVar27 = (undefined4 *)0x0;
              piVar9 = piStack_150;
              if ((int)uVar36 == 0) {
                iVar11 = *(int *)(puVar30 + 0x40);
                func_0x00e97d5c(&uStack_144,4,piVar7);
                piVar5 = (int *)(*(code *)*puStack_140)(uStack_144);
                lVar1 = CONCAT44(uStack_128,uStack_138);
                uVar34 = CONCAT44(piVar5,iVar4);
                lVar35 = (ulonglong)uVar18 << 0x20;
                if (iVar11 == 0) goto LAB_00057646;
                BetterList<UINode>::Add(iVar11,piVar5,*puStack_158);
                uVar36 = CONCAT44(extraout_r1_00,1);
                puVar30[0x6a] = 1;
                piVar9 = piStack_150;
              }
            }
          }
        }
        piVar25 = (int *)uVar36;
        uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),piVar9);
        uVar18 = uVar18 + 1;
        *(undefined4 *)(iVar4 + 0x48) = 0;
        piVar5 = piVar25;
      } while ((int)uVar18 < (int)piVar9);
    }
    return piVar25;
  }
LAB_00057646:
  uStack_128 = (undefined4)((ulonglong)lVar1 >> 0x20);
  uStack_138 = (undefined4)lVar1;
  uVar3 = (undefined4)((ulonglong)lVar35 >> 0x20);
  uVar36 = func_0x00e899f0(piVar5,(int)((ulonglong)uVar34 >> 0x20));
  uVar24 = (undefined4)((ulonglong)uVar36 >> 0x20);
  iVar4 = (int)uVar36;
  uStack_164 = 0x5764b;
  pppppppuVar26 = &pppppppuStack_168;
  puVar12 = &uStack_1a4;
  piStack_180 = piVar7;
  puStack_178 = puVar30;
  puStack_174 = puVar27;
  uStack_170 = (int)uVar34;
  uStack_16c = uVar3;
  pppppppuStack_168 = &pppppppuStack_124;
  if (cRam0141c2f4 == '\0') {
    uStack_17c = (int)lVar35;
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ea);
    *(undefined4 *)PTR_DAT_0127ca14 = uVar3;
    uVar3 = func_0x00e8e864(0x800000f8);
    *(undefined4 *)PTR_DAT_0127c9e8 = uVar3;
    uVar3 = func_0x00e8e864(0x800000f9);
    *(undefined4 *)PTR_DAT_0127c9f0 = uVar3;
    uVar3 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar3;
    uVar3 = func_0x00e8e864(0x800000fa);
    *(undefined4 *)PTR_DAT_0127c9d8 = uVar3;
    uVar3 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar3;
    uVar3 = func_0x00e8e864(0x800000b2);
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar3;
    uVar3 = func_0x00e8f1d0(0xaf);
    lVar35 = CONCAT44(1,uStack_17c);
    cRam0141c2f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd7c = uVar3;
  }
  puVar2 = PTR_DAT_0127ca14;
  puVar13 = PTR_DAT_0127c9e8;
  uStack_17c = (undefined4)lVar35;
  iVar11 = *(int *)(iVar4 + 0x3c);
  puVar22 = (undefined *)0x141c2f4;
  if (iVar11 != 0) {
    iVar6 = *(int *)(iVar11 + 0xc);
    if (0 < iVar6) {
      do {
        lVar35 = CONCAT44(iVar6,uStack_17c);
        puVar27 = (undefined4 *)puVar13;
        puVar22 = puVar2;
        if (iVar11 == 0) goto LAB_00057a46;
        iVar6 = iVar6 + -1;
        uVar3 = BetterList<UIWidget>::get_Item(iVar11,iVar6,*(undefined4 *)puVar2);
        iVar11 = UnityEngine.Object::op_Equality(0,uVar3,0,0);
        lVar35 = CONCAT44(iVar6,uStack_17c);
        if (iVar11 != 0) {
          if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(*(int *)(iVar4 + 0x3c),iVar6,*(undefined4 *)puVar13);
        }
        lVar35 = CONCAT44(iVar6,uStack_17c);
        iVar11 = *(int *)(iVar4 + 0x3c);
      } while (0 < iVar6);
      if (iVar11 == 0) goto LAB_00057a46;
    }
    puVar22 = *(undefined **)(iVar11 + 0xc);
    if (0 < (int)puVar22) {
      puVar27 = &uStack_188;
      puVar30 = (undefined *)0x0;
      piStack_18c = (int *)PTR_DAT_0127c7d4;
      piStack_190 = (int *)PTR_DAT_0127c380;
      puStack_194 = (undefined4 *)PTR_DAT_0127cd7c;
      while( true ) {
        if (iVar11 != 0) {
          iVar6 = *(int *)(iVar11 + 8);
        }
        lVar35 = CONCAT44(iVar6,uStack_17c);
        if (iVar11 == 0 || iVar6 == 0) goto LAB_00057a46;
        if (*(undefined **)(iVar6 + 0xc) <= puVar30) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar6 + (int)puVar30 * 4 + 0x10);
        lVar35 = CONCAT44(iVar6,uStack_17c);
        if (iVar6 == 0) goto LAB_00057a46;
        iVar11 = UIWidget::get_visibleFlag(iVar6,0);
        if (iVar11 == 1) {
          func_0x00e97d5c(puVar27,4,iVar6);
          uVar3 = (*(code *)*puStack_184)(uStack_188);
          iVar11 = UnityEngine.Object::op_Equality(0,uVar3,uVar24,0);
          if (iVar11 == 1) {
            uVar3 = UIWidget::get_cachedTransform(iVar6,0);
            iVar11 = GetNode(iVar4,uVar3);
            if (iVar11 == 0) {
              uVar3 = UnityEngine.Component::get_gameObject(iVar6,0);
              if (((*(byte *)(*piStack_18c + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_18c + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = NGUITools::GetHierarchy(0,uVar3,0);
              if (((*(byte *)(*piStack_190 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_190 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar3 = System.String::Concat(0,*puStack_194,iVar6,0);
              UnityEngine.Debug::LogError(0,uVar3,iVar4,0);
            }
            else {
              if (*(char *)(iVar4 + 0x11) == '\0') {
                uStack_1a4 = 0;
                uStack_1a0 = 0;
              }
              else {
                uStack_1a4 = *(undefined4 *)(iVar4 + 0x4c);
                uStack_1a0 = *(undefined4 *)(iVar4 + 0x50);
              }
              uStack_19c = 0;
              UIWidget::WriteToBuffers
                        (iVar6,*(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x54),
                         *(undefined4 *)(iVar4 + 0x58));
            }
          }
        }
        puVar30 = puVar30 + 1;
        if ((int)puVar22 <= (int)puVar30) break;
        iVar11 = *(int *)(iVar4 + 0x3c);
      }
    }
    lVar35 = CONCAT44(iVar6,uStack_17c);
    if (*(int *)(iVar4 + 0x48) != 0) {
      if (*(int *)(*(int *)(iVar4 + 0x48) + 0xc) < 1) {
        puVar22 = (undefined *)GetDrawCall(iVar4,uVar24,0);
        iVar11 = UnityEngine.Object::op_Inequality(0,puVar22,0,0);
        lVar35 = CONCAT44(iVar6,uStack_17c);
        if (iVar11 == 1) {
          if (*(int *)(iVar4 + 0x44) == 0) goto LAB_00057a46;
          BetterList<UIDrawCall>::Remove
                    (*(int *)(iVar4 + 0x44),puVar22,*(undefined4 *)PTR_DAT_0127c9f0);
          lVar35 = CONCAT44(iVar6,uStack_17c);
          if (puVar22 == (undefined *)0x0) goto LAB_00057a46;
          puVar22 = (undefined *)UnityEngine.Component::get_gameObject(puVar22,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::DestroyImmediate(0,puVar22,0);
        }
      }
      else {
        puVar22 = (undefined *)GetDrawCall(iVar4,uVar24,1);
        lVar35 = CONCAT44(iVar6,uStack_17c);
        uVar24 = 0;
        if ((*(char *)(iVar4 + 0x12) != '\0') && (*(int *)(iVar4 + 0x1c) == 0)) {
          uVar24 = 1;
        }
        if (puVar22 == (undefined *)0x0) goto LAB_00057a46;
        puVar27 = (undefined4 *)0x0;
        UIDrawCall::set_depthPass(puVar22,uVar24,0);
        if (*(char *)(iVar4 + 0x11) == '\0') {
          uVar3 = 0;
          uVar24 = 0;
        }
        else {
          uVar24 = *(undefined4 *)(iVar4 + 0x4c);
          uVar3 = *(undefined4 *)(iVar4 + 0x50);
        }
        uStack_1a4 = *(undefined4 *)(iVar4 + 0x54);
        uStack_1a0 = *(undefined4 *)(iVar4 + 0x58);
        uStack_19c = 0;
        UIDrawCall::Set(puVar22,*(undefined4 *)(iVar4 + 0x48),uVar24,uVar3);
      }
      puVar13 = PTR_DAT_0127c5dc;
      lVar35 = CONCAT44(iVar6,uStack_17c);
      if (*(int *)(iVar4 + 0x48) != 0) {
        BetterList<Vector3>::Clear(*(int *)(iVar4 + 0x48),*(undefined4 *)PTR_DAT_0127c5dc);
        lVar35 = CONCAT44(iVar6,uStack_17c);
        puVar27 = (undefined4 *)puVar13;
        if (*(int *)(iVar4 + 0x4c) != 0) {
          BetterList<Vector3>::Clear(*(int *)(iVar4 + 0x4c),*(undefined4 *)puVar13);
          lVar35 = CONCAT44(iVar6,uStack_17c);
          if (*(int *)(iVar4 + 0x50) != 0) {
            BetterList<Vector4>::Clear(*(int *)(iVar4 + 0x50),*(undefined4 *)PTR_DAT_0127c9d8);
            lVar35 = CONCAT44(iVar6,uStack_17c);
            if (*(int *)(iVar4 + 0x54) != 0) {
              BetterList<Vector2>::Clear(*(int *)(iVar4 + 0x54),*(undefined4 *)PTR_DAT_0127c5e0);
              lVar35 = CONCAT44(iVar6,uStack_17c);
              if (*(int *)(iVar4 + 0x58) != 0) {
                piVar25 = (int *)BetterList<Color32>::Clear
                                           (*(int *)(iVar4 + 0x58),*(undefined4 *)PTR_DAT_0127c5e4);
                return piVar25;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  uVar18 = (uint)((ulonglong)lVar35 >> 0x20);
  uStack_17c = (undefined4)lVar35;
  uVar24 = 0x57a4b;
  puVar13 = (undefined *)func_0x00e899f0();
  do {
    iVar4 = (int)uVar36;
    *(undefined4 *)((int)puVar12 + -4) = uVar24;
    *(undefined4 ********)((int)puVar12 + -8) = pppppppuVar26;
    *(uint *)((int)puVar12 + -0xc) = uVar18;
    *(undefined **)((int)puVar12 + -0x10) = puVar22;
    *(undefined4 **)((int)puVar12 + -0x14) = puVar27;
    *(undefined8 *)((int)puVar12 + -0x1c) = uVar36;
    if (cRam0141c2f8 == '\0') {
      uVar24 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar24;
      uVar24 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar24;
      uVar24 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar24;
      uVar24 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar24;
      uVar24 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar24;
      uVar24 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar24;
      uVar24 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar24;
      uVar24 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar24;
      cRam0141c2f8 = '\x01';
    }
    uVar24 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
    *(undefined4 *)(puVar13 + 0x6c) = uVar24;
    UpdateTransformMatrix(puVar13);
    UpdateTransforms(puVar13);
    iVar11 = *(int *)(puVar13 + 100);
    iVar6 = UnityEngine.Component::get_gameObject(puVar13,0);
    if (iVar6 != 0) {
      iVar6 = UnityEngine.GameObject::get_layer(iVar6,0);
      if (iVar11 == iVar6) {
LAB_00057c7c:
        UpdateWidgets(puVar13);
        if (puVar13[0x68] != '\0') {
          puVar13[0x68] = 0;
          iVar11 = *(int *)(puVar13 + 0x3c);
          iVar4 = *(int *)PTR_DAT_0127cd08;
          uVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(uVar18,0,iVar4,*(undefined4 *)PTR_DAT_0127ca54);
          if (iVar11 == 0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(iVar11,uVar18,*(undefined4 *)PTR_DAT_0127c9f4);
        }
        iVar6 = *(int *)(puVar13 + 0x40);
        if (iVar6 != 0) {
          iVar11 = *(int *)(iVar6 + 0xc);
          if (0 < iVar11) {
            uVar18 = 0;
            while( true ) {
              if (iVar6 != 0) {
                puVar27 = *(undefined4 **)(iVar6 + 8);
              }
              if (iVar6 == 0 || puVar27 == (undefined4 *)0x0) goto LAB_00057d50;
              if ((uint)puVar27[3] <= uVar18) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              Fill(puVar13,puVar27[uVar18 + 4]);
              uVar18 = uVar18 + 1;
              if (iVar11 <= (int)uVar18) break;
              iVar6 = *(int *)(puVar13 + 0x40);
            }
          }
          UpdateDrawcalls(puVar13);
          if (*(int *)(puVar13 + 0x40) != 0) {
            BetterList<UINode>::Clear(*(int *)(puVar13 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0);
            puVar13[0x69] = 0;
            return (int *)0x0;
          }
        }
      }
      else {
        iVar6 = UnityEngine.Component::get_gameObject(puVar13,0);
        if (iVar6 != 0) {
          uVar24 = UnityEngine.GameObject::get_layer(iVar6,0);
          *(undefined4 *)(puVar13 + 100) = uVar24;
          iVar11 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            iVar11 = func_0x00e97f1c();
          }
          iVar11 = UICamera::FindCameraForLayer(iVar11,uVar24);
          iVar6 = UnityEngine.Object::op_Inequality(0,iVar11,0,0);
          if (iVar6 == 0) {
            iVar11 = *(int *)(puVar13 + 100);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar24 = NGUITools::FindCameraForLayer(0,iVar11,0);
          }
          else {
            if (iVar11 == 0) goto LAB_00057d50;
            uVar24 = UICamera::get_cachedCamera(iVar11);
          }
          if (puVar13 != (undefined *)0x0) {
            *(undefined4 *)(puVar13 + 0x60) = uVar24;
            iVar11 = get_cachedTransform(puVar13);
            uVar18 = *(uint *)(puVar13 + 100);
            iVar6 = *(int *)PTR_DAT_0127c824;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              iVar6 = func_0x00e97f1c();
            }
            SetChildLayer(iVar6,iVar11,uVar18);
            iVar6 = get_drawCalls(puVar13);
            if (iVar6 != 0) {
              iVar4 = *(int *)(iVar6 + 0xc);
              if (0 < iVar4) {
                uVar18 = 0;
                do {
                  iVar6 = *(int *)(puVar13 + 0x44);
                  if (iVar6 != 0) {
                    iVar11 = *(int *)(iVar6 + 8);
                  }
                  if (iVar6 == 0 || iVar11 == 0) goto LAB_00057d50;
                  if (*(uint *)(iVar11 + 0xc) <= uVar18) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar6 = *(int *)(iVar11 + uVar18 * 4 + 0x10);
                  if ((iVar6 == 0) ||
                     (iVar6 = UnityEngine.Component::get_gameObject(iVar6,0), iVar6 == 0))
                  goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(iVar6,*(undefined4 *)(puVar13 + 100),0);
                  uVar18 = uVar18 + 1;
                } while ((int)uVar18 < iVar4);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)((int)puVar12 + -0x20) = 0x57d55;
    *(undefined1 **)((int)puVar12 + -0x24) = (undefined1 *)((int)puVar12 + -8);
    *(uint *)((int)puVar12 + -0x28) = uVar18;
    *(int *)((int)puVar12 + -0x2c) = iVar11;
    *(undefined4 **)((int)puVar12 + -0x30) = puVar27;
    *(undefined **)((int)puVar12 + -0x34) = puVar30;
    *(undefined **)((int)puVar12 + -0x38) = puVar13;
    *(int *)((int)puVar12 + -0x3c) = iVar4;
    iVar4 = 0x141c304;
    if (cRam0141c304 == '\0') {
      uVar24 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar24;
      uVar24 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar24;
      cRam0141c304 = '\x01';
    }
    puVar22 = PTR_DAT_0127c824;
    puVar2 = PTR_DAT_0127c698;
    puVar29 = puVar13;
    if (extraout_r1_01 != 0) {
      uVar18 = 0;
      do {
        piVar25 = (int *)UnityEngine.Transform::get_childCount(extraout_r1_01,0);
        if ((int)piVar25 <= (int)uVar18) {
          return piVar25;
        }
        iVar4 = UnityEngine.Transform::GetChild(extraout_r1_01,uVar18,0);
        puVar29 = puVar2;
        puVar30 = puVar22;
        if (iVar4 == 0) break;
        uVar24 = UnityEngine.Component::GetComponent<GUILayer>(iVar4,*(undefined4 *)puVar2);
        iVar11 = UnityEngine.Object::op_Equality(0,uVar24,0,0);
        if (iVar11 != 0) {
          iVar11 = UnityEngine.Component::get_gameObject(iVar4,0);
          if (iVar11 == 0) break;
          UnityEngine.GameObject::set_layer(iVar11,extraout_r2_00,0);
          iVar11 = *(int *)puVar22;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            iVar11 = func_0x00e97f1c();
          }
          SetChildLayer(iVar11,iVar4,extraout_r2_00);
        }
        uVar18 = uVar18 + 1;
      } while( true );
    }
    puVar13 = (undefined *)func_0x00e899f0();
    *(undefined4 *)((int)puVar12 + -0x40) = 0x57e37;
    *(undefined1 **)((int)puVar12 + -0x44) = (undefined1 *)((int)puVar12 + -0x24);
    *(uint *)((int)puVar12 + -0x48) = uVar18;
    *(uint *)((int)puVar12 + -0x4c) = extraout_r1_01;
    *(int *)((int)puVar12 + -0x50) = iVar4;
    *(undefined **)((int)puVar12 + -0x54) = puVar29;
    *(undefined4 *)((int)puVar12 + -0x58) = extraout_r2_00;
    iVar4 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      uVar24 = *(undefined4 *)PTR_DAT_0127c6ac;
    }
    else {
      uVar24 = func_0x00e8e864(0x8000009b);
      *(undefined4 *)PTR_DAT_0127c6ac = uVar24;
      cRam0141c2fc = '\x01';
    }
    iVar11 = UnityEngine.Component::GetComponentsInChildren<Renderer>(puVar13,uVar24);
    uVar15 = extraout_r1_01;
    if (iVar11 == 0) {
LAB_00057ecc:
      uVar37 = func_0x00e899f0();
      iVar6 = (int)((ulonglong)uVar37 >> 0x20);
      *(undefined4 *)((int)puVar12 + -0x5c) = 0x57ed1;
      *(undefined1 **)((int)puVar12 + -0x60) = (undefined1 *)((int)puVar12 + -0x44);
      *(uint *)((int)puVar12 + -100) = uVar18;
      *(uint *)((int)puVar12 + -0x68) = uVar15;
      *(int *)((int)puVar12 + -0x6c) = iVar4;
      *(int *)((int)puVar12 + -0x70) = iVar11;
      *(undefined **)((int)puVar12 + -0x74) = puVar13;
      puVar19 = (undefined8 *)((uint)((int)puVar12 + -0x8c) & 0xfffffff0);
      *puVar19 = unaff_d8;
      puVar19[1] = unaff_d9;
      puVar19[2] = unaff_d10;
      *(undefined4 *)((int)puVar19 - 4) = 0;
      *(undefined4 *)((int)puVar19 - 0xc) = 0;
      *(undefined4 *)((int)puVar19 - 0x14) = 0;
      *(undefined4 *)((int)puVar19 - 0x1c) = 0;
      *(undefined4 *)(puVar19 + -1) = 0;
      *(undefined4 *)(puVar19 + -2) = 0;
      *(undefined4 *)(puVar19 + -3) = 0;
      *(undefined4 *)(puVar19 + -4) = 0;
      uVar24 = *(undefined4 *)(iVar6 + 0x28);
      uVar3 = *(undefined4 *)(iVar6 + 0x2c);
      UnityEngine.Vector2::_ctor(puVar19 + -1,extraout_r2_01,extraout_r3,0);
      UnityEngine.Vector2::_ctor
                (puVar19 + -2,*(undefined4 *)((int)puVar12 + -0x58),
                 *(undefined4 *)((int)puVar12 + -0x54),0);
      uVar32 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar24),
                               0x3f0000003f000000,2,0x20);
      uVar33 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar3),0x3f0000003f000000
                               ,2,0x20);
      uVar34 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 0x20)),uVar32,2,0x20);
      uVar36 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar6 + 0x24)),uVar33,2,0x20);
      UnityEngine.Vector2::_ctor(puVar19 + -3,(int)uVar34,(int)uVar36,0);
      uVar34 = FloatVectorAdd(uVar32,CONCAT44(extraout_s1_00,*(undefined4 *)(iVar6 + 0x20)),2);
      uVar36 = FloatVectorAdd(uVar33,CONCAT44(extraout_s3_00,*(undefined4 *)(iVar6 + 0x24)),2);
      uVar24 = UnityEngine.Vector2::_ctor(puVar19 + -4,(int)uVar34,(int)uVar36,0);
      if (*(int *)(iVar6 + 0x1c) == 3) {
        uVar34 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar6 + 0x30));
        uVar32 = FloatVectorAdd(CONCAT44(extraout_s5,*(undefined4 *)(puVar19 + -3)),uVar34,2);
        uVar36 = CONCAT44(extraout_s3_01,*(undefined4 *)(iVar6 + 0x34));
        uVar34 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar19 + -4)),uVar34,2,0x20);
        uVar3 = (undefined4)uVar32;
        *(undefined4 *)(puVar19 + -3) = uVar3;
        uVar28 = (undefined4)uVar34;
        *(undefined4 *)(puVar19 + -4) = uVar28;
        uVar32 = FloatVectorAdd(CONCAT44(extraout_s7,*(undefined4 *)((int)puVar19 - 0x14)),uVar36,2)
        ;
        uVar34 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar19 - 0x1c)),uVar36,2,
                                0x20);
        uVar20 = (undefined4)uVar32;
        *(undefined4 *)((int)puVar19 - 0x14) = uVar20;
        uVar23 = (undefined4)uVar34;
        *(undefined4 *)((int)puVar19 - 0x1c) = uVar23;
        uVar24 = uVar28;
      }
      else {
        uVar28 = *(undefined4 *)(puVar19 + -4);
        uVar23 = *(undefined4 *)((int)puVar19 - 0x1c);
        uVar3 = *(undefined4 *)(puVar19 + -3);
        uVar20 = *(undefined4 *)((int)puVar19 - 0x14);
      }
      uVar14 = *(undefined4 *)((int)puVar19 - 0xc);
      uVar16 = *(undefined4 *)(puVar19 + -1);
      uVar17 = *(undefined4 *)((int)puVar19 - 4);
      *(undefined4 *)(puVar19 + -10) = *(undefined4 *)(puVar19 + -2);
      *(undefined4 *)((int)puVar19 - 0x4c) = uVar14;
      *(undefined4 *)(puVar19 + -9) = uVar3;
      *(undefined4 *)((int)puVar19 - 0x44) = uVar20;
      *(undefined4 *)(puVar19 + -8) = uVar28;
      *(undefined4 *)((int)puVar19 - 0x3c) = uVar23;
      *(undefined4 *)(puVar19 + -7) = 0;
      NGUIMath::ConstrainRect(uVar24,puVar19 + -5,0,uVar16,uVar17);
      uVar24 = *(undefined4 *)((int)puVar19 - 0x24);
      *(undefined4 *)(puVar19 + -10) = 0;
      piVar25 = (int *)UnityEngine.Vector2::op_Implicit
                                 ((int)uVar37,0,*(undefined4 *)(puVar19 + -5),uVar24);
      return piVar25;
    }
    uVar18 = *(uint *)(iVar11 + 0xc);
    if (0 < (int)uVar18) {
      iVar4 = iVar11 + 0x10;
      uVar15 = 0;
      do {
        if (*(uint *)(iVar11 + 0xc) <= uVar15) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar4 + uVar15 * 4);
        if (iVar6 == 0) goto LAB_00057ecc;
        UIWidget::Update(iVar6,0);
        uVar15 = uVar15 + 1;
      } while ((int)uVar15 < (int)uVar18);
    }
    uVar36 = *(undefined8 *)((int)puVar12 + -0x58);
    puVar27 = *(undefined4 **)((int)puVar12 + -0x50);
    puVar22 = *(undefined **)((int)puVar12 + -0x4c);
    uVar18 = *(uint *)((int)puVar12 + -0x48);
    pppppppuVar26 = *(undefined4 ********)((int)puVar12 + -0x44);
    uVar24 = *(undefined4 *)((int)puVar12 + -0x40);
    puVar12 = (undefined4 *)((int)puVar12 + -0x3c);
  } while( true );
}



// void UIPanel__RemoveWidget (UIPanel_o* __this, UIWidget_o* w, const MethodInfo* method);
// RVA 0x52934

int * UIPanel::RemoveWidget(int param_1,int param_2)

{
  longlong lVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined *puVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  int *extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 uVar17;
  undefined4 extraout_r3;
  undefined4 uVar18;
  uint uVar19;
  undefined4 *puVar20;
  undefined8 *puVar21;
  undefined4 uVar22;
  int *piVar23;
  undefined *puVar24;
  undefined4 uVar25;
  int *piVar26;
  undefined4 ******ppppppuVar27;
  undefined4 uVar28;
  undefined *puVar29;
  undefined *puVar30;
  bool bVar31;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s5;
  undefined4 extraout_s7;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar32;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar33;
  undefined8 uVar34;
  longlong lVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_170;
  int *piStack_16c;
  int *piStack_168;
  undefined4 uStack_164;
  undefined4 *puStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  undefined *puStack_154;
  undefined4 *puStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 ******ppppppuStack_144;
  undefined4 uStack_140;
  uint uStack_13c;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  undefined4 *puStack_130;
  int *piStack_12c;
  undefined *puStack_128;
  undefined4 *puStack_124;
  undefined4 uStack_120;
  undefined4 *puStack_11c;
  int *piStack_118;
  undefined4 uStack_114;
  int *piStack_110;
  undefined4 *puStack_10c;
  int *piStack_108;
  undefined4 uStack_104;
  undefined4 ******ppppppuStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  int *piStack_f4;
  int *piStack_f0;
  undefined4 *puStack_ec;
  int *piStack_e8;
  int iStack_e4;
  undefined4 *puStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  uint uStack_d0;
  int *piStack_cc;
  int iStack_c8;
  int *****pppppiStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 *puStack_b8;
  int iStack_b4;
  undefined4 *puStack_b0;
  int *piStack_ac;
  int iStack_a8;
  int *piStack_a4;
  int iStack_a0;
  int *piStack_9c;
  int *piStack_98;
  int *****pppppiStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  int *piStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int *piStack_74;
  int ****ppppiStack_70;
  undefined4 uStack_6c;
  int *piStack_68;
  int iStack_64;
  int iStack_60;
  int *piStack_5c;
  int ***pppiStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  piVar26 = (int *)0x141c2d8;
  if (cRam0141c2d8 == '\0') {
    uVar3 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar3;
    uVar3 = func_0x00e8e864(0x800000ee);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar3;
    uVar3 = func_0x00e8e864(0x800000f1);
    *(undefined4 *)PTR_DAT_0127c9ec = uVar3;
    cRam0141c2d8 = '\x01';
  }
  piVar4 = (int *)UnityEngine.Object::op_Inequality(0,param_2,0,0);
  if (piVar4 != (int *)0x1) {
    return piVar4;
  }
  if (param_2 == 0) goto LAB_00056a58;
  uVar3 = UIWidget::get_cachedTransform(param_2,0);
  iVar5 = GetNode(param_1,uVar3);
  if (iVar5 == 0) {
LAB_00056a3c:
    if (*(int *)(param_1 + 0x3c) != 0) {
      piVar26 = (int *)BetterList<UIDrawCall>::Remove
                                 (*(int *)(param_1 + 0x3c),param_2,*(undefined4 *)PTR_DAT_0127c9ec);
      return piVar26;
    }
  }
  else {
    iVar5 = UINode::get_visibleFlag(iVar5,0);
    if (iVar5 != 1) {
LAB_00056a2c:
      uVar3 = UIWidget::get_cachedTransform(param_2,0);
      RemoveTransform(param_1,uVar3);
      goto LAB_00056a3c;
    }
    piVar26 = *(int **)(param_1 + 0x40);
    func_0x00e97d5c(&iStack_1c,4,param_2);
    uVar3 = (*(code *)*puStack_18)(iStack_1c);
    if (piVar26 != (int *)0x0) {
      iVar5 = BetterList<UIWidget>::Contains(piVar26,uVar3,*(undefined4 *)PTR_DAT_0127c9dc);
      if (iVar5 == 0) {
        piVar26 = *(int **)(param_1 + 0x40);
        func_0x00e97d5c(&iStack_1c,4,param_2);
        uVar3 = (*(code *)*puStack_18)(iStack_1c);
        if (piVar26 == (int *)0x0) goto LAB_00056a58;
        BetterList<UINode>::Add(piVar26,uVar3,*(undefined4 *)PTR_DAT_0127c9bc);
        *(undefined1 *)(param_1 + 0x6a) = 1;
      }
      goto LAB_00056a2c;
    }
  }
LAB_00056a58:
  uVar34 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar34 >> 0x20);
  piVar4 = (int *)uVar34;
  uStack_20 = 0x56a5d;
  uVar19 = 0x141c2dc;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c2dc == '\0') {
    param_1 = 1;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x800000f2);
    *(undefined4 *)PTR_DAT_0127cb1c = uVar3;
    uVar3 = func_0x00e8e864(0x800000f3);
    *(undefined4 *)PTR_DAT_0127c9c4 = uVar3;
    uVar3 = func_0x00e8f1d0(0xad);
    *(undefined4 *)PTR_DAT_0127cd74 = uVar3;
    uVar3 = func_0x00e8f1d0(0xae);
    cRam0141c2dc = '\x01';
    *(undefined4 *)PTR_DAT_0127cd78 = uVar3;
  }
  iVar6 = get_drawCalls(piVar4);
  piVar7 = extraout_r2;
  if (iVar6 != 0) {
    param_1 = *(int *)(iVar6 + 0xc);
    if (0 < param_1) {
      uVar19 = 0;
      do {
        iVar6 = get_drawCalls(piVar4);
        if (iVar6 != 0) {
          piVar26 = *(int **)(iVar6 + 8);
        }
        if (iVar6 == 0 || piVar26 == (int *)0x0) goto LAB_00056c4e;
        if ((uint)piVar26[3] <= uVar19) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        piVar26 = (int *)piVar26[uVar19 + 4];
        if (piVar26 == (int *)0x0) goto LAB_00056c4e;
        uVar3 = UIDrawCall::get_material(piVar26,0);
        iVar6 = UnityEngine.Object::op_Equality(0,uVar3,iVar5,0);
        if (iVar6 != 0) {
          return piVar26;
        }
        uVar19 = uVar19 + 1;
      } while ((int)uVar19 < param_1);
    }
    if (extraout_r2 != (int *)0x1) {
      return (int *)0x0;
    }
    if (iVar5 != 0) {
      uVar19 = 0;
      uVar3 = UnityEngine.Object::get_name(iVar5,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uStack_40 = 0;
      piVar7 = (int *)System.String::Concat
                                (0,*(undefined4 *)PTR_DAT_0127cd74,uVar3,
                                 *(undefined4 *)PTR_DAT_0127cd78);
      piVar26 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
      UnityEngine.GameObject::_ctor(piVar26,piVar7,0);
      UnityEngine.Object::DontDestroyOnLoad(0,piVar26,0);
      iVar6 = UnityEngine.Component::get_gameObject(piVar4,0);
      if ((iVar6 != 0) &&
         (uVar3 = UnityEngine.GameObject::get_layer(iVar6,0), piVar26 != (int *)0x0)) {
        UnityEngine.GameObject::set_layer(piVar26,uVar3,0);
        piVar26 = (int *)UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                   (piVar26,*(undefined4 *)PTR_DAT_0127cb1c);
        if (piVar26 != (int *)0x0) {
          UIDrawCall::set_material(piVar26,iVar5,0);
          if (piVar4[0x11] != 0) {
            BetterList<UINode>::Add(piVar4[0x11],piVar26,*(undefined4 *)PTR_DAT_0127c9c4);
            return piVar26;
          }
        }
      }
    }
  }
LAB_00056c4e:
  iVar8 = func_0x00e899f0();
  uStack_44 = 0x56c53;
  iVar6 = 0x141c2e0;
  uStack_50 = uVar19;
  iStack_4c = param_1;
  ppiStack_48 = &piStack_24;
  if (cRam0141c2e0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141c2e0 = '\x01';
  }
  iVar9 = UnityEngine.Component::get_gameObject(iVar8,0);
  if (iVar9 != 0) {
    uVar3 = UnityEngine.GameObject::get_layer(iVar9,0);
    *(undefined4 *)(iVar8 + 100) = uVar3;
    iVar6 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      iVar6 = func_0x00e97f1c();
    }
    iVar6 = UICamera::FindCameraForLayer(iVar6,uVar3);
    iVar9 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
    if (iVar9 == 0) {
      iVar6 = *(int *)(iVar8 + 100);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar10 = (int *)NGUITools::FindCameraForLayer(0,iVar6,0);
    }
    else {
      if (iVar6 == 0) goto LAB_00056d24;
      piVar10 = (int *)UICamera::get_cachedCamera(iVar6);
    }
    if (iVar8 != 0) {
      *(int **)(iVar8 + 0x60) = piVar10;
      return piVar10;
    }
  }
LAB_00056d24:
  iVar9 = func_0x00e899f0();
  uStack_54 = 0x56d29;
  iVar11 = *(int *)(iVar9 + 0x3c);
  piStack_68 = piVar7;
  iStack_64 = iVar8;
  iStack_60 = iVar6;
  piStack_5c = piVar26;
  pppiStack_58 = &ppiStack_48;
  if (iVar11 != 0) {
    piVar7 = *(int **)(iVar11 + 0xc);
    if (0 < (int)piVar7) {
      piVar26 = (int *)0x0;
      while( true ) {
        if (iVar11 != 0) {
          iVar6 = *(int *)(iVar11 + 8);
        }
        if (iVar11 == 0 || iVar6 == 0) goto LAB_00056d7c;
        if (*(int **)(iVar6 + 0xc) <= piVar26) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        AddWidget(iVar9,*(undefined4 *)(iVar6 + (int)piVar26 * 4 + 0x10));
        piVar26 = (int *)((int)piVar26 + 1);
        if ((int)piVar7 <= (int)piVar26) break;
        iVar11 = *(int *)(iVar9 + 0x3c);
      }
    }
    *(undefined1 *)(iVar9 + 0x69) = 1;
    return (int *)0x1;
  }
LAB_00056d7c:
  iVar8 = func_0x00e899f0();
  uStack_6c = 0x56d81;
  piVar10 = (int *)0x141c2e4;
  piStack_84 = piVar7;
  iStack_80 = iVar5;
  iStack_7c = iVar9;
  iStack_78 = iVar6;
  piStack_74 = piVar26;
  ppppiStack_70 = &pppiStack_58;
  if (cRam0141c2e4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e864(0x800000f4);
    *(undefined4 *)PTR_DAT_0127c9cc = uVar3;
    uVar3 = func_0x00e8e864(0x800000f5);
    *(undefined4 *)PTR_DAT_0127c9d0 = uVar3;
    cRam0141c2e4 = '\x01';
  }
  puVar14 = PTR_DAT_0127c7d4;
  iVar5 = *(int *)(iVar8 + 0x44);
  if (iVar5 != 0) {
    piVar26 = *(int **)(iVar5 + 0xc);
    do {
      piVar10 = piVar26;
      piVar7 = (int *)puVar14;
      piVar26 = piVar10;
      if ((int)piVar10 < 1) {
        BetterList<UINode>::Clear(iVar5,*(undefined4 *)PTR_DAT_0127c9cc);
        if ((*(int *)(iVar8 + 0x40) != 0) &&
           (BetterList<UINode>::Clear(*(int *)(iVar8 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0),
           *(int *)(iVar8 + 0x38) != 0)) {
          func_0x00e97d5c(&uStack_8c,0x11);
          piVar26 = (int *)(*(code *)*puStack_88)(uStack_8c);
          return piVar26;
        }
        break;
      }
      iVar9 = *(int *)(iVar5 + 8);
      if (iVar9 == 0) break;
      piVar26 = (int *)((int)piVar10 + -1);
      if (*(int **)(iVar9 + 0xc) <= piVar26) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      piVar10 = *(int **)(iVar9 + (int)piVar10 * 4 + 0xc);
      iVar5 = UnityEngine.Object::op_Inequality(0,piVar10,0,0);
      if (iVar5 == 1) {
        if (piVar10 == (int *)0x0) break;
        piVar10 = (int *)UnityEngine.Component::get_gameObject(piVar10,0);
        if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        NGUITools::DestroyImmediate(0,piVar10,0);
      }
      iVar5 = *(int *)(iVar8 + 0x44);
    } while (iVar5 != 0);
  }
  lVar35 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)lVar35 >> 0x20);
  iVar5 = (int)lVar35;
  uStack_90 = 0x56eb3;
  uVar19 = 0x141c2e8;
  piStack_ac = piVar7;
  iStack_a8 = iVar8;
  piStack_a4 = piVar4;
  iStack_a0 = iVar9;
  piStack_9c = piVar10;
  piStack_98 = piVar26;
  pppppiStack_94 = &ppppiStack_70;
  if (cRam0141c2e8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar3;
    uVar3 = func_0x00e8e864(0x800000f6);
    *(undefined4 *)PTR_DAT_0127c9c8 = uVar3;
    uVar3 = func_0x00e8e864(0x800000f7);
    *(undefined4 *)PTR_DAT_0127c9d4 = uVar3;
    cRam0141c2e8 = '\x01';
  }
  if (iVar6 != 0) {
    if (*(int **)(iVar6 + 0x48) != (int *)0xffffffff) {
      return *(int **)(iVar6 + 0x48);
    }
    piVar10 = (int *)0xffffffff;
    if (*(int *)(iVar6 + 0xc) != 0) {
      piVar10 = (int *)0x0;
      iVar6 = UnityEngine.Transform::get_parent(*(int *)(iVar6 + 0xc),0);
      iVar8 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
      piVar7 = (int *)PTR_DAT_0127c824;
      if (iVar8 == 1) {
        piVar4 = &iStack_b4;
        puStack_b8 = (undefined4 *)PTR_DAT_0127ccf8;
        puStack_bc = (undefined4 *)PTR_DAT_0127c9c8;
        do {
          piVar10 = (int *)0x0;
          lVar35 = CONCAT44(iVar6,iVar5);
          if (*(int *)(iVar5 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(piVar4,0x12);
          iVar8 = (*(code *)*puStack_b0)(iStack_b4,iVar6);
          if (iVar8 != 1) {
            piVar10 = (int *)0x0;
            break;
          }
          piVar10 = piVar4;
          lVar35 = CONCAT44(iVar6,iVar5);
          if (*(int *)(iVar5 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(piVar4,0xc);
          uVar3 = (*(code *)*puStack_b0)(iStack_b4,iVar6);
          uVar19 = func_0x00055ca4(uVar3,*puStack_b8);
          lVar35 = CONCAT44(iVar6,iVar5);
          if (uVar19 == 0 || iVar6 == 0) goto LAB_000570f8;
          piVar10 = *(int **)(uVar19 + 0x48);
          iVar6 = UnityEngine.Transform::get_parent(iVar6,0);
          if (piVar10 != (int *)0xffffffff) break;
          iVar8 = *piVar7;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *piVar7;
          }
          iVar8 = *(int *)(*(int *)(iVar8 + 0x50) + 4);
          lVar35 = CONCAT44(iVar6,iVar5);
          if (iVar8 == 0) goto LAB_000570f8;
          BetterList<UINode>::Add(iVar8,uVar19,*puStack_bc);
          piVar10 = (int *)0x0;
          iVar8 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
        } while (iVar8 != 0);
      }
      piVar7 = (int *)PTR_DAT_0127c824;
      iVar8 = *(int *)PTR_DAT_0127c824;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *piVar7;
      }
      iVar9 = *(int *)(*(int *)(iVar8 + 0x50) + 4);
      lVar35 = CONCAT44(iVar6,iVar5);
      if (iVar9 != 0) {
        iVar5 = *(int *)(iVar9 + 0xc);
        uVar16 = *(byte *)(iVar8 + 0xad) & 1;
        if (0 < iVar5) {
          uVar19 = 0;
          do {
            if ((uVar16 != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *piVar7;
            }
            iVar8 = *(int *)(*(int *)(iVar8 + 0x50) + 4);
            if (iVar8 != 0) {
              iVar6 = *(int *)(iVar8 + 8);
            }
            lVar35 = CONCAT44(iVar6,iVar5);
            if (iVar8 == 0 || iVar6 == 0) goto LAB_000570f8;
            if (*(uint *)(iVar6 + 0xc) <= uVar19) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar8 = *(int *)(iVar6 + uVar19 * 4 + 0x10);
            lVar35 = CONCAT44(iVar6,iVar5);
            if (iVar8 == 0) goto LAB_000570f8;
            *(int **)(iVar8 + 0x48) = piVar10;
            uVar19 = uVar19 + 1;
            iVar8 = *piVar7;
            uVar16 = *(byte *)(iVar8 + 0xad) & 1;
          } while ((int)uVar19 < iVar5);
        }
        lVar35 = CONCAT44(iVar6,iVar5);
        bVar31 = uVar16 == 1;
        if (bVar31) {
          uVar16 = *(uint *)(iVar8 + 0x60);
        }
        if (bVar31 && uVar16 == 0) {
          func_0x00e97f1c();
          iVar8 = *piVar7;
        }
        iVar5 = *(int *)(*(int *)(iVar8 + 0x50) + 4);
        if (iVar5 != 0) {
          BetterList<UINode>::Clear(iVar5,*(undefined4 *)PTR_DAT_0127c9d4);
          return piVar10;
        }
      }
    }
  }
LAB_000570f8:
  iVar5 = (int)((ulonglong)lVar35 >> 0x20);
  piVar26 = (int *)func_0x00e899f0();
  uStack_c0 = 0x570fd;
  piStack_dc = piVar7;
  piStack_d4 = piVar4;
  uStack_d0 = uVar19;
  piStack_cc = piVar10;
  pppppiStack_c4 = (int *****)&pppppiStack_94;
  lVar1 = lVar35;
  if (cRam0141c2ec == '\0') {
    uStack_d8 = (int)lVar35;
    iStack_c8 = iVar5;
    uVar3 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar3;
    uVar3 = func_0x00e8e864(0x800000ee);
    lVar1 = CONCAT44(iStack_c8,uStack_d8);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar3;
    cRam0141c2ec = '\x01';
  }
  iStack_c8 = (int)((ulonglong)lVar1 >> 0x20);
  uStack_d8 = (undefined4)lVar1;
  puVar20 = (undefined4 *)0x0;
  *(undefined1 *)((int)piVar26 + 0x6a) = 0;
  if ((piVar26[7] != 0) && ((float)piVar26[0x34] < (float)piVar26[0x1b])) {
    puVar20 = (undefined4 *)0x1;
  }
  if (((*(char *)((int)piVar26 + 0x13) == '\0') || (*(char *)((int)piVar26 + 0x6b) != '\0')) ||
     (puVar12 = (undefined4 *)(uint)*(byte *)(piVar26 + 0x35), puVar20 != puVar12)) {
    if (piVar26[0xe] != 0) {
      func_0x00e97d5c(&iStack_e4,4);
      piVar4 = (int *)(*(code *)*puStack_e0)(iStack_e4);
      piVar10 = (int *)PTR_DAT_0127ccf8;
      if ((int)piVar4 < 1) {
        piVar23 = piVar26 + 0x31;
        piStack_f0 = (int *)0x0;
      }
      else {
        piStack_e8 = piVar26 + 0x31;
        piStack_f0 = (int *)0x0;
        piVar7 = &iStack_e4;
        iVar5 = 0;
        puStack_ec = puVar20;
        do {
          lVar1 = CONCAT44(iStack_c8,uStack_d8);
          lVar35 = CONCAT44(iVar5,piVar4);
          if (piVar26[0xe] == 0) goto LAB_000574a2;
          func_0x00e97d5c(piVar7,0x19);
          uVar3 = (*(code *)*puStack_e0)(iStack_e4,iVar5);
          puVar20 = (undefined4 *)func_0x00055ca4(uVar3,*piVar10);
          lVar1 = CONCAT44(iStack_c8,uStack_d8);
          lVar35 = CONCAT44(iVar5,piVar4);
          if (puVar20 == (undefined4 *)0x0) goto LAB_000574a2;
          iVar6 = UnityEngine.Object::op_Equality(0,puVar20[3],0,0);
          lVar1 = CONCAT44(iStack_c8,uStack_d8);
          if (iVar6 == 0) {
            iVar6 = UINode::HasChanged(puVar20,0);
            if (iVar6 == 1) {
              puVar20[0x12] = 1;
              piStack_f0 = (int *)0x1;
            }
            else {
              puVar20[0x12] = 0xffffffff;
            }
          }
          else {
            lVar35 = CONCAT44(iVar5,piVar4);
            if (*piStack_e8 == 0) goto LAB_000574a2;
            puVar20 = (undefined4 *)puVar20[3];
            func_0x00e97d5c(piVar7,0x16);
            (*(code *)*puStack_e0)(iStack_e4,puVar20);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)piVar4);
        puVar20 = puStack_ec;
        piVar23 = piStack_e8;
      }
      lVar1 = CONCAT44(iStack_c8,uStack_d8);
      piVar10 = piVar23;
      puStack_ec = puVar20;
      lVar35 = CONCAT44(iVar5,piVar4);
      if (*piVar23 != 0) {
        piStack_e8 = piVar26;
        func_0x00e97d5c(&iStack_e4,0x14);
        piVar7 = (int *)(*(code *)*puStack_e0)(iStack_e4);
        iVar5 = 0;
        bVar31 = *piVar23 == 0;
        if (0 < (int)piVar7) {
          piVar4 = &iStack_e4;
          do {
            lVar1 = CONCAT44(iStack_c8,uStack_d8);
            piVar10 = piVar23;
            piVar26 = piVar23;
            lVar35 = CONCAT44(iVar5,piVar4);
            if (bVar31) goto LAB_000574a2;
            iVar6 = piStack_e8[0xe];
            func_0x00e97d5c(piVar4,0x1f);
            puVar20 = (undefined4 *)(*(code *)*puStack_e0)(iStack_e4,iVar5);
            lVar1 = CONCAT44(iStack_c8,uStack_d8);
            piVar10 = (int *)0x0;
            lVar35 = CONCAT44(iVar5,piVar4);
            if (iVar6 == 0) goto LAB_000574a2;
            func_0x00e97d5c(piVar4,0x14,iVar6);
            (*(code *)*puStack_e0)(iStack_e4,puVar20);
            iVar5 = iVar5 + 1;
            bVar31 = *piVar23 == 0;
          } while (iVar5 < (int)piVar7);
        }
        lVar1 = CONCAT44(iStack_c8,uStack_d8);
        lVar35 = CONCAT44(iVar5,piVar4);
        piVar10 = piVar23;
        if (!bVar31) {
          func_0x00e97d5c(&iStack_e4,0x17);
          (*(code *)*puStack_e0)(iStack_e4);
          lVar1 = CONCAT44(iStack_c8,uStack_d8);
          puVar12 = (undefined4 *)(uint)*(byte *)(piStack_e8 + 0x35);
          puVar20 = puStack_ec;
          piVar10 = piStack_f0;
          piVar26 = piStack_e8;
          goto LAB_00057306;
        }
      }
    }
  }
  else {
    piVar10 = (int *)0x0;
LAB_00057306:
    iStack_c8 = (int)((ulonglong)lVar1 >> 0x20);
    uStack_d8 = (undefined4)lVar1;
    if (puVar12 == (undefined4 *)0x0 && puVar20 == (undefined4 *)0x1) {
      *(undefined1 *)(piVar26 + 0x33) = 1;
    }
    else {
      piStack_f4 = piVar26 + 0x33;
      uVar16 = (uint)((char)*piStack_f4 != '\0');
      uVar19 = uVar16 | (uint)piVar10;
      bVar31 = uVar16 == 0 && ((uint)piVar10 & 1) == 0;
      if (bVar31) {
        uVar19 = (uint)*(byte *)((int)piVar26 + 0x69);
      }
      if (bVar31 && uVar19 == 0) goto LAB_0005746a;
    }
    piStack_f4 = piVar26 + 0x33;
    if (piVar26[0xe] != 0) {
      func_0x00e97d5c(&iStack_e4,4);
      iVar5 = (*(code *)*puStack_e0)(iStack_e4);
      piVar7 = (int *)PTR_DAT_0127ccf8;
      if (0 < iVar5) {
        piStack_e8 = (int *)((uint)puVar20 | (uint)piVar10);
        iVar6 = 0;
        piStack_f0 = (int *)PTR_DAT_0127c9dc;
        puStack_f8 = (undefined4 *)PTR_DAT_0127c9bc;
        puStack_ec = puVar20;
        do {
          lVar1 = CONCAT44(iStack_c8,uStack_d8);
          lVar35 = CONCAT44(iVar6,iVar5);
          if (piVar26[0xe] == 0) goto LAB_000574a2;
          func_0x00e97d5c(&iStack_e4,0x19);
          uVar3 = (*(code *)*puStack_e0)(iStack_e4,iVar6);
          piVar10 = (int *)func_0x00055ca4(uVar3,*piVar7);
          lVar1 = CONCAT44(iStack_c8,uStack_d8);
          lVar35 = CONCAT44(iVar6,iVar5);
          if (piVar10 == (int *)0x0) goto LAB_000574a2;
          iVar8 = UnityEngine.Object::op_Inequality(0,piVar10[4],0,0);
          if (iVar8 != 0) {
            if (((uint)piStack_e8 & 1) == 0) {
LAB_000573e4:
              puVar20 = (undefined4 *)0x1;
            }
            else {
              iVar8 = piVar10[0x12];
              if (iVar8 == -1) {
                iVar8 = GetChangeFlag(piVar26,piVar10);
                piVar10[0x12] = iVar8;
              }
              if (puStack_ec != (undefined4 *)0x1) goto LAB_000573e4;
              if (((char)*piStack_f4 == '\0') && (iVar8 != 1)) {
                puVar20 = (undefined4 *)UINode::get_visibleFlag(piVar10,0);
              }
              else {
                puVar20 = (undefined4 *)IsVisible(piVar26,piVar10[4]);
              }
            }
            puVar12 = (undefined4 *)UINode::get_visibleFlag(piVar10,0);
            if (puVar12 == puVar20) {
              if (piVar10[0x12] != 1) goto LAB_00057462;
            }
            else {
              piVar10[0x12] = 1;
            }
            if ((puVar20 == (undefined4 *)0x1) ||
               (iVar8 = UINode::get_visibleFlag(piVar10,0), iVar8 != 0)) {
              UINode::set_visibleFlag(piVar10,puVar20,0);
              lVar1 = CONCAT44(iStack_c8,uStack_d8);
              lVar35 = CONCAT44(iVar6,iVar5);
              if (piVar10[4] == 0) goto LAB_000574a2;
              func_0x00e97d5c(&iStack_e4,4);
              puVar20 = (undefined4 *)(*(code *)*puStack_e0)(iStack_e4);
              lVar1 = CONCAT44(iStack_c8,uStack_d8);
              lVar35 = CONCAT44(iVar6,iVar5);
              if (piVar26[0x10] == 0) goto LAB_000574a2;
              iVar8 = BetterList<UIWidget>::Contains(piVar26[0x10],puVar20,*piStack_f0);
              lVar1 = CONCAT44(iStack_c8,uStack_d8);
              if (iVar8 == 0) {
                lVar35 = CONCAT44(iVar6,iVar5);
                if (piVar26[0x10] == 0) goto LAB_000574a2;
                BetterList<UINode>::Add(piVar26[0x10],puVar20,*puStack_f8);
                *(undefined1 *)((int)piVar26 + 0x6a) = 1;
              }
            }
          }
LAB_00057462:
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
        puVar20 = puStack_ec;
      }
LAB_0005746a:
      *(char *)(piVar26 + 0x35) = (char)puVar20;
      *(char *)piStack_f4 = '\0';
      *(undefined1 *)((int)piVar26 + 0x6b) = 0;
      return (int *)0x0;
    }
  }
LAB_000574a2:
  iStack_c8 = (int)((ulonglong)lVar1 >> 0x20);
  uStack_d8 = (undefined4)lVar1;
  uVar34 = func_0x00e899f0();
  puVar14 = (undefined *)((ulonglong)uVar34 >> 0x20);
  puVar30 = (undefined *)uVar34;
  uStack_fc = 0x574a7;
  iVar5 = 0x141c2f0;
  piVar4 = (int *)(uint)bRam0141c2f0;
  piStack_118 = piVar7;
  piStack_110 = piVar26;
  puStack_10c = puVar20;
  piStack_108 = piVar10;
  ppppppuStack_100 = &pppppiStack_c4;
  lVar1 = lVar35;
  if (piVar4 == (int *)0x0) {
    uStack_114 = (int)lVar35;
    uStack_104 = (int)((ulonglong)lVar35 >> 0x20);
    uVar3 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar3;
    uVar3 = func_0x00e8e864(0x800000ee);
    puVar14 = PTR_DAT_0127c9bc;
    lVar1 = CONCAT44(uStack_104,uStack_114);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar3;
    piVar4 = (int *)0x1;
    bRam0141c2f0 = 1;
  }
  uStack_104 = (undefined4)((ulonglong)lVar1 >> 0x20);
  uStack_114 = (undefined4)lVar1;
  uVar34 = CONCAT44(puVar14,0x141c2f0);
  if (*(int *)(puVar30 + 0x38) != 0) {
    func_0x00e97d5c(&uStack_120,4);
    uVar36 = (*(code *)*puStack_11c)(uStack_120);
    piVar26 = (int *)uVar36;
    if (0 < (int)piVar26) {
      puStack_128 = puVar30 + 0x74;
      uVar19 = 0;
      puStack_124 = (undefined4 *)PTR_DAT_0127ccf8;
      puStack_130 = (undefined4 *)PTR_DAT_0127c9dc;
      puStack_134 = (undefined4 *)PTR_DAT_0127c9bc;
      piVar4 = (int *)PTR_DAT_0127c9bc;
      piStack_12c = piVar26;
      do {
        lVar1 = CONCAT44(uStack_104,uStack_114);
        uVar34 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),iVar5);
        piVar10 = (int *)uVar36;
        puVar20 = (undefined4 *)0x0;
        lVar35 = CONCAT44(uVar19,piVar10);
        if (*(int *)(puVar30 + 0x38) == 0) goto LAB_00057646;
        func_0x00e97d5c(&uStack_120,0x19);
        uVar3 = (*(code *)*puStack_11c)(uStack_120,uVar19);
        uVar34 = func_0x00055ca4(uVar3,*puStack_124);
        lVar1 = CONCAT44(uStack_104,uStack_114);
        iVar5 = (int)uVar34;
        piVar4 = (int *)0x0;
        lVar35 = CONCAT44(uVar19,piVar10);
        if (iVar5 == 0) goto LAB_00057646;
        piVar7 = *(int **)(iVar5 + 0x10);
        uVar36 = UINode::get_visibleFlag(iVar5,0);
        if ((int)uVar36 == 1) {
          uVar36 = UnityEngine.Object::op_Inequality(0,piVar7,0,0);
          lVar1 = CONCAT44(uStack_104,uStack_114);
          uVar34 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),iVar5);
          if ((int)uVar36 == 1) {
            piVar4 = (int *)0x1;
            lVar35 = CONCAT44(uVar19,piVar10);
            if (piVar7 == (int *)0x0) goto LAB_00057646;
            uStack_13c = (uint)(byte)puVar30[0x11];
            uStack_138 = 0;
            uVar36 = UIWidget::UpdateGeometry
                               (piVar7,puVar30,puStack_128,*(int *)(iVar5 + 0x48) == 1);
            if ((int)uVar36 == 1) {
              iVar6 = *(int *)(puVar30 + 0x40);
              func_0x00e97d5c(&uStack_120,4,piVar7);
              piVar4 = (int *)(*(code *)*puStack_11c)(uStack_120);
              lVar1 = CONCAT44(uStack_104,uStack_114);
              uVar34 = CONCAT44(piVar4,iVar5);
              lVar35 = (ulonglong)uVar19 << 0x20;
              if (iVar6 == 0) goto LAB_00057646;
              uVar36 = BetterList<UIWidget>::Contains(iVar6,piVar4,*puStack_130);
              puVar20 = (undefined4 *)0x0;
              piVar10 = piStack_12c;
              if ((int)uVar36 == 0) {
                iVar6 = *(int *)(puVar30 + 0x40);
                func_0x00e97d5c(&uStack_120,4,piVar7);
                piVar4 = (int *)(*(code *)*puStack_11c)(uStack_120);
                lVar1 = CONCAT44(uStack_104,uStack_114);
                uVar34 = CONCAT44(piVar4,iVar5);
                lVar35 = (ulonglong)uVar19 << 0x20;
                if (iVar6 == 0) goto LAB_00057646;
                BetterList<UINode>::Add(iVar6,piVar4,*puStack_134);
                uVar36 = CONCAT44(extraout_r1,1);
                puVar30[0x6a] = 1;
                piVar10 = piStack_12c;
              }
            }
          }
        }
        piVar26 = (int *)uVar36;
        uVar36 = CONCAT44((int)((ulonglong)uVar36 >> 0x20),piVar10);
        uVar19 = uVar19 + 1;
        *(undefined4 *)(iVar5 + 0x48) = 0;
        piVar4 = piVar26;
      } while ((int)uVar19 < (int)piVar10);
    }
    return piVar26;
  }
LAB_00057646:
  uStack_104 = (undefined4)((ulonglong)lVar1 >> 0x20);
  uStack_114 = (undefined4)lVar1;
  uVar13 = (undefined4)((ulonglong)lVar35 >> 0x20);
  uVar36 = func_0x00e899f0(piVar4,(int)((ulonglong)uVar34 >> 0x20));
  uVar3 = (undefined4)((ulonglong)uVar36 >> 0x20);
  iVar5 = (int)uVar36;
  uStack_140 = 0x5764b;
  ppppppuVar27 = &ppppppuStack_144;
  puVar12 = &uStack_180;
  piStack_15c = piVar7;
  puStack_154 = puVar30;
  puStack_150 = puVar20;
  uStack_14c = (int)uVar34;
  uStack_148 = uVar13;
  ppppppuStack_144 = &ppppppuStack_100;
  if (cRam0141c2f4 == '\0') {
    uStack_158 = (int)lVar35;
    uVar13 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar13;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e864(0x800000ea);
    *(undefined4 *)PTR_DAT_0127ca14 = uVar13;
    uVar13 = func_0x00e8e864(0x800000f8);
    *(undefined4 *)PTR_DAT_0127c9e8 = uVar13;
    uVar13 = func_0x00e8e864(0x800000f9);
    *(undefined4 *)PTR_DAT_0127c9f0 = uVar13;
    uVar13 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar13;
    uVar13 = func_0x00e8e864(0x800000fa);
    *(undefined4 *)PTR_DAT_0127c9d8 = uVar13;
    uVar13 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar13;
    uVar13 = func_0x00e8e864(0x800000b2);
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar13;
    uVar13 = func_0x00e8f1d0(0xaf);
    lVar35 = CONCAT44(1,uStack_158);
    cRam0141c2f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd7c = uVar13;
  }
  puVar2 = PTR_DAT_0127ca14;
  puVar14 = PTR_DAT_0127c9e8;
  uStack_158 = (undefined4)lVar35;
  iVar6 = *(int *)(iVar5 + 0x3c);
  puVar24 = (undefined *)0x141c2f4;
  if (iVar6 != 0) {
    iVar8 = *(int *)(iVar6 + 0xc);
    if (0 < iVar8) {
      do {
        lVar35 = CONCAT44(iVar8,uStack_158);
        puVar20 = (undefined4 *)puVar14;
        puVar24 = puVar2;
        if (iVar6 == 0) goto LAB_00057a46;
        iVar8 = iVar8 + -1;
        uVar13 = BetterList<UIWidget>::get_Item(iVar6,iVar8,*(undefined4 *)puVar2);
        iVar6 = UnityEngine.Object::op_Equality(0,uVar13,0,0);
        lVar35 = CONCAT44(iVar8,uStack_158);
        if (iVar6 != 0) {
          if (*(int *)(iVar5 + 0x3c) == 0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(*(int *)(iVar5 + 0x3c),iVar8,*(undefined4 *)puVar14);
        }
        lVar35 = CONCAT44(iVar8,uStack_158);
        iVar6 = *(int *)(iVar5 + 0x3c);
      } while (0 < iVar8);
      if (iVar6 == 0) goto LAB_00057a46;
    }
    puVar24 = *(undefined **)(iVar6 + 0xc);
    if (0 < (int)puVar24) {
      puVar20 = &uStack_164;
      puVar30 = (undefined *)0x0;
      piStack_168 = (int *)PTR_DAT_0127c7d4;
      piStack_16c = (int *)PTR_DAT_0127c380;
      puStack_170 = (undefined4 *)PTR_DAT_0127cd7c;
      while( true ) {
        if (iVar6 != 0) {
          iVar8 = *(int *)(iVar6 + 8);
        }
        lVar35 = CONCAT44(iVar8,uStack_158);
        if (iVar6 == 0 || iVar8 == 0) goto LAB_00057a46;
        if (*(undefined **)(iVar8 + 0xc) <= puVar30) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar8 = *(int *)(iVar8 + (int)puVar30 * 4 + 0x10);
        lVar35 = CONCAT44(iVar8,uStack_158);
        if (iVar8 == 0) goto LAB_00057a46;
        iVar6 = UIWidget::get_visibleFlag(iVar8,0);
        if (iVar6 == 1) {
          func_0x00e97d5c(puVar20,4,iVar8);
          uVar13 = (*(code *)*puStack_160)(uStack_164);
          iVar6 = UnityEngine.Object::op_Equality(0,uVar13,uVar3,0);
          if (iVar6 == 1) {
            uVar13 = UIWidget::get_cachedTransform(iVar8,0);
            iVar6 = GetNode(iVar5,uVar13);
            if (iVar6 == 0) {
              uVar13 = UnityEngine.Component::get_gameObject(iVar8,0);
              if (((*(byte *)(*piStack_168 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_168 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = NGUITools::GetHierarchy(0,uVar13,0);
              if (((*(byte *)(*piStack_16c + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_16c + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar13 = System.String::Concat(0,*puStack_170,iVar8,0);
              UnityEngine.Debug::LogError(0,uVar13,iVar5,0);
            }
            else {
              if (*(char *)(iVar5 + 0x11) == '\0') {
                uStack_180 = 0;
                uStack_17c = 0;
              }
              else {
                uStack_180 = *(undefined4 *)(iVar5 + 0x4c);
                uStack_17c = *(undefined4 *)(iVar5 + 0x50);
              }
              uStack_178 = 0;
              UIWidget::WriteToBuffers
                        (iVar8,*(undefined4 *)(iVar5 + 0x48),*(undefined4 *)(iVar5 + 0x54),
                         *(undefined4 *)(iVar5 + 0x58));
            }
          }
        }
        puVar30 = puVar30 + 1;
        if ((int)puVar24 <= (int)puVar30) break;
        iVar6 = *(int *)(iVar5 + 0x3c);
      }
    }
    lVar35 = CONCAT44(iVar8,uStack_158);
    if (*(int *)(iVar5 + 0x48) != 0) {
      if (*(int *)(*(int *)(iVar5 + 0x48) + 0xc) < 1) {
        puVar24 = (undefined *)GetDrawCall(iVar5,uVar3,0);
        iVar6 = UnityEngine.Object::op_Inequality(0,puVar24,0,0);
        lVar35 = CONCAT44(iVar8,uStack_158);
        if (iVar6 == 1) {
          if (*(int *)(iVar5 + 0x44) == 0) goto LAB_00057a46;
          BetterList<UIDrawCall>::Remove
                    (*(int *)(iVar5 + 0x44),puVar24,*(undefined4 *)PTR_DAT_0127c9f0);
          lVar35 = CONCAT44(iVar8,uStack_158);
          if (puVar24 == (undefined *)0x0) goto LAB_00057a46;
          puVar24 = (undefined *)UnityEngine.Component::get_gameObject(puVar24,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::DestroyImmediate(0,puVar24,0);
        }
      }
      else {
        puVar24 = (undefined *)GetDrawCall(iVar5,uVar3,1);
        lVar35 = CONCAT44(iVar8,uStack_158);
        uVar3 = 0;
        if ((*(char *)(iVar5 + 0x12) != '\0') && (*(int *)(iVar5 + 0x1c) == 0)) {
          uVar3 = 1;
        }
        if (puVar24 == (undefined *)0x0) goto LAB_00057a46;
        puVar20 = (undefined4 *)0x0;
        UIDrawCall::set_depthPass(puVar24,uVar3,0);
        if (*(char *)(iVar5 + 0x11) == '\0') {
          uVar13 = 0;
          uVar3 = 0;
        }
        else {
          uVar3 = *(undefined4 *)(iVar5 + 0x4c);
          uVar13 = *(undefined4 *)(iVar5 + 0x50);
        }
        uStack_180 = *(undefined4 *)(iVar5 + 0x54);
        uStack_17c = *(undefined4 *)(iVar5 + 0x58);
        uStack_178 = 0;
        UIDrawCall::Set(puVar24,*(undefined4 *)(iVar5 + 0x48),uVar3,uVar13);
      }
      puVar14 = PTR_DAT_0127c5dc;
      lVar35 = CONCAT44(iVar8,uStack_158);
      if (*(int *)(iVar5 + 0x48) != 0) {
        BetterList<Vector3>::Clear(*(int *)(iVar5 + 0x48),*(undefined4 *)PTR_DAT_0127c5dc);
        lVar35 = CONCAT44(iVar8,uStack_158);
        puVar20 = (undefined4 *)puVar14;
        if (*(int *)(iVar5 + 0x4c) != 0) {
          BetterList<Vector3>::Clear(*(int *)(iVar5 + 0x4c),*(undefined4 *)puVar14);
          lVar35 = CONCAT44(iVar8,uStack_158);
          if (*(int *)(iVar5 + 0x50) != 0) {
            BetterList<Vector4>::Clear(*(int *)(iVar5 + 0x50),*(undefined4 *)PTR_DAT_0127c9d8);
            lVar35 = CONCAT44(iVar8,uStack_158);
            if (*(int *)(iVar5 + 0x54) != 0) {
              BetterList<Vector2>::Clear(*(int *)(iVar5 + 0x54),*(undefined4 *)PTR_DAT_0127c5e0);
              lVar35 = CONCAT44(iVar8,uStack_158);
              if (*(int *)(iVar5 + 0x58) != 0) {
                piVar26 = (int *)BetterList<Color32>::Clear
                                           (*(int *)(iVar5 + 0x58),*(undefined4 *)PTR_DAT_0127c5e4);
                return piVar26;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  uVar19 = (uint)((ulonglong)lVar35 >> 0x20);
  uStack_158 = (undefined4)lVar35;
  uVar3 = 0x57a4b;
  puVar14 = (undefined *)func_0x00e899f0();
  do {
    iVar5 = (int)uVar36;
    *(undefined4 *)((int)puVar12 + -4) = uVar3;
    *(undefined4 *******)((int)puVar12 + -8) = ppppppuVar27;
    *(uint *)((int)puVar12 + -0xc) = uVar19;
    *(undefined **)((int)puVar12 + -0x10) = puVar24;
    *(undefined4 **)((int)puVar12 + -0x14) = puVar20;
    *(undefined8 *)((int)puVar12 + -0x1c) = uVar36;
    if (cRam0141c2f8 == '\0') {
      uVar3 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
      uVar3 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
      uVar3 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar3;
      uVar3 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar3;
      uVar3 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar3;
      uVar3 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar3;
      uVar3 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar3;
      uVar3 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar3;
      cRam0141c2f8 = '\x01';
    }
    uVar3 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
    *(undefined4 *)(puVar14 + 0x6c) = uVar3;
    UpdateTransformMatrix(puVar14);
    UpdateTransforms(puVar14);
    iVar6 = *(int *)(puVar14 + 100);
    iVar8 = UnityEngine.Component::get_gameObject(puVar14,0);
    if (iVar8 != 0) {
      iVar8 = UnityEngine.GameObject::get_layer(iVar8,0);
      if (iVar6 == iVar8) {
LAB_00057c7c:
        UpdateWidgets(puVar14);
        if (puVar14[0x68] != '\0') {
          puVar14[0x68] = 0;
          iVar6 = *(int *)(puVar14 + 0x3c);
          iVar5 = *(int *)PTR_DAT_0127cd08;
          uVar19 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(uVar19,0,iVar5,*(undefined4 *)PTR_DAT_0127ca54);
          if (iVar6 == 0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(iVar6,uVar19,*(undefined4 *)PTR_DAT_0127c9f4);
        }
        iVar8 = *(int *)(puVar14 + 0x40);
        if (iVar8 != 0) {
          iVar6 = *(int *)(iVar8 + 0xc);
          if (0 < iVar6) {
            uVar19 = 0;
            while( true ) {
              if (iVar8 != 0) {
                puVar20 = *(undefined4 **)(iVar8 + 8);
              }
              if (iVar8 == 0 || puVar20 == (undefined4 *)0x0) goto LAB_00057d50;
              if ((uint)puVar20[3] <= uVar19) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              Fill(puVar14,puVar20[uVar19 + 4]);
              uVar19 = uVar19 + 1;
              if (iVar6 <= (int)uVar19) break;
              iVar8 = *(int *)(puVar14 + 0x40);
            }
          }
          UpdateDrawcalls(puVar14);
          if (*(int *)(puVar14 + 0x40) != 0) {
            BetterList<UINode>::Clear(*(int *)(puVar14 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0);
            puVar14[0x69] = 0;
            return (int *)0x0;
          }
        }
      }
      else {
        iVar8 = UnityEngine.Component::get_gameObject(puVar14,0);
        if (iVar8 != 0) {
          uVar3 = UnityEngine.GameObject::get_layer(iVar8,0);
          *(undefined4 *)(puVar14 + 100) = uVar3;
          iVar6 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            iVar6 = func_0x00e97f1c();
          }
          iVar6 = UICamera::FindCameraForLayer(iVar6,uVar3);
          iVar8 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
          if (iVar8 == 0) {
            iVar6 = *(int *)(puVar14 + 100);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar3 = NGUITools::FindCameraForLayer(0,iVar6,0);
          }
          else {
            if (iVar6 == 0) goto LAB_00057d50;
            uVar3 = UICamera::get_cachedCamera(iVar6);
          }
          if (puVar14 != (undefined *)0x0) {
            *(undefined4 *)(puVar14 + 0x60) = uVar3;
            iVar6 = get_cachedTransform(puVar14);
            uVar19 = *(uint *)(puVar14 + 100);
            iVar8 = *(int *)PTR_DAT_0127c824;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              iVar8 = func_0x00e97f1c();
            }
            SetChildLayer(iVar8,iVar6,uVar19);
            iVar8 = get_drawCalls(puVar14);
            if (iVar8 != 0) {
              iVar5 = *(int *)(iVar8 + 0xc);
              if (0 < iVar5) {
                uVar19 = 0;
                do {
                  iVar8 = *(int *)(puVar14 + 0x44);
                  if (iVar8 != 0) {
                    iVar6 = *(int *)(iVar8 + 8);
                  }
                  if (iVar8 == 0 || iVar6 == 0) goto LAB_00057d50;
                  if (*(uint *)(iVar6 + 0xc) <= uVar19) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar8 = *(int *)(iVar6 + uVar19 * 4 + 0x10);
                  if ((iVar8 == 0) ||
                     (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 == 0))
                  goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(iVar8,*(undefined4 *)(puVar14 + 100),0);
                  uVar19 = uVar19 + 1;
                } while ((int)uVar19 < iVar5);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)((int)puVar12 + -0x20) = 0x57d55;
    *(undefined1 **)((int)puVar12 + -0x24) = (undefined1 *)((int)puVar12 + -8);
    *(uint *)((int)puVar12 + -0x28) = uVar19;
    *(int *)((int)puVar12 + -0x2c) = iVar6;
    *(undefined4 **)((int)puVar12 + -0x30) = puVar20;
    *(undefined **)((int)puVar12 + -0x34) = puVar30;
    *(undefined **)((int)puVar12 + -0x38) = puVar14;
    *(int *)((int)puVar12 + -0x3c) = iVar5;
    iVar5 = 0x141c304;
    if (cRam0141c304 == '\0') {
      uVar3 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar3;
      uVar3 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar3;
      cRam0141c304 = '\x01';
    }
    puVar24 = PTR_DAT_0127c824;
    puVar2 = PTR_DAT_0127c698;
    puVar29 = puVar14;
    if (extraout_r1_00 != 0) {
      uVar19 = 0;
      do {
        piVar26 = (int *)UnityEngine.Transform::get_childCount(extraout_r1_00,0);
        if ((int)piVar26 <= (int)uVar19) {
          return piVar26;
        }
        iVar5 = UnityEngine.Transform::GetChild(extraout_r1_00,uVar19,0);
        puVar29 = puVar2;
        puVar30 = puVar24;
        if (iVar5 == 0) break;
        uVar3 = UnityEngine.Component::GetComponent<GUILayer>(iVar5,*(undefined4 *)puVar2);
        iVar6 = UnityEngine.Object::op_Equality(0,uVar3,0,0);
        if (iVar6 != 0) {
          iVar6 = UnityEngine.Component::get_gameObject(iVar5,0);
          if (iVar6 == 0) break;
          UnityEngine.GameObject::set_layer(iVar6,extraout_r2_00,0);
          iVar6 = *(int *)puVar24;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            iVar6 = func_0x00e97f1c();
          }
          SetChildLayer(iVar6,iVar5,extraout_r2_00);
        }
        uVar19 = uVar19 + 1;
      } while( true );
    }
    puVar14 = (undefined *)func_0x00e899f0();
    *(undefined4 *)((int)puVar12 + -0x40) = 0x57e37;
    *(undefined1 **)((int)puVar12 + -0x44) = (undefined1 *)((int)puVar12 + -0x24);
    *(uint *)((int)puVar12 + -0x48) = uVar19;
    *(uint *)((int)puVar12 + -0x4c) = extraout_r1_00;
    *(int *)((int)puVar12 + -0x50) = iVar5;
    *(undefined **)((int)puVar12 + -0x54) = puVar29;
    *(undefined4 *)((int)puVar12 + -0x58) = extraout_r2_00;
    iVar5 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      uVar3 = *(undefined4 *)PTR_DAT_0127c6ac;
    }
    else {
      uVar3 = func_0x00e8e864(0x8000009b);
      *(undefined4 *)PTR_DAT_0127c6ac = uVar3;
      cRam0141c2fc = '\x01';
    }
    iVar6 = UnityEngine.Component::GetComponentsInChildren<Renderer>(puVar14,uVar3);
    uVar16 = extraout_r1_00;
    if (iVar6 == 0) {
LAB_00057ecc:
      uVar37 = func_0x00e899f0();
      iVar8 = (int)((ulonglong)uVar37 >> 0x20);
      *(undefined4 *)((int)puVar12 + -0x5c) = 0x57ed1;
      *(undefined1 **)((int)puVar12 + -0x60) = (undefined1 *)((int)puVar12 + -0x44);
      *(uint *)((int)puVar12 + -100) = uVar19;
      *(uint *)((int)puVar12 + -0x68) = uVar16;
      *(int *)((int)puVar12 + -0x6c) = iVar5;
      *(int *)((int)puVar12 + -0x70) = iVar6;
      *(undefined **)((int)puVar12 + -0x74) = puVar14;
      puVar21 = (undefined8 *)((uint)((int)puVar12 + -0x8c) & 0xfffffff0);
      *puVar21 = unaff_d8;
      puVar21[1] = unaff_d9;
      puVar21[2] = unaff_d10;
      *(undefined4 *)((int)puVar21 - 4) = 0;
      *(undefined4 *)((int)puVar21 - 0xc) = 0;
      *(undefined4 *)((int)puVar21 - 0x14) = 0;
      *(undefined4 *)((int)puVar21 - 0x1c) = 0;
      *(undefined4 *)(puVar21 + -1) = 0;
      *(undefined4 *)(puVar21 + -2) = 0;
      *(undefined4 *)(puVar21 + -3) = 0;
      *(undefined4 *)(puVar21 + -4) = 0;
      uVar3 = *(undefined4 *)(iVar8 + 0x28);
      uVar13 = *(undefined4 *)(iVar8 + 0x2c);
      UnityEngine.Vector2::_ctor(puVar21 + -1,extraout_r2_01,extraout_r3,0);
      UnityEngine.Vector2::_ctor
                (puVar21 + -2,*(undefined4 *)((int)puVar12 + -0x58),
                 *(undefined4 *)((int)puVar12 + -0x54),0);
      uVar32 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),0x3f0000003f000000
                               ,2,0x20);
      uVar33 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar13),
                               0x3f0000003f000000,2,0x20);
      uVar34 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar8 + 0x20)),uVar32,2,0x20);
      uVar36 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar8 + 0x24)),uVar33,2,0x20);
      UnityEngine.Vector2::_ctor(puVar21 + -3,(int)uVar34,(int)uVar36,0);
      uVar34 = FloatVectorAdd(uVar32,CONCAT44(extraout_s1_00,*(undefined4 *)(iVar8 + 0x20)),2);
      uVar36 = FloatVectorAdd(uVar33,CONCAT44(extraout_s3_00,*(undefined4 *)(iVar8 + 0x24)),2);
      uVar3 = UnityEngine.Vector2::_ctor(puVar21 + -4,(int)uVar34,(int)uVar36,0);
      if (*(int *)(iVar8 + 0x1c) == 3) {
        uVar34 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar8 + 0x30));
        uVar32 = FloatVectorAdd(CONCAT44(extraout_s5,*(undefined4 *)(puVar21 + -3)),uVar34,2);
        uVar36 = CONCAT44(extraout_s3_01,*(undefined4 *)(iVar8 + 0x34));
        uVar34 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar21 + -4)),uVar34,2,0x20);
        uVar13 = (undefined4)uVar32;
        *(undefined4 *)(puVar21 + -3) = uVar13;
        uVar28 = (undefined4)uVar34;
        *(undefined4 *)(puVar21 + -4) = uVar28;
        uVar32 = FloatVectorAdd(CONCAT44(extraout_s7,*(undefined4 *)((int)puVar21 - 0x14)),uVar36,2)
        ;
        uVar34 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar21 - 0x1c)),uVar36,2,
                                0x20);
        uVar22 = (undefined4)uVar32;
        *(undefined4 *)((int)puVar21 - 0x14) = uVar22;
        uVar25 = (undefined4)uVar34;
        *(undefined4 *)((int)puVar21 - 0x1c) = uVar25;
        uVar3 = uVar28;
      }
      else {
        uVar28 = *(undefined4 *)(puVar21 + -4);
        uVar25 = *(undefined4 *)((int)puVar21 - 0x1c);
        uVar13 = *(undefined4 *)(puVar21 + -3);
        uVar22 = *(undefined4 *)((int)puVar21 - 0x14);
      }
      uVar15 = *(undefined4 *)((int)puVar21 - 0xc);
      uVar17 = *(undefined4 *)(puVar21 + -1);
      uVar18 = *(undefined4 *)((int)puVar21 - 4);
      *(undefined4 *)(puVar21 + -10) = *(undefined4 *)(puVar21 + -2);
      *(undefined4 *)((int)puVar21 - 0x4c) = uVar15;
      *(undefined4 *)(puVar21 + -9) = uVar13;
      *(undefined4 *)((int)puVar21 - 0x44) = uVar22;
      *(undefined4 *)(puVar21 + -8) = uVar28;
      *(undefined4 *)((int)puVar21 - 0x3c) = uVar25;
      *(undefined4 *)(puVar21 + -7) = 0;
      NGUIMath::ConstrainRect(uVar3,puVar21 + -5,0,uVar17,uVar18);
      uVar3 = *(undefined4 *)((int)puVar21 - 0x24);
      *(undefined4 *)(puVar21 + -10) = 0;
      piVar26 = (int *)UnityEngine.Vector2::op_Implicit
                                 ((int)uVar37,0,*(undefined4 *)(puVar21 + -5),uVar3);
      return piVar26;
    }
    uVar19 = *(uint *)(iVar6 + 0xc);
    if (0 < (int)uVar19) {
      iVar5 = iVar6 + 0x10;
      uVar16 = 0;
      do {
        if (*(uint *)(iVar6 + 0xc) <= uVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar8 = *(int *)(iVar5 + uVar16 * 4);
        if (iVar8 == 0) goto LAB_00057ecc;
        UIWidget::Update(iVar8,0);
        uVar16 = uVar16 + 1;
      } while ((int)uVar16 < (int)uVar19);
    }
    uVar36 = *(undefined8 *)((int)puVar12 + -0x58);
    puVar20 = *(undefined4 **)((int)puVar12 + -0x50);
    puVar24 = *(undefined **)((int)puVar12 + -0x4c);
    uVar19 = *(uint *)((int)puVar12 + -0x48);
    ppppppuVar27 = *(undefined4 *******)((int)puVar12 + -0x44);
    uVar3 = *(undefined4 *)((int)puVar12 + -0x40);
    puVar12 = (undefined4 *)((int)puVar12 + -0x3c);
  } while( true );
}



// UIDrawCall_o* UIPanel__GetDrawCall (UIPanel_o* __this, UnityEngine_Material_o* mat, bool createIfMissing, const MethodInfo* method);
// RVA 0x52a5c

int * UIPanel::GetDrawCall(int *param_1,int param_2,int *param_3)

{
  longlong lVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined *puVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar15;
  undefined4 extraout_r3;
  undefined4 uVar16;
  uint uVar17;
  undefined4 *puVar18;
  undefined8 *puVar19;
  undefined4 uVar20;
  int unaff_r5;
  int *piVar21;
  int *piVar22;
  undefined *puVar23;
  undefined4 uVar24;
  int *unaff_r6;
  undefined4 ******ppppppuVar25;
  undefined4 uVar26;
  undefined *puVar27;
  undefined *puVar28;
  bool bVar29;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s5;
  undefined4 extraout_s7;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar30;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar31;
  longlong lVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 *puStack_154;
  int *piStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  int *piStack_140;
  undefined4 uStack_13c;
  undefined *puStack_138;
  undefined4 *puStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 ******ppppppuStack_128;
  undefined4 uStack_124;
  uint uStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  int *piStack_110;
  undefined *puStack_10c;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined4 *puStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int *****pppppiStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  int *piStack_d8;
  int *piStack_d4;
  undefined4 *puStack_d0;
  int *piStack_cc;
  int iStack_c8;
  undefined4 *puStack_c4;
  int *piStack_c0;
  undefined4 uStack_bc;
  int *piStack_b8;
  uint uStack_b4;
  int *piStack_b0;
  int iStack_ac;
  int *****pppppiStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined4 *puStack_94;
  int *piStack_90;
  int iStack_8c;
  int *piStack_88;
  int iStack_84;
  int *piStack_80;
  int *piStack_7c;
  int ****ppppiStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  int *piStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int *piStack_58;
  int ***pppiStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  int iStack_48;
  int iStack_44;
  int *piStack_40;
  int **ppiStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  uVar17 = 0x141c2dc;
  if (cRam0141c2dc == '\0') {
    unaff_r5 = 1;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x800000f2);
    *(undefined4 *)PTR_DAT_0127cb1c = uVar3;
    uVar3 = func_0x00e8e864(0x800000f3);
    *(undefined4 *)PTR_DAT_0127c9c4 = uVar3;
    uVar3 = func_0x00e8f1d0(0xad);
    *(undefined4 *)PTR_DAT_0127cd74 = uVar3;
    uVar3 = func_0x00e8f1d0(0xae);
    cRam0141c2dc = '\x01';
    *(undefined4 *)PTR_DAT_0127cd78 = uVar3;
  }
  iVar4 = get_drawCalls(param_1);
  if (iVar4 != 0) {
    unaff_r5 = *(int *)(iVar4 + 0xc);
    if (0 < unaff_r5) {
      uVar17 = 0;
      do {
        iVar4 = get_drawCalls(param_1);
        if (iVar4 != 0) {
          unaff_r6 = *(int **)(iVar4 + 8);
        }
        if (iVar4 == 0 || unaff_r6 == (int *)0x0) goto LAB_00056c4e;
        if ((uint)unaff_r6[3] <= uVar17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r6 = (int *)unaff_r6[uVar17 + 4];
        if (unaff_r6 == (int *)0x0) goto LAB_00056c4e;
        uVar3 = UIDrawCall::get_material(unaff_r6,0);
        iVar4 = UnityEngine.Object::op_Equality(0,uVar3,param_2,0);
        if (iVar4 != 0) {
          return unaff_r6;
        }
        uVar17 = uVar17 + 1;
      } while ((int)uVar17 < unaff_r5);
    }
    if (param_3 != (int *)0x1) {
      return (int *)0x0;
    }
    if (param_2 != 0) {
      uVar17 = 0;
      uVar3 = UnityEngine.Object::get_name(param_2,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iStack_24 = 0;
      param_3 = (int *)System.String::Concat
                                 (0,*(undefined4 *)PTR_DAT_0127cd74,uVar3,
                                  *(undefined4 *)PTR_DAT_0127cd78);
      unaff_r6 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
      UnityEngine.GameObject::_ctor(unaff_r6,param_3,0);
      UnityEngine.Object::DontDestroyOnLoad(0,unaff_r6,0);
      iVar4 = UnityEngine.Component::get_gameObject(param_1,0);
      if ((iVar4 != 0) &&
         (uVar3 = UnityEngine.GameObject::get_layer(iVar4,0), unaff_r6 != (int *)0x0)) {
        UnityEngine.GameObject::set_layer(unaff_r6,uVar3,0);
        unaff_r6 = (int *)UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                    (unaff_r6,*(undefined4 *)PTR_DAT_0127cb1c);
        if (unaff_r6 != (int *)0x0) {
          UIDrawCall::set_material(unaff_r6,param_2,0);
          if (param_1[0x11] != 0) {
            BetterList<UINode>::Add(param_1[0x11],unaff_r6,*(undefined4 *)PTR_DAT_0127c9c4);
            return unaff_r6;
          }
        }
      }
    }
  }
LAB_00056c4e:
  iVar5 = func_0x00e899f0();
  uStack_28 = 0x56c53;
  iVar4 = 0x141c2e0;
  uStack_34 = uVar17;
  iStack_30 = unaff_r5;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141c2e0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141c2e0 = '\x01';
  }
  iVar6 = UnityEngine.Component::get_gameObject(iVar5,0);
  if (iVar6 != 0) {
    uVar3 = UnityEngine.GameObject::get_layer(iVar6,0);
    *(undefined4 *)(iVar5 + 100) = uVar3;
    iVar4 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      iVar4 = func_0x00e97f1c();
    }
    iVar4 = UICamera::FindCameraForLayer(iVar4,uVar3);
    iVar6 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
    if (iVar6 == 0) {
      iVar4 = *(int *)(iVar5 + 100);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar7 = (int *)NGUITools::FindCameraForLayer(0,iVar4,0);
    }
    else {
      if (iVar4 == 0) goto LAB_00056d24;
      piVar7 = (int *)UICamera::get_cachedCamera(iVar4);
    }
    if (iVar5 != 0) {
      *(int **)(iVar5 + 0x60) = piVar7;
      return piVar7;
    }
  }
LAB_00056d24:
  iVar6 = func_0x00e899f0();
  uStack_38 = 0x56d29;
  iVar8 = *(int *)(iVar6 + 0x3c);
  piVar7 = unaff_r6;
  piStack_4c = param_3;
  iStack_48 = iVar5;
  iStack_44 = iVar4;
  piStack_40 = unaff_r6;
  ppiStack_3c = &piStack_2c;
  if (iVar8 != 0) {
    param_3 = *(int **)(iVar8 + 0xc);
    if (0 < (int)param_3) {
      piVar7 = (int *)0x0;
      while( true ) {
        if (iVar8 != 0) {
          iVar4 = *(int *)(iVar8 + 8);
        }
        if (iVar8 == 0 || iVar4 == 0) goto LAB_00056d7c;
        if (*(int **)(iVar4 + 0xc) <= piVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        AddWidget(iVar6,*(undefined4 *)(iVar4 + (int)piVar7 * 4 + 0x10));
        piVar7 = (int *)((int)piVar7 + 1);
        if ((int)param_3 <= (int)piVar7) break;
        iVar8 = *(int *)(iVar6 + 0x3c);
      }
    }
    *(undefined1 *)(iVar6 + 0x69) = 1;
    return (int *)0x1;
  }
LAB_00056d7c:
  iVar5 = func_0x00e899f0();
  uStack_50 = 0x56d81;
  piVar21 = (int *)0x141c2e4;
  piStack_68 = param_3;
  iStack_64 = param_2;
  iStack_60 = iVar6;
  iStack_5c = iVar4;
  piStack_58 = piVar7;
  pppiStack_54 = &ppiStack_3c;
  if (cRam0141c2e4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e864(0x800000f4);
    *(undefined4 *)PTR_DAT_0127c9cc = uVar3;
    uVar3 = func_0x00e8e864(0x800000f5);
    *(undefined4 *)PTR_DAT_0127c9d0 = uVar3;
    cRam0141c2e4 = '\x01';
  }
  puVar12 = PTR_DAT_0127c7d4;
  iVar4 = *(int *)(iVar5 + 0x44);
  if (iVar4 != 0) {
    piVar7 = *(int **)(iVar4 + 0xc);
    do {
      piVar21 = piVar7;
      param_3 = (int *)puVar12;
      piVar7 = piVar21;
      if ((int)piVar21 < 1) {
        BetterList<UINode>::Clear(iVar4,*(undefined4 *)PTR_DAT_0127c9cc);
        if ((*(int *)(iVar5 + 0x40) != 0) &&
           (BetterList<UINode>::Clear(*(int *)(iVar5 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0),
           *(int *)(iVar5 + 0x38) != 0)) {
          func_0x00e97d5c(&uStack_70,0x11);
          piVar7 = (int *)(*(code *)*puStack_6c)(uStack_70);
          return piVar7;
        }
        break;
      }
      iVar6 = *(int *)(iVar4 + 8);
      if (iVar6 == 0) break;
      piVar7 = (int *)((int)piVar21 + -1);
      if (*(int **)(iVar6 + 0xc) <= piVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      piVar21 = *(int **)(iVar6 + (int)piVar21 * 4 + 0xc);
      iVar4 = UnityEngine.Object::op_Inequality(0,piVar21,0,0);
      if (iVar4 == 1) {
        if (piVar21 == (int *)0x0) break;
        piVar21 = (int *)UnityEngine.Component::get_gameObject(piVar21,0);
        if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        NGUITools::DestroyImmediate(0,piVar21,0);
      }
      iVar4 = *(int *)(iVar5 + 0x44);
    } while (iVar4 != 0);
  }
  lVar32 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)lVar32 >> 0x20);
  iVar4 = (int)lVar32;
  uStack_74 = 0x56eb3;
  uVar17 = 0x141c2e8;
  piStack_90 = param_3;
  iStack_8c = iVar5;
  piStack_88 = param_1;
  iStack_84 = iVar6;
  piStack_80 = piVar21;
  piStack_7c = piVar7;
  ppppiStack_78 = &pppiStack_54;
  if (cRam0141c2e8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar3;
    uVar3 = func_0x00e8e864(0x800000f6);
    *(undefined4 *)PTR_DAT_0127c9c8 = uVar3;
    uVar3 = func_0x00e8e864(0x800000f7);
    *(undefined4 *)PTR_DAT_0127c9d4 = uVar3;
    cRam0141c2e8 = '\x01';
  }
  if (iVar8 != 0) {
    if (*(int **)(iVar8 + 0x48) != (int *)0xffffffff) {
      return *(int **)(iVar8 + 0x48);
    }
    piVar21 = (int *)0xffffffff;
    if (*(int *)(iVar8 + 0xc) != 0) {
      piVar21 = (int *)0x0;
      iVar5 = UnityEngine.Transform::get_parent(*(int *)(iVar8 + 0xc),0);
      iVar6 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
      param_3 = (int *)PTR_DAT_0127c824;
      if (iVar6 == 1) {
        param_1 = &iStack_98;
        puStack_9c = (undefined4 *)PTR_DAT_0127ccf8;
        puStack_a0 = (undefined4 *)PTR_DAT_0127c9c8;
        do {
          piVar21 = (int *)0x0;
          lVar32 = CONCAT44(iVar5,iVar4);
          if (*(int *)(iVar4 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(param_1,0x12);
          iVar6 = (*(code *)*puStack_94)(iStack_98,iVar5);
          if (iVar6 != 1) {
            piVar21 = (int *)0x0;
            break;
          }
          piVar21 = param_1;
          lVar32 = CONCAT44(iVar5,iVar4);
          if (*(int *)(iVar4 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(param_1,0xc);
          uVar3 = (*(code *)*puStack_94)(iStack_98,iVar5);
          uVar17 = func_0x00055ca4(uVar3,*puStack_9c);
          lVar32 = CONCAT44(iVar5,iVar4);
          if (uVar17 == 0 || iVar5 == 0) goto LAB_000570f8;
          piVar21 = *(int **)(uVar17 + 0x48);
          iVar5 = UnityEngine.Transform::get_parent(iVar5,0);
          if (piVar21 != (int *)0xffffffff) break;
          iVar6 = *param_3;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *param_3;
          }
          iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
          lVar32 = CONCAT44(iVar5,iVar4);
          if (iVar6 == 0) goto LAB_000570f8;
          BetterList<UINode>::Add(iVar6,uVar17,*puStack_a0);
          piVar21 = (int *)0x0;
          iVar6 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
        } while (iVar6 != 0);
      }
      param_3 = (int *)PTR_DAT_0127c824;
      iVar6 = *(int *)PTR_DAT_0127c824;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *param_3;
      }
      iVar8 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
      lVar32 = CONCAT44(iVar5,iVar4);
      if (iVar8 != 0) {
        iVar4 = *(int *)(iVar8 + 0xc);
        uVar14 = *(byte *)(iVar6 + 0xad) & 1;
        if (0 < iVar4) {
          uVar17 = 0;
          do {
            if ((uVar14 != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *param_3;
            }
            iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
            if (iVar6 != 0) {
              iVar5 = *(int *)(iVar6 + 8);
            }
            lVar32 = CONCAT44(iVar5,iVar4);
            if (iVar6 == 0 || iVar5 == 0) goto LAB_000570f8;
            if (*(uint *)(iVar5 + 0xc) <= uVar17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar6 = *(int *)(iVar5 + uVar17 * 4 + 0x10);
            lVar32 = CONCAT44(iVar5,iVar4);
            if (iVar6 == 0) goto LAB_000570f8;
            *(int **)(iVar6 + 0x48) = piVar21;
            uVar17 = uVar17 + 1;
            iVar6 = *param_3;
            uVar14 = *(byte *)(iVar6 + 0xad) & 1;
          } while ((int)uVar17 < iVar4);
        }
        lVar32 = CONCAT44(iVar5,iVar4);
        bVar29 = uVar14 == 1;
        if (bVar29) {
          uVar14 = *(uint *)(iVar6 + 0x60);
        }
        if (bVar29 && uVar14 == 0) {
          func_0x00e97f1c();
          iVar6 = *param_3;
        }
        iVar4 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
        if (iVar4 != 0) {
          BetterList<UINode>::Clear(iVar4,*(undefined4 *)PTR_DAT_0127c9d4);
          return piVar21;
        }
      }
    }
  }
LAB_000570f8:
  iVar4 = (int)((ulonglong)lVar32 >> 0x20);
  piVar7 = (int *)func_0x00e899f0();
  uStack_a4 = 0x570fd;
  piStack_c0 = param_3;
  piStack_b8 = param_1;
  uStack_b4 = uVar17;
  piStack_b0 = piVar21;
  pppppiStack_a8 = &ppppiStack_78;
  lVar1 = lVar32;
  if (cRam0141c2ec == '\0') {
    uStack_bc = (int)lVar32;
    iStack_ac = iVar4;
    uVar3 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar3;
    uVar3 = func_0x00e8e864(0x800000ee);
    lVar1 = CONCAT44(iStack_ac,uStack_bc);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar3;
    cRam0141c2ec = '\x01';
  }
  iStack_ac = (int)((ulonglong)lVar1 >> 0x20);
  uStack_bc = (undefined4)lVar1;
  puVar18 = (undefined4 *)0x0;
  *(undefined1 *)((int)piVar7 + 0x6a) = 0;
  if ((piVar7[7] != 0) && ((float)piVar7[0x34] < (float)piVar7[0x1b])) {
    puVar18 = (undefined4 *)0x1;
  }
  if (((*(char *)((int)piVar7 + 0x13) == '\0') || (*(char *)((int)piVar7 + 0x6b) != '\0')) ||
     (puVar9 = (undefined4 *)(uint)*(byte *)(piVar7 + 0x35), puVar18 != puVar9)) {
    if (piVar7[0xe] != 0) {
      func_0x00e97d5c(&iStack_c8,4);
      piVar10 = (int *)(*(code *)*puStack_c4)(iStack_c8);
      piVar21 = (int *)PTR_DAT_0127ccf8;
      if ((int)piVar10 < 1) {
        piVar22 = piVar7 + 0x31;
        piStack_d4 = (int *)0x0;
      }
      else {
        piStack_cc = piVar7 + 0x31;
        piStack_d4 = (int *)0x0;
        param_3 = &iStack_c8;
        iVar4 = 0;
        puStack_d0 = puVar18;
        do {
          lVar1 = CONCAT44(iStack_ac,uStack_bc);
          lVar32 = CONCAT44(iVar4,piVar10);
          if (piVar7[0xe] == 0) goto LAB_000574a2;
          func_0x00e97d5c(param_3,0x19);
          uVar3 = (*(code *)*puStack_c4)(iStack_c8,iVar4);
          puVar18 = (undefined4 *)func_0x00055ca4(uVar3,*piVar21);
          lVar1 = CONCAT44(iStack_ac,uStack_bc);
          lVar32 = CONCAT44(iVar4,piVar10);
          if (puVar18 == (undefined4 *)0x0) goto LAB_000574a2;
          iVar5 = UnityEngine.Object::op_Equality(0,puVar18[3],0,0);
          lVar1 = CONCAT44(iStack_ac,uStack_bc);
          if (iVar5 == 0) {
            iVar5 = UINode::HasChanged(puVar18,0);
            if (iVar5 == 1) {
              puVar18[0x12] = 1;
              piStack_d4 = (int *)0x1;
            }
            else {
              puVar18[0x12] = 0xffffffff;
            }
          }
          else {
            lVar32 = CONCAT44(iVar4,piVar10);
            if (*piStack_cc == 0) goto LAB_000574a2;
            puVar18 = (undefined4 *)puVar18[3];
            func_0x00e97d5c(param_3,0x16);
            (*(code *)*puStack_c4)(iStack_c8,puVar18);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)piVar10);
        puVar18 = puStack_d0;
        piVar22 = piStack_cc;
      }
      lVar1 = CONCAT44(iStack_ac,uStack_bc);
      piVar21 = piVar22;
      puStack_d0 = puVar18;
      lVar32 = CONCAT44(iVar4,piVar10);
      if (*piVar22 != 0) {
        piStack_cc = piVar7;
        func_0x00e97d5c(&iStack_c8,0x14);
        param_3 = (int *)(*(code *)*puStack_c4)(iStack_c8);
        iVar4 = 0;
        bVar29 = *piVar22 == 0;
        if (0 < (int)param_3) {
          piVar10 = &iStack_c8;
          do {
            lVar1 = CONCAT44(iStack_ac,uStack_bc);
            piVar21 = piVar22;
            piVar7 = piVar22;
            lVar32 = CONCAT44(iVar4,piVar10);
            if (bVar29) goto LAB_000574a2;
            iVar5 = piStack_cc[0xe];
            func_0x00e97d5c(piVar10,0x1f);
            puVar18 = (undefined4 *)(*(code *)*puStack_c4)(iStack_c8,iVar4);
            lVar1 = CONCAT44(iStack_ac,uStack_bc);
            piVar21 = (int *)0x0;
            lVar32 = CONCAT44(iVar4,piVar10);
            if (iVar5 == 0) goto LAB_000574a2;
            func_0x00e97d5c(piVar10,0x14,iVar5);
            (*(code *)*puStack_c4)(iStack_c8,puVar18);
            iVar4 = iVar4 + 1;
            bVar29 = *piVar22 == 0;
          } while (iVar4 < (int)param_3);
        }
        lVar1 = CONCAT44(iStack_ac,uStack_bc);
        lVar32 = CONCAT44(iVar4,piVar10);
        piVar21 = piVar22;
        if (!bVar29) {
          func_0x00e97d5c(&iStack_c8,0x17);
          (*(code *)*puStack_c4)(iStack_c8);
          lVar1 = CONCAT44(iStack_ac,uStack_bc);
          puVar9 = (undefined4 *)(uint)*(byte *)(piStack_cc + 0x35);
          puVar18 = puStack_d0;
          piVar21 = piStack_d4;
          piVar7 = piStack_cc;
          goto LAB_00057306;
        }
      }
    }
  }
  else {
    piVar21 = (int *)0x0;
LAB_00057306:
    iStack_ac = (int)((ulonglong)lVar1 >> 0x20);
    uStack_bc = (undefined4)lVar1;
    if (puVar9 == (undefined4 *)0x0 && puVar18 == (undefined4 *)0x1) {
      *(undefined1 *)(piVar7 + 0x33) = 1;
    }
    else {
      piStack_d8 = piVar7 + 0x33;
      uVar14 = (uint)((char)*piStack_d8 != '\0');
      uVar17 = uVar14 | (uint)piVar21;
      bVar29 = uVar14 == 0 && ((uint)piVar21 & 1) == 0;
      if (bVar29) {
        uVar17 = (uint)*(byte *)((int)piVar7 + 0x69);
      }
      if (bVar29 && uVar17 == 0) goto LAB_0005746a;
    }
    piStack_d8 = piVar7 + 0x33;
    if (piVar7[0xe] != 0) {
      func_0x00e97d5c(&iStack_c8,4);
      iVar4 = (*(code *)*puStack_c4)(iStack_c8);
      param_3 = (int *)PTR_DAT_0127ccf8;
      if (0 < iVar4) {
        piStack_cc = (int *)((uint)puVar18 | (uint)piVar21);
        iVar5 = 0;
        piStack_d4 = (int *)PTR_DAT_0127c9dc;
        puStack_dc = (undefined4 *)PTR_DAT_0127c9bc;
        puStack_d0 = puVar18;
        do {
          lVar1 = CONCAT44(iStack_ac,uStack_bc);
          lVar32 = CONCAT44(iVar5,iVar4);
          if (piVar7[0xe] == 0) goto LAB_000574a2;
          func_0x00e97d5c(&iStack_c8,0x19);
          uVar3 = (*(code *)*puStack_c4)(iStack_c8,iVar5);
          piVar21 = (int *)func_0x00055ca4(uVar3,*param_3);
          lVar1 = CONCAT44(iStack_ac,uStack_bc);
          lVar32 = CONCAT44(iVar5,iVar4);
          if (piVar21 == (int *)0x0) goto LAB_000574a2;
          iVar6 = UnityEngine.Object::op_Inequality(0,piVar21[4],0,0);
          if (iVar6 != 0) {
            if (((uint)piStack_cc & 1) == 0) {
LAB_000573e4:
              puVar18 = (undefined4 *)0x1;
            }
            else {
              iVar6 = piVar21[0x12];
              if (iVar6 == -1) {
                iVar6 = GetChangeFlag(piVar7,piVar21);
                piVar21[0x12] = iVar6;
              }
              if (puStack_d0 != (undefined4 *)0x1) goto LAB_000573e4;
              if (((char)*piStack_d8 == '\0') && (iVar6 != 1)) {
                puVar18 = (undefined4 *)UINode::get_visibleFlag(piVar21,0);
              }
              else {
                puVar18 = (undefined4 *)IsVisible(piVar7,piVar21[4]);
              }
            }
            puVar9 = (undefined4 *)UINode::get_visibleFlag(piVar21,0);
            if (puVar9 == puVar18) {
              if (piVar21[0x12] != 1) goto LAB_00057462;
            }
            else {
              piVar21[0x12] = 1;
            }
            if ((puVar18 == (undefined4 *)0x1) ||
               (iVar6 = UINode::get_visibleFlag(piVar21,0), iVar6 != 0)) {
              UINode::set_visibleFlag(piVar21,puVar18,0);
              lVar1 = CONCAT44(iStack_ac,uStack_bc);
              lVar32 = CONCAT44(iVar5,iVar4);
              if (piVar21[4] == 0) goto LAB_000574a2;
              func_0x00e97d5c(&iStack_c8,4);
              puVar18 = (undefined4 *)(*(code *)*puStack_c4)(iStack_c8);
              lVar1 = CONCAT44(iStack_ac,uStack_bc);
              lVar32 = CONCAT44(iVar5,iVar4);
              if (piVar7[0x10] == 0) goto LAB_000574a2;
              iVar6 = BetterList<UIWidget>::Contains(piVar7[0x10],puVar18,*piStack_d4);
              lVar1 = CONCAT44(iStack_ac,uStack_bc);
              if (iVar6 == 0) {
                lVar32 = CONCAT44(iVar5,iVar4);
                if (piVar7[0x10] == 0) goto LAB_000574a2;
                BetterList<UINode>::Add(piVar7[0x10],puVar18,*puStack_dc);
                *(undefined1 *)((int)piVar7 + 0x6a) = 1;
              }
            }
          }
LAB_00057462:
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar4);
        puVar18 = puStack_d0;
      }
LAB_0005746a:
      *(char *)(piVar7 + 0x35) = (char)puVar18;
      *(char *)piStack_d8 = '\0';
      *(undefined1 *)((int)piVar7 + 0x6b) = 0;
      return (int *)0x0;
    }
  }
LAB_000574a2:
  iStack_ac = (int)((ulonglong)lVar1 >> 0x20);
  uStack_bc = (undefined4)lVar1;
  uVar33 = func_0x00e899f0();
  puVar12 = (undefined *)((ulonglong)uVar33 >> 0x20);
  puVar28 = (undefined *)uVar33;
  uStack_e0 = 0x574a7;
  iVar4 = 0x141c2f0;
  piVar10 = (int *)(uint)bRam0141c2f0;
  piStack_fc = param_3;
  piStack_f4 = piVar7;
  puStack_f0 = puVar18;
  piStack_ec = piVar21;
  pppppiStack_e4 = (int *****)&pppppiStack_a8;
  lVar1 = lVar32;
  if (piVar10 == (int *)0x0) {
    uStack_f8 = (int)lVar32;
    uStack_e8 = (int)((ulonglong)lVar32 >> 0x20);
    uVar3 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar3;
    uVar3 = func_0x00e8e864(0x800000ee);
    puVar12 = PTR_DAT_0127c9bc;
    lVar1 = CONCAT44(uStack_e8,uStack_f8);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar3;
    piVar10 = (int *)0x1;
    bRam0141c2f0 = 1;
  }
  uStack_e8 = (undefined4)((ulonglong)lVar1 >> 0x20);
  uStack_f8 = (undefined4)lVar1;
  uVar33 = CONCAT44(puVar12,0x141c2f0);
  if (*(int *)(puVar28 + 0x38) != 0) {
    func_0x00e97d5c(&uStack_104,4);
    uVar34 = (*(code *)*puStack_100)(uStack_104);
    piVar7 = (int *)uVar34;
    if (0 < (int)piVar7) {
      puStack_10c = puVar28 + 0x74;
      uVar17 = 0;
      puStack_108 = (undefined4 *)PTR_DAT_0127ccf8;
      puStack_114 = (undefined4 *)PTR_DAT_0127c9dc;
      puStack_118 = (undefined4 *)PTR_DAT_0127c9bc;
      piVar10 = (int *)PTR_DAT_0127c9bc;
      piStack_110 = piVar7;
      do {
        lVar1 = CONCAT44(uStack_e8,uStack_f8);
        uVar33 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),iVar4);
        piVar21 = (int *)uVar34;
        puVar18 = (undefined4 *)0x0;
        lVar32 = CONCAT44(uVar17,piVar21);
        if (*(int *)(puVar28 + 0x38) == 0) goto LAB_00057646;
        func_0x00e97d5c(&uStack_104,0x19);
        uVar3 = (*(code *)*puStack_100)(uStack_104,uVar17);
        uVar33 = func_0x00055ca4(uVar3,*puStack_108);
        lVar1 = CONCAT44(uStack_e8,uStack_f8);
        iVar4 = (int)uVar33;
        piVar10 = (int *)0x0;
        lVar32 = CONCAT44(uVar17,piVar21);
        if (iVar4 == 0) goto LAB_00057646;
        param_3 = *(int **)(iVar4 + 0x10);
        uVar34 = UINode::get_visibleFlag(iVar4,0);
        if ((int)uVar34 == 1) {
          uVar34 = UnityEngine.Object::op_Inequality(0,param_3,0,0);
          lVar1 = CONCAT44(uStack_e8,uStack_f8);
          uVar33 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),iVar4);
          if ((int)uVar34 == 1) {
            piVar10 = (int *)0x1;
            lVar32 = CONCAT44(uVar17,piVar21);
            if (param_3 == (int *)0x0) goto LAB_00057646;
            uStack_120 = (uint)(byte)puVar28[0x11];
            uStack_11c = 0;
            uVar34 = UIWidget::UpdateGeometry
                               (param_3,puVar28,puStack_10c,*(int *)(iVar4 + 0x48) == 1);
            if ((int)uVar34 == 1) {
              iVar5 = *(int *)(puVar28 + 0x40);
              func_0x00e97d5c(&uStack_104,4,param_3);
              piVar10 = (int *)(*(code *)*puStack_100)(uStack_104);
              lVar1 = CONCAT44(uStack_e8,uStack_f8);
              uVar33 = CONCAT44(piVar10,iVar4);
              lVar32 = (ulonglong)uVar17 << 0x20;
              if (iVar5 == 0) goto LAB_00057646;
              uVar34 = BetterList<UIWidget>::Contains(iVar5,piVar10,*puStack_114);
              puVar18 = (undefined4 *)0x0;
              piVar21 = piStack_110;
              if ((int)uVar34 == 0) {
                iVar5 = *(int *)(puVar28 + 0x40);
                func_0x00e97d5c(&uStack_104,4,param_3);
                piVar10 = (int *)(*(code *)*puStack_100)(uStack_104);
                lVar1 = CONCAT44(uStack_e8,uStack_f8);
                uVar33 = CONCAT44(piVar10,iVar4);
                lVar32 = (ulonglong)uVar17 << 0x20;
                if (iVar5 == 0) goto LAB_00057646;
                BetterList<UINode>::Add(iVar5,piVar10,*puStack_118);
                uVar34 = CONCAT44(extraout_r1,1);
                puVar28[0x6a] = 1;
                piVar21 = piStack_110;
              }
            }
          }
        }
        piVar7 = (int *)uVar34;
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar21);
        uVar17 = uVar17 + 1;
        *(undefined4 *)(iVar4 + 0x48) = 0;
        piVar10 = piVar7;
      } while ((int)uVar17 < (int)piVar21);
    }
    return piVar7;
  }
LAB_00057646:
  uStack_e8 = (undefined4)((ulonglong)lVar1 >> 0x20);
  uStack_f8 = (undefined4)lVar1;
  uVar11 = (undefined4)((ulonglong)lVar32 >> 0x20);
  uVar34 = func_0x00e899f0(piVar10,(int)((ulonglong)uVar33 >> 0x20));
  uVar3 = (undefined4)((ulonglong)uVar34 >> 0x20);
  iVar4 = (int)uVar34;
  uStack_124 = 0x5764b;
  ppppppuVar25 = &ppppppuStack_128;
  puVar9 = &uStack_164;
  piStack_140 = param_3;
  puStack_138 = puVar28;
  puStack_134 = puVar18;
  uStack_130 = (int)uVar33;
  uStack_12c = uVar11;
  ppppppuStack_128 = &pppppiStack_e4;
  if (cRam0141c2f4 == '\0') {
    uStack_13c = (int)lVar32;
    uVar11 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e864(0x800000ea);
    *(undefined4 *)PTR_DAT_0127ca14 = uVar11;
    uVar11 = func_0x00e8e864(0x800000f8);
    *(undefined4 *)PTR_DAT_0127c9e8 = uVar11;
    uVar11 = func_0x00e8e864(0x800000f9);
    *(undefined4 *)PTR_DAT_0127c9f0 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar11;
    uVar11 = func_0x00e8e864(0x800000fa);
    *(undefined4 *)PTR_DAT_0127c9d8 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b2);
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar11;
    uVar11 = func_0x00e8f1d0(0xaf);
    lVar32 = CONCAT44(1,uStack_13c);
    cRam0141c2f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd7c = uVar11;
  }
  puVar2 = PTR_DAT_0127ca14;
  puVar12 = PTR_DAT_0127c9e8;
  uStack_13c = (undefined4)lVar32;
  iVar5 = *(int *)(iVar4 + 0x3c);
  puVar23 = (undefined *)0x141c2f4;
  if (iVar5 != 0) {
    iVar6 = *(int *)(iVar5 + 0xc);
    if (0 < iVar6) {
      do {
        lVar32 = CONCAT44(iVar6,uStack_13c);
        puVar18 = (undefined4 *)puVar12;
        puVar23 = puVar2;
        if (iVar5 == 0) goto LAB_00057a46;
        iVar6 = iVar6 + -1;
        uVar11 = BetterList<UIWidget>::get_Item(iVar5,iVar6,*(undefined4 *)puVar2);
        iVar5 = UnityEngine.Object::op_Equality(0,uVar11,0,0);
        lVar32 = CONCAT44(iVar6,uStack_13c);
        if (iVar5 != 0) {
          if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(*(int *)(iVar4 + 0x3c),iVar6,*(undefined4 *)puVar12);
        }
        lVar32 = CONCAT44(iVar6,uStack_13c);
        iVar5 = *(int *)(iVar4 + 0x3c);
      } while (0 < iVar6);
      if (iVar5 == 0) goto LAB_00057a46;
    }
    puVar23 = *(undefined **)(iVar5 + 0xc);
    if (0 < (int)puVar23) {
      puVar18 = &uStack_148;
      puVar28 = (undefined *)0x0;
      piStack_14c = (int *)PTR_DAT_0127c7d4;
      piStack_150 = (int *)PTR_DAT_0127c380;
      puStack_154 = (undefined4 *)PTR_DAT_0127cd7c;
      while( true ) {
        if (iVar5 != 0) {
          iVar6 = *(int *)(iVar5 + 8);
        }
        lVar32 = CONCAT44(iVar6,uStack_13c);
        if (iVar5 == 0 || iVar6 == 0) goto LAB_00057a46;
        if (*(undefined **)(iVar6 + 0xc) <= puVar28) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar6 + (int)puVar28 * 4 + 0x10);
        lVar32 = CONCAT44(iVar6,uStack_13c);
        if (iVar6 == 0) goto LAB_00057a46;
        iVar5 = UIWidget::get_visibleFlag(iVar6,0);
        if (iVar5 == 1) {
          func_0x00e97d5c(puVar18,4,iVar6);
          uVar11 = (*(code *)*puStack_144)(uStack_148);
          iVar5 = UnityEngine.Object::op_Equality(0,uVar11,uVar3,0);
          if (iVar5 == 1) {
            uVar11 = UIWidget::get_cachedTransform(iVar6,0);
            iVar5 = GetNode(iVar4,uVar11);
            if (iVar5 == 0) {
              uVar11 = UnityEngine.Component::get_gameObject(iVar6,0);
              if (((*(byte *)(*piStack_14c + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_14c + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = NGUITools::GetHierarchy(0,uVar11,0);
              if (((*(byte *)(*piStack_150 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_150 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar11 = System.String::Concat(0,*puStack_154,iVar6,0);
              UnityEngine.Debug::LogError(0,uVar11,iVar4,0);
            }
            else {
              if (*(char *)(iVar4 + 0x11) == '\0') {
                uStack_164 = 0;
                uStack_160 = 0;
              }
              else {
                uStack_164 = *(undefined4 *)(iVar4 + 0x4c);
                uStack_160 = *(undefined4 *)(iVar4 + 0x50);
              }
              uStack_15c = 0;
              UIWidget::WriteToBuffers
                        (iVar6,*(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x54),
                         *(undefined4 *)(iVar4 + 0x58));
            }
          }
        }
        puVar28 = puVar28 + 1;
        if ((int)puVar23 <= (int)puVar28) break;
        iVar5 = *(int *)(iVar4 + 0x3c);
      }
    }
    lVar32 = CONCAT44(iVar6,uStack_13c);
    if (*(int *)(iVar4 + 0x48) != 0) {
      if (*(int *)(*(int *)(iVar4 + 0x48) + 0xc) < 1) {
        puVar23 = (undefined *)GetDrawCall(iVar4,uVar3,0);
        iVar5 = UnityEngine.Object::op_Inequality(0,puVar23,0,0);
        lVar32 = CONCAT44(iVar6,uStack_13c);
        if (iVar5 == 1) {
          if (*(int *)(iVar4 + 0x44) == 0) goto LAB_00057a46;
          BetterList<UIDrawCall>::Remove
                    (*(int *)(iVar4 + 0x44),puVar23,*(undefined4 *)PTR_DAT_0127c9f0);
          lVar32 = CONCAT44(iVar6,uStack_13c);
          if (puVar23 == (undefined *)0x0) goto LAB_00057a46;
          puVar23 = (undefined *)UnityEngine.Component::get_gameObject(puVar23,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::DestroyImmediate(0,puVar23,0);
        }
      }
      else {
        puVar23 = (undefined *)GetDrawCall(iVar4,uVar3,1);
        lVar32 = CONCAT44(iVar6,uStack_13c);
        uVar3 = 0;
        if ((*(char *)(iVar4 + 0x12) != '\0') && (*(int *)(iVar4 + 0x1c) == 0)) {
          uVar3 = 1;
        }
        if (puVar23 == (undefined *)0x0) goto LAB_00057a46;
        puVar18 = (undefined4 *)0x0;
        UIDrawCall::set_depthPass(puVar23,uVar3,0);
        if (*(char *)(iVar4 + 0x11) == '\0') {
          uVar11 = 0;
          uVar3 = 0;
        }
        else {
          uVar3 = *(undefined4 *)(iVar4 + 0x4c);
          uVar11 = *(undefined4 *)(iVar4 + 0x50);
        }
        uStack_164 = *(undefined4 *)(iVar4 + 0x54);
        uStack_160 = *(undefined4 *)(iVar4 + 0x58);
        uStack_15c = 0;
        UIDrawCall::Set(puVar23,*(undefined4 *)(iVar4 + 0x48),uVar3,uVar11);
      }
      puVar12 = PTR_DAT_0127c5dc;
      lVar32 = CONCAT44(iVar6,uStack_13c);
      if (*(int *)(iVar4 + 0x48) != 0) {
        BetterList<Vector3>::Clear(*(int *)(iVar4 + 0x48),*(undefined4 *)PTR_DAT_0127c5dc);
        lVar32 = CONCAT44(iVar6,uStack_13c);
        puVar18 = (undefined4 *)puVar12;
        if (*(int *)(iVar4 + 0x4c) != 0) {
          BetterList<Vector3>::Clear(*(int *)(iVar4 + 0x4c),*(undefined4 *)puVar12);
          lVar32 = CONCAT44(iVar6,uStack_13c);
          if (*(int *)(iVar4 + 0x50) != 0) {
            BetterList<Vector4>::Clear(*(int *)(iVar4 + 0x50),*(undefined4 *)PTR_DAT_0127c9d8);
            lVar32 = CONCAT44(iVar6,uStack_13c);
            if (*(int *)(iVar4 + 0x54) != 0) {
              BetterList<Vector2>::Clear(*(int *)(iVar4 + 0x54),*(undefined4 *)PTR_DAT_0127c5e0);
              lVar32 = CONCAT44(iVar6,uStack_13c);
              if (*(int *)(iVar4 + 0x58) != 0) {
                piVar7 = (int *)BetterList<Color32>::Clear
                                          (*(int *)(iVar4 + 0x58),*(undefined4 *)PTR_DAT_0127c5e4);
                return piVar7;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  uVar17 = (uint)((ulonglong)lVar32 >> 0x20);
  uStack_13c = (undefined4)lVar32;
  uVar3 = 0x57a4b;
  puVar12 = (undefined *)func_0x00e899f0();
  do {
    iVar4 = (int)uVar34;
    *(undefined4 *)((int)puVar9 + -4) = uVar3;
    *(undefined4 *******)((int)puVar9 + -8) = ppppppuVar25;
    *(uint *)((int)puVar9 + -0xc) = uVar17;
    *(undefined **)((int)puVar9 + -0x10) = puVar23;
    *(undefined4 **)((int)puVar9 + -0x14) = puVar18;
    *(undefined8 *)((int)puVar9 + -0x1c) = uVar34;
    if (cRam0141c2f8 == '\0') {
      uVar3 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
      uVar3 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
      uVar3 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar3;
      uVar3 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar3;
      uVar3 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar3;
      uVar3 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar3;
      uVar3 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar3;
      uVar3 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar3;
      cRam0141c2f8 = '\x01';
    }
    uVar3 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
    *(undefined4 *)(puVar12 + 0x6c) = uVar3;
    UpdateTransformMatrix(puVar12);
    UpdateTransforms(puVar12);
    iVar5 = *(int *)(puVar12 + 100);
    iVar6 = UnityEngine.Component::get_gameObject(puVar12,0);
    if (iVar6 != 0) {
      iVar6 = UnityEngine.GameObject::get_layer(iVar6,0);
      if (iVar5 == iVar6) {
LAB_00057c7c:
        UpdateWidgets(puVar12);
        if (puVar12[0x68] != '\0') {
          puVar12[0x68] = 0;
          iVar5 = *(int *)(puVar12 + 0x3c);
          iVar4 = *(int *)PTR_DAT_0127cd08;
          uVar17 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(uVar17,0,iVar4,*(undefined4 *)PTR_DAT_0127ca54);
          if (iVar5 == 0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(iVar5,uVar17,*(undefined4 *)PTR_DAT_0127c9f4);
        }
        iVar6 = *(int *)(puVar12 + 0x40);
        if (iVar6 != 0) {
          iVar5 = *(int *)(iVar6 + 0xc);
          if (0 < iVar5) {
            uVar17 = 0;
            while( true ) {
              if (iVar6 != 0) {
                puVar18 = *(undefined4 **)(iVar6 + 8);
              }
              if (iVar6 == 0 || puVar18 == (undefined4 *)0x0) goto LAB_00057d50;
              if ((uint)puVar18[3] <= uVar17) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              Fill(puVar12,puVar18[uVar17 + 4]);
              uVar17 = uVar17 + 1;
              if (iVar5 <= (int)uVar17) break;
              iVar6 = *(int *)(puVar12 + 0x40);
            }
          }
          UpdateDrawcalls(puVar12);
          if (*(int *)(puVar12 + 0x40) != 0) {
            BetterList<UINode>::Clear(*(int *)(puVar12 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0);
            puVar12[0x69] = 0;
            return (int *)0x0;
          }
        }
      }
      else {
        iVar6 = UnityEngine.Component::get_gameObject(puVar12,0);
        if (iVar6 != 0) {
          uVar3 = UnityEngine.GameObject::get_layer(iVar6,0);
          *(undefined4 *)(puVar12 + 100) = uVar3;
          iVar5 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            iVar5 = func_0x00e97f1c();
          }
          iVar5 = UICamera::FindCameraForLayer(iVar5,uVar3);
          iVar6 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
          if (iVar6 == 0) {
            iVar5 = *(int *)(puVar12 + 100);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar3 = NGUITools::FindCameraForLayer(0,iVar5,0);
          }
          else {
            if (iVar5 == 0) goto LAB_00057d50;
            uVar3 = UICamera::get_cachedCamera(iVar5);
          }
          if (puVar12 != (undefined *)0x0) {
            *(undefined4 *)(puVar12 + 0x60) = uVar3;
            iVar5 = get_cachedTransform(puVar12);
            uVar17 = *(uint *)(puVar12 + 100);
            iVar6 = *(int *)PTR_DAT_0127c824;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              iVar6 = func_0x00e97f1c();
            }
            SetChildLayer(iVar6,iVar5,uVar17);
            iVar6 = get_drawCalls(puVar12);
            if (iVar6 != 0) {
              iVar4 = *(int *)(iVar6 + 0xc);
              if (0 < iVar4) {
                uVar17 = 0;
                do {
                  iVar6 = *(int *)(puVar12 + 0x44);
                  if (iVar6 != 0) {
                    iVar5 = *(int *)(iVar6 + 8);
                  }
                  if (iVar6 == 0 || iVar5 == 0) goto LAB_00057d50;
                  if (*(uint *)(iVar5 + 0xc) <= uVar17) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar6 = *(int *)(iVar5 + uVar17 * 4 + 0x10);
                  if ((iVar6 == 0) ||
                     (iVar6 = UnityEngine.Component::get_gameObject(iVar6,0), iVar6 == 0))
                  goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(iVar6,*(undefined4 *)(puVar12 + 100),0);
                  uVar17 = uVar17 + 1;
                } while ((int)uVar17 < iVar4);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)((int)puVar9 + -0x20) = 0x57d55;
    *(undefined1 **)((int)puVar9 + -0x24) = (undefined1 *)((int)puVar9 + -8);
    *(uint *)((int)puVar9 + -0x28) = uVar17;
    *(int *)((int)puVar9 + -0x2c) = iVar5;
    *(undefined4 **)((int)puVar9 + -0x30) = puVar18;
    *(undefined **)((int)puVar9 + -0x34) = puVar28;
    *(undefined **)((int)puVar9 + -0x38) = puVar12;
    *(int *)((int)puVar9 + -0x3c) = iVar4;
    iVar4 = 0x141c304;
    if (cRam0141c304 == '\0') {
      uVar3 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar3;
      uVar3 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar3;
      cRam0141c304 = '\x01';
    }
    puVar23 = PTR_DAT_0127c824;
    puVar2 = PTR_DAT_0127c698;
    puVar27 = puVar12;
    if (extraout_r1_00 != 0) {
      uVar17 = 0;
      do {
        piVar7 = (int *)UnityEngine.Transform::get_childCount(extraout_r1_00,0);
        if ((int)piVar7 <= (int)uVar17) {
          return piVar7;
        }
        iVar4 = UnityEngine.Transform::GetChild(extraout_r1_00,uVar17,0);
        puVar27 = puVar2;
        puVar28 = puVar23;
        if (iVar4 == 0) break;
        uVar3 = UnityEngine.Component::GetComponent<GUILayer>(iVar4,*(undefined4 *)puVar2);
        iVar5 = UnityEngine.Object::op_Equality(0,uVar3,0,0);
        if (iVar5 != 0) {
          iVar5 = UnityEngine.Component::get_gameObject(iVar4,0);
          if (iVar5 == 0) break;
          UnityEngine.GameObject::set_layer(iVar5,extraout_r2,0);
          iVar5 = *(int *)puVar23;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            iVar5 = func_0x00e97f1c();
          }
          SetChildLayer(iVar5,iVar4,extraout_r2);
        }
        uVar17 = uVar17 + 1;
      } while( true );
    }
    puVar12 = (undefined *)func_0x00e899f0();
    *(undefined4 *)((int)puVar9 + -0x40) = 0x57e37;
    *(undefined1 **)((int)puVar9 + -0x44) = (undefined1 *)((int)puVar9 + -0x24);
    *(uint *)((int)puVar9 + -0x48) = uVar17;
    *(uint *)((int)puVar9 + -0x4c) = extraout_r1_00;
    *(int *)((int)puVar9 + -0x50) = iVar4;
    *(undefined **)((int)puVar9 + -0x54) = puVar27;
    *(undefined4 *)((int)puVar9 + -0x58) = extraout_r2;
    iVar4 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      uVar3 = *(undefined4 *)PTR_DAT_0127c6ac;
    }
    else {
      uVar3 = func_0x00e8e864(0x8000009b);
      *(undefined4 *)PTR_DAT_0127c6ac = uVar3;
      cRam0141c2fc = '\x01';
    }
    iVar5 = UnityEngine.Component::GetComponentsInChildren<Renderer>(puVar12,uVar3);
    uVar14 = extraout_r1_00;
    if (iVar5 == 0) {
LAB_00057ecc:
      uVar35 = func_0x00e899f0();
      iVar6 = (int)((ulonglong)uVar35 >> 0x20);
      *(undefined4 *)((int)puVar9 + -0x5c) = 0x57ed1;
      *(undefined1 **)((int)puVar9 + -0x60) = (undefined1 *)((int)puVar9 + -0x44);
      *(uint *)((int)puVar9 + -100) = uVar17;
      *(uint *)((int)puVar9 + -0x68) = uVar14;
      *(int *)((int)puVar9 + -0x6c) = iVar4;
      *(int *)((int)puVar9 + -0x70) = iVar5;
      *(undefined **)((int)puVar9 + -0x74) = puVar12;
      puVar19 = (undefined8 *)((uint)((int)puVar9 + -0x8c) & 0xfffffff0);
      *puVar19 = unaff_d8;
      puVar19[1] = unaff_d9;
      puVar19[2] = unaff_d10;
      *(undefined4 *)((int)puVar19 - 4) = 0;
      *(undefined4 *)((int)puVar19 - 0xc) = 0;
      *(undefined4 *)((int)puVar19 - 0x14) = 0;
      *(undefined4 *)((int)puVar19 - 0x1c) = 0;
      *(undefined4 *)(puVar19 + -1) = 0;
      *(undefined4 *)(puVar19 + -2) = 0;
      *(undefined4 *)(puVar19 + -3) = 0;
      *(undefined4 *)(puVar19 + -4) = 0;
      uVar3 = *(undefined4 *)(iVar6 + 0x28);
      uVar11 = *(undefined4 *)(iVar6 + 0x2c);
      UnityEngine.Vector2::_ctor(puVar19 + -1,extraout_r2_00,extraout_r3,0);
      UnityEngine.Vector2::_ctor
                (puVar19 + -2,*(undefined4 *)((int)puVar9 + -0x58),
                 *(undefined4 *)((int)puVar9 + -0x54),0);
      uVar30 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),0x3f0000003f000000
                               ,2,0x20);
      uVar31 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar11),
                               0x3f0000003f000000,2,0x20);
      uVar33 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 0x20)),uVar30,2,0x20);
      uVar34 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar6 + 0x24)),uVar31,2,0x20);
      UnityEngine.Vector2::_ctor(puVar19 + -3,(int)uVar33,(int)uVar34,0);
      uVar33 = FloatVectorAdd(uVar30,CONCAT44(extraout_s1_00,*(undefined4 *)(iVar6 + 0x20)),2);
      uVar34 = FloatVectorAdd(uVar31,CONCAT44(extraout_s3_00,*(undefined4 *)(iVar6 + 0x24)),2);
      uVar3 = UnityEngine.Vector2::_ctor(puVar19 + -4,(int)uVar33,(int)uVar34,0);
      if (*(int *)(iVar6 + 0x1c) == 3) {
        uVar33 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar6 + 0x30));
        uVar30 = FloatVectorAdd(CONCAT44(extraout_s5,*(undefined4 *)(puVar19 + -3)),uVar33,2);
        uVar34 = CONCAT44(extraout_s3_01,*(undefined4 *)(iVar6 + 0x34));
        uVar33 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar19 + -4)),uVar33,2,0x20);
        uVar11 = (undefined4)uVar30;
        *(undefined4 *)(puVar19 + -3) = uVar11;
        uVar26 = (undefined4)uVar33;
        *(undefined4 *)(puVar19 + -4) = uVar26;
        uVar30 = FloatVectorAdd(CONCAT44(extraout_s7,*(undefined4 *)((int)puVar19 - 0x14)),uVar34,2)
        ;
        uVar33 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar19 - 0x1c)),uVar34,2,
                                0x20);
        uVar20 = (undefined4)uVar30;
        *(undefined4 *)((int)puVar19 - 0x14) = uVar20;
        uVar24 = (undefined4)uVar33;
        *(undefined4 *)((int)puVar19 - 0x1c) = uVar24;
        uVar3 = uVar26;
      }
      else {
        uVar26 = *(undefined4 *)(puVar19 + -4);
        uVar24 = *(undefined4 *)((int)puVar19 - 0x1c);
        uVar11 = *(undefined4 *)(puVar19 + -3);
        uVar20 = *(undefined4 *)((int)puVar19 - 0x14);
      }
      uVar13 = *(undefined4 *)((int)puVar19 - 0xc);
      uVar15 = *(undefined4 *)(puVar19 + -1);
      uVar16 = *(undefined4 *)((int)puVar19 - 4);
      *(undefined4 *)(puVar19 + -10) = *(undefined4 *)(puVar19 + -2);
      *(undefined4 *)((int)puVar19 - 0x4c) = uVar13;
      *(undefined4 *)(puVar19 + -9) = uVar11;
      *(undefined4 *)((int)puVar19 - 0x44) = uVar20;
      *(undefined4 *)(puVar19 + -8) = uVar26;
      *(undefined4 *)((int)puVar19 - 0x3c) = uVar24;
      *(undefined4 *)(puVar19 + -7) = 0;
      NGUIMath::ConstrainRect(uVar3,puVar19 + -5,0,uVar15,uVar16);
      uVar3 = *(undefined4 *)((int)puVar19 - 0x24);
      *(undefined4 *)(puVar19 + -10) = 0;
      piVar7 = (int *)UnityEngine.Vector2::op_Implicit
                                ((int)uVar35,0,*(undefined4 *)(puVar19 + -5),uVar3);
      return piVar7;
    }
    uVar17 = *(uint *)(iVar5 + 0xc);
    if (0 < (int)uVar17) {
      iVar4 = iVar5 + 0x10;
      uVar14 = 0;
      do {
        if (*(uint *)(iVar5 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar4 + uVar14 * 4);
        if (iVar6 == 0) goto LAB_00057ecc;
        UIWidget::Update(iVar6,0);
        uVar14 = uVar14 + 1;
      } while ((int)uVar14 < (int)uVar17);
    }
    uVar34 = *(undefined8 *)((int)puVar9 + -0x58);
    puVar18 = *(undefined4 **)((int)puVar9 + -0x50);
    puVar23 = *(undefined **)((int)puVar9 + -0x4c);
    uVar17 = *(uint *)((int)puVar9 + -0x48);
    ppppppuVar25 = *(undefined4 *******)((int)puVar9 + -0x44);
    uVar3 = *(undefined4 *)((int)puVar9 + -0x40);
    puVar9 = (undefined4 *)((int)puVar9 + -0x3c);
  } while( true );
}



// void UIPanel__Start (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x52c54

int * UIPanel::Start(int param_1)

{
  longlong lVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined *puVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar14;
  undefined4 extraout_r3;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined8 *puVar17;
  undefined4 uVar18;
  int iVar19;
  int *piVar20;
  undefined *puVar21;
  undefined4 uVar22;
  uint uVar23;
  int *piVar24;
  undefined4 ******ppppppuVar25;
  int *unaff_r8;
  undefined4 uVar26;
  undefined *puVar27;
  int *unaff_r11;
  undefined *puVar28;
  bool bVar29;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s5;
  undefined4 extraout_s7;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar30;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar31;
  longlong lVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 *puStack_130;
  int *piStack_12c;
  int *piStack_128;
  undefined4 uStack_124;
  undefined4 *puStack_120;
  int *piStack_11c;
  undefined4 uStack_118;
  undefined *puStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int *****pppppiStack_104;
  undefined4 uStack_100;
  uint uStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  int *piStack_ec;
  undefined *puStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  int *piStack_d8;
  undefined4 uStack_d4;
  int *piStack_d0;
  undefined4 *puStack_cc;
  int *piStack_c8;
  undefined4 uStack_c4;
  int *****pppppiStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  int *piStack_b4;
  int *piStack_b0;
  undefined4 *puStack_ac;
  int *piStack_a8;
  int iStack_a4;
  undefined4 *puStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  uint uStack_90;
  int *piStack_8c;
  int iStack_88;
  int ****ppppiStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  undefined4 *puStack_78;
  int iStack_74;
  undefined4 *puStack_70;
  int *piStack_6c;
  int iStack_68;
  int ***pppiStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int *piStack_44;
  int **ppiStack_30;
  undefined4 uStack_2c;
  int *piStack_18;
  int iStack_14;
  
  iVar19 = 0x141c2e0;
  if (cRam0141c2e0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141c2e0 = '\x01';
  }
  iVar4 = UnityEngine.Component::get_gameObject(param_1,0);
  if (iVar4 != 0) {
    uVar3 = UnityEngine.GameObject::get_layer(iVar4,0);
    *(undefined4 *)(param_1 + 100) = uVar3;
    iVar19 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      iVar19 = func_0x00e97f1c();
    }
    iVar19 = UICamera::FindCameraForLayer(iVar19,uVar3);
    iVar4 = UnityEngine.Object::op_Inequality(0,iVar19,0,0);
    if (iVar4 == 0) {
      iVar19 = *(int *)(param_1 + 100);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      piVar5 = (int *)NGUITools::FindCameraForLayer(0,iVar19,0);
    }
    else {
      if (iVar19 == 0) goto LAB_00056d24;
      piVar5 = (int *)UICamera::get_cachedCamera(iVar19);
    }
    if (param_1 != 0) {
      *(int **)(param_1 + 0x60) = piVar5;
      return piVar5;
    }
  }
LAB_00056d24:
  iVar4 = func_0x00e899f0();
  iStack_14 = 0x56d29;
  iVar6 = *(int *)(iVar4 + 0x3c);
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (iVar6 != 0) {
    unaff_r8 = *(int **)(iVar6 + 0xc);
    if (0 < (int)unaff_r8) {
      uVar23 = 0;
      while( true ) {
        if (iVar6 != 0) {
          iVar19 = *(int *)(iVar6 + 8);
        }
        if (iVar6 == 0 || iVar19 == 0) goto LAB_00056d7c;
        if (*(uint *)(iVar19 + 0xc) <= uVar23) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        AddWidget(iVar4,*(undefined4 *)(iVar19 + uVar23 * 4 + 0x10));
        uVar23 = uVar23 + 1;
        if ((int)unaff_r8 <= (int)uVar23) break;
        iVar6 = *(int *)(iVar4 + 0x3c);
      }
    }
    *(undefined1 *)(iVar4 + 0x69) = 1;
    return (int *)0x1;
  }
LAB_00056d7c:
  iVar19 = func_0x00e899f0();
  uStack_2c = 0x56d81;
  piVar5 = (int *)0x141c2e4;
  piStack_44 = unaff_r8;
  ppiStack_30 = &piStack_18;
  if (cRam0141c2e4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e864(0x800000f4);
    *(undefined4 *)PTR_DAT_0127c9cc = uVar3;
    uVar3 = func_0x00e8e864(0x800000f5);
    *(undefined4 *)PTR_DAT_0127c9d0 = uVar3;
    cRam0141c2e4 = '\x01';
  }
  puVar10 = PTR_DAT_0127c7d4;
  iVar4 = *(int *)(iVar19 + 0x44);
  if (iVar4 != 0) {
    piVar24 = *(int **)(iVar4 + 0xc);
    do {
      piVar5 = piVar24;
      unaff_r8 = (int *)puVar10;
      if ((int)piVar5 < 1) {
        BetterList<UINode>::Clear(iVar4,*(undefined4 *)PTR_DAT_0127c9cc);
        if ((*(int *)(iVar19 + 0x40) != 0) &&
           (BetterList<UINode>::Clear(*(int *)(iVar19 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0),
           *(int *)(iVar19 + 0x38) != 0)) {
          func_0x00e97d5c(&uStack_4c,0x11);
          piVar5 = (int *)(*(code *)*puStack_48)(uStack_4c);
          return piVar5;
        }
        break;
      }
      iVar4 = *(int *)(iVar4 + 8);
      if (iVar4 == 0) break;
      piVar24 = (int *)((int)piVar5 + -1);
      if (*(int **)(iVar4 + 0xc) <= piVar24) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      piVar5 = *(int **)(iVar4 + (int)piVar5 * 4 + 0xc);
      iVar4 = UnityEngine.Object::op_Inequality(0,piVar5,0,0);
      if (iVar4 == 1) {
        if (piVar5 == (int *)0x0) break;
        piVar5 = (int *)UnityEngine.Component::get_gameObject(piVar5,0);
        if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        NGUITools::DestroyImmediate(0,piVar5,0);
      }
      iVar4 = *(int *)(iVar19 + 0x44);
    } while (iVar4 != 0);
  }
  lVar32 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)lVar32 >> 0x20);
  iVar4 = (int)lVar32;
  uStack_50 = 0x56eb3;
  uVar23 = 0x141c2e8;
  piStack_6c = unaff_r8;
  iStack_68 = iVar19;
  pppiStack_54 = &ppiStack_30;
  if (cRam0141c2e8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar3;
    uVar3 = func_0x00e8e864(0x800000f6);
    *(undefined4 *)PTR_DAT_0127c9c8 = uVar3;
    uVar3 = func_0x00e8e864(0x800000f7);
    *(undefined4 *)PTR_DAT_0127c9d4 = uVar3;
    cRam0141c2e8 = '\x01';
  }
  if (iVar6 != 0) {
    if (*(int **)(iVar6 + 0x48) != (int *)0xffffffff) {
      return *(int **)(iVar6 + 0x48);
    }
    piVar5 = (int *)0xffffffff;
    if (*(int *)(iVar6 + 0xc) != 0) {
      piVar5 = (int *)0x0;
      iVar19 = UnityEngine.Transform::get_parent(*(int *)(iVar6 + 0xc),0);
      iVar6 = UnityEngine.Object::op_Inequality(0,iVar19,0,0);
      unaff_r8 = (int *)PTR_DAT_0127c824;
      if (iVar6 == 1) {
        unaff_r11 = &iStack_74;
        puStack_78 = (undefined4 *)PTR_DAT_0127ccf8;
        puStack_7c = (undefined4 *)PTR_DAT_0127c9c8;
        do {
          piVar5 = (int *)0x0;
          lVar32 = CONCAT44(iVar19,iVar4);
          if (*(int *)(iVar4 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(unaff_r11,0x12);
          iVar6 = (*(code *)*puStack_70)(iStack_74,iVar19);
          if (iVar6 != 1) {
            piVar5 = (int *)0x0;
            break;
          }
          piVar5 = unaff_r11;
          lVar32 = CONCAT44(iVar19,iVar4);
          if (*(int *)(iVar4 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(unaff_r11,0xc);
          uVar3 = (*(code *)*puStack_70)(iStack_74,iVar19);
          uVar23 = func_0x00055ca4(uVar3,*puStack_78);
          lVar32 = CONCAT44(iVar19,iVar4);
          if (uVar23 == 0 || iVar19 == 0) goto LAB_000570f8;
          piVar5 = *(int **)(uVar23 + 0x48);
          iVar19 = UnityEngine.Transform::get_parent(iVar19,0);
          if (piVar5 != (int *)0xffffffff) break;
          iVar6 = *unaff_r8;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *unaff_r8;
          }
          iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
          lVar32 = CONCAT44(iVar19,iVar4);
          if (iVar6 == 0) goto LAB_000570f8;
          BetterList<UINode>::Add(iVar6,uVar23,*puStack_7c);
          piVar5 = (int *)0x0;
          iVar6 = UnityEngine.Object::op_Inequality(0,iVar19,0,0);
        } while (iVar6 != 0);
      }
      unaff_r8 = (int *)PTR_DAT_0127c824;
      iVar6 = *(int *)PTR_DAT_0127c824;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *unaff_r8;
      }
      iVar12 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
      lVar32 = CONCAT44(iVar19,iVar4);
      if (iVar12 != 0) {
        iVar4 = *(int *)(iVar12 + 0xc);
        uVar13 = *(byte *)(iVar6 + 0xad) & 1;
        if (0 < iVar4) {
          uVar23 = 0;
          do {
            if ((uVar13 != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *unaff_r8;
            }
            iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
            if (iVar6 != 0) {
              iVar19 = *(int *)(iVar6 + 8);
            }
            lVar32 = CONCAT44(iVar19,iVar4);
            if (iVar6 == 0 || iVar19 == 0) goto LAB_000570f8;
            if (*(uint *)(iVar19 + 0xc) <= uVar23) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar6 = *(int *)(iVar19 + uVar23 * 4 + 0x10);
            lVar32 = CONCAT44(iVar19,iVar4);
            if (iVar6 == 0) goto LAB_000570f8;
            *(int **)(iVar6 + 0x48) = piVar5;
            uVar23 = uVar23 + 1;
            iVar6 = *unaff_r8;
            uVar13 = *(byte *)(iVar6 + 0xad) & 1;
          } while ((int)uVar23 < iVar4);
        }
        lVar32 = CONCAT44(iVar19,iVar4);
        bVar29 = uVar13 == 1;
        if (bVar29) {
          uVar13 = *(uint *)(iVar6 + 0x60);
        }
        if (bVar29 && uVar13 == 0) {
          func_0x00e97f1c();
          iVar6 = *unaff_r8;
        }
        iVar19 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
        if (iVar19 != 0) {
          BetterList<UINode>::Clear(iVar19,*(undefined4 *)PTR_DAT_0127c9d4);
          return piVar5;
        }
      }
    }
  }
LAB_000570f8:
  iVar19 = (int)((ulonglong)lVar32 >> 0x20);
  piVar24 = (int *)func_0x00e899f0();
  uStack_80 = 0x570fd;
  piStack_9c = unaff_r8;
  piStack_94 = unaff_r11;
  uStack_90 = uVar23;
  piStack_8c = piVar5;
  ppppiStack_84 = &pppiStack_54;
  lVar1 = lVar32;
  if (cRam0141c2ec == '\0') {
    uStack_98 = (int)lVar32;
    iStack_88 = iVar19;
    uVar3 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar3;
    uVar3 = func_0x00e8e864(0x800000ee);
    lVar1 = CONCAT44(iStack_88,uStack_98);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar3;
    cRam0141c2ec = '\x01';
  }
  iStack_88 = (int)((ulonglong)lVar1 >> 0x20);
  uStack_98 = (undefined4)lVar1;
  puVar16 = (undefined4 *)0x0;
  *(undefined1 *)((int)piVar24 + 0x6a) = 0;
  if ((piVar24[7] != 0) && ((float)piVar24[0x34] < (float)piVar24[0x1b])) {
    puVar16 = (undefined4 *)0x1;
  }
  if (((*(char *)((int)piVar24 + 0x13) == '\0') || (*(char *)((int)piVar24 + 0x6b) != '\0')) ||
     (puVar7 = (undefined4 *)(uint)*(byte *)(piVar24 + 0x35), puVar16 != puVar7)) {
    if (piVar24[0xe] != 0) {
      func_0x00e97d5c(&iStack_a4,4);
      piVar8 = (int *)(*(code *)*puStack_a0)(iStack_a4);
      piVar5 = (int *)PTR_DAT_0127ccf8;
      if ((int)piVar8 < 1) {
        piVar20 = piVar24 + 0x31;
        piStack_b0 = (int *)0x0;
      }
      else {
        piStack_a8 = piVar24 + 0x31;
        piStack_b0 = (int *)0x0;
        unaff_r8 = &iStack_a4;
        iVar19 = 0;
        puStack_ac = puVar16;
        do {
          lVar1 = CONCAT44(iStack_88,uStack_98);
          lVar32 = CONCAT44(iVar19,piVar8);
          if (piVar24[0xe] == 0) goto LAB_000574a2;
          func_0x00e97d5c(unaff_r8,0x19);
          uVar3 = (*(code *)*puStack_a0)(iStack_a4,iVar19);
          puVar16 = (undefined4 *)func_0x00055ca4(uVar3,*piVar5);
          lVar1 = CONCAT44(iStack_88,uStack_98);
          lVar32 = CONCAT44(iVar19,piVar8);
          if (puVar16 == (undefined4 *)0x0) goto LAB_000574a2;
          iVar4 = UnityEngine.Object::op_Equality(0,puVar16[3],0,0);
          lVar1 = CONCAT44(iStack_88,uStack_98);
          if (iVar4 == 0) {
            iVar4 = UINode::HasChanged(puVar16,0);
            if (iVar4 == 1) {
              puVar16[0x12] = 1;
              piStack_b0 = (int *)0x1;
            }
            else {
              puVar16[0x12] = 0xffffffff;
            }
          }
          else {
            lVar32 = CONCAT44(iVar19,piVar8);
            if (*piStack_a8 == 0) goto LAB_000574a2;
            puVar16 = (undefined4 *)puVar16[3];
            func_0x00e97d5c(unaff_r8,0x16);
            (*(code *)*puStack_a0)(iStack_a4,puVar16);
          }
          iVar19 = iVar19 + 1;
        } while (iVar19 < (int)piVar8);
        puVar16 = puStack_ac;
        piVar20 = piStack_a8;
      }
      lVar1 = CONCAT44(iStack_88,uStack_98);
      piVar5 = piVar20;
      puStack_ac = puVar16;
      lVar32 = CONCAT44(iVar19,piVar8);
      if (*piVar20 != 0) {
        piStack_a8 = piVar24;
        func_0x00e97d5c(&iStack_a4,0x14);
        unaff_r8 = (int *)(*(code *)*puStack_a0)(iStack_a4);
        iVar19 = 0;
        bVar29 = *piVar20 == 0;
        if (0 < (int)unaff_r8) {
          piVar8 = &iStack_a4;
          do {
            lVar1 = CONCAT44(iStack_88,uStack_98);
            piVar5 = piVar20;
            piVar24 = piVar20;
            lVar32 = CONCAT44(iVar19,piVar8);
            if (bVar29) goto LAB_000574a2;
            iVar4 = piStack_a8[0xe];
            func_0x00e97d5c(piVar8,0x1f);
            puVar16 = (undefined4 *)(*(code *)*puStack_a0)(iStack_a4,iVar19);
            lVar1 = CONCAT44(iStack_88,uStack_98);
            piVar5 = (int *)0x0;
            lVar32 = CONCAT44(iVar19,piVar8);
            if (iVar4 == 0) goto LAB_000574a2;
            func_0x00e97d5c(piVar8,0x14,iVar4);
            (*(code *)*puStack_a0)(iStack_a4,puVar16);
            iVar19 = iVar19 + 1;
            bVar29 = *piVar20 == 0;
          } while (iVar19 < (int)unaff_r8);
        }
        lVar1 = CONCAT44(iStack_88,uStack_98);
        lVar32 = CONCAT44(iVar19,piVar8);
        piVar5 = piVar20;
        if (!bVar29) {
          func_0x00e97d5c(&iStack_a4,0x17);
          (*(code *)*puStack_a0)(iStack_a4);
          lVar1 = CONCAT44(iStack_88,uStack_98);
          puVar7 = (undefined4 *)(uint)*(byte *)(piStack_a8 + 0x35);
          puVar16 = puStack_ac;
          piVar5 = piStack_b0;
          piVar24 = piStack_a8;
          goto LAB_00057306;
        }
      }
    }
  }
  else {
    piVar5 = (int *)0x0;
LAB_00057306:
    iStack_88 = (int)((ulonglong)lVar1 >> 0x20);
    uStack_98 = (undefined4)lVar1;
    if (puVar7 == (undefined4 *)0x0 && puVar16 == (undefined4 *)0x1) {
      *(undefined1 *)(piVar24 + 0x33) = 1;
    }
    else {
      piStack_b4 = piVar24 + 0x33;
      uVar13 = (uint)((char)*piStack_b4 != '\0');
      uVar23 = uVar13 | (uint)piVar5;
      bVar29 = uVar13 == 0 && ((uint)piVar5 & 1) == 0;
      if (bVar29) {
        uVar23 = (uint)*(byte *)((int)piVar24 + 0x69);
      }
      if (bVar29 && uVar23 == 0) goto LAB_0005746a;
    }
    piStack_b4 = piVar24 + 0x33;
    if (piVar24[0xe] != 0) {
      func_0x00e97d5c(&iStack_a4,4);
      iVar19 = (*(code *)*puStack_a0)(iStack_a4);
      unaff_r8 = (int *)PTR_DAT_0127ccf8;
      if (0 < iVar19) {
        piStack_a8 = (int *)((uint)puVar16 | (uint)piVar5);
        iVar4 = 0;
        piStack_b0 = (int *)PTR_DAT_0127c9dc;
        puStack_b8 = (undefined4 *)PTR_DAT_0127c9bc;
        puStack_ac = puVar16;
        do {
          lVar1 = CONCAT44(iStack_88,uStack_98);
          lVar32 = CONCAT44(iVar4,iVar19);
          if (piVar24[0xe] == 0) goto LAB_000574a2;
          func_0x00e97d5c(&iStack_a4,0x19);
          uVar3 = (*(code *)*puStack_a0)(iStack_a4,iVar4);
          piVar5 = (int *)func_0x00055ca4(uVar3,*unaff_r8);
          lVar1 = CONCAT44(iStack_88,uStack_98);
          lVar32 = CONCAT44(iVar4,iVar19);
          if (piVar5 == (int *)0x0) goto LAB_000574a2;
          iVar6 = UnityEngine.Object::op_Inequality(0,piVar5[4],0,0);
          if (iVar6 != 0) {
            if (((uint)piStack_a8 & 1) == 0) {
LAB_000573e4:
              puVar16 = (undefined4 *)0x1;
            }
            else {
              iVar6 = piVar5[0x12];
              if (iVar6 == -1) {
                iVar6 = GetChangeFlag(piVar24,piVar5);
                piVar5[0x12] = iVar6;
              }
              if (puStack_ac != (undefined4 *)0x1) goto LAB_000573e4;
              if (((char)*piStack_b4 == '\0') && (iVar6 != 1)) {
                puVar16 = (undefined4 *)UINode::get_visibleFlag(piVar5,0);
              }
              else {
                puVar16 = (undefined4 *)IsVisible(piVar24,piVar5[4]);
              }
            }
            puVar7 = (undefined4 *)UINode::get_visibleFlag(piVar5,0);
            if (puVar7 == puVar16) {
              if (piVar5[0x12] != 1) goto LAB_00057462;
            }
            else {
              piVar5[0x12] = 1;
            }
            if ((puVar16 == (undefined4 *)0x1) ||
               (iVar6 = UINode::get_visibleFlag(piVar5,0), iVar6 != 0)) {
              UINode::set_visibleFlag(piVar5,puVar16,0);
              lVar1 = CONCAT44(iStack_88,uStack_98);
              lVar32 = CONCAT44(iVar4,iVar19);
              if (piVar5[4] == 0) goto LAB_000574a2;
              func_0x00e97d5c(&iStack_a4,4);
              puVar16 = (undefined4 *)(*(code *)*puStack_a0)(iStack_a4);
              lVar1 = CONCAT44(iStack_88,uStack_98);
              lVar32 = CONCAT44(iVar4,iVar19);
              if (piVar24[0x10] == 0) goto LAB_000574a2;
              iVar6 = BetterList<UIWidget>::Contains(piVar24[0x10],puVar16,*piStack_b0);
              lVar1 = CONCAT44(iStack_88,uStack_98);
              if (iVar6 == 0) {
                lVar32 = CONCAT44(iVar4,iVar19);
                if (piVar24[0x10] == 0) goto LAB_000574a2;
                BetterList<UINode>::Add(piVar24[0x10],puVar16,*puStack_b8);
                *(undefined1 *)((int)piVar24 + 0x6a) = 1;
              }
            }
          }
LAB_00057462:
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar19);
        puVar16 = puStack_ac;
      }
LAB_0005746a:
      *(char *)(piVar24 + 0x35) = (char)puVar16;
      *(char *)piStack_b4 = '\0';
      *(undefined1 *)((int)piVar24 + 0x6b) = 0;
      return (int *)0x0;
    }
  }
LAB_000574a2:
  iStack_88 = (int)((ulonglong)lVar1 >> 0x20);
  uStack_98 = (undefined4)lVar1;
  uVar33 = func_0x00e899f0();
  puVar10 = (undefined *)((ulonglong)uVar33 >> 0x20);
  puVar28 = (undefined *)uVar33;
  uStack_bc = 0x574a7;
  iVar19 = 0x141c2f0;
  piVar8 = (int *)(uint)bRam0141c2f0;
  piStack_d8 = unaff_r8;
  piStack_d0 = piVar24;
  puStack_cc = puVar16;
  piStack_c8 = piVar5;
  pppppiStack_c0 = &ppppiStack_84;
  lVar1 = lVar32;
  if (piVar8 == (int *)0x0) {
    uStack_d4 = (int)lVar32;
    uStack_c4 = (int)((ulonglong)lVar32 >> 0x20);
    uVar3 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar3;
    uVar3 = func_0x00e8e864(0x800000ee);
    puVar10 = PTR_DAT_0127c9bc;
    lVar1 = CONCAT44(uStack_c4,uStack_d4);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar3;
    piVar8 = (int *)0x1;
    bRam0141c2f0 = 1;
  }
  uStack_c4 = (undefined4)((ulonglong)lVar1 >> 0x20);
  uStack_d4 = (undefined4)lVar1;
  uVar33 = CONCAT44(puVar10,0x141c2f0);
  if (*(int *)(puVar28 + 0x38) != 0) {
    func_0x00e97d5c(&uStack_e0,4);
    uVar34 = (*(code *)*puStack_dc)(uStack_e0);
    piVar5 = (int *)uVar34;
    if (0 < (int)piVar5) {
      puStack_e8 = puVar28 + 0x74;
      uVar23 = 0;
      puStack_e4 = (undefined4 *)PTR_DAT_0127ccf8;
      puStack_f0 = (undefined4 *)PTR_DAT_0127c9dc;
      puStack_f4 = (undefined4 *)PTR_DAT_0127c9bc;
      piVar8 = (int *)PTR_DAT_0127c9bc;
      piStack_ec = piVar5;
      do {
        lVar1 = CONCAT44(uStack_c4,uStack_d4);
        uVar33 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),iVar19);
        piVar24 = (int *)uVar34;
        puVar16 = (undefined4 *)0x0;
        lVar32 = CONCAT44(uVar23,piVar24);
        if (*(int *)(puVar28 + 0x38) == 0) goto LAB_00057646;
        func_0x00e97d5c(&uStack_e0,0x19);
        uVar3 = (*(code *)*puStack_dc)(uStack_e0,uVar23);
        uVar33 = func_0x00055ca4(uVar3,*puStack_e4);
        lVar1 = CONCAT44(uStack_c4,uStack_d4);
        iVar19 = (int)uVar33;
        piVar8 = (int *)0x0;
        lVar32 = CONCAT44(uVar23,piVar24);
        if (iVar19 == 0) goto LAB_00057646;
        unaff_r8 = *(int **)(iVar19 + 0x10);
        uVar34 = UINode::get_visibleFlag(iVar19,0);
        if ((int)uVar34 == 1) {
          uVar34 = UnityEngine.Object::op_Inequality(0,unaff_r8,0,0);
          lVar1 = CONCAT44(uStack_c4,uStack_d4);
          uVar33 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),iVar19);
          if ((int)uVar34 == 1) {
            piVar8 = (int *)0x1;
            lVar32 = CONCAT44(uVar23,piVar24);
            if (unaff_r8 == (int *)0x0) goto LAB_00057646;
            uStack_fc = (uint)(byte)puVar28[0x11];
            uStack_f8 = 0;
            uVar34 = UIWidget::UpdateGeometry
                               (unaff_r8,puVar28,puStack_e8,*(int *)(iVar19 + 0x48) == 1);
            if ((int)uVar34 == 1) {
              iVar4 = *(int *)(puVar28 + 0x40);
              func_0x00e97d5c(&uStack_e0,4,unaff_r8);
              piVar8 = (int *)(*(code *)*puStack_dc)(uStack_e0);
              lVar1 = CONCAT44(uStack_c4,uStack_d4);
              uVar33 = CONCAT44(piVar8,iVar19);
              lVar32 = (ulonglong)uVar23 << 0x20;
              if (iVar4 == 0) goto LAB_00057646;
              uVar34 = BetterList<UIWidget>::Contains(iVar4,piVar8,*puStack_f0);
              puVar16 = (undefined4 *)0x0;
              piVar24 = piStack_ec;
              if ((int)uVar34 == 0) {
                iVar4 = *(int *)(puVar28 + 0x40);
                func_0x00e97d5c(&uStack_e0,4,unaff_r8);
                piVar8 = (int *)(*(code *)*puStack_dc)(uStack_e0);
                lVar1 = CONCAT44(uStack_c4,uStack_d4);
                uVar33 = CONCAT44(piVar8,iVar19);
                lVar32 = (ulonglong)uVar23 << 0x20;
                if (iVar4 == 0) goto LAB_00057646;
                BetterList<UINode>::Add(iVar4,piVar8,*puStack_f4);
                uVar34 = CONCAT44(extraout_r1,1);
                puVar28[0x6a] = 1;
                piVar24 = piStack_ec;
              }
            }
          }
        }
        piVar5 = (int *)uVar34;
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar24);
        uVar23 = uVar23 + 1;
        *(undefined4 *)(iVar19 + 0x48) = 0;
        piVar8 = piVar5;
      } while ((int)uVar23 < (int)piVar24);
    }
    return piVar5;
  }
LAB_00057646:
  uStack_c4 = (undefined4)((ulonglong)lVar1 >> 0x20);
  uStack_d4 = (undefined4)lVar1;
  uVar9 = (undefined4)((ulonglong)lVar32 >> 0x20);
  uVar34 = func_0x00e899f0(piVar8,(int)((ulonglong)uVar33 >> 0x20));
  uVar3 = (undefined4)((ulonglong)uVar34 >> 0x20);
  iVar19 = (int)uVar34;
  uStack_100 = 0x5764b;
  ppppppuVar25 = &pppppiStack_104;
  puVar7 = &uStack_140;
  piStack_11c = unaff_r8;
  puStack_114 = puVar28;
  puStack_110 = puVar16;
  uStack_10c = (int)uVar33;
  uStack_108 = uVar9;
  pppppiStack_104 = (int *****)&pppppiStack_c0;
  if (cRam0141c2f4 == '\0') {
    uStack_118 = (int)lVar32;
    uVar9 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e864(0x800000ea);
    *(undefined4 *)PTR_DAT_0127ca14 = uVar9;
    uVar9 = func_0x00e8e864(0x800000f8);
    *(undefined4 *)PTR_DAT_0127c9e8 = uVar9;
    uVar9 = func_0x00e8e864(0x800000f9);
    *(undefined4 *)PTR_DAT_0127c9f0 = uVar9;
    uVar9 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar9;
    uVar9 = func_0x00e8e864(0x800000fa);
    *(undefined4 *)PTR_DAT_0127c9d8 = uVar9;
    uVar9 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar9;
    uVar9 = func_0x00e8e864(0x800000b2);
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar9;
    uVar9 = func_0x00e8f1d0(0xaf);
    lVar32 = CONCAT44(1,uStack_118);
    cRam0141c2f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd7c = uVar9;
  }
  puVar2 = PTR_DAT_0127ca14;
  puVar10 = PTR_DAT_0127c9e8;
  uStack_118 = (undefined4)lVar32;
  iVar4 = *(int *)(iVar19 + 0x3c);
  puVar21 = (undefined *)0x141c2f4;
  if (iVar4 != 0) {
    iVar6 = *(int *)(iVar4 + 0xc);
    if (0 < iVar6) {
      do {
        lVar32 = CONCAT44(iVar6,uStack_118);
        puVar16 = (undefined4 *)puVar10;
        puVar21 = puVar2;
        if (iVar4 == 0) goto LAB_00057a46;
        iVar6 = iVar6 + -1;
        uVar9 = BetterList<UIWidget>::get_Item(iVar4,iVar6,*(undefined4 *)puVar2);
        iVar4 = UnityEngine.Object::op_Equality(0,uVar9,0,0);
        lVar32 = CONCAT44(iVar6,uStack_118);
        if (iVar4 != 0) {
          if (*(int *)(iVar19 + 0x3c) == 0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(*(int *)(iVar19 + 0x3c),iVar6,*(undefined4 *)puVar10);
        }
        lVar32 = CONCAT44(iVar6,uStack_118);
        iVar4 = *(int *)(iVar19 + 0x3c);
      } while (0 < iVar6);
      if (iVar4 == 0) goto LAB_00057a46;
    }
    puVar21 = *(undefined **)(iVar4 + 0xc);
    if (0 < (int)puVar21) {
      puVar16 = &uStack_124;
      puVar28 = (undefined *)0x0;
      piStack_128 = (int *)PTR_DAT_0127c7d4;
      piStack_12c = (int *)PTR_DAT_0127c380;
      puStack_130 = (undefined4 *)PTR_DAT_0127cd7c;
      while( true ) {
        if (iVar4 != 0) {
          iVar6 = *(int *)(iVar4 + 8);
        }
        lVar32 = CONCAT44(iVar6,uStack_118);
        if (iVar4 == 0 || iVar6 == 0) goto LAB_00057a46;
        if (*(undefined **)(iVar6 + 0xc) <= puVar28) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar6 + (int)puVar28 * 4 + 0x10);
        lVar32 = CONCAT44(iVar6,uStack_118);
        if (iVar6 == 0) goto LAB_00057a46;
        iVar4 = UIWidget::get_visibleFlag(iVar6,0);
        if (iVar4 == 1) {
          func_0x00e97d5c(puVar16,4,iVar6);
          uVar9 = (*(code *)*puStack_120)(uStack_124);
          iVar4 = UnityEngine.Object::op_Equality(0,uVar9,uVar3,0);
          if (iVar4 == 1) {
            uVar9 = UIWidget::get_cachedTransform(iVar6,0);
            iVar4 = GetNode(iVar19,uVar9);
            if (iVar4 == 0) {
              uVar9 = UnityEngine.Component::get_gameObject(iVar6,0);
              if (((*(byte *)(*piStack_128 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_128 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = NGUITools::GetHierarchy(0,uVar9,0);
              if (((*(byte *)(*piStack_12c + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_12c + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar9 = System.String::Concat(0,*puStack_130,iVar6,0);
              UnityEngine.Debug::LogError(0,uVar9,iVar19,0);
            }
            else {
              if (*(char *)(iVar19 + 0x11) == '\0') {
                uStack_140 = 0;
                uStack_13c = 0;
              }
              else {
                uStack_140 = *(undefined4 *)(iVar19 + 0x4c);
                uStack_13c = *(undefined4 *)(iVar19 + 0x50);
              }
              uStack_138 = 0;
              UIWidget::WriteToBuffers
                        (iVar6,*(undefined4 *)(iVar19 + 0x48),*(undefined4 *)(iVar19 + 0x54),
                         *(undefined4 *)(iVar19 + 0x58));
            }
          }
        }
        puVar28 = puVar28 + 1;
        if ((int)puVar21 <= (int)puVar28) break;
        iVar4 = *(int *)(iVar19 + 0x3c);
      }
    }
    lVar32 = CONCAT44(iVar6,uStack_118);
    if (*(int *)(iVar19 + 0x48) != 0) {
      if (*(int *)(*(int *)(iVar19 + 0x48) + 0xc) < 1) {
        puVar21 = (undefined *)GetDrawCall(iVar19,uVar3,0);
        iVar4 = UnityEngine.Object::op_Inequality(0,puVar21,0,0);
        lVar32 = CONCAT44(iVar6,uStack_118);
        if (iVar4 == 1) {
          if (*(int *)(iVar19 + 0x44) == 0) goto LAB_00057a46;
          BetterList<UIDrawCall>::Remove
                    (*(int *)(iVar19 + 0x44),puVar21,*(undefined4 *)PTR_DAT_0127c9f0);
          lVar32 = CONCAT44(iVar6,uStack_118);
          if (puVar21 == (undefined *)0x0) goto LAB_00057a46;
          puVar21 = (undefined *)UnityEngine.Component::get_gameObject(puVar21,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::DestroyImmediate(0,puVar21,0);
        }
      }
      else {
        puVar21 = (undefined *)GetDrawCall(iVar19,uVar3,1);
        lVar32 = CONCAT44(iVar6,uStack_118);
        uVar3 = 0;
        if ((*(char *)(iVar19 + 0x12) != '\0') && (*(int *)(iVar19 + 0x1c) == 0)) {
          uVar3 = 1;
        }
        if (puVar21 == (undefined *)0x0) goto LAB_00057a46;
        puVar16 = (undefined4 *)0x0;
        UIDrawCall::set_depthPass(puVar21,uVar3,0);
        if (*(char *)(iVar19 + 0x11) == '\0') {
          uVar9 = 0;
          uVar3 = 0;
        }
        else {
          uVar3 = *(undefined4 *)(iVar19 + 0x4c);
          uVar9 = *(undefined4 *)(iVar19 + 0x50);
        }
        uStack_140 = *(undefined4 *)(iVar19 + 0x54);
        uStack_13c = *(undefined4 *)(iVar19 + 0x58);
        uStack_138 = 0;
        UIDrawCall::Set(puVar21,*(undefined4 *)(iVar19 + 0x48),uVar3,uVar9);
      }
      puVar10 = PTR_DAT_0127c5dc;
      lVar32 = CONCAT44(iVar6,uStack_118);
      if (*(int *)(iVar19 + 0x48) != 0) {
        BetterList<Vector3>::Clear(*(int *)(iVar19 + 0x48),*(undefined4 *)PTR_DAT_0127c5dc);
        lVar32 = CONCAT44(iVar6,uStack_118);
        puVar16 = (undefined4 *)puVar10;
        if (*(int *)(iVar19 + 0x4c) != 0) {
          BetterList<Vector3>::Clear(*(int *)(iVar19 + 0x4c),*(undefined4 *)puVar10);
          lVar32 = CONCAT44(iVar6,uStack_118);
          if (*(int *)(iVar19 + 0x50) != 0) {
            BetterList<Vector4>::Clear(*(int *)(iVar19 + 0x50),*(undefined4 *)PTR_DAT_0127c9d8);
            lVar32 = CONCAT44(iVar6,uStack_118);
            if (*(int *)(iVar19 + 0x54) != 0) {
              BetterList<Vector2>::Clear(*(int *)(iVar19 + 0x54),*(undefined4 *)PTR_DAT_0127c5e0);
              lVar32 = CONCAT44(iVar6,uStack_118);
              if (*(int *)(iVar19 + 0x58) != 0) {
                piVar5 = (int *)BetterList<Color32>::Clear
                                          (*(int *)(iVar19 + 0x58),*(undefined4 *)PTR_DAT_0127c5e4);
                return piVar5;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  uVar23 = (uint)((ulonglong)lVar32 >> 0x20);
  uStack_118 = (undefined4)lVar32;
  uVar3 = 0x57a4b;
  puVar10 = (undefined *)func_0x00e899f0();
  do {
    iVar19 = (int)uVar34;
    *(undefined4 *)((int)puVar7 + -4) = uVar3;
    *(undefined4 *******)((int)puVar7 + -8) = ppppppuVar25;
    *(uint *)((int)puVar7 + -0xc) = uVar23;
    *(undefined **)((int)puVar7 + -0x10) = puVar21;
    *(undefined4 **)((int)puVar7 + -0x14) = puVar16;
    *(undefined8 *)((int)puVar7 + -0x1c) = uVar34;
    if (cRam0141c2f8 == '\0') {
      uVar3 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
      uVar3 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
      uVar3 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar3;
      uVar3 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar3;
      uVar3 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar3;
      uVar3 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar3;
      uVar3 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar3;
      uVar3 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar3;
      cRam0141c2f8 = '\x01';
    }
    uVar3 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
    *(undefined4 *)(puVar10 + 0x6c) = uVar3;
    UpdateTransformMatrix(puVar10);
    UpdateTransforms(puVar10);
    iVar4 = *(int *)(puVar10 + 100);
    iVar6 = UnityEngine.Component::get_gameObject(puVar10,0);
    if (iVar6 != 0) {
      iVar6 = UnityEngine.GameObject::get_layer(iVar6,0);
      if (iVar4 == iVar6) {
LAB_00057c7c:
        UpdateWidgets(puVar10);
        if (puVar10[0x68] != '\0') {
          puVar10[0x68] = 0;
          iVar4 = *(int *)(puVar10 + 0x3c);
          iVar19 = *(int *)PTR_DAT_0127cd08;
          uVar23 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(uVar23,0,iVar19,*(undefined4 *)PTR_DAT_0127ca54);
          if (iVar4 == 0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(iVar4,uVar23,*(undefined4 *)PTR_DAT_0127c9f4);
        }
        iVar6 = *(int *)(puVar10 + 0x40);
        if (iVar6 != 0) {
          iVar4 = *(int *)(iVar6 + 0xc);
          if (0 < iVar4) {
            uVar23 = 0;
            while( true ) {
              if (iVar6 != 0) {
                puVar16 = *(undefined4 **)(iVar6 + 8);
              }
              if (iVar6 == 0 || puVar16 == (undefined4 *)0x0) goto LAB_00057d50;
              if ((uint)puVar16[3] <= uVar23) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              Fill(puVar10,puVar16[uVar23 + 4]);
              uVar23 = uVar23 + 1;
              if (iVar4 <= (int)uVar23) break;
              iVar6 = *(int *)(puVar10 + 0x40);
            }
          }
          UpdateDrawcalls(puVar10);
          if (*(int *)(puVar10 + 0x40) != 0) {
            BetterList<UINode>::Clear(*(int *)(puVar10 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0);
            puVar10[0x69] = 0;
            return (int *)0x0;
          }
        }
      }
      else {
        iVar6 = UnityEngine.Component::get_gameObject(puVar10,0);
        if (iVar6 != 0) {
          uVar3 = UnityEngine.GameObject::get_layer(iVar6,0);
          *(undefined4 *)(puVar10 + 100) = uVar3;
          iVar4 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            iVar4 = func_0x00e97f1c();
          }
          iVar4 = UICamera::FindCameraForLayer(iVar4,uVar3);
          iVar6 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
          if (iVar6 == 0) {
            iVar4 = *(int *)(puVar10 + 100);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar3 = NGUITools::FindCameraForLayer(0,iVar4,0);
          }
          else {
            if (iVar4 == 0) goto LAB_00057d50;
            uVar3 = UICamera::get_cachedCamera(iVar4);
          }
          if (puVar10 != (undefined *)0x0) {
            *(undefined4 *)(puVar10 + 0x60) = uVar3;
            iVar4 = get_cachedTransform(puVar10);
            uVar23 = *(uint *)(puVar10 + 100);
            iVar6 = *(int *)PTR_DAT_0127c824;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              iVar6 = func_0x00e97f1c();
            }
            SetChildLayer(iVar6,iVar4,uVar23);
            iVar6 = get_drawCalls(puVar10);
            if (iVar6 != 0) {
              iVar19 = *(int *)(iVar6 + 0xc);
              if (0 < iVar19) {
                uVar23 = 0;
                do {
                  iVar6 = *(int *)(puVar10 + 0x44);
                  if (iVar6 != 0) {
                    iVar4 = *(int *)(iVar6 + 8);
                  }
                  if (iVar6 == 0 || iVar4 == 0) goto LAB_00057d50;
                  if (*(uint *)(iVar4 + 0xc) <= uVar23) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar6 = *(int *)(iVar4 + uVar23 * 4 + 0x10);
                  if ((iVar6 == 0) ||
                     (iVar6 = UnityEngine.Component::get_gameObject(iVar6,0), iVar6 == 0))
                  goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(iVar6,*(undefined4 *)(puVar10 + 100),0);
                  uVar23 = uVar23 + 1;
                } while ((int)uVar23 < iVar19);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)((int)puVar7 + -0x20) = 0x57d55;
    *(undefined1 **)((int)puVar7 + -0x24) = (undefined1 *)((int)puVar7 + -8);
    *(uint *)((int)puVar7 + -0x28) = uVar23;
    *(int *)((int)puVar7 + -0x2c) = iVar4;
    *(undefined4 **)((int)puVar7 + -0x30) = puVar16;
    *(undefined **)((int)puVar7 + -0x34) = puVar28;
    *(undefined **)((int)puVar7 + -0x38) = puVar10;
    *(int *)((int)puVar7 + -0x3c) = iVar19;
    iVar19 = 0x141c304;
    if (cRam0141c304 == '\0') {
      uVar3 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar3;
      uVar3 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar3;
      cRam0141c304 = '\x01';
    }
    puVar21 = PTR_DAT_0127c824;
    puVar2 = PTR_DAT_0127c698;
    puVar27 = puVar10;
    if (extraout_r1_00 != 0) {
      uVar23 = 0;
      do {
        piVar5 = (int *)UnityEngine.Transform::get_childCount(extraout_r1_00,0);
        if ((int)piVar5 <= (int)uVar23) {
          return piVar5;
        }
        iVar19 = UnityEngine.Transform::GetChild(extraout_r1_00,uVar23,0);
        puVar27 = puVar2;
        puVar28 = puVar21;
        if (iVar19 == 0) break;
        uVar3 = UnityEngine.Component::GetComponent<GUILayer>(iVar19,*(undefined4 *)puVar2);
        iVar4 = UnityEngine.Object::op_Equality(0,uVar3,0,0);
        if (iVar4 != 0) {
          iVar4 = UnityEngine.Component::get_gameObject(iVar19,0);
          if (iVar4 == 0) break;
          UnityEngine.GameObject::set_layer(iVar4,extraout_r2,0);
          iVar4 = *(int *)puVar21;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            iVar4 = func_0x00e97f1c();
          }
          SetChildLayer(iVar4,iVar19,extraout_r2);
        }
        uVar23 = uVar23 + 1;
      } while( true );
    }
    puVar10 = (undefined *)func_0x00e899f0();
    *(undefined4 *)((int)puVar7 + -0x40) = 0x57e37;
    *(undefined1 **)((int)puVar7 + -0x44) = (undefined1 *)((int)puVar7 + -0x24);
    *(uint *)((int)puVar7 + -0x48) = uVar23;
    *(uint *)((int)puVar7 + -0x4c) = extraout_r1_00;
    *(int *)((int)puVar7 + -0x50) = iVar19;
    *(undefined **)((int)puVar7 + -0x54) = puVar27;
    *(undefined4 *)((int)puVar7 + -0x58) = extraout_r2;
    iVar19 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      uVar3 = *(undefined4 *)PTR_DAT_0127c6ac;
    }
    else {
      uVar3 = func_0x00e8e864(0x8000009b);
      *(undefined4 *)PTR_DAT_0127c6ac = uVar3;
      cRam0141c2fc = '\x01';
    }
    iVar4 = UnityEngine.Component::GetComponentsInChildren<Renderer>(puVar10,uVar3);
    uVar13 = extraout_r1_00;
    if (iVar4 == 0) {
LAB_00057ecc:
      uVar35 = func_0x00e899f0();
      iVar6 = (int)((ulonglong)uVar35 >> 0x20);
      *(undefined4 *)((int)puVar7 + -0x5c) = 0x57ed1;
      *(undefined1 **)((int)puVar7 + -0x60) = (undefined1 *)((int)puVar7 + -0x44);
      *(uint *)((int)puVar7 + -100) = uVar23;
      *(uint *)((int)puVar7 + -0x68) = uVar13;
      *(int *)((int)puVar7 + -0x6c) = iVar19;
      *(int *)((int)puVar7 + -0x70) = iVar4;
      *(undefined **)((int)puVar7 + -0x74) = puVar10;
      puVar17 = (undefined8 *)((uint)((int)puVar7 + -0x8c) & 0xfffffff0);
      *puVar17 = unaff_d8;
      puVar17[1] = unaff_d9;
      puVar17[2] = unaff_d10;
      *(undefined4 *)((int)puVar17 - 4) = 0;
      *(undefined4 *)((int)puVar17 - 0xc) = 0;
      *(undefined4 *)((int)puVar17 - 0x14) = 0;
      *(undefined4 *)((int)puVar17 - 0x1c) = 0;
      *(undefined4 *)(puVar17 + -1) = 0;
      *(undefined4 *)(puVar17 + -2) = 0;
      *(undefined4 *)(puVar17 + -3) = 0;
      *(undefined4 *)(puVar17 + -4) = 0;
      uVar3 = *(undefined4 *)(iVar6 + 0x28);
      uVar9 = *(undefined4 *)(iVar6 + 0x2c);
      UnityEngine.Vector2::_ctor(puVar17 + -1,extraout_r2_00,extraout_r3,0);
      UnityEngine.Vector2::_ctor
                (puVar17 + -2,*(undefined4 *)((int)puVar7 + -0x58),
                 *(undefined4 *)((int)puVar7 + -0x54),0);
      uVar30 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),0x3f0000003f000000
                               ,2,0x20);
      uVar31 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar9),0x3f0000003f000000
                               ,2,0x20);
      uVar33 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 0x20)),uVar30,2,0x20);
      uVar34 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar6 + 0x24)),uVar31,2,0x20);
      UnityEngine.Vector2::_ctor(puVar17 + -3,(int)uVar33,(int)uVar34,0);
      uVar33 = FloatVectorAdd(uVar30,CONCAT44(extraout_s1_00,*(undefined4 *)(iVar6 + 0x20)),2);
      uVar34 = FloatVectorAdd(uVar31,CONCAT44(extraout_s3_00,*(undefined4 *)(iVar6 + 0x24)),2);
      uVar3 = UnityEngine.Vector2::_ctor(puVar17 + -4,(int)uVar33,(int)uVar34,0);
      if (*(int *)(iVar6 + 0x1c) == 3) {
        uVar33 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar6 + 0x30));
        uVar30 = FloatVectorAdd(CONCAT44(extraout_s5,*(undefined4 *)(puVar17 + -3)),uVar33,2);
        uVar34 = CONCAT44(extraout_s3_01,*(undefined4 *)(iVar6 + 0x34));
        uVar33 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar17 + -4)),uVar33,2,0x20);
        uVar9 = (undefined4)uVar30;
        *(undefined4 *)(puVar17 + -3) = uVar9;
        uVar26 = (undefined4)uVar33;
        *(undefined4 *)(puVar17 + -4) = uVar26;
        uVar30 = FloatVectorAdd(CONCAT44(extraout_s7,*(undefined4 *)((int)puVar17 - 0x14)),uVar34,2)
        ;
        uVar33 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar17 - 0x1c)),uVar34,2,
                                0x20);
        uVar18 = (undefined4)uVar30;
        *(undefined4 *)((int)puVar17 - 0x14) = uVar18;
        uVar22 = (undefined4)uVar33;
        *(undefined4 *)((int)puVar17 - 0x1c) = uVar22;
        uVar3 = uVar26;
      }
      else {
        uVar26 = *(undefined4 *)(puVar17 + -4);
        uVar22 = *(undefined4 *)((int)puVar17 - 0x1c);
        uVar9 = *(undefined4 *)(puVar17 + -3);
        uVar18 = *(undefined4 *)((int)puVar17 - 0x14);
      }
      uVar11 = *(undefined4 *)((int)puVar17 - 0xc);
      uVar14 = *(undefined4 *)(puVar17 + -1);
      uVar15 = *(undefined4 *)((int)puVar17 - 4);
      *(undefined4 *)(puVar17 + -10) = *(undefined4 *)(puVar17 + -2);
      *(undefined4 *)((int)puVar17 - 0x4c) = uVar11;
      *(undefined4 *)(puVar17 + -9) = uVar9;
      *(undefined4 *)((int)puVar17 - 0x44) = uVar18;
      *(undefined4 *)(puVar17 + -8) = uVar26;
      *(undefined4 *)((int)puVar17 - 0x3c) = uVar22;
      *(undefined4 *)(puVar17 + -7) = 0;
      NGUIMath::ConstrainRect(uVar3,puVar17 + -5,0,uVar14,uVar15);
      uVar3 = *(undefined4 *)((int)puVar17 - 0x24);
      *(undefined4 *)(puVar17 + -10) = 0;
      piVar5 = (int *)UnityEngine.Vector2::op_Implicit
                                ((int)uVar35,0,*(undefined4 *)(puVar17 + -5),uVar3);
      return piVar5;
    }
    uVar23 = *(uint *)(iVar4 + 0xc);
    if (0 < (int)uVar23) {
      iVar19 = iVar4 + 0x10;
      uVar13 = 0;
      do {
        if (*(uint *)(iVar4 + 0xc) <= uVar13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar19 + uVar13 * 4);
        if (iVar6 == 0) goto LAB_00057ecc;
        UIWidget::Update(iVar6,0);
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < (int)uVar23);
    }
    uVar34 = *(undefined8 *)((int)puVar7 + -0x58);
    puVar16 = *(undefined4 **)((int)puVar7 + -0x50);
    puVar21 = *(undefined **)((int)puVar7 + -0x4c);
    uVar23 = *(uint *)((int)puVar7 + -0x48);
    ppppppuVar25 = *(undefined4 *******)((int)puVar7 + -0x44);
    uVar3 = *(undefined4 *)((int)puVar7 + -0x40);
    puVar7 = (undefined4 *)((int)puVar7 + -0x3c);
  } while( true );
}



// void UIPanel__OnEnable (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x52d28

int * UIPanel::OnEnable(int param_1)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined *puVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar14;
  undefined4 extraout_r3;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined8 *puVar17;
  undefined4 uVar18;
  int unaff_r5;
  int *piVar19;
  int *piVar20;
  undefined *puVar21;
  undefined4 uVar22;
  uint uVar23;
  int *piVar24;
  int *****pppppiVar25;
  int *unaff_r8;
  undefined4 uVar26;
  undefined *puVar27;
  int *unaff_r11;
  undefined *puVar28;
  bool bVar29;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s5;
  undefined4 extraout_s7;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar30;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar31;
  longlong lVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 *puStack_120;
  int *piStack_11c;
  int *piStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  undefined *puStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int *****pppppiStack_f4;
  undefined4 uStack_f0;
  uint uStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 *puStack_e0;
  int *piStack_dc;
  undefined *puStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  int *piStack_c8;
  undefined4 uStack_c4;
  int *piStack_c0;
  undefined4 *puStack_bc;
  int *piStack_b8;
  undefined4 uStack_b4;
  int ****ppppiStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  int *piStack_a4;
  int *piStack_a0;
  undefined4 *puStack_9c;
  int *piStack_98;
  int iStack_94;
  undefined4 *puStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  uint uStack_80;
  int *piStack_7c;
  int iStack_78;
  int ***pppiStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  undefined4 *puStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  int *piStack_5c;
  int iStack_58;
  int **ppiStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int *piStack_34;
  int *piStack_20;
  int iStack_1c;
  
  iVar3 = *(int *)(param_1 + 0x3c);
  if (iVar3 != 0) {
    unaff_r8 = *(int **)(iVar3 + 0xc);
    if (0 < (int)unaff_r8) {
      uVar23 = 0;
      while( true ) {
        if (iVar3 != 0) {
          unaff_r5 = *(int *)(iVar3 + 8);
        }
        if (iVar3 == 0 || unaff_r5 == 0) goto LAB_00056d7c;
        if (*(uint *)(unaff_r5 + 0xc) <= uVar23) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        AddWidget(param_1,*(undefined4 *)(unaff_r5 + uVar23 * 4 + 0x10));
        uVar23 = uVar23 + 1;
        if ((int)unaff_r8 <= (int)uVar23) break;
        iVar3 = *(int *)(param_1 + 0x3c);
      }
    }
    *(undefined1 *)(param_1 + 0x69) = 1;
    return (int *)0x1;
  }
LAB_00056d7c:
  iVar3 = func_0x00e899f0();
  iStack_1c = 0x56d81;
  piVar19 = (int *)0x141c2e4;
  piStack_34 = unaff_r8;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c2e4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e864(0x800000f4);
    *(undefined4 *)PTR_DAT_0127c9cc = uVar4;
    uVar4 = func_0x00e8e864(0x800000f5);
    *(undefined4 *)PTR_DAT_0127c9d0 = uVar4;
    cRam0141c2e4 = '\x01';
  }
  puVar10 = PTR_DAT_0127c7d4;
  iVar5 = *(int *)(iVar3 + 0x44);
  if (iVar5 != 0) {
    piVar24 = *(int **)(iVar5 + 0xc);
    do {
      piVar19 = piVar24;
      unaff_r8 = (int *)puVar10;
      if ((int)piVar19 < 1) {
        BetterList<UINode>::Clear(iVar5,*(undefined4 *)PTR_DAT_0127c9cc);
        if ((*(int *)(iVar3 + 0x40) != 0) &&
           (BetterList<UINode>::Clear(*(int *)(iVar3 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0),
           *(int *)(iVar3 + 0x38) != 0)) {
          func_0x00e97d5c(&uStack_3c,0x11);
          piVar19 = (int *)(*(code *)*puStack_38)(uStack_3c);
          return piVar19;
        }
        break;
      }
      iVar5 = *(int *)(iVar5 + 8);
      if (iVar5 == 0) break;
      piVar24 = (int *)((int)piVar19 + -1);
      if (*(int **)(iVar5 + 0xc) <= piVar24) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      piVar19 = *(int **)(iVar5 + (int)piVar19 * 4 + 0xc);
      iVar5 = UnityEngine.Object::op_Inequality(0,piVar19,0,0);
      if (iVar5 == 1) {
        if (piVar19 == (int *)0x0) break;
        piVar19 = (int *)UnityEngine.Component::get_gameObject(piVar19,0);
        if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        NGUITools::DestroyImmediate(0,piVar19,0);
      }
      iVar5 = *(int *)(iVar3 + 0x44);
    } while (iVar5 != 0);
  }
  lVar32 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)lVar32 >> 0x20);
  iVar5 = (int)lVar32;
  uStack_40 = 0x56eb3;
  uVar23 = 0x141c2e8;
  piStack_5c = unaff_r8;
  iStack_58 = iVar3;
  ppiStack_44 = &piStack_20;
  if (cRam0141c2e8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar4;
    uVar4 = func_0x00e8e864(0x800000f6);
    *(undefined4 *)PTR_DAT_0127c9c8 = uVar4;
    uVar4 = func_0x00e8e864(0x800000f7);
    *(undefined4 *)PTR_DAT_0127c9d4 = uVar4;
    cRam0141c2e8 = '\x01';
  }
  if (iVar6 != 0) {
    if (*(int **)(iVar6 + 0x48) != (int *)0xffffffff) {
      return *(int **)(iVar6 + 0x48);
    }
    piVar19 = (int *)0xffffffff;
    if (*(int *)(iVar6 + 0xc) != 0) {
      piVar19 = (int *)0x0;
      iVar3 = UnityEngine.Transform::get_parent(*(int *)(iVar6 + 0xc),0);
      iVar6 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
      unaff_r8 = (int *)PTR_DAT_0127c824;
      if (iVar6 == 1) {
        unaff_r11 = &iStack_64;
        puStack_68 = (undefined4 *)PTR_DAT_0127ccf8;
        puStack_6c = (undefined4 *)PTR_DAT_0127c9c8;
        do {
          piVar19 = (int *)0x0;
          lVar32 = CONCAT44(iVar3,iVar5);
          if (*(int *)(iVar5 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(unaff_r11,0x12);
          iVar6 = (*(code *)*puStack_60)(iStack_64,iVar3);
          if (iVar6 != 1) {
            piVar19 = (int *)0x0;
            break;
          }
          piVar19 = unaff_r11;
          lVar32 = CONCAT44(iVar3,iVar5);
          if (*(int *)(iVar5 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(unaff_r11,0xc);
          uVar4 = (*(code *)*puStack_60)(iStack_64,iVar3);
          uVar23 = func_0x00055ca4(uVar4,*puStack_68);
          lVar32 = CONCAT44(iVar3,iVar5);
          if (uVar23 == 0 || iVar3 == 0) goto LAB_000570f8;
          piVar19 = *(int **)(uVar23 + 0x48);
          iVar3 = UnityEngine.Transform::get_parent(iVar3,0);
          if (piVar19 != (int *)0xffffffff) break;
          iVar6 = *unaff_r8;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *unaff_r8;
          }
          iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
          lVar32 = CONCAT44(iVar3,iVar5);
          if (iVar6 == 0) goto LAB_000570f8;
          BetterList<UINode>::Add(iVar6,uVar23,*puStack_6c);
          piVar19 = (int *)0x0;
          iVar6 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
        } while (iVar6 != 0);
      }
      unaff_r8 = (int *)PTR_DAT_0127c824;
      iVar6 = *(int *)PTR_DAT_0127c824;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *unaff_r8;
      }
      iVar12 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
      lVar32 = CONCAT44(iVar3,iVar5);
      if (iVar12 != 0) {
        iVar5 = *(int *)(iVar12 + 0xc);
        uVar13 = *(byte *)(iVar6 + 0xad) & 1;
        if (0 < iVar5) {
          uVar23 = 0;
          do {
            if ((uVar13 != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *unaff_r8;
            }
            iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
            if (iVar6 != 0) {
              iVar3 = *(int *)(iVar6 + 8);
            }
            lVar32 = CONCAT44(iVar3,iVar5);
            if (iVar6 == 0 || iVar3 == 0) goto LAB_000570f8;
            if (*(uint *)(iVar3 + 0xc) <= uVar23) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar6 = *(int *)(iVar3 + uVar23 * 4 + 0x10);
            lVar32 = CONCAT44(iVar3,iVar5);
            if (iVar6 == 0) goto LAB_000570f8;
            *(int **)(iVar6 + 0x48) = piVar19;
            uVar23 = uVar23 + 1;
            iVar6 = *unaff_r8;
            uVar13 = *(byte *)(iVar6 + 0xad) & 1;
          } while ((int)uVar23 < iVar5);
        }
        lVar32 = CONCAT44(iVar3,iVar5);
        bVar29 = uVar13 == 1;
        if (bVar29) {
          uVar13 = *(uint *)(iVar6 + 0x60);
        }
        if (bVar29 && uVar13 == 0) {
          func_0x00e97f1c();
          iVar6 = *unaff_r8;
        }
        iVar3 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
        if (iVar3 != 0) {
          BetterList<UINode>::Clear(iVar3,*(undefined4 *)PTR_DAT_0127c9d4);
          return piVar19;
        }
      }
    }
  }
LAB_000570f8:
  iVar3 = (int)((ulonglong)lVar32 >> 0x20);
  piVar24 = (int *)func_0x00e899f0();
  uStack_70 = 0x570fd;
  piStack_8c = unaff_r8;
  piStack_84 = unaff_r11;
  uStack_80 = uVar23;
  piStack_7c = piVar19;
  pppiStack_74 = &ppiStack_44;
  lVar1 = lVar32;
  if (cRam0141c2ec == '\0') {
    uStack_88 = (int)lVar32;
    iStack_78 = iVar3;
    uVar4 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar4;
    uVar4 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar4;
    uVar4 = func_0x00e8e864(0x800000ee);
    lVar1 = CONCAT44(iStack_78,uStack_88);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar4;
    cRam0141c2ec = '\x01';
  }
  iStack_78 = (int)((ulonglong)lVar1 >> 0x20);
  uStack_88 = (undefined4)lVar1;
  puVar16 = (undefined4 *)0x0;
  *(undefined1 *)((int)piVar24 + 0x6a) = 0;
  if ((piVar24[7] != 0) && ((float)piVar24[0x34] < (float)piVar24[0x1b])) {
    puVar16 = (undefined4 *)0x1;
  }
  if (((*(char *)((int)piVar24 + 0x13) == '\0') || (*(char *)((int)piVar24 + 0x6b) != '\0')) ||
     (puVar7 = (undefined4 *)(uint)*(byte *)(piVar24 + 0x35), puVar16 != puVar7)) {
    if (piVar24[0xe] != 0) {
      func_0x00e97d5c(&iStack_94,4);
      piVar8 = (int *)(*(code *)*puStack_90)(iStack_94);
      piVar19 = (int *)PTR_DAT_0127ccf8;
      if ((int)piVar8 < 1) {
        piVar20 = piVar24 + 0x31;
        piStack_a0 = (int *)0x0;
      }
      else {
        piStack_98 = piVar24 + 0x31;
        piStack_a0 = (int *)0x0;
        unaff_r8 = &iStack_94;
        iVar3 = 0;
        puStack_9c = puVar16;
        do {
          lVar1 = CONCAT44(iStack_78,uStack_88);
          lVar32 = CONCAT44(iVar3,piVar8);
          if (piVar24[0xe] == 0) goto LAB_000574a2;
          func_0x00e97d5c(unaff_r8,0x19);
          uVar4 = (*(code *)*puStack_90)(iStack_94,iVar3);
          puVar16 = (undefined4 *)func_0x00055ca4(uVar4,*piVar19);
          lVar1 = CONCAT44(iStack_78,uStack_88);
          lVar32 = CONCAT44(iVar3,piVar8);
          if (puVar16 == (undefined4 *)0x0) goto LAB_000574a2;
          iVar5 = UnityEngine.Object::op_Equality(0,puVar16[3],0,0);
          lVar1 = CONCAT44(iStack_78,uStack_88);
          if (iVar5 == 0) {
            iVar5 = UINode::HasChanged(puVar16,0);
            if (iVar5 == 1) {
              puVar16[0x12] = 1;
              piStack_a0 = (int *)0x1;
            }
            else {
              puVar16[0x12] = 0xffffffff;
            }
          }
          else {
            lVar32 = CONCAT44(iVar3,piVar8);
            if (*piStack_98 == 0) goto LAB_000574a2;
            puVar16 = (undefined4 *)puVar16[3];
            func_0x00e97d5c(unaff_r8,0x16);
            (*(code *)*puStack_90)(iStack_94,puVar16);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)piVar8);
        puVar16 = puStack_9c;
        piVar20 = piStack_98;
      }
      lVar1 = CONCAT44(iStack_78,uStack_88);
      piVar19 = piVar20;
      puStack_9c = puVar16;
      lVar32 = CONCAT44(iVar3,piVar8);
      if (*piVar20 != 0) {
        piStack_98 = piVar24;
        func_0x00e97d5c(&iStack_94,0x14);
        unaff_r8 = (int *)(*(code *)*puStack_90)(iStack_94);
        iVar3 = 0;
        bVar29 = *piVar20 == 0;
        if (0 < (int)unaff_r8) {
          piVar8 = &iStack_94;
          do {
            lVar1 = CONCAT44(iStack_78,uStack_88);
            piVar19 = piVar20;
            piVar24 = piVar20;
            lVar32 = CONCAT44(iVar3,piVar8);
            if (bVar29) goto LAB_000574a2;
            iVar5 = piStack_98[0xe];
            func_0x00e97d5c(piVar8,0x1f);
            puVar16 = (undefined4 *)(*(code *)*puStack_90)(iStack_94,iVar3);
            lVar1 = CONCAT44(iStack_78,uStack_88);
            piVar19 = (int *)0x0;
            lVar32 = CONCAT44(iVar3,piVar8);
            if (iVar5 == 0) goto LAB_000574a2;
            func_0x00e97d5c(piVar8,0x14,iVar5);
            (*(code *)*puStack_90)(iStack_94,puVar16);
            iVar3 = iVar3 + 1;
            bVar29 = *piVar20 == 0;
          } while (iVar3 < (int)unaff_r8);
        }
        lVar1 = CONCAT44(iStack_78,uStack_88);
        lVar32 = CONCAT44(iVar3,piVar8);
        piVar19 = piVar20;
        if (!bVar29) {
          func_0x00e97d5c(&iStack_94,0x17);
          (*(code *)*puStack_90)(iStack_94);
          lVar1 = CONCAT44(iStack_78,uStack_88);
          puVar7 = (undefined4 *)(uint)*(byte *)(piStack_98 + 0x35);
          puVar16 = puStack_9c;
          piVar19 = piStack_a0;
          piVar24 = piStack_98;
          goto LAB_00057306;
        }
      }
    }
  }
  else {
    piVar19 = (int *)0x0;
LAB_00057306:
    iStack_78 = (int)((ulonglong)lVar1 >> 0x20);
    uStack_88 = (undefined4)lVar1;
    if (puVar7 == (undefined4 *)0x0 && puVar16 == (undefined4 *)0x1) {
      *(undefined1 *)(piVar24 + 0x33) = 1;
    }
    else {
      piStack_a4 = piVar24 + 0x33;
      uVar13 = (uint)((char)*piStack_a4 != '\0');
      uVar23 = uVar13 | (uint)piVar19;
      bVar29 = uVar13 == 0 && ((uint)piVar19 & 1) == 0;
      if (bVar29) {
        uVar23 = (uint)*(byte *)((int)piVar24 + 0x69);
      }
      if (bVar29 && uVar23 == 0) goto LAB_0005746a;
    }
    piStack_a4 = piVar24 + 0x33;
    if (piVar24[0xe] != 0) {
      func_0x00e97d5c(&iStack_94,4);
      iVar3 = (*(code *)*puStack_90)(iStack_94);
      unaff_r8 = (int *)PTR_DAT_0127ccf8;
      if (0 < iVar3) {
        piStack_98 = (int *)((uint)puVar16 | (uint)piVar19);
        iVar5 = 0;
        piStack_a0 = (int *)PTR_DAT_0127c9dc;
        puStack_a8 = (undefined4 *)PTR_DAT_0127c9bc;
        puStack_9c = puVar16;
        do {
          lVar1 = CONCAT44(iStack_78,uStack_88);
          lVar32 = CONCAT44(iVar5,iVar3);
          if (piVar24[0xe] == 0) goto LAB_000574a2;
          func_0x00e97d5c(&iStack_94,0x19);
          uVar4 = (*(code *)*puStack_90)(iStack_94,iVar5);
          piVar19 = (int *)func_0x00055ca4(uVar4,*unaff_r8);
          lVar1 = CONCAT44(iStack_78,uStack_88);
          lVar32 = CONCAT44(iVar5,iVar3);
          if (piVar19 == (int *)0x0) goto LAB_000574a2;
          iVar6 = UnityEngine.Object::op_Inequality(0,piVar19[4],0,0);
          if (iVar6 != 0) {
            if (((uint)piStack_98 & 1) == 0) {
LAB_000573e4:
              puVar16 = (undefined4 *)0x1;
            }
            else {
              iVar6 = piVar19[0x12];
              if (iVar6 == -1) {
                iVar6 = GetChangeFlag(piVar24,piVar19);
                piVar19[0x12] = iVar6;
              }
              if (puStack_9c != (undefined4 *)0x1) goto LAB_000573e4;
              if (((char)*piStack_a4 == '\0') && (iVar6 != 1)) {
                puVar16 = (undefined4 *)UINode::get_visibleFlag(piVar19,0);
              }
              else {
                puVar16 = (undefined4 *)IsVisible(piVar24,piVar19[4]);
              }
            }
            puVar7 = (undefined4 *)UINode::get_visibleFlag(piVar19,0);
            if (puVar7 == puVar16) {
              if (piVar19[0x12] != 1) goto LAB_00057462;
            }
            else {
              piVar19[0x12] = 1;
            }
            if ((puVar16 == (undefined4 *)0x1) ||
               (iVar6 = UINode::get_visibleFlag(piVar19,0), iVar6 != 0)) {
              UINode::set_visibleFlag(piVar19,puVar16,0);
              lVar1 = CONCAT44(iStack_78,uStack_88);
              lVar32 = CONCAT44(iVar5,iVar3);
              if (piVar19[4] == 0) goto LAB_000574a2;
              func_0x00e97d5c(&iStack_94,4);
              puVar16 = (undefined4 *)(*(code *)*puStack_90)(iStack_94);
              lVar1 = CONCAT44(iStack_78,uStack_88);
              lVar32 = CONCAT44(iVar5,iVar3);
              if (piVar24[0x10] == 0) goto LAB_000574a2;
              iVar6 = BetterList<UIWidget>::Contains(piVar24[0x10],puVar16,*piStack_a0);
              lVar1 = CONCAT44(iStack_78,uStack_88);
              if (iVar6 == 0) {
                lVar32 = CONCAT44(iVar5,iVar3);
                if (piVar24[0x10] == 0) goto LAB_000574a2;
                BetterList<UINode>::Add(piVar24[0x10],puVar16,*puStack_a8);
                *(undefined1 *)((int)piVar24 + 0x6a) = 1;
              }
            }
          }
LAB_00057462:
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar3);
        puVar16 = puStack_9c;
      }
LAB_0005746a:
      *(char *)(piVar24 + 0x35) = (char)puVar16;
      *(char *)piStack_a4 = '\0';
      *(undefined1 *)((int)piVar24 + 0x6b) = 0;
      return (int *)0x0;
    }
  }
LAB_000574a2:
  iStack_78 = (int)((ulonglong)lVar1 >> 0x20);
  uStack_88 = (undefined4)lVar1;
  uVar33 = func_0x00e899f0();
  puVar10 = (undefined *)((ulonglong)uVar33 >> 0x20);
  puVar28 = (undefined *)uVar33;
  uStack_ac = 0x574a7;
  iVar3 = 0x141c2f0;
  piVar8 = (int *)(uint)bRam0141c2f0;
  piStack_c8 = unaff_r8;
  piStack_c0 = piVar24;
  puStack_bc = puVar16;
  piStack_b8 = piVar19;
  ppppiStack_b0 = &pppiStack_74;
  lVar1 = lVar32;
  if (piVar8 == (int *)0x0) {
    uStack_c4 = (int)lVar32;
    uStack_b4 = (int)((ulonglong)lVar32 >> 0x20);
    uVar4 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar4;
    uVar4 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar4;
    uVar4 = func_0x00e8e864(0x800000ee);
    puVar10 = PTR_DAT_0127c9bc;
    lVar1 = CONCAT44(uStack_b4,uStack_c4);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar4;
    piVar8 = (int *)0x1;
    bRam0141c2f0 = 1;
  }
  uStack_b4 = (undefined4)((ulonglong)lVar1 >> 0x20);
  uStack_c4 = (undefined4)lVar1;
  uVar33 = CONCAT44(puVar10,0x141c2f0);
  if (*(int *)(puVar28 + 0x38) != 0) {
    func_0x00e97d5c(&uStack_d0,4);
    uVar34 = (*(code *)*puStack_cc)(uStack_d0);
    piVar19 = (int *)uVar34;
    if (0 < (int)piVar19) {
      puStack_d8 = puVar28 + 0x74;
      uVar23 = 0;
      puStack_d4 = (undefined4 *)PTR_DAT_0127ccf8;
      puStack_e0 = (undefined4 *)PTR_DAT_0127c9dc;
      puStack_e4 = (undefined4 *)PTR_DAT_0127c9bc;
      piVar8 = (int *)PTR_DAT_0127c9bc;
      piStack_dc = piVar19;
      do {
        lVar1 = CONCAT44(uStack_b4,uStack_c4);
        uVar33 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),iVar3);
        piVar24 = (int *)uVar34;
        puVar16 = (undefined4 *)0x0;
        lVar32 = CONCAT44(uVar23,piVar24);
        if (*(int *)(puVar28 + 0x38) == 0) goto LAB_00057646;
        func_0x00e97d5c(&uStack_d0,0x19);
        uVar4 = (*(code *)*puStack_cc)(uStack_d0,uVar23);
        uVar33 = func_0x00055ca4(uVar4,*puStack_d4);
        lVar1 = CONCAT44(uStack_b4,uStack_c4);
        iVar3 = (int)uVar33;
        piVar8 = (int *)0x0;
        lVar32 = CONCAT44(uVar23,piVar24);
        if (iVar3 == 0) goto LAB_00057646;
        unaff_r8 = *(int **)(iVar3 + 0x10);
        uVar34 = UINode::get_visibleFlag(iVar3,0);
        if ((int)uVar34 == 1) {
          uVar34 = UnityEngine.Object::op_Inequality(0,unaff_r8,0,0);
          lVar1 = CONCAT44(uStack_b4,uStack_c4);
          uVar33 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),iVar3);
          if ((int)uVar34 == 1) {
            piVar8 = (int *)0x1;
            lVar32 = CONCAT44(uVar23,piVar24);
            if (unaff_r8 == (int *)0x0) goto LAB_00057646;
            uStack_ec = (uint)(byte)puVar28[0x11];
            uStack_e8 = 0;
            uVar34 = UIWidget::UpdateGeometry
                               (unaff_r8,puVar28,puStack_d8,*(int *)(iVar3 + 0x48) == 1);
            if ((int)uVar34 == 1) {
              iVar5 = *(int *)(puVar28 + 0x40);
              func_0x00e97d5c(&uStack_d0,4,unaff_r8);
              piVar8 = (int *)(*(code *)*puStack_cc)(uStack_d0);
              lVar1 = CONCAT44(uStack_b4,uStack_c4);
              uVar33 = CONCAT44(piVar8,iVar3);
              lVar32 = (ulonglong)uVar23 << 0x20;
              if (iVar5 == 0) goto LAB_00057646;
              uVar34 = BetterList<UIWidget>::Contains(iVar5,piVar8,*puStack_e0);
              puVar16 = (undefined4 *)0x0;
              piVar24 = piStack_dc;
              if ((int)uVar34 == 0) {
                iVar5 = *(int *)(puVar28 + 0x40);
                func_0x00e97d5c(&uStack_d0,4,unaff_r8);
                piVar8 = (int *)(*(code *)*puStack_cc)(uStack_d0);
                lVar1 = CONCAT44(uStack_b4,uStack_c4);
                uVar33 = CONCAT44(piVar8,iVar3);
                lVar32 = (ulonglong)uVar23 << 0x20;
                if (iVar5 == 0) goto LAB_00057646;
                BetterList<UINode>::Add(iVar5,piVar8,*puStack_e4);
                uVar34 = CONCAT44(extraout_r1,1);
                puVar28[0x6a] = 1;
                piVar24 = piStack_dc;
              }
            }
          }
        }
        piVar19 = (int *)uVar34;
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar24);
        uVar23 = uVar23 + 1;
        *(undefined4 *)(iVar3 + 0x48) = 0;
        piVar8 = piVar19;
      } while ((int)uVar23 < (int)piVar24);
    }
    return piVar19;
  }
LAB_00057646:
  uStack_b4 = (undefined4)((ulonglong)lVar1 >> 0x20);
  uStack_c4 = (undefined4)lVar1;
  uVar9 = (undefined4)((ulonglong)lVar32 >> 0x20);
  uVar34 = func_0x00e899f0(piVar8,(int)((ulonglong)uVar33 >> 0x20));
  uVar4 = (undefined4)((ulonglong)uVar34 >> 0x20);
  iVar3 = (int)uVar34;
  uStack_f0 = 0x5764b;
  pppppiVar25 = (int *****)&pppppiStack_f4;
  puVar7 = &uStack_130;
  piStack_10c = unaff_r8;
  puStack_104 = puVar28;
  puStack_100 = puVar16;
  uStack_fc = (int)uVar33;
  uStack_f8 = uVar9;
  pppppiStack_f4 = &ppppiStack_b0;
  if (cRam0141c2f4 == '\0') {
    uStack_108 = (int)lVar32;
    uVar9 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e864(0x800000ea);
    *(undefined4 *)PTR_DAT_0127ca14 = uVar9;
    uVar9 = func_0x00e8e864(0x800000f8);
    *(undefined4 *)PTR_DAT_0127c9e8 = uVar9;
    uVar9 = func_0x00e8e864(0x800000f9);
    *(undefined4 *)PTR_DAT_0127c9f0 = uVar9;
    uVar9 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar9;
    uVar9 = func_0x00e8e864(0x800000fa);
    *(undefined4 *)PTR_DAT_0127c9d8 = uVar9;
    uVar9 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar9;
    uVar9 = func_0x00e8e864(0x800000b2);
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar9;
    uVar9 = func_0x00e8f1d0(0xaf);
    lVar32 = CONCAT44(1,uStack_108);
    cRam0141c2f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd7c = uVar9;
  }
  puVar2 = PTR_DAT_0127ca14;
  puVar10 = PTR_DAT_0127c9e8;
  uStack_108 = (undefined4)lVar32;
  iVar5 = *(int *)(iVar3 + 0x3c);
  puVar21 = (undefined *)0x141c2f4;
  if (iVar5 != 0) {
    iVar6 = *(int *)(iVar5 + 0xc);
    if (0 < iVar6) {
      do {
        lVar32 = CONCAT44(iVar6,uStack_108);
        puVar16 = (undefined4 *)puVar10;
        puVar21 = puVar2;
        if (iVar5 == 0) goto LAB_00057a46;
        iVar6 = iVar6 + -1;
        uVar9 = BetterList<UIWidget>::get_Item(iVar5,iVar6,*(undefined4 *)puVar2);
        iVar5 = UnityEngine.Object::op_Equality(0,uVar9,0,0);
        lVar32 = CONCAT44(iVar6,uStack_108);
        if (iVar5 != 0) {
          if (*(int *)(iVar3 + 0x3c) == 0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(*(int *)(iVar3 + 0x3c),iVar6,*(undefined4 *)puVar10);
        }
        lVar32 = CONCAT44(iVar6,uStack_108);
        iVar5 = *(int *)(iVar3 + 0x3c);
      } while (0 < iVar6);
      if (iVar5 == 0) goto LAB_00057a46;
    }
    puVar21 = *(undefined **)(iVar5 + 0xc);
    if (0 < (int)puVar21) {
      puVar16 = &uStack_114;
      puVar28 = (undefined *)0x0;
      piStack_118 = (int *)PTR_DAT_0127c7d4;
      piStack_11c = (int *)PTR_DAT_0127c380;
      puStack_120 = (undefined4 *)PTR_DAT_0127cd7c;
      while( true ) {
        if (iVar5 != 0) {
          iVar6 = *(int *)(iVar5 + 8);
        }
        lVar32 = CONCAT44(iVar6,uStack_108);
        if (iVar5 == 0 || iVar6 == 0) goto LAB_00057a46;
        if (*(undefined **)(iVar6 + 0xc) <= puVar28) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar6 + (int)puVar28 * 4 + 0x10);
        lVar32 = CONCAT44(iVar6,uStack_108);
        if (iVar6 == 0) goto LAB_00057a46;
        iVar5 = UIWidget::get_visibleFlag(iVar6,0);
        if (iVar5 == 1) {
          func_0x00e97d5c(puVar16,4,iVar6);
          uVar9 = (*(code *)*puStack_110)(uStack_114);
          iVar5 = UnityEngine.Object::op_Equality(0,uVar9,uVar4,0);
          if (iVar5 == 1) {
            uVar9 = UIWidget::get_cachedTransform(iVar6,0);
            iVar5 = GetNode(iVar3,uVar9);
            if (iVar5 == 0) {
              uVar9 = UnityEngine.Component::get_gameObject(iVar6,0);
              if (((*(byte *)(*piStack_118 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_118 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = NGUITools::GetHierarchy(0,uVar9,0);
              if (((*(byte *)(*piStack_11c + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_11c + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar9 = System.String::Concat(0,*puStack_120,iVar6,0);
              UnityEngine.Debug::LogError(0,uVar9,iVar3,0);
            }
            else {
              if (*(char *)(iVar3 + 0x11) == '\0') {
                uStack_130 = 0;
                uStack_12c = 0;
              }
              else {
                uStack_130 = *(undefined4 *)(iVar3 + 0x4c);
                uStack_12c = *(undefined4 *)(iVar3 + 0x50);
              }
              uStack_128 = 0;
              UIWidget::WriteToBuffers
                        (iVar6,*(undefined4 *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x54),
                         *(undefined4 *)(iVar3 + 0x58));
            }
          }
        }
        puVar28 = puVar28 + 1;
        if ((int)puVar21 <= (int)puVar28) break;
        iVar5 = *(int *)(iVar3 + 0x3c);
      }
    }
    lVar32 = CONCAT44(iVar6,uStack_108);
    if (*(int *)(iVar3 + 0x48) != 0) {
      if (*(int *)(*(int *)(iVar3 + 0x48) + 0xc) < 1) {
        puVar21 = (undefined *)GetDrawCall(iVar3,uVar4,0);
        iVar5 = UnityEngine.Object::op_Inequality(0,puVar21,0,0);
        lVar32 = CONCAT44(iVar6,uStack_108);
        if (iVar5 == 1) {
          if (*(int *)(iVar3 + 0x44) == 0) goto LAB_00057a46;
          BetterList<UIDrawCall>::Remove
                    (*(int *)(iVar3 + 0x44),puVar21,*(undefined4 *)PTR_DAT_0127c9f0);
          lVar32 = CONCAT44(iVar6,uStack_108);
          if (puVar21 == (undefined *)0x0) goto LAB_00057a46;
          puVar21 = (undefined *)UnityEngine.Component::get_gameObject(puVar21,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::DestroyImmediate(0,puVar21,0);
        }
      }
      else {
        puVar21 = (undefined *)GetDrawCall(iVar3,uVar4,1);
        lVar32 = CONCAT44(iVar6,uStack_108);
        uVar4 = 0;
        if ((*(char *)(iVar3 + 0x12) != '\0') && (*(int *)(iVar3 + 0x1c) == 0)) {
          uVar4 = 1;
        }
        if (puVar21 == (undefined *)0x0) goto LAB_00057a46;
        puVar16 = (undefined4 *)0x0;
        UIDrawCall::set_depthPass(puVar21,uVar4,0);
        if (*(char *)(iVar3 + 0x11) == '\0') {
          uVar9 = 0;
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined4 *)(iVar3 + 0x4c);
          uVar9 = *(undefined4 *)(iVar3 + 0x50);
        }
        uStack_130 = *(undefined4 *)(iVar3 + 0x54);
        uStack_12c = *(undefined4 *)(iVar3 + 0x58);
        uStack_128 = 0;
        UIDrawCall::Set(puVar21,*(undefined4 *)(iVar3 + 0x48),uVar4,uVar9);
      }
      puVar10 = PTR_DAT_0127c5dc;
      lVar32 = CONCAT44(iVar6,uStack_108);
      if (*(int *)(iVar3 + 0x48) != 0) {
        BetterList<Vector3>::Clear(*(int *)(iVar3 + 0x48),*(undefined4 *)PTR_DAT_0127c5dc);
        lVar32 = CONCAT44(iVar6,uStack_108);
        puVar16 = (undefined4 *)puVar10;
        if (*(int *)(iVar3 + 0x4c) != 0) {
          BetterList<Vector3>::Clear(*(int *)(iVar3 + 0x4c),*(undefined4 *)puVar10);
          lVar32 = CONCAT44(iVar6,uStack_108);
          if (*(int *)(iVar3 + 0x50) != 0) {
            BetterList<Vector4>::Clear(*(int *)(iVar3 + 0x50),*(undefined4 *)PTR_DAT_0127c9d8);
            lVar32 = CONCAT44(iVar6,uStack_108);
            if (*(int *)(iVar3 + 0x54) != 0) {
              BetterList<Vector2>::Clear(*(int *)(iVar3 + 0x54),*(undefined4 *)PTR_DAT_0127c5e0);
              lVar32 = CONCAT44(iVar6,uStack_108);
              if (*(int *)(iVar3 + 0x58) != 0) {
                piVar19 = (int *)BetterList<Color32>::Clear
                                           (*(int *)(iVar3 + 0x58),*(undefined4 *)PTR_DAT_0127c5e4);
                return piVar19;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  uVar23 = (uint)((ulonglong)lVar32 >> 0x20);
  uStack_108 = (undefined4)lVar32;
  uVar4 = 0x57a4b;
  puVar10 = (undefined *)func_0x00e899f0();
  do {
    iVar3 = (int)uVar34;
    *(undefined4 *)((int)puVar7 + -4) = uVar4;
    *(int ******)((int)puVar7 + -8) = pppppiVar25;
    *(uint *)((int)puVar7 + -0xc) = uVar23;
    *(undefined **)((int)puVar7 + -0x10) = puVar21;
    *(undefined4 **)((int)puVar7 + -0x14) = puVar16;
    *(undefined8 *)((int)puVar7 + -0x1c) = uVar34;
    if (cRam0141c2f8 == '\0') {
      uVar4 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar4;
      uVar4 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
      uVar4 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar4;
      uVar4 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar4;
      uVar4 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar4;
      uVar4 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar4;
      uVar4 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar4;
      uVar4 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar4;
      cRam0141c2f8 = '\x01';
    }
    uVar4 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
    *(undefined4 *)(puVar10 + 0x6c) = uVar4;
    UpdateTransformMatrix(puVar10);
    UpdateTransforms(puVar10);
    iVar5 = *(int *)(puVar10 + 100);
    iVar6 = UnityEngine.Component::get_gameObject(puVar10,0);
    if (iVar6 != 0) {
      iVar6 = UnityEngine.GameObject::get_layer(iVar6,0);
      if (iVar5 == iVar6) {
LAB_00057c7c:
        UpdateWidgets(puVar10);
        if (puVar10[0x68] != '\0') {
          puVar10[0x68] = 0;
          iVar5 = *(int *)(puVar10 + 0x3c);
          iVar3 = *(int *)PTR_DAT_0127cd08;
          uVar23 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(uVar23,0,iVar3,*(undefined4 *)PTR_DAT_0127ca54);
          if (iVar5 == 0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(iVar5,uVar23,*(undefined4 *)PTR_DAT_0127c9f4);
        }
        iVar6 = *(int *)(puVar10 + 0x40);
        if (iVar6 != 0) {
          iVar5 = *(int *)(iVar6 + 0xc);
          if (0 < iVar5) {
            uVar23 = 0;
            while( true ) {
              if (iVar6 != 0) {
                puVar16 = *(undefined4 **)(iVar6 + 8);
              }
              if (iVar6 == 0 || puVar16 == (undefined4 *)0x0) goto LAB_00057d50;
              if ((uint)puVar16[3] <= uVar23) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              Fill(puVar10,puVar16[uVar23 + 4]);
              uVar23 = uVar23 + 1;
              if (iVar5 <= (int)uVar23) break;
              iVar6 = *(int *)(puVar10 + 0x40);
            }
          }
          UpdateDrawcalls(puVar10);
          if (*(int *)(puVar10 + 0x40) != 0) {
            BetterList<UINode>::Clear(*(int *)(puVar10 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0);
            puVar10[0x69] = 0;
            return (int *)0x0;
          }
        }
      }
      else {
        iVar6 = UnityEngine.Component::get_gameObject(puVar10,0);
        if (iVar6 != 0) {
          uVar4 = UnityEngine.GameObject::get_layer(iVar6,0);
          *(undefined4 *)(puVar10 + 100) = uVar4;
          iVar5 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            iVar5 = func_0x00e97f1c();
          }
          iVar5 = UICamera::FindCameraForLayer(iVar5,uVar4);
          iVar6 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
          if (iVar6 == 0) {
            iVar5 = *(int *)(puVar10 + 100);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar4 = NGUITools::FindCameraForLayer(0,iVar5,0);
          }
          else {
            if (iVar5 == 0) goto LAB_00057d50;
            uVar4 = UICamera::get_cachedCamera(iVar5);
          }
          if (puVar10 != (undefined *)0x0) {
            *(undefined4 *)(puVar10 + 0x60) = uVar4;
            iVar5 = get_cachedTransform(puVar10);
            uVar23 = *(uint *)(puVar10 + 100);
            iVar6 = *(int *)PTR_DAT_0127c824;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              iVar6 = func_0x00e97f1c();
            }
            SetChildLayer(iVar6,iVar5,uVar23);
            iVar6 = get_drawCalls(puVar10);
            if (iVar6 != 0) {
              iVar3 = *(int *)(iVar6 + 0xc);
              if (0 < iVar3) {
                uVar23 = 0;
                do {
                  iVar6 = *(int *)(puVar10 + 0x44);
                  if (iVar6 != 0) {
                    iVar5 = *(int *)(iVar6 + 8);
                  }
                  if (iVar6 == 0 || iVar5 == 0) goto LAB_00057d50;
                  if (*(uint *)(iVar5 + 0xc) <= uVar23) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar6 = *(int *)(iVar5 + uVar23 * 4 + 0x10);
                  if ((iVar6 == 0) ||
                     (iVar6 = UnityEngine.Component::get_gameObject(iVar6,0), iVar6 == 0))
                  goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(iVar6,*(undefined4 *)(puVar10 + 100),0);
                  uVar23 = uVar23 + 1;
                } while ((int)uVar23 < iVar3);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)((int)puVar7 + -0x20) = 0x57d55;
    *(undefined1 **)((int)puVar7 + -0x24) = (undefined1 *)((int)puVar7 + -8);
    *(uint *)((int)puVar7 + -0x28) = uVar23;
    *(int *)((int)puVar7 + -0x2c) = iVar5;
    *(undefined4 **)((int)puVar7 + -0x30) = puVar16;
    *(undefined **)((int)puVar7 + -0x34) = puVar28;
    *(undefined **)((int)puVar7 + -0x38) = puVar10;
    *(int *)((int)puVar7 + -0x3c) = iVar3;
    iVar3 = 0x141c304;
    if (cRam0141c304 == '\0') {
      uVar4 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar4;
      uVar4 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar4;
      cRam0141c304 = '\x01';
    }
    puVar21 = PTR_DAT_0127c824;
    puVar2 = PTR_DAT_0127c698;
    puVar27 = puVar10;
    if (extraout_r1_00 != 0) {
      uVar23 = 0;
      do {
        piVar19 = (int *)UnityEngine.Transform::get_childCount(extraout_r1_00,0);
        if ((int)piVar19 <= (int)uVar23) {
          return piVar19;
        }
        iVar3 = UnityEngine.Transform::GetChild(extraout_r1_00,uVar23,0);
        puVar27 = puVar2;
        puVar28 = puVar21;
        if (iVar3 == 0) break;
        uVar4 = UnityEngine.Component::GetComponent<GUILayer>(iVar3,*(undefined4 *)puVar2);
        iVar5 = UnityEngine.Object::op_Equality(0,uVar4,0,0);
        if (iVar5 != 0) {
          iVar5 = UnityEngine.Component::get_gameObject(iVar3,0);
          if (iVar5 == 0) break;
          UnityEngine.GameObject::set_layer(iVar5,extraout_r2,0);
          iVar5 = *(int *)puVar21;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            iVar5 = func_0x00e97f1c();
          }
          SetChildLayer(iVar5,iVar3,extraout_r2);
        }
        uVar23 = uVar23 + 1;
      } while( true );
    }
    puVar10 = (undefined *)func_0x00e899f0();
    *(undefined4 *)((int)puVar7 + -0x40) = 0x57e37;
    *(undefined1 **)((int)puVar7 + -0x44) = (undefined1 *)((int)puVar7 + -0x24);
    *(uint *)((int)puVar7 + -0x48) = uVar23;
    *(uint *)((int)puVar7 + -0x4c) = extraout_r1_00;
    *(int *)((int)puVar7 + -0x50) = iVar3;
    *(undefined **)((int)puVar7 + -0x54) = puVar27;
    *(undefined4 *)((int)puVar7 + -0x58) = extraout_r2;
    iVar3 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      uVar4 = *(undefined4 *)PTR_DAT_0127c6ac;
    }
    else {
      uVar4 = func_0x00e8e864(0x8000009b);
      *(undefined4 *)PTR_DAT_0127c6ac = uVar4;
      cRam0141c2fc = '\x01';
    }
    iVar5 = UnityEngine.Component::GetComponentsInChildren<Renderer>(puVar10,uVar4);
    uVar13 = extraout_r1_00;
    if (iVar5 == 0) {
LAB_00057ecc:
      uVar35 = func_0x00e899f0();
      iVar6 = (int)((ulonglong)uVar35 >> 0x20);
      *(undefined4 *)((int)puVar7 + -0x5c) = 0x57ed1;
      *(undefined1 **)((int)puVar7 + -0x60) = (undefined1 *)((int)puVar7 + -0x44);
      *(uint *)((int)puVar7 + -100) = uVar23;
      *(uint *)((int)puVar7 + -0x68) = uVar13;
      *(int *)((int)puVar7 + -0x6c) = iVar3;
      *(int *)((int)puVar7 + -0x70) = iVar5;
      *(undefined **)((int)puVar7 + -0x74) = puVar10;
      puVar17 = (undefined8 *)((uint)((int)puVar7 + -0x8c) & 0xfffffff0);
      *puVar17 = unaff_d8;
      puVar17[1] = unaff_d9;
      puVar17[2] = unaff_d10;
      *(undefined4 *)((int)puVar17 - 4) = 0;
      *(undefined4 *)((int)puVar17 - 0xc) = 0;
      *(undefined4 *)((int)puVar17 - 0x14) = 0;
      *(undefined4 *)((int)puVar17 - 0x1c) = 0;
      *(undefined4 *)(puVar17 + -1) = 0;
      *(undefined4 *)(puVar17 + -2) = 0;
      *(undefined4 *)(puVar17 + -3) = 0;
      *(undefined4 *)(puVar17 + -4) = 0;
      uVar4 = *(undefined4 *)(iVar6 + 0x28);
      uVar9 = *(undefined4 *)(iVar6 + 0x2c);
      UnityEngine.Vector2::_ctor(puVar17 + -1,extraout_r2_00,extraout_r3,0);
      UnityEngine.Vector2::_ctor
                (puVar17 + -2,*(undefined4 *)((int)puVar7 + -0x58),
                 *(undefined4 *)((int)puVar7 + -0x54),0);
      uVar30 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar4),0x3f0000003f000000
                               ,2,0x20);
      uVar31 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar9),0x3f0000003f000000
                               ,2,0x20);
      uVar33 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 0x20)),uVar30,2,0x20);
      uVar34 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar6 + 0x24)),uVar31,2,0x20);
      UnityEngine.Vector2::_ctor(puVar17 + -3,(int)uVar33,(int)uVar34,0);
      uVar33 = FloatVectorAdd(uVar30,CONCAT44(extraout_s1_00,*(undefined4 *)(iVar6 + 0x20)),2);
      uVar34 = FloatVectorAdd(uVar31,CONCAT44(extraout_s3_00,*(undefined4 *)(iVar6 + 0x24)),2);
      uVar4 = UnityEngine.Vector2::_ctor(puVar17 + -4,(int)uVar33,(int)uVar34,0);
      if (*(int *)(iVar6 + 0x1c) == 3) {
        uVar33 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar6 + 0x30));
        uVar30 = FloatVectorAdd(CONCAT44(extraout_s5,*(undefined4 *)(puVar17 + -3)),uVar33,2);
        uVar34 = CONCAT44(extraout_s3_01,*(undefined4 *)(iVar6 + 0x34));
        uVar33 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar17 + -4)),uVar33,2,0x20);
        uVar9 = (undefined4)uVar30;
        *(undefined4 *)(puVar17 + -3) = uVar9;
        uVar26 = (undefined4)uVar33;
        *(undefined4 *)(puVar17 + -4) = uVar26;
        uVar30 = FloatVectorAdd(CONCAT44(extraout_s7,*(undefined4 *)((int)puVar17 - 0x14)),uVar34,2)
        ;
        uVar33 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar17 - 0x1c)),uVar34,2,
                                0x20);
        uVar18 = (undefined4)uVar30;
        *(undefined4 *)((int)puVar17 - 0x14) = uVar18;
        uVar22 = (undefined4)uVar33;
        *(undefined4 *)((int)puVar17 - 0x1c) = uVar22;
        uVar4 = uVar26;
      }
      else {
        uVar26 = *(undefined4 *)(puVar17 + -4);
        uVar22 = *(undefined4 *)((int)puVar17 - 0x1c);
        uVar9 = *(undefined4 *)(puVar17 + -3);
        uVar18 = *(undefined4 *)((int)puVar17 - 0x14);
      }
      uVar11 = *(undefined4 *)((int)puVar17 - 0xc);
      uVar14 = *(undefined4 *)(puVar17 + -1);
      uVar15 = *(undefined4 *)((int)puVar17 - 4);
      *(undefined4 *)(puVar17 + -10) = *(undefined4 *)(puVar17 + -2);
      *(undefined4 *)((int)puVar17 - 0x4c) = uVar11;
      *(undefined4 *)(puVar17 + -9) = uVar9;
      *(undefined4 *)((int)puVar17 - 0x44) = uVar18;
      *(undefined4 *)(puVar17 + -8) = uVar26;
      *(undefined4 *)((int)puVar17 - 0x3c) = uVar22;
      *(undefined4 *)(puVar17 + -7) = 0;
      NGUIMath::ConstrainRect(uVar4,puVar17 + -5,0,uVar14,uVar15);
      uVar4 = *(undefined4 *)((int)puVar17 - 0x24);
      *(undefined4 *)(puVar17 + -10) = 0;
      piVar19 = (int *)UnityEngine.Vector2::op_Implicit
                                 ((int)uVar35,0,*(undefined4 *)(puVar17 + -5),uVar4);
      return piVar19;
    }
    uVar23 = *(uint *)(iVar5 + 0xc);
    if (0 < (int)uVar23) {
      iVar3 = iVar5 + 0x10;
      uVar13 = 0;
      do {
        if (*(uint *)(iVar5 + 0xc) <= uVar13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar3 + uVar13 * 4);
        if (iVar6 == 0) goto LAB_00057ecc;
        UIWidget::Update(iVar6,0);
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < (int)uVar23);
    }
    uVar34 = *(undefined8 *)((int)puVar7 + -0x58);
    puVar16 = *(undefined4 **)((int)puVar7 + -0x50);
    puVar21 = *(undefined **)((int)puVar7 + -0x4c);
    uVar23 = *(uint *)((int)puVar7 + -0x48);
    pppppiVar25 = *(int ******)((int)puVar7 + -0x44);
    uVar4 = *(undefined4 *)((int)puVar7 + -0x40);
    puVar7 = (undefined4 *)((int)puVar7 + -0x3c);
  } while( true );
}



// void UIPanel__OnDisable (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x52d80

int * UIPanel::OnDisable(int param_1)

{
  longlong lVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined *puVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar14;
  undefined4 extraout_r3;
  undefined4 uVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined8 *puVar18;
  undefined4 uVar19;
  int *piVar20;
  int *piVar21;
  undefined *puVar22;
  undefined4 uVar23;
  int *piVar24;
  int *****pppppiVar25;
  int *unaff_r8;
  undefined4 uVar26;
  undefined *puVar27;
  int *unaff_r11;
  undefined *puVar28;
  bool bVar29;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s5;
  undefined4 extraout_s7;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar30;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar31;
  longlong lVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 *puStack_108;
  int *piStack_104;
  int *piStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  undefined *puStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int ****ppppiStack_dc;
  undefined4 uStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  int *piStack_c4;
  undefined *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  int *piStack_b0;
  undefined4 uStack_ac;
  int *piStack_a8;
  undefined4 *puStack_a4;
  int *piStack_a0;
  undefined4 uStack_9c;
  int ***pppiStack_98;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  int *piStack_8c;
  int *piStack_88;
  undefined4 *puStack_84;
  int *piStack_80;
  int iStack_7c;
  undefined4 *puStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  uint uStack_68;
  int *piStack_64;
  int iStack_60;
  int **ppiStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined4 *puStack_50;
  int iStack_4c;
  undefined4 *puStack_48;
  int *piStack_44;
  int iStack_40;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  
  piVar20 = (int *)0x141c2e4;
  if (cRam0141c2e4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e864(0x800000f4);
    *(undefined4 *)PTR_DAT_0127c9cc = uVar3;
    uVar3 = func_0x00e8e864(0x800000f5);
    *(undefined4 *)PTR_DAT_0127c9d0 = uVar3;
    cRam0141c2e4 = '\x01';
  }
  puVar10 = PTR_DAT_0127c7d4;
  iVar4 = *(int *)(param_1 + 0x44);
  if (iVar4 != 0) {
    piVar24 = *(int **)(iVar4 + 0xc);
    do {
      piVar20 = piVar24;
      unaff_r8 = (int *)puVar10;
      if ((int)piVar20 < 1) {
        BetterList<UINode>::Clear(iVar4,*(undefined4 *)PTR_DAT_0127c9cc);
        if ((*(int *)(param_1 + 0x40) != 0) &&
           (BetterList<UINode>::Clear(*(int *)(param_1 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0),
           *(int *)(param_1 + 0x38) != 0)) {
          func_0x00e97d5c(&iStack_24,0x11);
          piVar20 = (int *)(*(code *)*puStack_20)(iStack_24);
          return piVar20;
        }
        break;
      }
      iVar4 = *(int *)(iVar4 + 8);
      if (iVar4 == 0) break;
      piVar24 = (int *)((int)piVar20 + -1);
      if (*(int **)(iVar4 + 0xc) <= piVar24) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      piVar20 = *(int **)(iVar4 + (int)piVar20 * 4 + 0xc);
      iVar4 = UnityEngine.Object::op_Inequality(0,piVar20,0,0);
      if (iVar4 == 1) {
        if (piVar20 == (int *)0x0) break;
        piVar20 = (int *)UnityEngine.Component::get_gameObject(piVar20,0);
        if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        NGUITools::DestroyImmediate(0,piVar20,0);
      }
      iVar4 = *(int *)(param_1 + 0x44);
    } while (iVar4 != 0);
  }
  lVar32 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)lVar32 >> 0x20);
  iVar4 = (int)lVar32;
  uStack_28 = 0x56eb3;
  uVar16 = 0x141c2e8;
  piStack_44 = unaff_r8;
  iStack_40 = param_1;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141c2e8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar3;
    uVar3 = func_0x00e8e864(0x800000f6);
    *(undefined4 *)PTR_DAT_0127c9c8 = uVar3;
    uVar3 = func_0x00e8e864(0x800000f7);
    *(undefined4 *)PTR_DAT_0127c9d4 = uVar3;
    cRam0141c2e8 = '\x01';
  }
  if (iVar5 != 0) {
    if (*(int **)(iVar5 + 0x48) != (int *)0xffffffff) {
      return *(int **)(iVar5 + 0x48);
    }
    piVar20 = (int *)0xffffffff;
    if (*(int *)(iVar5 + 0xc) != 0) {
      piVar20 = (int *)0x0;
      iVar5 = UnityEngine.Transform::get_parent(*(int *)(iVar5 + 0xc),0);
      iVar6 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
      unaff_r8 = (int *)PTR_DAT_0127c824;
      if (iVar6 == 1) {
        unaff_r11 = &iStack_4c;
        puStack_50 = (undefined4 *)PTR_DAT_0127ccf8;
        puStack_54 = (undefined4 *)PTR_DAT_0127c9c8;
        do {
          piVar20 = (int *)0x0;
          lVar32 = CONCAT44(iVar5,iVar4);
          if (*(int *)(iVar4 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(unaff_r11,0x12);
          iVar6 = (*(code *)*puStack_48)(iStack_4c,iVar5);
          if (iVar6 != 1) {
            piVar20 = (int *)0x0;
            break;
          }
          piVar20 = unaff_r11;
          lVar32 = CONCAT44(iVar5,iVar4);
          if (*(int *)(iVar4 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(unaff_r11,0xc);
          uVar3 = (*(code *)*puStack_48)(iStack_4c,iVar5);
          uVar16 = func_0x00055ca4(uVar3,*puStack_50);
          lVar32 = CONCAT44(iVar5,iVar4);
          if (uVar16 == 0 || iVar5 == 0) goto LAB_000570f8;
          piVar20 = *(int **)(uVar16 + 0x48);
          iVar5 = UnityEngine.Transform::get_parent(iVar5,0);
          if (piVar20 != (int *)0xffffffff) break;
          iVar6 = *unaff_r8;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *unaff_r8;
          }
          iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
          lVar32 = CONCAT44(iVar5,iVar4);
          if (iVar6 == 0) goto LAB_000570f8;
          BetterList<UINode>::Add(iVar6,uVar16,*puStack_54);
          piVar20 = (int *)0x0;
          iVar6 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
        } while (iVar6 != 0);
      }
      unaff_r8 = (int *)PTR_DAT_0127c824;
      iVar6 = *(int *)PTR_DAT_0127c824;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *unaff_r8;
      }
      iVar12 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
      lVar32 = CONCAT44(iVar5,iVar4);
      if (iVar12 != 0) {
        iVar4 = *(int *)(iVar12 + 0xc);
        uVar13 = *(byte *)(iVar6 + 0xad) & 1;
        if (0 < iVar4) {
          uVar16 = 0;
          do {
            if ((uVar13 != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *unaff_r8;
            }
            iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
            if (iVar6 != 0) {
              iVar5 = *(int *)(iVar6 + 8);
            }
            lVar32 = CONCAT44(iVar5,iVar4);
            if (iVar6 == 0 || iVar5 == 0) goto LAB_000570f8;
            if (*(uint *)(iVar5 + 0xc) <= uVar16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar6 = *(int *)(iVar5 + uVar16 * 4 + 0x10);
            lVar32 = CONCAT44(iVar5,iVar4);
            if (iVar6 == 0) goto LAB_000570f8;
            *(int **)(iVar6 + 0x48) = piVar20;
            uVar16 = uVar16 + 1;
            iVar6 = *unaff_r8;
            uVar13 = *(byte *)(iVar6 + 0xad) & 1;
          } while ((int)uVar16 < iVar4);
        }
        lVar32 = CONCAT44(iVar5,iVar4);
        bVar29 = uVar13 == 1;
        if (bVar29) {
          uVar13 = *(uint *)(iVar6 + 0x60);
        }
        if (bVar29 && uVar13 == 0) {
          func_0x00e97f1c();
          iVar6 = *unaff_r8;
        }
        iVar4 = *(int *)(*(int *)(iVar6 + 0x50) + 4);
        if (iVar4 != 0) {
          BetterList<UINode>::Clear(iVar4,*(undefined4 *)PTR_DAT_0127c9d4);
          return piVar20;
        }
      }
    }
  }
LAB_000570f8:
  iVar4 = (int)((ulonglong)lVar32 >> 0x20);
  piVar24 = (int *)func_0x00e899f0();
  uStack_58 = 0x570fd;
  piStack_74 = unaff_r8;
  piStack_6c = unaff_r11;
  uStack_68 = uVar16;
  piStack_64 = piVar20;
  ppiStack_5c = &piStack_2c;
  lVar1 = lVar32;
  if (cRam0141c2ec == '\0') {
    uStack_70 = (int)lVar32;
    iStack_60 = iVar4;
    uVar3 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar3;
    uVar3 = func_0x00e8e864(0x800000ee);
    lVar1 = CONCAT44(iStack_60,uStack_70);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar3;
    cRam0141c2ec = '\x01';
  }
  iStack_60 = (int)((ulonglong)lVar1 >> 0x20);
  uStack_70 = (undefined4)lVar1;
  puVar17 = (undefined4 *)0x0;
  *(undefined1 *)((int)piVar24 + 0x6a) = 0;
  if ((piVar24[7] != 0) && ((float)piVar24[0x34] < (float)piVar24[0x1b])) {
    puVar17 = (undefined4 *)0x1;
  }
  if (((*(char *)((int)piVar24 + 0x13) == '\0') || (*(char *)((int)piVar24 + 0x6b) != '\0')) ||
     (puVar7 = (undefined4 *)(uint)*(byte *)(piVar24 + 0x35), puVar17 != puVar7)) {
    if (piVar24[0xe] != 0) {
      func_0x00e97d5c(&iStack_7c,4);
      piVar8 = (int *)(*(code *)*puStack_78)(iStack_7c);
      piVar20 = (int *)PTR_DAT_0127ccf8;
      if ((int)piVar8 < 1) {
        piVar21 = piVar24 + 0x31;
        piStack_88 = (int *)0x0;
      }
      else {
        piStack_80 = piVar24 + 0x31;
        piStack_88 = (int *)0x0;
        unaff_r8 = &iStack_7c;
        iVar4 = 0;
        puStack_84 = puVar17;
        do {
          lVar1 = CONCAT44(iStack_60,uStack_70);
          lVar32 = CONCAT44(iVar4,piVar8);
          if (piVar24[0xe] == 0) goto LAB_000574a2;
          func_0x00e97d5c(unaff_r8,0x19);
          uVar3 = (*(code *)*puStack_78)(iStack_7c,iVar4);
          puVar17 = (undefined4 *)func_0x00055ca4(uVar3,*piVar20);
          lVar1 = CONCAT44(iStack_60,uStack_70);
          lVar32 = CONCAT44(iVar4,piVar8);
          if (puVar17 == (undefined4 *)0x0) goto LAB_000574a2;
          iVar5 = UnityEngine.Object::op_Equality(0,puVar17[3],0,0);
          lVar1 = CONCAT44(iStack_60,uStack_70);
          if (iVar5 == 0) {
            iVar5 = UINode::HasChanged(puVar17,0);
            if (iVar5 == 1) {
              puVar17[0x12] = 1;
              piStack_88 = (int *)0x1;
            }
            else {
              puVar17[0x12] = 0xffffffff;
            }
          }
          else {
            lVar32 = CONCAT44(iVar4,piVar8);
            if (*piStack_80 == 0) goto LAB_000574a2;
            puVar17 = (undefined4 *)puVar17[3];
            func_0x00e97d5c(unaff_r8,0x16);
            (*(code *)*puStack_78)(iStack_7c,puVar17);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)piVar8);
        puVar17 = puStack_84;
        piVar21 = piStack_80;
      }
      lVar1 = CONCAT44(iStack_60,uStack_70);
      piVar20 = piVar21;
      puStack_84 = puVar17;
      lVar32 = CONCAT44(iVar4,piVar8);
      if (*piVar21 != 0) {
        piStack_80 = piVar24;
        func_0x00e97d5c(&iStack_7c,0x14);
        unaff_r8 = (int *)(*(code *)*puStack_78)(iStack_7c);
        iVar4 = 0;
        bVar29 = *piVar21 == 0;
        if (0 < (int)unaff_r8) {
          piVar8 = &iStack_7c;
          do {
            lVar1 = CONCAT44(iStack_60,uStack_70);
            piVar20 = piVar21;
            piVar24 = piVar21;
            lVar32 = CONCAT44(iVar4,piVar8);
            if (bVar29) goto LAB_000574a2;
            iVar5 = piStack_80[0xe];
            func_0x00e97d5c(piVar8,0x1f);
            puVar17 = (undefined4 *)(*(code *)*puStack_78)(iStack_7c,iVar4);
            lVar1 = CONCAT44(iStack_60,uStack_70);
            piVar20 = (int *)0x0;
            lVar32 = CONCAT44(iVar4,piVar8);
            if (iVar5 == 0) goto LAB_000574a2;
            func_0x00e97d5c(piVar8,0x14,iVar5);
            (*(code *)*puStack_78)(iStack_7c,puVar17);
            iVar4 = iVar4 + 1;
            bVar29 = *piVar21 == 0;
          } while (iVar4 < (int)unaff_r8);
        }
        lVar1 = CONCAT44(iStack_60,uStack_70);
        lVar32 = CONCAT44(iVar4,piVar8);
        piVar20 = piVar21;
        if (!bVar29) {
          func_0x00e97d5c(&iStack_7c,0x17);
          (*(code *)*puStack_78)(iStack_7c);
          lVar1 = CONCAT44(iStack_60,uStack_70);
          puVar7 = (undefined4 *)(uint)*(byte *)(piStack_80 + 0x35);
          puVar17 = puStack_84;
          piVar20 = piStack_88;
          piVar24 = piStack_80;
          goto LAB_00057306;
        }
      }
    }
  }
  else {
    piVar20 = (int *)0x0;
LAB_00057306:
    iStack_60 = (int)((ulonglong)lVar1 >> 0x20);
    uStack_70 = (undefined4)lVar1;
    if (puVar7 == (undefined4 *)0x0 && puVar17 == (undefined4 *)0x1) {
      *(undefined1 *)(piVar24 + 0x33) = 1;
    }
    else {
      piStack_8c = piVar24 + 0x33;
      uVar13 = (uint)((char)*piStack_8c != '\0');
      uVar16 = uVar13 | (uint)piVar20;
      bVar29 = uVar13 == 0 && ((uint)piVar20 & 1) == 0;
      if (bVar29) {
        uVar16 = (uint)*(byte *)((int)piVar24 + 0x69);
      }
      if (bVar29 && uVar16 == 0) goto LAB_0005746a;
    }
    piStack_8c = piVar24 + 0x33;
    if (piVar24[0xe] != 0) {
      func_0x00e97d5c(&iStack_7c,4);
      iVar4 = (*(code *)*puStack_78)(iStack_7c);
      unaff_r8 = (int *)PTR_DAT_0127ccf8;
      if (0 < iVar4) {
        piStack_80 = (int *)((uint)puVar17 | (uint)piVar20);
        iVar5 = 0;
        piStack_88 = (int *)PTR_DAT_0127c9dc;
        puStack_90 = (undefined4 *)PTR_DAT_0127c9bc;
        puStack_84 = puVar17;
        do {
          lVar1 = CONCAT44(iStack_60,uStack_70);
          lVar32 = CONCAT44(iVar5,iVar4);
          if (piVar24[0xe] == 0) goto LAB_000574a2;
          func_0x00e97d5c(&iStack_7c,0x19);
          uVar3 = (*(code *)*puStack_78)(iStack_7c,iVar5);
          piVar20 = (int *)func_0x00055ca4(uVar3,*unaff_r8);
          lVar1 = CONCAT44(iStack_60,uStack_70);
          lVar32 = CONCAT44(iVar5,iVar4);
          if (piVar20 == (int *)0x0) goto LAB_000574a2;
          iVar6 = UnityEngine.Object::op_Inequality(0,piVar20[4],0,0);
          if (iVar6 != 0) {
            if (((uint)piStack_80 & 1) == 0) {
LAB_000573e4:
              puVar17 = (undefined4 *)0x1;
            }
            else {
              iVar6 = piVar20[0x12];
              if (iVar6 == -1) {
                iVar6 = GetChangeFlag(piVar24,piVar20);
                piVar20[0x12] = iVar6;
              }
              if (puStack_84 != (undefined4 *)0x1) goto LAB_000573e4;
              if (((char)*piStack_8c == '\0') && (iVar6 != 1)) {
                puVar17 = (undefined4 *)UINode::get_visibleFlag(piVar20,0);
              }
              else {
                puVar17 = (undefined4 *)IsVisible(piVar24,piVar20[4]);
              }
            }
            puVar7 = (undefined4 *)UINode::get_visibleFlag(piVar20,0);
            if (puVar7 == puVar17) {
              if (piVar20[0x12] != 1) goto LAB_00057462;
            }
            else {
              piVar20[0x12] = 1;
            }
            if ((puVar17 == (undefined4 *)0x1) ||
               (iVar6 = UINode::get_visibleFlag(piVar20,0), iVar6 != 0)) {
              UINode::set_visibleFlag(piVar20,puVar17,0);
              lVar1 = CONCAT44(iStack_60,uStack_70);
              lVar32 = CONCAT44(iVar5,iVar4);
              if (piVar20[4] == 0) goto LAB_000574a2;
              func_0x00e97d5c(&iStack_7c,4);
              puVar17 = (undefined4 *)(*(code *)*puStack_78)(iStack_7c);
              lVar1 = CONCAT44(iStack_60,uStack_70);
              lVar32 = CONCAT44(iVar5,iVar4);
              if (piVar24[0x10] == 0) goto LAB_000574a2;
              iVar6 = BetterList<UIWidget>::Contains(piVar24[0x10],puVar17,*piStack_88);
              lVar1 = CONCAT44(iStack_60,uStack_70);
              if (iVar6 == 0) {
                lVar32 = CONCAT44(iVar5,iVar4);
                if (piVar24[0x10] == 0) goto LAB_000574a2;
                BetterList<UINode>::Add(piVar24[0x10],puVar17,*puStack_90);
                *(undefined1 *)((int)piVar24 + 0x6a) = 1;
              }
            }
          }
LAB_00057462:
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar4);
        puVar17 = puStack_84;
      }
LAB_0005746a:
      *(char *)(piVar24 + 0x35) = (char)puVar17;
      *(char *)piStack_8c = '\0';
      *(undefined1 *)((int)piVar24 + 0x6b) = 0;
      return (int *)0x0;
    }
  }
LAB_000574a2:
  iStack_60 = (int)((ulonglong)lVar1 >> 0x20);
  uStack_70 = (undefined4)lVar1;
  uVar33 = func_0x00e899f0();
  puVar10 = (undefined *)((ulonglong)uVar33 >> 0x20);
  puVar28 = (undefined *)uVar33;
  uStack_94 = 0x574a7;
  iVar4 = 0x141c2f0;
  piVar8 = (int *)(uint)bRam0141c2f0;
  piStack_b0 = unaff_r8;
  piStack_a8 = piVar24;
  puStack_a4 = puVar17;
  piStack_a0 = piVar20;
  pppiStack_98 = &ppiStack_5c;
  lVar1 = lVar32;
  if (piVar8 == (int *)0x0) {
    uStack_ac = (int)lVar32;
    uStack_9c = (int)((ulonglong)lVar32 >> 0x20);
    uVar3 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar3;
    uVar3 = func_0x00e8e864(0x800000ee);
    puVar10 = PTR_DAT_0127c9bc;
    lVar1 = CONCAT44(uStack_9c,uStack_ac);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar3;
    piVar8 = (int *)0x1;
    bRam0141c2f0 = 1;
  }
  uStack_9c = (undefined4)((ulonglong)lVar1 >> 0x20);
  uStack_ac = (undefined4)lVar1;
  uVar33 = CONCAT44(puVar10,0x141c2f0);
  if (*(int *)(puVar28 + 0x38) != 0) {
    func_0x00e97d5c(&uStack_b8,4);
    uVar34 = (*(code *)*puStack_b4)(uStack_b8);
    piVar20 = (int *)uVar34;
    if (0 < (int)piVar20) {
      puStack_c0 = puVar28 + 0x74;
      uVar16 = 0;
      puStack_bc = (undefined4 *)PTR_DAT_0127ccf8;
      puStack_c8 = (undefined4 *)PTR_DAT_0127c9dc;
      puStack_cc = (undefined4 *)PTR_DAT_0127c9bc;
      piVar8 = (int *)PTR_DAT_0127c9bc;
      piStack_c4 = piVar20;
      do {
        lVar1 = CONCAT44(uStack_9c,uStack_ac);
        uVar33 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),iVar4);
        piVar24 = (int *)uVar34;
        puVar17 = (undefined4 *)0x0;
        lVar32 = CONCAT44(uVar16,piVar24);
        if (*(int *)(puVar28 + 0x38) == 0) goto LAB_00057646;
        func_0x00e97d5c(&uStack_b8,0x19);
        uVar3 = (*(code *)*puStack_b4)(uStack_b8,uVar16);
        uVar33 = func_0x00055ca4(uVar3,*puStack_bc);
        lVar1 = CONCAT44(uStack_9c,uStack_ac);
        iVar4 = (int)uVar33;
        piVar8 = (int *)0x0;
        lVar32 = CONCAT44(uVar16,piVar24);
        if (iVar4 == 0) goto LAB_00057646;
        unaff_r8 = *(int **)(iVar4 + 0x10);
        uVar34 = UINode::get_visibleFlag(iVar4,0);
        if ((int)uVar34 == 1) {
          uVar34 = UnityEngine.Object::op_Inequality(0,unaff_r8,0,0);
          lVar1 = CONCAT44(uStack_9c,uStack_ac);
          uVar33 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),iVar4);
          if ((int)uVar34 == 1) {
            piVar8 = (int *)0x1;
            lVar32 = CONCAT44(uVar16,piVar24);
            if (unaff_r8 == (int *)0x0) goto LAB_00057646;
            uStack_d4 = (uint)(byte)puVar28[0x11];
            uStack_d0 = 0;
            uVar34 = UIWidget::UpdateGeometry
                               (unaff_r8,puVar28,puStack_c0,*(int *)(iVar4 + 0x48) == 1);
            if ((int)uVar34 == 1) {
              iVar5 = *(int *)(puVar28 + 0x40);
              func_0x00e97d5c(&uStack_b8,4,unaff_r8);
              piVar8 = (int *)(*(code *)*puStack_b4)(uStack_b8);
              lVar1 = CONCAT44(uStack_9c,uStack_ac);
              uVar33 = CONCAT44(piVar8,iVar4);
              lVar32 = (ulonglong)uVar16 << 0x20;
              if (iVar5 == 0) goto LAB_00057646;
              uVar34 = BetterList<UIWidget>::Contains(iVar5,piVar8,*puStack_c8);
              puVar17 = (undefined4 *)0x0;
              piVar24 = piStack_c4;
              if ((int)uVar34 == 0) {
                iVar5 = *(int *)(puVar28 + 0x40);
                func_0x00e97d5c(&uStack_b8,4,unaff_r8);
                piVar8 = (int *)(*(code *)*puStack_b4)(uStack_b8);
                lVar1 = CONCAT44(uStack_9c,uStack_ac);
                uVar33 = CONCAT44(piVar8,iVar4);
                lVar32 = (ulonglong)uVar16 << 0x20;
                if (iVar5 == 0) goto LAB_00057646;
                BetterList<UINode>::Add(iVar5,piVar8,*puStack_cc);
                uVar34 = CONCAT44(extraout_r1,1);
                puVar28[0x6a] = 1;
                piVar24 = piStack_c4;
              }
            }
          }
        }
        piVar20 = (int *)uVar34;
        uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),piVar24);
        uVar16 = uVar16 + 1;
        *(undefined4 *)(iVar4 + 0x48) = 0;
        piVar8 = piVar20;
      } while ((int)uVar16 < (int)piVar24);
    }
    return piVar20;
  }
LAB_00057646:
  uStack_9c = (undefined4)((ulonglong)lVar1 >> 0x20);
  uStack_ac = (undefined4)lVar1;
  uVar9 = (undefined4)((ulonglong)lVar32 >> 0x20);
  uVar34 = func_0x00e899f0(piVar8,(int)((ulonglong)uVar33 >> 0x20));
  uVar3 = (undefined4)((ulonglong)uVar34 >> 0x20);
  iVar4 = (int)uVar34;
  uStack_d8 = 0x5764b;
  pppppiVar25 = &ppppiStack_dc;
  puVar7 = &uStack_118;
  piStack_f4 = unaff_r8;
  puStack_ec = puVar28;
  puStack_e8 = puVar17;
  uStack_e4 = (int)uVar33;
  uStack_e0 = uVar9;
  ppppiStack_dc = &pppiStack_98;
  if (cRam0141c2f4 == '\0') {
    uStack_f0 = (int)lVar32;
    uVar9 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e864(0x800000ea);
    *(undefined4 *)PTR_DAT_0127ca14 = uVar9;
    uVar9 = func_0x00e8e864(0x800000f8);
    *(undefined4 *)PTR_DAT_0127c9e8 = uVar9;
    uVar9 = func_0x00e8e864(0x800000f9);
    *(undefined4 *)PTR_DAT_0127c9f0 = uVar9;
    uVar9 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar9;
    uVar9 = func_0x00e8e864(0x800000fa);
    *(undefined4 *)PTR_DAT_0127c9d8 = uVar9;
    uVar9 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar9;
    uVar9 = func_0x00e8e864(0x800000b2);
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar9;
    uVar9 = func_0x00e8f1d0(0xaf);
    lVar32 = CONCAT44(1,uStack_f0);
    cRam0141c2f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd7c = uVar9;
  }
  puVar2 = PTR_DAT_0127ca14;
  puVar10 = PTR_DAT_0127c9e8;
  uStack_f0 = (undefined4)lVar32;
  iVar5 = *(int *)(iVar4 + 0x3c);
  puVar22 = (undefined *)0x141c2f4;
  if (iVar5 != 0) {
    iVar6 = *(int *)(iVar5 + 0xc);
    if (0 < iVar6) {
      do {
        lVar32 = CONCAT44(iVar6,uStack_f0);
        puVar17 = (undefined4 *)puVar10;
        puVar22 = puVar2;
        if (iVar5 == 0) goto LAB_00057a46;
        iVar6 = iVar6 + -1;
        uVar9 = BetterList<UIWidget>::get_Item(iVar5,iVar6,*(undefined4 *)puVar2);
        iVar5 = UnityEngine.Object::op_Equality(0,uVar9,0,0);
        lVar32 = CONCAT44(iVar6,uStack_f0);
        if (iVar5 != 0) {
          if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(*(int *)(iVar4 + 0x3c),iVar6,*(undefined4 *)puVar10);
        }
        lVar32 = CONCAT44(iVar6,uStack_f0);
        iVar5 = *(int *)(iVar4 + 0x3c);
      } while (0 < iVar6);
      if (iVar5 == 0) goto LAB_00057a46;
    }
    puVar22 = *(undefined **)(iVar5 + 0xc);
    if (0 < (int)puVar22) {
      puVar17 = &uStack_fc;
      puVar28 = (undefined *)0x0;
      piStack_100 = (int *)PTR_DAT_0127c7d4;
      piStack_104 = (int *)PTR_DAT_0127c380;
      puStack_108 = (undefined4 *)PTR_DAT_0127cd7c;
      while( true ) {
        if (iVar5 != 0) {
          iVar6 = *(int *)(iVar5 + 8);
        }
        lVar32 = CONCAT44(iVar6,uStack_f0);
        if (iVar5 == 0 || iVar6 == 0) goto LAB_00057a46;
        if (*(undefined **)(iVar6 + 0xc) <= puVar28) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar6 + (int)puVar28 * 4 + 0x10);
        lVar32 = CONCAT44(iVar6,uStack_f0);
        if (iVar6 == 0) goto LAB_00057a46;
        iVar5 = UIWidget::get_visibleFlag(iVar6,0);
        if (iVar5 == 1) {
          func_0x00e97d5c(puVar17,4,iVar6);
          uVar9 = (*(code *)*puStack_f8)(uStack_fc);
          iVar5 = UnityEngine.Object::op_Equality(0,uVar9,uVar3,0);
          if (iVar5 == 1) {
            uVar9 = UIWidget::get_cachedTransform(iVar6,0);
            iVar5 = GetNode(iVar4,uVar9);
            if (iVar5 == 0) {
              uVar9 = UnityEngine.Component::get_gameObject(iVar6,0);
              if (((*(byte *)(*piStack_100 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_100 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = NGUITools::GetHierarchy(0,uVar9,0);
              if (((*(byte *)(*piStack_104 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_104 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar9 = System.String::Concat(0,*puStack_108,iVar6,0);
              UnityEngine.Debug::LogError(0,uVar9,iVar4,0);
            }
            else {
              if (*(char *)(iVar4 + 0x11) == '\0') {
                uStack_118 = 0;
                uStack_114 = 0;
              }
              else {
                uStack_118 = *(undefined4 *)(iVar4 + 0x4c);
                uStack_114 = *(undefined4 *)(iVar4 + 0x50);
              }
              uStack_110 = 0;
              UIWidget::WriteToBuffers
                        (iVar6,*(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x54),
                         *(undefined4 *)(iVar4 + 0x58));
            }
          }
        }
        puVar28 = puVar28 + 1;
        if ((int)puVar22 <= (int)puVar28) break;
        iVar5 = *(int *)(iVar4 + 0x3c);
      }
    }
    lVar32 = CONCAT44(iVar6,uStack_f0);
    if (*(int *)(iVar4 + 0x48) != 0) {
      if (*(int *)(*(int *)(iVar4 + 0x48) + 0xc) < 1) {
        puVar22 = (undefined *)GetDrawCall(iVar4,uVar3,0);
        iVar5 = UnityEngine.Object::op_Inequality(0,puVar22,0,0);
        lVar32 = CONCAT44(iVar6,uStack_f0);
        if (iVar5 == 1) {
          if (*(int *)(iVar4 + 0x44) == 0) goto LAB_00057a46;
          BetterList<UIDrawCall>::Remove
                    (*(int *)(iVar4 + 0x44),puVar22,*(undefined4 *)PTR_DAT_0127c9f0);
          lVar32 = CONCAT44(iVar6,uStack_f0);
          if (puVar22 == (undefined *)0x0) goto LAB_00057a46;
          puVar22 = (undefined *)UnityEngine.Component::get_gameObject(puVar22,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::DestroyImmediate(0,puVar22,0);
        }
      }
      else {
        puVar22 = (undefined *)GetDrawCall(iVar4,uVar3,1);
        lVar32 = CONCAT44(iVar6,uStack_f0);
        uVar3 = 0;
        if ((*(char *)(iVar4 + 0x12) != '\0') && (*(int *)(iVar4 + 0x1c) == 0)) {
          uVar3 = 1;
        }
        if (puVar22 == (undefined *)0x0) goto LAB_00057a46;
        puVar17 = (undefined4 *)0x0;
        UIDrawCall::set_depthPass(puVar22,uVar3,0);
        if (*(char *)(iVar4 + 0x11) == '\0') {
          uVar9 = 0;
          uVar3 = 0;
        }
        else {
          uVar3 = *(undefined4 *)(iVar4 + 0x4c);
          uVar9 = *(undefined4 *)(iVar4 + 0x50);
        }
        uStack_118 = *(undefined4 *)(iVar4 + 0x54);
        uStack_114 = *(undefined4 *)(iVar4 + 0x58);
        uStack_110 = 0;
        UIDrawCall::Set(puVar22,*(undefined4 *)(iVar4 + 0x48),uVar3,uVar9);
      }
      puVar10 = PTR_DAT_0127c5dc;
      lVar32 = CONCAT44(iVar6,uStack_f0);
      if (*(int *)(iVar4 + 0x48) != 0) {
        BetterList<Vector3>::Clear(*(int *)(iVar4 + 0x48),*(undefined4 *)PTR_DAT_0127c5dc);
        lVar32 = CONCAT44(iVar6,uStack_f0);
        puVar17 = (undefined4 *)puVar10;
        if (*(int *)(iVar4 + 0x4c) != 0) {
          BetterList<Vector3>::Clear(*(int *)(iVar4 + 0x4c),*(undefined4 *)puVar10);
          lVar32 = CONCAT44(iVar6,uStack_f0);
          if (*(int *)(iVar4 + 0x50) != 0) {
            BetterList<Vector4>::Clear(*(int *)(iVar4 + 0x50),*(undefined4 *)PTR_DAT_0127c9d8);
            lVar32 = CONCAT44(iVar6,uStack_f0);
            if (*(int *)(iVar4 + 0x54) != 0) {
              BetterList<Vector2>::Clear(*(int *)(iVar4 + 0x54),*(undefined4 *)PTR_DAT_0127c5e0);
              lVar32 = CONCAT44(iVar6,uStack_f0);
              if (*(int *)(iVar4 + 0x58) != 0) {
                piVar20 = (int *)BetterList<Color32>::Clear
                                           (*(int *)(iVar4 + 0x58),*(undefined4 *)PTR_DAT_0127c5e4);
                return piVar20;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  uVar16 = (uint)((ulonglong)lVar32 >> 0x20);
  uStack_f0 = (undefined4)lVar32;
  uVar3 = 0x57a4b;
  puVar10 = (undefined *)func_0x00e899f0();
  do {
    iVar4 = (int)uVar34;
    *(undefined4 *)((int)puVar7 + -4) = uVar3;
    *(int ******)((int)puVar7 + -8) = pppppiVar25;
    *(uint *)((int)puVar7 + -0xc) = uVar16;
    *(undefined **)((int)puVar7 + -0x10) = puVar22;
    *(undefined4 **)((int)puVar7 + -0x14) = puVar17;
    *(undefined8 *)((int)puVar7 + -0x1c) = uVar34;
    if (cRam0141c2f8 == '\0') {
      uVar3 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
      uVar3 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
      uVar3 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar3;
      uVar3 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar3;
      uVar3 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar3;
      uVar3 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar3;
      uVar3 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar3;
      uVar3 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar3;
      cRam0141c2f8 = '\x01';
    }
    uVar3 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
    *(undefined4 *)(puVar10 + 0x6c) = uVar3;
    UpdateTransformMatrix(puVar10);
    UpdateTransforms(puVar10);
    iVar5 = *(int *)(puVar10 + 100);
    iVar6 = UnityEngine.Component::get_gameObject(puVar10,0);
    if (iVar6 != 0) {
      iVar6 = UnityEngine.GameObject::get_layer(iVar6,0);
      if (iVar5 == iVar6) {
LAB_00057c7c:
        UpdateWidgets(puVar10);
        if (puVar10[0x68] != '\0') {
          puVar10[0x68] = 0;
          iVar5 = *(int *)(puVar10 + 0x3c);
          iVar4 = *(int *)PTR_DAT_0127cd08;
          uVar16 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(uVar16,0,iVar4,*(undefined4 *)PTR_DAT_0127ca54);
          if (iVar5 == 0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(iVar5,uVar16,*(undefined4 *)PTR_DAT_0127c9f4);
        }
        iVar6 = *(int *)(puVar10 + 0x40);
        if (iVar6 != 0) {
          iVar5 = *(int *)(iVar6 + 0xc);
          if (0 < iVar5) {
            uVar16 = 0;
            while( true ) {
              if (iVar6 != 0) {
                puVar17 = *(undefined4 **)(iVar6 + 8);
              }
              if (iVar6 == 0 || puVar17 == (undefined4 *)0x0) goto LAB_00057d50;
              if ((uint)puVar17[3] <= uVar16) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              Fill(puVar10,puVar17[uVar16 + 4]);
              uVar16 = uVar16 + 1;
              if (iVar5 <= (int)uVar16) break;
              iVar6 = *(int *)(puVar10 + 0x40);
            }
          }
          UpdateDrawcalls(puVar10);
          if (*(int *)(puVar10 + 0x40) != 0) {
            BetterList<UINode>::Clear(*(int *)(puVar10 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0);
            puVar10[0x69] = 0;
            return (int *)0x0;
          }
        }
      }
      else {
        iVar6 = UnityEngine.Component::get_gameObject(puVar10,0);
        if (iVar6 != 0) {
          uVar3 = UnityEngine.GameObject::get_layer(iVar6,0);
          *(undefined4 *)(puVar10 + 100) = uVar3;
          iVar5 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            iVar5 = func_0x00e97f1c();
          }
          iVar5 = UICamera::FindCameraForLayer(iVar5,uVar3);
          iVar6 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
          if (iVar6 == 0) {
            iVar5 = *(int *)(puVar10 + 100);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar3 = NGUITools::FindCameraForLayer(0,iVar5,0);
          }
          else {
            if (iVar5 == 0) goto LAB_00057d50;
            uVar3 = UICamera::get_cachedCamera(iVar5);
          }
          if (puVar10 != (undefined *)0x0) {
            *(undefined4 *)(puVar10 + 0x60) = uVar3;
            iVar5 = get_cachedTransform(puVar10);
            uVar16 = *(uint *)(puVar10 + 100);
            iVar6 = *(int *)PTR_DAT_0127c824;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              iVar6 = func_0x00e97f1c();
            }
            SetChildLayer(iVar6,iVar5,uVar16);
            iVar6 = get_drawCalls(puVar10);
            if (iVar6 != 0) {
              iVar4 = *(int *)(iVar6 + 0xc);
              if (0 < iVar4) {
                uVar16 = 0;
                do {
                  iVar6 = *(int *)(puVar10 + 0x44);
                  if (iVar6 != 0) {
                    iVar5 = *(int *)(iVar6 + 8);
                  }
                  if (iVar6 == 0 || iVar5 == 0) goto LAB_00057d50;
                  if (*(uint *)(iVar5 + 0xc) <= uVar16) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar6 = *(int *)(iVar5 + uVar16 * 4 + 0x10);
                  if ((iVar6 == 0) ||
                     (iVar6 = UnityEngine.Component::get_gameObject(iVar6,0), iVar6 == 0))
                  goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(iVar6,*(undefined4 *)(puVar10 + 100),0);
                  uVar16 = uVar16 + 1;
                } while ((int)uVar16 < iVar4);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)((int)puVar7 + -0x20) = 0x57d55;
    *(undefined1 **)((int)puVar7 + -0x24) = (undefined1 *)((int)puVar7 + -8);
    *(uint *)((int)puVar7 + -0x28) = uVar16;
    *(int *)((int)puVar7 + -0x2c) = iVar5;
    *(undefined4 **)((int)puVar7 + -0x30) = puVar17;
    *(undefined **)((int)puVar7 + -0x34) = puVar28;
    *(undefined **)((int)puVar7 + -0x38) = puVar10;
    *(int *)((int)puVar7 + -0x3c) = iVar4;
    iVar4 = 0x141c304;
    if (cRam0141c304 == '\0') {
      uVar3 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar3;
      uVar3 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar3;
      cRam0141c304 = '\x01';
    }
    puVar22 = PTR_DAT_0127c824;
    puVar2 = PTR_DAT_0127c698;
    puVar27 = puVar10;
    if (extraout_r1_00 != 0) {
      uVar16 = 0;
      do {
        piVar20 = (int *)UnityEngine.Transform::get_childCount(extraout_r1_00,0);
        if ((int)piVar20 <= (int)uVar16) {
          return piVar20;
        }
        iVar4 = UnityEngine.Transform::GetChild(extraout_r1_00,uVar16,0);
        puVar27 = puVar2;
        puVar28 = puVar22;
        if (iVar4 == 0) break;
        uVar3 = UnityEngine.Component::GetComponent<GUILayer>(iVar4,*(undefined4 *)puVar2);
        iVar5 = UnityEngine.Object::op_Equality(0,uVar3,0,0);
        if (iVar5 != 0) {
          iVar5 = UnityEngine.Component::get_gameObject(iVar4,0);
          if (iVar5 == 0) break;
          UnityEngine.GameObject::set_layer(iVar5,extraout_r2,0);
          iVar5 = *(int *)puVar22;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            iVar5 = func_0x00e97f1c();
          }
          SetChildLayer(iVar5,iVar4,extraout_r2);
        }
        uVar16 = uVar16 + 1;
      } while( true );
    }
    puVar10 = (undefined *)func_0x00e899f0();
    *(undefined4 *)((int)puVar7 + -0x40) = 0x57e37;
    *(undefined1 **)((int)puVar7 + -0x44) = (undefined1 *)((int)puVar7 + -0x24);
    *(uint *)((int)puVar7 + -0x48) = uVar16;
    *(uint *)((int)puVar7 + -0x4c) = extraout_r1_00;
    *(int *)((int)puVar7 + -0x50) = iVar4;
    *(undefined **)((int)puVar7 + -0x54) = puVar27;
    *(undefined4 *)((int)puVar7 + -0x58) = extraout_r2;
    iVar4 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      uVar3 = *(undefined4 *)PTR_DAT_0127c6ac;
    }
    else {
      uVar3 = func_0x00e8e864(0x8000009b);
      *(undefined4 *)PTR_DAT_0127c6ac = uVar3;
      cRam0141c2fc = '\x01';
    }
    iVar5 = UnityEngine.Component::GetComponentsInChildren<Renderer>(puVar10,uVar3);
    uVar13 = extraout_r1_00;
    if (iVar5 == 0) {
LAB_00057ecc:
      uVar35 = func_0x00e899f0();
      iVar6 = (int)((ulonglong)uVar35 >> 0x20);
      *(undefined4 *)((int)puVar7 + -0x5c) = 0x57ed1;
      *(undefined1 **)((int)puVar7 + -0x60) = (undefined1 *)((int)puVar7 + -0x44);
      *(uint *)((int)puVar7 + -100) = uVar16;
      *(uint *)((int)puVar7 + -0x68) = uVar13;
      *(int *)((int)puVar7 + -0x6c) = iVar4;
      *(int *)((int)puVar7 + -0x70) = iVar5;
      *(undefined **)((int)puVar7 + -0x74) = puVar10;
      puVar18 = (undefined8 *)((uint)((int)puVar7 + -0x8c) & 0xfffffff0);
      *puVar18 = unaff_d8;
      puVar18[1] = unaff_d9;
      puVar18[2] = unaff_d10;
      *(undefined4 *)((int)puVar18 - 4) = 0;
      *(undefined4 *)((int)puVar18 - 0xc) = 0;
      *(undefined4 *)((int)puVar18 - 0x14) = 0;
      *(undefined4 *)((int)puVar18 - 0x1c) = 0;
      *(undefined4 *)(puVar18 + -1) = 0;
      *(undefined4 *)(puVar18 + -2) = 0;
      *(undefined4 *)(puVar18 + -3) = 0;
      *(undefined4 *)(puVar18 + -4) = 0;
      uVar3 = *(undefined4 *)(iVar6 + 0x28);
      uVar9 = *(undefined4 *)(iVar6 + 0x2c);
      UnityEngine.Vector2::_ctor(puVar18 + -1,extraout_r2_00,extraout_r3,0);
      UnityEngine.Vector2::_ctor
                (puVar18 + -2,*(undefined4 *)((int)puVar7 + -0x58),
                 *(undefined4 *)((int)puVar7 + -0x54),0);
      uVar30 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),0x3f0000003f000000
                               ,2,0x20);
      uVar31 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar9),0x3f0000003f000000
                               ,2,0x20);
      uVar33 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 0x20)),uVar30,2,0x20);
      uVar34 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar6 + 0x24)),uVar31,2,0x20);
      UnityEngine.Vector2::_ctor(puVar18 + -3,(int)uVar33,(int)uVar34,0);
      uVar33 = FloatVectorAdd(uVar30,CONCAT44(extraout_s1_00,*(undefined4 *)(iVar6 + 0x20)),2);
      uVar34 = FloatVectorAdd(uVar31,CONCAT44(extraout_s3_00,*(undefined4 *)(iVar6 + 0x24)),2);
      uVar3 = UnityEngine.Vector2::_ctor(puVar18 + -4,(int)uVar33,(int)uVar34,0);
      if (*(int *)(iVar6 + 0x1c) == 3) {
        uVar33 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar6 + 0x30));
        uVar30 = FloatVectorAdd(CONCAT44(extraout_s5,*(undefined4 *)(puVar18 + -3)),uVar33,2);
        uVar34 = CONCAT44(extraout_s3_01,*(undefined4 *)(iVar6 + 0x34));
        uVar33 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar18 + -4)),uVar33,2,0x20);
        uVar9 = (undefined4)uVar30;
        *(undefined4 *)(puVar18 + -3) = uVar9;
        uVar26 = (undefined4)uVar33;
        *(undefined4 *)(puVar18 + -4) = uVar26;
        uVar30 = FloatVectorAdd(CONCAT44(extraout_s7,*(undefined4 *)((int)puVar18 - 0x14)),uVar34,2)
        ;
        uVar33 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar18 - 0x1c)),uVar34,2,
                                0x20);
        uVar19 = (undefined4)uVar30;
        *(undefined4 *)((int)puVar18 - 0x14) = uVar19;
        uVar23 = (undefined4)uVar33;
        *(undefined4 *)((int)puVar18 - 0x1c) = uVar23;
        uVar3 = uVar26;
      }
      else {
        uVar26 = *(undefined4 *)(puVar18 + -4);
        uVar23 = *(undefined4 *)((int)puVar18 - 0x1c);
        uVar9 = *(undefined4 *)(puVar18 + -3);
        uVar19 = *(undefined4 *)((int)puVar18 - 0x14);
      }
      uVar11 = *(undefined4 *)((int)puVar18 - 0xc);
      uVar14 = *(undefined4 *)(puVar18 + -1);
      uVar15 = *(undefined4 *)((int)puVar18 - 4);
      *(undefined4 *)(puVar18 + -10) = *(undefined4 *)(puVar18 + -2);
      *(undefined4 *)((int)puVar18 - 0x4c) = uVar11;
      *(undefined4 *)(puVar18 + -9) = uVar9;
      *(undefined4 *)((int)puVar18 - 0x44) = uVar19;
      *(undefined4 *)(puVar18 + -8) = uVar26;
      *(undefined4 *)((int)puVar18 - 0x3c) = uVar23;
      *(undefined4 *)(puVar18 + -7) = 0;
      NGUIMath::ConstrainRect(uVar3,puVar18 + -5,0,uVar14,uVar15);
      uVar3 = *(undefined4 *)((int)puVar18 - 0x24);
      *(undefined4 *)(puVar18 + -10) = 0;
      piVar20 = (int *)UnityEngine.Vector2::op_Implicit
                                 ((int)uVar35,0,*(undefined4 *)(puVar18 + -5),uVar3);
      return piVar20;
    }
    uVar16 = *(uint *)(iVar5 + 0xc);
    if (0 < (int)uVar16) {
      iVar4 = iVar5 + 0x10;
      uVar13 = 0;
      do {
        if (*(uint *)(iVar5 + 0xc) <= uVar13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = *(int *)(iVar4 + uVar13 * 4);
        if (iVar6 == 0) goto LAB_00057ecc;
        UIWidget::Update(iVar6,0);
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < (int)uVar16);
    }
    uVar34 = *(undefined8 *)((int)puVar7 + -0x58);
    puVar17 = *(undefined4 **)((int)puVar7 + -0x50);
    puVar22 = *(undefined **)((int)puVar7 + -0x4c);
    uVar16 = *(uint *)((int)puVar7 + -0x48);
    pppppiVar25 = *(int ******)((int)puVar7 + -0x44);
    uVar3 = *(undefined4 *)((int)puVar7 + -0x40);
    puVar7 = (undefined4 *)((int)puVar7 + -0x3c);
  } while( true );
}



// int32_t UIPanel__GetChangeFlag (UIPanel_o* __this, UINode_o* start, const MethodInfo* method);
// RVA 0x52eb4

int * UIPanel::GetChangeFlag(int *param_1,uint param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined *puVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar13;
  undefined4 extraout_r3;
  undefined4 uVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined8 *puVar17;
  undefined4 uVar18;
  int *unaff_r5;
  undefined *puVar19;
  undefined4 uVar20;
  int ****ppppiVar21;
  int *unaff_r8;
  undefined4 uVar22;
  int *piVar23;
  undefined *puVar24;
  int *unaff_r11;
  undefined *puVar25;
  bool bVar26;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined8 uVar27;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s5;
  undefined4 extraout_s7;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar28;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar29;
  undefined8 uVar30;
  longlong lVar31;
  undefined8 uVar32;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e4;
  int *piStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  int *piStack_d0;
  undefined4 uStack_cc;
  undefined *puStack_c8;
  undefined4 *puStack_c4;
  int iStack_c0;
  uint uStack_bc;
  int ***pppiStack_b8;
  undefined4 uStack_b4;
  uint uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  int *piStack_a0;
  undefined *puStack_9c;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  int *piStack_8c;
  int *piStack_88;
  int *piStack_84;
  undefined4 *puStack_80;
  int *piStack_7c;
  uint uStack_78;
  int **ppiStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  int *piStack_68;
  int *piStack_64;
  undefined4 *puStack_60;
  int *piStack_5c;
  int iStack_58;
  undefined4 *puStack_54;
  int *piStack_50;
  int *piStack_4c;
  int *piStack_48;
  uint uStack_44;
  int *piStack_40;
  uint uStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  
  uVar15 = 0x141c2e8;
  if (cRam0141c2e8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar2;
    uVar2 = func_0x00e8e864(0x800000f6);
    *(undefined4 *)PTR_DAT_0127c9c8 = uVar2;
    uVar2 = func_0x00e8e864(0x800000f7);
    *(undefined4 *)PTR_DAT_0127c9d4 = uVar2;
    cRam0141c2e8 = '\x01';
  }
  if (param_2 != 0) {
    if (*(int **)(param_2 + 0x48) != (int *)0xffffffff) {
      return *(int **)(param_2 + 0x48);
    }
    unaff_r5 = (int *)0xffffffff;
    if (*(int *)(param_2 + 0xc) != 0) {
      unaff_r5 = (int *)0x0;
      param_2 = UnityEngine.Transform::get_parent(*(int *)(param_2 + 0xc),0);
      iVar3 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
      unaff_r8 = (int *)PTR_DAT_0127c824;
      if (iVar3 == 1) {
        unaff_r11 = &iStack_28;
        puStack_2c = (undefined4 *)PTR_DAT_0127ccf8;
        puStack_30 = (undefined4 *)PTR_DAT_0127c9c8;
        do {
          unaff_r5 = (int *)0x0;
          if (param_1[0xe] == 0) goto LAB_000570f8;
          func_0x00e97d5c(unaff_r11,0x12);
          iVar3 = (*(code *)*puStack_24)(iStack_28,param_2);
          if (iVar3 != 1) {
            unaff_r5 = (int *)0x0;
            break;
          }
          unaff_r5 = unaff_r11;
          if (param_1[0xe] == 0) goto LAB_000570f8;
          func_0x00e97d5c(unaff_r11,0xc);
          uVar2 = (*(code *)*puStack_24)(iStack_28,param_2);
          uVar15 = func_0x00055ca4(uVar2,*puStack_2c);
          if (uVar15 == 0 || param_2 == 0) goto LAB_000570f8;
          unaff_r5 = *(int **)(uVar15 + 0x48);
          param_2 = UnityEngine.Transform::get_parent(param_2,0);
          if (unaff_r5 != (int *)0xffffffff) break;
          iVar3 = *unaff_r8;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar3 = *unaff_r8;
          }
          iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 4);
          if (iVar3 == 0) goto LAB_000570f8;
          BetterList<UINode>::Add(iVar3,uVar15,*puStack_30);
          unaff_r5 = (int *)0x0;
          iVar3 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
        } while (iVar3 != 0);
      }
      unaff_r8 = (int *)PTR_DAT_0127c824;
      iVar3 = *(int *)PTR_DAT_0127c824;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *unaff_r8;
      }
      iVar11 = *(int *)(*(int *)(iVar3 + 0x50) + 4);
      if (iVar11 != 0) {
        param_1 = *(int **)(iVar11 + 0xc);
        uVar12 = *(byte *)(iVar3 + 0xad) & 1;
        if (0 < (int)param_1) {
          uVar15 = 0;
          do {
            if ((uVar12 != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar3 = *unaff_r8;
            }
            iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 4);
            if (iVar3 != 0) {
              param_2 = *(uint *)(iVar3 + 8);
            }
            if (iVar3 == 0 || param_2 == 0) goto LAB_000570f8;
            if (*(uint *)(param_2 + 0xc) <= uVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(param_2 + uVar15 * 4 + 0x10);
            if (iVar3 == 0) goto LAB_000570f8;
            *(int **)(iVar3 + 0x48) = unaff_r5;
            uVar15 = uVar15 + 1;
            iVar3 = *unaff_r8;
            uVar12 = *(byte *)(iVar3 + 0xad) & 1;
          } while ((int)uVar15 < (int)param_1);
        }
        bVar26 = uVar12 == 1;
        if (bVar26) {
          uVar12 = *(uint *)(iVar3 + 0x60);
        }
        if (bVar26 && uVar12 == 0) {
          func_0x00e97f1c();
          iVar3 = *unaff_r8;
        }
        iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 4);
        if (iVar3 != 0) {
          BetterList<UINode>::Clear(iVar3,*(undefined4 *)PTR_DAT_0127c9d4);
          return unaff_r5;
        }
      }
    }
  }
LAB_000570f8:
  piVar4 = (int *)func_0x00e899f0();
  uStack_34 = 0x570fd;
  piStack_50 = unaff_r8;
  piStack_4c = param_1;
  piStack_48 = unaff_r11;
  uStack_44 = uVar15;
  piStack_40 = unaff_r5;
  uStack_3c = param_2;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c2ec == '\0') {
    uVar2 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar2;
    uVar2 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar2;
    uVar2 = func_0x00e8e864(0x800000ee);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar2;
    cRam0141c2ec = '\x01';
  }
  puVar16 = (undefined4 *)0x0;
  *(undefined1 *)((int)piVar4 + 0x6a) = 0;
  if ((piVar4[7] != 0) && ((float)piVar4[0x34] < (float)piVar4[0x1b])) {
    puVar16 = (undefined4 *)0x1;
  }
  if (((*(char *)((int)piVar4 + 0x13) == '\0') || (*(char *)((int)piVar4 + 0x6b) != '\0')) ||
     (puVar5 = (undefined4 *)(uint)*(byte *)(piVar4 + 0x35), puVar16 != puVar5)) {
    if (piVar4[0xe] != 0) {
      func_0x00e97d5c(&iStack_58,4);
      param_1 = (int *)(*(code *)*puStack_54)(iStack_58);
      unaff_r5 = (int *)PTR_DAT_0127ccf8;
      if ((int)param_1 < 1) {
        piVar6 = piVar4 + 0x31;
        piStack_64 = (int *)0x0;
      }
      else {
        piStack_5c = piVar4 + 0x31;
        piStack_64 = (int *)0x0;
        unaff_r8 = &iStack_58;
        param_2 = 0;
        puStack_60 = puVar16;
        do {
          if (piVar4[0xe] == 0) goto LAB_000574a2;
          func_0x00e97d5c(unaff_r8,0x19);
          uVar2 = (*(code *)*puStack_54)(iStack_58,param_2);
          puVar16 = (undefined4 *)func_0x00055ca4(uVar2,*unaff_r5);
          if (puVar16 == (undefined4 *)0x0) goto LAB_000574a2;
          iVar3 = UnityEngine.Object::op_Equality(0,puVar16[3],0,0);
          if (iVar3 == 0) {
            iVar3 = UINode::HasChanged(puVar16,0);
            if (iVar3 == 1) {
              puVar16[0x12] = 1;
              piStack_64 = (int *)0x1;
            }
            else {
              puVar16[0x12] = 0xffffffff;
            }
          }
          else {
            if (*piStack_5c == 0) goto LAB_000574a2;
            puVar16 = (undefined4 *)puVar16[3];
            func_0x00e97d5c(unaff_r8,0x16);
            (*(code *)*puStack_54)(iStack_58,puVar16);
          }
          param_2 = param_2 + 1;
        } while ((int)param_2 < (int)param_1);
        puVar16 = puStack_60;
        piVar6 = piStack_5c;
      }
      unaff_r5 = piVar6;
      puStack_60 = puVar16;
      if (*piVar6 != 0) {
        piStack_5c = piVar4;
        func_0x00e97d5c(&iStack_58,0x14);
        unaff_r8 = (int *)(*(code *)*puStack_54)(iStack_58);
        param_2 = 0;
        bVar26 = *piVar6 == 0;
        if (0 < (int)unaff_r8) {
          param_1 = &iStack_58;
          do {
            unaff_r5 = piVar6;
            piVar4 = piVar6;
            if (bVar26) goto LAB_000574a2;
            iVar3 = piStack_5c[0xe];
            func_0x00e97d5c(param_1,0x1f);
            puVar16 = (undefined4 *)(*(code *)*puStack_54)(iStack_58,param_2);
            unaff_r5 = (int *)0x0;
            if (iVar3 == 0) goto LAB_000574a2;
            func_0x00e97d5c(param_1,0x14,iVar3);
            (*(code *)*puStack_54)(iStack_58,puVar16);
            param_2 = param_2 + 1;
            bVar26 = *piVar6 == 0;
          } while ((int)param_2 < (int)unaff_r8);
        }
        unaff_r5 = piVar6;
        if (!bVar26) {
          func_0x00e97d5c(&iStack_58,0x17);
          (*(code *)*puStack_54)(iStack_58);
          puVar5 = (undefined4 *)(uint)*(byte *)(piStack_5c + 0x35);
          puVar16 = puStack_60;
          unaff_r5 = piStack_64;
          piVar4 = piStack_5c;
          goto LAB_00057306;
        }
      }
    }
  }
  else {
    unaff_r5 = (int *)0x0;
LAB_00057306:
    if (puVar5 == (undefined4 *)0x0 && puVar16 == (undefined4 *)0x1) {
      *(undefined1 *)(piVar4 + 0x33) = 1;
    }
    else {
      piStack_68 = piVar4 + 0x33;
      uVar12 = (uint)((char)*piStack_68 != '\0');
      uVar15 = uVar12 | (uint)unaff_r5;
      bVar26 = uVar12 == 0 && ((uint)unaff_r5 & 1) == 0;
      if (bVar26) {
        uVar15 = (uint)*(byte *)((int)piVar4 + 0x69);
      }
      if (bVar26 && uVar15 == 0) goto LAB_0005746a;
    }
    piStack_68 = piVar4 + 0x33;
    if (piVar4[0xe] != 0) {
      func_0x00e97d5c(&iStack_58,4);
      param_1 = (int *)(*(code *)*puStack_54)(iStack_58);
      unaff_r8 = (int *)PTR_DAT_0127ccf8;
      if (0 < (int)param_1) {
        piStack_5c = (int *)((uint)puVar16 | (uint)unaff_r5);
        param_2 = 0;
        piStack_64 = (int *)PTR_DAT_0127c9dc;
        puStack_6c = (undefined4 *)PTR_DAT_0127c9bc;
        puStack_60 = puVar16;
        do {
          if (piVar4[0xe] == 0) goto LAB_000574a2;
          func_0x00e97d5c(&iStack_58,0x19);
          uVar2 = (*(code *)*puStack_54)(iStack_58,param_2);
          unaff_r5 = (int *)func_0x00055ca4(uVar2,*unaff_r8);
          if (unaff_r5 == (int *)0x0) goto LAB_000574a2;
          iVar3 = UnityEngine.Object::op_Inequality(0,unaff_r5[4],0,0);
          if (iVar3 != 0) {
            if (((uint)piStack_5c & 1) == 0) {
LAB_000573e4:
              puVar16 = (undefined4 *)0x1;
            }
            else {
              iVar3 = unaff_r5[0x12];
              if (iVar3 == -1) {
                iVar3 = GetChangeFlag(piVar4,unaff_r5);
                unaff_r5[0x12] = iVar3;
              }
              if (puStack_60 != (undefined4 *)0x1) goto LAB_000573e4;
              if (((char)*piStack_68 == '\0') && (iVar3 != 1)) {
                puVar16 = (undefined4 *)UINode::get_visibleFlag(unaff_r5,0);
              }
              else {
                puVar16 = (undefined4 *)IsVisible(piVar4,unaff_r5[4]);
              }
            }
            puVar5 = (undefined4 *)UINode::get_visibleFlag(unaff_r5,0);
            if (puVar5 == puVar16) {
              if (unaff_r5[0x12] != 1) goto LAB_00057462;
            }
            else {
              unaff_r5[0x12] = 1;
            }
            if ((puVar16 == (undefined4 *)0x1) ||
               (iVar3 = UINode::get_visibleFlag(unaff_r5,0), iVar3 != 0)) {
              UINode::set_visibleFlag(unaff_r5,puVar16,0);
              if (unaff_r5[4] == 0) goto LAB_000574a2;
              func_0x00e97d5c(&iStack_58,4);
              puVar16 = (undefined4 *)(*(code *)*puStack_54)(iStack_58);
              if (piVar4[0x10] == 0) goto LAB_000574a2;
              iVar3 = BetterList<UIWidget>::Contains(piVar4[0x10],puVar16,*piStack_64);
              if (iVar3 == 0) {
                if (piVar4[0x10] == 0) goto LAB_000574a2;
                BetterList<UINode>::Add(piVar4[0x10],puVar16,*puStack_6c);
                *(undefined1 *)((int)piVar4 + 0x6a) = 1;
              }
            }
          }
LAB_00057462:
          param_2 = param_2 + 1;
        } while ((int)param_2 < (int)param_1);
        puVar16 = puStack_60;
      }
LAB_0005746a:
      *(char *)(piVar4 + 0x35) = (char)puVar16;
      *(char *)piStack_68 = '\0';
      *(undefined1 *)((int)piVar4 + 0x6b) = 0;
      return (int *)0x0;
    }
  }
LAB_000574a2:
  uVar30 = func_0x00e899f0();
  puVar8 = (undefined *)((ulonglong)uVar30 >> 0x20);
  puVar25 = (undefined *)uVar30;
  uStack_70 = 0x574a7;
  iVar3 = 0x141c2f0;
  piVar6 = (int *)(uint)bRam0141c2f0;
  piStack_8c = unaff_r8;
  piStack_88 = param_1;
  piStack_84 = piVar4;
  puStack_80 = puVar16;
  piStack_7c = unaff_r5;
  uStack_78 = param_2;
  ppiStack_74 = &piStack_38;
  if (piVar6 == (int *)0x0) {
    uVar2 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar2;
    uVar2 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar2;
    uVar2 = func_0x00e8e864(0x800000ee);
    puVar8 = PTR_DAT_0127c9bc;
    *(undefined4 *)PTR_DAT_0127c9bc = uVar2;
    piVar6 = (int *)0x1;
    bRam0141c2f0 = 1;
  }
  lVar31 = CONCAT44(puVar8,param_1);
  if (*(int *)(puVar25 + 0x38) != 0) {
    func_0x00e97d5c(&uStack_94,4);
    lVar31 = (*(code *)*puStack_90)(uStack_94);
    piVar4 = (int *)lVar31;
    if (0 < (int)piVar4) {
      puStack_9c = puVar25 + 0x74;
      param_2 = 0;
      puStack_98 = (undefined4 *)PTR_DAT_0127ccf8;
      puStack_a4 = (undefined4 *)PTR_DAT_0127c9dc;
      puStack_a8 = (undefined4 *)PTR_DAT_0127c9bc;
      piVar6 = (int *)PTR_DAT_0127c9bc;
      piStack_a0 = piVar4;
      do {
        piVar23 = (int *)lVar31;
        puVar16 = (undefined4 *)0x0;
        if (*(int *)(puVar25 + 0x38) == 0) goto LAB_00057646;
        func_0x00e97d5c(&uStack_94,0x19);
        uVar2 = (*(code *)*puStack_90)(uStack_94,param_2);
        uVar30 = func_0x00055ca4(uVar2,*puStack_98);
        lVar31 = CONCAT44((int)((ulonglong)uVar30 >> 0x20),piVar23);
        iVar3 = (int)uVar30;
        piVar6 = (int *)0x0;
        if (iVar3 == 0) goto LAB_00057646;
        unaff_r8 = *(int **)(iVar3 + 0x10);
        uVar30 = UINode::get_visibleFlag(iVar3,0);
        if ((int)uVar30 == 1) {
          uVar30 = UnityEngine.Object::op_Inequality(0,unaff_r8,0,0);
          lVar31 = CONCAT44((int)((ulonglong)uVar30 >> 0x20),piVar23);
          if ((int)uVar30 == 1) {
            piVar6 = (int *)0x1;
            if (unaff_r8 == (int *)0x0) goto LAB_00057646;
            uStack_b0 = (uint)(byte)puVar25[0x11];
            uStack_ac = 0;
            uVar30 = UIWidget::UpdateGeometry
                               (unaff_r8,puVar25,puStack_9c,*(int *)(iVar3 + 0x48) == 1);
            if ((int)uVar30 == 1) {
              iVar11 = *(int *)(puVar25 + 0x40);
              func_0x00e97d5c(&uStack_94,4,unaff_r8);
              piVar6 = (int *)(*(code *)*puStack_90)(uStack_94);
              lVar31 = ZEXT48(piVar6) << 0x20;
              if (iVar11 == 0) goto LAB_00057646;
              uVar30 = BetterList<UIWidget>::Contains(iVar11,piVar6,*puStack_a4);
              puVar16 = (undefined4 *)0x0;
              piVar23 = piStack_a0;
              if ((int)uVar30 == 0) {
                iVar11 = *(int *)(puVar25 + 0x40);
                func_0x00e97d5c(&uStack_94,4,unaff_r8);
                piVar6 = (int *)(*(code *)*puStack_90)(uStack_94);
                lVar31 = ZEXT48(piVar6) << 0x20;
                if (iVar11 == 0) goto LAB_00057646;
                BetterList<UINode>::Add(iVar11,piVar6,*puStack_a8);
                uVar30 = CONCAT44(extraout_r1,1);
                puVar25[0x6a] = 1;
                piVar23 = piStack_a0;
              }
            }
          }
        }
        piVar4 = (int *)uVar30;
        lVar31 = CONCAT44((int)((ulonglong)uVar30 >> 0x20),piVar23);
        param_2 = param_2 + 1;
        *(undefined4 *)(iVar3 + 0x48) = 0;
        piVar6 = piVar4;
      } while ((int)param_2 < (int)piVar23);
    }
    return piVar4;
  }
LAB_00057646:
  uVar30 = func_0x00e899f0(piVar6,(int)((ulonglong)lVar31 >> 0x20));
  uVar2 = (undefined4)((ulonglong)uVar30 >> 0x20);
  iVar11 = (int)uVar30;
  uStack_b4 = 0x5764b;
  ppppiVar21 = &pppiStack_b8;
  puVar5 = &uStack_f4;
  piStack_d0 = unaff_r8;
  uStack_cc = (int)lVar31;
  puStack_c8 = puVar25;
  puStack_c4 = puVar16;
  iStack_c0 = iVar3;
  uStack_bc = param_2;
  pppiStack_b8 = &ppiStack_74;
  if (cRam0141c2f4 == '\0') {
    uVar7 = func_0x00e8e7f8(0x37);
    param_2 = 1;
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e864(0x800000ea);
    *(undefined4 *)PTR_DAT_0127ca14 = uVar7;
    uVar7 = func_0x00e8e864(0x800000f8);
    *(undefined4 *)PTR_DAT_0127c9e8 = uVar7;
    uVar7 = func_0x00e8e864(0x800000f9);
    *(undefined4 *)PTR_DAT_0127c9f0 = uVar7;
    uVar7 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar7;
    uVar7 = func_0x00e8e864(0x800000fa);
    *(undefined4 *)PTR_DAT_0127c9d8 = uVar7;
    uVar7 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar7;
    uVar7 = func_0x00e8e864(0x800000b2);
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar7;
    uVar7 = func_0x00e8f1d0(0xaf);
    cRam0141c2f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd7c = uVar7;
  }
  puVar1 = PTR_DAT_0127ca14;
  puVar8 = PTR_DAT_0127c9e8;
  iVar3 = *(int *)(iVar11 + 0x3c);
  puVar19 = (undefined *)0x141c2f4;
  if (iVar3 != 0) {
    param_2 = *(uint *)(iVar3 + 0xc);
    if (0 < (int)param_2) {
      do {
        puVar16 = (undefined4 *)puVar8;
        puVar19 = puVar1;
        if (iVar3 == 0) goto LAB_00057a46;
        param_2 = param_2 - 1;
        uVar7 = BetterList<UIWidget>::get_Item(iVar3,param_2,*(undefined4 *)puVar1);
        iVar3 = UnityEngine.Object::op_Equality(0,uVar7,0,0);
        if (iVar3 != 0) {
          if (*(int *)(iVar11 + 0x3c) == 0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(*(int *)(iVar11 + 0x3c),param_2,*(undefined4 *)puVar8);
        }
        iVar3 = *(int *)(iVar11 + 0x3c);
      } while (0 < (int)param_2);
      if (iVar3 == 0) goto LAB_00057a46;
    }
    puVar19 = *(undefined **)(iVar3 + 0xc);
    if (0 < (int)puVar19) {
      puVar16 = &uStack_d8;
      puVar25 = (undefined *)0x0;
      piStack_dc = (int *)PTR_DAT_0127c7d4;
      piStack_e0 = (int *)PTR_DAT_0127c380;
      puStack_e4 = (undefined4 *)PTR_DAT_0127cd7c;
      while( true ) {
        if (iVar3 != 0) {
          param_2 = *(uint *)(iVar3 + 8);
        }
        if (iVar3 == 0 || param_2 == 0) goto LAB_00057a46;
        if (*(undefined **)(param_2 + 0xc) <= puVar25) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        param_2 = *(uint *)(param_2 + (int)puVar25 * 4 + 0x10);
        if (param_2 == 0) goto LAB_00057a46;
        iVar3 = UIWidget::get_visibleFlag(param_2,0);
        if (iVar3 == 1) {
          func_0x00e97d5c(puVar16,4,param_2);
          uVar7 = (*(code *)*puStack_d4)(uStack_d8);
          iVar3 = UnityEngine.Object::op_Equality(0,uVar7,uVar2,0);
          if (iVar3 == 1) {
            uVar7 = UIWidget::get_cachedTransform(param_2,0);
            iVar3 = GetNode(iVar11,uVar7);
            if (iVar3 == 0) {
              uVar7 = UnityEngine.Component::get_gameObject(param_2,0);
              if (((*(byte *)(*piStack_dc + 0xad) & 1) != 0) && (*(int *)(*piStack_dc + 0x60) == 0))
              {
                func_0x00e97f1c();
              }
              param_2 = NGUITools::GetHierarchy(0,uVar7,0);
              if (((*(byte *)(*piStack_e0 + 0xad) & 1) != 0) && (*(int *)(*piStack_e0 + 0x60) == 0))
              {
                func_0x00e97f1c();
              }
              uVar7 = System.String::Concat(0,*puStack_e4,param_2,0);
              UnityEngine.Debug::LogError(0,uVar7,iVar11,0);
            }
            else {
              if (*(char *)(iVar11 + 0x11) == '\0') {
                uStack_f4 = 0;
                uStack_f0 = 0;
              }
              else {
                uStack_f4 = *(undefined4 *)(iVar11 + 0x4c);
                uStack_f0 = *(undefined4 *)(iVar11 + 0x50);
              }
              uStack_ec = 0;
              UIWidget::WriteToBuffers
                        (param_2,*(undefined4 *)(iVar11 + 0x48),*(undefined4 *)(iVar11 + 0x54),
                         *(undefined4 *)(iVar11 + 0x58));
            }
          }
        }
        puVar25 = puVar25 + 1;
        if ((int)puVar19 <= (int)puVar25) break;
        iVar3 = *(int *)(iVar11 + 0x3c);
      }
    }
    if (*(int *)(iVar11 + 0x48) != 0) {
      if (*(int *)(*(int *)(iVar11 + 0x48) + 0xc) < 1) {
        puVar19 = (undefined *)GetDrawCall(iVar11,uVar2,0);
        iVar3 = UnityEngine.Object::op_Inequality(0,puVar19,0,0);
        if (iVar3 == 1) {
          if ((*(int *)(iVar11 + 0x44) == 0) ||
             (BetterList<UIDrawCall>::Remove
                        (*(int *)(iVar11 + 0x44),puVar19,*(undefined4 *)PTR_DAT_0127c9f0),
             puVar19 == (undefined *)0x0)) goto LAB_00057a46;
          puVar19 = (undefined *)UnityEngine.Component::get_gameObject(puVar19,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::DestroyImmediate(0,puVar19,0);
        }
      }
      else {
        puVar19 = (undefined *)GetDrawCall(iVar11,uVar2,1);
        uVar2 = 0;
        if ((*(char *)(iVar11 + 0x12) != '\0') && (*(int *)(iVar11 + 0x1c) == 0)) {
          uVar2 = 1;
        }
        if (puVar19 == (undefined *)0x0) goto LAB_00057a46;
        puVar16 = (undefined4 *)0x0;
        UIDrawCall::set_depthPass(puVar19,uVar2,0);
        if (*(char *)(iVar11 + 0x11) == '\0') {
          uVar7 = 0;
          uVar2 = 0;
        }
        else {
          uVar2 = *(undefined4 *)(iVar11 + 0x4c);
          uVar7 = *(undefined4 *)(iVar11 + 0x50);
        }
        uStack_f4 = *(undefined4 *)(iVar11 + 0x54);
        uStack_f0 = *(undefined4 *)(iVar11 + 0x58);
        uStack_ec = 0;
        UIDrawCall::Set(puVar19,*(undefined4 *)(iVar11 + 0x48),uVar2,uVar7);
      }
      puVar8 = PTR_DAT_0127c5dc;
      if (*(int *)(iVar11 + 0x48) != 0) {
        BetterList<Vector3>::Clear(*(int *)(iVar11 + 0x48),*(undefined4 *)PTR_DAT_0127c5dc);
        puVar16 = (undefined4 *)puVar8;
        if (*(int *)(iVar11 + 0x4c) != 0) {
          BetterList<Vector3>::Clear(*(int *)(iVar11 + 0x4c),*(undefined4 *)puVar8);
          if (*(int *)(iVar11 + 0x50) != 0) {
            BetterList<Vector4>::Clear(*(int *)(iVar11 + 0x50),*(undefined4 *)PTR_DAT_0127c9d8);
            if (*(int *)(iVar11 + 0x54) != 0) {
              BetterList<Vector2>::Clear(*(int *)(iVar11 + 0x54),*(undefined4 *)PTR_DAT_0127c5e0);
              if (*(int *)(iVar11 + 0x58) != 0) {
                piVar4 = (int *)BetterList<Color32>::Clear
                                          (*(int *)(iVar11 + 0x58),*(undefined4 *)PTR_DAT_0127c5e4);
                return piVar4;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  uVar2 = 0x57a4b;
  puVar8 = (undefined *)func_0x00e899f0();
  do {
    iVar3 = (int)uVar30;
    *(undefined4 *)((int)puVar5 + -4) = uVar2;
    *(int *****)((int)puVar5 + -8) = ppppiVar21;
    *(uint *)((int)puVar5 + -0xc) = param_2;
    *(undefined **)((int)puVar5 + -0x10) = puVar19;
    *(undefined4 **)((int)puVar5 + -0x14) = puVar16;
    *(undefined8 *)((int)puVar5 + -0x1c) = uVar30;
    if (cRam0141c2f8 == '\0') {
      uVar2 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
      uVar2 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar2;
      uVar2 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar2;
      uVar2 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar2;
      uVar2 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar2;
      uVar2 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar2;
      uVar2 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar2;
      cRam0141c2f8 = '\x01';
    }
    uVar2 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
    *(undefined4 *)(puVar8 + 0x6c) = uVar2;
    UpdateTransformMatrix(puVar8);
    UpdateTransforms(puVar8);
    iVar11 = *(int *)(puVar8 + 100);
    iVar9 = UnityEngine.Component::get_gameObject(puVar8,0);
    if (iVar9 != 0) {
      iVar9 = UnityEngine.GameObject::get_layer(iVar9,0);
      if (iVar11 == iVar9) {
LAB_00057c7c:
        UpdateWidgets(puVar8);
        if (puVar8[0x68] != '\0') {
          puVar8[0x68] = 0;
          iVar11 = *(int *)(puVar8 + 0x3c);
          iVar3 = *(int *)PTR_DAT_0127cd08;
          param_2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(param_2,0,iVar3,*(undefined4 *)PTR_DAT_0127ca54);
          if (iVar11 == 0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(iVar11,param_2,*(undefined4 *)PTR_DAT_0127c9f4);
        }
        iVar9 = *(int *)(puVar8 + 0x40);
        if (iVar9 != 0) {
          iVar11 = *(int *)(iVar9 + 0xc);
          if (0 < iVar11) {
            param_2 = 0;
            while( true ) {
              if (iVar9 != 0) {
                puVar16 = *(undefined4 **)(iVar9 + 8);
              }
              if (iVar9 == 0 || puVar16 == (undefined4 *)0x0) goto LAB_00057d50;
              if ((uint)puVar16[3] <= param_2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              Fill(puVar8,puVar16[param_2 + 4]);
              param_2 = param_2 + 1;
              if (iVar11 <= (int)param_2) break;
              iVar9 = *(int *)(puVar8 + 0x40);
            }
          }
          UpdateDrawcalls(puVar8);
          if (*(int *)(puVar8 + 0x40) != 0) {
            BetterList<UINode>::Clear(*(int *)(puVar8 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0);
            puVar8[0x69] = 0;
            return (int *)0x0;
          }
        }
      }
      else {
        iVar9 = UnityEngine.Component::get_gameObject(puVar8,0);
        if (iVar9 != 0) {
          uVar2 = UnityEngine.GameObject::get_layer(iVar9,0);
          *(undefined4 *)(puVar8 + 100) = uVar2;
          iVar11 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            iVar11 = func_0x00e97f1c();
          }
          iVar11 = UICamera::FindCameraForLayer(iVar11,uVar2);
          iVar9 = UnityEngine.Object::op_Inequality(0,iVar11,0,0);
          if (iVar9 == 0) {
            iVar11 = *(int *)(puVar8 + 100);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar2 = NGUITools::FindCameraForLayer(0,iVar11,0);
          }
          else {
            if (iVar11 == 0) goto LAB_00057d50;
            uVar2 = UICamera::get_cachedCamera(iVar11);
          }
          if (puVar8 != (undefined *)0x0) {
            *(undefined4 *)(puVar8 + 0x60) = uVar2;
            iVar11 = get_cachedTransform(puVar8);
            param_2 = *(uint *)(puVar8 + 100);
            iVar9 = *(int *)PTR_DAT_0127c824;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              iVar9 = func_0x00e97f1c();
            }
            SetChildLayer(iVar9,iVar11,param_2);
            iVar9 = get_drawCalls(puVar8);
            if (iVar9 != 0) {
              iVar3 = *(int *)(iVar9 + 0xc);
              if (0 < iVar3) {
                param_2 = 0;
                do {
                  iVar9 = *(int *)(puVar8 + 0x44);
                  if (iVar9 != 0) {
                    iVar11 = *(int *)(iVar9 + 8);
                  }
                  if (iVar9 == 0 || iVar11 == 0) goto LAB_00057d50;
                  if (*(uint *)(iVar11 + 0xc) <= param_2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar9 = *(int *)(iVar11 + param_2 * 4 + 0x10);
                  if ((iVar9 == 0) ||
                     (iVar9 = UnityEngine.Component::get_gameObject(iVar9,0), iVar9 == 0))
                  goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(iVar9,*(undefined4 *)(puVar8 + 100),0);
                  param_2 = param_2 + 1;
                } while ((int)param_2 < iVar3);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)((int)puVar5 + -0x20) = 0x57d55;
    *(undefined1 **)((int)puVar5 + -0x24) = (undefined1 *)((int)puVar5 + -8);
    *(uint *)((int)puVar5 + -0x28) = param_2;
    *(int *)((int)puVar5 + -0x2c) = iVar11;
    *(undefined4 **)((int)puVar5 + -0x30) = puVar16;
    *(undefined **)((int)puVar5 + -0x34) = puVar25;
    *(undefined **)((int)puVar5 + -0x38) = puVar8;
    *(int *)((int)puVar5 + -0x3c) = iVar3;
    iVar3 = 0x141c304;
    if (cRam0141c304 == '\0') {
      uVar2 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar2;
      uVar2 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar2;
      cRam0141c304 = '\x01';
    }
    puVar19 = PTR_DAT_0127c824;
    puVar1 = PTR_DAT_0127c698;
    puVar24 = puVar8;
    if (extraout_r1_00 != 0) {
      param_2 = 0;
      do {
        piVar4 = (int *)UnityEngine.Transform::get_childCount(extraout_r1_00,0);
        if ((int)piVar4 <= (int)param_2) {
          return piVar4;
        }
        iVar3 = UnityEngine.Transform::GetChild(extraout_r1_00,param_2,0);
        puVar24 = puVar1;
        puVar25 = puVar19;
        if (iVar3 == 0) break;
        uVar2 = UnityEngine.Component::GetComponent<GUILayer>(iVar3,*(undefined4 *)puVar1);
        iVar11 = UnityEngine.Object::op_Equality(0,uVar2,0,0);
        if (iVar11 != 0) {
          iVar11 = UnityEngine.Component::get_gameObject(iVar3,0);
          if (iVar11 == 0) break;
          UnityEngine.GameObject::set_layer(iVar11,extraout_r2,0);
          iVar11 = *(int *)puVar19;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            iVar11 = func_0x00e97f1c();
          }
          SetChildLayer(iVar11,iVar3,extraout_r2);
        }
        param_2 = param_2 + 1;
      } while( true );
    }
    puVar8 = (undefined *)func_0x00e899f0();
    *(undefined4 *)((int)puVar5 + -0x40) = 0x57e37;
    *(undefined1 **)((int)puVar5 + -0x44) = (undefined1 *)((int)puVar5 + -0x24);
    *(uint *)((int)puVar5 + -0x48) = param_2;
    *(uint *)((int)puVar5 + -0x4c) = extraout_r1_00;
    *(int *)((int)puVar5 + -0x50) = iVar3;
    *(undefined **)((int)puVar5 + -0x54) = puVar24;
    *(undefined4 *)((int)puVar5 + -0x58) = extraout_r2;
    iVar3 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      uVar2 = *(undefined4 *)PTR_DAT_0127c6ac;
    }
    else {
      uVar2 = func_0x00e8e864(0x8000009b);
      *(undefined4 *)PTR_DAT_0127c6ac = uVar2;
      cRam0141c2fc = '\x01';
    }
    iVar11 = UnityEngine.Component::GetComponentsInChildren<Renderer>(puVar8,uVar2);
    uVar15 = extraout_r1_00;
    if (iVar11 == 0) {
LAB_00057ecc:
      uVar32 = func_0x00e899f0();
      iVar9 = (int)((ulonglong)uVar32 >> 0x20);
      *(undefined4 *)((int)puVar5 + -0x5c) = 0x57ed1;
      *(undefined1 **)((int)puVar5 + -0x60) = (undefined1 *)((int)puVar5 + -0x44);
      *(uint *)((int)puVar5 + -100) = param_2;
      *(uint *)((int)puVar5 + -0x68) = uVar15;
      *(int *)((int)puVar5 + -0x6c) = iVar3;
      *(int *)((int)puVar5 + -0x70) = iVar11;
      *(undefined **)((int)puVar5 + -0x74) = puVar8;
      puVar17 = (undefined8 *)((uint)((int)puVar5 + -0x8c) & 0xfffffff0);
      *puVar17 = unaff_d8;
      puVar17[1] = unaff_d9;
      puVar17[2] = unaff_d10;
      *(undefined4 *)((int)puVar17 - 4) = 0;
      *(undefined4 *)((int)puVar17 - 0xc) = 0;
      *(undefined4 *)((int)puVar17 - 0x14) = 0;
      *(undefined4 *)((int)puVar17 - 0x1c) = 0;
      *(undefined4 *)(puVar17 + -1) = 0;
      *(undefined4 *)(puVar17 + -2) = 0;
      *(undefined4 *)(puVar17 + -3) = 0;
      *(undefined4 *)(puVar17 + -4) = 0;
      uVar2 = *(undefined4 *)(iVar9 + 0x28);
      uVar7 = *(undefined4 *)(iVar9 + 0x2c);
      UnityEngine.Vector2::_ctor(puVar17 + -1,extraout_r2_00,extraout_r3,0);
      UnityEngine.Vector2::_ctor
                (puVar17 + -2,*(undefined4 *)((int)puVar5 + -0x58),
                 *(undefined4 *)((int)puVar5 + -0x54),0);
      uVar28 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar2),0x3f0000003f000000
                               ,2,0x20);
      uVar29 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar7),0x3f0000003f000000
                               ,2,0x20);
      uVar30 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar9 + 0x20)),uVar28,2,0x20);
      uVar27 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar9 + 0x24)),uVar29,2,0x20);
      UnityEngine.Vector2::_ctor(puVar17 + -3,(int)uVar30,(int)uVar27,0);
      uVar30 = FloatVectorAdd(uVar28,CONCAT44(extraout_s1_00,*(undefined4 *)(iVar9 + 0x20)),2);
      uVar27 = FloatVectorAdd(uVar29,CONCAT44(extraout_s3_00,*(undefined4 *)(iVar9 + 0x24)),2);
      uVar2 = UnityEngine.Vector2::_ctor(puVar17 + -4,(int)uVar30,(int)uVar27,0);
      if (*(int *)(iVar9 + 0x1c) == 3) {
        uVar30 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar9 + 0x30));
        uVar28 = FloatVectorAdd(CONCAT44(extraout_s5,*(undefined4 *)(puVar17 + -3)),uVar30,2);
        uVar27 = CONCAT44(extraout_s3_01,*(undefined4 *)(iVar9 + 0x34));
        uVar30 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar17 + -4)),uVar30,2,0x20);
        uVar7 = (undefined4)uVar28;
        *(undefined4 *)(puVar17 + -3) = uVar7;
        uVar22 = (undefined4)uVar30;
        *(undefined4 *)(puVar17 + -4) = uVar22;
        uVar28 = FloatVectorAdd(CONCAT44(extraout_s7,*(undefined4 *)((int)puVar17 - 0x14)),uVar27,2)
        ;
        uVar30 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar17 - 0x1c)),uVar27,2,
                                0x20);
        uVar18 = (undefined4)uVar28;
        *(undefined4 *)((int)puVar17 - 0x14) = uVar18;
        uVar20 = (undefined4)uVar30;
        *(undefined4 *)((int)puVar17 - 0x1c) = uVar20;
        uVar2 = uVar22;
      }
      else {
        uVar22 = *(undefined4 *)(puVar17 + -4);
        uVar20 = *(undefined4 *)((int)puVar17 - 0x1c);
        uVar7 = *(undefined4 *)(puVar17 + -3);
        uVar18 = *(undefined4 *)((int)puVar17 - 0x14);
      }
      uVar10 = *(undefined4 *)((int)puVar17 - 0xc);
      uVar13 = *(undefined4 *)(puVar17 + -1);
      uVar14 = *(undefined4 *)((int)puVar17 - 4);
      *(undefined4 *)(puVar17 + -10) = *(undefined4 *)(puVar17 + -2);
      *(undefined4 *)((int)puVar17 - 0x4c) = uVar10;
      *(undefined4 *)(puVar17 + -9) = uVar7;
      *(undefined4 *)((int)puVar17 - 0x44) = uVar18;
      *(undefined4 *)(puVar17 + -8) = uVar22;
      *(undefined4 *)((int)puVar17 - 0x3c) = uVar20;
      *(undefined4 *)(puVar17 + -7) = 0;
      NGUIMath::ConstrainRect(uVar2,puVar17 + -5,0,uVar13,uVar14);
      uVar2 = *(undefined4 *)((int)puVar17 - 0x24);
      *(undefined4 *)(puVar17 + -10) = 0;
      piVar4 = (int *)UnityEngine.Vector2::op_Implicit
                                ((int)uVar32,0,*(undefined4 *)(puVar17 + -5),uVar2);
      return piVar4;
    }
    param_2 = *(uint *)(iVar11 + 0xc);
    if (0 < (int)param_2) {
      iVar3 = iVar11 + 0x10;
      uVar15 = 0;
      do {
        if (*(uint *)(iVar11 + 0xc) <= uVar15) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar9 = *(int *)(iVar3 + uVar15 * 4);
        if (iVar9 == 0) goto LAB_00057ecc;
        UIWidget::Update(iVar9,0);
        uVar15 = uVar15 + 1;
      } while ((int)uVar15 < (int)param_2);
    }
    uVar30 = *(undefined8 *)((int)puVar5 + -0x58);
    puVar16 = *(undefined4 **)((int)puVar5 + -0x50);
    puVar19 = *(undefined **)((int)puVar5 + -0x4c);
    param_2 = *(uint *)((int)puVar5 + -0x48);
    ppppiVar21 = *(int *****)((int)puVar5 + -0x44);
    uVar2 = *(undefined4 *)((int)puVar5 + -0x40);
    puVar5 = (undefined4 *)((int)puVar5 + -0x3c);
  } while( true );
}



// void UIPanel__UpdateTransforms (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x530fc

void UIPanel::UpdateTransforms(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined *puVar9;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar10;
  undefined4 extraout_r3;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  undefined4 uVar14;
  int *unaff_r5;
  int *piVar15;
  undefined *puVar16;
  uint uVar17;
  undefined4 uVar18;
  uint unaff_r6;
  int ***pppiVar19;
  undefined4 *unaff_r8;
  undefined4 uVar20;
  undefined4 *unaff_r10;
  int iVar21;
  undefined *puVar22;
  undefined *puVar23;
  bool bVar24;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined8 uVar25;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s5;
  undefined4 extraout_s7;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar26;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar27;
  undefined8 uVar28;
  longlong lVar29;
  undefined8 uVar30;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b4;
  int *piStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined *puStack_98;
  undefined4 *puStack_94;
  int iStack_90;
  uint uStack_8c;
  int **ppiStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  int iStack_70;
  undefined *puStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  int *piStack_54;
  undefined4 *puStack_50;
  int *piStack_4c;
  uint uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined4 *puStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c2ec == '\0') {
    uVar1 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar1;
    uVar1 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar1;
    uVar1 = func_0x00e8e864(0x800000ee);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar1;
    cRam0141c2ec = '\x01';
  }
  puVar12 = (undefined4 *)0x0;
  *(undefined1 *)((int)param_1 + 0x6a) = 0;
  if ((param_1[7] != 0) && ((float)param_1[0x34] < (float)param_1[0x1b])) {
    puVar12 = (undefined4 *)0x1;
  }
  if (((*(char *)((int)param_1 + 0x13) == '\0') || (*(char *)((int)param_1 + 0x6b) != '\0')) ||
     (puVar2 = (undefined4 *)(uint)*(byte *)(param_1 + 0x35), puVar12 != puVar2)) {
    if (param_1[0xe] != 0) {
      func_0x00e97d5c(&uStack_28,4);
      unaff_r10 = (undefined4 *)(*(code *)*puStack_24)(uStack_28);
      unaff_r5 = (int *)PTR_DAT_0127ccf8;
      if ((int)unaff_r10 < 1) {
        piVar15 = param_1 + 0x31;
        piStack_34 = (int *)0x0;
      }
      else {
        piStack_2c = param_1 + 0x31;
        piStack_34 = (int *)0x0;
        unaff_r8 = &uStack_28;
        unaff_r6 = 0;
        puStack_30 = puVar12;
        do {
          if (param_1[0xe] == 0) goto LAB_000574a2;
          func_0x00e97d5c(unaff_r8,0x19);
          uVar1 = (*(code *)*puStack_24)(uStack_28,unaff_r6);
          puVar12 = (undefined4 *)func_0x00055ca4(uVar1,*unaff_r5);
          if (puVar12 == (undefined4 *)0x0) goto LAB_000574a2;
          iVar3 = UnityEngine.Object::op_Equality(0,puVar12[3],0,0);
          if (iVar3 == 0) {
            iVar3 = UINode::HasChanged(puVar12,0);
            if (iVar3 == 1) {
              puVar12[0x12] = 1;
              piStack_34 = (int *)0x1;
            }
            else {
              puVar12[0x12] = 0xffffffff;
            }
          }
          else {
            if (*piStack_2c == 0) goto LAB_000574a2;
            puVar12 = (undefined4 *)puVar12[3];
            func_0x00e97d5c(unaff_r8,0x16);
            (*(code *)*puStack_24)(uStack_28,puVar12);
          }
          unaff_r6 = unaff_r6 + 1;
        } while ((int)unaff_r6 < (int)unaff_r10);
        puVar12 = puStack_30;
        piVar15 = piStack_2c;
      }
      unaff_r5 = piVar15;
      puStack_30 = puVar12;
      if (*piVar15 != 0) {
        piStack_2c = param_1;
        func_0x00e97d5c(&uStack_28,0x14);
        unaff_r8 = (undefined4 *)(*(code *)*puStack_24)(uStack_28);
        unaff_r6 = 0;
        bVar24 = *piVar15 == 0;
        if (0 < (int)unaff_r8) {
          unaff_r10 = &uStack_28;
          do {
            unaff_r5 = piVar15;
            param_1 = piVar15;
            if (bVar24) goto LAB_000574a2;
            iVar3 = piStack_2c[0xe];
            func_0x00e97d5c(unaff_r10,0x1f);
            puVar12 = (undefined4 *)(*(code *)*puStack_24)(uStack_28,unaff_r6);
            unaff_r5 = (int *)0x0;
            if (iVar3 == 0) goto LAB_000574a2;
            func_0x00e97d5c(unaff_r10,0x14,iVar3);
            (*(code *)*puStack_24)(uStack_28,puVar12);
            unaff_r6 = unaff_r6 + 1;
            bVar24 = *piVar15 == 0;
          } while ((int)unaff_r6 < (int)unaff_r8);
        }
        unaff_r5 = piVar15;
        if (!bVar24) {
          func_0x00e97d5c(&uStack_28,0x17);
          (*(code *)*puStack_24)(uStack_28);
          puVar2 = (undefined4 *)(uint)*(byte *)(piStack_2c + 0x35);
          puVar12 = puStack_30;
          unaff_r5 = piStack_34;
          param_1 = piStack_2c;
          goto LAB_00057306;
        }
      }
    }
  }
  else {
    unaff_r5 = (int *)0x0;
LAB_00057306:
    if (puVar2 == (undefined4 *)0x0 && puVar12 == (undefined4 *)0x1) {
      *(undefined1 *)(param_1 + 0x33) = 1;
    }
    else {
      piStack_38 = param_1 + 0x33;
      uVar4 = (uint)((char)*piStack_38 != '\0');
      uVar17 = uVar4 | (uint)unaff_r5;
      bVar24 = uVar4 == 0 && ((uint)unaff_r5 & 1) == 0;
      if (bVar24) {
        uVar17 = (uint)*(byte *)((int)param_1 + 0x69);
      }
      if (bVar24 && uVar17 == 0) goto LAB_0005746a;
    }
    piStack_38 = param_1 + 0x33;
    if (param_1[0xe] != 0) {
      func_0x00e97d5c(&uStack_28,4);
      unaff_r10 = (undefined4 *)(*(code *)*puStack_24)(uStack_28);
      unaff_r8 = (undefined4 *)PTR_DAT_0127ccf8;
      if (0 < (int)unaff_r10) {
        piStack_2c = (int *)((uint)puVar12 | (uint)unaff_r5);
        unaff_r6 = 0;
        piStack_34 = (int *)PTR_DAT_0127c9dc;
        puStack_3c = (undefined4 *)PTR_DAT_0127c9bc;
        puStack_30 = puVar12;
        do {
          if (param_1[0xe] == 0) goto LAB_000574a2;
          func_0x00e97d5c(&uStack_28,0x19);
          uVar1 = (*(code *)*puStack_24)(uStack_28,unaff_r6);
          unaff_r5 = (int *)func_0x00055ca4(uVar1,*unaff_r8);
          if (unaff_r5 == (int *)0x0) goto LAB_000574a2;
          iVar3 = UnityEngine.Object::op_Inequality(0,unaff_r5[4],0,0);
          if (iVar3 != 0) {
            if (((uint)piStack_2c & 1) == 0) {
LAB_000573e4:
              puVar12 = (undefined4 *)0x1;
            }
            else {
              iVar3 = unaff_r5[0x12];
              if (iVar3 == -1) {
                iVar3 = GetChangeFlag(param_1,unaff_r5);
                unaff_r5[0x12] = iVar3;
              }
              if (puStack_30 != (undefined4 *)0x1) goto LAB_000573e4;
              if (((char)*piStack_38 == '\0') && (iVar3 != 1)) {
                puVar12 = (undefined4 *)UINode::get_visibleFlag(unaff_r5,0);
              }
              else {
                puVar12 = (undefined4 *)IsVisible(param_1,unaff_r5[4]);
              }
            }
            puVar2 = (undefined4 *)UINode::get_visibleFlag(unaff_r5,0);
            if (puVar2 == puVar12) {
              if (unaff_r5[0x12] != 1) goto LAB_00057462;
            }
            else {
              unaff_r5[0x12] = 1;
            }
            if ((puVar12 == (undefined4 *)0x1) ||
               (iVar3 = UINode::get_visibleFlag(unaff_r5,0), iVar3 != 0)) {
              UINode::set_visibleFlag(unaff_r5,puVar12,0);
              if (unaff_r5[4] == 0) goto LAB_000574a2;
              func_0x00e97d5c(&uStack_28,4);
              puVar12 = (undefined4 *)(*(code *)*puStack_24)(uStack_28);
              if (param_1[0x10] == 0) goto LAB_000574a2;
              iVar3 = BetterList<UIWidget>::Contains(param_1[0x10],puVar12,*piStack_34);
              if (iVar3 == 0) {
                if (param_1[0x10] == 0) goto LAB_000574a2;
                BetterList<UINode>::Add(param_1[0x10],puVar12,*puStack_3c);
                *(undefined1 *)((int)param_1 + 0x6a) = 1;
              }
            }
          }
LAB_00057462:
          unaff_r6 = unaff_r6 + 1;
        } while ((int)unaff_r6 < (int)unaff_r10);
        puVar12 = puStack_30;
      }
LAB_0005746a:
      *(char *)(param_1 + 0x35) = (char)puVar12;
      *(char *)piStack_38 = '\0';
      *(undefined1 *)((int)param_1 + 0x6b) = 0;
      return;
    }
  }
LAB_000574a2:
  uVar28 = func_0x00e899f0();
  puVar9 = (undefined *)((ulonglong)uVar28 >> 0x20);
  puVar23 = (undefined *)uVar28;
  uStack_40 = 0x574a7;
  iVar3 = 0x141c2f0;
  puVar5 = (undefined *)(uint)bRam0141c2f0;
  puStack_5c = unaff_r8;
  puStack_58 = unaff_r10;
  piStack_54 = param_1;
  puStack_50 = puVar12;
  piStack_4c = unaff_r5;
  uStack_48 = unaff_r6;
  piStack_44 = (int *)((int)register0x00000054 + -8);
  if (puVar5 == (undefined *)0x0) {
    uVar1 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar1;
    uVar1 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar1;
    uVar1 = func_0x00e8e864(0x800000ee);
    puVar9 = PTR_DAT_0127c9bc;
    *(undefined4 *)PTR_DAT_0127c9bc = uVar1;
    puVar5 = (undefined *)0x1;
    bRam0141c2f0 = 1;
  }
  lVar29 = CONCAT44(puVar9,unaff_r10);
  if (*(int *)(puVar23 + 0x38) != 0) {
    func_0x00e97d5c(&uStack_64,4);
    lVar29 = (*(code *)*puStack_60)(uStack_64);
    iStack_70 = (int)lVar29;
    if (0 < iStack_70) {
      puStack_6c = puVar23 + 0x74;
      unaff_r6 = 0;
      puStack_68 = (undefined4 *)PTR_DAT_0127ccf8;
      puStack_74 = (undefined4 *)PTR_DAT_0127c9dc;
      puStack_78 = (undefined4 *)PTR_DAT_0127c9bc;
      puVar5 = PTR_DAT_0127c9bc;
      do {
        iVar21 = (int)lVar29;
        puVar12 = (undefined4 *)0x0;
        if (*(int *)(puVar23 + 0x38) == 0) goto LAB_00057646;
        func_0x00e97d5c(&uStack_64,0x19);
        uVar1 = (*(code *)*puStack_60)(uStack_64,unaff_r6);
        uVar28 = func_0x00055ca4(uVar1,*puStack_68);
        lVar29 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),iVar21);
        iVar3 = (int)uVar28;
        puVar5 = (undefined *)0x0;
        if (iVar3 == 0) goto LAB_00057646;
        unaff_r8 = *(undefined4 **)(iVar3 + 0x10);
        uVar28 = UINode::get_visibleFlag(iVar3,0);
        if ((int)uVar28 == 1) {
          uVar28 = UnityEngine.Object::op_Inequality(0,unaff_r8,0,0);
          lVar29 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),iVar21);
          if ((int)uVar28 == 1) {
            puVar5 = (undefined *)0x1;
            if (unaff_r8 == (undefined4 *)0x0) goto LAB_00057646;
            uStack_80 = (uint)(byte)puVar23[0x11];
            uStack_7c = 0;
            uVar28 = UIWidget::UpdateGeometry
                               (unaff_r8,puVar23,puStack_6c,*(int *)(iVar3 + 0x48) == 1);
            if ((int)uVar28 == 1) {
              iVar21 = *(int *)(puVar23 + 0x40);
              func_0x00e97d5c(&uStack_64,4,unaff_r8);
              puVar5 = (undefined *)(*(code *)*puStack_60)(uStack_64);
              lVar29 = ZEXT48(puVar5) << 0x20;
              if (iVar21 == 0) goto LAB_00057646;
              uVar28 = BetterList<UIWidget>::Contains(iVar21,puVar5,*puStack_74);
              puVar12 = (undefined4 *)0x0;
              iVar21 = iStack_70;
              if ((int)uVar28 == 0) {
                iVar21 = *(int *)(puVar23 + 0x40);
                func_0x00e97d5c(&uStack_64,4,unaff_r8);
                puVar5 = (undefined *)(*(code *)*puStack_60)(uStack_64);
                lVar29 = ZEXT48(puVar5) << 0x20;
                if (iVar21 == 0) goto LAB_00057646;
                BetterList<UINode>::Add(iVar21,puVar5,*puStack_78);
                uVar28 = CONCAT44(extraout_r1,1);
                puVar23[0x6a] = 1;
                iVar21 = iStack_70;
              }
            }
          }
        }
        puVar5 = (undefined *)uVar28;
        lVar29 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),iVar21);
        unaff_r6 = unaff_r6 + 1;
        *(undefined4 *)(iVar3 + 0x48) = 0;
      } while ((int)unaff_r6 < iVar21);
    }
    return;
  }
LAB_00057646:
  uVar28 = func_0x00e899f0(puVar5,(int)((ulonglong)lVar29 >> 0x20));
  uVar1 = (undefined4)((ulonglong)uVar28 >> 0x20);
  iVar21 = (int)uVar28;
  uStack_84 = 0x5764b;
  pppiVar19 = &ppiStack_88;
  puVar2 = &uStack_c4;
  puStack_a0 = unaff_r8;
  uStack_9c = (int)lVar29;
  puStack_98 = puVar23;
  puStack_94 = puVar12;
  iStack_90 = iVar3;
  uStack_8c = unaff_r6;
  ppiStack_88 = &piStack_44;
  if (cRam0141c2f4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x37);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e864(0x800000ea);
    *(undefined4 *)PTR_DAT_0127ca14 = uVar6;
    uVar6 = func_0x00e8e864(0x800000f8);
    *(undefined4 *)PTR_DAT_0127c9e8 = uVar6;
    uVar6 = func_0x00e8e864(0x800000f9);
    *(undefined4 *)PTR_DAT_0127c9f0 = uVar6;
    uVar6 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar6;
    uVar6 = func_0x00e8e864(0x800000fa);
    *(undefined4 *)PTR_DAT_0127c9d8 = uVar6;
    uVar6 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar6;
    uVar6 = func_0x00e8e864(0x800000b2);
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar6;
    uVar6 = func_0x00e8f1d0(0xaf);
    cRam0141c2f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd7c = uVar6;
  }
  puVar9 = PTR_DAT_0127ca14;
  puVar5 = PTR_DAT_0127c9e8;
  iVar3 = *(int *)(iVar21 + 0x3c);
  puVar16 = (undefined *)0x141c2f4;
  if (iVar3 != 0) {
    unaff_r6 = *(uint *)(iVar3 + 0xc);
    if (0 < (int)unaff_r6) {
      do {
        puVar12 = (undefined4 *)puVar5;
        puVar16 = puVar9;
        if (iVar3 == 0) goto LAB_00057a46;
        unaff_r6 = unaff_r6 - 1;
        uVar6 = BetterList<UIWidget>::get_Item(iVar3,unaff_r6,*(undefined4 *)puVar9);
        iVar3 = UnityEngine.Object::op_Equality(0,uVar6,0,0);
        if (iVar3 != 0) {
          if (*(int *)(iVar21 + 0x3c) == 0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(*(int *)(iVar21 + 0x3c),unaff_r6,*(undefined4 *)puVar5);
        }
        iVar3 = *(int *)(iVar21 + 0x3c);
      } while (0 < (int)unaff_r6);
      if (iVar3 == 0) goto LAB_00057a46;
    }
    puVar16 = *(undefined **)(iVar3 + 0xc);
    if (0 < (int)puVar16) {
      puVar12 = &uStack_a8;
      puVar23 = (undefined *)0x0;
      piStack_ac = (int *)PTR_DAT_0127c7d4;
      piStack_b0 = (int *)PTR_DAT_0127c380;
      puStack_b4 = (undefined4 *)PTR_DAT_0127cd7c;
      while( true ) {
        if (iVar3 != 0) {
          unaff_r6 = *(uint *)(iVar3 + 8);
        }
        if (iVar3 == 0 || unaff_r6 == 0) goto LAB_00057a46;
        if (*(undefined **)(unaff_r6 + 0xc) <= puVar23) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r6 = *(uint *)(unaff_r6 + (int)puVar23 * 4 + 0x10);
        if (unaff_r6 == 0) goto LAB_00057a46;
        iVar3 = UIWidget::get_visibleFlag(unaff_r6,0);
        if (iVar3 == 1) {
          func_0x00e97d5c(puVar12,4,unaff_r6);
          uVar6 = (*(code *)*puStack_a4)(uStack_a8);
          iVar3 = UnityEngine.Object::op_Equality(0,uVar6,uVar1,0);
          if (iVar3 == 1) {
            uVar6 = UIWidget::get_cachedTransform(unaff_r6,0);
            iVar3 = GetNode(iVar21,uVar6);
            if (iVar3 == 0) {
              uVar6 = UnityEngine.Component::get_gameObject(unaff_r6,0);
              if (((*(byte *)(*piStack_ac + 0xad) & 1) != 0) && (*(int *)(*piStack_ac + 0x60) == 0))
              {
                func_0x00e97f1c();
              }
              unaff_r6 = NGUITools::GetHierarchy(0,uVar6,0);
              if (((*(byte *)(*piStack_b0 + 0xad) & 1) != 0) && (*(int *)(*piStack_b0 + 0x60) == 0))
              {
                func_0x00e97f1c();
              }
              uVar6 = System.String::Concat(0,*puStack_b4,unaff_r6,0);
              UnityEngine.Debug::LogError(0,uVar6,iVar21,0);
            }
            else {
              if (*(char *)(iVar21 + 0x11) == '\0') {
                uStack_c4 = 0;
                uStack_c0 = 0;
              }
              else {
                uStack_c4 = *(undefined4 *)(iVar21 + 0x4c);
                uStack_c0 = *(undefined4 *)(iVar21 + 0x50);
              }
              uStack_bc = 0;
              UIWidget::WriteToBuffers
                        (unaff_r6,*(undefined4 *)(iVar21 + 0x48),*(undefined4 *)(iVar21 + 0x54),
                         *(undefined4 *)(iVar21 + 0x58));
            }
          }
        }
        puVar23 = puVar23 + 1;
        if ((int)puVar16 <= (int)puVar23) break;
        iVar3 = *(int *)(iVar21 + 0x3c);
      }
    }
    if (*(int *)(iVar21 + 0x48) != 0) {
      if (*(int *)(*(int *)(iVar21 + 0x48) + 0xc) < 1) {
        puVar16 = (undefined *)GetDrawCall(iVar21,uVar1,0);
        iVar3 = UnityEngine.Object::op_Inequality(0,puVar16,0,0);
        if (iVar3 == 1) {
          if ((*(int *)(iVar21 + 0x44) == 0) ||
             (BetterList<UIDrawCall>::Remove
                        (*(int *)(iVar21 + 0x44),puVar16,*(undefined4 *)PTR_DAT_0127c9f0),
             puVar16 == (undefined *)0x0)) goto LAB_00057a46;
          puVar16 = (undefined *)UnityEngine.Component::get_gameObject(puVar16,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::DestroyImmediate(0,puVar16,0);
        }
      }
      else {
        puVar16 = (undefined *)GetDrawCall(iVar21,uVar1,1);
        uVar1 = 0;
        if ((*(char *)(iVar21 + 0x12) != '\0') && (*(int *)(iVar21 + 0x1c) == 0)) {
          uVar1 = 1;
        }
        if (puVar16 == (undefined *)0x0) goto LAB_00057a46;
        puVar12 = (undefined4 *)0x0;
        UIDrawCall::set_depthPass(puVar16,uVar1,0);
        if (*(char *)(iVar21 + 0x11) == '\0') {
          uVar6 = 0;
          uVar1 = 0;
        }
        else {
          uVar1 = *(undefined4 *)(iVar21 + 0x4c);
          uVar6 = *(undefined4 *)(iVar21 + 0x50);
        }
        uStack_c4 = *(undefined4 *)(iVar21 + 0x54);
        uStack_c0 = *(undefined4 *)(iVar21 + 0x58);
        uStack_bc = 0;
        UIDrawCall::Set(puVar16,*(undefined4 *)(iVar21 + 0x48),uVar1,uVar6);
      }
      puVar5 = PTR_DAT_0127c5dc;
      if (*(int *)(iVar21 + 0x48) != 0) {
        BetterList<Vector3>::Clear(*(int *)(iVar21 + 0x48),*(undefined4 *)PTR_DAT_0127c5dc);
        puVar12 = (undefined4 *)puVar5;
        if (*(int *)(iVar21 + 0x4c) != 0) {
          BetterList<Vector3>::Clear(*(int *)(iVar21 + 0x4c),*(undefined4 *)puVar5);
          if (*(int *)(iVar21 + 0x50) != 0) {
            BetterList<Vector4>::Clear(*(int *)(iVar21 + 0x50),*(undefined4 *)PTR_DAT_0127c9d8);
            if (*(int *)(iVar21 + 0x54) != 0) {
              BetterList<Vector2>::Clear(*(int *)(iVar21 + 0x54),*(undefined4 *)PTR_DAT_0127c5e0);
              if (*(int *)(iVar21 + 0x58) != 0) {
                BetterList<Color32>::Clear(*(int *)(iVar21 + 0x58),*(undefined4 *)PTR_DAT_0127c5e4);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  uVar1 = 0x57a4b;
  puVar5 = (undefined *)func_0x00e899f0();
  do {
    iVar3 = (int)uVar28;
    *(undefined4 *)((int)puVar2 + -4) = uVar1;
    *(int ****)((int)puVar2 + -8) = pppiVar19;
    *(uint *)((int)puVar2 + -0xc) = unaff_r6;
    *(undefined **)((int)puVar2 + -0x10) = puVar16;
    *(undefined4 **)((int)puVar2 + -0x14) = puVar12;
    *(undefined8 *)((int)puVar2 + -0x1c) = uVar28;
    if (cRam0141c2f8 == '\0') {
      uVar1 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
      uVar1 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
      uVar1 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar1;
      uVar1 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar1;
      uVar1 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar1;
      uVar1 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar1;
      uVar1 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar1;
      uVar1 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar1;
      cRam0141c2f8 = '\x01';
    }
    uVar1 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
    *(undefined4 *)(puVar5 + 0x6c) = uVar1;
    UpdateTransformMatrix(puVar5);
    UpdateTransforms(puVar5);
    iVar21 = *(int *)(puVar5 + 100);
    iVar7 = UnityEngine.Component::get_gameObject(puVar5,0);
    if (iVar7 != 0) {
      iVar7 = UnityEngine.GameObject::get_layer(iVar7,0);
      if (iVar21 == iVar7) {
LAB_00057c7c:
        UpdateWidgets(puVar5);
        if (puVar5[0x68] != '\0') {
          puVar5[0x68] = 0;
          iVar21 = *(int *)(puVar5 + 0x3c);
          iVar3 = *(int *)PTR_DAT_0127cd08;
          unaff_r6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(unaff_r6,0,iVar3,*(undefined4 *)PTR_DAT_0127ca54);
          if (iVar21 == 0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(iVar21,unaff_r6,*(undefined4 *)PTR_DAT_0127c9f4);
        }
        iVar7 = *(int *)(puVar5 + 0x40);
        if (iVar7 != 0) {
          iVar21 = *(int *)(iVar7 + 0xc);
          if (0 < iVar21) {
            unaff_r6 = 0;
            while( true ) {
              if (iVar7 != 0) {
                puVar12 = *(undefined4 **)(iVar7 + 8);
              }
              if (iVar7 == 0 || puVar12 == (undefined4 *)0x0) goto LAB_00057d50;
              if ((uint)puVar12[3] <= unaff_r6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              Fill(puVar5,puVar12[unaff_r6 + 4]);
              unaff_r6 = unaff_r6 + 1;
              if (iVar21 <= (int)unaff_r6) break;
              iVar7 = *(int *)(puVar5 + 0x40);
            }
          }
          UpdateDrawcalls(puVar5);
          if (*(int *)(puVar5 + 0x40) != 0) {
            BetterList<UINode>::Clear(*(int *)(puVar5 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0);
            puVar5[0x69] = 0;
            return;
          }
        }
      }
      else {
        iVar7 = UnityEngine.Component::get_gameObject(puVar5,0);
        if (iVar7 != 0) {
          uVar1 = UnityEngine.GameObject::get_layer(iVar7,0);
          *(undefined4 *)(puVar5 + 100) = uVar1;
          iVar21 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            iVar21 = func_0x00e97f1c();
          }
          iVar21 = UICamera::FindCameraForLayer(iVar21,uVar1);
          iVar7 = UnityEngine.Object::op_Inequality(0,iVar21,0,0);
          if (iVar7 == 0) {
            iVar21 = *(int *)(puVar5 + 100);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar1 = NGUITools::FindCameraForLayer(0,iVar21,0);
          }
          else {
            if (iVar21 == 0) goto LAB_00057d50;
            uVar1 = UICamera::get_cachedCamera(iVar21);
          }
          if (puVar5 != (undefined *)0x0) {
            *(undefined4 *)(puVar5 + 0x60) = uVar1;
            iVar21 = get_cachedTransform(puVar5);
            unaff_r6 = *(uint *)(puVar5 + 100);
            iVar7 = *(int *)PTR_DAT_0127c824;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              iVar7 = func_0x00e97f1c();
            }
            SetChildLayer(iVar7,iVar21,unaff_r6);
            iVar7 = get_drawCalls(puVar5);
            if (iVar7 != 0) {
              iVar3 = *(int *)(iVar7 + 0xc);
              if (0 < iVar3) {
                unaff_r6 = 0;
                do {
                  iVar7 = *(int *)(puVar5 + 0x44);
                  if (iVar7 != 0) {
                    iVar21 = *(int *)(iVar7 + 8);
                  }
                  if (iVar7 == 0 || iVar21 == 0) goto LAB_00057d50;
                  if (*(uint *)(iVar21 + 0xc) <= unaff_r6) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar7 = *(int *)(iVar21 + unaff_r6 * 4 + 0x10);
                  if ((iVar7 == 0) ||
                     (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 == 0))
                  goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(iVar7,*(undefined4 *)(puVar5 + 100),0);
                  unaff_r6 = unaff_r6 + 1;
                } while ((int)unaff_r6 < iVar3);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)((int)puVar2 + -0x20) = 0x57d55;
    *(undefined1 **)((int)puVar2 + -0x24) = (undefined1 *)((int)puVar2 + -8);
    *(uint *)((int)puVar2 + -0x28) = unaff_r6;
    *(int *)((int)puVar2 + -0x2c) = iVar21;
    *(undefined4 **)((int)puVar2 + -0x30) = puVar12;
    *(undefined **)((int)puVar2 + -0x34) = puVar23;
    *(undefined **)((int)puVar2 + -0x38) = puVar5;
    *(int *)((int)puVar2 + -0x3c) = iVar3;
    iVar3 = 0x141c304;
    if (cRam0141c304 == '\0') {
      uVar1 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar1;
      uVar1 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar1;
      cRam0141c304 = '\x01';
    }
    puVar16 = PTR_DAT_0127c824;
    puVar9 = PTR_DAT_0127c698;
    puVar22 = puVar5;
    if (extraout_r1_00 != 0) {
      unaff_r6 = 0;
      do {
        iVar3 = UnityEngine.Transform::get_childCount(extraout_r1_00,0);
        if (iVar3 <= (int)unaff_r6) {
          return;
        }
        iVar3 = UnityEngine.Transform::GetChild(extraout_r1_00,unaff_r6,0);
        puVar22 = puVar9;
        puVar23 = puVar16;
        if (iVar3 == 0) break;
        uVar1 = UnityEngine.Component::GetComponent<GUILayer>(iVar3,*(undefined4 *)puVar9);
        iVar21 = UnityEngine.Object::op_Equality(0,uVar1,0,0);
        if (iVar21 != 0) {
          iVar21 = UnityEngine.Component::get_gameObject(iVar3,0);
          if (iVar21 == 0) break;
          UnityEngine.GameObject::set_layer(iVar21,extraout_r2,0);
          iVar21 = *(int *)puVar16;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            iVar21 = func_0x00e97f1c();
          }
          SetChildLayer(iVar21,iVar3,extraout_r2);
        }
        unaff_r6 = unaff_r6 + 1;
      } while( true );
    }
    puVar5 = (undefined *)func_0x00e899f0();
    *(undefined4 *)((int)puVar2 + -0x40) = 0x57e37;
    *(undefined1 **)((int)puVar2 + -0x44) = (undefined1 *)((int)puVar2 + -0x24);
    *(uint *)((int)puVar2 + -0x48) = unaff_r6;
    *(uint *)((int)puVar2 + -0x4c) = extraout_r1_00;
    *(int *)((int)puVar2 + -0x50) = iVar3;
    *(undefined **)((int)puVar2 + -0x54) = puVar22;
    *(undefined4 *)((int)puVar2 + -0x58) = extraout_r2;
    iVar3 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      uVar1 = *(undefined4 *)PTR_DAT_0127c6ac;
    }
    else {
      uVar1 = func_0x00e8e864(0x8000009b);
      *(undefined4 *)PTR_DAT_0127c6ac = uVar1;
      cRam0141c2fc = '\x01';
    }
    iVar21 = UnityEngine.Component::GetComponentsInChildren<Renderer>(puVar5,uVar1);
    uVar17 = extraout_r1_00;
    if (iVar21 == 0) {
LAB_00057ecc:
      uVar30 = func_0x00e899f0();
      iVar7 = (int)((ulonglong)uVar30 >> 0x20);
      *(undefined4 *)((int)puVar2 + -0x5c) = 0x57ed1;
      *(undefined1 **)((int)puVar2 + -0x60) = (undefined1 *)((int)puVar2 + -0x44);
      *(uint *)((int)puVar2 + -100) = unaff_r6;
      *(uint *)((int)puVar2 + -0x68) = uVar17;
      *(int *)((int)puVar2 + -0x6c) = iVar3;
      *(int *)((int)puVar2 + -0x70) = iVar21;
      *(undefined **)((int)puVar2 + -0x74) = puVar5;
      puVar13 = (undefined8 *)((uint)((int)puVar2 + -0x8c) & 0xfffffff0);
      *puVar13 = unaff_d8;
      puVar13[1] = unaff_d9;
      puVar13[2] = unaff_d10;
      *(undefined4 *)((int)puVar13 - 4) = 0;
      *(undefined4 *)((int)puVar13 - 0xc) = 0;
      *(undefined4 *)((int)puVar13 - 0x14) = 0;
      *(undefined4 *)((int)puVar13 - 0x1c) = 0;
      *(undefined4 *)(puVar13 + -1) = 0;
      *(undefined4 *)(puVar13 + -2) = 0;
      *(undefined4 *)(puVar13 + -3) = 0;
      *(undefined4 *)(puVar13 + -4) = 0;
      uVar1 = *(undefined4 *)(iVar7 + 0x28);
      uVar6 = *(undefined4 *)(iVar7 + 0x2c);
      UnityEngine.Vector2::_ctor(puVar13 + -1,extraout_r2_00,extraout_r3,0);
      UnityEngine.Vector2::_ctor
                (puVar13 + -2,*(undefined4 *)((int)puVar2 + -0x58),
                 *(undefined4 *)((int)puVar2 + -0x54),0);
      uVar26 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar1),0x3f0000003f000000
                               ,2,0x20);
      uVar27 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar6),0x3f0000003f000000
                               ,2,0x20);
      uVar28 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar7 + 0x20)),uVar26,2,0x20);
      uVar25 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar7 + 0x24)),uVar27,2,0x20);
      UnityEngine.Vector2::_ctor(puVar13 + -3,(int)uVar28,(int)uVar25,0);
      uVar28 = FloatVectorAdd(uVar26,CONCAT44(extraout_s1_00,*(undefined4 *)(iVar7 + 0x20)),2);
      uVar25 = FloatVectorAdd(uVar27,CONCAT44(extraout_s3_00,*(undefined4 *)(iVar7 + 0x24)),2);
      uVar1 = UnityEngine.Vector2::_ctor(puVar13 + -4,(int)uVar28,(int)uVar25,0);
      if (*(int *)(iVar7 + 0x1c) == 3) {
        uVar28 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar7 + 0x30));
        uVar26 = FloatVectorAdd(CONCAT44(extraout_s5,*(undefined4 *)(puVar13 + -3)),uVar28,2);
        uVar25 = CONCAT44(extraout_s3_01,*(undefined4 *)(iVar7 + 0x34));
        uVar28 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar13 + -4)),uVar28,2,0x20);
        uVar6 = (undefined4)uVar26;
        *(undefined4 *)(puVar13 + -3) = uVar6;
        uVar20 = (undefined4)uVar28;
        *(undefined4 *)(puVar13 + -4) = uVar20;
        uVar26 = FloatVectorAdd(CONCAT44(extraout_s7,*(undefined4 *)((int)puVar13 - 0x14)),uVar25,2)
        ;
        uVar28 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar13 - 0x1c)),uVar25,2,
                                0x20);
        uVar14 = (undefined4)uVar26;
        *(undefined4 *)((int)puVar13 - 0x14) = uVar14;
        uVar18 = (undefined4)uVar28;
        *(undefined4 *)((int)puVar13 - 0x1c) = uVar18;
        uVar1 = uVar20;
      }
      else {
        uVar20 = *(undefined4 *)(puVar13 + -4);
        uVar18 = *(undefined4 *)((int)puVar13 - 0x1c);
        uVar6 = *(undefined4 *)(puVar13 + -3);
        uVar14 = *(undefined4 *)((int)puVar13 - 0x14);
      }
      uVar8 = *(undefined4 *)((int)puVar13 - 0xc);
      uVar10 = *(undefined4 *)(puVar13 + -1);
      uVar11 = *(undefined4 *)((int)puVar13 - 4);
      *(undefined4 *)(puVar13 + -10) = *(undefined4 *)(puVar13 + -2);
      *(undefined4 *)((int)puVar13 - 0x4c) = uVar8;
      *(undefined4 *)(puVar13 + -9) = uVar6;
      *(undefined4 *)((int)puVar13 - 0x44) = uVar14;
      *(undefined4 *)(puVar13 + -8) = uVar20;
      *(undefined4 *)((int)puVar13 - 0x3c) = uVar18;
      *(undefined4 *)(puVar13 + -7) = 0;
      NGUIMath::ConstrainRect(uVar1,puVar13 + -5,0,uVar10,uVar11);
      uVar1 = *(undefined4 *)((int)puVar13 - 0x24);
      *(undefined4 *)(puVar13 + -10) = 0;
      UnityEngine.Vector2::op_Implicit((int)uVar30,0,*(undefined4 *)(puVar13 + -5),uVar1);
      return;
    }
    unaff_r6 = *(uint *)(iVar21 + 0xc);
    if (0 < (int)unaff_r6) {
      iVar3 = iVar21 + 0x10;
      uVar17 = 0;
      do {
        if (*(uint *)(iVar21 + 0xc) <= uVar17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar7 = *(int *)(iVar3 + uVar17 * 4);
        if (iVar7 == 0) goto LAB_00057ecc;
        UIWidget::Update(iVar7,0);
        uVar17 = uVar17 + 1;
      } while ((int)uVar17 < (int)unaff_r6);
    }
    uVar28 = *(undefined8 *)((int)puVar2 + -0x58);
    puVar12 = *(undefined4 **)((int)puVar2 + -0x50);
    puVar16 = *(undefined **)((int)puVar2 + -0x4c);
    unaff_r6 = *(uint *)((int)puVar2 + -0x48);
    pppiVar19 = *(int ****)((int)puVar2 + -0x44);
    uVar1 = *(undefined4 *)((int)puVar2 + -0x40);
    puVar2 = (undefined4 *)((int)puVar2 + -0x3c);
  } while( true );
}



// void UIPanel__UpdateWidgets (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x534a8

void UIPanel::UpdateWidgets(undefined *param_1,undefined *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar7;
  undefined4 extraout_r3;
  undefined4 uVar8;
  undefined4 *unaff_r4;
  undefined8 *puVar9;
  undefined4 uVar10;
  int iVar11;
  undefined *puVar12;
  uint uVar13;
  undefined4 uVar14;
  uint unaff_r6;
  int **ppiVar15;
  int unaff_r8;
  undefined4 uVar16;
  int unaff_r10;
  int iVar17;
  undefined *puVar18;
  undefined4 *puVar19;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s5;
  undefined4 extraout_s7;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar20;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_78;
  int *piStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  int iStack_64;
  int iStack_60;
  undefined *puStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  undefined *puStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  iVar11 = 0x141c2f0;
  puVar2 = (undefined *)(uint)bRam0141c2f0;
  if (puVar2 == (undefined *)0x0) {
    uVar3 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar3;
    uVar3 = func_0x00e8e864(0x800000ee);
    param_2 = PTR_DAT_0127c9bc;
    *(undefined4 *)PTR_DAT_0127c9bc = uVar3;
    puVar2 = (undefined *)0x1;
    bRam0141c2f0 = 1;
  }
  uVar23 = CONCAT44(param_2,0x141c2f0);
  if (*(int *)(param_1 + 0x38) != 0) {
    func_0x00e97d5c(&uStack_28,4);
    uVar22 = (*(code *)*puStack_24)(uStack_28);
    iStack_34 = (int)uVar22;
    if (0 < iStack_34) {
      puStack_30 = param_1 + 0x74;
      unaff_r6 = 0;
      puStack_2c = (undefined4 *)PTR_DAT_0127ccf8;
      puStack_38 = (undefined4 *)PTR_DAT_0127c9dc;
      puStack_3c = (undefined4 *)PTR_DAT_0127c9bc;
      puVar2 = PTR_DAT_0127c9bc;
      do {
        uVar23 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),iVar11);
        unaff_r10 = (int)uVar22;
        unaff_r4 = (undefined4 *)0x0;
        if (*(int *)(param_1 + 0x38) == 0) goto LAB_00057646;
        func_0x00e97d5c(&uStack_28,0x19);
        uVar3 = (*(code *)*puStack_24)(uStack_28,unaff_r6);
        uVar23 = func_0x00055ca4(uVar3,*puStack_2c);
        iVar11 = (int)uVar23;
        puVar2 = (undefined *)0x0;
        if (iVar11 == 0) goto LAB_00057646;
        unaff_r8 = *(int *)(iVar11 + 0x10);
        uVar22 = UINode::get_visibleFlag(iVar11,0);
        if ((int)uVar22 == 1) {
          uVar22 = UnityEngine.Object::op_Inequality(0,unaff_r8,0,0);
          uVar23 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),iVar11);
          if ((int)uVar22 == 1) {
            puVar2 = (undefined *)0x1;
            if (unaff_r8 == 0) goto LAB_00057646;
            uStack_44 = (uint)(byte)param_1[0x11];
            uStack_40 = 0;
            uVar22 = UIWidget::UpdateGeometry
                               (unaff_r8,param_1,puStack_30,*(int *)(iVar11 + 0x48) == 1);
            if ((int)uVar22 == 1) {
              iVar17 = *(int *)(param_1 + 0x40);
              func_0x00e97d5c(&uStack_28,4,unaff_r8);
              puVar2 = (undefined *)(*(code *)*puStack_24)(uStack_28);
              uVar23 = CONCAT44(puVar2,iVar11);
              unaff_r10 = 0;
              if (iVar17 == 0) goto LAB_00057646;
              uVar22 = BetterList<UIWidget>::Contains(iVar17,puVar2,*puStack_38);
              unaff_r4 = (undefined4 *)0x0;
              unaff_r10 = iStack_34;
              if ((int)uVar22 == 0) {
                iVar17 = *(int *)(param_1 + 0x40);
                func_0x00e97d5c(&uStack_28,4,unaff_r8);
                puVar2 = (undefined *)(*(code *)*puStack_24)(uStack_28);
                uVar23 = CONCAT44(puVar2,iVar11);
                unaff_r10 = 0;
                if (iVar17 == 0) goto LAB_00057646;
                BetterList<UINode>::Add(iVar17,puVar2,*puStack_3c);
                uVar22 = CONCAT44(extraout_r1,1);
                param_1[0x6a] = 1;
                unaff_r10 = iStack_34;
              }
            }
          }
        }
        puVar2 = (undefined *)uVar22;
        uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),unaff_r10);
        unaff_r6 = unaff_r6 + 1;
        *(undefined4 *)(iVar11 + 0x48) = 0;
      } while ((int)unaff_r6 < unaff_r10);
    }
    return;
  }
LAB_00057646:
  uVar22 = func_0x00e899f0(puVar2,(int)((ulonglong)uVar23 >> 0x20));
  uVar3 = (undefined4)((ulonglong)uVar22 >> 0x20);
  iVar11 = (int)uVar22;
  uStack_48 = 0x5764b;
  ppiVar15 = &piStack_4c;
  puVar19 = &uStack_88;
  iStack_64 = unaff_r8;
  iStack_60 = unaff_r10;
  puStack_5c = param_1;
  puStack_58 = unaff_r4;
  uStack_54 = (int)uVar23;
  uStack_50 = unaff_r6;
  piStack_4c = (int *)((int)register0x00000054 + -8);
  if (cRam0141c2f4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e864(0x800000ea);
    *(undefined4 *)PTR_DAT_0127ca14 = uVar4;
    uVar4 = func_0x00e8e864(0x800000f8);
    *(undefined4 *)PTR_DAT_0127c9e8 = uVar4;
    uVar4 = func_0x00e8e864(0x800000f9);
    *(undefined4 *)PTR_DAT_0127c9f0 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar4;
    uVar4 = func_0x00e8e864(0x800000fa);
    *(undefined4 *)PTR_DAT_0127c9d8 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b2);
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar4;
    uVar4 = func_0x00e8f1d0(0xaf);
    cRam0141c2f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd7c = uVar4;
  }
  puVar1 = PTR_DAT_0127ca14;
  puVar2 = PTR_DAT_0127c9e8;
  iVar17 = *(int *)(iVar11 + 0x3c);
  puVar12 = (undefined *)0x141c2f4;
  if (iVar17 != 0) {
    unaff_r6 = *(uint *)(iVar17 + 0xc);
    if (0 < (int)unaff_r6) {
      do {
        unaff_r4 = (undefined4 *)puVar2;
        puVar12 = puVar1;
        if (iVar17 == 0) goto LAB_00057a46;
        unaff_r6 = unaff_r6 - 1;
        uVar4 = BetterList<UIWidget>::get_Item(iVar17,unaff_r6,*(undefined4 *)puVar1);
        iVar17 = UnityEngine.Object::op_Equality(0,uVar4,0,0);
        if (iVar17 != 0) {
          if (*(int *)(iVar11 + 0x3c) == 0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(*(int *)(iVar11 + 0x3c),unaff_r6,*(undefined4 *)puVar2);
        }
        iVar17 = *(int *)(iVar11 + 0x3c);
      } while (0 < (int)unaff_r6);
      if (iVar17 == 0) goto LAB_00057a46;
    }
    puVar12 = *(undefined **)(iVar17 + 0xc);
    if (0 < (int)puVar12) {
      unaff_r4 = &uStack_6c;
      param_1 = (undefined *)0x0;
      piStack_70 = (int *)PTR_DAT_0127c7d4;
      piStack_74 = (int *)PTR_DAT_0127c380;
      puStack_78 = (undefined4 *)PTR_DAT_0127cd7c;
      while( true ) {
        if (iVar17 != 0) {
          unaff_r6 = *(uint *)(iVar17 + 8);
        }
        if (iVar17 == 0 || unaff_r6 == 0) goto LAB_00057a46;
        if (*(undefined **)(unaff_r6 + 0xc) <= param_1) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r6 = *(uint *)(unaff_r6 + (int)param_1 * 4 + 0x10);
        if (unaff_r6 == 0) goto LAB_00057a46;
        iVar17 = UIWidget::get_visibleFlag(unaff_r6,0);
        if (iVar17 == 1) {
          func_0x00e97d5c(unaff_r4,4,unaff_r6);
          uVar4 = (*(code *)*puStack_68)(uStack_6c);
          iVar17 = UnityEngine.Object::op_Equality(0,uVar4,uVar3,0);
          if (iVar17 == 1) {
            uVar4 = UIWidget::get_cachedTransform(unaff_r6,0);
            iVar17 = GetNode(iVar11,uVar4);
            if (iVar17 == 0) {
              uVar4 = UnityEngine.Component::get_gameObject(unaff_r6,0);
              if (((*(byte *)(*piStack_70 + 0xad) & 1) != 0) && (*(int *)(*piStack_70 + 0x60) == 0))
              {
                func_0x00e97f1c();
              }
              unaff_r6 = NGUITools::GetHierarchy(0,uVar4,0);
              if (((*(byte *)(*piStack_74 + 0xad) & 1) != 0) && (*(int *)(*piStack_74 + 0x60) == 0))
              {
                func_0x00e97f1c();
              }
              uVar4 = System.String::Concat(0,*puStack_78,unaff_r6,0);
              UnityEngine.Debug::LogError(0,uVar4,iVar11,0);
            }
            else {
              if (*(char *)(iVar11 + 0x11) == '\0') {
                uStack_88 = 0;
                uStack_84 = 0;
              }
              else {
                uStack_88 = *(undefined4 *)(iVar11 + 0x4c);
                uStack_84 = *(undefined4 *)(iVar11 + 0x50);
              }
              uStack_80 = 0;
              UIWidget::WriteToBuffers
                        (unaff_r6,*(undefined4 *)(iVar11 + 0x48),*(undefined4 *)(iVar11 + 0x54),
                         *(undefined4 *)(iVar11 + 0x58));
            }
          }
        }
        param_1 = param_1 + 1;
        if ((int)puVar12 <= (int)param_1) break;
        iVar17 = *(int *)(iVar11 + 0x3c);
      }
    }
    if (*(int *)(iVar11 + 0x48) != 0) {
      if (*(int *)(*(int *)(iVar11 + 0x48) + 0xc) < 1) {
        puVar12 = (undefined *)GetDrawCall(iVar11,uVar3,0);
        iVar17 = UnityEngine.Object::op_Inequality(0,puVar12,0,0);
        if (iVar17 == 1) {
          if ((*(int *)(iVar11 + 0x44) == 0) ||
             (BetterList<UIDrawCall>::Remove
                        (*(int *)(iVar11 + 0x44),puVar12,*(undefined4 *)PTR_DAT_0127c9f0),
             puVar12 == (undefined *)0x0)) goto LAB_00057a46;
          puVar12 = (undefined *)UnityEngine.Component::get_gameObject(puVar12,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::DestroyImmediate(0,puVar12,0);
        }
      }
      else {
        puVar12 = (undefined *)GetDrawCall(iVar11,uVar3,1);
        uVar3 = 0;
        if ((*(char *)(iVar11 + 0x12) != '\0') && (*(int *)(iVar11 + 0x1c) == 0)) {
          uVar3 = 1;
        }
        if (puVar12 == (undefined *)0x0) goto LAB_00057a46;
        unaff_r4 = (undefined4 *)0x0;
        UIDrawCall::set_depthPass(puVar12,uVar3,0);
        if (*(char *)(iVar11 + 0x11) == '\0') {
          uVar4 = 0;
          uVar3 = 0;
        }
        else {
          uVar3 = *(undefined4 *)(iVar11 + 0x4c);
          uVar4 = *(undefined4 *)(iVar11 + 0x50);
        }
        uStack_88 = *(undefined4 *)(iVar11 + 0x54);
        uStack_84 = *(undefined4 *)(iVar11 + 0x58);
        uStack_80 = 0;
        UIDrawCall::Set(puVar12,*(undefined4 *)(iVar11 + 0x48),uVar3,uVar4);
      }
      puVar2 = PTR_DAT_0127c5dc;
      if (*(int *)(iVar11 + 0x48) != 0) {
        BetterList<Vector3>::Clear(*(int *)(iVar11 + 0x48),*(undefined4 *)PTR_DAT_0127c5dc);
        unaff_r4 = (undefined4 *)puVar2;
        if (*(int *)(iVar11 + 0x4c) != 0) {
          BetterList<Vector3>::Clear(*(int *)(iVar11 + 0x4c),*(undefined4 *)puVar2);
          if (*(int *)(iVar11 + 0x50) != 0) {
            BetterList<Vector4>::Clear(*(int *)(iVar11 + 0x50),*(undefined4 *)PTR_DAT_0127c9d8);
            if (*(int *)(iVar11 + 0x54) != 0) {
              BetterList<Vector2>::Clear(*(int *)(iVar11 + 0x54),*(undefined4 *)PTR_DAT_0127c5e0);
              if (*(int *)(iVar11 + 0x58) != 0) {
                BetterList<Color32>::Clear(*(int *)(iVar11 + 0x58),*(undefined4 *)PTR_DAT_0127c5e4);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  uVar3 = 0x57a4b;
  puVar2 = (undefined *)func_0x00e899f0();
  do {
    iVar11 = (int)uVar22;
    *(undefined4 *)((int)puVar19 + -4) = uVar3;
    *(int ***)((int)puVar19 + -8) = ppiVar15;
    *(uint *)((int)puVar19 + -0xc) = unaff_r6;
    *(undefined **)((int)puVar19 + -0x10) = puVar12;
    *(undefined4 **)((int)puVar19 + -0x14) = unaff_r4;
    *(undefined8 *)((int)puVar19 + -0x1c) = uVar22;
    if (cRam0141c2f8 == '\0') {
      uVar3 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
      uVar3 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
      uVar3 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar3;
      uVar3 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar3;
      uVar3 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar3;
      uVar3 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar3;
      uVar3 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar3;
      uVar3 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar3;
      cRam0141c2f8 = '\x01';
    }
    uVar3 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
    *(undefined4 *)(puVar2 + 0x6c) = uVar3;
    UpdateTransformMatrix(puVar2);
    UpdateTransforms(puVar2);
    iVar17 = *(int *)(puVar2 + 100);
    iVar5 = UnityEngine.Component::get_gameObject(puVar2,0);
    if (iVar5 != 0) {
      iVar5 = UnityEngine.GameObject::get_layer(iVar5,0);
      if (iVar17 == iVar5) {
LAB_00057c7c:
        UpdateWidgets(puVar2);
        if (puVar2[0x68] != '\0') {
          puVar2[0x68] = 0;
          iVar17 = *(int *)(puVar2 + 0x3c);
          iVar11 = *(int *)PTR_DAT_0127cd08;
          unaff_r6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(unaff_r6,0,iVar11,*(undefined4 *)PTR_DAT_0127ca54);
          if (iVar17 == 0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(iVar17,unaff_r6,*(undefined4 *)PTR_DAT_0127c9f4);
        }
        iVar5 = *(int *)(puVar2 + 0x40);
        if (iVar5 != 0) {
          iVar17 = *(int *)(iVar5 + 0xc);
          if (0 < iVar17) {
            unaff_r6 = 0;
            while( true ) {
              if (iVar5 != 0) {
                unaff_r4 = *(undefined4 **)(iVar5 + 8);
              }
              if (iVar5 == 0 || unaff_r4 == (undefined4 *)0x0) goto LAB_00057d50;
              if ((uint)unaff_r4[3] <= unaff_r6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              Fill(puVar2,unaff_r4[unaff_r6 + 4]);
              unaff_r6 = unaff_r6 + 1;
              if (iVar17 <= (int)unaff_r6) break;
              iVar5 = *(int *)(puVar2 + 0x40);
            }
          }
          UpdateDrawcalls(puVar2);
          if (*(int *)(puVar2 + 0x40) != 0) {
            BetterList<UINode>::Clear(*(int *)(puVar2 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0);
            puVar2[0x69] = 0;
            return;
          }
        }
      }
      else {
        iVar5 = UnityEngine.Component::get_gameObject(puVar2,0);
        if (iVar5 != 0) {
          uVar3 = UnityEngine.GameObject::get_layer(iVar5,0);
          *(undefined4 *)(puVar2 + 100) = uVar3;
          iVar17 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            iVar17 = func_0x00e97f1c();
          }
          iVar17 = UICamera::FindCameraForLayer(iVar17,uVar3);
          iVar5 = UnityEngine.Object::op_Inequality(0,iVar17,0,0);
          if (iVar5 == 0) {
            iVar17 = *(int *)(puVar2 + 100);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar3 = NGUITools::FindCameraForLayer(0,iVar17,0);
          }
          else {
            if (iVar17 == 0) goto LAB_00057d50;
            uVar3 = UICamera::get_cachedCamera(iVar17);
          }
          if (puVar2 != (undefined *)0x0) {
            *(undefined4 *)(puVar2 + 0x60) = uVar3;
            iVar17 = get_cachedTransform(puVar2);
            unaff_r6 = *(uint *)(puVar2 + 100);
            iVar5 = *(int *)PTR_DAT_0127c824;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              iVar5 = func_0x00e97f1c();
            }
            SetChildLayer(iVar5,iVar17,unaff_r6);
            iVar5 = get_drawCalls(puVar2);
            if (iVar5 != 0) {
              iVar11 = *(int *)(iVar5 + 0xc);
              if (0 < iVar11) {
                unaff_r6 = 0;
                do {
                  iVar5 = *(int *)(puVar2 + 0x44);
                  if (iVar5 != 0) {
                    iVar17 = *(int *)(iVar5 + 8);
                  }
                  if (iVar5 == 0 || iVar17 == 0) goto LAB_00057d50;
                  if (*(uint *)(iVar17 + 0xc) <= unaff_r6) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar5 = *(int *)(iVar17 + unaff_r6 * 4 + 0x10);
                  if ((iVar5 == 0) ||
                     (iVar5 = UnityEngine.Component::get_gameObject(iVar5,0), iVar5 == 0))
                  goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(iVar5,*(undefined4 *)(puVar2 + 100),0);
                  unaff_r6 = unaff_r6 + 1;
                } while ((int)unaff_r6 < iVar11);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)((int)puVar19 + -0x20) = 0x57d55;
    *(undefined1 **)((int)puVar19 + -0x24) = (undefined1 *)((int)puVar19 + -8);
    *(uint *)((int)puVar19 + -0x28) = unaff_r6;
    *(int *)((int)puVar19 + -0x2c) = iVar17;
    *(undefined4 **)((int)puVar19 + -0x30) = unaff_r4;
    *(undefined **)((int)puVar19 + -0x34) = param_1;
    *(undefined **)((int)puVar19 + -0x38) = puVar2;
    *(int *)((int)puVar19 + -0x3c) = iVar11;
    iVar11 = 0x141c304;
    if (cRam0141c304 == '\0') {
      uVar3 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar3;
      uVar3 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar3;
      cRam0141c304 = '\x01';
    }
    puVar12 = PTR_DAT_0127c824;
    puVar1 = PTR_DAT_0127c698;
    puVar18 = puVar2;
    if (extraout_r1_00 != 0) {
      unaff_r6 = 0;
      do {
        iVar11 = UnityEngine.Transform::get_childCount(extraout_r1_00,0);
        if (iVar11 <= (int)unaff_r6) {
          return;
        }
        iVar11 = UnityEngine.Transform::GetChild(extraout_r1_00,unaff_r6,0);
        puVar18 = puVar1;
        param_1 = puVar12;
        if (iVar11 == 0) break;
        uVar3 = UnityEngine.Component::GetComponent<GUILayer>(iVar11,*(undefined4 *)puVar1);
        iVar17 = UnityEngine.Object::op_Equality(0,uVar3,0,0);
        if (iVar17 != 0) {
          iVar17 = UnityEngine.Component::get_gameObject(iVar11,0);
          if (iVar17 == 0) break;
          UnityEngine.GameObject::set_layer(iVar17,extraout_r2,0);
          iVar17 = *(int *)puVar12;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            iVar17 = func_0x00e97f1c();
          }
          SetChildLayer(iVar17,iVar11,extraout_r2);
        }
        unaff_r6 = unaff_r6 + 1;
      } while( true );
    }
    puVar2 = (undefined *)func_0x00e899f0();
    *(undefined4 *)((int)puVar19 + -0x40) = 0x57e37;
    *(undefined1 **)((int)puVar19 + -0x44) = (undefined1 *)((int)puVar19 + -0x24);
    *(uint *)((int)puVar19 + -0x48) = unaff_r6;
    *(uint *)((int)puVar19 + -0x4c) = extraout_r1_00;
    *(int *)((int)puVar19 + -0x50) = iVar11;
    *(undefined **)((int)puVar19 + -0x54) = puVar18;
    *(undefined4 *)((int)puVar19 + -0x58) = extraout_r2;
    iVar11 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      uVar3 = *(undefined4 *)PTR_DAT_0127c6ac;
    }
    else {
      uVar3 = func_0x00e8e864(0x8000009b);
      *(undefined4 *)PTR_DAT_0127c6ac = uVar3;
      cRam0141c2fc = '\x01';
    }
    iVar17 = UnityEngine.Component::GetComponentsInChildren<Renderer>(puVar2,uVar3);
    uVar13 = extraout_r1_00;
    if (iVar17 == 0) {
LAB_00057ecc:
      uVar24 = func_0x00e899f0();
      iVar5 = (int)((ulonglong)uVar24 >> 0x20);
      *(undefined4 *)((int)puVar19 + -0x5c) = 0x57ed1;
      *(undefined1 **)((int)puVar19 + -0x60) = (undefined1 *)((int)puVar19 + -0x44);
      *(uint *)((int)puVar19 + -100) = unaff_r6;
      *(uint *)((int)puVar19 + -0x68) = uVar13;
      *(int *)((int)puVar19 + -0x6c) = iVar11;
      *(int *)((int)puVar19 + -0x70) = iVar17;
      *(undefined **)((int)puVar19 + -0x74) = puVar2;
      puVar9 = (undefined8 *)((uint)((int)puVar19 + -0x8c) & 0xfffffff0);
      *puVar9 = unaff_d8;
      puVar9[1] = unaff_d9;
      puVar9[2] = unaff_d10;
      *(undefined4 *)((int)puVar9 - 4) = 0;
      *(undefined4 *)((int)puVar9 - 0xc) = 0;
      *(undefined4 *)((int)puVar9 - 0x14) = 0;
      *(undefined4 *)((int)puVar9 - 0x1c) = 0;
      *(undefined4 *)(puVar9 + -1) = 0;
      *(undefined4 *)(puVar9 + -2) = 0;
      *(undefined4 *)(puVar9 + -3) = 0;
      *(undefined4 *)(puVar9 + -4) = 0;
      uVar3 = *(undefined4 *)(iVar5 + 0x28);
      uVar4 = *(undefined4 *)(iVar5 + 0x2c);
      UnityEngine.Vector2::_ctor(puVar9 + -1,extraout_r2_00,extraout_r3,0);
      UnityEngine.Vector2::_ctor
                (puVar9 + -2,*(undefined4 *)((int)puVar19 + -0x58),
                 *(undefined4 *)((int)puVar19 + -0x54),0);
      uVar20 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),0x3f0000003f000000
                               ,2,0x20);
      uVar21 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar4),0x3f0000003f000000
                               ,2,0x20);
      uVar23 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 0x20)),uVar20,2,0x20);
      uVar22 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar5 + 0x24)),uVar21,2,0x20);
      UnityEngine.Vector2::_ctor(puVar9 + -3,(int)uVar23,(int)uVar22,0);
      uVar23 = FloatVectorAdd(uVar20,CONCAT44(extraout_s1_00,*(undefined4 *)(iVar5 + 0x20)),2);
      uVar22 = FloatVectorAdd(uVar21,CONCAT44(extraout_s3_00,*(undefined4 *)(iVar5 + 0x24)),2);
      uVar3 = UnityEngine.Vector2::_ctor(puVar9 + -4,(int)uVar23,(int)uVar22,0);
      if (*(int *)(iVar5 + 0x1c) == 3) {
        uVar23 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar5 + 0x30));
        uVar20 = FloatVectorAdd(CONCAT44(extraout_s5,*(undefined4 *)(puVar9 + -3)),uVar23,2);
        uVar22 = CONCAT44(extraout_s3_01,*(undefined4 *)(iVar5 + 0x34));
        uVar23 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar9 + -4)),uVar23,2,0x20);
        uVar4 = (undefined4)uVar20;
        *(undefined4 *)(puVar9 + -3) = uVar4;
        uVar16 = (undefined4)uVar23;
        *(undefined4 *)(puVar9 + -4) = uVar16;
        uVar20 = FloatVectorAdd(CONCAT44(extraout_s7,*(undefined4 *)((int)puVar9 - 0x14)),uVar22,2);
        uVar23 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar9 - 0x1c)),uVar22,2,
                                0x20);
        uVar10 = (undefined4)uVar20;
        *(undefined4 *)((int)puVar9 - 0x14) = uVar10;
        uVar14 = (undefined4)uVar23;
        *(undefined4 *)((int)puVar9 - 0x1c) = uVar14;
        uVar3 = uVar16;
      }
      else {
        uVar16 = *(undefined4 *)(puVar9 + -4);
        uVar14 = *(undefined4 *)((int)puVar9 - 0x1c);
        uVar4 = *(undefined4 *)(puVar9 + -3);
        uVar10 = *(undefined4 *)((int)puVar9 - 0x14);
      }
      uVar6 = *(undefined4 *)((int)puVar9 - 0xc);
      uVar7 = *(undefined4 *)(puVar9 + -1);
      uVar8 = *(undefined4 *)((int)puVar9 - 4);
      *(undefined4 *)(puVar9 + -10) = *(undefined4 *)(puVar9 + -2);
      *(undefined4 *)((int)puVar9 - 0x4c) = uVar6;
      *(undefined4 *)(puVar9 + -9) = uVar4;
      *(undefined4 *)((int)puVar9 - 0x44) = uVar10;
      *(undefined4 *)(puVar9 + -8) = uVar16;
      *(undefined4 *)((int)puVar9 - 0x3c) = uVar14;
      *(undefined4 *)(puVar9 + -7) = 0;
      NGUIMath::ConstrainRect(uVar3,puVar9 + -5,0,uVar7,uVar8);
      uVar3 = *(undefined4 *)((int)puVar9 - 0x24);
      *(undefined4 *)(puVar9 + -10) = 0;
      UnityEngine.Vector2::op_Implicit((int)uVar24,0,*(undefined4 *)(puVar9 + -5),uVar3);
      return;
    }
    unaff_r6 = *(uint *)(iVar17 + 0xc);
    if (0 < (int)unaff_r6) {
      iVar11 = iVar17 + 0x10;
      uVar13 = 0;
      do {
        if (*(uint *)(iVar17 + 0xc) <= uVar13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar5 = *(int *)(iVar11 + uVar13 * 4);
        if (iVar5 == 0) goto LAB_00057ecc;
        UIWidget::Update(iVar5,0);
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < (int)unaff_r6);
    }
    uVar22 = *(undefined8 *)((int)puVar19 + -0x58);
    unaff_r4 = *(undefined4 **)((int)puVar19 + -0x50);
    puVar12 = *(undefined **)((int)puVar19 + -0x4c);
    unaff_r6 = *(uint *)((int)puVar19 + -0x48);
    ppiVar15 = *(int ***)((int)puVar19 + -0x44);
    uVar3 = *(undefined4 *)((int)puVar19 + -0x40);
    puVar19 = (undefined4 *)((int)puVar19 + -0x3c);
  } while( true );
}



// void UIPanel__Fill (UIPanel_o* __this, UnityEngine_Material_o* mat, const MethodInfo* method);
// RVA 0x5364c

void UIPanel::Fill(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 extraout_r3;
  undefined4 uVar9;
  undefined4 *unaff_r4;
  undefined8 *puVar10;
  undefined4 uVar11;
  undefined *puVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  uint unaff_r6;
  undefined4 uVar16;
  undefined *puVar17;
  undefined *unaff_r11;
  undefined4 *puVar18;
  undefined4 extraout_s1;
  undefined8 uVar19;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined8 uVar20;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s5;
  undefined4 extraout_s7;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar21;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar13 = (int)register0x00000054 + -8;
  puVar18 = &uStack_44;
  if (cRam0141c2f4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e864(0x800000ea);
    *(undefined4 *)PTR_DAT_0127ca14 = uVar2;
    uVar2 = func_0x00e8e864(0x800000f8);
    *(undefined4 *)PTR_DAT_0127c9e8 = uVar2;
    uVar2 = func_0x00e8e864(0x800000f9);
    *(undefined4 *)PTR_DAT_0127c9f0 = uVar2;
    uVar2 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar2;
    uVar2 = func_0x00e8e864(0x800000fa);
    *(undefined4 *)PTR_DAT_0127c9d8 = uVar2;
    uVar2 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar2;
    uVar2 = func_0x00e8e864(0x800000b2);
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar2;
    uVar2 = func_0x00e8f1d0(0xaf);
    cRam0141c2f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd7c = uVar2;
  }
  puVar1 = PTR_DAT_0127ca14;
  puVar4 = PTR_DAT_0127c9e8;
  iVar3 = *(int *)(param_1 + 0x3c);
  puVar12 = (undefined *)0x141c2f4;
  if (iVar3 != 0) {
    unaff_r6 = *(uint *)(iVar3 + 0xc);
    if (0 < (int)unaff_r6) {
      do {
        unaff_r4 = (undefined4 *)puVar4;
        puVar12 = puVar1;
        if (iVar3 == 0) goto LAB_00057a46;
        unaff_r6 = unaff_r6 - 1;
        uVar2 = BetterList<UIWidget>::get_Item(iVar3,unaff_r6,*(undefined4 *)puVar1);
        iVar3 = UnityEngine.Object::op_Equality(0,uVar2,0,0);
        if (iVar3 != 0) {
          if (*(int *)(param_1 + 0x3c) == 0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(*(int *)(param_1 + 0x3c),unaff_r6,*(undefined4 *)puVar4);
        }
        iVar3 = *(int *)(param_1 + 0x3c);
      } while (0 < (int)unaff_r6);
      if (iVar3 == 0) goto LAB_00057a46;
    }
    puVar12 = *(undefined **)(iVar3 + 0xc);
    if (0 < (int)puVar12) {
      unaff_r4 = &uStack_28;
      unaff_r11 = (undefined *)0x0;
      piStack_2c = (int *)PTR_DAT_0127c7d4;
      piStack_30 = (int *)PTR_DAT_0127c380;
      puStack_34 = (undefined4 *)PTR_DAT_0127cd7c;
      while( true ) {
        if (iVar3 != 0) {
          unaff_r6 = *(uint *)(iVar3 + 8);
        }
        if (iVar3 == 0 || unaff_r6 == 0) goto LAB_00057a46;
        if (*(undefined **)(unaff_r6 + 0xc) <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r6 = *(uint *)(unaff_r6 + (int)unaff_r11 * 4 + 0x10);
        if (unaff_r6 == 0) goto LAB_00057a46;
        iVar3 = UIWidget::get_visibleFlag(unaff_r6,0);
        if (iVar3 == 1) {
          func_0x00e97d5c(unaff_r4,4,unaff_r6);
          uVar2 = (*(code *)*uStack_24)(uStack_28);
          iVar3 = UnityEngine.Object::op_Equality(0,uVar2,param_2,0);
          if (iVar3 == 1) {
            uVar2 = UIWidget::get_cachedTransform(unaff_r6,0);
            iVar3 = GetNode(param_1,uVar2);
            if (iVar3 == 0) {
              uVar2 = UnityEngine.Component::get_gameObject(unaff_r6,0);
              if (((*(byte *)(*piStack_2c + 0xad) & 1) != 0) && (*(int *)(*piStack_2c + 0x60) == 0))
              {
                func_0x00e97f1c();
              }
              unaff_r6 = NGUITools::GetHierarchy(0,uVar2,0);
              if (((*(byte *)(*piStack_30 + 0xad) & 1) != 0) && (*(int *)(*piStack_30 + 0x60) == 0))
              {
                func_0x00e97f1c();
              }
              uVar2 = System.String::Concat(0,*puStack_34,unaff_r6,0);
              UnityEngine.Debug::LogError(0,uVar2,param_1,0);
            }
            else {
              if (*(char *)(param_1 + 0x11) == '\0') {
                uStack_44 = 0;
                uStack_40 = 0;
              }
              else {
                uStack_44 = *(undefined4 *)(param_1 + 0x4c);
                uStack_40 = *(undefined4 *)(param_1 + 0x50);
              }
              uStack_3c = 0;
              UIWidget::WriteToBuffers
                        (unaff_r6,*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x54),
                         *(undefined4 *)(param_1 + 0x58));
            }
          }
        }
        unaff_r11 = unaff_r11 + 1;
        if ((int)puVar12 <= (int)unaff_r11) break;
        iVar3 = *(int *)(param_1 + 0x3c);
      }
    }
    if (*(int *)(param_1 + 0x48) != 0) {
      if (*(int *)(*(int *)(param_1 + 0x48) + 0xc) < 1) {
        puVar12 = (undefined *)GetDrawCall(param_1,param_2,0);
        iVar3 = UnityEngine.Object::op_Inequality(0,puVar12,0,0);
        if (iVar3 == 1) {
          if ((*(int *)(param_1 + 0x44) == 0) ||
             (BetterList<UIDrawCall>::Remove
                        (*(int *)(param_1 + 0x44),puVar12,*(undefined4 *)PTR_DAT_0127c9f0),
             puVar12 == (undefined *)0x0)) goto LAB_00057a46;
          puVar12 = (undefined *)UnityEngine.Component::get_gameObject(puVar12,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::DestroyImmediate(0,puVar12,0);
        }
      }
      else {
        puVar12 = (undefined *)GetDrawCall(param_1,param_2,1);
        uVar2 = 0;
        if ((*(char *)(param_1 + 0x12) != '\0') && (*(int *)(param_1 + 0x1c) == 0)) {
          uVar2 = 1;
        }
        if (puVar12 == (undefined *)0x0) goto LAB_00057a46;
        unaff_r4 = (undefined4 *)0x0;
        UIDrawCall::set_depthPass(puVar12,uVar2,0);
        if (*(char *)(param_1 + 0x11) == '\0') {
          uVar8 = 0;
          uVar2 = 0;
        }
        else {
          uVar2 = *(undefined4 *)(param_1 + 0x4c);
          uVar8 = *(undefined4 *)(param_1 + 0x50);
        }
        uStack_44 = *(undefined4 *)(param_1 + 0x54);
        uStack_40 = *(undefined4 *)(param_1 + 0x58);
        uStack_3c = 0;
        UIDrawCall::Set(puVar12,*(undefined4 *)(param_1 + 0x48),uVar2,uVar8);
      }
      puVar4 = PTR_DAT_0127c5dc;
      if (*(int *)(param_1 + 0x48) != 0) {
        BetterList<Vector3>::Clear(*(int *)(param_1 + 0x48),*(undefined4 *)PTR_DAT_0127c5dc);
        unaff_r4 = (undefined4 *)puVar4;
        if (*(int *)(param_1 + 0x4c) != 0) {
          BetterList<Vector3>::Clear(*(int *)(param_1 + 0x4c),*(undefined4 *)puVar4);
          if (*(int *)(param_1 + 0x50) != 0) {
            BetterList<Vector4>::Clear(*(int *)(param_1 + 0x50),*(undefined4 *)PTR_DAT_0127c9d8);
            if (*(int *)(param_1 + 0x54) != 0) {
              BetterList<Vector2>::Clear(*(int *)(param_1 + 0x54),*(undefined4 *)PTR_DAT_0127c5e0);
              if (*(int *)(param_1 + 0x58) != 0) {
                BetterList<Color32>::Clear(*(int *)(param_1 + 0x58),*(undefined4 *)PTR_DAT_0127c5e4)
                ;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  uVar2 = 0x57a4b;
  puVar4 = (undefined *)func_0x00e899f0();
  do {
    *(undefined4 *)((int)puVar18 + -4) = uVar2;
    *(int *)((int)puVar18 + -8) = iVar13;
    *(uint *)((int)puVar18 + -0xc) = unaff_r6;
    *(undefined **)((int)puVar18 + -0x10) = puVar12;
    *(undefined4 **)((int)puVar18 + -0x14) = unaff_r4;
    *(undefined4 *)((int)puVar18 + -0x18) = param_2;
    *(int *)((int)puVar18 + -0x1c) = param_1;
    if (cRam0141c2f8 == '\0') {
      uVar2 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
      uVar2 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar2;
      uVar2 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar2;
      uVar2 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar2;
      uVar2 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar2;
      uVar2 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar2;
      uVar2 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar2;
      cRam0141c2f8 = '\x01';
    }
    uVar2 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
    *(undefined4 *)(puVar4 + 0x6c) = uVar2;
    UpdateTransformMatrix(puVar4);
    UpdateTransforms(puVar4);
    iVar13 = *(int *)(puVar4 + 100);
    iVar3 = UnityEngine.Component::get_gameObject(puVar4,0);
    if (iVar3 != 0) {
      iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
      if (iVar13 == iVar3) {
LAB_00057c7c:
        UpdateWidgets(puVar4);
        if (puVar4[0x68] != '\0') {
          puVar4[0x68] = 0;
          iVar13 = *(int *)(puVar4 + 0x3c);
          param_1 = *(int *)PTR_DAT_0127cd08;
          unaff_r6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(unaff_r6,0,param_1,*(undefined4 *)PTR_DAT_0127ca54);
          if (iVar13 == 0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(iVar13,unaff_r6,*(undefined4 *)PTR_DAT_0127c9f4);
        }
        iVar3 = *(int *)(puVar4 + 0x40);
        if (iVar3 != 0) {
          iVar13 = *(int *)(iVar3 + 0xc);
          if (0 < iVar13) {
            unaff_r6 = 0;
            while( true ) {
              if (iVar3 != 0) {
                unaff_r4 = *(undefined4 **)(iVar3 + 8);
              }
              if (iVar3 == 0 || unaff_r4 == (undefined4 *)0x0) goto LAB_00057d50;
              if ((uint)unaff_r4[3] <= unaff_r6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              Fill(puVar4,unaff_r4[unaff_r6 + 4]);
              unaff_r6 = unaff_r6 + 1;
              if (iVar13 <= (int)unaff_r6) break;
              iVar3 = *(int *)(puVar4 + 0x40);
            }
          }
          UpdateDrawcalls(puVar4);
          if (*(int *)(puVar4 + 0x40) != 0) {
            BetterList<UINode>::Clear(*(int *)(puVar4 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0);
            puVar4[0x69] = 0;
            return;
          }
        }
      }
      else {
        iVar3 = UnityEngine.Component::get_gameObject(puVar4,0);
        if (iVar3 != 0) {
          uVar2 = UnityEngine.GameObject::get_layer(iVar3,0);
          *(undefined4 *)(puVar4 + 100) = uVar2;
          iVar13 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            iVar13 = func_0x00e97f1c();
          }
          iVar13 = UICamera::FindCameraForLayer(iVar13,uVar2);
          iVar3 = UnityEngine.Object::op_Inequality(0,iVar13,0,0);
          if (iVar3 == 0) {
            iVar13 = *(int *)(puVar4 + 100);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar2 = NGUITools::FindCameraForLayer(0,iVar13,0);
          }
          else {
            if (iVar13 == 0) goto LAB_00057d50;
            uVar2 = UICamera::get_cachedCamera(iVar13);
          }
          if (puVar4 != (undefined *)0x0) {
            *(undefined4 *)(puVar4 + 0x60) = uVar2;
            iVar13 = get_cachedTransform(puVar4);
            unaff_r6 = *(uint *)(puVar4 + 100);
            iVar3 = *(int *)PTR_DAT_0127c824;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              iVar3 = func_0x00e97f1c();
            }
            SetChildLayer(iVar3,iVar13,unaff_r6);
            iVar3 = get_drawCalls(puVar4);
            if (iVar3 != 0) {
              param_1 = *(int *)(iVar3 + 0xc);
              if (0 < param_1) {
                unaff_r6 = 0;
                do {
                  iVar3 = *(int *)(puVar4 + 0x44);
                  if (iVar3 != 0) {
                    iVar13 = *(int *)(iVar3 + 8);
                  }
                  if (iVar3 == 0 || iVar13 == 0) goto LAB_00057d50;
                  if (*(uint *)(iVar13 + 0xc) <= unaff_r6) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar3 = *(int *)(iVar13 + unaff_r6 * 4 + 0x10);
                  if ((iVar3 == 0) ||
                     (iVar3 = UnityEngine.Component::get_gameObject(iVar3,0), iVar3 == 0))
                  goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(iVar3,*(undefined4 *)(puVar4 + 100),0);
                  unaff_r6 = unaff_r6 + 1;
                } while ((int)unaff_r6 < param_1);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)((int)puVar18 + -0x20) = 0x57d55;
    *(undefined1 **)((int)puVar18 + -0x24) = (undefined1 *)((int)puVar18 + -8);
    *(uint *)((int)puVar18 + -0x28) = unaff_r6;
    *(int *)((int)puVar18 + -0x2c) = iVar13;
    *(undefined4 **)((int)puVar18 + -0x30) = unaff_r4;
    *(undefined **)((int)puVar18 + -0x34) = unaff_r11;
    *(undefined **)((int)puVar18 + -0x38) = puVar4;
    *(int *)((int)puVar18 + -0x3c) = param_1;
    iVar13 = 0x141c304;
    if (cRam0141c304 == '\0') {
      uVar2 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar2;
      uVar2 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar2;
      cRam0141c304 = '\x01';
    }
    puVar12 = PTR_DAT_0127c824;
    puVar1 = PTR_DAT_0127c698;
    puVar17 = puVar4;
    if (extraout_r1 != 0) {
      unaff_r6 = 0;
      do {
        iVar13 = UnityEngine.Transform::get_childCount(extraout_r1,0);
        if (iVar13 <= (int)unaff_r6) {
          return;
        }
        iVar13 = UnityEngine.Transform::GetChild(extraout_r1,unaff_r6,0);
        puVar17 = puVar1;
        unaff_r11 = puVar12;
        if (iVar13 == 0) break;
        uVar2 = UnityEngine.Component::GetComponent<GUILayer>(iVar13,*(undefined4 *)puVar1);
        iVar3 = UnityEngine.Object::op_Equality(0,uVar2,0,0);
        if (iVar3 != 0) {
          iVar3 = UnityEngine.Component::get_gameObject(iVar13,0);
          if (iVar3 == 0) break;
          UnityEngine.GameObject::set_layer(iVar3,extraout_r2,0);
          iVar3 = *(int *)puVar12;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            iVar3 = func_0x00e97f1c();
          }
          SetChildLayer(iVar3,iVar13,extraout_r2);
        }
        unaff_r6 = unaff_r6 + 1;
      } while( true );
    }
    puVar4 = (undefined *)func_0x00e899f0();
    *(undefined4 *)((int)puVar18 + -0x40) = 0x57e37;
    *(undefined1 **)((int)puVar18 + -0x44) = (undefined1 *)((int)puVar18 + -0x24);
    *(uint *)((int)puVar18 + -0x48) = unaff_r6;
    *(uint *)((int)puVar18 + -0x4c) = extraout_r1;
    *(int *)((int)puVar18 + -0x50) = iVar13;
    *(undefined **)((int)puVar18 + -0x54) = puVar17;
    *(undefined4 *)((int)puVar18 + -0x58) = extraout_r2;
    iVar13 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      uVar2 = *(undefined4 *)PTR_DAT_0127c6ac;
    }
    else {
      uVar2 = func_0x00e8e864(0x8000009b);
      *(undefined4 *)PTR_DAT_0127c6ac = uVar2;
      cRam0141c2fc = '\x01';
    }
    iVar3 = UnityEngine.Component::GetComponentsInChildren<Renderer>(puVar4,uVar2);
    uVar14 = extraout_r1;
    if (iVar3 == 0) {
LAB_00057ecc:
      uVar23 = func_0x00e899f0();
      iVar5 = (int)((ulonglong)uVar23 >> 0x20);
      *(undefined4 *)((int)puVar18 + -0x5c) = 0x57ed1;
      *(undefined1 **)((int)puVar18 + -0x60) = (undefined1 *)((int)puVar18 + -0x44);
      *(uint *)((int)puVar18 + -100) = unaff_r6;
      *(uint *)((int)puVar18 + -0x68) = uVar14;
      *(int *)((int)puVar18 + -0x6c) = iVar13;
      *(int *)((int)puVar18 + -0x70) = iVar3;
      *(undefined **)((int)puVar18 + -0x74) = puVar4;
      puVar10 = (undefined8 *)((uint)((int)puVar18 + -0x8c) & 0xfffffff0);
      *puVar10 = unaff_d8;
      puVar10[1] = unaff_d9;
      puVar10[2] = unaff_d10;
      *(undefined4 *)((int)puVar10 - 4) = 0;
      *(undefined4 *)((int)puVar10 - 0xc) = 0;
      *(undefined4 *)((int)puVar10 - 0x14) = 0;
      *(undefined4 *)((int)puVar10 - 0x1c) = 0;
      *(undefined4 *)(puVar10 + -1) = 0;
      *(undefined4 *)(puVar10 + -2) = 0;
      *(undefined4 *)(puVar10 + -3) = 0;
      *(undefined4 *)(puVar10 + -4) = 0;
      uVar2 = *(undefined4 *)(iVar5 + 0x28);
      uVar8 = *(undefined4 *)(iVar5 + 0x2c);
      UnityEngine.Vector2::_ctor(puVar10 + -1,extraout_r2_00,extraout_r3,0);
      UnityEngine.Vector2::_ctor
                (puVar10 + -2,*(undefined4 *)((int)puVar18 + -0x58),
                 *(undefined4 *)((int)puVar18 + -0x54),0);
      uVar21 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar2),0x3f0000003f000000
                               ,2,0x20);
      uVar22 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar8),0x3f0000003f000000
                               ,2,0x20);
      uVar19 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 0x20)),uVar21,2,0x20);
      uVar20 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar5 + 0x24)),uVar22,2,0x20);
      UnityEngine.Vector2::_ctor(puVar10 + -3,(int)uVar19,(int)uVar20,0);
      uVar19 = FloatVectorAdd(uVar21,CONCAT44(extraout_s1_00,*(undefined4 *)(iVar5 + 0x20)),2);
      uVar20 = FloatVectorAdd(uVar22,CONCAT44(extraout_s3_00,*(undefined4 *)(iVar5 + 0x24)),2);
      uVar2 = UnityEngine.Vector2::_ctor(puVar10 + -4,(int)uVar19,(int)uVar20,0);
      if (*(int *)(iVar5 + 0x1c) == 3) {
        uVar19 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar5 + 0x30));
        uVar21 = FloatVectorAdd(CONCAT44(extraout_s5,*(undefined4 *)(puVar10 + -3)),uVar19,2);
        uVar20 = CONCAT44(extraout_s3_01,*(undefined4 *)(iVar5 + 0x34));
        uVar19 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar10 + -4)),uVar19,2,0x20);
        uVar8 = (undefined4)uVar21;
        *(undefined4 *)(puVar10 + -3) = uVar8;
        uVar16 = (undefined4)uVar19;
        *(undefined4 *)(puVar10 + -4) = uVar16;
        uVar21 = FloatVectorAdd(CONCAT44(extraout_s7,*(undefined4 *)((int)puVar10 - 0x14)),uVar20,2)
        ;
        uVar19 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar10 - 0x1c)),uVar20,2,
                                0x20);
        uVar11 = (undefined4)uVar21;
        *(undefined4 *)((int)puVar10 - 0x14) = uVar11;
        uVar15 = (undefined4)uVar19;
        *(undefined4 *)((int)puVar10 - 0x1c) = uVar15;
        uVar2 = uVar16;
      }
      else {
        uVar16 = *(undefined4 *)(puVar10 + -4);
        uVar15 = *(undefined4 *)((int)puVar10 - 0x1c);
        uVar8 = *(undefined4 *)(puVar10 + -3);
        uVar11 = *(undefined4 *)((int)puVar10 - 0x14);
      }
      uVar6 = *(undefined4 *)((int)puVar10 - 0xc);
      uVar7 = *(undefined4 *)(puVar10 + -1);
      uVar9 = *(undefined4 *)((int)puVar10 - 4);
      *(undefined4 *)(puVar10 + -10) = *(undefined4 *)(puVar10 + -2);
      *(undefined4 *)((int)puVar10 - 0x4c) = uVar6;
      *(undefined4 *)(puVar10 + -9) = uVar8;
      *(undefined4 *)((int)puVar10 - 0x44) = uVar11;
      *(undefined4 *)(puVar10 + -8) = uVar16;
      *(undefined4 *)((int)puVar10 - 0x3c) = uVar15;
      *(undefined4 *)(puVar10 + -7) = 0;
      NGUIMath::ConstrainRect(uVar2,puVar10 + -5,0,uVar7,uVar9);
      uVar2 = *(undefined4 *)((int)puVar10 - 0x24);
      *(undefined4 *)(puVar10 + -10) = 0;
      UnityEngine.Vector2::op_Implicit((int)uVar23,0,*(undefined4 *)(puVar10 + -5),uVar2);
      return;
    }
    unaff_r6 = *(uint *)(iVar3 + 0xc);
    if (0 < (int)unaff_r6) {
      iVar13 = iVar3 + 0x10;
      uVar14 = 0;
      do {
        if (*(uint *)(iVar3 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar5 = *(int *)(iVar13 + uVar14 * 4);
        if (iVar5 == 0) goto LAB_00057ecc;
        UIWidget::Update(iVar5,0);
        uVar14 = uVar14 + 1;
      } while ((int)uVar14 < (int)unaff_r6);
    }
    param_1 = *(int *)((int)puVar18 + -0x58);
    param_2 = *(undefined4 *)((int)puVar18 + -0x54);
    unaff_r4 = *(undefined4 **)((int)puVar18 + -0x50);
    puVar12 = *(undefined **)((int)puVar18 + -0x4c);
    unaff_r6 = *(uint *)((int)puVar18 + -0x48);
    iVar13 = *(int *)((int)puVar18 + -0x44);
    uVar2 = *(undefined4 *)((int)puVar18 + -0x40);
    puVar18 = (undefined4 *)((int)puVar18 + -0x3c);
  } while( true );
}



// void UIPanel__LateUpdate (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x53a4c

void UIPanel::LateUpdate(undefined *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar7;
  undefined4 extraout_r3;
  undefined4 uVar8;
  int unaff_r4;
  undefined8 *puVar9;
  undefined4 uVar10;
  undefined4 unaff_r5;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  uint unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  undefined4 uVar14;
  undefined4 unaff_r10;
  undefined *puVar15;
  undefined *unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s1;
  undefined8 uVar16;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined8 uVar17;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s5;
  undefined4 extraout_s7;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar18;
  undefined4 uVar19;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar20;
  undefined8 uVar21;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r8;
    if (cRam0141c2f8 == '\0') {
      uVar3 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
      uVar3 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
      uVar3 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar3;
      uVar3 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar3;
      uVar3 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar3;
      uVar3 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar3;
      uVar3 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar3;
      uVar3 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar3;
      cRam0141c2f8 = '\x01';
    }
    uVar3 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
    *(undefined4 *)(param_1 + 0x6c) = uVar3;
    UpdateTransformMatrix(param_1);
    UpdateTransforms(param_1);
    iVar11 = *(int *)(param_1 + 100);
    iVar4 = UnityEngine.Component::get_gameObject(param_1,0);
    if (iVar4 != 0) {
      iVar4 = UnityEngine.GameObject::get_layer(iVar4,0);
      if (iVar11 == iVar4) {
LAB_00057c7c:
        UpdateWidgets(param_1);
        if (param_1[0x68] != '\0') {
          param_1[0x68] = 0;
          iVar11 = *(int *)(param_1 + 0x3c);
          unaff_r8 = *(int *)PTR_DAT_0127cd08;
          unaff_r6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(unaff_r6,0,unaff_r8,*(undefined4 *)PTR_DAT_0127ca54);
          if (iVar11 == 0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(iVar11,unaff_r6,*(undefined4 *)PTR_DAT_0127c9f4);
        }
        iVar4 = *(int *)(param_1 + 0x40);
        if (iVar4 != 0) {
          iVar11 = *(int *)(iVar4 + 0xc);
          if (0 < iVar11) {
            unaff_r6 = 0;
            while( true ) {
              if (iVar4 != 0) {
                unaff_r4 = *(int *)(iVar4 + 8);
              }
              if (iVar4 == 0 || unaff_r4 == 0) goto LAB_00057d50;
              if (*(uint *)(unaff_r4 + 0xc) <= unaff_r6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              Fill(param_1,*(undefined4 *)(unaff_r4 + unaff_r6 * 4 + 0x10));
              unaff_r6 = unaff_r6 + 1;
              if (iVar11 <= (int)unaff_r6) break;
              iVar4 = *(int *)(param_1 + 0x40);
            }
          }
          UpdateDrawcalls(param_1);
          if (*(int *)(param_1 + 0x40) != 0) {
            BetterList<UINode>::Clear(*(int *)(param_1 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0);
            param_1[0x69] = 0;
            return;
          }
        }
      }
      else {
        iVar4 = UnityEngine.Component::get_gameObject(param_1,0);
        if (iVar4 != 0) {
          uVar3 = UnityEngine.GameObject::get_layer(iVar4,0);
          *(undefined4 *)(param_1 + 100) = uVar3;
          iVar11 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            iVar11 = func_0x00e97f1c();
          }
          iVar11 = UICamera::FindCameraForLayer(iVar11,uVar3);
          iVar4 = UnityEngine.Object::op_Inequality(0,iVar11,0,0);
          if (iVar4 == 0) {
            iVar11 = *(int *)(param_1 + 100);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar3 = NGUITools::FindCameraForLayer(0,iVar11,0);
          }
          else {
            if (iVar11 == 0) goto LAB_00057d50;
            uVar3 = UICamera::get_cachedCamera(iVar11);
          }
          if (param_1 != (undefined *)0x0) {
            *(undefined4 *)(param_1 + 0x60) = uVar3;
            iVar11 = get_cachedTransform(param_1);
            unaff_r6 = *(uint *)(param_1 + 100);
            iVar4 = *(int *)PTR_DAT_0127c824;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              iVar4 = func_0x00e97f1c();
            }
            SetChildLayer(iVar4,iVar11,unaff_r6);
            iVar4 = get_drawCalls(param_1);
            if (iVar4 != 0) {
              unaff_r8 = *(int *)(iVar4 + 0xc);
              if (0 < unaff_r8) {
                unaff_r6 = 0;
                do {
                  iVar4 = *(int *)(param_1 + 0x44);
                  if (iVar4 != 0) {
                    iVar11 = *(int *)(iVar4 + 8);
                  }
                  if (iVar4 == 0 || iVar11 == 0) goto LAB_00057d50;
                  if (*(uint *)(iVar11 + 0xc) <= unaff_r6) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar4 = *(int *)(iVar11 + unaff_r6 * 4 + 0x10);
                  if ((iVar4 == 0) ||
                     (iVar4 = UnityEngine.Component::get_gameObject(iVar4,0), iVar4 == 0))
                  goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(iVar4,*(undefined4 *)(param_1 + 100),0);
                  unaff_r6 = unaff_r6 + 1;
                } while ((int)unaff_r6 < unaff_r8);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0x57d55;
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(uint *)((int)register0x00000054 + -0x28) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x2c) = iVar11;
    *(int *)((int)register0x00000054 + -0x30) = unaff_r4;
    *(undefined **)((int)register0x00000054 + -0x34) = unaff_r11;
    *(undefined **)((int)register0x00000054 + -0x38) = param_1;
    *(int *)((int)register0x00000054 + -0x3c) = unaff_r8;
    iVar11 = 0x141c304;
    if (cRam0141c304 == '\0') {
      uVar3 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar3;
      uVar3 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar3;
      cRam0141c304 = '\x01';
    }
    puVar2 = PTR_DAT_0127c824;
    puVar1 = PTR_DAT_0127c698;
    puVar15 = param_1;
    if (extraout_r1 != 0) {
      unaff_r6 = 0;
      do {
        iVar11 = UnityEngine.Transform::get_childCount(extraout_r1,0);
        if (iVar11 <= (int)unaff_r6) {
          return;
        }
        iVar11 = UnityEngine.Transform::GetChild(extraout_r1,unaff_r6,0);
        puVar15 = puVar1;
        unaff_r11 = puVar2;
        if (iVar11 == 0) break;
        uVar3 = UnityEngine.Component::GetComponent<GUILayer>(iVar11,*(undefined4 *)puVar1);
        iVar4 = UnityEngine.Object::op_Equality(0,uVar3,0,0);
        if (iVar4 != 0) {
          iVar4 = UnityEngine.Component::get_gameObject(iVar11,0);
          if (iVar4 == 0) break;
          UnityEngine.GameObject::set_layer(iVar4,extraout_r2,0);
          iVar4 = *(int *)puVar2;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            iVar4 = func_0x00e97f1c();
          }
          SetChildLayer(iVar4,iVar11,extraout_r2);
        }
        unaff_r6 = unaff_r6 + 1;
      } while( true );
    }
    param_1 = (undefined *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x40) = 0x57e37;
    *(undefined1 **)((int)register0x00000054 + -0x44) =
         (undefined1 *)((int)register0x00000054 + -0x24);
    *(uint *)((int)register0x00000054 + -0x48) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x4c) = extraout_r1;
    *(int *)((int)register0x00000054 + -0x50) = iVar11;
    *(undefined **)((int)register0x00000054 + -0x54) = puVar15;
    *(undefined4 *)((int)register0x00000054 + -0x58) = extraout_r2;
    iVar11 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      uVar3 = *(undefined4 *)PTR_DAT_0127c6ac;
    }
    else {
      uVar3 = func_0x00e8e864(0x8000009b);
      *(undefined4 *)PTR_DAT_0127c6ac = uVar3;
      cRam0141c2fc = '\x01';
    }
    iVar4 = UnityEngine.Component::GetComponentsInChildren<Renderer>(param_1,uVar3);
    uVar12 = extraout_r1;
    if (iVar4 == 0) {
LAB_00057ecc:
      uVar21 = func_0x00e899f0();
      iVar5 = (int)((ulonglong)uVar21 >> 0x20);
      *(undefined4 *)((int)register0x00000054 + -0x5c) = 0x57ed1;
      *(undefined1 **)((int)register0x00000054 + -0x60) =
           (undefined1 *)((int)register0x00000054 + -0x44);
      *(uint *)((int)register0x00000054 + -100) = unaff_r6;
      *(uint *)((int)register0x00000054 + -0x68) = uVar12;
      *(int *)((int)register0x00000054 + -0x6c) = iVar11;
      *(int *)((int)register0x00000054 + -0x70) = iVar4;
      *(undefined **)((int)register0x00000054 + -0x74) = param_1;
      puVar9 = (undefined8 *)((uint)((int)register0x00000054 + -0x8c) & 0xfffffff0);
      *puVar9 = unaff_d8;
      puVar9[1] = unaff_d9;
      puVar9[2] = unaff_d10;
      *(undefined4 *)((int)puVar9 - 4) = 0;
      *(undefined4 *)((int)puVar9 - 0xc) = 0;
      *(undefined4 *)((int)puVar9 - 0x14) = 0;
      *(undefined4 *)((int)puVar9 - 0x1c) = 0;
      *(undefined4 *)(puVar9 + -1) = 0;
      *(undefined4 *)(puVar9 + -2) = 0;
      *(undefined4 *)(puVar9 + -3) = 0;
      *(undefined4 *)(puVar9 + -4) = 0;
      uVar3 = *(undefined4 *)(iVar5 + 0x28);
      uVar19 = *(undefined4 *)(iVar5 + 0x2c);
      UnityEngine.Vector2::_ctor(puVar9 + -1,extraout_r2_00,extraout_r3,0);
      UnityEngine.Vector2::_ctor
                (puVar9 + -2,*(undefined4 *)((int)register0x00000054 + -0x58),
                 *(undefined4 *)((int)register0x00000054 + -0x54),0);
      uVar18 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),0x3f0000003f000000
                               ,2,0x20);
      uVar20 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar19),
                               0x3f0000003f000000,2,0x20);
      uVar16 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 0x20)),uVar18,2,0x20);
      uVar17 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar5 + 0x24)),uVar20,2,0x20);
      UnityEngine.Vector2::_ctor(puVar9 + -3,(int)uVar16,(int)uVar17,0);
      uVar16 = FloatVectorAdd(uVar18,CONCAT44(extraout_s1_00,*(undefined4 *)(iVar5 + 0x20)),2);
      uVar17 = FloatVectorAdd(uVar20,CONCAT44(extraout_s3_00,*(undefined4 *)(iVar5 + 0x24)),2);
      uVar3 = UnityEngine.Vector2::_ctor(puVar9 + -4,(int)uVar16,(int)uVar17,0);
      if (*(int *)(iVar5 + 0x1c) == 3) {
        uVar16 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar5 + 0x30));
        uVar18 = FloatVectorAdd(CONCAT44(extraout_s5,*(undefined4 *)(puVar9 + -3)),uVar16,2);
        uVar17 = CONCAT44(extraout_s3_01,*(undefined4 *)(iVar5 + 0x34));
        uVar16 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar9 + -4)),uVar16,2,0x20);
        uVar19 = (undefined4)uVar18;
        *(undefined4 *)(puVar9 + -3) = uVar19;
        uVar14 = (undefined4)uVar16;
        *(undefined4 *)(puVar9 + -4) = uVar14;
        uVar18 = FloatVectorAdd(CONCAT44(extraout_s7,*(undefined4 *)((int)puVar9 - 0x14)),uVar17,2);
        uVar16 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar9 - 0x1c)),uVar17,2,
                                0x20);
        uVar10 = (undefined4)uVar18;
        *(undefined4 *)((int)puVar9 - 0x14) = uVar10;
        uVar13 = (undefined4)uVar16;
        *(undefined4 *)((int)puVar9 - 0x1c) = uVar13;
        uVar3 = uVar14;
      }
      else {
        uVar14 = *(undefined4 *)(puVar9 + -4);
        uVar13 = *(undefined4 *)((int)puVar9 - 0x1c);
        uVar19 = *(undefined4 *)(puVar9 + -3);
        uVar10 = *(undefined4 *)((int)puVar9 - 0x14);
      }
      uVar6 = *(undefined4 *)((int)puVar9 - 0xc);
      uVar7 = *(undefined4 *)(puVar9 + -1);
      uVar8 = *(undefined4 *)((int)puVar9 - 4);
      *(undefined4 *)(puVar9 + -10) = *(undefined4 *)(puVar9 + -2);
      *(undefined4 *)((int)puVar9 - 0x4c) = uVar6;
      *(undefined4 *)(puVar9 + -9) = uVar19;
      *(undefined4 *)((int)puVar9 - 0x44) = uVar10;
      *(undefined4 *)(puVar9 + -8) = uVar14;
      *(undefined4 *)((int)puVar9 - 0x3c) = uVar13;
      *(undefined4 *)(puVar9 + -7) = 0;
      NGUIMath::ConstrainRect(uVar3,puVar9 + -5,0,uVar7,uVar8);
      uVar3 = *(undefined4 *)((int)puVar9 - 0x24);
      *(undefined4 *)(puVar9 + -10) = 0;
      UnityEngine.Vector2::op_Implicit((int)uVar21,0,*(undefined4 *)(puVar9 + -5),uVar3);
      return;
    }
    unaff_r6 = *(uint *)(iVar4 + 0xc);
    if (0 < (int)unaff_r6) {
      iVar11 = iVar4 + 0x10;
      uVar12 = 0;
      do {
        if (*(uint *)(iVar4 + 0xc) <= uVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar5 = *(int *)(iVar11 + uVar12 * 4);
        if (iVar5 == 0) goto LAB_00057ecc;
        UIWidget::Update(iVar5,0);
        uVar12 = uVar12 + 1;
      } while ((int)uVar12 < (int)unaff_r6);
    }
    unaff_r8 = *(int *)((int)register0x00000054 + -0x58);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x54);
    unaff_r4 = *(int *)((int)register0x00000054 + -0x50);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x4c);
    unaff_r6 = *(uint *)((int)register0x00000054 + -0x48);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x44);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x40);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x3c);
  } while( true );
}



// void UIPanel__SetChildLayer (Il2CppObject* __this, UnityEngine_Transform_o* t, int32_t layer, const MethodInfo* method);
// RVA 0x53d54

void UIPanel::SetChildLayer(undefined4 param_1,uint param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar7;
  undefined4 extraout_r3;
  undefined4 uVar8;
  int unaff_r4;
  int iVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  int unaff_r5;
  undefined4 uVar12;
  uint unaff_r6;
  undefined1 *unaff_r7;
  int unaff_r8;
  undefined4 uVar13;
  undefined *unaff_r10;
  undefined *puVar14;
  undefined *unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s1;
  undefined8 uVar15;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined8 uVar16;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s5;
  undefined4 extraout_s7;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar17;
  undefined4 uVar18;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar19;
  undefined8 uVar20;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    iVar9 = 0x141c304;
    if (cRam0141c304 == '\0') {
      uVar3 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar3;
      uVar3 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar3;
      cRam0141c304 = '\x01';
    }
    puVar2 = PTR_DAT_0127c824;
    puVar1 = PTR_DAT_0127c698;
    puVar14 = unaff_r10;
    if (param_2 != 0) {
      unaff_r6 = 0;
      do {
        iVar9 = UnityEngine.Transform::get_childCount(param_2,0);
        if (iVar9 <= (int)unaff_r6) {
          return;
        }
        iVar9 = UnityEngine.Transform::GetChild(param_2,unaff_r6,0);
        puVar14 = puVar1;
        unaff_r11 = puVar2;
        if (iVar9 == 0) break;
        uVar3 = UnityEngine.Component::GetComponent<GUILayer>(iVar9,*(undefined4 *)puVar1);
        iVar4 = UnityEngine.Object::op_Equality(0,uVar3,0,0);
        if (iVar4 != 0) {
          iVar4 = UnityEngine.Component::get_gameObject(iVar9,0);
          if (iVar4 == 0) break;
          UnityEngine.GameObject::set_layer(iVar4,param_3,0);
          iVar4 = *(int *)puVar2;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            iVar4 = func_0x00e97f1c();
          }
          SetChildLayer(iVar4,iVar9,param_3);
        }
        unaff_r6 = unaff_r6 + 1;
      } while( true );
    }
    unaff_r10 = (undefined *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x24) = 0x57e37;
    *(undefined1 **)((int)register0x00000054 + -0x28) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(uint *)((int)register0x00000054 + -0x2c) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x30) = param_2;
    *(int *)((int)register0x00000054 + -0x34) = iVar9;
    *(undefined **)((int)register0x00000054 + -0x38) = puVar14;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = param_3;
    iVar9 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      uVar3 = *(undefined4 *)PTR_DAT_0127c6ac;
    }
    else {
      uVar3 = func_0x00e8e864(0x8000009b);
      *(undefined4 *)PTR_DAT_0127c6ac = uVar3;
      cRam0141c2fc = '\x01';
    }
    iVar4 = UnityEngine.Component::GetComponentsInChildren<Renderer>(unaff_r10,uVar3);
    if (iVar4 == 0) {
LAB_00057ecc:
      uVar20 = func_0x00e899f0();
      iVar5 = (int)((ulonglong)uVar20 >> 0x20);
      *(undefined4 *)((int)register0x00000054 + -0x40) = 0x57ed1;
      *(undefined1 **)((int)register0x00000054 + -0x44) =
           (undefined1 *)((int)register0x00000054 + -0x28);
      *(uint *)((int)register0x00000054 + -0x48) = unaff_r6;
      *(uint *)((int)register0x00000054 + -0x4c) = param_2;
      *(int *)((int)register0x00000054 + -0x50) = iVar9;
      *(int *)((int)register0x00000054 + -0x54) = iVar4;
      *(undefined **)((int)register0x00000054 + -0x58) = unaff_r10;
      puVar10 = (undefined8 *)((uint)((int)register0x00000054 + -0x70) & 0xfffffff0);
      *puVar10 = unaff_d8;
      puVar10[1] = unaff_d9;
      puVar10[2] = unaff_d10;
      *(undefined4 *)((int)puVar10 - 4) = 0;
      *(undefined4 *)((int)puVar10 - 0xc) = 0;
      *(undefined4 *)((int)puVar10 - 0x14) = 0;
      *(undefined4 *)((int)puVar10 - 0x1c) = 0;
      *(undefined4 *)(puVar10 + -1) = 0;
      *(undefined4 *)(puVar10 + -2) = 0;
      *(undefined4 *)(puVar10 + -3) = 0;
      *(undefined4 *)(puVar10 + -4) = 0;
      uVar3 = *(undefined4 *)(iVar5 + 0x28);
      uVar18 = *(undefined4 *)(iVar5 + 0x2c);
      UnityEngine.Vector2::_ctor(puVar10 + -1,extraout_r2_00,extraout_r3,0);
      UnityEngine.Vector2::_ctor
                (puVar10 + -2,*(undefined4 *)((int)register0x00000054 + -0x3c),
                 *(undefined4 *)((int)register0x00000054 + -0x38),0);
      uVar17 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),0x3f0000003f000000
                               ,2,0x20);
      uVar19 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar18),
                               0x3f0000003f000000,2,0x20);
      uVar15 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 0x20)),uVar17,2,0x20);
      uVar16 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar5 + 0x24)),uVar19,2,0x20);
      UnityEngine.Vector2::_ctor(puVar10 + -3,(int)uVar15,(int)uVar16,0);
      uVar15 = FloatVectorAdd(uVar17,CONCAT44(extraout_s1_00,*(undefined4 *)(iVar5 + 0x20)),2);
      uVar16 = FloatVectorAdd(uVar19,CONCAT44(extraout_s3_00,*(undefined4 *)(iVar5 + 0x24)),2);
      uVar3 = UnityEngine.Vector2::_ctor(puVar10 + -4,(int)uVar15,(int)uVar16,0);
      if (*(int *)(iVar5 + 0x1c) == 3) {
        uVar15 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar5 + 0x30));
        uVar17 = FloatVectorAdd(CONCAT44(extraout_s5,*(undefined4 *)(puVar10 + -3)),uVar15,2);
        uVar16 = CONCAT44(extraout_s3_01,*(undefined4 *)(iVar5 + 0x34));
        uVar15 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar10 + -4)),uVar15,2,0x20);
        uVar18 = (undefined4)uVar17;
        *(undefined4 *)(puVar10 + -3) = uVar18;
        uVar13 = (undefined4)uVar15;
        *(undefined4 *)(puVar10 + -4) = uVar13;
        uVar17 = FloatVectorAdd(CONCAT44(extraout_s7,*(undefined4 *)((int)puVar10 - 0x14)),uVar16,2)
        ;
        uVar15 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar10 - 0x1c)),uVar16,2,
                                0x20);
        uVar11 = (undefined4)uVar17;
        *(undefined4 *)((int)puVar10 - 0x14) = uVar11;
        uVar12 = (undefined4)uVar15;
        *(undefined4 *)((int)puVar10 - 0x1c) = uVar12;
        uVar3 = uVar13;
      }
      else {
        uVar13 = *(undefined4 *)(puVar10 + -4);
        uVar12 = *(undefined4 *)((int)puVar10 - 0x1c);
        uVar18 = *(undefined4 *)(puVar10 + -3);
        uVar11 = *(undefined4 *)((int)puVar10 - 0x14);
      }
      uVar6 = *(undefined4 *)((int)puVar10 - 0xc);
      uVar7 = *(undefined4 *)(puVar10 + -1);
      uVar8 = *(undefined4 *)((int)puVar10 - 4);
      *(undefined4 *)(puVar10 + -10) = *(undefined4 *)(puVar10 + -2);
      *(undefined4 *)((int)puVar10 - 0x4c) = uVar6;
      *(undefined4 *)(puVar10 + -9) = uVar18;
      *(undefined4 *)((int)puVar10 - 0x44) = uVar11;
      *(undefined4 *)(puVar10 + -8) = uVar13;
      *(undefined4 *)((int)puVar10 - 0x3c) = uVar12;
      *(undefined4 *)(puVar10 + -7) = 0;
      NGUIMath::ConstrainRect(uVar3,puVar10 + -5,0,uVar7,uVar8);
      uVar3 = *(undefined4 *)((int)puVar10 - 0x24);
      *(undefined4 *)(puVar10 + -10) = 0;
      UnityEngine.Vector2::op_Implicit((int)uVar20,0,*(undefined4 *)(puVar10 + -5),uVar3);
      return;
    }
    unaff_r6 = *(uint *)(iVar4 + 0xc);
    if (0 < (int)unaff_r6) {
      iVar9 = iVar4 + 0x10;
      param_2 = 0;
      do {
        if (*(uint *)(iVar4 + 0xc) <= param_2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar5 = *(int *)(iVar9 + param_2 * 4);
        if (iVar5 == 0) goto LAB_00057ecc;
        UIWidget::Update(iVar5,0);
        param_2 = param_2 + 1;
      } while ((int)param_2 < (int)unaff_r6);
    }
    unaff_r8 = *(int *)((int)register0x00000054 + -0x3c);
    unaff_r4 = *(int *)((int)register0x00000054 + -0x34);
    unaff_r6 = *(uint *)((int)register0x00000054 + -0x2c);
    *(undefined4 *)((int)register0x00000054 + -0x24) =
         *(undefined4 *)((int)register0x00000054 + -0x24);
    *(undefined4 *)((int)register0x00000054 + -0x28) =
         *(undefined4 *)((int)register0x00000054 + -0x28);
    *(uint *)((int)register0x00000054 + -0x2c) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x30) =
         *(undefined4 *)((int)register0x00000054 + -0x30);
    *(int *)((int)register0x00000054 + -0x34) = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x28);
    *(undefined4 *)((int)register0x00000054 + -0x38) =
         *(undefined4 *)((int)register0x00000054 + -0x38);
    *(int *)((int)register0x00000054 + -0x3c) = unaff_r8;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x3c);
    if (cRam0141c2f8 == '\0') {
      uVar3 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
      uVar3 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
      uVar3 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar3;
      uVar3 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar3;
      uVar3 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar3;
      uVar3 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar3;
      uVar3 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar3;
      uVar3 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar3;
      cRam0141c2f8 = '\x01';
    }
    uVar3 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
    *(undefined4 *)(unaff_r10 + 0x6c) = uVar3;
    UpdateTransformMatrix(unaff_r10);
    UpdateTransforms(unaff_r10);
    unaff_r5 = *(int *)(unaff_r10 + 100);
    iVar9 = UnityEngine.Component::get_gameObject(unaff_r10,0);
    if (iVar9 != 0) {
      iVar9 = UnityEngine.GameObject::get_layer(iVar9,0);
      if (unaff_r5 == iVar9) {
LAB_00057c7c:
        UpdateWidgets(unaff_r10);
        if (unaff_r10[0x68] != '\0') {
          unaff_r10[0x68] = 0;
          unaff_r5 = *(int *)(unaff_r10 + 0x3c);
          unaff_r8 = *(int *)PTR_DAT_0127cd08;
          unaff_r6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(unaff_r6,0,unaff_r8,*(undefined4 *)PTR_DAT_0127ca54);
          if (unaff_r5 == 0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(unaff_r5,unaff_r6,*(undefined4 *)PTR_DAT_0127c9f4);
        }
        iVar9 = *(int *)(unaff_r10 + 0x40);
        if (iVar9 != 0) {
          unaff_r5 = *(int *)(iVar9 + 0xc);
          if (0 < unaff_r5) {
            unaff_r6 = 0;
            while( true ) {
              if (iVar9 != 0) {
                unaff_r4 = *(int *)(iVar9 + 8);
              }
              if (iVar9 == 0 || unaff_r4 == 0) goto LAB_00057d50;
              if (*(uint *)(unaff_r4 + 0xc) <= unaff_r6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              Fill(unaff_r10,*(undefined4 *)(unaff_r4 + unaff_r6 * 4 + 0x10));
              unaff_r6 = unaff_r6 + 1;
              if (unaff_r5 <= (int)unaff_r6) break;
              iVar9 = *(int *)(unaff_r10 + 0x40);
            }
          }
          UpdateDrawcalls(unaff_r10);
          if (*(int *)(unaff_r10 + 0x40) != 0) {
            BetterList<UINode>::Clear(*(int *)(unaff_r10 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0);
            unaff_r10[0x69] = 0;
            return;
          }
        }
      }
      else {
        iVar9 = UnityEngine.Component::get_gameObject(unaff_r10,0);
        if (iVar9 != 0) {
          uVar3 = UnityEngine.GameObject::get_layer(iVar9,0);
          *(undefined4 *)(unaff_r10 + 100) = uVar3;
          iVar9 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            iVar9 = func_0x00e97f1c();
          }
          unaff_r5 = UICamera::FindCameraForLayer(iVar9,uVar3);
          iVar9 = UnityEngine.Object::op_Inequality(0,unaff_r5,0,0);
          if (iVar9 == 0) {
            unaff_r5 = *(int *)(unaff_r10 + 100);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar3 = NGUITools::FindCameraForLayer(0,unaff_r5,0);
          }
          else {
            if (unaff_r5 == 0) goto LAB_00057d50;
            uVar3 = UICamera::get_cachedCamera(unaff_r5);
          }
          if (unaff_r10 != (undefined *)0x0) {
            *(undefined4 *)(unaff_r10 + 0x60) = uVar3;
            unaff_r5 = get_cachedTransform(unaff_r10);
            unaff_r6 = *(uint *)(unaff_r10 + 100);
            iVar9 = *(int *)PTR_DAT_0127c824;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              iVar9 = func_0x00e97f1c();
            }
            SetChildLayer(iVar9,unaff_r5,unaff_r6);
            iVar9 = get_drawCalls(unaff_r10);
            if (iVar9 != 0) {
              unaff_r8 = *(int *)(iVar9 + 0xc);
              if (0 < unaff_r8) {
                unaff_r6 = 0;
                do {
                  iVar9 = *(int *)(unaff_r10 + 0x44);
                  if (iVar9 != 0) {
                    unaff_r5 = *(int *)(iVar9 + 8);
                  }
                  if (iVar9 == 0 || unaff_r5 == 0) goto LAB_00057d50;
                  if (*(uint *)(unaff_r5 + 0xc) <= unaff_r6) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar9 = *(int *)(unaff_r5 + unaff_r6 * 4 + 0x10);
                  if ((iVar9 == 0) ||
                     (iVar9 = UnityEngine.Component::get_gameObject(iVar9,0), iVar9 == 0))
                  goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(iVar9,*(undefined4 *)(unaff_r10 + 100),0);
                  unaff_r6 = unaff_r6 + 1;
                } while ((int)unaff_r6 < unaff_r8);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    unaff_lr = 0x57d55;
    func_0x00e899f0();
    param_2 = extraout_r1;
    param_3 = extraout_r2;
  } while( true );
}



// void UIPanel__Refresh (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x53e38

void UIPanel::Refresh(undefined *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint extraout_r1;
  undefined4 uVar7;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar8;
  undefined4 extraout_r3;
  undefined4 uVar9;
  int unaff_r4;
  int iVar10;
  undefined8 *puVar11;
  undefined4 uVar12;
  uint unaff_r5;
  undefined4 uVar13;
  uint unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar14;
  undefined *unaff_r10;
  undefined *unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s1;
  undefined8 uVar15;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined8 uVar16;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s5;
  undefined4 extraout_s7;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar17;
  undefined4 uVar18;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar19;
  undefined8 uVar20;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined **)((int)register0x00000054 + -0x18) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    iVar10 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      uVar7 = *(undefined4 *)PTR_DAT_0127c6ac;
    }
    else {
      uVar7 = func_0x00e8e864(0x8000009b);
      *(undefined4 *)PTR_DAT_0127c6ac = uVar7;
      cRam0141c2fc = '\x01';
    }
    iVar4 = UnityEngine.Component::GetComponentsInChildren<Renderer>(param_1,uVar7);
    if (iVar4 == 0) {
LAB_00057ecc:
      uVar20 = func_0x00e899f0();
      iVar5 = (int)((ulonglong)uVar20 >> 0x20);
      *(undefined4 *)((int)register0x00000054 + -0x20) = 0x57ed1;
      *(undefined1 **)((int)register0x00000054 + -0x24) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(uint *)((int)register0x00000054 + -0x28) = unaff_r6;
      *(uint *)((int)register0x00000054 + -0x2c) = unaff_r5;
      *(int *)((int)register0x00000054 + -0x30) = iVar10;
      *(int *)((int)register0x00000054 + -0x34) = iVar4;
      *(undefined **)((int)register0x00000054 + -0x38) = param_1;
      puVar11 = (undefined8 *)((uint)((int)register0x00000054 + -0x50) & 0xfffffff0);
      *puVar11 = unaff_d8;
      puVar11[1] = unaff_d9;
      puVar11[2] = unaff_d10;
      *(undefined4 *)((int)puVar11 - 4) = 0;
      *(undefined4 *)((int)puVar11 - 0xc) = 0;
      *(undefined4 *)((int)puVar11 - 0x14) = 0;
      *(undefined4 *)((int)puVar11 - 0x1c) = 0;
      *(undefined4 *)(puVar11 + -1) = 0;
      *(undefined4 *)(puVar11 + -2) = 0;
      *(undefined4 *)(puVar11 + -3) = 0;
      *(undefined4 *)(puVar11 + -4) = 0;
      uVar7 = *(undefined4 *)(iVar5 + 0x28);
      uVar18 = *(undefined4 *)(iVar5 + 0x2c);
      UnityEngine.Vector2::_ctor(puVar11 + -1,extraout_r2_00,extraout_r3,0);
      UnityEngine.Vector2::_ctor
                (puVar11 + -2,*(undefined4 *)((int)register0x00000054 + -0x1c),
                 *(undefined4 *)((int)register0x00000054 + -0x18),0);
      uVar17 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar7),0x3f0000003f000000
                               ,2,0x20);
      uVar19 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar18),
                               0x3f0000003f000000,2,0x20);
      uVar15 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 0x20)),uVar17,2,0x20);
      uVar16 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar5 + 0x24)),uVar19,2,0x20);
      UnityEngine.Vector2::_ctor(puVar11 + -3,(int)uVar15,(int)uVar16,0);
      uVar15 = FloatVectorAdd(uVar17,CONCAT44(extraout_s1_00,*(undefined4 *)(iVar5 + 0x20)),2);
      uVar16 = FloatVectorAdd(uVar19,CONCAT44(extraout_s3_00,*(undefined4 *)(iVar5 + 0x24)),2);
      uVar7 = UnityEngine.Vector2::_ctor(puVar11 + -4,(int)uVar15,(int)uVar16,0);
      if (*(int *)(iVar5 + 0x1c) == 3) {
        uVar15 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar5 + 0x30));
        uVar17 = FloatVectorAdd(CONCAT44(extraout_s5,*(undefined4 *)(puVar11 + -3)),uVar15,2);
        uVar16 = CONCAT44(extraout_s3_01,*(undefined4 *)(iVar5 + 0x34));
        uVar15 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar11 + -4)),uVar15,2,0x20);
        uVar18 = (undefined4)uVar17;
        *(undefined4 *)(puVar11 + -3) = uVar18;
        uVar14 = (undefined4)uVar15;
        *(undefined4 *)(puVar11 + -4) = uVar14;
        uVar17 = FloatVectorAdd(CONCAT44(extraout_s7,*(undefined4 *)((int)puVar11 - 0x14)),uVar16,2)
        ;
        uVar15 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar11 - 0x1c)),uVar16,2,
                                0x20);
        uVar12 = (undefined4)uVar17;
        *(undefined4 *)((int)puVar11 - 0x14) = uVar12;
        uVar13 = (undefined4)uVar15;
        *(undefined4 *)((int)puVar11 - 0x1c) = uVar13;
        uVar7 = uVar14;
      }
      else {
        uVar14 = *(undefined4 *)(puVar11 + -4);
        uVar13 = *(undefined4 *)((int)puVar11 - 0x1c);
        uVar18 = *(undefined4 *)(puVar11 + -3);
        uVar12 = *(undefined4 *)((int)puVar11 - 0x14);
      }
      uVar6 = *(undefined4 *)((int)puVar11 - 0xc);
      uVar8 = *(undefined4 *)(puVar11 + -1);
      uVar9 = *(undefined4 *)((int)puVar11 - 4);
      *(undefined4 *)(puVar11 + -10) = *(undefined4 *)(puVar11 + -2);
      *(undefined4 *)((int)puVar11 - 0x4c) = uVar6;
      *(undefined4 *)(puVar11 + -9) = uVar18;
      *(undefined4 *)((int)puVar11 - 0x44) = uVar12;
      *(undefined4 *)(puVar11 + -8) = uVar14;
      *(undefined4 *)((int)puVar11 - 0x3c) = uVar13;
      *(undefined4 *)(puVar11 + -7) = 0;
      NGUIMath::ConstrainRect(uVar7,puVar11 + -5,0,uVar8,uVar9);
      uVar7 = *(undefined4 *)((int)puVar11 - 0x24);
      *(undefined4 *)(puVar11 + -10) = 0;
      UnityEngine.Vector2::op_Implicit((int)uVar20,0,*(undefined4 *)(puVar11 + -5),uVar7);
      return;
    }
    unaff_r6 = *(uint *)(iVar4 + 0xc);
    if (0 < (int)unaff_r6) {
      iVar10 = iVar4 + 0x10;
      unaff_r5 = 0;
      do {
        if (*(uint *)(iVar4 + 0xc) <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar5 = *(int *)(iVar10 + unaff_r5 * 4);
        if (iVar5 == 0) goto LAB_00057ecc;
        UIWidget::Update(iVar5,0);
        unaff_r5 = unaff_r5 + 1;
      } while ((int)unaff_r5 < (int)unaff_r6);
    }
    iVar4 = *(int *)((int)register0x00000054 + -0x1c);
    iVar10 = *(int *)((int)register0x00000054 + -0x14);
    unaff_r6 = *(uint *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) =
         *(undefined4 *)((int)register0x00000054 + -0x10);
    *(int *)((int)register0x00000054 + -0x14) = iVar10;
    *(undefined4 *)((int)register0x00000054 + -0x18) =
         *(undefined4 *)((int)register0x00000054 + -0x18);
    *(int *)((int)register0x00000054 + -0x1c) = iVar4;
    if (cRam0141c2f8 == '\0') {
      uVar7 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar7;
      uVar7 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
      uVar7 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar7;
      uVar7 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar7;
      uVar7 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar7;
      uVar7 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar7;
      uVar7 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar7;
      uVar7 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar7;
      cRam0141c2f8 = '\x01';
    }
    uVar7 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
    *(undefined4 *)(param_1 + 0x6c) = uVar7;
    UpdateTransformMatrix(param_1);
    UpdateTransforms(param_1);
    iVar5 = *(int *)(param_1 + 100);
    iVar3 = UnityEngine.Component::get_gameObject(param_1,0);
    if (iVar3 != 0) {
      iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
      if (iVar5 == iVar3) {
LAB_00057c7c:
        UpdateWidgets(param_1);
        if (param_1[0x68] != '\0') {
          param_1[0x68] = 0;
          iVar5 = *(int *)(param_1 + 0x3c);
          iVar4 = *(int *)PTR_DAT_0127cd08;
          unaff_r6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(unaff_r6,0,iVar4,*(undefined4 *)PTR_DAT_0127ca54);
          if (iVar5 == 0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(iVar5,unaff_r6,*(undefined4 *)PTR_DAT_0127c9f4);
        }
        iVar3 = *(int *)(param_1 + 0x40);
        if (iVar3 != 0) {
          iVar5 = *(int *)(iVar3 + 0xc);
          if (0 < iVar5) {
            unaff_r6 = 0;
            while( true ) {
              if (iVar3 != 0) {
                iVar10 = *(int *)(iVar3 + 8);
              }
              if (iVar3 == 0 || iVar10 == 0) goto LAB_00057d50;
              if (*(uint *)(iVar10 + 0xc) <= unaff_r6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              Fill(param_1,*(undefined4 *)(iVar10 + unaff_r6 * 4 + 0x10));
              unaff_r6 = unaff_r6 + 1;
              if (iVar5 <= (int)unaff_r6) break;
              iVar3 = *(int *)(param_1 + 0x40);
            }
          }
          UpdateDrawcalls(param_1);
          if (*(int *)(param_1 + 0x40) != 0) {
            BetterList<UINode>::Clear(*(int *)(param_1 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0);
            param_1[0x69] = 0;
            return;
          }
        }
      }
      else {
        iVar3 = UnityEngine.Component::get_gameObject(param_1,0);
        if (iVar3 != 0) {
          uVar7 = UnityEngine.GameObject::get_layer(iVar3,0);
          *(undefined4 *)(param_1 + 100) = uVar7;
          iVar5 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            iVar5 = func_0x00e97f1c();
          }
          iVar5 = UICamera::FindCameraForLayer(iVar5,uVar7);
          iVar3 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
          if (iVar3 == 0) {
            iVar5 = *(int *)(param_1 + 100);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar7 = NGUITools::FindCameraForLayer(0,iVar5,0);
          }
          else {
            if (iVar5 == 0) goto LAB_00057d50;
            uVar7 = UICamera::get_cachedCamera(iVar5);
          }
          if (param_1 != (undefined *)0x0) {
            *(undefined4 *)(param_1 + 0x60) = uVar7;
            iVar5 = get_cachedTransform(param_1);
            unaff_r6 = *(uint *)(param_1 + 100);
            iVar3 = *(int *)PTR_DAT_0127c824;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              iVar3 = func_0x00e97f1c();
            }
            SetChildLayer(iVar3,iVar5,unaff_r6);
            iVar3 = get_drawCalls(param_1);
            if (iVar3 != 0) {
              iVar4 = *(int *)(iVar3 + 0xc);
              if (0 < iVar4) {
                unaff_r6 = 0;
                do {
                  iVar3 = *(int *)(param_1 + 0x44);
                  if (iVar3 != 0) {
                    iVar5 = *(int *)(iVar3 + 8);
                  }
                  if (iVar3 == 0 || iVar5 == 0) goto LAB_00057d50;
                  if (*(uint *)(iVar5 + 0xc) <= unaff_r6) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar3 = *(int *)(iVar5 + unaff_r6 * 4 + 0x10);
                  if ((iVar3 == 0) ||
                     (iVar3 = UnityEngine.Component::get_gameObject(iVar3,0), iVar3 == 0))
                  goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(iVar3,*(undefined4 *)(param_1 + 100),0);
                  unaff_r6 = unaff_r6 + 1;
                } while ((int)unaff_r6 < iVar4);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0x57d55;
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(uint *)((int)register0x00000054 + -0x28) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x2c) = iVar5;
    *(int *)((int)register0x00000054 + -0x30) = iVar10;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x24);
    *(undefined **)((int)register0x00000054 + -0x34) = unaff_r11;
    *(undefined **)((int)register0x00000054 + -0x38) = param_1;
    *(int *)((int)register0x00000054 + -0x3c) = iVar4;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x3c);
    unaff_r4 = 0x141c304;
    if (cRam0141c304 == '\0') {
      uVar7 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar7;
      uVar7 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar7;
      cRam0141c304 = '\x01';
    }
    puVar2 = PTR_DAT_0127c824;
    puVar1 = PTR_DAT_0127c698;
    unaff_r10 = param_1;
    if (extraout_r1 != 0) {
      unaff_r6 = 0;
      do {
        iVar10 = UnityEngine.Transform::get_childCount(extraout_r1,0);
        if (iVar10 <= (int)unaff_r6) {
          return;
        }
        unaff_r4 = UnityEngine.Transform::GetChild(extraout_r1,unaff_r6,0);
        unaff_r10 = puVar1;
        unaff_r11 = puVar2;
        if (unaff_r4 == 0) break;
        uVar7 = UnityEngine.Component::GetComponent<GUILayer>(unaff_r4,*(undefined4 *)puVar1);
        iVar10 = UnityEngine.Object::op_Equality(0,uVar7,0,0);
        if (iVar10 != 0) {
          iVar10 = UnityEngine.Component::get_gameObject(unaff_r4,0);
          if (iVar10 == 0) break;
          UnityEngine.GameObject::set_layer(iVar10,extraout_r2,0);
          iVar10 = *(int *)puVar2;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            iVar10 = func_0x00e97f1c();
          }
          SetChildLayer(iVar10,unaff_r4,extraout_r2);
        }
        unaff_r6 = unaff_r6 + 1;
      } while( true );
    }
    unaff_lr = 0x57e37;
    param_1 = (undefined *)func_0x00e899f0();
    unaff_r5 = extraout_r1;
    unaff_r8 = extraout_r2;
  } while( true );
}



// UnityEngine_Vector3_o UIPanel__CalculateConstrainOffset (UIPanel_o* __this, UnityEngine_Vector2_o min, UnityEngine_Vector2_o max, const MethodInfo* method);
// RVA 0x53ed0

void UIPanel::CalculateConstrainOffset
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 extraout_s1;
  undefined8 uVar1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined8 uVar2;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s5;
  undefined4 extraout_s7;
  undefined4 extraout_s9;
  undefined4 uVar3;
  undefined8 unaff_d8;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 unaff_d9;
  undefined8 uVar6;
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
  
  uStack_44 = 0;
  uStack_4c = 0;
  uStack_54 = 0;
  uStack_5c = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uVar3 = *(undefined4 *)(param_2 + 0x28);
  uVar5 = *(undefined4 *)(param_2 + 0x2c);
  UnityEngine.Vector2::_ctor(&uStack_48,param_3,param_4,0);
  UnityEngine.Vector2::_ctor(&uStack_50,param_5,param_6,0);
  uVar4 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),0x3f0000003f000000,2,
                          0x20);
  uVar6 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar5),0x3f0000003f000000,2,
                          0x20);
  uVar1 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(param_2 + 0x20)),uVar4,2,0x20);
  uVar2 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(param_2 + 0x24)),uVar6,2,0x20);
  UnityEngine.Vector2::_ctor(&uStack_58,(int)uVar1,(int)uVar2,0);
  uVar1 = FloatVectorAdd(uVar4,CONCAT44(extraout_s1_00,*(undefined4 *)(param_2 + 0x20)),2);
  uVar2 = FloatVectorAdd(uVar6,CONCAT44(extraout_s3_00,*(undefined4 *)(param_2 + 0x24)),2);
  uVar3 = UnityEngine.Vector2::_ctor(&uStack_60,(int)uVar1,(int)uVar2,0);
  if (*(int *)(param_2 + 0x1c) == 3) {
    uVar1 = CONCAT44(extraout_s1_01,*(undefined4 *)(param_2 + 0x30));
    uVar4 = FloatVectorAdd(CONCAT44(extraout_s5,uStack_58),uVar1,2);
    uVar2 = CONCAT44(extraout_s3_01,*(undefined4 *)(param_2 + 0x34));
    uVar1 = FloatVectorSub(CONCAT44(extraout_s9,uStack_60),uVar1,2,0x20);
    uStack_58 = (undefined4)uVar4;
    uStack_60 = (undefined4)uVar1;
    uVar4 = FloatVectorAdd(CONCAT44(extraout_s7,uStack_54),uVar2,2);
    uVar1 = FloatVectorSub(CONCAT44(extraout_s9,uStack_5c),uVar2,2,0x20);
    uStack_54 = (undefined4)uVar4;
    uStack_5c = (undefined4)uVar1;
    uVar3 = uStack_60;
  }
  NGUIMath::ConstrainRect
            (uVar3,&uStack_68,0,uStack_48,uStack_44,uStack_50,uStack_4c,uStack_58,uStack_54,
             uStack_60,uStack_5c,0);
  UnityEngine.Vector2::op_Implicit(param_1,0,uStack_68,uStack_64,0);
  return;
}



// bool UIPanel__ConstrainTargetToBounds (UIPanel_o* __this, UnityEngine_Transform_o* target, UnityEngine_Bounds_o* targetBounds, bool immediate, const MethodInfo* method);
// RVA 0x54014

undefined4
UIPanel::ConstrainTargetToBounds(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r2;
  undefined8 uVar6;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined8 uStack_f4;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined8 uStack_dc;
  int iStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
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
  undefined8 uStack_5c;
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
  undefined8 uStack_28;
  undefined4 uStack_20;
  
  if (cRam0141c300 == '\0') {
    uVar1 = func_0x00e8e864(0x8000006d);
    *(undefined4 *)PTR_DAT_0127c670 = uVar1;
    cRam0141c300 = '\x01';
  }
  uVar1 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  UnityEngine.Bounds::get_min(&uStack_34,param_3,0);
  uStack_b8 = uStack_2c;
  uStack_b4 = 0;
  UnityEngine.Vector2::op_Implicit(&uStack_3c,0,uStack_34,uStack_30);
  UnityEngine.Bounds::get_max(&uStack_48,param_3,0);
  uStack_b8 = uStack_40;
  uStack_b4 = 0;
  UnityEngine.Vector2::op_Implicit(&uStack_50,0,uStack_48,uStack_44);
  uStack_b8 = uStack_50;
  uStack_b4 = uStack_4c;
  CalculateConstrainOffset(&uStack_5c,param_1,uStack_3c,uStack_38);
  uStack_20 = uStack_54;
  uStack_28 = uStack_5c;
  fVar2 = (float)UnityEngine.Vector3::get_magnitude(&uStack_28,0);
  if (0.0 < fVar2) {
    if (param_2 == 0) {
LAB_000581dc:
      uVar6 = func_0x00e899f0();
      uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
      uStack_bc = 0x581e1;
      uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_ec = 0;
      uStack_dc = 0;
      iStack_d4 = param_4;
      iStack_d0 = param_2;
      uStack_cc = param_1;
      uStack_c8 = param_3;
      uStack_c4 = uVar1;
      iStack_c0 = (int)register0x00000054 + -8;
      uVar1 = get_cachedTransform();
      NGUIMath::CalculateRelativeWidgetBounds(&uStack_104,0,uVar1,uVar5,0);
      uStack_ec = uStack_104;
      uStack_e8 = uStack_100;
      uStack_e4 = uStack_fc;
      uStack_e0 = uStack_f8;
      uStack_dc = uStack_f4;
      uVar1 = ConstrainTargetToBounds((int)uVar6,uVar5,&uStack_ec,extraout_r2);
      return uVar1;
    }
    if (param_4 == 1) {
      param_4 = 0;
      UnityEngine.Transform::get_localPosition(&uStack_68,param_2,0);
      uStack_b8 = uStack_60;
      uStack_b4 = (undefined4)uStack_28;
      uStack_b0 = uStack_28._4_4_;
      uStack_ac = uStack_20;
      uStack_a8 = 0;
      UnityEngine.Vector3::op_Addition(&uStack_74,0,uStack_68,uStack_64);
      uStack_b8 = 0;
      UnityEngine.Transform::set_localPosition(param_2,uStack_74,uStack_70,uStack_6c);
      UnityEngine.Bounds::get_center(&uStack_80,param_3,0);
      uVar1 = uStack_28._4_4_;
      uStack_b8 = uStack_78;
      uStack_b4 = (undefined4)uStack_28;
      uStack_b0 = uStack_28._4_4_;
      uStack_ac = uStack_20;
      uStack_a8 = 0;
      UnityEngine.Vector3::op_Addition(&uStack_8c,0,uStack_80,uStack_7c);
      uStack_b8 = 0;
      UnityEngine.Bounds::set_center(param_3,uStack_8c,uStack_88,uStack_84);
      iVar3 = UnityEngine.Component::GetComponent<GUILayer>(param_2,*(undefined4 *)PTR_DAT_0127c670)
      ;
      iVar4 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
      if (iVar4 == 1) {
        param_1 = 0;
        if (iVar3 == 0) goto LAB_000581dc;
        UnityEngine.Behaviour::set_enabled(iVar3,0,0);
      }
    }
    else {
      param_4 = 0;
      param_1 = UnityEngine.Component::get_gameObject(param_2,0);
      UnityEngine.Transform::get_localPosition(&uStack_98,param_2,0);
      param_3 = uStack_20;
      uVar1 = uStack_28._4_4_;
      uStack_b8 = uStack_90;
      uStack_b4 = (undefined4)uStack_28;
      uStack_b0 = uStack_28._4_4_;
      uStack_ac = uStack_20;
      uStack_a8 = 0;
      UnityEngine.Vector3::op_Addition(&uStack_a4,0,uStack_98,uStack_94);
      uStack_b8 = uStack_9c;
      uStack_b4 = 0x41500000;
      uStack_b0 = 0;
      iVar3 = SpringPosition::Begin(0,param_1,uStack_a4,uStack_a0);
      if (iVar3 == 0) goto LAB_000581dc;
      *(undefined2 *)(iVar3 + 0x34) = 0x100;
    }
    uVar1 = 1;
  }
  return uVar1;
}



// bool UIPanel__ConstrainTargetToBounds (UIPanel_o* __this, UnityEngine_Transform_o* target, bool immediate, const MethodInfo* method);
// RVA 0x541e0

void UIPanel::ConstrainTargetToBounds(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined8 uStack_24;
  
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_34 = 0;
  uStack_24 = 0;
  uVar1 = get_cachedTransform();
  NGUIMath::CalculateRelativeWidgetBounds(&uStack_4c,0,uVar1,param_2,0);
  uStack_34 = uStack_4c;
  uStack_30 = uStack_48;
  uStack_2c = uStack_44;
  uStack_28 = uStack_40;
  uStack_24 = uStack_3c;
  ConstrainTargetToBounds(param_1,param_2,&uStack_34,param_3);
  return;
}



// UIPanel_o* UIPanel__Find (Il2CppObject* __this, UnityEngine_Transform_o* trans, bool createIfMissing, const MethodInfo* method);
// RVA 0x5423c

int UIPanel::Find(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  int extraout_r1;
  int iVar5;
  int unaff_r4;
  int iVar6;
  undefined *unaff_r5;
  int unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined4 unaff_lr;
  
  do {
    iVar5 = param_3;
    iVar4 = param_2;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r8;
    if (cRam0141c308 == '\0') {
      uVar1 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar1;
      uVar1 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar1;
      uVar1 = func_0x00e8e864(0x800000fe);
      *(undefined4 *)PTR_DAT_0127cb20 = uVar1;
      cRam0141c308 = '\x01';
    }
    iVar6 = 0;
    iVar2 = UnityEngine.Object::op_Equality(0,0,0,0);
    puVar3 = PTR_DAT_0127c698;
    unaff_r6 = iVar4;
    if (iVar2 == 0) {
      puVar3 = unaff_r5;
    }
    else {
      do {
        iVar2 = UnityEngine.Object::op_Inequality(0,unaff_r6,0,0);
        if (iVar2 != 1) break;
        if (unaff_r6 == 0) goto LAB_000583b6;
        iVar6 = UnityEngine.Component::GetComponent<GUILayer>(unaff_r6,*(undefined4 *)puVar3);
        iVar2 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
        if (iVar2 == 1) break;
        uVar1 = UnityEngine.Transform::get_parent(unaff_r6,0);
        iVar2 = UnityEngine.Object::op_Equality(0,uVar1,0,0);
        if (iVar2 != 0) break;
        unaff_r6 = UnityEngine.Transform::get_parent(unaff_r6,0);
        iVar2 = UnityEngine.Object::op_Equality(0,iVar6,0,0);
      } while (iVar2 == 1);
    }
    if (iVar5 != 1) {
      return iVar6;
    }
    iVar2 = UnityEngine.Object::op_Equality(0,iVar6,0,0);
    if (iVar2 != 1) {
      return iVar6;
    }
    iVar2 = UnityEngine.Object::op_Inequality(0,unaff_r6,iVar4,0);
    if (iVar2 != 1) {
      return iVar6;
    }
    if (((unaff_r6 != 0) && (iVar2 = UnityEngine.Component::get_gameObject(unaff_r6,0), iVar2 != 0))
       && (iVar6 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                             (iVar2,*(undefined4 *)PTR_DAT_0127cb20), iVar6 != 0)) {
      puVar3 = (undefined *)get_cachedTransform(iVar6);
      iVar2 = UnityEngine.Component::get_gameObject(iVar6,0);
      if (iVar2 != 0) {
        uVar1 = UnityEngine.GameObject::get_layer(iVar2,0);
        iVar4 = *(int *)PTR_DAT_0127c824;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          iVar4 = func_0x00e97f1c();
        }
        SetChildLayer(iVar4,puVar3,uVar1);
        return iVar6;
      }
    }
LAB_000583b6:
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0x583bb;
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x28) = puVar3;
    *(int *)((int)register0x00000054 + -0x2c) = iVar6;
    if (cRam0141c30c == '\x01') {
      iVar2 = *(int *)PTR_DAT_0127c824;
    }
    else {
      iVar2 = func_0x00e8e7f8(0x47);
      *(int *)PTR_DAT_0127c824 = iVar2;
      cRam0141c30c = '\x01';
    }
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x2c);
    unaff_r5 = *(undefined **)((int)register0x00000054 + -0x28);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x24);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x20);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
    param_2 = extraout_r1;
    param_3 = 1;
    unaff_r8 = iVar5;
    unaff_r10 = iVar4;
  } while( true );
}



// UIPanel_o* UIPanel__Find (Il2CppObject* __this, UnityEngine_Transform_o* trans, const MethodInfo* method);
// RVA 0x543bc

int UIPanel::Find(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  int unaff_r4;
  undefined *unaff_r5;
  undefined *puVar4;
  int unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  int unaff_r10;
  undefined4 unaff_lr;
  int *piVar5;
  
  do {
    iVar2 = param_2;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    piVar5 = (int *)((int)register0x00000054 + -0xc);
    *piVar5 = (int)unaff_r5;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    if (cRam0141c30c == '\x01') {
      iVar3 = *(int *)PTR_DAT_0127c824;
    }
    else {
      iVar3 = func_0x00e8e7f8(0x47);
      *(int *)PTR_DAT_0127c824 = iVar3;
      cRam0141c30c = '\x01';
    }
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = *(int *)((int)register0x00000054 + -0x10);
    puVar4 = (undefined *)*piVar5;
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *piVar5 = unaff_r6;
    *(undefined **)((int)register0x00000054 + -0x10) = puVar4;
    *(int *)((int)register0x00000054 + -0x14) = iVar3;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x18) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
    if (cRam0141c308 == '\0') {
      uVar1 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar1;
      uVar1 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar1;
      uVar1 = func_0x00e8e864(0x800000fe);
      *(undefined4 *)PTR_DAT_0127cb20 = uVar1;
      cRam0141c308 = '\x01';
    }
    unaff_r4 = 0;
    iVar3 = UnityEngine.Object::op_Equality(0,0,0,0);
    unaff_r5 = PTR_DAT_0127c698;
    unaff_r6 = iVar2;
    if (iVar3 == 0) {
      unaff_r5 = puVar4;
    }
    else {
      do {
        iVar3 = UnityEngine.Object::op_Inequality(0,unaff_r6,0,0);
        if (iVar3 != 1) break;
        if (unaff_r6 == 0) goto LAB_000583b6;
        unaff_r4 = UnityEngine.Component::GetComponent<GUILayer>(unaff_r6,*(undefined4 *)unaff_r5);
        iVar3 = UnityEngine.Object::op_Inequality(0,unaff_r4,0,0);
        if (iVar3 == 1) break;
        uVar1 = UnityEngine.Transform::get_parent(unaff_r6,0);
        iVar3 = UnityEngine.Object::op_Equality(0,uVar1,0,0);
        if (iVar3 != 0) break;
        unaff_r6 = UnityEngine.Transform::get_parent(unaff_r6,0);
        iVar3 = UnityEngine.Object::op_Equality(0,unaff_r4,0,0);
      } while (iVar3 == 1);
    }
    iVar3 = UnityEngine.Object::op_Equality(0,unaff_r4,0,0);
    if (iVar3 != 1) {
      return unaff_r4;
    }
    iVar3 = UnityEngine.Object::op_Inequality(0,unaff_r6,iVar2,0);
    if (iVar3 != 1) {
      return unaff_r4;
    }
    if (((unaff_r6 != 0) && (iVar3 = UnityEngine.Component::get_gameObject(unaff_r6,0), iVar3 != 0))
       && (unaff_r4 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                (iVar3,*(undefined4 *)PTR_DAT_0127cb20), unaff_r4 != 0)) {
      unaff_r5 = (undefined *)get_cachedTransform(unaff_r4);
      iVar3 = UnityEngine.Component::get_gameObject(unaff_r4,0);
      if (iVar3 != 0) {
        uVar1 = UnityEngine.GameObject::get_layer(iVar3,0);
        iVar2 = *(int *)PTR_DAT_0127c824;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          iVar2 = func_0x00e97f1c();
        }
        SetChildLayer(iVar2,unaff_r5,uVar1);
        return unaff_r4;
      }
    }
LAB_000583b6:
    unaff_lr = 0x583bb;
    func_0x00e899f0();
    param_2 = extraout_r1;
    unaff_r8 = 1;
    unaff_r10 = iVar2;
  } while( true );
}



