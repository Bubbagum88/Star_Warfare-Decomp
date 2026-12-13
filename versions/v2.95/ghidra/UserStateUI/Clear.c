// UserStateUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserStateUI__Clear (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x239f44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::Clear(UserStateUI *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  EmptyWaitVSRebirth *__this_00;
  UserStateUI_TimeInfoUI *__this_01;
  VSBattleInformation *__this_02;
  GameApp *__this_03;
  GameWorld *__this_04;
  LocalPlayer *__this_05;
  InputController *__this_06;
  undefined4 extraout_r2;
  undefined8 uVar3;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141ea3c == '\0') {
    uVar2 = func_0x00e8e7f8(0x427);
    *(undefined4 *)PTR_DAT_0127f2a4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x428);
    *(undefined4 *)PTR_DAT_0127f524 = uVar2;
    uVar2 = func_0x00e8e7f8(0x277);
    *(undefined4 *)PTR_DAT_0127df98 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8f1d0(0x543);
    *(undefined4 *)PTR_DAT_0127f644 = uVar2;
    cRam0141ea3c = '\x01';
  }
  UnityEngine.Vector2::get_zero(&fStack_24,(void *)0x0);
  (__this->mMoveJoyStickPos).x = fStack_24;
  (__this->mMoveJoyStickPos).y = fStack_20;
  UnityEngine.Vector2::get_zero(&fStack_2c,(void *)0x0);
  (__this->mShootJoyStickPos).y = fStack_28;
  (__this->mShootJoyStickPos).x = fStack_2c;
  puVar1 = PTR_DAT_0127f2a4;
  __this->mComboNum = 0;
  __this->mBossHpPercent = 0.0;
  __this->mSurvivalKills = 0;
  __this->mRebirthTime = 0;
  __this->mIsTeamMode = false;
  __this->mTeam = 0;
  __this->mWaveProcess = 0.0;
  __this->mHp = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  __this->mMaxHp = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  __this->mAmmo = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this->mWeaponIndex = 0;
  __this->mMaxAmmo = 0;
  __this->mAimId = 0;
  __this->mItemPosition = (void *)0x0;
  __this->mIsItemListUpForever = false;
  __this->mIsAim = false;
  __this->mIsItemListPop = false;
  __this_00 = (EmptyWaitVSRebirth *)func_0x00e919f4(*(undefined4 *)puVar1);
  EmptyWaitVSRebirth::_ctor(__this_00,(void *)0x0);
  __this->mIWaitVSRebirth = __this_00;
  __this->mPlayerScore = 0;
  __this->mUsedRiviveTimes = 0;
  __this_01 = (UserStateUI_TimeInfoUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f524);
  System.Object::_ctor(__this_01,(void *)0x0);
  __this_01-><Type>k__BackingField = 1;
  __this_01-><Time1>k__BackingField = 0;
  puVar1 = PTR_DAT_0127df98;
  __this_01-><Time2>k__BackingField = 0;
  __this_01-><Team>k__BackingField = -1;
  __this_01-><IconFillAmount>k__BackingField = 0.0;
  __this_01-><IsIconFillAmountOn>k__BackingField = true;
  __this->mTimeInfoUI = __this_01;
  __this_02 = (VSBattleInformation *)func_0x00e919f4(*(undefined4 *)puVar1);
  VSBattleInformation::_ctor(__this_02,(void *)0x0);
  __this->mVSBattleInformation = __this_02;
  if (__this->mWeaponList != (void *)0x0) {
    func_0x00e97d5c(&uStack_1c,0x17);
    (*(code *)*puStack_18)(uStack_1c);
    if (__this->mSkillList != (void *)0x0) {
      func_0x00e97d5c(&uStack_1c,0x17);
      (*(code *)*puStack_18)(uStack_1c);
      if (__this->mRemotePlayerList != (void *)0x0) {
        func_0x00e97d5c(&uStack_1c,0x17);
        (*(code *)*puStack_18)(uStack_1c);
        if (__this->mKillInfoList != (void *)0x0) {
          func_0x00e97d5c(&uStack_1c,0x17);
          (*(code *)*puStack_18)(uStack_1c);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (__this_03 != (GameApp *)0x0) {
            __this_04 = GameApp::GetGameWorld(__this_03,(void *)0x0);
            if ((__this_04 != (GameWorld *)0x0) &&
               (__this_05 = GameWorld::GetPlayer(__this_04,(void *)0x0),
               __this_05 != (LocalPlayer *)0x0)) {
              __this_06 = Player::get_InputController((Player *)__this_05,(void *)0x0);
              if (__this_06 == (InputController *)0x0) goto LAB_0023e144;
              InputController::set_BlockCamera(__this_06,false,(void *)0x0);
            }
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f644,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_0023e144:
  uVar3 = func_0x00e899f0();
  *(int *)((int)uVar3 + 8) = (int)((ulonglong)uVar3 >> 0x20);
  *(undefined4 *)((int)uVar3 + 0xc) = extraout_r2;
  return;
}
