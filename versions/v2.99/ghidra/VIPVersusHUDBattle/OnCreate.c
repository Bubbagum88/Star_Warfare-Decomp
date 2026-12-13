// VIPVersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VIPVersusHUDBattle__OnCreate (VIPVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2ca730

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusHUDBattle::OnCreate(VIPVersusHUDBattle *__this,void *method)

{
  GameApp *__this_00;
  GameWorld *pGVar1;
  UnityEngine_GameObject *pUVar2;
  void *__this_01;
  UserStateUI *pUVar3;
  UIGrid *__this_02;
  void *__this_03;
  int iVar4;
  void *method_00;
  void *method_01;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_02;
  Player *__this_04;
  HUDBattle *pHVar5;
  
  if (cRam00e728e1 == '\0') {
    func_0x00b9583c(0x3136);
    method = (void *)0x1;
    cRam00e728e1 = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)__this,method);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar1 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  __this->mGameWorld = pGVar1;
  pHVar5 = __this->mHudBattle;
  if (pHVar5 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = HUDBattle::get_StatePopulation(pHVar5,(void *)0x0);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar2,true,(void *)0x0);
  pHVar5 = __this->mHudBattle;
  if (pHVar5 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = HUDBattle::get_StateTeamScore(pHVar5,(void *)0x0);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar2,true,(void *)0x0);
  pHVar5 = __this->mHudBattle;
  if (pHVar5 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = HUDBattle::get_StateWinScore(pHVar5,(void *)0x0);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar2,true,(void *)0x0);
  pUVar3 = UserStateUI::GetInstance(__this_01,method_00);
  method_02 = extraout_r3;
  if (pUVar3 == (UserStateUI *)0x0) {
    func_0x00bbf674();
    method_02 = extraout_r3_00;
  }
  UserStateUI::SetTimerType(pUVar3,3,true,method_02);
  pHVar5 = __this->mHudBattle;
  if (pHVar5 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = HUDBattle::get_StateWinTime(pHVar5,(void *)0x0);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar2,true,(void *)0x0);
  pHVar5 = __this->mHudBattle;
  if (pHVar5 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = HUDBattle::get_STContainer(pHVar5,(void *)0x0);
  if (__this_02 == (UIGrid *)0x0) {
    func_0x00bbf674();
  }
  UIGrid::Reposition(__this_02,(void *)0x0);
  pUVar3 = UserStateUI::GetInstance(__this_03,method_01);
  __this_04 = __this->mPlayer;
  if (__this_04 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = Player::get_Team(__this_04,(void *)0x0);
  if (pUVar3 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar3->mTeam = iVar4;
  return;
}
