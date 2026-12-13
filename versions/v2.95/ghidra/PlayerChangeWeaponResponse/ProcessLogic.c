// PlayerChangeWeaponResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerChangeWeaponResponse__ProcessLogic (PlayerChangeWeaponResponse_o* __this, const MethodInfo* method);
// RVA 0x1b5cc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerChangeWeaponResponse::ProcessLogic(PlayerChangeWeaponResponse *__this,void *method)

{
  byte bVar1;
  int iVar2;
  GameApp *__this_00;
  GameWorld *__this_01;
  RemotePlayer *pRVar3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141e10c == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141e10c = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00e899f0();
    return;
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 != (GameWorld *)0x0) {
    GameWorld::GetPlayer(__this_01,(void *)0x0);
    pRVar3 = GameWorld::GetRemotePlayerByUserID(__this_01,__this->playerID,(void *)0x0);
    if (pRVar3 != (RemotePlayer *)0x0) {
      bVar1 = __this->bagIndex;
      func_0x00e97d5c(&uStack_18,0xf);
      (*(code *)*puStack_14)(uStack_18,bVar1);
    }
  }
  return;
}
