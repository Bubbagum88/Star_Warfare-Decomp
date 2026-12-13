// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__SetSuccCoopBossGetMithril (UserState_o* __this, System_Byte_array* succBossGetMithril, const MethodInfo* method);
// RVA 0x2b8fb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSuccCoopBossGetMithril(UserState *__this,void *succBossGetMithril,void *method)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  
  iVar4 = 0x10;
  while( true ) {
    uVar3 = iVar4 - 0x10;
    if (succBossGetMithril == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)succBossGetMithril + 0xc) <= (int)uVar3) break;
    pvVar5 = __this->succCoopBossGetMithril;
    if (*(uint *)((int)succBossGetMithril + 0xc) <= uVar3) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    uVar1 = *(undefined1 *)((int)succBossGetMithril + iVar4);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar3) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    *(undefined1 *)((int)pvVar5 + iVar4) = uVar1;
    iVar4 = iVar4 + 1;
  }
  return;
}
