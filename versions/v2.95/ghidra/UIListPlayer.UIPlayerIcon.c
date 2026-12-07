// UIListPlayer.UIPlayerIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIListPlayer_UIPlayerIcon___ctor (UIListPlayer_UIPlayerIcon_o* __this, const MethodInfo* method);
// RVA 0x27a500

void UIListPlayer.UIPlayerIcon::_ctor(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141ee70 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar2 = func_0x00e8e7f8(1);
    cRam0141ee70 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar2;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  *(undefined4 *)(param_1 + 0x44) = **(undefined4 **)(iVar2 + 0x50);
  *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0,0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141c68c = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.Collections.ArrayList::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  UIControl::_ctor(param_1,0);
  UIControl::set_Visible(param_1,0,0,extraout_r3,unaff_r4,unaff_r5,unaff_r7,unaff_lr);
  *(undefined1 *)(param_1 + 0x21) = 0;
  return;
}



// void UIListPlayer_UIPlayerIcon__Draw (UIListPlayer_UIPlayerIcon_o* __this, const MethodInfo* method);
// RVA 0x27a578

int UIListPlayer.UIPlayerIcon::Draw(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar5;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  int ***pppiStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int **ppiStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&iStack_14,5);
    (*(code *)*puStack_10)(iStack_14);
    if (*(int *)(param_1 + 0x40) != 0) {
      func_0x00e97d5c(&iStack_14,5);
      (*(code *)*puStack_10)(iStack_14);
      if (*(int *)(param_1 + 0x58) != 0) {
        func_0x00e97d5c(&iStack_14,5);
        iVar1 = (*(code *)*puStack_10)(iStack_14);
        return iVar1;
      }
    }
  }
  uVar5 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  uStack_18 = 0x27e5c5;
  iStack_24 = param_1;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar1 + 0x3c) != 0) {
    UIControl::SetParent(*(int *)(iVar1 + 0x3c),uVar2,0);
    if (*(int *)(iVar1 + 0x40) != 0) {
      UIControl::SetParent(*(int *)(iVar1 + 0x40),uVar2,0);
      if (*(int *)(iVar1 + 0x58) != 0) {
        UIControl::SetParent(*(int *)(iVar1 + 0x58),uVar2,0);
        *(undefined4 *)(iVar1 + 8) = uVar2;
        return iVar1;
      }
    }
  }
  uVar5 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  uStack_28 = 0x27e603;
  ppiStack_2c = &piStack_1c;
  if (cRam0141ee74 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141ee74 = '\x01';
  }
  if (iStack_14 == 3) {
    if (iVar3 == *(int *)(iVar1 + 0x5c)) {
      func_0x00e97d5c(&uStack_4c,4,iVar1);
      iVar3 = (*(code *)*puStack_48)(uStack_4c,extraout_r2,extraout_r3);
      if (iVar3 == 1) {
        if (*(int *)(iVar1 + 8) != 0) {
          func_0x00e97d9c(&uStack_4c,1,*(undefined4 *)PTR_DAT_0127d394);
          uStack_54 = 0;
          puStack_50 = puStack_48;
          (*(code *)*puStack_48)(uStack_4c,iVar1,0,0);
          *(undefined4 *)(iVar1 + 0x5c) = 0xffffffff;
          return 1;
        }
        iVar1 = func_0x00e899f0();
        uStack_58 = 0x27e6d5;
        uStack_60 = 0x141ee74;
        pppiStack_5c = &ppiStack_2c;
        iVar3 = UIPanelX::Destory(iVar1,0);
        if (*(int *)(iVar1 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_68,7);
          iVar3 = (*(code *)*puStack_64)(uStack_68);
        }
        if (*(int *)(iVar1 + 0x40) != 0) {
          func_0x00e97d5c(&uStack_68,7);
          iVar3 = (*(code *)*puStack_64)(uStack_68);
        }
        if (*(int *)(iVar1 + 0x58) != 0) {
          func_0x00e97d5c(&uStack_68,7);
          iVar3 = (*(code *)*puStack_64)(uStack_68);
        }
        return iVar3;
      }
    }
  }
  else if (iStack_14 == 0) {
    func_0x00e97d5c(&uStack_4c,4,iVar1);
    iVar4 = (*(code *)*puStack_48)(uStack_4c,extraout_r2,extraout_r3);
    if (iVar4 == 1) {
      *(int *)(iVar1 + 0x5c) = iVar3;
    }
  }
  return 0;
}



// void UIListPlayer_UIPlayerIcon__SetParentEx (UIListPlayer_UIPlayerIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x27a5c4

