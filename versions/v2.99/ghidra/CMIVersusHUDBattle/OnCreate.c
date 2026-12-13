// CMIVersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CMIVersusHUDBattle__OnCreate (CMIVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x259e60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIVersusHUDBattle::OnCreate(CMIVersusHUDBattle *__this,void *method)

{
  GameApp *__this_00;
  GameWorld *pGVar1;
  UnityEngine_GameObject *pUVar2;
  UIGrid *__this_01;
  UserStateUI *pUVar3;
  int iVar4;
  Player *__this_02;
  HUDBattle *pHVar5;
  
  if (cRam00e726f4 == '\0') {
    func_0x00b9583c(0x833);
    cRam00e726f4 = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)__this,(void *)0x0);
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
  pHVar5 = __this->mHudBattle;
  if (pHVar5 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = HUDBattle::get_STContainer(pHVar5,(void *)0x0);
  if (__this_01 == (UIGrid *)0x0) {
    func_0x00bbf674();
  }
  UIGrid::Reposition(__this_01,(void *)0x0);
  pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  __this_02 = __this->mPlayer;
  if (__this_02 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = Player::get_Team(__this_02,(void *)0x0);
  if (pUVar3 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar3->mTeam = iVar4;
  return;
}
