// Sprite2DStatic - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Sprite2DStatic___ctor (Sprite2DStatic_o* __this, const MethodInfo* method);
// RVA 0xf3654

void Sprite2DStatic::_ctor(int param_1)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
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



// void Sprite2DStatic__set_ImageFrame (Sprite2DStatic_o* __this, Sprite2DStatic_Frame_o value, const MethodInfo* method);
// RVA 0xf3658

void Sprite2DStatic::set_ImageFrame
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9)

{
  *(undefined4 *)(param_1 + 0x34) = param_3;
  *(undefined4 *)(param_1 + 0x3c) = param_4;
  *(undefined4 *)(param_1 + 0x40) = param_5;
  *(undefined4 *)(param_1 + 0x44) = param_6;
  *(undefined4 *)(param_1 + 0x48) = param_7;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined4 *)(param_1 + 0x14) = param_8;
  *(undefined4 *)(param_1 + 0x18) = param_9;
  *(undefined1 *)(param_1 + 100) = 1;
  return;
}