int UIListPlayer.UIPlayerIcon::SetParentEx
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar5;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int *piStack_18;
  int iStack_14;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    UIControl::SetParent(*(int *)(param_1 + 0x3c),param_2,0);
    if (*(int *)(param_1 + 0x40) != 0) {
      UIControl::SetParent(*(int *)(param_1 + 0x40),param_2,0);
      if (*(int *)(param_1 + 0x58) != 0) {
        UIControl::SetParent(*(int *)(param_1 + 0x58),param_2,0);
        *(undefined4 *)(param_1 + 8) = param_2;
        return param_1;
      }
    }
  }
  uVar5 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  iVar4 = (int)uVar5;
  iStack_14 = 0x27e603;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ee74 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ee74 = '\x01';
  }
  if (param_5 == 3) {
    if (iVar2 == *(int *)(iVar4 + 0x5c)) {
      func_0x00e97d5c(&uStack_38,4,iVar4);
      iVar2 = (*(code *)*puStack_34)(uStack_38,extraout_r2,extraout_r3);
      if (iVar2 == 1) {
        if (*(int *)(iVar4 + 8) != 0) {
          func_0x00e97d9c(&uStack_38,1,*(undefined4 *)PTR_DAT_0127d394);
          uStack_40 = 0;
          puStack_3c = puStack_34;
          (*(code *)*puStack_34)(uStack_38,iVar4,0,0);
          *(undefined4 *)(iVar4 + 0x5c) = 0xffffffff;
          return 1;
        }
        iVar4 = func_0x00e899f0();
        uStack_44 = 0x27e6d5;
        uStack_4c = 0x141ee74;
        ppiStack_48 = &piStack_18;
        iVar2 = UIPanelX::Destory(iVar4,0);
        if (*(int *)(iVar4 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_54,7);
          iVar2 = (*(code *)*puStack_50)(uStack_54);
        }
        if (*(int *)(iVar4 + 0x40) != 0) {
          func_0x00e97d5c(&uStack_54,7);
          iVar2 = (*(code *)*puStack_50)(uStack_54);
        }
        if (*(int *)(iVar4 + 0x58) != 0) {
          func_0x00e97d5c(&uStack_54,7);
          iVar2 = (*(code *)*puStack_50)(uStack_54);
        }
        return iVar2;
      }
    }
  }
  else if (param_5 == 0) {
    func_0x00e97d5c(&uStack_38,4,iVar4);
    iVar3 = (*(code *)*puStack_34)(uStack_38,extraout_r2,extraout_r3);
    if (iVar3 == 1) {
      *(int *)(iVar4 + 0x5c) = iVar2;
    }
  }
  return 0;
}



// bool UIListPlayer_UIPlayerIcon__HandleInput (UIListPlayer_UIPlayerIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x27a604

undefined4
UIListPlayer.UIPlayerIcon::HandleInput
          (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int in_stack_00000010;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141ee74 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ee74 = '\x01';
  }
  if (in_stack_00000010 == 3) {
    if (param_2 == *(int *)(param_1 + 0x5c)) {
      func_0x00e97d5c(&uStack_28,4,param_1);
      iVar2 = (*(code *)*uStack_24)(uStack_28,param_3,param_4);
      if (iVar2 == 1) {
        if (*(int *)(param_1 + 8) != 0) {
          func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
          uStack_30 = 0;
          puStack_2c = uStack_24;
          (*(code *)*uStack_24)(uStack_28,param_1,0,0);
          *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
          return 1;
        }
        iVar2 = func_0x00e899f0();
        uStack_34 = 0x27e6d5;
        uStack_3c = 0x141ee74;
        iStack_38 = (int)register0x00000054 + -8;
        uVar1 = UIPanelX::Destory(iVar2,0);
        if (*(int *)(iVar2 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_44,7);
          uVar1 = (*(code *)*puStack_40)(uStack_44);
        }
        if (*(int *)(iVar2 + 0x40) != 0) {
          func_0x00e97d5c(&uStack_44,7);
          uVar1 = (*(code *)*puStack_40)(uStack_44);
        }
        if (*(int *)(iVar2 + 0x58) != 0) {
          func_0x00e97d5c(&uStack_44,7);
          uVar1 = (*(code *)*puStack_40)(uStack_44);
        }
        return uVar1;
      }
    }
  }
  else if (in_stack_00000010 == 0) {
    func_0x00e97d5c(&uStack_28,4,param_1);
    iVar2 = (*(code *)*uStack_24)(uStack_28,param_3,param_4);
    if (iVar2 == 1) {
      *(int *)(param_1 + 0x5c) = param_2;
    }
  }
  return 0;
}



// void UIListPlayer_UIPlayerIcon__Destory (UIListPlayer_UIPlayerIcon_o* __this, const MethodInfo* method);
// RVA 0x27a6d4

void UIListPlayer.UIPlayerIcon::Destory(int param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory(param_1,0);
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



