// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Player__UseItem (Player_o* __this, uint8_t bagIndex, const MethodInfo* method);
// RVA 0x303048

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::UseItem(Player *__this,byte bagIndex,void *method)

{
  GameApp *pGVar1;
  UserState *pUVar2;
  Item *pIVar3;
  int iVar4;
  bool bVar5;
  
  if (cRam00e729d0 == '\0') {
    func_0x00b9583c(0x1f33);
    cRam00e729d0 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  bVar5 = false;
  pUVar2 = GameApp::GetUserState(pGVar1,(void *)0x0);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pIVar3 = UserState::GetItem(pUVar2,bagIndex,(void *)0x0);
  if ((pIVar3 != (Item *)0x0) &&
     (iVar4 = (**(code **)((int)pIVar3->klass + 0xd4))
                        (pIVar3,__this,bagIndex,*(undefined4 *)((int)pIVar3->klass + 0xd8)),
     iVar4 == 1)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar1 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = GameApp::GetUserState(pGVar1,(void *)0x0);
    if (pUVar2 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::ClearItem(pUVar2,bagIndex,(void *)0x0);
    bVar5 = true;
  }
  return bVar5;
}
