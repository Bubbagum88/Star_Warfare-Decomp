// UIAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIAnimation___ctor (UIAnimation_o* __this, UIManager_o* uiMgr, const MethodInfo* method);
// RVA 0xf5a2c

void UIAnimation::_ctor(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (cRam0141cdcc == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d284;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar1;
    cRam0141cdcc = '\x01';
  }
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  uVar1 = func_0x00e919f4(uVar1);
  System.Collections.Hashtable::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  UIControl::_ctor(param_1);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// void UIAnimation__AddAnimation (UIAnimation_o* __this, System_String_o* name, UnitUI_o* ui, const MethodInfo* method);
// RVA 0xf5ad0

void UIAnimation::AddAnimation(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  int extraout_r3_02;
  uint uVar9;
  int *piVar10;
  undefined4 *unaff_r8;
  int unaff_r10;
  undefined8 uVar11;
  int iStack_e4;
  int iStack_c4;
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
  undefined4 *puStack_98;
  undefined4 uStack_90;
  undefined *puStack_8c;
  int iStack_88;
  uint uStack_80;
  int ***pppiStack_7c;
  undefined4 uStack_78;
  int iStack_70;
  uint uStack_6c;
  undefined4 *puStack_68;
  int *piStack_64;
  int **ppiStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int *piStack_48;
  uint uStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  uint uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  iStack_2c = param_1;
  if (cRam0141cdd0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x16c);
    *(undefined4 *)PTR_DAT_0127d648 = uVar3;
    uVar3 = func_0x00e8e7f8(0x16d);
    *(undefined4 *)PTR_DAT_0127d894 = uVar3;
    uVar3 = func_0x00e8e7f8(0x16e);
    *(undefined4 *)PTR_DAT_0127d898 = uVar3;
    cRam0141cdd0 = '\x01';
  }
  iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d648);
  piVar10 = (int *)0x0;
  System.Object::_ctor(iVar4,0);
  if (iVar4 != 0) {
    *(undefined1 *)(iVar4 + 0x10) = 0;
    *(undefined4 *)(iVar4 + 0xc) = 0x10;
    uStack_34 = param_2;
  }
  if (iVar4 != 0 && param_3 != 0) {
    uVar3 = UnitUI::GetFrameCount(param_3,0);
    param_2 = *(uint *)PTR_DAT_0127d894;
    func_0x00e87108(param_2);
    piVar10 = (int *)func_0x00e860a0(param_2,uVar3);
    unaff_r10 = 4;
    *(int **)(iVar4 + 8) = piVar10;
    puStack_30 = (undefined4 *)PTR_DAT_0127d898;
    while (piVar10 != (int *)0x0) {
      param_2 = unaff_r10 - 4;
      if (piVar10[3] <= (int)param_2) {
        if (*(int *)(iStack_2c + 0x38) != 0) {
          func_0x00e97d5c(&uStack_28,0x1f);
          (*(code *)*puStack_24)(uStack_28,uStack_34,iVar4);
          return;
        }
        break;
      }
      unaff_r8 = (undefined4 *)func_0x00e919f4(*puStack_30);
      unaff_r8[0xe] = 0xffffffff;
      unaff_r8[0xf] = 1;
      UIControl::_ctor(unaff_r8);
      unaff_r8[0xd] = 0;
      UIControlVisible::CreateSprite(unaff_r8,1);
      if ((uint)piVar10[3] <= param_2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((unaff_r8 != (undefined4 *)0x0) &&
         (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),*unaff_r8), iVar5 == 0))
      goto LAB_000f9ca0;
      piVar10[unaff_r10] = (int)unaff_r8;
      piVar10 = *(int **)(iVar4 + 8);
      if (piVar10 == (int *)0x0) break;
      if ((uint)piVar10[3] <= param_2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (piVar10[unaff_r10] == 0) break;
      UIControlVisible::AddSprites(piVar10[unaff_r10],0,param_3,param_2);
      piVar10 = *(int **)(iVar4 + 8);
      if (piVar10 == (int *)0x0) break;
      if ((uint)piVar10[3] <= param_2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar3 = UnitUI::GetFrameFreq(param_3,0,param_2);
      iVar5 = piVar10[unaff_r10];
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 0x3c) = uVar3;
        piVar10 = *(int **)(iVar4 + 8);
      }
      if (iVar5 == 0 || piVar10 == (int *)0x0) break;
      if ((uint)piVar10[3] <= param_2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      piVar1 = piVar10 + unaff_r10;
      if (*piVar1 == 0) break;
      unaff_r10 = unaff_r10 + 1;
      *(undefined4 *)(*piVar1 + 8) = *(undefined4 *)(iStack_2c + 8);
      piVar10 = *(int **)(iVar4 + 8);
    }
    func_0x00e899f0();
LAB_000f9ca0:
    func_0x00e89c8c();
    func_0x000eea40();
  }
  iVar5 = func_0x00e899f0();
  uStack_3c = 0xf9cad;
  *(undefined4 *)(iVar5 + 0x38) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x3c) = 1;
  uStack_44 = iVar4;
  piStack_40 = (int *)((int)register0x00000054 + -8);
  UIControl::_ctor(iVar5);
  *(undefined4 *)(iVar5 + 0x34) = 0;
  iStack_4c = uStack_44;
  puStack_58 = unaff_r8;
  iStack_54 = unaff_r10;
  iStack_50 = param_3;
  piStack_48 = piVar10;
  uStack_44 = param_2;
  if (cRam0141ce0c == '\0') {
    uVar3 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar3;
    uVar3 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar3;
    cRam0141ce0c = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127d8ac;
  func_0x00e87108(uVar3);
  piVar10 = (int *)func_0x00e860a0(uVar3,1);
  *(int **)(iVar5 + 0x34) = piVar10;
  puVar2 = PTR_DAT_0127d8b0;
  uVar9 = 0;
  while( true ) {
    puVar6 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar2);
    UISpriteSet::_ctor();
    if (piVar10 == (int *)0x0) break;
    if ((uint)piVar10[3] <= uVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar6 != (undefined4 *)0x0) &&
       (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),*puVar6), iVar4 == 0))
    goto LAB_000fc2ac;
    piVar10[uVar9 + 4] = (int)puVar6;
    if (0 < (int)(uVar9 + 1)) {
      return;
    }
    piVar10 = *(int **)(iVar5 + 0x34);
    uVar9 = uVar9 + 1;
  }
  func_0x00e899f0();
