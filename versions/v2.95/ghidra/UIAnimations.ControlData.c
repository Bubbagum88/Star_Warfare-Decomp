// UIAnimations.ControlData - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIAnimations_ControlData___ctor (UIAnimations_ControlData_o* __this, const MethodInfo* method);
// RVA 0xeab08

void UIAnimations.ControlData::_ctor(int param_1)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  uStack_14 = 0;
  uStack_18 = 0;
  UnityEngine.Vector2::_ctor(&uStack_18,0,0,0);
  *(undefined4 *)(param_1 + 0xc) = uStack_18;
  *(undefined4 *)(param_1 + 0x10) = uStack_14;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



