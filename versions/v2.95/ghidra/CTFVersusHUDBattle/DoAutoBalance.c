// CTFVersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CTFVersusHUDBattle__DoAutoBalance (CTFVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a0dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusHUDBattle::DoAutoBalance(CTFVersusHUDBattle *__this,void *method)

{
  byte bVar1;
  UserStateUI *pUVar2;
  int team;
  HUDBattle *pHVar3;
  StateWaitVSRebirth *pSVar4;
  
  pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((__this->mPlayer != (Player *)0x0) &&
     (team = Player::get_Team(__this->mPlayer,(void *)0x0), pUVar2 != (UserStateUI *)0x0)) {
    UserStateUI::SetTeam(pUVar2,team,(void *)0x0);
    pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (__this->mPlayer != (Player *)0x0) {
      bVar1 = Player::GetSeatID(__this->mPlayer,(void *)0x0);
      if (pUVar2 != (UserStateUI *)0x0) {
        UserStateUI::SetPlayerSeatID(pUVar2,(uint)bVar1,(void *)0x0);
        pHVar3 = __this->mHudBattle;
        pSVar4 = (StateWaitVSRebirth *)0x0;
        if (pHVar3 != (HUDBattle *)0x0) {
          pSVar4 = pHVar3->StateWaitVSRebirth;
        }
        if (pHVar3 != (HUDBattle *)0x0 && pSVar4 != (StateWaitVSRebirth *)0x0) {
          pSVar4->mIsAutoBalanced = true;
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
