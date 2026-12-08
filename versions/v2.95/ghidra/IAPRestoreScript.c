// IAPRestoreScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void IAPRestoreScript___ctor (IAPRestoreScript_o* __this, const MethodInfo* method);
// RVA 0x18d5a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPRestoreScript::_ctor(IAPRestoreScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void IAPRestoreScript__RestoreIAPContent (IAPRestoreScript_o* __this, System_String_o* id, const MethodInfo* method);
// RVA 0x18d5b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPRestoreScript::RestoreIAPContent(IAPRestoreScript *__this,System_String *id,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  UserState *pUVar5;
  undefined **ppuVar6;
  int iVar7;
  void *method_00;
  void *method_01;
  undefined4 *extraout_r2;
  undefined4 *unaff_r4;
  undefined8 uVar8;
  undefined4 uStack_18;
  
  if (cRam0141db68 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3a9);
    *(undefined4 *)PTR_DAT_0127e6b0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3c2);
    *(undefined4 *)PTR_DAT_0127e714 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3ab);
    *(undefined4 *)PTR_DAT_0127e6b8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3c3);
    cRam0141db68 = '\x01';
    *(undefined4 *)PTR_DAT_0127e718 = uVar3;
  }
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = System.String::op_Equality((void *)0x0,id,*(System_String **)PTR_DAT_0127e6b0,(void *)0x0)
  ;
  if (bVar2) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar4 == (GameApp *)0x0) ||
       (pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0), pUVar5 == (UserState *)0x0)) {
LAB_0019175a:
      uVar8 = func_0x00e899f0();
      iVar7 = (int)uVar8;
      *(undefined4 *)(iVar7 + 8) = *extraout_r2;
      *(int *)(iVar7 + 0x10) = (int)((ulonglong)uVar8 >> 0x20);
      *(undefined4 **)(iVar7 + 0x14) = extraout_r2;
      return;
    }
    UserState::DeliverIAPItem(pUVar5,0,method_00);
    ppuVar6 = &PTR_DAT_0127e714;
  }
  else {
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Equality
                      ((void *)0x0,id,*(System_String **)PTR_DAT_0127e6b8,(void *)0x0);
    if (!bVar2) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar4 == (GameApp *)0x0) ||
       (pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0), pUVar5 == (UserState *)0x0))
    goto LAB_0019175a;
    UserState::DeliverIAPItem(pUVar5,1,method_01);
    ppuVar6 = &PTR_DAT_0127e718;
  }
  iVar7 = *(int *)*ppuVar6;
  if (cRam01424638 == '\0') {
    uVar3 = func_0x00e8f1d0(0x7c5,iVar7,0);
    *(undefined4 *)PTR_DAT_01283fd8 = uVar3;
    cRam01424638 = '\x01';
  }
  if (iVar7 == 0) {
    uVar3 = *(undefined4 *)PTR_DAT_01283fd8;
  }
  else {
    func_0x00e97d5c(&uStack_18,3,iVar7);
    uVar3 = (*(code *)*unaff_r4)(uStack_18);
  }
  if (pcRam014249d8 == (code *)0x0) {
    pcRam014249d8 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                );
  }
  (*pcRam014249d8)(0,uVar3,0);
  return;
}



