// BattleRec250 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void BattleRec250___ctor (BattleRec250_o* __this, UserState_o* state, const MethodInfo* method);
// RVA 0x1626f4

void BattleRec250::_ctor(int param_1,undefined4 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// void BattleRec250__SaveData (BattleRec250_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x162708

void BattleRec250::SaveData(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r5;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined *puStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d898 == '\0') {
    uVar2 = func_0x00e8e7f8(0x289);
    *(undefined4 *)PTR_DAT_0127e234 = uVar2;
    cRam0141d898 = '\x01';
  }
  puVar1 = PTR_DAT_0127e234;
  uVar4 = 0;
  while( true ) {
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 != 0) {
      unaff_r5 = *(int *)(iVar3 + 0x84);
    }
    if (iVar3 == 0 || unaff_r5 == 0) break;
    if (*(uint *)(unaff_r5 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(unaff_r5 + uVar4 * 4 + 0x10) == 0) break;
    func_0x00e97d9c(&uStack_28,1,*(undefined4 *)puVar1);
    (*(code *)*uStack_24)(uStack_28,param_2);
    uVar4 = uVar4 + 1;
    if (3 < (int)uVar4) {
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  uStack_2c = 0x16679b;
  puStack_3c = puVar1;
  puStack_48 = (undefined1 *)&uStack_28;
  uStack_44 = param_2;
  iStack_40 = param_1;
  iStack_38 = unaff_r5;
  uStack_34 = uVar4;
  iStack_30 = (int)register0x00000054 + -8;
  if (cRam0141d89c == '\0') {
    puStack_48 = (undefined1 *)&uStack_28;
    uVar2 = func_0x00e8e7f8(0x289);
    *(undefined4 *)PTR_DAT_0127e234 = uVar2;
    cRam0141d89c = '\x01';
  }
  puVar1 = PTR_DAT_0127e234;
  uVar4 = 0;
  while( true ) {
    iVar3 = *(int *)((int)uVar5 + 8);
    if (iVar3 != 0) {
      unaff_r5 = *(int *)(iVar3 + 0x84);
    }
    if (iVar3 == 0 || unaff_r5 == 0) break;
    if (*(uint *)(unaff_r5 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(unaff_r5 + uVar4 * 4 + 0x10) == 0) break;
    func_0x00e97d9c(&uStack_50,2,*(undefined4 *)puVar1);
    (*(code *)*puStack_4c)(uStack_50,(int)((ulonglong)uVar5 >> 0x20));
    uVar4 = uVar4 + 1;
    if (3 < (int)uVar4) {
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  System.Object::_ctor((int)uVar5,0);
  *(int *)((int)uVar5 + 8) = (int)((ulonglong)uVar5 >> 0x20);
  return;
}



// void BattleRec250__LoadData (BattleRec250_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x16279c

void BattleRec250::LoadData(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r5;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d89c == '\0') {
    uVar2 = func_0x00e8e7f8(0x289);
    *(undefined4 *)PTR_DAT_0127e234 = uVar2;
    cRam0141d89c = '\x01';
  }
  puVar1 = PTR_DAT_0127e234;
  uVar4 = 0;
  while( true ) {
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 != 0) {
      unaff_r5 = *(int *)(iVar3 + 0x84);
    }
    if (iVar3 == 0 || unaff_r5 == 0) break;
    if (*(uint *)(unaff_r5 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(unaff_r5 + uVar4 * 4 + 0x10) == 0) break;
    func_0x00e97d9c(&uStack_28,2,*(undefined4 *)puVar1);
    (*(code *)*puStack_24)(uStack_28,param_2);
    uVar4 = uVar4 + 1;
    if (3 < (int)uVar4) {
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  System.Object::_ctor((int)uVar5,0);
  *(int *)((int)uVar5 + 8) = (int)((ulonglong)uVar5 >> 0x20);
  return;
}