LAB_000fc2ac:
  func_0x00e89c8c();
  uVar11 = func_0x000eea40();
  uVar8 = (uint)((ulonglong)uVar11 >> 0x20);
  uStack_5c = 0xfc2b5;
  iVar4 = *(int *)((int)uVar11 + 0x34);
  iStack_70 = iVar5;
  uStack_6c = uVar9;
  puStack_68 = puVar6;
  piStack_64 = piVar10;
  ppiStack_60 = &piStack_40;
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(iVar4 + uVar8 * 4 + 0x10);
    if (iVar5 != 0) {
      UISpriteSet::AddSprites(iVar5,extraout_r2,extraout_r3,puStack_58);
      return;
    }
  }
  uVar11 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar11 >> 0x20);
  uStack_78 = 0xfc2f5;
  puStack_8c = puVar2;
  uStack_90 = 1;
  iStack_88 = iVar4;
  uStack_80 = uVar8;
  pppiStack_7c = &ppiStack_60;
  if (cRam0141ce8c == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127d8b4;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ce8c = '\x01';
  }
  iVar4 = func_0x00e919f4(uVar3);
  UISpriteX::_ctor();
  if (iVar4 != 0) {
    *(int *)(iVar4 + 8) = iVar5;
    *(undefined4 *)(iVar4 + 0xc) = extraout_r2_00;
    *(int *)(iVar4 + 0x10) = extraout_r3_00;
  }
  if (iVar4 == 0 || iVar5 == 0) goto LAB_000fc422;
  uVar3 = UnitUI::GetMaterialIndex(iVar5,0,extraout_r2_00,extraout_r3_00);
  *(undefined4 *)(iVar4 + 0x34) = uVar3;
  *(undefined1 *)(iVar4 + 0x6c) = 1;
  UnitUI::GetModuleRect(&uStack_ac,iVar5,0,extraout_r2_00);
  *(undefined4 *)(iVar4 + 0x3c) = uStack_ac;
  *(undefined4 *)(iVar4 + 0x40) = uStack_a8;
  *(undefined4 *)(iVar4 + 0x44) = uStack_a4;
  *(undefined4 *)(iVar4 + 0x48) = uStack_a0;
  *(undefined1 *)(iVar4 + 0x6c) = 1;
  UnitUI::GetModuleSize(&uStack_b4,iVar5,0,extraout_r2_00);
  *(undefined4 *)(iVar4 + 0x14) = uStack_b4;
  *(undefined4 *)(iVar4 + 0x18) = uStack_b0;
  *(undefined1 *)(iVar4 + 100) = 1;
  if (*(char *)(iVar4 + 0x6d) != '\0') {
    *(undefined1 *)(iVar4 + 0x6c) = 1;
  }
  iVar7 = UnitUI::GetModuleRotation(iVar5,0,extraout_r2_00,extraout_r3_00);
  if (iVar7 == 5) {
    *(undefined1 *)(iVar4 + 0x4d) = 1;
LAB_000fc3d6:
    *(undefined1 *)(iVar4 + 0x6c) = 1;
  }
  else if (iVar7 == 4) {
    *(undefined1 *)(iVar4 + 0x4c) = 1;
    goto LAB_000fc3d6;
  }
  UnitUI::GetModulePosition(&uStack_bc,iVar5,0,extraout_r2_00);
  *(undefined4 *)(iVar4 + 0x1c) = uStack_bc;
  *(undefined4 *)(iVar4 + 0x20) = uStack_b8;
  *(undefined1 *)(iVar4 + 100) = 1;
  if (*(char *)(iVar4 + 0x6d) != '\0') {
    *(undefined1 *)(iVar4 + 0x6c) = 1;
  }
  iStack_c4 = extraout_r3_00;
  if (*(int *)((int)uVar11 + 8) != 0) {
    func_0x00e97d5c(&uStack_9c,0x1e);
    (*(code *)*puStack_98)(uStack_9c,iVar4);
    return;
  }
