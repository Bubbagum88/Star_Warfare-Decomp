// InGameUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void InGameUIScript___ctor (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x2254ac

void InGameUIScript::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void InGameUIScript___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2254b4

void InGameUIScript::_cctor(void)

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

void InGameUIScript::Awake(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStackY_a8 [128];
  undefined1 *puVar6;
  undefined4 uVar7;
  
  if (cRam0141e7ec == '\0') {
    uVar2 = func_0x00e8e7f8(0xf7);
    *(undefined4 *)PTR_DAT_0127db94 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3d7);
    *(undefined4 *)PTR_DAT_0127ee48 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3d8);
    *(undefined4 *)PTR_DAT_0127eea0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3b5);
    *(undefined4 *)PTR_DAT_0127ee94 = uVar2;
    cRam0141e7ec = '\x01';
  }
  puVar1 = PTR_DAT_0127db94;
  iVar3 = *(int *)PTR_DAT_0127db94;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127ee48;
  **(undefined1 **)(iVar3 + 0x50) = 0;
  iVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Object::_ctor(iVar3,0);
  *(int *)(iVar3 + 8) = param_1;
  *(undefined1 *)(iVar3 + 0x10) = 0;
  *(int *)(param_1 + 0x34) = iVar3;
  CreateSoloStatistics(param_1);
  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea0);
  System.Object::_ctor(iVar3,0);
  *(int *)(iVar3 + 8) = param_1;
  *(undefined1 *)(iVar3 + 0x10) = 0;
  *(int *)(param_1 + 0x44) = iVar3;
  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee94);
  *(undefined4 *)(iVar3 + 0x30) = 0x36;
  *(undefined4 *)(iVar3 + 0x34) = 0x18;
  *(undefined1 *)(iVar3 + 0x44) = 1;
  *(undefined1 *)(iVar3 + 0x45) = 1;
  *(undefined4 *)(iVar3 + 0x48) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x4c) = 0x3f800000;
  System.Object::_ctor(iVar3,0);
  *(int *)(iVar3 + 8) = param_1;
  *(undefined1 *)(iVar3 + 0x10) = 0;
  *(int *)(param_1 + 0x48) = iVar3;
  CreateBattleHUD(param_1);
  puVar6 = auStackY_a8 + 0xa0;
  if (cRam0141e7f8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3dc);
    *(undefined4 *)PTR_DAT_0127ee70 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3dd);
    *(undefined4 *)PTR_DAT_0127ee80 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3de);
    *(undefined4 *)PTR_DAT_0127ee88 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3df);
    *(undefined4 *)PTR_DAT_0127ee7c = uVar2;
    uVar2 = func_0x00e8e7f8(0x3e0);
    *(undefined4 *)PTR_DAT_0127ee78 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3e1);
    *(undefined4 *)PTR_DAT_0127ee8c = uVar2;
    uVar2 = func_0x00e8e7f8(0x3e2);
    *(undefined4 *)PTR_DAT_0127ee74 = uVar2;
    cRam0141e7f8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if ((iVar3 != 0) && (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 != 0)) {
    uVar2 = GameMode::get_ModePlay(iVar3,0);
    switch(uVar2) {
    default:
      uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee84);
      NetStatisticsUIForSurvival::_ctor(uVar2,param_1,0);
      break;
    case 2:
      uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee70);
      NetStatisticsUIForBoss::_ctor(uVar2,param_1,0);
      break;
    case 3:
      uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee80);
      NetStatisticsUIForFFA::_ctor(uVar2,param_1,0);
      break;
    case 4:
      uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee88);
      NetStatisticsUIForTDM::_ctor(uVar2,param_1,0);
      break;
    case 5:
      uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee7c);
      NetStatisticsUIForCTFTDM::_ctor(uVar2,param_1,0);
      break;
    case 6:
      uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee78);
      NetStatisticsUIForCTFFFA::_ctor(uVar2,param_1,0);
      break;
    case 8:
      uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee8c);
      NetStatisticsUIForVIP::_ctor(uVar2,param_1,0);
      break;
    case 9:
      uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee74);
      NetStatisticsUIForCMI::_ctor(uVar2,param_1,0);
    }
    *(undefined4 *)(param_1 + 0x40) = uVar2;
    return;
  }
  iVar3 = func_0x00e899f0();
  uVar7 = 0x229aef;
  uVar2 = 0x141e7f8;
  if (cRam0141e7f0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xf7);
    *(undefined4 *)PTR_DAT_0127db94 = uVar4;
    cRam0141e7f0 = '\x01';
  }
  InitUIManager(iVar3);
  puVar1 = PTR_DAT_0127db94;
  iVar5 = *(int *)PTR_DAT_0127db94;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  *(undefined1 *)(iVar3 + 0x50) = *(undefined1 *)(*(int *)(iVar5 + 0x50) + 1);
  UIStateManager::FrGoToPhase(iVar3,0,0,1,1,0,param_1,uVar2,puVar6,uVar7);
  return;
}



// void InGameUIScript__CreateSoloStatistics (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x225624

void InGameUIScript::CreateSoloStatistics(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  int iVar7;
  int ***pppiVar8;
  undefined4 uVar9;
  int **ppiStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141e7f4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar2;
    cRam0141e7f4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if ((iVar3 != 0) && (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 != 0)) {
    iVar3 = GameMode::get_ModePlay(iVar3,0);
    if (iVar3 == 2) {
      uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee8);
      StatisticsUIForBoss::_ctor(uVar2,param_1,0);
    }
    else {
      uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eeec);
      StatisticsUI::_ctor(uVar2,param_1,0);
    }
    *(undefined4 *)(param_1 + 0x3c) = uVar2;
    return;
  }
  iVar3 = func_0x00e899f0();
  iStack_14 = 0x2296fd;
  uStack_1c = 0x141e7f4;
  iStack_20 = param_1;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e7fc == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3e3);
    *(undefined4 *)PTR_DAT_0127ed0c = uVar2;
    uVar2 = func_0x00e8e7f8(0x3e4);
    *(undefined4 *)PTR_DAT_0127ed88 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3e5);
    *(undefined4 *)PTR_DAT_0127eef8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3e6);
    *(undefined4 *)PTR_DAT_0127ecfc = uVar2;
    uVar2 = func_0x00e8e7f8(999);
    *(undefined4 *)PTR_DAT_0127ede0 = uVar2;
    uVar2 = func_0x00e8e7f8(1000);
    *(undefined4 *)PTR_DAT_0127ef00 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3e9);
    *(undefined4 *)PTR_DAT_0127effc = uVar2;
    uVar2 = func_0x00e8e7f8(0x3ea);
    *(undefined4 *)PTR_DAT_0127ecf4 = uVar2;
    cRam0141e7fc = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0)) {
    iVar3 = func_0x00e899f0();
    uStack_24 = 0x2298c5;
    pppiVar8 = &ppiStack_28;
    ppiStack_28 = &piStack_18;
    if (cRam0141e7f8 == '\0') {
      uVar2 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
      uVar2 = func_0x00e8e7f8(0x3db);
      *(undefined4 *)PTR_DAT_0127ee84 = uVar2;
      uVar2 = func_0x00e8e7f8(0x3dc);
      *(undefined4 *)PTR_DAT_0127ee70 = uVar2;
      uVar2 = func_0x00e8e7f8(0x3dd);
      *(undefined4 *)PTR_DAT_0127ee80 = uVar2;
      uVar2 = func_0x00e8e7f8(0x3de);
      *(undefined4 *)PTR_DAT_0127ee88 = uVar2;
      uVar2 = func_0x00e8e7f8(0x3df);
      *(undefined4 *)PTR_DAT_0127ee7c = uVar2;
      uVar2 = func_0x00e8e7f8(0x3e0);
      *(undefined4 *)PTR_DAT_0127ee78 = uVar2;
      uVar2 = func_0x00e8e7f8(0x3e1);
      *(undefined4 *)PTR_DAT_0127ee8c = uVar2;
      uVar2 = func_0x00e8e7f8(0x3e2);
      *(undefined4 *)PTR_DAT_0127ee74 = uVar2;
      cRam0141e7f8 = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
      uVar2 = GameMode::get_ModePlay(iVar4,0);
      switch(uVar2) {
      default:
        uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee84);
        NetStatisticsUIForSurvival::_ctor(uVar2,iVar3,0);
        break;
      case 2:
        uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee70);
        NetStatisticsUIForBoss::_ctor(uVar2,iVar3,0);
        break;
      case 3:
        uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee80);
        NetStatisticsUIForFFA::_ctor(uVar2,iVar3,0);
        break;
      case 4:
        uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee88);
        NetStatisticsUIForTDM::_ctor(uVar2,iVar3,0);
        break;
      case 5:
        uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee7c);
        NetStatisticsUIForCTFTDM::_ctor(uVar2,iVar3,0);
        break;
      case 6:
        uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee78);
        NetStatisticsUIForCTFFFA::_ctor(uVar2,iVar3,0);
        break;
      case 8:
        uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee8c);
        NetStatisticsUIForVIP::_ctor(uVar2,iVar3,0);
        break;
      case 9:
        uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee74);
        NetStatisticsUIForCMI::_ctor(uVar2,iVar3,0);
      }
      *(undefined4 *)(iVar3 + 0x40) = uVar2;
      return;
    }
    iVar4 = func_0x00e899f0();
    uVar9 = 0x229aef;
    uVar2 = 0x141e7f8;
    if (cRam0141e7f0 == '\0') {
      uVar6 = func_0x00e8e7f8(0xf7);
      *(undefined4 *)PTR_DAT_0127db94 = uVar6;
      cRam0141e7f0 = '\x01';
    }
    InitUIManager(iVar4);
    puVar1 = PTR_DAT_0127db94;
    iVar7 = *(int *)PTR_DAT_0127db94;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    *(undefined1 *)(iVar4 + 0x50) = *(undefined1 *)(*(int *)(iVar7 + 0x50) + 1);
    UIStateManager::FrGoToPhase(iVar4,0,0,1,1,0,iVar3,uVar2,pppiVar8,uVar9);
    return;
  }
  uVar2 = GameMode::get_ModePlay(iVar4,0);
  switch(uVar2) {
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
    iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef00);
    TowerDefenceBattleHUD::_ctor(iVar4,iVar3);
    goto LAB_002298bc;
  case 8:
    ppuVar5 = &PTR_DAT_0127effc;
    break;
  case 9:
    ppuVar5 = &PTR_DAT_0127ecf4;
    break;
  default:
    iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ed0c);
    CoopBattleHUD::_ctor(iVar4,iVar3);
    goto LAB_002298bc;
  }
  iVar4 = func_0x00e919f4(*(undefined4 *)*ppuVar5);
  VersusBattleHUD::_ctor();
  *(int *)(iVar4 + 8) = iVar3;
LAB_002298bc:
  *(int *)(iVar3 + 0x38) = iVar4;
  return;
}



// void InGameUIScript__CreateBattleHUD (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x2256fc

void InGameUIScript::CreateBattleHUD(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined **ppuVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int **ppiVar8;
  undefined4 uVar9;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141e7fc == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3e3);
    *(undefined4 *)PTR_DAT_0127ed0c = uVar2;
    uVar2 = func_0x00e8e7f8(0x3e4);
    *(undefined4 *)PTR_DAT_0127ed88 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3e5);
    *(undefined4 *)PTR_DAT_0127eef8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3e6);
    *(undefined4 *)PTR_DAT_0127ecfc = uVar2;
    uVar2 = func_0x00e8e7f8(999);
    *(undefined4 *)PTR_DAT_0127ede0 = uVar2;
    uVar2 = func_0x00e8e7f8(1000);
    *(undefined4 *)PTR_DAT_0127ef00 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3e9);
    *(undefined4 *)PTR_DAT_0127effc = uVar2;
    uVar2 = func_0x00e8e7f8(0x3ea);
    *(undefined4 *)PTR_DAT_0127ecf4 = uVar2;
    cRam0141e7fc = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if ((iVar3 == 0) || (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 == 0)) {
    iVar3 = func_0x00e899f0();
    iStack_14 = 0x2298c5;
    ppiVar8 = &piStack_18;
    piStack_18 = (int *)((int)register0x00000054 + -8);
    if (cRam0141e7f8 == '\0') {
      uVar2 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
      uVar2 = func_0x00e8e7f8(0x3db);
      *(undefined4 *)PTR_DAT_0127ee84 = uVar2;
      uVar2 = func_0x00e8e7f8(0x3dc);
      *(undefined4 *)PTR_DAT_0127ee70 = uVar2;
      uVar2 = func_0x00e8e7f8(0x3dd);
      *(undefined4 *)PTR_DAT_0127ee80 = uVar2;
      uVar2 = func_0x00e8e7f8(0x3de);
      *(undefined4 *)PTR_DAT_0127ee88 = uVar2;
      uVar2 = func_0x00e8e7f8(0x3df);
      *(undefined4 *)PTR_DAT_0127ee7c = uVar2;
      uVar2 = func_0x00e8e7f8(0x3e0);
      *(undefined4 *)PTR_DAT_0127ee78 = uVar2;
      uVar2 = func_0x00e8e7f8(0x3e1);
      *(undefined4 *)PTR_DAT_0127ee8c = uVar2;
      uVar2 = func_0x00e8e7f8(0x3e2);
      *(undefined4 *)PTR_DAT_0127ee74 = uVar2;
      cRam0141e7f8 = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
      uVar2 = GameMode::get_ModePlay(iVar5,0);
      switch(uVar2) {
      default:
        uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee84);
        NetStatisticsUIForSurvival::_ctor(uVar2,iVar3,0);
        break;
      case 2:
        uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee70);
        NetStatisticsUIForBoss::_ctor(uVar2,iVar3,0);
        break;
      case 3:
        uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee80);
        NetStatisticsUIForFFA::_ctor(uVar2,iVar3,0);
        break;
      case 4:
        uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee88);
        NetStatisticsUIForTDM::_ctor(uVar2,iVar3,0);
        break;
      case 5:
        uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee7c);
        NetStatisticsUIForCTFTDM::_ctor(uVar2,iVar3,0);
        break;
      case 6:
        uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee78);
        NetStatisticsUIForCTFFFA::_ctor(uVar2,iVar3,0);
        break;
      case 8:
        uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee8c);
        NetStatisticsUIForVIP::_ctor(uVar2,iVar3,0);
        break;
      case 9:
        uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee74);
        NetStatisticsUIForCMI::_ctor(uVar2,iVar3,0);
      }
      *(undefined4 *)(iVar3 + 0x40) = uVar2;
      return;
    }
    iVar5 = func_0x00e899f0();
    uVar9 = 0x229aef;
    uVar2 = 0x141e7f8;
    if (cRam0141e7f0 == '\0') {
      uVar6 = func_0x00e8e7f8(0xf7);
      *(undefined4 *)PTR_DAT_0127db94 = uVar6;
      cRam0141e7f0 = '\x01';
    }
    InitUIManager(iVar5);
    puVar1 = PTR_DAT_0127db94;
    iVar7 = *(int *)PTR_DAT_0127db94;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    *(undefined1 *)(iVar5 + 0x50) = *(undefined1 *)(*(int *)(iVar7 + 0x50) + 1);
    UIStateManager::FrGoToPhase(iVar5,0,0,1,1,0,iVar3,uVar2,ppiVar8,uVar9);
    return;
  }
  uVar2 = GameMode::get_ModePlay(iVar3,0);
  switch(uVar2) {
  case 3:
    ppuVar4 = &PTR_DAT_0127ed88;
    break;
  case 4:
    ppuVar4 = &PTR_DAT_0127eef8;
    break;
  case 5:
    ppuVar4 = &PTR_DAT_0127ecfc;
    break;
  case 6:
    ppuVar4 = &PTR_DAT_0127ede0;
    break;
  case 7:
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef00);
    TowerDefenceBattleHUD::_ctor(iVar3,param_1);
    goto LAB_002298bc;
  case 8:
    ppuVar4 = &PTR_DAT_0127effc;
    break;
  case 9:
    ppuVar4 = &PTR_DAT_0127ecf4;
    break;
  default:
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ed0c);
    CoopBattleHUD::_ctor(iVar3,param_1);
    goto LAB_002298bc;
  }
  iVar3 = func_0x00e919f4(*(undefined4 *)*ppuVar4);
  VersusBattleHUD::_ctor();
  *(int *)(iVar3 + 8) = param_1;
LAB_002298bc:
  *(int *)(param_1 + 0x38) = iVar3;
  return;
}



// void InGameUIScript__CreateNetStatistics (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x2258c4

void InGameUIScript::CreateNetStatistics(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStackY_a8 [128];
  undefined1 *puVar6;
  undefined4 uVar7;
  
  puVar6 = auStackY_a8 + 0xa0;
  if (cRam0141e7f8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3dc);
    *(undefined4 *)PTR_DAT_0127ee70 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3dd);
    *(undefined4 *)PTR_DAT_0127ee80 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3de);
    *(undefined4 *)PTR_DAT_0127ee88 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3df);
    *(undefined4 *)PTR_DAT_0127ee7c = uVar2;
    uVar2 = func_0x00e8e7f8(0x3e0);
    *(undefined4 *)PTR_DAT_0127ee78 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3e1);
    *(undefined4 *)PTR_DAT_0127ee8c = uVar2;
    uVar2 = func_0x00e8e7f8(0x3e2);
    *(undefined4 *)PTR_DAT_0127ee74 = uVar2;
    cRam0141e7f8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if ((iVar3 != 0) && (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 != 0)) {
    uVar2 = GameMode::get_ModePlay(iVar3,0);
    switch(uVar2) {
    default:
      uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee84);
      NetStatisticsUIForSurvival::_ctor(uVar2,param_1,0);
      break;
    case 2:
      uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee70);
      NetStatisticsUIForBoss::_ctor(uVar2,param_1,0);
      break;
    case 3:
      uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee80);
      NetStatisticsUIForFFA::_ctor(uVar2,param_1,0);
      break;
    case 4:
      uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee88);
      NetStatisticsUIForTDM::_ctor(uVar2,param_1,0);
      break;
    case 5:
      uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee7c);
      NetStatisticsUIForCTFTDM::_ctor(uVar2,param_1,0);
      break;
    case 6:
      uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee78);
      NetStatisticsUIForCTFFFA::_ctor(uVar2,param_1,0);
      break;
    case 8:
      uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee8c);
      NetStatisticsUIForVIP::_ctor(uVar2,param_1,0);
      break;
    case 9:
      uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee74);
      NetStatisticsUIForCMI::_ctor(uVar2,param_1,0);
    }
    *(undefined4 *)(param_1 + 0x40) = uVar2;
    return;
  }
  iVar3 = func_0x00e899f0();
  uVar7 = 0x229aef;
  uVar2 = 0x141e7f8;
  if (cRam0141e7f0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xf7);
    *(undefined4 *)PTR_DAT_0127db94 = uVar4;
    cRam0141e7f0 = '\x01';
  }
  InitUIManager(iVar3);
  puVar1 = PTR_DAT_0127db94;
  iVar5 = *(int *)PTR_DAT_0127db94;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  *(undefined1 *)(iVar3 + 0x50) = *(undefined1 *)(*(int *)(iVar5 + 0x50) + 1);
  UIStateManager::FrGoToPhase(iVar3,0,0,1,1,0,param_1,uVar2,puVar6,uVar7);
  return;
}



// void InGameUIScript__Start (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x225af0

void InGameUIScript::Start(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141e7f0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xf7);
    *(undefined4 *)PTR_DAT_0127db94 = uVar2;
    cRam0141e7f0 = '\x01';
  }
  InitUIManager(param_1);
  puVar1 = PTR_DAT_0127db94;
  iVar3 = *(int *)PTR_DAT_0127db94;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  *(undefined1 *)(param_1 + 0x50) = *(undefined1 *)(*(int *)(iVar3 + 0x50) + 1);
  UIStateManager::FrGoToPhase(param_1,0,0,1,1,0);
  return;
}



// void InGameUIScript__InitUIManager (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x225b68

undefined4 InGameUIScript::InitUIManager(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int extraout_r1;
  undefined4 extraout_r2;
  uint uVar9;
  undefined *puVar10;
  undefined *unaff_r8;
  int iVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined8 uVar12;
  undefined4 uStack_48;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  
  if (cRam0141e800 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3cb);
    *(undefined4 *)PTR_DAT_0127efa0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x501);
    *(undefined4 *)PTR_DAT_0127f1dc = uVar2;
    cRam0141e800 = '\x01';
  }
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    Res2DManager::Init(iVar3,0x16,0);
    iVar3 = UnityEngine.Component::get_gameObject(param_1,0);
    if (iVar3 != 0) {
      piVar4 = (int *)UnityEngine.GameObject::AddComponent(iVar3,*(undefined4 *)PTR_DAT_0127f1dc,0);
      if (piVar4 == (int *)0x0) {
LAB_00229c3c:
        *(undefined4 *)(param_1 + 0x24) = 0;
      }
      else {
        uVar9 = (uint)*(byte *)(*(int *)PTR_DAT_0127efa0 + 0xa8);
        if ((*(byte *)(*piVar4 + 0xa8) < uVar9) ||
           (*(int *)(*(int *)(*piVar4 + 0x58) + uVar9 * 4 + -4) != *(int *)PTR_DAT_0127efa0))
        goto LAB_00229c3c;
        *(int **)(param_1 + 0x24) = piVar4;
        if (piVar4 != (int *)0x0) {
          UIManager::SetParameter(piVar4,0x18,2,0);
          if (*(int *)(param_1 + 0x24) != 0) {
            UIManager::SetUIHandler(*(int *)(param_1 + 0x24),param_1,0);
            uVar2 = UIStateManager::GetPopup(param_1,0);
            *(undefined4 *)(param_1 + 0x28) = uVar2;
            return extraout_s0;
          }
          goto LAB_00229c42;
        }
      }
      func_0x00e899f0();
    }
  }
