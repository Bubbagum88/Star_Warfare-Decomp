// FFAVersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FFAVersusHUDBattle__UpdatePlayerScore (FFAVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2399c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusHUDBattle::UpdatePlayerScore(FFAVersusHUDBattle *__this,void *method)

{
  UserStateUI *pUVar1;
  PlayerVSStatistics *__this_00;
  int iVar2;
  Player *__this_01;
  
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  __this_01 = __this->mPlayer;
  if (__this_01 == (Player *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = Player::get_VSStatistics(__this_01,(void *)0x0);
  if (__this_00 == (PlayerVSStatistics *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = PlayerVSStatistics::get_Score(__this_00,(void *)0x0);
  if (pUVar1 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->mPlayerScore = iVar2;
  return;
}
