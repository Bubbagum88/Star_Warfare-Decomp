// UIGift - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIGift___ctor (UIGift_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x279940

void UIGift::_ctor(int param_1,undefined4 param_2)

{
  UIPanelX::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  return;
}



// void UIGift___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x279954

void UIGift::_cctor(void)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  int **ppiStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141ee64 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x3a4);
    *(undefined4 *)PTR_DAT_0127ef84 = uVar4;
    uVar4 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar4;
    cRam0141ee64 = '\x01';
  }
  puVar5 = PTR_DAT_0127ef84;
  **(undefined2 **)(*(int *)PTR_DAT_0127ef84 + 0x50) = 0x901;
  func_0x00e87108(uVar4);
  iVar2 = func_0x00e860a0(uVar4,2);
  if (iVar2 != 0) {
    uVar3 = *(uint *)(iVar2 + 0xc);
    if (uVar3 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar3 = *(uint *)(iVar2 + 0xc);
    }
    *(undefined1 *)(iVar2 + 0x10) = 4;
    if (uVar3 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar2 + 0x11) = 5;
    puVar1 = PTR_DAT_0127ca38;
    *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 4) = iVar2;
    uVar4 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar4);
    iVar2 = func_0x00e860a0(uVar4,2);
    if (iVar2 != 0) {
      uVar3 = *(uint *)(iVar2 + 0xc);
      if (uVar3 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar3 = *(uint *)(iVar2 + 0xc);
      }
      *(undefined1 *)(iVar2 + 0x10) = 2;
      if (uVar3 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar2 + 0x11) = 3;
      *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 8) = iVar2;
      uVar4 = *(undefined4 *)puVar1;
      func_0x00e87108(uVar4);
      iVar2 = func_0x00e860a0(uVar4,2);
      if (iVar2 != 0) {
        if (*(uint *)(iVar2 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar2 + 0x11) = 1;
        *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0xc) = iVar2;
        uVar4 = *(undefined4 *)puVar1;
        func_0x00e87108(uVar4);
        iVar2 = func_0x00e860a0(uVar4,2);
        if (iVar2 != 0) {
          uVar3 = *(uint *)(iVar2 + 0xc);
          if (uVar3 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar3 = *(uint *)(iVar2 + 0xc);
          }
          *(undefined1 *)(iVar2 + 0x10) = 0x11;
          if (uVar3 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar2 + 0x11) = 0x12;
          *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x10) = iVar2;
          uVar4 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar4);
          iVar2 = func_0x00e860a0(uVar4,2);
          if (iVar2 != 0) {
            uVar3 = *(uint *)(iVar2 + 0xc);
            if (uVar3 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar3 = *(uint *)(iVar2 + 0xc);
            }
            *(undefined1 *)(iVar2 + 0x10) = 0xf;
            if (uVar3 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar2 + 0x11) = 0x10;
            *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x14) = iVar2;
            return;
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  iStack_18 = 0x27daf5;
  ppiStack_2c = &piStack_1c;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar2 + 0x34) != 0) {
    func_0x00e97d5c(&uStack_24,0x1f);
    (*(code *)*puStack_20)(uStack_24);
    return;
  }
  uVar6 = func_0x00e899f0(iVar2,0);
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  uStack_28 = 0x8927f;
  uStack_34 = 0;
  puStack_30 = puVar5;
  if (iVar2 != 0) {
    UIMarquee.UINumIcon::SetParentEx(iVar2,(int)uVar6);
    if (*(int *)((int)uVar6 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_3c,0x16);
      (*(code *)*puStack_38)(uStack_3c,iVar2);
      return;
    }
  }
  iVar2 = func_0x00e899f0();
  UIControl::set_Visible(iVar2,1,0);
  *(undefined1 *)(iVar2 + 0x21) = 1;
  return;
}



// void UIGift__Close (UIGift_o* __this, const MethodInfo* method);
// RVA 0x279af4

