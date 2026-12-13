// InGameUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void InGameUIScript__Awake (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x2254fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::Awake(InGameUIScript *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  LoadingUI *__this_00;
  PauseUI *__this_01;
  OptionsInGameUI *__this_02;
  GameApp *__this_03;
  GameMode *__this_04;
  NetStatisticsUIForBoss *__this_05;
  InGameUIScript *__this_06;
  void *method_00;
  void *method_01;
  undefined *puVar3;
  undefined8 uVar4;
  
  if (cRam0141e7ec == '\0') {
    uVar1 = func_0x00e8e7f8(0xf7);
    *(undefined4 *)PTR_DAT_0127db94 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3d7);
    *(undefined4 *)PTR_DAT_0127ee48 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3d8);
    *(undefined4 *)PTR_DAT_0127eea0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3b5);
    *(undefined4 *)PTR_DAT_0127ee94 = uVar1;
    cRam0141e7ec = '\x01';
  }
  puVar3 = PTR_DAT_0127db94;
  iVar2 = *(int *)PTR_DAT_0127db94;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)puVar3;
  }
  puVar3 = PTR_DAT_0127ee48;
  **(undefined1 **)(iVar2 + 0x50) = 0;
  __this_00 = (LoadingUI *)func_0x00e919f4(*(undefined4 *)puVar3);
  System.Object::_ctor(__this_00,(void *)0x0);
  __this_00->stateMgr = (UIStateManager *)__this;
  __this_00->state = 0;
  __this->loadingUI = __this_00;
  CreateSoloStatistics(__this,method_00);
  __this_01 = (PauseUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea0);
  System.Object::_ctor(__this_01,(void *)0x0);
  __this_01->stateMgr = (UIStateManager *)__this;
  __this_01->state = 0;
  __this->pauseUI = __this_01;
  __this_02 = (OptionsInGameUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee94);
  __this_02->ENERGY_BEGIN_WIDTH = 0x36;
  __this_02->ENERGY_END_WIDTH = 0x18;
  __this_02->bPlayMusic = true;
  __this_02->bPlaySound = true;
  __this_02->musicVolume = 1.0;
  __this_02->soundVolume = 1.0;
  System.Object::_ctor(__this_02,(void *)0x0);
  __this_02->stateMgr = (UIStateManager *)__this;
  __this_02->state = 0;
  __this->optionsInGameUI = __this_02;
  CreateBattleHUD(__this,method_01);
  if (cRam0141e7f8 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3dc);
    *(undefined4 *)PTR_DAT_0127ee70 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3dd);
    *(undefined4 *)PTR_DAT_0127ee80 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3de);
    *(undefined4 *)PTR_DAT_0127ee88 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3df);
    *(undefined4 *)PTR_DAT_0127ee7c = uVar1;
    uVar1 = func_0x00e8e7f8(0x3e0);
    *(undefined4 *)PTR_DAT_0127ee78 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3e1);
    *(undefined4 *)PTR_DAT_0127ee8c = uVar1;
    uVar1 = func_0x00e8e7f8(0x3e2);
    *(undefined4 *)PTR_DAT_0127ee74 = uVar1;
    cRam0141e7f8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_03 != (GameApp *)0x0) &&
     (__this_04 = GameApp::GetGameMode(__this_03,(void *)0x0), __this_04 != (GameMode *)0x0)) {
    iVar2 = GameMode::get_ModePlay(__this_04,(void *)0x0);
    switch(iVar2) {
    default:
      __this_05 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee84);
      NetStatisticsUIForSurvival::_ctor
                ((NetStatisticsUIForSurvival *)__this_05,(UIStateManager *)__this,(void *)0x0);
      break;
    case 2:
      __this_05 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee70);
      NetStatisticsUIForBoss::_ctor(__this_05,(UIStateManager *)__this,(void *)0x0);
      break;
    case 3:
      __this_05 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee80);
      NetStatisticsUIForFFA::_ctor
                ((NetStatisticsUIForFFA *)__this_05,(UIStateManager *)__this,(void *)0x0);
      break;
    case 4:
      __this_05 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee88);
      NetStatisticsUIForTDM::_ctor
                ((NetStatisticsUIForTDM *)__this_05,(UIStateManager *)__this,(void *)0x0);
      break;
    case 5:
      __this_05 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee7c);
      NetStatisticsUIForCTFTDM::_ctor
                ((NetStatisticsUIForCTFTDM *)__this_05,(UIStateManager *)__this,(void *)0x0);
      break;
    case 6:
      __this_05 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee78);
      NetStatisticsUIForCTFFFA::_ctor
                ((NetStatisticsUIForCTFFFA *)__this_05,(UIStateManager *)__this,(void *)0x0);
      break;
    case 8:
      __this_05 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee8c);
      NetStatisticsUIForVIP::_ctor
                ((NetStatisticsUIForVIP *)__this_05,(UIStateManager *)__this,(void *)0x0);
      break;
    case 9:
      __this_05 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee74);
      NetStatisticsUIForCMI::_ctor
                ((NetStatisticsUIForCMI *)__this_05,(UIStateManager *)__this,(void *)0x0);
    }
    __this->netStatisticsUI = (NetStatisticsUIBase *)__this_05;
    return;
  }
  uVar4 = func_0x00e899f0();
  puVar3 = (undefined *)((ulonglong)uVar4 >> 0x20);
  __this_06 = (InGameUIScript *)uVar4;
  if (cRam0141e7f0 == '\0') {
    uVar1 = func_0x00e8e7f8(0xf7);
    puVar3 = PTR_DAT_0127db94;
    *(undefined4 *)PTR_DAT_0127db94 = uVar1;
    cRam0141e7f0 = '\x01';
  }
  InitUIManager(__this_06,puVar3);
  puVar3 = PTR_DAT_0127db94;
  iVar2 = *(int *)PTR_DAT_0127db94;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)puVar3;
  }
  __this_06->LoadingState = *(byte *)(*(int *)(iVar2 + 0x50) + 1);
  UIStateManager::FrGoToPhase((UIStateManager *)__this_06,0,false,true,true,(void *)0x0);
  return;
}
