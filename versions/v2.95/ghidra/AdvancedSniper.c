// AdvancedSniper - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AdvancedSniper___ctor (AdvancedSniper_o* __this, const MethodInfo* method);
// RVA 0xa8b04

int AdvancedSniper::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141cc3c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda,0);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141cc3c = '\x01';
  }
  *(undefined4 *)(param_1 + 0x50) = 1;
  *(undefined4 *)(param_1 + 0xa4) = 5;
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0xd0) = uVar1;
  *(undefined1 *)(param_1 + 0xd4) = 1;
  return param_1;
}



// int32_t AdvancedSniper__GetWeaponType (AdvancedSniper_o* __this, const MethodInfo* method);
// RVA 0xa8b0c

undefined4 AdvancedSniper::GetWeaponType(void)

{
  return 0x12;
}