LAB_00229c42:
  iVar3 = func_0x00e899f0();
  puVar10 = (undefined *)0x141e804;
  uVar2 = extraout_s0_00;
  if (cRam0141e804 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    uVar2 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    param_1 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x50e);
    *(undefined4 *)PTR_DAT_0127f210 = uVar2;
    uVar2 = func_0x00e8f1d0(0x50f);
    cRam0141e804 = '\x01';
    *(undefined4 *)PTR_DAT_0127f214 = uVar2;
    uVar2 = extraout_s0_01;
  }
  iVar7 = extraout_r1;
  switch(extraout_r1) {
  case 0:
    iVar5 = Res2DManager::GetInstance(0,0);
    if (iVar5 != 0) {
      Res2DManager::SetResUI(iVar5,0,0);
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 != 0) {
        Res2DManager::SetResUI(iVar5,0xf,0);
        iVar5 = Res2DManager::GetInstance(0,0);
        if (iVar5 != 0) {
          Res2DManager::SetResUI(iVar5,0x11,0);
          iVar5 = Res2DManager::GetInstance(0,0);
          if (iVar5 != 0) {
            Res2DManager::SetResUI(iVar5,9,0);
            iVar5 = Res2DManager::GetInstance(0,0);
            if (iVar5 != 0) {
              Res2DManager::SetResUI(iVar5,0x17,0);
              iVar5 = Res2DManager::GetInstance(0,0);
              if (iVar5 != 0) {
                Res2DManager::SetResUI(iVar5,0x1b,0);
                iVar5 = Res2DManager::GetInstance(0,0);
                if (iVar5 != 0) {
                  Res2DManager::SetResUI(iVar5,0x13,0);
                  puVar10 = PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar5 = GameApp::GetInstance(0,0);
                  if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
                    iVar5 = GameMode::IsSingle(iVar5,0);
                    iVar6 = *(int *)puVar10;
                    if (iVar5 == 1) {
                      if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar6 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar5 = GameApp::GetInstance(0,0);
                      if ((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) {
                        iVar7 = UserState::GetStage(iVar5,0);
                        unaff_r8 = PTR_DAT_0127cb44;
                        iVar5 = *(int *)PTR_DAT_0127cb44;
                        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar5 = *(int *)unaff_r8;
                        }
                        iVar6 = *(int *)(iVar5 + 0x50);
                        iVar11 = *(int *)(iVar6 + 0x50);
                        if (iVar7 < iVar11) {
                          if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar5 = GameApp::GetInstance(0,0);
                          if ((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0))
                          {
                            iVar7 = UserState::GetStage(iVar5,0);
                            iVar5 = *(int *)unaff_r8;
                            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar5 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar5 = *(int *)unaff_r8;
                            }
                            param_1 = *(int *)(*(int *)(iVar5 + 0x50) + 0x54);
                            iVar5 = GameApp::GetInstance(0,0);
                            if ((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)
                               ) {
                              iVar5 = UserState::GetSubStage(iVar5,0);
                              iVar5 = param_1 * iVar7 + iVar5;
                              goto code_r0x0022a166;
                            }
                          }
                        }
                        else {
                          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar6 = *(int *)(*(int *)unaff_r8 + 0x50);
                            iVar11 = *(int *)(iVar6 + 0x50);
                          }
                          iVar7 = *(int *)(iVar6 + 0x54);
                          if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar5 = GameApp::GetInstance(0,0);
                          if ((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0))
                          {
                            iVar5 = UserState::GetStage(iVar5,0);
                            puVar1 = PTR_DAT_0127f210;
                            *(int *)(iVar3 + 0x4c) =
                                 (iVar7 * iVar11 + iVar5) -
                                 *(int *)(*(int *)(*(int *)unaff_r8 + 0x50) + 0x50);
                            UnityEngine.Debug::Log(0,*(undefined4 *)puVar1,0);
code_r0x0022a16a:
                            iVar5 = Res2DManager::GetInstance(0,0);
                            if (iVar5 != 0) {
                              unaff_r8 = (undefined *)0x0;
                              Res2DManager::SetResData(iVar5,*(int *)(iVar3 + 0x4c) + 0x13,0);
                              auStack_44[0] = 0x13;
                              iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,auStack_44);
                              uStack_48 = *(undefined4 *)(iVar3 + 0x4c);
                              puVar10 = (undefined *)
                                        func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_48);
                              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              uVar2 = System.String::Concat
                                                (0,*(undefined4 *)PTR_DAT_0127f214,iVar7,puVar10);
                              UnityEngine.Debug::Log(0,uVar2,0);
                              iVar5 = Res2DManager::GetInstance(0,0);
                              if (iVar5 != 0) {
                                Res2DManager::SetResData(iVar5,0,0);
                                iVar5 = Res2DManager::GetInstance(0,0);
                                if (iVar5 != 0) {
                                  Res2DManager::SetResData(iVar5,1,0xc,0);
                                  StartLoading(iVar3,0,100);
                                  uVar2 = SetIPadScreen();
                                  return uVar2;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    else {
                      if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar6 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar5 = GameApp::GetInstance(0,0);
                      if ((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) {
                        iVar7 = UserState::GetNetStage(iVar5,0);
                        unaff_r8 = PTR_DAT_0127cb44;
                        iVar5 = *(int *)PTR_DAT_0127cb44;
                        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar5 = *(int *)unaff_r8;
                        }
                        iVar6 = *(int *)(iVar5 + 0x50);
                        iVar11 = *(int *)(iVar6 + 0x50);
                        if (iVar7 < iVar11) {
                          if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar5 = GameApp::GetInstance(0,0);
                          if ((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0))
                          {
                            iVar7 = UserState::GetNetStage(iVar5,0);
                            iVar5 = *(int *)unaff_r8;
                            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar5 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar5 = *(int *)unaff_r8;
                            }
                            iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x54);
                            iVar5 = iVar5 * iVar7 + iVar5 + -1;
code_r0x0022a166:
                            *(int *)(iVar3 + 0x4c) = iVar5;
                            goto code_r0x0022a16a;
                          }
                        }
                        else {
                          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar6 = *(int *)(*(int *)unaff_r8 + 0x50);
                            iVar11 = *(int *)(iVar6 + 0x50);
                          }
                          iVar7 = *(int *)(iVar6 + 0x54);
                          if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar5 = GameApp::GetInstance(0,0);
                          if ((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0))
                          {
                            iVar5 = UserState::GetNetStage(iVar5,0);
                            iVar5 = (iVar7 * iVar11 + iVar5) -
                                    *(int *)(*(int *)(*(int *)unaff_r8 + 0x50) + 0x50);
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
    if (*(int *)(iVar3 + 0x34) == 0) {
      func_0x00e899f0();
      goto code_r0x00229f18;
    }
    goto code_r0x00229f72;
  default:
    goto LAB_00229fbc;
  case 6:
code_r0x00229f18:
    SetIPadScreen();
    SetIPhone5Screen();
    if (*(int *)(iVar3 + 0x38) == 0) {
      func_0x00e899f0();
      goto code_r0x00229f2a;
    }
code_r0x00229f72:
    uVar2 = 5;
code_r0x00229fb0:
    func_0x00e97d5c(&uStack_40,uVar2);
    uVar2 = (*(code *)*puStack_3c)(uStack_40);
LAB_00229fbc:
    return uVar2;
  case 7:
code_r0x00229f2a:
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UIConstant::InitScreenInfo(0,0);
    if (*(int *)(iVar3 + 0x3c) != 0) goto code_r0x00229fac;
    break;
  case 0xe:
    if (*(int *)(iVar3 + 0x44) != 0) goto code_r0x00229f72;
    func_0x00e899f0();
  case 0xf:
    if (*(int *)(iVar3 + 0x48) != 0) goto code_r0x00229f72;
    break;
  case 0x10:
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UIConstant::InitScreenInfo(0,0);
    if (*(int *)(iVar3 + 0x40) == 0) goto code_r0x0022a240;
code_r0x00229fac:
    uVar2 = 8;
    goto code_r0x00229fb0;
  }
  func_0x00e899f0();
code_r0x0022a240:
  uVar12 = func_0x00e899f0();
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    Res2DManager::LoadResInit(iVar3,(int)((ulonglong)uVar12 >> 0x20),extraout_r2,0);
    uVar2 = UIStateManager::FrGoToPhase((int)uVar12,1,0,1,0,0,unaff_r8,param_1,iVar7,puVar10);
    return uVar2;
  }
  func_0x00e899f0();
  if (cRam0141e810 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e810 = '\x01';
  }
  iVar3 = UnityEngine.Screen::get_width(0,0);
  if (iVar3 != 0x400) {
    return extraout_s0_02;
  }
  uVar2 = UnityEngine.Screen::get_width(0,0);
  puVar10 = PTR_DAT_0127ccd8;
  iVar3 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar10;
  }
  uVar12 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
  *(int *)(*(int *)(iVar3 + 0x50) + 8) = (int)uVar12;
  uVar2 = UnityEngine.Screen::get_height((int)uVar12,0,0);
  uVar12 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
  puVar8 = *(undefined4 **)(*(int *)puVar10 + 0x50);
  puVar8[3] = (int)uVar12;
  *puVar8 = 0x3f800000;
  puVar8[1] = 0x3f800000;
  return (int)uVar12;
}



// void InGameUIScript__FrInit (InGameUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x225c48

undefined4 InGameUIScript::FrInit(undefined4 param_1,int param_2,int param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 extraout_r2;
  int unaff_r4;
  undefined *puVar6;
  undefined *unaff_r8;
  int iVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined8 uVar8;
  undefined4 uStack_30;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  puVar6 = (undefined *)0x141e804;
  if (cRam0141e804 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    uVar2 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    unaff_r4 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x50e);
    *(undefined4 *)PTR_DAT_0127f210 = uVar2;
    uVar2 = func_0x00e8f1d0(0x50f);
    cRam0141e804 = '\x01';
    *(undefined4 *)PTR_DAT_0127f214 = uVar2;
    param_1 = extraout_s0;
  }
  switch(param_3) {
  case 0:
    iVar4 = Res2DManager::GetInstance(0,0);
    if (iVar4 != 0) {
      Res2DManager::SetResUI(iVar4,0,0);
      iVar4 = Res2DManager::GetInstance(0,0);
      if (iVar4 != 0) {
        Res2DManager::SetResUI(iVar4,0xf,0);
        iVar4 = Res2DManager::GetInstance(0,0);
        if (iVar4 != 0) {
          Res2DManager::SetResUI(iVar4,0x11,0);
          iVar4 = Res2DManager::GetInstance(0,0);
          if (iVar4 != 0) {
            Res2DManager::SetResUI(iVar4,9,0);
            iVar4 = Res2DManager::GetInstance(0,0);
            if (iVar4 != 0) {
              Res2DManager::SetResUI(iVar4,0x17,0);
              iVar4 = Res2DManager::GetInstance(0,0);
              if (iVar4 != 0) {
                Res2DManager::SetResUI(iVar4,0x1b,0);
                iVar4 = Res2DManager::GetInstance(0,0);
                if (iVar4 != 0) {
                  Res2DManager::SetResUI(iVar4,0x13,0);
                  puVar6 = PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar4 = GameApp::GetInstance(0,0);
                  if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
                    iVar4 = GameMode::IsSingle(iVar4,0);
                    iVar3 = *(int *)puVar6;
                    if (iVar4 == 1) {
                      if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar3 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar4 = GameApp::GetInstance(0,0);
                      if ((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)) {
                        param_3 = UserState::GetStage(iVar4,0);
                        unaff_r8 = PTR_DAT_0127cb44;
                        iVar4 = *(int *)PTR_DAT_0127cb44;
                        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar4 = *(int *)unaff_r8;
                        }
                        iVar3 = *(int *)(iVar4 + 0x50);
                        iVar7 = *(int *)(iVar3 + 0x50);
                        if (param_3 < iVar7) {
                          if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar4 = GameApp::GetInstance(0,0);
                          if ((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0))
                          {
                            param_3 = UserState::GetStage(iVar4,0);
                            iVar4 = *(int *)unaff_r8;
                            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar4 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar4 = *(int *)unaff_r8;
                            }
                            unaff_r4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x54);
                            iVar4 = GameApp::GetInstance(0,0);
                            if ((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)
                               ) {
                              iVar4 = UserState::GetSubStage(iVar4,0);
                              iVar4 = unaff_r4 * param_3 + iVar4;
                              goto code_r0x0022a166;
                            }
                          }
                        }
                        else {
                          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar3 = *(int *)(*(int *)unaff_r8 + 0x50);
                            iVar7 = *(int *)(iVar3 + 0x50);
                          }
                          param_3 = *(int *)(iVar3 + 0x54);
                          if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar4 = GameApp::GetInstance(0,0);
                          if ((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0))
                          {
                            iVar4 = UserState::GetStage(iVar4,0);
                            puVar1 = PTR_DAT_0127f210;
                            *(int *)(param_2 + 0x4c) =
                                 (param_3 * iVar7 + iVar4) -
                                 *(int *)(*(int *)(*(int *)unaff_r8 + 0x50) + 0x50);
                            UnityEngine.Debug::Log(0,*(undefined4 *)puVar1,0);
code_r0x0022a16a:
                            iVar4 = Res2DManager::GetInstance(0,0);
                            if (iVar4 != 0) {
                              unaff_r8 = (undefined *)0x0;
                              Res2DManager::SetResData(iVar4,*(int *)(param_2 + 0x4c) + 0x13,0);
                              auStack_2c[0] = 0x13;
                              param_3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,auStack_2c);
                              uStack_30 = *(undefined4 *)(param_2 + 0x4c);
                              puVar6 = (undefined *)
                                       func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_30);
                              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              uVar2 = System.String::Concat
                                                (0,*(undefined4 *)PTR_DAT_0127f214,param_3,puVar6);
                              UnityEngine.Debug::Log(0,uVar2,0);
                              iVar4 = Res2DManager::GetInstance(0,0);
                              if (iVar4 != 0) {
                                Res2DManager::SetResData(iVar4,0,0);
                                iVar4 = Res2DManager::GetInstance(0,0);
                                if (iVar4 != 0) {
                                  Res2DManager::SetResData(iVar4,1,0xc,0);
                                  StartLoading(param_2,0,100);
                                  uVar2 = SetIPadScreen();
                                  return uVar2;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    else {
                      if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar3 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar4 = GameApp::GetInstance(0,0);
                      if ((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)) {
                        param_3 = UserState::GetNetStage(iVar4,0);
                        unaff_r8 = PTR_DAT_0127cb44;
                        iVar4 = *(int *)PTR_DAT_0127cb44;
                        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar4 = *(int *)unaff_r8;
                        }
                        iVar3 = *(int *)(iVar4 + 0x50);
                        iVar7 = *(int *)(iVar3 + 0x50);
                        if (param_3 < iVar7) {
                          if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar4 = GameApp::GetInstance(0,0);
                          if ((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0))
                          {
                            param_3 = UserState::GetNetStage(iVar4,0);
                            iVar4 = *(int *)unaff_r8;
                            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar4 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar4 = *(int *)unaff_r8;
                            }
                            iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x54);
                            iVar4 = iVar4 * param_3 + iVar4 + -1;
code_r0x0022a166:
                            *(int *)(param_2 + 0x4c) = iVar4;
                            goto code_r0x0022a16a;
                          }
                        }
                        else {
                          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar3 = *(int *)(*(int *)unaff_r8 + 0x50);
                            iVar7 = *(int *)(iVar3 + 0x50);
                          }
                          param_3 = *(int *)(iVar3 + 0x54);
                          if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar4 = GameApp::GetInstance(0,0);
                          if ((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0))
                          {
                            iVar4 = UserState::GetNetStage(iVar4,0);
                            iVar4 = (param_3 * iVar7 + iVar4) -
                                    *(int *)(*(int *)(*(int *)unaff_r8 + 0x50) + 0x50);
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
    if (*(int *)(param_2 + 0x34) == 0) {
      func_0x00e899f0();
      goto code_r0x00229f18;
    }
    goto code_r0x00229f72;
  default:
    goto LAB_00229fbc;
  case 6:
code_r0x00229f18:
    SetIPadScreen();
    SetIPhone5Screen();
    if (*(int *)(param_2 + 0x38) == 0) {
      func_0x00e899f0();
      goto code_r0x00229f2a;
    }
code_r0x00229f72:
    uVar2 = 5;
code_r0x00229fb0:
    func_0x00e97d5c(&uStack_28,uVar2);
    param_1 = (*(code *)*puStack_24)(uStack_28);
LAB_00229fbc:
    return param_1;
  case 7:
code_r0x00229f2a:
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UIConstant::InitScreenInfo(0,0);
    if (*(int *)(param_2 + 0x3c) != 0) goto code_r0x00229fac;
    break;
  case 0xe:
    if (*(int *)(param_2 + 0x44) != 0) goto code_r0x00229f72;
    func_0x00e899f0();
  case 0xf:
    if (*(int *)(param_2 + 0x48) != 0) goto code_r0x00229f72;
    break;
  case 0x10:
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UIConstant::InitScreenInfo(0,0);
    if (*(int *)(param_2 + 0x40) == 0) goto code_r0x0022a240;
code_r0x00229fac:
    uVar2 = 8;
    goto code_r0x00229fb0;
  }
  func_0x00e899f0();
code_r0x0022a240:
  uVar8 = func_0x00e899f0();
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    Res2DManager::LoadResInit(iVar4,(int)((ulonglong)uVar8 >> 0x20),extraout_r2,0);
    uVar2 = UIStateManager::FrGoToPhase((int)uVar8,1,0,1,0,0,unaff_r8,unaff_r4,param_3,puVar6);
    return uVar2;
  }
  func_0x00e899f0();
  if (cRam0141e810 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e810 = '\x01';
  }
  iVar4 = UnityEngine.Screen::get_width(0,0);
  if (iVar4 != 0x400) {
    return extraout_s0_00;
  }
  uVar2 = UnityEngine.Screen::get_width(0,0);
  puVar6 = PTR_DAT_0127ccd8;
  iVar4 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar6;
  }
  uVar8 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
  *(int *)(*(int *)(iVar4 + 0x50) + 8) = (int)uVar8;
  uVar2 = UnityEngine.Screen::get_height((int)uVar8,0,0);
  uVar8 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
  puVar5 = *(undefined4 **)(*(int *)puVar6 + 0x50);
  puVar5[3] = (int)uVar8;
  *puVar5 = 0x3f800000;
  puVar5[1] = 0x3f800000;
  return (int)uVar8;
}



// void InGameUIScript__StartLoading (InGameUIScript_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x226244

undefined4 InGameUIScript::StartLoading(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 extraout_s0;
  undefined8 uVar5;
  
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    Res2DManager::LoadResInit(iVar2,param_2,param_3,0);
    uVar4 = UIStateManager::FrGoToPhase(param_1,1,0,1,0,0);
    return uVar4;
  }
  func_0x00e899f0();
  if (cRam0141e810 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141e810 = '\x01';
  }
  iVar2 = UnityEngine.Screen::get_width(0,0);
  if (iVar2 != 0x400) {
    return extraout_s0;
  }
  uVar4 = UnityEngine.Screen::get_width(0,0);
  puVar1 = PTR_DAT_0127ccd8;
  iVar2 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)puVar1;
  }
  uVar5 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
  *(int *)(*(int *)(iVar2 + 0x50) + 8) = (int)uVar5;
  uVar4 = UnityEngine.Screen::get_height((int)uVar5,0,0);
  uVar5 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
  puVar3 = *(undefined4 **)(*(int *)puVar1 + 0x50);
  puVar3[3] = (int)uVar5;
  *puVar3 = 0x3f800000;
  puVar3[1] = 0x3f800000;
  return (int)uVar5;
}



// void InGameUIScript__SetIPadScreen (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x22628c

undefined4 InGameUIScript::SetIPadScreen(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 extraout_s0;
  undefined8 uVar5;
  
  if (cRam0141e810 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e810 = '\x01';
  }
  iVar3 = UnityEngine.Screen::get_width(0,0);
  if (iVar3 != 0x400) {
    return extraout_s0;
  }
  uVar2 = UnityEngine.Screen::get_width(0,0);
  puVar1 = PTR_DAT_0127ccd8;
  iVar3 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar5 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
  *(int *)(*(int *)(iVar3 + 0x50) + 8) = (int)uVar5;
  uVar2 = UnityEngine.Screen::get_height((int)uVar5,0,0);
  uVar5 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
  puVar4 = *(undefined4 **)(*(int *)puVar1 + 0x50);
  puVar4[3] = (int)uVar5;
  *puVar4 = 0x3f800000;
  puVar4[1] = 0x3f800000;
  return (int)uVar5;
}



// void InGameUIScript__SetIPhone5Screen (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x22632c

undefined4 InGameUIScript::SetIPhone5Screen(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 extraout_s0;
  undefined8 uVar5;
  
  if (cRam0141e814 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar2;
    cRam0141e814 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = UIConstant::Is16By9(0,0);
  if (iVar2 != 1) {
    return extraout_s0;
  }
  uVar3 = UnityEngine.Screen::get_width(0,0);
  puVar1 = PTR_DAT_0127ccd8;
  iVar2 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)puVar1;
  }
  uVar5 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  *(int *)(*(int *)(iVar2 + 0x50) + 8) = (int)uVar5;
  uVar3 = UnityEngine.Screen::get_height((int)uVar5,0,0);
  uVar5 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  puVar4 = *(undefined4 **)(*(int *)puVar1 + 0x50);
  puVar4[3] = (int)uVar5;
  *puVar4 = 0x3f800000;
  puVar4[1] = 0x3f800000;
  return (int)uVar5;
}



// void InGameUIScript__FrClose (InGameUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x2263f0

undefined * InGameUIScript::FrClose(int param_1,undefined4 param_2)

{
  byte bVar1;
  char cVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int **ppiStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int *piStack_48;
  undefined *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  puVar3 = (undefined *)(uint)bRam0141e808;
  if (puVar3 == (undefined *)0x0) {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    puVar3 = (undefined *)0x1;
    bRam0141e808 = 1;
  }
  switch(param_2) {
  case 0:
    param_2 = 0;
    iVar5 = UnityEngine.Component::get_transform(param_1,0);
    UnityEngine.Vector3::get_up(&uStack_28,0,0);
    uStack_40 = uStack_20;
    uStack_3c = 0x461c4000;
    uStack_38 = 0;
    UnityEngine.Vector3::op_Multiply(&iStack_34,0,uStack_28,uStack_24);
    param_1 = 0;
    if (iVar5 != 0) {
      uStack_40 = 0;
      puVar3 = (undefined *)UnityEngine.Transform::set_position(iVar5,iStack_34,uStack_30,uStack_2c)
      ;
      return puVar3;
    }
    break;
  case 1:
    if (*(int *)(param_1 + 0x34) != 0) {
      uVar4 = 6;
      goto code_r0x0022a50a;
    }
    break;
  default:
    goto LAB_0022a516;
  case 6:
    if (*(int *)(param_1 + 0x38) != 0) {
      func_0x00e97d5c(&uStack_1c,9);
      (*(code *)*puStack_18)(uStack_1c);
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar3 = (undefined *)UIConstant::InitScreenInfo(0,0);
      return puVar3;
    }
    break;
  case 7:
    if (*(int *)(param_1 + 0x3c) != 0) {
code_r0x0022a506:
      uVar4 = 9;
code_r0x0022a50a:
      func_0x00e97d5c(&uStack_1c,uVar4);
      puVar3 = (undefined *)(*(code *)*puStack_18)(uStack_1c);
      return puVar3;
    }
    break;
  case 0xe:
    goto code_r0x0022a4d2;
  case 0xf:
    iVar5 = *(int *)(param_1 + 0x48);
    goto code_r0x0022a4d8;
  case 0x10:
    if (*(int *)(param_1 + 0x40) != 0) goto code_r0x0022a506;
    goto code_r0x0022a51e;
  }
  func_0x00e899f0();
code_r0x0022a4d2:
  iVar5 = *(int *)(param_1 + 0x44);
code_r0x0022a4d8:
  if (iVar5 != 0) {
    func_0x00e97d5c(&uStack_1c,6);
    (*(code *)*puStack_18)(uStack_1c);
    puVar3 = (undefined *)UIStateManager::FrGetNextPhase(param_1,0);
    if (puVar3 == (undefined *)0x6) {
      puVar3 = (undefined *)GotoBattleUI(param_1);
    }
LAB_0022a516:
    return puVar3;
  }
  func_0x00e899f0();
code_r0x0022a51e:
  iVar5 = func_0x00e899f0();
  puStack_44 = &UNK_0022a523;
  iStack_4c = param_1;
  piStack_48 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar5 + 0x24) != 0) {
    UIManager::SetEnable(*(int *)(iVar5 + 0x24),1,0);
    if (*(int *)(iVar5 + 0x24) != 0) {
      UIManager::SetUIHandler(*(int *)(iVar5 + 0x24),*(undefined4 *)(iVar5 + 0x38),0);
      puVar3 = *(undefined **)(iVar5 + 0x28);
      if (puVar3 != (undefined *)0x0) {
        *(undefined4 *)(puVar3 + 0x24) = *(undefined4 *)(iVar5 + 0x38);
        return puVar3;
      }
    }
  }
  uVar11 = func_0x00e899f0();
  iVar9 = (int)(uVar11 >> 0x20);
  iVar8 = (int)uVar11;
  uStack_50 = 0x22a559;
  uStack_58 = 0x141e808;
  iStack_60 = iVar5;
  uStack_5c = param_2;
  ppiStack_54 = &piStack_48;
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
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if ((iVar5 == 0) || (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 == 0)) goto LAB_0022ac28;
  puVar6 = (undefined *)GameMode::IsMultiPlayer(iVar5,0);
  if ((iVar9 != 0x10) &&
     ((puVar6 = (undefined *)((uint)puVar6 ^ 1), puVar6 == (undefined *)0x0 &&
      (puVar7 = (undefined *)UpdateNetwork(iVar8), puVar6 = (undefined *)0x0,
      puVar7 != (undefined *)0x0)))) {
    return puVar7;
  }
  if (0x10ffffffff < uVar11) {
    return puVar6;
  }
  puVar6 = &UNK_0022a660 + iVar9 * 4;
  switch(iVar9) {
  case 0:
    uVar4 = 6;
code_r0x0022ab38:
    uVar10 = 0;
code_r0x0022ab3a:
    puVar6 = (undefined *)UIStateManager::FrGoToPhase(iVar8,uVar4,uVar10,0);
    break;
  case 1:
    if (*(int *)(iVar8 + 0x34) != 0) {
      func_0x00e97d5c(&uStack_68,7);
      (*(code *)*puStack_64)(uStack_68);
      puVar6 = (undefined *)UIStateManager::FrGetPreviousPhase(iVar8,0);
      puVar3 = PTR_DAT_0127db94;
      if (puVar6 != (undefined *)0x0) {
        return puVar6;
      }
      cVar2 = *(char *)(iVar8 + 0x50);
      iVar5 = *(int *)PTR_DAT_0127db94;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar3;
      }
      iVar9 = *(int *)(iVar5 + 0x50);
      if (cVar2 == *(char *)(iVar9 + 1)) {
        iVar5 = Res2DManager::GetInstance(0,0);
        if (iVar5 != 0) {
          puVar6 = (undefined *)Res2DManager::LoadResPro(iVar5,0);
          if (puVar6 != (undefined *)0x1) {
            return puVar6;
          }
          iVar5 = *(int *)puVar3;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar3;
          }
          bVar1 = *(byte *)(*(int *)(iVar5 + 0x50) + 2);
          *(byte *)(iVar8 + 0x50) = bVar1;
          return (undefined *)(uint)bVar1;
        }
      }
      else {
        cVar2 = *(char *)(iVar8 + 0x50);
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar3;
          iVar9 = *(int *)(iVar5 + 0x50);
        }
        if (cVar2 == *(char *)(iVar9 + 2)) {
          iVar5 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127f218,0);
          if ((iVar5 != 0) &&
             (iVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (iVar5,*(undefined4 *)PTR_DAT_0127ed9c), iVar5 != 0)) {
            MainScript::Init(iVar5,0);
            iVar5 = *(int *)puVar3;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar3;
            }
            bVar1 = *(byte *)(*(int *)(iVar5 + 0x50) + 3);
            *(byte *)(iVar8 + 0x50) = bVar1;
            return (undefined *)(uint)bVar1;
          }
        }
        else {
          bVar1 = *(byte *)(iVar8 + 0x50);
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)(*(int *)puVar3 + 0x50);
          }
          if ((undefined *)(uint)bVar1 != (undefined *)(uint)*(byte *)(iVar9 + 3)) {
            return (undefined *)(uint)*(byte *)(iVar9 + 3);
          }
          if (*(int *)(iVar8 + 0x34) != 0) {
            puVar6 = (undefined *)LoadingUI::FadeOutComplete();
            if (puVar6 != (undefined *)0x1) {
              return puVar6;
            }
            iVar5 = *(int *)puVar3;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar3;
            }
            **(undefined1 **)(iVar5 + 0x50) = 1;
            iVar5 = FadeAnimationScript::GetInstance(0,0);
            if (iVar5 != 0) {
              FadeAnimationScript::FadeOutBlack(iVar5,0);
              uVar4 = UIStateManager::FrGetPreviousPhase(iVar8,0);
              uVar10 = 1;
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
    if (*(int *)(iVar8 + 0x38) == 0) goto LAB_0022ac28;
    func_0x00e97d5c(&uStack_68,7);
    (*(code *)*puStack_64)(uStack_68);
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 == 0) || (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 == 0)) goto LAB_0022ac28;
    iVar5 = GameMode::IsMultiPlayer(iVar5,0);
    iVar9 = *(int *)puVar3;
    if (iVar5 == 1) {
      if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance(0,0);
      if ((iVar5 == 0) || (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 == 0)) goto LAB_0022ac28;
      iVar5 = GameWorld::get_State(iVar5,0);
      iVar9 = *(int *)puVar3;
      if (iVar5 == 2) {
        if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar5 = GameApp::GetInstance(0,0);
        if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
          iVar5 = GameMode::IsCoopMode(iVar5,0);
          if (iVar5 == 1) {
            uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
            LeaveRoomRequest::_ctor(uVar4,0);
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = GameApp::GetInstance(0,0);
            if ((iVar5 != 0) && (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0)) {
              NetworkManager::SendRequest(iVar5,uVar4,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar5 = Lobby::GetInstance(0,0);
              if (iVar5 != 0) {
                Lobby::set_IsMasterPlayer(iVar5,0,0);
                goto code_r0x0022a8a4;
              }
            }
          }
          else {
code_r0x0022a8a4:
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = GameApp::GetInstance(0,0);
            if ((iVar5 != 0) && (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0)) {
code_r0x0022aab2:
              GameWorld::SubmitBattleScores(iVar5,0);
              uVar4 = 0x10;
              goto code_r0x0022ab38;
            }
          }
        }
        goto LAB_0022ac28;
      }
      if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance(0,0);
      if ((iVar5 == 0) || (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 == 0)) goto LAB_0022ac28;
      puVar6 = (undefined *)GameWorld::get_State(iVar5,0);
      if (puVar6 != (undefined *)0x3) {
        return puVar6;
      }
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance(0,0);
      if ((iVar5 == 0) || (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 == 0)) goto LAB_0022ac28;
      iVar5 = GameMode::IsCoopMode(iVar5,0);
      if (iVar5 == 1) {
        uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
        LeaveRoomRequest::_ctor(uVar4,0);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar5 = GameApp::GetInstance(0,0);
        if ((iVar5 != 0) && (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0)) {
          NetworkManager::SendRequest(iVar5,uVar4,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = Lobby::GetInstance(0,0);
          if (iVar5 != 0) {
            Lobby::set_IsMasterPlayer(iVar5,0,0);
            goto code_r0x0022aa80;
          }
        }
        goto LAB_0022ac28;
      }
code_r0x0022aa80:
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance(0,0);
      if (iVar5 == 0) goto LAB_0022ac28;
      iVar5 = GameApp::GetGameWorld(iVar5,0);
      if (iVar5 != 0) goto code_r0x0022aab2;
      goto code_r0x0022ac30;
    }
    if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 == 0) || (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 == 0)) goto LAB_0022ac28;
    iVar5 = GameWorld::get_State(iVar5,0);
    iVar9 = *(int *)puVar3;
    if (iVar5 == 2) {
      if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance(0,0);
      if ((iVar5 != 0) && (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0)) {
code_r0x0022ab2a:
        GameWorld::SubmitBattleScores(iVar5,0);
        uVar4 = 7;
        goto code_r0x0022ab38;
      }
      goto LAB_0022ac28;
    }
    if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 == 0) || (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 == 0)) goto LAB_0022ac28;
    puVar6 = (undefined *)GameWorld::get_State(iVar5,0);
    if (puVar6 != (undefined *)0x3) {
      return puVar6;
    }
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_0022ac28;
    iVar5 = GameApp::GetGameWorld(iVar5,0);
    if (iVar5 != 0) goto code_r0x0022ab2a;
    goto code_r0x0022ac34;
  case 7:
    if (*(int *)(iVar8 + 0x3c) != 0) {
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
    if (*(int *)(iVar8 + 0x44) == 0) {
      func_0x00e899f0();
      goto code_r0x0022a8e8;
    }
code_r0x0022a8f0:
    uVar4 = 7;
code_r0x0022a902:
    func_0x00e97d5c(&uStack_68,uVar4);
    puVar6 = (undefined *)(*(code *)*puStack_64)(uStack_68);
    break;
  case 0xf:
code_r0x0022a8e8:
    if (*(int *)(iVar8 + 0x48) != 0) goto code_r0x0022a8f0;
LAB_0022ac28:
    func_0x00e899f0();
code_r0x0022ac2c:
    func_0x00e899f0();
code_r0x0022ac30:
    func_0x00e899f0();
code_r0x0022ac34:
    iVar5 = func_0x00e899f0();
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
    iVar8 = GameApp::GetInstance(0,0);
    if (iVar8 == 0) goto LAB_0022ae02;
    iVar8 = GameApp::GetNetworkManager(iVar8,0);
    *(int *)(iVar5 + 0x30) = iVar8;
    if (iVar8 == 0) {
LAB_0022ad16:
      puVar3 = (undefined *)0x0;
    }
    else {
      iVar8 = NetworkManager::get_IsDisconnected(iVar8,0);
      if (iVar8 == 0) {
        if (*(int *)(iVar5 + 0x30) == 0) goto LAB_0022ae02;
        iVar8 = NetworkManager::IsConnected(*(int *)(iVar5 + 0x30),0);
        if (iVar8 == 0) goto LAB_0022ace8;
LAB_0022acee:
        if (*(int *)(iVar5 + 0x30) == 0) {
LAB_0022ae02:
          uVar4 = func_0x00e899f0();
          puVar3 = (undefined *)UIStateManager::FrGoToPhase(uVar4,6,0,0);
          return puVar3;
        }
        iVar8 = NetworkManager::get_IsDisconnected(*(int *)(iVar5 + 0x30),0);
        if (iVar8 == 0) {
          if (*(int *)(iVar5 + 0x30) == 0) goto LAB_0022ae02;
          iVar5 = NetworkManager::get_IsDisplayErrorBox(*(int *)(iVar5 + 0x30),0);
          if (iVar5 == 0) goto LAB_0022ad16;
        }
      }
      else {
LAB_0022ace8:
        if (*(int *)(iVar5 + 0x54) != 0) goto LAB_0022acee;
        iVar8 = FadeAnimationScript::GetInstance(0,0);
        iVar9 = UnityEngine.Object::op_Inequality(0,iVar8,0,0);
        if (iVar9 == 1) {
          if (iVar8 == 0) goto LAB_0022ae02;
          FadeAnimationScript::FadeOutBlack(iVar8,0);
        }
        puVar3 = PTR_DAT_0127e7f0;
        iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
        UIPanelX::_ctor(iVar8,0);
        *(int *)(iVar8 + 0x3c) = iVar5;
        *(int *)(iVar5 + 0x54) = iVar8;
        if (iVar8 == 0) goto LAB_0022ae02;
        MessageBoxUI::Create(iVar8);
        iVar8 = *(int *)(iVar5 + 0x54);
        if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar4 = UIConstant::GetMessage(0,8,0);
        iVar9 = *(int *)puVar3;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar3;
        }
        if ((iVar8 == 0) ||
           (MessageBoxUI::CreateConfirm
                      (iVar8,uVar4,*(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x2e),
                       *(undefined1 *)(*(int *)(iVar9 + 0x50) + 8)), *(int *)(iVar5 + 0x54) == 0))
        goto LAB_0022ae02;
        func_0x00e97d5c(&uStack_90,0xe);
        (*(code *)*puStack_8c)(uStack_90);
        if (*(int *)(iVar5 + 0x28) == 0) goto LAB_0022ae02;
        uVar4 = *(undefined4 *)(iVar5 + 0x54);
        func_0x00e97d5c(&uStack_90,6);
        (*(code *)*puStack_8c)(uStack_90,uVar4);
        if (*(int *)(iVar5 + 0x28) == 0) goto LAB_0022ae02;
        UIManager::SetUIHandler(*(int *)(iVar5 + 0x28),iVar5,0);
      }
      puVar3 = (undefined *)0x1;
    }
    return puVar3;
  case 0x10:
    if (*(int *)(iVar8 + 0x40) != 0) goto code_r0x0022a8fe;
    goto code_r0x0022ac2c;
  }
  return puVar6;
}



