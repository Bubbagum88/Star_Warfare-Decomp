// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__SetSuccCoopBossGetMithril (UserState_o* __this, System_Byte_array* succBossGetMithril, const MethodInfo* method);
// RVA 0x169684

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSuccCoopBossGetMithril(UserState *__this,void *succBossGetMithril,void *method)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  uint uVar1;
  void *pvVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (succBossGetMithril != (void *)0x0) {
    iVar3 = 0x10;
    while( true ) {
      uVar1 = iVar3 - 0x10;
      if ((int)*(uint *)((int)succBossGetMithril + 0xc) <= (int)uVar1) {
        return;
      }
      pvVar2 = __this->succCoopBossGetMithril;
      if (*(uint *)((int)succBossGetMithril + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pvVar2 == (void *)0x0) break;
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)pvVar2 + iVar3) = *(undefined1 *)((int)succBossGetMithril + iVar3);
      iVar3 = iVar3 + 1;
    }
  }
  uVar4 = func_0x00e899f0();
  iVar3 = (int)uVar4;
  *(int *)(iVar3 + 0x98) = (int)((ulonglong)uVar4 >> 0x20);
  *(undefined4 *)(iVar3 + 0x9c) = extraout_r2;
  *(undefined4 *)(iVar3 + 0xa0) = extraout_r3;
  return;
}
