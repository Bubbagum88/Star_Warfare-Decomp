// VersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VersusHUDBattle__UpdateBattleInformation (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2c8298

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::UpdateBattleInformation(VersusHUDBattle *__this,void *method)

{
  GameApp *__this_00;
  GameWorld *__this_01;
  VSBattleInformation *__this_02;
  UserStateUI *pUVar1;
  void *method_00;
  
  if (cRam00e728d5 == '\0') {
    func_0x00b9583c(0x311e);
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
  pUVar1 = UserStateUI::GetInstance(__this_02,method_00);
  if (pUVar1 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->mVSBattleInformation = __this_02;
  return;
}