// void InGameUIScript__GotoBattleUI (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x226524

undefined * InGameUIScript::GotoBattleUI(int param_1)

{
  byte bVar1;
  char cVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    UIManager::SetEnable(*(int *)(param_1 + 0x24),1,0);
    if (*(int *)(param_1 + 0x24) != 0) {
      UIManager::SetUIHandler(*(int *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x38),0);
      puVar3 = *(undefined **)(param_1 + 0x28);
      if (puVar3 != (undefined *)0x0) {
        *(undefined4 *)(puVar3 + 0x24) = *(undefined4 *)(param_1 + 0x38);
        return puVar3;
      }
    }
  }
  uVar11 = func_0x00e899f0();
  iVar9 = (int)(uVar11 >> 0x20);
  iVar8 = (int)uVar11;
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
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if ((iVar5 == 0) || (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 == 0)) goto LAB_0022ac28;
  puVar6 = (undefined *)GameMode::IsMultiPlayer(iVar5,0);
  if ((iVar9 != 0x10) &&
     ((puVar6 = (undefined *)((uint)puVar6 ^ 1), puVar6 == (undefined *)0x0 &&
      (puVar7 = (undefined *)UpdateNetwork(iVar8), puVar6 = (undefined *)0x0,
      puVar7 != (undefined *)0x0)))) {
    return puVar7;
  }
  if (0x10ffffffff < uVar11) {
    return puVar6;
  }
  puVar6 = &UNK_0022a660 + iVar9 * 4;
  switch(iVar9) {
  case 0:
    uVar4 = 6;
code_r0x0022ab38:
    uVar10 = 0;
code_r0x0022ab3a:
    puVar6 = (undefined *)UIStateManager::FrGoToPhase(iVar8,uVar4,uVar10,0);
    break;
  case 1:
    if (*(int *)(iVar8 + 0x34) != 0) {
      func_0x00e97d5c(&uStack_28,7);
      (*(code *)*puStack_24)(uStack_28);
      puVar6 = (undefined *)UIStateManager::FrGetPreviousPhase(iVar8,0);
      puVar3 = PTR_DAT_0127db94;
      if (puVar6 != (undefined *)0x0) {
        return puVar6;
      }
      cVar2 = *(char *)(iVar8 + 0x50);
      iVar9 = *(int *)PTR_DAT_0127db94;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar3;
      }
      iVar5 = *(int *)(iVar9 + 0x50);
      if (cVar2 == *(char *)(iVar5 + 1)) {
        iVar9 = Res2DManager::GetInstance(0,0);
        if (iVar9 != 0) {
          puVar6 = (undefined *)Res2DManager::LoadResPro(iVar9,0);
          if (puVar6 != (undefined *)0x1) {
            return puVar6;
          }
          iVar9 = *(int *)puVar3;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar3;
          }
          bVar1 = *(byte *)(*(int *)(iVar9 + 0x50) + 2);
          *(byte *)(iVar8 + 0x50) = bVar1;
          return (undefined *)(uint)bVar1;
        }
      }
      else {
        cVar2 = *(char *)(iVar8 + 0x50);
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar3;
          iVar5 = *(int *)(iVar9 + 0x50);
        }
        if (cVar2 == *(char *)(iVar5 + 2)) {
          iVar9 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127f218,0);
          if ((iVar9 != 0) &&
             (iVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (iVar9,*(undefined4 *)PTR_DAT_0127ed9c), iVar9 != 0)) {
            MainScript::Init(iVar9,0);
            iVar9 = *(int *)puVar3;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar3;
            }
            bVar1 = *(byte *)(*(int *)(iVar9 + 0x50) + 3);
            *(byte *)(iVar8 + 0x50) = bVar1;
            return (undefined *)(uint)bVar1;
          }
        }
        else {
          bVar1 = *(byte *)(iVar8 + 0x50);
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)(*(int *)puVar3 + 0x50);
          }
          if ((undefined *)(uint)bVar1 != (undefined *)(uint)*(byte *)(iVar5 + 3)) {
            return (undefined *)(uint)*(byte *)(iVar5 + 3);
          }
          if (*(int *)(iVar8 + 0x34) != 0) {
            puVar6 = (undefined *)LoadingUI::FadeOutComplete();
            if (puVar6 != (undefined *)0x1) {
              return puVar6;
            }
            iVar9 = *(int *)puVar3;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar3;
            }
            **(undefined1 **)(iVar9 + 0x50) = 1;
            iVar9 = FadeAnimationScript::GetInstance(0,0);
            if (iVar9 != 0) {
              FadeAnimationScript::FadeOutBlack(iVar9,0);
              uVar4 = UIStateManager::FrGetPreviousPhase(iVar8,0);
              uVar10 = 1;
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
    if (*(int *)(iVar8 + 0x38) == 0) goto LAB_0022ac28;
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0)) goto LAB_0022ac28;
    iVar9 = GameMode::IsMultiPlayer(iVar9,0);
    iVar5 = *(int *)puVar3;
    if (iVar9 == 1) {
      if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = GameApp::GetInstance(0,0);
      if ((iVar9 == 0) || (iVar9 = GameApp::GetGameWorld(iVar9,0), iVar9 == 0)) goto LAB_0022ac28;
      iVar9 = GameWorld::get_State(iVar9,0);
      iVar5 = *(int *)puVar3;
      if (iVar9 == 2) {
        if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar9 = GameApp::GetInstance(0,0);
        if ((iVar9 != 0) && (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 != 0)) {
          iVar9 = GameMode::IsCoopMode(iVar9,0);
          if (iVar9 == 1) {
            uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
            LeaveRoomRequest::_ctor(uVar4,0);
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar9 = GameApp::GetInstance(0,0);
            if ((iVar9 != 0) && (iVar9 = GameApp::GetNetworkManager(iVar9,0), iVar9 != 0)) {
              NetworkManager::SendRequest(iVar9,uVar4,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar9 = Lobby::GetInstance(0,0);
              if (iVar9 != 0) {
                Lobby::set_IsMasterPlayer(iVar9,0,0);
                goto code_r0x0022a8a4;
              }
            }
          }
          else {
code_r0x0022a8a4:
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar9 = GameApp::GetInstance(0,0);
            if ((iVar9 != 0) && (iVar9 = GameApp::GetGameWorld(iVar9,0), iVar9 != 0)) {
code_r0x0022aab2:
              GameWorld::SubmitBattleScores(iVar9,0);
              uVar4 = 0x10;
              goto code_r0x0022ab38;
            }
          }
        }
        goto LAB_0022ac28;
      }
      if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = GameApp::GetInstance(0,0);
      if ((iVar9 == 0) || (iVar9 = GameApp::GetGameWorld(iVar9,0), iVar9 == 0)) goto LAB_0022ac28;
      puVar6 = (undefined *)GameWorld::get_State(iVar9,0);
      if (puVar6 != (undefined *)0x3) {
        return puVar6;
      }
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = GameApp::GetInstance(0,0);
      if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0)) goto LAB_0022ac28;
      iVar9 = GameMode::IsCoopMode(iVar9,0);
      if (iVar9 == 1) {
        uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
        LeaveRoomRequest::_ctor(uVar4,0);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar9 = GameApp::GetInstance(0,0);
        if ((iVar9 != 0) && (iVar9 = GameApp::GetNetworkManager(iVar9,0), iVar9 != 0)) {
          NetworkManager::SendRequest(iVar9,uVar4,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = Lobby::GetInstance(0,0);
          if (iVar9 != 0) {
            Lobby::set_IsMasterPlayer(iVar9,0,0);
            goto code_r0x0022aa80;
          }
        }
        goto LAB_0022ac28;
      }
code_r0x0022aa80:
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = GameApp::GetInstance(0,0);
      if (iVar9 == 0) goto LAB_0022ac28;
      iVar9 = GameApp::GetGameWorld(iVar9,0);
      if (iVar9 != 0) goto code_r0x0022aab2;
      goto code_r0x0022ac30;
    }
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if ((iVar9 == 0) || (iVar9 = GameApp::GetGameWorld(iVar9,0), iVar9 == 0)) goto LAB_0022ac28;
    iVar9 = GameWorld::get_State(iVar9,0);
    iVar5 = *(int *)puVar3;
    if (iVar9 == 2) {
      if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = GameApp::GetInstance(0,0);
      if ((iVar9 != 0) && (iVar9 = GameApp::GetGameWorld(iVar9,0), iVar9 != 0)) {
code_r0x0022ab2a:
        GameWorld::SubmitBattleScores(iVar9,0);
        uVar4 = 7;
        goto code_r0x0022ab38;
      }
      goto LAB_0022ac28;
    }
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if ((iVar9 == 0) || (iVar9 = GameApp::GetGameWorld(iVar9,0), iVar9 == 0)) goto LAB_0022ac28;
    puVar6 = (undefined *)GameWorld::get_State(iVar9,0);
    if (puVar6 != (undefined *)0x3) {
      return puVar6;
    }
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if (iVar9 == 0) goto LAB_0022ac28;
    iVar9 = GameApp::GetGameWorld(iVar9,0);
    if (iVar9 != 0) goto code_r0x0022ab2a;
    goto code_r0x0022ac34;
  case 7:
    if (*(int *)(iVar8 + 0x3c) != 0) {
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
    if (*(int *)(iVar8 + 0x44) == 0) {
      func_0x00e899f0();
      goto code_r0x0022a8e8;
    }
code_r0x0022a8f0:
    uVar4 = 7;
code_r0x0022a902:
    func_0x00e97d5c(&uStack_28,uVar4);
    puVar6 = (undefined *)(*(code *)*puStack_24)(uStack_28);
    break;
  case 0xf:
code_r0x0022a8e8:
    if (*(int *)(iVar8 + 0x48) != 0) goto code_r0x0022a8f0;
LAB_0022ac28:
    func_0x00e899f0();
code_r0x0022ac2c:
    func_0x00e899f0();
code_r0x0022ac30:
    func_0x00e899f0();
code_r0x0022ac34:
    iVar8 = func_0x00e899f0();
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
    iVar9 = GameApp::GetInstance(0,0);
    if (iVar9 == 0) goto LAB_0022ae02;
    iVar9 = GameApp::GetNetworkManager(iVar9,0);
    *(int *)(iVar8 + 0x30) = iVar9;
    if (iVar9 == 0) {
LAB_0022ad16:
      puVar3 = (undefined *)0x0;
    }
    else {
      iVar9 = NetworkManager::get_IsDisconnected(iVar9,0);
      if (iVar9 == 0) {
        if (*(int *)(iVar8 + 0x30) == 0) goto LAB_0022ae02;
        iVar9 = NetworkManager::IsConnected(*(int *)(iVar8 + 0x30),0);
        if (iVar9 == 0) goto LAB_0022ace8;
LAB_0022acee:
        if (*(int *)(iVar8 + 0x30) == 0) {
LAB_0022ae02:
          uVar4 = func_0x00e899f0();
          puVar3 = (undefined *)UIStateManager::FrGoToPhase(uVar4,6,0,0);
          return puVar3;
        }
        iVar9 = NetworkManager::get_IsDisconnected(*(int *)(iVar8 + 0x30),0);
        if (iVar9 == 0) {
          if (*(int *)(iVar8 + 0x30) == 0) goto LAB_0022ae02;
          iVar8 = NetworkManager::get_IsDisplayErrorBox(*(int *)(iVar8 + 0x30),0);
          if (iVar8 == 0) goto LAB_0022ad16;
        }
      }
      else {
LAB_0022ace8:
        if (*(int *)(iVar8 + 0x54) != 0) goto LAB_0022acee;
        iVar9 = FadeAnimationScript::GetInstance(0,0);
        iVar5 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
        if (iVar5 == 1) {
          if (iVar9 == 0) goto LAB_0022ae02;
          FadeAnimationScript::FadeOutBlack(iVar9,0);
        }
        puVar3 = PTR_DAT_0127e7f0;
        iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
        UIPanelX::_ctor(iVar9,0);
        *(int *)(iVar9 + 0x3c) = iVar8;
        *(int *)(iVar8 + 0x54) = iVar9;
        if (iVar9 == 0) goto LAB_0022ae02;
        MessageBoxUI::Create(iVar9);
        iVar9 = *(int *)(iVar8 + 0x54);
        if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar4 = UIConstant::GetMessage(0,8,0);
        iVar5 = *(int *)puVar3;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar3;
        }
        if ((iVar9 == 0) ||
           (MessageBoxUI::CreateConfirm
                      (iVar9,uVar4,*(undefined1 *)(*(int *)(iVar5 + 0x50) + 0x2e),
                       *(undefined1 *)(*(int *)(iVar5 + 0x50) + 8)), *(int *)(iVar8 + 0x54) == 0))
        goto LAB_0022ae02;
        func_0x00e97d5c(&uStack_50,0xe);
        (*(code *)*puStack_4c)(uStack_50);
        if (*(int *)(iVar8 + 0x28) == 0) goto LAB_0022ae02;
        uVar4 = *(undefined4 *)(iVar8 + 0x54);
        func_0x00e97d5c(&uStack_50,6);
        (*(code *)*puStack_4c)(uStack_50,uVar4);
        if (*(int *)(iVar8 + 0x28) == 0) goto LAB_0022ae02;
        UIManager::SetUIHandler(*(int *)(iVar8 + 0x28),iVar8,0);
      }
      puVar3 = (undefined *)0x1;
    }
    return puVar3;
  case 0x10:
    if (*(int *)(iVar8 + 0x40) != 0) goto code_r0x0022a8fe;
    goto code_r0x0022ac2c;
  }
  return puVar6;
}



