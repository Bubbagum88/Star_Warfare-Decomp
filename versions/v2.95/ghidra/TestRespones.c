// TestRespones - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void TestRespones___ctor (TestRespones_o* __this, const MethodInfo* method);
// RVA 0x1ab27c

void TestRespones::_ctor(void)

{
  return;
}



// void TestRespones__ReadData (TestRespones_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1ab284

void TestRespones::ReadData(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (cRam0141df4c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141df4c = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  iVar3 = 0;
  BytesBuffer::_ctor(iVar2,param_2,0);
  if (iVar2 == 0) {
    func_0x00e899f0();
    return;
  }
  do {
    uVar1 = BytesBuffer::ReadInt(iVar2,0);
    iVar3 = iVar3 + 1;
    *(undefined4 *)(param_1 + 0xc) = uVar1;
  } while (iVar3 < 5);
  return;
}



// void TestRespones__ProcessLogic (TestRespones_o* __this, const MethodInfo* method);
// RVA 0x1ab2f8

void TestRespones::ProcessLogic(void)

{
  return;
}



// void TestRespones__ProcessRobotLogic (TestRespones_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1ab2fc

void TestRespones::ProcessRobotLogic(void)

{
  return;
}



