// TDMVersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TDMVersusHUDBattle__DoAutoBalance (TDMVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x185134

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMVersusHUDBattle::DoAutoBalance(TDMVersusHUDBattle *__this,void *method)

{
  byte bVar1;
  UserStateUI *pUVar2;
  int team;
  HUDBattle *pHVar3;
  StateWaitVSRebirth *pSVar4;
  Player *pPVar5;
  
  VersusHUDBattle::DoAutoBalance((VersusHUDBattle *)__this,(void *)0x0);
  pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  pPVar5 = __this->mPlayer;
  if (pPVar5 == (Player *)0x0) {
    func_0x00bbf674();
  }
  team = Player::get_Team(pPVar5,(void *)0x0);
  if (pUVar2 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  UserStateUI::SetTeam(pUVar2,team,(void *)0x0);
  pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  pPVar5 = __this->mPlayer;
  if (pPVar5 == (Player *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Player::GetSeatID(pPVar5,(void *)0x0);
  if (pUVar2 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  UserStateUI::SetPlayerSeatID(pUVar2,(uint)bVar1,(void *)0x0);
  pHVar3 = __this->mHudBattle;
  if (pHVar3 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  pSVar4 = pHVar3->StateWaitVSRebirth;
  if (pSVar4 == (StateWaitVSRebirth *)0x0) {
    func_0x00bbf674();
  }
  pSVar4->mIsAutoBalanced = true;
  return;
}
