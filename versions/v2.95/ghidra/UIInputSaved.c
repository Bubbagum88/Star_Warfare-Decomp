// UIInputSaved - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIInputSaved___ctor (UIInputSaved_o* __this, const MethodInfo* method);
// RVA 0x4f12c

void UIInputSaved::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uStack_34;
  undefined8 uStack_2c;
  undefined8 uStack_24;
  undefined8 uStack_1c;
  
  if (cRam0141c244 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0xa8);
    *(undefined4 *)PTR_DAT_0127cd60 = uVar3;
    uVar3 = func_0x00e8f1d0(0x78);
    cRam0141c244 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e0 = uVar3;
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)PTR_DAT_0127cd60;
  UnityEngine.Color::get_white(&uStack_24,0,0);
  puVar2 = PTR_DAT_0127c8e0;
  puVar1 = PTR_DAT_0127c380;
  *(undefined8 *)(param_1 + 0x28) = uStack_24;
  *(undefined8 *)(param_1 + 0x30) = uStack_1c;
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)puVar2;
  iVar4 = *(int *)puVar1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  *(undefined4 *)(param_1 + 0x48) = **(undefined4 **)(iVar4 + 0x50);
  *(undefined4 *)(param_1 + 0x4c) = **(undefined4 **)(*(int *)puVar1 + 0x50);
  UnityEngine.Color::get_white(&uStack_34,0,0);
  *(undefined8 *)(param_1 + 0x50) = uStack_34;
  *(undefined8 *)(param_1 + 0x58) = uStack_2c;
  *(undefined4 *)(param_1 + 0x60) = 3;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// System_String_o* UIInputSaved__get_text (UIInputSaved_o* __this, const MethodInfo* method);
// RVA 0x4f130

undefined4 UIInputSaved::get_text(int param_1)

{
  if (*(char *)(param_1 + 0x6c) != '\0') {
    UIInput::Init(param_1);
  }
  return *(undefined4 *)(param_1 + 0x48);
}



// void UIInputSaved__set_text (UIInputSaved_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x4f148

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UIInputSaved::set_text(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 uVar3;
  
  UIInput::set_text();
  if (cRam0141c27c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar1 = func_0x00e8e7f8(1);
    cRam0141c27c = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar1;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x70);
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = System.String::IsNullOrEmpty(0,uVar3,0);
  if (iVar1 != 0) {
    return;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x70);
  if (cRam014246bc == '\0') {
    uVar2 = func_0x00e8e7f8(0x63f,uVar3,param_2,0);
    *(undefined4 *)PTR_DAT_01283e60 = uVar2;
    uVar2 = func_0x00e8f1d0(0x7c9);
    *(undefined4 *)PTR_DAT_01283fe8 = uVar2;
    cRam014246bc = '\x01';
  }
  if (pcRam01424b7c == (code *)0x0) {
    pcRam01424b7c =
         (code *)func_0x00e8c184(
                                "UnityEngine.PlayerPrefs::TrySetSetString(System.String,System.String)"
                                );
  }
  iVar1 = (*pcRam01424b7c)(uVar3,param_2);
  if (iVar1 != 0) {
    return;
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01283e60);
  System.Exception::_ctor(uVar3,*(undefined4 *)PTR_DAT_01283fe8,0);
  func_0x00508eb8(uVar3);
  if (pcRam01424b88 == (code *)0x0) {
    pcRam01424b88 =
         (code *)func_0x00e8c184("UnityEngine.PlayerPrefs::GetString(System.String,System.String)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051e764. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424b88)(extraout_r1,extraout_r2);
  return;
}



// void UIInputSaved__SaveToPlayerPrefs (UIInputSaved_o* __this, System_String_o* val, const MethodInfo* method);
// RVA 0x4f160

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UIInputSaved::SaveToPlayerPrefs(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 uVar3;
  
  if (cRam0141c27c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar1 = func_0x00e8e7f8(1);
    cRam0141c27c = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar1;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x70);
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = System.String::IsNullOrEmpty(0,uVar3,0);
  if (iVar1 != 0) {
    return;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x70);
  if (cRam014246bc == '\0') {
    uVar2 = func_0x00e8e7f8(0x63f,uVar3,param_2,0);
    *(undefined4 *)PTR_DAT_01283e60 = uVar2;
    uVar2 = func_0x00e8f1d0(0x7c9);
    *(undefined4 *)PTR_DAT_01283fe8 = uVar2;
    cRam014246bc = '\x01';
  }
  if (pcRam01424b7c == (code *)0x0) {
    pcRam01424b7c =
         (code *)func_0x00e8c184(
                                "UnityEngine.PlayerPrefs::TrySetSetString(System.String,System.String)"
                                );
  }
  iVar1 = (*pcRam01424b7c)(uVar3,param_2);
  if (iVar1 != 0) {
    return;
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01283e60);
  System.Exception::_ctor(uVar3,*(undefined4 *)PTR_DAT_01283fe8,0);
  func_0x00508eb8(uVar3);
  if (pcRam01424b88 == (code *)0x0) {
    pcRam01424b88 =
         (code *)func_0x00e8c184("UnityEngine.PlayerPrefs::GetString(System.String,System.String)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051e764. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424b88)(extraout_r1,extraout_r2);
  return;
}



// void UIInputSaved__Awake (UIInputSaved_o* __this, const MethodInfo* method);
// RVA 0x4f1e8

void UIInputSaved::Awake(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141c278 == '\x01') {
    puVar3 = *(undefined4 **)PTR_DAT_0127ccec;
  }
  else {
    uVar4 = func_0x00e8e7f8(0xaf);
    *(undefined4 *)PTR_DAT_0127cc10 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    puVar3 = (undefined4 *)func_0x00e8e864(0xe2);
    cRam0141c278 = '\x01';
    *(undefined4 **)PTR_DAT_0127ccec = puVar3;
  }
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc10);
  *(undefined4 *)(iVar2 + 8) = *puVar3;
  *(int *)(iVar2 + 0x10) = param_1;
  puVar1 = PTR_DAT_0127c380;
  *(undefined4 **)(iVar2 + 0x14) = puVar3;
  *(int *)(param_1 + 0x44) = iVar2;
  uVar4 = *(undefined4 *)(param_1 + 0x70);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = System.String::IsNullOrEmpty(0,uVar4,0);
  if ((iVar2 == 0) &&
     (iVar2 = UnityEngine.PlayerPrefs::HasKey(0,*(undefined4 *)(param_1 + 0x70),0), iVar2 == 1)) {
    uVar4 = UnityEngine.PlayerPrefs::GetString(0,*(undefined4 *)(param_1 + 0x70),0);
    func_0x00e97d5c(&uStack_20,5,param_1);
    (*(code *)*puStack_1c)(uStack_20,uVar4);
  }
  return;
}



// void UIInputSaved__OnApplicationQuit (UIInputSaved_o* __this, const MethodInfo* method);
// RVA 0x4f2e4

void UIInputSaved::OnApplicationQuit(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,4,param_1);
  uVar1 = (*(code *)*puStack_10)(uStack_14);
  SaveToPlayerPrefs(param_1,uVar1);
  return;
}



