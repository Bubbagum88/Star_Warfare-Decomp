// LLVersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LLVersusHUDBattle__UpdateWinTime (LLVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2096f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LLVersusHUDBattle::UpdateWinTime(LLVersusHUDBattle *__this,void *method)

{
  GameApp *__this_00;
  GameWorld *__this_01;
  VSClock *__this_02;
  int iVar1;
  UserStateUI *__this_03;
  float extraout_s0;
  float fillAmount;
  
  if (cRam00e7258e == '\0') {
    func_0x00b9583c(0x199e);
    cRam00e7258e = '\x01';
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
  __this_02 = GameWorld::get_FlagClock(__this_01,(void *)0x0);
  if (__this_02 == (VSClock *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = VSClock::GetCurrentTimeSeconds(__this_02,(void *)0x0);
  __this_03 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  fillAmount = extraout_s0;
  if (__this_03 == (UserStateUI *)0x0) {
    fillAmount = (float)func_0x00bbf674();
  }
  UserStateUI::UpdateTimerInfo(__this_03,-1,0x28 - iVar1,fillAmount,(void *)0x0);
  return;
}
