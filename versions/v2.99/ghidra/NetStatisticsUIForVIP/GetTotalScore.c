// NetStatisticsUIForVIP - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t NetStatisticsUIForVIP__GetTotalScore (NetStatisticsUIForVIP_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x2dd2e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForVIP::GetTotalScore(NetStatisticsUIForVIP *__this,Player *pl,void *method)

{
  bool bVar1;
  GameApp *__this_00;
  GameWorld *__this_01;
  int iVar2;
  int iVar3;
  PlayerVSStatistics *pPVar4;
  
  if (cRam00e72934 == '\0') {
    func_0x00b9583c(0x1ce8);
    cRam00e72934 = '\x01';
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
  pPVar4 = pl-><VSStatistics>k__BackingField;
  if (pPVar4 == (PlayerVSStatistics *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = PlayerVSStatistics::get_Score(pPVar4,(void *)0x0);
  if (!bVar1) {
    if (pl == (Player *)0x0) {
      func_0x00bbf674();
    }
    pPVar4 = pl-><VSStatistics>k__BackingField;
    if (pPVar4 == (PlayerVSStatistics *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = PlayerVSStatistics::get_Bonus(pPVar4,(void *)0x0);
    iVar2 = iVar3 + iVar2;
  }
  return iVar2;
}