void UIGift::Close(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    func_0x00e97d5c(&uStack_10,0x1f);
    (*(code *)*puStack_c)(uStack_10);
    return;
  }
  uVar2 = func_0x00e899f0(param_1,0);
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  if (iVar1 != 0) {
    UIMarquee.UINumIcon::SetParentEx(iVar1,(int)uVar2);
    if (*(int *)((int)uVar2 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_28,0x16);
      (*(code *)*puStack_24)(uStack_28,iVar1);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  UIControl::set_Visible(iVar1,1,0);
  *(undefined1 *)(iVar1 + 0x21) = 1;
  return;
}



// void UIGift__Create (UIGift_o* __this, const MethodInfo* method);
// RVA 0x279afc

void UIGift::Create(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  uint uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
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
  
  iVar18 = 0x141ee68;
  if (cRam0141ee68 == '\0') {
    uVar11 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar11;
    uVar11 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar11;
    uVar11 = func_0x00e8e7f8(0x3a4);
    *(undefined4 *)PTR_DAT_0127ef84 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar11;
    uVar11 = func_0x00e8e7f8(0x437);
    *(undefined4 *)PTR_DAT_0127f594 = uVar11;
    uVar11 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar11;
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar11;
    uVar11 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar11;
    uVar11 = func_0x00e8f1d0(0x4c5);
    cRam0141ee68 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar11;
  }
  iVar12 = Res2DManager::GetInstance(0,0);
  if (iVar12 != 0) {
    iVar18 = *(int *)(iVar12 + 0x1c);
  }
  if (iVar12 == 0 || iVar18 == 0) goto UIPanelX_Hide;
  if (*(uint *)(iVar18 + 0xc) < 0x19) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar20 = *(int *)(iVar18 + 0x70);
  iVar12 = Res2DManager::GetInstance(0,0);
  if (iVar12 != 0) {
    iVar18 = *(int *)(iVar12 + 0x1c);
  }
  if (iVar12 == 0 || iVar18 == 0) goto UIPanelX_Hide;
  if (*(uint *)(iVar18 + 0xc) < 0x12) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar16 = *(undefined4 *)(iVar18 + 0x54);
  iVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
  UIBlock::_ctor(iVar18,0);
  *(int *)(param_1 + 0x44) = iVar18;
  uVar11 = UnityEngine.Screen::get_width(0,0);
  uVar23 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
  uVar11 = UnityEngine.Screen::get_height(0,0);
  uVar22 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  UnityEngine.Rect::_ctor((int)uVar22,&uStack_40,0,0,(int)uVar23,(int)uVar22,0);
  if (iVar18 == 0) goto UIPanelX_Hide;
  UIControl::set_Rect(iVar18,uStack_40,uStack_3c,uStack_38,uStack_34,0);
  uVar11 = *(undefined4 *)(param_1 + 0x44);
  func_0x00e97d5c(&uStack_30,0xf,param_1);
  (*(code *)*puStack_2c)(uStack_30,uVar11);
  puVar1 = PTR_DAT_0127d3a0;
  iVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(iVar18,0);
  *(int *)(param_1 + 0x4c) = iVar18;
  puVar4 = PTR_DAT_0127ef84;
  iVar12 = *(int *)PTR_DAT_0127ef84;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)puVar4;
  }
  if (iVar18 == 0) goto UIPanelX_Hide;
  UIImage::AddObject(iVar18,iVar20,0,**(undefined1 **)(iVar12 + 0x50),
                     (*(undefined1 **)(iVar12 + 0x50))[1],0);
  iVar18 = *(int *)(param_1 + 0x4c);
  if (iVar18 == 0) goto UIPanelX_Hide;
  UIImage::GetObjectRect(&uStack_50,iVar18,0);
  UIImage::set_Rect(iVar18,uStack_50,uStack_4c,uStack_48,uStack_44,0);
  uVar11 = *(undefined4 *)(param_1 + 0x4c);
  func_0x00e97d5c(&uStack_30,0xf,param_1);
  (*(code *)*puStack_2c)(uStack_30,uVar11);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar18 = GameApp::GetInstance(0,0);
  if ((iVar18 == 0) || (iVar18 = GameApp::GetUserState(iVar18,0), iVar18 == 0)) goto UIPanelX_Hide;
  uVar10 = UserState::GetTimeSpan(iVar18,0);
  *(undefined1 *)(param_1 + 0x5c) = uVar10;
  uVar11 = *(undefined4 *)PTR_DAT_0127ef94;
  func_0x00e87108(uVar11);
  iVar18 = func_0x00e860a0(uVar11,5);
  *(int *)(param_1 + 0x54) = iVar18;
  if (iVar18 != 0) {
    uVar21 = 0;
    do {
      if (*(int *)(iVar18 + 0xc) <= (int)uVar21) {
        uVar11 = *(undefined4 *)PTR_DAT_0127f594;
        func_0x00e87108(uVar11);
        iVar18 = func_0x00e860a0(uVar11,5);
        *(int *)(param_1 + 0x50) = iVar18;
        puVar6 = PTR_DAT_0127f0f0;
        puVar5 = PTR_DAT_0127f0a8;
        puVar3 = PTR_DAT_0127d3ac;
        puVar2 = PTR_DAT_0127ccd8;
        puVar1 = PTR_DAT_0127c380;
        if (iVar18 != 0) {
          iVar12 = 0x10;
          uVar21 = 0;
          goto LAB_0027e044;
        }
        break;
      }
      if (iVar20 == 0) break;
      UnitUI::GetModulePositionRect(&uStack_60,iVar20,0,0,uVar21 + 10,0);
      uVar9 = uStack_54;
      uVar8 = uStack_58;
      uVar7 = uStack_5c;
      uVar11 = uStack_60;
      piVar19 = *(int **)(param_1 + 0x54);
      puVar13 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar1);
      UIImage::_ctor(puVar13,0);
      if (piVar19 == (int *)0x0) break;
      if ((uint)piVar19[3] <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar13 != (undefined4 *)0x0) &&
         (iVar18 = func_0x00e87760(*(undefined4 *)(*piVar19 + 0x18),*puVar13), iVar18 == 0))
      goto LAB_0027e340;
      piVar19[uVar21 + 4] = (int)puVar13;
      iVar18 = *(int *)(param_1 + 0x54);
      if ((int)uVar21 < (int)(uint)*(byte *)(param_1 + 0x5c)) {
        if (iVar18 == 0) break;
        if (*(uint *)(iVar18 + 0xc) <= uVar21) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar18 = *(int *)(iVar18 + uVar21 * 4 + 0x10);
        if (iVar18 == 0) break;
        uVar17 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 8);
      }
      else {
        if (iVar18 == 0) break;
        if (uVar21 == *(byte *)(param_1 + 0x5c)) {
          if (*(uint *)(iVar18 + 0xc) <= uVar21) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar18 = *(int *)(iVar18 + uVar21 * 4 + 0x10);
          if (iVar18 == 0) break;
          uVar17 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0xc);
        }
        else {
          if (*(uint *)(iVar18 + 0xc) <= uVar21) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar18 = *(int *)(iVar18 + uVar21 * 4 + 0x10);
          if (iVar18 == 0) break;
          uVar17 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 4);
        }
      }
      UIImage::AddObject(iVar18,iVar20,uVar21 + 1,uVar17,0);
      iVar18 = *(int *)(param_1 + 0x54);
      if (iVar18 == 0) break;
      if (*(uint *)(iVar18 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar18 = *(int *)(iVar18 + uVar21 * 4 + 0x10);
      if (iVar18 == 0) break;
      UIImage::set_Rect(iVar18,uVar11,uVar7,uVar8,uVar9,0);
      iVar18 = *(int *)(param_1 + 0x54);
      if (iVar18 == 0) break;
      if (*(uint *)(iVar18 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar11 = *(undefined4 *)(iVar18 + uVar21 * 4 + 0x10);
      func_0x00e97d5c(&uStack_30,0xf,param_1);
      (*(code *)*puStack_2c)(uStack_30,uVar11);
      iVar18 = *(int *)(param_1 + 0x54);
      uVar21 = uVar21 + 1;
    } while (iVar18 != 0);
  }
  goto LAB_0027e33c;
  while( true ) {
    if (iVar20 == 0) break;
    UnitUI::GetModulePositionRect(&uStack_70,iVar20,0,0,uVar21 + 0x13,0);
    uVar9 = uStack_64;
    uVar8 = uStack_68;
    uVar7 = uStack_6c;
    uVar11 = uStack_70;
    piVar19 = *(int **)(param_1 + 0x50);
    puVar13 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar3);
    UINumeric::_ctor(puVar13,0);
    if (piVar19 == (int *)0x0) break;
    if ((uint)piVar19[3] <= uVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar13 != (undefined4 *)0x0) &&
       (iVar18 = func_0x00e87760(*(undefined4 *)(*piVar19 + 0x18),*puVar13), iVar18 == 0))
    goto LAB_0027e340;
    *(undefined4 **)((int)piVar19 + iVar12) = puVar13;
    iVar18 = *(int *)(param_1 + 0x50);
    if (iVar18 == 0) break;
    if (*(uint *)(iVar18 + 0xc) <= uVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar18 + iVar12) == 0) break;
    UINumeric::set_AlignStyle(*(int *)(iVar18 + iVar12),1,0);
    iVar18 = *(int *)(param_1 + 0x50);
    if (iVar18 == 0) break;
    if (*(uint *)(iVar18 + 0xc) <= uVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar18 + iVar12) == 0) break;
    UINumeric::set_SpacingOffsetX(*(int *)(iVar18 + iVar12),0xc0a00000,0);
    iVar18 = *(int *)(param_1 + 0x50);
    if (iVar18 == 0) break;
    if ((int)uVar21 < 3) {
      if (*(uint *)(iVar18 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar14 = *(int *)puVar2;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)puVar2;
      }
      iVar14 = *(int *)(*(int *)(iVar14 + 0x50) + 0x30);
      if (iVar14 == 0) break;
      uVar15 = *(uint *)(iVar14 + 0xc);
      if (uVar15 <= uVar21) {
        func_0x00e89b48();
        uVar15 = func_0x00e89944();
      }
      uVar17 = UIConstant::FormatNum(uVar15,*(undefined4 *)(iVar14 + iVar12));
      iVar14 = *(int *)puVar1;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar17 = System.String::Concat(0,*(undefined4 *)puVar5,uVar17,0);
      iVar18 = *(int *)(iVar18 + iVar12);
      if (iVar18 == 0) goto LAB_0027e348;
    }
    else {
      if (*(uint *)(iVar18 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar14 = *(int *)puVar2;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)puVar2;
      }
      iVar14 = *(int *)(*(int *)(iVar14 + 0x50) + 0x30);
      if (iVar14 == 0) break;
      uVar15 = *(uint *)(iVar14 + 0xc);
      if (uVar15 <= uVar21) {
        func_0x00e89b48();
        uVar15 = func_0x00e89944();
      }
      uVar17 = UIConstant::FormatNum(uVar15,*(undefined4 *)(iVar14 + iVar12));
      iVar14 = *(int *)puVar1;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar17 = System.String::Concat(0,*(undefined4 *)puVar6,uVar17,0);
      iVar18 = *(int *)(iVar18 + iVar12);
      if (iVar18 == 0) break;
    }
    UINumeric::SetNumeric(iVar18,uVar16,1,uVar17,0);
    iVar18 = *(int *)(param_1 + 0x50);
    if (iVar18 == 0) break;
    if (*(uint *)(iVar18 + 0xc) <= uVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar18 + iVar12) == 0) break;
    UINumeric::set_Rect(*(int *)(iVar18 + iVar12),uVar11,uVar7,uVar8,uVar9,0);
    iVar18 = *(int *)(param_1 + 0x50);
    if (iVar18 == 0) break;
    if (*(uint *)(iVar18 + 0xc) <= uVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar11 = *(undefined4 *)(iVar18 + iVar12);
    func_0x00e97d5c(&uStack_30,0xf,param_1);
    (*(code *)*puStack_2c)(uStack_30,uVar11);
    iVar18 = *(int *)(param_1 + 0x50);
    iVar12 = iVar12 + 4;
    uVar21 = uVar21 + 1;
    if (iVar18 == 0) break;
LAB_0027e044:
    if (*(int *)(iVar18 + 0xc) <= (int)uVar21) {
      iVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
      UIClickButton::_ctor(iVar18,0);
      *(int *)(param_1 + 0x58) = iVar18;
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar18 != 0) {
        UIButtonBase::AddObject
                  (iVar18,0,iVar20,0,*(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x10),0);
        if (*(int *)(param_1 + 0x58) != 0) {
          UIButtonBase::AddObject
                    (*(int *)(param_1 + 0x58),1,iVar20,0,
                     *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x14),0);
          iVar18 = *(int *)(param_1 + 0x58);
          if (iVar18 != 0) {
            UIButtonBase::GetObjectRect(&uStack_80,iVar18,0,0);
            UIClickButton::set_Rect(iVar18,uStack_80,uStack_7c,uStack_78,uStack_74,0);
            uVar11 = *(undefined4 *)(param_1 + 0x58);
            func_0x00e97d5c(&uStack_30,0xf,param_1);
            (*(code *)*puStack_2c)(uStack_30,uVar11);
            UIPanelX::SetUIHandler(param_1,param_1,0);
            return;
          }
        }
      }
      break;
    }
  }
