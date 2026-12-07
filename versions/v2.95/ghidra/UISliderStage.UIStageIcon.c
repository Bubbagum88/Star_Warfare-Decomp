// UISliderStage.UIStageIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISliderStage_UIStageIcon___ctor (UISliderStage_UIStageIcon_o* __this, const MethodInfo* method);
// RVA 0x942fc

void UISliderStage.UIStageIcon::_ctor(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141c68c = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.Collections.ArrayList::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  UIControl::_ctor(param_1,0);
  UIControl::set_Visible(param_1,0,0);
  *(undefined1 *)(param_1 + 0x21) = 0;
  return;
}



// bool UISliderStage_UIStageIcon__HandleInput (UISliderStage_UIStageIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x94308

undefined4
UISliderStage.UIStageIcon::HandleInput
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
  
  if (cRam0141c784 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c784 = '\x01';
  }
  if (in_stack_00000010 == 3) {
    if (param_2 == *(int *)(param_1 + 0x54)) {
      func_0x00e97d5c(&uStack_28,4,param_1);
      iVar2 = (*(code *)*uStack_24)(uStack_28,param_3,param_4);
      if (iVar2 == 1) {
        if (*(int *)(param_1 + 8) != 0) {
          func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
          uStack_30 = 0;
          puStack_2c = uStack_24;
          (*(code *)*uStack_24)(uStack_28,param_1,0,0);
          *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
          return 1;
        }
        iVar2 = func_0x00e899f0();
        uStack_34 = 0x983bf;
        uStack_3c = 0x141c784;
        iStack_38 = (int)register0x00000054 + -8;
        uVar1 = UIPanelX::Destory();
        if (*(int *)(iVar2 + 0x44) != 0) {
          func_0x00e97d5c(&uStack_44,7);
          uVar1 = (*(code *)*puStack_40)(uStack_44);
        }
        if (*(int *)(iVar2 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_44,7);
          uVar1 = (*(code *)*puStack_40)(uStack_44);
        }
        if (*(int *)(iVar2 + 0x48) != 0) {
          func_0x00e97d5c(&uStack_44,7);
          uVar1 = (*(code *)*puStack_40)(uStack_44);
        }
        return uVar1;
      }
    }
  }
  else if (in_stack_00000010 == 0) {
    *(int *)(param_1 + 0x54) = param_2;
  }
  return 0;
}



// void UISliderStage_UIStageIcon__Destory (UISliderStage_UIStageIcon_o* __this, const MethodInfo* method);
// RVA 0x943c0

void UISliderStage.UIStageIcon::Destory(int param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory();
  if (*(int *)(param_1 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



// void UISliderStage_UIStageIcon__SetParentEx (UISliderStage_UIStageIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x9440c

void UISliderStage.UIStageIcon::SetParentEx(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r3;
  undefined1 auStackY_24 [4];
  undefined1 *puVar5;
  undefined4 uVar6;
  
  puVar5 = auStackY_24 + 0x1c;
  if (*(int *)(param_1 + 0x44) != 0) {
    UIControl::SetParent(*(int *)(param_1 + 0x44),param_2,0);
    if (*(int *)(param_1 + 0x3c) != 0) {
      UIControl::SetParent(*(int *)(param_1 + 0x3c),param_2,0);
      if (*(int *)(param_1 + 0x48) != 0) {
        UIControl::SetParent(*(int *)(param_1 + 0x48),param_2,0);
        *(undefined4 *)(param_1 + 8) = param_2;
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uVar6 = 0x9844b;
  if (cRam0141c788 == '\0') {
    uVar4 = func_0x00e8e7f8(0x480);
    *(undefined4 *)PTR_DAT_0127d34c = uVar4;
    uVar4 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar4;
    uVar4 = func_0x00e8e864(0x80000291);
    *(undefined4 *)PTR_DAT_0127d30c = uVar4;
    cRam0141c788 = '\x01';
  }
  puVar2 = PTR_DAT_0127d34c;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d34c);
  puVar1 = PTR_DAT_0127d30c;
  System.Collections.Generic.List<Cookie>::_ctor(uVar4,*(undefined4 *)PTR_DAT_0127d30c);
  *(undefined4 *)(iVar3 + 0x3c) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar4,*(undefined4 *)puVar1);
  *(undefined4 *)(iVar3 + 0x40) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor();
  *(undefined4 *)(iVar3 + 0x44) = uVar4;
  if (cRam0141c68c == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    cRam0141c68c = '\x01';
  }
  uVar4 = func_0x00e919f4(uVar4);
  System.Collections.ArrayList::_ctor(uVar4,0);
  *(undefined4 *)(iVar3 + 0x34) = uVar4;
  UIControl::_ctor(iVar3,0);
  UIControl::set_Visible(iVar3,0,0,extraout_r3,param_2,param_1,puVar5,uVar6);
  *(undefined1 *)(iVar3 + 0x21) = 0;
  return;
}



