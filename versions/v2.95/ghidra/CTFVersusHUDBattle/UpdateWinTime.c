// CTFVersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CTFVersusHUDBattle__UpdateWinTime (CTFVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusHUDBattle::UpdateWinTime(CTFVersusHUDBattle *__this,void *method)

{
  int iVar1;
  GameApp *__this_00;
  GameWorld *pGVar2;
  VSClock *__this_01;
  int iVar3;
  Player *__this_02;
  UserStateUI *pUVar4;
  GameSubUI *__this_03;
  UserStateUI_TimeInfoUI *pUVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_s0;
  
  if (cRam0141e888 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e888 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_00 != (GameApp *)0x0) &&
      (pGVar2 = GameApp::GetGameWorld(__this_00,(void *)0x0), pGVar2 != (GameWorld *)0x0)) &&
     (__this_01 = GameWorld::get_FlagClock(pGVar2,(void *)0x0), __this_01 != (VSClock *)0x0)) {
    iVar1 = VSClock::GetCurrentTimeSeconds(__this_01,(void *)0x0);
    pGVar2 = __this->mGameWorld;
    if (pGVar2 != (GameWorld *)0x0) {
      iVar3 = GameWorld::get_FlagInPlayerID(pGVar2,(void *)0x0);
      __this_02 = GameWorld::GetPlayerByUserID(pGVar2,iVar3,(void *)0x0);
      if (__this_02 == (Player *)0x0) {
        iVar3 = -1;
      }
      else {
        iVar3 = Player::get_Team(__this_02,(void *)0x0);
      }
      pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar4 != (UserStateUI *)0x0) {
        pUVar5 = pUVar4->mTimeInfoUI;
        if (pUVar5 != (UserStateUI_TimeInfoUI *)0x0) {
          pUVar5-><Team>k__BackingField = iVar3;
          pUVar5-><Time1>k__BackingField = 0x28 - iVar1;
          pUVar5-><IconFillAmount>k__BackingField = 0.0;
          return;
        }
        iVar1 = func_0x00e899f0();
        iVar1 = *(int *)(iVar1 + 0x74);
        if (iVar1 == 0) {
          func_0x00e899f0(extraout_s0);
          return;
        }
        *(undefined4 *)(iVar1 + 0x14) = extraout_r1;
        *(undefined4 *)(iVar1 + 0xc) = extraout_r2;
        *(undefined4 *)(iVar1 + 0x18) = extraout_r3;
        return;
      }
    }
  }
  __this_03 = (GameSubUI *)func_0x00e899f0();
  GameSubUI::OnDestroy(__this_03,(void *)0x0);
  __this_03[1].klass = (void *)0x0;
  __this_03[1].monitor = (void *)0x0;
  __this_03[1].GameUI = (GameUI *)0x0;
  __this_03[2].klass = (void *)0x0;
  return;
}
