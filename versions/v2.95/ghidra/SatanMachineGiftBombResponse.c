// SatanMachineGiftBombResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SatanMachineGiftBombResponse___ctor (SatanMachineGiftBombResponse_o* __this, const MethodInfo* method);
// RVA 0x1bb604

int SatanMachineGiftBombResponse::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141e1a4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x215);
    *(undefined4 *)PTR_DAT_0127dbb0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x216);
    *(undefined4 *)PTR_DAT_0127dbc0 = uVar1;
    uVar1 = func_0x00e8e864(0x80000148);
    *(undefined4 *)PTR_DAT_0127dba8 = uVar1;
    uVar1 = func_0x00e8e864(0x80000149);
    *(undefined4 *)PTR_DAT_0127dbac = uVar1;
    cRam0141e1a4 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbb0);
  System.Collections.Generic.List<Vector3>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127dba8);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbc0);
  System.Collections.Generic.List<short>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127dbac);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  return param_1;
}



// void SatanMachineGiftBombResponse__ReadData (SatanMachineGiftBombResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1bb6f4
// decompile failed: Exception while decompiling 001bf6f4: process: timeout


// void SatanMachineGiftBombResponse__ProcessLogic (SatanMachineGiftBombResponse_o* __this, const MethodInfo* method);
// RVA 0x1bb874
// decompile failed: Exception while decompiling 001bf874: process: timeout


