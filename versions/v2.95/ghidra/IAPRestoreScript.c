// IAPRestoreScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void IAPRestoreScript___ctor (IAPRestoreScript_o* __this, const MethodInfo* method);
// RVA 0x18d5a8

void IAPRestoreScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void IAPRestoreScript__RestoreIAPContent (IAPRestoreScript_o* __this, System_String_o* id, const MethodInfo* method);
// RVA 0x18d5b0

void IAPRestoreScript::RestoreIAPContent(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined4 *extraout_r2;
  undefined4 *unaff_r4;
  undefined8 uVar5;
  undefined4 uStack_18;
  
  if (cRam0141db68 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3a9);
    *(undefined4 *)PTR_DAT_0127e6b0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3c2);
    *(undefined4 *)PTR_DAT_0127e714 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3ab);
    *(undefined4 *)PTR_DAT_0127e6b8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3c3);
    cRam0141db68 = '\x01';
    *(undefined4 *)PTR_DAT_0127e718 = uVar2;
  }
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = System.String::op_Equality(0,param_2,*(undefined4 *)PTR_DAT_0127e6b0,0);
  if (iVar3 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if ((iVar3 == 0) || (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 == 0)) {
LAB_0019175a:
      uVar5 = func_0x00e899f0();
      iVar3 = (int)uVar5;
      *(undefined4 *)(iVar3 + 8) = *extraout_r2;
      *(int *)(iVar3 + 0x10) = (int)((ulonglong)uVar5 >> 0x20);
      *(undefined4 **)(iVar3 + 0x14) = extraout_r2;
      return;
    }
    UserState::DeliverIAPItem(iVar3,0);
    ppuVar4 = &PTR_DAT_0127e714;
  }
  else {
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = System.String::op_Equality(0,param_2,*(undefined4 *)PTR_DAT_0127e6b8,0);
    if (iVar3 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if ((iVar3 == 0) || (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 == 0)) goto LAB_0019175a;
    UserState::DeliverIAPItem(iVar3,1);
    ppuVar4 = &PTR_DAT_0127e718;
  }
  iVar3 = *(int *)*ppuVar4;
  if (cRam01424638 == '\0') {
    uVar2 = func_0x00e8f1d0(0x7c5,iVar3,0);
    *(undefined4 *)PTR_DAT_01283fd8 = uVar2;
    cRam01424638 = '\x01';
  }
  if (iVar3 == 0) {
    uVar2 = *(undefined4 *)PTR_DAT_01283fd8;
  }
  else {
    func_0x00e97d5c(&uStack_18,3,iVar3);
    uVar2 = (*(code *)*unaff_r4)(uStack_18);
  }
  if (pcRam014249d8 == (code *)0x0) {
    pcRam014249d8 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                );
  }
  (*pcRam014249d8)(0,uVar2,0);
  return;
}



