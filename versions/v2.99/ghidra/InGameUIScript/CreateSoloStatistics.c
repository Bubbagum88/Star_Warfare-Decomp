// InGameUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InGameUIScript__CreateSoloStatistics (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1ecce8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::CreateSoloStatistics(InGameUIScript *__this,void *method)

{
  GameApp *__this_00;
  GameMode *__this_01;
  int iVar1;
  StatisticsUI *__this_02;
  
  if (cRam00e724f2 == '\0') {
    func_0x00b9583c(0x1587);
    cRam00e724f2 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameMode(__this_00,(void *)0x0);
  if (__this_01 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = GameMode::get_ModePlay(__this_01,(void *)0x0);
  if (iVar1 == 2) {
    __this_02 = (StatisticsUI *)func_0x00bcd2dc(_DAT_00e65558);
    StatisticsUIForBoss::_ctor
              ((StatisticsUIForBoss *)__this_02,(UIStateManager *)__this,(void *)0x0);
  }
  else {
    __this_02 = (StatisticsUI *)func_0x00bcd2dc(_DAT_00e6555c);
    StatisticsUI::_ctor(__this_02,(UIStateManager *)__this,(void *)0x0);
  }
  __this->statisticsUI = (StatisticsBaseUI *)__this_02;
  return;
}