LAB_0027e33c:
  func_0x00e899f0();
LAB_0027e340:
  func_0x00e89c8c();
  func_0x00237844();
LAB_0027e348:
  func_0x00e899f0();
UIPanelX_Hide:
  iVar18 = func_0x00e899f0();
  UIControl::set_Visible(iVar18,0,0);
  UIControl::set_Enable(iVar18,0,0);
  UIControl::set_Visible(iVar18,0,0);
  *(undefined1 *)(iVar18 + 0x21) = 0;
  return;
}



// void UIGift__Hide (UIGift_o* __this, const MethodInfo* method);
// RVA 0x27a350

void UIGift::Hide(int param_1)

{
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  UIControl::set_Visible(param_1,0,0);
  UIControl::set_Enable(param_1,0,0);
  UIControl::set_Visible(param_1,0,0,extraout_r3,unaff_r4,unaff_r7,unaff_lr);
  *(undefined1 *)(param_1 + 0x21) = 0;
  return;
}



// void UIGift__Show (UIGift_o* __this, int32_t duration, const MethodInfo* method);
// RVA 0x27a374

void UIGift::Show(int param_1)

{
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  UIControl::set_Visible(param_1,1,0);
  UIControl::set_Enable(param_1,1,0);
  UIControl::set_Visible(param_1,1,0,extraout_r3,unaff_r4,unaff_r7,unaff_lr);
  *(undefined1 *)(param_1 + 0x21) = 1;
  return;
}



