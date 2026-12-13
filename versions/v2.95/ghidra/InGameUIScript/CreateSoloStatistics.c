// InGameUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
