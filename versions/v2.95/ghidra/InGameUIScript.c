// InGameUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void InGameUIScript___ctor (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x2254ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::_ctor(InGameUIScript *__this,void *method)

{
  __this->nPhasePrevious = -1;
  __this->nPhaseCurrent = -1;
  __this->nPhaseNext = -1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void InGameUIScript___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2254b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::_cctor(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141e7e8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127db94;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xf7);
    *(int *)PTR_DAT_0127db94 = iVar1;
    cRam0141e7e8 = '\x01';
  }
  iVar1 = *(int *)(iVar1 + 0x50);
  *(undefined1 *)(iVar1 + 2) = 1;
  *(undefined1 *)(iVar1 + 3) = 2;
  return;
}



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



// void InGameUIScript__CreateSoloStatistics (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x225624

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::CreateSoloStatistics(InGameUIScript *__this,void *method)

{
  undefined4 uVar1;
  GameApp *pGVar2;
  GameMode *pGVar3;
  int iVar4;
  StatisticsUI *__this_00;
  UIStateManager *pUVar5;
  CoopBattleHUD *__this_01;
  undefined **ppuVar6;
  NetStatisticsUIForBoss *__this_02;
  InGameUIScript *__this_03;
  undefined *puVar7;
  void *method_00;
  void *method_01;
  undefined8 uVar8;
  
  if (cRam0141e7f4 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar1;
    cRam0141e7f4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar2 != (GameApp *)0x0) &&
     (pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0), pGVar3 != (GameMode *)0x0)) {
    iVar4 = GameMode::get_ModePlay(pGVar3,(void *)0x0);
    if (iVar4 == 2) {
      __this_00 = (StatisticsUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee8);
      StatisticsUIForBoss::_ctor
                ((StatisticsUIForBoss *)__this_00,(UIStateManager *)__this,(void *)0x0);
    }
    else {
      __this_00 = (StatisticsUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eeec);
      StatisticsUI::_ctor(__this_00,(UIStateManager *)__this,(void *)0x0);
    }
    __this->statisticsUI = (StatisticsBaseUI *)__this_00;
    return;
  }
  pUVar5 = (UIStateManager *)func_0x00e899f0();
  if (cRam0141e7fc == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3e3);
    *(undefined4 *)PTR_DAT_0127ed0c = uVar1;
    uVar1 = func_0x00e8e7f8(0x3e4);
    *(undefined4 *)PTR_DAT_0127ed88 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3e5);
    *(undefined4 *)PTR_DAT_0127eef8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3e6);
    *(undefined4 *)PTR_DAT_0127ecfc = uVar1;
    uVar1 = func_0x00e8e7f8(999);
    *(undefined4 *)PTR_DAT_0127ede0 = uVar1;
    uVar1 = func_0x00e8e7f8(1000);
    *(undefined4 *)PTR_DAT_0127ef00 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3e9);
    *(undefined4 *)PTR_DAT_0127effc = uVar1;
    uVar1 = func_0x00e8e7f8(0x3ea);
    *(undefined4 *)PTR_DAT_0127ecf4 = uVar1;
    cRam0141e7fc = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar2 == (GameApp *)0x0) ||
     (pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0), pGVar3 == (GameMode *)0x0)) {
    pUVar5 = (UIStateManager *)func_0x00e899f0();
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
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar2 != (GameApp *)0x0) &&
       (pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0), pGVar3 != (GameMode *)0x0)) {
      iVar4 = GameMode::get_ModePlay(pGVar3,(void *)0x0);
      switch(iVar4) {
      default:
        __this_02 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee84);
        NetStatisticsUIForSurvival::_ctor
                  ((NetStatisticsUIForSurvival *)__this_02,pUVar5,(void *)0x0);
        break;
      case 2:
        __this_02 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee70);
        NetStatisticsUIForBoss::_ctor(__this_02,pUVar5,(void *)0x0);
        break;
      case 3:
        __this_02 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee80);
        NetStatisticsUIForFFA::_ctor((NetStatisticsUIForFFA *)__this_02,pUVar5,(void *)0x0);
        break;
      case 4:
        __this_02 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee88);
        NetStatisticsUIForTDM::_ctor((NetStatisticsUIForTDM *)__this_02,pUVar5,(void *)0x0);
        break;
      case 5:
        __this_02 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee7c);
        NetStatisticsUIForCTFTDM::_ctor((NetStatisticsUIForCTFTDM *)__this_02,pUVar5,(void *)0x0);
        break;
      case 6:
        __this_02 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee78);
        NetStatisticsUIForCTFFFA::_ctor((NetStatisticsUIForCTFFFA *)__this_02,pUVar5,(void *)0x0);
        break;
      case 8:
        __this_02 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee8c);
        NetStatisticsUIForVIP::_ctor((NetStatisticsUIForVIP *)__this_02,pUVar5,(void *)0x0);
        break;
      case 9:
        __this_02 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee74);
        NetStatisticsUIForCMI::_ctor((NetStatisticsUIForCMI *)__this_02,pUVar5,(void *)0x0);
      }
      pUVar5[1].nPhasePrevious = (int)__this_02;
      return;
    }
    uVar8 = func_0x00e899f0();
    puVar7 = (undefined *)((ulonglong)uVar8 >> 0x20);
    __this_03 = (InGameUIScript *)uVar8;
    if (cRam0141e7f0 == '\0') {
      uVar1 = func_0x00e8e7f8(0xf7);
      puVar7 = PTR_DAT_0127db94;
      *(undefined4 *)PTR_DAT_0127db94 = uVar1;
      cRam0141e7f0 = '\x01';
    }
    InitUIManager(__this_03,puVar7);
    puVar7 = PTR_DAT_0127db94;
    iVar4 = *(int *)PTR_DAT_0127db94;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar7;
    }
    __this_03->LoadingState = *(byte *)(*(int *)(iVar4 + 0x50) + 1);
    UIStateManager::FrGoToPhase((UIStateManager *)__this_03,0,false,true,true,(void *)0x0);
    return;
  }
  iVar4 = GameMode::get_ModePlay(pGVar3,(void *)0x0);
  switch(iVar4) {
  case 3:
    ppuVar6 = &PTR_DAT_0127ed88;
    break;
  case 4:
    ppuVar6 = &PTR_DAT_0127eef8;
    break;
  case 5:
    ppuVar6 = &PTR_DAT_0127ecfc;
    break;
  case 6:
    ppuVar6 = &PTR_DAT_0127ede0;
    break;
  case 7:
    __this_01 = (CoopBattleHUD *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef00);
    TowerDefenceBattleHUD::_ctor((TowerDefenceBattleHUD *)__this_01,pUVar5,method_01);
    goto LAB_002298bc;
  case 8:
    ppuVar6 = &PTR_DAT_0127effc;
    break;
  case 9:
    ppuVar6 = &PTR_DAT_0127ecf4;
    break;
  default:
    __this_01 = (CoopBattleHUD *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ed0c);
    CoopBattleHUD::_ctor(__this_01,pUVar5,method_00);
    goto LAB_002298bc;
  }
  uVar8 = func_0x00e919f4(*(undefined4 *)*ppuVar6);
  __this_01 = (CoopBattleHUD *)uVar8;
  VersusBattleHUD::_ctor((VersusBattleHUD *)__this_01,(void *)((ulonglong)uVar8 >> 0x20));
  __this_01->stateMgr = pUVar5;
LAB_002298bc:
  pUVar5[1].m_UnityRuntimeReferenceData.instanceID = (int)__this_01;
  return;
}



// void InGameUIScript__CreateBattleHUD (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x2256fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::CreateBattleHUD(InGameUIScript *__this,void *method)

{
  undefined4 uVar1;
  GameApp *pGVar2;
  GameMode *pGVar3;
  int iVar4;
  CoopBattleHUD *__this_00;
  undefined **ppuVar5;
  UIStateManager *stateMgr;
  NetStatisticsUIForBoss *__this_01;
  InGameUIScript *__this_02;
  undefined *puVar6;
  void *method_00;
  void *method_01;
  undefined8 uVar7;
  
  if (cRam0141e7fc == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3e3);
    *(undefined4 *)PTR_DAT_0127ed0c = uVar1;
    uVar1 = func_0x00e8e7f8(0x3e4);
    *(undefined4 *)PTR_DAT_0127ed88 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3e5);
    *(undefined4 *)PTR_DAT_0127eef8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3e6);
    *(undefined4 *)PTR_DAT_0127ecfc = uVar1;
    uVar1 = func_0x00e8e7f8(999);
    *(undefined4 *)PTR_DAT_0127ede0 = uVar1;
    uVar1 = func_0x00e8e7f8(1000);
    *(undefined4 *)PTR_DAT_0127ef00 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3e9);
    *(undefined4 *)PTR_DAT_0127effc = uVar1;
    uVar1 = func_0x00e8e7f8(0x3ea);
    *(undefined4 *)PTR_DAT_0127ecf4 = uVar1;
    cRam0141e7fc = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar2 == (GameApp *)0x0) ||
     (pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0), pGVar3 == (GameMode *)0x0)) {
    stateMgr = (UIStateManager *)func_0x00e899f0();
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
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar2 != (GameApp *)0x0) &&
       (pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0), pGVar3 != (GameMode *)0x0)) {
      iVar4 = GameMode::get_ModePlay(pGVar3,(void *)0x0);
      switch(iVar4) {
      default:
        __this_01 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee84);
        NetStatisticsUIForSurvival::_ctor
                  ((NetStatisticsUIForSurvival *)__this_01,stateMgr,(void *)0x0);
        break;
      case 2:
        __this_01 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee70);
        NetStatisticsUIForBoss::_ctor(__this_01,stateMgr,(void *)0x0);
        break;
      case 3:
        __this_01 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee80);
        NetStatisticsUIForFFA::_ctor((NetStatisticsUIForFFA *)__this_01,stateMgr,(void *)0x0);
        break;
      case 4:
        __this_01 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee88);
        NetStatisticsUIForTDM::_ctor((NetStatisticsUIForTDM *)__this_01,stateMgr,(void *)0x0);
        break;
      case 5:
        __this_01 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee7c);
        NetStatisticsUIForCTFTDM::_ctor((NetStatisticsUIForCTFTDM *)__this_01,stateMgr,(void *)0x0);
        break;
      case 6:
        __this_01 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee78);
        NetStatisticsUIForCTFFFA::_ctor((NetStatisticsUIForCTFFFA *)__this_01,stateMgr,(void *)0x0);
        break;
      case 8:
        __this_01 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee8c);
        NetStatisticsUIForVIP::_ctor((NetStatisticsUIForVIP *)__this_01,stateMgr,(void *)0x0);
        break;
      case 9:
        __this_01 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee74);
        NetStatisticsUIForCMI::_ctor((NetStatisticsUIForCMI *)__this_01,stateMgr,(void *)0x0);
      }
      stateMgr[1].nPhasePrevious = (int)__this_01;
      return;
    }
    uVar7 = func_0x00e899f0();
    puVar6 = (undefined *)((ulonglong)uVar7 >> 0x20);
    __this_02 = (InGameUIScript *)uVar7;
    if (cRam0141e7f0 == '\0') {
      uVar1 = func_0x00e8e7f8(0xf7);
      puVar6 = PTR_DAT_0127db94;
      *(undefined4 *)PTR_DAT_0127db94 = uVar1;
      cRam0141e7f0 = '\x01';
    }
    InitUIManager(__this_02,puVar6);
    puVar6 = PTR_DAT_0127db94;
    iVar4 = *(int *)PTR_DAT_0127db94;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar6;
    }
    __this_02->LoadingState = *(byte *)(*(int *)(iVar4 + 0x50) + 1);
    UIStateManager::FrGoToPhase((UIStateManager *)__this_02,0,false,true,true,(void *)0x0);
    return;
  }
  iVar4 = GameMode::get_ModePlay(pGVar3,(void *)0x0);
  switch(iVar4) {
  case 3:
    ppuVar5 = &PTR_DAT_0127ed88;
    break;
  case 4:
    ppuVar5 = &PTR_DAT_0127eef8;
    break;
  case 5:
    ppuVar5 = &PTR_DAT_0127ecfc;
    break;
  case 6:
    ppuVar5 = &PTR_DAT_0127ede0;
    break;
  case 7:
    __this_00 = (CoopBattleHUD *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef00);
    TowerDefenceBattleHUD::_ctor
              ((TowerDefenceBattleHUD *)__this_00,(UIStateManager *)__this,method_01);
    goto LAB_002298bc;
  case 8:
    ppuVar5 = &PTR_DAT_0127effc;
    break;
  case 9:
    ppuVar5 = &PTR_DAT_0127ecf4;
    break;
  default:
    __this_00 = (CoopBattleHUD *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ed0c);
    CoopBattleHUD::_ctor(__this_00,(UIStateManager *)__this,method_00);
    goto LAB_002298bc;
  }
  uVar7 = func_0x00e919f4(*(undefined4 *)*ppuVar5);
  __this_00 = (CoopBattleHUD *)uVar7;
  VersusBattleHUD::_ctor((VersusBattleHUD *)__this_00,(void *)((ulonglong)uVar7 >> 0x20));
  __this_00->stateMgr = (UIStateManager *)__this;
LAB_002298bc:
  __this->battleHUD = (BattleHUD *)__this_00;
  return;
}



// void InGameUIScript__CreateNetStatistics (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x2258c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::CreateNetStatistics(InGameUIScript *__this,void *method)

{
  undefined4 uVar1;
  GameApp *__this_00;
  GameMode *__this_01;
  int iVar2;
  NetStatisticsUIForBoss *__this_02;
  InGameUIScript *__this_03;
  undefined *puVar3;
  undefined8 uVar4;
  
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
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 != (GameApp *)0x0) &&
     (__this_01 = GameApp::GetGameMode(__this_00,(void *)0x0), __this_01 != (GameMode *)0x0)) {
    iVar2 = GameMode::get_ModePlay(__this_01,(void *)0x0);
    switch(iVar2) {
    default:
      __this_02 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee84);
      NetStatisticsUIForSurvival::_ctor
                ((NetStatisticsUIForSurvival *)__this_02,(UIStateManager *)__this,(void *)0x0);
      break;
    case 2:
      __this_02 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee70);
      NetStatisticsUIForBoss::_ctor(__this_02,(UIStateManager *)__this,(void *)0x0);
      break;
    case 3:
      __this_02 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee80);
      NetStatisticsUIForFFA::_ctor
                ((NetStatisticsUIForFFA *)__this_02,(UIStateManager *)__this,(void *)0x0);
      break;
    case 4:
      __this_02 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee88);
      NetStatisticsUIForTDM::_ctor
                ((NetStatisticsUIForTDM *)__this_02,(UIStateManager *)__this,(void *)0x0);
      break;
    case 5:
      __this_02 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee7c);
      NetStatisticsUIForCTFTDM::_ctor
                ((NetStatisticsUIForCTFTDM *)__this_02,(UIStateManager *)__this,(void *)0x0);
      break;
    case 6:
      __this_02 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee78);
      NetStatisticsUIForCTFFFA::_ctor
                ((NetStatisticsUIForCTFFFA *)__this_02,(UIStateManager *)__this,(void *)0x0);
      break;
    case 8:
      __this_02 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee8c);
      NetStatisticsUIForVIP::_ctor
                ((NetStatisticsUIForVIP *)__this_02,(UIStateManager *)__this,(void *)0x0);
      break;
    case 9:
      __this_02 = (NetStatisticsUIForBoss *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee74);
      NetStatisticsUIForCMI::_ctor
                ((NetStatisticsUIForCMI *)__this_02,(UIStateManager *)__this,(void *)0x0);
    }
    __this->netStatisticsUI = (NetStatisticsUIBase *)__this_02;
    return;
  }
  uVar4 = func_0x00e899f0();
  puVar3 = (undefined *)((ulonglong)uVar4 >> 0x20);
  __this_03 = (InGameUIScript *)uVar4;
  if (cRam0141e7f0 == '\0') {
    uVar1 = func_0x00e8e7f8(0xf7);
    puVar3 = PTR_DAT_0127db94;
    *(undefined4 *)PTR_DAT_0127db94 = uVar1;
    cRam0141e7f0 = '\x01';
  }
  InitUIManager(__this_03,puVar3);
  puVar3 = PTR_DAT_0127db94;
  iVar2 = *(int *)PTR_DAT_0127db94;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)puVar3;
  }
  __this_03->LoadingState = *(byte *)(*(int *)(iVar2 + 0x50) + 1);
  UIStateManager::FrGoToPhase((UIStateManager *)__this_03,0,false,true,true,(void *)0x0);
  return;
}



// void InGameUIScript__Start (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x225af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::Start(InGameUIScript *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141e7f0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xf7);
    method = PTR_DAT_0127db94;
    *(undefined4 *)PTR_DAT_0127db94 = uVar2;
    cRam0141e7f0 = '\x01';
  }
  InitUIManager(__this,method);
  puVar1 = PTR_DAT_0127db94;
  iVar3 = *(int *)PTR_DAT_0127db94;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  __this->LoadingState = *(byte *)(*(int *)(iVar3 + 0x50) + 1);
  UIStateManager::FrGoToPhase((UIStateManager *)__this,0,false,true,true,(void *)0x0);
  return;
}



// void InGameUIScript__InitUIManager (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x225b68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::InitUIManager(InGameUIScript *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  Res2DManager *pRVar5;
  UnityEngine_GameObject *__this_00;
  UIManager *pUVar6;
  InGameUIScript *__this_01;
  GameApp *pGVar7;
  GameMode *__this_02;
  UserState *pUVar8;
  InGameUIScript *__this_03;
  void *arg1;
  void *arg2;
  System_String *message;
  InGameUIScript *__this_04;
  UIStateManager *__this_05;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  byte mode;
  undefined *puVar12;
  undefined *puVar13;
  void *method_00;
  void *method_01;
  int nMax;
  uint uVar14;
  void *method_02;
  int iVar15;
  undefined8 uVar16;
  int iStack_48;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  
  if (cRam0141e800 == '\0') {
    uVar4 = func_0x00e8e7f8(0x3cb);
    *(undefined4 *)PTR_DAT_0127efa0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x501);
    *(undefined4 *)PTR_DAT_0127f1dc = uVar4;
    cRam0141e800 = '\x01';
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    Res2DManager::Init(pRVar5,0x16,(void *)0x0);
    __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (__this_00 != (UnityEngine_GameObject *)0x0) {
      pUVar6 = (UIManager *)
               UnityEngine.GameObject::AddComponent
                         (__this_00,*(System_String **)PTR_DAT_0127f1dc,(void *)0x0);
      if (pUVar6 == (UIManager *)0x0) {
LAB_00229c3c:
        __this->m_UIManager = (UIManager *)0x0;
      }
      else {
        uVar14 = (uint)*(byte *)(*(int *)PTR_DAT_0127efa0 + 0xa8);
        if ((*(byte *)((int)pUVar6->klass + 0xa8) < uVar14) ||
           (*(int *)(*(int *)((int)pUVar6->klass + 0x58) + uVar14 * 4 + -4) !=
            *(int *)PTR_DAT_0127efa0)) goto LAB_00229c3c;
        __this->m_UIManager = pUVar6;
        if (pUVar6 != (UIManager *)0x0) {
          UIManager::SetParameter(pUVar6,0x18,2,false,(void *)0x0);
          if (__this->m_UIManager != (UIManager *)0x0) {
            UIManager::SetUIHandler(__this->m_UIManager,__this,(void *)0x0);
            pUVar6 = UIStateManager::GetPopup((UIStateManager *)__this,(void *)0x0);
            __this->m_UIPopupManager = pUVar6;
            return;
          }
          goto LAB_00229c42;
        }
      }
      func_0x00e899f0();
    }
  }
LAB_00229c42:
  uVar16 = func_0x00e899f0();
  puVar12 = (undefined *)((ulonglong)uVar16 >> 0x20);
  __this_01 = (InGameUIScript *)uVar16;
  uVar14 = (uint)bRam0141e804;
  puVar13 = puVar12;
  if (uVar14 == 0) {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    uVar4 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar4;
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x50e);
    *(undefined4 *)PTR_DAT_0127f210 = uVar4;
    uVar14 = func_0x00e8f1d0(0x50f);
    puVar13 = PTR_DAT_0127f214;
    bRam0141e804 = 1;
    *(uint *)PTR_DAT_0127f214 = uVar14;
  }
  uVar16 = CONCAT44(puVar13,uVar14);
  switch(puVar12) {
  case (undefined *)0x0:
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 != (Res2DManager *)0x0) {
      Res2DManager::SetResUI(pRVar5,0,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 != (Res2DManager *)0x0) {
        Res2DManager::SetResUI(pRVar5,0xf,(void *)0x0);
        pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar5 != (Res2DManager *)0x0) {
          Res2DManager::SetResUI(pRVar5,0x11,(void *)0x0);
          pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar5 != (Res2DManager *)0x0) {
            Res2DManager::SetResUI(pRVar5,9,(void *)0x0);
            pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar5 != (Res2DManager *)0x0) {
              Res2DManager::SetResUI(pRVar5,0x17,(void *)0x0);
              pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar5 != (Res2DManager *)0x0) {
                Res2DManager::SetResUI(pRVar5,0x1b,(void *)0x0);
                pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                if (pRVar5 != (Res2DManager *)0x0) {
                  Res2DManager::SetResUI(pRVar5,0x13,(void *)0x0);
                  puVar13 = PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar7 != (GameApp *)0x0) &&
                     (__this_02 = GameApp::GetGameMode(pGVar7,(void *)0x0),
                     __this_02 != (GameMode *)0x0)) {
                    bVar1 = GameMode::IsSingle(__this_02,(void *)0x0);
                    iVar9 = *(int *)puVar13;
                    if (bVar1) {
                      if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar9 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar7 != (GameApp *)0x0) &&
                         (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                         pUVar8 != (UserState *)0x0)) {
                        bVar2 = UserState::GetStage(pUVar8,(void *)0x0);
                        puVar12 = PTR_DAT_0127cb44;
                        iVar9 = *(int *)PTR_DAT_0127cb44;
                        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar9 = *(int *)puVar12;
                        }
                        iVar10 = *(int *)(iVar9 + 0x50);
                        iVar15 = *(int *)(iVar10 + 0x50);
                        if ((int)(uint)bVar2 < iVar15) {
                          if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar7 != (GameApp *)0x0) &&
                             (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                             pUVar8 != (UserState *)0x0)) {
                            bVar2 = UserState::GetStage(pUVar8,(void *)0x0);
                            iVar9 = *(int *)puVar12;
                            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar9 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar9 = *(int *)puVar12;
                            }
                            iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 0x54);
                            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar7 != (GameApp *)0x0) &&
                               (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                               pUVar8 != (UserState *)0x0)) {
                              bVar3 = UserState::GetSubStage(pUVar8,(void *)0x0);
                              iVar9 = iVar9 * (uint)bVar2 + (uint)bVar3;
                              goto code_r0x0022a166;
                            }
                          }
                        }
                        else {
                          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar10 = *(int *)(*(int *)puVar12 + 0x50);
                            iVar15 = *(int *)(iVar10 + 0x50);
                          }
                          iVar9 = *(int *)(iVar10 + 0x54);
                          if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar7 != (GameApp *)0x0) &&
                             (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                             pUVar8 != (UserState *)0x0)) {
                            bVar2 = UserState::GetStage(pUVar8,(void *)0x0);
                            puVar13 = PTR_DAT_0127f210;
                            __this_01->dataIndex =
                                 (iVar9 * iVar15 + (uint)bVar2) -
                                 *(int *)(*(int *)(*(int *)puVar12 + 0x50) + 0x50);
                            UnityEngine.Debug::Log((void *)0x0,*(void **)puVar13,(void *)0x0);
code_r0x0022a16a:
                            pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                            if (pRVar5 != (Res2DManager *)0x0) {
                              Res2DManager::SetResData
                                        (pRVar5,__this_01->dataIndex + 0x13,(void *)0x0);
                              auStack_44[0] = 0x13;
                              arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,
                                                             auStack_44);
                              iStack_48 = __this_01->dataIndex;
                              arg2 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                             &iStack_48);
                              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              message = System.String::Concat
                                                  ((void *)0x0,*(void **)PTR_DAT_0127f214,arg1,arg2,
                                                   (void *)0x0);
                              UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
                              pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                              if (pRVar5 != (Res2DManager *)0x0) {
                                Res2DManager::SetResData(pRVar5,0,(void *)0x0);
                                pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                                if (pRVar5 != (Res2DManager *)0x0) {
                                  Res2DManager::SetResData(pRVar5,1,0xc,(void *)0x0);
                                  StartLoading(__this_01,0,100,method_02);
                                  SetIPadScreen(__this_04,method_01);
                                  return;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    else {
                      if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar9 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar7 != (GameApp *)0x0) &&
                         (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                         pUVar8 != (UserState *)0x0)) {
                        bVar2 = UserState::GetNetStage(pUVar8,(void *)0x0);
                        puVar12 = PTR_DAT_0127cb44;
                        iVar9 = *(int *)PTR_DAT_0127cb44;
                        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar9 = *(int *)puVar12;
                        }
                        iVar10 = *(int *)(iVar9 + 0x50);
                        iVar15 = *(int *)(iVar10 + 0x50);
                        if ((int)(uint)bVar2 < iVar15) {
                          if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar7 != (GameApp *)0x0) &&
                             (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                             pUVar8 != (UserState *)0x0)) {
                            bVar2 = UserState::GetNetStage(pUVar8,(void *)0x0);
                            iVar9 = *(int *)puVar12;
                            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar9 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar9 = *(int *)puVar12;
                            }
                            iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 0x54);
                            iVar9 = iVar9 * (uint)bVar2 + iVar9 + -1;
