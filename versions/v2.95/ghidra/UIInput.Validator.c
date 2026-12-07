// UIInput.Validator - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIInput_Validator___ctor (UIInput_Validator_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x4d7f8

void UIInput.Validator::_ctor(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *(undefined4 *)(param_1 + 8) = *param_3;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 **)(param_1 + 0x14) = param_3;
  return;
}



// uint16_t UIInput_Validator__Invoke (UIInput_Validator_o* __this, System_String_o* currentText, uint16_t nextChar, const MethodInfo* method);
// RVA 0x4d808

void UIInput.Validator::Invoke(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    Invoke(*(int *)(param_1 + 0x2c),param_2,param_3);
  }
  func_0x00e972ec(*(undefined4 *)(param_1 + 0x14));
  uVar1 = func_0x00e90ab4(*(undefined4 *)(param_1 + 0x14));
  iVar2 = *(int *)(param_1 + 0x10);
  if ((iVar2 == 0) || (uVar1 != 0)) {
    if ((iVar2 == 0 & uVar1) == 0) {
      (**(code **)(param_1 + 8))(iVar2,param_2,param_3,*(undefined4 *)(param_1 + 0x14));
    }
    else {
      (**(code **)(param_1 + 8))(param_2,param_3,*(undefined4 *)(param_1 + 0x14));
    }
  }
  else {
    (**(code **)(param_1 + 8))(0,iVar2,param_2,param_3,*(undefined4 *)(param_1 + 0x14));
  }
  return;
}



// System_IAsyncResult_o* UIInput_Validator__BeginInvoke (UIInput_Validator_o* __this, System_String_o* currentText, uint16_t nextChar, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x4d890

uint UIInput.Validator::BeginInvoke
               (undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  uint uVar2;
  ushort *puVar3;
  undefined4 extraout_r1;
  undefined4 *extraout_r2;
  int iVar4;
  undefined8 uVar5;
  undefined2 auStack_34 [2];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  iVar4 = *(int *)PTR____stack_chk_guard_0127c00c;
  auStack_34[0] = param_3;
  iStack_24 = iVar4;
  if (cRam0141c240 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c640;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar1;
    cRam0141c240 = '\x01';
  }
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_30 = param_2;
  uStack_2c = func_0x00e91990(uVar1,auStack_34);
  uVar2 = func_0x00e65948(param_1,&uStack_30,param_4,param_5);
  if (iVar4 == iStack_24) {
    return uVar2;
  }
  func_0x00e0bf54();
  iVar4 = func_0x00e6594c(extraout_r1,0);
  if (iVar4 == 0) {
    uVar5 = func_0x00e899f0();
    uVar2 = (uint)uVar5;
    *(undefined4 *)(uVar2 + 8) = *extraout_r2;
    *(int *)(uVar2 + 0x10) = (int)((ulonglong)uVar5 >> 0x20);
    *(undefined4 **)(uVar2 + 0x14) = extraout_r2;
    return uVar2;
  }
  puVar3 = (ushort *)func_0x00e91bd4();
  return (uint)*puVar3;
}



// uint16_t UIInput_Validator__EndInvoke (UIInput_Validator_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x4d928

uint UIInput.Validator::EndInvoke(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 *extraout_r2;
  undefined8 uVar4;
  
  iVar1 = func_0x00e6594c(param_2,0);
  if (iVar1 == 0) {
    uVar4 = func_0x00e899f0();
    uVar3 = (uint)uVar4;
    *(undefined4 *)(uVar3 + 8) = *extraout_r2;
    *(int *)(uVar3 + 0x10) = (int)((ulonglong)uVar4 >> 0x20);
    *(undefined4 **)(uVar3 + 0x14) = extraout_r2;
    return uVar3;
  }
  puVar2 = (ushort *)func_0x00e91bd4();
  return (uint)*puVar2;
}



