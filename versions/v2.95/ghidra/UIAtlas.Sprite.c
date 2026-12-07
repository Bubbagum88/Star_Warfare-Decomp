// UIAtlas.Sprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIAtlas_Sprite___ctor (UIAtlas_Sprite_o* __this, const MethodInfo* method);
// RVA 0x44c20

void UIAtlas.Sprite::_ctor(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141c178 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127cd34;
  }
  else {
    uVar1 = func_0x00e8f1d0(0x9d);
    *(undefined4 *)PTR_DAT_0127cd34 = uVar1;
    cRam0141c178 = '\x01';
  }
  uVar2 = 0;
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 8) = uVar1;
  uStack_40 = 0;
  uStack_3c = uVar3;
  uStack_38 = uVar4;
  uStack_34 = uVar5;
  UnityEngine.Rect::_ctor(&uStack_40,0,0,0x3f800000,0x3f800000,0);
  *(ulonglong *)(param_1 + 0xc) = CONCAT44(uStack_3c,uStack_40);
  *(ulonglong *)(param_1 + 0x14) = CONCAT44(uStack_34,uStack_38);
  uStack_50 = uVar2;
  uStack_4c = uVar3;
  uStack_48 = uVar4;
  uStack_44 = uVar5;
  UnityEngine.Rect::_ctor(&uStack_50,0,0,0x3f800000,0x3f800000,0);
  *(ulonglong *)(param_1 + 0x1c) = CONCAT44(uStack_4c,uStack_50);
  *(ulonglong *)(param_1 + 0x24) = CONCAT44(uStack_44,uStack_48);
  System.Object::_ctor(param_1,0);
  return;
}



// bool UIAtlas_Sprite__get_hasPadding (UIAtlas_Sprite_o* __this, const MethodInfo* method);
// RVA 0x44ce4

bool UIAtlas.Sprite::get_hasPadding(int param_1)

{
  if (((*(float *)(param_1 + 0x30) == 0.0) && (*(float *)(param_1 + 0x34) == 0.0)) &&
     (*(float *)(param_1 + 0x38) == 0.0)) {
    return *(float *)(param_1 + 0x3c) != 0.0;
  }
  return true;
}



