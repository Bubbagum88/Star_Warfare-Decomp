// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__InitBattleStates (UserState_o* __this, const MethodInfo* method);
// RVA 0x166bc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitBattleStates(UserState *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined *extraout_r1;
  undefined4 extraout_r2;
  void *pvVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d9a8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x289);
    method = PTR_DAT_0127e234;
    *(undefined4 *)PTR_DAT_0127e234 = uVar2;
    cRam0141d9a8 = '\x01';
  }
  puVar1 = PTR_DAT_0127e234;
  uVar4 = 0;
  while (pvVar3 = __this->battleStates, pvVar3 != (void *)0x0) {
    if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
      func_0x00e89b48(*(uint *)((int)pvVar3 + 0xc),method);
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar3 + uVar4 * 4 + 0x10) == 0) break;
    func_0x00e97d9c(&uStack_24,0,*(undefined4 *)puVar1);
    (*(code *)*puStack_20)(uStack_24);
    uVar4 = uVar4 + 1;
    method = extraout_r1;
    if (4 < (int)uVar4) {
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  *(int *)((int)uVar5 + 0x78) = (int)((ulonglong)uVar5 >> 0x20);
  *(undefined4 *)((int)uVar5 + 0x7c) = extraout_r2;
  return;
}
