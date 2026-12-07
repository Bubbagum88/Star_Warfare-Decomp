// KillInfoLineHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void KillInfoLineHUD___ctor (KillInfoLineHUD_o* __this, const MethodInfo* method);
// RVA 0x224a24

void KillInfoLineHUD::_ctor(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141e7d0 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c648;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x61);
    *(int *)PTR_DAT_0127c648 = iVar2;
    cRam0141e7d0 = '\x01';
  }
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_24 = 0;
  uStack_34 = 0;
  *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
  uStack_20 = uStack_30;
  uStack_1c = uStack_2c;
  uStack_18 = uStack_28;
  if ((*(byte *)(iVar2 + 0xac) & 1) == 0) {
    uStack_24 = 0;
  }
  else {
    _memset(&uStack_24,0,*(int *)(iVar2 + 0x78) + -8);
  }
  *(undefined4 *)(param_1 + 0x4c) = uStack_24;
  *(undefined4 *)(param_1 + 0x50) = uStack_20;
  *(undefined4 *)(param_1 + 0x54) = uStack_1c;
  *(undefined4 *)(param_1 + 0x58) = uStack_18;
  if ((*(byte *)(*(int *)PTR_DAT_0127c648 + 0xac) & 1) == 0) {
    uStack_34 = 0;
  }
  else {
    _memset(&uStack_34,0,*(int *)(*(int *)PTR_DAT_0127c648 + 0x78) + -8);
  }
  *(undefined4 *)(param_1 + 0x5c) = uStack_34;
  *(undefined4 *)(param_1 + 0x60) = uStack_30;
  *(undefined4 *)(param_1 + 100) = uStack_2c;
  *(undefined4 *)(param_1 + 0x68) = uStack_28;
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
  UIControl::set_Visible(param_1,0,0);
  *(undefined1 *)(param_1 + 0x21) = 0;
  return;
}



// void KillInfoLineHUD__Draw (KillInfoLineHUD_o* __this, const MethodInfo* method);
// RVA 0x224aec

void KillInfoLineHUD::Draw(int param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



// void KillInfoLineHUD__Destroy (KillInfoLineHUD_o* __this, const MethodInfo* method);
// RVA 0x224b34

void KillInfoLineHUD::Destroy(int param_1)

{
  if (*(int *)(param_1 + 0x3c) != 0) {
    UIImage::Free(*(int *)(param_1 + 0x3c),0);
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    UIImage::Free(*(int *)(param_1 + 0x44),0);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    return;
  }
  UIImage::Free(*(int *)(param_1 + 0x40),0);
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}



