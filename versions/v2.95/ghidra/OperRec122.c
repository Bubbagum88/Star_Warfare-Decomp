// OperRec122 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void OperRec122___ctor (OperRec122_o* __this, OperatingInfo_o* oper, const MethodInfo* method);
// RVA 0x1628a0

void OperRec122::_ctor(int param_1,undefined4 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// void OperRec122__SaveData (OperRec122_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x1628b4

void OperRec122::SaveData(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r6;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (*(int *)(param_1 + 8) != 0 && param_2 != 0) {
    unaff_r6 = *(undefined4 *)(*(int *)(param_1 + 8) + 8);
    func_0x00e97d5c(&uStack_1c,0xd,param_2);
    (*(code *)*uStack_18)(uStack_1c,unaff_r6);
    if (*(int *)(param_1 + 8) != 0) {
      unaff_r6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc);
      func_0x00e97d5c(&uStack_1c,0xd,param_2);
      (*(code *)*uStack_18)(uStack_1c,unaff_r6);
      if (*(int *)(param_1 + 8) != 0) {
        uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x10);
        func_0x00e97d5c(&uStack_1c,0xf,param_2);
        (*(code *)*uStack_18)(uStack_1c,uVar2);
        return;
      }
    }
  }
  uVar5 = func_0x00e899f0();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  iVar3 = (int)uVar5;
  uStack_20 = 0x16691b;
  iStack_30 = param_2;
  iStack_2c = param_1;
  uStack_28 = unaff_r6;
  iStack_24 = (int)register0x00000054 + -8;
  if (iVar1 != 0) {
    iVar4 = *(int *)(iVar3 + 8);
    func_0x00e97d5c(&uStack_38,0x13,iVar1);
    uVar2 = (*(code *)*puStack_34)(uStack_38);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = uVar2;
      iVar4 = *(int *)(iVar3 + 8);
      func_0x00e97d5c(&uStack_38,0x13,iVar1);
      uVar2 = (*(code *)*puStack_34)(uStack_38);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0xc) = uVar2;
        iVar3 = *(int *)(iVar3 + 8);
        func_0x00e97d5c(&uStack_38,0x16,iVar1);
        uVar2 = (*(code *)*puStack_34)(uStack_38);
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 0x10) = uVar2;
          return;
        }
      }
    }
  }
  uVar5 = func_0x00e899f0();
  System.Object::_ctor((int)uVar5,0);
  *(int *)((int)uVar5 + 8) = (int)((ulonglong)uVar5 >> 0x20);
  return;
}



// void OperRec122__LoadData (OperRec122_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x16291c

void OperRec122::LoadData(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (param_2 != 0) {
    iVar2 = *(int *)(param_1 + 8);
    func_0x00e97d5c(&uStack_1c,0x13,param_2);
    uVar1 = (*(code *)*puStack_18)(uStack_1c);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = uVar1;
      iVar2 = *(int *)(param_1 + 8);
      func_0x00e97d5c(&uStack_1c,0x13,param_2);
      uVar1 = (*(code *)*puStack_18)(uStack_1c);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0xc) = uVar1;
        iVar2 = *(int *)(param_1 + 8);
        func_0x00e97d5c(&uStack_1c,0x16,param_2);
        uVar1 = (*(code *)*puStack_18)(uStack_1c);
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 0x10) = uVar1;
          return;
        }
      }
    }
  }
  uVar3 = func_0x00e899f0();
  System.Object::_ctor((int)uVar3,0);
  *(int *)((int)uVar3 + 8) = (int)((ulonglong)uVar3 >> 0x20);
  return;
}



