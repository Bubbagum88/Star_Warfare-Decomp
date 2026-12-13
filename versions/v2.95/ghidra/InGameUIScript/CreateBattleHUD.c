// InGameUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
