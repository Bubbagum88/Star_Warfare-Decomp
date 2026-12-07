// WeaponAdjuster - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void WeaponAdjuster___ctor (WeaponAdjuster_o* __this, float aoh, float aov, float asv, float po, const MethodInfo* method);
// RVA 0xddba4

undefined4
WeaponAdjuster::_ctor
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  *(undefined4 *)(param_1 + 8) = 0x41200000;
  *(undefined4 *)(param_1 + 0x10) = 0x3f333333;
  *(undefined4 *)(param_1 + 0x14) = 0x3f000000;
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 0x14) = param_5;
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  *(undefined4 *)(param_1 + 0x10) = param_4;
  return param_5;
}



