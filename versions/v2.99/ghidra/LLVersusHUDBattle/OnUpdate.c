// LLVersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LLVersusHUDBattle__OnUpdate (LLVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2096ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LLVersusHUDBattle::OnUpdate(LLVersusHUDBattle *__this,void *method)

{
  LLVersusHUDBattle *__this_00;
  GameApp *__this_01;
  GameWorld *__this_02;
  VSBattleInformation *__this_03;
  UserStateUI *pUVar1;
  void *method_00;
  void *method_01;
  void *method_02;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  HUDBattle *__this_04;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)__this,(void *)0x0);
  __this_04 = __this->mHudBattle;
  if (__this_04 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  HUDBattle::HandleRemotePlayer(__this_04,(void *)0x0);
  UpdateWinTime(__this_00,method_00);
  UpdatePlayerScore(__this,method_01);
  if (cRam00e728d5 == '\0') {
    func_0x00b9583c(0x311e,0,extraout_r2,extraout_r3,unaff_r4,unaff_r5,unaff_r11,unaff_lr);
    cRam00e728d5 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameApp::GetGameWorld(__this_01,(void *)0x0);
  if (__this_02 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = GameWorld::get_BattleInfo(__this_02,(void *)0x0);
  if (__this_03 == (VSBattleInformation *)0x0) {
    return;
  }
  pUVar1 = UserStateUI::GetInstance(__this_03,method_02);
  if (pUVar1 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->mVSBattleInformation = __this_03;
  return;
}
