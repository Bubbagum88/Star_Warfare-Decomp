// PrefabDependencys - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PrefabDependencys___ctor (PrefabDependencys_o* __this, const MethodInfo* method);
// RVA 0x14a158

int PrefabDependencys::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141d6cc == '\0') {
    uVar1 = func_0x00e8e7f8(0x23c);
    *(undefined4 *)PTR_DAT_0127df40 = uVar1;
    uVar1 = func_0x00e8e7f8(0x23e);
    *(undefined4 *)PTR_DAT_0127de30 = uVar1;
    uVar1 = func_0x00e8e864(0x80000155);
    *(undefined4 *)PTR_DAT_0127de20 = uVar1;
    cRam0141d6cc = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df40);
  PrefabDependency::_ctor();
  *(undefined4 *)(param_1 + 8) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de30);
  System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::_ctor
            (uVar1,*(undefined4 *)PTR_DAT_0127de20);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return param_1;
}



