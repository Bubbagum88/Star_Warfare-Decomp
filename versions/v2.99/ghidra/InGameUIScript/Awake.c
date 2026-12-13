// InGameUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InGameUIScript__Awake (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1ecb98

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::Awake(InGameUIScript *__this,void *method)

{
  LoadingUI *__this_00;
  PauseUI *__this_01;
  OptionsInGameUI *__this_02;
  GameApp *__this_03;
  GameMode *__this_04;
  int iVar1;
  NetStatisticsUIForBoss *__this_05;
  void *method_00;
  void *method_01;
  int iVar2;
  
  if (cRam00e724f0 == '\0') {
    func_0x00b9583c(0x1584);
    cRam00e724f0 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65348 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65348 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  **(undefined1 **)(_DAT_00e65348 + 0x50) = 0;
  __this_00 = (LoadingUI *)func_0x00bcd2dc(_DAT_00e6554c);
  System.Object::_ctor(__this_00,(void *)0x0);
  __this_00->stateMgr = (UIStateManager *)__this;
  __this_00->state = 0;
  __this->loadingUI = __this_00;
  CreateSoloStatistics(__this,method_00);
  __this_01 = (PauseUI *)func_0x00bcd2dc(_DAT_00e65550);
  PauseUI::_ctor(__this_01,(UIStateManager *)__this,(void *)0x0);
  __this->pauseUI = __this_01;
  __this_02 = (OptionsInGameUI *)func_0x00bcd2dc(_DAT_00e65554);
  OptionsInGameUI::_ctor(__this_02,(UIStateManager *)__this,(void *)0x0);
  __this->optionsInGameUI = __this_02;
  CreateBattleHUD(__this,method_01);
  if (cRam00e724f3 == '\0') {
    func_0x00b9583c(0x1586);
    cRam00e724f3 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = 0;
  __this_04 = GameApp::GetGameMode(__this_03,(void *)0x0);
  if (__this_04 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = GameMode::get_ModePlay(__this_04,(void *)0x0);
  if (iVar1 - 1U < 9) {
    iVar2 = iVar1 + 4;
  }
  switch(iVar2) {
  case 0:
  case 0xb:
    goto code_r0x001fd188;
  default:
    goto LAB_001fd2a0;
  case 5:
code_r0x001fd188:
    __this_05 = (NetStatisticsUIForBoss *)func_0x00bcd2dc(_DAT_00e65560);
    NetStatisticsUIForSurvival::_ctor
              ((NetStatisticsUIForSurvival *)__this_05,(UIStateManager *)__this,(void *)0x0);
    break;
  case 6:
    __this_05 = (NetStatisticsUIForBoss *)func_0x00bcd2dc(_DAT_00e65564);
    NetStatisticsUIForBoss::_ctor(__this_05,(UIStateManager *)__this,(void *)0x0);
    break;
  case 7:
    __this_05 = (NetStatisticsUIForBoss *)func_0x00bcd2dc(_DAT_00e65568);
    NetStatisticsUIForFFA::_ctor
              ((NetStatisticsUIForFFA *)__this_05,(UIStateManager *)__this,(void *)0x0);
    break;
  case 8:
    __this_05 = (NetStatisticsUIForBoss *)func_0x00bcd2dc(_DAT_00e6556c);
    NetStatisticsUIForTDM::_ctor
              ((NetStatisticsUIForTDM *)__this_05,(UIStateManager *)__this,(void *)0x0);
    break;
  case 9:
    __this_05 = (NetStatisticsUIForBoss *)func_0x00bcd2dc(_DAT_00e65570);
    NetStatisticsUIForCTFTDM::_ctor
              ((NetStatisticsUIForCTFTDM *)__this_05,(UIStateManager *)__this,(void *)0x0);
    break;
  case 10:
    __this_05 = (NetStatisticsUIForBoss *)func_0x00bcd2dc(_DAT_00e65574);
    NetStatisticsUIForCTFFFA::_ctor
              ((NetStatisticsUIForCTFFFA *)__this_05,(UIStateManager *)__this,(void *)0x0);
    break;
  case 0xc:
    __this_05 = (NetStatisticsUIForBoss *)func_0x00bcd2dc(_DAT_00e65578);
    NetStatisticsUIForVIP::_ctor
              ((NetStatisticsUIForVIP *)__this_05,(UIStateManager *)__this,(void *)0x0);
    break;
  case 0xd:
    __this_05 = (NetStatisticsUIForBoss *)func_0x00bcd2dc(_DAT_00e6557c);
    NetStatisticsUIForCMI::_ctor
              ((NetStatisticsUIForCMI *)__this_05,(UIStateManager *)__this,(void *)0x0);
  }
  __this->netStatisticsUI = (NetStatisticsUIBase *)__this_05;
LAB_001fd2a0:
  return;
}