code_r0x0022a166:
                            __this_01->dataIndex = iVar9;
                            goto code_r0x0022a16a;
                          }
                        }
                        else {
                          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar10 = *(int *)(*(int *)puVar12 + 0x50);
                            iVar15 = *(int *)(iVar10 + 0x50);
                          }
                          iVar9 = *(int *)(iVar10 + 0x54);
                          if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar7 != (GameApp *)0x0) &&
                             (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                             pUVar8 != (UserState *)0x0)) {
                            bVar2 = UserState::GetNetStage(pUVar8,(void *)0x0);
                            iVar9 = (iVar9 * iVar15 + (uint)bVar2) -
                                    *(int *)(*(int *)(*(int *)puVar12 + 0x50) + 0x50);
                            goto code_r0x0022a166;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    break;
  case (undefined *)0x1:
    if (__this_01->loadingUI == (LoadingUI *)0x0) {
      uVar16 = func_0x00e899f0();
      goto code_r0x00229f18;
    }
    goto code_r0x00229f72;
  default:
    goto LAB_00229fbc;
  case (undefined *)0x6:
code_r0x00229f18:
    SetIPadScreen((InGameUIScript *)uVar16,(void *)((ulonglong)uVar16 >> 0x20));
    SetIPhone5Screen(__this_03,method_00);
    if (__this_01->battleHUD == (BattleHUD *)0x0) {
      func_0x00e899f0();
      goto code_r0x00229f2a;
    }
code_r0x00229f72:
    uVar4 = 5;
code_r0x00229fb0:
    func_0x00e97d5c(&uStack_40,uVar4);
    (*(code *)*puStack_3c)(uStack_40);
LAB_00229fbc:
    return;
  case (undefined *)0x7:
code_r0x00229f2a:
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UIConstant::InitScreenInfo((void *)0x0,(void *)0x0);
    if (__this_01->statisticsUI != (StatisticsBaseUI *)0x0) goto code_r0x00229fac;
    break;
  case (undefined *)0xe:
    if (__this_01->pauseUI != (PauseUI *)0x0) goto code_r0x00229f72;
    func_0x00e899f0();
  case (undefined *)0xf:
    if (__this_01->optionsInGameUI != (OptionsInGameUI *)0x0) goto code_r0x00229f72;
    break;
  case (undefined *)0x10:
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UIConstant::InitScreenInfo((void *)0x0,(void *)0x0);
    if (__this_01->netStatisticsUI == (NetStatisticsUIBase *)0x0) goto code_r0x0022a240;
code_r0x00229fac:
    uVar4 = 8;
    goto code_r0x00229fb0;
  }
  func_0x00e899f0();
code_r0x0022a240:
  __this_05 = (UIStateManager *)func_0x00e899f0();
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    Res2DManager::LoadResInit(pRVar5,mode,nMax,(void *)0x0);
    UIStateManager::FrGoToPhase(__this_05,1,false,true,false,(void *)0x0);
    return;
  }
  func_0x00e899f0();
  if (cRam0141e810 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141e810 = '\x01';
  }
  iVar9 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  if (iVar9 != 0x400) {
    return;
  }
  iVar9 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  puVar13 = PTR_DAT_0127ccd8;
  iVar10 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar13;
  }
  uVar16 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
  *(int *)(*(int *)(iVar10 + 0x50) + 8) = (int)uVar16;
  iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar16 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
  puVar11 = *(undefined4 **)(*(int *)puVar13 + 0x50);
  puVar11[3] = (int)uVar16;
  *puVar11 = 0x3f800000;
  puVar11[1] = 0x3f800000;
  return;
}



// void InGameUIScript__FrInit (InGameUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x225c48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::FrInit(InGameUIScript *__this,int phase,void *method)

{
  undefined *puVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  undefined4 uVar6;
  GameApp *pGVar7;
  GameMode *__this_00;
  UserState *pUVar8;
  InGameUIScript *__this_01;
  void *arg1;
  void *arg2;
  System_String *message;
  InGameUIScript *__this_02;
  UIStateManager *__this_03;
  Res2DManager *pRVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  byte mode;
  undefined *puVar13;
  void *method_00;
  void *method_01;
  int nMax;
  void *method_02;
  int iVar14;
  undefined8 uVar15;
  int iStack_30;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  uVar5 = (uint)bRam0141e804;
  puVar13 = (undefined *)phase;
  if (uVar5 == 0) {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    uVar6 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar6;
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x50e);
    *(undefined4 *)PTR_DAT_0127f210 = uVar6;
    uVar5 = func_0x00e8f1d0(0x50f);
    puVar13 = PTR_DAT_0127f214;
    bRam0141e804 = 1;
    *(uint *)PTR_DAT_0127f214 = uVar5;
  }
  uVar15 = CONCAT44(puVar13,uVar5);
  switch(phase) {
  case 0:
    pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar9 != (Res2DManager *)0x0) {
      Res2DManager::SetResUI(pRVar9,0,(void *)0x0);
      pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar9 != (Res2DManager *)0x0) {
        Res2DManager::SetResUI(pRVar9,0xf,(void *)0x0);
        pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar9 != (Res2DManager *)0x0) {
          Res2DManager::SetResUI(pRVar9,0x11,(void *)0x0);
          pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar9 != (Res2DManager *)0x0) {
            Res2DManager::SetResUI(pRVar9,9,(void *)0x0);
            pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar9 != (Res2DManager *)0x0) {
              Res2DManager::SetResUI(pRVar9,0x17,(void *)0x0);
              pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar9 != (Res2DManager *)0x0) {
                Res2DManager::SetResUI(pRVar9,0x1b,(void *)0x0);
                pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                if (pRVar9 != (Res2DManager *)0x0) {
                  Res2DManager::SetResUI(pRVar9,0x13,(void *)0x0);
                  puVar13 = PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar7 != (GameApp *)0x0) &&
                     (__this_00 = GameApp::GetGameMode(pGVar7,(void *)0x0),
                     __this_00 != (GameMode *)0x0)) {
                    bVar2 = GameMode::IsSingle(__this_00,(void *)0x0);
                    iVar10 = *(int *)puVar13;
                    if (bVar2) {
                      if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar10 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar7 != (GameApp *)0x0) &&
                         (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                         pUVar8 != (UserState *)0x0)) {
                        bVar3 = UserState::GetStage(pUVar8,(void *)0x0);
                        puVar1 = PTR_DAT_0127cb44;
                        iVar10 = *(int *)PTR_DAT_0127cb44;
                        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar10 = *(int *)puVar1;
                        }
                        iVar11 = *(int *)(iVar10 + 0x50);
                        iVar14 = *(int *)(iVar11 + 0x50);
                        if ((int)(uint)bVar3 < iVar14) {
                          if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar7 != (GameApp *)0x0) &&
                             (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                             pUVar8 != (UserState *)0x0)) {
                            bVar3 = UserState::GetStage(pUVar8,(void *)0x0);
                            iVar10 = *(int *)puVar1;
                            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar10 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar10 = *(int *)puVar1;
                            }
                            iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x54);
                            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar7 != (GameApp *)0x0) &&
                               (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                               pUVar8 != (UserState *)0x0)) {
                              bVar4 = UserState::GetSubStage(pUVar8,(void *)0x0);
                              iVar10 = iVar10 * (uint)bVar3 + (uint)bVar4;
                              goto code_r0x0022a166;
                            }
                          }
                        }
                        else {
                          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                             (*(int *)(iVar10 + 0x60) == 0)) {
                            func_0x00e97f1c();
                            iVar11 = *(int *)(*(int *)puVar1 + 0x50);
                            iVar14 = *(int *)(iVar11 + 0x50);
                          }
                          iVar10 = *(int *)(iVar11 + 0x54);
                          if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar7 != (GameApp *)0x0) &&
                             (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                             pUVar8 != (UserState *)0x0)) {
                            bVar3 = UserState::GetStage(pUVar8,(void *)0x0);
                            puVar13 = PTR_DAT_0127f210;
                            __this->dataIndex =
                                 (iVar10 * iVar14 + (uint)bVar3) -
                                 *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x50);
                            UnityEngine.Debug::Log((void *)0x0,*(void **)puVar13,(void *)0x0);
code_r0x0022a16a:
                            pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                            if (pRVar9 != (Res2DManager *)0x0) {
                              Res2DManager::SetResData(pRVar9,__this->dataIndex + 0x13,(void *)0x0);
                              auStack_2c[0] = 0x13;
                              arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,
                                                             auStack_2c);
                              iStack_30 = __this->dataIndex;
                              arg2 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                             &iStack_30);
                              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              message = System.String::Concat
                                                  ((void *)0x0,*(void **)PTR_DAT_0127f214,arg1,arg2,
                                                   (void *)0x0);
                              UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
                              pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                              if (pRVar9 != (Res2DManager *)0x0) {
                                Res2DManager::SetResData(pRVar9,0,(void *)0x0);
                                pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                                if (pRVar9 != (Res2DManager *)0x0) {
                                  Res2DManager::SetResData(pRVar9,1,0xc,(void *)0x0);
                                  StartLoading(__this,0,100,method_02);
                                  SetIPadScreen(__this_02,method_01);
                                  return;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    else {
                      if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar10 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar7 != (GameApp *)0x0) &&
                         (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                         pUVar8 != (UserState *)0x0)) {
                        bVar3 = UserState::GetNetStage(pUVar8,(void *)0x0);
                        puVar1 = PTR_DAT_0127cb44;
                        iVar10 = *(int *)PTR_DAT_0127cb44;
                        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar10 = *(int *)puVar1;
                        }
                        iVar11 = *(int *)(iVar10 + 0x50);
                        iVar14 = *(int *)(iVar11 + 0x50);
                        if ((int)(uint)bVar3 < iVar14) {
                          if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar7 != (GameApp *)0x0) &&
                             (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                             pUVar8 != (UserState *)0x0)) {
                            bVar3 = UserState::GetNetStage(pUVar8,(void *)0x0);
                            iVar10 = *(int *)puVar1;
                            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar10 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar10 = *(int *)puVar1;
                            }
                            iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x54);
                            iVar10 = iVar10 * (uint)bVar3 + iVar10 + -1;
code_r0x0022a166:
                            __this->dataIndex = iVar10;
                            goto code_r0x0022a16a;
                          }
                        }
                        else {
                          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                             (*(int *)(iVar10 + 0x60) == 0)) {
                            func_0x00e97f1c();
                            iVar11 = *(int *)(*(int *)puVar1 + 0x50);
                            iVar14 = *(int *)(iVar11 + 0x50);
                          }
                          iVar10 = *(int *)(iVar11 + 0x54);
                          if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar7 != (GameApp *)0x0) &&
                             (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                             pUVar8 != (UserState *)0x0)) {
                            bVar3 = UserState::GetNetStage(pUVar8,(void *)0x0);
                            iVar10 = (iVar10 * iVar14 + (uint)bVar3) -
                                     *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x50);
                            goto code_r0x0022a166;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    break;
  case 1:
    if (__this->loadingUI == (LoadingUI *)0x0) {
      uVar15 = func_0x00e899f0();
      goto code_r0x00229f18;
    }
    goto code_r0x00229f72;
  default:
    goto LAB_00229fbc;
  case 6:
code_r0x00229f18:
    SetIPadScreen((InGameUIScript *)uVar15,(void *)((ulonglong)uVar15 >> 0x20));
    SetIPhone5Screen(__this_01,method_00);
    if (__this->battleHUD == (BattleHUD *)0x0) {
      func_0x00e899f0();
      goto code_r0x00229f2a;
    }
code_r0x00229f72:
    uVar6 = 5;
code_r0x00229fb0:
    func_0x00e97d5c(&uStack_28,uVar6);
    (*(code *)*puStack_24)(uStack_28);
LAB_00229fbc:
    return;
  case 7:
code_r0x00229f2a:
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UIConstant::InitScreenInfo((void *)0x0,(void *)0x0);
    if (__this->statisticsUI != (StatisticsBaseUI *)0x0) goto code_r0x00229fac;
    break;
  case 0xe:
    if (__this->pauseUI != (PauseUI *)0x0) goto code_r0x00229f72;
    func_0x00e899f0();
  case 0xf:
    if (__this->optionsInGameUI != (OptionsInGameUI *)0x0) goto code_r0x00229f72;
    break;
  case 0x10:
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UIConstant::InitScreenInfo((void *)0x0,(void *)0x0);
    if (__this->netStatisticsUI == (NetStatisticsUIBase *)0x0) goto code_r0x0022a240;
code_r0x00229fac:
    uVar6 = 8;
    goto code_r0x00229fb0;
  }
  func_0x00e899f0();
code_r0x0022a240:
  __this_03 = (UIStateManager *)func_0x00e899f0();
  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar9 != (Res2DManager *)0x0) {
    Res2DManager::LoadResInit(pRVar9,mode,nMax,(void *)0x0);
    UIStateManager::FrGoToPhase(__this_03,1,false,true,false,(void *)0x0);
    return;
  }
  func_0x00e899f0();
  if (cRam0141e810 == '\0') {
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141e810 = '\x01';
  }
  iVar10 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  if (iVar10 != 0x400) {
    return;
  }
  iVar10 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  puVar13 = PTR_DAT_0127ccd8;
  iVar11 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar13;
  }
  uVar15 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
  *(int *)(*(int *)(iVar11 + 0x50) + 8) = (int)uVar15;
  iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar15 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
  puVar12 = *(undefined4 **)(*(int *)puVar13 + 0x50);
  puVar12[3] = (int)uVar15;
  *puVar12 = 0x3f800000;
  puVar12[1] = 0x3f800000;
  return;
}



// void InGameUIScript__StartLoading (InGameUIScript_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x226244

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::StartLoading(InGameUIScript *__this,byte mode,int nMax,void *method)

{
  undefined *puVar1;
  Res2DManager *__this_00;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  __this_00 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (Res2DManager *)0x0) {
    Res2DManager::LoadResInit(__this_00,mode,nMax,(void *)0x0);
    UIStateManager::FrGoToPhase((UIStateManager *)__this,1,false,true,false,(void *)0x0);
    return;
  }
  func_0x00e899f0();
  if (cRam0141e810 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e810 = '\x01';
  }
  iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  if (iVar3 != 0x400) {
    return;
  }
  iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127ccd8;
  iVar4 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  uVar6 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  *(int *)(*(int *)(iVar4 + 0x50) + 8) = (int)uVar6;
  iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar6 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  puVar5 = *(undefined4 **)(*(int *)puVar1 + 0x50);
  puVar5[3] = (int)uVar6;
  *puVar5 = 0x3f800000;
  puVar5[1] = 0x3f800000;
  return;
}



// void InGameUIScript__SetIPadScreen (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x22628c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::SetIPadScreen(InGameUIScript *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  if (cRam0141e810 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e810 = '\x01';
  }
  iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  if (iVar3 != 0x400) {
    return;
  }
  iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127ccd8;
  iVar4 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  uVar6 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  *(int *)(*(int *)(iVar4 + 0x50) + 8) = (int)uVar6;
  iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar6 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  puVar5 = *(undefined4 **)(*(int *)puVar1 + 0x50);
  puVar5[3] = (int)uVar6;
  *puVar5 = 0x3f800000;
  puVar5[1] = 0x3f800000;
  return;
}



// void InGameUIScript__SetIPhone5Screen (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x22632c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::SetIPhone5Screen(InGameUIScript *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  if (cRam0141e814 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar3;
    cRam0141e814 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
  if (!bVar2) {
    return;
  }
  iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127ccd8;
  iVar4 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  uVar6 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  *(int *)(*(int *)(iVar4 + 0x50) + 8) = (int)uVar6;
  iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar6 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  puVar5 = *(undefined4 **)(*(int *)puVar1 + 0x50);
  puVar5[3] = (int)uVar6;
  *puVar5 = 0x3f800000;
  puVar5[1] = 0x3f800000;
  return;
}



// void InGameUIScript__FrClose (InGameUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x2263f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::FrClose(InGameUIScript *__this,int phase,void *method)

{
  byte bVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Transform *__this_00;
  int iVar5;
  InGameUIScript *__this_01;
  GameApp *pGVar6;
  GameMode *pGVar7;
  Res2DManager *__this_02;
  GameWorld *pGVar8;
  int iVar9;
  LeaveRoomRequest *pLVar10;
  Lobby *pLVar11;
  UnityEngine_GameObject *__this_03;
  MainScript *__this_04;
  UIStateManager *pUVar12;
  NetworkManager *pNVar13;
  FadeAnimationScript *pFVar14;
  MessageBoxUI *pMVar15;
  System_String *msg;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  OptionsInGameUI *pOVar16;
  UIManager *pUVar17;
  UnityEngine_Vector3 UVar18;
  float d;
  undefined8 uVar19;
  void *in_stack_ffffff6c;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined1 **ppuStack_54;
  undefined4 uStack_50;
  InGameUIScript *pIStack_4c;
  undefined1 *puStack_48;
  undefined *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  void *apvStack_34 [3];
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141e808 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141e808 = '\x01';
  }
  switch(phase) {
  case 0:
    phase = 0;
    __this_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    UVar18 = UnityEngine.Vector3::get_up(auStack_28,(void *)0x0);
    uStack_40 = uStack_20;
    uStack_3c = 0x461c4000;
    uStack_38 = 0;
    UVar18 = UnityEngine.Vector3::op_Multiply(apvStack_34,UVar18,d,(void *)0x0);
    __this = (InGameUIScript *)0x0;
    if (__this_00 != (UnityEngine_Transform *)0x0) {
      uStack_40 = 0;
      UnityEngine.Transform::set_position(__this_00,UVar18,apvStack_34[0]);
      return;
    }
    break;
  case 1:
    if (__this->loadingUI != (LoadingUI *)0x0) {
      uVar4 = 6;
      goto code_r0x0022a50a;
    }
    break;
  default:
    goto LAB_0022a516;
  case 6:
    if (__this->battleHUD != (BattleHUD *)0x0) {
      func_0x00e97d5c(&uStack_1c,9);
      (*(code *)*uStack_18)(uStack_1c);
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      UIConstant::InitScreenInfo((void *)0x0,(void *)0x0);
      return;
    }
    break;
  case 7:
    if (__this->statisticsUI != (StatisticsBaseUI *)0x0) {
code_r0x0022a506:
      uVar4 = 9;
code_r0x0022a50a:
      func_0x00e97d5c(&uStack_1c,uVar4);
      (*(code *)*uStack_18)(uStack_1c);
      return;
    }
    break;
  case 0xe:
    goto code_r0x0022a4d2;
  case 0xf:
    pOVar16 = __this->optionsInGameUI;
    goto code_r0x0022a4d8;
  case 0x10:
    if (__this->netStatisticsUI != (NetStatisticsUIBase *)0x0) goto code_r0x0022a506;
    goto code_r0x0022a51e;
  }
  func_0x00e899f0();
code_r0x0022a4d2:
  pOVar16 = (OptionsInGameUI *)__this->pauseUI;
code_r0x0022a4d8:
  if (pOVar16 != (OptionsInGameUI *)0x0) {
    func_0x00e97d5c(&uStack_1c,6);
    (*(code *)*uStack_18)(uStack_1c);
    iVar5 = UIStateManager::FrGetNextPhase((UIStateManager *)__this,(void *)0x0);
    if (iVar5 == 6) {
      GotoBattleUI(__this,method_00);
    }
LAB_0022a516:
    return;
  }
  func_0x00e899f0();
code_r0x0022a51e:
  iVar5 = func_0x00e899f0();
  puStack_44 = &UNK_0022a523;
  pIStack_4c = __this;
  puStack_48 = auStack_28 + 0x20;
  if (*(UIManager **)(iVar5 + 0x24) != (UIManager *)0x0) {
    UIManager::SetEnable(*(UIManager **)(iVar5 + 0x24),true,(void *)0x0);
    if (*(UIManager **)(iVar5 + 0x24) != (UIManager *)0x0) {
      UIManager::SetUIHandler(*(UIManager **)(iVar5 + 0x24),*(void **)(iVar5 + 0x38),(void *)0x0);
      if (*(int *)(iVar5 + 0x28) != 0) {
        *(undefined4 *)(*(int *)(iVar5 + 0x28) + 0x24) = *(undefined4 *)(iVar5 + 0x38);
        return;
      }
    }
  }
  uVar19 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar19 >> 0x20);
  __this_01 = (InGameUIScript *)uVar19;
  uStack_50 = 0x22a559;
  uStack_58 = 0x141e808;
  iStack_60 = iVar5;
  iStack_5c = phase;
  ppuStack_54 = &puStack_48;
  if (cRam0141e80c == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xf7);
    *(undefined4 *)PTR_DAT_0127db94 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2f8);
    *(undefined4 *)PTR_DAT_0127ede8 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e864(0x800001f3);
    *(undefined4 *)PTR_DAT_0127ed9c = uVar4;
    uVar4 = func_0x00e8f1d0(0x510);
    *(undefined4 *)PTR_DAT_0127f218 = uVar4;
    cRam0141e80c = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 == (GameApp *)0x0) ||
     (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 == (GameMode *)0x0))
  goto LAB_0022ac28;
  bVar3 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
  if ((iVar9 != 0x10) && ((bVar3 && (bVar3 = UpdateNetwork(__this_01,method_01), bVar3)))) {
    return;
  }
  switch(iVar9) {
  case 0:
    iVar5 = 6;
code_r0x0022ab38:
    bVar3 = false;
code_r0x0022ab3a:
    UIStateManager::FrGoToPhase((UIStateManager *)__this_01,iVar5,bVar3,false,false,(void *)0x0);
    break;
  case 1:
    if (__this_01->loadingUI != (LoadingUI *)0x0) {
      func_0x00e97d5c(&uStack_68,7);
      (*(code *)*puStack_64)(uStack_68);
      iVar5 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this_01,(void *)0x0);
      puVar2 = PTR_DAT_0127db94;
      if (iVar5 != 0) {
        return;
      }
      bVar1 = __this_01->LoadingState;
      iVar5 = *(int *)PTR_DAT_0127db94;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      method_02 = *(void **)(iVar5 + 0x50);
      if (bVar1 == *(byte *)((int)method_02 + 1)) {
        __this_02 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (__this_02 != (Res2DManager *)0x0) {
          bVar3 = Res2DManager::LoadResPro(__this_02,(void *)0x0);
          if (!bVar3) {
            return;
          }
          iVar5 = *(int *)puVar2;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar2;
          }
          __this_01->LoadingState = *(byte *)(*(int *)(iVar5 + 0x50) + 2);
          return;
        }
      }
      else {
        bVar1 = __this_01->LoadingState;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar2;
          method_02 = *(void **)(iVar5 + 0x50);
        }
        if (bVar1 == *(byte *)((int)method_02 + 2)) {
          __this_03 = UnityEngine.GameObject::Find
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f218,(void *)0x0);
          if ((__this_03 != (UnityEngine_GameObject *)0x0) &&
             (__this_04 = (MainScript *)
                          UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                    (__this_03,*(void **)PTR_DAT_0127ed9c),
             __this_04 != (MainScript *)0x0)) {
            MainScript::Init(__this_04,(void *)0x0);
            iVar5 = *(int *)puVar2;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar2;
            }
            __this_01->LoadingState = *(byte *)(*(int *)(iVar5 + 0x50) + 3);
            return;
          }
        }
        else {
          bVar1 = __this_01->LoadingState;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            method_02 = *(void **)(*(int *)puVar2 + 0x50);
          }
          if (bVar1 != *(byte *)((int)method_02 + 3)) {
            return;
          }
          if (__this_01->loadingUI != (LoadingUI *)0x0) {
            bVar3 = LoadingUI::FadeOutComplete(__this_01->loadingUI,method_02);
            if (!bVar3) {
              return;
            }
            iVar5 = *(int *)puVar2;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar2;
            }
            **(undefined1 **)(iVar5 + 0x50) = 1;
            pFVar14 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
            if (pFVar14 != (FadeAnimationScript *)0x0) {
              FadeAnimationScript::FadeOutBlack(pFVar14,(void *)0x0);
              iVar5 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this_01,(void *)0x0);
              bVar3 = true;
              goto code_r0x0022ab3a;
            }
          }
        }
      }
    }
    goto LAB_0022ac28;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
    break;
  case 6:
    if (__this_01->battleHUD == (BattleHUD *)0x0) goto LAB_0022ac28;
    func_0x00e97d5c(&uStack_68,7);
    (*(code *)*puStack_64)(uStack_68);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 == (GameMode *)0x0))
    goto LAB_0022ac28;
    bVar3 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
    iVar5 = *(int *)puVar2;
    if (bVar3) {
      if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 == (GameApp *)0x0) ||
         (pGVar8 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar8 == (GameWorld *)0x0))
      goto LAB_0022ac28;
      iVar5 = GameWorld::get_State(pGVar8,(void *)0x0);
      iVar9 = *(int *)puVar2;
      if (iVar5 == 2) {
        if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar6 != (GameApp *)0x0) &&
           (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 != (GameMode *)0x0)) {
          bVar3 = GameMode::IsCoopMode(pGVar7,(void *)0x0);
          if (bVar3) {
            pLVar10 = (LeaveRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
            LeaveRoomRequest::_ctor(pLVar10,(void *)0x0);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar6 != (GameApp *)0x0) &&
               (pNVar13 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
               pNVar13 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar13,pLVar10,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar11 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar11 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar11,false,(void *)0x0);
                goto code_r0x0022a8a4;
              }
            }
          }
          else {
code_r0x0022a8a4:
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar6 != (GameApp *)0x0) &&
               (pGVar8 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar8 != (GameWorld *)0x0)) {
code_r0x0022aab2:
              GameWorld::SubmitBattleScores(pGVar8,(void *)0x0);
              iVar5 = 0x10;
              goto code_r0x0022ab38;
            }
          }
        }
        goto LAB_0022ac28;
      }
      if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 == (GameApp *)0x0) ||
         (pGVar8 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar8 == (GameWorld *)0x0))
      goto LAB_0022ac28;
      iVar5 = GameWorld::get_State(pGVar8,(void *)0x0);
      if (iVar5 != 3) {
        return;
      }
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 == (GameApp *)0x0) ||
         (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 == (GameMode *)0x0))
      goto LAB_0022ac28;
      bVar3 = GameMode::IsCoopMode(pGVar7,(void *)0x0);
      if (bVar3) {
        pLVar10 = (LeaveRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
        LeaveRoomRequest::_ctor(pLVar10,(void *)0x0);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar6 != (GameApp *)0x0) &&
           (pNVar13 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
           pNVar13 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(pNVar13,pLVar10,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pLVar11 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar11 != (Lobby *)0x0) {
            Lobby::set_IsMasterPlayer(pLVar11,false,(void *)0x0);
            goto code_r0x0022aa80;
          }
        }
        goto LAB_0022ac28;
      }