// void InGameUIScript__FrUpdate (InGameUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x226558

undefined * InGameUIScript::FrUpdate(int param_1,uint param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  undefined *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141e80c == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xf7);
    *(undefined4 *)PTR_DAT_0127db94 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2f8);
    *(undefined4 *)PTR_DAT_0127ede8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e864(0x800001f3);
    *(undefined4 *)PTR_DAT_0127ed9c = uVar3;
    uVar3 = func_0x00e8f1d0(0x510);
    *(undefined4 *)PTR_DAT_0127f218 = uVar3;
    cRam0141e80c = '\x01';
  }
  puVar8 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0)) goto LAB_0022ac28;
  puVar5 = (undefined *)GameMode::IsMultiPlayer(iVar4,0);
  if ((param_2 != 0x10) &&
     ((puVar5 = (undefined *)((uint)puVar5 ^ 1), puVar5 == (undefined *)0x0 &&
      (puVar6 = (undefined *)UpdateNetwork(param_1), puVar5 = (undefined *)0x0,
      puVar6 != (undefined *)0x0)))) {
    return puVar6;
  }
  if (0x10 < param_2) {
    return puVar5;
  }
  puVar5 = &UNK_0022a660 + param_2 * 4;
  switch(param_2) {
  case 0:
    uVar3 = 6;
code_r0x0022ab38:
    uVar10 = 0;
code_r0x0022ab3a:
    uStack_20 = 0;
    uStack_24 = 0;
    puVar5 = (undefined *)UIStateManager::FrGoToPhase(param_1,uVar3,uVar10,0);
    break;
  case 1:
    if (*(int *)(param_1 + 0x34) != 0) {
      func_0x00e97d5c(&iStack_1c,7);
      (*(code *)*puStack_18)(iStack_1c);
      puVar5 = (undefined *)UIStateManager::FrGetPreviousPhase(param_1,0);
      puVar8 = PTR_DAT_0127db94;
      if (puVar5 != (undefined *)0x0) {
        return puVar5;
      }
      cVar2 = *(char *)(param_1 + 0x50);
      iVar4 = *(int *)PTR_DAT_0127db94;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar8;
      }
      iVar7 = *(int *)(iVar4 + 0x50);
      if (cVar2 == *(char *)(iVar7 + 1)) {
        iVar4 = Res2DManager::GetInstance(0,0);
        if (iVar4 != 0) {
          puVar5 = (undefined *)Res2DManager::LoadResPro(iVar4,0);
          if (puVar5 != (undefined *)0x1) {
            return puVar5;
          }
          iVar4 = *(int *)puVar8;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar8;
          }
          bVar1 = *(byte *)(*(int *)(iVar4 + 0x50) + 2);
          *(byte *)(param_1 + 0x50) = bVar1;
          return (undefined *)(uint)bVar1;
        }
      }
      else {
        cVar2 = *(char *)(param_1 + 0x50);
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar8;
          iVar7 = *(int *)(iVar4 + 0x50);
        }
        if (cVar2 == *(char *)(iVar7 + 2)) {
          iVar4 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127f218,0);
          if ((iVar4 != 0) &&
             (iVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (iVar4,*(undefined4 *)PTR_DAT_0127ed9c), iVar4 != 0)) {
            MainScript::Init(iVar4,0);
            iVar4 = *(int *)puVar8;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar8;
            }
            bVar1 = *(byte *)(*(int *)(iVar4 + 0x50) + 3);
            *(byte *)(param_1 + 0x50) = bVar1;
            return (undefined *)(uint)bVar1;
          }
        }
        else {
          bVar1 = *(byte *)(param_1 + 0x50);
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)(*(int *)puVar8 + 0x50);
          }
          if ((undefined *)(uint)bVar1 != (undefined *)(uint)*(byte *)(iVar7 + 3)) {
            return (undefined *)(uint)*(byte *)(iVar7 + 3);
          }
          if (*(int *)(param_1 + 0x34) != 0) {
            puVar5 = (undefined *)LoadingUI::FadeOutComplete();
            if (puVar5 != (undefined *)0x1) {
              return puVar5;
            }
            iVar4 = *(int *)puVar8;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar8;
            }
            **(undefined1 **)(iVar4 + 0x50) = 1;
            iVar4 = FadeAnimationScript::GetInstance(0,0);
            if (iVar4 != 0) {
              FadeAnimationScript::FadeOutBlack(iVar4,0);
              uVar3 = UIStateManager::FrGetPreviousPhase(param_1,0);
              uVar10 = 1;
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
    if (*(int *)(param_1 + 0x38) == 0) goto LAB_0022ac28;
    func_0x00e97d5c(&iStack_1c,7);
    (*(code *)*puStack_18)(iStack_1c);
    if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0)) goto LAB_0022ac28;
    iVar4 = GameMode::IsMultiPlayer(iVar4,0);
    iVar7 = *(int *)puVar8;
    if (iVar4 == 1) {
      if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 == 0) || (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 == 0)) goto LAB_0022ac28;
      iVar4 = GameWorld::get_State(iVar4,0);
      iVar7 = *(int *)puVar8;
      if (iVar4 == 2) {
        if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
          iVar4 = GameMode::IsCoopMode(iVar4,0);
          if (iVar4 == 1) {
            uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
            LeaveRoomRequest::_ctor(uVar3,0);
            if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar4 = GameApp::GetInstance(0,0);
            if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
              NetworkManager::SendRequest(iVar4,uVar3,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar4 = Lobby::GetInstance(0,0);
              if (iVar4 != 0) {
                Lobby::set_IsMasterPlayer(iVar4,0,0);
                goto code_r0x0022a8a4;
              }
            }
          }
          else {
code_r0x0022a8a4:
            if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar4 = GameApp::GetInstance(0,0);
            if ((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) {
code_r0x0022aab2:
              GameWorld::SubmitBattleScores(iVar4,0);
              uVar3 = 0x10;
              goto code_r0x0022ab38;
            }
          }
        }
        goto LAB_0022ac28;
      }
      if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 == 0) || (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 == 0)) goto LAB_0022ac28;
      puVar5 = (undefined *)GameWorld::get_State(iVar4,0);
      if (puVar5 != (undefined *)0x3) {
        return puVar5;
      }
      if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0)) goto LAB_0022ac28;
      iVar4 = GameMode::IsCoopMode(iVar4,0);
      if (iVar4 == 1) {
        uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
        LeaveRoomRequest::_ctor(uVar3,0);
        if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
          NetworkManager::SendRequest(iVar4,uVar3,0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = Lobby::GetInstance(0,0);
          if (iVar4 != 0) {
            Lobby::set_IsMasterPlayer(iVar4,0,0);
            goto code_r0x0022aa80;
          }
        }
        goto LAB_0022ac28;
      }
code_r0x0022aa80:
      if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if (iVar4 == 0) goto LAB_0022ac28;
      iVar4 = GameApp::GetGameWorld(iVar4,0);
      if (iVar4 != 0) goto code_r0x0022aab2;
      goto code_r0x0022ac30;
    }
    if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if ((iVar4 == 0) || (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 == 0)) goto LAB_0022ac28;
    iVar4 = GameWorld::get_State(iVar4,0);
    iVar7 = *(int *)puVar8;
    if (iVar4 == 2) {
      if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) {
code_r0x0022ab2a:
        GameWorld::SubmitBattleScores(iVar4,0);
        uVar3 = 7;
        goto code_r0x0022ab38;
      }
      goto LAB_0022ac28;
    }
    if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if ((iVar4 == 0) || (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 == 0)) goto LAB_0022ac28;
    puVar5 = (undefined *)GameWorld::get_State(iVar4,0);
    if (puVar5 != (undefined *)0x3) {
      return puVar5;
    }
    if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 == 0) goto LAB_0022ac28;
    iVar4 = GameApp::GetGameWorld(iVar4,0);
    if (iVar4 != 0) goto code_r0x0022ab2a;
    goto code_r0x0022ac34;
  case 7:
    if (*(int *)(param_1 + 0x3c) != 0) {
code_r0x0022a8fe:
      uVar3 = 0xb;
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
    if (*(int *)(param_1 + 0x44) == 0) {
      func_0x00e899f0();
      goto code_r0x0022a8e8;
    }
code_r0x0022a8f0:
    uVar3 = 7;
code_r0x0022a902:
    func_0x00e97d5c(&iStack_1c,uVar3);
    puVar5 = (undefined *)(*(code *)*puStack_18)(iStack_1c);
    break;
  case 0xf:
code_r0x0022a8e8:
    if (*(int *)(param_1 + 0x48) != 0) goto code_r0x0022a8f0;
LAB_0022ac28:
    func_0x00e899f0();
code_r0x0022ac2c:
    func_0x00e899f0();
code_r0x0022ac30:
    func_0x00e899f0();
code_r0x0022ac34:
    iVar4 = func_0x00e899f0();
    uStack_28 = 0x22ac39;
    piStack_2c = (int *)((int)register0x00000054 + -8);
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
    iVar7 = GameApp::GetInstance(0,0);
    if (iVar7 == 0) goto LAB_0022ae02;
    iVar7 = GameApp::GetNetworkManager(iVar7,0);
    *(int *)(iVar4 + 0x30) = iVar7;
    if (iVar7 == 0) {
LAB_0022ad16:
      puVar8 = (undefined *)0x0;
    }
    else {
      iVar7 = NetworkManager::get_IsDisconnected(iVar7,0);
      if (iVar7 == 0) {
        if (*(int *)(iVar4 + 0x30) == 0) goto LAB_0022ae02;
        iVar7 = NetworkManager::IsConnected(*(int *)(iVar4 + 0x30),0);
        if (iVar7 == 0) goto LAB_0022ace8;
LAB_0022acee:
        if (*(int *)(iVar4 + 0x30) == 0) {
LAB_0022ae02:
          uVar3 = func_0x00e899f0();
          puVar8 = (undefined *)UIStateManager::FrGoToPhase(uVar3,6,0,0,0,0,&piStack_2c,0x22ae07);
          return puVar8;
        }
        iVar7 = NetworkManager::get_IsDisconnected(*(int *)(iVar4 + 0x30),0);
        if (iVar7 == 0) {
          if (*(int *)(iVar4 + 0x30) == 0) goto LAB_0022ae02;
          iVar4 = NetworkManager::get_IsDisplayErrorBox(*(int *)(iVar4 + 0x30),0);
          if (iVar4 == 0) goto LAB_0022ad16;
        }
      }
      else {
LAB_0022ace8:
        if (*(int *)(iVar4 + 0x54) != 0) goto LAB_0022acee;
        iVar7 = FadeAnimationScript::GetInstance(0,0);
        iVar9 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
        if (iVar9 == 1) {
          if (iVar7 == 0) goto LAB_0022ae02;
          FadeAnimationScript::FadeOutBlack(iVar7,0);
        }
        puVar8 = PTR_DAT_0127e7f0;
        iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
        UIPanelX::_ctor(iVar7,0);
        *(int *)(iVar7 + 0x3c) = iVar4;
        *(int *)(iVar4 + 0x54) = iVar7;
        if (iVar7 == 0) goto LAB_0022ae02;
        MessageBoxUI::Create(iVar7);
        iVar7 = *(int *)(iVar4 + 0x54);
        if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = UIConstant::GetMessage(0,8,0);
        iVar9 = *(int *)puVar8;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar8;
        }
        if ((iVar7 == 0) ||
           (MessageBoxUI::CreateConfirm
                      (iVar7,uVar3,*(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x2e),
                       *(undefined1 *)(*(int *)(iVar9 + 0x50) + 8)), *(int *)(iVar4 + 0x54) == 0))
        goto LAB_0022ae02;
        func_0x00e97d5c(&uStack_44,0xe);
        (*(code *)*puStack_40)(uStack_44);
        if (*(int *)(iVar4 + 0x28) == 0) goto LAB_0022ae02;
        uVar3 = *(undefined4 *)(iVar4 + 0x54);
        func_0x00e97d5c(&uStack_44,6);
        (*(code *)*puStack_40)(uStack_44,uVar3);
        if (*(int *)(iVar4 + 0x28) == 0) goto LAB_0022ae02;
        UIManager::SetUIHandler(*(int *)(iVar4 + 0x28),iVar4,0);
      }
      puVar8 = (undefined *)0x1;
    }
    return puVar8;
  case 0x10:
    if (*(int *)(param_1 + 0x40) != 0) goto code_r0x0022a8fe;
    goto code_r0x0022ac2c;
  }
  return puVar5;
}



// bool InGameUIScript__UpdateNetwork (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x226c38

undefined4 InGameUIScript::UpdateNetwork(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141e818 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e818 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 == 0) goto LAB_0022ae02;
  iVar3 = GameApp::GetNetworkManager(iVar3,0);
  *(int *)(param_1 + 0x30) = iVar3;
  if (iVar3 == 0) {
LAB_0022ad16:
    uVar2 = 0;
  }
  else {
    iVar3 = NetworkManager::get_IsDisconnected(iVar3,0);
    if (iVar3 == 0) {
      if (*(int *)(param_1 + 0x30) == 0) goto LAB_0022ae02;
      iVar3 = NetworkManager::IsConnected(*(int *)(param_1 + 0x30),0);
      if (iVar3 == 0) goto LAB_0022ace8;
LAB_0022acee:
      if (*(int *)(param_1 + 0x30) == 0) {
LAB_0022ae02:
        uVar2 = func_0x00e899f0();
        uVar2 = UIStateManager::FrGoToPhase(uVar2,6,0,0,0,0,(int)register0x00000054 + -8,0x22ae07);
        return uVar2;
      }
      iVar3 = NetworkManager::get_IsDisconnected(*(int *)(param_1 + 0x30),0);
      if (iVar3 == 0) {
        if (*(int *)(param_1 + 0x30) == 0) goto LAB_0022ae02;
        iVar3 = NetworkManager::get_IsDisplayErrorBox(*(int *)(param_1 + 0x30),0);
        if (iVar3 == 0) goto LAB_0022ad16;
      }
    }
    else {
LAB_0022ace8:
      if (*(int *)(param_1 + 0x54) != 0) goto LAB_0022acee;
      iVar3 = FadeAnimationScript::GetInstance(0,0);
      iVar4 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
      if (iVar4 == 1) {
        if (iVar3 == 0) goto LAB_0022ae02;
        FadeAnimationScript::FadeOutBlack(iVar3,0);
      }
      puVar1 = PTR_DAT_0127e7f0;
      iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
      UIPanelX::_ctor(iVar3,0);
      *(int *)(iVar3 + 0x3c) = param_1;
      *(int *)(param_1 + 0x54) = iVar3;
      if (iVar3 == 0) goto LAB_0022ae02;
      MessageBoxUI::Create(iVar3);
      iVar3 = *(int *)(param_1 + 0x54);
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = UIConstant::GetMessage(0,8,0);
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      if (iVar3 == 0) goto LAB_0022ae02;
      MessageBoxUI::CreateConfirm
                (iVar3,uVar2,*(undefined1 *)(*(int *)(iVar4 + 0x50) + 0x2e),
                 *(undefined1 *)(*(int *)(iVar4 + 0x50) + 8));
      if (*(int *)(param_1 + 0x54) == 0) goto LAB_0022ae02;
      func_0x00e97d5c(&uStack_20,0xe);
      (*(code *)*uStack_1c)(uStack_20);
      if (*(int *)(param_1 + 0x28) == 0) goto LAB_0022ae02;
      uVar2 = *(undefined4 *)(param_1 + 0x54);
      func_0x00e97d5c(&uStack_20,6);
      (*(code *)*uStack_1c)(uStack_20,uVar2);
      if (*(int *)(param_1 + 0x28) == 0) goto LAB_0022ae02;
      UIManager::SetUIHandler(*(int *)(param_1 + 0x28),param_1,0);
    }
    uVar2 = 1;
  }
  return uVar2;
}



// void InGameUIScript__RestartGame (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x226e08

void InGameUIScript::RestartGame(undefined4 param_1)

{
  UIStateManager::FrGoToPhase(param_1,6,0,0,0,0);
  return;
}



// void InGameUIScript__ShowMsgTwitterPosted (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x226e24

/* WARNING: Type propagation algorithm not settling */

