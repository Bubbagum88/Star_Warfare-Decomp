// HUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void HUDBattle__OnUIDestroy (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x172144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::OnUIDestroy(HUDBattle *__this,void *method)

{
  UserStateUI *pUVar1;
  EmptyWaitVSRebirth *__this_00;
  UserStateUI_TimeInfoUI *__this_01;
  GameApp *__this_02;
  GameWorld *__this_03;
  LocalPlayer *__this_04;
  InputController *__this_05;
  void *pvVar2;
  undefined8 uVar3;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar1 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e728b1 == '\0') {
    func_0x00b9583c(0x304b,0);
    cRam00e728b1 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero(&fStack_20,(void *)0x0);
  (pUVar1->mMoveJoyStickPos).x = fStack_20;
  (pUVar1->mMoveJoyStickPos).y = fStack_1c;
  UnityEngine.Vector2::get_zero(&fStack_28,(void *)0x0);
  (pUVar1->mShootJoyStickPos).x = fStack_28;
  (pUVar1->mShootJoyStickPos).y = fStack_24;
  pUVar1->mComboNum = 0;
  pUVar1->mBossHpPercent = 0.0;
  pUVar1->mSurvivalKills = 0;
  pUVar1->mRebirthTime = 0;
  pUVar1->mIsTeamMode = false;
  pUVar1->mTeam = 0;
  func_0x0011270c(&pUVar1->mWaveProcess,0x18);
  pUVar1->mIsItemListUpForever = false;
  pUVar1->mIsAim = false;
  pUVar1->mIsItemListPop = false;
  pUVar1->mItemPosition = (void *)0x0;
  pUVar1->mAimId = 0;
  __this_00 = (EmptyWaitVSRebirth *)func_0x00bcd2dc(_DAT_00e65dd0);
  EmptyWaitVSRebirth::_ctor(__this_00,(void *)0x0);
  pUVar1->mIWaitVSRebirth = __this_00;
  pUVar1->mPlayerScore = 0;
  pUVar1->mUsedRiviveTimes = 0;
  __this_01 = (UserStateUI_TimeInfoUI *)func_0x00bcd2dc(_DAT_00e65dd4);
  System.Object::_ctor(__this_01,(void *)0x0);
  __this_01-><Type>k__BackingField = 1;
  __this_01-><Time1>k__BackingField = 0;
  __this_01-><Time2>k__BackingField = 0;
  __this_01-><Team>k__BackingField = -1;
  __this_01-><IconFillAmount>k__BackingField = 0.0;
  __this_01-><IsIconFillAmountOn>k__BackingField = true;
  pUVar1->mTimeInfoUI = __this_01;
  uVar3 = func_0x00bcd2dc(_DAT_00e65490);
  VSBattleInformation::_ctor((VSBattleInformation *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
  pUVar1->mVSBattleInformation = (VSBattleInformation *)uVar3;
  pvVar2 = pUVar1->mWeaponList;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar2,_DAT_00e69984);
  pvVar2 = pUVar1->mSkillList;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar2,_DAT_00e699b8);
  pvVar2 = pUVar1->mRemotePlayerList;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar2,_DAT_00e699bc);
  pvVar2 = pUVar1->mKillInfoList;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar2,_DAT_00e699c0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = GameApp::GetGameWorld(__this_02,(void *)0x0);
  if ((__this_03 != (GameWorld *)0x0) &&
     (__this_04 = GameWorld::GetPlayer(__this_03,(void *)0x0), __this_04 != (LocalPlayer *)0x0)) {
    __this_05 = Player::get_InputController((Player *)__this_04,(void *)0x0);
    if (__this_05 == (InputController *)0x0) {
      func_0x00bbf674();
    }
    InputController::set_BlockCamera(__this_05,false,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,_DAT_00e72184,(void *)0x0);
  return;
}