code_r0x0022aa80:
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar6 == (GameApp *)0x0) goto LAB_0022ac28;
      pGVar8 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
      if (pGVar8 != (GameWorld *)0x0) goto code_r0x0022aab2;
      goto code_r0x0022ac30;
    }
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (pGVar8 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar8 == (GameWorld *)0x0))
    goto LAB_0022ac28;
    iVar5 = GameWorld::get_State(pGVar8,(void *)0x0);
    iVar9 = *(int *)puVar2;
    if (iVar5 == 2) {
      if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 != (GameApp *)0x0) &&
         (pGVar8 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar8 != (GameWorld *)0x0)) {
code_r0x0022ab2a:
        GameWorld::SubmitBattleScores(pGVar8,(void *)0x0);
        iVar5 = 7;
        goto code_r0x0022ab38;
      }
      goto LAB_0022ac28;
    }
    if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (pGVar8 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar8 == (GameWorld *)0x0))
    goto LAB_0022ac28;
    iVar5 = GameWorld::get_State(pGVar8,(void *)0x0);
    if (iVar5 != 3) {
      return;
    }
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) goto LAB_0022ac28;
    pGVar8 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
    if (pGVar8 != (GameWorld *)0x0) goto code_r0x0022ab2a;
    goto code_r0x0022ac34;
  case 7:
    if (__this_01->statisticsUI != (StatisticsBaseUI *)0x0) {
code_r0x0022a8fe:
      uVar4 = 0xb;
      goto code_r0x0022a902;
    }
    goto LAB_0022ac28;
  case 8:
    break;
  case 9:
    break;
  case 10:
    break;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    break;
  case 0xe:
    if (__this_01->pauseUI == (PauseUI *)0x0) {
      func_0x00e899f0();
      goto code_r0x0022a8e8;
    }
code_r0x0022a8f0:
    uVar4 = 7;
code_r0x0022a902:
    func_0x00e97d5c(&uStack_68,uVar4);
    (*(code *)*puStack_64)(uStack_68);
    break;
  case 0xf:
code_r0x0022a8e8:
    if (__this_01->optionsInGameUI != (OptionsInGameUI *)0x0) goto code_r0x0022a8f0;
LAB_0022ac28:
    func_0x00e899f0();
code_r0x0022ac2c:
    func_0x00e899f0();
code_r0x0022ac30:
    func_0x00e899f0();
code_r0x0022ac34:
    pUVar12 = (UIStateManager *)func_0x00e899f0();
    if (cRam0141e818 == '\0') {
      uVar4 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
      uVar4 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
      uVar4 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
      cRam0141e818 = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) goto LAB_0022ae02;
    pNVar13 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
    pUVar12[1].klass = pNVar13;
    if (pNVar13 == (NetworkManager *)0x0) {
      return;
    }
    bVar3 = NetworkManager::get_IsDisconnected(pNVar13,(void *)0x0);
    if (bVar3) {
LAB_0022ace8:
      if (pUVar12[1].m_UIManager == (UIManager *)0x0) {
        pFVar14 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pFVar14,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar3) {
          if (pFVar14 == (FadeAnimationScript *)0x0) goto LAB_0022ae02;
          FadeAnimationScript::FadeOutBlack(pFVar14,(void *)0x0);
        }
        puVar2 = PTR_DAT_0127e7f0;
        pMVar15 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
        UIPanelX::_ctor((UIPanelX *)pMVar15,(void *)0x0);
        pMVar15->stateMgr = pUVar12;
        pUVar12[1].m_UIManager = (UIManager *)pMVar15;
        if (pMVar15 != (MessageBoxUI *)0x0) {
          MessageBoxUI::Create(pMVar15,method_03);
          pMVar15 = (MessageBoxUI *)pUVar12[1].m_UIManager;
          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          msg = UIConstant::GetMessage((void *)0x0,8,(void *)0x0);
          iVar5 = *(int *)puVar2;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar2;
          }
          if ((pMVar15 != (MessageBoxUI *)0x0) &&
             (MessageBoxUI::CreateConfirm
                        (pMVar15,msg,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2e),
                         *(byte *)(*(int *)(iVar5 + 0x50) + 8),in_stack_ffffff6c),
             pUVar12[1].m_UIManager != (UIManager *)0x0)) {
            func_0x00e97d5c(&uStack_90,0xe);
            (*(code *)*puStack_8c)(uStack_90);
            if (pUVar12->m_UIPopupManager != (UIManager *)0x0) {
              pUVar17 = pUVar12[1].m_UIManager;
              func_0x00e97d5c(&uStack_90,6);
              (*(code *)*puStack_8c)(uStack_90,pUVar17);
              if (pUVar12->m_UIPopupManager != (UIManager *)0x0) {
                UIManager::SetUIHandler(pUVar12->m_UIPopupManager,pUVar12,(void *)0x0);
                return;
              }
            }
          }
        }
        goto LAB_0022ae02;
      }
    }
    else {
      if (pUVar12[1].klass == (NetworkManager *)0x0) goto LAB_0022ae02;
      bVar3 = NetworkManager::IsConnected(pUVar12[1].klass,(void *)0x0);
      if (!bVar3) goto LAB_0022ace8;
    }
    if (pUVar12[1].klass == (NetworkManager *)0x0) {
LAB_0022ae02:
      pUVar12 = (UIStateManager *)func_0x00e899f0();
      UIStateManager::FrGoToPhase(pUVar12,6,false,false,false,(void *)0x0);
      return;
    }
    bVar3 = NetworkManager::get_IsDisconnected(pUVar12[1].klass,(void *)0x0);
    if (!bVar3) {
      if (pUVar12[1].klass == (NetworkManager *)0x0) goto LAB_0022ae02;
      NetworkManager::get_IsDisplayErrorBox(pUVar12[1].klass,(void *)0x0);
    }
    return;
  case 0x10:
    if (__this_01->netStatisticsUI != (NetStatisticsUIBase *)0x0) goto code_r0x0022a8fe;
    goto code_r0x0022ac2c;
  }
  return;
}



// void InGameUIScript__GotoBattleUI (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x226524

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::GotoBattleUI(InGameUIScript *__this,void *method)

{
  byte bVar1;
  undefined *puVar2;
  bool bVar3;
  InGameUIScript *__this_00;
  undefined4 uVar4;
  GameApp *pGVar5;
  GameMode *pGVar6;
  Res2DManager *__this_01;
  GameWorld *pGVar7;
  int iVar8;
  LeaveRoomRequest *pLVar9;
  Lobby *pLVar10;
  UnityEngine_GameObject *__this_02;
  MainScript *__this_03;
  UIStateManager *pUVar11;
  NetworkManager *pNVar12;
  FadeAnimationScript *pFVar13;
  MessageBoxUI *pMVar14;
  System_String *msg;
  int iVar15;
  void *method_00;
  void *method_01;
  void *method_02;
  UIManager *pUVar16;
  undefined8 uVar17;
  void *in_stack_ffffffac;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (__this->m_UIManager != (UIManager *)0x0) {
    UIManager::SetEnable(__this->m_UIManager,true,(void *)0x0);
    if (__this->m_UIManager != (UIManager *)0x0) {
      UIManager::SetUIHandler(__this->m_UIManager,__this->battleHUD,(void *)0x0);
      if (__this->m_UIPopupManager != (UIManager *)0x0) {
        __this->m_UIPopupManager->m_UIHandler = __this->battleHUD;
        return;
      }
    }
  }
  uVar17 = func_0x00e899f0();
  iVar15 = (int)((ulonglong)uVar17 >> 0x20);
  __this_00 = (InGameUIScript *)uVar17;
  if (cRam0141e80c == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xf7);
    *(undefined4 *)PTR_DAT_0127db94 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2f8);
    *(undefined4 *)PTR_DAT_0127ede8 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e864(0x800001f3);
    *(undefined4 *)PTR_DAT_0127ed9c = uVar4;
    uVar4 = func_0x00e8f1d0(0x510);
    *(undefined4 *)PTR_DAT_0127f218 = uVar4;
    cRam0141e80c = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar5 == (GameApp *)0x0) ||
     (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 == (GameMode *)0x0))
  goto LAB_0022ac28;
  bVar3 = GameMode::IsMultiPlayer(pGVar6,(void *)0x0);
  if ((iVar15 != 0x10) && ((bVar3 && (bVar3 = UpdateNetwork(__this_00,method_00), bVar3)))) {
    return;
  }
  switch(iVar15) {
  case 0:
    iVar15 = 6;
code_r0x0022ab38:
    bVar3 = false;
code_r0x0022ab3a:
    UIStateManager::FrGoToPhase((UIStateManager *)__this_00,iVar15,bVar3,false,false,(void *)0x0);
    break;
  case 1:
    if (__this_00->loadingUI != (LoadingUI *)0x0) {
      func_0x00e97d5c(&uStack_28,7);
      (*(code *)*puStack_24)(uStack_28);
      iVar15 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this_00,(void *)0x0);
      puVar2 = PTR_DAT_0127db94;
      if (iVar15 != 0) {
        return;
      }
      bVar1 = __this_00->LoadingState;
      iVar15 = *(int *)PTR_DAT_0127db94;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)puVar2;
      }
      method_01 = *(void **)(iVar15 + 0x50);
      if (bVar1 == *(byte *)((int)method_01 + 1)) {
        __this_01 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (__this_01 != (Res2DManager *)0x0) {
          bVar3 = Res2DManager::LoadResPro(__this_01,(void *)0x0);
          if (!bVar3) {
            return;
          }
          iVar15 = *(int *)puVar2;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar2;
          }
          __this_00->LoadingState = *(byte *)(*(int *)(iVar15 + 0x50) + 2);
          return;
        }
      }
      else {
        bVar1 = __this_00->LoadingState;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar2;
          method_01 = *(void **)(iVar15 + 0x50);
        }
        if (bVar1 == *(byte *)((int)method_01 + 2)) {
          __this_02 = UnityEngine.GameObject::Find
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f218,(void *)0x0);
          if ((__this_02 != (UnityEngine_GameObject *)0x0) &&
             (__this_03 = (MainScript *)
                          UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                    (__this_02,*(void **)PTR_DAT_0127ed9c),
             __this_03 != (MainScript *)0x0)) {
            MainScript::Init(__this_03,(void *)0x0);
            iVar15 = *(int *)puVar2;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)puVar2;
            }
            __this_00->LoadingState = *(byte *)(*(int *)(iVar15 + 0x50) + 3);
            return;
          }
        }
        else {
          bVar1 = __this_00->LoadingState;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            method_01 = *(void **)(*(int *)puVar2 + 0x50);
          }
          if (bVar1 != *(byte *)((int)method_01 + 3)) {
            return;
          }
          if (__this_00->loadingUI != (LoadingUI *)0x0) {
            bVar3 = LoadingUI::FadeOutComplete(__this_00->loadingUI,method_01);
            if (!bVar3) {
              return;
            }
            iVar15 = *(int *)puVar2;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)puVar2;
            }
            **(undefined1 **)(iVar15 + 0x50) = 1;
            pFVar13 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
            if (pFVar13 != (FadeAnimationScript *)0x0) {
              FadeAnimationScript::FadeOutBlack(pFVar13,(void *)0x0);
              iVar15 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this_00,(void *)0x0);
              bVar3 = true;
              goto code_r0x0022ab3a;
            }
          }
        }
      }
    }
    goto LAB_0022ac28;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
    break;
  case 6:
    if (__this_00->battleHUD == (BattleHUD *)0x0) goto LAB_0022ac28;
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 == (GameApp *)0x0) ||
       (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 == (GameMode *)0x0))
    goto LAB_0022ac28;
    bVar3 = GameMode::IsMultiPlayer(pGVar6,(void *)0x0);
    iVar15 = *(int *)puVar2;
    if (bVar3) {
      if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 == (GameApp *)0x0) ||
         (pGVar7 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar7 == (GameWorld *)0x0))
      goto LAB_0022ac28;
      iVar15 = GameWorld::get_State(pGVar7,(void *)0x0);
      iVar8 = *(int *)puVar2;
      if (iVar15 == 2) {
        if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar5 != (GameApp *)0x0) &&
           (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 != (GameMode *)0x0)) {
          bVar3 = GameMode::IsCoopMode(pGVar6,(void *)0x0);
          if (bVar3) {
            pLVar9 = (LeaveRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
            LeaveRoomRequest::_ctor(pLVar9,(void *)0x0);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar5 != (GameApp *)0x0) &&
               (pNVar12 = GameApp::GetNetworkManager(pGVar5,(void *)0x0),
               pNVar12 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar12,pLVar9,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar10 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar10,false,(void *)0x0);
                goto code_r0x0022a8a4;
              }
            }
          }
          else {
code_r0x0022a8a4:
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar5 != (GameApp *)0x0) &&
               (pGVar7 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar7 != (GameWorld *)0x0)) {
code_r0x0022aab2:
              GameWorld::SubmitBattleScores(pGVar7,(void *)0x0);
              iVar15 = 0x10;
              goto code_r0x0022ab38;
            }
          }
        }
        goto LAB_0022ac28;
      }
      if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 == (GameApp *)0x0) ||
         (pGVar7 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar7 == (GameWorld *)0x0))
      goto LAB_0022ac28;
      iVar15 = GameWorld::get_State(pGVar7,(void *)0x0);
      if (iVar15 != 3) {
        return;
      }
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 == (GameApp *)0x0) ||
         (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 == (GameMode *)0x0))
      goto LAB_0022ac28;
      bVar3 = GameMode::IsCoopMode(pGVar6,(void *)0x0);
      if (bVar3) {
        pLVar9 = (LeaveRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
        LeaveRoomRequest::_ctor(pLVar9,(void *)0x0);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar5 != (GameApp *)0x0) &&
           (pNVar12 = GameApp::GetNetworkManager(pGVar5,(void *)0x0),
           pNVar12 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(pNVar12,pLVar9,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar10 != (Lobby *)0x0) {
            Lobby::set_IsMasterPlayer(pLVar10,false,(void *)0x0);
            goto code_r0x0022aa80;
          }
        }
        goto LAB_0022ac28;
      }
code_r0x0022aa80:
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar5 == (GameApp *)0x0) goto LAB_0022ac28;
      pGVar7 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
      if (pGVar7 != (GameWorld *)0x0) goto code_r0x0022aab2;
      goto code_r0x0022ac30;
    }
    if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 == (GameApp *)0x0) ||
       (pGVar7 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar7 == (GameWorld *)0x0))
    goto LAB_0022ac28;
    iVar15 = GameWorld::get_State(pGVar7,(void *)0x0);
    iVar8 = *(int *)puVar2;
    if (iVar15 == 2) {
      if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 != (GameApp *)0x0) &&
         (pGVar7 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar7 != (GameWorld *)0x0)) {
code_r0x0022ab2a:
        GameWorld::SubmitBattleScores(pGVar7,(void *)0x0);
        iVar15 = 7;
        goto code_r0x0022ab38;
      }
      goto LAB_0022ac28;
    }
    if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 == (GameApp *)0x0) ||
       (pGVar7 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar7 == (GameWorld *)0x0))
    goto LAB_0022ac28;
    iVar15 = GameWorld::get_State(pGVar7,(void *)0x0);
    if (iVar15 != 3) {
      return;
    }
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) goto LAB_0022ac28;
    pGVar7 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
    if (pGVar7 != (GameWorld *)0x0) goto code_r0x0022ab2a;
    goto code_r0x0022ac34;
  case 7:
    if (__this_00->statisticsUI != (StatisticsBaseUI *)0x0) {
code_r0x0022a8fe:
      uVar4 = 0xb;
      goto code_r0x0022a902;
    }
    goto LAB_0022ac28;
  case 8:
    break;
  case 9:
    break;
  case 10:
    break;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    break;
  case 0xe:
    if (__this_00->pauseUI == (PauseUI *)0x0) {
      func_0x00e899f0();
      goto code_r0x0022a8e8;
    }
code_r0x0022a8f0:
    uVar4 = 7;
code_r0x0022a902:
    func_0x00e97d5c(&uStack_28,uVar4);
    (*(code *)*puStack_24)(uStack_28);
    break;
  case 0xf:
code_r0x0022a8e8:
    if (__this_00->optionsInGameUI != (OptionsInGameUI *)0x0) goto code_r0x0022a8f0;
LAB_0022ac28:
    func_0x00e899f0();
code_r0x0022ac2c:
    func_0x00e899f0();
code_r0x0022ac30:
    func_0x00e899f0();
code_r0x0022ac34:
    pUVar11 = (UIStateManager *)func_0x00e899f0();
    if (cRam0141e818 == '\0') {
      uVar4 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
      uVar4 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
      uVar4 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
      cRam0141e818 = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) goto LAB_0022ae02;
    pNVar12 = GameApp::GetNetworkManager(pGVar5,(void *)0x0);
    pUVar11[1].klass = pNVar12;
    if (pNVar12 == (NetworkManager *)0x0) {
      return;
    }
    bVar3 = NetworkManager::get_IsDisconnected(pNVar12,(void *)0x0);
    if (bVar3) {
LAB_0022ace8:
      if (pUVar11[1].m_UIManager == (UIManager *)0x0) {
        pFVar13 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pFVar13,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar3) {
          if (pFVar13 == (FadeAnimationScript *)0x0) goto LAB_0022ae02;
          FadeAnimationScript::FadeOutBlack(pFVar13,(void *)0x0);
        }
        puVar2 = PTR_DAT_0127e7f0;
        pMVar14 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
        UIPanelX::_ctor((UIPanelX *)pMVar14,(void *)0x0);
        pMVar14->stateMgr = pUVar11;
        pUVar11[1].m_UIManager = (UIManager *)pMVar14;
        if (pMVar14 != (MessageBoxUI *)0x0) {
          MessageBoxUI::Create(pMVar14,method_02);
          pMVar14 = (MessageBoxUI *)pUVar11[1].m_UIManager;
          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          msg = UIConstant::GetMessage((void *)0x0,8,(void *)0x0);
          iVar15 = *(int *)puVar2;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar2;
          }
          if ((pMVar14 != (MessageBoxUI *)0x0) &&
             (MessageBoxUI::CreateConfirm
                        (pMVar14,msg,*(byte *)(*(int *)(iVar15 + 0x50) + 0x2e),
                         *(byte *)(*(int *)(iVar15 + 0x50) + 8),in_stack_ffffffac),
             pUVar11[1].m_UIManager != (UIManager *)0x0)) {
            func_0x00e97d5c(&uStack_50,0xe);
            (*(code *)*puStack_4c)(uStack_50);
            if (pUVar11->m_UIPopupManager != (UIManager *)0x0) {
              pUVar16 = pUVar11[1].m_UIManager;
              func_0x00e97d5c(&uStack_50,6);
              (*(code *)*puStack_4c)(uStack_50,pUVar16);
              if (pUVar11->m_UIPopupManager != (UIManager *)0x0) {
                UIManager::SetUIHandler(pUVar11->m_UIPopupManager,pUVar11,(void *)0x0);
                return;
              }
            }
          }
        }
        goto LAB_0022ae02;
      }
    }
    else {
      if (pUVar11[1].klass == (NetworkManager *)0x0) goto LAB_0022ae02;
      bVar3 = NetworkManager::IsConnected(pUVar11[1].klass,(void *)0x0);
      if (!bVar3) goto LAB_0022ace8;
    }
    if (pUVar11[1].klass == (NetworkManager *)0x0) {
LAB_0022ae02:
      pUVar11 = (UIStateManager *)func_0x00e899f0();
      UIStateManager::FrGoToPhase(pUVar11,6,false,false,false,(void *)0x0);
      return;
    }
    bVar3 = NetworkManager::get_IsDisconnected(pUVar11[1].klass,(void *)0x0);
    if (!bVar3) {
      if (pUVar11[1].klass == (NetworkManager *)0x0) goto LAB_0022ae02;
      NetworkManager::get_IsDisplayErrorBox(pUVar11[1].klass,(void *)0x0);
    }
    return;
  case 0x10:
    if (__this_00->netStatisticsUI != (NetStatisticsUIBase *)0x0) goto code_r0x0022a8fe;
    goto code_r0x0022ac2c;
  }
  return;
}



// void InGameUIScript__FrUpdate (InGameUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x226558

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::FrUpdate(InGameUIScript *__this,int phase,void *method)

{
  byte bVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  GameApp *pGVar5;
  GameMode *pGVar6;
  Res2DManager *__this_00;
  GameWorld *pGVar7;
  int iVar8;
  LeaveRoomRequest *pLVar9;
  Lobby *pLVar10;
  UnityEngine_GameObject *__this_01;
  MainScript *__this_02;
  UIStateManager *pUVar11;
  NetworkManager *pNVar12;
  FadeAnimationScript *pFVar13;
  MessageBoxUI *pMVar14;
  System_String *msg;
  int iVar15;
  void *method_00;
  void *method_01;
  void *method_02;
  UIManager *pUVar16;
  void *in_stack_ffffffb8;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141e80c == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xf7);
    *(undefined4 *)PTR_DAT_0127db94 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2f8);
    *(undefined4 *)PTR_DAT_0127ede8 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e864(0x800001f3);
    *(undefined4 *)PTR_DAT_0127ed9c = uVar4;
    uVar4 = func_0x00e8f1d0(0x510);
    *(undefined4 *)PTR_DAT_0127f218 = uVar4;
    cRam0141e80c = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar5 == (GameApp *)0x0) ||
     (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 == (GameMode *)0x0))
  goto LAB_0022ac28;
  bVar3 = GameMode::IsMultiPlayer(pGVar6,(void *)0x0);
  if ((phase != 0x10) && ((bVar3 && (bVar3 = UpdateNetwork(__this,method_00), bVar3)))) {
    return;
  }
  switch(phase) {
  case 0:
    iVar15 = 6;
code_r0x0022ab38:
    bVar3 = false;
code_r0x0022ab3a:
    UIStateManager::FrGoToPhase((UIStateManager *)__this,iVar15,bVar3,false,false,(void *)0x0);
    break;
  case 1:
    if (__this->loadingUI != (LoadingUI *)0x0) {
      func_0x00e97d5c(&uStack_1c,7);
      (*(code *)*puStack_18)(uStack_1c);
      iVar15 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this,(void *)0x0);
      puVar2 = PTR_DAT_0127db94;
      if (iVar15 != 0) {
        return;
      }
      bVar1 = __this->LoadingState;
      iVar15 = *(int *)PTR_DAT_0127db94;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)puVar2;
      }
      method_01 = *(void **)(iVar15 + 0x50);
      if (bVar1 == *(byte *)((int)method_01 + 1)) {
        __this_00 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (__this_00 != (Res2DManager *)0x0) {
          bVar3 = Res2DManager::LoadResPro(__this_00,(void *)0x0);
          if (!bVar3) {
            return;
          }
          iVar15 = *(int *)puVar2;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar2;
          }
          __this->LoadingState = *(byte *)(*(int *)(iVar15 + 0x50) + 2);
          return;
        }
      }
      else {
        bVar1 = __this->LoadingState;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar2;
          method_01 = *(void **)(iVar15 + 0x50);
        }
        if (bVar1 == *(byte *)((int)method_01 + 2)) {
          __this_01 = UnityEngine.GameObject::Find
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f218,(void *)0x0);
          if ((__this_01 != (UnityEngine_GameObject *)0x0) &&
             (__this_02 = (MainScript *)
                          UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                    (__this_01,*(void **)PTR_DAT_0127ed9c),
             __this_02 != (MainScript *)0x0)) {
            MainScript::Init(__this_02,(void *)0x0);
            iVar15 = *(int *)puVar2;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)puVar2;
            }
            __this->LoadingState = *(byte *)(*(int *)(iVar15 + 0x50) + 3);
            return;
          }
        }
        else {
          bVar1 = __this->LoadingState;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            method_01 = *(void **)(*(int *)puVar2 + 0x50);
          }
          if (bVar1 != *(byte *)((int)method_01 + 3)) {
            return;
          }
          if (__this->loadingUI != (LoadingUI *)0x0) {
            bVar3 = LoadingUI::FadeOutComplete(__this->loadingUI,method_01);
            if (!bVar3) {
              return;
            }
            iVar15 = *(int *)puVar2;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)puVar2;
            }
            **(undefined1 **)(iVar15 + 0x50) = 1;
            pFVar13 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
            if (pFVar13 != (FadeAnimationScript *)0x0) {
              FadeAnimationScript::FadeOutBlack(pFVar13,(void *)0x0);
              iVar15 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this,(void *)0x0);
              bVar3 = true;
              goto code_r0x0022ab3a;
            }
          }
        }
      }
    }
    goto LAB_0022ac28;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
    break;
  case 6:
    if (__this->battleHUD == (BattleHUD *)0x0) goto LAB_0022ac28;
    func_0x00e97d5c(&uStack_1c,7);
    (*(code *)*puStack_18)(uStack_1c);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 == (GameApp *)0x0) ||
       (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 == (GameMode *)0x0))
    goto LAB_0022ac28;
    bVar3 = GameMode::IsMultiPlayer(pGVar6,(void *)0x0);
    iVar15 = *(int *)puVar2;
    if (bVar3) {
      if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 == (GameApp *)0x0) ||
         (pGVar7 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar7 == (GameWorld *)0x0))
      goto LAB_0022ac28;
      iVar15 = GameWorld::get_State(pGVar7,(void *)0x0);
      iVar8 = *(int *)puVar2;
      if (iVar15 == 2) {
        if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar5 != (GameApp *)0x0) &&
           (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 != (GameMode *)0x0)) {
          bVar3 = GameMode::IsCoopMode(pGVar6,(void *)0x0);
          if (bVar3) {
            pLVar9 = (LeaveRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
            LeaveRoomRequest::_ctor(pLVar9,(void *)0x0);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar5 != (GameApp *)0x0) &&
               (pNVar12 = GameApp::GetNetworkManager(pGVar5,(void *)0x0),
               pNVar12 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar12,pLVar9,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar10 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar10,false,(void *)0x0);
                goto code_r0x0022a8a4;
              }
            }
          }
          else {
code_r0x0022a8a4:
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar5 != (GameApp *)0x0) &&
               (pGVar7 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar7 != (GameWorld *)0x0)) {
code_r0x0022aab2:
              GameWorld::SubmitBattleScores(pGVar7,(void *)0x0);
              iVar15 = 0x10;
              goto code_r0x0022ab38;
            }
          }
        }
        goto LAB_0022ac28;
      }
      if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 == (GameApp *)0x0) ||
         (pGVar7 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar7 == (GameWorld *)0x0))
      goto LAB_0022ac28;
      iVar15 = GameWorld::get_State(pGVar7,(void *)0x0);
      if (iVar15 != 3) {
        return;
      }
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 == (GameApp *)0x0) ||
         (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 == (GameMode *)0x0))
      goto LAB_0022ac28;
      bVar3 = GameMode::IsCoopMode(pGVar6,(void *)0x0);
      if (bVar3) {
        pLVar9 = (LeaveRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
        LeaveRoomRequest::_ctor(pLVar9,(void *)0x0);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar5 != (GameApp *)0x0) &&
           (pNVar12 = GameApp::GetNetworkManager(pGVar5,(void *)0x0),
           pNVar12 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(pNVar12,pLVar9,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar10 != (Lobby *)0x0) {
            Lobby::set_IsMasterPlayer(pLVar10,false,(void *)0x0);
            goto code_r0x0022aa80;
          }
        }
        goto LAB_0022ac28;
      }
