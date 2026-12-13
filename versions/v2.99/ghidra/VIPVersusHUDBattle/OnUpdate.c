// VIPVersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VIPVersusHUDBattle__OnUpdate (VIPVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2ca960

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusHUDBattle::OnUpdate(VIPVersusHUDBattle *__this,void *method)

{
  VersusHUDBattle *__this_00;
  GameApp *__this_01;
  GameWorld *pGVar1;
  VSClock *pVVar2;
  int iVar3;
  Player *__this_02;
  int iVar4;
  void *__this_03;
  UserStateUI *__this_04;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_01;
  int value;
  HUDBattle *__this_05;
  uint in_fpscr;
  float fVar5;
  float extraout_s0;
  float fVar6;
  void *method_02;
  
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)__this,method);
  __this_05 = __this->mHudBattle;
  if (__this_05 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  HUDBattle::HandleRemotePlayer(__this_05,(void *)0x0);
  VersusHUDBattle::UpdateBattleInformation(__this_00,method_00);
  if (cRam00e728e2 == '\0') {
    func_0x00b9583c(0x3137);
    cRam00e728e2 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar1 = GameApp::GetGameWorld(__this_01,(void *)0x0);
  if (pGVar1 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pVVar2 = GameWorld::get_VIPClock(pGVar1,(void *)0x0);
  if (pVVar2 == (VSClock *)0x0) {
    func_0x00bbf674();
  }
  pGVar1 = __this->mGameWorld;
  in_fpscr = in_fpscr & 0xfffffff;
  value = 0x31 - (int)pVVar2->currentTime;
  if (pVVar2->currentTime < 0.5) {
    value = 0x32;
  }
  if (pGVar1 == (GameWorld *)0x0) {
    func_0x00bbf674();
    iVar3 = GameWorld::get_VIPInPlayerID((GameWorld *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    iVar3 = GameWorld::get_VIPInPlayerID(pGVar1,(void *)0x0);
  }
  __this_02 = GameWorld::GetPlayerByUserID(pGVar1,iVar3,(void *)0x0);
  if (__this_02 == (Player *)0x0) {
    method_02 = (void *)0x0;
    iVar3 = -1;
    value = -1;
    __this_03 = (void *)0x0;
    method_01 = extraout_r1;
  }
  else {
    iVar3 = Player::get_Team(__this_02,(void *)0x0);
    iVar4 = Player::get_Hp(__this_02,(void *)0x0);
    __this_03 = (void *)Player::get_MaxHp(__this_02,(void *)0x0);
    fVar5 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar6 = (float)VectorSignedToFloat(__this_03,(byte)(in_fpscr >> 0x16) & 3);
    method_02 = (void *)(fVar5 / fVar6);
    method_01 = extraout_r1_00;
  }
  __this_04 = UserStateUI::GetInstance(__this_03,method_01);
  fVar5 = extraout_s0;
  if (__this_04 == (UserStateUI *)0x0) {
    fVar5 = (float)func_0x00bbf674();
  }
  UserStateUI::UpdateTimerInfo(__this_04,iVar3,value,fVar5,method_02);
  return;
}
