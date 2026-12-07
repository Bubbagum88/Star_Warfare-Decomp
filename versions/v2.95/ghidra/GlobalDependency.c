// GlobalDependency - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void GlobalDependency___ctor (GlobalDependency_o* __this, const MethodInfo* method);
// RVA 0x14a0d4

int GlobalDependency::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141d6c8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x23d);
    *(undefined4 *)PTR_DAT_0127de2c = uVar1;
    uVar1 = func_0x00e8e864(0x80000154);
    *(undefined4 *)PTR_DAT_0127de1c = uVar1;
    cRam0141d6c8 = '\x01';
  }
  *(undefined4 *)(param_1 + 8) = 2;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de2c);
  System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::_ctor
            (uVar1,*(undefined4 *)PTR_DAT_0127de1c);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return param_1;
}



