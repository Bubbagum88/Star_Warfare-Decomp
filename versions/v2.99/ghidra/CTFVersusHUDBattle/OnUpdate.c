// CTFVersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CTFVersusHUDBattle__OnUpdate (CTFVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x33f800

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusHUDBattle::OnUpdate(CTFVersusHUDBattle *__this,void *method)

{
  GameApp *__this_00;
  GameWorld *pGVar1;
  VSClock *__this_01;
  int iVar2;
  int iVar3;
  Player *__this_02;
  UserStateUI *__this_03;
  HUDBattle *__this_04;
  float extraout_s0;
  float fillAmount;
  
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)__this,(void *)0x0);
  __this_04 = __this->mHudBattle;
  if (__this_04 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  HUDBattle::HandleRemotePlayer(__this_04,(void *)0x0);
  VersusHUDBattle::UpdateBattleInformation((VersusHUDBattle *)__this,(void *)0x0);
  if (cRam00e72aba == '\0') {
    func_0x00b9583c(0xae1);
    cRam00e72aba = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar1 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (pGVar1 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameWorld::get_FlagClock(pGVar1,(void *)0x0);
  if (__this_01 == (VSClock *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = VSClock::GetCurrentTimeSeconds(__this_01,(void *)0x0);
  pGVar1 = __this->mGameWorld;
  if (pGVar1 == (GameWorld *)0x0) {
    func_0x00bbf674();
    iVar3 = GameWorld::get_FlagInPlayerID((GameWorld *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    iVar3 = GameWorld::get_FlagInPlayerID(pGVar1,(void *)0x0);
  }
  __this_02 = GameWorld::GetPlayerByUserID(pGVar1,iVar3,(void *)0x0);
  iVar3 = -1;
  if (__this_02 != (Player *)0x0) {
    iVar3 = Player::get_Team(__this_02,(void *)0x0);
  }
  __this_03 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  fillAmount = extraout_s0;
  if (__this_03 == (UserStateUI *)0x0) {
    fillAmount = (float)func_0x00bbf674();
  }
  UserStateUI::UpdateTimerInfo(__this_03,iVar3,0x28 - iVar2,fillAmount,(void *)0x0);
  return;
}
