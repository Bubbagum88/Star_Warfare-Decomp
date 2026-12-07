// UISliderStorage.UIDragPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISliderStorage_UIDragPanel___ctor (UISliderStorage_UIDragPanel_o* __this, const MethodInfo* method);
// RVA 0x95f48

void UISliderStorage.UIDragPanel::_ctor(int param_1)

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



// void UISliderStorage_UIDragPanel__Draw (UISliderStorage_UIDragPanel_o* __this, const MethodInfo* method);
// RVA 0x95f4c

void UISliderStorage.UIDragPanel::Draw(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_10,5);
    (*(code *)*puStack_c)(uStack_10);
    return;
  }
  iVar1 = func_0x00e899f0();
  iVar1 = *(int *)(iVar1 + 0x3c);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  if (*(int *)(iVar1 + 0x3c) == 0) {
    uVar2 = func_0x00e899f0(iVar1,0);
    UIPanelX::_ctor((int)uVar2,0);
    *(int *)((int)uVar2 + 0x3c) = (int)((ulonglong)uVar2 >> 0x20);
    return;
  }
  func_0x00e97d5c(&uStack_24,0x17);
  (*(code *)*puStack_20)(uStack_24);
  UIPanelX::Clear(iVar1,0);
  return;
}



// void UISliderStorage_UIDragPanel__Clear (UISliderStorage_UIDragPanel_o* __this, const MethodInfo* method);
// RVA 0x95f70

void UISliderStorage.UIDragPanel::Clear(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  if (*(int *)(iVar1 + 0x3c) == 0) {
    uVar2 = func_0x00e899f0(iVar1,0);
    UIPanelX::_ctor((int)uVar2,0);
    *(int *)((int)uVar2 + 0x3c) = (int)((ulonglong)uVar2 >> 0x20);
    return;
  }
  func_0x00e97d5c(&uStack_14,0x17);
  (*(code *)*puStack_10)(uStack_14);
  UIPanelX::Clear(iVar1,0);
  return;
}



// void UISliderStorage_UIDragPanel__Destory (UISliderStorage_UIDragPanel_o* __this, const MethodInfo* method);
// RVA 0x95f88

void UISliderStorage.UIDragPanel::Destory(int param_1)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_10,7);
    (*(code *)*puStack_c)(uStack_10);
  }
  return;
}



// bool UISliderStorage_UIDragPanel__HandleInput (UISliderStorage_UIDragPanel_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x95fa8

void UISliderStorage.UIDragPanel::HandleInput
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_28,8);
    (*(code *)*puStack_24)
              (uStack_28,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,puStack_24)
    ;
    return;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141c7a4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x482);
    *(undefined4 *)PTR_DAT_0127d350 = uVar4;
    uVar4 = func_0x00e8e864(0x80000295);
    *(undefined4 *)PTR_DAT_0127d310 = uVar4;
    cRam0141c7a4 = '\x01';
  }
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor();
  *(undefined4 *)(iVar3 + 0x48) = uVar4;
  puVar2 = PTR_DAT_0127d350;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d350);
  puVar1 = PTR_DAT_0127d310;
  System.Collections.Generic.List<Cookie>::_ctor(uVar4,*(undefined4 *)PTR_DAT_0127d310);
  *(undefined4 *)(iVar3 + 0x84) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar4,*(undefined4 *)puVar1);
  *(undefined4 *)(iVar3 + 0x88) = uVar4;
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