LAB_000fc422:
  uVar11 = func_0x00e899f0();
  uVar9 = (uint)((ulonglong)uVar11 >> 0x20);
  iVar4 = *(int *)((int)uVar11 + 0x34);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) <= uVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)(iVar4 + uVar9 * 4 + 0x10);
    if (iVar4 != 0) {
      if (iStack_c0 != 0) {
        iVar5 = iStack_c0 + iStack_c4;
        do {
          UISpriteSet::AddSprites(iVar4,extraout_r2_01,extraout_r3_01,iStack_c4);
          iStack_c4 = iStack_c4 + 1;
        } while (iStack_c4 < iVar5);
      }
      return;
    }
  }
  uVar11 = func_0x00e899f0();
  if (iStack_e4 != 0) {
    iVar4 = extraout_r3_02;
    do {
      UISpriteSet::AddSprites((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),extraout_r2_02,iVar4);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iStack_e4 + extraout_r3_02);
  }
  return;
}



// void UIAnimation__SetAnimationLoop (UIAnimation_o* __this, System_String_o* name, bool loop, const MethodInfo* method);
// RVA 0xf5cf0

void UIAnimation::SetAnimationLoop(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 extraout_r2;
  uint uVar6;
  undefined4 extraout_r3;
  undefined8 uVar7;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141cdd4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x16c);
    *(undefined4 *)PTR_DAT_0127d648 = uVar2;
    cRam0141cdd4 = '\x01';
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    func_0x00e97d5c(&uStack_20,0x23);
    iVar3 = (*(code *)*puStack_1c)(uStack_20,param_2);
    if (iVar3 != 1) {
      return;
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      func_0x00e97d5c(&uStack_20,0x1e);
      uVar2 = (*(code *)*puStack_1c)(uStack_20,param_2);
      puVar1 = PTR_DAT_0127d648;
      iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)PTR_DAT_0127d648);
      if (iVar3 != 0) {
        iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
        *(char *)(iVar3 + 0x10) = (char)param_3;
        return;
      }
    }
  }
  uVar7 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uStack_40 = param_3;
  if (cRam0141cdd8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x16c);
    *(undefined4 *)PTR_DAT_0127d648 = uVar4;
    cRam0141cdd8 = '\x01';
  }
  if (*(int *)((int)uVar7 + 0x38) != 0) {
    func_0x00e97d5c(&uStack_48,0x23);
    iVar3 = (*(code *)*puStack_44)(uStack_48,uVar2);
    if (iVar3 != 1) {
      return;
    }
    if (*(int *)((int)uVar7 + 0x38) != 0) {
      func_0x00e97d5c(&uStack_48,0x1e);
      piVar5 = (int *)(*(code *)*puStack_44)(uStack_48,uVar2);
      if (piVar5 != (int *)0x0) {
        uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d648 + 0xa8);
        if (((uVar6 <= *(byte *)(*piVar5 + 0xa8)) &&
            (*(int *)(*(int *)(*piVar5 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127d648)) &&
           (piVar5 != (int *)0x0)) {
          uVar6 = 0;
          while (iVar3 = piVar5[2], iVar3 != 0) {
            if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar6) {
              return;
            }
            if (*(uint *)(iVar3 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar3 + uVar6 * 4 + 0x10);
            if (iVar3 == 0) break;
            UIFrame::set_Rect(iVar3,extraout_r2,extraout_r3,uStack_20,puStack_1c);
            uVar6 = uVar6 + 1;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UIAnimation__SetPostion (UIAnimation_o* __this, System_String_o* name, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0xf5d88

void UIAnimation::SetPostion
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cdd8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x16c);
    *(undefined4 *)PTR_DAT_0127d648 = uVar1;
    cRam0141cdd8 = '\x01';
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    func_0x00e97d5c(&uStack_28,0x23);
    iVar2 = (*(code *)*puStack_24)(uStack_28,param_2);
    if (iVar2 != 1) {
      return;
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      func_0x00e97d5c(&uStack_28,0x1e);
      piVar3 = (int *)(*(code *)*puStack_24)(uStack_28,param_2);
      if (piVar3 != (int *)0x0) {
        uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127d648 + 0xa8);
        if (((uVar4 <= *(byte *)(*piVar3 + 0xa8)) &&
            (*(int *)(*(int *)(*piVar3 + 0x58) + uVar4 * 4 + -4) == *(int *)PTR_DAT_0127d648)) &&
           (piVar3 != (int *)0x0)) {
          uVar4 = 0;
          while (iVar2 = piVar3[2], iVar2 != 0) {
            if ((int)*(uint *)(iVar2 + 0xc) <= (int)uVar4) {
              return;
            }
            if (*(uint *)(iVar2 + 0xc) <= uVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar2 = *(int *)(iVar2 + uVar4 * 4 + 0x10);
            if (iVar2 == 0) break;
            UIFrame::set_Rect(iVar2,param_3,param_4,param_5,param_6);
            uVar4 = uVar4 + 1;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UIAnimation__SetSize (UIAnimation_o* __this, System_String_o* name, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0xf5f18

void UIAnimation::SetSize(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cddc == '\0') {
    uVar1 = func_0x00e8e7f8(0x16c);
    *(undefined4 *)PTR_DAT_0127d648 = uVar1;
    cRam0141cddc = '\x01';
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    func_0x00e97d5c(&uStack_28,0x23);
    iVar2 = (*(code *)*puStack_24)(uStack_28,param_2);
    if (iVar2 != 1) {
      return;
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      func_0x00e97d5c(&uStack_28,0x1e);
      piVar3 = (int *)(*(code *)*puStack_24)(uStack_28,param_2);
      if (piVar3 != (int *)0x0) {
        uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127d648 + 0xa8);
        if (((uVar4 <= *(byte *)(*piVar3 + 0xa8)) &&
            (*(int *)(*(int *)(*piVar3 + 0x58) + uVar4 * 4 + -4) == *(int *)PTR_DAT_0127d648)) &&
           (piVar3 != (int *)0x0)) {
          uVar4 = 0;
          while (iVar2 = piVar3[2], iVar2 != 0) {
            if ((int)*(uint *)(iVar2 + 0xc) <= (int)uVar4) {
              return;
            }
            if (*(uint *)(iVar2 + 0xc) <= uVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar2 = *(int *)(iVar2 + uVar4 * 4 + 0x10);
            if (iVar2 == 0) break;
            UIControlVisible::SetSpriteSize(iVar2,0,param_3,param_4);
            uVar4 = uVar4 + 1;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UIAnimation__SetSize (UIAnimation_o* __this, System_String_o* name, float factor, const MethodInfo* method);
// RVA 0xf6004

void UIAnimation::SetSize(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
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
  undefined4 *puStack_34;
  
  if (cRam0141cde0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x16c);
    *(undefined4 *)PTR_DAT_0127d648 = uVar1;
    cRam0141cde0 = '\x01';
  }
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_48 = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    func_0x00e97d5c(&uStack_38,0x23);
    iVar2 = (*(code *)*puStack_34)(uStack_38,param_2);
    if (iVar2 != 1) {
      return;
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      func_0x00e97d5c(&uStack_38,0x1e);
      piVar3 = (int *)(*(code *)*puStack_34)(uStack_38,param_2);
      if (piVar3 != (int *)0x0) {
        uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127d648 + 0xa8);
        if (((uVar5 <= *(byte *)(*piVar3 + 0xa8)) &&
            (*(int *)(*(int *)(*piVar3 + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127d648)) &&
           (piVar3 != (int *)0x0)) {
          iVar2 = 4;
          while (iVar6 = piVar3[2], iVar6 != 0) {
            uVar5 = iVar2 - 4;
            if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar5) {
              return;
            }
            if (*(uint *)(iVar6 + 0xc) <= uVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar6 = *(int *)(iVar6 + iVar2 * 4);
            if (iVar6 == 0) break;
            UIControlVisible::GetSpritesRect(&uStack_58,iVar6,0);
            uStack_48 = uStack_58;
            uStack_44 = uStack_54;
            uStack_40 = uStack_50;
            uStack_3c = uStack_4c;
            iVar6 = piVar3[2];
            if (iVar6 == 0) break;
            if (*(uint *)(iVar6 + 0xc) <= uVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar1 = UnityEngine.Rect::get_width(&uStack_48,0);
            uVar4 = UnityEngine.Rect::get_height(&uStack_48,0);
            uVar7 = FloatVectorMult(CONCAT44(uVar1,uVar1),CONCAT44(param_3,param_3),2,0x20);
            uStack_5c = 0;
            uVar8 = FloatVectorMult(CONCAT44(uVar4,uVar4),CONCAT44(param_3,param_3),2,0x20);
            uStack_60 = 0;
            UnityEngine.Vector2::_ctor(&uStack_60,(int)uVar7,(int)uVar8,0);
            iVar6 = *(int *)(iVar6 + iVar2 * 4);
            if (iVar6 == 0) break;
            UIControlVisible::SetSpriteSize(iVar6,0,uStack_60,uStack_5c);
            iVar2 = iVar2 + 1;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UIAnimation__PlayAnimation (UIAnimation_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0xf618c

int UIAnimation::PlayAnimation(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141cde4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x16c);
    *(undefined4 *)PTR_DAT_0127d648 = uVar1;
    cRam0141cde4 = '\x01';
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    func_0x00e97d5c(&uStack_1c,0x23);
    iVar2 = (*(code *)*puStack_18)(uStack_1c,param_2);
    if (iVar2 == 1) {
      if (*(int *)(param_1 + 0x38) == 0) goto LAB_000fa20c;
      func_0x00e97d5c(&uStack_1c,0x1e);
      uVar1 = (*(code *)*puStack_18)(uStack_1c,param_2);
      iVar2 = func_0x000ee34c(uVar1,*(undefined4 *)PTR_DAT_0127d648);
      *(int *)(param_1 + 0x3c) = iVar2;
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    return iVar2;
  }
LAB_000fa20c:
  iVar2 = func_0x00e899f0();
  if (*(int *)(iVar2 + 0x3c) != 0) {
    iVar3 = *(int *)(*(int *)(iVar2 + 0x3c) + 8);
    if (iVar3 == 0) {
      iVar2 = func_0x00e899f0();
      *(undefined8 *)(iVar2 + 0x3c) = 0;
      *(undefined4 *)(iVar2 + 0x44) = 0;
      return iVar2;
    }
    if (*(int *)(iVar3 + 0xc) + -1 <= *(int *)(iVar2 + 0x44)) {
      return 1;
    }
  }
  return 0;
}



// bool UIAnimation__IsOverPlayAnimation (UIAnimation_o* __this, const MethodInfo* method);
// RVA 0xf6210

int UIAnimation::IsOverPlayAnimation(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + 8);
    if (iVar1 == 0) {
      iVar1 = func_0x00e899f0();
      *(undefined8 *)(iVar1 + 0x3c) = 0;
      *(undefined4 *)(iVar1 + 0x44) = 0;
      return iVar1;
    }
    if (*(int *)(iVar1 + 0xc) + -1 <= *(int *)(param_1 + 0x44)) {
      return 1;
    }
  }
  return 0;
}



// void UIAnimation__StopAnimation (UIAnimation_o* __this, const MethodInfo* method);
// RVA 0xf6234

void UIAnimation::StopAnimation(int param_1)

{
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  return;
}



// UnityEngine_Rect_o UIAnimation__GetRect (UIAnimation_o* __this, System_String_o* name, int32_t frameIdx, const MethodInfo* method);
// RVA 0xf6244

undefined4 UIAnimation::GetRect(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  int *piVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r2;
  int iVar5;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 uVar10;
  undefined8 unaff_d8;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  undefined4 uStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int ***pppiStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  uint uStack_5c;
  int iStack_58;
  int iStack_54;
  int **ppiStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined1 auStack_44 [4];
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  
  piVar1 = (int *)(auStack_44 + 0x3c);
  if (cRam0141cde8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x16c);
    *(undefined4 *)PTR_DAT_0127d648 = uVar3;
    cRam0141cde8 = '\x01';
  }
  if (*(int *)(param_2 + 0x38) != 0) {
    func_0x00e97d5c(&iStack_24,0x1e);
    uVar3 = (*(code *)*puStack_20)(iStack_24,param_3);
    puVar2 = PTR_DAT_0127d648;
    iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)PTR_DAT_0127d648);
    if (iVar4 != 0) {
      iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
      iVar4 = *(int *)(iVar4 + 8);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) <= param_4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar4 + param_4 * 4 + 0x10);
        if (iVar4 != 0) {
          uVar3 = UIControlVisible::GetSpritesRect(param_1,iVar4,0);
          return uVar3;
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_28 = 0xfa2e3;
  if (*(int *)(iVar4 + 0x3c) == 0) {
    return 0;
  }
  iVar6 = *(int *)(*(int *)(iVar4 + 0x3c) + 8);
  piStack_2c = piVar1;
  if (iVar6 != 0) {
    uVar7 = *(uint *)(iVar4 + 0x44);
    if (*(uint *)(iVar6 + 0xc) <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + uVar7 * 4 + 0x10) != 0) {
      puVar11 = (undefined4 *)((ulonglong)unaff_d8 >> 0x20);
      uVar10 = *(undefined4 *)(iVar4 + 0x40);
      uVar3 = UnityEngine.Time::get_deltaTime(0,0);
      uVar9 = FloatVectorAdd(CONCAT44(puVar11,uVar10),CONCAT44(uVar3,uVar3),2);
      *(int *)(iVar4 + 0x40) = (int)uVar9;
      iVar6 = *(int *)(iVar4 + 0x3c);
      bVar8 = iVar6 != 0;
      uVar3 = extraout_s2;
      if (bVar8) {
        uVar3 = *(undefined4 *)(iVar6 + 0xc);
      }
      uVar12 = FixedToFP(CONCAT44(extraout_s3,uVar3),0,0,0,0x20);
      uVar9 = FloatVectorMult(uVar9,uVar12,2,0x20);
      uVar9 = FPToFixed(uVar9,0,0,3,0x20);
      uVar7 = (uint)uVar9;
      iVar5 = extraout_r2;
      if (bVar8) {
        *(uint *)(iVar4 + 0x44) = uVar7;
        iVar5 = *(int *)(iVar6 + 8);
      }
      if (bVar8 && iVar5 != 0) {
        iVar5 = *(int *)(iVar5 + 0xc);
        if (iVar5 <= (int)uVar7) {
          if (*(char *)(iVar6 + 0x10) == '\0') {
            uVar7 = iVar5 - 1;
          }
          else {
            uVar7 = ___modsi3(uVar7,iVar5);
          }
          *(uint *)(iVar4 + 0x44) = uVar7;
        }
        iVar6 = *(int *)(iVar4 + 0x3c);
        if (iVar6 != 0) {
          param_3 = *(int *)(iVar6 + 8);
        }
        if (iVar6 != 0 && param_3 != 0) {
          if (*(uint *)(param_3 + 0xc) <= uVar7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar6 = *(int *)(param_3 + uVar7 * 4 + 0x10);
          if (iVar6 != 0) {
            param_3 = *(int *)(iVar4 + 0x1c);
            iStack_48 = param_3;
            UIFrame::set_Rect(iVar6,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),
                              *(undefined4 *)(iVar4 + 0x18));
            iVar6 = *(int *)(iVar4 + 0x3c);
            if (iVar6 != 0) {
              iVar4 = *(int *)(iVar6 + 8);
            }
            if (iVar6 != 0 && iVar4 != 0) {
              if (*(uint *)(iVar4 + 0xc) <= uVar7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar4 + uVar7 * 4 + 0x10) != 0) {
                func_0x00e97d5c(auStack_44 + 4,5);
                uVar3 = (*(code *)*puVar11)((int)unaff_d8);
                return uVar3;
              }
            }
          }
        }
        uVar9 = func_0x00e899f0();
        uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
        uStack_4c = 0xfa403;
        uStack_5c = uVar7;
        iStack_58 = iVar4;
        iStack_54 = param_3;
        ppiStack_50 = &piStack_2c;
        if (cRam0141cdec == '\0') {
          uVar10 = func_0x00e8e7f8(0x150);
          *(undefined4 *)PTR_DAT_0127d394 = uVar10;
          cRam0141cdec = '\x01';
        }
        if (*(int *)((int)uVar9 + 8) != 0) {
          func_0x00e97d9c(&uStack_64,0,*(undefined4 *)PTR_DAT_0127d394);
          uVar3 = (*(code *)*puStack_60)(uStack_64,uVar3);
          return uVar3;
        }
        uVar12 = func_0x00e899f0();
        uStack_68 = 0xfa463;
        uStack_70 = 0x141cdec;
        uStack_80 = param_1;
        uStack_7c = param_4;
        pppiStack_6c = &ppiStack_50;
        if (cRam0141cdf0 == '\0') {
          uStack_78 = uVar3;
          iStack_74 = (int)uVar9;
          uVar3 = func_0x00e8e7f8(0x150);
          uVar9 = CONCAT44(uStack_78,iStack_74);
          *(undefined4 *)PTR_DAT_0127d394 = uVar3;
          cRam0141cdf0 = '\x01';
        }
        uStack_78 = (undefined4)((ulonglong)uVar9 >> 0x20);
        iStack_74 = (int)uVar9;
        if (*(int *)((int)uVar12 + 8) == 0) {
          uVar3 = func_0x00e899f0();
          return uVar3;
        }
        uVar3 = func_0x00e97d9c(&uStack_90,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar3 = (*(code *)*puStack_8c)
                          (uVar3,uStack_90,(int)((ulonglong)uVar12 >> 0x20),extraout_r2_00,
                           extraout_r3,uStack_64,puStack_8c);
        return uVar3;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  return *(undefined4 *)(iVar4 + 0x3c);
}



// void UIAnimation__Draw (UIAnimation_o* __this, const MethodInfo* method);
// RVA 0xf62e4

undefined4 UIAnimation::Draw(int param_1)

{
  undefined4 uVar1;
  int extraout_r2;
  int iVar2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  int iVar3;
  int unaff_r6;
  uint uVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 uVar7;
  undefined8 unaff_d8;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined1 auStack_20 [4];
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    return 0;
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x3c) + 8);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(param_1 + 0x44);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + uVar4 * 4 + 0x10) != 0) {
      puVar8 = (undefined4 *)((ulonglong)unaff_d8 >> 0x20);
      uVar7 = *(undefined4 *)(param_1 + 0x40);
      uVar1 = UnityEngine.Time::get_deltaTime(0,0);
      uVar6 = FloatVectorAdd(CONCAT44(puVar8,uVar7),CONCAT44(uVar1,uVar1),2);
      *(int *)(param_1 + 0x40) = (int)uVar6;
      iVar3 = *(int *)(param_1 + 0x3c);
      bVar5 = iVar3 != 0;
      uVar1 = extraout_s2;
      if (bVar5) {
        uVar1 = *(undefined4 *)(iVar3 + 0xc);
      }
      uVar9 = FixedToFP(CONCAT44(extraout_s3,uVar1),0,0,0,0x20);
      uVar6 = FloatVectorMult(uVar6,uVar9,2,0x20);
      uVar6 = FPToFixed(uVar6,0,0,3,0x20);
      uVar4 = (uint)uVar6;
      iVar2 = extraout_r2;
      if (bVar5) {
        *(uint *)(param_1 + 0x44) = uVar4;
        iVar2 = *(int *)(iVar3 + 8);
      }
      if (bVar5 && iVar2 != 0) {
        iVar2 = *(int *)(iVar2 + 0xc);
        if (iVar2 <= (int)uVar4) {
          if (*(char *)(iVar3 + 0x10) == '\0') {
            uVar4 = iVar2 - 1;
          }
          else {
            uVar4 = ___modsi3(uVar4,iVar2);
          }
          *(uint *)(param_1 + 0x44) = uVar4;
        }
        iVar3 = *(int *)(param_1 + 0x3c);
        if (iVar3 != 0) {
          unaff_r6 = *(int *)(iVar3 + 8);
        }
        if (iVar3 != 0 && unaff_r6 != 0) {
          if (*(uint *)(unaff_r6 + 0xc) <= uVar4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(unaff_r6 + uVar4 * 4 + 0x10);
          if (iVar3 != 0) {
            unaff_r6 = *(int *)(param_1 + 0x1c);
            iStack_24 = unaff_r6;
            UIFrame::set_Rect(iVar3,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                              *(undefined4 *)(param_1 + 0x18));
            iVar3 = *(int *)(param_1 + 0x3c);
            if (iVar3 != 0) {
              param_1 = *(int *)(iVar3 + 8);
            }
            if (iVar3 != 0 && param_1 != 0) {
              if (*(uint *)(param_1 + 0xc) <= uVar4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(param_1 + uVar4 * 4 + 0x10) != 0) {
                func_0x00e97d5c(auStack_20 + 4,5);
                uVar1 = (*(code *)*puVar8)((int)unaff_d8);
                return uVar1;
              }
            }
          }
        }
        uVar6 = func_0x00e899f0();
        uStack_28 = 0xfa403;
        uStack_38 = uVar4;
        iStack_34 = param_1;
        iStack_30 = unaff_r6;
        puStack_2c = auStack_20 + 0x18;
        if (cRam0141cdec == '\0') {
          uVar1 = func_0x00e8e7f8(0x150);
          *(undefined4 *)PTR_DAT_0127d394 = uVar1;
          cRam0141cdec = '\x01';
        }
        if (*(int *)((int)uVar6 + 8) != 0) {
          func_0x00e97d9c(&uStack_40,0,*(undefined4 *)PTR_DAT_0127d394);
          uVar1 = (*(code *)*puStack_3c)(uStack_40,(int)((ulonglong)uVar6 >> 0x20));
          return uVar1;
        }
        uVar6 = func_0x00e899f0();
        if (cRam0141cdf0 == '\0') {
          uVar1 = func_0x00e8e7f8(0x150);
          *(undefined4 *)PTR_DAT_0127d394 = uVar1;
          cRam0141cdf0 = '\x01';
        }
        if (*(int *)((int)uVar6 + 8) == 0) {
          uVar1 = func_0x00e899f0();
          return uVar1;
        }
        uVar1 = func_0x00e97d9c(&uStack_6c,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar1 = (*(code *)*puStack_68)
                          (uVar1,uStack_6c,(int)((ulonglong)uVar6 >> 0x20),extraout_r2_00,
                           extraout_r3,uStack_40,puStack_68);
        return uVar1;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  return *(undefined4 *)(iVar3 + 0x3c);
}



// void UIAnimation__DrawSpriteSet (UIAnimation_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf6390

void UIAnimation::DrawSpriteSet(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int unaff_r6;
  undefined8 uVar3;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    unaff_r6 = *(int *)(iVar1 + 8);
  }
  if (iVar1 != 0 && unaff_r6 != 0) {
    if (*(uint *)(unaff_r6 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(unaff_r6 + param_2 * 4 + 0x10);
    if (iVar1 != 0) {
      unaff_r6 = *(int *)(param_1 + 0x1c);
      iStack_24 = unaff_r6;
      UIFrame::set_Rect(iVar1,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                        *(undefined4 *)(param_1 + 0x18));
      iVar1 = *(int *)(param_1 + 0x3c);
      if (iVar1 != 0) {
        param_1 = *(int *)(iVar1 + 8);
      }
      if (iVar1 != 0 && param_1 != 0) {
        if (*(uint *)(param_1 + 0xc) <= param_2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(param_1 + param_2 * 4 + 0x10) != 0) {
          func_0x00e97d5c(&uStack_1c,5);
          (*(code *)*uStack_18)(uStack_1c);
          return;
        }
      }
    }
  }
  uVar3 = func_0x00e899f0();
  uStack_28 = 0xfa403;
  uStack_38 = param_2;
  iStack_34 = param_1;
  iStack_30 = unaff_r6;
  iStack_2c = (int)register0x00000054 + -8;
  if (cRam0141cdec == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141cdec = '\x01';
  }
  if (*(int *)((int)uVar3 + 8) != 0) {
    func_0x00e97d9c(&uStack_40,0,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_3c)(uStack_40,(int)((ulonglong)uVar3 >> 0x20));
    return;
  }
  uVar3 = func_0x00e899f0();
  if (cRam0141cdf0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141cdf0 = '\x01';
  }
  if (*(int *)((int)uVar3 + 8) == 0) {
    func_0x00e899f0();
    return;
  }
  uVar2 = func_0x00e97d9c(&uStack_6c,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_68)
            (uVar2,uStack_6c,(int)((ulonglong)uVar3 >> 0x20),extraout_r2,extraout_r3,uStack_40,
             puStack_68);
  return;
}



// void UIAnimation__DrawSprite (UIAnimation_o* __this, UISpriteX_o* sprite, const MethodInfo* method);
// RVA 0xf6404

void UIAnimation::DrawSprite(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141cdec == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141cdec = '\x01';
  }
  if (*(int *)(param_1 + 8) != 0) {
    func_0x00e97d9c(&uStack_1c,0,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_18)(uStack_1c,param_2);
    return;
  }
  uVar2 = func_0x00e899f0();
  if (cRam0141cdf0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141cdf0 = '\x01';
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



// void UIAnimation__SendEvent (UIAnimation_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0xf6464

void UIAnimation::SendEvent
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141cdf0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141cdf0 = '\x01';
  }
  if (*(int *)(param_1 + 8) == 0) {
    func_0x00e899f0();
    return;
  }
  uVar1 = func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_28)(uVar1,uStack_2c,param_2,param_3,param_4,param_5,puStack_28);
  return;
}



// void UIAnimation__Add (UIAnimation_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0xf64e8

void UIAnimation::Add(void)

{
  return;
}



// bool UIAnimation__HandleInput (UIAnimation_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xf64ec

undefined4 UIAnimation::HandleInput(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int in_stack_00000010;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cdf4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141cdf4 = '\x01';
  }
  if (in_stack_00000010 == 3) {
    if (param_2 == *(int *)(param_1 + 0x34)) {
      func_0x00e97d5c(&uStack_28,4,param_1);
      iVar2 = (*(code *)*puStack_24)(uStack_28,param_3,param_4);
      if (iVar2 == 1) {
        if (*(int *)(param_1 + 8) == 0) {
          iVar2 = func_0x00e899f0();
          return *(undefined4 *)(iVar2 + 0x2c);
        }
        func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_24)(uStack_28,param_1,0,0,0,puStack_24);
        *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
        return 1;
      }
    }
  }
  else if (in_stack_00000010 == 0) {
    *(int *)(param_1 + 0x34) = param_2;
  }
  return 0;
}