uint InGameUIScript::ShowMsgTwitterPosted(uint param_1)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  uint uVar12;
  int *piVar13;
  undefined *puVar14;
  uint extraout_r1;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r3;
  code *pcVar15;
  undefined *puVar16;
  undefined4 *puVar17;
  int unaff_r6;
  int unaff_r8;
  int unaff_r10;
  bool bVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  undefined4 uStack_124;
  undefined4 *puStack_120;
  int iStack_11c;
  uint uStack_118;
  int ******ppppppiStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  int iStack_104;
  uint uStack_100;
  int ******ppppppiStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  int *****pppppiStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  code *pcStack_d4;
  code ****ppppcStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  int iStack_b0;
  int iStack_ac;
  undefined *puStack_a8;
  code ***pppcStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  code **ppcStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int iStack_34;
  undefined4 uStack_30;
  code *pcStack_28;
  int iStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  iVar6 = (int)register0x00000054 + -8;
  if (cRam0141e81c == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141e81c = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if ((iVar5 == 0) || (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 == 0)) {
    iVar5 = func_0x00e899f0();
    uStack_14 = 0x22aecb;
    uStack_1c = (undefined4 *)0x141e81c;
    uStack_20 = param_1;
    if (cRam0141e820 == '\x01') {
      iVar8 = *(int *)PTR_DAT_0127cb14;
    }
    else {
      iVar8 = func_0x00e8e7f8(0xcd);
      *(int *)PTR_DAT_0127cb14 = iVar8;
      cRam0141e820 = '\x01';
    }
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) {
      uVar20 = func_0x00e899f0();
      puVar16 = (undefined *)((ulonglong)uVar20 >> 0x20);
      iVar6 = (int)uVar20;
      iStack_24 = 0x22af73;
      uStack_30 = (undefined *)0x141e820;
      uVar7 = (uint)bRam0141e824;
      iStack_34 = iVar5;
      pcStack_28 = (code *)((int)register0x00000054 + -0x18);
      if (uVar7 == 0) {
        uVar11 = func_0x00e8e7f8(0x318);
        *(undefined4 *)PTR_DAT_0127e7f0 = uVar11;
        uVar11 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
        uVar11 = func_0x00e8e7f8(0xdc);
        *(undefined4 *)PTR_DAT_0127cbe4 = uVar11;
        uVar7 = 1;
        bRam0141e824 = 1;
      }
      puVar4 = PTR_DAT_0127e7f0;
      puVar14 = *(undefined **)(iVar6 + 0x54);
      if (puVar16 != puVar14) {
        return uVar7;
      }
      if (puVar14 != (undefined *)0x0) {
        bVar2 = puVar14[0x4c];
        iVar5 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar4;
        }
        puVar14 = PTR_DAT_0127cb14;
        uVar7 = (uint)*(byte *)(*(int *)(iVar5 + 0x50) + 8);
        if (bVar2 != uVar7 || extraout_r2 != 9) {
          return uVar7;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar5 = GameApp::GetInstance(0,0);
        puVar16 = puVar4;
        if (iVar5 != 0) {
          iVar5 = GameApp::GetNetworkManager(iVar5,0);
          *(int *)(iVar6 + 0x30) = iVar5;
          if (iVar5 != 0) {
            NetworkManager::CloseConnection(iVar5,0);
            if (*(int *)(iVar6 + 0x30) == 0) goto LAB_0022b130;
            NetworkManager::set_IsDisplayErrorBox(*(int *)(iVar6 + 0x30),0,0);
          }
          if (*(int *)(iVar6 + 0x54) != 0) {
            func_0x00e97d5c(&uStack_40,0xd);
            (*(code *)*puStack_3c)(uStack_40);
            iVar5 = *(int *)puVar14;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = GameApp::GetInstance(0,0);
            if (iVar5 != 0) {
              iVar5 = GameApp::GetGameWorld(iVar5,0);
              if (iVar5 != 0) {
                GameWorld::set_Exit(iVar5,1,0);
              }
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar5 = Lobby::GetInstance(0,0);
              if (iVar5 != 0) {
                Lobby::set_IsMasterPlayer(iVar5,0,0);
                iVar5 = *(int *)puVar14;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar5 = GameApp::GetInstance(0,0);
                if ((iVar5 != 0) && (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0)) {
                  GameWorld::SubmitBattleScores(iVar5,0);
                  uStack_48 = 0;
                  uStack_44 = 0;
                  uVar7 = UIStateManager::FrGoToPhase(iVar6,0x10,0,0);
                  return uVar7;
                }
              }
            }
          }
        }
      }
LAB_0022b130:
      iVar8 = func_0x00e899f0();
      uStack_4c = 0x22b135;
      iVar5 = 0x141e828;
      ppcStack_50 = &pcStack_28;
      if (cRam0141e828 == '\0') {
        uVar11 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar11;
        uVar11 = func_0x00e8e7f8(0x123);
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
        cRam0141e828 = '\x01';
      }
      iVar9 = Res2DManager::GetInstance(0,0);
      if (iVar9 != 0) {
        Res2DManager::FreeUI(iVar9,0,1,0);
        iVar9 = Res2DManager::GetInstance(0,0);
        if (iVar9 != 0) {
          Res2DManager::FreeUI(iVar9,0xf,1,0);
          iVar9 = Res2DManager::GetInstance(0,0);
          if (iVar9 != 0) {
            Res2DManager::FreeUI(iVar9,0x11,1,0);
            iVar9 = Res2DManager::GetInstance(0,0);
            if (iVar9 != 0) {
              Res2DManager::FreeUI(iVar9,9,1,0);
              iVar9 = Res2DManager::GetInstance(0,0);
              if (iVar9 != 0) {
                Res2DManager::FreeUI(iVar9,0x1b,1,0);
                iVar9 = Res2DManager::GetInstance(0,0);
                if (iVar9 != 0) {
                  Res2DManager::FreeDataTable(iVar9,*(undefined4 *)(iVar8 + 0x4c),0);
                  iVar9 = Res2DManager::GetInstance(0,0);
                  if (iVar9 != 0) {
                    Res2DManager::FreeDataTable(iVar9,0,0);
                    iVar5 = 1;
                    do {
                      iVar9 = Res2DManager::GetInstance(0,0);
                      if (iVar9 == 0) goto LAB_0022b368;
                      Res2DManager::FreeDataTable(iVar9,iVar5,0);
                      iVar5 = iVar5 + 1;
                    } while (iVar5 < 0xd);
                    if (*(int *)(iVar8 + 0x24) != 0) {
                      UIManager::Destory(*(int *)(iVar8 + 0x24),0);
                      if (*(int *)(iVar8 + 0x24) != 0) {
                        UIManager::RemoveAll(*(int *)(iVar8 + 0x24),0);
                        if (*(int *)(iVar8 + 0x28) != 0) {
                          UIManager::Destory(*(int *)(iVar8 + 0x28),0);
                          if (*(int *)(iVar8 + 0x28) != 0) {
                            UIManager::RemoveAll(*(int *)(iVar8 + 0x28),0);
                            iVar9 = Res2DManager::GetInstance(0,0);
                            if (iVar9 != 0) {
                              iVar5 = *(int *)(iVar9 + 0x1c);
                            }
                            if (iVar9 != 0 && iVar5 != 0) {
                              if (*(uint *)(iVar5 + 0xc) < 0x17) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              puVar16 = *(undefined **)(iVar5 + 0x68);
                              iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                              UIImage::_ctor(iVar5,0);
                              if (iVar5 != 0) {
                                uStack_9c = 0;
                                UIImage::AddObject(iVar5,puVar16,0,0);
                                UIImage::GetObjectRect(&uStack_7c,iVar5,0);
                                uStack_9c = uStack_70;
                                uStack_98 = 0;
                                UIImage::set_Rect(iVar5,uStack_7c,uStack_78,uStack_74);
                                UnityEngine.Color::get_black(&uStack_8c,0,0);
                                uStack_9c = uStack_80;
                                uStack_98 = 0;
                                UIImage::SetColor(iVar5,uStack_8c,uStack_88,uStack_84);
                                puVar16 = PTR_DAT_0127ccd8;
                                iVar9 = *(int *)PTR_DAT_0127ccd8;
                                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar9 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar9 = *(int *)puVar16;
                                }
                                uStack_90 = 0;
                                uStack_94 = 0;
                                UnityEngine.Vector2::_ctor
                                          (&uStack_94,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 8),
                                           *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0xc),0);
                                UIImage::SetSize(iVar5,uStack_94,uStack_90,0);
                                if (*(int *)(iVar8 + 0x24) != 0) {
                                  func_0x00e97d5c(&uStack_6c,6);
                                  uVar7 = (*(code *)*puStack_68)(uStack_6c,iVar5);
                                  return uVar7;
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
      uVar20 = func_0x00e899f0();
      uVar11 = (undefined4)((ulonglong)uVar20 >> 0x20);
      uVar7 = (uint)uVar20;
      uStack_a0 = 0x22b36d;
      if (*(int *)(uVar7 + 0x38) != 0) {
        iStack_b8 = iVar6;
        iStack_b0 = iVar8;
        iStack_ac = iVar5;
        puStack_a8 = puVar16;
        pppcStack_a4 = &ppcStack_50;
        func_0x00e97d5c(&uStack_c0,0x14);
        pcVar15 = (code *)*puStack_bc;
        puStack_c4 = puStack_bc;
        (*pcVar15)(uStack_c0,uVar11,extraout_r2_00,extraout_r3);
        iVar6 = UserStateUI::GetInstance(0,0);
        if (iVar6 == 0) {
          iVar6 = func_0x00e899f0();
          uStack_c8 = 0x22b3c1;
          pcStack_d4 = pcVar15;
          ppppcStack_cc = &pppcStack_a4;
          if (cRam0141e82c == '\0') {
            uVar11 = func_0x00e8e7f8(0x3ec);
            *(undefined4 *)PTR_DAT_0127edc8 = uVar11;
            cRam0141e82c = '\x01';
          }
          uVar7 = 0;
          if (*(int *)(iVar6 + 0x38) != 0) {
            iVar5 = UserStateUI::GetInstance(0,0);
            if ((iVar5 == 0) || (iVar5 = UserStateUI::GetWaitVSRebirth(iVar5,0), iVar5 == 0)) {
              iVar5 = func_0x00e899f0();
              uStack_e0 = 0x22b42f;
              uStack_e8 = 0x141e82c;
              iStack_ec = iVar6;
              pppppiStack_e4 = (int *****)&ppppcStack_cc;
              if (cRam0141e830 == '\0') {
                uVar11 = func_0x00e8e7f8(0x3ed);
                *(undefined4 *)PTR_DAT_0127f004 = uVar11;
                uVar11 = func_0x00e8e7f8(0x3ec);
                *(undefined4 *)PTR_DAT_0127edc8 = uVar11;
                cRam0141e830 = '\x01';
              }
              uVar7 = 0;
              if (*(int **)(iVar5 + 0x38) != (int *)0x0) {
                iVar6 = **(int **)(iVar5 + 0x38);
                uVar12 = (uint)*(byte *)(iVar6 + 0xa8);
                uVar7 = (uint)*(byte *)(*(int *)PTR_DAT_0127f004 + 0xa8);
                if ((uVar7 <= uVar12) &&
                   (*(int *)(*(int *)(iVar6 + 0x58) + uVar7 * 4 + -4) == *(int *)PTR_DAT_0127f004))
                {
                  VersusBattleHUD::WaitVSRebirthStart();
                }
                iVar6 = UserStateUI::GetInstance(0,0);
                if ((iVar6 == 0) || (iVar6 = UserStateUI::GetWaitVSRebirth(iVar6,0), iVar6 == 0)) {
                  iVar6 = func_0x00e899f0();
                  uStack_f8 = 0x22b4e3;
                  iStack_104 = iVar5;
                  uStack_100 = uVar12;
                  ppppppiStack_fc = &pppppiStack_e4;
                  if (cRam0141e834 == '\0') {
                    uVar11 = func_0x00e8e7f8(0x3ed);
                    *(undefined4 *)PTR_DAT_0127f004 = uVar11;
                    uVar11 = func_0x00e8e7f8(0x3ec);
                    *(undefined4 *)PTR_DAT_0127edc8 = uVar11;
                    cRam0141e834 = '\x01';
                  }
                  piVar10 = *(int **)(iVar6 + 0x38);
                  uVar7 = 0;
                  if (piVar10 != (int *)0x0) {
                    uVar12 = (uint)*(byte *)(*piVar10 + 0xa8);
                    uVar7 = (uint)*(byte *)(*(int *)PTR_DAT_0127f004 + 0xa8);
                    if (((uVar7 <= uVar12) &&
                        (*(int *)(*(int *)(*piVar10 + 0x58) + uVar7 * 4 + -4) ==
                         *(int *)PTR_DAT_0127f004)) && (piVar10[0x26] != 0)) {
                      WaitVSRebirthHUD::Hide();
                    }
                    iVar5 = UserStateUI::GetInstance(0,0);
                    if ((iVar5 == 0) || (iVar5 = UserStateUI::GetWaitVSRebirth(iVar5,0), iVar5 == 0)
                       ) {
                      iVar5 = func_0x00e899f0();
                      uStack_110 = 0x22b59f;
                      iStack_11c = iVar6;
                      uStack_118 = uVar12;
                      ppppppiStack_114 = (int ******)&ppppppiStack_fc;
                      if (cRam0141e838 == '\0') {
                        uVar11 = func_0x00e8e7f8(0x3ed);
                        *(undefined4 *)PTR_DAT_0127f004 = uVar11;
                        uVar11 = func_0x00e8e7f8(0x3ec);
                        *(undefined4 *)PTR_DAT_0127edc8 = uVar11;
                        cRam0141e838 = '\x01';
                      }
                      piVar10 = *(int **)(iVar5 + 0x38);
                      uVar7 = 0;
                      if (piVar10 != (int *)0x0) {
                        uVar7 = (uint)*(byte *)(*(int *)PTR_DAT_0127f004 + 0xa8);
                        if (((uVar7 <= *(byte *)(*piVar10 + 0xa8)) &&
                            (*(int *)(*(int *)(*piVar10 + 0x58) + uVar7 * 4 + -4) ==
                             *(int *)PTR_DAT_0127f004)) && (piVar10[0x26] != 0)) {
                          WaitVSRebirthHUD::OnRebirth();
                        }
                        iVar6 = UserStateUI::GetInstance(0,0);
                        if ((iVar6 == 0) ||
                           (iVar6 = UserStateUI::GetWaitVSRebirth(iVar6,0), iVar6 == 0)) {
                          iVar6 = func_0x00e899f0();
                          if (cRam0141e83c == '\x01') {
                            uVar11 = *(undefined4 *)PTR_DAT_0127ccb4;
                          }
                          else {
                            uVar11 = func_0x00e8e7f8(0xda);
                            *(undefined4 *)PTR_DAT_0127ccb4 = uVar11;
                            cRam0141e83c = '\x01';
                          }
                          uVar11 = func_0x00e919f4(uVar11);
                          Timer::_ctor(uVar11,0);
                          *(undefined4 *)(iVar6 + 0x5c) = uVar11;
                          *(undefined4 *)(iVar6 + 0x10) = 0xffffffff;
                          *(undefined4 *)(iVar6 + 0x14) = 0xffffffff;
                          *(undefined4 *)(iVar6 + 0x18) = 0xffffffff;
                          if (pcRam014249f4 == (code *)0x0) {
                            pcRam014249f4 =
                                 (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                          uVar7 = (*pcRam014249f4)(iVar6);
                          return uVar7;
                        }
                        func_0x00e97d9c(&uStack_124,2,*(undefined4 *)PTR_DAT_0127edc8);
                        uVar7 = (*(code *)*puStack_120)(uStack_124);
                      }
                      return uVar7;
                    }
                    func_0x00e97d9c(&uStack_10c,1,*(undefined4 *)PTR_DAT_0127edc8);
                    uVar7 = (*(code *)*puStack_108)(uStack_10c);
                  }
                  return uVar7;
                }
                func_0x00e97d9c(&uStack_f4,0,*(undefined4 *)PTR_DAT_0127edc8);
                uVar7 = (*(code *)*puStack_f0)(uStack_f4);
              }
              return uVar7;
            }
            func_0x00e97d9c(&uStack_dc,3,*(undefined4 *)PTR_DAT_0127edc8);
            uVar7 = (*(code *)*puStack_d8)(uStack_dc);
          }
          return uVar7;
        }
        puStack_c4 = (undefined4 *)0x0;
        uVar7 = UserStateUI::PushKillInfo(iVar6,uVar11,extraout_r2_00,extraout_r3);
      }
      return uVar7;
    }
    iVar8 = GameMode::IsMultiPlayer(iVar8,0);
    uVar7 = UIStateManager::FrGetCurrentPhase(iVar5,0);
    if (iVar8 != 1) {
      if (uVar7 != 0x10) {
        return uVar7;
      }
      if (*(uint *)(iVar5 + 0x3c) == 0) {
        return 0;
      }
      uVar19 = (ulonglong)*(uint *)(iVar5 + 0x3c);
      piVar10 = (int *)((int)register0x00000054 + -0x10);
      uVar7 = uStack_20;
      puVar17 = uStack_1c;
      goto code_r0x002661a8;
    }
    if (uVar7 != 0x10) {
      return uVar7;
    }
    if (*(uint *)(iVar5 + 0x40) == 0) {
      return 0;
    }
    uVar19 = (ulonglong)*(uint *)(iVar5 + 0x40);
    piVar10 = (int *)((int)register0x00000054 + -0x10);
    uVar7 = uStack_20;
    puVar17 = uStack_1c;
  }
  else {
    iVar6 = GameMode::IsMultiPlayer(iVar5,0);
    uVar7 = UIStateManager::FrGetCurrentPhase(param_1,0);
    if (iVar6 != 1) {
      if (uVar7 != 0x10) {
        return uVar7;
      }
      uVar7 = *(uint *)(param_1 + 0x3c);
      if (uVar7 == 0) {
        return 0;
      }
      piVar10 = &iStack_24;
      puVar17 = (undefined4 *)0x141ecec;
      if (cRam0141ecec == '\0') {
        uVar11 = func_0x00e8e7f8(0x123,0);
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
        uVar11 = func_0x00e8e7f8(0x318);
        *(undefined4 *)PTR_DAT_0127e7f0 = uVar11;
        uVar11 = func_0x00e8f1d0(0x4bb);
        *(undefined4 *)PTR_DAT_0127f0c8 = uVar11;
        uVar11 = func_0x00e8f1d0(0x84);
        *(undefined4 *)PTR_DAT_0127c910 = uVar11;
        cRam0141ecec = '\x01';
      }
      if (*(int *)(uVar7 + 0x3c) == 0) {
        return 0;
      }
      iVar6 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        iVar6 = func_0x00e97f1c();
      }
      iVar6 = UIConstant::GetMessage(iVar6,0x2a);
      if (iVar6 != 0) {
        unaff_r8 = System.String::Replace
                             (iVar6,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,
                              0);
        puVar17 = (undefined4 *)PTR_DAT_0127e7f0;
        unaff_r6 = *(int *)(uVar7 + 0x3c);
        iVar6 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *puVar17;
        }
        if (unaff_r6 != 0) {
          iStack_24 = 0;
          MessageBoxUI::CreateConfirm
                    (unaff_r6,unaff_r8,*(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x2c),
                     *(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x17));
          if (*(int *)(uVar7 + 0x3c) != 0) {
            func_0x00e97d5c(&uStack_20,0xe);
            uVar7 = (*(code *)*uStack_1c)(uStack_20);
            return uVar7;
          }
        }
      }
      uStack_14 = 0x2661a9;
      uVar19 = func_0x00e899f0();
code_r0x002661a8:
      iVar6 = (int)uVar19;
      piVar10[-1] = uStack_14;
      piVar10[-2] = (int)register0x00000054 + -8;
      piVar10[-3] = unaff_r6;
      piVar10[-4] = (int)puVar17;
      piVar10[-5] = uVar7;
      piVar10[-6] = unaff_r8;
      puVar16 = (undefined *)0x141ecf0;
      if (cRam0141ecf0 == '\0') {
        uVar11 = func_0x00e8e7f8(0x123,(int)(uVar19 >> 0x20));
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
        uVar11 = func_0x00e8e7f8(0x318);
        *(undefined4 *)PTR_DAT_0127e7f0 = uVar11;
        uVar11 = func_0x00e8f1d0(0x4bb);
        *(undefined4 *)PTR_DAT_0127f0c8 = uVar11;
        uVar11 = func_0x00e8f1d0(0x84);
        *(undefined4 *)PTR_DAT_0127c910 = uVar11;
        cRam0141ecf0 = '\x01';
      }
      if (*(int *)(iVar6 + 0x3c) == 0) {
        return 0;
      }
      iVar5 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        iVar5 = func_0x00e97f1c();
      }
      iVar5 = UIConstant::GetMessage(iVar5,0x27);
      if (iVar5 != 0) {
        unaff_r8 = System.String::Replace
                             (iVar5,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,
                              0);
        puVar16 = PTR_DAT_0127e7f0;
        unaff_r6 = *(int *)(iVar6 + 0x3c);
        iVar5 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar16;
        }
        if (unaff_r6 != 0) {
          uVar1 = *(undefined1 *)(*(int *)(iVar5 + 0x50) + 0x1a);
          uVar3 = *(undefined1 *)(*(int *)(iVar5 + 0x50) + 0x2c);
          piVar10[-9] = 0;
          MessageBoxUI::CreateConfirm(unaff_r6,unaff_r8,uVar3,uVar1);
          if (*(int *)(iVar6 + 0x3c) != 0) {
            func_0x00e97d5c(piVar10 + -8,0xe);
            uVar7 = (**(code **)piVar10[-7])(piVar10[-8]);
            return uVar7;
          }
        }
      }
      uVar20 = func_0x00e899f0();
      uVar7 = (uint)((ulonglong)uVar20 >> 0x20);
      iVar5 = (int)uVar20;
      piVar10[-10] = 0x2662cd;
      piVar10[-0xb] = (int)(piVar10 + -2);
      piVar10[-0xc] = unaff_r6;
      piVar10[-0xd] = (int)puVar16;
      piVar10[-0xe] = iVar6;
      piVar10[-0xf] = unaff_r10;
      piVar10[-0x10] = unaff_r8;
      puVar16 = (undefined *)0x141ecf4;
      if (cRam0141ecf4 == '\0') {
        uVar11 = func_0x00e8e7f8(0x318);
        *(undefined4 *)PTR_DAT_0127e7f0 = uVar11;
        uVar11 = func_0x00e8e7f8(0x284);
        *(undefined4 *)PTR_DAT_0127e1d0 = uVar11;
        cRam0141ecf4 = '\x01';
      }
      uVar12 = *(uint *)(iVar5 + 0x34);
      bVar18 = uVar7 == uVar12;
      if (!bVar18) {
        uVar12 = *(uint *)(iVar5 + 0x38);
      }
      if (bVar18 || uVar7 == uVar12) {
        return uVar12;
      }
      uVar12 = *(uint *)(iVar5 + 0x3c);
      if (uVar7 != uVar12) {
        return uVar12;
      }
      if (uVar12 != 0) {
        uVar12 = MessageBoxUI::GetEventID(uVar12,0);
        piVar13 = (int *)PTR_DAT_0127e7f0;
        iVar6 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *piVar13;
        }
        uVar20 = CONCAT44(*(int *)(iVar6 + 0x50),iVar6);
        if (uVar12 == *(byte *)(*(int *)(iVar6 + 0x50) + 0x17)) {
          piVar13 = (int *)AudioManager::GetInstance(0,0);
          puVar16 = PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar7 = 0;
          if (piVar13 == (int *)0x0) goto LAB_0026642e;
          uVar7 = AudioManager::PlaySound(piVar13,**(undefined4 **)(*(int *)puVar16 + 0x50),0);
          if (extraout_r2_02 != 9) {
            return uVar7;
          }
          if (*(int *)(iVar5 + 0x3c) != 0) goto LAB_00266416;
          uVar20 = func_0x00e899f0();
        }
        iVar6 = (int)((ulonglong)uVar20 >> 0x20);
        if (((*(byte *)((int)uVar20 + 0xad) & 1) != 0) && (*(int *)((int)uVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)(*piVar13 + 0x50);
        }
        if (uVar12 != *(byte *)(iVar6 + 0x1a)) {
          return (uint)*(byte *)(iVar6 + 0x1a);
        }
        uVar7 = AudioManager::GetInstance(0,0);
        puVar16 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (uVar7 != 0) {
          uVar12 = AudioManager::PlaySound(uVar7,**(undefined4 **)(*(int *)puVar16 + 0x50),0);
          if (extraout_r2_02 != 9) {
            return uVar12;
          }
          if (*(int *)(iVar5 + 0x3c) != 0) {
LAB_00266416:
            func_0x00e97d5c(piVar10 + -0x12,0xd);
            uVar7 = (**(code **)piVar10[-0x11])(piVar10[-0x12]);
            return uVar7;
          }
        }
      }
LAB_0026642e:
      uVar20 = func_0x00e899f0();
      iVar6 = (int)uVar20;
      piVar10[-0x13] = 0x266433;
      piVar10[-0x14] = (int)(piVar10 + -0xb);
      piVar10[-0x15] = uVar7;
      piVar10[-0x16] = (int)puVar16;
      piVar10[-0x17] = iVar5;
      if (cRam0141ecf8 == '\x01') {
        iVar5 = *(int *)PTR_DAT_0127f518;
      }
      else {
        iVar5 = func_0x00e8e7f8(0x45d);
        *(int *)PTR_DAT_0127f518 = iVar5;
        cRam0141ecf8 = '\x01';
      }
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar7 = System.Object::_ctor(iVar6,0);
      *(int *)(iVar6 + 8) = (int)((ulonglong)uVar20 >> 0x20);
      *(undefined1 *)(iVar6 + 0x2c) = 0;
      return uVar7;
    }
    if (uVar7 != 0x10) {
      return uVar7;
    }
    iVar5 = *(int *)(param_1 + 0x40);
    if (iVar5 == 0) {
      return 0;
    }
    puVar16 = (undefined *)0x141eaa8;
    if (cRam0141eaa8 == '\0') {
      uVar11 = func_0x00e8e7f8(0x123,0);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
      uVar11 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar11;
      uVar11 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar11;
      uVar11 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar11;
      cRam0141eaa8 = '\x01';
    }
    if (*(int *)(iVar5 + 0x30) == 0) {
      return 0;
    }
    iVar6 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      iVar6 = func_0x00e97f1c();
    }
    iVar6 = UIConstant::GetMessage(iVar6,0x2a);
    if (iVar6 != 0) {
      unaff_r8 = System.String::Replace
                           (iVar6,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0)
      ;
      puVar16 = PTR_DAT_0127e7f0;
      unaff_r6 = *(int *)(iVar5 + 0x30);
      iVar6 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar16;
      }
      if (unaff_r6 != 0) {
        iStack_24 = 0;
        MessageBoxUI::CreateConfirm
                  (unaff_r6,unaff_r8,*(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x2c),
                   *(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x17));
        if (*(int *)(iVar5 + 0x30) != 0) {
          func_0x00e97d5c(&uStack_20,0xe);
          uVar7 = (*(code *)*uStack_1c)(uStack_20);
          return uVar7;
        }
      }
    }
    func_0x00e899f0();
    pcStack_28 = UIConstant::GetMessage + 1;
    piVar10 = &iStack_34;
    iVar6 = (int)register0x00000054 + -0x2c;
    iStack_34 = iVar5;
    uStack_30 = puVar16;
    if (cRam0141edc0 == '\x01') {
      iVar5 = *(int *)PTR_DAT_0127ccd8;
    }
    else {
      iVar5 = func_0x00e8e7f8(0x123);
      *(int *)PTR_DAT_0127ccd8 = iVar5;
      cRam0141edc0 = '\x01';
    }
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)PTR_DAT_0127ccd8;
    }
    iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x2b0);
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) <= extraout_r1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return *(uint *)(iVar5 + extraout_r1 * 4 + 0x10);
    }
    uStack_14 = 0x242d43;
    uVar19 = func_0x00e899f0();
    uVar7 = extraout_r1;
    puVar17 = (undefined4 *)0x0;
  }
  iVar5 = (int)uVar19;
  piVar10[-1] = uStack_14;
  piVar10[-2] = iVar6;
  piVar10[-3] = unaff_r6;
  piVar10[-4] = (int)puVar17;
  piVar10[-5] = uVar7;
  piVar10[-6] = unaff_r8;
  puVar16 = (undefined *)0x141eaac;
  if (cRam0141eaac == '\0') {
    uVar11 = func_0x00e8e7f8(0x123,(int)(uVar19 >> 0x20));
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    uVar11 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar11;
    uVar11 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar11;
    uVar11 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar11;
    cRam0141eaac = '\x01';
  }
  if (*(int *)(iVar5 + 0x30) == 0) {
    return 0;
  }
  iVar6 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    iVar6 = func_0x00e97f1c();
  }
  iVar6 = UIConstant::GetMessage(iVar6,0x27);
  if (iVar6 != 0) {
    unaff_r8 = System.String::Replace
                         (iVar6,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0);
    puVar16 = PTR_DAT_0127e7f0;
    unaff_r6 = *(int *)(iVar5 + 0x30);
    iVar6 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar16;
    }
    if (unaff_r6 != 0) {
      uVar1 = *(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x1a);
      uVar3 = *(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x2c);
      piVar10[-9] = 0;
      MessageBoxUI::CreateConfirm(unaff_r6,unaff_r8,uVar3,uVar1);
      if (*(int *)(iVar5 + 0x30) != 0) {
        func_0x00e97d5c(piVar10 + -8,0xe);
        uVar7 = (**(code **)piVar10[-7])(piVar10[-8]);
        return uVar7;
      }
    }
  }
  uVar20 = func_0x00e899f0();
  uVar7 = (uint)((ulonglong)uVar20 >> 0x20);
  iVar6 = (int)uVar20;
  piVar10[-10] = 0x242e69;
  piVar10[-0xb] = (int)(piVar10 + -2);
  piVar10[-0xc] = unaff_r6;
  piVar10[-0xd] = (int)puVar16;
  piVar10[-0xe] = iVar5;
  piVar10[-0xf] = unaff_r10;
  piVar10[-0x10] = unaff_r8;
  puVar16 = (undefined *)0x141eab0;
  if (cRam0141eab0 == '\0') {
    uVar11 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar11;
    uVar11 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar11;
    cRam0141eab0 = '\x01';
  }
  uVar12 = *(uint *)(iVar6 + 0x38);
  bVar18 = uVar7 == uVar12;
  if (!bVar18) {
    uVar12 = *(uint *)(iVar6 + 0x3c);
  }
  if (bVar18 || uVar7 == uVar12) {
    return uVar12;
  }
  uVar12 = *(uint *)(iVar6 + 0x30);
  if (uVar7 != uVar12) {
    return uVar12;
  }
  if (uVar12 != 0) {
    uVar12 = MessageBoxUI::GetEventID(uVar12,0);
    piVar13 = (int *)PTR_DAT_0127e7f0;
    iVar5 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *piVar13;
    }
    uVar20 = CONCAT44(*(int *)(iVar5 + 0x50),iVar5);
    if (uVar12 == *(byte *)(*(int *)(iVar5 + 0x50) + 0x17)) {
      piVar13 = (int *)AudioManager::GetInstance(0,0);
      puVar16 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar7 = 0;
      if (piVar13 == (int *)0x0) goto LAB_00242fca;
      uVar7 = AudioManager::PlaySound(piVar13,**(undefined4 **)(*(int *)puVar16 + 0x50),0);
      if (extraout_r2_01 != 9) {
        return uVar7;
      }
      if (*(int *)(iVar6 + 0x30) != 0) goto LAB_00242fb2;
      uVar20 = func_0x00e899f0();
    }
    iVar5 = (int)((ulonglong)uVar20 >> 0x20);
    if (((*(byte *)((int)uVar20 + 0xad) & 1) != 0) && (*(int *)((int)uVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)(*piVar13 + 0x50);
    }
    if (uVar12 != *(byte *)(iVar5 + 0x1a)) {
      return (uint)*(byte *)(iVar5 + 0x1a);
    }
    uVar7 = AudioManager::GetInstance(0,0);
    puVar16 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (uVar7 != 0) {
      uVar12 = AudioManager::PlaySound(uVar7,**(undefined4 **)(*(int *)puVar16 + 0x50),0);
      if (extraout_r2_01 != 9) {
        return uVar12;
      }
      if (*(int *)(iVar6 + 0x30) != 0) {
LAB_00242fb2:
        func_0x00e97d5c(piVar10 + -0x12,0xd);
        uVar7 = (**(code **)piVar10[-0x11])(piVar10[-0x12]);
        return uVar7;
      }
    }
  }
