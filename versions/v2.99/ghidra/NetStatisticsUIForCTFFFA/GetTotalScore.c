// NetStatisticsUIForCTFFFA - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t NetStatisticsUIForCTFFFA__GetTotalScore (NetStatisticsUIForCTFFFA_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x44d54c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForCTFFFA::GetTotalScore
              (NetStatisticsUIForCTFFFA *__this,Player *pl,void *method)

{
  bool bVar1;
  GameApp *__this_00;
  GameWorld *__this_01;
  PlayerVSStatistics *pPVar2;
  int iVar3;
  int iVar4;
  
  if (cRam00e72eaa == '\0') {
    func_0x00b9583c(0x1ca2);
    cRam00e72eaa = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameWorld::get_Exit(__this_01,(void *)0x0);
  if (pl == (Player *)0x0) {
    func_0x00bbf674();
  }
  pPVar2 = Player::get_VSStatistics(pl,(void *)0x0);
  if (pPVar2 == (PlayerVSStatistics *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = PlayerVSStatistics::get_Score(pPVar2,(void *)0x0);
  if (!bVar1) {
    if (pl == (Player *)0x0) {
      func_0x00bbf674();
    }
    pPVar2 = Player::get_VSStatistics(pl,(void *)0x0);
    if (pPVar2 == (PlayerVSStatistics *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = PlayerVSStatistics::get_Bonus(pPVar2,(void *)0x0);
    iVar3 = iVar4 + iVar3;
  }
  return iVar3;
}