code_r0x0022aa80:
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar5 == (GameApp *)0x0) goto LAB_0022ac28;
      pGVar7 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
      if (pGVar7 != (GameWorld *)0x0) goto code_r0x0022aab2;
      goto code_r0x0022ac30;
    }
    if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 == (GameApp *)0x0) ||
       (pGVar7 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar7 == (GameWorld *)0x0))
    goto LAB_0022ac28;
    iVar15 = GameWorld::get_State(pGVar7,(void *)0x0);
    iVar8 = *(int *)puVar2;
    if (iVar15 == 2) {
      if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 != (GameApp *)0x0) &&
         (pGVar7 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar7 != (GameWorld *)0x0)) {
code_r0x0022ab2a:
        GameWorld::SubmitBattleScores(pGVar7,(void *)0x0);
        iVar15 = 7;
        goto code_r0x0022ab38;
      }
      goto LAB_0022ac28;
    }
    if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 == (GameApp *)0x0) ||
       (pGVar7 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar7 == (GameWorld *)0x0))
    goto LAB_0022ac28;
    iVar15 = GameWorld::get_State(pGVar7,(void *)0x0);
    if (iVar15 != 3) {
      return;
    }
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) goto LAB_0022ac28;
    pGVar7 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
    if (pGVar7 != (GameWorld *)0x0) goto code_r0x0022ab2a;
    goto code_r0x0022ac34;
  case 7:
    if (__this->statisticsUI != (StatisticsBaseUI *)0x0) {
code_r0x0022a8fe:
      uVar4 = 0xb;
      goto code_r0x0022a902;
    }
    goto LAB_0022ac28;
  case 8:
    break;
  case 9:
    break;
  case 10:
    break;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    break;
  case 0xe:
    if (__this->pauseUI == (PauseUI *)0x0) {
      func_0x00e899f0();
      goto code_r0x0022a8e8;
    }
code_r0x0022a8f0:
    uVar4 = 7;
code_r0x0022a902:
    func_0x00e97d5c(&uStack_1c,uVar4);
    (*(code *)*puStack_18)(uStack_1c);
    break;
  case 0xf:
code_r0x0022a8e8:
    if (__this->optionsInGameUI != (OptionsInGameUI *)0x0) goto code_r0x0022a8f0;
LAB_0022ac28:
    func_0x00e899f0();
code_r0x0022ac2c:
    func_0x00e899f0();
code_r0x0022ac30:
    func_0x00e899f0();
code_r0x0022ac34:
    pUVar11 = (UIStateManager *)func_0x00e899f0();
    if (cRam0141e818 == '\0') {
      uVar4 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
      uVar4 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
      uVar4 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
      cRam0141e818 = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) goto LAB_0022ae02;
    pNVar12 = GameApp::GetNetworkManager(pGVar5,(void *)0x0);
    pUVar11[1].klass = pNVar12;
    if (pNVar12 == (NetworkManager *)0x0) {
      return;
    }
    bVar3 = NetworkManager::get_IsDisconnected(pNVar12,(void *)0x0);
    if (bVar3) {
LAB_0022ace8:
      if (pUVar11[1].m_UIManager == (UIManager *)0x0) {
        pFVar13 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pFVar13,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar3) {
          if (pFVar13 == (FadeAnimationScript *)0x0) goto LAB_0022ae02;
          FadeAnimationScript::FadeOutBlack(pFVar13,(void *)0x0);
        }
        puVar2 = PTR_DAT_0127e7f0;
        pMVar14 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
        UIPanelX::_ctor((UIPanelX *)pMVar14,(void *)0x0);
        pMVar14->stateMgr = pUVar11;
        pUVar11[1].m_UIManager = (UIManager *)pMVar14;
        if (pMVar14 != (MessageBoxUI *)0x0) {
          MessageBoxUI::Create(pMVar14,method_02);
          pMVar14 = (MessageBoxUI *)pUVar11[1].m_UIManager;
          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          msg = UIConstant::GetMessage((void *)0x0,8,(void *)0x0);
          iVar15 = *(int *)puVar2;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar2;
          }
          if ((pMVar14 != (MessageBoxUI *)0x0) &&
             (MessageBoxUI::CreateConfirm
                        (pMVar14,msg,*(byte *)(*(int *)(iVar15 + 0x50) + 0x2e),
                         *(byte *)(*(int *)(iVar15 + 0x50) + 8),in_stack_ffffffb8),
             pUVar11[1].m_UIManager != (UIManager *)0x0)) {
            func_0x00e97d5c(&uStack_44,0xe);
            (*(code *)*puStack_40)(uStack_44);
            if (pUVar11->m_UIPopupManager != (UIManager *)0x0) {
              pUVar16 = pUVar11[1].m_UIManager;
              func_0x00e97d5c(&uStack_44,6);
              (*(code *)*puStack_40)(uStack_44,pUVar16);
              if (pUVar11->m_UIPopupManager != (UIManager *)0x0) {
                UIManager::SetUIHandler(pUVar11->m_UIPopupManager,pUVar11,(void *)0x0);
                return;
              }
            }
          }
        }
        goto LAB_0022ae02;
      }
    }
    else {
      if (pUVar11[1].klass == (NetworkManager *)0x0) goto LAB_0022ae02;
      bVar3 = NetworkManager::IsConnected(pUVar11[1].klass,(void *)0x0);
      if (!bVar3) goto LAB_0022ace8;
    }
    if (pUVar11[1].klass == (NetworkManager *)0x0) {
LAB_0022ae02:
      pUVar11 = (UIStateManager *)func_0x00e899f0();
      UIStateManager::FrGoToPhase(pUVar11,6,false,false,false,(void *)0x0);
      return;
    }
    bVar3 = NetworkManager::get_IsDisconnected(pUVar11[1].klass,(void *)0x0);
    if (!bVar3) {
      if (pUVar11[1].klass == (NetworkManager *)0x0) goto LAB_0022ae02;
      NetworkManager::get_IsDisplayErrorBox(pUVar11[1].klass,(void *)0x0);
    }
    return;
  case 0x10:
    if (__this->netStatisticsUI != (NetStatisticsUIBase *)0x0) goto code_r0x0022a8fe;
    goto code_r0x0022ac2c;
  }
  return;
}



// bool InGameUIScript__UpdateNetwork (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x226c38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InGameUIScript::UpdateNetwork(InGameUIScript *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined1 extraout_r0;
  undefined4 uVar3;
  GameApp *__this_00;
  NetworkManager *__this_01;
  FadeAnimationScript *__this_02;
  MessageBoxUI *pMVar4;
  System_String *msg;
  int iVar5;
  UIStateManager *__this_03;
  void *method_00;
  void *in_stack_ffffffdc;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e818 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e818 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) goto LAB_0022ae02;
  __this_01 = GameApp::GetNetworkManager(__this_00,(void *)0x0);
  __this->networkMgr = __this_01;
  if (__this_01 == (NetworkManager *)0x0) {
LAB_0022ad16:
    bVar2 = false;
  }
  else {
    bVar2 = NetworkManager::get_IsDisconnected(__this_01,(void *)0x0);
    if (bVar2) {
LAB_0022ace8:
      if (__this->msgError != (MessageBoxUI *)0x0) goto LAB_0022acee;
      __this_02 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this_02,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar2) {
        if (__this_02 == (FadeAnimationScript *)0x0) goto LAB_0022ae02;
        FadeAnimationScript::FadeOutBlack(__this_02,(void *)0x0);
      }
      puVar1 = PTR_DAT_0127e7f0;
      pMVar4 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
      UIPanelX::_ctor((UIPanelX *)pMVar4,(void *)0x0);
      pMVar4->stateMgr = (UIStateManager *)__this;
      __this->msgError = pMVar4;
      if (pMVar4 == (MessageBoxUI *)0x0) goto LAB_0022ae02;
      MessageBoxUI::Create(pMVar4,method_00);
      pMVar4 = __this->msgError;
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      msg = UIConstant::GetMessage((void *)0x0,8,(void *)0x0);
      iVar5 = *(int *)puVar1;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      if (pMVar4 == (MessageBoxUI *)0x0) goto LAB_0022ae02;
      MessageBoxUI::CreateConfirm
                (pMVar4,msg,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2e),
                 *(byte *)(*(int *)(iVar5 + 0x50) + 8),in_stack_ffffffdc);
      if (__this->msgError == (MessageBoxUI *)0x0) goto LAB_0022ae02;
      func_0x00e97d5c(&uStack_20,0xe);
      (*(code *)*puStack_1c)(uStack_20);
      if (__this->m_UIPopupManager == (UIManager *)0x0) goto LAB_0022ae02;
      pMVar4 = __this->msgError;
      func_0x00e97d5c(&uStack_20,6);
      (*(code *)*puStack_1c)(uStack_20,pMVar4);
      if (__this->m_UIPopupManager == (UIManager *)0x0) goto LAB_0022ae02;
      UIManager::SetUIHandler(__this->m_UIPopupManager,__this,(void *)0x0);
    }
    else {
      if (__this->networkMgr == (NetworkManager *)0x0) goto LAB_0022ae02;
      bVar2 = NetworkManager::IsConnected(__this->networkMgr,(void *)0x0);
      if (!bVar2) goto LAB_0022ace8;
LAB_0022acee:
      if (__this->networkMgr == (NetworkManager *)0x0) {
LAB_0022ae02:
        __this_03 = (UIStateManager *)func_0x00e899f0();
        UIStateManager::FrGoToPhase(__this_03,6,false,false,false,(void *)0x0);
        return (bool)extraout_r0;
      }
      bVar2 = NetworkManager::get_IsDisconnected(__this->networkMgr,(void *)0x0);
      if (!bVar2) {
        if (__this->networkMgr == (NetworkManager *)0x0) goto LAB_0022ae02;
        bVar2 = NetworkManager::get_IsDisplayErrorBox(__this->networkMgr,(void *)0x0);
        if (!bVar2) goto LAB_0022ad16;
      }
    }
    bVar2 = true;
  }
  return bVar2;
}



// void InGameUIScript__RestartGame (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x226e08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::RestartGame(InGameUIScript *__this,void *method)

{
  UIStateManager::FrGoToPhase((UIStateManager *)__this,6,false,false,false,(void *)0x0);
  return;
}



// void InGameUIScript__ShowMsgTwitterPosted (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x226e24

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::ShowMsgTwitterPosted(InGameUIScript *__this,void *method)

