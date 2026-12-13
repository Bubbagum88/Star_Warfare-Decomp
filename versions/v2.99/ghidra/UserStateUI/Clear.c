// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserStateUI__Clear (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c0f70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::Clear(UserStateUI *__this,void *method)

{
  EmptyWaitVSRebirth *__this_00;
  UserStateUI_TimeInfoUI *__this_01;
  GameApp *__this_02;
  GameWorld *__this_03;
  LocalPlayer *__this_04;
  InputController *__this_05;
  void *pvVar1;
  undefined8 uVar2;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (cRam00e728b1 == '\0') {
    func_0x00b9583c(0x304b);
    cRam00e728b1 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero(&fStack_20,(void *)0x0);
  (__this->mMoveJoyStickPos).x = fStack_20;
  (__this->mMoveJoyStickPos).y = fStack_1c;
  UnityEngine.Vector2::get_zero(&fStack_28,(void *)0x0);
  (__this->mShootJoyStickPos).x = fStack_28;
  (__this->mShootJoyStickPos).y = fStack_24;
  __this->mComboNum = 0;
  __this->mBossHpPercent = 0.0;
  __this->mSurvivalKills = 0;
  __this->mRebirthTime = 0;
  __this->mIsTeamMode = false;
  __this->mTeam = 0;
  func_0x0011270c(&__this->mWaveProcess,0x18);
  __this->mIsItemListUpForever = false;
  __this->mIsAim = false;
  __this->mIsItemListPop = false;
  __this->mItemPosition = (void *)0x0;
  __this->mAimId = 0;
  __this_00 = (EmptyWaitVSRebirth *)func_0x00bcd2dc(_DAT_00e65dd0);
  EmptyWaitVSRebirth::_ctor(__this_00,(void *)0x0);
  __this->mIWaitVSRebirth = __this_00;
  __this->mPlayerScore = 0;
  __this->mUsedRiviveTimes = 0;
  __this_01 = (UserStateUI_TimeInfoUI *)func_0x00bcd2dc(_DAT_00e65dd4);
  System.Object::_ctor(__this_01,(void *)0x0);
  __this_01-><Type>k__BackingField = 1;
  __this_01-><Time1>k__BackingField = 0;
  __this_01-><Time2>k__BackingField = 0;
  __this_01-><Team>k__BackingField = -1;
  __this_01-><IconFillAmount>k__BackingField = 0.0;
  __this_01-><IsIconFillAmountOn>k__BackingField = true;
  __this->mTimeInfoUI = __this_01;
  uVar2 = func_0x00bcd2dc(_DAT_00e65490);
  VSBattleInformation::_ctor((VSBattleInformation *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  __this->mVSBattleInformation = (VSBattleInformation *)uVar2;
  pvVar1 = __this->mWeaponList;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar1,_DAT_00e69984);
  pvVar1 = __this->mSkillList;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar1,_DAT_00e699b8);
  pvVar1 = __this->mRemotePlayerList;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar1,_DAT_00e699bc);
  pvVar1 = __this->mKillInfoList;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar1,_DAT_00e699c0);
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