// void UIGift__Draw (UIGift_o* __this, const MethodInfo* method);
// RVA 0x27a398

/* WARNING: Removing unreachable block (ram,0x000887b0) */

undefined4 UIGift::Draw(int param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  int iStack_148;
  undefined1 **ppuStack_144;
  int iStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
  int iStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141c690;
  puStack_6c = auStack_d0;
  iStack_78 = iRam000887fc + 0x885e4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00088800 | 1) + 0x885fc;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141c690 = '\x01';
  }
  uStack_90 = 0xffffffff;
  UIControl::Draw(param_1,0);
  uStack_90 = 0xffffffff;
  iVar4 = UIControl::get_Visible(param_1,0);
  if (iVar4 == 1) {
    if (*(int *)(param_1 + 0x34) == 0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_90 = 0xffffffff;
      iVar4 = func_0x00085808(unaff_r8);
      cVar2 = cRam0141c65c;
      iStack_168 = (iVar4 - extraout_r12 * extraout_r12) * 0x20;
      uStack_d4 = 0x887fb;
      ppuStack_144 = &puStack_d8;
      puStack_13c = (undefined1 *)&puStack_1a0;
      iStack_148 = iRam00088aac + 0x8883e;
      puStack_14c = PTR____gxx_personality_sj0_0127c070;
      iStack_140 = (uRam00088ab0 | 1) + 0x88850;
      puStack_d8 = auStack_68 + 0x60;
      func_0x00e0bfbc(auStack_164);
      if (cVar2 == '\0') {
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x80000270);
        *(undefined4 *)PTR_DAT_0127d140 = uVar3;
        cRam0141c65c = '\x01';
      }
      uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_188 = 0;
      uStack_160 = 0xffffffff;
      UIPanelX::Destory(iStack_168);
      if (*(int *)(iStack_168 + 0x4c) == 0) {
LAB_00088a24:
        if (*(int *)(iStack_168 + 0x50) != 0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        if (*(int *)(iStack_168 + 0x54) != 0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        uVar3 = func_0x00e0bfa4(auStack_164);
        return uVar3;
      }
      uStack_160 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_188,*(int *)(iStack_168 + 0x4c),*(undefined4 *)PTR_DAT_0127d2ac);
      puStack_19c = (undefined4 *)PTR_DAT_0127d140;
      puStack_1a0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_160 = 3;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_188,*puStack_19c);
        if (iVar4 != 1) break;
        uStack_160 = 4;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_188,*puStack_1a0);
        if (iVar4 != 0) {
          uStack_160 = 1;
          func_0x00e97d5c(&uStack_178,7);
          uStack_160 = 2;
          (*(code *)*puStack_174)(uStack_178);
        }
      }
      uStack_198 = uStack_188;
      uStack_194 = uStack_184;
      uStack_190 = uStack_180;
      uStack_18c = uStack_17c;
      uStack_160 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar4 == 0) {
        uStack_160 = 0xffffffff;
        func_0x00e899f0();
        uStack_160 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_160 = 0xffffffff;
        func_0x00e97d9c(&uStack_170,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_160 = 0xffffffff;
        (*(code *)*puStack_16c)(uStack_170);
        if (*(int *)(iStack_168 + 0x4c) != 0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,0x17);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
          goto LAB_00088a24;
        }
      }
      uStack_160 = 0xffffffff;
      func_0x00e899f0();
      uStack_160 = 0xffffffff;
      func_0x00e0bfa0();
      return *(undefined4 *)(extraout_r2_00 + 0x11c);
    }
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x2b);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
    if (iStack_98 == 0) {
      uStack_90 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_c0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_90 = 9;
      func_0x00e97d9c(&uStack_a8,1,*puStack_bc,iStack_98);
      uStack_90 = 10;
      iVar4 = (*(code *)*puStack_a4)(uStack_a8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 3;
      iVar4 = func_0x0008a690(uVar3,*puStack_c0);
      if (iVar4 == 0) {
        uStack_90 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r2;
      }
      uStack_90 = 5;
      iStack_c4 = iVar4;
      iVar4 = UIControl::get_Visible(iVar4,0);
      if (iVar4 != 0) {
        uStack_90 = 6;
        func_0x00e97d5c(&uStack_b0,5,iStack_c4);
        uStack_90 = 7;
        (*(code *)*puStack_ac)(uStack_b0);
      }
    }
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
  }
  uVar3 = func_0x00e0bfa4(auStack_94);
  return uVar3;
}