{
  char cVar1;
  byte bVar2;
  undefined *puVar3;
  bool bVar4;
  byte bVar5;
  int iVar6;
  GameApp *pGVar7;
  GameMode *pGVar8;
  NetStatisticsUIBase *pNVar9;
  InGameUIScript *pIVar10;
  UIStateManager *__this_00;
  NetworkManager *__this_01;
  GameWorld *pGVar11;
  Lobby *__this_02;
  Res2DManager *pRVar12;
  UserStateUI *pUVar13;
  void *pvVar14;
  int iVar15;
  VersusBattleHUD *__this_03;
  int *piVar16;
  Timer *__this_04;
  undefined4 uVar17;
  void *pvVar18;
  System_String *pSVar19;
  NetStatisticsUIBase *pNVar20;
  MessageBoxUI *pMVar21;
  AudioManager *pAVar22;
  MessageBoxUI *pMVar23;
  void *__this_05;
  UIManager *pUVar24;
  InGameUIScript *extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  int extraout_r2_01;
  int action;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  int extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  int extraout_r2_13;
  int killedID;
  code *pcVar25;
  UIImage *__this_06;
  uint uVar26;
  undefined *puVar27;
  NetStatisticsUIBase *pNVar28;
  MessageBoxUI *unaff_r6;
  UIManager *ui;
  NetStatisticsUIBase *unaff_r8;
  NetStatisticsUIBase *unaff_r10;
  NetStatisticsUIBase **ppNVar29;
  void **ppvVar30;
  NetStatisticsUIBase **ppNVar31;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  ulonglong uVar32;
  undefined8 uVar33;
  undefined4 uStackY_124;
  undefined4 *puStackY_120;
  int iStackY_11c;
  uint uStackY_118;
  undefined4 ******ppppppuStackY_114;
  undefined4 uStackY_110;
  undefined4 uStackY_10c;
  undefined4 *puStackY_108;
  int iStackY_104;
  uint uStackY_100;
  void *******pppppppvStackY_fc;
  undefined4 uStackY_f8;
  undefined4 uStackY_f4;
  undefined4 *puStackY_f0;
  int iStackY_ec;
  undefined4 uStackY_e8;
  void ******ppppppvStackY_e4;
  undefined4 uStackY_e0;
  undefined4 uStackY_dc;
  undefined4 *puStackY_d8;
  code *pcStackY_d4;
  void *****pppppvStackY_cc;
  undefined4 uStackY_c8;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  UIStateManager *pUStack_b8;
  int iStack_b0;
  UIImage *pUStack_ac;
  UIManager *pUStack_a8;
  void ****ppppvStack_a4;
  undefined4 uStack_a0;
  void *pvStack_94;
  undefined4 uStack_90;
  void *apvStack_8c [4];
  void *apvStack_7c [4];
  float fStack_6c;
  undefined4 *puStack_68;
  void ***pppvStack_50;
  float fStack_4c;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  NetStatisticsUIBase *pNStack_34;
  undefined *puStack_30;
  void **ppvStack_28;
  InGameUIScript *pIStack_20;
  NetStatisticsUIBase *pNStack_1c;
  NetStatisticsUIBase *pNStack_14;
  
  pNVar28 = (NetStatisticsUIBase *)(apvStack_7c + 0x1d);
  if (cRam0141e81c == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar6 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar6;
    cRam0141e81c = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar7 == (GameApp *)0x0) ||
     (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 == (GameMode *)0x0)) {
    pNVar9 = (NetStatisticsUIBase *)func_0x00e899f0();
    pNStack_14 = (NetStatisticsUIBase *)0x22aecb;
    pNStack_1c = (NetStatisticsUIBase *)0x141e81c;
    pIStack_20 = __this;
    if (cRam0141e820 == '\x01') {
      iVar6 = *(int *)PTR_DAT_0127cb14;
    }
    else {
      iVar6 = func_0x00e8e7f8(0xcd);
      *(int *)PTR_DAT_0127cb14 = iVar6;
      cRam0141e820 = '\x01';
    }
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 == (GameApp *)0x0) ||
       (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 == (GameMode *)0x0)) {
      uVar33 = func_0x00e899f0();
      ui = (UIManager *)((ulonglong)uVar33 >> 0x20);
      __this_00 = (UIStateManager *)uVar33;
      puStack_30 = (undefined *)0x141e820;
      pNStack_34 = pNVar9;
      ppvStack_28 = apvStack_7c + 0x19;
      if (cRam0141e824 == '\0') {
        uVar17 = func_0x00e8e7f8(0x318);
        *(undefined4 *)PTR_DAT_0127e7f0 = uVar17;
        uVar17 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
        uVar17 = func_0x00e8e7f8(0xdc);
        *(undefined4 *)PTR_DAT_0127cbe4 = uVar17;
        cRam0141e824 = '\x01';
      }
      puVar27 = PTR_DAT_0127e7f0;
      pUVar24 = __this_00[1].m_UIManager;
      if (ui != pUVar24) {
        return;
      }
      if (pUVar24 != (UIManager *)0x0) {
        cVar1 = *(char *)((int)&pUVar24[1].m_UIMesh + 3);
        iVar6 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar27;
        }
        puVar3 = PTR_DAT_0127cb14;
        if (cVar1 != *(char *)(*(int *)(iVar6 + 0x50) + 8) || extraout_r2_01 != 9) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        ui = (UIManager *)puVar27;
        if (pGVar7 != (GameApp *)0x0) {
          __this_01 = GameApp::GetNetworkManager(pGVar7,(void *)0x0);
          __this_00[1].klass = __this_01;
          if (__this_01 != (NetworkManager *)0x0) {
            NetworkManager::CloseConnection(__this_01,(void *)0x0);
            if (__this_00[1].klass == (NetworkManager *)0x0) goto LAB_0022b130;
            NetworkManager::set_IsDisplayErrorBox(__this_00[1].klass,false,(void *)0x0);
          }
          if (__this_00[1].m_UIManager != (UIManager *)0x0) {
            func_0x00e97d5c(&uStack_40,0xd);
            (*(code *)*puStack_3c)(uStack_40);
            iVar6 = *(int *)puVar3;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar7 != (GameApp *)0x0) {
              pGVar11 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
              if (pGVar11 != (GameWorld *)0x0) {
                GameWorld::set_Exit(pGVar11,true,(void *)0x0);
              }
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (__this_02 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(__this_02,false,(void *)0x0);
                iVar6 = *(int *)puVar3;
                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar7 != (GameApp *)0x0) &&
                   (pGVar11 = GameApp::GetGameWorld(pGVar7,(void *)0x0), pGVar11 != (GameWorld *)0x0
                   )) {
                  GameWorld::SubmitBattleScores(pGVar11,(void *)0x0);
                  UIStateManager::FrGoToPhase(__this_00,0x10,false,false,false,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
LAB_0022b130:
      iVar6 = func_0x00e899f0();
      fStack_4c = 3.185977e-39;
      __this_06 = (UIImage *)0x141e828;
      pppvStack_50 = &ppvStack_28;
      if (cRam0141e828 == '\0') {
        uVar17 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar17;
        uVar17 = func_0x00e8e7f8(0x123);
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
        cRam0141e828 = '\x01';
      }
      pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar12 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar12,0,true,(void *)0x0);
        pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar12 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar12,0xf,true,(void *)0x0);
          pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar12 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar12,0x11,true,(void *)0x0);
            pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar12 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar12,9,true,(void *)0x0);
              pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar12 != (Res2DManager *)0x0) {
                Res2DManager::FreeUI(pRVar12,0x1b,true,(void *)0x0);
                pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                if (pRVar12 != (Res2DManager *)0x0) {
                  Res2DManager::FreeDataTable(pRVar12,*(int *)(iVar6 + 0x4c),(void *)0x0);
                  pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar12 != (Res2DManager *)0x0) {
                    Res2DManager::FreeDataTable(pRVar12,0,(void *)0x0);
                    __this_06 = (UIImage *)0x1;
                    do {
                      pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                      if (pRVar12 == (Res2DManager *)0x0) goto LAB_0022b368;
                      Res2DManager::FreeDataTable(pRVar12,(int)__this_06,(void *)0x0);
                      __this_06 = (UIImage *)((int)&__this_06->klass + 1);
                    } while ((int)__this_06 < 0xd);
                    if (*(UIManager **)(iVar6 + 0x24) != (UIManager *)0x0) {
                      UIManager::Destory(*(UIManager **)(iVar6 + 0x24),(void *)0x0);
                      if (*(UIManager **)(iVar6 + 0x24) != (UIManager *)0x0) {
                        UIManager::RemoveAll(*(UIManager **)(iVar6 + 0x24),(void *)0x0);
                        if (*(UIManager **)(iVar6 + 0x28) != (UIManager *)0x0) {
                          UIManager::Destory(*(UIManager **)(iVar6 + 0x28),(void *)0x0);
                          if (*(UIManager **)(iVar6 + 0x28) != (UIManager *)0x0) {
                            UIManager::RemoveAll(*(UIManager **)(iVar6 + 0x28),(void *)0x0);
                            pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                            if (pRVar12 != (Res2DManager *)0x0) {
                              __this_06 = pRVar12->vUI;
                            }
                            if (pRVar12 != (Res2DManager *)0x0 && __this_06 != (UIImage *)0x0) {
                              if ((uint)__this_06->m_Id < 0x17) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              ui = (UIManager *)__this_06[1].m_ClipRect.m_Width;
                              __this_06 = (UIImage *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                              UIImage::_ctor(__this_06,(void *)0x0);
                              if (__this_06 != (UIImage *)0x0) {
                                UIImage::AddObject(__this_06,(UnitUI *)ui,0,0,(void *)0x0);
                                value = UIImage::GetObjectRect((UIImage *)apvStack_7c,__this_06);
                                UIImage::set_Rect(__this_06,value,apvStack_7c[0]);
                                color = UnityEngine.Color::get_black(apvStack_8c,(void *)0x0);
                                UIImage::SetColor(__this_06,color,apvStack_8c[0]);
                                ui = (UIManager *)PTR_DAT_0127ccd8;
                                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                                  color.r = (float)func_0x00e97f1c();
                                  color.g = (float)extraout_var._0_4_;
                                  color.b = (float)extraout_var._4_4_;
                                  color.a = (float)extraout_var._8_4_;
                                }
                                uStack_90 = 0;
                                pvStack_94 = (void *)0x0;
                                UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_94);
                                UIImage::SetSize(__this_06,color._0_8_,pvStack_94);
                                if (*(int *)(iVar6 + 0x24) != 0) {
                                  func_0x00e97d5c(&fStack_6c,6);
                                  (*(code *)*puStack_68)(fStack_6c,__this_06);
                                  return;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_0022b368:
      uVar33 = func_0x00e899f0();
      iVar15 = (int)((ulonglong)uVar33 >> 0x20);
      uStack_a0 = 0x22b36d;
      if (*(int *)((int)uVar33 + 0x38) != 0) {
        pUStack_b8 = __this_00;
        iStack_b0 = iVar6;
        pUStack_ac = __this_06;
        pUStack_a8 = ui;
        ppppvStack_a4 = &pppvStack_50;
        func_0x00e97d5c(&uStack_c0,0x14);
        pcVar25 = (code *)*puStack_bc;
        (*pcVar25)(uStack_c0,iVar15,action,killedID);
        pUVar13 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar13 == (UserStateUI *)0x0) {
          iVar6 = func_0x00e899f0();
          uStackY_c8 = 0x22b3c1;
          pcStackY_d4 = pcVar25;
          pppppvStackY_cc = &ppppvStack_a4;
          if (cRam0141e82c == '\0') {
            uVar17 = func_0x00e8e7f8(0x3ec);
            *(undefined4 *)PTR_DAT_0127edc8 = uVar17;
            cRam0141e82c = '\x01';
          }
          if (*(int *)(iVar6 + 0x38) != 0) {
            pUVar13 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if ((pUVar13 == (UserStateUI *)0x0) ||
               (pvVar14 = UserStateUI::GetWaitVSRebirth(pUVar13,(void *)0x0), pvVar14 == (void *)0x0
               )) {
              iVar15 = func_0x00e899f0();
              uStackY_e0 = 0x22b42f;
              uStackY_e8 = 0x141e82c;
              iStackY_ec = iVar6;
              ppppppvStackY_e4 = &pppppvStackY_cc;
              if (cRam0141e830 == '\0') {
                uVar17 = func_0x00e8e7f8(0x3ed);
                *(undefined4 *)PTR_DAT_0127f004 = uVar17;
                uVar17 = func_0x00e8e7f8(0x3ec);
                *(undefined4 *)PTR_DAT_0127edc8 = uVar17;
                cRam0141e830 = '\x01';
              }
              __this_03 = *(VersusBattleHUD **)(iVar15 + 0x38);
              if (__this_03 != (VersusBattleHUD *)0x0) {
                uVar26 = (uint)*(byte *)((int)__this_03->klass + 0xa8);
                pvVar14 = *(void **)PTR_DAT_0127f004;
                if ((*(byte *)((int)pvVar14 + 0xa8) <= uVar26) &&
                   (*(void **)(*(int *)((int)__this_03->klass + 0x58) +
                               (uint)*(byte *)((int)pvVar14 + 0xa8) * 4 + -4) == pvVar14)) {
                  VersusBattleHUD::WaitVSRebirthStart(__this_03,pvVar14);
                }
                pUVar13 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if ((pUVar13 == (UserStateUI *)0x0) ||
                   (pvVar14 = UserStateUI::GetWaitVSRebirth(pUVar13,(void *)0x0),
                   pvVar14 == (void *)0x0)) {
                  iVar6 = func_0x00e899f0();
                  uStackY_f8 = 0x22b4e3;
                  iStackY_104 = iVar15;
                  uStackY_100 = uVar26;
                  pppppppvStackY_fc = &ppppppvStackY_e4;
                  if (cRam0141e834 == '\0') {
                    uVar17 = func_0x00e8e7f8(0x3ed);
                    *(undefined4 *)PTR_DAT_0127f004 = uVar17;
                    uVar17 = func_0x00e8e7f8(0x3ec);
                    *(undefined4 *)PTR_DAT_0127edc8 = uVar17;
                    cRam0141e834 = '\x01';
                  }
                  piVar16 = *(int **)(iVar6 + 0x38);
                  if (piVar16 != (int *)0x0) {
                    uVar26 = (uint)*(byte *)(*piVar16 + 0xa8);
                    pvVar14 = *(void **)PTR_DAT_0127f004;
                    if (((*(byte *)((int)pvVar14 + 0xa8) <= uVar26) &&
                        (*(void **)(*(int *)(*piVar16 + 0x58) +
                                    (uint)*(byte *)((int)pvVar14 + 0xa8) * 4 + -4) == pvVar14)) &&
                       ((WaitVSRebirthHUD *)piVar16[0x26] != (WaitVSRebirthHUD *)0x0)) {
                      WaitVSRebirthHUD::Hide((WaitVSRebirthHUD *)piVar16[0x26],pvVar14);
                    }
                    pUVar13 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                    if ((pUVar13 == (UserStateUI *)0x0) ||
                       (pvVar14 = UserStateUI::GetWaitVSRebirth(pUVar13,(void *)0x0),
                       pvVar14 == (void *)0x0)) {
                      iVar15 = func_0x00e899f0();
                      uStackY_110 = 0x22b59f;
                      iStackY_11c = iVar6;
                      uStackY_118 = uVar26;
                      ppppppuStackY_114 = &pppppppvStackY_fc;
                      if (cRam0141e838 == '\0') {
                        uVar17 = func_0x00e8e7f8(0x3ed);
                        *(undefined4 *)PTR_DAT_0127f004 = uVar17;
                        uVar17 = func_0x00e8e7f8(0x3ec);
                        *(undefined4 *)PTR_DAT_0127edc8 = uVar17;
                        cRam0141e838 = '\x01';
                      }
                      piVar16 = *(int **)(iVar15 + 0x38);
                      if (piVar16 != (int *)0x0) {
                        pvVar14 = *(void **)PTR_DAT_0127f004;
                        if ((((uint)*(byte *)((int)pvVar14 + 0xa8) <=
                              (uint)*(byte *)(*piVar16 + 0xa8)) &&
                            (*(void **)(*(int *)(*piVar16 + 0x58) +
                                        (uint)*(byte *)((int)pvVar14 + 0xa8) * 4 + -4) == pvVar14))
                           && ((WaitVSRebirthHUD *)piVar16[0x26] != (WaitVSRebirthHUD *)0x0)) {
                          WaitVSRebirthHUD::OnRebirth((WaitVSRebirthHUD *)piVar16[0x26],pvVar14);
                        }
                        pUVar13 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                        if ((pUVar13 == (UserStateUI *)0x0) ||
                           (pvVar14 = UserStateUI::GetWaitVSRebirth(pUVar13,(void *)0x0),
                           pvVar14 == (void *)0x0)) {
                          iVar6 = func_0x00e899f0();
                          if (cRam0141e83c == '\x01') {
                            uVar17 = *(undefined4 *)PTR_DAT_0127ccb4;
                          }
                          else {
                            uVar17 = func_0x00e8e7f8(0xda);
                            *(undefined4 *)PTR_DAT_0127ccb4 = uVar17;
                            cRam0141e83c = '\x01';
                          }
                          __this_04 = (Timer *)func_0x00e919f4(uVar17);
                          Timer::_ctor(__this_04,(void *)0x0);
                          *(Timer **)(iVar6 + 0x5c) = __this_04;
                          *(undefined4 *)(iVar6 + 0x10) = 0xffffffff;
                          *(undefined4 *)(iVar6 + 0x14) = 0xffffffff;
                          *(undefined4 *)(iVar6 + 0x18) = 0xffffffff;
                          if (pcRam014249f4 == (code *)0x0) {
                            pcRam014249f4 =
                                 (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                          (*pcRam014249f4)(iVar6);
                          return;
                        }
                        func_0x00e97d9c(&uStackY_124,2,*(undefined4 *)PTR_DAT_0127edc8);
                        (*(code *)*puStackY_120)(uStackY_124);
                      }
                      return;
                    }
                    func_0x00e97d9c(&uStackY_10c,1,*(undefined4 *)PTR_DAT_0127edc8);
                    (*(code *)*puStackY_108)(uStackY_10c);
                  }
                  return;
                }
                func_0x00e97d9c(&uStackY_f4,0,*(undefined4 *)PTR_DAT_0127edc8);
                (*(code *)*puStackY_f0)(uStackY_f4);
              }
              return;
            }
            func_0x00e97d9c(&uStackY_dc,3,*(undefined4 *)PTR_DAT_0127edc8);
            (*(code *)*puStackY_d8)(uStackY_dc);
          }
          return;
        }
        UserStateUI::PushKillInfo(pUVar13,iVar15,action,killedID,(void *)0x0);
      }
      return;
    }
    bVar4 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
    iVar6 = UIStateManager::FrGetCurrentPhase((UIStateManager *)pNVar9,(void *)0x0);
    if (!bVar4) {
      if (iVar6 != 0x10) {
        return;
      }
      if (pNVar9->facebookImg == (UIClickButton *)0x0) {
        return;
      }
      uVar32 = ZEXT48(pNVar9->facebookImg);
      ppvVar30 = apvStack_7c + 0x1b;
      pvVar14 = extraout_r2_00;
      pIVar10 = pIStack_20;
      pNVar28 = pNStack_1c;
      goto code_r0x002661a8;
    }
    if ((iVar6 != 0x10) || (pNVar9->ipadImg == (UIImage *)0x0)) {
      return;
    }
    uVar32 = ZEXT48(pNVar9->ipadImg);
    ppNVar29 = apvStack_7c + 0x1b;
    pvVar14 = extraout_r2_00;
    pIVar10 = pIStack_20;
    pNVar9 = pNStack_1c;
  }
  else {
    bVar4 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
    iVar6 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
    if (!bVar4) {
      if (iVar6 != 0x10) {
        return;
      }
      pIVar10 = (InGameUIScript *)__this->statisticsUI;
      if (pIVar10 == (InGameUIScript *)0x0) {
        return;
      }
      ppvVar30 = apvStack_7c + 0x16;
      pNVar28 = (NetStatisticsUIBase *)0x141ecec;
      pvVar14 = extraout_r2;
      if (cRam0141ecec == '\0') {
        uVar17 = func_0x00e8e7f8(0x123,0);
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
        uVar17 = func_0x00e8e7f8(0x318);
        *(undefined4 *)PTR_DAT_0127e7f0 = uVar17;
        uVar17 = func_0x00e8f1d0(0x4bb);
        *(undefined4 *)PTR_DAT_0127f0c8 = uVar17;
        uVar17 = func_0x00e8f1d0(0x84);
        *(undefined4 *)PTR_DAT_0127c910 = uVar17;
        cRam0141ecec = '\x01';
        pvVar14 = extraout_r2_08;
      }
      if (pIVar10->statisticsUI == (StatisticsBaseUI *)0x0) {
        return;
      }
      pvVar18 = *(void **)PTR_DAT_0127ccd8;
      if (((*(byte *)((int)pvVar18 + 0xad) & 1) != 0) && (*(int *)((int)pvVar18 + 0x60) == 0)) {
        pvVar18 = (void *)func_0x00e97f1c();
        pvVar14 = extraout_r2_09;
      }
      pSVar19 = UIConstant::GetMessage(pvVar18,0x2a,pvVar14);
      if (pSVar19 != (System_String *)0x0) {
        unaff_r8 = (NetStatisticsUIBase *)
                   System.String::Replace
                             (pSVar19,*(System_String **)PTR_DAT_0127f0c8,
                              *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        pNVar28 = (NetStatisticsUIBase *)PTR_DAT_0127e7f0;
        unaff_r6 = (MessageBoxUI *)pIVar10->statisticsUI;
        iVar6 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)pNVar28;
        }
        if ((unaff_r6 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateConfirm
                      (unaff_r6,(System_String *)unaff_r8,*(byte *)(*(int *)(iVar6 + 0x50) + 0x2c),
                       *(byte *)(*(int *)(iVar6 + 0x50) + 0x17),(void *)0x0),
           pIVar10->statisticsUI != (StatisticsBaseUI *)0x0)) {
          func_0x00e97d5c(&pIStack_20,0xe);
          (*pNStack_1c->klass)(pIStack_20);
          return;
        }
      }
      pNStack_14 = (NetStatisticsUIBase *)(StatisticsBaseUI::ShowMsgFacebookPosted + 1);
      uVar32 = func_0x00e899f0();
      pvVar14 = extraout_r2_10;
code_r0x002661a8:
      pvVar18 = (void *)uVar32;
      ppvVar30[-1] = pNStack_14;
      ppvVar30[-2] = apvStack_7c + 0x1d;
      ppvVar30[-3] = unaff_r6;
      ppvVar30[-4] = pNVar28;
      ppvVar30[-5] = pIVar10;
      ppvVar30[-6] = unaff_r8;
      puVar27 = (undefined *)0x141ecf0;
      if (cRam0141ecf0 == '\0') {
        uVar17 = func_0x00e8e7f8(0x123,(int)(uVar32 >> 0x20));
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
        uVar17 = func_0x00e8e7f8(0x318);
        *(undefined4 *)PTR_DAT_0127e7f0 = uVar17;
        uVar17 = func_0x00e8f1d0(0x4bb);
        *(undefined4 *)PTR_DAT_0127f0c8 = uVar17;
        uVar17 = func_0x00e8f1d0(0x84);
        *(undefined4 *)PTR_DAT_0127c910 = uVar17;
        cRam0141ecf0 = '\x01';
        pvVar14 = extraout_r2_11;
      }
      if (*(int *)((int)pvVar18 + 0x3c) == 0) {
        return;
      }
      __this_05 = *(void **)PTR_DAT_0127ccd8;
      if (((*(byte *)((int)__this_05 + 0xad) & 1) != 0) && (*(int *)((int)__this_05 + 0x60) == 0)) {
        __this_05 = (void *)func_0x00e97f1c();
        pvVar14 = extraout_r2_12;
      }
      pSVar19 = UIConstant::GetMessage(__this_05,0x27,pvVar14);
      if (pSVar19 != (System_String *)0x0) {
        unaff_r8 = (NetStatisticsUIBase *)
                   System.String::Replace
                             (pSVar19,*(System_String **)PTR_DAT_0127f0c8,
                              *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        puVar27 = PTR_DAT_0127e7f0;
        unaff_r6 = *(MessageBoxUI **)((int)pvVar18 + 0x3c);
        iVar6 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar27;
        }
        if (unaff_r6 != (MessageBoxUI *)0x0) {
          bVar5 = *(byte *)(*(int *)(iVar6 + 0x50) + 0x1a);
          bVar2 = *(byte *)(*(int *)(iVar6 + 0x50) + 0x2c);
          ppvVar30[-9] = (void *)0x0;
          MessageBoxUI::CreateConfirm(unaff_r6,(System_String *)unaff_r8,bVar2,bVar5,ppvVar30[-9]);
          if (*(int *)((int)pvVar18 + 0x3c) != 0) {
            func_0x00e97d5c(ppvVar30 + -8,0xe);
            (**(code **)ppvVar30[-7])(ppvVar30[-8]);
            return;
          }
        }
      }
      uVar33 = func_0x00e899f0();
      pMVar23 = (MessageBoxUI *)((ulonglong)uVar33 >> 0x20);
      pvVar14 = (void *)uVar33;
      ppvVar30[-10] = StatisticsBaseUI::HandleEvent + 1;
      ppvVar30[-0xb] = ppvVar30 + -2;
      ppvVar30[-0xc] = unaff_r6;
      ppvVar30[-0xd] = puVar27;
      ppvVar30[-0xe] = pvVar18;
      ppvVar30[-0xf] = unaff_r10;
      ppvVar30[-0x10] = unaff_r8;
      puVar27 = (undefined *)0x141ecf4;
      if (cRam0141ecf4 == '\0') {
        uVar17 = func_0x00e8e7f8(0x318);
        *(undefined4 *)PTR_DAT_0127e7f0 = uVar17;
        uVar17 = func_0x00e8e7f8(0x284);
        *(undefined4 *)PTR_DAT_0127e1d0 = uVar17;
        cRam0141ecf4 = '\x01';
      }
      pMVar21 = *(MessageBoxUI **)((int)pvVar14 + 0x34);
      bVar4 = pMVar23 == pMVar21;
      if (!bVar4) {
        pMVar21 = *(MessageBoxUI **)((int)pvVar14 + 0x38);
      }
      if (bVar4 || pMVar23 == pMVar21) {
        return;
      }
      pMVar21 = *(MessageBoxUI **)((int)pvVar14 + 0x3c);
      if (pMVar23 != pMVar21) {
        return;
      }
      if (pMVar21 != (MessageBoxUI *)0x0) {
        bVar5 = MessageBoxUI::GetEventID(pMVar21,(void *)0x0);
        pAVar22 = (AudioManager *)PTR_DAT_0127e7f0;
        iVar6 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)pAVar22;
        }
        uVar33 = CONCAT44(*(int *)(iVar6 + 0x50),iVar6);
        if (bVar5 == *(byte *)(*(int *)(iVar6 + 0x50) + 0x17)) {
          pAVar22 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          puVar27 = PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pMVar23 = (MessageBoxUI *)0x0;
          if (pAVar22 == (AudioManager *)0x0) goto LAB_0026642e;
          AudioManager::PlaySound
                    (pAVar22,(System_String *)**(undefined4 **)(*(int *)puVar27 + 0x50),(void *)0x0)
          ;
          if (extraout_r2_13 != 9) {
            return;
          }
          if (*(int *)((int)pvVar14 + 0x3c) != 0) goto LAB_00266416;
          uVar33 = func_0x00e899f0();
        }
        iVar6 = (int)((ulonglong)uVar33 >> 0x20);
        if (((*(byte *)((int)uVar33 + 0xad) & 1) != 0) && (*(int *)((int)uVar33 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)((int)pAVar22->klass + 0x50);
        }
        if (bVar5 != *(byte *)(iVar6 + 0x1a)) {
          return;
        }
        pMVar23 = (MessageBoxUI *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar27 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pMVar23 != (MessageBoxUI *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pMVar23,
                     (System_String *)**(undefined4 **)(*(int *)puVar27 + 0x50),(void *)0x0);
          if (extraout_r2_13 != 9) {
            return;
          }
          if (*(int *)((int)pvVar14 + 0x3c) != 0) {
LAB_00266416:
            func_0x00e97d5c(ppvVar30 + -0x12,0xd);
            (**(code **)ppvVar30[-0x11])(ppvVar30[-0x12]);
            return;
          }
        }
      }
LAB_0026642e:
      uVar33 = func_0x00e899f0();
      pvVar18 = (void *)uVar33;
      ppvVar30[-0x13] = (void *)0x266433;
      ppvVar30[-0x14] = ppvVar30 + -0xb;
      ppvVar30[-0x15] = pMVar23;
      ppvVar30[-0x16] = puVar27;
      ppvVar30[-0x17] = pvVar14;
      if (cRam0141ecf8 == '\x01') {
        iVar6 = *(int *)PTR_DAT_0127f518;
      }
      else {
        iVar6 = func_0x00e8e7f8(0x45d);
        *(int *)PTR_DAT_0127f518 = iVar6;
        cRam0141ecf8 = '\x01';
      }
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.Object::_ctor(pvVar18,(void *)0x0);
      *(int *)((int)pvVar18 + 8) = (int)((ulonglong)uVar33 >> 0x20);
      *(undefined1 *)((int)pvVar18 + 0x2c) = 0;
      return;
    }
    if ((iVar6 != 0x10) || (pNVar9 = __this->netStatisticsUI, pNVar9 == (NetStatisticsUIBase *)0x0))
    {
      return;
    }
    puVar27 = (undefined *)0x141eaa8;
    pvVar14 = extraout_r2;
    if (cRam0141eaa8 == '\0') {
      uVar17 = func_0x00e8e7f8(0x123,0);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
      uVar17 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar17;
      uVar17 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar17;
      uVar17 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar17;
      cRam0141eaa8 = '\x01';
      pvVar14 = extraout_r2_02;
    }
    if (pNVar9->msgUI == (MessageBoxUI *)0x0) {
      return;
    }
    pvVar18 = *(void **)PTR_DAT_0127ccd8;
    if (((*(byte *)((int)pvVar18 + 0xad) & 1) != 0) && (*(int *)((int)pvVar18 + 0x60) == 0)) {
      pvVar18 = (void *)func_0x00e97f1c();
      pvVar14 = extraout_r2_03;
    }
    pSVar19 = UIConstant::GetMessage(pvVar18,0x2a,pvVar14);
    if (pSVar19 != (System_String *)0x0) {
      unaff_r8 = (NetStatisticsUIBase *)
                 System.String::Replace
                           (pSVar19,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      puVar27 = PTR_DAT_0127e7f0;
      unaff_r6 = pNVar9->msgUI;
      iVar6 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar27;
      }
      if ((unaff_r6 != (MessageBoxUI *)0x0) &&
         (MessageBoxUI::CreateConfirm
                    (unaff_r6,(System_String *)unaff_r8,*(byte *)(*(int *)(iVar6 + 0x50) + 0x2c),
                     *(byte *)(*(int *)(iVar6 + 0x50) + 0x17),(void *)0x0),
         pNVar9->msgUI != (MessageBoxUI *)0x0)) {
        func_0x00e97d5c(&pIStack_20,0xe);
        (*pNStack_1c->klass)(pIStack_20);
        return;
      }
    }
    func_0x00e899f0();
    ppvStack_28 = (void **)(UIConstant::GetMessage + 1);
    ppNVar29 = &pNStack_34;
    pNVar28 = (NetStatisticsUIBase *)(apvStack_7c + 0x14);
    pNStack_34 = pNVar9;
    puStack_30 = puVar27;
    if (cRam0141edc0 == '\x01') {
      iVar6 = *(int *)PTR_DAT_0127ccd8;
    }
    else {
      iVar6 = func_0x00e8e7f8(0x123);
      *(int *)PTR_DAT_0127ccd8 = iVar6;
      cRam0141edc0 = '\x01';
    }
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)PTR_DAT_0127ccd8;
    }
    iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x2b0);
    if (iVar6 != 0) {
      if (*(InGameUIScript **)(iVar6 + 0xc) <= extraout_r1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return;
    }
    pNStack_14 = (NetStatisticsUIBase *)0x242d43;
    uVar32 = func_0x00e899f0();
    pvVar14 = extraout_r2_04;
    pIVar10 = extraout_r1;
    pNVar9 = (NetStatisticsUIBase *)0x0;
  }
  pNVar20 = (NetStatisticsUIBase *)uVar32;
  ppNVar29[-1] = pNStack_14;
  ppNVar29[-2] = pNVar28;
  ppNVar29[-3] = (NetStatisticsUIBase *)unaff_r6;
  ppNVar29[-4] = pNVar9;
  ppNVar29[-5] = (NetStatisticsUIBase *)pIVar10;
  ppNVar29[-6] = unaff_r8;
  pNVar28 = (NetStatisticsUIBase *)0x141eaac;
  if (cRam0141eaac == '\0') {
    uVar17 = func_0x00e8e7f8(0x123,(int)(uVar32 >> 0x20));
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
    uVar17 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar17;
    uVar17 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar17;
    uVar17 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar17;
    cRam0141eaac = '\x01';
    pvVar14 = extraout_r2_05;
  }
  if (pNVar20->msgUI == (MessageBoxUI *)0x0) {
    return;
  }
  pvVar18 = *(void **)PTR_DAT_0127ccd8;
  if (((*(byte *)((int)pvVar18 + 0xad) & 1) != 0) && (*(int *)((int)pvVar18 + 0x60) == 0)) {
    pvVar18 = (void *)func_0x00e97f1c();
    pvVar14 = extraout_r2_06;
  }
  pSVar19 = UIConstant::GetMessage(pvVar18,0x27,pvVar14);
  if (pSVar19 != (System_String *)0x0) {
    unaff_r8 = (NetStatisticsUIBase *)
               System.String::Replace
                         (pSVar19,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    pNVar28 = (NetStatisticsUIBase *)PTR_DAT_0127e7f0;
    unaff_r6 = pNVar20->msgUI;
    iVar6 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)pNVar28;
    }
    if (unaff_r6 != (MessageBoxUI *)0x0) {
      bVar5 = *(byte *)(*(int *)(iVar6 + 0x50) + 0x1a);
      bVar2 = *(byte *)(*(int *)(iVar6 + 0x50) + 0x2c);
      ppNVar29[-9] = (NetStatisticsUIBase *)0x0;
      MessageBoxUI::CreateConfirm(unaff_r6,(System_String *)unaff_r8,bVar2,bVar5,ppNVar29[-9]);
      if (pNVar20->msgUI != (MessageBoxUI *)0x0) {
        func_0x00e97d5c(ppNVar29 + -8,0xe);
        (*ppNVar29[-7]->klass)(ppNVar29[-8]);
        return;
      }
    }
  }
  uVar33 = func_0x00e899f0();
  pMVar23 = (MessageBoxUI *)((ulonglong)uVar33 >> 0x20);
  pNVar9 = (NetStatisticsUIBase *)uVar33;
  ppNVar29[-10] = (NetStatisticsUIBase *)(NetStatisticsUIBase::HandleEvent + 1);
  ppNVar29[-0xb] = (NetStatisticsUIBase *)(ppNVar29 + -2);
  ppNVar29[-0xc] = (NetStatisticsUIBase *)unaff_r6;
  ppNVar29[-0xd] = pNVar28;
  ppNVar29[-0xe] = pNVar20;
  ppNVar29[-0xf] = unaff_r10;
  ppNVar29[-0x10] = unaff_r8;
  pNVar28 = (NetStatisticsUIBase *)0x141eab0;
  if (cRam0141eab0 == '\0') {
    uVar17 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar17;
    uVar17 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar17;
    cRam0141eab0 = '\x01';
  }
  pMVar21 = (MessageBoxUI *)pNVar9->twitterImg;
  bVar4 = pMVar23 == pMVar21;
  if (!bVar4) {
    pMVar21 = (MessageBoxUI *)pNVar9->facebookImg;
  }
  if (bVar4 || pMVar23 == pMVar21) {
    return;
  }
  pMVar21 = pNVar9->msgUI;
  if (pMVar23 != pMVar21) {
    return;
  }
  if (pMVar21 != (MessageBoxUI *)0x0) {
    bVar5 = MessageBoxUI::GetEventID(pMVar21,(void *)0x0);
    pAVar22 = (AudioManager *)PTR_DAT_0127e7f0;
    iVar6 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)pAVar22;
    }
    uVar33 = CONCAT44(*(int *)(iVar6 + 0x50),iVar6);
    if (bVar5 == *(byte *)(*(int *)(iVar6 + 0x50) + 0x17)) {
      pAVar22 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pNVar28 = (NetStatisticsUIBase *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pMVar23 = (MessageBoxUI *)0x0;
      if (pAVar22 == (AudioManager *)0x0) goto LAB_00242fca;
      AudioManager::PlaySound
                (pAVar22,(System_String *)**(undefined4 **)(*(int *)pNVar28 + 0x50),(void *)0x0);
      if (extraout_r2_07 != 9) {
        return;
      }
      if (pNVar9->msgUI != (MessageBoxUI *)0x0) goto LAB_00242fb2;
      uVar33 = func_0x00e899f0();
    }
    iVar6 = (int)((ulonglong)uVar33 >> 0x20);
    if (((*(byte *)((int)uVar33 + 0xad) & 1) != 0) && (*(int *)((int)uVar33 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)((int)pAVar22->klass + 0x50);
    }
    if (bVar5 != *(byte *)(iVar6 + 0x1a)) {
      return;
    }
    pMVar23 = (MessageBoxUI *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pNVar28 = (NetStatisticsUIBase *)PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pMVar23 != (MessageBoxUI *)0x0) {
      AudioManager::PlaySound
                ((AudioManager *)pMVar23,(System_String *)**(undefined4 **)(*(int *)pNVar28 + 0x50),
                 (void *)0x0);
      if (extraout_r2_07 != 9) {
        return;
      }
      if (pNVar9->msgUI != (MessageBoxUI *)0x0) {
LAB_00242fb2:
        func_0x00e97d5c(ppNVar29 + -0x12,0xd);
        (*ppNVar29[-0x11]->klass)(ppNVar29[-0x12]);
        return;
      }
    }
  }
LAB_00242fca:
  uVar33 = func_0x00e899f0();
  pvVar14 = (void *)uVar33;
  ppNVar29[-0x13] = (NetStatisticsUIBase *)0x242fcf;
  ppNVar29[-0x14] = (NetStatisticsUIBase *)(ppNVar29 + -0xb);
  ppNVar29[-0x15] = (NetStatisticsUIBase *)pMVar23;
  ppNVar31 = ppNVar29 + -0x16;
  *ppNVar31 = pNVar28;
  ppNVar29[-0x17] = pNVar9;
  if (cRam0141eab4 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127f4d0;
  }
  else {
    iVar6 = func_0x00e8e7f8(0x436);
    *(int *)PTR_DAT_0127f4d0 = iVar6;
    cRam0141eab4 = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  ppNVar29[-0x13] = ppNVar29[-0x13];
  ppNVar29[-0x14] = ppNVar29[-0x14];
  ppNVar29[-0x15] = ppNVar29[-0x15];
  *ppNVar31 = *ppNVar31;
  ppNVar29[-0x17] = ppNVar29[-0x17];
  if (cRam0141ea9c == '\0') {
    uVar17 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar17;
    uVar17 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar17;
    cRam0141ea9c = '\x01';
  }
  pvVar18 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar18,*(void **)PTR_DAT_0127df04);
  *(void **)((int)pvVar14 + 0x34) = pvVar18;
  System.Object::_ctor(pvVar14,(void *)0x0);
  *(int *)((int)pvVar14 + 8) = (int)((ulonglong)uVar33 >> 0x20);
  *(undefined1 *)((int)pvVar14 + 0x2c) = 0;
  return;
}



// void InGameUIScript__ShowMsgFacebookPosted (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x226ecc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::ShowMsgFacebookPosted(InGameUIScript *__this,void *method)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  GameApp *pGVar5;
  GameMode *__this_00;
  NetStatisticsUIBase *pNVar6;
  StatisticsBaseUI *pSVar7;
  UIStateManager *__this_01;
  NetworkManager *__this_02;
  GameWorld *pGVar8;
  Lobby *__this_03;
  Res2DManager *pRVar9;
  UserStateUI *pUVar10;
  void *pvVar11;
  int iVar12;
  VersusBattleHUD *__this_04;
  int *piVar13;
  Timer *__this_05;
  undefined4 uVar14;
  void *pvVar15;
  System_String *pSVar16;
  MessageBoxUI *pMVar17;
  AudioManager *pAVar18;
  float fVar19;
  UIManager *pUVar20;
  MessageBoxUI *pMVar21;
  void *extraout_r2;
  undefined *extraout_r2_00;
  int action;
  void *extraout_r2_01;
  void *extraout_r2_02;
  int extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  int extraout_r2_06;
  int killedID;
  code *pcVar22;
  undefined *puVar23;
  UIImage *__this_06;
  uint uVar24;
  undefined *puVar25;
  MessageBoxUI *unaff_r6;
  UIManager *ui;
  System_String *unaff_r8;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  undefined8 uVar26;
  undefined4 uStackY_114;
  undefined4 *puStackY_110;
  int iStackY_10c;
  uint uStackY_108;
  System_String ******ppppppSStackY_104;
  undefined4 uStackY_100;
  undefined4 uStackY_fc;
  undefined4 *puStackY_f8;
  int iStackY_f4;
  uint uStackY_f0;
  System_String *****pppppSStackY_ec;
  undefined4 uStackY_e8;
  undefined4 uStackY_e4;
  undefined4 *puStackY_e0;
  int iStackY_dc;
  undefined4 uStackY_d8;
  System_String ****ppppSStackY_d4;
  undefined4 uStackY_d0;
  undefined4 uStackY_cc;
  undefined4 *puStackY_c8;
  code *pcStackY_c4;
  System_String ***pppSStackY_bc;
  undefined4 uStackY_b8;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  UIStateManager *pUStack_a8;
  int iStack_a0;
  UIImage *pUStack_9c;
  UIManager *pUStack_98;
  System_String **ppSStack_94;
  undefined4 uStack_90;
  void *pvStack_84;
  undefined4 uStack_80;
  void *apvStack_7c [4];
  void *apvStack_6c [4];
  float fStack_5c;
  undefined4 *puStack_58;
  undefined *puStack_48;
  UIManager *pUStack_44;
  System_String *pSStack_40;
  MessageBoxUI *pMStack_30;
  void **ppvStack_2c;
  undefined4 uStack_20;
  undefined4 *in_stack_ffffffe4;
  
  if (cRam0141e820 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar4;
    cRam0141e820 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar5 == (GameApp *)0x0) ||
     (__this_00 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_00 == (GameMode *)0x0)) {
    uVar26 = func_0x00e899f0();
    ui = (UIManager *)((ulonglong)uVar26 >> 0x20);
    __this_01 = (UIStateManager *)uVar26;
    uStack_20 = 0x141e820;
    if (cRam0141e824 == '\0') {
      uVar14 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar14;
      uVar14 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
      uVar14 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar14;
      cRam0141e824 = '\x01';
    }
    puVar25 = PTR_DAT_0127e7f0;
    pUVar20 = __this_01[1].m_UIManager;
    if (ui != pUVar20) {
      return;
    }
    puVar23 = extraout_r2_00;
    if (pUVar20 != (UIManager *)0x0) {
      cVar1 = *(char *)((int)&pUVar20[1].m_UIMesh + 3);
      iVar4 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar25;
      }
      puVar23 = PTR_DAT_0127cb14;
      if (cVar1 != *(char *)(*(int *)(iVar4 + 0x50) + 8) || extraout_r2_00 != (undefined *)0x9) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      ui = (UIManager *)puVar25;
      if (pGVar5 != (GameApp *)0x0) {
        __this_02 = GameApp::GetNetworkManager(pGVar5,(void *)0x0);
        __this_01[1].klass = __this_02;
        if (__this_02 != (NetworkManager *)0x0) {
          NetworkManager::CloseConnection(__this_02,(void *)0x0);
          if (__this_01[1].klass == (NetworkManager *)0x0) goto LAB_0022b130;
          NetworkManager::set_IsDisplayErrorBox(__this_01[1].klass,false,(void *)0x0);
        }
        if (__this_01[1].m_UIManager != (UIManager *)0x0) {
          func_0x00e97d5c(&pMStack_30,0xd);
          (**ppvStack_2c)(pMStack_30);
          if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar5 != (GameApp *)0x0) {
            pGVar8 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
            if (pGVar8 != (GameWorld *)0x0) {
              GameWorld::set_Exit(pGVar8,true,(void *)0x0);
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (__this_03 != (Lobby *)0x0) {
              Lobby::set_IsMasterPlayer(__this_03,false,(void *)0x0);
              if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar5 != (GameApp *)0x0) &&
                 (pGVar8 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar8 != (GameWorld *)0x0)) {
                GameWorld::SubmitBattleScores(pGVar8,(void *)0x0);
                UIStateManager::FrGoToPhase(__this_01,0x10,false,false,false,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
LAB_0022b130:
    iVar4 = func_0x00e899f0();
    __this_06 = (UIImage *)0x141e828;
    puStack_48 = puVar23;
    pUStack_44 = ui;
    pSStack_40 = (System_String *)(apvStack_6c + 0x15);
    if (cRam0141e828 == '\0') {
      uVar14 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar14;
      uVar14 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar14;
      cRam0141e828 = '\x01';
    }
    pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar9 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar9,0,true,(void *)0x0);
      pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar9 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar9,0xf,true,(void *)0x0);
        pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar9 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar9,0x11,true,(void *)0x0);
          pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar9 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar9,9,true,(void *)0x0);
            pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar9 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar9,0x1b,true,(void *)0x0);
              pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar9 != (Res2DManager *)0x0) {
                Res2DManager::FreeDataTable(pRVar9,*(int *)(iVar4 + 0x4c),(void *)0x0);
                pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                if (pRVar9 != (Res2DManager *)0x0) {
                  Res2DManager::FreeDataTable(pRVar9,0,(void *)0x0);
                  __this_06 = (UIImage *)0x1;
                  do {
                    pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pRVar9 == (Res2DManager *)0x0) goto LAB_0022b368;
                    Res2DManager::FreeDataTable(pRVar9,(int)__this_06,(void *)0x0);
                    __this_06 = (UIImage *)((int)&__this_06->klass + 1);
                  } while ((int)__this_06 < 0xd);
                  if (*(UIManager **)(iVar4 + 0x24) != (UIManager *)0x0) {
                    UIManager::Destory(*(UIManager **)(iVar4 + 0x24),(void *)0x0);
                    if (*(UIManager **)(iVar4 + 0x24) != (UIManager *)0x0) {
                      UIManager::RemoveAll(*(UIManager **)(iVar4 + 0x24),(void *)0x0);
                      if (*(UIManager **)(iVar4 + 0x28) != (UIManager *)0x0) {
                        UIManager::Destory(*(UIManager **)(iVar4 + 0x28),(void *)0x0);
                        if (*(UIManager **)(iVar4 + 0x28) != (UIManager *)0x0) {
                          UIManager::RemoveAll(*(UIManager **)(iVar4 + 0x28),(void *)0x0);
                          pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                          if (pRVar9 != (Res2DManager *)0x0) {
                            __this_06 = pRVar9->vUI;
                          }
                          if (pRVar9 != (Res2DManager *)0x0 && __this_06 != (UIImage *)0x0) {
                            if ((uint)__this_06->m_Id < 0x17) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            ui = (UIManager *)__this_06[1].m_ClipRect.m_Width;
                            __this_06 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                            UIImage::_ctor(__this_06,(void *)0x0);
                            if (__this_06 != (UIImage *)0x0) {
                              UIImage::AddObject(__this_06,(UnitUI *)ui,0,0,(void *)0x0);
                              value = UIImage::GetObjectRect((UIImage *)apvStack_6c,__this_06);
                              UIImage::set_Rect(__this_06,value,apvStack_6c[0]);
                              color = UnityEngine.Color::get_black(apvStack_7c,(void *)0x0);
                              UIImage::SetColor(__this_06,color,apvStack_7c[0]);
                              ui = (UIManager *)PTR_DAT_0127ccd8;
                              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                                color.r = (float)func_0x00e97f1c();
                                color.g = (float)extraout_var._0_4_;
                                color.b = (float)extraout_var._4_4_;
                                color.a = (float)extraout_var._8_4_;
                              }
                              uStack_80 = 0;
                              pvStack_84 = (void *)0x0;
                              UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_84);
                              UIImage::SetSize(__this_06,color._0_8_,pvStack_84);
                              if (*(int *)(iVar4 + 0x24) != 0) {
                                func_0x00e97d5c(&fStack_5c,6);
                                (*(code *)*puStack_58)(fStack_5c,__this_06);
                                return;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0022b368:
    uVar26 = func_0x00e899f0();
    iVar12 = (int)((ulonglong)uVar26 >> 0x20);
    uStack_90 = 0x22b36d;
    if (*(int *)((int)uVar26 + 0x38) != 0) {
      pUStack_a8 = __this_01;
      iStack_a0 = iVar4;
      pUStack_9c = __this_06;
      pUStack_98 = ui;
      ppSStack_94 = &pSStack_40;
      func_0x00e97d5c(&uStack_b0,0x14);
      pcVar22 = (code *)*puStack_ac;
      (*pcVar22)(uStack_b0,iVar12,action,killedID);
      pUVar10 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar10 == (UserStateUI *)0x0) {
        iVar4 = func_0x00e899f0();
        uStackY_b8 = 0x22b3c1;
        pcStackY_c4 = pcVar22;
        pppSStackY_bc = &ppSStack_94;
        if (cRam0141e82c == '\0') {
          uVar14 = func_0x00e8e7f8(0x3ec);
          *(undefined4 *)PTR_DAT_0127edc8 = uVar14;
          cRam0141e82c = '\x01';
        }
        if (*(int *)(iVar4 + 0x38) != 0) {
          pUVar10 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if ((pUVar10 == (UserStateUI *)0x0) ||
             (pvVar11 = UserStateUI::GetWaitVSRebirth(pUVar10,(void *)0x0), pvVar11 == (void *)0x0))
          {
            iVar12 = func_0x00e899f0();
            uStackY_d0 = 0x22b42f;
            uStackY_d8 = 0x141e82c;
            iStackY_dc = iVar4;
            ppppSStackY_d4 = &pppSStackY_bc;
            if (cRam0141e830 == '\0') {
              uVar14 = func_0x00e8e7f8(0x3ed);
              *(undefined4 *)PTR_DAT_0127f004 = uVar14;
              uVar14 = func_0x00e8e7f8(0x3ec);
              *(undefined4 *)PTR_DAT_0127edc8 = uVar14;
              cRam0141e830 = '\x01';
            }
            __this_04 = *(VersusBattleHUD **)(iVar12 + 0x38);
            if (__this_04 != (VersusBattleHUD *)0x0) {
              uVar24 = (uint)*(byte *)((int)__this_04->klass + 0xa8);
              pvVar11 = *(void **)PTR_DAT_0127f004;
              if ((*(byte *)((int)pvVar11 + 0xa8) <= uVar24) &&
                 (*(void **)(*(int *)((int)__this_04->klass + 0x58) +
                             (uint)*(byte *)((int)pvVar11 + 0xa8) * 4 + -4) == pvVar11)) {
                VersusBattleHUD::WaitVSRebirthStart(__this_04,pvVar11);
              }
              pUVar10 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
              if ((pUVar10 == (UserStateUI *)0x0) ||
                 (pvVar11 = UserStateUI::GetWaitVSRebirth(pUVar10,(void *)0x0),
                 pvVar11 == (void *)0x0)) {
                iVar4 = func_0x00e899f0();
                uStackY_e8 = 0x22b4e3;
                iStackY_f4 = iVar12;
                uStackY_f0 = uVar24;
                pppppSStackY_ec = &ppppSStackY_d4;
                if (cRam0141e834 == '\0') {
                  uVar14 = func_0x00e8e7f8(0x3ed);
                  *(undefined4 *)PTR_DAT_0127f004 = uVar14;
                  uVar14 = func_0x00e8e7f8(0x3ec);
                  *(undefined4 *)PTR_DAT_0127edc8 = uVar14;
                  cRam0141e834 = '\x01';
                }
                piVar13 = *(int **)(iVar4 + 0x38);
                if (piVar13 != (int *)0x0) {
                  uVar24 = (uint)*(byte *)(*piVar13 + 0xa8);
                  pvVar11 = *(void **)PTR_DAT_0127f004;
                  if (((*(byte *)((int)pvVar11 + 0xa8) <= uVar24) &&
                      (*(void **)(*(int *)(*piVar13 + 0x58) +
                                  (uint)*(byte *)((int)pvVar11 + 0xa8) * 4 + -4) == pvVar11)) &&
                     ((WaitVSRebirthHUD *)piVar13[0x26] != (WaitVSRebirthHUD *)0x0)) {
                    WaitVSRebirthHUD::Hide((WaitVSRebirthHUD *)piVar13[0x26],pvVar11);
                  }
                  pUVar10 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                  if ((pUVar10 == (UserStateUI *)0x0) ||
                     (pvVar11 = UserStateUI::GetWaitVSRebirth(pUVar10,(void *)0x0),
                     pvVar11 == (void *)0x0)) {
                    iVar12 = func_0x00e899f0();
                    uStackY_100 = 0x22b59f;
                    iStackY_10c = iVar4;
                    uStackY_108 = uVar24;
                    ppppppSStackY_104 = &pppppSStackY_ec;
                    if (cRam0141e838 == '\0') {
                      uVar14 = func_0x00e8e7f8(0x3ed);
                      *(undefined4 *)PTR_DAT_0127f004 = uVar14;
                      uVar14 = func_0x00e8e7f8(0x3ec);
                      *(undefined4 *)PTR_DAT_0127edc8 = uVar14;
                      cRam0141e838 = '\x01';
                    }
                    piVar13 = *(int **)(iVar12 + 0x38);
                    if (piVar13 != (int *)0x0) {
                      pvVar11 = *(void **)PTR_DAT_0127f004;
                      if ((((uint)*(byte *)((int)pvVar11 + 0xa8) <= (uint)*(byte *)(*piVar13 + 0xa8)
                           ) && (*(void **)(*(int *)(*piVar13 + 0x58) +
                                            (uint)*(byte *)((int)pvVar11 + 0xa8) * 4 + -4) ==
                                 pvVar11)) &&
                         ((WaitVSRebirthHUD *)piVar13[0x26] != (WaitVSRebirthHUD *)0x0)) {
                        WaitVSRebirthHUD::OnRebirth((WaitVSRebirthHUD *)piVar13[0x26],pvVar11);
                      }
                      pUVar10 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                      if ((pUVar10 == (UserStateUI *)0x0) ||
                         (pvVar11 = UserStateUI::GetWaitVSRebirth(pUVar10,(void *)0x0),
                         pvVar11 == (void *)0x0)) {
                        iVar4 = func_0x00e899f0();
                        if (cRam0141e83c == '\x01') {
                          uVar14 = *(undefined4 *)PTR_DAT_0127ccb4;
                        }
                        else {
                          uVar14 = func_0x00e8e7f8(0xda);
                          *(undefined4 *)PTR_DAT_0127ccb4 = uVar14;
                          cRam0141e83c = '\x01';
                        }
                        __this_05 = (Timer *)func_0x00e919f4(uVar14);
                        Timer::_ctor(__this_05,(void *)0x0);
                        *(Timer **)(iVar4 + 0x5c) = __this_05;
                        *(undefined4 *)(iVar4 + 0x10) = 0xffffffff;
                        *(undefined4 *)(iVar4 + 0x14) = 0xffffffff;
                        *(undefined4 *)(iVar4 + 0x18) = 0xffffffff;
                        if (pcRam014249f4 == (code *)0x0) {
                          pcRam014249f4 =
                               (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*pcRam014249f4)(iVar4);
                        return;
                      }
                      func_0x00e97d9c(&uStackY_114,2,*(undefined4 *)PTR_DAT_0127edc8);
                      (*(code *)*puStackY_110)(uStackY_114);
                    }
                    return;
                  }
                  func_0x00e97d9c(&uStackY_fc,1,*(undefined4 *)PTR_DAT_0127edc8);
                  (*(code *)*puStackY_f8)(uStackY_fc);
                }
                return;
              }
              func_0x00e97d9c(&uStackY_e4,0,*(undefined4 *)PTR_DAT_0127edc8);
              (*(code *)*puStackY_e0)(uStackY_e4);
            }
            return;
          }
          func_0x00e97d9c(&uStackY_cc,3,*(undefined4 *)PTR_DAT_0127edc8);
          (*(code *)*puStackY_c8)(uStackY_cc);
        }
        return;
      }
      UserStateUI::PushKillInfo(pUVar10,iVar12,action,killedID,(void *)0x0);
    }
    return;
  }
  bVar2 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
  iVar4 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
  if (!bVar2) {
    if (iVar4 != 0x10) {
      return;
    }
    pSVar7 = __this->statisticsUI;
    if (pSVar7 == (StatisticsBaseUI *)0x0) {
      return;
    }
    pvVar11 = extraout_r2;
    if (cRam0141ecf0 == '\0') {
      uVar14 = func_0x00e8e7f8(0x123,0);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar14;
      uVar14 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar14;
      uVar14 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar14;
      uVar14 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar14;
      cRam0141ecf0 = '\x01';
      pvVar11 = extraout_r2_04;
    }
    if (pSVar7->msgUI == (MessageBoxUI *)0x0) {
      return;
    }
    pvVar15 = *(void **)PTR_DAT_0127ccd8;
    if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0)) {
      pvVar15 = (void *)func_0x00e97f1c();
      pvVar11 = extraout_r2_05;
    }
    pSVar16 = UIConstant::GetMessage(pvVar15,0x27,pvVar11);
    if (pSVar16 != (System_String *)0x0) {
      unaff_r8 = System.String::Replace
                           (pSVar16,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      puVar25 = PTR_DAT_0127e7f0;
      unaff_r6 = pSVar7->msgUI;
      iVar4 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar25;
      }
      if ((unaff_r6 != (MessageBoxUI *)0x0) &&
         (MessageBoxUI::CreateConfirm
                    (unaff_r6,unaff_r8,*(byte *)(*(int *)(iVar4 + 0x50) + 0x2c),
                     *(byte *)(*(int *)(iVar4 + 0x50) + 0x1a),(void *)0x0),
         pSVar7->msgUI != (MessageBoxUI *)0x0)) {
        func_0x00e97d5c(&uStack_20,0xe);
        (*(code *)*in_stack_ffffffe4)(uStack_20);
        return;
      }
    }
    uVar26 = func_0x00e899f0();
    pMVar21 = (MessageBoxUI *)((ulonglong)uVar26 >> 0x20);
    fVar19 = (float)uVar26;
    puVar25 = (undefined *)0x141ecf4;
    pSStack_40 = unaff_r8;
    pMStack_30 = unaff_r6;
    ppvStack_2c = apvStack_6c + 0x19;
    if (cRam0141ecf4 == '\0') {
      uVar14 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar14;
      uVar14 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar14;
      cRam0141ecf4 = '\x01';
    }
    pMVar17 = *(MessageBoxUI **)((int)fVar19 + 0x34);
    bVar2 = pMVar21 == pMVar17;
    if (!bVar2) {
      pMVar17 = *(MessageBoxUI **)((int)fVar19 + 0x38);
    }
    if (bVar2 || pMVar21 == pMVar17) {
      return;
    }
    pMVar17 = *(MessageBoxUI **)((int)fVar19 + 0x3c);
    if (pMVar21 != pMVar17) {
      return;
    }
    if (pMVar17 != (MessageBoxUI *)0x0) {
      bVar3 = MessageBoxUI::GetEventID(pMVar17,(void *)0x0);
      pAVar18 = (AudioManager *)PTR_DAT_0127e7f0;
      iVar4 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)pAVar18;
      }
      uVar26 = CONCAT44(*(int *)(iVar4 + 0x50),iVar4);
      if (bVar3 == *(byte *)(*(int *)(iVar4 + 0x50) + 0x17)) {
        pAVar18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar25 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pAVar18 == (AudioManager *)0x0) goto LAB_0026642e;
        AudioManager::PlaySound
                  (pAVar18,(System_String *)**(undefined4 **)(*(int *)puVar25 + 0x50),(void *)0x0);
        if (extraout_r2_06 != 9) {
          return;
        }
        if (*(int *)((int)fVar19 + 0x3c) != 0) goto LAB_00266416;
        uVar26 = func_0x00e899f0();
      }
      iVar4 = (int)((ulonglong)uVar26 >> 0x20);
      if (((*(byte *)((int)uVar26 + 0xad) & 1) != 0) && (*(int *)((int)uVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)((int)pAVar18->klass + 0x50);
      }
      if (bVar3 != *(byte *)(iVar4 + 0x1a)) {
        return;
      }
      pAVar18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar25 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar18 != (AudioManager *)0x0) {
        AudioManager::PlaySound
                  (pAVar18,(System_String *)**(undefined4 **)(*(int *)puVar25 + 0x50),(void *)0x0);
        if (extraout_r2_06 != 9) {
          return;
        }
        if (*(int *)((int)fVar19 + 0x3c) != 0) {
LAB_00266416:
          func_0x00e97d5c(&puStack_48,0xd);
          (*pUStack_44->klass)(puStack_48);
          return;
        }
      }
    }
LAB_0026642e:
    uVar26 = func_0x00e899f0();
    pvVar11 = (void *)uVar26;
    fStack_5c = fVar19;
    puStack_58 = (undefined4 *)puVar25;
    if (cRam0141ecf8 == '\x01') {
      iVar4 = *(int *)PTR_DAT_0127f518;
    }
    else {
      iVar4 = func_0x00e8e7f8(0x45d);
      *(int *)PTR_DAT_0127f518 = iVar4;
      cRam0141ecf8 = '\x01';
    }
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.Object::_ctor(pvVar11,(void *)0x0);
    *(int *)((int)pvVar11 + 8) = (int)((ulonglong)uVar26 >> 0x20);
    *(undefined1 *)((int)pvVar11 + 0x2c) = 0;
    return;
  }
  if ((iVar4 != 0x10) || (pNVar6 = __this->netStatisticsUI, pNVar6 == (NetStatisticsUIBase *)0x0)) {
    return;
  }
  pvVar11 = extraout_r2;
  if (cRam0141eaac == '\0') {
    uVar14 = func_0x00e8e7f8(0x123,0);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar14;
    uVar14 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar14;
    uVar14 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar14;
    uVar14 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar14;
    cRam0141eaac = '\x01';
    pvVar11 = extraout_r2_01;
  }
  if (pNVar6->msgUI == (MessageBoxUI *)0x0) {
    return;
  }
  pvVar15 = *(void **)PTR_DAT_0127ccd8;
  if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0)) {
    pvVar15 = (void *)func_0x00e97f1c();
    pvVar11 = extraout_r2_02;
  }
  pSVar16 = UIConstant::GetMessage(pvVar15,0x27,pvVar11);
  if (pSVar16 != (System_String *)0x0) {
    unaff_r8 = System.String::Replace
                         (pSVar16,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar25 = PTR_DAT_0127e7f0;
    unaff_r6 = pNVar6->msgUI;
    iVar4 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar25;
    }
    if ((unaff_r6 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (unaff_r6,unaff_r8,*(byte *)(*(int *)(iVar4 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar4 + 0x50) + 0x1a),(void *)0x0),
       pNVar6->msgUI != (MessageBoxUI *)0x0)) {
      func_0x00e97d5c(&uStack_20,0xe);
      (*(code *)*in_stack_ffffffe4)(uStack_20);
      return;
    }
  }
  uVar26 = func_0x00e899f0();
  pMVar21 = (MessageBoxUI *)((ulonglong)uVar26 >> 0x20);
  fVar19 = (float)uVar26;
  puVar25 = (undefined *)0x141eab0;
  pSStack_40 = unaff_r8;
  pMStack_30 = unaff_r6;
  ppvStack_2c = apvStack_6c + 0x19;
  if (cRam0141eab0 == '\0') {
    uVar14 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar14;
    uVar14 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar14;
    cRam0141eab0 = '\x01';
  }
  pMVar17 = *(MessageBoxUI **)((int)fVar19 + 0x38);
  bVar2 = pMVar21 == pMVar17;
  if (!bVar2) {
    pMVar17 = *(MessageBoxUI **)((int)fVar19 + 0x3c);
  }
  if (bVar2 || pMVar21 == pMVar17) {
    return;
  }
  pMVar17 = *(MessageBoxUI **)((int)fVar19 + 0x30);
  if (pMVar21 != pMVar17) {
    return;
  }
  if (pMVar17 != (MessageBoxUI *)0x0) {
    bVar3 = MessageBoxUI::GetEventID(pMVar17,(void *)0x0);
    pAVar18 = (AudioManager *)PTR_DAT_0127e7f0;
    iVar4 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)pAVar18;
    }
    uVar26 = CONCAT44(*(int *)(iVar4 + 0x50),iVar4);
    if (bVar3 == *(byte *)(*(int *)(iVar4 + 0x50) + 0x17)) {
      pAVar18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar25 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar18 == (AudioManager *)0x0) goto LAB_00242fca;
      AudioManager::PlaySound
                (pAVar18,(System_String *)**(undefined4 **)(*(int *)puVar25 + 0x50),(void *)0x0);
      if (extraout_r2_03 != 9) {
        return;
      }
      if (*(int *)((int)fVar19 + 0x30) != 0) goto LAB_00242fb2;
      uVar26 = func_0x00e899f0();
    }
    iVar4 = (int)((ulonglong)uVar26 >> 0x20);
    if (((*(byte *)((int)uVar26 + 0xad) & 1) != 0) && (*(int *)((int)uVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)((int)pAVar18->klass + 0x50);
    }
    if (bVar3 != *(byte *)(iVar4 + 0x1a)) {
      return;
    }
    pAVar18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar25 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar18 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar18,(System_String *)**(undefined4 **)(*(int *)puVar25 + 0x50),(void *)0x0);
      if (extraout_r2_03 != 9) {
        return;
      }
      if (*(int *)((int)fVar19 + 0x30) != 0) {
LAB_00242fb2:
        func_0x00e97d5c(&puStack_48,0xd);
        (*pUStack_44->klass)(puStack_48);
        return;
      }
    }
  }
