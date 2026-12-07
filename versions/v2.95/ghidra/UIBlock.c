// UIBlock - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIBlock___ctor (UIBlock_o* __this, const MethodInfo* method);
// RVA 0xfb790

void UIBlock::_ctor(int param_1)

{
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  System.Object::_ctor(param_1,0);
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  uStack_24 = 0;
  UnityEngine.Rect::_ctor(&uStack_24,0,0,0,0,0);
  *(undefined4 *)(param_1 + 0x10) = uStack_24;
  *(undefined4 *)(param_1 + 0x14) = uStack_20;
  *(undefined4 *)(param_1 + 0x18) = uStack_1c;
  *(undefined4 *)(param_1 + 0x1c) = uStack_18;
  *(undefined2 *)(param_1 + 0x20) = 0x101;
  return;
}



// bool UIBlock__HandleInput (UIBlock_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xfb794

void UIBlock::HandleInput
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  func_0x00e97d5c(&uStack_1c,4,param_1);
  (*(code *)*puStack_18)(uStack_1c,param_3,param_4);
  return;
}



