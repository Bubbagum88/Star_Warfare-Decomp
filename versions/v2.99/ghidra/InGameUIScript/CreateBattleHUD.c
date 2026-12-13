// InGameUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InGameUIScript__CreateBattleHUD (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1ecdfc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::CreateBattleHUD(InGameUIScript *__this,void *method)

{
  GameApp *__this_00;
  GameMode *__this_01;
  uint uVar1;
  CoopBattleHUD *__this_02;
  
  if (cRam00e724f4 == '\0') {
    func_0x00b9583c(0x1585);
    cRam00e724f4 = '\x01';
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
  uVar1 = GameMode::get_ModePlay(__this_01,(void *)0x0);
  if (uVar1 < 10) {
    if (0xc < *(uint *)(&UNK_00c39ca0 + uVar1 * 4)) {
      return;
    }
    switch(uVar1) {
    default:
      goto code_r0x001fcf0c;
    case 3:
      __this_02 = (CoopBattleHUD *)func_0x00bcd2dc(_DAT_00e65584);
      FFAVersusBattleHUD::_ctor
                ((FFAVersusBattleHUD *)__this_02,(UIStateManager *)__this,(void *)0x0);
      break;
    case 4:
      __this_02 = (CoopBattleHUD *)func_0x00bcd2dc(_DAT_00e65588);
      TDMVersusBattleHUD::_ctor
                ((TDMVersusBattleHUD *)__this_02,(UIStateManager *)__this,(void *)0x0);
      break;
    case 5:
      __this_02 = (CoopBattleHUD *)func_0x00bcd2dc(_DAT_00e6558c);
      CTFVersusBattleHUD::_ctor
                ((CTFVersusBattleHUD *)__this_02,(UIStateManager *)__this,(void *)0x0);
      break;
    case 6:
      __this_02 = (CoopBattleHUD *)func_0x00bcd2dc(_DAT_00e65590);
      VersusBattleHUD::_ctor((VersusBattleHUD *)__this_02,(void *)0x0);
      __this_02->stateMgr = (UIStateManager *)__this;
      break;
    case 7:
      __this_02 = (CoopBattleHUD *)func_0x00bcd2dc(_DAT_00e65594);
      TowerDefenceBattleHUD::_ctor
                ((TowerDefenceBattleHUD *)__this_02,(UIStateManager *)__this,(void *)0x0);
      break;
    case 8:
      __this_02 = (CoopBattleHUD *)func_0x00bcd2dc(_DAT_00e65598);
      VIPVersusBattleHUD::_ctor
                ((VIPVersusBattleHUD *)__this_02,(UIStateManager *)__this,(void *)0x0);
      break;
    case 9:
      __this_02 = (CoopBattleHUD *)func_0x00bcd2dc(_DAT_00e6559c);
      CMIVersusBattleHUD::_ctor
                ((CMIVersusBattleHUD *)__this_02,(UIStateManager *)__this,(void *)0x0);
    }
  }
  else {
code_r0x001fcf0c:
    __this_02 = (CoopBattleHUD *)func_0x00bcd2dc(_DAT_00e65580);
    CoopBattleHUD::_ctor(__this_02,(UIStateManager *)__this,(void *)0x0);
  }
  __this->battleHUD = (BattleHUD *)__this_02;
  return;
}
