// VIPVersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VIPVersusHUDBattle__UpdateWinTime (VIPVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d554

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusHUDBattle::UpdateWinTime(VIPVersusHUDBattle *__this,void *method)

{
  int iVar1;
  GameApp *__this_00;
  GameWorld *pGVar2;
  VSClock *__this_01;
  int iVar3;
  Player *__this_02;
  int iVar4;
  int iVar5;
  UserStateUI *__this_03;
  GameSubUI *__this_04;
  float fillAmount;
  undefined8 uVar6;
  undefined8 uVar7;
  void *method_00;
  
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
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_00 != (GameApp *)0x0) &&
      (pGVar2 = GameApp::GetGameWorld(__this_00,(void *)0x0), pGVar2 != (GameWorld *)0x0)) &&
     (__this_01 = GameWorld::get_VIPClock(pGVar2,(void *)0x0), __this_01 != (VSClock *)0x0)) {
    iVar1 = VSClock::GetCurrentTimeSeconds(__this_01,(void *)0x0);
    pGVar2 = __this->mGameWorld;
    if (pGVar2 != (GameWorld *)0x0) {
      iVar3 = GameWorld::get_VIPInPlayerID(pGVar2,(void *)0x0);
      __this_02 = GameWorld::GetPlayerByUserID(pGVar2,iVar3,(void *)0x0);
      if (__this_02 == (Player *)0x0) {
        method_00 = (void *)0x0;
        iVar3 = -1;
        iVar1 = -1;
      }
      else {
        iVar3 = Player::get_Team(__this_02,(void *)0x0);
        iVar4 = Player::get_Hp(__this_02,(void *)0x0);
        iVar5 = Player::get_MaxHp(__this_02,(void *)0x0);
        iVar1 = 0x32 - iVar1;
        uVar6 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        uVar7 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        method_00 = (void *)((float)uVar6 / (float)uVar7);
      }
      __this_03 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (__this_03 != (UserStateUI *)0x0) {
        UserStateUI::UpdateTimerInfo(__this_03,iVar3,iVar1,fillAmount,method_00);
        return;
      }
    }
  }
  __this_04 = (GameSubUI *)func_0x00e899f0();
  GameSubUI::OnDestroy(__this_04,(void *)0x0);
  __this_04[1].klass = (void *)0x0;
  __this_04[1].monitor = (void *)0x0;
  __this_04[1].GameUI = (GameUI *)0x0;
  __this_04[2].klass = (void *)0x0;
  return;
}