// void UIGift__Destory (UIGift_o* __this, const MethodInfo* method);
// RVA 0x27a3a0

void UIGift::Destory(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  UIPanelX::Destory(param_1,0);
  if (*(int *)(param_1 + 0x48) != 0) {
    func_0x00e97d5c(&uStack_24,7);
    (*(code *)*puStack_20)(uStack_24);
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    func_0x00e97d5c(&uStack_24,7);
    (*(code *)*puStack_20)(uStack_24);
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    func_0x00e97d5c(&uStack_24,7);
    (*(code *)*puStack_20)(uStack_24);
  }
  iVar2 = *(int *)(param_1 + 0x50);
  if (iVar2 != 0) {
    uVar1 = 0;
    while( true ) {
      if ((int)*(uint *)(iVar2 + 0xc) <= (int)uVar1) break;
      if (*(uint *)(iVar2 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar2 + 0x10 + uVar1 * 4) != 0) {
        func_0x00e97d5c(&uStack_24,7);
        (*(code *)*puStack_20)(uStack_24);
      }
      uVar1 = uVar1 + 1;
    }
  }
  iVar2 = *(int *)(param_1 + 0x54);
  if (iVar2 != 0) {
    uVar1 = 0;
    while( true ) {
      if ((int)*(uint *)(iVar2 + 0xc) <= (int)uVar1) break;
      if (*(uint *)(iVar2 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar2 + 0x10 + uVar1 * 4) != 0) {
        func_0x00e97d5c(&uStack_24,7);
        (*(code *)*puStack_20)(uStack_24);
      }
      uVar1 = uVar1 + 1;
    }
  }
  return;
}



