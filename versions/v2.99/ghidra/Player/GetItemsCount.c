// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Player__GetItemsCount (Player_o* __this, const MethodInfo* method);
// RVA 0x303244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Player::GetItemsCount(Player *__this,void *method)

{
  int iVar1;
  GameApp *__this_00;
  UserState *__this_01;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  if (cRam00e729d1 == '\0') {
    func_0x00b9583c(0x1f08);
    cRam00e729d1 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = 0;
  __this_01 = GameApp::GetUserState(__this_00,(void *)0x0);
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = UserState::GetBagPosition(__this_01,(void *)0x0);
  iVar4 = 0;
  while( true ) {
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar5) break;
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar1 = uVar5 * 4;
    uVar5 = uVar5 + 1;
    if (0x50 < *(int *)((int)pvVar2 + iVar1 + 0x10)) {
      iVar4 = iVar4 + 1;
    }
  }
  return iVar4;
}
