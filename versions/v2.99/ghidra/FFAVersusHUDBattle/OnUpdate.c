// FFAVersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FFAVersusHUDBattle__OnUpdate (FFAVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x239850

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusHUDBattle::OnUpdate(FFAVersusHUDBattle *__this,void *method)

{
  GameApp *__this_00;
  GameWorld *__this_01;
  VSBattleInformation *__this_02;
  UserStateUI *pUVar1;
  void *method_00;
  void *extraout_r1;
  void *method_01;
  void *method_02;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  HUDBattle *__this_03;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)__this,(void *)0x0);
  __this_03 = __this->mHudBattle;
  if (__this_03 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  HUDBattle::HandleRemotePlayer(__this_03,(void *)0x0);
  method_01 = method_00;
  if ((FFAVersusHUDBattle *)(uint)__this->mShowClock != (FFAVersusHUDBattle *)0x0) {
    UpdateWinTime((FFAVersusHUDBattle *)(uint)__this->mShowClock,method_00);
    method_01 = extraout_r1;
  }
  UpdatePlayerScore(__this,method_01);
  if (cRam00e728d5 == '\0') {
    func_0x00b9583c(0x311e,0,extraout_r2,extraout_r3,unaff_r4,unaff_r5,unaff_r11,unaff_lr);
    cRam00e728d5 = '\x01';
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
  __this_02 = GameWorld::get_BattleInfo(__this_01,(void *)0x0);
  if (__this_02 == (VSBattleInformation *)0x0) {
    return;
  }
  pUVar1 = UserStateUI::GetInstance(__this_02,method_02);
  if (pUVar1 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->mVSBattleInformation = __this_02;
  return;
}