// void UIGift__HandleEvent (UIGift_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x27a474

void UIGift::HandleEvent(int param_1,int param_2,undefined4 param_3,undefined4 param_4,
                        undefined4 param_5)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141ee6c == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141ee6c = '\x01';
  }
  if (param_2 == *(int *)(param_1 + 0x58)) {
    if (*(int *)(param_1 + 8) == 0) {
      iVar3 = func_0x00e899f0();
      if (cRam0141ee70 == '\x01') {
        iVar4 = *(int *)PTR_DAT_0127c380;
      }
      else {
        iVar4 = func_0x00e8e7f8(1);
        cRam0141ee70 = '\x01';
        *(int *)PTR_DAT_0127c380 = iVar4;
      }
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)PTR_DAT_0127c380;
      }
      *(undefined4 *)(iVar3 + 0x44) = **(undefined4 **)(iVar4 + 0x50);
      *(undefined4 *)(iVar3 + 0x5c) = 0xffffffff;
      if (cRam0141c68c == '\x01') {
        uVar2 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar2 = func_0x00e8e7f8(0xd0,0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar2;
        cRam0141c68c = '\x01';
      }
      uVar2 = func_0x00e919f4(uVar2);
      System.Collections.ArrayList::_ctor(uVar2,0);
      *(undefined4 *)(iVar3 + 0x34) = uVar2;
      UIControl::_ctor(iVar3,0);
      UIControl::set_Visible(iVar3,0,0);
      *(undefined1 *)(iVar3 + 0x21) = 0;
      return;
    }
    bVar1 = *(byte *)(param_1 + 0x5c);
    func_0x00e97d9c(&uStack_24,1,*(undefined4 *)PTR_DAT_0127d394);
    uVar5 = FixedToFP((ulonglong)CONCAT14(bVar1,(uint)bVar1),0,1,0,0x20);
    (*(code *)*puStack_20)((int)uVar5,uStack_24,param_1,0,(int)uVar5,param_5,puStack_20);
  }
  return;
}



