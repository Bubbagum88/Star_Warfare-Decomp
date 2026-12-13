// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__SetBattleStates (UserState_o* __this, IBattleState_array* states, const MethodInfo* method);
// RVA 0x185690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetBattleStates(UserState *__this,void *states,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141da1c == '\0') {
    uVar2 = func_0x00e8e7f8(0x289);
    *(undefined4 *)PTR_DAT_0127e234 = uVar2;
    cRam0141da1c = '\x01';
  }
  puVar1 = PTR_DAT_0127e234;
  if (states == (void *)0x0) {
LAB_0018972a:
    func_0x00e899f0();
  }
  else {
    iVar3 = 4;
    while( true ) {
      uVar5 = iVar3 - 4;
      if (*(int *)((int)states + 0xc) <= (int)uVar5) break;
      pvVar4 = __this->battleStates;
      if (pvVar4 == (void *)0x0) goto LAB_0018972a;
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(uint *)((int)states + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)((int)pvVar4 + iVar3 * 4) == 0) goto LAB_0018972a;
      uVar2 = *(undefined4 *)((int)states + iVar3 * 4);
      func_0x00e97d9c(&uStack_28,5,*(undefined4 *)puVar1);
      (*(code *)*puStack_24)(uStack_28,uVar2);
      iVar3 = iVar3 + 1;
    }
  }
  return;
}
