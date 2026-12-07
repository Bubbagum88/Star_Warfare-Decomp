// Promotion - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Promotion___ctor (Promotion_o* __this, const MethodInfo* method);
// RVA 0x1624f4

int Promotion::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141d88c == '\0') {
    uVar2 = func_0x00e8e7f8(0x288);
    *(undefined4 *)PTR_DAT_0127e1ec = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e864(0x8000017f);
    cRam0141d88c = '\x01';
    *(undefined4 *)PTR_DAT_0127e1e8 = uVar2;
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1ec);
  System.Collections.Generic.Dictionary<int,_float>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127e1e8);
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  puVar1 = PTR_DAT_0127c380;
  iVar3 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  *(undefined4 *)(param_1 + 0x10) = **(undefined4 **)(iVar3 + 0x50);
  return param_1;
}



