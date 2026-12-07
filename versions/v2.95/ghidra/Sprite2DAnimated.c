// Sprite2DAnimated - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Sprite2DAnimated___ctor (Sprite2DAnimated_o* __this, const MethodInfo* method);
// RVA 0xf3690

void Sprite2DAnimated::_ctor(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141cdac == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127d284;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar2;
    cRam0141cdac = '\x01';
  }
  uVar2 = func_0x00e919f4(uVar2);
  System.Collections.Hashtable::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0xa4) = uVar2;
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



// void Sprite2DAnimated__Update (Sprite2DAnimated_o* __this, float delta_time, const MethodInfo* method);
// RVA 0xf36ec

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int Sprite2DAnimated::Update(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int extraout_r1;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int unaff_r8;
  int iVar10;
  bool bVar11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar13;
  undefined8 uVar12;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar14;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 uVar15;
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
  int iStack_40;
  
  Sprite2D::Update();
  iVar3 = *(int *)(param_1 + 0xa8);
  if (iVar3 == 0) {
    return 0;
  }
  if (*(int *)(iVar3 + 8) != 0) {
    uVar14 = extraout_s2;
    uVar8 = extraout_s3;
    uVar13 = extraout_s1;
    if (*(uint *)(*(int *)(iVar3 + 8) + 0xc) <= *(uint *)(param_1 + 0xb0)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar3 = *(int *)(param_1 + 0xa8);
      uVar14 = extraout_s2_00;
      uVar8 = extraout_s3_00;
      uVar13 = extraout_s1_00;
    }
    bVar11 = iVar3 != 0;
    uVar12 = FloatVectorAdd(CONCAT44(uVar13,*(undefined4 *)(param_1 + 0xac)),
                            CONCAT44(param_2,param_2),2);
    *(int *)(param_1 + 0xac) = (int)uVar12;
    if (bVar11) {
      uVar14 = *(undefined4 *)(iVar3 + 0xc);
    }
    uVar15 = FixedToFP(CONCAT44(uVar8,uVar14),0,0,0,0x20);
    uVar12 = FloatVectorMult(uVar12,uVar15,2,0x20);
    uVar12 = FPToFixed(uVar12,0,0,3,0x20);
    uVar4 = (uint)uVar12;
    if (bVar11) {
      *(uint *)(param_1 + 0xb0) = uVar4;
      unaff_r8 = *(int *)(iVar3 + 8);
    }
    if (bVar11 && unaff_r8 != 0) {
      uVar9 = *(uint *)(unaff_r8 + 0xc);
      if ((int)uVar9 <= (int)uVar4) {
        if (*(char *)(iVar3 + 0x10) == '\0') {
          uVar4 = uVar9 - 1;
        }
        else {
          uVar4 = ___modsi3(uVar4,uVar9);
        }
        *(uint *)(param_1 + 0xb0) = uVar4;
      }
      if (uVar9 <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar3 = unaff_r8 + uVar4 * 0x24;
      uVar6 = *(undefined4 *)(iVar3 + 0x28);
      uVar7 = *(undefined4 *)(iVar3 + 0x2c);
      uVar14 = *(undefined4 *)(iVar3 + 0x18);
      uVar8 = *(undefined4 *)(iVar3 + 0x1c);
      uVar13 = *(undefined4 *)(iVar3 + 0x20);
      uVar1 = *(undefined4 *)(iVar3 + 0x24);
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar3 + 0x14);
      *(undefined4 *)(param_1 + 0x3c) = uVar14;
      *(undefined4 *)(param_1 + 0x40) = uVar8;
      *(undefined4 *)(param_1 + 0x44) = uVar13;
      *(undefined4 *)(param_1 + 0x48) = uVar1;
      *(undefined1 *)(param_1 + 0x6c) = 1;
      *(undefined4 *)(param_1 + 0x14) = uVar6;
      *(undefined4 *)(param_1 + 0x18) = uVar7;
      *(undefined1 *)(param_1 + 100) = 1;
      return 1;
    }
  }
  func_0x00e899f0();
  iStack_40 = unaff_r8;
  if (cRam0141cdb0 == '\0') {
    uVar14 = func_0x00e8e7f8(0x165);
    *(undefined4 *)PTR_DAT_0127d644 = uVar14;
    uVar14 = func_0x00e8e7f8(0x166);
    *(undefined4 *)PTR_DAT_0127d778 = uVar14;
    uVar14 = func_0x00e8e7f8(0x167);
    *(undefined4 *)PTR_DAT_0127d77c = uVar14;
    cRam0141cdb0 = '\x01';
  }
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_54 = 0;
  uStack_64 = 0;
  uStack_44 = 0;
  uStack_50 = uStack_60;
  uStack_4c = uStack_5c;
  uStack_48 = uStack_58;
  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d644);
  System.Object::_ctor(iVar3,0);
  if (iVar3 != 0) {
    *(undefined1 *)(iVar3 + 0x10) = 1;
    *(undefined4 *)(iVar3 + 0xc) = 0x10;
  }
  if (iVar3 != 0 && extraout_r1 != 0) {
    uVar14 = UnitUI::GetFrameCount(extraout_r1,0);
    uVar8 = *(undefined4 *)PTR_DAT_0127d778;
    func_0x00e87108(uVar8);
    uVar14 = func_0x00e860a0(uVar8,uVar14);
    *(undefined4 *)(iVar3 + 8) = uVar14;
    iVar5 = UnitUI::GetFrameCount(extraout_r1,0);
    puVar2 = PTR_DAT_0127d77c;
    if (0 < iVar5) {
      iVar5 = 0;
      uVar4 = 0;
      do {
        iVar10 = *(int *)(iVar3 + 8);
        if (iVar10 == 0) goto LAB_000f7a12;
        if (*(uint *)(iVar10 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((*(byte *)(*(int *)puVar2 + 0xac) & 1) == 0) {
          uStack_64 = 0;
        }
        else {
          _memset(&uStack_64,0,*(int *)(*(int *)puVar2 + 0x78) + -8);
        }
        iVar10 = iVar10 + iVar5;
        *(ulonglong *)(iVar10 + 0x20) = CONCAT44(uStack_50,uStack_54);
        *(ulonglong *)(iVar10 + 0x28) = CONCAT44(uStack_48,uStack_4c);
        *(undefined4 *)(iVar10 + 0x10) = uStack_64;
        *(undefined4 *)(iVar10 + 0x14) = uStack_60;
        *(undefined4 *)(iVar10 + 0x18) = uStack_5c;
        *(undefined4 *)(iVar10 + 0x1c) = uStack_58;
        *(undefined4 *)(iVar10 + 0x30) = uStack_44;
        iVar10 = *(int *)(iVar3 + 8);
        if (iVar10 == 0) goto LAB_000f7a12;
        if (*(uint *)(iVar10 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar14 = UnitUI::GetMaterialIndex(extraout_r1,0,uVar4,0);
        *(undefined4 *)(iVar10 + iVar5 + 0x14) = uVar14;
        iVar10 = *(int *)(iVar3 + 8);
        if (iVar10 == 0) goto LAB_000f7a12;
        if (*(uint *)(iVar10 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnitUI::GetModuleRect(&uStack_74,extraout_r1,0,uVar4,0);
        iVar10 = iVar10 + iVar5;
        *(undefined4 *)(iVar10 + 0x18) = uStack_74;
        *(undefined4 *)(iVar10 + 0x1c) = uStack_70;
        *(undefined4 *)(iVar10 + 0x20) = uStack_6c;
        *(undefined4 *)(iVar10 + 0x24) = uStack_68;
        iVar10 = *(int *)(iVar3 + 8);
        if (iVar10 == 0) goto LAB_000f7a12;
        if (*(uint *)(iVar10 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnitUI::GetModuleSize(&uStack_7c,extraout_r1,0,uVar4,0);
        *(undefined4 *)(iVar10 + iVar5 + 0x28) = uStack_7c;
        *(undefined4 *)(iVar10 + iVar5 + 0x2c) = uStack_78;
        iVar10 = *(int *)(iVar3 + 8);
        if (iVar10 == 0) goto LAB_000f7a12;
        if (*(uint *)(iVar10 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar14 = UnitUI::GetFrameFreq(extraout_r1,0,uVar4);
        *(undefined4 *)(iVar10 + iVar5 + 0x30) = uVar14;
        iVar10 = UnitUI::GetFrameCount(extraout_r1,0);
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 0x24;
      } while ((int)uVar4 < iVar10);
    }
    return iVar3;
  }
LAB_000f7a12:
  iVar3 = func_0x00e899f0();
  iVar3 = *(int *)(iVar3 + 8);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  iVar5 = *(int *)(iVar3 + 8);
  if (iVar5 != 0) {
    if (*(int *)(iVar5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = 0;
    if (*(int *)(iVar5 + 0x10) != 0) {
      return *(int *)(*(int *)(iVar5 + 0x10) + 0xc);
    }
  }
  iVar3 = func_0x00e899f0(iVar3);
  return iVar3;
}



// void Sprite2DAnimated__UpdateAnimation (Sprite2DAnimated_o* __this, float delta_time, const MethodInfo* method);
// RVA 0xf3704

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int Sprite2DAnimated::UpdateAnimation
              (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int extraout_r1;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  int unaff_r8;
  int iVar12;
  bool bVar13;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined8 uVar14;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined8 uVar15;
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
  int iStack_40;
  
  uVar6 = (undefined4)((ulonglong)in_d0 >> 0x20);
  iVar4 = *(int *)(param_3 + 0xa8);
  if (iVar4 == 0) {
    return 0;
  }
  if (*(int *)(iVar4 + 8) != 0) {
    if (*(uint *)(*(int *)(iVar4 + 8) + 0xc) <= *(uint *)(param_3 + 0xb0)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar4 = *(int *)(param_3 + 0xa8);
      param_1 = extraout_s2;
      param_2 = extraout_s3;
      uVar6 = extraout_s1;
    }
    bVar13 = iVar4 != 0;
    uVar14 = FloatVectorAdd(CONCAT44(uVar6,*(undefined4 *)(param_3 + 0xac)),
                            CONCAT44(param_4,param_4),2);
    *(int *)(param_3 + 0xac) = (int)uVar14;
    if (bVar13) {
      param_1 = *(undefined4 *)(iVar4 + 0xc);
    }
    uVar15 = FixedToFP(CONCAT44(param_2,param_1),0,0,0,0x20);
    uVar14 = FloatVectorMult(uVar14,uVar15,2,0x20);
    uVar14 = FPToFixed(uVar14,0,0,3,0x20);
    uVar5 = (uint)uVar14;
    if (bVar13) {
      *(uint *)(param_3 + 0xb0) = uVar5;
      unaff_r8 = *(int *)(iVar4 + 8);
    }
    if (bVar13 && unaff_r8 != 0) {
      uVar11 = *(uint *)(unaff_r8 + 0xc);
      if ((int)uVar11 <= (int)uVar5) {
        if (*(char *)(iVar4 + 0x10) == '\0') {
          uVar5 = uVar11 - 1;
        }
        else {
          uVar5 = ___modsi3(uVar5,uVar11);
        }
        *(uint *)(param_3 + 0xb0) = uVar5;
      }
      if (uVar11 <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = unaff_r8 + uVar5 * 0x24;
      uVar8 = *(undefined4 *)(iVar4 + 0x28);
      uVar9 = *(undefined4 *)(iVar4 + 0x2c);
      uVar6 = *(undefined4 *)(iVar4 + 0x18);
      uVar10 = *(undefined4 *)(iVar4 + 0x1c);
      uVar1 = *(undefined4 *)(iVar4 + 0x20);
      uVar2 = *(undefined4 *)(iVar4 + 0x24);
      *(undefined4 *)(param_3 + 0x34) = *(undefined4 *)(iVar4 + 0x14);
      *(undefined4 *)(param_3 + 0x3c) = uVar6;
      *(undefined4 *)(param_3 + 0x40) = uVar10;
      *(undefined4 *)(param_3 + 0x44) = uVar1;
      *(undefined4 *)(param_3 + 0x48) = uVar2;
      *(undefined1 *)(param_3 + 0x6c) = 1;
      *(undefined4 *)(param_3 + 0x14) = uVar8;
      *(undefined4 *)(param_3 + 0x18) = uVar9;
      *(undefined1 *)(param_3 + 100) = 1;
      return 1;
    }
  }
  func_0x00e899f0();
  iStack_40 = unaff_r8;
  if (cRam0141cdb0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x165);
    *(undefined4 *)PTR_DAT_0127d644 = uVar6;
    uVar6 = func_0x00e8e7f8(0x166);
    *(undefined4 *)PTR_DAT_0127d778 = uVar6;
    uVar6 = func_0x00e8e7f8(0x167);
    *(undefined4 *)PTR_DAT_0127d77c = uVar6;
    cRam0141cdb0 = '\x01';
  }
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_54 = 0;
  uStack_64 = 0;
  uStack_44 = 0;
  uStack_50 = uStack_60;
  uStack_4c = uStack_5c;
  uStack_48 = uStack_58;
  iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d644);
  System.Object::_ctor(iVar4,0);
  if (iVar4 != 0) {
    *(undefined1 *)(iVar4 + 0x10) = 1;
    *(undefined4 *)(iVar4 + 0xc) = 0x10;
  }
  if (iVar4 != 0 && extraout_r1 != 0) {
    uVar6 = UnitUI::GetFrameCount(extraout_r1,0);
    uVar10 = *(undefined4 *)PTR_DAT_0127d778;
    func_0x00e87108(uVar10);
    uVar6 = func_0x00e860a0(uVar10,uVar6);
    *(undefined4 *)(iVar4 + 8) = uVar6;
    iVar7 = UnitUI::GetFrameCount(extraout_r1,0);
    puVar3 = PTR_DAT_0127d77c;
    if (0 < iVar7) {
      iVar7 = 0;
      uVar5 = 0;
      do {
        iVar12 = *(int *)(iVar4 + 8);
        if (iVar12 == 0) goto LAB_000f7a12;
        if (*(uint *)(iVar12 + 0xc) <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((*(byte *)(*(int *)puVar3 + 0xac) & 1) == 0) {
          uStack_64 = 0;
        }
        else {
          _memset(&uStack_64,0,*(int *)(*(int *)puVar3 + 0x78) + -8);
        }
        iVar12 = iVar12 + iVar7;
        *(ulonglong *)(iVar12 + 0x20) = CONCAT44(uStack_50,uStack_54);
        *(ulonglong *)(iVar12 + 0x28) = CONCAT44(uStack_48,uStack_4c);
        *(undefined4 *)(iVar12 + 0x10) = uStack_64;
        *(undefined4 *)(iVar12 + 0x14) = uStack_60;
        *(undefined4 *)(iVar12 + 0x18) = uStack_5c;
        *(undefined4 *)(iVar12 + 0x1c) = uStack_58;
        *(undefined4 *)(iVar12 + 0x30) = uStack_44;
        iVar12 = *(int *)(iVar4 + 8);
        if (iVar12 == 0) goto LAB_000f7a12;
        if (*(uint *)(iVar12 + 0xc) <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar6 = UnitUI::GetMaterialIndex(extraout_r1,0,uVar5,0);
        *(undefined4 *)(iVar12 + iVar7 + 0x14) = uVar6;
        iVar12 = *(int *)(iVar4 + 8);
        if (iVar12 == 0) goto LAB_000f7a12;
        if (*(uint *)(iVar12 + 0xc) <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnitUI::GetModuleRect(&uStack_74,extraout_r1,0,uVar5,0);
        iVar12 = iVar12 + iVar7;
        *(undefined4 *)(iVar12 + 0x18) = uStack_74;
        *(undefined4 *)(iVar12 + 0x1c) = uStack_70;
        *(undefined4 *)(iVar12 + 0x20) = uStack_6c;
        *(undefined4 *)(iVar12 + 0x24) = uStack_68;
        iVar12 = *(int *)(iVar4 + 8);
        if (iVar12 == 0) goto LAB_000f7a12;
        if (*(uint *)(iVar12 + 0xc) <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnitUI::GetModuleSize(&uStack_7c,extraout_r1,0,uVar5,0);
        *(undefined4 *)(iVar12 + iVar7 + 0x28) = uStack_7c;
        *(undefined4 *)(iVar12 + iVar7 + 0x2c) = uStack_78;
        iVar12 = *(int *)(iVar4 + 8);
        if (iVar12 == 0) goto LAB_000f7a12;
        if (*(uint *)(iVar12 + 0xc) <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar6 = UnitUI::GetFrameFreq(extraout_r1,0,uVar5);
        *(undefined4 *)(iVar12 + iVar7 + 0x30) = uVar6;
        iVar12 = UnitUI::GetFrameCount(extraout_r1,0);
        uVar5 = uVar5 + 1;
        iVar7 = iVar7 + 0x24;
      } while ((int)uVar5 < iVar12);
    }
    return iVar4;
  }
LAB_000f7a12:
  iVar4 = func_0x00e899f0();
  iVar4 = *(int *)(iVar4 + 8);
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
  }
  iVar7 = *(int *)(iVar4 + 8);
  if (iVar7 != 0) {
    if (*(int *)(iVar7 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = 0;
    if (*(int *)(iVar7 + 0x10) != 0) {
      return *(int *)(*(int *)(iVar7 + 0x10) + 0xc);
    }
  }
  iVar4 = func_0x00e899f0(iVar4);
  return iVar4;
}



// Sprite2DAnimated_Animation_o* Sprite2DAnimated__CreateAnimation (Sprite2DAnimated_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0xf37dc

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int Sprite2DAnimated::CreateAnimation(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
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
  
  if (cRam0141cdb0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x165);
    *(undefined4 *)PTR_DAT_0127d644 = uVar2;
    uVar2 = func_0x00e8e7f8(0x166);
    *(undefined4 *)PTR_DAT_0127d778 = uVar2;
    uVar2 = func_0x00e8e7f8(0x167);
    *(undefined4 *)PTR_DAT_0127d77c = uVar2;
    cRam0141cdb0 = '\x01';
  }
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_34 = 0;
  uStack_44 = 0;
  uStack_24 = 0;
  uStack_30 = uStack_40;
  uStack_2c = uStack_3c;
  uStack_28 = uStack_38;
  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d644);
  System.Object::_ctor(iVar3,0);
  if (iVar3 != 0) {
    *(undefined1 *)(iVar3 + 0x10) = 1;
    *(undefined4 *)(iVar3 + 0xc) = 0x10;
  }
  if (iVar3 == 0 || param_2 == 0) {
LAB_000f7a12:
    iVar3 = func_0x00e899f0();
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      iVar3 = func_0x00e899f0();
    }
    iVar4 = *(int *)(iVar3 + 8);
    if (iVar4 != 0) {
      if (*(int *)(iVar4 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar3 = 0;
      if (*(int *)(iVar4 + 0x10) != 0) {
        return *(int *)(*(int *)(iVar4 + 0x10) + 0xc);
      }
    }
    iVar3 = func_0x00e899f0(iVar3);
    return iVar3;
  }
  uVar2 = UnitUI::GetFrameCount(param_2,0);
  uVar5 = *(undefined4 *)PTR_DAT_0127d778;
  func_0x00e87108(uVar5);
  uVar2 = func_0x00e860a0(uVar5,uVar2);
  *(undefined4 *)(iVar3 + 8) = uVar2;
  iVar4 = UnitUI::GetFrameCount(param_2,0);
  puVar1 = PTR_DAT_0127d77c;
  if (0 < iVar4) {
    iVar4 = 0;
    uVar6 = 0;
    do {
      iVar7 = *(int *)(iVar3 + 8);
      if (iVar7 == 0) goto LAB_000f7a12;
      if (*(uint *)(iVar7 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((*(byte *)(*(int *)puVar1 + 0xac) & 1) == 0) {
        uStack_44 = 0;
      }
      else {
        _memset(&uStack_44,0,*(int *)(*(int *)puVar1 + 0x78) + -8);
      }
      iVar7 = iVar7 + iVar4;
      *(ulonglong *)(iVar7 + 0x20) = CONCAT44(uStack_30,uStack_34);
      *(ulonglong *)(iVar7 + 0x28) = CONCAT44(uStack_28,uStack_2c);
      *(undefined4 *)(iVar7 + 0x10) = uStack_44;
      *(undefined4 *)(iVar7 + 0x14) = uStack_40;
      *(undefined4 *)(iVar7 + 0x18) = uStack_3c;
      *(undefined4 *)(iVar7 + 0x1c) = uStack_38;
      *(undefined4 *)(iVar7 + 0x30) = uStack_24;
      iVar7 = *(int *)(iVar3 + 8);
      if (iVar7 == 0) goto LAB_000f7a12;
      if (*(uint *)(iVar7 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = UnitUI::GetMaterialIndex(param_2,0,uVar6,0);
      *(undefined4 *)(iVar7 + iVar4 + 0x14) = uVar2;
      iVar7 = *(int *)(iVar3 + 8);
      if (iVar7 == 0) goto LAB_000f7a12;
      if (*(uint *)(iVar7 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      UnitUI::GetModuleRect(&uStack_54,param_2,0,uVar6,0);
      iVar7 = iVar7 + iVar4;
      *(undefined4 *)(iVar7 + 0x18) = uStack_54;
      *(undefined4 *)(iVar7 + 0x1c) = uStack_50;
      *(undefined4 *)(iVar7 + 0x20) = uStack_4c;
      *(undefined4 *)(iVar7 + 0x24) = uStack_48;
      iVar7 = *(int *)(iVar3 + 8);
      if (iVar7 == 0) goto LAB_000f7a12;
      if (*(uint *)(iVar7 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      UnitUI::GetModuleSize(&uStack_5c,param_2,0,uVar6,0);
      *(undefined4 *)(iVar7 + iVar4 + 0x28) = uStack_5c;
      *(undefined4 *)(iVar7 + iVar4 + 0x2c) = uStack_58;
      iVar7 = *(int *)(iVar3 + 8);
      if (iVar7 == 0) goto LAB_000f7a12;
      if (*(uint *)(iVar7 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = UnitUI::GetFrameFreq(param_2,0,uVar6);
      *(undefined4 *)(iVar7 + iVar4 + 0x30) = uVar2;
      iVar7 = UnitUI::GetFrameCount(param_2,0);
      uVar6 = uVar6 + 1;
      iVar4 = iVar4 + 0x24;
    } while ((int)uVar6 < iVar7);
  }
  return iVar3;
}



// void Sprite2DAnimated__AddAnimation (Sprite2DAnimated_o* __this, System_String_o* name, Sprite2DAnimated_Animation_o* animation, const MethodInfo* method);
// RVA 0xf3d14

void Sprite2DAnimated::AddAnimation(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (*(int *)(param_1 + 0xa4) != 0) {
    func_0x00e97d5c(&uStack_1c,0x1f);
    (*(code *)*puStack_18)(uStack_1c,param_2,param_3);
    return;
  }
  uVar5 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar4 = (int)uVar5;
  if (cRam0141cdb4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x165);
    *(undefined4 *)PTR_DAT_0127d644 = uVar1;
    cRam0141cdb4 = '\x01';
  }
  if (*(int *)(iVar4 + 0xa4) == 0) {
LAB_000f7dd2:
    iVar4 = func_0x00e899f0();
    *(undefined8 *)(iVar4 + 0xa8) = 0;
    *(undefined4 *)(iVar4 + 0xb0) = 0;
    return;
  }
  func_0x00e97d5c(&uStack_38,0x23);
  iVar2 = (*(code *)*puStack_34)(uStack_38,uVar3);
  if (iVar2 == 1) {
    if (*(int *)(iVar4 + 0xa4) == 0) goto LAB_000f7dd2;
    func_0x00e97d5c(&uStack_38,0x1e);
    uVar3 = (*(code *)*puStack_34)(uStack_38,uVar3);
    uVar3 = func_0x000ee34c(uVar3,*(undefined4 *)PTR_DAT_0127d644);
    *(undefined4 *)(iVar4 + 0xa8) = uVar3;
    *(undefined4 *)(iVar4 + 0xac) = 0;
    *(undefined4 *)(iVar4 + 0xb0) = 0;
    UpdateAnimation(iVar4,0);
  }
  return;
}



// void Sprite2DAnimated__PlayAnimation (Sprite2DAnimated_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0xf3d40

void Sprite2DAnimated::PlayAnimation(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141cdb4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x165);
    *(undefined4 *)PTR_DAT_0127d644 = uVar1;
    cRam0141cdb4 = '\x01';
  }
  if (*(int *)(param_1 + 0xa4) == 0) {
LAB_000f7dd2:
    iVar2 = func_0x00e899f0();
    *(undefined8 *)(iVar2 + 0xa8) = 0;
    *(undefined4 *)(iVar2 + 0xb0) = 0;
    return;
  }
  func_0x00e97d5c(&uStack_1c,0x23);
  iVar2 = (*(code *)*puStack_18)(uStack_1c,param_2);
  if (iVar2 == 1) {
    if (*(int *)(param_1 + 0xa4) == 0) goto LAB_000f7dd2;
    func_0x00e97d5c(&uStack_1c,0x1e);
    uVar1 = (*(code *)*puStack_18)(uStack_1c,param_2);
    uVar1 = func_0x000ee34c(uVar1,*(undefined4 *)PTR_DAT_0127d644);
    *(undefined4 *)(param_1 + 0xa8) = uVar1;
    *(undefined4 *)(param_1 + 0xac) = 0;
    *(undefined4 *)(param_1 + 0xb0) = 0;
    UpdateAnimation(param_1,0);
  }
  return;
}



// void Sprite2DAnimated__StopAnimation (Sprite2DAnimated_o* __this, const MethodInfo* method);
// RVA 0xf3dd8

void Sprite2DAnimated::StopAnimation(int param_1)

{
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  return;
}



