// VIPVersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VIPVersusHUDBattle__OnUpdate (VIPVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d52c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusHUDBattle::OnUpdate(VIPVersusHUDBattle *__this,void *method)

{
  VersusHUDBattle *__this_00;
  int iVar1;
  GameApp *__this_01;
  GameWorld *pGVar2;
  VSClock *__this_02;
  int iVar3;
  Player *__this_03;
  int iVar4;
  int iVar5;
  UserStateUI *__this_04;
  GameSubUI *__this_05;
  undefined4 extraout_r1;
  void *method_00;
  float fillAmount;
  undefined8 uVar6;
  void *method_01;
  undefined8 uVar7;
  
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)__this,method);
  uVar7 = CONCAT44(extraout_r1,__this->mHudBattle);
  if (__this->mHudBattle == (HUDBattle *)0x0) {
    uVar7 = func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer((HUDBattle *)uVar7,(void *)((ulonglong)uVar7 >> 0x20));
  VersusHUDBattle::UpdateBattleInformation(__this_00,method_00);
  if (cRam0141e900 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_01 != (GameApp *)0x0) &&
      (pGVar2 = GameApp::GetGameWorld(__this_01,(void *)0x0), pGVar2 != (GameWorld *)0x0)) &&
     (__this_02 = GameWorld::get_VIPClock(pGVar2,(void *)0x0), __this_02 != (VSClock *)0x0)) {
    iVar1 = VSClock::GetCurrentTimeSeconds(__this_02,(void *)0x0);
    pGVar2 = __this->mGameWorld;
    if (pGVar2 != (GameWorld *)0x0) {
      iVar3 = GameWorld::get_VIPInPlayerID(pGVar2,(void *)0x0);
      __this_03 = GameWorld::GetPlayerByUserID(pGVar2,iVar3,(void *)0x0);
      if (__this_03 == (Player *)0x0) {
        method_01 = (void *)0x0;
        iVar3 = -1;
        iVar1 = -1;
      }
      else {
        iVar3 = Player::get_Team(__this_03,(void *)0x0);
        iVar4 = Player::get_Hp(__this_03,(void *)0x0);
        iVar5 = Player::get_MaxHp(__this_03,(void *)0x0);
        iVar1 = 0x32 - iVar1;
        uVar7 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        uVar6 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        method_01 = (void *)((float)uVar7 / (float)uVar6);
      }
      __this_04 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (__this_04 != (UserStateUI *)0x0) {
        UserStateUI::UpdateTimerInfo(__this_04,iVar3,iVar1,fillAmount,method_01);
        return;
      }
    }
  }
  __this_05 = (GameSubUI *)func_0x00e899f0();
  GameSubUI::OnDestroy(__this_05,(void *)0x0);
  __this_05[1].klass = (void *)0x0;
  __this_05[1].monitor = (void *)0x0;
  __this_05[1].GameUI = (GameUI *)0x0;
  __this_05[2].klass = (void *)0x0;
  return;
}
