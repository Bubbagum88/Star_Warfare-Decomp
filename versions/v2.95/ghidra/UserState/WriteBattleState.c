// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__WriteBattleState (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x18606c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteBattleState(UserState *__this,BytesBuffer *buffer,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  uint uVar4;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141da40 == '\0') {
    uVar2 = func_0x00e8e7f8(0x289);
    *(undefined4 *)PTR_DAT_0127e234 = uVar2;
    cRam0141da40 = '\x01';
  }
  puVar1 = PTR_DAT_0127e234;
  pvVar3 = __this->battleStates;
  if (pvVar3 != (void *)0x0) {
    uVar4 = 0;
    do {
      if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar4) {
        return;
      }
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)((int)pvVar3 + uVar4 * 4 + 0x10) == 0) break;
      func_0x00e97d9c(&uStack_28,3,*(undefined4 *)puVar1);
      (*(code *)*puStack_24)(uStack_28,buffer);
      pvVar3 = __this->battleStates;
      uVar4 = uVar4 + 1;
    } while (pvVar3 != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}
