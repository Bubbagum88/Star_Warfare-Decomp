// UIGeometry - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIGeometry___ctor (UIGeometry_o* __this, const MethodInfo* method);
// RVA 0x3fe5c

int UIGeometry::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141c0c4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x85);
    *(undefined4 *)PTR_DAT_0127c610 = uVar3;
    uVar3 = func_0x00e8e7f8(0x86);
    *(undefined4 *)PTR_DAT_0127c614 = uVar3;
    uVar3 = func_0x00e8e7f8(0x87);
    *(undefined4 *)PTR_DAT_0127c618 = uVar3;
    uVar3 = func_0x00e8e864(0x800000ad);
    *(undefined4 *)PTR_DAT_0127c5fc = uVar3;
    uVar3 = func_0x00e8e864(0x800000ae);
    *(undefined4 *)PTR_DAT_0127c600 = uVar3;
    uVar3 = func_0x00e8e864(0x800000af);
    *(undefined4 *)PTR_DAT_0127c604 = uVar3;
    cRam0141c0c4 = '\x01';
  }
  puVar2 = PTR_DAT_0127c610;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c610);
  puVar1 = PTR_DAT_0127c5fc;
  BetterList<Vector3>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127c5fc);
  *(undefined4 *)(param_1 + 8) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c614);
  BetterList<Vector2>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127c600);
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c618);
  BetterList<Color32>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127c604);
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  BetterList<Vector3>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  return param_1;
}



// bool UIGeometry__get_hasVertices (UIGeometry_o* __this, const MethodInfo* method);
// RVA 0x3ffa4