LAB_00242fca:
  uVar20 = func_0x00e899f0();
  iVar5 = (int)uVar20;
  piVar10[-0x13] = 0x242fcf;
  piVar10[-0x14] = (int)(piVar10 + -0xb);
  piVar10[-0x15] = uVar7;
  piVar13 = piVar10 + -0x16;
  *piVar13 = (int)puVar16;
  piVar10[-0x17] = iVar6;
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
  piVar10[-0x13] = piVar10[-0x13];
  piVar10[-0x14] = piVar10[-0x14];
  piVar10[-0x15] = piVar10[-0x15];
  *piVar13 = *piVar13;
  piVar10[-0x17] = piVar10[-0x17];
  if (cRam0141ea9c == '\0') {
    uVar11 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar11;
    uVar11 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar11;
    cRam0141ea9c = '\x01';
  }
  uVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  System.Collections.Generic.List<Cookie>::_ctor(uVar11,*(undefined4 *)PTR_DAT_0127df04);
  *(undefined4 *)(iVar5 + 0x34) = uVar11;
  uVar7 = System.Object::_ctor(iVar5,0);
  *(int *)(iVar5 + 8) = (int)((ulonglong)uVar20 >> 0x20);
  *(undefined1 *)(iVar5 + 0x2c) = 0;
  return uVar7;
}



// void InGameUIScript__ShowMsgFacebookPosted (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x226ecc

/* WARNING: Type propagation algorithm not settling */

