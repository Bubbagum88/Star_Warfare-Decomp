// OperRec121 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void OperRec121___ctor (OperRec121_o* __this, OperatingInfo_o* oper, const MethodInfo* method);
// RVA 0x162830

void OperRec121::_ctor(int param_1,undefined4 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// void OperRec121__SaveData (OperRec121_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x162844

void OperRec121::SaveData(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 8) != 0 && param_2 != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + 8);
    func_0x00e97d5c(&uStack_14,0xd);
    (*(code *)*puStack_10)(uStack_14,uVar1);
    return;
  }
  uVar3 = func_0x00e899f0();
  if ((int)((ulonglong)uVar3 >> 0x20) != 0) {
    iVar2 = *(int *)((int)uVar3 + 8);
    func_0x00e97d5c(&uStack_28,0x13);
    uVar1 = (*(code *)*puStack_24)(uStack_28);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = uVar1;
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  System.Object::_ctor((int)uVar3,0);
  *(int *)((int)uVar3 + 8) = (int)((ulonglong)uVar3 >> 0x20);
  return;
}



// void OperRec121__LoadData (OperRec121_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x162874

void OperRec121::LoadData(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (param_2 != 0) {
    iVar2 = *(int *)(param_1 + 8);
    func_0x00e97d5c(&uStack_14,0x13);
    uVar1 = (*(code *)*puStack_10)(uStack_14);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = uVar1;
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  System.Object::_ctor((int)uVar3,0);
  *(int *)((int)uVar3 + 8) = (int)((ulonglong)uVar3 >> 0x20);
  return;
}