uint UIGeometry::get_hasVertices(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined *extraout_r1;
  undefined *extraout_r1_00;
  undefined *extraout_r1_01;
  undefined *puVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  
  if (*(int *)(param_1 + 8) != 0) {
    return (uint)(0 < *(int *)(*(int *)(param_1 + 8) + 0xc));
  }
  iVar1 = func_0x00e899f0();
  if ((*(int *)(iVar1 + 0x14) == 0) || (iVar4 = *(int *)(*(int *)(iVar1 + 0x14) + 0xc), iVar4 < 1))
  {
    return 0;
  }
  if (*(int *)(iVar1 + 8) != 0) {
    return (uint)(iVar4 == *(int *)(*(int *)(iVar1 + 8) + 0xc));
  }
  uVar8 = func_0x00e899f0();
  puVar5 = (undefined *)((ulonglong)uVar8 >> 0x20);
  iVar1 = (int)uVar8;
  if (cRam0141c0c8 == '\0') {
    uVar2 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar2;
    uVar2 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar2;
    uVar2 = func_0x00e8e864(0x800000b2);
    puVar5 = PTR_DAT_0127c5e4;
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar2;
    cRam0141c0c8 = '\x01';
  }
  if (*(int *)(iVar1 + 8) != 0) {
    BetterList<Vector3>::Clear(*(int *)(iVar1 + 8),*(undefined4 *)PTR_DAT_0127c5dc);
    puVar5 = extraout_r1;
    if (*(int *)(iVar1 + 0xc) != 0) {
      BetterList<Vector2>::Clear(*(int *)(iVar1 + 0xc),*(undefined4 *)PTR_DAT_0127c5e0);
      puVar5 = extraout_r1_00;
      if (*(int *)(iVar1 + 0x10) != 0) {
        BetterList<Color32>::Clear(*(int *)(iVar1 + 0x10),*(undefined4 *)PTR_DAT_0127c5e4);
        uVar3 = *(uint *)(iVar1 + 0x14);
        puVar5 = extraout_r1_01;
        if (uVar3 != 0) {
          *(undefined4 *)(uVar3 + 0xc) = 0;
          return uVar3;
        }
      }
    }
  }
  iVar1 = func_0x00e899f0(0,puVar5);
  uVar3 = *(uint *)(iVar1 + 8);
  if (uVar3 != 0) {
    iVar4 = 0;
    uVar7 = 0;
    do {
      if (*(int *)(uVar3 + 0xc) <= (int)uVar7) {
        return uVar3;
      }
      iVar6 = *(int *)(uVar3 + 8);
      if (iVar6 == 0) break;
      if (*(uint *)(iVar6 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = iVar6 + iVar4;
      UnityEngine.Vector3::op_Addition
                (&uStack_4c,0,*(undefined4 *)(iVar6 + 0x10),*(undefined4 *)(iVar6 + 0x14));
      iVar4 = iVar4 + 0xc;
      uVar7 = uVar7 + 1;
      *(undefined4 *)(iVar6 + 0x18) = uStack_44;
      *(undefined8 *)(iVar6 + 0x10) = uStack_4c;
      uVar3 = *(uint *)(iVar1 + 8);
    } while (uVar3 != 0);
  }
  uVar3 = func_0x00e899f0();
  return uVar3;
}



// bool UIGeometry__get_hasTransformed (UIGeometry_o* __this, const MethodInfo* method);
// RVA 0x3ffbc

uint UIGeometry::get_hasTransformed(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined *extraout_r1;
  undefined *extraout_r1_00;
  undefined *extraout_r1_01;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  
  if ((*(int *)(param_1 + 0x14) == 0) ||
     (iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0xc), iVar3 < 1)) {
    return 0;
  }
  if (*(int *)(param_1 + 8) != 0) {
    return (uint)(iVar3 == *(int *)(*(int *)(param_1 + 8) + 0xc));
  }
  uVar8 = func_0x00e899f0();
  puVar4 = (undefined *)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  if (cRam0141c0c8 == '\0') {
    uVar1 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar1;
    uVar1 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar1;
    uVar1 = func_0x00e8e864(0x800000b2);
    puVar4 = PTR_DAT_0127c5e4;
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar1;
    cRam0141c0c8 = '\x01';
  }
  if (*(int *)(iVar3 + 8) != 0) {
    BetterList<Vector3>::Clear(*(int *)(iVar3 + 8),*(undefined4 *)PTR_DAT_0127c5dc);
    puVar4 = extraout_r1;
    if (*(int *)(iVar3 + 0xc) != 0) {
      BetterList<Vector2>::Clear(*(int *)(iVar3 + 0xc),*(undefined4 *)PTR_DAT_0127c5e0);
      puVar4 = extraout_r1_00;
      if (*(int *)(iVar3 + 0x10) != 0) {
        BetterList<Color32>::Clear(*(int *)(iVar3 + 0x10),*(undefined4 *)PTR_DAT_0127c5e4);
        uVar2 = *(uint *)(iVar3 + 0x14);
        puVar4 = extraout_r1_01;
        if (uVar2 != 0) {
          *(undefined4 *)(uVar2 + 0xc) = 0;
          return uVar2;
        }
      }
    }
  }
  iVar3 = func_0x00e899f0(0,puVar4);
  uVar2 = *(uint *)(iVar3 + 8);
  if (uVar2 != 0) {
    iVar7 = 0;
    uVar6 = 0;
    do {
      if (*(int *)(uVar2 + 0xc) <= (int)uVar6) {
        return uVar2;
      }
      iVar5 = *(int *)(uVar2 + 8);
      if (iVar5 == 0) break;
      if (*(uint *)(iVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar5 = iVar5 + iVar7;
      UnityEngine.Vector3::op_Addition
                (&uStack_44,0,*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14));
      iVar7 = iVar7 + 0xc;
      uVar6 = uVar6 + 1;
      *(undefined4 *)(iVar5 + 0x18) = uStack_3c;
      *(undefined8 *)(iVar5 + 0x10) = uStack_44;
      uVar2 = *(uint *)(iVar3 + 8);
    } while (uVar2 != 0);
  }
  uVar2 = func_0x00e899f0();
  return uVar2;
}



// void UIGeometry__Clear (UIGeometry_o* __this, const MethodInfo* method);
// RVA 0x3ffe4

void UIGeometry::Clear(int param_1,undefined *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined *extraout_r1;
  undefined *extraout_r1_00;
  undefined *extraout_r1_01;
  uint uVar4;
  int iVar5;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  
  if (cRam0141c0c8 == '\0') {
    uVar1 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar1;
    uVar1 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar1;
    uVar1 = func_0x00e8e864(0x800000b2);
    param_2 = PTR_DAT_0127c5e4;
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar1;
    cRam0141c0c8 = '\x01';
  }
  if (*(int *)(param_1 + 8) != 0) {
    BetterList<Vector3>::Clear(*(int *)(param_1 + 8),*(undefined4 *)PTR_DAT_0127c5dc);
    param_2 = extraout_r1;
    if (*(int *)(param_1 + 0xc) != 0) {
      BetterList<Vector2>::Clear(*(int *)(param_1 + 0xc),*(undefined4 *)PTR_DAT_0127c5e0);
      param_2 = extraout_r1_00;
      if (*(int *)(param_1 + 0x10) != 0) {
        BetterList<Color32>::Clear(*(int *)(param_1 + 0x10),*(undefined4 *)PTR_DAT_0127c5e4);
        param_2 = extraout_r1_01;
        if (*(int *)(param_1 + 0x14) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc) = 0;
          return;
        }
      }
    }
  }
  iVar2 = func_0x00e899f0(0,param_2);
  iVar3 = *(int *)(iVar2 + 8);
  if (iVar3 != 0) {
    iVar5 = 0;
    uVar4 = 0;
    do {
      if (*(int *)(iVar3 + 0xc) <= (int)uVar4) {
        return;
      }
      iVar3 = *(int *)(iVar3 + 8);
      if (iVar3 == 0) break;
      if (*(uint *)(iVar3 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar3 = iVar3 + iVar5;
      UnityEngine.Vector3::op_Addition
                (&uStack_3c,0,*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14));
      iVar5 = iVar5 + 0xc;
      uVar4 = uVar4 + 1;
      *(undefined4 *)(iVar3 + 0x18) = uStack_34;
      *(undefined8 *)(iVar3 + 0x10) = uStack_3c;
      iVar3 = *(int *)(iVar2 + 8);
    } while (iVar3 != 0);
  }
  func_0x00e899f0();
  return;
}



// void UIGeometry__ApplyOffset (UIGeometry_o* __this, UnityEngine_Vector3_o pivotOffset, const MethodInfo* method);
// RVA 0x4009c

void UIGeometry::ApplyOffset(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    iVar3 = 0;
    uVar2 = 0;
    do {
      if (*(int *)(iVar1 + 0xc) <= (int)uVar2) {
        return;
      }
      iVar1 = *(int *)(iVar1 + 8);
      if (iVar1 == 0) break;
      if (*(uint *)(iVar1 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = iVar1 + iVar3;
      UnityEngine.Vector3::op_Addition
                (&uStack_2c,0,*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14),
                 *(undefined4 *)(iVar1 + 0x18),param_2,param_3,param_4,0);
      iVar3 = iVar3 + 0xc;
      uVar2 = uVar2 + 1;
      *(undefined4 *)(iVar1 + 0x18) = uStack_24;
      *(undefined8 *)(iVar1 + 0x10) = uStack_2c;
      iVar1 = *(int *)(param_1 + 8);
    } while (iVar1 != 0);
  }
  func_0x00e899f0();
  return;
}



// void UIGeometry__ApplyTransform (UIGeometry_o* __this, UnityEngine_Matrix4x4_o widgetToPanel, bool normals, const MethodInfo* method);
// RVA 0x40124

void UIGeometry::ApplyTransform
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
               undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
               undefined4 param_17)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int extraout_r2;
  int extraout_r3;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  int in_stack_ffffff10;
  int in_stack_ffffff14;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined8 uStack_cc;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined8 uStack_b4;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_6c;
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
  uStack_60 = param_2;
  uStack_5c = param_3;
  uStack_58 = param_4;
  if (cRam0141c0cc == '\0') {
    uVar5 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar5;
    uVar5 = func_0x00e8e864(0x800000b3);
    *(undefined4 *)PTR_DAT_0127c60c = uVar5;
    uVar5 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar5;
    cRam0141c0cc = '\x01';
  }
  iVar6 = 0;
  uStack_6c = 0;
  uStack_78 = 0;
  uStack_64 = 0;
  uStack_70 = 0;
  iVar7 = *(int *)(param_1 + 8);
  if (iVar7 != 0) {
    iVar6 = *(int *)(param_1 + 0x14);
  }
  if (iVar7 != 0 && iVar6 != 0) {
    iVar7 = *(int *)(iVar7 + 0xc);
    BetterList<Vector3>::Clear(iVar6,*(undefined4 *)PTR_DAT_0127c5dc);
    puVar2 = PTR_DAT_0127c60c;
    puVar1 = PTR_DAT_0127c5c8;
    if (iVar7 < 1) {
      return;
    }
    iVar6 = *(int *)(param_1 + 8);
    if (iVar6 != 0) {
      iVar7 = *(int *)(iVar6 + 0xc);
      if (iVar7 < 1) {
LAB_0004427a:
        UnityEngine.Vector3::get_back(&uStack_9c,0,0);
        UnityEngine.Matrix4x4::MultiplyVector(&uStack_a8,&uStack_60,uStack_9c,uStack_98,uStack_94,0)
        ;
        uStack_64 = uStack_a0;
        uStack_6c = uStack_a8;
        UnityEngine.Vector3::get_normalized(&uStack_b4,&uStack_6c,0);
        *(undefined4 *)(param_1 + 0x20) = uStack_ac;
        *(undefined8 *)(param_1 + 0x18) = uStack_b4;
        UnityEngine.Vector3::get_right(&uStack_c0,0,0);
        UnityEngine.Matrix4x4::MultiplyVector(&uStack_cc,&uStack_60,uStack_c0,uStack_bc,uStack_b8,0)
        ;
        uStack_70 = uStack_c4;
        uStack_78 = uStack_cc;
        UnityEngine.Vector3::get_normalized(&uStack_d8,&uStack_78,0);
        uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_e8 = 0;
        UnityEngine.Vector4::_ctor(&uStack_e8,uStack_d8,uStack_d4,uStack_d0,0xbf800000,0);
        *(undefined4 *)(param_1 + 0x24) = uStack_e8;
        *(undefined4 *)(param_1 + 0x28) = uStack_e4;
        *(undefined4 *)(param_1 + 0x2c) = uStack_e0;
        *(undefined4 *)(param_1 + 0x30) = uStack_dc;
        return;
      }
      iVar9 = 0;
      while (iVar6 != 0) {
        iVar8 = *(int *)(param_1 + 0x14);
        BetterList<Vector3>::get_Item(&uStack_84,iVar6,iVar9,*(undefined4 *)puVar2);
        in_stack_ffffff14 = 0;
        in_stack_ffffff10 = iStack_7c;
        UnityEngine.Matrix4x4::MultiplyPoint3x4(&uStack_90,&uStack_60,uStack_84,uStack_80);
        if (iVar8 == 0) break;
        in_stack_ffffff10 = *(int *)puVar1;
        BetterList<Vector3>::Add(iVar8,uStack_90,uStack_8c,uStack_88);
        iVar9 = iVar9 + 1;
        if (iVar7 <= iVar9) goto LAB_0004427a;
        iVar6 = *(int *)(param_1 + 8);
      }
    }
  }
  uVar12 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar12 >> 0x20);
  iVar6 = (int)uVar12;
  if (cRam0141c0d0 == '\0') {
    uVar5 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar5;
    uVar5 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar5;
    uVar5 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar5;
    uVar5 = func_0x00e8e864(0x800000b7);
    *(undefined4 *)PTR_DAT_0127c5d4 = uVar5;
    cRam0141c0d0 = '\x01';
  }
  puVar4 = PTR_DAT_0127c5d4;
  puVar3 = PTR_DAT_0127c5d0;
  puVar2 = PTR_DAT_0127c5cc;
  puVar1 = PTR_DAT_0127c5c8;
  iVar9 = *(int *)(iVar6 + 0x14);
  if (iVar9 != 0) {
    iVar8 = *(int *)(iVar9 + 0xc);
    uVar12 = CONCAT44(iVar8,iVar9);
    if (0 < iVar8) {
      iVar11 = 0;
      if (in_stack_ffffff10 == 0) {
LAB_000444f4:
        puVar3 = PTR_DAT_0127c5d0;
        puVar2 = PTR_DAT_0127c5cc;
        puVar1 = PTR_DAT_0127c5c8;
        for (uVar10 = 0; (int)uVar10 < (int)((ulonglong)uVar12 >> 0x20); uVar10 = uVar10 + 1) {
          iVar9 = *(int *)((int)uVar12 + 8);
          if (iVar9 == 0) {
LAB_000445d2:
            func_0x00e899f0();
            return;
          }
          if (*(uint *)(iVar9 + 0xc) <= uVar10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (iVar7 == 0) goto LAB_000445d2;
          iVar9 = iVar9 + iVar11 * 3;
          iVar8 = *(int *)puVar1;
          BetterList<Vector3>::Add
                    (iVar7,*(undefined4 *)(iVar9 + 0x10),*(undefined4 *)(iVar9 + 0x14),
                     *(undefined4 *)(iVar9 + 0x18),iVar8);
          iVar9 = *(int *)(iVar6 + 0xc);
          if (iVar9 != 0) {
            iVar8 = *(int *)(iVar9 + 8);
          }
          if (iVar9 == 0 || iVar8 == 0) goto LAB_000445d2;
          if (*(uint *)(iVar8 + 0xc) <= uVar10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (extraout_r2 == 0) goto LAB_000445d2;
          iVar9 = iVar8 + iVar11 * 2;
          BetterList<Vector2>::Add
                    (extraout_r2,*(undefined4 *)(iVar9 + 0x10),*(undefined4 *)(iVar9 + 0x14),
                     *(undefined4 *)puVar2);
          iVar9 = *(int *)(iVar6 + 0x10);
          if (iVar9 != 0) {
            iVar8 = *(int *)(iVar9 + 8);
          }
          if (iVar9 == 0 || iVar8 == 0) goto LAB_000445d2;
          if (*(uint *)(iVar8 + 0xc) <= uVar10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (extraout_r3 == 0) goto LAB_000445d2;
          BetterList<Color32>::Add
                    (extraout_r3,*(undefined4 *)(iVar8 + iVar11 + 0x10),*(undefined4 *)puVar3);
          iVar9 = *(int *)(iVar6 + 0x14);
          if (iVar9 == 0) goto LAB_000445d2;
          uVar12 = CONCAT44(*(undefined4 *)(iVar9 + 0xc),iVar9);
          iVar11 = iVar11 + 4;
        }
      }
      else {
        for (uVar10 = 0; (int)uVar10 < iVar8; uVar10 = uVar10 + 1) {
          iVar9 = *(int *)(iVar9 + 8);
          if (iVar9 == 0) goto LAB_000445d2;
          if (*(uint *)(iVar9 + 0xc) <= uVar10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (iVar7 == 0) goto LAB_000445d2;
          iVar9 = iVar9 + iVar11 * 3;
          iVar8 = *(int *)puVar1;
          BetterList<Vector3>::Add
                    (iVar7,*(undefined4 *)(iVar9 + 0x10),*(undefined4 *)(iVar9 + 0x14),
                     *(undefined4 *)(iVar9 + 0x18),iVar8);
          iVar9 = *(int *)(iVar6 + 0xc);
          if (iVar9 != 0) {
            iVar8 = *(int *)(iVar9 + 8);
          }
          if (iVar9 == 0 || iVar8 == 0) goto LAB_000445d2;
          if (*(uint *)(iVar8 + 0xc) <= uVar10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (extraout_r2 == 0) goto LAB_000445d2;
          iVar9 = iVar8 + iVar11 * 2;
          BetterList<Vector2>::Add
                    (extraout_r2,*(undefined4 *)(iVar9 + 0x10),*(undefined4 *)(iVar9 + 0x14),
                     *(undefined4 *)puVar2);
          iVar9 = *(int *)(iVar6 + 0x10);
          if (iVar9 != 0) {
            iVar8 = *(int *)(iVar9 + 8);
          }
          if (iVar9 == 0 || iVar8 == 0) goto LAB_000445d2;
          if (*(uint *)(iVar8 + 0xc) <= uVar10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (extraout_r3 == 0) goto LAB_000445d2;
          BetterList<Color32>::Add
                    (extraout_r3,*(undefined4 *)(iVar8 + iVar11 + 0x10),*(undefined4 *)puVar3);
          BetterList<Vector3>::Add
                    (in_stack_ffffff10,*(undefined4 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 0x1c),
                     *(undefined4 *)(iVar6 + 0x20),*(undefined4 *)puVar1);
          if (in_stack_ffffff14 == 0) goto LAB_000445d2;
          BetterList<Vector4>::Add
                    (in_stack_ffffff14,*(undefined4 *)(iVar6 + 0x24),*(undefined4 *)(iVar6 + 0x28),
                     *(undefined4 *)(iVar6 + 0x2c),*(undefined4 *)(iVar6 + 0x30),
                     *(undefined4 *)puVar4);
          iVar9 = *(int *)(iVar6 + 0x14);
          if (iVar9 == 0) {
            uVar12 = func_0x00e899f0();
            goto LAB_000444f4;
          }
          iVar11 = iVar11 + 4;
          iVar8 = *(int *)(iVar9 + 0xc);
        }
      }
    }
  }
  return;
}



// void UIGeometry__WriteToBuffers (UIGeometry_o* __this, BetterList_Vector3__o* v, BetterList_Vector2__o* u, BetterList_Color32__o* c, BetterList_Vector3__o* n, BetterList_Vector4__o* t, const MethodInfo* method);
// RVA 0x4032c

void UIGeometry::WriteToBuffers
               (int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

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
  undefined8 uVar10;
  
  if (cRam0141c0d0 == '\0') {
    uVar5 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar5;
    uVar5 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar5;
    uVar5 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar5;
    uVar5 = func_0x00e8e864(0x800000b7);
    *(undefined4 *)PTR_DAT_0127c5d4 = uVar5;
    cRam0141c0d0 = '\x01';
  }
  puVar4 = PTR_DAT_0127c5d4;
  puVar3 = PTR_DAT_0127c5d0;
  puVar2 = PTR_DAT_0127c5cc;
  puVar1 = PTR_DAT_0127c5c8;
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 != 0) {
    iVar7 = *(int *)(iVar6 + 0xc);
    uVar10 = CONCAT44(iVar7,iVar6);
    if (0 < iVar7) {
      iVar9 = 0;
      if (param_5 == 0) {
LAB_000444f4:
        puVar3 = PTR_DAT_0127c5d0;
        puVar2 = PTR_DAT_0127c5cc;
        puVar1 = PTR_DAT_0127c5c8;
        for (uVar8 = 0; (int)uVar8 < (int)((ulonglong)uVar10 >> 0x20); uVar8 = uVar8 + 1) {
          iVar6 = *(int *)((int)uVar10 + 8);
          if (iVar6 == 0) {
LAB_000445d2:
            func_0x00e899f0();
            return;
          }
          if (*(uint *)(iVar6 + 0xc) <= uVar8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (param_2 == 0) goto LAB_000445d2;
          iVar6 = iVar6 + iVar9 * 3;
          iVar7 = *(int *)puVar1;
          BetterList<Vector3>::Add
                    (param_2,*(undefined4 *)(iVar6 + 0x10),*(undefined4 *)(iVar6 + 0x14),
                     *(undefined4 *)(iVar6 + 0x18),iVar7);
          iVar6 = *(int *)(param_1 + 0xc);
          if (iVar6 != 0) {
            iVar7 = *(int *)(iVar6 + 8);
          }
          if (iVar6 == 0 || iVar7 == 0) goto LAB_000445d2;
          if (*(uint *)(iVar7 + 0xc) <= uVar8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (param_3 == 0) goto LAB_000445d2;
          iVar6 = iVar7 + iVar9 * 2;
          BetterList<Vector2>::Add
                    (param_3,*(undefined4 *)(iVar6 + 0x10),*(undefined4 *)(iVar6 + 0x14),
                     *(undefined4 *)puVar2);
          iVar6 = *(int *)(param_1 + 0x10);
          if (iVar6 != 0) {
            iVar7 = *(int *)(iVar6 + 8);
          }
          if (iVar6 == 0 || iVar7 == 0) goto LAB_000445d2;
          if (*(uint *)(iVar7 + 0xc) <= uVar8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (param_4 == 0) goto LAB_000445d2;
          BetterList<Color32>::Add
                    (param_4,*(undefined4 *)(iVar7 + iVar9 + 0x10),*(undefined4 *)puVar3);
          iVar6 = *(int *)(param_1 + 0x14);
          if (iVar6 == 0) goto LAB_000445d2;
          uVar10 = CONCAT44(*(undefined4 *)(iVar6 + 0xc),iVar6);
          iVar9 = iVar9 + 4;
        }
      }
      else {
        for (uVar8 = 0; (int)uVar8 < iVar7; uVar8 = uVar8 + 1) {
          iVar6 = *(int *)(iVar6 + 8);
          if (iVar6 == 0) goto LAB_000445d2;
          if (*(uint *)(iVar6 + 0xc) <= uVar8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (param_2 == 0) goto LAB_000445d2;
          iVar6 = iVar6 + iVar9 * 3;
          iVar7 = *(int *)puVar1;
          BetterList<Vector3>::Add
                    (param_2,*(undefined4 *)(iVar6 + 0x10),*(undefined4 *)(iVar6 + 0x14),
                     *(undefined4 *)(iVar6 + 0x18),iVar7);
          iVar6 = *(int *)(param_1 + 0xc);
          if (iVar6 != 0) {
            iVar7 = *(int *)(iVar6 + 8);
          }
          if (iVar6 == 0 || iVar7 == 0) goto LAB_000445d2;
          if (*(uint *)(iVar7 + 0xc) <= uVar8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (param_3 == 0) goto LAB_000445d2;
          iVar6 = iVar7 + iVar9 * 2;
          BetterList<Vector2>::Add
                    (param_3,*(undefined4 *)(iVar6 + 0x10),*(undefined4 *)(iVar6 + 0x14),
                     *(undefined4 *)puVar2);
          iVar6 = *(int *)(param_1 + 0x10);
          if (iVar6 != 0) {
            iVar7 = *(int *)(iVar6 + 8);
          }
          if (iVar6 == 0 || iVar7 == 0) goto LAB_000445d2;
          if (*(uint *)(iVar7 + 0xc) <= uVar8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (param_4 == 0) goto LAB_000445d2;
          BetterList<Color32>::Add
                    (param_4,*(undefined4 *)(iVar7 + iVar9 + 0x10),*(undefined4 *)puVar3);
          BetterList<Vector3>::Add
                    (param_5,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                     *(undefined4 *)(param_1 + 0x20),*(undefined4 *)puVar1);
          if (param_6 == 0) goto LAB_000445d2;
          BetterList<Vector4>::Add
                    (param_6,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
                     *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
                     *(undefined4 *)puVar4);
          iVar6 = *(int *)(param_1 + 0x14);
          if (iVar6 == 0) {
            uVar10 = func_0x00e899f0();
            goto LAB_000444f4;
          }
          iVar9 = iVar9 + 4;
          iVar7 = *(int *)(iVar6 + 0xc);
        }
      }
    }
  }
  return;
}



