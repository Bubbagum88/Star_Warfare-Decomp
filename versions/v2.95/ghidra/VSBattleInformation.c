// VSBattleInformation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void VSBattleInformation___ctor (VSBattleInformation_o* __this, const MethodInfo* method);
// RVA 0x150924

void VSBattleInformation::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141d740 == '\0') {
    uVar1 = func_0x00e8e7f8(600);
    *(undefined4 *)PTR_DAT_0127df14 = uVar1;
    uVar1 = func_0x00e8e7f8(0x259);
    *(undefined4 *)PTR_DAT_0127df74 = uVar1;
    uVar1 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar1;
    uVar1 = func_0x00e8e864(0x80000170);
    *(undefined4 *)PTR_DAT_0127def4 = uVar1;
    cRam0141d740 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df14);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127def4);
  *(undefined4 *)(param_1 + 8) = uVar1;
  System.Object::_ctor(param_1,0);
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df74);
  System.Object::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  uVar1 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e860a0(uVar1,2);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return;
}



// void VSBattleInformation__set_TopScore (VSBattleInformation_o* __this, TopScore_o* value, const MethodInfo* method);
// RVA 0x150a04

void VSBattleInformation::set_TopScore(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



// void VSBattleInformation__set_TeamScores (VSBattleInformation_o* __this, System_Int32_array* value, const MethodInfo* method);
// RVA 0x150a08

void VSBattleInformation::set_TeamScores(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



// TopScore_o* VSBattleInformation__get_TopScore (VSBattleInformation_o* __this, const MethodInfo* method);
// RVA 0x150a0c

undefined4 VSBattleInformation::get_TopScore(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// System_Int32_array* VSBattleInformation__get_TeamScores (VSBattleInformation_o* __this, const MethodInfo* method);
// RVA 0x150a10

undefined4 VSBattleInformation::get_TeamScores(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// void VSBattleInformation__AddWhoKillsWho (VSBattleInformation_o* __this, System_String_o* killerName, System_String_o* killedName, const MethodInfo* method);
// RVA 0x150a14

undefined4 VSBattleInformation::AddWhoKillsWho(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r2;
  int iVar4;
  uint uVar5;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141d744 == '\0') {
    uVar2 = func_0x00e8e7f8(599);
    *(undefined4 *)PTR_DAT_0127dfac = uVar2;
    cRam0141d744 = '\x01';
  }
  if (*(int *)(param_1 + 8) != 0) {
    func_0x00e97d5c(&uStack_20,0x17);
    (*(code *)*uStack_1c)(uStack_20);
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dfac);
    System.Object::_ctor(iVar3,0);
    iVar4 = extraout_r2;
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = param_2;
      *(undefined4 *)(iVar3 + 0xc) = param_3;
      iVar4 = *(int *)(param_1 + 8);
    }
    if (iVar3 != 0 && iVar4 != 0) {
      func_0x00e97d5c(&uStack_20,0x16);
      uVar2 = (*(code *)*uStack_1c)(uStack_20,iVar3);
      return uVar2;
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_24 = 0x154aa7;
  iStack_2c = param_1;
  iStack_28 = (int)register0x00000054 + -8;
  if (*(int *)(iVar4 + 8) != 0) {
    func_0x00e97d5c(&uStack_34,0x14);
    iVar3 = (*(code *)*puStack_30)(uStack_34);
    if (iVar3 < 1) {
      uVar2 = 0;
    }
    else {
      if (*(int *)(iVar4 + 8) == 0) goto LAB_00154ae6;
      func_0x00e97d5c(&uStack_34,0x1f);
      uVar2 = (*(code *)*puStack_30)(uStack_34,0);
    }
    return uVar2;
  }
LAB_00154ae6:
  iVar4 = func_0x00e899f0();
  if (*(int *)(iVar4 + 0xc) != 0) {
    uVar5 = 0;
    *(undefined8 *)(*(int *)(iVar4 + 0xc) + 8) = 0;
    do {
      iVar3 = *(int *)(iVar4 + 0x10);
      if (iVar3 == 0) goto LAB_00154b46;
      if (*(uint *)(iVar3 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = uVar5 * 4;
      uVar5 = uVar5 + 1;
      *(undefined4 *)(iVar3 + iVar1 + 0x10) = 0;
    } while ((int)uVar5 < 2);
    if (*(int *)(iVar4 + 8) != 0) {
      func_0x00e97d5c(&uStack_54,0x17);
      uVar2 = (*(code *)*puStack_50)(uStack_54);
      return uVar2;
    }
  }
LAB_00154b46:
  uVar2 = func_0x00e899f0();
  return uVar2;
}



// WhoKillsWho_o* VSBattleInformation__GetLastWhoKillsWho (VSBattleInformation_o* __this, const MethodInfo* method);
// RVA 0x150aa8

undefined4 VSBattleInformation::GetLastWhoKillsWho(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 8) != 0) {
    func_0x00e97d5c(&uStack_14,0x14);
    iVar2 = (*(code *)*puStack_10)(uStack_14);
    if (iVar2 < 1) {
      uVar3 = 0;
    }
    else {
      if (*(int *)(param_1 + 8) == 0) goto LAB_00154ae6;
      func_0x00e97d5c(&uStack_14,0x1f);
      uVar3 = (*(code *)*puStack_10)(uStack_14,0);
    }
    return uVar3;
  }
LAB_00154ae6:
  iVar2 = func_0x00e899f0();
  if (*(int *)(iVar2 + 0xc) != 0) {
    uVar5 = 0;
    *(undefined8 *)(*(int *)(iVar2 + 0xc) + 8) = 0;
    do {
      iVar4 = *(int *)(iVar2 + 0x10);
      if (iVar4 == 0) goto LAB_00154b46;
      if (*(uint *)(iVar4 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = uVar5 * 4;
      uVar5 = uVar5 + 1;
      *(undefined4 *)(iVar4 + iVar1 + 0x10) = 0;
    } while ((int)uVar5 < 2);
    if (*(int *)(iVar2 + 8) != 0) {
      func_0x00e97d5c(&uStack_34,0x17);
      uVar3 = (*(code *)*puStack_30)(uStack_34);
      return uVar3;
    }
  }
LAB_00154b46:
  uVar3 = func_0x00e899f0();
  return uVar3;
}



// void VSBattleInformation__ClearAll (VSBattleInformation_o* __this, const MethodInfo* method);
// RVA 0x150aec

void VSBattleInformation::ClearAll(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar3 = 0;
    *(undefined8 *)(*(int *)(param_1 + 0xc) + 8) = 0;
    do {
      iVar2 = *(int *)(param_1 + 0x10);
      if (iVar2 == 0) goto LAB_00154b46;
      if (*(uint *)(iVar2 + 0xc) <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      *(undefined4 *)(iVar2 + iVar1 + 0x10) = 0;
    } while ((int)uVar3 < 2);
    if (*(int *)(param_1 + 8) != 0) {
      func_0x00e97d5c(&uStack_20,0x17);
      (*(code *)*puStack_1c)(uStack_20);
      return;
    }
  }
LAB_00154b46:
  func_0x00e899f0();
  return;
}



