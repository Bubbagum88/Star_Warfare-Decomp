// GameSubUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void GameSubUI___ctor (GameSubUI_o* __this, const MethodInfo* method);
// RVA 0x237af4

int GameSubUI::_ctor(int param_1)

{
  int iVar1;
  
  if (cRam0141e9e8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x414);
    *(int *)PTR_DAT_0127f2a0 = iVar1;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  *(undefined4 *)(param_1 + 0xc) = **(undefined4 **)(iVar1 + 0x50);
  return param_1;
}



// void GameSubUI__Create (GameSubUI_o* __this, GameUI_o* gameUI, const MethodInfo* method);
// RVA 0x237b68

void GameSubUI::Create(int param_1,undefined4 param_2)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  *(undefined4 *)(param_1 + 8) = param_2;
  func_0x00e97d5c(&uStack_10,4);
  (*(code *)*puStack_c)(uStack_10);
  return;
}



// void GameSubUI__Destroy (GameSubUI_o* __this, const MethodInfo* method);
// RVA 0x237b88

void GameSubUI::Destroy(int param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,5,param_1);
  (*(code *)*puStack_10)(uStack_14);
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



// void GameSubUI__OnDestroy (GameSubUI_o* __this, const MethodInfo* method);
// RVA 0x237bac

void GameSubUI::OnDestroy(void)

{
  return;
}



// void GameSubUI__Update (GameSubUI_o* __this, const MethodInfo* method);
// RVA 0x237bb0

void GameSubUI::Update(undefined4 param_1)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  func_0x00e97d5c(&uStack_10,6,param_1);
  (*(code *)*puStack_c)(uStack_10);
  return;
}



// void GameSubUI__OnUpdate (GameSubUI_o* __this, const MethodInfo* method);
// RVA 0x237bcc

void GameSubUI::OnUpdate(void)

{
  return;
}



// GameUI_o* GameSubUI__GetGameUI (GameSubUI_o* __this, const MethodInfo* method);
// RVA 0x237bd0

undefined4 GameSubUI::GetGameUI(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// void GameSubUI__ResumeFromHide (GameSubUI_o* __this, const MethodInfo* method);
// RVA 0x237bd4

void GameSubUI::ResumeFromHide(undefined4 param_1)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  func_0x00e97d5c(&uStack_10,7,param_1);
  (*(code *)*puStack_c)(uStack_10);
  return;
}



// void GameSubUI__OnResume (GameSubUI_o* __this, const MethodInfo* method);
// RVA 0x237bf0

void GameSubUI::OnResume(void)

{
  return;
}



// void GameSubUI__Hide (GameSubUI_o* __this, const MethodInfo* method);
// RVA 0x237bf4

void GameSubUI::Hide(undefined4 param_1)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  func_0x00e97d5c(&uStack_10,8,param_1);
  (*(code *)*puStack_c)(uStack_10);
  return;
}



// void GameSubUI__OnHide (GameSubUI_o* __this, const MethodInfo* method);
// RVA 0x237c10

void GameSubUI::OnHide(void)

{
  return;
}



// void GameSubUI__SetListener (GameSubUI_o* __this, GameUIListener_o* listener, const MethodInfo* method);
// RVA 0x237c14

void GameSubUI::SetListener(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141e9ec == '\0') {
    uVar2 = func_0x00e8e7f8(0x414);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar2;
    cRam0141e9ec = '\x01';
  }
  puVar1 = PTR_DAT_0127f2a0;
  if (param_2 != 0) {
    *(int *)(param_1 + 0xc) = param_2;
    return;
  }
  iVar3 = *(int *)PTR_DAT_0127f2a0;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  *(undefined4 *)(param_1 + 0xc) = **(undefined4 **)(iVar3 + 0x50);
  return;
}



// GameUIListener_o* GameSubUI__GetListener (GameSubUI_o* __this, const MethodInfo* method);
// RVA 0x237c78

undefined4 GameSubUI::GetListener(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



