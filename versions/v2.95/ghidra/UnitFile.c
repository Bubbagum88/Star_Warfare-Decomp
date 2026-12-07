// UnitFile - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UnitFile___ctor (UnitFile_o* __this, const MethodInfo* method);
// RVA 0xf1450

void UnitFile::_ctor(void)

{
  return;
}



// bool UnitFile__Load (UnitFile_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0xf1458

undefined4 UnitFile::Load(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (cRam0141cef0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    cRam0141cef0 = '\x01';
  }
  uVar1 = Res2DManager::LoadData(cRam0141cef0,param_2,0,3);
  uVar1 = func_0x000f3138(uVar1,*(undefined4 *)PTR_DAT_0127ca38);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return 1;
}



// void UnitFile__Free (UnitFile_o* __this, const MethodInfo* method);
// RVA 0xf15bc

void UnitFile::Free(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