LAB_00242fca:
  uVar26 = func_0x00e899f0();
  pvVar11 = (void *)uVar26;
  fStack_5c = fVar19;
  puStack_58 = (undefined4 *)puVar25;
  if (cRam0141eab4 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127f4d0;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x436);
    *(int *)PTR_DAT_0127f4d0 = iVar4;
    cRam0141eab4 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141ea9c == '\0') {
    uVar14 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar14;
    uVar14 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar14;
    cRam0141ea9c = '\x01';
  }
  pvVar15 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar15,*(void **)PTR_DAT_0127df04);
  *(void **)((int)pvVar11 + 0x34) = pvVar15;
  System.Object::_ctor(pvVar11,(void *)0x0);
  *(int *)((int)pvVar11 + 8) = (int)((ulonglong)uVar26 >> 0x20);
  *(undefined1 *)((int)pvVar11 + 0x2c) = 0;
  return;
}



// void InGameUIScript__HandleEvent (InGameUIScript_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x226f74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::HandleEvent
               (InGameUIScript *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  GameApp *pGVar6;
  NetworkManager *__this_00;
  GameWorld *pGVar7;
  Lobby *__this_01;
  Res2DManager *pRVar8;
  UserStateUI *pUVar9;
  void *pvVar10;
  int iVar11;
  VersusBattleHUD *__this_02;
  int *piVar12;
  Timer *__this_03;
  MessageBoxUI *pMVar13;
  int action;
  int killedID;
  code *pcVar14;
  UIImage *__this_04;
  uint uVar15;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  undefined8 uVar16;
  undefined4 uStackY_104;
  undefined4 *puStackY_100;
  int iStackY_fc;
  uint uStackY_f8;
  void *******pppppppvStackY_f4;
  undefined4 uStackY_f0;
  undefined4 uStackY_ec;
  undefined4 *puStackY_e8;
  int iStackY_e4;
  uint uStackY_e0;
  void ******ppppppvStackY_dc;
  undefined4 uStackY_d8;
  undefined4 uStackY_d4;
  undefined4 *puStackY_d0;
  int iStackY_cc;
  undefined4 uStackY_c8;
  void *****pppppvStackY_c4;
  undefined4 uStackY_c0;
  undefined4 uStackY_bc;
  undefined4 *puStackY_b8;
  code *pcStackY_b4;
  void ****ppppvStackY_ac;
  undefined4 uStackY_a8;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  InGameUIScript *pIStack_98;
  int iStack_90;
  UIImage *pUStack_8c;
  UIControl *pUStack_88;
  void ***pppvStack_84;
  undefined4 uStack_80;
  void *pvStack_74;
  undefined4 uStack_70;
  void *apvStack_6c [4];
  void *apvStack_5c [4];
  float fStack_4c;
  undefined4 *puStack_48;
  void **ppvStack_30;
  float fStack_2c;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e824 == '\0') {
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    cRam0141e824 = '\x01';
  }
  puVar3 = PTR_DAT_0127e7f0;
  pMVar13 = __this->msgError;
  if ((MessageBoxUI *)control != pMVar13) {
    return;
  }
  if (pMVar13 != (MessageBoxUI *)0x0) {
    bVar1 = pMVar13->m_eventID;
    iVar5 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar3;
    }
    puVar2 = PTR_DAT_0127cb14;
    if (bVar1 != *(byte *)(*(int *)(iVar5 + 0x50) + 8) || command != 9) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    control = (UIControl *)puVar3;
    if (pGVar6 != (GameApp *)0x0) {
      __this_00 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
      __this->networkMgr = __this_00;
      if (__this_00 != (NetworkManager *)0x0) {
        NetworkManager::CloseConnection(__this_00,(void *)0x0);
        if (__this->networkMgr == (NetworkManager *)0x0) goto LAB_0022b130;
        NetworkManager::set_IsDisplayErrorBox(__this->networkMgr,false,(void *)0x0);
      }
      if (__this->msgError != (MessageBoxUI *)0x0) {
        func_0x00e97d5c(&uStack_20,0xd);
        (*(code *)*puStack_1c)(uStack_20);
        iVar5 = *(int *)puVar2;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar6 != (GameApp *)0x0) {
          pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
          if (pGVar7 != (GameWorld *)0x0) {
            GameWorld::set_Exit(pGVar7,true,(void *)0x0);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (__this_01 != (Lobby *)0x0) {
            Lobby::set_IsMasterPlayer(__this_01,false,(void *)0x0);
            iVar5 = *(int *)puVar2;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar6 != (GameApp *)0x0) &&
               (pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar7 != (GameWorld *)0x0)) {
              GameWorld::SubmitBattleScores(pGVar7,(void *)0x0);
              UIStateManager::FrGoToPhase
                        ((UIStateManager *)__this,0x10,false,false,false,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_0022b130:
  iVar5 = func_0x00e899f0();
  fStack_2c = 3.185977e-39;
  __this_04 = (UIImage *)0x141e828;
  ppvStack_30 = apvStack_5c + 0x15;
  if (cRam0141e828 == '\0') {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141e828 = '\x01';
  }
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar8,0,true,(void *)0x0);
    pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar8 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar8,0xf,true,(void *)0x0);
      pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar8 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar8,0x11,true,(void *)0x0);
        pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar8 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar8,9,true,(void *)0x0);
          pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar8 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar8,0x1b,true,(void *)0x0);
            pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar8 != (Res2DManager *)0x0) {
              Res2DManager::FreeDataTable(pRVar8,*(int *)(iVar5 + 0x4c),(void *)0x0);
              pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar8 != (Res2DManager *)0x0) {
                Res2DManager::FreeDataTable(pRVar8,0,(void *)0x0);
                __this_04 = (UIImage *)0x1;
                do {
                  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar8 == (Res2DManager *)0x0) goto LAB_0022b368;
                  Res2DManager::FreeDataTable(pRVar8,(int)__this_04,(void *)0x0);
                  __this_04 = (UIImage *)((int)&__this_04->klass + 1);
                } while ((int)__this_04 < 0xd);
                if (*(UIManager **)(iVar5 + 0x24) != (UIManager *)0x0) {
                  UIManager::Destory(*(UIManager **)(iVar5 + 0x24),(void *)0x0);
                  if (*(UIManager **)(iVar5 + 0x24) != (UIManager *)0x0) {
                    UIManager::RemoveAll(*(UIManager **)(iVar5 + 0x24),(void *)0x0);
                    if (*(UIManager **)(iVar5 + 0x28) != (UIManager *)0x0) {
                      UIManager::Destory(*(UIManager **)(iVar5 + 0x28),(void *)0x0);
                      if (*(UIManager **)(iVar5 + 0x28) != (UIManager *)0x0) {
                        UIManager::RemoveAll(*(UIManager **)(iVar5 + 0x28),(void *)0x0);
                        pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                        if (pRVar8 != (Res2DManager *)0x0) {
                          __this_04 = pRVar8->vUI;
                        }
                        if (pRVar8 != (Res2DManager *)0x0 && __this_04 != (UIImage *)0x0) {
                          if ((uint)__this_04->m_Id < 0x17) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          control = (UIControl *)__this_04[1].m_ClipRect.m_Width;
                          __this_04 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                          UIImage::_ctor(__this_04,(void *)0x0);
                          if (__this_04 != (UIImage *)0x0) {
                            UIImage::AddObject(__this_04,(UnitUI *)control,0,0,(void *)0x0);
                            value = UIImage::GetObjectRect((UIImage *)apvStack_5c,__this_04);
                            UIImage::set_Rect(__this_04,value,apvStack_5c[0]);
                            color = UnityEngine.Color::get_black(apvStack_6c,(void *)0x0);
                            UIImage::SetColor(__this_04,color,apvStack_6c[0]);
                            control = (UIControl *)PTR_DAT_0127ccd8;
                            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                              color.r = (float)func_0x00e97f1c();
                              color.g = (float)extraout_var._0_4_;
                              color.b = (float)extraout_var._4_4_;
                              color.a = (float)extraout_var._8_4_;
                            }
                            uStack_70 = 0;
                            pvStack_74 = (void *)0x0;
                            UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_74);
                            UIImage::SetSize(__this_04,color._0_8_,pvStack_74);
                            if (*(int *)(iVar5 + 0x24) != 0) {
                              func_0x00e97d5c(&fStack_4c,6);
                              (*(code *)*puStack_48)(fStack_4c,__this_04);
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0022b368:
  uVar16 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar16 >> 0x20);
  uStack_80 = 0x22b36d;
  if (*(int *)((int)uVar16 + 0x38) != 0) {
    pIStack_98 = __this;
    iStack_90 = iVar5;
    pUStack_8c = __this_04;
    pUStack_88 = control;
    pppvStack_84 = &ppvStack_30;
    func_0x00e97d5c(&uStack_a0,0x14);
    pcVar14 = (code *)*puStack_9c;
    (*pcVar14)(uStack_a0,iVar11,action,killedID);
    pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar9 == (UserStateUI *)0x0) {
      iVar5 = func_0x00e899f0();
      uStackY_a8 = 0x22b3c1;
      pcStackY_b4 = pcVar14;
      ppppvStackY_ac = &pppvStack_84;
      if (cRam0141e82c == '\0') {
        uVar4 = func_0x00e8e7f8(0x3ec);
        *(undefined4 *)PTR_DAT_0127edc8 = uVar4;
        cRam0141e82c = '\x01';
      }
      if (*(int *)(iVar5 + 0x38) != 0) {
        pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if ((pUVar9 == (UserStateUI *)0x0) ||
           (pvVar10 = UserStateUI::GetWaitVSRebirth(pUVar9,(void *)0x0), pvVar10 == (void *)0x0)) {
          iVar11 = func_0x00e899f0();
          uStackY_c0 = 0x22b42f;
          uStackY_c8 = 0x141e82c;
          iStackY_cc = iVar5;
          pppppvStackY_c4 = &ppppvStackY_ac;
          if (cRam0141e830 == '\0') {
            uVar4 = func_0x00e8e7f8(0x3ed);
            *(undefined4 *)PTR_DAT_0127f004 = uVar4;
            uVar4 = func_0x00e8e7f8(0x3ec);
            *(undefined4 *)PTR_DAT_0127edc8 = uVar4;
            cRam0141e830 = '\x01';
          }
          __this_02 = *(VersusBattleHUD **)(iVar11 + 0x38);
          if (__this_02 != (VersusBattleHUD *)0x0) {
            uVar15 = (uint)*(byte *)((int)__this_02->klass + 0xa8);
            pvVar10 = *(void **)PTR_DAT_0127f004;
            if ((*(byte *)((int)pvVar10 + 0xa8) <= uVar15) &&
               (*(void **)(*(int *)((int)__this_02->klass + 0x58) +
                           (uint)*(byte *)((int)pvVar10 + 0xa8) * 4 + -4) == pvVar10)) {
              VersusBattleHUD::WaitVSRebirthStart(__this_02,pvVar10);
            }
            pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if ((pUVar9 == (UserStateUI *)0x0) ||
               (pvVar10 = UserStateUI::GetWaitVSRebirth(pUVar9,(void *)0x0), pvVar10 == (void *)0x0)
               ) {
              iVar5 = func_0x00e899f0();
              uStackY_d8 = 0x22b4e3;
              iStackY_e4 = iVar11;
              uStackY_e0 = uVar15;
              ppppppvStackY_dc = &pppppvStackY_c4;
              if (cRam0141e834 == '\0') {
                uVar4 = func_0x00e8e7f8(0x3ed);
                *(undefined4 *)PTR_DAT_0127f004 = uVar4;
                uVar4 = func_0x00e8e7f8(0x3ec);
                *(undefined4 *)PTR_DAT_0127edc8 = uVar4;
                cRam0141e834 = '\x01';
              }
              piVar12 = *(int **)(iVar5 + 0x38);
              if (piVar12 != (int *)0x0) {
                uVar15 = (uint)*(byte *)(*piVar12 + 0xa8);
                pvVar10 = *(void **)PTR_DAT_0127f004;
                if (((*(byte *)((int)pvVar10 + 0xa8) <= uVar15) &&
                    (*(void **)(*(int *)(*piVar12 + 0x58) + (uint)*(byte *)((int)pvVar10 + 0xa8) * 4
                               + -4) == pvVar10)) &&
                   ((WaitVSRebirthHUD *)piVar12[0x26] != (WaitVSRebirthHUD *)0x0)) {
                  WaitVSRebirthHUD::Hide((WaitVSRebirthHUD *)piVar12[0x26],pvVar10);
                }
                pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if ((pUVar9 == (UserStateUI *)0x0) ||
                   (pvVar10 = UserStateUI::GetWaitVSRebirth(pUVar9,(void *)0x0),
                   pvVar10 == (void *)0x0)) {
                  iVar11 = func_0x00e899f0();
                  uStackY_f0 = 0x22b59f;
                  iStackY_fc = iVar5;
                  uStackY_f8 = uVar15;
                  pppppppvStackY_f4 = &ppppppvStackY_dc;
                  if (cRam0141e838 == '\0') {
                    uVar4 = func_0x00e8e7f8(0x3ed);
                    *(undefined4 *)PTR_DAT_0127f004 = uVar4;
                    uVar4 = func_0x00e8e7f8(0x3ec);
                    *(undefined4 *)PTR_DAT_0127edc8 = uVar4;
                    cRam0141e838 = '\x01';
                  }
                  piVar12 = *(int **)(iVar11 + 0x38);
                  if (piVar12 != (int *)0x0) {
                    pvVar10 = *(void **)PTR_DAT_0127f004;
                    if ((((uint)*(byte *)((int)pvVar10 + 0xa8) <= (uint)*(byte *)(*piVar12 + 0xa8))
                        && (*(void **)(*(int *)(*piVar12 + 0x58) +
                                       (uint)*(byte *)((int)pvVar10 + 0xa8) * 4 + -4) == pvVar10))
                       && ((WaitVSRebirthHUD *)piVar12[0x26] != (WaitVSRebirthHUD *)0x0)) {
                      WaitVSRebirthHUD::OnRebirth((WaitVSRebirthHUD *)piVar12[0x26],pvVar10);
                    }
                    pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                    if ((pUVar9 == (UserStateUI *)0x0) ||
                       (pvVar10 = UserStateUI::GetWaitVSRebirth(pUVar9,(void *)0x0),
                       pvVar10 == (void *)0x0)) {
                      iVar5 = func_0x00e899f0();
                      if (cRam0141e83c == '\x01') {
                        uVar4 = *(undefined4 *)PTR_DAT_0127ccb4;
                      }
                      else {
                        uVar4 = func_0x00e8e7f8(0xda);
                        *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
                        cRam0141e83c = '\x01';
                      }
                      __this_03 = (Timer *)func_0x00e919f4(uVar4);
                      Timer::_ctor(__this_03,(void *)0x0);
                      *(Timer **)(iVar5 + 0x5c) = __this_03;
                      *(undefined4 *)(iVar5 + 0x10) = 0xffffffff;
                      *(undefined4 *)(iVar5 + 0x14) = 0xffffffff;
                      *(undefined4 *)(iVar5 + 0x18) = 0xffffffff;
                      if (pcRam014249f4 == (code *)0x0) {
                        pcRam014249f4 =
                             (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*pcRam014249f4)(iVar5);
                      return;
                    }
                    func_0x00e97d9c(&uStackY_104,2,*(undefined4 *)PTR_DAT_0127edc8);
                    (*(code *)*puStackY_100)(uStackY_104);
                  }
                  return;
                }
                func_0x00e97d9c(&uStackY_ec,1,*(undefined4 *)PTR_DAT_0127edc8);
                (*(code *)*puStackY_e8)(uStackY_ec);
              }
              return;
            }
            func_0x00e97d9c(&uStackY_d4,0,*(undefined4 *)PTR_DAT_0127edc8);
            (*(code *)*puStackY_d0)(uStackY_d4);
          }
          return;
        }
        func_0x00e97d9c(&uStackY_bc,3,*(undefined4 *)PTR_DAT_0127edc8);
        (*(code *)*puStackY_b8)(uStackY_bc);
      }
      return;
    }
    UserStateUI::PushKillInfo(pUVar9,iVar11,action,killedID,(void *)0x0);
  }
  return;
}



// void InGameUIScript__FrFree (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x227134

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::FrFree(InGameUIScript *__this,void *method)

{
  undefined4 uVar1;
  Res2DManager *pRVar2;
  UIImage *__this_00;
  UserStateUI *pUVar3;
  int iVar4;
  int iVar5;
  VersusBattleHUD *__this_01;
  int *piVar6;
  Timer *__this_02;
  int action;
  int killedID;
  code *pcVar7;
  void *pvVar8;
  uint uVar9;
  UnitUI *ui;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  undefined8 uVar10;
  undefined4 uStackY_dc;
  undefined4 *puStackY_d8;
  int iStackY_d4;
  uint uStackY_d0;
  undefined4 ****ppppuStackY_cc;
  undefined4 uStackY_c8;
  undefined4 uStackY_c4;
  undefined4 *puStackY_c0;
  int iStackY_bc;
  uint uStackY_b8;
  int ***pppiStackY_b4;
  undefined4 uStackY_b0;
  undefined4 uStackY_ac;
  undefined4 *puStackY_a8;
  int iStackY_a4;
  undefined4 uStackY_a0;
  void ****ppppvStackY_9c;
  undefined4 uStackY_98;
  undefined4 uStackY_94;
  undefined4 *puStackY_90;
  code *pcStackY_8c;
  void ***pppvStackY_84;
  undefined4 uStackY_80;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  void **ppvStack_5c;
  undefined4 uStack_58;
  void *pvStack_4c;
  undefined4 uStack_48;
  void *apvStack_44 [4];
  void *apvStack_34 [4];
  float fStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141e828 == '\0') {
    uVar1 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    cRam0141e828 = '\x01';
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar2,0,true,(void *)0x0);
    pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar2 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar2,0xf,true,(void *)0x0);
      pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar2 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar2,0x11,true,(void *)0x0);
        pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar2 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar2,9,true,(void *)0x0);
          pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar2 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar2,0x1b,true,(void *)0x0);
            pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar2 != (Res2DManager *)0x0) {
              Res2DManager::FreeDataTable(pRVar2,__this->dataIndex,(void *)0x0);
              pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar2 != (Res2DManager *)0x0) {
                Res2DManager::FreeDataTable(pRVar2,0,(void *)0x0);
                pvVar8 = (void *)0x1;
                do {
                  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar2 == (Res2DManager *)0x0) goto LAB_0022b368;
                  Res2DManager::FreeDataTable(pRVar2,(int)pvVar8,(void *)0x0);
                  pvVar8 = (void *)((int)pvVar8 + 1);
                } while ((int)pvVar8 < 0xd);
                if (__this->m_UIManager != (UIManager *)0x0) {
                  UIManager::Destory(__this->m_UIManager,(void *)0x0);
                  if (__this->m_UIManager != (UIManager *)0x0) {
                    UIManager::RemoveAll(__this->m_UIManager,(void *)0x0);
                    if (__this->m_UIPopupManager != (UIManager *)0x0) {
                      UIManager::Destory(__this->m_UIPopupManager,(void *)0x0);
                      if (__this->m_UIPopupManager != (UIManager *)0x0) {
                        UIManager::RemoveAll(__this->m_UIPopupManager,(void *)0x0);
                        pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                        if (pRVar2 != (Res2DManager *)0x0) {
                          pvVar8 = pRVar2->vUI;
                        }
                        if (pRVar2 != (Res2DManager *)0x0 && pvVar8 != (void *)0x0) {
                          if (*(uint *)((int)pvVar8 + 0xc) < 0x17) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          ui = *(UnitUI **)((int)pvVar8 + 0x68);
                          __this_00 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                          UIImage::_ctor(__this_00,(void *)0x0);
                          if (__this_00 != (UIImage *)0x0) {
                            UIImage::AddObject(__this_00,ui,0,0,(void *)0x0);
                            value = UIImage::GetObjectRect((UIImage *)apvStack_34,__this_00);
                            UIImage::set_Rect(__this_00,value,apvStack_34[0]);
                            color = UnityEngine.Color::get_black(apvStack_44,(void *)0x0);
                            UIImage::SetColor(__this_00,color,apvStack_44[0]);
                            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                              color.r = (float)func_0x00e97f1c();
                              color.g = (float)extraout_var._0_4_;
                              color.b = (float)extraout_var._4_4_;
                              color.a = (float)extraout_var._8_4_;
                            }
                            uStack_48 = 0;
                            pvStack_4c = (void *)0x0;
                            UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_4c);
                            UIImage::SetSize(__this_00,color._0_8_,pvStack_4c);
                            if (__this->m_UIManager != (UIManager *)0x0) {
                              func_0x00e97d5c(&fStack_24,6);
                              (*(code *)*puStack_20)(fStack_24,__this_00);
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0022b368:
  uVar10 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar10 >> 0x20);
  uStack_58 = 0x22b36d;
  if (*(int *)((int)uVar10 + 0x38) != 0) {
    ppvStack_5c = apvStack_34 + 0xb;
    func_0x00e97d5c(&uStack_78,0x14);
    pcVar7 = (code *)*puStack_74;
    (*pcVar7)(uStack_78,iVar4,action,killedID);
    pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar3 == (UserStateUI *)0x0) {
      iVar4 = func_0x00e899f0();
      uStackY_80 = 0x22b3c1;
      pcStackY_8c = pcVar7;
      pppvStackY_84 = &ppvStack_5c;
      if (cRam0141e82c == '\0') {
        uVar1 = func_0x00e8e7f8(0x3ec);
        *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
        cRam0141e82c = '\x01';
      }
      if (*(int *)(iVar4 + 0x38) != 0) {
        pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if ((pUVar3 == (UserStateUI *)0x0) ||
           (pvVar8 = UserStateUI::GetWaitVSRebirth(pUVar3,(void *)0x0), pvVar8 == (void *)0x0)) {
          iVar5 = func_0x00e899f0();
          uStackY_98 = 0x22b42f;
          uStackY_a0 = 0x141e82c;
          iStackY_a4 = iVar4;
          ppppvStackY_9c = &pppvStackY_84;
          if (cRam0141e830 == '\0') {
            uVar1 = func_0x00e8e7f8(0x3ed);
            *(undefined4 *)PTR_DAT_0127f004 = uVar1;
            uVar1 = func_0x00e8e7f8(0x3ec);
            *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
            cRam0141e830 = '\x01';
          }
          __this_01 = *(VersusBattleHUD **)(iVar5 + 0x38);
          if (__this_01 != (VersusBattleHUD *)0x0) {
            uVar9 = (uint)*(byte *)((int)__this_01->klass + 0xa8);
            pvVar8 = *(void **)PTR_DAT_0127f004;
            if ((*(byte *)((int)pvVar8 + 0xa8) <= uVar9) &&
               (*(void **)(*(int *)((int)__this_01->klass + 0x58) +
                           (uint)*(byte *)((int)pvVar8 + 0xa8) * 4 + -4) == pvVar8)) {
              VersusBattleHUD::WaitVSRebirthStart(__this_01,pvVar8);
            }
            pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if ((pUVar3 == (UserStateUI *)0x0) ||
               (pvVar8 = UserStateUI::GetWaitVSRebirth(pUVar3,(void *)0x0), pvVar8 == (void *)0x0))
            {
              iVar4 = func_0x00e899f0();
              uStackY_b0 = 0x22b4e3;
              iStackY_bc = iVar5;
              uStackY_b8 = uVar9;
              pppiStackY_b4 = (int ***)&ppppvStackY_9c;
              if (cRam0141e834 == '\0') {
                uVar1 = func_0x00e8e7f8(0x3ed);
                *(undefined4 *)PTR_DAT_0127f004 = uVar1;
                uVar1 = func_0x00e8e7f8(0x3ec);
                *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
                cRam0141e834 = '\x01';
              }
              piVar6 = *(int **)(iVar4 + 0x38);
              if (piVar6 != (int *)0x0) {
                uVar9 = (uint)*(byte *)(*piVar6 + 0xa8);
                pvVar8 = *(void **)PTR_DAT_0127f004;
                if (((*(byte *)((int)pvVar8 + 0xa8) <= uVar9) &&
                    (*(void **)(*(int *)(*piVar6 + 0x58) + (uint)*(byte *)((int)pvVar8 + 0xa8) * 4 +
                               -4) == pvVar8)) &&
                   ((WaitVSRebirthHUD *)piVar6[0x26] != (WaitVSRebirthHUD *)0x0)) {
                  WaitVSRebirthHUD::Hide((WaitVSRebirthHUD *)piVar6[0x26],pvVar8);
                }
                pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if ((pUVar3 == (UserStateUI *)0x0) ||
                   (pvVar8 = UserStateUI::GetWaitVSRebirth(pUVar3,(void *)0x0),
                   pvVar8 == (void *)0x0)) {
                  iVar5 = func_0x00e899f0();
                  uStackY_c8 = 0x22b59f;
                  iStackY_d4 = iVar4;
                  uStackY_d0 = uVar9;
                  ppppuStackY_cc = &pppiStackY_b4;
                  if (cRam0141e838 == '\0') {
                    uVar1 = func_0x00e8e7f8(0x3ed);
                    *(undefined4 *)PTR_DAT_0127f004 = uVar1;
                    uVar1 = func_0x00e8e7f8(0x3ec);
                    *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
                    cRam0141e838 = '\x01';
                  }
                  piVar6 = *(int **)(iVar5 + 0x38);
                  if (piVar6 != (int *)0x0) {
                    pvVar8 = *(void **)PTR_DAT_0127f004;
                    if ((((uint)*(byte *)((int)pvVar8 + 0xa8) <= (uint)*(byte *)(*piVar6 + 0xa8)) &&
                        (*(void **)(*(int *)(*piVar6 + 0x58) +
                                    (uint)*(byte *)((int)pvVar8 + 0xa8) * 4 + -4) == pvVar8)) &&
                       ((WaitVSRebirthHUD *)piVar6[0x26] != (WaitVSRebirthHUD *)0x0)) {
                      WaitVSRebirthHUD::OnRebirth((WaitVSRebirthHUD *)piVar6[0x26],pvVar8);
                    }
                    pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                    if ((pUVar3 == (UserStateUI *)0x0) ||
                       (pvVar8 = UserStateUI::GetWaitVSRebirth(pUVar3,(void *)0x0),
                       pvVar8 == (void *)0x0)) {
                      iVar4 = func_0x00e899f0();
                      if (cRam0141e83c == '\x01') {
                        uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
                      }
                      else {
                        uVar1 = func_0x00e8e7f8(0xda);
                        *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
                        cRam0141e83c = '\x01';
                      }
                      __this_02 = (Timer *)func_0x00e919f4(uVar1);
                      Timer::_ctor(__this_02,(void *)0x0);
                      *(Timer **)(iVar4 + 0x5c) = __this_02;
                      *(undefined4 *)(iVar4 + 0x10) = 0xffffffff;
                      *(undefined4 *)(iVar4 + 0x14) = 0xffffffff;
                      *(undefined4 *)(iVar4 + 0x18) = 0xffffffff;
                      if (pcRam014249f4 == (code *)0x0) {
                        pcRam014249f4 =
                             (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*pcRam014249f4)(iVar4);
                      return;
                    }
                    func_0x00e97d9c(&uStackY_dc,2,*(undefined4 *)PTR_DAT_0127edc8);
                    (*(code *)*puStackY_d8)(uStackY_dc);
                  }
                  return;
                }
                func_0x00e97d9c(&uStackY_c4,1,*(undefined4 *)PTR_DAT_0127edc8);
                (*(code *)*puStackY_c0)(uStackY_c4);
              }
              return;
            }
            func_0x00e97d9c(&uStackY_ac,0,*(undefined4 *)PTR_DAT_0127edc8);
            (*(code *)*puStackY_a8)(uStackY_ac);
          }
          return;
        }
        func_0x00e97d9c(&uStackY_94,3,*(undefined4 *)PTR_DAT_0127edc8);
        (*(code *)*puStackY_90)(uStackY_94);
      }
      return;
    }
    UserStateUI::PushKillInfo(pUVar3,iVar4,action,killedID,(void *)0x0);
  }
  return;
}



// void InGameUIScript__AddWhoKillsWho (InGameUIScript_o* __this, int32_t killerID, int32_t action, int32_t killedID, const MethodInfo* method);
// RVA 0x22736c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::AddWhoKillsWho
               (InGameUIScript *__this,int killerID,int action,int killedID,void *method)

{
  UserStateUI *pUVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  VersusBattleHUD *__this_00;
  int *piVar6;
  Timer *__this_01;
  code *pcVar7;
  uint uVar8;
  undefined4 uStackY_88;
  undefined4 *puStackY_84;
  int iStackY_80;
  uint uStackY_7c;
  int ***pppiStackY_78;
  undefined4 uStackY_74;
  undefined4 uStackY_70;
  undefined4 *puStackY_6c;
  int iStackY_68;
  uint uStackY_64;
  int ***pppiStackY_60;
  undefined4 uStackY_5c;
  undefined4 uStackY_58;
  undefined4 *puStackY_54;
  int iStackY_50;
  undefined4 uStackY_4c;
  int **ppiStackY_48;
  undefined4 uStackY_44;
  undefined4 uStackY_40;
  undefined4 *puStackY_3c;
  code *pcStackY_38;
  int iStackY_34;
  int *piStackY_30;
  undefined4 uStackY_2c;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (__this->battleHUD != (BattleHUD *)0x0) {
    func_0x00e97d5c(&uStack_24,0x14);
    pcVar7 = (code *)*puStack_20;
    (*pcVar7)(uStack_24,killerID,action,killedID);
    pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar1 == (UserStateUI *)0x0) {
      iVar2 = func_0x00e899f0();
      uStackY_2c = 0x22b3c1;
      pcStackY_38 = pcVar7;
      iStackY_34 = action;
      piStackY_30 = (int *)((int)register0x00000054 + -8);
      if (cRam0141e82c == '\0') {
        uVar3 = func_0x00e8e7f8(0x3ec);
        *(undefined4 *)PTR_DAT_0127edc8 = uVar3;
        cRam0141e82c = '\x01';
      }
      if (*(int *)(iVar2 + 0x38) != 0) {
        pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if ((pUVar1 == (UserStateUI *)0x0) ||
           (pvVar4 = UserStateUI::GetWaitVSRebirth(pUVar1,(void *)0x0), pvVar4 == (void *)0x0)) {
          iVar5 = func_0x00e899f0();
          uStackY_44 = 0x22b42f;
          uStackY_4c = 0x141e82c;
          iStackY_50 = iVar2;
          ppiStackY_48 = &piStackY_30;
          if (cRam0141e830 == '\0') {
            uVar3 = func_0x00e8e7f8(0x3ed);
            *(undefined4 *)PTR_DAT_0127f004 = uVar3;
            uVar3 = func_0x00e8e7f8(0x3ec);
            *(undefined4 *)PTR_DAT_0127edc8 = uVar3;
            cRam0141e830 = '\x01';
          }
          __this_00 = *(VersusBattleHUD **)(iVar5 + 0x38);
          if (__this_00 != (VersusBattleHUD *)0x0) {
            uVar8 = (uint)*(byte *)((int)__this_00->klass + 0xa8);
            pvVar4 = *(void **)PTR_DAT_0127f004;
            if ((*(byte *)((int)pvVar4 + 0xa8) <= uVar8) &&
               (*(void **)(*(int *)((int)__this_00->klass + 0x58) +
                           (uint)*(byte *)((int)pvVar4 + 0xa8) * 4 + -4) == pvVar4)) {
              VersusBattleHUD::WaitVSRebirthStart(__this_00,pvVar4);
            }
            pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if ((pUVar1 == (UserStateUI *)0x0) ||
               (pvVar4 = UserStateUI::GetWaitVSRebirth(pUVar1,(void *)0x0), pvVar4 == (void *)0x0))
            {
              iVar2 = func_0x00e899f0();
              uStackY_5c = 0x22b4e3;
              iStackY_68 = iVar5;
              uStackY_64 = uVar8;
              pppiStackY_60 = &ppiStackY_48;
              if (cRam0141e834 == '\0') {
                uVar3 = func_0x00e8e7f8(0x3ed);
                *(undefined4 *)PTR_DAT_0127f004 = uVar3;
                uVar3 = func_0x00e8e7f8(0x3ec);
                *(undefined4 *)PTR_DAT_0127edc8 = uVar3;
                cRam0141e834 = '\x01';
              }
              piVar6 = *(int **)(iVar2 + 0x38);
              if (piVar6 != (int *)0x0) {
                uVar8 = (uint)*(byte *)(*piVar6 + 0xa8);
                pvVar4 = *(void **)PTR_DAT_0127f004;
                if (((*(byte *)((int)pvVar4 + 0xa8) <= uVar8) &&
                    (*(void **)(*(int *)(*piVar6 + 0x58) + (uint)*(byte *)((int)pvVar4 + 0xa8) * 4 +
                               -4) == pvVar4)) &&
                   ((WaitVSRebirthHUD *)piVar6[0x26] != (WaitVSRebirthHUD *)0x0)) {
                  WaitVSRebirthHUD::Hide((WaitVSRebirthHUD *)piVar6[0x26],pvVar4);
                }
                pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if ((pUVar1 == (UserStateUI *)0x0) ||
                   (pvVar4 = UserStateUI::GetWaitVSRebirth(pUVar1,(void *)0x0),
                   pvVar4 == (void *)0x0)) {
                  iVar5 = func_0x00e899f0();
                  uStackY_74 = 0x22b59f;
                  iStackY_80 = iVar2;
                  uStackY_7c = uVar8;
                  pppiStackY_78 = (int ***)&pppiStackY_60;
                  if (cRam0141e838 == '\0') {
                    uVar3 = func_0x00e8e7f8(0x3ed);
                    *(undefined4 *)PTR_DAT_0127f004 = uVar3;
                    uVar3 = func_0x00e8e7f8(0x3ec);
                    *(undefined4 *)PTR_DAT_0127edc8 = uVar3;
                    cRam0141e838 = '\x01';
                  }
                  piVar6 = *(int **)(iVar5 + 0x38);
                  if (piVar6 != (int *)0x0) {
                    pvVar4 = *(void **)PTR_DAT_0127f004;
                    if ((((uint)*(byte *)((int)pvVar4 + 0xa8) <= (uint)*(byte *)(*piVar6 + 0xa8)) &&
                        (*(void **)(*(int *)(*piVar6 + 0x58) +
                                    (uint)*(byte *)((int)pvVar4 + 0xa8) * 4 + -4) == pvVar4)) &&
                       ((WaitVSRebirthHUD *)piVar6[0x26] != (WaitVSRebirthHUD *)0x0)) {
                      WaitVSRebirthHUD::OnRebirth((WaitVSRebirthHUD *)piVar6[0x26],pvVar4);
                    }
                    pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                    if ((pUVar1 == (UserStateUI *)0x0) ||
                       (pvVar4 = UserStateUI::GetWaitVSRebirth(pUVar1,(void *)0x0),
                       pvVar4 == (void *)0x0)) {
                      iVar2 = func_0x00e899f0();
                      if (cRam0141e83c == '\x01') {
                        uVar3 = *(undefined4 *)PTR_DAT_0127ccb4;
                      }
                      else {
                        uVar3 = func_0x00e8e7f8(0xda);
                        *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
                        cRam0141e83c = '\x01';
                      }
                      __this_01 = (Timer *)func_0x00e919f4(uVar3);
                      Timer::_ctor(__this_01,(void *)0x0);
                      *(Timer **)(iVar2 + 0x5c) = __this_01;
                      *(undefined4 *)(iVar2 + 0x10) = 0xffffffff;
                      *(undefined4 *)(iVar2 + 0x14) = 0xffffffff;
                      *(undefined4 *)(iVar2 + 0x18) = 0xffffffff;
                      if (pcRam014249f4 == (code *)0x0) {
                        pcRam014249f4 =
                             (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*pcRam014249f4)(iVar2);
                      return;
                    }
                    func_0x00e97d9c(&uStackY_88,2,*(undefined4 *)PTR_DAT_0127edc8);
                    (*(code *)*puStackY_84)(uStackY_88);
                  }
                  return;
                }
                func_0x00e97d9c(&uStackY_70,1,*(undefined4 *)PTR_DAT_0127edc8);
                (*(code *)*puStackY_6c)(uStackY_70);
              }
              return;
            }
            func_0x00e97d9c(&uStackY_58,0,*(undefined4 *)PTR_DAT_0127edc8);
            (*(code *)*puStackY_54)(uStackY_58);
          }
          return;
        }
        func_0x00e97d9c(&uStackY_40,3,*(undefined4 *)PTR_DAT_0127edc8);
        (*(code *)*puStackY_3c)(uStackY_40);
      }
      return;
    }
    UserStateUI::PushKillInfo(pUVar1,killerID,action,killedID,(void *)0x0);
  }
  return;
}



// void InGameUIScript__VSGameAutoBalance (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x2273c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::VSGameAutoBalance(InGameUIScript *__this,void *method)

{
  undefined4 uVar1;
  UserStateUI *pUVar2;
  void *pvVar3;
  int iVar4;
  VersusBattleHUD *__this_00;
  int iVar5;
  int *piVar6;
  Timer *__this_01;
  uint uVar7;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  int iStack_58;
  uint uStack_54;
  int ***pppiStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  uint uStack_3c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  InGameUIScript *pIStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141e82c == '\0') {
    uVar1 = func_0x00e8e7f8(0x3ec);
    *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
    cRam0141e82c = '\x01';
  }
  if (__this->battleHUD != (BattleHUD *)0x0) {
    pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((pUVar2 == (UserStateUI *)0x0) ||
       (pvVar3 = UserStateUI::GetWaitVSRebirth(pUVar2,(void *)0x0), pvVar3 == (void *)0x0)) {
      iVar4 = func_0x00e899f0();
      uStack_1c = 0x22b42f;
      uStack_24 = 0x141e82c;
      pIStack_28 = __this;
      piStack_20 = (int *)((int)register0x00000054 + -8);
      if (cRam0141e830 == '\0') {
        uVar1 = func_0x00e8e7f8(0x3ed);
        *(undefined4 *)PTR_DAT_0127f004 = uVar1;
        uVar1 = func_0x00e8e7f8(0x3ec);
        *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
        cRam0141e830 = '\x01';
      }
      __this_00 = *(VersusBattleHUD **)(iVar4 + 0x38);
      if (__this_00 != (VersusBattleHUD *)0x0) {
        uVar7 = (uint)*(byte *)((int)__this_00->klass + 0xa8);
        pvVar3 = *(void **)PTR_DAT_0127f004;
        if ((*(byte *)((int)pvVar3 + 0xa8) <= uVar7) &&
           (*(void **)(*(int *)((int)__this_00->klass + 0x58) +
                       (uint)*(byte *)((int)pvVar3 + 0xa8) * 4 + -4) == pvVar3)) {
          VersusBattleHUD::WaitVSRebirthStart(__this_00,pvVar3);
        }
        pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if ((pUVar2 == (UserStateUI *)0x0) ||
           (pvVar3 = UserStateUI::GetWaitVSRebirth(pUVar2,(void *)0x0), pvVar3 == (void *)0x0)) {
          iVar5 = func_0x00e899f0();
          uStack_34 = 0x22b4e3;
          iStack_40 = iVar4;
          uStack_3c = uVar7;
          ppiStack_38 = &piStack_20;
          if (cRam0141e834 == '\0') {
            uVar1 = func_0x00e8e7f8(0x3ed);
            *(undefined4 *)PTR_DAT_0127f004 = uVar1;
            uVar1 = func_0x00e8e7f8(0x3ec);
            *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
            cRam0141e834 = '\x01';
          }
          piVar6 = *(int **)(iVar5 + 0x38);
          if (piVar6 != (int *)0x0) {
            uVar7 = (uint)*(byte *)(*piVar6 + 0xa8);
            pvVar3 = *(void **)PTR_DAT_0127f004;
            if (((*(byte *)((int)pvVar3 + 0xa8) <= uVar7) &&
                (*(void **)(*(int *)(*piVar6 + 0x58) + (uint)*(byte *)((int)pvVar3 + 0xa8) * 4 + -4)
                 == pvVar3)) && ((WaitVSRebirthHUD *)piVar6[0x26] != (WaitVSRebirthHUD *)0x0)) {
              WaitVSRebirthHUD::Hide((WaitVSRebirthHUD *)piVar6[0x26],pvVar3);
            }
            pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if ((pUVar2 == (UserStateUI *)0x0) ||
               (pvVar3 = UserStateUI::GetWaitVSRebirth(pUVar2,(void *)0x0), pvVar3 == (void *)0x0))
            {
              iVar4 = func_0x00e899f0();
              uStack_4c = 0x22b59f;
              iStack_58 = iVar5;
              uStack_54 = uVar7;
              pppiStack_50 = &ppiStack_38;
              if (cRam0141e838 == '\0') {
                uVar1 = func_0x00e8e7f8(0x3ed);
                *(undefined4 *)PTR_DAT_0127f004 = uVar1;
                uVar1 = func_0x00e8e7f8(0x3ec);
                *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
                cRam0141e838 = '\x01';
              }
              piVar6 = *(int **)(iVar4 + 0x38);
              if (piVar6 != (int *)0x0) {
                pvVar3 = *(void **)PTR_DAT_0127f004;
                if ((((uint)*(byte *)((int)pvVar3 + 0xa8) <= (uint)*(byte *)(*piVar6 + 0xa8)) &&
                    (*(void **)(*(int *)(*piVar6 + 0x58) + (uint)*(byte *)((int)pvVar3 + 0xa8) * 4 +
                               -4) == pvVar3)) &&
                   ((WaitVSRebirthHUD *)piVar6[0x26] != (WaitVSRebirthHUD *)0x0)) {
                  WaitVSRebirthHUD::OnRebirth((WaitVSRebirthHUD *)piVar6[0x26],pvVar3);
                }
                pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if ((pUVar2 == (UserStateUI *)0x0) ||
                   (pvVar3 = UserStateUI::GetWaitVSRebirth(pUVar2,(void *)0x0),
                   pvVar3 == (void *)0x0)) {
                  iVar4 = func_0x00e899f0();
                  if (cRam0141e83c == '\x01') {
                    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
                  }
                  else {
                    uVar1 = func_0x00e8e7f8(0xda);
                    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
                    cRam0141e83c = '\x01';
                  }
                  __this_01 = (Timer *)func_0x00e919f4(uVar1);
                  Timer::_ctor(__this_01,(void *)0x0);
                  *(Timer **)(iVar4 + 0x5c) = __this_01;
                  *(undefined4 *)(iVar4 + 0x10) = 0xffffffff;
                  *(undefined4 *)(iVar4 + 0x14) = 0xffffffff;
                  *(undefined4 *)(iVar4 + 0x18) = 0xffffffff;
                  if (pcRam014249f4 == (code *)0x0) {
                    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam014249f4)(iVar4);
                  return;
                }
                func_0x00e97d9c(&uStack_60,2,*(undefined4 *)PTR_DAT_0127edc8);
                (*(code *)*puStack_5c)(uStack_60);
              }
              return;
            }
            func_0x00e97d9c(&uStack_48,1,*(undefined4 *)PTR_DAT_0127edc8);
            (*(code *)*puStack_44)(uStack_48);
          }
          return;
        }
        func_0x00e97d9c(&uStack_30,0,*(undefined4 *)PTR_DAT_0127edc8);
        (*(code *)*puStack_2c)(uStack_30);
      }
      return;
    }
    func_0x00e97d9c(&iStack_18,3,*(undefined4 *)PTR_DAT_0127edc8);
    (*(code *)*puStack_14)(iStack_18);
  }
  return;
}



// void InGameUIScript__WaitVSRebirthStart (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x227430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::WaitVSRebirthStart(InGameUIScript *__this,void *method)

{
  undefined4 uVar1;
  VersusBattleHUD *__this_00;
  UserStateUI *pUVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  Timer *__this_01;
  void *pvVar6;
  uint uVar7;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  uint uStack_3c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  InGameUIScript *pIStack_28;
  uint uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141e830 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3ed);
    *(undefined4 *)PTR_DAT_0127f004 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3ec);
    *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
    cRam0141e830 = '\x01';
  }
  __this_00 = (VersusBattleHUD *)__this->battleHUD;
  if (__this_00 != (VersusBattleHUD *)0x0) {
    uVar7 = (uint)*(byte *)((int)__this_00->klass + 0xa8);
    pvVar6 = *(void **)PTR_DAT_0127f004;
    if ((*(byte *)((int)pvVar6 + 0xa8) <= uVar7) &&
       (*(void **)(*(int *)((int)__this_00->klass + 0x58) + (uint)*(byte *)((int)pvVar6 + 0xa8) * 4
                  + -4) == pvVar6)) {
      VersusBattleHUD::WaitVSRebirthStart(__this_00,pvVar6);
    }
    pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((pUVar2 == (UserStateUI *)0x0) ||
       (pvVar6 = UserStateUI::GetWaitVSRebirth(pUVar2,(void *)0x0), pvVar6 == (void *)0x0)) {
      iVar3 = func_0x00e899f0();
      uStack_1c = 0x22b4e3;
      pIStack_28 = __this;
      uStack_24 = uVar7;
      piStack_20 = (int *)((int)register0x00000054 + -8);
      if (cRam0141e834 == '\0') {
        uVar1 = func_0x00e8e7f8(0x3ed);
        *(undefined4 *)PTR_DAT_0127f004 = uVar1;
        uVar1 = func_0x00e8e7f8(0x3ec);
        *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
        cRam0141e834 = '\x01';
      }
      piVar4 = *(int **)(iVar3 + 0x38);
      if (piVar4 != (int *)0x0) {
        uVar7 = (uint)*(byte *)(*piVar4 + 0xa8);
        pvVar6 = *(void **)PTR_DAT_0127f004;
        if (((*(byte *)((int)pvVar6 + 0xa8) <= uVar7) &&
            (*(void **)(*(int *)(*piVar4 + 0x58) + (uint)*(byte *)((int)pvVar6 + 0xa8) * 4 + -4) ==
             pvVar6)) && ((WaitVSRebirthHUD *)piVar4[0x26] != (WaitVSRebirthHUD *)0x0)) {
          WaitVSRebirthHUD::Hide((WaitVSRebirthHUD *)piVar4[0x26],pvVar6);
        }
        pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if ((pUVar2 == (UserStateUI *)0x0) ||
           (pvVar6 = UserStateUI::GetWaitVSRebirth(pUVar2,(void *)0x0), pvVar6 == (void *)0x0)) {
          iVar5 = func_0x00e899f0();
          uStack_34 = 0x22b59f;
          iStack_40 = iVar3;
          uStack_3c = uVar7;
          ppiStack_38 = &piStack_20;
          if (cRam0141e838 == '\0') {
            uVar1 = func_0x00e8e7f8(0x3ed);
            *(undefined4 *)PTR_DAT_0127f004 = uVar1;
            uVar1 = func_0x00e8e7f8(0x3ec);
            *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
            cRam0141e838 = '\x01';
          }
          piVar4 = *(int **)(iVar5 + 0x38);
          if (piVar4 != (int *)0x0) {
            pvVar6 = *(void **)PTR_DAT_0127f004;
            if ((((uint)*(byte *)((int)pvVar6 + 0xa8) <= (uint)*(byte *)(*piVar4 + 0xa8)) &&
                (*(void **)(*(int *)(*piVar4 + 0x58) + (uint)*(byte *)((int)pvVar6 + 0xa8) * 4 + -4)
                 == pvVar6)) && ((WaitVSRebirthHUD *)piVar4[0x26] != (WaitVSRebirthHUD *)0x0)) {
              WaitVSRebirthHUD::OnRebirth((WaitVSRebirthHUD *)piVar4[0x26],pvVar6);
            }
            pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if ((pUVar2 == (UserStateUI *)0x0) ||
               (pvVar6 = UserStateUI::GetWaitVSRebirth(pUVar2,(void *)0x0), pvVar6 == (void *)0x0))
            {
              iVar3 = func_0x00e899f0();
              if (cRam0141e83c == '\x01') {
                uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
              }
              else {
                uVar1 = func_0x00e8e7f8(0xda);
                *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
                cRam0141e83c = '\x01';
              }
              __this_01 = (Timer *)func_0x00e919f4(uVar1);
              Timer::_ctor(__this_01,(void *)0x0);
              *(Timer **)(iVar3 + 0x5c) = __this_01;
              *(undefined4 *)(iVar3 + 0x10) = 0xffffffff;
              *(undefined4 *)(iVar3 + 0x14) = 0xffffffff;
              *(undefined4 *)(iVar3 + 0x18) = 0xffffffff;
              if (pcRam014249f4 == (code *)0x0) {
                pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
              }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam014249f4)(iVar3);
              return;
            }
            func_0x00e97d9c(&uStack_48,2,*(undefined4 *)PTR_DAT_0127edc8);
            (*(code *)*puStack_44)(uStack_48);
          }
          return;
        }
        func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127edc8);
        (*(code *)*puStack_2c)(uStack_30);
      }
      return;
    }
    func_0x00e97d9c(&iStack_18,0,*(undefined4 *)PTR_DAT_0127edc8);
    (*(code *)*puStack_14)(iStack_18);
  }
  return;
}



