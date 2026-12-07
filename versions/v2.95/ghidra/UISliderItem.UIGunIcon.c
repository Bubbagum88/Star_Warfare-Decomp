// UISliderItem.UIGunIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISliderItem_UIGunIcon___ctor (UISliderItem_UIGunIcon_o* __this, const MethodInfo* method);
// RVA 0x8dc58

void UISliderItem.UIGunIcon::_ctor(int param_1)

{
  undefined4 uVar1;
  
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



// void UISliderItem_UIGunIcon__Draw (UISliderItem_UIGunIcon_o* __this, const MethodInfo* method);
// RVA 0x8dc5c

void UISliderItem.UIGunIcon::Draw(int param_1)

{
  int iVar1;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*uStack_10)(uStack_14);
    if (*(int *)(param_1 + 0x40) != 0) {
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*uStack_10)(uStack_14);
      if (*(char *)(param_1 + 0x48) != '\0') {
        if (*(int *)(param_1 + 0x44) == 0) goto LAB_00091caa;
        func_0x00e97d5c(&uStack_14,5);
        (*(code *)*uStack_10)(uStack_14);
      }
      return;
    }
  }
LAB_00091caa:
  iVar1 = func_0x00e899f0();
  uStack_18 = 0x91caf;
  iStack_20 = param_1;
  iStack_1c = (int)register0x00000054 + -8;
  UIPanelX::Destory();
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (*(int *)(iVar1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (*(int *)(iVar1 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  return;
}



// void UISliderItem_UIGunIcon__Destory (UISliderItem_UIGunIcon_o* __this, const MethodInfo* method);
// RVA 0x8dcb0

void UISliderItem.UIGunIcon::Destory(int param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory();
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



// void UISliderItem_UIGunIcon__SetClip (UISliderItem_UIGunIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x8dcfc

void UISliderItem.UIGunIcon::SetClip
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    UIControlVisible::SetClip(*(int *)(param_1 + 0x3c),param_2,param_3,param_4,param_5,0);
    if (*(int *)(param_1 + 0x40) != 0) {
      UIControlVisible::SetClip(*(int *)(param_1 + 0x40),param_2,param_3,param_4,param_5,0);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141c718 == '\0') {
    uVar4 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x477);
    *(undefined4 *)PTR_DAT_0127d33c = uVar4;
    uVar4 = func_0x00e8e864(0x80000281);
    *(undefined4 *)PTR_DAT_0127d2fc = uVar4;
    cRam0141c718 = '\x01';
  }
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor();
  *(undefined4 *)(iVar3 + 0x3c) = uVar4;
  puVar2 = PTR_DAT_0127d33c;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d33c);
  puVar1 = PTR_DAT_0127d2fc;
  System.Collections.Generic.List<Cookie>::_ctor(uVar4,*(undefined4 *)PTR_DAT_0127d2fc);
  *(undefined4 *)(iVar3 + 0x54) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar4,*(undefined4 *)puVar1);
  *(undefined4 *)(iVar3 + 0x58) = uVar4;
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
  UIControl::set_Visible(iVar3,0,0);
  *(undefined1 *)(iVar3 + 0x21) = 0;
  return;
}



