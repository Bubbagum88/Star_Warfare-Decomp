// FFAVersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FFAVersusHUDBattle__OnUpdate (FFAVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusHUDBattle::OnUpdate(FFAVersusHUDBattle *__this,void *method)

{
  undefined *puVar1;
  short sVar2;
  int iVar3;
  GameApp *__this_00;
  GameWorld *__this_01;
  VSBattleInformation *pVVar4;
  UserStateUI *pUVar5;
  Lobby *pLVar6;
  VSClock *__this_02;
  PlayerVSStatistics *__this_03;
  undefined4 uVar7;
  Timer *__this_04;
  int iVar8;
  void *pvVar9;
  UserStateUI_TimeInfoUI *pUVar10;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_s0;
  
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)__this,method);
  if (__this->mHudBattle != (HUDBattle *)0x0) {
    HUDBattle::HandleRemotePlayer(__this->mHudBattle,method_00);
    pvVar9 = method_01;
    if ((FFAVersusHUDBattle *)(uint)__this->mShowClock != (FFAVersusHUDBattle *)0x0) {
      UpdateWinTime((FFAVersusHUDBattle *)(uint)__this->mShowClock,method_01);
      pvVar9 = extraout_r1;
    }
    UpdatePlayerScore(__this,pvVar9);
    if (cRam0141e908 == '\x01') {
      iVar3 = *(int *)PTR_DAT_0127cb14;
    }
    else {
      iVar3 = func_0x00e8e7f8(0xcd);
      *(int *)PTR_DAT_0127cb14 = iVar3;
      cRam0141e908 = '\x01';
    }
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((__this_00 != (GameApp *)0x0) &&
       (__this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0), __this_01 != (GameWorld *)0x0)) {
      pVVar4 = GameWorld::get_BattleInfo(__this_01,(void *)0x0);
      if (pVVar4 == (VSBattleInformation *)0x0) {
        return;
      }
      pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar5 != (UserStateUI *)0x0) {
        pUVar5->mVSBattleInformation = pVVar4;
        return;
      }
    }
    func_0x00e899f0();
    return;
  }
  func_0x00e899f0();
  if (cRam0141e8a0 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar3;
    cRam0141e8a0 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar6 != (Lobby *)0x0) {
    sVar2 = Lobby::get_WinValue(pLVar6,(void *)0x0);
    pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if ((pLVar6 != (Lobby *)0x0) &&
       (__this_02 = Lobby::GetVSClock(pLVar6,(void *)0x0), __this_02 != (VSClock *)0x0)) {
      iVar3 = VSClock::GetCurrentTimeSeconds(__this_02,(void *)0x0);
      pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar5 != (UserStateUI *)0x0) {
        pUVar10 = pUVar5->mTimeInfoUI;
        if (pUVar10 != (UserStateUI_TimeInfoUI *)0x0) {
          pUVar10-><Team>k__BackingField = -1;
          pUVar10-><Time1>k__BackingField = sVar2 * 0x3c - iVar3;
          pUVar10-><IconFillAmount>k__BackingField = 0.0;
          return;
        }
        iVar3 = func_0x00e899f0();
        iVar3 = *(int *)(iVar3 + 0x74);
        if (iVar3 == 0) {
          func_0x00e899f0(extraout_s0);
          return;
        }
        *(undefined4 *)(iVar3 + 0x14) = extraout_r1_00;
        *(undefined4 *)(iVar3 + 0xc) = extraout_r2;
        *(undefined4 *)(iVar3 + 0x18) = extraout_r3;
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (((*(Player **)(iVar3 + 0x10) != (Player *)0x0) &&
      (__this_03 = Player::get_VSStatistics(*(Player **)(iVar3 + 0x10),(void *)0x0),
      __this_03 != (PlayerVSStatistics *)0x0)) &&
     (iVar3 = PlayerVSStatistics::get_Score(__this_03,(void *)0x0), pUVar5 != (UserStateUI *)0x0)) {
    pUVar5->mPlayerScore = iVar3;
    return;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141e8a4 == '\x01') {
    uVar7 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar7 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar7;
    cRam0141e8a4 = '\x01';
  }
  __this_04 = (Timer *)func_0x00e919f4(uVar7);
  Timer::_ctor(__this_04,(void *)0x0);
  *(Timer **)(iVar3 + 0xb0) = __this_04;
  if (cRam0141ea00 == '\0') {
    uVar7 = func_0x00e8e7f8(0x415,0);
    *(undefined4 *)PTR_DAT_0127f29c = uVar7;
    uVar7 = func_0x00e8e7f8(0x414);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x417);
    *(undefined4 *)PTR_DAT_0127f480 = uVar7;
    uVar7 = func_0x00e8e7f8(0x418);
    *(undefined4 *)PTR_DAT_0127f484 = uVar7;
    uVar7 = func_0x00e8e864(0x80000218);
    *(undefined4 *)PTR_DAT_0127f428 = uVar7;
    uVar7 = func_0x00e8e864(0x80000219);
    *(undefined4 *)PTR_DAT_0127f42c = uVar7;
    cRam0141ea00 = '\x01';
  }
  puVar1 = PTR_DAT_0127f29c;
  iVar8 = *(int *)PTR_DAT_0127f29c;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127f2a0;
  *(undefined4 *)(iVar3 + 0x18) = **(undefined4 **)(iVar8 + 0x50);
  iVar8 = *(int *)puVar1;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127f480;
  *(undefined4 *)(iVar3 + 0x24) = **(undefined4 **)(iVar8 + 0x50);
  pvVar9 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar9,*(void **)PTR_DAT_0127f428);
  *(void **)(iVar3 + 0x28) = pvVar9;
  pvVar9 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar9,*(void **)PTR_DAT_0127f42c);
  *(void **)(iVar3 + 0x2c) = pvVar9;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}
