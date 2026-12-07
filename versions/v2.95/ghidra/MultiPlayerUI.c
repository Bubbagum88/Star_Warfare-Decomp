// MultiPlayerUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MultiPlayerUI___ctor (MultiPlayerUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1ecd90

void MultiPlayerUI::_ctor(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  
  if (cRam0141e444 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar2 = func_0x00e8e7f8(1);
    cRam0141e444 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar2;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  puVar1 = PTR_DAT_0127c380;
  *(undefined4 *)(param_1 + 0x5c) = **(undefined4 **)(iVar2 + 0x50);
  *(undefined4 *)(param_1 + 0x70) = **(undefined4 **)(*(int *)puVar1 + 0x50);
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}



// void MultiPlayerUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1ece28

int MultiPlayerUI::_cctor(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *unaff_r5;
  undefined8 uVar9;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 in_stack_ffffffbc;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  int ***pppiStack_38;
  int ***pppiStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141e448 == '\0') {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3aa);
    *(undefined4 *)PTR_DAT_0127ee5c = uVar2;
    cRam0141e448 = '\x01';
  }
  puVar1 = PTR_DAT_0127ca38;
  uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar2);
  iVar3 = func_0x00e860a0(uVar2,2);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r5 = (undefined4 *)PTR_DAT_0127ee5c;
    *(undefined1 *)(iVar3 + 0x11) = 1;
    **(int **)(*unaff_r5 + 0x50) = iVar3;
    uVar2 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar2);
    iVar3 = func_0x00e860a0(uVar2,2);
    if (iVar3 != 0) {
      uVar4 = *(uint *)(iVar3 + 0xc);
      if (uVar4 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar4 = *(uint *)(iVar3 + 0xc);
      }
      *(undefined1 *)(iVar3 + 0x10) = 0x1b;
      if (uVar4 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar3 + 0x11) = 0x1d;
      *(int *)(*(int *)(*unaff_r5 + 0x50) + 4) = iVar3;
      uVar2 = *(undefined4 *)puVar1;
      func_0x00e87108(uVar2);
      iVar3 = func_0x00e860a0(uVar2,2);
      if (iVar3 != 0) {
        uVar4 = *(uint *)(iVar3 + 0xc);
        if (uVar4 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = *(uint *)(iVar3 + 0xc);
        }
        *(undefined1 *)(iVar3 + 0x10) = 0x1a;
        if (uVar4 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar3 + 0x11) = 0x1c;
        *(int *)(*(int *)(*unaff_r5 + 0x50) + 8) = iVar3;
        uVar2 = *(undefined4 *)puVar1;
        func_0x00e87108(uVar2);
        iVar3 = func_0x00e860a0(uVar2,2);
        if (iVar3 != 0) {
          uVar4 = *(uint *)(iVar3 + 0xc);
          if (uVar4 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar4 = *(uint *)(iVar3 + 0xc);
          }
          *(undefined1 *)(iVar3 + 0x10) = 0x11;
          if (uVar4 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar3 + 0x11) = 0x13;
          *(int *)(*(int *)(*unaff_r5 + 0x50) + 0xc) = iVar3;
          uVar2 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar2);
          iVar3 = func_0x00e860a0(uVar2,2);
          if (iVar3 != 0) {
            uVar4 = *(uint *)(iVar3 + 0xc);
            if (uVar4 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar4 = *(uint *)(iVar3 + 0xc);
            }
            *(undefined1 *)(iVar3 + 0x10) = 0x10;
            if (uVar4 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar3 + 0x11) = 0x12;
            *(int *)(*(int *)(*unaff_r5 + 0x50) + 0x10) = iVar3;
            iVar3 = *(int *)(*unaff_r5 + 0x50);
            *(undefined1 *)(iVar3 + 0x14) = 0x24;
            return iVar3;
          }
        }
      }
    }
  }
  puVar5 = (undefined4 *)func_0x00e899f0();
  iStack_18 = 0x1f0fb7;
  *(undefined1 *)(puVar5 + 3) = 0;
  *(undefined1 *)(puVar5 + 0x24) = 0;
  iVar6 = puVar5[2];
  iVar3 = 0;
  if (iVar6 != 0) {
    iVar3 = *(int *)(iVar6 + 0x24);
  }
  uStack_20 = 0;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (iVar6 != 0 && iVar3 != 0) {
    UIManager::SetEnable(iVar3,1,0);
    iVar6 = puVar5[2];
    iVar3 = 0;
    if (iVar6 != 0) {
      iVar3 = *(int *)(iVar6 + 0x24);
    }
    if (iVar6 != 0 && iVar3 != 0) {
      UIManager::SetUIHandler(iVar3,puVar5,0);
      iVar6 = puVar5[2];
      iVar3 = 0;
      if (iVar6 != 0) {
        iVar3 = *(int *)(iVar6 + 0x28);
      }
      if (iVar6 != 0 && iVar3 != 0) {
        *(undefined4 **)(iVar3 + 0x24) = puVar5;
        return iVar3;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_24 = 0x1f100b;
  puStack_2c = puVar5;
  ppiStack_28 = &piStack_1c;
  if (*(int *)(iVar3 + 0x40) != 0) {
    UIListRoom::Clear(*(int *)(iVar3 + 0x40),0);
  }
  if (*(int *)(iVar3 + 0x44) != 0) {
    CreateRoomUI::Clear();
  }
  if (*(int *)(iVar3 + 0x48) != 0) {
    PasswordUI::Clear();
  }
  if (*(int *)(iVar3 + 0x4c) != 0) {
    RoomSearchUI::Clear();
  }
  iVar7 = *(int *)(iVar3 + 8);
  iVar6 = 0;
  if (iVar7 != 0) {
    iVar6 = *(int *)(iVar7 + 0x24);
  }
  if (iVar7 != 0 && iVar6 != 0) {
    UIManager::RemoveAll(iVar6,0);
    iVar7 = *(int *)(iVar3 + 8);
    iVar6 = 0;
    if (iVar7 != 0) {
      iVar6 = *(int *)(iVar7 + 0x28);
    }
    if (iVar7 != 0 && iVar6 != 0) {
      puVar5 = puStack_2c;
      if (*(int *)(iVar6 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_30,0x1f);
        iVar3 = (*(code *)*puStack_2c)(uStack_30);
        return iVar3;
      }
      iVar3 = func_0x00e899f0(iVar6,0);
      pppiStack_34 = (int ***)0x100e4f;
      iVar3 = *(int *)(iVar3 + 0x1c);
      pppiStack_38 = &ppiStack_28;
      if (iVar3 == 0) {
        iVar3 = func_0x00e899f0();
      }
      puStack_3c = puVar5;
      if (*(int *)(iVar3 + 0x1c) != 0) {
        func_0x00e97d5c((int)register0x00000054 + -0x44,0x1f);
        (*(code *)*puStack_40)(in_stack_ffffffbc);
        if ((*(int *)(iVar3 + 0x14) != 0) &&
           (iVar3 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar3 + 0x14),0), iVar3 != 0)) {
          iVar3 = UnityEngine.Mesh::Clear(iVar3,0);
          return iVar3;
        }
      }
      iVar3 = func_0x00e899f0();
      return *(int *)(iVar3 + 0x28);
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_30 = 0x1f1069;
  pppiStack_38 = (int ***)puVar1;
  iVar7 = *(int *)(iVar6 + 100);
  puStack_3c = unaff_r5;
  pppiStack_34 = &ppiStack_28;
  if (iVar7 == 0) {
LAB_001f10a0:
    func_0x00e899f0();
  }
  else {
    for (uVar4 = 0; (int)uVar4 < (int)*(uint *)(iVar7 + 0xc); uVar4 = uVar4 + 1) {
      if (*(uint *)(iVar7 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar8 = *(int *)(iVar7 + 0x10 + uVar4 * 4);
      if (iVar8 == 0) goto LAB_001f10a0;
      UISliderNum::Clear(iVar8,0);
    }
  }
  puVar5 = puStack_3c;
  if (*(int *)(iVar6 + 0x34) != 0) {
    func_0x00e97d5c(&puStack_3c,0x1f);
    iVar3 = (*(code *)*pppiStack_38)(puStack_3c);
    return iVar3;
  }
  uVar9 = func_0x00e899f0(iVar6,0);
  iVar6 = (int)((ulonglong)uVar9 >> 0x20);
  iStack_4c = iVar3;
  uStack_48 = puVar5;
  if ((iVar6 == 0) ||
     (UIMarquee.UINumIcon::SetParentEx(iVar6,(int)uVar9), *(int *)((int)uVar9 + 0x3c) == 0)) {
    iVar3 = func_0x00e899f0();
    UIControl::set_Visible(iVar3,1,0);
    *(undefined1 *)(iVar3 + 0x21) = 1;
    return iVar3;
  }
  func_0x00e97d5c(&uStack_54,0x16);
  iVar3 = (*(code *)*puStack_50)(uStack_54,iVar6);
  return iVar3;
}



// void MultiPlayerUI__Init (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x1ecfb8

int MultiPlayerUI::Init(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  undefined8 uVar6;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  undefined1 auStack_34 [4];
  undefined4 in_stack_ffffffd0;
  undefined4 uStack_2c;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  undefined1 *puStack_14;
  undefined4 uStack_10;
  
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  iVar1 = param_1[2];
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x24);
  }
  if (iVar1 != 0 && iVar2 != 0) {
    UIManager::SetEnable(iVar2,1,0);
    iVar1 = param_1[2];
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0x24);
    }
    if (iVar1 != 0 && iVar2 != 0) {
      UIManager::SetUIHandler(iVar2,param_1,0);
      iVar1 = param_1[2];
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 0x28);
      }
      if (iVar1 != 0 && iVar2 != 0) {
        *(undefined4 **)(iVar2 + 0x24) = param_1;
        return iVar2;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_10 = 0x1f100b;
  puStack_18 = param_1;
  puStack_14 = auStack_34 + 0x2c;
  if (*(int *)(iVar2 + 0x40) != 0) {
    UIListRoom::Clear(*(int *)(iVar2 + 0x40),0);
  }
  if (*(int *)(iVar2 + 0x44) != 0) {
    CreateRoomUI::Clear();
  }
  if (*(int *)(iVar2 + 0x48) != 0) {
    PasswordUI::Clear();
  }
  if (*(int *)(iVar2 + 0x4c) != 0) {
    RoomSearchUI::Clear();
  }
  iVar3 = *(int *)(iVar2 + 8);
  iVar1 = 0;
  if (iVar3 != 0) {
    iVar1 = *(int *)(iVar3 + 0x24);
  }
  if (iVar3 != 0 && iVar1 != 0) {
    UIManager::RemoveAll(iVar1,0);
    iVar3 = *(int *)(iVar2 + 8);
    iVar1 = 0;
    if (iVar3 != 0) {
      iVar1 = *(int *)(iVar3 + 0x28);
    }
    if (iVar3 != 0 && iVar1 != 0) {
      if (*(int *)(iVar1 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_1c,0x1f);
        iVar2 = (*(code *)*puStack_18)(uStack_1c);
        return iVar2;
      }
      iVar2 = func_0x00e899f0(iVar1,0);
      iVar2 = *(int *)(iVar2 + 0x1c);
      if (iVar2 == 0) {
        iVar2 = func_0x00e899f0();
      }
      if (*(int *)(iVar2 + 0x1c) != 0) {
        func_0x00e97d5c(auStack_34 + 4,0x1f);
        (*(code *)*uStack_2c)(in_stack_ffffffd0);
        if ((*(int *)(iVar2 + 0x14) != 0) &&
           (iVar2 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar2 + 0x14),0), iVar2 != 0)) {
          iVar2 = UnityEngine.Mesh::Clear(iVar2,0);
          return iVar2;
        }
      }
      iVar2 = func_0x00e899f0();
      return *(int *)(iVar2 + 0x28);
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_1c = 0x1f1069;
  iVar3 = *(int *)(iVar1 + 100);
  if (iVar3 == 0) {
LAB_001f10a0:
    func_0x00e899f0();
  }
  else {
    for (uVar5 = 0; (int)uVar5 < (int)*(uint *)(iVar3 + 0xc); uVar5 = uVar5 + 1) {
      if (*(uint *)(iVar3 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)(iVar3 + 0x10 + uVar5 * 4);
      if (iVar4 == 0) goto LAB_001f10a0;
      UISliderNum::Clear(iVar4,0);
    }
  }
  if (*(int *)(iVar1 + 0x34) != 0) {
    func_0x00e97d5c(auStack_34 + 0xc,0x1f);
    iVar2 = (*(code *)*unaff_r6)(unaff_r5);
    return iVar2;
  }
  uVar6 = func_0x00e899f0(iVar1,0);
  iVar1 = (int)((ulonglong)uVar6 >> 0x20);
  iStack_38 = iVar2;
  if ((iVar1 == 0) ||
     (UIMarquee.UINumIcon::SetParentEx(iVar1,(int)uVar6), *(int *)((int)uVar6 + 0x3c) == 0)) {
    iVar2 = func_0x00e899f0();
    UIControl::set_Visible(iVar2,1,0);
    *(undefined1 *)(iVar2 + 0x21) = 1;
    return iVar2;
  }
  func_0x00e97d5c(&uStack_40,0x16);
  iVar2 = (*(code *)*puStack_3c)(uStack_40,iVar1);
  return iVar2;
}



// void MultiPlayerUI__Close (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x1ed00c

int MultiPlayerUI::Close(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_r4;
  uint uVar4;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  undefined8 uVar5;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  undefined1 auStack_28 [4];
  undefined4 in_stack_ffffffdc;
  undefined4 uStack_20;
  undefined4 uStack_10;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    UIListRoom::Clear(*(int *)(param_1 + 0x40),0);
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    CreateRoomUI::Clear();
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    PasswordUI::Clear();
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    RoomSearchUI::Clear();
  }
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x24);
  }
  if (iVar1 != 0 && iVar2 != 0) {
    UIManager::RemoveAll(iVar2,0);
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0x28);
    }
    if (iVar1 != 0 && iVar2 != 0) {
      if (*(int *)(iVar2 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_10,0x1f);
        iVar2 = (*(code *)*unaff_r4)(uStack_10);
        return iVar2;
      }
      iVar2 = func_0x00e899f0(iVar2,0);
      iVar2 = *(int *)(iVar2 + 0x1c);
      if (iVar2 == 0) {
        iVar2 = func_0x00e899f0();
      }
      if (*(int *)(iVar2 + 0x1c) != 0) {
        func_0x00e97d5c(auStack_28 + 4,0x1f);
        (*(code *)*uStack_20)(in_stack_ffffffdc);
        if ((*(int *)(iVar2 + 0x14) != 0) &&
           (iVar2 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar2 + 0x14),0), iVar2 != 0)) {
          iVar2 = UnityEngine.Mesh::Clear(iVar2,0);
          return iVar2;
        }
      }
      iVar2 = func_0x00e899f0();
      return *(int *)(iVar2 + 0x28);
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_10 = 0x1f1069;
  iVar1 = *(int *)(iVar2 + 100);
  if (iVar1 == 0) {
LAB_001f10a0:
    func_0x00e899f0();
  }
  else {
    for (uVar4 = 0; (int)uVar4 < (int)*(uint *)(iVar1 + 0xc); uVar4 = uVar4 + 1) {
      if (*(uint *)(iVar1 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar3 = *(int *)(iVar1 + 0x10 + uVar4 * 4);
      if (iVar3 == 0) goto LAB_001f10a0;
      UISliderNum::Clear(iVar3,0);
    }
  }
  if (*(int *)(iVar2 + 0x34) != 0) {
    func_0x00e97d5c(auStack_28 + 0xc,0x1f);
    iVar2 = (*(code *)*unaff_r6)(unaff_r5);
    return iVar2;
  }
  uVar5 = func_0x00e899f0(iVar2,0);
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  iStack_2c = param_1;
  if ((iVar2 == 0) ||
     (UIMarquee.UINumIcon::SetParentEx(iVar2,(int)uVar5), *(int *)((int)uVar5 + 0x3c) == 0)) {
    iVar2 = func_0x00e899f0();
    UIControl::set_Visible(iVar2,1,0);
    *(undefined1 *)(iVar2 + 0x21) = 1;
    return iVar2;
  }
  func_0x00e97d5c(&uStack_34,0x16);
  iVar2 = (*(code *)*puStack_30)(uStack_34,iVar2);
  return iVar2;
}



// bool MultiPlayerUI__Create (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x1ed114

int MultiPlayerUI::Create(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int ****ppppiVar12;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  int extraout_r2_08;
  int extraout_r2_09;
  int extraout_r2_10;
  int extraout_r2_11;
  int extraout_r2_12;
  int extraout_r2_13;
  int extraout_r2_14;
  int *****unaff_r4;
  int *****pppppiVar13;
  int *piVar14;
  int *****unaff_r6;
  int *****pppppiVar15;
  int ***pppiVar16;
  int *****unaff_r8;
  int iVar17;
  int *****unaff_r11;
  int **ppiVar18;
  undefined8 unaff_d8;
  undefined8 uVar19;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  int iStack_168;
  int iStack_164;
  undefined *puStack_160;
  int *****pppppiStack_15c;
  undefined4 uStack_158;
  int *****pppppiStack_154;
  int *piStack_150;
  undefined4 uStack_14c;
  int *****pppppiStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int *****pppppiStack_130;
  int iStack_12c;
  int *****pppppiStack_128;
  int *****pppppiStack_124;
  int *****pppppiStack_120;
  int *****pppppiStack_11c;
  int aiStack_118 [2];
  int *****pppppiStack_110;
  int *****pppppiStack_10c;
  int *****pppppiStack_108;
  int **ppiStack_104;
  int *****pppppiStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  int *****pppppiStack_f4;
  undefined4 *puStack_f0;
  int *****pppppiStack_ec;
  int *****pppppiStack_e8;
  int **ppiStack_e4;
  int ****ppppiStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int *****pppppiStack_c4;
  int ****ppppiStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int *****pppppiStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int *****pppppiStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int *****pppppiStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int *****pppppiStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int *****pppppiStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int *****pppppiStack_44;
  int ****ppppiStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pppppiVar13 = (int *****)0x141e44c;
  if (cRam0141e44c == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3aa);
    *(undefined4 *)PTR_DAT_0127ee5c = uVar6;
    uVar6 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar6;
    uVar6 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3ab);
    *(undefined4 *)PTR_DAT_0127d3a4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar6;
    uVar6 = func_0x00e8e7f8(0x379);
    *(undefined4 *)PTR_DAT_0127ed14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3ac);
    *(undefined4 *)PTR_DAT_0127ee9c = uVar6;
    uVar6 = func_0x00e8e7f8(0x3ad);
    *(undefined4 *)PTR_DAT_0127eec0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x37a);
    *(undefined4 *)PTR_DAT_0127efd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4d6);
    *(undefined4 *)PTR_DAT_0127f134 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4d7);
    *(undefined4 *)PTR_DAT_0127f138 = uVar6;
    uVar6 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4d8);
    *(undefined4 *)PTR_DAT_0127f13c = uVar6;
    uVar6 = func_0x00e8f1d0(0x4d9);
    *(undefined4 *)PTR_DAT_0127f140 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4da);
    *(undefined4 *)PTR_DAT_0127f144 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar6;
    cRam0141e44c = '\x01';
  }
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppppiStack_40 = (int ****)0x0;
  iVar7 = *(int *)(param_1 + 8);
  iVar8 = 0;
  if (iVar7 != 0) {
    iVar8 = *(int *)(iVar7 + 0x24);
  }
  if (iVar7 != 0 && iVar8 != 0) {
    UIManager::RemoveAll(iVar8,0);
    iVar7 = *(int *)(param_1 + 8);
    iVar8 = 0;
    if (iVar7 != 0) {
      iVar8 = *(int *)(iVar7 + 0x28);
    }
    if (iVar7 != 0 && iVar8 != 0) {
      UIManager::RemoveAll(iVar8,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = GameApp::GetInstance(0,0);
      if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
        GameMode::set_ModePlay(iVar8,9,0);
        iVar8 = Res2DManager::GetInstance(0,0);
        if (iVar8 != 0) {
          pppppiVar13 = *(int ******)(iVar8 + 0x1c);
        }
        if (iVar8 != 0 && pppppiVar13 != (int *****)0x0) {
          if (pppppiVar13[3] < (int ****)0x5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r8 = (int *****)PTR_DAT_0127d3a0;
          pppppiVar15 = (int *****)pppppiVar13[8];
          if (pppppiVar15 == (int *****)0x0) {
            UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f134,0);
            return 0;
          }
          iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(iVar8,0);
          *(int *)(param_1 + 0x18) = iVar8;
          unaff_r4 = (int *****)PTR_DAT_0127ee5c;
          if (((*(byte *)(*(int *)PTR_DAT_0127ee5c + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ee5c + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pppppiVar13 = (int *****)0x0;
          unaff_r6 = pppppiVar15;
          if (iVar8 != 0) {
            unaff_r11 = (int *****)0x0;
            pppppiStack_f4 = unaff_r4;
            pppppiStack_110 = (int *****)0x0;
            UIImage::AddObject(iVar8,pppppiVar15,0,**(undefined4 **)((int)*unaff_r4 + 0x50));
            iVar8 = *(int *)(param_1 + 0x18);
            pppppiVar13 = (int *****)0x0;
            unaff_r4 = pppppiVar15;
            if (iVar8 != 0) {
              UIImage::GetObjectRect(&uStack_50,iVar8,0);
              pppppiStack_110 = pppppiStack_44;
              pppppiStack_10c = (int *****)0x0;
              UIImage::set_Rect(iVar8,uStack_50,uStack_4c,uStack_48);
              unaff_r6 = *(int ******)(param_1 + 8);
              pppppiVar13 = (int *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
              UIPanelX::_ctor(pppppiVar13,0);
              pppppiVar13[0xf] = (int ****)unaff_r6;
              *(int ******)(param_1 + 0x10) = pppppiVar13;
              if (pppppiVar13 != (int *****)0x0) {
                NavigationBarUI::Create(pppppiVar13);
                if ((*(int *)(param_1 + 0x10) != 0) &&
                   (NavigationBarUI::SetTitle
                              (*(int *)(param_1 + 0x10),*(undefined4 *)PTR_DAT_0127f138),
                   *(int *)(param_1 + 0x10) != 0)) {
                  func_0x00e97d5c(&uStack_30,0xe);
                  (*(code *)*uStack_2c)(uStack_30);
                  ppiStack_e4 = (int **)PTR_DAT_0127d3c8;
                  pppppiVar13 = (int *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3c8);
                  unaff_r6 = (int *****)0x0;
                  UITextButton::_ctor(pppppiVar13,0);
                  *(int ******)(param_1 + 0x1c) = pppppiVar13;
                  if (pppppiVar13 != (int *****)0x0) {
                    pppppiStack_110 = (int *****)0x3;
                    pppppiStack_10c = (int *****)0x0;
                    UIButtonBase::AddObject(pppppiVar13,0,pppppiVar15,0);
                    if (*(int *)(param_1 + 0x1c) != 0) {
                      unaff_r6 = (int *****)0x0;
                      puStack_f8 = unaff_r8;
                      pppppiStack_110 = (int *****)0x2;
                      pppppiStack_10c = (int *****)0x0;
                      UIButtonBase::AddObject(*(int *)(param_1 + 0x1c),1,pppppiVar15,0);
                      iVar8 = *(int *)(param_1 + 0x1c);
                      pppppiVar13 = (int *****)0x0;
                      if (iVar8 != 0) {
                        UIButtonBase::GetObjectRect(&uStack_60,iVar8,0,0);
                        pppppiStack_110 = pppppiStack_54;
                        pppppiStack_10c = (int *****)0x0;
                        UITextButton::set_Rect(iVar8,uStack_60,uStack_5c,uStack_58);
                        pppppiVar13 = (int *****)PTR_DAT_0127ccd8;
                        unaff_r8 = *(int ******)(param_1 + 0x1c);
                        iVar8 = *(int *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar8 = (int)*pppppiVar13;
                        }
                        puVar1 = PTR_DAT_0127d408;
                        pppppiStack_e8 = pppppiVar13;
                        pppppiStack_ec = pppppiVar15;
                        if (unaff_r8 != (int *****)0x0) {
                          iVar8 = *(int *)(iVar8 + 0x50);
                          unaff_r11 = (int *****)0x0;
                          unaff_r6 = *(int ******)(iVar8 + 0xf8);
                          pppppiVar13 = *(int ******)(iVar8 + 0xfc);
                          pppppiStack_108 = *(int ******)(iVar8 + 0x100);
                          puStack_f0 = (undefined4 *)PTR_DAT_0127d408;
                          ppiStack_104 = (int **)0x0;
                          pppppiStack_110 = unaff_r6;
                          pppppiStack_10c = pppppiVar13;
                          UITextButton::SetText
                                    (unaff_r8,*(undefined4 *)PTR_DAT_0127d408,
                                     *(undefined4 *)PTR_DAT_0127f13c,*(undefined4 *)(iVar8 + 0xf4));
                          unaff_r4 = (int *****)puVar1;
                          if (*(int *)(param_1 + 0x1c) != 0) {
                            pppiVar16 = (*pppppiStack_e8)[0x14];
                            pppppiStack_10c = (int *****)pppiVar16[0x3d];
                            pppppiStack_108 = (int *****)pppiVar16[0x3e];
                            ppiStack_104 = pppiVar16[0x3f];
                            unaff_r6 = (int *****)pppiVar16[0x40];
                            uStack_fc = 0;
                            pppppiStack_110 = unaff_r6;
                            pppppiStack_100 = unaff_r6;
                            UITextButton::SetTextColor();
                            pppppiVar13 = (int *****)func_0x00e919f4(*ppiStack_e4);
                            UITextButton::_ctor(pppppiVar13,0);
                            unaff_r4 = pppppiStack_ec;
                            *(int ******)(param_1 + 0x20) = pppppiVar13;
                            if (pppppiVar13 != (int *****)0x0) {
                              unaff_r6 = (int *****)0x0;
                              pppppiStack_110 = (int *****)0x5;
                              pppppiStack_10c = (int *****)0x0;
                              UIButtonBase::AddObject(pppppiVar13,0,pppppiStack_ec,0);
                              if (*(int *)(param_1 + 0x20) != 0) {
                                pppppiStack_110 = (int *****)0x4;
                                pppppiStack_10c = (int *****)0x0;
                                UIButtonBase::AddObject(*(int *)(param_1 + 0x20),1,unaff_r4,0);
                                pppppiVar13 = *(int ******)(param_1 + 0x20);
                                if (pppppiVar13 != (int *****)0x0) {
                                  unaff_r11 = (int *****)0x0;
                                  UIButtonBase::GetObjectRect(&uStack_70,pppppiVar13,0,0);
                                  pppppiStack_110 = pppppiStack_64;
                                  pppppiStack_10c = (int *****)0x0;
                                  UITextButton::set_Rect(pppppiVar13,uStack_70,uStack_6c,uStack_68);
                                  pppppiVar15 = pppppiStack_e8;
                                  if (*(int *)(param_1 + 0x20) != 0) {
                                    pppiVar16 = (*pppppiStack_e8)[0x14];
                                    pppppiVar13 = (int *****)pppiVar16[0x3e];
                                    unaff_r6 = (int *****)pppiVar16[0x3f];
                                    unaff_r4 = (int *****)pppiVar16[0x40];
                                    ppiStack_104 = (int **)0x0;
                                    pppppiStack_110 = pppppiVar13;
                                    pppppiStack_10c = unaff_r6;
                                    pppppiStack_108 = unaff_r4;
                                    UITextButton::SetText
                                              (*(int *)(param_1 + 0x20),*puStack_f0,
                                               *(undefined4 *)PTR_DAT_0127f140,pppiVar16[0x3d]);
                                    unaff_r8 = pppppiVar15;
                                    if (*(int *)(param_1 + 0x20) != 0) {
                                      unaff_r11 = (int *****)0x0;
                                      pppiVar16 = (*pppppiVar15)[0x14];
                                      pppppiStack_10c = (int *****)pppiVar16[0x3d];
                                      pppppiStack_108 = (int *****)pppiVar16[0x3e];
                                      ppiStack_104 = pppiVar16[0x3f];
                                      pppppiStack_110 = (int *****)pppiVar16[0x40];
                                      uStack_fc = 0;
                                      pppppiStack_100 = pppppiStack_110;
                                      UITextButton::SetTextColor();
                                      pppppiVar13 = (int *****)
                                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890)
                                      ;
                                      UIClickButton::_ctor(pppppiVar13,0);
                                      unaff_r4 = pppppiStack_ec;
                                      unaff_r6 = pppppiStack_f4;
                                      *(int ******)(param_1 + 0x24) = pppppiVar13;
                                      if (pppppiVar13 != (int *****)0x0) {
                                        pppppiStack_110 = (int *****)(*pppppiStack_f4)[0x14][1];
                                        pppppiStack_10c = (int *****)0x0;
                                        UIButtonBase::AddObject(pppppiVar13,0,pppppiStack_ec,0);
                                        if (*(int *)(param_1 + 0x24) != 0) {
                                          ppppiVar12 = *unaff_r6;
                                          unaff_r6 = (int *****)0x0;
                                          pppppiStack_110 = (int *****)ppppiVar12[0x14][2];
                                          pppppiStack_10c = (int *****)0x0;
                                          UIButtonBase::AddObject
                                                    (*(int *)(param_1 + 0x24),1,unaff_r4,0);
                                          iVar8 = *(int *)(param_1 + 0x24);
                                          pppppiVar13 = (int *****)0x0;
                                          if (iVar8 != 0) {
                                            UIButtonBase::GetObjectRect(&uStack_80,iVar8,0,0);
                                            pppppiStack_110 = pppppiStack_74;
                                            pppppiStack_10c = (int *****)0x0;
                                            UIClickButton::set_Rect
                                                      (iVar8,uStack_80,uStack_7c,uStack_78);
                                            *(undefined1 *)(param_1 + 0x98) = 0;
                                            pppppiVar13 = (int *****)func_0x00e919f4(*ppiStack_e4);
                                            UITextButton::_ctor(pppppiVar13,0);
                                            *(int ******)(param_1 + 0x74) = pppppiVar13;
                                            if (pppppiVar13 != (int *****)0x0) {
                                              unaff_r6 = (int *****)0x0;
                                              pppppiStack_110 = (int *****)0x16;
                                              pppppiStack_10c = (int *****)0x0;
                                              UIButtonBase::AddObject(pppppiVar13,0,unaff_r4,0);
                                              if (*(int *)(param_1 + 0x74) != 0) {
                                                pppppiStack_110 = (int *****)0x15;
                                                pppppiStack_10c = (int *****)0x0;
                                                UIButtonBase::AddObject
                                                          (*(int *)(param_1 + 0x74),1,unaff_r4,0);
                                                iVar8 = *(int *)(param_1 + 0x74);
                                                pppppiVar13 = (int *****)0x0;
                                                if (iVar8 != 0) {
                                                  unaff_r6 = (int *****)0x0;
                                                  UIButtonBase::GetObjectRect(&uStack_90,iVar8,0,0);
                                                  pppppiStack_110 = pppppiStack_84;
                                                  pppppiStack_10c = (int *****)0x0;
                                                  UITextButton::set_Rect
                                                            (iVar8,uStack_90,uStack_8c,uStack_88);
                                                  SetAdvancedBtnText(param_1);
                                                  iVar8 = func_0x00e919f4(*puStack_f8);
                                                  UIImage::_ctor(iVar8,0);
                                                  *(int *)(param_1 + 0x2c) = iVar8;
                                                  pppppiVar13 = (int *****)0x0;
                                                  if (iVar8 != 0) {
                                                    pppppiStack_110 = (int *****)0x0;
                                                    UIImage::AddObject(iVar8,unaff_r4,0,0x12);
                                                    pppppiVar13 = *(int ******)(param_1 + 0x2c);
                                                    if (pppppiVar13 != (int *****)0x0) {
                                                      unaff_r6 = (int *****)0x0;
                                                      UIImage::GetObjectRect
                                                                (&uStack_a0,pppppiVar13,0);
                                                      pppppiStack_110 = pppppiStack_94;
                                                      pppppiStack_10c = (int *****)0x0;
                                                      UIImage::set_Rect(pppppiVar13,uStack_a0,
                                                                        uStack_9c,uStack_98);
                                                      if (*(int *)(param_1 + 0x2c) != 0) {
                                                        UIControl::set_Enable
                                                                  (*(int *)(param_1 + 0x2c),1,0);
                                                        pppppiStack_110 = (int *****)0x11;
                                                        pppppiStack_10c = (int *****)0x0;
                                                        UnitUI::GetModulePositionRect
                                                                  (&iStack_b0,unaff_r4,0,0);
                                                        piVar14 = (int *)(param_1 + 0x30);
                                                        *piVar14 = iStack_b0;
                                                        *(undefined4 *)(param_1 + 0x34) = uStack_ac;
                                                        *(undefined4 *)(param_1 + 0x38) = uStack_a8;
                                                        *(undefined4 *)(param_1 + 0x3c) = uStack_a4;
                                                        ppiVar18 = (*pppppiVar15)[0x14][3];
                                                        uVar6 = UnityEngine.Rect::get_y(piVar14,0);
                                                        uVar19 = FloatVectorSub(CONCAT44((int)((
                                                  ulonglong)unaff_d8 >> 0x20),ppiVar18),
                                                  CONCAT44(uVar6,uVar6),2,0x20);
                                                  uVar6 = UnityEngine.Rect::get_height(piVar14,0);
                                                  uVar19 = FloatVectorSub(uVar19,CONCAT44(uVar6,
                                                  uVar6),2,0x20);
                                                  UnityEngine.Rect::set_y(piVar14,(int)uVar19,0);
                                                  pppppiStack_110 = *(int ******)(param_1 + 0x38);
                                                  pppppiStack_10c = *(int ******)(param_1 + 0x3c);
                                                  pppppiStack_108 = (int *****)0x0;
                                                  unaff_r6 = &ppppiStack_c0;
                                                  UIConstant::GetRectForScreenAdaptived
                                                            (unaff_r6,0,
                                                             *(undefined4 *)(param_1 + 0x30),
                                                             *(undefined4 *)(param_1 + 0x34));
                                                  *piVar14 = (int)ppppiStack_c0;
                                                  *(undefined4 *)(param_1 + 0x34) = uStack_bc;
                                                  *(undefined4 *)(param_1 + 0x38) = uStack_b8;
                                                  *(undefined4 *)(param_1 + 0x3c) = uStack_b4;
                                                  pppppiVar13 = (int *****)
                                                                func_0x00e919f4(*ppiStack_e4);
                                                  UITextButton::_ctor(pppppiVar13,0);
                                                  *(int ******)(param_1 + 0x28) = pppppiVar13;
                                                  if (pppppiVar13 != (int *****)0x0) {
                                                    unaff_r11 = (int *****)0x0;
                                                    pppppiStack_110 = (int *****)0x7;
                                                    pppppiStack_10c = (int *****)0x0;
                                                    UIButtonBase::AddObject
                                                              (pppppiVar13,0,unaff_r4,0);
                                                    if (*(int *)(param_1 + 0x28) != 0) {
                                                      pppppiStack_110 = (int *****)0x6;
                                                      pppppiStack_10c = (int *****)0x0;
                                                      UIButtonBase::AddObject
                                                                (*(int *)(param_1 + 0x28),1,unaff_r4
                                                                 ,0);
                                                      iVar8 = *(int *)(param_1 + 0x28);
                                                      pppppiVar13 = (int *****)0x0;
                                                      if (iVar8 != 0) {
                                                        unaff_r4 = (int *****)0x0;
                                                        UIButtonBase::GetObjectRect
                                                                  (&uStack_d0,iVar8,0,0);
                                                        pppppiStack_110 = pppppiStack_c4;
                                                        pppppiStack_10c = (int *****)0x0;
                                                        UITextButton::set_Rect
                                                                  (iVar8,uStack_d0,uStack_cc,
                                                                   uStack_c8);
                                                        pppppiVar13 = *(int ******)(param_1 + 0x28);
                                                        if (pppppiVar13 != (int *****)0x0) {
                                                          unaff_r6 = &ppppiStack_e0;
                                                          pppiVar16 = (*pppppiVar15)[0x14];
                                                          ppiStack_e4 = pppiVar16[0x3d];
                                                          unaff_r4 = (int *****)pppiVar16[0x3e];
                                                          unaff_r8 = (int *****)pppiVar16[0x3f];
                                                          unaff_r11 = (int *****)pppiVar16[0x40];
                                                          UITextButton::get_Rect
                                                                    (unaff_r6,pppppiVar13,0);
                                                          ppppiStack_40 = ppppiStack_e0;
                                                          uStack_3c = uStack_dc;
                                                          uStack_38 = uStack_d8;
                                                          uStack_34 = uStack_d4;
                                                          ppiStack_104 = (int **)UnityEngine.Rect::
                                                                                 get_width(&
                                                  ppppiStack_40,0);
                                                  pppppiStack_100 = (int *****)0x0;
                                                  pppppiStack_110 = unaff_r4;
                                                  pppppiStack_10c = unaff_r8;
                                                  pppppiStack_108 = unaff_r11;
                                                  UITextButton::SetText
                                                            (pppppiVar13,*puStack_f0,
                                                             *(undefined4 *)PTR_DAT_0127f144,
                                                             ppiStack_e4);
                                                  if (*(int *)(param_1 + 0x28) != 0) {
                                                    unaff_r4 = (int *****)&pppppiStack_10c;
                                                    pppiVar16 = (*pppppiStack_e8)[0x14];
                                                    pppppiStack_10c = (int *****)pppiVar16[0x3d];
                                                    pppppiStack_108 = (int *****)pppiVar16[0x3e];
                                                    ppiStack_104 = pppiVar16[0x3f];
                                                    unaff_r6 = (int *****)pppiVar16[0x40];
                                                    uStack_fc = 0;
                                                    pppppiStack_110 = unaff_r6;
                                                    pppppiStack_100 = unaff_r6;
                                                    UITextButton::SetTextColor();
                                                    iVar8 = func_0x00e919f4(*(undefined4 *)
                                                                             PTR_DAT_0127d3a4);
                                                    UIListRoom::_ctor(iVar8,0);
                                                    *(int *)(param_1 + 0x40) = iVar8;
                                                    pppppiVar13 = (int *****)0x0;
                                                    if (iVar8 != 0) {
                                                      UIListRoom::Create(iVar8,pppppiStack_ec,0);
                                                      ResetUIRoom(param_1,0);
                                                      unaff_r4 = *(int ******)(param_1 + 8);
                                                      pppppiVar13 = (int *****)
                                                                    func_0x00e919f4(*(undefined4 *)
                                                                                                                                                                          
                                                  PTR_DAT_0127ee64);
                                                  UIPanelX::_ctor(pppppiVar13,0);
                                                  pppppiVar13[0xf] = (int ****)unaff_r4;
                                                  *(int ******)(param_1 + 0x14) = pppppiVar13;
                                                  if ((pppppiVar13 != (int *****)0x0) &&
                                                     (NavigationMenuUI::Create(pppppiVar13),
                                                     *(int *)(param_1 + 0x14) != 0)) {
                                                    func_0x00e97d5c(&uStack_30,0xe);
                                                    (*(code *)*uStack_2c)(uStack_30);
                                                    unaff_r6 = *(int ******)(param_1 + 8);
                                                    pppppiVar13 = (int *****)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   PTR_DAT_0127ed14)
                                                    ;
                                                    CreateRoomUI::_ctor(pppppiVar13,unaff_r6);
                                                    *(int ******)(param_1 + 0x44) = pppppiVar13;
                                                    if ((pppppiVar13 != (int *****)0x0) &&
                                                       (CreateRoomUI::Create(pppppiVar13),
                                                       *(int *)(param_1 + 0x44) != 0)) {
                                                      func_0x00e97d5c(&uStack_30,0xd);
                                                      (*(code *)*uStack_2c)(uStack_30);
                                                      unaff_r4 = *(int ******)(param_1 + 8);
                                                      pppppiVar13 = (int *****)
                                                                    func_0x00e919f4(*(undefined4 *)
                                                                                                                                                                          
                                                  PTR_DAT_0127ee9c);
                                                  UIPanelX::_ctor(pppppiVar13,0);
                                                  pppppiVar13[0xf] = (int ****)unaff_r4;
                                                  *(int ******)(param_1 + 0x48) = pppppiVar13;
                                                  if ((pppppiVar13 != (int *****)0x0) &&
                                                     (PasswordUI::Create(pppppiVar13),
                                                     *(int *)(param_1 + 0x48) != 0)) {
                                                    func_0x00e97d5c(&uStack_30,0xd);
                                                    (*(code *)*uStack_2c)(uStack_30);
                                                    unaff_r4 = *(int ******)(param_1 + 8);
                                                    pppppiVar13 = (int *****)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   PTR_DAT_0127eec0)
                                                    ;
                                                    UIPanelX::_ctor(pppppiVar13,0);
                                                    pppppiVar13[0xf] = (int ****)unaff_r4;
                                                    *(int ******)(param_1 + 0x4c) = pppppiVar13;
                                                    if ((pppppiVar13 != (int *****)0x0) &&
                                                       (RoomSearchUI::Create(pppppiVar13),
                                                       *(int *)(param_1 + 0x4c) != 0)) {
                                                      func_0x00e97d5c(&uStack_30,0xd);
                                                      (*(code *)*uStack_2c)(uStack_30);
                                                      pppppiVar13 = (int *****)
                                                                    func_0x00e919f4(*(undefined4 *)
                                                                                                                                                                          
                                                  PTR_DAT_0127efd8);
                                                  UISliderTab::_ctor(pppppiVar13,0);
                                                  *(int ******)(param_1 + 0x50) = pppppiVar13;
                                                  if (pppppiVar13 != (int *****)0x0) {
                                                    UISliderTab::Create(pppppiVar13,0);
                                                    InitRoomCategory(param_1);
                                                    iVar7 = *(int *)(param_1 + 8);
                                                    iVar8 = extraout_r2;
                                                    if (iVar7 != 0) {
                                                      iVar8 = *(int *)(iVar7 + 0x24);
                                                    }
                                                    if (iVar7 != 0 && iVar8 != 0) {
                                                      pppppiVar13 = *(int ******)(param_1 + 0x18);
                                                      func_0x00e97d5c(&uStack_30,6);
                                                      (*(code *)*uStack_2c)(uStack_30,pppppiVar13);
                                                      iVar7 = *(int *)(param_1 + 8);
                                                      iVar8 = extraout_r2_00;
                                                      if (iVar7 != 0) {
                                                        iVar8 = *(int *)(iVar7 + 0x24);
                                                      }
                                                      if (iVar7 != 0 && iVar8 != 0) {
                                                        pppppiVar13 = *(int ******)(param_1 + 0x10);
                                                        func_0x00e97d5c(&uStack_30,6);
                                                        (*(code *)*uStack_2c)(uStack_30,pppppiVar13)
                                                        ;
                                                        iVar7 = *(int *)(param_1 + 8);
                                                        iVar8 = extraout_r2_01;
                                                        if (iVar7 != 0) {
                                                          iVar8 = *(int *)(iVar7 + 0x24);
                                                        }
                                                        if (iVar7 != 0 && iVar8 != 0) {
                                                          pppppiVar13 = *(int ******)
                                                                         (param_1 + 0x50);
                                                          func_0x00e97d5c(&uStack_30,6);
                                                          (*(code *)*uStack_2c)
                                                                    (uStack_30,pppppiVar13);
                                                          iVar7 = *(int *)(param_1 + 8);
                                                          iVar8 = extraout_r2_02;
                                                          if (iVar7 != 0) {
                                                            iVar8 = *(int *)(iVar7 + 0x24);
                                                          }
                                                          if (iVar7 != 0 && iVar8 != 0) {
                                                            pppppiVar13 = *(int ******)
                                                                           (param_1 + 0x1c);
                                                            func_0x00e97d5c(&uStack_30,6);
                                                            (*(code *)*uStack_2c)
                                                                      (uStack_30,pppppiVar13);
                                                            iVar7 = *(int *)(param_1 + 8);
                                                            iVar8 = extraout_r2_03;
                                                            if (iVar7 != 0) {
                                                              iVar8 = *(int *)(iVar7 + 0x24);
                                                            }
                                                            if (iVar7 != 0 && iVar8 != 0) {
                                                              pppppiVar13 = *(int ******)
                                                                             (param_1 + 0x20);
                                                              func_0x00e97d5c(&uStack_30,6);
                                                              (*(code *)*uStack_2c)
                                                                        (uStack_30,pppppiVar13);
                                                              iVar7 = *(int *)(param_1 + 8);
                                                              iVar8 = extraout_r2_04;
                                                              if (iVar7 != 0) {
                                                                iVar8 = *(int *)(iVar7 + 0x24);
                                                              }
                                                              if (iVar7 != 0 && iVar8 != 0) {
                                                                pppppiVar13 = *(int ******)
                                                                               (param_1 + 0x28);
                                                                func_0x00e97d5c(&uStack_30,6);
                                                                (*(code *)*uStack_2c)
                                                                          (uStack_30,pppppiVar13);
                                                                iVar7 = *(int *)(param_1 + 8);
                                                                iVar8 = extraout_r2_05;
                                                                if (iVar7 != 0) {
                                                                  iVar8 = *(int *)(iVar7 + 0x24);
                                                                }
                                                                if (iVar7 != 0 && iVar8 != 0) {
                                                                  pppppiVar13 = *(int ******)
                                                                                 (param_1 + 0x40);
                                                                  func_0x00e97d5c(&uStack_30,6);
                                                                  (*(code *)*uStack_2c)
                                                                            (uStack_30,pppppiVar13);
                                                                  iVar7 = *(int *)(param_1 + 8);
                                                                  iVar8 = extraout_r2_06;
                                                                  if (iVar7 != 0) {
                                                                    iVar8 = *(int *)(iVar7 + 0x24);
                                                                  }
                                                                  if (iVar7 != 0 && iVar8 != 0) {
                                                                    pppppiVar13 = *(int ******)
                                                                                   (param_1 + 0x2c);
                                                                    func_0x00e97d5c(&uStack_30,6);
                                                                    (*(code *)*uStack_2c)
                                                                              (uStack_30,pppppiVar13
                                                                              );
                                                                    iVar7 = *(int *)(param_1 + 8);
                                                                    iVar8 = extraout_r2_07;
                                                                    if (iVar7 != 0) {
                                                                      iVar8 = *(int *)(iVar7 + 0x24)
                                                                      ;
                                                                    }
                                                                    if (iVar7 != 0 && iVar8 != 0) {
                                                                      pppppiVar13 = *(int ******)
                                                                                     (param_1 + 0x24
                                                                                     );
                                                                      func_0x00e97d5c(&uStack_30,6);
                                                                      (*(code *)*uStack_2c)
                                                                                (uStack_30,
                                                                                 pppppiVar13);
                                                                      iVar7 = *(int *)(param_1 + 8);
                                                                      iVar8 = extraout_r2_08;
                                                                      if (iVar7 != 0) {
                                                                        iVar8 = *(int *)(iVar7 + 
                                                  0x24);
                                                  }
                                                  if (iVar7 != 0 && iVar8 != 0) {
                                                    pppppiVar13 = *(int ******)(param_1 + 0x74);
                                                    func_0x00e97d5c(&uStack_30,6);
                                                    (*(code *)*uStack_2c)(uStack_30,pppppiVar13);
                                                    iVar7 = *(int *)(param_1 + 8);
                                                    iVar8 = extraout_r2_09;
                                                    if (iVar7 != 0) {
                                                      iVar8 = *(int *)(iVar7 + 0x28);
                                                    }
                                                    if (iVar7 != 0 && iVar8 != 0) {
                                                      pppppiVar13 = *(int ******)(param_1 + 0x14);
                                                      func_0x00e97d5c(&uStack_30,6);
                                                      (*(code *)*uStack_2c)(uStack_30,pppppiVar13);
                                                      iVar7 = *(int *)(param_1 + 8);
                                                      iVar8 = extraout_r2_10;
                                                      if (iVar7 != 0) {
                                                        iVar8 = *(int *)(iVar7 + 0x28);
                                                      }
                                                      if (iVar7 != 0 && iVar8 != 0) {
                                                        pppppiVar13 = *(int ******)(param_1 + 0x48);
                                                        func_0x00e97d5c(&uStack_30,6);
                                                        (*(code *)*uStack_2c)(uStack_30,pppppiVar13)
                                                        ;
                                                        iVar7 = *(int *)(param_1 + 8);
                                                        iVar8 = extraout_r2_11;
                                                        if (iVar7 != 0) {
                                                          iVar8 = *(int *)(iVar7 + 0x28);
                                                        }
                                                        if (iVar7 != 0 && iVar8 != 0) {
                                                          pppppiVar13 = *(int ******)
                                                                         (param_1 + 0x44);
                                                          func_0x00e97d5c(&uStack_30,6);
                                                          (*(code *)*uStack_2c)
                                                                    (uStack_30,pppppiVar13);
                                                          iVar7 = *(int *)(param_1 + 8);
                                                          iVar8 = extraout_r2_12;
                                                          if (iVar7 != 0) {
                                                            iVar8 = *(int *)(iVar7 + 0x28);
                                                          }
                                                          if (iVar7 != 0 && iVar8 != 0) {
                                                            uVar6 = *(undefined4 *)(param_1 + 0x4c);
                                                            func_0x00e97d5c(&uStack_30,6);
                                                            (*(code *)*uStack_2c)(uStack_30,uVar6);
                                                            unaff_r8 = (int *****)PTR_DAT_0127e7f0;
                                                            unaff_r4 = *(int ******)(param_1 + 8);
                                                            pppppiVar13 = (int *****)
                                                                          func_0x00e919f4(*(
                                                  undefined4 *)PTR_DAT_0127e7f0);
                                                  UIPanelX::_ctor(pppppiVar13,0);
                                                  pppppiVar13[0xf] = (int ****)unaff_r4;
                                                  *(int ******)(param_1 + 0x94) = pppppiVar13;
                                                  if (pppppiVar13 != (int *****)0x0) {
                                                    MessageBoxUI::Create(pppppiVar13);
                                                    iVar8 = UIConstant::GetMessage(0,0x15,0);
                                                    if (iVar8 != 0) {
                                                      pppppiVar13 = (int *****)
                                                                    System.String::Replace
                                                                              (iVar8,*(undefined4 *)
                                                                                                                                                                            
                                                  PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0
                                                  );
                                                  iVar8 = (int)*unaff_r8;
                                                  unaff_r6 = *(int ******)(param_1 + 0x94);
                                                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar8 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar8 = (int)*unaff_r8;
                                                  }
                                                  if ((unaff_r6 != (int *****)0x0) &&
                                                     (MessageBoxUI::CreateConfirm
                                                                (unaff_r6,pppppiVar13,
                                                                 *(undefined1 *)
                                                                  (*(int *)(iVar8 + 0x50) + 0x2c),
                                                                 *(undefined1 *)
                                                                  (*(int *)(iVar8 + 0x50) + 0x16)),
                                                     *(int *)(param_1 + 0x94) != 0)) {
                                                    func_0x00e97d5c(&uStack_30,0xd);
                                                    (*(code *)*uStack_2c)(uStack_30);
                                                    iVar7 = *(int *)(param_1 + 8);
                                                    iVar8 = extraout_r2_13;
                                                    if (iVar7 != 0) {
                                                      iVar8 = *(int *)(iVar7 + 0x28);
                                                    }
                                                    if (iVar7 != 0 && iVar8 != 0) {
                                                      uVar6 = *(undefined4 *)(param_1 + 0x94);
                                                      func_0x00e97d5c(&uStack_30,6);
                                                      (*(code *)*uStack_2c)(uStack_30,uVar6);
                                                      unaff_r6 = *(int ******)(param_1 + 8);
                                                      pppppiVar13 = (int *****)
                                                                    func_0x00e919f4(*(undefined4 *)
                                                                                                                                                                          
                                                  PTR_DAT_0127ee68);
                                                  NetLoadingUI::_ctor(pppppiVar13,unaff_r6);
                                                  *(int ******)(param_1 + 0x58) = pppppiVar13;
                                                  if ((pppppiVar13 != (int *****)0x0) &&
                                                     (NetLoadingUI::Create(pppppiVar13),
                                                     *(int *)(param_1 + 0x58) != 0)) {
                                                    func_0x00e97d5c(&uStack_30,0xd);
                                                    (*(code *)*uStack_2c)(uStack_30);
                                                    iVar7 = *(int *)(param_1 + 8);
                                                    iVar8 = extraout_r2_14;
                                                    if (iVar7 != 0) {
                                                      iVar8 = *(int *)(iVar7 + 0x28);
                                                    }
                                                    if (iVar7 != 0 && iVar8 != 0) {
                                                      uVar6 = *(undefined4 *)(param_1 + 0x58);
                                                      func_0x00e97d5c(&uStack_30,6);
                                                      (*(code *)*uStack_2c)(uStack_30,uVar6);
                                                      return 1;
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar8 = func_0x00e899f0();
  aiStack_118[1] = 0x1f1e99;
  uVar6 = 0x141e45c;
  pppppiStack_130 = unaff_r8;
  iStack_12c = param_1;
  pppppiStack_128 = unaff_r11;
  pppppiStack_124 = unaff_r4;
  pppppiStack_120 = pppppiVar13;
  pppppiStack_11c = unaff_r6;
  aiStack_118[0] = (int)register0x00000054 + -8;
  if (cRam0141e45c == '\0') {
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4db);
    *(undefined4 *)PTR_DAT_0127f148 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4dc);
    *(undefined4 *)PTR_DAT_0127f14c = uVar9;
    cRam0141e45c = '\x01';
  }
  puVar1 = PTR_DAT_0127ccd8;
  iVar17 = *(int *)(iVar8 + 0x74);
  iVar7 = *(int *)PTR_DAT_0127ccd8;
  if (*(char *)(iVar8 + 0x98) == '\0') {
    if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    if (iVar17 != 0) {
      iVar7 = *(int *)(iVar7 + 0x50);
      unaff_r6 = *(int ******)(iVar7 + 0xf8);
      uStack_144 = *(undefined4 *)(iVar7 + 0xfc);
      unaff_r4 = (int *****)0x0;
      uStack_140 = *(undefined4 *)(iVar7 + 0x100);
      uStack_13c = 0;
      pppppiStack_148 = unaff_r6;
      UITextButton::SetText
                (iVar17,*(undefined4 *)PTR_DAT_0127d408,*(undefined4 *)PTR_DAT_0127f148,
                 *(undefined4 *)(iVar7 + 0xf4));
      if (*(int *)(iVar8 + 0x74) != 0) {
        iVar8 = *(int *)(*(int *)puVar1 + 0x50);
        uStack_144 = *(undefined4 *)(iVar8 + 0xf4);
        uStack_140 = *(undefined4 *)(iVar8 + 0xf8);
        uStack_13c = *(undefined4 *)(iVar8 + 0xfc);
        uStack_138 = *(undefined4 *)(iVar8 + 0x100);
        goto LAB_001f2016;
      }
    }
  }
  else {
    if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    if (iVar17 != 0) {
      iVar7 = *(int *)(iVar7 + 0x50);
      unaff_r4 = *(int ******)(iVar7 + 0xf8);
      uVar6 = *(undefined4 *)(iVar7 + 0xfc);
      unaff_r6 = (int *****)0x0;
      uStack_140 = *(undefined4 *)(iVar7 + 0x100);
      uStack_13c = 0;
      pppppiStack_148 = unaff_r4;
      uStack_144 = uVar6;
      UITextButton::SetText
                (iVar17,*(undefined4 *)PTR_DAT_0127d408,*(undefined4 *)PTR_DAT_0127f14c,
                 *(undefined4 *)(iVar7 + 0xf4));
      if (*(int *)(iVar8 + 0x74) != 0) {
        iVar8 = *(int *)(*(int *)puVar1 + 0x50);
        uStack_144 = *(undefined4 *)(iVar8 + 0xf4);
        uStack_140 = *(undefined4 *)(iVar8 + 0xf8);
        uStack_13c = *(undefined4 *)(iVar8 + 0xfc);
        uStack_138 = *(undefined4 *)(iVar8 + 0x100);
LAB_001f2016:
        uStack_134 = 0;
        pppppiStack_148 = (int *****)uStack_138;
        iVar8 = UITextButton::SetTextColor();
        return iVar8;
      }
    }
  }
  uVar19 = func_0x00e899f0();
  iVar10 = (int)uVar19;
  uStack_14c = 0x1f2027;
  puStack_160 = puVar1;
  iVar7 = 0x141e450;
  iStack_168 = iVar17;
  iStack_164 = iVar8;
  pppppiStack_15c = unaff_r4;
  uStack_158 = uVar6;
  pppppiStack_154 = unaff_r6;
  piStack_150 = aiStack_118;
  if (cRam0141e450 == '\0') {
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3ae);
    *(undefined4 *)PTR_DAT_0127efb4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar6;
    uVar6 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar6;
    uVar6 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar6;
    cRam0141e450 = '\x01';
  }
  iVar8 = Res2DManager::GetInstance(0,0);
  if (iVar8 != 0) {
    iVar7 = *(int *)(iVar8 + 0x1c);
  }
  if (iVar8 != 0 && iVar7 != 0) {
    if (*(uint *)(iVar7 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar8 = 0;
    if (*(int *)(iVar10 + 0x40) != 0) {
      uVar6 = *(undefined4 *)(iVar7 + 0x20);
      UIListRoom::ClearRoomList(*(int *)(iVar10 + 0x40),0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = Lobby::GetInstance(0,0);
      if (iVar8 == 0) goto LAB_001f23a4;
      iVar7 = Lobby::GetRoomList(iVar8,0);
      puVar5 = PTR_DAT_0127efb4;
      puVar4 = PTR_DAT_0127d3a0;
      puVar3 = PTR_DAT_0127d324;
      puVar2 = PTR_DAT_0127d2e4;
      puVar1 = PTR_DAT_0127d224;
      iVar17 = 0;
      do {
        uVar9 = *(undefined4 *)(iVar10 + 0x40);
        iVar8 = func_0x00e919f4(*(undefined4 *)puVar5);
        UIListRoom.UIRoomIcon::_ctor(iVar8,uVar9,0);
        iVar11 = func_0x00e919f4(*(undefined4 *)puVar4);
        UIImage::_ctor(iVar11,0);
        if (iVar8 != 0) {
          *(int *)(iVar8 + 0x3c) = iVar11;
        }
        if (iVar8 == 0 || iVar11 == 0) goto LAB_001f23a4;
        UIImage::AddObject(iVar11,uVar6,0,iVar17 + 8,0);
        iVar11 = *(int *)(iVar8 + 0x3c);
        if (iVar11 == 0) goto LAB_001f23a4;
        UIImage::GetObjectRect(&uStack_180,iVar11,0);
        UIImage::set_Rect(iVar11,uStack_180,uStack_17c,uStack_178,uStack_174,0);
        uVar9 = func_0x00e919f4(*(undefined4 *)puVar4);
        UIImage::_ctor(uVar9,0);
        *(undefined4 *)(iVar8 + 0x40) = uVar9;
        uVar9 = func_0x00e919f4(*(undefined4 *)puVar4);
        UIImage::_ctor(uVar9,0);
        *(undefined4 *)(iVar8 + 0x44) = uVar9;
        uVar9 = func_0x00e919f4(*(undefined4 *)puVar1);
        FrUIText::_ctor(uVar9,0);
        *(undefined4 *)(iVar8 + 100) = uVar9;
        uVar9 = func_0x00e919f4(*(undefined4 *)puVar1);
        FrUIText::_ctor(uVar9,0);
        *(undefined4 *)(iVar8 + 0x60) = uVar9;
        uVar9 = func_0x00e919f4(*(undefined4 *)puVar1);
        FrUIText::_ctor(uVar9,0);
        *(undefined4 *)(iVar8 + 0x68) = uVar9;
        uVar9 = func_0x00e919f4(*(undefined4 *)puVar4);
        UIImage::_ctor(uVar9,0);
        *(undefined4 *)(iVar8 + 0x48) = uVar9;
        uVar9 = func_0x00e919f4(*(undefined4 *)puVar4);
        UIImage::_ctor(uVar9,0);
        *(undefined4 *)(iVar8 + 0x78) = uVar9;
        uVar9 = func_0x00e919f4(*(undefined4 *)puVar4);
        UIImage::_ctor(uVar9,0);
        *(undefined4 *)(iVar8 + 0x70) = uVar9;
        uVar9 = func_0x00e919f4(*(undefined4 *)puVar3);
        System.Collections.Generic.List<Cookie>::_ctor(uVar9,*(undefined4 *)puVar2);
        *(undefined4 *)(iVar8 + 0x74) = uVar9;
        UIControl::set_Id(iVar8,iVar17,0);
        if (*(int *)(iVar8 + 0x3c) == 0) goto LAB_001f23a4;
        UIImage::get_Rect(&uStack_190,*(int *)(iVar8 + 0x3c),0);
        UIControl::set_Rect(iVar8,uStack_190,uStack_18c,uStack_188,uStack_184,0);
        if (iVar17 < (int)((ulonglong)uVar19 >> 0x20)) {
          iVar11 = func_0x00e919f4(*(undefined4 *)puVar4);
          UIImage::_ctor(iVar11,0);
          *(int *)(iVar8 + 0x7c) = iVar11;
          if (iVar11 == 0) goto LAB_001f23a4;
          UIImage::AddObject(iVar11,uVar6,0,0x29,0);
          iVar11 = *(int *)(iVar8 + 0x7c);
          UIControl::get_Rect(&uStack_1a0,iVar8,0);
          if (iVar11 == 0) goto LAB_001f23a4;
          UIImage::set_Rect(iVar11,uStack_1a0,uStack_19c,uStack_198,uStack_194,0);
        }
        else {
          *(undefined4 *)(iVar8 + 0x7c) = 0;
        }
        if (*(int *)(iVar10 + 0x40) == 0) goto LAB_001f23a4;
        func_0x00e97d5c(&uStack_170,0x11);
        (*(code *)*puStack_16c)(uStack_170,iVar8);
        if (iVar7 == 0) goto LAB_001f23a4;
        func_0x00e97d5c(&uStack_170,0x14,iVar7);
        iVar8 = (*(code *)*puStack_16c)(uStack_170);
        if (iVar17 < iVar8) {
          iVar8 = *(int *)(iVar10 + 0x40);
          func_0x00e97d5c(&uStack_170,0x1f,iVar7);
          uVar9 = (*(code *)*puStack_16c)(uStack_170,iVar17);
          if (iVar8 == 0) goto LAB_001f23a4;
          iVar8 = UIListRoom::SetRoomTexture(iVar8,iVar17,uVar6,uVar9,0);
        }
        iVar17 = iVar17 + 1;
      } while (iVar17 < 5);
    }
    return iVar8;
  }
LAB_001f23a4:
  uVar19 = func_0x00e899f0();
  iVar8 = UIPanelX::_ctor((int)uVar19,0);
  *(int *)((int)uVar19 + 0x3c) = (int)((ulonglong)uVar19 >> 0x20);
  return iVar8;
}



// void MultiPlayerUI__SetAdvancedBtnText (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x1ede98

void MultiPlayerUI::SetAdvancedBtnText(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 unaff_r4;
  undefined4 uVar11;
  undefined4 unaff_r6;
  int iVar12;
  undefined8 uVar13;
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
  undefined4 *puStack_5c;
  int iStack_58;
  int iStack_54;
  undefined *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar11 = 0x141e45c;
  if (cRam0141e45c == '\0') {
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4db);
    *(undefined4 *)PTR_DAT_0127f148 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4dc);
    *(undefined4 *)PTR_DAT_0127f14c = uVar6;
    cRam0141e45c = '\x01';
  }
  puVar1 = PTR_DAT_0127ccd8;
  iVar12 = *(int *)(param_1 + 0x74);
  iVar7 = *(int *)PTR_DAT_0127ccd8;
  if (*(char *)(param_1 + 0x98) == '\0') {
    if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    if (iVar12 != 0) {
      iVar7 = *(int *)(iVar7 + 0x50);
      unaff_r6 = *(undefined4 *)(iVar7 + 0xf8);
      uStack_34 = *(undefined4 *)(iVar7 + 0xfc);
      unaff_r4 = 0;
      uStack_30 = *(undefined4 *)(iVar7 + 0x100);
      uStack_2c = 0;
      uStack_38 = unaff_r6;
      UITextButton::SetText
                (iVar12,*(undefined4 *)PTR_DAT_0127d408,*(undefined4 *)PTR_DAT_0127f148,
                 *(undefined4 *)(iVar7 + 0xf4));
      if (*(int *)(param_1 + 0x74) != 0) {
        iVar7 = *(int *)(*(int *)puVar1 + 0x50);
        uStack_34 = *(undefined4 *)(iVar7 + 0xf4);
        uStack_30 = *(undefined4 *)(iVar7 + 0xf8);
        uStack_2c = *(undefined4 *)(iVar7 + 0xfc);
        uStack_28 = *(undefined4 *)(iVar7 + 0x100);
        goto LAB_001f2016;
      }
    }
  }
  else {
    if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    if (iVar12 != 0) {
      iVar7 = *(int *)(iVar7 + 0x50);
      unaff_r4 = *(undefined4 *)(iVar7 + 0xf8);
      uVar11 = *(undefined4 *)(iVar7 + 0xfc);
      unaff_r6 = 0;
      uStack_30 = *(undefined4 *)(iVar7 + 0x100);
      uStack_2c = 0;
      uStack_38 = unaff_r4;
      uStack_34 = uVar11;
      UITextButton::SetText
                (iVar12,*(undefined4 *)PTR_DAT_0127d408,*(undefined4 *)PTR_DAT_0127f14c,
                 *(undefined4 *)(iVar7 + 0xf4));
      if (*(int *)(param_1 + 0x74) != 0) {
        iVar7 = *(int *)(*(int *)puVar1 + 0x50);
        uStack_34 = *(undefined4 *)(iVar7 + 0xf4);
        uStack_30 = *(undefined4 *)(iVar7 + 0xf8);
        uStack_2c = *(undefined4 *)(iVar7 + 0xfc);
        uStack_28 = *(undefined4 *)(iVar7 + 0x100);
LAB_001f2016:
        uStack_24 = 0;
        uStack_38 = uStack_28;
        UITextButton::SetTextColor();
        return;
      }
    }
  }
  uVar13 = func_0x00e899f0();
  iVar8 = (int)uVar13;
  uStack_3c = 0x1f2027;
  puStack_50 = puVar1;
  iVar7 = 0x141e450;
  iStack_58 = iVar12;
  iStack_54 = param_1;
  uStack_4c = unaff_r4;
  uStack_48 = uVar11;
  uStack_44 = unaff_r6;
  iStack_40 = (int)register0x00000054 + -8;
  if (cRam0141e450 == '\0') {
    uVar11 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar11;
    uVar11 = func_0x00e8e7f8(0x3ae);
    *(undefined4 *)PTR_DAT_0127efb4 = uVar11;
    uVar11 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar11;
    uVar11 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar11;
    uVar11 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar11;
    uVar11 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar11;
    cRam0141e450 = '\x01';
  }
  iVar12 = Res2DManager::GetInstance(0,0);
  if (iVar12 != 0) {
    iVar7 = *(int *)(iVar12 + 0x1c);
  }
  if (iVar12 == 0 || iVar7 == 0) {
LAB_001f23a4:
    uVar13 = func_0x00e899f0();
    UIPanelX::_ctor((int)uVar13,0);
    *(int *)((int)uVar13 + 0x3c) = (int)((ulonglong)uVar13 >> 0x20);
    return;
  }
  if (*(uint *)(iVar7 + 0xc) < 5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)(iVar8 + 0x40) != 0) {
    uVar11 = *(undefined4 *)(iVar7 + 0x20);
    UIListRoom::ClearRoomList(*(int *)(iVar8 + 0x40),0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = Lobby::GetInstance(0,0);
    if (iVar7 == 0) goto LAB_001f23a4;
    iVar7 = Lobby::GetRoomList(iVar7,0);
    puVar5 = PTR_DAT_0127efb4;
    puVar4 = PTR_DAT_0127d3a0;
    puVar3 = PTR_DAT_0127d324;
    puVar2 = PTR_DAT_0127d2e4;
    puVar1 = PTR_DAT_0127d224;
    iVar12 = 0;
    do {
      uVar6 = *(undefined4 *)(iVar8 + 0x40);
      iVar9 = func_0x00e919f4(*(undefined4 *)puVar5);
      UIListRoom.UIRoomIcon::_ctor(iVar9,uVar6,0);
      iVar10 = func_0x00e919f4(*(undefined4 *)puVar4);
      UIImage::_ctor(iVar10,0);
      if (iVar9 != 0) {
        *(int *)(iVar9 + 0x3c) = iVar10;
      }
      if (iVar9 == 0 || iVar10 == 0) goto LAB_001f23a4;
      UIImage::AddObject(iVar10,uVar11,0,iVar12 + 8,0);
      iVar10 = *(int *)(iVar9 + 0x3c);
      if (iVar10 == 0) goto LAB_001f23a4;
      UIImage::GetObjectRect(&uStack_70,iVar10,0);
      UIImage::set_Rect(iVar10,uStack_70,uStack_6c,uStack_68,uStack_64,0);
      uVar6 = func_0x00e919f4(*(undefined4 *)puVar4);
      UIImage::_ctor(uVar6,0);
      *(undefined4 *)(iVar9 + 0x40) = uVar6;
      uVar6 = func_0x00e919f4(*(undefined4 *)puVar4);
      UIImage::_ctor(uVar6,0);
      *(undefined4 *)(iVar9 + 0x44) = uVar6;
      uVar6 = func_0x00e919f4(*(undefined4 *)puVar1);
      FrUIText::_ctor(uVar6,0);
      *(undefined4 *)(iVar9 + 100) = uVar6;
      uVar6 = func_0x00e919f4(*(undefined4 *)puVar1);
      FrUIText::_ctor(uVar6,0);
      *(undefined4 *)(iVar9 + 0x60) = uVar6;
      uVar6 = func_0x00e919f4(*(undefined4 *)puVar1);
      FrUIText::_ctor(uVar6,0);
      *(undefined4 *)(iVar9 + 0x68) = uVar6;
      uVar6 = func_0x00e919f4(*(undefined4 *)puVar4);
      UIImage::_ctor(uVar6,0);
      *(undefined4 *)(iVar9 + 0x48) = uVar6;
      uVar6 = func_0x00e919f4(*(undefined4 *)puVar4);
      UIImage::_ctor(uVar6,0);
      *(undefined4 *)(iVar9 + 0x78) = uVar6;
      uVar6 = func_0x00e919f4(*(undefined4 *)puVar4);
      UIImage::_ctor(uVar6,0);
      *(undefined4 *)(iVar9 + 0x70) = uVar6;
      uVar6 = func_0x00e919f4(*(undefined4 *)puVar3);
      System.Collections.Generic.List<Cookie>::_ctor(uVar6,*(undefined4 *)puVar2);
      *(undefined4 *)(iVar9 + 0x74) = uVar6;
      UIControl::set_Id(iVar9,iVar12,0);
      if (*(int *)(iVar9 + 0x3c) == 0) goto LAB_001f23a4;
      UIImage::get_Rect(&uStack_80,*(int *)(iVar9 + 0x3c),0);
      UIControl::set_Rect(iVar9,uStack_80,uStack_7c,uStack_78,uStack_74,0);
      if (iVar12 < (int)((ulonglong)uVar13 >> 0x20)) {
        iVar10 = func_0x00e919f4(*(undefined4 *)puVar4);
        UIImage::_ctor(iVar10,0);
        *(int *)(iVar9 + 0x7c) = iVar10;
        if (iVar10 == 0) goto LAB_001f23a4;
        UIImage::AddObject(iVar10,uVar11,0,0x29,0);
        iVar10 = *(int *)(iVar9 + 0x7c);
        UIControl::get_Rect(&uStack_90,iVar9,0);
        if (iVar10 == 0) goto LAB_001f23a4;
        UIImage::set_Rect(iVar10,uStack_90,uStack_8c,uStack_88,uStack_84,0);
      }
      else {
        *(undefined4 *)(iVar9 + 0x7c) = 0;
      }
      if (*(int *)(iVar8 + 0x40) == 0) goto LAB_001f23a4;
      func_0x00e97d5c(&uStack_60,0x11);
      (*(code *)*puStack_5c)(uStack_60,iVar9);
      if (iVar7 == 0) goto LAB_001f23a4;
      func_0x00e97d5c(&uStack_60,0x14,iVar7);
      iVar9 = (*(code *)*puStack_5c)(uStack_60);
      if (iVar12 < iVar9) {
        iVar9 = *(int *)(iVar8 + 0x40);
        func_0x00e97d5c(&uStack_60,0x1f,iVar7);
        uVar6 = (*(code *)*puStack_5c)(uStack_60,iVar12);
        if (iVar9 == 0) goto LAB_001f23a4;
        UIListRoom::SetRoomTexture(iVar9,iVar12,uVar11,uVar6,0);
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < 5);
  }
  return;
}



// void MultiPlayerUI__ResetUIRoom (MultiPlayerUI_o* __this, uint8_t recommendRoomNumber, const MethodInfo* method);
// RVA 0x1ee028

void MultiPlayerUI::ResetUIRoom(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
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
  undefined4 *puStack_24;
  
  iVar10 = 0x141e450;
  if (cRam0141e450 == '\0') {
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3ae);
    *(undefined4 *)PTR_DAT_0127efb4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar6;
    uVar6 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar6;
    uVar6 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar6;
    cRam0141e450 = '\x01';
  }
  iVar7 = Res2DManager::GetInstance(0,0);
  if (iVar7 != 0) {
    iVar10 = *(int *)(iVar7 + 0x1c);
  }
  if (iVar7 == 0 || iVar10 == 0) {
LAB_001f23a4:
    uVar12 = func_0x00e899f0();
    UIPanelX::_ctor((int)uVar12,0);
    *(int *)((int)uVar12 + 0x3c) = (int)((ulonglong)uVar12 >> 0x20);
    return;
  }
  if (*(uint *)(iVar10 + 0xc) < 5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    uVar6 = *(undefined4 *)(iVar10 + 0x20);
    UIListRoom::ClearRoomList(*(int *)(param_1 + 0x40),0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = Lobby::GetInstance(0,0);
    if (iVar10 == 0) goto LAB_001f23a4;
    iVar10 = Lobby::GetRoomList(iVar10,0);
    puVar5 = PTR_DAT_0127efb4;
    puVar4 = PTR_DAT_0127d3a0;
    puVar3 = PTR_DAT_0127d324;
    puVar2 = PTR_DAT_0127d2e4;
    puVar1 = PTR_DAT_0127d224;
    iVar7 = 0;
    do {
      uVar11 = *(undefined4 *)(param_1 + 0x40);
      iVar8 = func_0x00e919f4(*(undefined4 *)puVar5);
      UIListRoom.UIRoomIcon::_ctor(iVar8,uVar11,0);
      iVar9 = func_0x00e919f4(*(undefined4 *)puVar4);
      UIImage::_ctor(iVar9,0);
      if (iVar8 != 0) {
        *(int *)(iVar8 + 0x3c) = iVar9;
      }
      if (iVar8 == 0 || iVar9 == 0) goto LAB_001f23a4;
      UIImage::AddObject(iVar9,uVar6,0,iVar7 + 8,0);
      iVar9 = *(int *)(iVar8 + 0x3c);
      if (iVar9 == 0) goto LAB_001f23a4;
      UIImage::GetObjectRect(&uStack_38,iVar9,0);
      UIImage::set_Rect(iVar9,uStack_38,uStack_34,uStack_30,uStack_2c,0);
      uVar11 = func_0x00e919f4(*(undefined4 *)puVar4);
      UIImage::_ctor(uVar11,0);
      *(undefined4 *)(iVar8 + 0x40) = uVar11;
      uVar11 = func_0x00e919f4(*(undefined4 *)puVar4);
      UIImage::_ctor(uVar11,0);
      *(undefined4 *)(iVar8 + 0x44) = uVar11;
      uVar11 = func_0x00e919f4(*(undefined4 *)puVar1);
      FrUIText::_ctor(uVar11,0);
      *(undefined4 *)(iVar8 + 100) = uVar11;
      uVar11 = func_0x00e919f4(*(undefined4 *)puVar1);
      FrUIText::_ctor(uVar11,0);
      *(undefined4 *)(iVar8 + 0x60) = uVar11;
      uVar11 = func_0x00e919f4(*(undefined4 *)puVar1);
      FrUIText::_ctor(uVar11,0);
      *(undefined4 *)(iVar8 + 0x68) = uVar11;
      uVar11 = func_0x00e919f4(*(undefined4 *)puVar4);
      UIImage::_ctor(uVar11,0);
      *(undefined4 *)(iVar8 + 0x48) = uVar11;
      uVar11 = func_0x00e919f4(*(undefined4 *)puVar4);
      UIImage::_ctor(uVar11,0);
      *(undefined4 *)(iVar8 + 0x78) = uVar11;
      uVar11 = func_0x00e919f4(*(undefined4 *)puVar4);
      UIImage::_ctor(uVar11,0);
      *(undefined4 *)(iVar8 + 0x70) = uVar11;
      uVar11 = func_0x00e919f4(*(undefined4 *)puVar3);
      System.Collections.Generic.List<Cookie>::_ctor(uVar11,*(undefined4 *)puVar2);
      *(undefined4 *)(iVar8 + 0x74) = uVar11;
      UIControl::set_Id(iVar8,iVar7,0);
      if (*(int *)(iVar8 + 0x3c) == 0) goto LAB_001f23a4;
      UIImage::get_Rect(&uStack_48,*(int *)(iVar8 + 0x3c),0);
      UIControl::set_Rect(iVar8,uStack_48,uStack_44,uStack_40,uStack_3c,0);
      if (iVar7 < param_2) {
        iVar9 = func_0x00e919f4(*(undefined4 *)puVar4);
        UIImage::_ctor(iVar9,0);
        *(int *)(iVar8 + 0x7c) = iVar9;
        if (iVar9 == 0) goto LAB_001f23a4;
        UIImage::AddObject(iVar9,uVar6,0,0x29,0);
        iVar9 = *(int *)(iVar8 + 0x7c);
        UIControl::get_Rect(&uStack_58,iVar8,0);
        if (iVar9 == 0) goto LAB_001f23a4;
        UIImage::set_Rect(iVar9,uStack_58,uStack_54,uStack_50,uStack_4c,0);
      }
      else {
        *(undefined4 *)(iVar8 + 0x7c) = 0;
      }
      if (*(int *)(param_1 + 0x40) == 0) goto LAB_001f23a4;
      func_0x00e97d5c(&uStack_28,0x11);
      (*(code *)*puStack_24)(uStack_28,iVar8);
      if (iVar10 == 0) goto LAB_001f23a4;
      func_0x00e97d5c(&uStack_28,0x14,iVar10);
      iVar8 = (*(code *)*puStack_24)(uStack_28);
      if (iVar7 < iVar8) {
        iVar8 = *(int *)(param_1 + 0x40);
        func_0x00e97d5c(&uStack_28,0x1f,iVar10);
        uVar11 = (*(code *)*puStack_24)(uStack_28,iVar7);
        if (iVar8 == 0) goto LAB_001f23a4;
        UIListRoom::SetRoomTexture(iVar8,iVar7,uVar6,uVar11,0);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 5);
  }
  return;
}



// void MultiPlayerUI__InitRoomCategory (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x1f0934

uint MultiPlayerUI::InitRoomCategory(longlong *param_1)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int extraout_r1;
  uint uVar16;
  uint extraout_r1_00;
  undefined4 *puVar17;
  longlong *unaff_r5;
  longlong *plVar18;
  longlong *plVar19;
  longlong *unaff_r10;
  undefined4 *puVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined8 uStack_13c;
  undefined4 uStack_134;
  longlong *plStack_130;
  longlong *plStack_12c;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  longlong *plStack_120;
  longlong *plStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  longlong *plStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f0;
  longlong *plStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  longlong *plStack_cc;
  longlong lStack_c8;
  undefined8 uStack_c0;
  undefined4 auStack_b8 [4];
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  longlong lStack_88;
  undefined8 uStack_80;
  longlong lStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  puVar17 = (undefined4 *)0x141e458;
  if (cRam0141e458 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3aa);
    *(undefined4 *)PTR_DAT_0127ee5c = uVar3;
    uVar3 = func_0x00e8e7f8(900);
    *(undefined4 *)PTR_DAT_0127efe8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e458 = '\x01';
  }
  uStack_64 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar20 = &uStack_58;
  plVar19 = &lStack_78;
  uStack_68 = 0;
  lStack_88 = (ulonglong)uStack_64 << 0x20;
  uStack_80 = CONCAT44(uStack_5c,uStack_60);
  uStack_58 = 0;
  lStack_78 = (ulonglong)uStack_64 << 0x20;
  uStack_70 = CONCAT44(uStack_5c,uStack_60);
  uStack_54 = uStack_64;
  uStack_50 = uStack_60;
  uStack_4c = uStack_5c;
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    puVar17 = *(undefined4 **)(iVar4 + 0x1c);
  }
  if (iVar4 != 0 && puVar17 != (undefined4 *)0x0) {
    if ((uint)puVar17[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((int)param_1[10] != 0) {
      unaff_r10 = (longlong *)puVar17[8];
      UISliderTab::Clear((int)param_1[10],0);
      unaff_r5 = (longlong *)PTR_DAT_0127ee5c;
      puVar17 = *(undefined4 **)(param_1 + 10);
      if (((*(byte *)(*(int *)PTR_DAT_0127ee5c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ee5c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (puVar17 != (undefined4 *)0x0) {
        plStack_110 = (longlong *)0x0;
        UISliderTab::SetBackground
                  (puVar17,unaff_r10,0,*(undefined1 *)(*(int *)(*(int *)unaff_r5 + 0x50) + 0x14));
        unaff_r5 = (longlong *)0x0;
        if ((int)param_1[10] != 0) {
          plStack_110 = (longlong *)0x0;
          UISliderTab::SetSlider((int)param_1[10],unaff_r10,0,0x28);
          unaff_r5 = *(longlong **)(param_1 + 10);
          iVar4 = extraout_r1;
          if (unaff_r5 != (longlong *)0x0) {
            iVar4 = *(int *)((int)unaff_r5 + 0x54);
          }
          if (unaff_r5 != (longlong *)0x0 && iVar4 != 0) {
            puVar17 = &uStack_98;
            UIImage::get_Rect(puVar17,iVar4,0);
            uStack_58 = uStack_98;
            uStack_54 = uStack_94;
            uStack_50 = uStack_90;
            uStack_4c = uStack_8c;
            uVar22 = UnityEngine.Rect::get_x(puVar20,0);
            iVar4 = (int)((ulonglong)uVar22 >> 0x20);
            puVar20 = (undefined4 *)uVar22;
            iVar6 = (int)param_1[10];
            if (iVar6 != 0) {
              iVar4 = *(int *)(iVar6 + 0x54);
            }
            if (iVar6 != 0 && iVar4 != 0) {
              puVar17 = &uStack_a8;
              UIImage::get_Rect(puVar17,iVar4,0);
              uStack_68 = uStack_a8;
              uStack_64 = uStack_a4;
              uStack_60 = uStack_a0;
              uStack_5c = uStack_9c;
              puVar5 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_68,0);
              iVar6 = (int)param_1[10];
              iVar4 = 0;
              if (iVar6 != 0) {
                iVar4 = *(int *)(iVar6 + 0x54);
                puStack_f0 = puVar5;
              }
              if (iVar6 != 0 && iVar4 != 0) {
                puVar17 = auStack_b8;
                UIImage::get_Rect(puVar17,iVar4,0);
                lStack_78 = auStack_b8._0_8_;
                uStack_70 = auStack_b8._8_8_;
                uVar3 = UnityEngine.Rect::get_width(plVar19,0);
                iVar6 = (int)param_1[10];
                iVar4 = 0;
                if (iVar6 != 0) {
                  iVar4 = *(int *)(iVar6 + 0x54);
                  plVar19 = unaff_r10;
                  plStack_ec = param_1;
                }
                if (iVar6 != 0 && iVar4 != 0) {
                  uVar22 = CONCAT44(puVar20,puVar20);
                  puVar20 = (undefined4 *)0x0;
                  UIImage::get_Rect(&lStack_c8,iVar4,0);
                  uVar21 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0x41a0000041a00000,2);
                  uVar22 = FloatVectorAdd(uVar22,0xc1200000c1200000,2);
                  lStack_88 = lStack_c8;
                  uStack_80 = uStack_c0;
                  unaff_r10 = (longlong *)UnityEngine.Rect::get_height(&lStack_88,0);
                  uStack_10c = 0;
                  plStack_110 = unaff_r10;
                  UISliderTab::SetClipRect(unaff_r5,(int)uVar22,puStack_f0,(int)uVar21);
                  puVar17 = (undefined4 *)PTR_DAT_0127ccd8;
                  plVar18 = (longlong *)0x0;
                  puStack_f0 = (undefined4 *)PTR_DAT_0127efe8;
                  while( true ) {
                    iVar4 = *puVar17;
                    uVar16 = (uint)*(byte *)(iVar4 + 0xad);
                    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                       (uVar16 = *(uint *)(iVar4 + 0x60), uVar16 == 0)) {
                      func_0x00e97f1c();
                      iVar4 = *puVar17;
                      uVar16 = extraout_r1_00;
                    }
                    unaff_r5 = plStack_ec;
                    if ((int)(uint)*(byte *)(*(int *)(iVar4 + 0x50) + 0x84) <= (int)plVar18) break;
                    param_1 = (longlong *)func_0x00e919f4(*puStack_f0);
                    UITab::_ctor(param_1,0);
                    unaff_r5 = plVar18;
                    if (param_1 == (longlong *)0x0) goto LAB_001f4c66;
                    unaff_r10 = (longlong *)((int)plVar18 + 0x25);
                    uStack_10c = 0;
                    plStack_110 = unaff_r10;
                    UITab::AddObject(param_1,0,plVar19,0);
                    uStack_10c = 0;
                    plStack_110 = unaff_r10;
                    UITab::AddObject(param_1,1,plVar19,0);
                    UITab::GetObjectRect(&uStack_d8,param_1,0,0);
                    plStack_110 = plStack_cc;
                    uStack_10c = 0;
                    UITab::set_Rect(param_1,uStack_d8,uStack_d4,uStack_d0);
                    UIControl::set_Enable(param_1,0,0);
                    unaff_r5 = plVar19;
                    if ((int)plStack_ec[10] == 0) goto LAB_001f4c66;
                    func_0x00e97d5c(&uStack_48,0x11);
                    (*(code *)*puStack_44)(uStack_48,param_1);
                    plVar18 = (longlong *)((int)plVar18 + 1);
                  }
                  puVar17 = *(undefined4 **)(plStack_ec + 10);
                  if (puVar17 != (undefined4 *)0x0) {
                    uVar16 = puVar17[0x15];
                  }
                  if (puVar17 != (undefined4 *)0x0 && uVar16 != 0) {
                    plVar19 = (longlong *)0x0;
                    UIImage::get_Rect(&uStack_e8,uVar16,0);
                    param_1 = (longlong *)0x42a00000;
                    plStack_110 = (longlong *)0x42a00000;
                    uStack_10c = uStack_e8;
                    uStack_108 = uStack_e4;
                    uStack_104 = uStack_e0;
                    uStack_100 = uStack_dc;
                    uStack_fc = 0;
                    UISliderTab::SetScroller(puVar17,1,0,0x43210000);
                    iVar6 = (int)unaff_r5[10];
                    iVar4 = 0;
                    if (iVar6 != 0) {
                      iVar4 = *(int *)(iVar6 + 0x3c);
                    }
                    if (iVar6 != 0 && iVar4 != 0) {
                      puVar17 = (undefined4 *)0x0;
                      UIScroller::set_DeltaTime(iVar4,0x3c83126f,0);
                      if ((int)unaff_r5[10] != 0) {
                        uVar16 = UISliderTab::SetSelection((int)unaff_r5[10],0,0);
                        *(undefined1 *)((int)unaff_r5 + 0x54) = 0;
                        return uVar16;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001f4c66:
  uVar22 = func_0x00e899f0();
  iVar4 = (int)uVar22;
  uStack_114 = 0x1f4c6b;
  plStack_130 = plVar19;
  plStack_12c = unaff_r10;
  puStack_128 = puVar20;
  puStack_124 = puVar17;
  plStack_120 = unaff_r5;
  plStack_11c = param_1;
  iStack_118 = (int)register0x00000054 + -8;
  if (cRam0141e454 == '\0') {
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3af);
    *(undefined4 *)PTR_DAT_0127eec8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2f6);
    *(undefined4 *)PTR_DAT_0127edbc = uVar3;
    uVar3 = func_0x00e8e7f8(0x2fd);
    cRam0141e454 = '\x01';
    *(undefined4 *)PTR_DAT_0127eecc = uVar3;
  }
  if ((*(int *)(iVar4 + 0x48) != 0) &&
     (uVar16 = UIControl::get_Visible(*(int *)(iVar4 + 0x48),0), uVar16 != 0)) {
    return uVar16;
  }
  if (*(int *)(iVar4 + 0x40) == 0) goto LAB_001f4ff4;
  UIListRoom::SetSelection(*(int *)(iVar4 + 0x40),0xffffffff,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_13c,0,0);
  *(undefined4 *)(iVar4 + 0x80) = uStack_134;
  *(undefined8 *)(iVar4 + 0x78) = uStack_13c;
  System.DateTime::get_Now(&uStack_148,0,0);
  *(undefined4 *)(iVar4 + 0x8c) = uStack_140;
  *(undefined8 *)(iVar4 + 0x84) = uStack_148;
  if ((*(int *)(iVar4 + 0x5c) == 0) ||
     (iVar6 = System.String::ToLower(*(int *)(iVar4 + 0x5c),0), iVar6 == 0)) goto LAB_001f4ff4;
  uVar3 = System.String::Trim(iVar6,0);
  puVar2 = PTR_DAT_0127c380;
  iVar6 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar2;
  }
  iVar6 = System.String::op_Equality(0,uVar3,**(undefined4 **)(iVar6 + 0x50),0);
  if (iVar6 == 1) {
    if (*(char *)(iVar4 + 0x98) == '\0') {
      if (*(int *)(iVar4 + 0x50) == 0) goto LAB_001f4ff4;
      uVar3 = UISliderTab::GetSelectIndex(*(int *)(iVar4 + 0x50),0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if (((iVar6 == 0) || (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 == 0)) ||
         (iVar6 = UserState::GetRank(iVar6,0), iVar6 == 0)) goto LAB_001f4ff4;
      uVar1 = *(undefined1 *)(iVar6 + 0x10);
      uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edbc);
      GetRoomListRequest::_ctor(uVar8,uVar3,uVar1,0);
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 == 0) || (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 == 0))
      goto LAB_001f4ff4;
      goto LAB_001f4fd6;
    }
    if (*(int *)(iVar4 + 0x4c) == 0) goto LAB_001f4ff4;
    uVar3 = RoomSearchUI::GetOnlineMode();
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 == 0) || (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 == 0)) goto LAB_001f4ff4;
    uVar21 = UserState::GetRank(iVar6,0);
    iVar6 = (int)((ulonglong)uVar21 >> 0x20);
    iVar7 = (int)uVar21;
    if (iVar7 != 0) {
      iVar6 = *(int *)(iVar4 + 0x4c);
    }
    if (iVar7 == 0 || iVar6 == 0) goto LAB_001f4ff4;
    uVar1 = *(undefined1 *)(iVar7 + 0x10);
    uVar8 = RoomSearchUI::GetLowerRankID(iVar6);
    if (((((*(int *)(iVar4 + 0x4c) == 0) ||
          (uVar9 = RoomSearchUI::GetUpperRankID(), *(int *)(iVar4 + 0x4c) == 0)) ||
         (uVar10 = RoomSearchUI::GetGameMode(), *(int *)(iVar4 + 0x4c) == 0)) ||
        ((uVar11 = RoomSearchUI::GetWinCondition(), *(int *)(iVar4 + 0x4c) == 0 ||
         (uVar12 = RoomSearchUI::GetWinValue(), *(int *)(iVar4 + 0x4c) == 0)))) ||
       (uVar13 = RoomSearchUI::GetIsBalance(), *(int *)(iVar4 + 0x4c) == 0)) goto LAB_001f4ff4;
    uVar14 = RoomSearchUI::GetPlayerNumber();
    uVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eec8);
    SearchRoomAdvancedRequest::_ctor
              (uVar15,uVar3,uVar1,uVar8,uVar9,uVar10,uVar11,uVar12,uVar13,uVar14,0);
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 == 0) || (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 == 0))
    goto LAB_001f4ff4;
    uVar16 = NetworkManager::SendRequest(iVar6,uVar15,0);
  }
  else {
    uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eecc);
    SearchRoomRequest::_ctor(uVar8,uVar3,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 == 0) || (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 == 0))
    goto LAB_001f4ff4;
LAB_001f4fd6:
    uVar16 = NetworkManager::SendRequest(iVar6,uVar8,0);
  }
  if ((int)((ulonglong)uVar22 >> 0x20) == 1) {
    if (*(int *)(iVar4 + 0x58) == 0) {
LAB_001f4ff4:
      iVar4 = func_0x00e899f0();
      iVar4 = *(int *)(iVar4 + 0x6c);
      if (iVar4 == 0) {
        iVar4 = func_0x00e899f0();
      }
      return (uint)*(byte *)(iVar4 + 0x50);
    }
    uVar16 = NetLoadingUI::Show(*(int *)(iVar4 + 0x58),5);
  }
  return uVar16;
}



// void MultiPlayerUI__RefreshRoomList (MultiPlayerUI_o* __this, bool bNetLoad, const MethodInfo* method);
// RVA 0x1f0c6c

uint MultiPlayerUI::RefreshRoomList(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  if (cRam0141e454 == '\0') {
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3af);
    *(undefined4 *)PTR_DAT_0127eec8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2f6);
    *(undefined4 *)PTR_DAT_0127edbc = uVar3;
    uVar3 = func_0x00e8e7f8(0x2fd);
    cRam0141e454 = '\x01';
    *(undefined4 *)PTR_DAT_0127eecc = uVar3;
  }
  if ((*(int *)(param_1 + 0x48) != 0) &&
     (uVar4 = UIControl::get_Visible(*(int *)(param_1 + 0x48),0), uVar4 != 0)) {
    return uVar4;
  }
  if (*(int *)(param_1 + 0x40) == 0) goto LAB_001f4ff4;
  UIListRoom::SetSelection(*(int *)(param_1 + 0x40),0xffffffff,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_2c,0,0);
  *(undefined4 *)(param_1 + 0x80) = uStack_24;
  *(undefined8 *)(param_1 + 0x78) = uStack_2c;
  System.DateTime::get_Now(&uStack_38,0,0);
  *(undefined4 *)(param_1 + 0x8c) = uStack_30;
  *(undefined8 *)(param_1 + 0x84) = uStack_38;
  if ((*(int *)(param_1 + 0x5c) == 0) ||
     (iVar5 = System.String::ToLower(*(int *)(param_1 + 0x5c),0), iVar5 == 0)) goto LAB_001f4ff4;
  uVar3 = System.String::Trim(iVar5,0);
  puVar2 = PTR_DAT_0127c380;
  iVar5 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  iVar5 = System.String::op_Equality(0,uVar3,**(undefined4 **)(iVar5 + 0x50),0);
  if (iVar5 == 1) {
    if (*(char *)(param_1 + 0x98) == '\0') {
      if (*(int *)(param_1 + 0x50) == 0) goto LAB_001f4ff4;
      uVar3 = UISliderTab::GetSelectIndex(*(int *)(param_1 + 0x50),0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance(0,0);
      if (((iVar5 == 0) || (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 == 0)) ||
         (iVar5 = UserState::GetRank(iVar5,0), iVar5 == 0)) goto LAB_001f4ff4;
      uVar1 = *(undefined1 *)(iVar5 + 0x10);
      uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edbc);
      GetRoomListRequest::_ctor(uVar7,uVar3,uVar1,0);
      iVar5 = GameApp::GetInstance(0,0);
      if ((iVar5 == 0) || (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 == 0))
      goto LAB_001f4ff4;
      goto LAB_001f4fd6;
    }
    if (*(int *)(param_1 + 0x4c) == 0) goto LAB_001f4ff4;
    uVar3 = RoomSearchUI::GetOnlineMode();
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 == 0) || (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 == 0)) goto LAB_001f4ff4;
    uVar15 = UserState::GetRank(iVar5,0);
    iVar5 = (int)((ulonglong)uVar15 >> 0x20);
    iVar6 = (int)uVar15;
    if (iVar6 != 0) {
      iVar5 = *(int *)(param_1 + 0x4c);
    }
    if (iVar6 == 0 || iVar5 == 0) goto LAB_001f4ff4;
    uVar1 = *(undefined1 *)(iVar6 + 0x10);
    uVar7 = RoomSearchUI::GetLowerRankID(iVar5);
    if (((((*(int *)(param_1 + 0x4c) == 0) ||
          (uVar8 = RoomSearchUI::GetUpperRankID(), *(int *)(param_1 + 0x4c) == 0)) ||
         (uVar9 = RoomSearchUI::GetGameMode(), *(int *)(param_1 + 0x4c) == 0)) ||
        ((uVar10 = RoomSearchUI::GetWinCondition(), *(int *)(param_1 + 0x4c) == 0 ||
         (uVar11 = RoomSearchUI::GetWinValue(), *(int *)(param_1 + 0x4c) == 0)))) ||
       (uVar12 = RoomSearchUI::GetIsBalance(), *(int *)(param_1 + 0x4c) == 0)) goto LAB_001f4ff4;
    uVar13 = RoomSearchUI::GetPlayerNumber();
    uVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eec8);
    SearchRoomAdvancedRequest::_ctor
              (uVar14,uVar3,uVar1,uVar7,uVar8,uVar9,uVar10,uVar11,uVar12,uVar13,0);
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 == 0) || (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 == 0))
    goto LAB_001f4ff4;
    uVar4 = NetworkManager::SendRequest(iVar5,uVar14,0);
  }
  else {
    uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eecc);
    SearchRoomRequest::_ctor(uVar7,uVar3,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 == 0) || (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 == 0))
    goto LAB_001f4ff4;
LAB_001f4fd6:
    uVar4 = NetworkManager::SendRequest(iVar5,uVar7,0);
  }
  if (param_2 == 1) {
    if (*(int *)(param_1 + 0x58) == 0) {
LAB_001f4ff4:
      iVar5 = func_0x00e899f0();
      iVar5 = *(int *)(iVar5 + 0x6c);
      if (iVar5 == 0) {
        iVar5 = func_0x00e899f0();
      }
      return (uint)*(byte *)(iVar5 + 0x50);
    }
    uVar4 = NetLoadingUI::Show(*(int *)(param_1 + 0x58),5);
  }
  return uVar4;
}



// void MultiPlayerUI__ShowPromotion (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x1f13b8

/* WARNING: Possible PIC construction at 0x001ce8ca: Changing call to branch */
/* WARNING: Possible PIC construction at 0x001f5a10: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001ce8ce) */
/* WARNING: Removing unreachable block (ram,0x001ce8e0) */
/* WARNING: Removing unreachable block (ram,0x001ce8e4) */
/* WARNING: Removing unreachable block (ram,0x001ce8e6) */
/* WARNING: Removing unreachable block (ram,0x001ce8e8) */
/* WARNING: Removing unreachable block (ram,0x001ce8ea) */
/* WARNING: Removing unreachable block (ram,0x001ce8ec) */
/* WARNING: Removing unreachable block (ram,0x001ce91a) */
/* WARNING: Removing unreachable block (ram,0x001ce920) */
/* WARNING: Removing unreachable block (ram,0x001ce924) */
/* WARNING: Removing unreachable block (ram,0x001ce93e) */
/* WARNING: Removing unreachable block (ram,0x001f5a14) */
/* WARNING: Removing unreachable block (ram,0x001f5a1e) */
/* WARNING: Removing unreachable block (ram,0x001f5a42) */
/* WARNING: Removing unreachable block (ram,0x001f5a48) */
/* WARNING: Removing unreachable block (ram,0x001f5b26) */
/* WARNING: Removing unreachable block (ram,0x001f5b2c) */
/* WARNING: Removing unreachable block (ram,0x001f5b2e) */
/* WARNING: Removing unreachable block (ram,0x001f5b30) */
/* WARNING: Removing unreachable block (ram,0x001f5b32) */
/* WARNING: Removing unreachable block (ram,0x001f5b34) */
/* WARNING: Removing unreachable block (ram,0x001f5b38) */
/* WARNING: Removing unreachable block (ram,0x001f5b58) */
/* WARNING: Removing unreachable block (ram,0x001f5b5e) */
/* WARNING: Removing unreachable block (ram,0x001f5b62) */
/* WARNING: Removing unreachable block (ram,0x001f5b74) */
/* WARNING: Removing unreachable block (ram,0x001f5b86) */
/* WARNING: Removing unreachable block (ram,0x001f5ba4) */
/* WARNING: Removing unreachable block (ram,0x001f5bd2) */
/* WARNING: Removing unreachable block (ram,0x001f5bd6) */
/* WARNING: Removing unreachable block (ram,0x001f5bde) */
/* WARNING: Removing unreachable block (ram,0x001f5c0c) */
/* WARNING: Removing unreachable block (ram,0x001f5c10) */
/* WARNING: Removing unreachable block (ram,0x001f5c16) */
/* WARNING: Removing unreachable block (ram,0x001f5c32) */
/* WARNING: Removing unreachable block (ram,0x001f5c38) */
/* WARNING: Removing unreachable block (ram,0x001f5c3c) */
/* WARNING: Removing unreachable block (ram,0x001f5a5c) */
/* WARNING: Removing unreachable block (ram,0x001f5a64) */
/* WARNING: Removing unreachable block (ram,0x001f5a66) */
/* WARNING: Removing unreachable block (ram,0x001f5a68) */
/* WARNING: Removing unreachable block (ram,0x001f5a6a) */
/* WARNING: Removing unreachable block (ram,0x001f5a84) */
/* WARNING: Removing unreachable block (ram,0x001f5a94) */
/* WARNING: Removing unreachable block (ram,0x001f5a9a) */
/* WARNING: Removing unreachable block (ram,0x001f5a9e) */
/* WARNING: Removing unreachable block (ram,0x001f5aa4) */
/* WARNING: Removing unreachable block (ram,0x001f5ab6) */
/* WARNING: Removing unreachable block (ram,0x001f5abc) */
/* WARNING: Removing unreachable block (ram,0x001f5abe) */
/* WARNING: Removing unreachable block (ram,0x001f5ac0) */
/* WARNING: Removing unreachable block (ram,0x001f5ac2) */
/* WARNING: Removing unreachable block (ram,0x001f5ac6) */
/* WARNING: Removing unreachable block (ram,0x001f5aea) */
/* WARNING: Removing unreachable block (ram,0x001f5aee) */
/* WARNING: Removing unreachable block (ram,0x001f5b06) */
/* WARNING: Removing unreachable block (ram,0x001f5b18) */
/* WARNING: Removing unreachable block (ram,0x001f5b24) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * MultiPlayerUI::ShowPromotion(int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  uint unaff_r8;
  int unaff_r10;
  char *unaff_r11;
  undefined1 *puVar15;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  double dVar16;
  undefined8 uVar17;
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [20];
  uint uStack_cc;
  int iStack_c8;
  char *pcStack_c4;
  int iStack_c0;
  char *pcStack_bc;
  char *pcStack_b8;
  int ***pppiStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  char *pcStack_a4;
  char *pcStack_a0;
  int **ppiStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  char *pcStack_8c;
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
  uint uStack_48;
  int iStack_44;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  pcVar12 = &cRam0141e460;
  if (cRam0141e460 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    cRam0141e460 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 != 0) {
    pcVar12 = (char *)GameApp::GetUserState(iVar5,0);
    piVar6 = (int *)0x0;
    if (pcVar12 != (char *)0x0) {
      piVar6 = (int *)(uint)(byte)pcVar12[0xe4];
    }
    if (pcVar12 == (char *)0x0 || piVar6 == (int *)0x0) {
      return piVar6;
    }
    if (*(int *)(param_1 + 0x94) != 0) {
      piVar6 = (int *)UIControl::get_Visible(*(int *)(param_1 + 0x94),0);
      puVar3 = PTR_DAT_0127e7f0;
      if (piVar6 != (int *)0x0) {
        return piVar6;
      }
      if (*(int *)(pcVar12 + 0xe0) != 0) {
        unaff_r10 = *(int *)(param_1 + 0x94);
        unaff_r8 = *(uint *)(*(int *)(pcVar12 + 0xe0) + 0x10);
        iVar5 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar3;
        }
        if ((unaff_r10 != 0) &&
           (MessageBoxUI::CreateQuery
                      (unaff_r10,unaff_r8,*(undefined1 *)(*(int *)(iVar5 + 0x50) + 0x2d),
                       *(undefined1 *)(*(int *)(iVar5 + 0x50) + 0x20)),
           *(int *)(param_1 + 0x94) != 0)) {
          func_0x00e97d5c(&uStack_24,0xe);
          (*(code *)*puStack_20)(uStack_24);
          pcVar12[0xe4] = '\0';
          return (int *)0x0;
        }
      }
    }
  }
  pcVar7 = (char *)func_0x00e899f0();
  uStack_2c = 0x1f54c3;
  uStack_48 = unaff_r8;
  iStack_44 = unaff_r10;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e464 == '\0') {
    uVar4 = func_0x00e8e7f8(0x182);
    pcVar12 = (char *)0x1;
    *(undefined4 *)PTR_DAT_0127db40 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(10);
    cRam0141e464 = '\x01';
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
  }
  uStack_4c = 0;
  uStack_50 = 0;
  if (pcVar7[0xc] != '\x02') {
    if (pcVar7[0xc] != '\0') {
      return (int *)0x0;
    }
    iVar5 = Create(pcVar7);
    if (iVar5 == 1) {
      RefreshRoomList(pcVar7,0);
      pcVar7[0xc] = '\x02';
      return (int *)0x0;
    }
    return (int *)0x0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pcVar8 = (char *)iPhoneInputMgr::MockTouches(0,0);
  pcVar11 = &cRam0141e464;
  pcVar13 = pcVar12;
  pcVar14 = pcVar7;
  if (pcVar8 != (char *)0x0) {
    unaff_r11 = pcVar8 + 0x2c;
    for (unaff_r8 = 0; (int)unaff_r8 < (int)*(uint *)(pcVar8 + 0xc); unaff_r8 = unaff_r8 + 1) {
      if (*(uint *)(pcVar8 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pcVar11 = pcVar8;
      pcVar13 = pcVar12;
      if (*(int *)(pcVar7 + 8) == 0) goto LAB_001f5768;
      uStack_68 = *(undefined4 *)(unaff_r11 + -0x1c);
      uStack_6c = *(undefined4 *)(unaff_r11 + -0x18);
      uStack_70 = *(undefined4 *)(unaff_r11 + -0x14);
      uStack_74 = *(undefined4 *)(unaff_r11 + -0xc);
      uStack_78 = *(undefined4 *)(unaff_r11 + -4);
      uStack_7c = *(undefined4 *)unaff_r11;
      unaff_r10 = *(int *)(unaff_r11 + -0x10);
      pcVar12 = *(char **)(unaff_r11 + -8);
      iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(pcVar7 + 8) + 0x24),0,0);
      if (iVar5 == 1) {
        pcVar13 = pcVar12;
        if (*(int *)(pcVar7 + 0x44) == 0) goto LAB_001f5768;
        iVar5 = UIControl::get_Visible(*(int *)(pcVar7 + 0x44),0);
        if (iVar5 != 0) break;
        if (*(int *)(pcVar7 + 0x48) == 0) goto LAB_001f5768;
        iVar5 = UIControl::get_Visible(*(int *)(pcVar7 + 0x48),0);
        if (iVar5 != 0) break;
        if (*(int *)(pcVar7 + 0x4c) == 0) goto LAB_001f5768;
        iVar5 = UIControl::get_Visible(*(int *)(pcVar7 + 0x4c),0);
        if (iVar5 != 0) break;
        if (*(int *)(pcVar7 + 0x14) == 0) goto LAB_001f5768;
        iVar5 = NavigationMenuUI::IsWorkingIAP();
        if (iVar5 != 0) break;
        iVar9 = *(int *)(pcVar7 + 8);
        iVar5 = 0;
        if (iVar9 != 0) {
          iVar5 = *(int *)(iVar9 + 0x24);
        }
        if (iVar9 == 0 || iVar5 == 0) goto LAB_001f5768;
        uStack_90 = uStack_74;
        uStack_88 = uStack_78;
        uStack_84 = uStack_7c;
        uStack_80 = 0;
        iStack_94 = unaff_r10;
        pcStack_8c = pcVar12;
        UIManager::HandleInput(iVar5,uStack_68,uStack_6c,uStack_70);
      }
      unaff_r11 = unaff_r11 + 0x20;
    }
    pcVar11 = pcVar7;
    pcVar13 = pcVar12;
    if (*(int *)(pcVar7 + 0x5c) != 0) {
      iVar5 = System.String::Equals(*(int *)(pcVar7 + 0x5c),*(undefined4 *)(pcVar7 + 0x70),0);
      pcVar13 = PTR_DAT_0127c380;
      if (iVar5 != 0) goto LAB_001f56e2;
      if (pcVar7[0x98] == '\0') {
        pcVar14 = *(char **)(pcVar7 + 0x5c);
        iVar5 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)pcVar13;
        }
        iVar5 = System.String::op_Inequality(0,pcVar14,**(undefined4 **)(iVar5 + 0x50),0);
        if (*(int *)(pcVar7 + 0x50) != 0) {
          UISliderTab::ShowSlider(*(int *)(pcVar7 + 0x50),iVar5 != 1,0);
          goto LAB_001f56d6;
        }
      }
      else {
        pcVar7[0x98] = '\0';
        pcVar13 = pcVar12;
        if (*(int *)(pcVar7 + 0x4c) != 0) {
          RoomSearchUI::ResetAllConditions();
          SetAdvancedBtnText(pcVar7);
LAB_001f56d6:
          *(undefined4 *)(pcVar7 + 0x70) = *(undefined4 *)(pcVar7 + 0x5c);
          RefreshRoomList(pcVar7,1);
LAB_001f56e2:
          if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&uStack_5c,0,0);
          uStack_90 = *(undefined4 *)(pcVar7 + 0x78);
          pcStack_8c = *(char **)(pcVar7 + 0x7c);
          uStack_88 = *(undefined4 *)(pcVar7 + 0x80);
          iStack_94 = uStack_54;
          uStack_84 = 0;
          System.DateTime::op_Subtraction(&uStack_64,0,uStack_5c,uStack_58);
          uStack_4c = uStack_60;
          uStack_50 = uStack_64;
          dVar16 = (double)System.TimeSpan::get_TotalSeconds(&uStack_50,0);
          if (15.0 <= dVar16) {
            RefreshRoomList(pcVar7,0);
          }
          ShowPromotion(pcVar7);
          return (int *)0x0;
        }
      }
    }
  }
LAB_001f5768:
  iVar5 = func_0x00e899f0();
  uStack_98 = 0x1f576d;
  pcVar12 = &cRam0141e5b8;
  pcStack_a4 = pcVar11;
  pcStack_a0 = pcVar13;
  ppiStack_9c = &piStack_30;
  if (cRam0141e5b8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141e5b8 = '\x01';
  }
  *(undefined4 *)(iVar5 + 0x84) = 4;
  if (*(int *)(iVar5 + 0x54) != 0) {
    UIComboBox::SetSelection(*(int *)(iVar5 + 0x54),0,0);
    if (*(int *)(iVar5 + 0x6c) != 0) {
      UISliderTab::SetSelection(*(int *)(iVar5 + 0x6c),0,0);
      if (*(int *)(iVar5 + 0x5c) != 0) {
        UIComboBox::SetSelection(*(int *)(iVar5 + 0x5c),0,0);
        if (*(int *)(iVar5 + 0x60) != 0) {
          UIComboBox::SetSelection(*(int *)(iVar5 + 0x60),0,0);
          if (*(int *)(iVar5 + 0x60) != 0) {
            UIControl::set_Enable(*(int *)(iVar5 + 0x60),0,0);
            if (*(int *)(iVar5 + 0x68) != 0) {
              UISliderSwitch::SetSelection(*(int *)(iVar5 + 0x68),0,0);
              if (*(int *)(iVar5 + 0x58) != 0) {
                UIComboBox::SetSelection(*(int *)(iVar5 + 0x58),0,0);
                if (*(int *)(iVar5 + 0x7c) != 0) {
                  UISliderNum::SetSelection(*(int *)(iVar5 + 0x7c),0,0);
                  pcVar12 = *(char **)(iVar5 + 0x80);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar9 = GameApp::GetInstance(0,0);
                  if (((iVar9 != 0) && (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 != 0)) &&
                     (iVar9 = UserState::GetRankList(iVar9,0), iVar9 != 0)) {
                    func_0x00e97d5c(&uStack_ac,0x14);
                    iVar9 = (*(code *)*puStack_a8)(uStack_ac);
                    if (pcVar12 != (char *)0x0) {
                      UISliderNum::SetSelection(pcVar12,iVar9 + -1,0);
                      piVar6 = (int *)RoomSearchUI::InitModePanel(iVar5);
                      return piVar6;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  uStack_b0 = 0x1f587d;
  pcVar7 = &cRam0141e468;
  uStack_cc = unaff_r8;
  iStack_c8 = unaff_r10;
  pcStack_c4 = unaff_r11;
  iStack_c0 = iVar5;
  pcStack_bc = pcVar12;
  pcStack_b8 = pcVar14;
  pppiStack_b4 = &ppiStack_9c;
  if (cRam0141e468 == '\0') {
    uVar4 = func_0x00e8e7f8(0x30f);
    pcVar12 = (char *)0x1;
    *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3b0);
    *(undefined4 *)PTR_DAT_0127eebc = uVar4;
    uVar4 = func_0x00e8f1d0(0x4dd);
    cRam0141e468 = '\x01';
    *(undefined4 *)PTR_DAT_0127f150 = uVar4;
  }
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    pcVar7 = *(char **)(iVar5 + 0x1c);
  }
  if (iVar5 == 0 || pcVar7 == (char *)0x0) {
LAB_001f599e:
    do {
      func_0x00e899f0();
LAB_001f59a2:
      puVar15 = auStack_100;
      if ((*(int *)(uVar10 + 0x48) != 0) &&
         (piVar6 = (int *)UIControl::get_Visible(*(int *)(uVar10 + 0x48),0), piVar6 != (int *)0x0))
      {
        return piVar6;
      }
      if ((*(int *)(uVar10 + 0x4c) != 0) &&
         (piVar6 = (int *)UIControl::get_Visible(*(int *)(uVar10 + 0x4c),0), piVar6 != (int *)0x0))
      {
        return piVar6;
      }
      if ((*(int *)(uVar10 + 0x94) != 0) &&
         (piVar6 = (int *)UIControl::get_Visible(*(int *)(uVar10 + 0x94),0), piVar6 != (int *)0x0))
      {
        return piVar6;
      }
      if (*(int *)(uVar10 + 0x40) == 0) {
        return (int *)0x0;
      }
      piVar6 = (int *)UIControl::get_Visible(*(int *)(uVar10 + 0x40),0);
      if (piVar6 != (int *)0x1) {
        return piVar6;
      }
    } while (*(int *)(uVar10 + 0x40) == 0);
    if (*(int *)(*(int *)(uVar10 + 0x40) + 0x4c) == 0) {
      return (int *)0x0;
    }
    uVar17 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(uVar10 + 8));
    uVar4 = 0x1f5a15;
  }
  else {
    if (*(uint *)(pcVar7 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(pcVar7 + 0x20) == 0) {
      return (int *)0x0;
    }
    if ((int *)(uint)*(byte *)(uVar10 + 0x90) != (int *)0x0) {
      return (int *)(uint)*(byte *)(uVar10 + 0x90);
    }
    piVar6 = *(int **)(uVar10 + 0x14);
    if (piVar6 != (int *)0x0) {
      if ((char)piVar6[0x2d] == '\x01') {
        return piVar6;
      }
      piVar6 = (int *)NavigationMenuUI::IsWorkingIAP();
      if (piVar6 != (int *)0x0) {
        return piVar6;
      }
    }
    if ((*(int *)(uVar10 + 0x58) != 0) &&
       (piVar6 = (int *)NetLoadingUI::IsVisiableMessage(), piVar6 != (int *)0x0)) {
      return piVar6;
    }
    if (*(int *)(uVar10 + 0x44) == 0) goto LAB_001f59a2;
    iVar9 = UIControl::get_Visible(*(int *)(uVar10 + 0x44),0);
    pcVar11 = pcStack_b8;
    pcVar13 = pcStack_c4;
    iVar5 = iStack_c8;
    uVar2 = uStack_cc;
    if (iVar9 != 1) goto LAB_001f59a2;
    pcVar8 = *(char **)(uVar10 + 0x44);
    if (pcVar8 == (char *)0x0) goto LAB_001f599e;
    puVar15 = auStack_e0;
    pcVar12 = &cRam0141e304;
    if (cRam0141e304 == '\0') {
      uVar4 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
      uVar4 = func_0x00e8e7f8(0x30f);
      *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
      uVar4 = func_0x00e8e7f8(0x33);
      *(undefined4 *)PTR_DAT_0127c248 = uVar4;
      cRam0141e304 = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = Lobby::GetInstance(0,0);
    pcVar7 = pcVar8;
    pcVar14 = pcVar11;
    uVar10 = uVar2;
    unaff_r10 = iVar5;
    unaff_r11 = pcVar13;
    if (iVar9 == 0) {
      uVar4 = 0x1ce94b;
      uVar17 = func_0x00e899f0();
    }
    else {
      pcVar12 = (char *)Lobby::GetUserName(iVar9,0);
      uVar17 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(pcVar8 + 0x3c));
      uVar4 = 0x1ce8cf;
      puVar15 = auStack_e0;
    }
  }
  iVar5 = (int)((ulonglong)uVar17 >> 0x20);
  piVar6 = (int *)uVar17;
  *(undefined4 *)(puVar15 + -4) = uVar4;
  *(int *****)(puVar15 + -8) = &pppiStack_b4;
  *(char **)(puVar15 + -0xc) = pcVar14;
  *(char **)(puVar15 + -0x10) = pcVar12;
  *(char **)(puVar15 + -0x14) = pcVar7;
  *(char **)(puVar15 + -0x18) = unaff_r11;
  *(int *)(puVar15 + -0x1c) = unaff_r10;
  *(uint *)(puVar15 + -0x20) = uVar10;
  *(undefined8 *)(puVar15 + -0x60) = unaff_d8;
  *(undefined8 *)(puVar15 + -0x58) = unaff_d9;
  *(undefined8 *)(puVar15 + -0x50) = unaff_d10;
  *(undefined8 *)(puVar15 + -0x48) = unaff_d11;
  *(undefined8 *)(puVar15 + -0x40) = unaff_d12;
  *(undefined8 *)(puVar15 + -0x38) = unaff_d13;
  *(undefined8 *)(puVar15 + -0x30) = unaff_d14;
  *(undefined8 *)(puVar15 + -0x28) = unaff_d15;
  iVar9 = _DAT_001cea88 + 0x1ce97e;
  *(undefined **)(puVar15 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar15 + -0x78) = iVar9;
  uVar10 = _DAT_001cea8c;
  *(undefined1 **)(puVar15 + -0x74) = puVar15 + -8;
  *(undefined1 **)(puVar15 + -0x6c) = puVar15 + -0xa0;
  *(uint *)(puVar15 + -0x70) = (uVar10 | 1) + 0x1ce992;
  __Unwind_SjLj_Register(puVar15 + -0x94);
  if (piVar6 != (int *)0x0) {
    iVar9 = *piVar6;
    if (((uint)*(byte *)(iVar5 + 0xa8) <= (uint)*(byte *)(iVar9 + 0xa8)) &&
       (*(int *)(*(int *)(iVar9 + 0x58) + (uint)*(byte *)(iVar5 + 0xa8) * 4 + -4) == iVar5))
    goto LAB_001ce9f0;
    uVar4 = *(undefined4 *)(iVar9 + 0x18);
    *(undefined4 *)(puVar15 + -0x90) = 0xffffffff;
    func_0x00e89e94(puVar15 + -0x9c,uVar4,iVar5);
    *(undefined4 *)(puVar15 + -0x90) = 1;
    func_0x00e89b0c(*(undefined4 *)(puVar15 + -0x9c));
    *(undefined4 *)(puVar15 + -0x90) = 2;
    func_0x00e89944();
    puVar3 = (undefined *)(*(int *)(puVar15 + -0x9c) + -0xc);
    if (puVar3 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar6 = (int *)(*(int *)(puVar15 + -0x9c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar5 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar3,puVar15 + -0x98);
      }
    }
  }
  piVar6 = (int *)0x0;
LAB_001ce9f0:
  __Unwind_SjLj_Unregister(puVar15 + -0x94);
  return piVar6;
}



// bool MultiPlayerUI__Update (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x1f14c4

/* WARNING: Possible PIC construction at 0x001ce8ca: Changing call to branch */
/* WARNING: Possible PIC construction at 0x001f5a10: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001ce8ce) */
/* WARNING: Removing unreachable block (ram,0x001ce8e0) */
/* WARNING: Removing unreachable block (ram,0x001ce8e4) */
/* WARNING: Removing unreachable block (ram,0x001ce8e6) */
/* WARNING: Removing unreachable block (ram,0x001ce8e8) */
/* WARNING: Removing unreachable block (ram,0x001ce8ea) */
/* WARNING: Removing unreachable block (ram,0x001ce8ec) */
/* WARNING: Removing unreachable block (ram,0x001ce91a) */
/* WARNING: Removing unreachable block (ram,0x001ce920) */
/* WARNING: Removing unreachable block (ram,0x001ce924) */
/* WARNING: Removing unreachable block (ram,0x001ce93e) */
/* WARNING: Removing unreachable block (ram,0x001f5a14) */
/* WARNING: Removing unreachable block (ram,0x001f5a1e) */
/* WARNING: Removing unreachable block (ram,0x001f5a42) */
/* WARNING: Removing unreachable block (ram,0x001f5a48) */
/* WARNING: Removing unreachable block (ram,0x001f5b26) */
/* WARNING: Removing unreachable block (ram,0x001f5b2c) */
/* WARNING: Removing unreachable block (ram,0x001f5b2e) */
/* WARNING: Removing unreachable block (ram,0x001f5b30) */
/* WARNING: Removing unreachable block (ram,0x001f5b32) */
/* WARNING: Removing unreachable block (ram,0x001f5b34) */
/* WARNING: Removing unreachable block (ram,0x001f5b38) */
/* WARNING: Removing unreachable block (ram,0x001f5b58) */
/* WARNING: Removing unreachable block (ram,0x001f5b5e) */
/* WARNING: Removing unreachable block (ram,0x001f5b62) */
/* WARNING: Removing unreachable block (ram,0x001f5b74) */
/* WARNING: Removing unreachable block (ram,0x001f5b86) */
/* WARNING: Removing unreachable block (ram,0x001f5ba4) */
/* WARNING: Removing unreachable block (ram,0x001f5bd2) */
/* WARNING: Removing unreachable block (ram,0x001f5bd6) */
/* WARNING: Removing unreachable block (ram,0x001f5bde) */
/* WARNING: Removing unreachable block (ram,0x001f5c0c) */
/* WARNING: Removing unreachable block (ram,0x001f5c10) */
/* WARNING: Removing unreachable block (ram,0x001f5c16) */
/* WARNING: Removing unreachable block (ram,0x001f5c32) */
/* WARNING: Removing unreachable block (ram,0x001f5c38) */
/* WARNING: Removing unreachable block (ram,0x001f5c3c) */
/* WARNING: Removing unreachable block (ram,0x001f5a5c) */
/* WARNING: Removing unreachable block (ram,0x001f5a64) */
/* WARNING: Removing unreachable block (ram,0x001f5a66) */
/* WARNING: Removing unreachable block (ram,0x001f5a68) */
/* WARNING: Removing unreachable block (ram,0x001f5a6a) */
/* WARNING: Removing unreachable block (ram,0x001f5a84) */
/* WARNING: Removing unreachable block (ram,0x001f5a94) */
/* WARNING: Removing unreachable block (ram,0x001f5a9a) */
/* WARNING: Removing unreachable block (ram,0x001f5a9e) */
/* WARNING: Removing unreachable block (ram,0x001f5aa4) */
/* WARNING: Removing unreachable block (ram,0x001f5ab6) */
/* WARNING: Removing unreachable block (ram,0x001f5abc) */
/* WARNING: Removing unreachable block (ram,0x001f5abe) */
/* WARNING: Removing unreachable block (ram,0x001f5ac0) */
/* WARNING: Removing unreachable block (ram,0x001f5ac2) */
/* WARNING: Removing unreachable block (ram,0x001f5ac6) */
/* WARNING: Removing unreachable block (ram,0x001f5aea) */
/* WARNING: Removing unreachable block (ram,0x001f5aee) */
/* WARNING: Removing unreachable block (ram,0x001f5b06) */
/* WARNING: Removing unreachable block (ram,0x001f5b18) */
/* WARNING: Removing unreachable block (ram,0x001f5b24) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * MultiPlayerUI::Update(char *param_1)

{
  bool bVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  char *pcVar13;
  undefined8 *puVar14;
  char *pcVar15;
  undefined *unaff_r5;
  char *pcVar16;
  uint unaff_r8;
  undefined4 unaff_r10;
  char *unaff_r11;
  undefined1 *puVar17;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  double dVar18;
  undefined8 uVar19;
  undefined1 auStack_d8 [32];
  undefined1 auStack_b8 [20];
  uint uStack_a4;
  undefined4 uStack_a0;
  char *pcStack_9c;
  int iStack_98;
  char *pcStack_94;
  char *pcStack_90;
  int **ppiStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  char *pcStack_7c;
  undefined *puStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined *puStack_64;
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
  int iStack_24;
  
  if (cRam0141e464 == '\0') {
    uVar7 = func_0x00e8e7f8(0x182);
    unaff_r5 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127db40 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(10);
    cRam0141e464 = '\x01';
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
  }
  iStack_24 = 0;
  uStack_28 = 0;
  if (param_1[0xc] != '\x02') {
    if (param_1[0xc] != '\0') {
      return (int *)0x0;
    }
    iVar9 = Create(param_1);
    if (iVar9 == 1) {
      RefreshRoomList(param_1,0);
      param_1[0xc] = '\x02';
      return (int *)0x0;
    }
    return (int *)0x0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pcVar8 = (char *)iPhoneInputMgr::MockTouches(0,0);
  pcVar15 = &cRam0141e464;
  puVar6 = unaff_r5;
  pcVar16 = param_1;
  if (pcVar8 != (char *)0x0) {
    unaff_r11 = pcVar8 + 0x2c;
    for (unaff_r8 = 0; (int)unaff_r8 < (int)*(uint *)(pcVar8 + 0xc); unaff_r8 = unaff_r8 + 1) {
      if (*(uint *)(pcVar8 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pcVar15 = pcVar8;
      puVar6 = unaff_r5;
      if (*(int *)(param_1 + 8) == 0) goto LAB_001f5768;
      uStack_40 = *(undefined4 *)(unaff_r11 + -0x1c);
      uStack_44 = *(undefined4 *)(unaff_r11 + -0x18);
      uStack_48 = *(undefined4 *)(unaff_r11 + -0x14);
      uStack_4c = *(undefined4 *)(unaff_r11 + -0xc);
      uStack_50 = *(undefined4 *)(unaff_r11 + -4);
      uStack_54 = *(undefined4 *)unaff_r11;
      unaff_r10 = *(undefined4 *)(unaff_r11 + -0x10);
      unaff_r5 = *(undefined **)(unaff_r11 + -8);
      iVar9 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(param_1 + 8) + 0x24),0,0)
      ;
      if (iVar9 == 1) {
        puVar6 = unaff_r5;
        if (*(int *)(param_1 + 0x44) == 0) goto LAB_001f5768;
        iVar9 = UIControl::get_Visible(*(int *)(param_1 + 0x44),0);
        if (iVar9 != 0) break;
        if (*(int *)(param_1 + 0x48) == 0) goto LAB_001f5768;
        iVar9 = UIControl::get_Visible(*(int *)(param_1 + 0x48),0);
        if (iVar9 != 0) break;
        if (*(int *)(param_1 + 0x4c) == 0) goto LAB_001f5768;
        iVar9 = UIControl::get_Visible(*(int *)(param_1 + 0x4c),0);
        if (iVar9 != 0) break;
        if (*(int *)(param_1 + 0x14) == 0) goto LAB_001f5768;
        iVar9 = NavigationMenuUI::IsWorkingIAP();
        if (iVar9 != 0) break;
        iVar10 = *(int *)(param_1 + 8);
        iVar9 = 0;
        if (iVar10 != 0) {
          iVar9 = *(int *)(iVar10 + 0x24);
        }
        if (iVar10 == 0 || iVar9 == 0) goto LAB_001f5768;
        uStack_68 = uStack_4c;
        uStack_60 = uStack_50;
        uStack_5c = uStack_54;
        uStack_58 = 0;
        uStack_6c = unaff_r10;
        puStack_64 = unaff_r5;
        UIManager::HandleInput(iVar9,uStack_40,uStack_44,uStack_48);
      }
      unaff_r11 = unaff_r11 + 0x20;
    }
    pcVar15 = param_1;
    puVar6 = unaff_r5;
    if (*(int *)(param_1 + 0x5c) != 0) {
      iVar9 = System.String::Equals(*(int *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x70),0);
      puVar6 = PTR_DAT_0127c380;
      if (iVar9 != 0) goto LAB_001f56e2;
      if (param_1[0x98] == '\0') {
        pcVar16 = *(char **)(param_1 + 0x5c);
        iVar9 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar6;
        }
        iVar9 = System.String::op_Inequality(0,pcVar16,**(undefined4 **)(iVar9 + 0x50),0);
        if (*(int *)(param_1 + 0x50) != 0) {
          UISliderTab::ShowSlider(*(int *)(param_1 + 0x50),iVar9 != 1,0);
          goto LAB_001f56d6;
        }
      }
      else {
        param_1[0x98] = '\0';
        puVar6 = unaff_r5;
        if (*(int *)(param_1 + 0x4c) != 0) {
          RoomSearchUI::ResetAllConditions();
          SetAdvancedBtnText(param_1);
LAB_001f56d6:
          *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x5c);
          RefreshRoomList(param_1,1);
LAB_001f56e2:
          if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&uStack_34,0,0);
          uStack_68 = *(undefined4 *)(param_1 + 0x78);
          puStack_64 = *(undefined **)(param_1 + 0x7c);
          uStack_60 = *(undefined4 *)(param_1 + 0x80);
          uStack_6c = uStack_2c;
          uStack_5c = 0;
          System.DateTime::op_Subtraction(&uStack_3c,0,uStack_34,uStack_30);
          iStack_24 = uStack_38;
          uStack_28 = uStack_3c;
          dVar18 = (double)System.TimeSpan::get_TotalSeconds(&uStack_28,0);
          if (15.0 <= dVar18) {
            RefreshRoomList(param_1,0);
          }
          ShowPromotion(param_1);
          return (int *)0x0;
        }
      }
    }
  }
LAB_001f5768:
  iVar9 = func_0x00e899f0();
  uStack_70 = 0x1f576d;
  pcVar8 = &cRam0141e5b8;
  pcStack_7c = pcVar15;
  puStack_78 = puVar6;
  piStack_74 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e5b8 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141e5b8 = '\x01';
  }
  *(undefined4 *)(iVar9 + 0x84) = 4;
  if (*(int *)(iVar9 + 0x54) != 0) {
    UIComboBox::SetSelection(*(int *)(iVar9 + 0x54),0,0);
    if (*(int *)(iVar9 + 0x6c) != 0) {
      UISliderTab::SetSelection(*(int *)(iVar9 + 0x6c),0,0);
      if (*(int *)(iVar9 + 0x5c) != 0) {
        UIComboBox::SetSelection(*(int *)(iVar9 + 0x5c),0,0);
        if (*(int *)(iVar9 + 0x60) != 0) {
          UIComboBox::SetSelection(*(int *)(iVar9 + 0x60),0,0);
          if (*(int *)(iVar9 + 0x60) != 0) {
            UIControl::set_Enable(*(int *)(iVar9 + 0x60),0,0);
            if (*(int *)(iVar9 + 0x68) != 0) {
              UISliderSwitch::SetSelection(*(int *)(iVar9 + 0x68),0,0);
              if (*(int *)(iVar9 + 0x58) != 0) {
                UIComboBox::SetSelection(*(int *)(iVar9 + 0x58),0,0);
                if (*(int *)(iVar9 + 0x7c) != 0) {
                  UISliderNum::SetSelection(*(int *)(iVar9 + 0x7c),0,0);
                  pcVar8 = *(char **)(iVar9 + 0x80);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar10 = GameApp::GetInstance(0,0);
                  if (((iVar10 != 0) && (iVar10 = GameApp::GetUserState(iVar10,0), iVar10 != 0)) &&
                     (iVar10 = UserState::GetRankList(iVar10,0), iVar10 != 0)) {
                    func_0x00e97d5c(&uStack_84,0x14);
                    iVar10 = (*(code *)*puStack_80)(uStack_84);
                    if (pcVar8 != (char *)0x0) {
                      UISliderNum::SetSelection(pcVar8,iVar10 + -1,0);
                      piVar11 = (int *)RoomSearchUI::InitModePanel(iVar9);
                      return piVar11;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  uStack_88 = 0x1f587d;
  pcVar15 = &cRam0141e468;
  uStack_a4 = unaff_r8;
  uStack_a0 = unaff_r10;
  pcStack_9c = unaff_r11;
  iStack_98 = iVar9;
  pcStack_94 = pcVar8;
  pcStack_90 = pcVar16;
  ppiStack_8c = &piStack_74;
  if (cRam0141e468 == '\0') {
    uVar7 = func_0x00e8e7f8(0x30f);
    pcVar8 = (char *)0x1;
    *(undefined4 *)PTR_DAT_0127ee58 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3b0);
    *(undefined4 *)PTR_DAT_0127eebc = uVar7;
    uVar7 = func_0x00e8f1d0(0x4dd);
    cRam0141e468 = '\x01';
    *(undefined4 *)PTR_DAT_0127f150 = uVar7;
  }
  iVar9 = Res2DManager::GetInstance(0,0);
  if (iVar9 != 0) {
    pcVar15 = *(char **)(iVar9 + 0x1c);
  }
  if (iVar9 == 0 || pcVar15 == (char *)0x0) {
LAB_001f599e:
    do {
      func_0x00e899f0();
LAB_001f59a2:
      puVar17 = auStack_d8;
      if ((*(int *)(uVar12 + 0x48) != 0) &&
         (piVar11 = (int *)UIControl::get_Visible(*(int *)(uVar12 + 0x48),0), piVar11 != (int *)0x0)
         ) {
        return piVar11;
      }
      if ((*(int *)(uVar12 + 0x4c) != 0) &&
         (piVar11 = (int *)UIControl::get_Visible(*(int *)(uVar12 + 0x4c),0), piVar11 != (int *)0x0)
         ) {
        return piVar11;
      }
      if ((*(int *)(uVar12 + 0x94) != 0) &&
         (piVar11 = (int *)UIControl::get_Visible(*(int *)(uVar12 + 0x94),0), piVar11 != (int *)0x0)
         ) {
        return piVar11;
      }
      if (*(int *)(uVar12 + 0x40) == 0) {
        return (int *)0x0;
      }
      piVar11 = (int *)UIControl::get_Visible(*(int *)(uVar12 + 0x40),0);
      if (piVar11 != (int *)0x1) {
        return piVar11;
      }
    } while (*(int *)(uVar12 + 0x40) == 0);
    if (*(int *)(*(int *)(uVar12 + 0x40) + 0x4c) == 0) {
      return (int *)0x0;
    }
    uVar19 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(uVar12 + 8));
    uVar7 = 0x1f5a15;
  }
  else {
    if (*(uint *)(pcVar15 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(pcVar15 + 0x20) == 0) {
      return (int *)0x0;
    }
    if ((int *)(uint)*(byte *)(uVar12 + 0x90) != (int *)0x0) {
      return (int *)(uint)*(byte *)(uVar12 + 0x90);
    }
    piVar11 = *(int **)(uVar12 + 0x14);
    if (piVar11 != (int *)0x0) {
      if ((char)piVar11[0x2d] == '\x01') {
        return piVar11;
      }
      piVar11 = (int *)NavigationMenuUI::IsWorkingIAP();
      if (piVar11 != (int *)0x0) {
        return piVar11;
      }
    }
    if ((*(int *)(uVar12 + 0x58) != 0) &&
       (piVar11 = (int *)NetLoadingUI::IsVisiableMessage(), piVar11 != (int *)0x0)) {
      return piVar11;
    }
    if (*(int *)(uVar12 + 0x44) == 0) goto LAB_001f59a2;
    iVar9 = UIControl::get_Visible(*(int *)(uVar12 + 0x44),0);
    pcVar4 = pcStack_90;
    pcVar3 = pcStack_9c;
    uVar7 = uStack_a0;
    uVar2 = uStack_a4;
    if (iVar9 != 1) goto LAB_001f59a2;
    pcVar13 = *(char **)(uVar12 + 0x44);
    if (pcVar13 == (char *)0x0) goto LAB_001f599e;
    puVar17 = auStack_b8;
    pcVar8 = &cRam0141e304;
    if (cRam0141e304 == '\0') {
      uVar5 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
      uVar5 = func_0x00e8e7f8(0x30f);
      *(undefined4 *)PTR_DAT_0127ee58 = uVar5;
      uVar5 = func_0x00e8e7f8(0x33);
      *(undefined4 *)PTR_DAT_0127c248 = uVar5;
      cRam0141e304 = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = Lobby::GetInstance(0,0);
    pcVar15 = pcVar13;
    pcVar16 = pcVar4;
    uVar12 = uVar2;
    unaff_r10 = uVar7;
    unaff_r11 = pcVar3;
    if (iVar9 == 0) {
      uVar7 = 0x1ce94b;
      uVar19 = func_0x00e899f0();
    }
    else {
      pcVar8 = (char *)Lobby::GetUserName(iVar9,0);
      uVar19 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(pcVar13 + 0x3c));
      uVar7 = 0x1ce8cf;
      puVar17 = auStack_b8;
    }
  }
  iVar9 = (int)((ulonglong)uVar19 >> 0x20);
  piVar11 = (int *)uVar19;
  *(undefined4 *)(puVar17 + -4) = uVar7;
  *(int ****)(puVar17 + -8) = &ppiStack_8c;
  *(char **)(puVar17 + -0xc) = pcVar16;
  *(char **)(puVar17 + -0x10) = pcVar8;
  *(char **)(puVar17 + -0x14) = pcVar15;
  *(char **)(puVar17 + -0x18) = unaff_r11;
  *(undefined4 *)(puVar17 + -0x1c) = unaff_r10;
  *(uint *)(puVar17 + -0x20) = uVar12;
  puVar14 = (undefined8 *)((uint)(puVar17 + -0x60) & 0xfffffff0);
  *puVar14 = unaff_d8;
  puVar14[1] = unaff_d9;
  puVar14[2] = unaff_d10;
  puVar14[3] = unaff_d11;
  puVar14[4] = unaff_d12;
  puVar14[5] = unaff_d13;
  puVar14[6] = unaff_d14;
  puVar14[7] = unaff_d15;
  iVar10 = _DAT_001cea88 + 0x1ce97e;
  *(undefined **)((int)puVar14 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar14 + -3) = iVar10;
  uVar12 = _DAT_001cea8c;
  *(undefined1 **)((int)puVar14 - 0x14) = puVar17 + -8;
  *(undefined8 **)((int)puVar14 - 0xc) = puVar14 + -8;
  *(uint *)(puVar14 + -2) = (uVar12 | 1) + 0x1ce992;
  __Unwind_SjLj_Register((int)puVar14 - 0x34);
  if (piVar11 != (int *)0x0) {
    iVar10 = *piVar11;
    if (((uint)*(byte *)(iVar9 + 0xa8) <= (uint)*(byte *)(iVar10 + 0xa8)) &&
       (*(int *)(*(int *)(iVar10 + 0x58) + (uint)*(byte *)(iVar9 + 0xa8) * 4 + -4) == iVar9))
    goto LAB_001ce9f0;
    uVar7 = *(undefined4 *)(iVar10 + 0x18);
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    func_0x00e89e94((int)puVar14 - 0x3c,uVar7,iVar9);
    uVar7 = *(undefined4 *)((int)puVar14 - 0x3c);
    *(undefined4 *)(puVar14 + -6) = 1;
    func_0x00e89b0c(uVar7);
    *(undefined4 *)(puVar14 + -6) = 2;
    func_0x00e89944();
    puVar6 = (undefined *)(*(int *)((int)puVar14 - 0x3c) + -0xc);
    if (puVar6 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar11 = (int *)(*(int *)((int)puVar14 - 0x3c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar11);
        iVar9 = *piVar11;
        bVar1 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar1);
      *piVar11 = iVar9 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar9 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar6,puVar14 + -7);
      }
    }
  }
  piVar11 = (int *)0x0;
LAB_001ce9f0:
  __Unwind_SjLj_Unregister((int)puVar14 - 0x34);
  return piVar11;
}



// void MultiPlayerUI__OnGUI (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x1f187c

/* WARNING: Possible PIC construction at 0x001ce8ca: Changing call to branch */
/* WARNING: Possible PIC construction at 0x001f5a10: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001ce8ce) */
/* WARNING: Removing unreachable block (ram,0x001ce8e0) */
/* WARNING: Removing unreachable block (ram,0x001ce8e4) */
/* WARNING: Removing unreachable block (ram,0x001ce8e6) */
/* WARNING: Removing unreachable block (ram,0x001ce8e8) */
/* WARNING: Removing unreachable block (ram,0x001ce8ea) */
/* WARNING: Removing unreachable block (ram,0x001ce8ec) */
/* WARNING: Removing unreachable block (ram,0x001ce91a) */
/* WARNING: Removing unreachable block (ram,0x001ce920) */
/* WARNING: Removing unreachable block (ram,0x001ce924) */
/* WARNING: Removing unreachable block (ram,0x001ce93e) */
/* WARNING: Removing unreachable block (ram,0x001f5a14) */
/* WARNING: Removing unreachable block (ram,0x001f5a1e) */
/* WARNING: Removing unreachable block (ram,0x001f5a42) */
/* WARNING: Removing unreachable block (ram,0x001f5a48) */
/* WARNING: Removing unreachable block (ram,0x001f5b26) */
/* WARNING: Removing unreachable block (ram,0x001f5b2c) */
/* WARNING: Removing unreachable block (ram,0x001f5b2e) */
/* WARNING: Removing unreachable block (ram,0x001f5b30) */
/* WARNING: Removing unreachable block (ram,0x001f5b32) */
/* WARNING: Removing unreachable block (ram,0x001f5b34) */
/* WARNING: Removing unreachable block (ram,0x001f5b38) */
/* WARNING: Removing unreachable block (ram,0x001f5b58) */
/* WARNING: Removing unreachable block (ram,0x001f5b5e) */
/* WARNING: Removing unreachable block (ram,0x001f5b62) */
/* WARNING: Removing unreachable block (ram,0x001f5b74) */
/* WARNING: Removing unreachable block (ram,0x001f5b86) */
/* WARNING: Removing unreachable block (ram,0x001f5ba4) */
/* WARNING: Removing unreachable block (ram,0x001f5bd2) */
/* WARNING: Removing unreachable block (ram,0x001f5bd6) */
/* WARNING: Removing unreachable block (ram,0x001f5bde) */
/* WARNING: Removing unreachable block (ram,0x001f5c0c) */
/* WARNING: Removing unreachable block (ram,0x001f5c10) */
/* WARNING: Removing unreachable block (ram,0x001f5c16) */
/* WARNING: Removing unreachable block (ram,0x001f5c32) */
/* WARNING: Removing unreachable block (ram,0x001f5c38) */
/* WARNING: Removing unreachable block (ram,0x001f5c3c) */
/* WARNING: Removing unreachable block (ram,0x001f5a5c) */
/* WARNING: Removing unreachable block (ram,0x001f5a64) */
/* WARNING: Removing unreachable block (ram,0x001f5a66) */
/* WARNING: Removing unreachable block (ram,0x001f5a68) */
/* WARNING: Removing unreachable block (ram,0x001f5a6a) */
/* WARNING: Removing unreachable block (ram,0x001f5a84) */
/* WARNING: Removing unreachable block (ram,0x001f5a94) */
/* WARNING: Removing unreachable block (ram,0x001f5a9a) */
/* WARNING: Removing unreachable block (ram,0x001f5a9e) */
/* WARNING: Removing unreachable block (ram,0x001f5aa4) */
/* WARNING: Removing unreachable block (ram,0x001f5ab6) */
/* WARNING: Removing unreachable block (ram,0x001f5abc) */
/* WARNING: Removing unreachable block (ram,0x001f5abe) */
/* WARNING: Removing unreachable block (ram,0x001f5ac0) */
/* WARNING: Removing unreachable block (ram,0x001f5ac2) */
/* WARNING: Removing unreachable block (ram,0x001f5ac6) */
/* WARNING: Removing unreachable block (ram,0x001f5aea) */
/* WARNING: Removing unreachable block (ram,0x001f5aee) */
/* WARNING: Removing unreachable block (ram,0x001f5b06) */
/* WARNING: Removing unreachable block (ram,0x001f5b18) */
/* WARNING: Removing unreachable block (ram,0x001f5b24) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * MultiPlayerUI::OnGUI(int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;
  undefined8 *puVar9;
  char *pcVar10;
  char *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar11;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar12;
  undefined1 auStack_54 [32];
  undefined1 auStack_34 [20];
  
  pcVar10 = &cRam0141e468;
  if (cRam0141e468 == '\0') {
    uVar4 = func_0x00e8e7f8(0x30f);
    unaff_r5 = (char *)0x1;
    *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3b0);
    *(undefined4 *)PTR_DAT_0127eebc = uVar4;
    uVar4 = func_0x00e8f1d0(0x4dd);
    cRam0141e468 = '\x01';
    *(undefined4 *)PTR_DAT_0127f150 = uVar4;
  }
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    pcVar10 = *(char **)(iVar5 + 0x1c);
  }
  if (iVar5 == 0 || pcVar10 == (char *)0x0) {
LAB_001f599e:
    do {
      func_0x00e899f0();
LAB_001f59a2:
      puVar11 = auStack_54;
      if ((*(int *)(param_1 + 0x48) != 0) &&
         (piVar6 = (int *)UIControl::get_Visible(*(int *)(param_1 + 0x48),0), piVar6 != (int *)0x0))
      {
        return piVar6;
      }
      if ((*(int *)(param_1 + 0x4c) != 0) &&
         (piVar6 = (int *)UIControl::get_Visible(*(int *)(param_1 + 0x4c),0), piVar6 != (int *)0x0))
      {
        return piVar6;
      }
      if ((*(int *)(param_1 + 0x94) != 0) &&
         (piVar6 = (int *)UIControl::get_Visible(*(int *)(param_1 + 0x94),0), piVar6 != (int *)0x0))
      {
        return piVar6;
      }
      if (*(int *)(param_1 + 0x40) == 0) {
        return (int *)0x0;
      }
      piVar6 = (int *)UIControl::get_Visible(*(int *)(param_1 + 0x40),0);
      if (piVar6 != (int *)0x1) {
        return piVar6;
      }
    } while (*(int *)(param_1 + 0x40) == 0);
    if (*(int *)(*(int *)(param_1 + 0x40) + 0x4c) == 0) {
      return (int *)0x0;
    }
    uVar12 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(param_1 + 8));
    uVar4 = 0x1f5a15;
  }
  else {
    if (*(uint *)(pcVar10 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(pcVar10 + 0x20) == 0) {
      return (int *)0x0;
    }
    if ((int *)(uint)*(byte *)(param_1 + 0x90) != (int *)0x0) {
      return (int *)(uint)*(byte *)(param_1 + 0x90);
    }
    piVar6 = *(int **)(param_1 + 0x14);
    if (piVar6 != (int *)0x0) {
      if ((char)piVar6[0x2d] == '\x01') {
        return piVar6;
      }
      piVar6 = (int *)NavigationMenuUI::IsWorkingIAP();
      if (piVar6 != (int *)0x0) {
        return piVar6;
      }
    }
    if ((*(int *)(param_1 + 0x58) != 0) &&
       (piVar6 = (int *)NetLoadingUI::IsVisiableMessage(), piVar6 != (int *)0x0)) {
      return piVar6;
    }
    if (*(int *)(param_1 + 0x44) == 0) goto LAB_001f59a2;
    iVar5 = UIControl::get_Visible(*(int *)(param_1 + 0x44),0);
    if (iVar5 != 1) goto LAB_001f59a2;
    pcVar7 = *(char **)(param_1 + 0x44);
    if (pcVar7 == (char *)0x0) goto LAB_001f599e;
    puVar11 = auStack_34;
    unaff_r5 = &cRam0141e304;
    if (cRam0141e304 == '\0') {
      uVar4 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
      uVar4 = func_0x00e8e7f8(0x30f);
      *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
      uVar4 = func_0x00e8e7f8(0x33);
      *(undefined4 *)PTR_DAT_0127c248 = uVar4;
      cRam0141e304 = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = Lobby::GetInstance(0,0);
    pcVar10 = pcVar7;
    param_1 = unaff_r8;
    if (iVar5 == 0) {
      uVar4 = 0x1ce94b;
      uVar12 = func_0x00e899f0();
    }
    else {
      unaff_r5 = (char *)Lobby::GetUserName(iVar5,0);
      uVar12 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(pcVar7 + 0x3c));
      uVar4 = 0x1ce8cf;
      puVar11 = auStack_34;
    }
  }
  iVar5 = (int)((ulonglong)uVar12 >> 0x20);
  piVar6 = (int *)uVar12;
  *(undefined4 *)(puVar11 + -4) = uVar4;
  *(undefined1 **)(puVar11 + -8) = auStack_34 + 0x2c;
  *(undefined4 *)(puVar11 + -0xc) = unaff_r6;
  *(char **)(puVar11 + -0x10) = unaff_r5;
  *(char **)(puVar11 + -0x14) = pcVar10;
  *(undefined4 *)(puVar11 + -0x18) = unaff_r11;
  *(undefined4 *)(puVar11 + -0x1c) = unaff_r10;
  *(int *)(puVar11 + -0x20) = param_1;
  puVar9 = (undefined8 *)((uint)(puVar11 + -0x60) & 0xfffffff0);
  *puVar9 = unaff_d8;
  puVar9[1] = unaff_d9;
  puVar9[2] = unaff_d10;
  puVar9[3] = unaff_d11;
  puVar9[4] = unaff_d12;
  puVar9[5] = unaff_d13;
  puVar9[6] = unaff_d14;
  puVar9[7] = unaff_d15;
  iVar8 = _DAT_001cea88 + 0x1ce97e;
  *(undefined **)((int)puVar9 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar9 + -3) = iVar8;
  uVar2 = _DAT_001cea8c;
  *(undefined1 **)((int)puVar9 - 0x14) = puVar11 + -8;
  *(undefined8 **)((int)puVar9 - 0xc) = puVar9 + -8;
  *(uint *)(puVar9 + -2) = (uVar2 | 1) + 0x1ce992;
  __Unwind_SjLj_Register((int)puVar9 - 0x34);
  if (piVar6 != (int *)0x0) {
    iVar8 = *piVar6;
    if (((uint)*(byte *)(iVar5 + 0xa8) <= (uint)*(byte *)(iVar8 + 0xa8)) &&
       (*(int *)(*(int *)(iVar8 + 0x58) + (uint)*(byte *)(iVar5 + 0xa8) * 4 + -4) == iVar5))
    goto LAB_001ce9f0;
    uVar4 = *(undefined4 *)(iVar8 + 0x18);
    *(undefined4 *)(puVar9 + -6) = 0xffffffff;
    func_0x00e89e94((int)puVar9 - 0x3c,uVar4,iVar5);
    uVar4 = *(undefined4 *)((int)puVar9 - 0x3c);
    *(undefined4 *)(puVar9 + -6) = 1;
    func_0x00e89b0c(uVar4);
    *(undefined4 *)(puVar9 + -6) = 2;
    func_0x00e89944();
    puVar3 = (undefined *)(*(int *)((int)puVar9 - 0x3c) + -0xc);
    if (puVar3 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar6 = (int *)(*(int *)((int)puVar9 - 0x3c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar5 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar3,puVar9 + -7);
      }
    }
  }
  piVar6 = (int *)0x0;
LAB_001ce9f0:
  __Unwind_SjLj_Unregister((int)puVar9 - 0x34);
  return piVar6;
}



// void MultiPlayerUI__HideNetLoading (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x1f1c64

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * MultiPlayerUI::HideNetLoading(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  int **ppiVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  int *piVar14;
  undefined *puVar15;
  int *piVar16;
  undefined *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  undefined *extraout_r2;
  int *extraout_r3;
  char *pcVar22;
  undefined4 unaff_r8;
  undefined *puVar23;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined8 unaff_d8;
  undefined8 uVar24;
  double dVar25;
  undefined1 auStack_120 [4];
  int iStack_11c;
  undefined4 uStack_118;
  undefined1 auStack_114 [4];
  undefined4 uStack_110;
  undefined *puStack_fc;
  int iStack_f8;
  int ***pppiStack_f4;
  int iStack_f0;
  undefined1 *puStack_ec;
  int **ppiStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int **ppiStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int **ppiStack_38;
  undefined4 uStack_34;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    func_0x00e97d5c(&iStack_10,0xd);
    piVar11 = (int *)(*(code *)*puStack_c)(iStack_10);
    return piVar11;
  }
  uVar24 = func_0x00e899f0();
  piVar11 = (int *)((ulonglong)uVar24 >> 0x20);
  iVar19 = (int)uVar24;
  uStack_14 = 0x1f5c87;
  ppiStack_38 = (int **)unaff_d8;
  uStack_34 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  pcVar22 = &cRam0141e46c;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e46c == '\0') {
    uVar12 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar12;
    uVar12 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar12;
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    uVar12 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x386);
    *(undefined4 *)PTR_DAT_0127eff8 = uVar12;
    uVar12 = func_0x00e8e7f8(0x2f7);
    *(undefined4 *)PTR_DAT_0127edcc = uVar12;
    uVar12 = func_0x00e8e7f8(0x2fa);
    *(undefined4 *)PTR_DAT_0127eeb0 = uVar12;
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar12;
    uVar12 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar12;
    uVar12 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar12;
    uVar12 = func_0x00e8f1d0(0x4c1);
    cRam0141e46c = '\x01';
    *(undefined4 *)PTR_DAT_0127f0e0 = uVar12;
  }
  puVar17 = PTR_DAT_0127e7f0;
  piVar13 = (int *)PTR_DAT_0127cbe4;
  iStack_44 = 0;
  uStack_48 = 0;
  if (piVar11 == *(int **)(iVar19 + 0x10)) {
LAB_001f5ed0:
    puVar17 = PTR_DAT_0127ee58;
    uVar12 = *(undefined4 *)(iVar19 + 8);
    iVar20 = func_0x001ce94c(uVar12,*(undefined4 *)PTR_DAT_0127ee58);
    if (iVar20 != 0) {
      func_0x001ce94c(uVar12,*(undefined4 *)puVar17);
      MultiMenuScript::Logout();
      uVar12 = *(undefined4 *)(iVar19 + 8);
      iVar20 = func_0x001ce94c(uVar12,*(undefined4 *)puVar17);
      if (iVar20 != 0) {
        uVar12 = func_0x001ce94c(uVar12,*(undefined4 *)puVar17);
        func_0x00e97d5c(&uStack_40,7,uVar12);
        (*(code *)*puStack_3c)(uStack_40);
        piVar11 = (int *)UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127e700,0);
        return piVar11;
      }
    }
  }
  else if (piVar11 == *(int **)(iVar19 + 0x1c)) {
    iVar20 = AudioManager::GetInstance(0,0);
    puVar17 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((iVar20 != 0) &&
       (AudioManager::PlaySound(iVar20,**(undefined4 **)(*(int *)puVar17 + 0x50),0),
       *(int *)(iVar19 + 0x44) != 0)) goto LAB_001f5f88;
  }
  else if (piVar11 == *(int **)(iVar19 + 0x44)) {
    iVar20 = AudioManager::GetInstance(0,0);
    puVar17 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar20 != 0) {
      AudioManager::PlaySound(iVar20,**(undefined4 **)(*(int *)puVar17 + 0x50),0);
      if (extraout_r2 == (undefined *)0x0) {
        if (*(int *)(iVar19 + 0x58) == 0) goto LAB_001f6308;
        NetLoadingUI::Show(*(int *)(iVar19 + 0x58),10);
        *(undefined1 *)(iVar19 + 0x90) = 1;
      }
      if (*(int *)(iVar19 + 0x44) == 0) {
LAB_001f7152:
        func_0x00e899f0();
LAB_001f7156:
        iVar19 = func_0x00e899f0();
        uStack_78 = 0x1f715b;
        iVar19 = *(int *)(iVar19 + 0x34);
        ppiStack_7c = &piStack_18;
        if (iVar19 == 0) {
          iVar19 = func_0x00e899f0();
        }
        uStack_118 = *(undefined4 *)(iVar19 + 0x1c);
        System.Threading.Monitor::Enter(0,uStack_118,0);
        iVar20 = *(int *)(iVar19 + 0x14);
        iStack_f8 = _DAT_001a3a90 + 0x1a39c0;
        puStack_fc = PTR____gxx_personality_sj0_0127c070;
        iStack_f0 = (_DAT_001a3a94 | 1) + 0x1a39d6;
        pppiStack_f4 = &ppiStack_7c;
        puStack_ec = auStack_120;
        __Unwind_SjLj_Register(auStack_114);
        if (iVar20 != 0) {
          uStack_110 = 1;
          iStack_11c = iVar19;
          Connection::Close(iVar20);
          iVar19 = iStack_11c;
        }
        *(undefined4 *)(iVar19 + 0x14) = 0;
        iVar5 = *(int *)(iVar19 + 0x34);
        iVar20 = 0;
        if (iVar5 != 0) {
          iVar20 = *(int *)(iVar5 + 8);
        }
        if (iVar5 != 0 && iVar20 != 0) {
          uStack_110 = 2;
          iStack_11c = iVar19;
          SynQueue::clear();
          iVar19 = iStack_11c;
        }
        iVar20 = *(int *)(iVar19 + 0x38);
        iVar19 = 0;
        if (iVar20 != 0) {
          iVar19 = *(int *)(iVar20 + 8);
        }
        if (iVar20 != 0 && iVar19 != 0) {
          uStack_110 = 3;
          SynQueue::clear();
        }
        uStack_110 = 0xffffffff;
        System.Threading.Monitor::Exit(0,uStack_118,0);
        piVar11 = (int *)__Unwind_SjLj_Unregister(auStack_114);
        return piVar11;
      }
LAB_001f5ff4:
      uVar12 = 0xd;
LAB_001f5ff8:
      func_0x00e97d5c(&uStack_40,uVar12);
      piVar11 = (int *)(*(code *)*puStack_3c)(uStack_40);
      return piVar11;
    }
  }
  else if (piVar11 == *(int **)(iVar19 + 0x20)) {
    iVar20 = AudioManager::GetInstance(0,0);
    puVar17 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar20 != 0) {
      AudioManager::PlaySound(iVar20,**(undefined4 **)(*(int *)puVar17 + 0x50),0);
      piVar13 = (int *)PTR_DAT_0127cbe4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar20 = Lobby::GetInstance(0,0);
      if (iVar20 != 0) {
        pcVar22 = (char *)Lobby::GetRoomList(iVar20,0);
        piVar11 = *(int **)(iVar19 + 0x40);
        if (piVar11 != (int *)0x0) {
          iVar20 = piVar11[0x16];
          if (iVar20 == -1) {
            return piVar11;
          }
          if (pcVar22 != (char *)0x0) {
            func_0x00e97d5c(&uStack_40,0x14,pcVar22);
            piVar14 = (int *)(*(code *)*puStack_3c)(uStack_40);
            piVar11 = (int *)PTR_DAT_0127cb14;
            if ((int)piVar14 <= iVar20) {
              return piVar14;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar20 = GameApp::GetInstance(0,0);
            if ((iVar20 != 0) && (iVar20 = GameApp::GetUserState(iVar20,0), iVar20 != 0)) {
              uVar24 = UserState::GetRank(iVar20,0);
              iVar20 = (int)((ulonglong)uVar24 >> 0x20);
              iVar5 = (int)uVar24;
              if (iVar5 != 0) {
                iVar20 = *(int *)(iVar19 + 0x40);
              }
              if (iVar5 != 0 && iVar20 != 0) {
                puVar23 = (undefined *)(uint)*(byte *)(iVar5 + 0x10);
                uVar12 = *(undefined4 *)(iVar20 + 0x58);
                func_0x00e97d5c(&uStack_40,0x1f,pcVar22);
                iVar20 = (*(code *)*puStack_3c)(uStack_40,uVar12);
                if (iVar20 != 0) {
                  puVar17 = (undefined *)Room::getMinJoinRankID(iVar20,0);
                  if (puVar23 < puVar17) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar20 = UIConstant::GetMessage(0,0x21,0);
                    if (iVar20 != 0) {
                      uVar12 = System.String::Replace
                                         (iVar20,*(undefined4 *)PTR_DAT_0127f0c8,
                                          *(undefined4 *)PTR_DAT_0127c910,0);
                      puVar17 = PTR_DAT_0127e7f0;
                      iVar5 = *(int *)(iVar19 + 0x94);
                      iVar20 = *(int *)PTR_DAT_0127e7f0;
                      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar20 = *(int *)puVar17;
                      }
                      if (iVar5 != 0) {
                        MessageBoxUI::CreateConfirm
                                  (iVar5,uVar12,*(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x2c),
                                   *(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x16));
                        if (*(int *)(iVar19 + 0x94) == 0) {
                          func_0x00e899f0();
                          goto LAB_001f61d6;
                        }
                        goto LAB_001f5f88;
                      }
                    }
                  }
                  else {
LAB_001f658c:
                    if (*(int *)(iVar19 + 0x40) != 0) {
                      uVar12 = *(undefined4 *)(*(int *)(iVar19 + 0x40) + 0x58);
                      func_0x00e97d5c(&uStack_40,0x1f,pcVar22);
                      iVar20 = (*(code *)*puStack_3c)(uStack_40,uVar12);
                      if (iVar20 != 0) {
                        puVar17 = (undefined *)Room::getMaxJoinRankID(iVar20,0);
                        if (puVar17 < puVar23) {
                          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar20 = UIConstant::GetMessage(0,0x22,0);
                          if (iVar20 != 0) {
                            uVar12 = System.String::Replace
                                               (iVar20,*(undefined4 *)PTR_DAT_0127f0c8,
                                                *(undefined4 *)PTR_DAT_0127c910,0);
                            puVar17 = PTR_DAT_0127e7f0;
                            iVar5 = *(int *)(iVar19 + 0x94);
                            iVar20 = *(int *)PTR_DAT_0127e7f0;
                            if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar20 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar20 = *(int *)puVar17;
                            }
                            if (iVar5 != 0) {
                              MessageBoxUI::CreateConfirm
                                        (iVar5,uVar12,
                                         *(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x2c),
                                         *(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x16));
                              if (*(int *)(iVar19 + 0x94) == 0) {
                                piVar13 = (int *)func_0x00e899f0();
                                goto LAB_001f665e;
                              }
                              goto LAB_001f5f88;
                            }
                          }
                        }
                        else if (*(int *)(iVar19 + 0x40) != 0) {
                          uVar12 = *(undefined4 *)(*(int *)(iVar19 + 0x40) + 0x58);
                          func_0x00e97d5c(&uStack_40,0x1f,pcVar22);
                          iVar20 = (*(code *)*puStack_3c)(uStack_40,uVar12);
                          if (iVar20 != 0) {
                            iVar20 = Room::isHasPassword(iVar20,0);
                            if (iVar20 != 1) goto LAB_001f679c;
                            iVar5 = *(int *)(iVar19 + 8);
                            iVar20 = 0;
                            if (iVar5 != 0) {
                              iVar20 = *(int *)(iVar5 + 0x24);
                            }
                            if ((iVar5 != 0 && iVar20 != 0) &&
                               (UIManager::SetEnable(iVar20,0,0), *(int *)(iVar19 + 0x48) != 0)) {
                              PasswordUI::Init();
                              if (*(int *)(iVar19 + 0x48) == 0) {
                                iVar20 = func_0x00e899f0();
LAB_001f6764:
                                piVar11 = (int *)UIListRoom::SetSelection(iVar20,piVar11,0);
                                return piVar11;
                              }
                              goto LAB_001f5f88;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else if (piVar11 == *(int **)(iVar19 + 0x28)) {
LAB_001f61d6:
    iVar20 = AudioManager::GetInstance(0,0);
    puVar17 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar20 != 0) {
      AudioManager::PlaySound(iVar20,**(undefined4 **)(*(int *)puVar17 + 0x50),0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar20 = GameApp::GetInstance(0,0);
      if (iVar20 != 0) {
        uVar12 = GameApp::GetUserState(iVar20,0);
        uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
        UploadArmorAndBagRequest::_ctor(uVar6,uVar12,0);
        iVar20 = GameApp::GetInstance(0,0);
        if ((iVar20 != 0) && (iVar20 = GameApp::GetNetworkManager(iVar20,0), iVar20 != 0)) {
          NetworkManager::SendRequest(iVar20,uVar6,0);
          iVar20 = GameApp::GetInstance(0,0);
          if ((iVar20 != 0) &&
             ((iVar20 = GameApp::GetUserState(iVar20,0), iVar20 != 0 &&
              (iVar20 = UserState::GetRank(iVar20,0), iVar20 != 0)))) {
            uVar2 = *(undefined1 *)(iVar20 + 0x10);
            iVar20 = TimeManager::GetInstance(0,0);
            if (iVar20 != 0) {
              sVar3 = *(short *)(iVar20 + 0x18);
              uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eeb0);
              QuickJoinRequest::_ctor(uVar12,uVar2,(int)sVar3,0);
              iVar20 = GameApp::GetInstance(0,0);
              if ((iVar20 != 0) && (iVar20 = GameApp::GetNetworkManager(iVar20,0), iVar20 != 0)) {
                NetworkManager::SendRequest(iVar20,uVar12,0);
                iVar20 = *(int *)(iVar19 + 0x58);
                if (iVar20 != 0) {
                  if (cRam0141e4a8 == '\x01') {
                    iVar19 = *(int *)PTR_DAT_0127c1ec;
                  }
                  else {
                    iVar19 = func_0x00e8e7f8(10);
                    *(int *)PTR_DAT_0127c1ec = iVar19;
                    cRam0141e4a8 = '\x01';
                  }
                  *(undefined4 *)(iVar20 + 0x60) = 5;
                  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  System.DateTime::get_Now((int)register0x00000054 + -0x30,0,0);
                  *(undefined4 *)(iVar20 + 0x5c) = unaff_r11;
                  *(ulonglong *)(iVar20 + 0x54) = CONCAT44(unaff_r10,unaff_r8);
                  iVar5 = *(int *)(iVar20 + 0x3c);
                  iVar19 = 0;
                  if (iVar5 != 0) {
                    iVar19 = *(int *)(iVar5 + 0x24);
                  }
                  if (iVar5 != 0 && iVar19 != 0) {
                    UIManager::SetEnable(iVar19,0,0);
                    UIControl::set_Visible(iVar20,1,0);
                    UIControl::set_Enable(iVar20,1,0);
                    piVar11 = (int *)UIPanelX::Show(iVar20,0);
                    return piVar11;
                  }
                  iVar19 = func_0x00e899f0();
                  uStack_34 = 0x1e527f;
                  iStack_44 = iVar20;
                  ppiStack_38 = &piStack_18;
                  if (cRam0141e3a0 == '\0') {
                    uVar12 = func_0x00e8e7f8(0xcd);
                    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
                    uVar12 = func_0x00e8e7f8(0x312);
                    *(undefined4 *)PTR_DAT_0127e7d4 = uVar12;
                    uVar12 = func_0x00e8e7f8(0xd);
                    *(undefined4 *)PTR_DAT_0127c318 = uVar12;
                    uVar12 = func_0x00e8e7f8(1);
                    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
                    uVar12 = func_0x00e8f1d0(0x4b3);
                    *(undefined4 *)PTR_DAT_0127f0a8 = uVar12;
                    uVar12 = func_0x00e8f1d0(0x4b4);
                    *(undefined4 *)PTR_DAT_0127f0ac = uVar12;
                    uVar12 = func_0x00e8f1d0(0x4c5);
                    cRam0141e3a0 = '\x01';
                    *(undefined4 *)PTR_DAT_0127f0f0 = uVar12;
                  }
                  puVar17 = PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar20 = GameApp::GetInstance(0,0);
                  if (iVar20 != 0) {
                    iVar20 = GameApp::GetNetworkManagerIAP(iVar20,0);
                    if (iVar20 != 0) {
                      NetworkManager::ProcessReceivedPackets(iVar20,0);
                    }
                    puVar23 = PTR_DAT_0127e7d4;
                    iVar5 = *(int *)PTR_DAT_0127e7d4;
                    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar5 = *(int *)puVar23;
                    }
                    if ((*(char *)(*(int *)(iVar5 + 0x50) + 0x1c) != '\0') && (iVar20 != 0)) {
                      IAPUI::UpdatePrice(iVar19);
                    }
                    UIPanelX::Update(iVar19,0);
                    iVar5 = Res2DManager::GetInstance(0,0);
                    if (iVar5 != 0) {
                      iVar20 = *(int *)(iVar5 + 0x1c);
                    }
                    if (iVar5 != 0 && iVar20 != 0) {
                      if (*(uint *)(iVar20 + 0xc) < 0x12) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      uVar12 = *(undefined4 *)(iVar20 + 0x54);
                      if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar20 = GameApp::GetInstance(0,0);
                      if ((iVar20 != 0) && (iVar20 = GameApp::GetUserState(iVar20,0), iVar20 != 0))
                      {
                        UserState::GetMithril(iVar20,0);
                        iVar20 = GameApp::GetInstance(0,0);
                        if ((iVar20 != 0) && (iVar20 = GameApp::GetUserState(iVar20,0), iVar20 != 0)
                           ) {
                          UserState::GetCash(iVar20,0);
                          iVar20 = *(int *)(iVar19 + 0x74);
                          if (iVar20 != 0) {
                            uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_54);
                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            uVar6 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar6,0)
                            ;
                            uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0a8,uVar6,0)
                            ;
                            UINumeric::SetNumeric(iVar20,uVar12,1,uVar6);
                          }
                          iVar20 = *(int *)(iVar19 + 0x70);
                          if (iVar20 != 0) {
                            uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_58);
                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            uVar6 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar6,0)
                            ;
                            uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0f0,uVar6,0)
                            ;
                            UINumeric::SetNumeric(iVar20,uVar12,1,uVar6);
                          }
                          piVar11 = (int *)IAPUI::GetPurchaseStatus(iVar19);
                          return piVar11;
                        }
                      }
                    }
                  }
                  iVar19 = func_0x00e899f0();
                  if (cRam0141e3a4 == '\0') {
                    uVar12 = func_0x00e8e7f8(0x312);
                    *(undefined4 *)PTR_DAT_0127e7d4 = uVar12;
                    uVar12 = func_0x00e8e7f8(0xcd);
                    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
                    cRam0141e3a4 = '\x01';
                  }
                  puVar17 = PTR_DAT_0127e7d4;
                  iVar20 = *(int *)PTR_DAT_0127e7d4;
                  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar20 = *(int *)puVar17;
                  }
                  if (*(int *)(*(int *)(iVar20 + 0x50) + 0x18) == 9) {
                    return (int *)0x9;
                  }
                  iVar20 = IAP::purchaseStatus(0,0,0);
                  if (iVar20 == 0) {
                    return (int *)0x0;
                  }
                  if (iVar20 == 1) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar20 = GameApp::GetInstance(0,0);
                    if (iVar20 == 0) goto LAB_001e569c;
                    iVar20 = GameApp::GetUserState(iVar20,0);
                    if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if (iVar20 == 0) goto LAB_001e569c;
                    UserState::DeliverIAPItem
                              (iVar20,*(undefined4 *)(*(int *)(*(int *)puVar17 + 0x50) + 0x18),0);
                    *(undefined4 *)(*(int *)(*(int *)puVar17 + 0x50) + 0x18) = 9;
                    if (*(int *)(iVar19 + 0x78) == 0) goto LAB_001e569c;
                    func_0x00e97d5c(&uStack_78,0xd);
                    (*(code *)*puStack_74)(uStack_78);
                    if (*(int *)(iVar19 + 0x3c) == 0) goto LAB_001e569c;
                    iVar20 = *(int *)(*(int *)(iVar19 + 0x3c) + 0x24);
                    if (iVar20 != 0) goto LAB_001e5690;
                    func_0x00e899f0();
                  }
                  iVar20 = *(int *)puVar17;
                  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar20 = *(int *)puVar17;
                  }
                  *(undefined4 *)(*(int *)(iVar20 + 0x50) + 0x18) = 9;
                  if (*(int *)(iVar19 + 0x78) != 0) {
                    func_0x00e97d5c(&uStack_78,0xd);
                    (*(code *)*puStack_74)(uStack_78);
                    iVar19 = *(int *)(iVar19 + 0x3c);
                    iVar20 = 0;
                    if (iVar19 != 0) {
                      iVar20 = *(int *)(iVar19 + 0x24);
                    }
                    if (iVar19 != 0 && iVar20 != 0) {
LAB_001e5690:
                      piVar11 = (int *)UIManager::SetEnable(iVar20,0,0);
                      return piVar11;
                    }
                  }
LAB_001e569c:
                  uVar24 = func_0x00e899f0();
                  iVar19 = (int)uVar24;
                  piVar11 = (int *)System.Object::_ctor(iVar19,0);
                  *(int *)(iVar19 + 8) = (int)((ulonglong)uVar24 >> 0x20);
                  *(undefined1 *)(iVar19 + 0x10) = 0;
                  return piVar11;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (piVar11 == *(int **)(iVar19 + 0x24)) goto LAB_001f630c;
    if (piVar11 == *(int **)(iVar19 + 0x40)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar20 = Lobby::GetInstance(0,0);
      if (iVar20 != 0) {
        puVar15 = (undefined *)Lobby::GetRoomList(iVar20,0);
        iVar20 = AudioManager::GetInstance(0,0);
        puVar17 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((iVar20 != 0) &&
           (AudioManager::PlaySound(iVar20,**(undefined4 **)(*(int *)puVar17 + 0x50),0),
           puVar15 != (undefined *)0x0)) {
          uVar24 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
          piVar11 = (int *)uVar24;
          func_0x00e97d5c(&uStack_40,0x14,puVar15);
          piVar16 = (int *)(*(code *)*puStack_3c)(uStack_40);
          piVar14 = (int *)PTR_DAT_0127cb14;
          if ((int)piVar16 <= (int)piVar11) {
            return piVar16;
          }
          iVar20 = *(int *)(iVar19 + 0x40);
          if (iVar20 != 0) {
            if (*(int **)(iVar20 + 0x58) != piVar11) goto LAB_001f6764;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar20 = GameApp::GetInstance(0,0);
            if (((iVar20 != 0) && (iVar20 = GameApp::GetUserState(iVar20,0), iVar20 != 0)) &&
               (iVar20 = UserState::GetRank(iVar20,0), iVar20 != 0)) {
              puVar23 = (undefined *)(uint)*(byte *)(iVar20 + 0x10);
              func_0x00e97d5c(&uStack_40,0x1f,puVar15);
              iVar20 = (*(code *)*puStack_3c)(uStack_40,piVar11);
              if (iVar20 != 0) {
                puVar17 = (undefined *)Room::getMinJoinRankID(iVar20,0);
                if (puVar23 < puVar17) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar20 = UIConstant::GetMessage(0,0x21,0);
                  if (iVar20 != 0) {
                    uVar12 = System.String::Replace
                                       (iVar20,*(undefined4 *)PTR_DAT_0127f0c8,
                                        *(undefined4 *)PTR_DAT_0127c910,0);
                    piVar11 = (int *)PTR_DAT_0127e7f0;
                    pcVar22 = *(char **)(iVar19 + 0x94);
                    iVar20 = *(int *)PTR_DAT_0127e7f0;
                    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar20 = *piVar11;
                    }
                    if (pcVar22 != (char *)0x0) {
                      MessageBoxUI::CreateConfirm
                                (pcVar22,uVar12,*(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x2c),
                                 *(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x16));
                      if (*(int *)(iVar19 + 0x94) == 0) {
                        func_0x00e899f0();
                        goto LAB_001f658c;
                      }
LAB_001f5f88:
                      uVar12 = 0xe;
                      goto LAB_001f5ff8;
                    }
                  }
                }
                else {
                  func_0x00e97d5c(&uStack_40,0x1f,puVar15);
                  iVar20 = (*(code *)*puStack_3c)(uStack_40,piVar11);
                  if (iVar20 != 0) {
                    puVar17 = (undefined *)Room::getMaxJoinRankID(iVar20,0);
                    if (puVar23 <= puVar17) goto LAB_001f6d5e;
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar20 = UIConstant::GetMessage(0,0x22,0);
                    if (iVar20 != 0) {
                      uVar12 = System.String::Replace
                                         (iVar20,*(undefined4 *)PTR_DAT_0127f0c8,
                                          *(undefined4 *)PTR_DAT_0127c910,0);
                      puVar17 = PTR_DAT_0127e7f0;
                      iVar5 = *(int *)(iVar19 + 0x94);
                      iVar20 = *(int *)PTR_DAT_0127e7f0;
                      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar20 = *(int *)puVar17;
                      }
                      if (iVar5 != 0) {
                        MessageBoxUI::CreateConfirm
                                  (iVar5,uVar12,*(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x2c),
                                   *(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x16));
                        if (*(int *)(iVar19 + 0x94) == 0) {
                          piVar14 = (int *)func_0x00e899f0();
                          goto LAB_001f6a4a;
                        }
                        goto LAB_001f5f88;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      piVar13 = *(int **)(iVar19 + 0x14);
      puVar23 = extraout_r2;
      if (piVar11 == piVar13) {
LAB_001f665e:
        switch(puVar23) {
        case (undefined *)0x0:
          iVar5 = *(int *)(iVar19 + 8);
          iVar20 = 0;
          if (iVar5 != 0) {
            iVar20 = *(int *)(iVar5 + 0x24);
          }
          if (iVar5 != 0 && iVar20 != 0) {
            uVar12 = 0;
code_r0x001f6e56:
            UIManager::SetEnable(iVar20,uVar12,0);
            piVar13 = (int *)(puVar23 + -2);
            switch(puVar23) {
            case (undefined *)0x2:
              goto code_r0x001f6e6e;
            case (undefined *)0x3:
              goto code_r0x001f6e82;
            case (undefined *)0x4:
              goto code_r0x001f6e96;
            case (undefined *)0x5:
              goto code_r0x001f6eaa;
            default:
              goto LAB_001f6004;
            }
          }
          break;
        case (undefined *)0x1:
          iVar5 = *(int *)(iVar19 + 8);
          iVar20 = 0;
          if (iVar5 != 0) {
            iVar20 = *(int *)(iVar5 + 0x24);
          }
          if (iVar5 != 0 && iVar20 != 0) {
            uVar12 = 1;
            goto code_r0x001f6e56;
          }
          break;
        case (undefined *)0x2:
code_r0x001f6e6e:
          iVar20 = *(int *)(iVar19 + 8);
          if (iVar20 != 0) goto LAB_001f6e78;
          break;
        case (undefined *)0x3:
code_r0x001f6e82:
          iVar20 = *(int *)(iVar19 + 8);
          if (iVar20 != 0) {
            uVar12 = 3;
            goto LAB_001f6ebc;
          }
          break;
        case (undefined *)0x4:
code_r0x001f6e96:
          iVar20 = *(int *)(iVar19 + 8);
          if (iVar20 != 0) {
            uVar12 = 8;
            goto LAB_001f6ebc;
          }
          break;
        case (undefined *)0x5:
code_r0x001f6eaa:
          iVar20 = *(int *)(iVar19 + 8);
          if (iVar20 != 0) {
            uVar12 = 0xb;
            goto LAB_001f6ebc;
          }
          break;
        default:
          goto LAB_001f6004;
        }
      }
      else if (piVar11 == *(int **)(iVar19 + 0x2c)) {
        iVar20 = AudioManager::GetInstance(0,0);
        puVar17 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (iVar20 != 0) {
          AudioManager::PlaySound(iVar20,**(undefined4 **)(*(int *)puVar17 + 0x50),0);
          puVar17 = PTR_DAT_0127c380;
          iVar20 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)puVar17;
          }
          *(undefined4 *)(iVar19 + 0x5c) = **(undefined4 **)(iVar20 + 0x50);
          piVar11 = (int *)**(undefined4 **)(*(int *)puVar17 + 0x50);
          *(int **)(iVar19 + 0x70) = piVar11;
          return piVar11;
        }
      }
      else {
        piVar13 = extraout_r3;
        if (piVar11 != *(int **)(iVar19 + 0x48)) {
          if (piVar11 == *(int **)(iVar19 + 0x74)) {
            if (*(char *)(iVar19 + 0x98) == '\0') {
              if (*(int *)(iVar19 + 0x4c) != 0) {
                func_0x00e97d5c(&uStack_40,0xe);
                (*(code *)*puStack_3c)(uStack_40);
LAB_001f6e00:
                iVar20 = AudioManager::GetInstance(0,0);
                puVar17 = PTR_DAT_0127e1d0;
                if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (iVar20 != 0) {
                  piVar11 = (int *)AudioManager::PlaySound
                                             (iVar20,**(undefined4 **)(*(int *)puVar17 + 0x50),0);
                  return piVar11;
                }
              }
            }
            else {
              *(undefined1 *)(iVar19 + 0x98) = 0;
              if (*(int *)(iVar19 + 0x4c) != 0) {
                RoomSearchUI::ResetAllConditions();
                SetAdvancedBtnText(iVar19);
                if (*(int *)(iVar19 + 0x50) != 0) {
                  UISliderTab::ShowSlider(*(int *)(iVar19 + 0x50),1,0);
                  RefreshRoomList(iVar19,1);
                  goto LAB_001f6e00;
                }
              }
            }
            goto LAB_001f6308;
          }
          piVar14 = *(int **)(iVar19 + 0x4c);
          puVar23 = extraout_r2;
          if (piVar11 == piVar14) {
LAB_001f6cb0:
            piVar14 = (int *)AudioManager::GetInstance(0,0);
            puVar15 = PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (piVar14 != (int *)0x0) {
              AudioManager::PlaySound(piVar14,**(undefined4 **)(*(int *)puVar15 + 0x50),0);
              if (puVar23 == (undefined *)0x0) {
                *(undefined1 *)(iVar19 + 0x98) = 1;
                SetAdvancedBtnText(iVar19);
                piVar14 = (int *)PTR_DAT_0127c380;
                iVar20 = *(int *)PTR_DAT_0127c380;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *piVar14;
                }
                *(undefined4 *)(iVar19 + 0x70) = **(undefined4 **)(iVar20 + 0x50);
                *(undefined4 *)(iVar19 + 0x5c) = **(undefined4 **)(*piVar14 + 0x50);
                if (*(int *)(iVar19 + 0x50) == 0) goto LAB_001f6308;
                UISliderTab::ShowSlider(*(int *)(iVar19 + 0x50),0,0);
                RefreshRoomList(iVar19,1);
              }
              if (*(int *)(iVar19 + 0x4c) != 0) goto LAB_001f5ff4;
              func_0x00e899f0();
LAB_001f6d5e:
              func_0x00e97d5c(&uStack_40,0x1f,puVar15);
              iVar20 = (*(code *)*puStack_3c)(uStack_40,piVar11);
              if (iVar20 != 0) {
                iVar20 = Room::isHasPassword(iVar20,0);
                if (iVar20 == 1) {
                  iVar5 = *(int *)(iVar19 + 8);
                  iVar20 = 0;
                  if (iVar5 != 0) {
                    iVar20 = *(int *)(iVar5 + 0x24);
                  }
                  if ((iVar5 != 0 && iVar20 != 0) &&
                     (UIManager::SetEnable(iVar20,0,0), *(int *)(iVar19 + 0x48) != 0)) {
                    PasswordUI::Init();
                    if (*(int *)(iVar19 + 0x48) != 0) goto LAB_001f5f88;
                    piVar14 = (int *)func_0x00e899f0();
                    goto LAB_001f6db8;
                  }
                }
                else if (*(int *)(iVar19 + 0x58) != 0) {
                  NetLoadingUI::Show(*(int *)(iVar19 + 0x58),5);
                  if (((*(byte *)(*piVar14 + 0xad) & 1) != 0) && (*(int *)(*piVar14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar20 = GameApp::GetInstance(0,0);
                  if (iVar20 != 0) {
                    uVar12 = GameApp::GetUserState(iVar20,0);
                    iVar19 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                    UploadArmorAndBagRequest::_ctor(iVar19,uVar12,0);
                    iVar20 = GameApp::GetInstance(0,0);
                    if ((iVar20 != 0) &&
                       (iVar20 = GameApp::GetNetworkManager(iVar20,0), iVar20 != 0)) {
                      NetworkManager::SendRequest(iVar20,iVar19,0);
                      func_0x00e97d5c(&uStack_40,0x1f,puVar15);
                      iVar20 = (*(code *)*puStack_3c)(uStack_40,piVar11);
                      if (iVar20 != 0) {
                        uStack_60 = Room::getRoomID(iVar20,0);
                        iVar20 = TimeManager::GetInstance(0,0);
                        if (iVar20 != 0) {
                          sVar3 = *(short *)(iVar20 + 0x18);
                          iVar19 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                          puStack_74 = (undefined4 *)0x0;
                          JoinRoomRequest::_ctor(iVar19,uStack_60,puVar23,(int)sVar3);
                          iVar20 = GameApp::GetInstance(0,0);
                          if ((iVar20 != 0) &&
                             (iVar20 = GameApp::GetNetworkManager(iVar20,0), iVar20 != 0)) {
                            NetworkManager::SendRequest(iVar20,iVar19,0);
                            if (((*(byte *)(*piVar13 + 0xad) & 1) != 0) &&
                               (*(int *)(*piVar13 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar5 = Lobby::GetInstance(0,0);
                            func_0x00e97d5c(&uStack_40,0x1f,puVar15);
                            iVar20 = (*(code *)*puStack_3c)(uStack_40,piVar11);
                            if ((iVar20 != 0) && (uVar12 = Room::getRoomID(iVar20,0), iVar5 != 0)) {
LAB_001f7018:
                              piVar11 = (int *)Lobby::SetCurrentRoomID(iVar5,uVar12,0);
                              return piVar11;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LAB_001f6308;
          }
          if (piVar11 == *(int **)(iVar19 + 0x50)) {
LAB_001f6db8:
            puVar17 = PTR_DAT_0127c380;
            if (*(char *)(iVar19 + 0x98) == '\0') {
              uVar12 = *(undefined4 *)(iVar19 + 0x5c);
              iVar20 = *(int *)PTR_DAT_0127c380;
              if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar20 = *(int *)puVar17;
              }
              iVar20 = System.String::op_Inequality(0,uVar12,**(undefined4 **)(iVar20 + 0x50),0);
              if (iVar20 == 1) {
                iVar20 = *(int *)puVar17;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *(int *)puVar17;
                }
                *(undefined4 *)(iVar19 + 0x70) = **(undefined4 **)(iVar20 + 0x50);
                *(undefined4 *)(iVar19 + 0x5c) = **(undefined4 **)(*(int *)puVar17 + 0x50);
                iVar20 = *(int *)(iVar19 + 0x50);
                if (iVar20 == 0) goto LAB_001f7156;
LAB_001f708c:
                UISliderTab::ShowSlider(iVar20,1,0);
code_r0x001f4c6c:
                uVar21 = 1;
                if (cRam0141e454 == '\0') {
                  uVar12 = func_0x00e8e7f8(10);
                  *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
                  uVar12 = func_0x00e8e7f8(1);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar12;
                  uVar12 = func_0x00e8e7f8(0xcd);
                  *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
                  uVar12 = func_0x00e8e7f8(0x3af);
                  *(undefined4 *)PTR_DAT_0127eec8 = uVar12;
                  uVar12 = func_0x00e8e7f8(0x2f6);
                  *(undefined4 *)PTR_DAT_0127edbc = uVar12;
                  uVar12 = func_0x00e8e7f8(0x2fd);
                  cRam0141e454 = '\x01';
                  *(undefined4 *)PTR_DAT_0127eecc = uVar12;
                }
                if ((*(int *)(iVar19 + 0x48) != 0) &&
                   (piVar11 = (int *)UIControl::get_Visible(*(int *)(iVar19 + 0x48),0),
                   piVar11 != (int *)0x0)) {
                  return piVar11;
                }
                if (*(int *)(iVar19 + 0x40) == 0) goto LAB_001f4ff4;
                UIListRoom::SetSelection(*(int *)(iVar19 + 0x40),0xffffffff,0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&puStack_3c,0,0);
                *(undefined4 *)(iVar19 + 0x80) = uStack_34;
                *(ulonglong *)(iVar19 + 0x78) = CONCAT44(ppiStack_38,puStack_3c);
                System.DateTime::get_Now(&uStack_48,0,0);
                *(undefined4 *)(iVar19 + 0x8c) = uStack_40;
                *(ulonglong *)(iVar19 + 0x84) = CONCAT44(iStack_44,uStack_48);
                if ((*(int *)(iVar19 + 0x5c) == 0) ||
                   (iVar20 = System.String::ToLower(*(int *)(iVar19 + 0x5c),0), iVar20 == 0))
                goto LAB_001f4ff4;
                uVar12 = System.String::Trim(iVar20,0);
                puVar17 = PTR_DAT_0127c380;
                iVar20 = *(int *)PTR_DAT_0127c380;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *(int *)puVar17;
                }
                iVar20 = System.String::op_Equality(0,uVar12,**(undefined4 **)(iVar20 + 0x50),0);
                if (iVar20 == 1) {
                  if (*(char *)(iVar19 + 0x98) == '\0') {
                    if (*(int *)(iVar19 + 0x50) == 0) goto LAB_001f4ff4;
                    uVar12 = UISliderTab::GetSelectIndex(*(int *)(iVar19 + 0x50),0);
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar20 = GameApp::GetInstance(0,0);
                    if (((iVar20 == 0) || (iVar20 = GameApp::GetUserState(iVar20,0), iVar20 == 0))
                       || (iVar20 = UserState::GetRank(iVar20,0), iVar20 == 0)) goto LAB_001f4ff4;
                    uVar2 = *(undefined1 *)(iVar20 + 0x10);
                    uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edbc);
                    GetRoomListRequest::_ctor(uVar6,uVar12,uVar2,0);
                    iVar20 = GameApp::GetInstance(0,0);
                    if ((iVar20 == 0) ||
                       (iVar20 = GameApp::GetNetworkManager(iVar20,0), iVar20 == 0))
                    goto LAB_001f4ff4;
                    goto LAB_001f4fd6;
                  }
                  if (*(int *)(iVar19 + 0x4c) == 0) goto LAB_001f4ff4;
                  uVar12 = RoomSearchUI::GetOnlineMode();
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar20 = GameApp::GetInstance(0,0);
                  if ((iVar20 == 0) || (iVar20 = GameApp::GetUserState(iVar20,0), iVar20 == 0))
                  goto LAB_001f4ff4;
                  uVar24 = UserState::GetRank(iVar20,0);
                  iVar20 = (int)((ulonglong)uVar24 >> 0x20);
                  iVar5 = (int)uVar24;
                  if (iVar5 != 0) {
                    iVar20 = *(int *)(iVar19 + 0x4c);
                  }
                  if (iVar5 == 0 || iVar20 == 0) goto LAB_001f4ff4;
                  bVar1 = *(byte *)(iVar5 + 0x10);
                  uVar6 = RoomSearchUI::GetLowerRankID(iVar20);
                  if ((*(int *)(iVar19 + 0x4c) == 0) ||
                     (ppiVar7 = (int **)RoomSearchUI::GetUpperRankID(), *(int *)(iVar19 + 0x4c) == 0
                     )) goto LAB_001f4ff4;
                  ppiStack_4c = ppiVar7;
                  uStack_50 = RoomSearchUI::GetGameMode();
                  if ((*(int *)(iVar19 + 0x4c) == 0) ||
                     (puVar8 = (undefined4 *)RoomSearchUI::GetWinCondition(),
                     *(int *)(iVar19 + 0x4c) == 0)) goto LAB_001f4ff4;
                  uStack_5c = uVar6;
                  uStack_58 = (uint)bVar1;
                  uStack_54 = uVar12;
                  uVar12 = RoomSearchUI::GetWinValue();
                  if (*(int *)(iVar19 + 0x4c) == 0) goto LAB_001f4ff4;
                  uStack_60 = 1;
                  uVar6 = RoomSearchUI::GetIsBalance();
                  if (*(int *)(iVar19 + 0x4c) == 0) goto LAB_001f4ff4;
                  uVar9 = RoomSearchUI::GetPlayerNumber();
                  uVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eec8);
                  ppiStack_7c = ppiStack_4c;
                  uStack_78 = uStack_50;
                  uStack_64 = 0;
                  puStack_74 = puVar8;
                  uStack_70 = uVar12;
                  uStack_6c = uVar6;
                  uStack_68 = uVar9;
                  SearchRoomAdvancedRequest::_ctor(uVar10,uStack_54,uStack_58,uStack_5c);
                  iVar20 = GameApp::GetInstance(0,0);
                  if ((iVar20 == 0) || (iVar20 = GameApp::GetNetworkManager(iVar20,0), iVar20 == 0))
                  goto LAB_001f4ff4;
                  piVar11 = (int *)NetworkManager::SendRequest(iVar20,uVar10,0);
                  uVar21 = uStack_60;
                }
                else {
                  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eecc);
                  SearchRoomRequest::_ctor(uVar6,uVar12,0);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar20 = GameApp::GetInstance(0,0);
                  if ((iVar20 == 0) || (iVar20 = GameApp::GetNetworkManager(iVar20,0), iVar20 == 0))
                  goto LAB_001f4ff4;
LAB_001f4fd6:
                  piVar11 = (int *)NetworkManager::SendRequest(iVar20,uVar6,0);
                }
                if (uVar21 == 1) {
                  if (*(int *)(iVar19 + 0x58) == 0) {
LAB_001f4ff4:
                    iVar19 = func_0x00e899f0();
                    iVar19 = *(int *)(iVar19 + 0x6c);
                    if (iVar19 == 0) {
                      iVar19 = func_0x00e899f0();
                    }
                    return (int *)(uint)*(byte *)(iVar19 + 0x50);
                  }
                  piVar11 = (int *)NetLoadingUI::Show(*(int *)(iVar19 + 0x58),5);
                }
                return piVar11;
              }
              if (*(int *)(iVar19 + 0x50) != 0) {
                piVar11 = (int *)UISliderTab::GetSelectIndex(*(int *)(iVar19 + 0x50),0);
                if (piVar11 == (int *)(uint)*(byte *)(iVar19 + 0x54)) {
                  return piVar11;
                }
                if (*(int *)(iVar19 + 0x50) != 0) {
                  uVar2 = UISliderTab::GetSelectIndex(*(int *)(iVar19 + 0x50),0);
                  *(undefined1 *)(iVar19 + 0x54) = uVar2;
                  goto code_r0x001f4c6c;
                }
              }
            }
            else {
              *(undefined1 *)(iVar19 + 0x98) = 0;
              if (piVar14 != (int *)0x0) {
                RoomSearchUI::ResetAllConditions();
                SetAdvancedBtnText(iVar19);
                iVar20 = *(int *)(iVar19 + 0x50);
                if (iVar20 != 0) goto LAB_001f708c;
              }
            }
            goto LAB_001f6308;
          }
          piVar13 = *(int **)(iVar19 + 0x94);
          if (piVar11 != piVar13) {
            return piVar14;
          }
          if (piVar13 == (int *)0x0) goto LAB_001f6308;
          bVar1 = *(byte *)(piVar13 + 0x13);
          piVar11 = *(int **)PTR_DAT_0127e7f0;
          if (((*(byte *)((int)piVar11 + 0xad) & 1) != 0) && (piVar11[0x18] == 0)) {
            func_0x00e97f1c();
            piVar11 = *(int **)puVar17;
          }
          iVar20 = piVar11[0x14];
          if ((int *)(uint)bVar1 == (int *)(uint)*(byte *)(iVar20 + 0x16)) {
            if (extraout_r2 != (undefined *)0x9) {
              return piVar11;
            }
            if (*(int *)(iVar19 + 0x94) == 0) {
              func_0x00e899f0();
              goto LAB_001f5ed0;
            }
            goto LAB_001f5ff4;
          }
          if (((*(byte *)((int)piVar11 + 0xad) & 1) != 0) && (piVar11[0x18] == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)(*(int *)puVar17 + 0x50);
          }
          piVar11 = (int *)(uint)*(byte *)(iVar20 + 0x20);
          if ((int *)(uint)bVar1 != piVar11) {
            return piVar11;
          }
          if (extraout_r2 == (undefined *)0x9) {
            if (*(int *)(iVar19 + 0x94) != 0) goto LAB_001f5ff4;
LAB_001f714e:
            func_0x00e899f0();
            goto LAB_001f7152;
          }
          if (extraout_r2 != (undefined *)0xa) {
            return piVar11;
          }
          UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f0e0,0);
          if (*(int *)(iVar19 + 0x94) == 0) goto LAB_001f6308;
          func_0x00e97d5c(&uStack_40,0xd);
          (*(code *)*puStack_3c)(uStack_40);
          iVar20 = *(int *)(iVar19 + 8);
          if (iVar20 == 0) goto LAB_001f714e;
LAB_001f6e78:
          uVar12 = 4;
LAB_001f6ebc:
          uStack_70 = 0;
          puStack_74 = (undefined4 *)0x0;
          piVar11 = (int *)UIStateManager::FrGoToPhase(iVar20,uVar12,0,0);
          return piVar11;
        }
        iVar5 = *(int *)(iVar19 + 8);
        iVar20 = 0;
        if (iVar5 != 0) {
          iVar20 = *(int *)(iVar5 + 0x24);
        }
        if (iVar5 != 0 && iVar20 != 0) {
          piVar14 = (int *)UIManager::SetEnable(iVar20,1,0);
          if (extraout_r2 == (undefined *)0x1) {
            if (*(int *)(iVar19 + 0x48) != 0) goto LAB_001f5ff4;
            func_0x00e899f0();
            puVar23 = (undefined *)0x1;
LAB_001f679c:
            if (*(int *)(iVar19 + 0x58) != 0) {
              NetLoadingUI::Show(*(int *)(iVar19 + 0x58),5);
              if (((*(byte *)(*piVar11 + 0xad) & 1) != 0) && (*(int *)(*piVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar20 = GameApp::GetInstance(0,0);
              if (iVar20 != 0) {
                uVar12 = GameApp::GetUserState(iVar20,0);
                uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                UploadArmorAndBagRequest::_ctor(uVar6,uVar12,0);
                iVar20 = GameApp::GetInstance(0,0);
                if ((iVar20 != 0) && (iVar20 = GameApp::GetNetworkManager(iVar20,0), iVar20 != 0)) {
                  NetworkManager::SendRequest(iVar20,uVar6,0);
                  if (*(int *)(iVar19 + 0x40) != 0) {
                    uVar12 = *(undefined4 *)(*(int *)(iVar19 + 0x40) + 0x58);
                    func_0x00e97d5c(&uStack_40,0x1f,pcVar22);
                    iVar20 = (*(code *)*puStack_3c)(uStack_40,uVar12);
                    if (iVar20 != 0) {
                      uStack_60 = Room::getRoomID(iVar20,0);
                      iVar20 = TimeManager::GetInstance(0,0);
                      if (iVar20 != 0) {
                        sVar3 = *(short *)(iVar20 + 0x18);
                        uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                        puStack_74 = (undefined4 *)0x0;
                        JoinRoomRequest::_ctor(uVar12,uStack_60,puVar23,(int)sVar3);
                        iVar20 = GameApp::GetInstance(0,0);
                        if ((iVar20 != 0) &&
                           (iVar20 = GameApp::GetNetworkManager(iVar20,0), iVar20 != 0)) {
                          NetworkManager::SendRequest(iVar20,uVar12,0);
                          if (((*(byte *)(*piVar13 + 0xad) & 1) != 0) &&
                             (*(int *)(*piVar13 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar20 = Lobby::GetInstance(0,0);
                          if (*(int *)(iVar19 + 0x40) != 0) {
                            uVar12 = *(undefined4 *)(*(int *)(iVar19 + 0x40) + 0x58);
                            func_0x00e97d5c(&uStack_40,0x1f,pcVar22);
                            iVar5 = (*(code *)*puStack_3c)(uStack_40,uVar12);
                            if ((iVar5 != 0) && (uVar12 = Room::getRoomID(iVar5,0), iVar20 != 0)) {
                              Lobby::SetCurrentRoomID(iVar20,uVar12,0);
                              iVar20 = Lobby::GetInstance(0,0);
                              if (*(int *)(iVar19 + 0x40) != 0) {
                                uVar12 = *(undefined4 *)(*(int *)(iVar19 + 0x40) + 0x58);
                                func_0x00e97d5c(&uStack_40,0x1f,pcVar22);
                                iVar5 = (*(code *)*puStack_3c)(uStack_40,uVar12);
                                if ((iVar5 != 0) && (uVar12 = Room::getMapID(iVar5,0), iVar20 != 0))
                                {
                                  piVar11 = (int *)Lobby::SetCurrentRoomMapID(iVar20,uVar12,0);
                                  return piVar11;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
LAB_001f6a4a:
            puVar17 = PTR_DAT_0127cbe4;
            if (puVar23 != (undefined *)0x0) {
              return piVar14;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar20 = Lobby::GetInstance(0,0);
            if (iVar20 != 0) {
              iVar20 = Lobby::GetRoomList(iVar20,0);
              if (*(int *)(iVar19 + 0x40) != 0) {
                iVar5 = *(int *)(*(int *)(iVar19 + 0x40) + 0x58);
                if (iVar5 == -1) {
LAB_001f6ec8:
                  if (*(int *)(iVar19 + 0x48) != 0) {
                    piVar11 = (int *)PasswordUI::ShowErrorMsg();
                    return piVar11;
                  }
                }
                else if (iVar20 != 0) {
                  func_0x00e97d5c(&uStack_40,0x14,iVar20);
                  iVar18 = (*(code *)*puStack_3c)(uStack_40);
                  if (iVar18 <= iVar5) goto LAB_001f6ec8;
                  if (*(int *)(iVar19 + 0x40) != 0) {
                    uVar12 = *(undefined4 *)(*(int *)(iVar19 + 0x40) + 0x58);
                    iVar18 = *(int *)(iVar19 + 0x48);
                    func_0x00e97d5c(&uStack_40,0x1f,iVar20);
                    iVar5 = (*(code *)*puStack_3c)(uStack_40,uVar12);
                    if ((iVar5 != 0) && (sVar3 = Room::getRoomPassword(iVar5,0), iVar18 != 0)) {
                      sVar4 = PasswordUI::PasswordToShort(iVar18);
                      if (sVar4 != sVar3) goto LAB_001f6ec8;
                      if (*(int *)(iVar19 + 0x48) != 0) {
                        func_0x00e97d5c(&uStack_40,0xd);
                        (*(code *)*puStack_3c)(uStack_40);
                        if (*(int *)(iVar19 + 0x58) != 0) {
                          NetLoadingUI::Show(*(int *)(iVar19 + 0x58),5);
                          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar5 = GameApp::GetInstance(0,0);
                          if (iVar5 != 0) {
                            uVar12 = GameApp::GetUserState(iVar5,0);
                            uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                            UploadArmorAndBagRequest::_ctor(uVar6,uVar12,0);
                            iVar5 = GameApp::GetInstance(0,0);
                            if ((iVar5 != 0) &&
                               (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0)) {
                              NetworkManager::SendRequest(iVar5,uVar6,0);
                              iVar5 = GameApp::GetInstance(0,0);
                              if ((iVar5 != 0) &&
                                 (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) {
                                uVar24 = UserState::GetRank(iVar5,0);
                                iVar5 = (int)((ulonglong)uVar24 >> 0x20);
                                iVar18 = (int)uVar24;
                                if (iVar18 != 0) {
                                  iVar5 = *(int *)(iVar19 + 0x40);
                                }
                                if (iVar18 != 0 && iVar5 != 0) {
                                  uStack_60 = (uint)*(byte *)(iVar18 + 0x10);
                                  uVar12 = *(undefined4 *)(iVar5 + 0x58);
                                  func_0x00e97d5c(&uStack_40,0x1f,iVar20);
                                  iVar5 = (*(code *)*puStack_3c)(uStack_40,uVar12);
                                  if (iVar5 != 0) {
                                    piVar13 = (int *)Room::getRoomID(iVar5,0);
                                    iVar5 = TimeManager::GetInstance(0,0);
                                    if (iVar5 != 0) {
                                      sVar3 = *(short *)(iVar5 + 0x18);
                                      uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                                      puStack_74 = (undefined4 *)0x0;
                                      JoinRoomRequest::_ctor(uVar12,piVar13,uStack_60,(int)sVar3);
                                      iVar5 = GameApp::GetInstance(0,0);
                                      if ((iVar5 != 0) &&
                                         (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0))
                                      {
                                        NetworkManager::SendRequest(iVar5,uVar12,0);
                                        iVar5 = *(int *)puVar17;
                                        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar5 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        iVar5 = Lobby::GetInstance(0,0);
                                        if (*(int *)(iVar19 + 0x40) != 0) {
                                          piVar11 = *(int **)(*(int *)(iVar19 + 0x40) + 0x58);
                                          func_0x00e97d5c(&uStack_40,0x1f,iVar20);
                                          iVar20 = (*(code *)*puStack_3c)(uStack_40,piVar11);
                                          if (iVar20 != 0) {
                                            uVar12 = Room::getRoomID(iVar20,0);
                                            if (iVar5 != 0) goto LAB_001f7018;
                                            func_0x00e899f0(uVar12,uVar12);
                                            puVar23 = puVar17;
                                            goto LAB_001f6cb0;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001f6308:
  do {
    func_0x00e899f0();
LAB_001f630c:
    iVar20 = AudioManager::GetInstance(0,0);
    puVar17 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
  } while (iVar20 == 0);
  AudioManager::PlaySound(iVar20,**(undefined4 **)(*(int *)puVar17 + 0x50),0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_54,0,0);
  System.DateTime::op_Subtraction(&uStack_5c,0,uStack_54,uStack_50);
  dVar25 = (double)System.TimeSpan::get_TotalSeconds(&uStack_48,0);
  piVar13 = SUB84(dVar25,0);
  if (1.0 <= dVar25) {
    piVar13 = (int *)RefreshRoomList(iVar19,1);
  }
LAB_001f6004:
  return piVar13;
}



// void MultiPlayerUI__HandleEvent (MultiPlayerUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1f1c88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * MultiPlayerUI::HandleEvent(int param_1,int *param_2,undefined *param_3,int *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined *puVar12;
  int *piVar13;
  undefined *puVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  char *pcVar19;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined8 unaff_d8;
  undefined8 uVar20;
  double dVar21;
  undefined1 auStack_110 [4];
  int iStack_10c;
  undefined4 uStack_108;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  int iStack_e8;
  int *piStack_e4;
  int iStack_e0;
  undefined1 *puStack_dc;
  undefined8 uStack_d0;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  iStack_28 = (int)unaff_d8;
  uStack_24 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  pcVar19 = &cRam0141e46c;
  if (cRam0141e46c == '\0') {
    uVar10 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar10;
    uVar10 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar10;
    uVar10 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar10;
    uVar10 = func_0x00e8e7f8(0x386);
    *(undefined4 *)PTR_DAT_0127eff8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x2f7);
    *(undefined4 *)PTR_DAT_0127edcc = uVar10;
    uVar10 = func_0x00e8e7f8(0x2fa);
    *(undefined4 *)PTR_DAT_0127eeb0 = uVar10;
    uVar10 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar10;
    uVar10 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar10;
    uVar10 = func_0x00e8f1d0(0x4c1);
    cRam0141e46c = '\x01';
    *(undefined4 *)PTR_DAT_0127f0e0 = uVar10;
  }
  puVar14 = PTR_DAT_0127e7f0;
  piVar11 = (int *)PTR_DAT_0127cbe4;
  iStack_34 = 0;
  uStack_38 = 0;
  if (param_2 == *(int **)(param_1 + 0x10)) {
LAB_001f5ed0:
    puVar14 = PTR_DAT_0127ee58;
    uVar10 = *(undefined4 *)(param_1 + 8);
    iVar16 = func_0x001ce94c(uVar10,*(undefined4 *)PTR_DAT_0127ee58);
    if (iVar16 != 0) {
      func_0x001ce94c(uVar10,*(undefined4 *)puVar14);
      MultiMenuScript::Logout();
      uVar10 = *(undefined4 *)(param_1 + 8);
      iVar16 = func_0x001ce94c(uVar10,*(undefined4 *)puVar14);
      if (iVar16 != 0) {
        uVar10 = func_0x001ce94c(uVar10,*(undefined4 *)puVar14);
        func_0x00e97d5c(&uStack_30,7,uVar10);
        (*(code *)*puStack_2c)(uStack_30);
        piVar11 = (int *)UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127e700,0);
        return piVar11;
      }
    }
  }
  else if (param_2 == *(int **)(param_1 + 0x1c)) {
    iVar16 = AudioManager::GetInstance(0,0);
    puVar14 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((iVar16 != 0) &&
       (AudioManager::PlaySound(iVar16,**(undefined4 **)(*(int *)puVar14 + 0x50),0),
       *(int *)(param_1 + 0x44) != 0)) goto LAB_001f5f88;
  }
  else if (param_2 == *(int **)(param_1 + 0x44)) {
    iVar16 = AudioManager::GetInstance(0,0);
    puVar14 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar16 != 0) {
      AudioManager::PlaySound(iVar16,**(undefined4 **)(*(int *)puVar14 + 0x50),0);
      if (param_3 == (undefined *)0x0) {
        if (*(int *)(param_1 + 0x58) == 0) goto LAB_001f6308;
        NetLoadingUI::Show(*(int *)(param_1 + 0x58),10);
        *(undefined1 *)(param_1 + 0x90) = 1;
      }
      if (*(int *)(param_1 + 0x44) == 0) {
LAB_001f7152:
        func_0x00e899f0();
LAB_001f7156:
        iVar16 = func_0x00e899f0();
        uStack_68 = 0x1f715b;
        iVar16 = *(int *)(iVar16 + 0x34);
        iStack_6c = (int)register0x00000054 + -8;
        if (iVar16 == 0) {
          iVar16 = func_0x00e899f0();
        }
        uStack_108 = *(undefined4 *)(iVar16 + 0x1c);
        uStack_d0 = unaff_d8;
        System.Threading.Monitor::Enter(0,uStack_108,0);
        iVar18 = *(int *)(iVar16 + 0x14);
        iStack_e8 = _DAT_001a3a90 + 0x1a39c0;
        puStack_ec = PTR____gxx_personality_sj0_0127c070;
        iStack_e0 = (_DAT_001a3a94 | 1) + 0x1a39d6;
        piStack_e4 = &iStack_6c;
        puStack_dc = auStack_110;
        __Unwind_SjLj_Register(auStack_104);
        if (iVar18 != 0) {
          uStack_100 = 1;
          iStack_10c = iVar16;
          Connection::Close(iVar18);
          iVar16 = iStack_10c;
        }
        *(undefined4 *)(iVar16 + 0x14) = 0;
        iVar5 = *(int *)(iVar16 + 0x34);
        iVar18 = 0;
        if (iVar5 != 0) {
          iVar18 = *(int *)(iVar5 + 8);
        }
        if (iVar5 != 0 && iVar18 != 0) {
          uStack_100 = 2;
          iStack_10c = iVar16;
          SynQueue::clear();
          iVar16 = iStack_10c;
        }
        iVar18 = *(int *)(iVar16 + 0x38);
        iVar16 = 0;
        if (iVar18 != 0) {
          iVar16 = *(int *)(iVar18 + 8);
        }
        if (iVar18 != 0 && iVar16 != 0) {
          uStack_100 = 3;
          SynQueue::clear();
        }
        uStack_100 = 0xffffffff;
        System.Threading.Monitor::Exit(0,uStack_108,0);
        piVar11 = (int *)__Unwind_SjLj_Unregister(auStack_104);
        return piVar11;
      }
LAB_001f5ff4:
      uVar10 = 0xd;
LAB_001f5ff8:
      func_0x00e97d5c(&uStack_30,uVar10);
      piVar11 = (int *)(*(code *)*puStack_2c)(uStack_30);
      return piVar11;
    }
  }
  else if (param_2 == *(int **)(param_1 + 0x20)) {
    iVar16 = AudioManager::GetInstance(0,0);
    puVar14 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar16 != 0) {
      AudioManager::PlaySound(iVar16,**(undefined4 **)(*(int *)puVar14 + 0x50),0);
      piVar11 = (int *)PTR_DAT_0127cbe4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar16 = Lobby::GetInstance(0,0);
      if (iVar16 != 0) {
        pcVar19 = (char *)Lobby::GetRoomList(iVar16,0);
        piVar15 = *(int **)(param_1 + 0x40);
        if (piVar15 != (int *)0x0) {
          iVar16 = piVar15[0x16];
          if (iVar16 == -1) {
            return piVar15;
          }
          if (pcVar19 != (char *)0x0) {
            func_0x00e97d5c(&uStack_30,0x14,pcVar19);
            piVar15 = (int *)(*(code *)*puStack_2c)(uStack_30);
            param_2 = (int *)PTR_DAT_0127cb14;
            if ((int)piVar15 <= iVar16) {
              return piVar15;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar16 = GameApp::GetInstance(0,0);
            if ((iVar16 != 0) && (iVar16 = GameApp::GetUserState(iVar16,0), iVar16 != 0)) {
              uVar20 = UserState::GetRank(iVar16,0);
              iVar16 = (int)((ulonglong)uVar20 >> 0x20);
              iVar18 = (int)uVar20;
              if (iVar18 != 0) {
                iVar16 = *(int *)(param_1 + 0x40);
              }
              if (iVar18 != 0 && iVar16 != 0) {
                param_3 = (undefined *)(uint)*(byte *)(iVar18 + 0x10);
                uVar10 = *(undefined4 *)(iVar16 + 0x58);
                func_0x00e97d5c(&uStack_30,0x1f,pcVar19);
                iVar16 = (*(code *)*puStack_2c)(uStack_30,uVar10);
                if (iVar16 != 0) {
                  puVar14 = (undefined *)Room::getMinJoinRankID(iVar16,0);
                  if (param_3 < puVar14) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar16 = UIConstant::GetMessage(0,0x21,0);
                    if (iVar16 != 0) {
                      uVar10 = System.String::Replace
                                         (iVar16,*(undefined4 *)PTR_DAT_0127f0c8,
                                          *(undefined4 *)PTR_DAT_0127c910,0);
                      puVar14 = PTR_DAT_0127e7f0;
                      iVar18 = *(int *)(param_1 + 0x94);
                      iVar16 = *(int *)PTR_DAT_0127e7f0;
                      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar16 = *(int *)puVar14;
                      }
                      if (iVar18 != 0) {
                        MessageBoxUI::CreateConfirm
                                  (iVar18,uVar10,*(undefined1 *)(*(int *)(iVar16 + 0x50) + 0x2c),
                                   *(undefined1 *)(*(int *)(iVar16 + 0x50) + 0x16));
                        if (*(int *)(param_1 + 0x94) == 0) {
                          func_0x00e899f0();
                          goto LAB_001f61d6;
                        }
                        goto LAB_001f5f88;
                      }
                    }
                  }
                  else {
LAB_001f658c:
                    if (*(int *)(param_1 + 0x40) != 0) {
                      uVar10 = *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x58);
                      func_0x00e97d5c(&uStack_30,0x1f,pcVar19);
                      iVar16 = (*(code *)*puStack_2c)(uStack_30,uVar10);
                      if (iVar16 != 0) {
                        puVar14 = (undefined *)Room::getMaxJoinRankID(iVar16,0);
                        if (puVar14 < param_3) {
                          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar16 = UIConstant::GetMessage(0,0x22,0);
                          if (iVar16 != 0) {
                            uVar10 = System.String::Replace
                                               (iVar16,*(undefined4 *)PTR_DAT_0127f0c8,
                                                *(undefined4 *)PTR_DAT_0127c910,0);
                            puVar14 = PTR_DAT_0127e7f0;
                            iVar18 = *(int *)(param_1 + 0x94);
                            iVar16 = *(int *)PTR_DAT_0127e7f0;
                            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar16 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar16 = *(int *)puVar14;
                            }
                            if (iVar18 != 0) {
                              MessageBoxUI::CreateConfirm
                                        (iVar18,uVar10,
                                         *(undefined1 *)(*(int *)(iVar16 + 0x50) + 0x2c),
                                         *(undefined1 *)(*(int *)(iVar16 + 0x50) + 0x16));
                              if (*(int *)(param_1 + 0x94) == 0) {
                                piVar11 = (int *)func_0x00e899f0();
                                goto LAB_001f665e;
                              }
                              goto LAB_001f5f88;
                            }
                          }
                        }
                        else if (*(int *)(param_1 + 0x40) != 0) {
                          uVar10 = *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x58);
                          func_0x00e97d5c(&uStack_30,0x1f,pcVar19);
                          iVar16 = (*(code *)*puStack_2c)(uStack_30,uVar10);
                          if (iVar16 != 0) {
                            iVar16 = Room::isHasPassword(iVar16,0);
                            if (iVar16 != 1) goto LAB_001f679c;
                            iVar18 = *(int *)(param_1 + 8);
                            iVar16 = 0;
                            if (iVar18 != 0) {
                              iVar16 = *(int *)(iVar18 + 0x24);
                            }
                            if ((iVar18 != 0 && iVar16 != 0) &&
                               (UIManager::SetEnable(iVar16,0,0), *(int *)(param_1 + 0x48) != 0)) {
                              PasswordUI::Init();
                              if (*(int *)(param_1 + 0x48) == 0) {
                                iVar16 = func_0x00e899f0();
LAB_001f6764:
                                piVar11 = (int *)UIListRoom::SetSelection(iVar16,param_2,0);
                                return piVar11;
                              }
                              goto LAB_001f5f88;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else if (param_2 == *(int **)(param_1 + 0x28)) {
LAB_001f61d6:
    iVar16 = AudioManager::GetInstance(0,0);
    puVar14 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar16 != 0) {
      AudioManager::PlaySound(iVar16,**(undefined4 **)(*(int *)puVar14 + 0x50),0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar16 = GameApp::GetInstance(0,0);
      if (iVar16 != 0) {
        uVar10 = GameApp::GetUserState(iVar16,0);
        uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
        UploadArmorAndBagRequest::_ctor(uVar6,uVar10,0);
        iVar16 = GameApp::GetInstance(0,0);
        if ((iVar16 != 0) && (iVar16 = GameApp::GetNetworkManager(iVar16,0), iVar16 != 0)) {
          NetworkManager::SendRequest(iVar16,uVar6,0);
          iVar16 = GameApp::GetInstance(0,0);
          if ((iVar16 != 0) &&
             ((iVar16 = GameApp::GetUserState(iVar16,0), iVar16 != 0 &&
              (iVar16 = UserState::GetRank(iVar16,0), iVar16 != 0)))) {
            uVar2 = *(undefined1 *)(iVar16 + 0x10);
            iVar16 = TimeManager::GetInstance(0,0);
            if (iVar16 != 0) {
              sVar3 = *(short *)(iVar16 + 0x18);
              uVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eeb0);
              QuickJoinRequest::_ctor(uVar10,uVar2,(int)sVar3,0);
              iVar16 = GameApp::GetInstance(0,0);
              if ((iVar16 != 0) && (iVar16 = GameApp::GetNetworkManager(iVar16,0), iVar16 != 0)) {
                NetworkManager::SendRequest(iVar16,uVar10,0);
                iVar16 = *(int *)(param_1 + 0x58);
                if (iVar16 != 0) {
                  if (cRam0141e4a8 == '\x01') {
                    iVar18 = *(int *)PTR_DAT_0127c1ec;
                  }
                  else {
                    iVar18 = func_0x00e8e7f8(10);
                    *(int *)PTR_DAT_0127c1ec = iVar18;
                    cRam0141e4a8 = '\x01';
                  }
                  *(undefined4 *)(iVar16 + 0x60) = 5;
                  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  System.DateTime::get_Now((int)register0x00000054 + -0x20,0,0);
                  *(undefined4 *)(iVar16 + 0x5c) = unaff_r11;
                  *(ulonglong *)(iVar16 + 0x54) = CONCAT44(unaff_r10,unaff_r8);
                  iVar5 = *(int *)(iVar16 + 0x3c);
                  iVar18 = 0;
                  if (iVar5 != 0) {
                    iVar18 = *(int *)(iVar5 + 0x24);
                  }
                  if (iVar5 != 0 && iVar18 != 0) {
                    UIManager::SetEnable(iVar18,0,0);
                    UIControl::set_Visible(iVar16,1,0);
                    UIControl::set_Enable(iVar16,1,0);
                    piVar11 = (int *)UIPanelX::Show(iVar16,0);
                    return piVar11;
                  }
                  iVar18 = func_0x00e899f0();
                  uStack_24 = 0x1e527f;
                  iStack_34 = iVar16;
                  iStack_28 = (int)register0x00000054 + -8;
                  if (cRam0141e3a0 == '\0') {
                    uVar10 = func_0x00e8e7f8(0xcd);
                    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
                    uVar10 = func_0x00e8e7f8(0x312);
                    *(undefined4 *)PTR_DAT_0127e7d4 = uVar10;
                    uVar10 = func_0x00e8e7f8(0xd);
                    *(undefined4 *)PTR_DAT_0127c318 = uVar10;
                    uVar10 = func_0x00e8e7f8(1);
                    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
                    uVar10 = func_0x00e8f1d0(0x4b3);
                    *(undefined4 *)PTR_DAT_0127f0a8 = uVar10;
                    uVar10 = func_0x00e8f1d0(0x4b4);
                    *(undefined4 *)PTR_DAT_0127f0ac = uVar10;
                    uVar10 = func_0x00e8f1d0(0x4c5);
                    cRam0141e3a0 = '\x01';
                    *(undefined4 *)PTR_DAT_0127f0f0 = uVar10;
                  }
                  puVar14 = PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar16 = GameApp::GetInstance(0,0);
                  if (iVar16 != 0) {
                    iVar16 = GameApp::GetNetworkManagerIAP(iVar16,0);
                    if (iVar16 != 0) {
                      NetworkManager::ProcessReceivedPackets(iVar16,0);
                    }
                    puVar12 = PTR_DAT_0127e7d4;
                    iVar5 = *(int *)PTR_DAT_0127e7d4;
                    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar5 = *(int *)puVar12;
                    }
                    if ((*(char *)(*(int *)(iVar5 + 0x50) + 0x1c) != '\0') && (iVar16 != 0)) {
                      IAPUI::UpdatePrice(iVar18);
                    }
                    UIPanelX::Update(iVar18,0);
                    iVar5 = Res2DManager::GetInstance(0,0);
                    if (iVar5 != 0) {
                      iVar16 = *(int *)(iVar5 + 0x1c);
                    }
                    if (iVar5 != 0 && iVar16 != 0) {
                      if (*(uint *)(iVar16 + 0xc) < 0x12) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      uVar10 = *(undefined4 *)(iVar16 + 0x54);
                      if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar16 = GameApp::GetInstance(0,0);
                      if ((iVar16 != 0) && (iVar16 = GameApp::GetUserState(iVar16,0), iVar16 != 0))
                      {
                        UserState::GetMithril(iVar16,0);
                        iVar16 = GameApp::GetInstance(0,0);
                        if ((iVar16 != 0) && (iVar16 = GameApp::GetUserState(iVar16,0), iVar16 != 0)
                           ) {
                          UserState::GetCash(iVar16,0);
                          iVar16 = *(int *)(iVar18 + 0x74);
                          if (iVar16 != 0) {
                            uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_44);
                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            uVar6 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar6,0)
                            ;
                            uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0a8,uVar6,0)
                            ;
                            UINumeric::SetNumeric(iVar16,uVar10,1,uVar6);
                          }
                          iVar16 = *(int *)(iVar18 + 0x70);
                          if (iVar16 != 0) {
                            uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_48);
                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            uVar6 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar6,0)
                            ;
                            uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0f0,uVar6,0)
                            ;
                            UINumeric::SetNumeric(iVar16,uVar10,1,uVar6);
                          }
                          piVar11 = (int *)IAPUI::GetPurchaseStatus(iVar18);
                          return piVar11;
                        }
                      }
                    }
                  }
                  iVar16 = func_0x00e899f0();
                  if (cRam0141e3a4 == '\0') {
                    uVar10 = func_0x00e8e7f8(0x312);
                    *(undefined4 *)PTR_DAT_0127e7d4 = uVar10;
                    uVar10 = func_0x00e8e7f8(0xcd);
                    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
                    cRam0141e3a4 = '\x01';
                  }
                  puVar14 = PTR_DAT_0127e7d4;
                  iVar18 = *(int *)PTR_DAT_0127e7d4;
                  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar18 = *(int *)puVar14;
                  }
                  if (*(int *)(*(int *)(iVar18 + 0x50) + 0x18) == 9) {
                    return (int *)0x9;
                  }
                  iVar18 = IAP::purchaseStatus(0,0,0);
                  if (iVar18 == 0) {
                    return (int *)0x0;
                  }
                  if (iVar18 == 1) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar18 = GameApp::GetInstance(0,0);
                    if (iVar18 == 0) goto LAB_001e569c;
                    iVar18 = GameApp::GetUserState(iVar18,0);
                    if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if (iVar18 == 0) goto LAB_001e569c;
                    UserState::DeliverIAPItem
                              (iVar18,*(undefined4 *)(*(int *)(*(int *)puVar14 + 0x50) + 0x18),0);
                    *(undefined4 *)(*(int *)(*(int *)puVar14 + 0x50) + 0x18) = 9;
                    if (*(int *)(iVar16 + 0x78) == 0) goto LAB_001e569c;
                    func_0x00e97d5c(&uStack_68,0xd);
                    (*(code *)*puStack_64)(uStack_68);
                    if (*(int *)(iVar16 + 0x3c) == 0) goto LAB_001e569c;
                    iVar18 = *(int *)(*(int *)(iVar16 + 0x3c) + 0x24);
                    if (iVar18 != 0) goto LAB_001e5690;
                    func_0x00e899f0();
                  }
                  iVar18 = *(int *)puVar14;
                  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar18 = *(int *)puVar14;
                  }
                  *(undefined4 *)(*(int *)(iVar18 + 0x50) + 0x18) = 9;
                  if (*(int *)(iVar16 + 0x78) != 0) {
                    func_0x00e97d5c(&uStack_68,0xd);
                    (*(code *)*puStack_64)(uStack_68);
                    iVar16 = *(int *)(iVar16 + 0x3c);
                    iVar18 = 0;
                    if (iVar16 != 0) {
                      iVar18 = *(int *)(iVar16 + 0x24);
                    }
                    if (iVar16 != 0 && iVar18 != 0) {
LAB_001e5690:
                      piVar11 = (int *)UIManager::SetEnable(iVar18,0,0);
                      return piVar11;
                    }
                  }
LAB_001e569c:
                  uVar20 = func_0x00e899f0();
                  iVar16 = (int)uVar20;
                  piVar11 = (int *)System.Object::_ctor(iVar16,0);
                  *(int *)(iVar16 + 8) = (int)((ulonglong)uVar20 >> 0x20);
                  *(undefined1 *)(iVar16 + 0x10) = 0;
                  return piVar11;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (param_2 == *(int **)(param_1 + 0x24)) goto LAB_001f630c;
    if (param_2 == *(int **)(param_1 + 0x40)) {
      unaff_d8 = CONCAT44(param_4,param_4);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar16 = Lobby::GetInstance(0,0);
      if (iVar16 != 0) {
        puVar12 = (undefined *)Lobby::GetRoomList(iVar16,0);
        iVar16 = AudioManager::GetInstance(0,0);
        puVar14 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((iVar16 != 0) &&
           (AudioManager::PlaySound(iVar16,**(undefined4 **)(*(int *)puVar14 + 0x50),0),
           puVar12 != (undefined *)0x0)) {
          uVar20 = FPToFixed(unaff_d8,0,0,3,0x20);
          param_2 = (int *)uVar20;
          func_0x00e97d5c(&uStack_30,0x14,puVar12);
          piVar13 = (int *)(*(code *)*puStack_2c)(uStack_30);
          piVar15 = (int *)PTR_DAT_0127cb14;
          if ((int)piVar13 <= (int)param_2) {
            return piVar13;
          }
          iVar16 = *(int *)(param_1 + 0x40);
          if (iVar16 != 0) {
            if (*(int **)(iVar16 + 0x58) != param_2) goto LAB_001f6764;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar16 = GameApp::GetInstance(0,0);
            if (((iVar16 != 0) && (iVar16 = GameApp::GetUserState(iVar16,0), iVar16 != 0)) &&
               (iVar16 = UserState::GetRank(iVar16,0), iVar16 != 0)) {
              param_3 = (undefined *)(uint)*(byte *)(iVar16 + 0x10);
              func_0x00e97d5c(&uStack_30,0x1f,puVar12);
              iVar16 = (*(code *)*puStack_2c)(uStack_30,param_2);
              if (iVar16 != 0) {
                puVar14 = (undefined *)Room::getMinJoinRankID(iVar16,0);
                if (param_3 < puVar14) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar16 = UIConstant::GetMessage(0,0x21,0);
                  if (iVar16 != 0) {
                    uVar10 = System.String::Replace
                                       (iVar16,*(undefined4 *)PTR_DAT_0127f0c8,
                                        *(undefined4 *)PTR_DAT_0127c910,0);
                    param_2 = (int *)PTR_DAT_0127e7f0;
                    pcVar19 = *(char **)(param_1 + 0x94);
                    iVar16 = *(int *)PTR_DAT_0127e7f0;
                    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar16 = *param_2;
                    }
                    if (pcVar19 != (char *)0x0) {
                      MessageBoxUI::CreateConfirm
                                (pcVar19,uVar10,*(undefined1 *)(*(int *)(iVar16 + 0x50) + 0x2c),
                                 *(undefined1 *)(*(int *)(iVar16 + 0x50) + 0x16));
                      if (*(int *)(param_1 + 0x94) == 0) {
                        func_0x00e899f0();
                        goto LAB_001f658c;
                      }
LAB_001f5f88:
                      uVar10 = 0xe;
                      goto LAB_001f5ff8;
                    }
                  }
                }
                else {
                  func_0x00e97d5c(&uStack_30,0x1f,puVar12);
                  iVar16 = (*(code *)*puStack_2c)(uStack_30,param_2);
                  if (iVar16 != 0) {
                    puVar14 = (undefined *)Room::getMaxJoinRankID(iVar16,0);
                    if (param_3 <= puVar14) goto LAB_001f6d5e;
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar16 = UIConstant::GetMessage(0,0x22,0);
                    if (iVar16 != 0) {
                      uVar10 = System.String::Replace
                                         (iVar16,*(undefined4 *)PTR_DAT_0127f0c8,
                                          *(undefined4 *)PTR_DAT_0127c910,0);
                      puVar14 = PTR_DAT_0127e7f0;
                      iVar18 = *(int *)(param_1 + 0x94);
                      iVar16 = *(int *)PTR_DAT_0127e7f0;
                      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar16 = *(int *)puVar14;
                      }
                      if (iVar18 != 0) {
                        MessageBoxUI::CreateConfirm
                                  (iVar18,uVar10,*(undefined1 *)(*(int *)(iVar16 + 0x50) + 0x2c),
                                   *(undefined1 *)(*(int *)(iVar16 + 0x50) + 0x16));
                        if (*(int *)(param_1 + 0x94) == 0) {
                          piVar11 = (int *)func_0x00e899f0();
                          goto LAB_001f6a4a;
                        }
                        goto LAB_001f5f88;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      piVar11 = *(int **)(param_1 + 0x14);
      if (param_2 == piVar11) {
LAB_001f665e:
        switch(param_3) {
        case (undefined *)0x0:
          iVar18 = *(int *)(param_1 + 8);
          iVar16 = 0;
          if (iVar18 != 0) {
            iVar16 = *(int *)(iVar18 + 0x24);
          }
          if (iVar18 != 0 && iVar16 != 0) {
            uVar10 = 0;
code_r0x001f6e56:
            UIManager::SetEnable(iVar16,uVar10,0);
            piVar11 = (int *)(param_3 + -2);
            switch(param_3) {
            case (undefined *)0x2:
              goto code_r0x001f6e6e;
            case (undefined *)0x3:
              goto code_r0x001f6e82;
            case (undefined *)0x4:
              goto code_r0x001f6e96;
            case (undefined *)0x5:
              goto code_r0x001f6eaa;
            default:
              goto LAB_001f6004;
            }
          }
          break;
        case (undefined *)0x1:
          iVar18 = *(int *)(param_1 + 8);
          iVar16 = 0;
          if (iVar18 != 0) {
            iVar16 = *(int *)(iVar18 + 0x24);
          }
          if (iVar18 != 0 && iVar16 != 0) {
            uVar10 = 1;
            goto code_r0x001f6e56;
          }
          break;
        case (undefined *)0x2:
code_r0x001f6e6e:
          iVar16 = *(int *)(param_1 + 8);
          if (iVar16 != 0) goto LAB_001f6e78;
          break;
        case (undefined *)0x3:
code_r0x001f6e82:
          iVar16 = *(int *)(param_1 + 8);
          if (iVar16 != 0) {
            uVar10 = 3;
            goto LAB_001f6ebc;
          }
          break;
        case (undefined *)0x4:
code_r0x001f6e96:
          iVar16 = *(int *)(param_1 + 8);
          if (iVar16 != 0) {
            uVar10 = 8;
            goto LAB_001f6ebc;
          }
          break;
        case (undefined *)0x5:
code_r0x001f6eaa:
          iVar16 = *(int *)(param_1 + 8);
          if (iVar16 != 0) {
            uVar10 = 0xb;
            goto LAB_001f6ebc;
          }
          break;
        default:
          goto LAB_001f6004;
        }
      }
      else if (param_2 == *(int **)(param_1 + 0x2c)) {
        iVar16 = AudioManager::GetInstance(0,0);
        puVar14 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (iVar16 != 0) {
          AudioManager::PlaySound(iVar16,**(undefined4 **)(*(int *)puVar14 + 0x50),0);
          puVar14 = PTR_DAT_0127c380;
          iVar16 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar14;
          }
          *(undefined4 *)(param_1 + 0x5c) = **(undefined4 **)(iVar16 + 0x50);
          piVar11 = (int *)**(undefined4 **)(*(int *)puVar14 + 0x50);
          *(int **)(param_1 + 0x70) = piVar11;
          return piVar11;
        }
      }
      else {
        if (param_2 != *(int **)(param_1 + 0x48)) {
          if (param_2 == *(int **)(param_1 + 0x74)) {
            if (*(char *)(param_1 + 0x98) == '\0') {
              if (*(int *)(param_1 + 0x4c) != 0) {
                func_0x00e97d5c(&uStack_30,0xe);
                (*(code *)*puStack_2c)(uStack_30);
LAB_001f6e00:
                iVar16 = AudioManager::GetInstance(0,0);
                puVar14 = PTR_DAT_0127e1d0;
                if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (iVar16 != 0) {
                  piVar11 = (int *)AudioManager::PlaySound
                                             (iVar16,**(undefined4 **)(*(int *)puVar14 + 0x50),0);
                  return piVar11;
                }
              }
            }
            else {
              *(undefined1 *)(param_1 + 0x98) = 0;
              if (*(int *)(param_1 + 0x4c) != 0) {
                RoomSearchUI::ResetAllConditions();
                SetAdvancedBtnText(param_1);
                if (*(int *)(param_1 + 0x50) != 0) {
                  UISliderTab::ShowSlider(*(int *)(param_1 + 0x50),1,0);
                  RefreshRoomList(param_1,1);
                  goto LAB_001f6e00;
                }
              }
            }
            goto LAB_001f6308;
          }
          piVar11 = *(int **)(param_1 + 0x4c);
          if (param_2 == piVar11) {
LAB_001f6cb0:
            piVar15 = (int *)AudioManager::GetInstance(0,0);
            puVar12 = PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (piVar15 != (int *)0x0) {
              AudioManager::PlaySound(piVar15,**(undefined4 **)(*(int *)puVar12 + 0x50),0);
              if (param_3 == (undefined *)0x0) {
                *(undefined1 *)(param_1 + 0x98) = 1;
                SetAdvancedBtnText(param_1);
                piVar15 = (int *)PTR_DAT_0127c380;
                iVar16 = *(int *)PTR_DAT_0127c380;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar16 = *piVar15;
                }
                *(undefined4 *)(param_1 + 0x70) = **(undefined4 **)(iVar16 + 0x50);
                *(undefined4 *)(param_1 + 0x5c) = **(undefined4 **)(*piVar15 + 0x50);
                if (*(int *)(param_1 + 0x50) == 0) goto LAB_001f6308;
                UISliderTab::ShowSlider(*(int *)(param_1 + 0x50),0,0);
                RefreshRoomList(param_1,1);
              }
              if (*(int *)(param_1 + 0x4c) != 0) goto LAB_001f5ff4;
              func_0x00e899f0();
              piVar11 = param_4;
LAB_001f6d5e:
              func_0x00e97d5c(&uStack_30,0x1f,puVar12);
              iVar16 = (*(code *)*puStack_2c)(uStack_30,param_2);
              if (iVar16 != 0) {
                iVar16 = Room::isHasPassword(iVar16,0);
                if (iVar16 == 1) {
                  iVar18 = *(int *)(param_1 + 8);
                  iVar16 = 0;
                  if (iVar18 != 0) {
                    iVar16 = *(int *)(iVar18 + 0x24);
                  }
                  if ((iVar18 != 0 && iVar16 != 0) &&
                     (UIManager::SetEnable(iVar16,0,0), *(int *)(param_1 + 0x48) != 0)) {
                    PasswordUI::Init();
                    if (*(int *)(param_1 + 0x48) != 0) goto LAB_001f5f88;
                    piVar11 = (int *)func_0x00e899f0();
                    goto LAB_001f6db8;
                  }
                }
                else if (*(int *)(param_1 + 0x58) != 0) {
                  NetLoadingUI::Show(*(int *)(param_1 + 0x58),5);
                  if (((*(byte *)(*piVar15 + 0xad) & 1) != 0) && (*(int *)(*piVar15 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar16 = GameApp::GetInstance(0,0);
                  if (iVar16 != 0) {
                    uVar10 = GameApp::GetUserState(iVar16,0);
                    param_1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                    UploadArmorAndBagRequest::_ctor(param_1,uVar10,0);
                    iVar16 = GameApp::GetInstance(0,0);
                    if ((iVar16 != 0) &&
                       (iVar16 = GameApp::GetNetworkManager(iVar16,0), iVar16 != 0)) {
                      NetworkManager::SendRequest(iVar16,param_1,0);
                      func_0x00e97d5c(&uStack_30,0x1f,puVar12);
                      iVar16 = (*(code *)*puStack_2c)(uStack_30,param_2);
                      if (iVar16 != 0) {
                        uStack_50 = Room::getRoomID(iVar16,0);
                        iVar16 = TimeManager::GetInstance(0,0);
                        if (iVar16 != 0) {
                          sVar3 = *(short *)(iVar16 + 0x18);
                          param_1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                          puStack_64 = (undefined4 *)0x0;
                          JoinRoomRequest::_ctor(param_1,uStack_50,param_3,(int)sVar3);
                          iVar16 = GameApp::GetInstance(0,0);
                          if ((iVar16 != 0) &&
                             (iVar16 = GameApp::GetNetworkManager(iVar16,0), iVar16 != 0)) {
                            NetworkManager::SendRequest(iVar16,param_1,0);
                            if (((*(byte *)(*piVar11 + 0xad) & 1) != 0) &&
                               (*(int *)(*piVar11 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar18 = Lobby::GetInstance(0,0);
                            func_0x00e97d5c(&uStack_30,0x1f,puVar12);
                            iVar16 = (*(code *)*puStack_2c)(uStack_30,param_2);
                            if ((iVar16 != 0) && (uVar10 = Room::getRoomID(iVar16,0), iVar18 != 0))
                            {
LAB_001f7018:
                              piVar11 = (int *)Lobby::SetCurrentRoomID(iVar18,uVar10,0);
                              return piVar11;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LAB_001f6308;
          }
          if (param_2 == *(int **)(param_1 + 0x50)) {
LAB_001f6db8:
            puVar14 = PTR_DAT_0127c380;
            if (*(char *)(param_1 + 0x98) == '\0') {
              uVar10 = *(undefined4 *)(param_1 + 0x5c);
              iVar16 = *(int *)PTR_DAT_0127c380;
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar16 = *(int *)puVar14;
              }
              iVar16 = System.String::op_Inequality(0,uVar10,**(undefined4 **)(iVar16 + 0x50),0);
              if (iVar16 == 1) {
                iVar16 = *(int *)puVar14;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar16 = *(int *)puVar14;
                }
                *(undefined4 *)(param_1 + 0x70) = **(undefined4 **)(iVar16 + 0x50);
                *(undefined4 *)(param_1 + 0x5c) = **(undefined4 **)(*(int *)puVar14 + 0x50);
                iVar16 = *(int *)(param_1 + 0x50);
                if (iVar16 == 0) goto LAB_001f7156;
LAB_001f708c:
                UISliderTab::ShowSlider(iVar16,1,0);
code_r0x001f4c6c:
                uVar17 = 1;
                if (cRam0141e454 == '\0') {
                  uVar10 = func_0x00e8e7f8(10);
                  *(undefined4 *)PTR_DAT_0127c1ec = uVar10;
                  uVar10 = func_0x00e8e7f8(1);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar10;
                  uVar10 = func_0x00e8e7f8(0xcd);
                  *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
                  uVar10 = func_0x00e8e7f8(0x3af);
                  *(undefined4 *)PTR_DAT_0127eec8 = uVar10;
                  uVar10 = func_0x00e8e7f8(0x2f6);
                  *(undefined4 *)PTR_DAT_0127edbc = uVar10;
                  uVar10 = func_0x00e8e7f8(0x2fd);
                  cRam0141e454 = '\x01';
                  *(undefined4 *)PTR_DAT_0127eecc = uVar10;
                }
                if ((*(int *)(param_1 + 0x48) != 0) &&
                   (piVar11 = (int *)UIControl::get_Visible(*(int *)(param_1 + 0x48),0),
                   piVar11 != (int *)0x0)) {
                  return piVar11;
                }
                if (*(int *)(param_1 + 0x40) == 0) goto LAB_001f4ff4;
                UIListRoom::SetSelection(*(int *)(param_1 + 0x40),0xffffffff,0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&puStack_2c,0,0);
                *(undefined4 *)(param_1 + 0x80) = uStack_24;
                *(ulonglong *)(param_1 + 0x78) = CONCAT44(iStack_28,puStack_2c);
                System.DateTime::get_Now(&uStack_38,0,0);
                *(undefined4 *)(param_1 + 0x8c) = uStack_30;
                *(ulonglong *)(param_1 + 0x84) = CONCAT44(iStack_34,uStack_38);
                if ((*(int *)(param_1 + 0x5c) == 0) ||
                   (iVar16 = System.String::ToLower(*(int *)(param_1 + 0x5c),0), iVar16 == 0))
                goto LAB_001f4ff4;
                uVar10 = System.String::Trim(iVar16,0);
                puVar14 = PTR_DAT_0127c380;
                iVar16 = *(int *)PTR_DAT_0127c380;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar16 = *(int *)puVar14;
                }
                iVar16 = System.String::op_Equality(0,uVar10,**(undefined4 **)(iVar16 + 0x50),0);
                if (iVar16 == 1) {
                  if (*(char *)(param_1 + 0x98) == '\0') {
                    if (*(int *)(param_1 + 0x50) == 0) goto LAB_001f4ff4;
                    uVar10 = UISliderTab::GetSelectIndex(*(int *)(param_1 + 0x50),0);
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar16 = GameApp::GetInstance(0,0);
                    if (((iVar16 == 0) || (iVar16 = GameApp::GetUserState(iVar16,0), iVar16 == 0))
                       || (iVar16 = UserState::GetRank(iVar16,0), iVar16 == 0)) goto LAB_001f4ff4;
                    uVar2 = *(undefined1 *)(iVar16 + 0x10);
                    uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edbc);
                    GetRoomListRequest::_ctor(uVar6,uVar10,uVar2,0);
                    iVar16 = GameApp::GetInstance(0,0);
                    if ((iVar16 == 0) ||
                       (iVar16 = GameApp::GetNetworkManager(iVar16,0), iVar16 == 0))
                    goto LAB_001f4ff4;
                    goto LAB_001f4fd6;
                  }
                  if (*(int *)(param_1 + 0x4c) == 0) goto LAB_001f4ff4;
                  uVar10 = RoomSearchUI::GetOnlineMode();
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar16 = GameApp::GetInstance(0,0);
                  if ((iVar16 == 0) || (iVar16 = GameApp::GetUserState(iVar16,0), iVar16 == 0))
                  goto LAB_001f4ff4;
                  uVar20 = UserState::GetRank(iVar16,0);
                  iVar16 = (int)((ulonglong)uVar20 >> 0x20);
                  iVar18 = (int)uVar20;
                  if (iVar18 != 0) {
                    iVar16 = *(int *)(param_1 + 0x4c);
                  }
                  if (iVar18 == 0 || iVar16 == 0) goto LAB_001f4ff4;
                  bVar1 = *(byte *)(iVar18 + 0x10);
                  uVar6 = RoomSearchUI::GetLowerRankID(iVar16);
                  if ((*(int *)(param_1 + 0x4c) == 0) ||
                     (iVar16 = RoomSearchUI::GetUpperRankID(), *(int *)(param_1 + 0x4c) == 0))
                  goto LAB_001f4ff4;
                  iStack_3c = iVar16;
                  uStack_40 = RoomSearchUI::GetGameMode();
                  if ((*(int *)(param_1 + 0x4c) == 0) ||
                     (puVar7 = (undefined4 *)RoomSearchUI::GetWinCondition(),
                     *(int *)(param_1 + 0x4c) == 0)) goto LAB_001f4ff4;
                  uStack_4c = uVar6;
                  uStack_48 = (uint)bVar1;
                  uStack_44 = uVar10;
                  uVar10 = RoomSearchUI::GetWinValue();
                  if (*(int *)(param_1 + 0x4c) == 0) goto LAB_001f4ff4;
                  uStack_50 = 1;
                  uVar6 = RoomSearchUI::GetIsBalance();
                  if (*(int *)(param_1 + 0x4c) == 0) goto LAB_001f4ff4;
                  uVar8 = RoomSearchUI::GetPlayerNumber();
                  uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eec8);
                  iStack_6c = iStack_3c;
                  uStack_68 = uStack_40;
                  uStack_54 = 0;
                  puStack_64 = puVar7;
                  uStack_60 = uVar10;
                  uStack_5c = uVar6;
                  uStack_58 = uVar8;
                  SearchRoomAdvancedRequest::_ctor(uVar9,uStack_44,uStack_48,uStack_4c);
                  iVar16 = GameApp::GetInstance(0,0);
                  if ((iVar16 == 0) || (iVar16 = GameApp::GetNetworkManager(iVar16,0), iVar16 == 0))
                  goto LAB_001f4ff4;
                  piVar11 = (int *)NetworkManager::SendRequest(iVar16,uVar9,0);
                  uVar17 = uStack_50;
                }
                else {
                  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eecc);
                  SearchRoomRequest::_ctor(uVar6,uVar10,0);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar16 = GameApp::GetInstance(0,0);
                  if ((iVar16 == 0) || (iVar16 = GameApp::GetNetworkManager(iVar16,0), iVar16 == 0))
                  goto LAB_001f4ff4;
LAB_001f4fd6:
                  piVar11 = (int *)NetworkManager::SendRequest(iVar16,uVar6,0);
                }
                if (uVar17 == 1) {
                  if (*(int *)(param_1 + 0x58) == 0) {
LAB_001f4ff4:
                    iVar16 = func_0x00e899f0();
                    iVar16 = *(int *)(iVar16 + 0x6c);
                    if (iVar16 == 0) {
                      iVar16 = func_0x00e899f0();
                    }
                    return (int *)(uint)*(byte *)(iVar16 + 0x50);
                  }
                  piVar11 = (int *)NetLoadingUI::Show(*(int *)(param_1 + 0x58),5);
                }
                return piVar11;
              }
              if (*(int *)(param_1 + 0x50) != 0) {
                piVar11 = (int *)UISliderTab::GetSelectIndex(*(int *)(param_1 + 0x50),0);
                if (piVar11 == (int *)(uint)*(byte *)(param_1 + 0x54)) {
                  return piVar11;
                }
                if (*(int *)(param_1 + 0x50) != 0) {
                  uVar2 = UISliderTab::GetSelectIndex(*(int *)(param_1 + 0x50),0);
                  *(undefined1 *)(param_1 + 0x54) = uVar2;
                  goto code_r0x001f4c6c;
                }
              }
            }
            else {
              *(undefined1 *)(param_1 + 0x98) = 0;
              if (piVar11 != (int *)0x0) {
                RoomSearchUI::ResetAllConditions();
                SetAdvancedBtnText(param_1);
                iVar16 = *(int *)(param_1 + 0x50);
                if (iVar16 != 0) goto LAB_001f708c;
              }
            }
            goto LAB_001f6308;
          }
          piVar15 = *(int **)(param_1 + 0x94);
          if (param_2 != piVar15) {
            return piVar11;
          }
          if (piVar15 == (int *)0x0) goto LAB_001f6308;
          bVar1 = *(byte *)(piVar15 + 0x13);
          piVar11 = *(int **)PTR_DAT_0127e7f0;
          if (((*(byte *)((int)piVar11 + 0xad) & 1) != 0) && (piVar11[0x18] == 0)) {
            func_0x00e97f1c();
            piVar11 = *(int **)puVar14;
          }
          iVar16 = piVar11[0x14];
          if ((int *)(uint)bVar1 == (int *)(uint)*(byte *)(iVar16 + 0x16)) {
            if (param_3 != (undefined *)0x9) {
              return piVar11;
            }
            if (*(int *)(param_1 + 0x94) == 0) {
              func_0x00e899f0();
              goto LAB_001f5ed0;
            }
            goto LAB_001f5ff4;
          }
          if (((*(byte *)((int)piVar11 + 0xad) & 1) != 0) && (piVar11[0x18] == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)(*(int *)puVar14 + 0x50);
          }
          piVar11 = (int *)(uint)*(byte *)(iVar16 + 0x20);
          if ((int *)(uint)bVar1 != piVar11) {
            return piVar11;
          }
          if (param_3 == (undefined *)0x9) {
            if (*(int *)(param_1 + 0x94) != 0) goto LAB_001f5ff4;
LAB_001f714e:
            func_0x00e899f0();
            goto LAB_001f7152;
          }
          if (param_3 != (undefined *)0xa) {
            return piVar11;
          }
          UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f0e0,0);
          if (*(int *)(param_1 + 0x94) == 0) goto LAB_001f6308;
          func_0x00e97d5c(&uStack_30,0xd);
          (*(code *)*puStack_2c)(uStack_30);
          iVar16 = *(int *)(param_1 + 8);
          if (iVar16 == 0) goto LAB_001f714e;
LAB_001f6e78:
          uVar10 = 4;
LAB_001f6ebc:
          uStack_60 = 0;
          puStack_64 = (undefined4 *)0x0;
          piVar11 = (int *)UIStateManager::FrGoToPhase(iVar16,uVar10,0,0);
          return piVar11;
        }
        iVar18 = *(int *)(param_1 + 8);
        iVar16 = 0;
        if (iVar18 != 0) {
          iVar16 = *(int *)(iVar18 + 0x24);
        }
        if (iVar18 != 0 && iVar16 != 0) {
          piVar11 = (int *)UIManager::SetEnable(iVar16,1,0);
          if (param_3 == (undefined *)0x1) {
            if (*(int *)(param_1 + 0x48) != 0) goto LAB_001f5ff4;
            func_0x00e899f0();
            param_3 = (undefined *)0x1;
            piVar11 = param_4;
LAB_001f679c:
            if (*(int *)(param_1 + 0x58) != 0) {
              NetLoadingUI::Show(*(int *)(param_1 + 0x58),5);
              if (((*(byte *)(*param_2 + 0xad) & 1) != 0) && (*(int *)(*param_2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar16 = GameApp::GetInstance(0,0);
              if (iVar16 != 0) {
                uVar10 = GameApp::GetUserState(iVar16,0);
                uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                UploadArmorAndBagRequest::_ctor(uVar6,uVar10,0);
                iVar16 = GameApp::GetInstance(0,0);
                if ((iVar16 != 0) && (iVar16 = GameApp::GetNetworkManager(iVar16,0), iVar16 != 0)) {
                  NetworkManager::SendRequest(iVar16,uVar6,0);
                  if (*(int *)(param_1 + 0x40) != 0) {
                    uVar10 = *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x58);
                    func_0x00e97d5c(&uStack_30,0x1f,pcVar19);
                    iVar16 = (*(code *)*puStack_2c)(uStack_30,uVar10);
                    if (iVar16 != 0) {
                      uStack_50 = Room::getRoomID(iVar16,0);
                      iVar16 = TimeManager::GetInstance(0,0);
                      if (iVar16 != 0) {
                        sVar3 = *(short *)(iVar16 + 0x18);
                        uVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                        puStack_64 = (undefined4 *)0x0;
                        JoinRoomRequest::_ctor(uVar10,uStack_50,param_3,(int)sVar3);
                        iVar16 = GameApp::GetInstance(0,0);
                        if ((iVar16 != 0) &&
                           (iVar16 = GameApp::GetNetworkManager(iVar16,0), iVar16 != 0)) {
                          NetworkManager::SendRequest(iVar16,uVar10,0);
                          if (((*(byte *)(*piVar11 + 0xad) & 1) != 0) &&
                             (*(int *)(*piVar11 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar16 = Lobby::GetInstance(0,0);
                          if (*(int *)(param_1 + 0x40) != 0) {
                            uVar10 = *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x58);
                            func_0x00e97d5c(&uStack_30,0x1f,pcVar19);
                            iVar18 = (*(code *)*puStack_2c)(uStack_30,uVar10);
                            if ((iVar18 != 0) && (uVar10 = Room::getRoomID(iVar18,0), iVar16 != 0))
                            {
                              Lobby::SetCurrentRoomID(iVar16,uVar10,0);
                              iVar16 = Lobby::GetInstance(0,0);
                              if (*(int *)(param_1 + 0x40) != 0) {
                                uVar10 = *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x58);
                                func_0x00e97d5c(&uStack_30,0x1f,pcVar19);
                                iVar18 = (*(code *)*puStack_2c)(uStack_30,uVar10);
                                if ((iVar18 != 0) &&
                                   (uVar10 = Room::getMapID(iVar18,0), iVar16 != 0)) {
                                  piVar11 = (int *)Lobby::SetCurrentRoomMapID(iVar16,uVar10,0);
                                  return piVar11;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
LAB_001f6a4a:
            puVar14 = PTR_DAT_0127cbe4;
            if (param_3 != (undefined *)0x0) {
              return piVar11;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar16 = Lobby::GetInstance(0,0);
            if (iVar16 != 0) {
              iVar16 = Lobby::GetRoomList(iVar16,0);
              if (*(int *)(param_1 + 0x40) != 0) {
                iVar18 = *(int *)(*(int *)(param_1 + 0x40) + 0x58);
                if (iVar18 == -1) {
LAB_001f6ec8:
                  if (*(int *)(param_1 + 0x48) != 0) {
                    piVar11 = (int *)PasswordUI::ShowErrorMsg();
                    return piVar11;
                  }
                }
                else if (iVar16 != 0) {
                  func_0x00e97d5c(&uStack_30,0x14,iVar16);
                  iVar5 = (*(code *)*puStack_2c)(uStack_30);
                  if (iVar5 <= iVar18) goto LAB_001f6ec8;
                  if (*(int *)(param_1 + 0x40) != 0) {
                    uVar10 = *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x58);
                    iVar5 = *(int *)(param_1 + 0x48);
                    func_0x00e97d5c(&uStack_30,0x1f,iVar16);
                    iVar18 = (*(code *)*puStack_2c)(uStack_30,uVar10);
                    if ((iVar18 != 0) && (sVar3 = Room::getRoomPassword(iVar18,0), iVar5 != 0)) {
                      sVar4 = PasswordUI::PasswordToShort(iVar5);
                      if (sVar4 != sVar3) goto LAB_001f6ec8;
                      if (*(int *)(param_1 + 0x48) != 0) {
                        func_0x00e97d5c(&uStack_30,0xd);
                        (*(code *)*puStack_2c)(uStack_30);
                        if (*(int *)(param_1 + 0x58) != 0) {
                          NetLoadingUI::Show(*(int *)(param_1 + 0x58),5);
                          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar18 = GameApp::GetInstance(0,0);
                          if (iVar18 != 0) {
                            uVar10 = GameApp::GetUserState(iVar18,0);
                            uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                            UploadArmorAndBagRequest::_ctor(uVar6,uVar10,0);
                            iVar18 = GameApp::GetInstance(0,0);
                            if ((iVar18 != 0) &&
                               (iVar18 = GameApp::GetNetworkManager(iVar18,0), iVar18 != 0)) {
                              NetworkManager::SendRequest(iVar18,uVar6,0);
                              iVar18 = GameApp::GetInstance(0,0);
                              if ((iVar18 != 0) &&
                                 (iVar18 = GameApp::GetUserState(iVar18,0), iVar18 != 0)) {
                                uVar20 = UserState::GetRank(iVar18,0);
                                iVar18 = (int)((ulonglong)uVar20 >> 0x20);
                                iVar5 = (int)uVar20;
                                if (iVar5 != 0) {
                                  iVar18 = *(int *)(param_1 + 0x40);
                                }
                                if (iVar5 != 0 && iVar18 != 0) {
                                  uStack_50 = (uint)*(byte *)(iVar5 + 0x10);
                                  uVar10 = *(undefined4 *)(iVar18 + 0x58);
                                  func_0x00e97d5c(&uStack_30,0x1f,iVar16);
                                  iVar18 = (*(code *)*puStack_2c)(uStack_30,uVar10);
                                  if (iVar18 != 0) {
                                    param_4 = (int *)Room::getRoomID(iVar18,0);
                                    iVar18 = TimeManager::GetInstance(0,0);
                                    if (iVar18 != 0) {
                                      sVar3 = *(short *)(iVar18 + 0x18);
                                      uVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                                      puStack_64 = (undefined4 *)0x0;
                                      JoinRoomRequest::_ctor(uVar10,param_4,uStack_50,(int)sVar3);
                                      iVar18 = GameApp::GetInstance(0,0);
                                      if ((iVar18 != 0) &&
                                         (iVar18 = GameApp::GetNetworkManager(iVar18,0), iVar18 != 0
                                         )) {
                                        NetworkManager::SendRequest(iVar18,uVar10,0);
                                        iVar18 = *(int *)puVar14;
                                        if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar18 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        iVar18 = Lobby::GetInstance(0,0);
                                        if (*(int *)(param_1 + 0x40) != 0) {
                                          param_2 = *(int **)(*(int *)(param_1 + 0x40) + 0x58);
                                          func_0x00e97d5c(&uStack_30,0x1f,iVar16);
                                          iVar16 = (*(code *)*puStack_2c)(uStack_30,param_2);
                                          if (iVar16 != 0) {
                                            uVar10 = Room::getRoomID(iVar16,0);
                                            if (iVar18 != 0) goto LAB_001f7018;
                                            func_0x00e899f0(uVar10,uVar10);
                                            param_3 = puVar14;
                                            goto LAB_001f6cb0;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001f6308:
  do {
    func_0x00e899f0();
LAB_001f630c:
    iVar16 = AudioManager::GetInstance(0,0);
    puVar14 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
  } while (iVar16 == 0);
  AudioManager::PlaySound(iVar16,**(undefined4 **)(*(int *)puVar14 + 0x50),0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_44,0,0);
  System.DateTime::op_Subtraction(&uStack_4c,0,uStack_44,uStack_40);
  dVar21 = (double)System.TimeSpan::get_TotalSeconds(&uStack_38,0);
  piVar11 = SUB84(dVar21,0);
  if (1.0 <= dVar21) {
    piVar11 = (int *)RefreshRoomList(param_1,1);
  }
LAB_001f6004:
  return piVar11;
}



