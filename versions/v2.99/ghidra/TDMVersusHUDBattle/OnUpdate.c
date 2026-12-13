// TDMVersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TDMVersusHUDBattle__OnUpdate (TDMVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x184fc8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMVersusHUDBattle::OnUpdate(TDMVersusHUDBattle *__this,void *method)

{
  short sVar1;
  Lobby *pLVar2;
  VSClock *__this_00;
  int iVar3;
  UserStateUI *__this_01;
  HUDBattle *__this_02;
  float extraout_s0;
  float fillAmount;
  
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)__this,(void *)0x0);
  __this_02 = __this->mHudBattle;
  if (__this_02 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  HUDBattle::HandleRemotePlayer(__this_02,(void *)0x0);
  VersusHUDBattle::UpdateBattleInformation((VersusHUDBattle *)__this,(void *)0x0);
  if (__this->mShowClock == false) {
    return;
  }
  if (cRam00e722dc == '\0') {
    func_0x00b9583c(0x2921);
    cRam00e722dc = '\x01';
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar2 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  sVar1 = Lobby::get_WinValue(pLVar2,(void *)0x0);
  pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar2 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = Lobby::GetVSClock(pLVar2,(void *)0x0);
  if (__this_00 == (VSClock *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = VSClock::GetCurrentTimeSeconds(__this_00,(void *)0x0);
  __this_01 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  fillAmount = extraout_s0;
  if (__this_01 == (UserStateUI *)0x0) {
    fillAmount = (float)func_0x00bbf674();
  }
  UserStateUI::UpdateTimerInfo(__this_01,-1,sVar1 * 0x3c - iVar3,fillAmount,(void *)0x0);
  return;
}