void InGameUIScript::ShowMsgFacebookPosted(int param_1)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined *puVar10;
  undefined *extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r3;
  code *pcVar11;
  undefined *puVar12;
  uint uVar13;
  undefined *puVar14;
  int unaff_r6;
  undefined1 *unaff_r8;
  bool bVar15;
  undefined8 uVar16;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  int iStack_10c;
  uint uStack_108;
  undefined1 ******ppppppuStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  int iStack_f4;
  uint uStack_f0;
  undefined1 *****pppppuStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined1 ****ppppuStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  code *pcStack_c4;
  undefined1 ***pppuStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  int iStack_a0;
  int iStack_9c;
  undefined *puStack_98;
  undefined1 **ppuStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 *puStack_58;
  undefined *puStack_48;
  undefined4 *puStack_44;
  undefined1 *puStack_40;
  int iStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_20;
  undefined4 *in_stack_ffffffe4;
  undefined1 auStack_12 [2];
  
  if (cRam0141e820 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141e820 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if ((iVar3 == 0) || (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 == 0)) {
    uVar16 = func_0x00e899f0();
    puVar14 = (undefined *)((ulonglong)uVar16 >> 0x20);
    iVar3 = (int)uVar16;
    uStack_20 = 0x141e820;
    if (cRam0141e824 == '\0') {
      uVar6 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
      cRam0141e824 = '\x01';
    }
    puVar2 = PTR_DAT_0127e7f0;
    puVar10 = *(undefined **)(iVar3 + 0x54);
    if (puVar14 != puVar10) {
      return;
    }
    puVar12 = extraout_r2;
    if (puVar10 != (undefined *)0x0) {
      cVar1 = puVar10[0x4c];
      iVar4 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar2;
      }
      puVar12 = PTR_DAT_0127cb14;
      if (cVar1 != *(char *)(*(int *)(iVar4 + 0x50) + 8) || extraout_r2 != (undefined *)0x9) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      puVar14 = puVar2;
      if (iVar4 != 0) {
        iVar4 = GameApp::GetNetworkManager(iVar4,0);
        *(int *)(iVar3 + 0x30) = iVar4;
        if (iVar4 != 0) {
          NetworkManager::CloseConnection(iVar4,0);
          if (*(int *)(iVar3 + 0x30) == 0) goto LAB_0022b130;
          NetworkManager::set_IsDisplayErrorBox(*(int *)(iVar3 + 0x30),0,0);
        }
        if (*(int *)(iVar3 + 0x54) != 0) {
          func_0x00e97d5c(&iStack_30,0xd);
          (*(code *)*puStack_2c)(iStack_30);
          if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          if (iVar4 != 0) {
            iVar4 = GameApp::GetGameWorld(iVar4,0);
            if (iVar4 != 0) {
              GameWorld::set_Exit(iVar4,1,0);
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar4 = Lobby::GetInstance(0,0);
            if (iVar4 != 0) {
              Lobby::set_IsMasterPlayer(iVar4,0,0);
              if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar4 = GameApp::GetInstance(0,0);
              if ((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) {
                GameWorld::SubmitBattleScores(iVar4,0);
                UIStateManager::FrGoToPhase(iVar3,0x10,0,0);
                return;
              }
            }
          }
        }
      }
    }
LAB_0022b130:
    iVar7 = func_0x00e899f0();
    iVar4 = 0x141e828;
    puStack_48 = puVar12;
    puStack_44 = (undefined4 *)puVar14;
    puStack_40 = auStack_12 + -6;
    if (cRam0141e828 == '\0') {
      uVar6 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
      uVar6 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
      cRam0141e828 = '\x01';
    }
    iVar5 = Res2DManager::GetInstance(0,0);
    if (iVar5 != 0) {
      Res2DManager::FreeUI(iVar5,0,1,0);
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 != 0) {
        Res2DManager::FreeUI(iVar5,0xf,1,0);
        iVar5 = Res2DManager::GetInstance(0,0);
        if (iVar5 != 0) {
          Res2DManager::FreeUI(iVar5,0x11,1,0);
          iVar5 = Res2DManager::GetInstance(0,0);
          if (iVar5 != 0) {
            Res2DManager::FreeUI(iVar5,9,1,0);
            iVar5 = Res2DManager::GetInstance(0,0);
            if (iVar5 != 0) {
              Res2DManager::FreeUI(iVar5,0x1b,1,0);
              iVar5 = Res2DManager::GetInstance(0,0);
              if (iVar5 != 0) {
                Res2DManager::FreeDataTable(iVar5,*(undefined4 *)(iVar7 + 0x4c),0);
                iVar5 = Res2DManager::GetInstance(0,0);
                if (iVar5 != 0) {
                  Res2DManager::FreeDataTable(iVar5,0,0);
                  iVar4 = 1;
                  do {
                    iVar5 = Res2DManager::GetInstance(0,0);
                    if (iVar5 == 0) goto LAB_0022b368;
                    Res2DManager::FreeDataTable(iVar5,iVar4,0);
                    iVar4 = iVar4 + 1;
                  } while (iVar4 < 0xd);
                  if (*(int *)(iVar7 + 0x24) != 0) {
                    UIManager::Destory(*(int *)(iVar7 + 0x24),0);
                    if (*(int *)(iVar7 + 0x24) != 0) {
                      UIManager::RemoveAll(*(int *)(iVar7 + 0x24),0);
                      if (*(int *)(iVar7 + 0x28) != 0) {
                        UIManager::Destory(*(int *)(iVar7 + 0x28),0);
                        if (*(int *)(iVar7 + 0x28) != 0) {
                          UIManager::RemoveAll(*(int *)(iVar7 + 0x28),0);
                          iVar5 = Res2DManager::GetInstance(0,0);
                          if (iVar5 != 0) {
                            iVar4 = *(int *)(iVar5 + 0x1c);
                          }
                          if (iVar5 != 0 && iVar4 != 0) {
                            if (*(uint *)(iVar4 + 0xc) < 0x17) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            puVar14 = *(undefined **)(iVar4 + 0x68);
                            iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                            UIImage::_ctor(iVar4,0);
                            if (iVar4 != 0) {
                              uStack_8c = 0;
                              UIImage::AddObject(iVar4,puVar14,0,0);
                              UIImage::GetObjectRect(&uStack_6c,iVar4,0);
                              uStack_8c = uStack_60;
                              uStack_88 = 0;
                              UIImage::set_Rect(iVar4,uStack_6c,uStack_68,uStack_64);
                              UnityEngine.Color::get_black(&uStack_7c,0,0);
                              uStack_8c = uStack_70;
                              uStack_88 = 0;
                              UIImage::SetColor(iVar4,uStack_7c,uStack_78,uStack_74);
                              puVar14 = PTR_DAT_0127ccd8;
                              iVar5 = *(int *)PTR_DAT_0127ccd8;
                              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar5 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar5 = *(int *)puVar14;
                              }
                              uStack_80 = 0;
                              uStack_84 = 0;
                              UnityEngine.Vector2::_ctor
                                        (&uStack_84,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 8),
                                         *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc),0);
                              UIImage::SetSize(iVar4,uStack_84,uStack_80,0);
                              if (*(int *)(iVar7 + 0x24) != 0) {
                                func_0x00e97d5c(&iStack_5c,6);
                                (*(code *)*puStack_58)(iStack_5c,iVar4);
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
    uVar6 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uStack_90 = 0x22b36d;
    if (*(int *)((int)uVar16 + 0x38) != 0) {
      iStack_a8 = iVar3;
      iStack_a0 = iVar7;
      iStack_9c = iVar4;
      puStack_98 = puVar14;
      ppuStack_94 = &puStack_40;
      func_0x00e97d5c(&uStack_b0,0x14);
      pcVar11 = (code *)*puStack_ac;
      puStack_b4 = puStack_ac;
      (*pcVar11)(uStack_b0,uVar6,extraout_r2_00,extraout_r3);
      iVar3 = UserStateUI::GetInstance(0,0);
      if (iVar3 == 0) {
        iVar3 = func_0x00e899f0();
        uStack_b8 = 0x22b3c1;
        pcStack_c4 = pcVar11;
        pppuStack_bc = &ppuStack_94;
        if (cRam0141e82c == '\0') {
          uVar6 = func_0x00e8e7f8(0x3ec);
          *(undefined4 *)PTR_DAT_0127edc8 = uVar6;
          cRam0141e82c = '\x01';
        }
        if (*(int *)(iVar3 + 0x38) != 0) {
          iVar4 = UserStateUI::GetInstance(0,0);
          if ((iVar4 == 0) || (iVar4 = UserStateUI::GetWaitVSRebirth(iVar4,0), iVar4 == 0)) {
            iVar4 = func_0x00e899f0();
            uStack_d0 = 0x22b42f;
            uStack_d8 = 0x141e82c;
            iStack_dc = iVar3;
            ppppuStack_d4 = &pppuStack_bc;
            if (cRam0141e830 == '\0') {
              uVar6 = func_0x00e8e7f8(0x3ed);
              *(undefined4 *)PTR_DAT_0127f004 = uVar6;
              uVar6 = func_0x00e8e7f8(0x3ec);
              *(undefined4 *)PTR_DAT_0127edc8 = uVar6;
              cRam0141e830 = '\x01';
            }
            if (*(int **)(iVar4 + 0x38) != (int *)0x0) {
              iVar3 = **(int **)(iVar4 + 0x38);
              uVar13 = (uint)*(byte *)(iVar3 + 0xa8);
              uVar8 = (uint)*(byte *)(*(int *)PTR_DAT_0127f004 + 0xa8);
              if ((uVar8 <= uVar13) &&
                 (*(int *)(*(int *)(iVar3 + 0x58) + uVar8 * 4 + -4) == *(int *)PTR_DAT_0127f004)) {
                VersusBattleHUD::WaitVSRebirthStart();
              }
              iVar3 = UserStateUI::GetInstance(0,0);
              if ((iVar3 == 0) || (iVar3 = UserStateUI::GetWaitVSRebirth(iVar3,0), iVar3 == 0)) {
                iVar3 = func_0x00e899f0();
                uStack_e8 = 0x22b4e3;
                iStack_f4 = iVar4;
                uStack_f0 = uVar13;
                pppppuStack_ec = &ppppuStack_d4;
                if (cRam0141e834 == '\0') {
                  uVar6 = func_0x00e8e7f8(0x3ed);
                  *(undefined4 *)PTR_DAT_0127f004 = uVar6;
                  uVar6 = func_0x00e8e7f8(0x3ec);
                  *(undefined4 *)PTR_DAT_0127edc8 = uVar6;
                  cRam0141e834 = '\x01';
                }
                piVar9 = *(int **)(iVar3 + 0x38);
                if (piVar9 != (int *)0x0) {
                  uVar13 = (uint)*(byte *)(*piVar9 + 0xa8);
                  uVar8 = (uint)*(byte *)(*(int *)PTR_DAT_0127f004 + 0xa8);
                  if (((uVar8 <= uVar13) &&
                      (*(int *)(*(int *)(*piVar9 + 0x58) + uVar8 * 4 + -4) ==
                       *(int *)PTR_DAT_0127f004)) && (piVar9[0x26] != 0)) {
                    WaitVSRebirthHUD::Hide();
                  }
                  iVar4 = UserStateUI::GetInstance(0,0);
                  if ((iVar4 == 0) || (iVar4 = UserStateUI::GetWaitVSRebirth(iVar4,0), iVar4 == 0))
                  {
                    iVar4 = func_0x00e899f0();
                    uStack_100 = 0x22b59f;
                    iStack_10c = iVar3;
                    uStack_108 = uVar13;
                    ppppppuStack_104 = &pppppuStack_ec;
                    if (cRam0141e838 == '\0') {
                      uVar6 = func_0x00e8e7f8(0x3ed);
                      *(undefined4 *)PTR_DAT_0127f004 = uVar6;
                      uVar6 = func_0x00e8e7f8(0x3ec);
                      *(undefined4 *)PTR_DAT_0127edc8 = uVar6;
                      cRam0141e838 = '\x01';
                    }
                    piVar9 = *(int **)(iVar4 + 0x38);
                    if (piVar9 != (int *)0x0) {
                      uVar8 = (uint)*(byte *)(*(int *)PTR_DAT_0127f004 + 0xa8);
                      if (((uVar8 <= *(byte *)(*piVar9 + 0xa8)) &&
                          (*(int *)(*(int *)(*piVar9 + 0x58) + uVar8 * 4 + -4) ==
                           *(int *)PTR_DAT_0127f004)) && (piVar9[0x26] != 0)) {
                        WaitVSRebirthHUD::OnRebirth();
                      }
                      iVar3 = UserStateUI::GetInstance(0,0);
                      if ((iVar3 == 0) ||
                         (iVar3 = UserStateUI::GetWaitVSRebirth(iVar3,0), iVar3 == 0)) {
                        iVar3 = func_0x00e899f0();
                        if (cRam0141e83c == '\x01') {
                          uVar6 = *(undefined4 *)PTR_DAT_0127ccb4;
                        }
                        else {
                          uVar6 = func_0x00e8e7f8(0xda);
                          *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
                          cRam0141e83c = '\x01';
                        }
                        uVar6 = func_0x00e919f4(uVar6);
                        Timer::_ctor(uVar6,0);
                        *(undefined4 *)(iVar3 + 0x5c) = uVar6;
                        *(undefined4 *)(iVar3 + 0x10) = 0xffffffff;
                        *(undefined4 *)(iVar3 + 0x14) = 0xffffffff;
                        *(undefined4 *)(iVar3 + 0x18) = 0xffffffff;
                        if (pcRam014249f4 == (code *)0x0) {
                          pcRam014249f4 =
                               (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*pcRam014249f4)(iVar3);
                        return;
                      }
                      func_0x00e97d9c(&uStack_114,2,*(undefined4 *)PTR_DAT_0127edc8);
                      (*(code *)*puStack_110)(uStack_114);
                    }
                    return;
                  }
                  func_0x00e97d9c(&uStack_fc,1,*(undefined4 *)PTR_DAT_0127edc8);
                  (*(code *)*puStack_f8)(uStack_fc);
                }
                return;
              }
              func_0x00e97d9c(&uStack_e4,0,*(undefined4 *)PTR_DAT_0127edc8);
              (*(code *)*puStack_e0)(uStack_e4);
            }
            return;
          }
          func_0x00e97d9c(&uStack_cc,3,*(undefined4 *)PTR_DAT_0127edc8);
          (*(code *)*puStack_c8)(uStack_cc);
        }
        return;
      }
      puStack_b4 = (undefined4 *)0x0;
      UserStateUI::PushKillInfo(iVar3,uVar6,extraout_r2_00,extraout_r3);
    }
    return;
  }
  iVar3 = GameMode::IsMultiPlayer(iVar3,0);
  iVar4 = UIStateManager::FrGetCurrentPhase(param_1,0);
  if (iVar3 != 1) {
    if (iVar4 != 0x10) {
      return;
    }
    iVar3 = *(int *)(param_1 + 0x3c);
    if (iVar3 == 0) {
      return;
    }
    if (cRam0141ecf0 == '\0') {
      uVar6 = func_0x00e8e7f8(0x123,0);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
      uVar6 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
      uVar6 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar6;
      cRam0141ecf0 = '\x01';
    }
    if (*(int *)(iVar3 + 0x3c) == 0) {
      return;
    }
    iVar4 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      iVar4 = func_0x00e97f1c();
    }
    iVar4 = UIConstant::GetMessage(iVar4,0x27);
    if (iVar4 != 0) {
      unaff_r8 = (undefined1 *)
                 System.String::Replace
                           (iVar4,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0)
      ;
      puVar14 = PTR_DAT_0127e7f0;
      unaff_r6 = *(int *)(iVar3 + 0x3c);
      iVar4 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar14;
      }
      if ((unaff_r6 != 0) &&
         (MessageBoxUI::CreateConfirm
                    (unaff_r6,unaff_r8,*(undefined1 *)(*(int *)(iVar4 + 0x50) + 0x2c),
                     *(undefined1 *)(*(int *)(iVar4 + 0x50) + 0x1a)), *(int *)(iVar3 + 0x3c) != 0))
      {
        func_0x00e97d5c(&uStack_20,0xe);
        (*(code *)*in_stack_ffffffe4)(uStack_20);
        return;
      }
    }
    uVar16 = func_0x00e899f0();
    iVar4 = (int)((ulonglong)uVar16 >> 0x20);
    iVar3 = (int)uVar16;
    puVar14 = (undefined *)0x141ecf4;
    puStack_40 = unaff_r8;
    iStack_30 = unaff_r6;
    puStack_2c = (undefined4 *)(auStack_12 + 10);
    if (cRam0141ecf4 == '\0') {
      uVar6 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
      uVar6 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
      cRam0141ecf4 = '\x01';
    }
    iVar7 = *(int *)(iVar3 + 0x34);
    bVar15 = iVar4 == iVar7;
    if (!bVar15) {
      iVar7 = *(int *)(iVar3 + 0x38);
    }
    if (bVar15 || iVar4 == iVar7) {
      return;
    }
    iVar7 = *(int *)(iVar3 + 0x3c);
    if (iVar4 != iVar7) {
      return;
    }
    if (iVar7 != 0) {
      uVar8 = MessageBoxUI::GetEventID(iVar7,0);
      piVar9 = (int *)PTR_DAT_0127e7f0;
      iVar4 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *piVar9;
      }
      uVar16 = CONCAT44(*(int *)(iVar4 + 0x50),iVar4);
      if (uVar8 == *(byte *)(*(int *)(iVar4 + 0x50) + 0x17)) {
        piVar9 = (int *)AudioManager::GetInstance(0,0);
        puVar14 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (piVar9 == (int *)0x0) goto LAB_0026642e;
        AudioManager::PlaySound(piVar9,**(undefined4 **)(*(int *)puVar14 + 0x50),0);
        if (extraout_r2_02 != 9) {
          return;
        }
        if (*(int *)(iVar3 + 0x3c) != 0) goto LAB_00266416;
        uVar16 = func_0x00e899f0();
      }
      iVar4 = (int)((ulonglong)uVar16 >> 0x20);
      if (((*(byte *)((int)uVar16 + 0xad) & 1) != 0) && (*(int *)((int)uVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)(*piVar9 + 0x50);
      }
      if (uVar8 != *(byte *)(iVar4 + 0x1a)) {
        return;
      }
      iVar4 = AudioManager::GetInstance(0,0);
      puVar14 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar4 != 0) {
        AudioManager::PlaySound(iVar4,**(undefined4 **)(*(int *)puVar14 + 0x50),0);
        if (extraout_r2_02 != 9) {
          return;
        }
        if (*(int *)(iVar3 + 0x3c) != 0) {
LAB_00266416:
          func_0x00e97d5c(&puStack_48,0xd);
          (*(code *)*puStack_44)(puStack_48);
          return;
        }
      }
    }
LAB_0026642e:
    uVar16 = func_0x00e899f0();
    iVar4 = (int)uVar16;
    iStack_5c = iVar3;
    puStack_58 = (undefined4 *)puVar14;
    if (cRam0141ecf8 == '\x01') {
      iVar3 = *(int *)PTR_DAT_0127f518;
    }
    else {
      iVar3 = func_0x00e8e7f8(0x45d);
      *(int *)PTR_DAT_0127f518 = iVar3;
      cRam0141ecf8 = '\x01';
    }
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.Object::_ctor(iVar4,0);
    *(int *)(iVar4 + 8) = (int)((ulonglong)uVar16 >> 0x20);
    *(undefined1 *)(iVar4 + 0x2c) = 0;
    return;
  }
  if ((iVar4 != 0x10) || (iVar3 = *(int *)(param_1 + 0x40), iVar3 == 0)) {
    return;
  }
  if (cRam0141eaac == '\0') {
    uVar6 = func_0x00e8e7f8(0x123,0);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar6;
    cRam0141eaac = '\x01';
  }
  if (*(int *)(iVar3 + 0x30) == 0) {
    return;
  }
  iVar4 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    iVar4 = func_0x00e97f1c();
  }
  iVar4 = UIConstant::GetMessage(iVar4,0x27);
  if (iVar4 != 0) {
    unaff_r8 = (undefined1 *)
               System.String::Replace
                         (iVar4,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0);
    puVar14 = PTR_DAT_0127e7f0;
    unaff_r6 = *(int *)(iVar3 + 0x30);
    iVar4 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar14;
    }
    if ((unaff_r6 != 0) &&
       (MessageBoxUI::CreateConfirm
                  (unaff_r6,unaff_r8,*(undefined1 *)(*(int *)(iVar4 + 0x50) + 0x2c),
                   *(undefined1 *)(*(int *)(iVar4 + 0x50) + 0x1a)), *(int *)(iVar3 + 0x30) != 0)) {
      func_0x00e97d5c(&uStack_20,0xe);
      (*(code *)*in_stack_ffffffe4)(uStack_20);
      return;
    }
  }
  uVar16 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar16 >> 0x20);
  iVar3 = (int)uVar16;
  puVar14 = (undefined *)0x141eab0;
  puStack_40 = unaff_r8;
  iStack_30 = unaff_r6;
  puStack_2c = (undefined4 *)(auStack_12 + 10);
  if (cRam0141eab0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
    cRam0141eab0 = '\x01';
  }
  iVar7 = *(int *)(iVar3 + 0x38);
  bVar15 = iVar4 == iVar7;
  if (!bVar15) {
    iVar7 = *(int *)(iVar3 + 0x3c);
  }
  if (bVar15 || iVar4 == iVar7) {
    return;
  }
  iVar7 = *(int *)(iVar3 + 0x30);
  if (iVar4 != iVar7) {
    return;
  }
  if (iVar7 != 0) {
    uVar8 = MessageBoxUI::GetEventID(iVar7,0);
    piVar9 = (int *)PTR_DAT_0127e7f0;
    iVar4 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *piVar9;
    }
    uVar16 = CONCAT44(*(int *)(iVar4 + 0x50),iVar4);
    if (uVar8 == *(byte *)(*(int *)(iVar4 + 0x50) + 0x17)) {
      piVar9 = (int *)AudioManager::GetInstance(0,0);
      puVar14 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (piVar9 == (int *)0x0) goto LAB_00242fca;
      AudioManager::PlaySound(piVar9,**(undefined4 **)(*(int *)puVar14 + 0x50),0);
      if (extraout_r2_01 != 9) {
        return;
      }
      if (*(int *)(iVar3 + 0x30) != 0) goto LAB_00242fb2;
      uVar16 = func_0x00e899f0();
    }
    iVar4 = (int)((ulonglong)uVar16 >> 0x20);
    if (((*(byte *)((int)uVar16 + 0xad) & 1) != 0) && (*(int *)((int)uVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)(*piVar9 + 0x50);
    }
    if (uVar8 != *(byte *)(iVar4 + 0x1a)) {
      return;
    }
    iVar4 = AudioManager::GetInstance(0,0);
    puVar14 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar4 != 0) {
      AudioManager::PlaySound(iVar4,**(undefined4 **)(*(int *)puVar14 + 0x50),0);
      if (extraout_r2_01 != 9) {
        return;
      }
      if (*(int *)(iVar3 + 0x30) != 0) {
LAB_00242fb2:
        func_0x00e97d5c(&puStack_48,0xd);
        (*(code *)*puStack_44)(puStack_48);
        return;
      }
    }
  }
LAB_00242fca:
  uVar16 = func_0x00e899f0();
  iVar4 = (int)uVar16;
  iStack_5c = iVar3;
  puStack_58 = (undefined4 *)puVar14;
  if (cRam0141eab4 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127f4d0;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x436);
    *(int *)PTR_DAT_0127f4d0 = iVar3;
    cRam0141eab4 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141ea9c == '\0') {
    uVar6 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar6;
    uVar6 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar6;
    cRam0141ea9c = '\x01';
  }
  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  System.Collections.Generic.List<Cookie>::_ctor(uVar6,*(undefined4 *)PTR_DAT_0127df04);
  *(undefined4 *)(iVar4 + 0x34) = uVar6;
  System.Object::_ctor(iVar4,0);
  *(int *)(iVar4 + 8) = (int)((ulonglong)uVar16 >> 0x20);
  *(undefined1 *)(iVar4 + 0x2c) = 0;
  return;
}



// void InGameUIScript__HandleEvent (InGameUIScript_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x226f74

void InGameUIScript::HandleEvent(int param_1,undefined *param_2,int param_3)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined *puVar8;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  uint uVar9;
  code *pcVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  int iStack_fc;
  uint uStack_f8;
  int ******ppppppiStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  int iStack_e4;
  uint uStack_e0;
  int *****pppppiStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int ****ppppiStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  code *pcStack_b4;
  int ***pppiStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  int iStack_90;
  int iStack_8c;
  undefined *puStack_88;
  int **ppiStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e824 == '\0') {
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    cRam0141e824 = '\x01';
  }
  puVar2 = PTR_DAT_0127e7f0;
  puVar8 = *(undefined **)(param_1 + 0x54);
  if (param_2 != puVar8) {
    return;
  }
  if (puVar8 != (undefined *)0x0) {
    cVar1 = puVar8[0x4c];
    iVar4 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar2;
    }
    puVar8 = PTR_DAT_0127cb14;
    if (cVar1 != *(char *)(*(int *)(iVar4 + 0x50) + 8) || param_3 != 9) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    param_2 = puVar2;
    if (iVar4 != 0) {
      iVar4 = GameApp::GetNetworkManager(iVar4,0);
      *(int *)(param_1 + 0x30) = iVar4;
      if (iVar4 != 0) {
        NetworkManager::CloseConnection(iVar4,0);
        if (*(int *)(param_1 + 0x30) == 0) goto LAB_0022b130;
        NetworkManager::set_IsDisplayErrorBox(*(int *)(param_1 + 0x30),0,0);
      }
      if (*(int *)(param_1 + 0x54) != 0) {
        func_0x00e97d5c(&iStack_20,0xd);
        (*(code *)*puStack_1c)(iStack_20);
        iVar4 = *(int *)puVar8;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 != 0) {
          iVar4 = GameApp::GetGameWorld(iVar4,0);
          if (iVar4 != 0) {
            GameWorld::set_Exit(iVar4,1,0);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = Lobby::GetInstance(0,0);
          if (iVar4 != 0) {
            Lobby::set_IsMasterPlayer(iVar4,0,0);
            iVar4 = *(int *)puVar8;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar4 = GameApp::GetInstance(0,0);
            if ((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) {
              GameWorld::SubmitBattleScores(iVar4,0);
              uStack_28 = 0;
              uStack_24 = 0;
              UIStateManager::FrGoToPhase(param_1,0x10,0,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_0022b130:
  iVar5 = func_0x00e899f0();
  uStack_2c = 0x22b135;
  iVar4 = 0x141e828;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e828 == '\0') {
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e828 = '\x01';
  }
  iVar6 = Res2DManager::GetInstance(0,0);
  if (iVar6 != 0) {
    Res2DManager::FreeUI(iVar6,0,1,0);
    iVar6 = Res2DManager::GetInstance(0,0);
    if (iVar6 != 0) {
      Res2DManager::FreeUI(iVar6,0xf,1,0);
      iVar6 = Res2DManager::GetInstance(0,0);
      if (iVar6 != 0) {
        Res2DManager::FreeUI(iVar6,0x11,1,0);
        iVar6 = Res2DManager::GetInstance(0,0);
        if (iVar6 != 0) {
          Res2DManager::FreeUI(iVar6,9,1,0);
          iVar6 = Res2DManager::GetInstance(0,0);
          if (iVar6 != 0) {
            Res2DManager::FreeUI(iVar6,0x1b,1,0);
            iVar6 = Res2DManager::GetInstance(0,0);
            if (iVar6 != 0) {
              Res2DManager::FreeDataTable(iVar6,*(undefined4 *)(iVar5 + 0x4c),0);
              iVar6 = Res2DManager::GetInstance(0,0);
              if (iVar6 != 0) {
                Res2DManager::FreeDataTable(iVar6,0,0);
                iVar4 = 1;
                do {
                  iVar6 = Res2DManager::GetInstance(0,0);
                  if (iVar6 == 0) goto LAB_0022b368;
                  Res2DManager::FreeDataTable(iVar6,iVar4,0);
                  iVar4 = iVar4 + 1;
                } while (iVar4 < 0xd);
                if (*(int *)(iVar5 + 0x24) != 0) {
                  UIManager::Destory(*(int *)(iVar5 + 0x24),0);
                  if (*(int *)(iVar5 + 0x24) != 0) {
                    UIManager::RemoveAll(*(int *)(iVar5 + 0x24),0);
                    if (*(int *)(iVar5 + 0x28) != 0) {
                      UIManager::Destory(*(int *)(iVar5 + 0x28),0);
                      if (*(int *)(iVar5 + 0x28) != 0) {
                        UIManager::RemoveAll(*(int *)(iVar5 + 0x28),0);
                        iVar6 = Res2DManager::GetInstance(0,0);
                        if (iVar6 != 0) {
                          iVar4 = *(int *)(iVar6 + 0x1c);
                        }
                        if (iVar6 != 0 && iVar4 != 0) {
                          if (*(uint *)(iVar4 + 0xc) < 0x17) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          param_2 = *(undefined **)(iVar4 + 0x68);
                          iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                          UIImage::_ctor(iVar4,0);
                          if (iVar4 != 0) {
                            uStack_7c = 0;
                            UIImage::AddObject(iVar4,param_2,0,0);
                            UIImage::GetObjectRect(&uStack_5c,iVar4,0);
                            uStack_7c = uStack_50;
                            uStack_78 = 0;
                            UIImage::set_Rect(iVar4,uStack_5c,uStack_58,uStack_54);
                            UnityEngine.Color::get_black(&uStack_6c,0,0);
                            uStack_7c = uStack_60;
                            uStack_78 = 0;
                            UIImage::SetColor(iVar4,uStack_6c,uStack_68,uStack_64);
                            param_2 = PTR_DAT_0127ccd8;
                            iVar6 = *(int *)PTR_DAT_0127ccd8;
                            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar6 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar6 = *(int *)param_2;
                            }
                            uStack_70 = 0;
                            uStack_74 = 0;
                            UnityEngine.Vector2::_ctor
                                      (&uStack_74,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 8),
                                       *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0xc),0);
                            UIImage::SetSize(iVar4,uStack_74,uStack_70,0);
                            if (*(int *)(iVar5 + 0x24) != 0) {
                              func_0x00e97d5c(&uStack_4c,6);
                              (*(code *)*puStack_48)(uStack_4c,iVar4);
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
  uVar12 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uStack_80 = 0x22b36d;
  if (*(int *)((int)uVar12 + 0x38) != 0) {
    iStack_98 = param_1;
    iStack_90 = iVar5;
    iStack_8c = iVar4;
    puStack_88 = param_2;
    ppiStack_84 = &piStack_30;
    func_0x00e97d5c(&uStack_a0,0x14);
    pcVar10 = (code *)*puStack_9c;
    puStack_a4 = puStack_9c;
    (*pcVar10)(uStack_a0,uVar3,extraout_r2,extraout_r3);
    iVar4 = UserStateUI::GetInstance(0,0);
    if (iVar4 == 0) {
      iVar4 = func_0x00e899f0();
      uStack_a8 = 0x22b3c1;
      pcStack_b4 = pcVar10;
      pppiStack_ac = &ppiStack_84;
      if (cRam0141e82c == '\0') {
        uVar3 = func_0x00e8e7f8(0x3ec);
        *(undefined4 *)PTR_DAT_0127edc8 = uVar3;
        cRam0141e82c = '\x01';
      }
      if (*(int *)(iVar4 + 0x38) != 0) {
        iVar5 = UserStateUI::GetInstance(0,0);
        if ((iVar5 == 0) || (iVar5 = UserStateUI::GetWaitVSRebirth(iVar5,0), iVar5 == 0)) {
          iVar5 = func_0x00e899f0();
          uStack_c0 = 0x22b42f;
          uStack_c8 = 0x141e82c;
          iStack_cc = iVar4;
          ppppiStack_c4 = &pppiStack_ac;
          if (cRam0141e830 == '\0') {
            uVar3 = func_0x00e8e7f8(0x3ed);
            *(undefined4 *)PTR_DAT_0127f004 = uVar3;
            uVar3 = func_0x00e8e7f8(0x3ec);
            *(undefined4 *)PTR_DAT_0127edc8 = uVar3;
            cRam0141e830 = '\x01';
          }
          if (*(int **)(iVar5 + 0x38) != (int *)0x0) {
            iVar4 = **(int **)(iVar5 + 0x38);
            uVar11 = (uint)*(byte *)(iVar4 + 0xa8);
            uVar9 = (uint)*(byte *)(*(int *)PTR_DAT_0127f004 + 0xa8);
            if ((uVar9 <= uVar11) &&
               (*(int *)(*(int *)(iVar4 + 0x58) + uVar9 * 4 + -4) == *(int *)PTR_DAT_0127f004)) {
              VersusBattleHUD::WaitVSRebirthStart();
            }
            iVar4 = UserStateUI::GetInstance(0,0);
            if ((iVar4 == 0) || (iVar4 = UserStateUI::GetWaitVSRebirth(iVar4,0), iVar4 == 0)) {
              iVar4 = func_0x00e899f0();
              uStack_d8 = 0x22b4e3;
              iStack_e4 = iVar5;
              uStack_e0 = uVar11;
              pppppiStack_dc = &ppppiStack_c4;
              if (cRam0141e834 == '\0') {
                uVar3 = func_0x00e8e7f8(0x3ed);
                *(undefined4 *)PTR_DAT_0127f004 = uVar3;
                uVar3 = func_0x00e8e7f8(0x3ec);
                *(undefined4 *)PTR_DAT_0127edc8 = uVar3;
                cRam0141e834 = '\x01';
              }
              piVar7 = *(int **)(iVar4 + 0x38);
              if (piVar7 != (int *)0x0) {
                uVar11 = (uint)*(byte *)(*piVar7 + 0xa8);
                uVar9 = (uint)*(byte *)(*(int *)PTR_DAT_0127f004 + 0xa8);
                if (((uVar9 <= uVar11) &&
                    (*(int *)(*(int *)(*piVar7 + 0x58) + uVar9 * 4 + -4) == *(int *)PTR_DAT_0127f004
                    )) && (piVar7[0x26] != 0)) {
                  WaitVSRebirthHUD::Hide();
                }
                iVar5 = UserStateUI::GetInstance(0,0);
                if ((iVar5 == 0) || (iVar5 = UserStateUI::GetWaitVSRebirth(iVar5,0), iVar5 == 0)) {
                  iVar5 = func_0x00e899f0();
                  uStack_f0 = 0x22b59f;
                  iStack_fc = iVar4;
                  uStack_f8 = uVar11;
                  ppppppiStack_f4 = &pppppiStack_dc;
                  if (cRam0141e838 == '\0') {
                    uVar3 = func_0x00e8e7f8(0x3ed);
                    *(undefined4 *)PTR_DAT_0127f004 = uVar3;
                    uVar3 = func_0x00e8e7f8(0x3ec);
                    *(undefined4 *)PTR_DAT_0127edc8 = uVar3;
                    cRam0141e838 = '\x01';
                  }
                  piVar7 = *(int **)(iVar5 + 0x38);
                  if (piVar7 != (int *)0x0) {
                    uVar9 = (uint)*(byte *)(*(int *)PTR_DAT_0127f004 + 0xa8);
                    if (((uVar9 <= *(byte *)(*piVar7 + 0xa8)) &&
                        (*(int *)(*(int *)(*piVar7 + 0x58) + uVar9 * 4 + -4) ==
                         *(int *)PTR_DAT_0127f004)) && (piVar7[0x26] != 0)) {
                      WaitVSRebirthHUD::OnRebirth();
                    }
                    iVar4 = UserStateUI::GetInstance(0,0);
                    if ((iVar4 == 0) || (iVar4 = UserStateUI::GetWaitVSRebirth(iVar4,0), iVar4 == 0)
                       ) {
                      iVar4 = func_0x00e899f0();
                      if (cRam0141e83c == '\x01') {
                        uVar3 = *(undefined4 *)PTR_DAT_0127ccb4;
                      }
                      else {
                        uVar3 = func_0x00e8e7f8(0xda);
                        *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
                        cRam0141e83c = '\x01';
                      }
                      uVar3 = func_0x00e919f4(uVar3);
                      Timer::_ctor(uVar3,0);
                      *(undefined4 *)(iVar4 + 0x5c) = uVar3;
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
                    func_0x00e97d9c(&uStack_104,2,*(undefined4 *)PTR_DAT_0127edc8);
                    (*(code *)*puStack_100)(uStack_104);
                  }
                  return;
                }
                func_0x00e97d9c(&uStack_ec,1,*(undefined4 *)PTR_DAT_0127edc8);
                (*(code *)*puStack_e8)(uStack_ec);
              }
              return;
            }
            func_0x00e97d9c(&uStack_d4,0,*(undefined4 *)PTR_DAT_0127edc8);
            (*(code *)*puStack_d0)(uStack_d4);
          }
          return;
        }
        func_0x00e97d9c(&uStack_bc,3,*(undefined4 *)PTR_DAT_0127edc8);
        (*(code *)*puStack_b8)(uStack_bc);
      }
      return;
    }
    puStack_a4 = (undefined4 *)0x0;
    UserStateUI::PushKillInfo(iVar4,uVar3,extraout_r2,extraout_r3);
  }
  return;
}



// void InGameUIScript__FrFree (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x227134

void InGameUIScript::FrFree(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  int iStack_d4;
  uint uStack_d0;
  undefined4 ****ppppuStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  int iStack_bc;
  uint uStack_b8;
  int ***pppiStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int ***pppiStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  code *pcStack_8c;
  int **ppiStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141e828 == '\0') {
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e828 = '\x01';
  }
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    Res2DManager::FreeUI(iVar3,0,1,0);
    iVar3 = Res2DManager::GetInstance(0,0);
    if (iVar3 != 0) {
      Res2DManager::FreeUI(iVar3,0xf,1,0);
      iVar3 = Res2DManager::GetInstance(0,0);
      if (iVar3 != 0) {
        Res2DManager::FreeUI(iVar3,0x11,1,0);
        iVar3 = Res2DManager::GetInstance(0,0);
        if (iVar3 != 0) {
          Res2DManager::FreeUI(iVar3,9,1,0);
          iVar3 = Res2DManager::GetInstance(0,0);
          if (iVar3 != 0) {
            Res2DManager::FreeUI(iVar3,0x1b,1,0);
            iVar3 = Res2DManager::GetInstance(0,0);
            if (iVar3 != 0) {
              Res2DManager::FreeDataTable(iVar3,*(undefined4 *)(param_1 + 0x4c),0);
              iVar3 = Res2DManager::GetInstance(0,0);
              if (iVar3 != 0) {
                Res2DManager::FreeDataTable(iVar3,0,0);
                iVar3 = 1;
                do {
                  iVar4 = Res2DManager::GetInstance(0,0);
                  if (iVar4 == 0) goto LAB_0022b368;
                  Res2DManager::FreeDataTable(iVar4,iVar3,0);
                  iVar3 = iVar3 + 1;
                } while (iVar3 < 0xd);
                if (*(int *)(param_1 + 0x24) != 0) {
                  UIManager::Destory(*(int *)(param_1 + 0x24),0);
                  if (*(int *)(param_1 + 0x24) != 0) {
                    UIManager::RemoveAll(*(int *)(param_1 + 0x24),0);
                    if (*(int *)(param_1 + 0x28) != 0) {
                      UIManager::Destory(*(int *)(param_1 + 0x28),0);
                      if (*(int *)(param_1 + 0x28) != 0) {
                        UIManager::RemoveAll(*(int *)(param_1 + 0x28),0);
                        iVar4 = Res2DManager::GetInstance(0,0);
                        if (iVar4 != 0) {
                          iVar3 = *(int *)(iVar4 + 0x1c);
                        }
                        if (iVar4 != 0 && iVar3 != 0) {
                          if (*(uint *)(iVar3 + 0xc) < 0x17) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          uVar2 = *(undefined4 *)(iVar3 + 0x68);
                          iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                          UIImage::_ctor(iVar3,0);
                          if (iVar3 != 0) {
                            uStack_54 = 0;
                            UIImage::AddObject(iVar3,uVar2,0,0);
                            UIImage::GetObjectRect(&uStack_34,iVar3,0);
                            uStack_54 = uStack_28;
                            uStack_50 = 0;
                            UIImage::set_Rect(iVar3,uStack_34,uStack_30,uStack_2c);
                            UnityEngine.Color::get_black(&iStack_44,0,0);
                            uStack_54 = uStack_38;
                            uStack_50 = 0;
                            UIImage::SetColor(iVar3,iStack_44,uStack_40,uStack_3c);
                            puVar1 = PTR_DAT_0127ccd8;
                            iVar4 = *(int *)PTR_DAT_0127ccd8;
                            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar4 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar4 = *(int *)puVar1;
                            }
                            uStack_48 = 0;
                            iStack_4c = 0;
                            UnityEngine.Vector2::_ctor
                                      (&iStack_4c,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 8),
                                       *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xc),0);
                            UIImage::SetSize(iVar3,iStack_4c,uStack_48,0);
                            if (*(int *)(param_1 + 0x24) != 0) {
                              func_0x00e97d5c(&uStack_24,6);
                              (*(code *)*puStack_20)(uStack_24,iVar3);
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
  uVar9 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uStack_58 = 0x22b36d;
  if (*(int *)((int)uVar9 + 0x38) != 0) {
    piStack_5c = (int *)((int)register0x00000054 + -8);
    func_0x00e97d5c(&uStack_78,0x14);
    pcVar7 = (code *)*puStack_74;
    puStack_7c = puStack_74;
    (*pcVar7)(uStack_78,uVar2,extraout_r2,extraout_r3);
    iVar3 = UserStateUI::GetInstance(0,0);
    if (iVar3 == 0) {
      iVar3 = func_0x00e899f0();
      uStack_80 = 0x22b3c1;
      pcStack_8c = pcVar7;
      ppiStack_84 = &piStack_5c;
      if (cRam0141e82c == '\0') {
        uVar2 = func_0x00e8e7f8(0x3ec);
        *(undefined4 *)PTR_DAT_0127edc8 = uVar2;
        cRam0141e82c = '\x01';
      }
      if (*(int *)(iVar3 + 0x38) != 0) {
        iVar4 = UserStateUI::GetInstance(0,0);
        if ((iVar4 == 0) || (iVar4 = UserStateUI::GetWaitVSRebirth(iVar4,0), iVar4 == 0)) {
          iVar4 = func_0x00e899f0();
          uStack_98 = 0x22b42f;
          uStack_a0 = 0x141e82c;
          iStack_a4 = iVar3;
          pppiStack_9c = &ppiStack_84;
          if (cRam0141e830 == '\0') {
            uVar2 = func_0x00e8e7f8(0x3ed);
            *(undefined4 *)PTR_DAT_0127f004 = uVar2;
            uVar2 = func_0x00e8e7f8(0x3ec);
            *(undefined4 *)PTR_DAT_0127edc8 = uVar2;
            cRam0141e830 = '\x01';
          }
          if (*(int **)(iVar4 + 0x38) != (int *)0x0) {
            iVar3 = **(int **)(iVar4 + 0x38);
            uVar8 = (uint)*(byte *)(iVar3 + 0xa8);
            uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127f004 + 0xa8);
            if ((uVar6 <= uVar8) &&
               (*(int *)(*(int *)(iVar3 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127f004)) {
              VersusBattleHUD::WaitVSRebirthStart();
            }
            iVar3 = UserStateUI::GetInstance(0,0);
            if ((iVar3 == 0) || (iVar3 = UserStateUI::GetWaitVSRebirth(iVar3,0), iVar3 == 0)) {
              iVar3 = func_0x00e899f0();
              uStack_b0 = 0x22b4e3;
              iStack_bc = iVar4;
              uStack_b8 = uVar8;
              pppiStack_b4 = (int ***)&pppiStack_9c;
              if (cRam0141e834 == '\0') {
                uVar2 = func_0x00e8e7f8(0x3ed);
                *(undefined4 *)PTR_DAT_0127f004 = uVar2;
                uVar2 = func_0x00e8e7f8(0x3ec);
                *(undefined4 *)PTR_DAT_0127edc8 = uVar2;
                cRam0141e834 = '\x01';
              }
              piVar5 = *(int **)(iVar3 + 0x38);
              if (piVar5 != (int *)0x0) {
                uVar8 = (uint)*(byte *)(*piVar5 + 0xa8);
                uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127f004 + 0xa8);
                if (((uVar6 <= uVar8) &&
                    (*(int *)(*(int *)(*piVar5 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127f004
                    )) && (piVar5[0x26] != 0)) {
                  WaitVSRebirthHUD::Hide();
                }
                iVar4 = UserStateUI::GetInstance(0,0);
                if ((iVar4 == 0) || (iVar4 = UserStateUI::GetWaitVSRebirth(iVar4,0), iVar4 == 0)) {
                  iVar4 = func_0x00e899f0();
                  uStack_c8 = 0x22b59f;
                  iStack_d4 = iVar3;
                  uStack_d0 = uVar8;
                  ppppuStack_cc = &pppiStack_b4;
                  if (cRam0141e838 == '\0') {
                    uVar2 = func_0x00e8e7f8(0x3ed);
                    *(undefined4 *)PTR_DAT_0127f004 = uVar2;
                    uVar2 = func_0x00e8e7f8(0x3ec);
                    *(undefined4 *)PTR_DAT_0127edc8 = uVar2;
                    cRam0141e838 = '\x01';
                  }
                  piVar5 = *(int **)(iVar4 + 0x38);
                  if (piVar5 != (int *)0x0) {
                    uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127f004 + 0xa8);
                    if (((uVar6 <= *(byte *)(*piVar5 + 0xa8)) &&
                        (*(int *)(*(int *)(*piVar5 + 0x58) + uVar6 * 4 + -4) ==
                         *(int *)PTR_DAT_0127f004)) && (piVar5[0x26] != 0)) {
                      WaitVSRebirthHUD::OnRebirth();
                    }
                    iVar3 = UserStateUI::GetInstance(0,0);
                    if ((iVar3 == 0) || (iVar3 = UserStateUI::GetWaitVSRebirth(iVar3,0), iVar3 == 0)
                       ) {
                      iVar3 = func_0x00e899f0();
                      if (cRam0141e83c == '\x01') {
                        uVar2 = *(undefined4 *)PTR_DAT_0127ccb4;
                      }
                      else {
                        uVar2 = func_0x00e8e7f8(0xda);
                        *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
                        cRam0141e83c = '\x01';
                      }
                      uVar2 = func_0x00e919f4(uVar2);
                      Timer::_ctor(uVar2,0);
                      *(undefined4 *)(iVar3 + 0x5c) = uVar2;
                      *(undefined4 *)(iVar3 + 0x10) = 0xffffffff;
                      *(undefined4 *)(iVar3 + 0x14) = 0xffffffff;
                      *(undefined4 *)(iVar3 + 0x18) = 0xffffffff;
                      if (pcRam014249f4 == (code *)0x0) {
                        pcRam014249f4 =
                             (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*pcRam014249f4)(iVar3);
                      return;
                    }
                    func_0x00e97d9c(&uStack_dc,2,*(undefined4 *)PTR_DAT_0127edc8);
                    (*(code *)*puStack_d8)(uStack_dc);
                  }
                  return;
                }
                func_0x00e97d9c(&uStack_c4,1,*(undefined4 *)PTR_DAT_0127edc8);
                (*(code *)*puStack_c0)(uStack_c4);
              }
              return;
            }
            func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127edc8);
            (*(code *)*puStack_a8)(uStack_ac);
          }
          return;
        }
        func_0x00e97d9c(&uStack_94,3,*(undefined4 *)PTR_DAT_0127edc8);
        (*(code *)*puStack_90)(uStack_94);
      }
      return;
    }
    puStack_7c = (undefined4 *)0x0;
    UserStateUI::PushKillInfo(iVar3,uVar2,extraout_r2,extraout_r3);
  }
  return;
}



// void InGameUIScript__AddWhoKillsWho (InGameUIScript_o* __this, int32_t killerID, int32_t action, int32_t killedID, const MethodInfo* method);
// RVA 0x22736c

void InGameUIScript::AddWhoKillsWho
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  int iStack_80;
  uint uStack_7c;
  int ***pppiStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  int iStack_68;
  uint uStack_64;
  int ***pppiStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  code *pcStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    func_0x00e97d5c(&uStack_24,0x14);
    pcVar6 = (code *)*puStack_20;
    puStack_28 = puStack_20;
    (*pcVar6)(uStack_24,param_2,param_3,param_4);
    iVar1 = UserStateUI::GetInstance(0,0);
    if (iVar1 == 0) {
      iVar1 = func_0x00e899f0();
      uStack_2c = 0x22b3c1;
      pcStack_38 = pcVar6;
      uStack_34 = param_3;
      piStack_30 = (int *)((int)register0x00000054 + -8);
      if (cRam0141e82c == '\0') {
        uVar2 = func_0x00e8e7f8(0x3ec);
        *(undefined4 *)PTR_DAT_0127edc8 = uVar2;
        cRam0141e82c = '\x01';
      }
      if (*(int *)(iVar1 + 0x38) != 0) {
        iVar3 = UserStateUI::GetInstance(0,0);
        if ((iVar3 == 0) || (iVar3 = UserStateUI::GetWaitVSRebirth(iVar3,0), iVar3 == 0)) {
          iVar3 = func_0x00e899f0();
          uStack_44 = 0x22b42f;
          uStack_4c = 0x141e82c;
          iStack_50 = iVar1;
          ppiStack_48 = &piStack_30;
          if (cRam0141e830 == '\0') {
            uVar2 = func_0x00e8e7f8(0x3ed);
            *(undefined4 *)PTR_DAT_0127f004 = uVar2;
            uVar2 = func_0x00e8e7f8(0x3ec);
            *(undefined4 *)PTR_DAT_0127edc8 = uVar2;
            cRam0141e830 = '\x01';
          }
          if (*(int **)(iVar3 + 0x38) != (int *)0x0) {
            iVar1 = **(int **)(iVar3 + 0x38);
            uVar7 = (uint)*(byte *)(iVar1 + 0xa8);
            uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127f004 + 0xa8);
            if ((uVar5 <= uVar7) &&
               (*(int *)(*(int *)(iVar1 + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127f004)) {
              VersusBattleHUD::WaitVSRebirthStart();
            }
            iVar1 = UserStateUI::GetInstance(0,0);
            if ((iVar1 == 0) || (iVar1 = UserStateUI::GetWaitVSRebirth(iVar1,0), iVar1 == 0)) {
              iVar1 = func_0x00e899f0();
              uStack_5c = 0x22b4e3;
              iStack_68 = iVar3;
              uStack_64 = uVar7;
              pppiStack_60 = &ppiStack_48;
              if (cRam0141e834 == '\0') {
                uVar2 = func_0x00e8e7f8(0x3ed);
                *(undefined4 *)PTR_DAT_0127f004 = uVar2;
                uVar2 = func_0x00e8e7f8(0x3ec);
                *(undefined4 *)PTR_DAT_0127edc8 = uVar2;
                cRam0141e834 = '\x01';
              }
              piVar4 = *(int **)(iVar1 + 0x38);
              if (piVar4 != (int *)0x0) {
                uVar7 = (uint)*(byte *)(*piVar4 + 0xa8);
                uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127f004 + 0xa8);
                if (((uVar5 <= uVar7) &&
                    (*(int *)(*(int *)(*piVar4 + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127f004
                    )) && (piVar4[0x26] != 0)) {
                  WaitVSRebirthHUD::Hide();
                }
                iVar3 = UserStateUI::GetInstance(0,0);
                if ((iVar3 == 0) || (iVar3 = UserStateUI::GetWaitVSRebirth(iVar3,0), iVar3 == 0)) {
                  iVar3 = func_0x00e899f0();
                  uStack_74 = 0x22b59f;
                  iStack_80 = iVar1;
                  uStack_7c = uVar7;
                  pppiStack_78 = (int ***)&pppiStack_60;
                  if (cRam0141e838 == '\0') {
                    uVar2 = func_0x00e8e7f8(0x3ed);
                    *(undefined4 *)PTR_DAT_0127f004 = uVar2;
                    uVar2 = func_0x00e8e7f8(0x3ec);
                    *(undefined4 *)PTR_DAT_0127edc8 = uVar2;
                    cRam0141e838 = '\x01';
                  }
                  piVar4 = *(int **)(iVar3 + 0x38);
                  if (piVar4 != (int *)0x0) {
                    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127f004 + 0xa8);
                    if (((uVar5 <= *(byte *)(*piVar4 + 0xa8)) &&
                        (*(int *)(*(int *)(*piVar4 + 0x58) + uVar5 * 4 + -4) ==
                         *(int *)PTR_DAT_0127f004)) && (piVar4[0x26] != 0)) {
                      WaitVSRebirthHUD::OnRebirth();
                    }
                    iVar1 = UserStateUI::GetInstance(0,0);
                    if ((iVar1 == 0) || (iVar1 = UserStateUI::GetWaitVSRebirth(iVar1,0), iVar1 == 0)
                       ) {
                      iVar1 = func_0x00e899f0();
                      if (cRam0141e83c == '\x01') {
                        uVar2 = *(undefined4 *)PTR_DAT_0127ccb4;
                      }
                      else {
                        uVar2 = func_0x00e8e7f8(0xda);
                        *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
                        cRam0141e83c = '\x01';
                      }
                      uVar2 = func_0x00e919f4(uVar2);
                      Timer::_ctor(uVar2,0);
                      *(undefined4 *)(iVar1 + 0x5c) = uVar2;
                      *(undefined4 *)(iVar1 + 0x10) = 0xffffffff;
                      *(undefined4 *)(iVar1 + 0x14) = 0xffffffff;
                      *(undefined4 *)(iVar1 + 0x18) = 0xffffffff;
                      if (pcRam014249f4 == (code *)0x0) {
                        pcRam014249f4 =
                             (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*pcRam014249f4)(iVar1);
                      return;
                    }
                    func_0x00e97d9c(&uStack_88,2,*(undefined4 *)PTR_DAT_0127edc8);
                    (*(code *)*puStack_84)(uStack_88);
                  }
                  return;
                }
                func_0x00e97d9c(&uStack_70,1,*(undefined4 *)PTR_DAT_0127edc8);
                (*(code *)*puStack_6c)(uStack_70);
              }
              return;
            }
            func_0x00e97d9c(&uStack_58,0,*(undefined4 *)PTR_DAT_0127edc8);
            (*(code *)*puStack_54)(uStack_58);
          }
          return;
        }
        func_0x00e97d9c(&uStack_40,3,*(undefined4 *)PTR_DAT_0127edc8);
        (*(code *)*puStack_3c)(uStack_40);
      }
      return;
    }
    puStack_28 = (undefined4 *)0x0;
    UserStateUI::PushKillInfo(iVar1,param_2,param_3,param_4);
  }
  return;
}



// void InGameUIScript__VSGameAutoBalance (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x2273c0

void InGameUIScript::VSGameAutoBalance(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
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
  int iStack_28;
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
  if (*(int *)(param_1 + 0x38) != 0) {
    iVar2 = UserStateUI::GetInstance(0,0);
    if ((iVar2 == 0) || (iVar2 = UserStateUI::GetWaitVSRebirth(iVar2,0), iVar2 == 0)) {
      iVar2 = func_0x00e899f0();
      uStack_1c = 0x22b42f;
      uStack_24 = 0x141e82c;
      iStack_28 = param_1;
      piStack_20 = (int *)((int)register0x00000054 + -8);
      if (cRam0141e830 == '\0') {
        uVar1 = func_0x00e8e7f8(0x3ed);
        *(undefined4 *)PTR_DAT_0127f004 = uVar1;
        uVar1 = func_0x00e8e7f8(0x3ec);
        *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
        cRam0141e830 = '\x01';
      }
      if (*(int **)(iVar2 + 0x38) != (int *)0x0) {
        iVar4 = **(int **)(iVar2 + 0x38);
        uVar6 = (uint)*(byte *)(iVar4 + 0xa8);
        uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127f004 + 0xa8);
        if ((uVar5 <= uVar6) &&
           (*(int *)(*(int *)(iVar4 + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127f004)) {
          VersusBattleHUD::WaitVSRebirthStart();
        }
        iVar4 = UserStateUI::GetInstance(0,0);
        if ((iVar4 == 0) || (iVar4 = UserStateUI::GetWaitVSRebirth(iVar4,0), iVar4 == 0)) {
          iVar4 = func_0x00e899f0();
          uStack_34 = 0x22b4e3;
          iStack_40 = iVar2;
          uStack_3c = uVar6;
          ppiStack_38 = &piStack_20;
          if (cRam0141e834 == '\0') {
            uVar1 = func_0x00e8e7f8(0x3ed);
            *(undefined4 *)PTR_DAT_0127f004 = uVar1;
            uVar1 = func_0x00e8e7f8(0x3ec);
            *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
            cRam0141e834 = '\x01';
          }
          piVar3 = *(int **)(iVar4 + 0x38);
          if (piVar3 != (int *)0x0) {
            uVar6 = (uint)*(byte *)(*piVar3 + 0xa8);
            uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127f004 + 0xa8);
            if (((uVar5 <= uVar6) &&
                (*(int *)(*(int *)(*piVar3 + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127f004))
               && (piVar3[0x26] != 0)) {
              WaitVSRebirthHUD::Hide();
            }
            iVar2 = UserStateUI::GetInstance(0,0);
            if ((iVar2 == 0) || (iVar2 = UserStateUI::GetWaitVSRebirth(iVar2,0), iVar2 == 0)) {
              iVar2 = func_0x00e899f0();
              uStack_4c = 0x22b59f;
              iStack_58 = iVar4;
              uStack_54 = uVar6;
              pppiStack_50 = &ppiStack_38;
              if (cRam0141e838 == '\0') {
                uVar1 = func_0x00e8e7f8(0x3ed);
                *(undefined4 *)PTR_DAT_0127f004 = uVar1;
                uVar1 = func_0x00e8e7f8(0x3ec);
                *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
                cRam0141e838 = '\x01';
              }
              piVar3 = *(int **)(iVar2 + 0x38);
              if (piVar3 != (int *)0x0) {
                uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127f004 + 0xa8);
                if (((uVar5 <= *(byte *)(*piVar3 + 0xa8)) &&
                    (*(int *)(*(int *)(*piVar3 + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127f004
                    )) && (piVar3[0x26] != 0)) {
                  WaitVSRebirthHUD::OnRebirth();
                }
                iVar2 = UserStateUI::GetInstance(0,0);
                if ((iVar2 == 0) || (iVar2 = UserStateUI::GetWaitVSRebirth(iVar2,0), iVar2 == 0)) {
                  iVar2 = func_0x00e899f0();
                  if (cRam0141e83c == '\x01') {
                    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
                  }
                  else {
                    uVar1 = func_0x00e8e7f8(0xda);
                    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
                    cRam0141e83c = '\x01';
                  }
                  uVar1 = func_0x00e919f4(uVar1);
                  Timer::_ctor(uVar1,0);
                  *(undefined4 *)(iVar2 + 0x5c) = uVar1;
                  *(undefined4 *)(iVar2 + 0x10) = 0xffffffff;
                  *(undefined4 *)(iVar2 + 0x14) = 0xffffffff;
                  *(undefined4 *)(iVar2 + 0x18) = 0xffffffff;
                  if (pcRam014249f4 == (code *)0x0) {
                    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam014249f4)(iVar2);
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

void InGameUIScript::WaitVSRebirthStart(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  uint uStack_3c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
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
  if (*(int **)(param_1 + 0x38) != (int *)0x0) {
    iVar4 = **(int **)(param_1 + 0x38);
    uVar6 = (uint)*(byte *)(iVar4 + 0xa8);
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127f004 + 0xa8);
    if ((uVar5 <= uVar6) &&
       (*(int *)(*(int *)(iVar4 + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127f004)) {
      VersusBattleHUD::WaitVSRebirthStart();
    }
    iVar4 = UserStateUI::GetInstance(0,0);
    if ((iVar4 == 0) || (iVar4 = UserStateUI::GetWaitVSRebirth(iVar4,0), iVar4 == 0)) {
      iVar4 = func_0x00e899f0();
      uStack_1c = 0x22b4e3;
      iStack_28 = param_1;
      uStack_24 = uVar6;
      piStack_20 = (int *)((int)register0x00000054 + -8);
      if (cRam0141e834 == '\0') {
        uVar1 = func_0x00e8e7f8(0x3ed);
        *(undefined4 *)PTR_DAT_0127f004 = uVar1;
        uVar1 = func_0x00e8e7f8(0x3ec);
        *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
        cRam0141e834 = '\x01';
      }
      piVar2 = *(int **)(iVar4 + 0x38);
      if (piVar2 != (int *)0x0) {
        uVar6 = (uint)*(byte *)(*piVar2 + 0xa8);
        uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127f004 + 0xa8);
        if (((uVar5 <= uVar6) &&
            (*(int *)(*(int *)(*piVar2 + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127f004)) &&
           (piVar2[0x26] != 0)) {
          WaitVSRebirthHUD::Hide();
        }
        iVar3 = UserStateUI::GetInstance(0,0);
        if ((iVar3 == 0) || (iVar3 = UserStateUI::GetWaitVSRebirth(iVar3,0), iVar3 == 0)) {
          iVar3 = func_0x00e899f0();
          uStack_34 = 0x22b59f;
          iStack_40 = iVar4;
          uStack_3c = uVar6;
          ppiStack_38 = &piStack_20;
          if (cRam0141e838 == '\0') {
            uVar1 = func_0x00e8e7f8(0x3ed);
            *(undefined4 *)PTR_DAT_0127f004 = uVar1;
            uVar1 = func_0x00e8e7f8(0x3ec);
            *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
            cRam0141e838 = '\x01';
          }
          piVar2 = *(int **)(iVar3 + 0x38);
          if (piVar2 != (int *)0x0) {
            uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127f004 + 0xa8);
            if (((uVar5 <= *(byte *)(*piVar2 + 0xa8)) &&
                (*(int *)(*(int *)(*piVar2 + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127f004))
               && (piVar2[0x26] != 0)) {
              WaitVSRebirthHUD::OnRebirth();
            }
            iVar4 = UserStateUI::GetInstance(0,0);
            if ((iVar4 == 0) || (iVar4 = UserStateUI::GetWaitVSRebirth(iVar4,0), iVar4 == 0)) {
              iVar4 = func_0x00e899f0();
              if (cRam0141e83c == '\x01') {
                uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
              }
              else {
                uVar1 = func_0x00e8e7f8(0xda);
                *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
                cRam0141e83c = '\x01';
              }
              uVar1 = func_0x00e919f4(uVar1);
              Timer::_ctor(uVar1,0);
              *(undefined4 *)(iVar4 + 0x5c) = uVar1;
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

void InGameUIScript::WaitVSRebirthEnd(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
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
  piVar2 = *(int **)(param_1 + 0x38);
  if (piVar2 != (int *)0x0) {
    uVar5 = (uint)*(byte *)(*piVar2 + 0xa8);
    uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127f004 + 0xa8);
    if (((uVar4 <= uVar5) &&
        (*(int *)(*(int *)(*piVar2 + 0x58) + uVar4 * 4 + -4) == *(int *)PTR_DAT_0127f004)) &&
       (piVar2[0x26] != 0)) {
      WaitVSRebirthHUD::Hide();
    }
    iVar3 = UserStateUI::GetInstance(0,0);
    if ((iVar3 == 0) || (iVar3 = UserStateUI::GetWaitVSRebirth(iVar3,0), iVar3 == 0)) {
      iVar3 = func_0x00e899f0();
      uStack_1c = 0x22b59f;
      iStack_28 = param_1;
      uStack_24 = uVar5;
      iStack_20 = (int)register0x00000054 + -8;
      if (cRam0141e838 == '\0') {
        uVar1 = func_0x00e8e7f8(0x3ed);
        *(undefined4 *)PTR_DAT_0127f004 = uVar1;
        uVar1 = func_0x00e8e7f8(0x3ec);
        *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
        cRam0141e838 = '\x01';
      }
      piVar2 = *(int **)(iVar3 + 0x38);
      if (piVar2 != (int *)0x0) {
        uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127f004 + 0xa8);
        if (((uVar4 <= *(byte *)(*piVar2 + 0xa8)) &&
            (*(int *)(*(int *)(*piVar2 + 0x58) + uVar4 * 4 + -4) == *(int *)PTR_DAT_0127f004)) &&
           (piVar2[0x26] != 0)) {
          WaitVSRebirthHUD::OnRebirth();
        }
        iVar3 = UserStateUI::GetInstance(0,0);
        if ((iVar3 == 0) || (iVar3 = UserStateUI::GetWaitVSRebirth(iVar3,0), iVar3 == 0)) {
          iVar3 = func_0x00e899f0();
          if (cRam0141e83c == '\x01') {
            uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
          }
          else {
            uVar1 = func_0x00e8e7f8(0xda);
            *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
            cRam0141e83c = '\x01';
          }
          uVar1 = func_0x00e919f4(uVar1);
          Timer::_ctor(uVar1,0);
          *(undefined4 *)(iVar3 + 0x5c) = uVar1;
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

void InGameUIScript::OnVSRebirth(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141e838 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3ed);
    *(undefined4 *)PTR_DAT_0127f004 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3ec);
    *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
    cRam0141e838 = '\x01';
  }
  piVar2 = *(int **)(param_1 + 0x38);
  if (piVar2 != (int *)0x0) {
    uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127f004 + 0xa8);
    if (((uVar4 <= *(byte *)(*piVar2 + 0xa8)) &&
        (*(int *)(*(int *)(*piVar2 + 0x58) + uVar4 * 4 + -4) == *(int *)PTR_DAT_0127f004)) &&
       (piVar2[0x26] != 0)) {
      WaitVSRebirthHUD::OnRebirth();
    }
    iVar3 = UserStateUI::GetInstance(0,0);
    if ((iVar3 == 0) || (iVar3 = UserStateUI::GetWaitVSRebirth(iVar3,0), iVar3 == 0)) {
      iVar3 = func_0x00e899f0();
      if (cRam0141e83c == '\x01') {
        uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
      }
      else {
        uVar1 = func_0x00e8e7f8(0xda);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
        cRam0141e83c = '\x01';
      }
      uVar1 = func_0x00e919f4(uVar1);
      Timer::_ctor(uVar1,0);
      *(undefined4 *)(iVar3 + 0x5c) = uVar1;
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