// void InGameUIScript__WaitVSRebirthEnd (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x2274e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::WaitVSRebirthEnd(InGameUIScript *__this,void *method)

{
  undefined4 uVar1;
  BattleHUD *pBVar2;
  UserStateUI *pUVar3;
  int iVar4;
  int *piVar5;
  Timer *__this_00;
  void *pvVar6;
  uint uVar7;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  InGameUIScript *pIStack_28;
  uint uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141e834 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3ed);
    *(undefined4 *)PTR_DAT_0127f004 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3ec);
    *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
    cRam0141e834 = '\x01';
  }
  pBVar2 = __this->battleHUD;
  if (pBVar2 != (BattleHUD *)0x0) {
    uVar7 = (uint)*(byte *)((int)pBVar2->klass + 0xa8);
    pvVar6 = *(void **)PTR_DAT_0127f004;
    if (((*(byte *)((int)pvVar6 + 0xa8) <= uVar7) &&
        (*(void **)(*(int *)((int)pBVar2->klass + 0x58) + (uint)*(byte *)((int)pvVar6 + 0xa8) * 4 +
                   -4) == pvVar6)) && (pBVar2[1].monitor != (WaitVSRebirthHUD *)0x0)) {
      WaitVSRebirthHUD::Hide(pBVar2[1].monitor,pvVar6);
    }
    pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((pUVar3 == (UserStateUI *)0x0) ||
       (pvVar6 = UserStateUI::GetWaitVSRebirth(pUVar3,(void *)0x0), pvVar6 == (void *)0x0)) {
      iVar4 = func_0x00e899f0();
      uStack_1c = 0x22b59f;
      pIStack_28 = __this;
      uStack_24 = uVar7;
      iStack_20 = (int)register0x00000054 + -8;
      if (cRam0141e838 == '\0') {
        uVar1 = func_0x00e8e7f8(0x3ed);
        *(undefined4 *)PTR_DAT_0127f004 = uVar1;
        uVar1 = func_0x00e8e7f8(0x3ec);
        *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
        cRam0141e838 = '\x01';
      }
      piVar5 = *(int **)(iVar4 + 0x38);
      if (piVar5 != (int *)0x0) {
        pvVar6 = *(void **)PTR_DAT_0127f004;
        if ((((uint)*(byte *)((int)pvVar6 + 0xa8) <= (uint)*(byte *)(*piVar5 + 0xa8)) &&
            (*(void **)(*(int *)(*piVar5 + 0x58) + (uint)*(byte *)((int)pvVar6 + 0xa8) * 4 + -4) ==
             pvVar6)) && ((WaitVSRebirthHUD *)piVar5[0x26] != (WaitVSRebirthHUD *)0x0)) {
          WaitVSRebirthHUD::OnRebirth((WaitVSRebirthHUD *)piVar5[0x26],pvVar6);
        }
        pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if ((pUVar3 == (UserStateUI *)0x0) ||
           (pvVar6 = UserStateUI::GetWaitVSRebirth(pUVar3,(void *)0x0), pvVar6 == (void *)0x0)) {
          iVar4 = func_0x00e899f0();
          if (cRam0141e83c == '\x01') {
            uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
          }
          else {
            uVar1 = func_0x00e8e7f8(0xda);
            *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
            cRam0141e83c = '\x01';
          }
          __this_00 = (Timer *)func_0x00e919f4(uVar1);
          Timer::_ctor(__this_00,(void *)0x0);
          *(Timer **)(iVar4 + 0x5c) = __this_00;
          *(undefined4 *)(iVar4 + 0x10) = 0xffffffff;
          *(undefined4 *)(iVar4 + 0x14) = 0xffffffff;
          *(undefined4 *)(iVar4 + 0x18) = 0xffffffff;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar4);
          return;
        }
        func_0x00e97d9c(&uStack_30,2,*(undefined4 *)PTR_DAT_0127edc8);
        (*(code *)*puStack_2c)(uStack_30);
      }
      return;
    }
    func_0x00e97d9c(&uStack_18,1,*(undefined4 *)PTR_DAT_0127edc8);
    (*(code *)*uStack_14)(uStack_18);
  }
  return;
}



