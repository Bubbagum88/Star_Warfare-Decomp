// VersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VersusHUDBattle__OnCreate (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2c7614

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::OnCreate(VersusHUDBattle *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  short sVar3;
  GameApp *pGVar4;
  UserState *pUVar5;
  GameWorld *__this_00;
  LocalPlayer *__this_01;
  UserStateUI *pUVar6;
  GameMode *__this_02;
  HUDBattle *pHVar7;
  undefined4 uVar8;
  UnityEngine_GameObject *pUVar9;
  void *__this_03;
  Lobby *__this_04;
  void *method_00;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  void *pvVar10;
  void *method_01;
  Player *__this_05;
  undefined8 uVar11;
  undefined4 uStack_1c;
  
  if (cRam00e728d4 == '\0') {
    func_0x00b9583c(0x311c);
    cRam00e728d4 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0);
  __this->mUserState = pUVar5;
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameWorld::GetPlayer(__this_00,(void *)0x0);
  __this->mPlayer = (Player *)__this_01;
  pUVar6 = UserStateUI::GetInstance(__this_01,method_00);
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameApp::GetGameMode(pGVar4,(void *)0x0);
  if (__this_02 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsTeamMode(__this_02,(void *)0x0);
  uVar11 = CONCAT44(extraout_r1,(uint)bVar1);
  if (pUVar6 == (UserStateUI *)0x0) {
    uVar11 = func_0x00bbf674();
  }
  pUVar6->mIsTeamMode = bVar1;
  pUVar6 = UserStateUI::GetInstance((void *)uVar11,(void *)((ulonglong)uVar11 >> 0x20));
  __this_05 = __this->mPlayer;
  if (__this_05 == (Player *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = Player::GetSeatID(__this_05,(void *)0x0);
  uVar11 = CONCAT44(extraout_r1_00,(uint)bVar2);
  if (pUVar6 == (UserStateUI *)0x0) {
    uVar11 = func_0x00bbf674();
  }
  pUVar6->mSeatId = (uint)bVar2;
  pUVar6 = UserStateUI::GetInstance((void *)uVar11,(void *)((ulonglong)uVar11 >> 0x20));
  if (pUVar6 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar6->mIWaitVSRebirth = __this;
  pHVar7 = (HUDBattle *)GameSubUI::GetGameUI((GameSubUI *)__this,(void *)0x0);
  if (pHVar7 != (HUDBattle *)0x0) {
    pvVar10 = pHVar7->klass;
    if (((uint)*(byte *)(_DAT_00e650fc + 0xac) <= (uint)*(byte *)((int)pvVar10 + 0xac)) &&
       (*(int *)(*(int *)((int)pvVar10 + 0x58) + (uint)*(byte *)(_DAT_00e650fc + 0xac) * 4 + -4) ==
        _DAT_00e650fc)) {
      __this->mHudBattle = pHVar7;
      goto LAB_002d7818;
    }
    func_0x00bec858(&uStack_1c,*(undefined4 *)((int)pvVar10 + 0x18));
    uVar8 = func_0x00bc0478(uStack_1c);
    func_0x00bbf534(uVar8,0);
    func_0x00bf260c(&uStack_1c);
  }
  __this->mHudBattle = (HUDBattle *)0x0;
  func_0x00bbf674();
  pHVar7 = (HUDBattle *)0x0;
LAB_002d7818:
  pUVar9 = HUDBattle::get_StateKillInfoManager(pHVar7,(void *)0x0);
  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
  pHVar7 = __this->mHudBattle;
  if (pHVar7 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = HUDBattle::get_StatePlayerSeatIcon(pHVar7,(void *)0x0);
  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
  pHVar7 = __this->mHudBattle;
  if (pHVar7 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = HUDBattle::get_ButtonExitRoom(pHVar7,(void *)0x0);
  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
  pUVar6 = UserStateUI::GetInstance(__this_03,method_01);
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_04 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_04 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  sVar3 = Lobby::get_WinValue(__this_04,(void *)0x0);
  if (pUVar6 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar6->mTotalScore = (int)sVar3;
  return;
}