// void InGameUIScript__OnVSRebirth (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x2275a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::OnVSRebirth(InGameUIScript *__this,void *method)

{
  undefined4 uVar1;
  BattleHUD *pBVar2;
  UserStateUI *__this_00;
  int iVar3;
  Timer *__this_01;
  void *pvVar4;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141e838 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3ed);
    *(undefined4 *)PTR_DAT_0127f004 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3ec);
    *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
    cRam0141e838 = '\x01';
  }
  pBVar2 = __this->battleHUD;
  if (pBVar2 != (BattleHUD *)0x0) {
    pvVar4 = *(void **)PTR_DAT_0127f004;
    if ((((uint)*(byte *)((int)pvVar4 + 0xa8) <= (uint)*(byte *)((int)pBVar2->klass + 0xa8)) &&
        (*(void **)(*(int *)((int)pBVar2->klass + 0x58) + (uint)*(byte *)((int)pvVar4 + 0xa8) * 4 +
                   -4) == pvVar4)) && (pBVar2[1].monitor != (WaitVSRebirthHUD *)0x0)) {
      WaitVSRebirthHUD::OnRebirth(pBVar2[1].monitor,pvVar4);
    }
    __this_00 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((__this_00 == (UserStateUI *)0x0) ||
       (pvVar4 = UserStateUI::GetWaitVSRebirth(__this_00,(void *)0x0), pvVar4 == (void *)0x0)) {
      iVar3 = func_0x00e899f0();
      if (cRam0141e83c == '\x01') {
        uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
      }
      else {
        uVar1 = func_0x00e8e7f8(0xda);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
        cRam0141e83c = '\x01';
      }
      __this_01 = (Timer *)func_0x00e919f4(uVar1);
      Timer::_ctor(__this_01,(void *)0x0);
      *(Timer **)(iVar3 + 0x5c) = __this_01;
      *(undefined4 *)(iVar3 + 0x10) = 0xffffffff;
      *(undefined4 *)(iVar3 + 0x14) = 0xffffffff;
      *(undefined4 *)(iVar3 + 0x18) = 0xffffffff;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar3);
      return;
    }
    func_0x00e97d9c(&uStack_18,2,*(undefined4 *)PTR_DAT_0127edc8);
    (*(code *)*puStack_14)(uStack_18);
  }
  return;
}



