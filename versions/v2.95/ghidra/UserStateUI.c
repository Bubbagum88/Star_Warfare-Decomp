// UserStateUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// UserStateUI_o* UserStateUI__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x232d9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UserStateUI * UserStateUI::GetInstance(void *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  UserStateUI *pUVar3;
  undefined8 uVar4;
  
  if (cRam0141ea38 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127f5c4;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x42a);
    *(int *)PTR_DAT_0127f5c4 = iVar2;
    cRam0141ea38 = '\x01';
  }
  pUVar3 = (UserStateUI *)**(undefined4 **)(iVar2 + 0x50);
  if (pUVar3 == (UserStateUI *)0x0) {
    uVar4 = func_0x00e919f4();
    _ctor((UserStateUI *)uVar4,(void *)((ulonglong)uVar4 >> 0x20));
    puVar1 = PTR_DAT_0127f5c4;
    **(undefined4 **)(*(int *)PTR_DAT_0127f5c4 + 0x50) = (UserStateUI *)uVar4;
    pUVar3 = (UserStateUI *)**(undefined4 **)(*(int *)puVar1 + 0x50);
  }
  return pUVar3;
}



// System_Collections_Generic_List_UserStateUI_SkillUI__o* UserStateUI__GetSkillList (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x232e08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserStateUI::GetSkillList(UserStateUI *__this,void *method)

{
  return __this->mSkillList;
}



// int32_t UserStateUI__GetSurvivalKills (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x233d28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetSurvivalKills(UserStateUI *__this,void *method)

{
  return __this->mSurvivalKills;
}



// int32_t UserStateUI__GetBlueScore (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x233e28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetBlueScore(UserStateUI *__this,void *method)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((__this->mVSBattleInformation != (VSBattleInformation *)0x0) &&
     (pvVar1 = VSBattleInformation::get_TeamScores(__this->mVSBattleInformation,(void *)0x0),
     pvVar1 != (void *)0x0)) {
    if (*(int *)((int)pvVar1 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)((int)pvVar1 + 0x10);
  }
  iVar2 = func_0x00e899f0();
  if ((*(VSBattleInformation **)(iVar2 + 0x78) == (VSBattleInformation *)0x0) ||
     (pvVar1 = VSBattleInformation::get_TeamScores
                         (*(VSBattleInformation **)(iVar2 + 0x78),(void *)0x0),
     pvVar1 == (void *)0x0)) {
    uVar3 = func_0x00e899f0();
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (*pcRam014249f4)(uVar3);
    return iVar2;
  }
  if (*(uint *)((int)pvVar1 + 0xc) < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)((int)pvVar1 + 0x14);
}



// int32_t UserStateUI__GetRedScore (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x233e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetRedScore(UserStateUI *__this,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((__this->mVSBattleInformation == (VSBattleInformation *)0x0) ||
     (pvVar1 = VSBattleInformation::get_TeamScores(__this->mVSBattleInformation,(void *)0x0),
     pvVar1 == (void *)0x0)) {
    uVar2 = func_0x00e899f0();
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar3 = (*pcRam014249f4)(uVar2);
    return iVar3;
  }
  if (*(uint *)((int)pvVar1 + 0xc) < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)((int)pvVar1 + 0x14);
}



// int32_t UserStateUI__GetUsedRiviveTimes (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x234488

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetUsedRiviveTimes(UserStateUI *__this,void *method)

{
  return __this->mUsedRiviveTimes;
}



// void UserStateUI__SetUsedRiviveTimes (UserStateUI_o* __this, int32_t times, const MethodInfo* method);
// RVA 0x234688

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetUsedRiviveTimes(UserStateUI *__this,int times,void *method)

{
  __this->mUsedRiviveTimes = times;
  return;
}



// float UserStateUI__GetWaveProcess (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x234850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UserStateUI::GetWaveProcess(UserStateUI *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// int32_t UserStateUI__GetWeaponIndex (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2349a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetWeaponIndex(UserStateUI *__this,void *method)

{
  return __this->mWeaponIndex;
}



// System_Collections_Generic_List_Weapon__o* UserStateUI__GetWeaponList (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2349a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserStateUI::GetWeaponList(UserStateUI *__this,void *method)

{
  return __this->mWeaponList;
}



// int32_t UserStateUI__GetTopScore (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2366a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetTopScore(UserStateUI *__this,void *method)

{
  TopScore *pTVar1;
  int iVar2;
  
  if ((__this->mVSBattleInformation == (VSBattleInformation *)0x0) ||
     (pTVar1 = VSBattleInformation::get_TopScore(__this->mVSBattleInformation,(void *)0x0),
     pTVar1 == (TopScore *)0x0)) {
    iVar2 = func_0x00e899f0();
    return *(int *)(iVar2 + 100);
  }
  return pTVar1->score;
}



// int32_t UserStateUI__GetTotalScore (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2366c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetTotalScore(UserStateUI *__this,void *method)

{
  return __this->mTotalScore;
}



// UserStateUI_TimeInfoUI_o* UserStateUI__GetTimeInfo (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x236a54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UserStateUI_TimeInfoUI * UserStateUI::GetTimeInfo(UserStateUI *__this,void *method)

{
  return __this->mTimeInfoUI;
}



// void UserStateUI___ctor (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x239cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::_ctor(UserStateUI *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  EmptyWaitVSRebirth *__this_00;
  UserStateUI_TimeInfoUI *__this_01;
  VSBattleInformation *__this_02;
  UserStateUI_JoyStickUI *__this_03;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  if (cRam0141ea34 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2ad);
    *(undefined4 *)PTR_DAT_0127e300 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3fa);
    *(undefined4 *)PTR_DAT_0127ee40 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3fd);
    *(undefined4 *)PTR_DAT_0127ee44 = uVar2;
    uVar2 = func_0x00e8e7f8(0x426);
    *(undefined4 *)PTR_DAT_0127f494 = uVar2;
    uVar2 = func_0x00e8e7f8(0x427);
    *(undefined4 *)PTR_DAT_0127f2a4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x428);
    *(undefined4 *)PTR_DAT_0127f524 = uVar2;
    uVar2 = func_0x00e8e7f8(0x277);
    *(undefined4 *)PTR_DAT_0127df98 = uVar2;
    uVar2 = func_0x00e8e7f8(0x429);
    *(undefined4 *)PTR_DAT_0127f3c4 = uVar2;
    uVar2 = func_0x00e8e864(0x80000181);
    *(undefined4 *)PTR_DAT_0127e2d0 = uVar2;
    uVar2 = func_0x00e8e864(0x800001f4);
    *(undefined4 *)PTR_DAT_0127ee18 = uVar2;
    uVar2 = func_0x00e8e864(0x800001f8);
    *(undefined4 *)PTR_DAT_0127ee1c = uVar2;
    uVar2 = func_0x00e8e864(0x8000022d);
    *(undefined4 *)PTR_DAT_0127f43c = uVar2;
    cRam0141ea34 = '\x01';
  }
  UnityEngine.Vector2::get_zero(&fStack_1c,(void *)0x0);
  (__this->mMoveJoyStickPos).x = fStack_1c;
  (__this->mMoveJoyStickPos).y = fStack_18;
  UnityEngine.Vector2::get_zero(&fStack_24,(void *)0x0);
  puVar1 = PTR_DAT_0127e300;
  (__this->mShootJoyStickPos).x = fStack_24;
  (__this->mShootJoyStickPos).y = fStack_20;
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar3,*(void **)PTR_DAT_0127e2d0);
  __this->mWeaponList = pvVar3;
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee40);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar3,*(void **)PTR_DAT_0127ee18);
  __this->mSkillList = pvVar3;
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee44);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar3,*(void **)PTR_DAT_0127ee1c);
  __this->mRemotePlayerList = pvVar3;
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f494);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar3,*(void **)PTR_DAT_0127f43c);
  __this->mKillInfoList = pvVar3;
  __this_00 = (EmptyWaitVSRebirth *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f2a4);
  EmptyWaitVSRebirth::_ctor(__this_00,(void *)0x0);
  __this->mIWaitVSRebirth = __this_00;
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
  __this_03 = (UserStateUI_JoyStickUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f3c4);
  System.Object::_ctor(__this_03,(void *)0x0);
  __this->mJoyStickUI = __this_03;
  System.Object::_ctor(__this,(void *)0x0);
  return;
}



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



// void UserStateUI__SetMoveJoyStickPos (UserStateUI_o* __this, UnityEngine_Vector2_o pos, const MethodInfo* method);
// RVA 0x23a148

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetMoveJoyStickPos(UserStateUI *__this,UnityEngine_Vector2 pos,void *method)

{
  float in_r2;
  
  (__this->mMoveJoyStickPos).x = (float)method;
  (__this->mMoveJoyStickPos).y = in_r2;
  return;
}



// void UserStateUI__SetShootJoyStickPos (UserStateUI_o* __this, UnityEngine_Vector2_o pos, const MethodInfo* method);
// RVA 0x23a154

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetShootJoyStickPos(UserStateUI *__this,UnityEngine_Vector2 pos,void *method)

{
  float in_r2;
  
  (__this->mShootJoyStickPos).x = (float)method;
  (__this->mShootJoyStickPos).y = in_r2;
  return;
}



// UnityEngine_Vector2_o UserStateUI__GetMoveJoyStickPos (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UserStateUI::GetMoveJoyStickPos(UserStateUI *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0xc);
  __this->klass = *(void **)((int)method + 8);
  __this->monitor = pvVar1;
  return in_d0;
}



// UnityEngine_Vector2_o UserStateUI__GetShootJoyStickPos (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a16c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UserStateUI::GetShootJoyStickPos(UserStateUI *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0x14);
  __this->klass = *(void **)((int)method + 0x10);
  __this->monitor = pvVar1;
  return in_d0;
}



// void UserStateUI__SetWaveProcess (UserStateUI_o* __this, float process, const MethodInfo* method);
// RVA 0x23a178

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetWaveProcess(UserStateUI *__this,float process,void *method)

{
  __this->mWaveProcess = (float)method;
  return;
}



// void UserStateUI__SetHpandMaxHp (UserStateUI_o* __this, int32_t hp, int32_t maxHp, const MethodInfo* method);
// RVA 0x23a17c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetHpandMaxHp(UserStateUI *__this,int hp,int maxHp,void *method)

{
  __this->mHp = hp;
  __this->mMaxHp = maxHp;
  return;
}



// void UserStateUI__UpdateHp (UserStateUI_o* __this, int32_t hp, const MethodInfo* method);
// RVA 0x23a188

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::UpdateHp(UserStateUI *__this,int hp,void *method)

{
  __this->mHp = hp;
  return;
}



// void UserStateUI__SetAmmoandMaxAmmo (UserStateUI_o* __this, int32_t ammo, int32_t maxAmmo, const MethodInfo* method);
// RVA 0x23a18c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetAmmoandMaxAmmo(UserStateUI *__this,int ammo,int maxAmmo,void *method)

{
  __this->mAmmo = ammo;
  __this->mMaxAmmo = maxAmmo;
  return;
}



// void UserStateUI__UpdateAmmo (UserStateUI_o* __this, int32_t ammo, const MethodInfo* method);
// RVA 0x23a198

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::UpdateAmmo(UserStateUI *__this,int ammo,void *method)

{
  __this->mAmmo = ammo;
  return;
}



// int32_t UserStateUI__GetMaxHp (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a19c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetMaxHp(UserStateUI *__this,void *method)

{
  return __this->mMaxHp;
}



// int32_t UserStateUI__GetHp (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a1a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetHp(UserStateUI *__this,void *method)

{
  return __this->mHp;
}



// int32_t UserStateUI__GetMaxAmmo (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a1a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetMaxAmmo(UserStateUI *__this,void *method)

{
  return __this->mMaxAmmo;
}



// int32_t UserStateUI__GetAmmo (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a1a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetAmmo(UserStateUI *__this,void *method)

{
  return __this->mAmmo;
}



// void UserStateUI__SetWeaponList (UserStateUI_o* __this, System_Collections_Generic_List_Weapon__o* list, const MethodInfo* method);
// RVA 0x23a1ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetWeaponList(UserStateUI *__this,void *list,void *method)

{
  __this->mWeaponList = list;
  return;
}



// void UserStateUI__SetWeaponIndex (UserStateUI_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x23a1b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetWeaponIndex(UserStateUI *__this,int index,void *method)

{
  __this->mWeaponIndex = index;
  return;
}



// void UserStateUI__SetItemPosition (UserStateUI_o* __this, System_Int32_array* position, const MethodInfo* method);
// RVA 0x23a1b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetItemPosition(UserStateUI *__this,void *position,void *method)

{
  __this->mItemPosition = position;
  return;
}



// System_Int32_array* UserStateUI__GetItemPosition (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a1b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserStateUI::GetItemPosition(UserStateUI *__this,void *method)

{
  return __this->mItemPosition;
}



// void UserStateUI__SetAimId (UserStateUI_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x23a1bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetAimId(UserStateUI *__this,int id,void *method)

{
  __this->mAimId = id;
  return;
}



// int32_t UserStateUI__GetAimId (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a1c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetAimId(UserStateUI *__this,void *method)

{
  return __this->mAimId;
}



// void UserStateUI__SetAim (UserStateUI_o* __this, bool aim, const MethodInfo* method);
// RVA 0x23a1c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetAim(UserStateUI *__this,bool aim,void *method)

{
  __this->mIsAim = aim;
  return;
}



// bool UserStateUI__IsAim (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a1cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserStateUI::IsAim(UserStateUI *__this,void *method)

{
  return __this->mIsAim;
}



// void UserStateUI__PopItemList (UserStateUI_o* __this, bool upForever, const MethodInfo* method);
// RVA 0x23a1d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::PopItemList(UserStateUI *__this,bool upForever,void *method)

{
  __this->mIsItemListPop = true;
  __this->mIsItemListUpForever = upForever;
  return;
}



// bool UserStateUI__IsItemListUpForever (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a1e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserStateUI::IsItemListUpForever(UserStateUI *__this,void *method)

{
  return __this->mIsItemListUpForever;
}



// bool UserStateUI__IsItemListPop (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a1e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserStateUI::IsItemListPop(UserStateUI *__this,void *method)

{
  bool bVar1;
  
  bVar1 = __this->mIsItemListPop;
  __this->mIsItemListPop = false;
  return bVar1;
}



// void UserStateUI__PushCombo (UserStateUI_o* __this, int32_t num, const MethodInfo* method);
// RVA 0x23a1f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::PushCombo(UserStateUI *__this,int num,void *method)

{
  __this->mComboNum = num;
  return;
}



// int32_t UserStateUI__PopComboNum (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a1fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::PopComboNum(UserStateUI *__this,void *method)

{
  int iVar1;
  
  iVar1 = __this->mComboNum;
  __this->mComboNum = 0;
  return iVar1;
}



// void UserStateUI__SetSkillList (UserStateUI_o* __this, System_Collections_Generic_List_UserStateUI_SkillUI__o* skillLst, const MethodInfo* method);
// RVA 0x23a208

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetSkillList(UserStateUI *__this,void *skillLst,void *method)

{
  __this->mSkillList = skillLst;
  return;
}



// float UserStateUI__GetBossHpPercent (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a20c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UserStateUI::GetBossHpPercent(UserStateUI *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void UserStateUI__UpdateBossHpPercent (UserStateUI_o* __this, float percent, const MethodInfo* method);
// RVA 0x23a210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::UpdateBossHpPercent(UserStateUI *__this,float percent,void *method)

{
  __this->mBossHpPercent = (float)method;
  return;
}



// float UserStateUI__Get2ndBossHpPercent (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a214

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UserStateUI::Get2ndBossHpPercent(UserStateUI *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void UserStateUI__Update2ndBossHpPercent (UserStateUI_o* __this, float percent, const MethodInfo* method);
// RVA 0x23a218

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::Update2ndBossHpPercent(UserStateUI *__this,float percent,void *method)

{
  __this->m2ndBossHpPercent = (float)method;
  return;
}



// void UserStateUI__UpdateSurvivalKills (UserStateUI_o* __this, int32_t num, const MethodInfo* method);
// RVA 0x23a21c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::UpdateSurvivalKills(UserStateUI *__this,int num,void *method)

{
  __this->mSurvivalKills = num;
  return;
}



// System_Collections_Generic_List_UserStateUI_RemotePlayerUI__o* UserStateUI__GetRemotePlayerList (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserStateUI::GetRemotePlayerList(UserStateUI *__this,void *method)

{
  return __this->mRemotePlayerList;
}



// void UserStateUI__RemoveRemotePlayer (UserStateUI_o* __this, UserStateUI_RemotePlayerUI_o* remotePlayer, const MethodInfo* method);
// RVA 0x23a224

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::RemoveRemotePlayer
               (UserStateUI *__this,UserStateUI_RemotePlayerUI *remotePlayer,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GUILayoutEntry *pUVar3;
  int iVar4;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  undefined1 uVar5;
  void *pvVar6;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int iVar7;
  undefined4 extraout_r3;
  void *__this_00;
  uint uVar8;
  undefined4 unaff_r6;
  char cVar9;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  int iStack_134;
  void *pvStack_130;
  int ***pppiStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 *puStack_120;
  int **ppiStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [12];
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined8 uStack_bc;
  undefined1 auStack_b4 [4];
  uint uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (__this->mRemotePlayerList != (void *)0x0) {
    func_0x00e97d5c(&iStack_14,0x1a);
    (*(code *)*puStack_10)(iStack_14,remotePlayer);
    return;
  }
  uStack_bc = func_0x00e899f0();
  uStack_18 = 0x23e24b;
  puStack_8c = auStack_100;
  __this_00 = (void *)0x141ea40;
  uVar8 = (uint)bRam0141ea40;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125b7fc;
  puStack_90 = &UNK_0023e3f9;
  ppiStack_94 = &piStack_1c;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x3fe);
    *(undefined4 *)PTR_DAT_0127ed78 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x3fc);
    *(undefined4 *)PTR_DAT_0127f4e8 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001f9);
    *(undefined4 *)PTR_DAT_0127edfc = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001fa);
    *(undefined4 *)PTR_DAT_0127ed58 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001fb);
    *(undefined4 *)PTR_DAT_0127ed38 = uVar2;
    bRam0141ea40 = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  pvVar6 = *(void **)((int)uStack_bc + 0x54);
  cVar9 = (int)pvVar6 < 0;
  if (pvVar6 == (void *)0x0) {
LAB_0023e4f0:
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_dc,pvVar6);
    puStack_f4 = (undefined4 *)PTR_DAT_0127ed38;
    puStack_f0 = (undefined4 *)PTR_DAT_0127ed58;
    do {
      uStack_b0 = 5;
      bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_dc,(void *)*puStack_f4);
      if (!bVar1) {
        uVar8 = 0x4c;
        goto LAB_0023e428;
      }
      uStack_b0 = 6;
      pUVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_dc,(void *)*puStack_f0);
      if (pUVar3 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_b0 = 1;
        pUVar3 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      if (pUVar3->minWidth == 0.0) {
        uStack_b0 = 2;
        func_0x00e899f0();
      }
      uStack_b0 = 3;
      func_0x00e97d5c(&uStack_cc,0);
      uStack_b0 = 4;
      iVar4 = (*(code *)*puStack_c8)(uStack_cc,uStack_bc._4_4_);
    } while (iVar4 == 0);
    uVar8 = 0x65;
LAB_0023e428:
    __this_00 = (void *)0x0;
    unaff_r6 = 0xffffffff;
    uStack_ec = uStack_dc;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    uStack_e0 = uStack_d0;
    uStack_b0 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
    cVar9 = iVar4 < 0;
    if (iVar4 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_c0)(uStack_c4);
      if ((uVar8 != 0x4c) && (uVar8 == 0x65)) {
LAB_0023e4c6:
        __Unwind_SjLj_Unregister(auStack_b4);
        return;
      }
      uVar8 = 0xffffffff;
      uStack_b0 = 0xffffffff;
      __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e8);
      cVar9 = '\0';
      uStack_b0 = 0xffffffff;
      System.Object::_ctor(__this_00,(void *)0x0);
      if (__this_00 == (void *)0x0) goto LAB_0023e50a;
      *(undefined4 *)((int)__this_00 + 8) = uStack_bc._4_4_;
      if (*(int *)((int)uStack_bc + 0x54) != 0) {
        uStack_b0 = 0xffffffff;
        func_0x00e97d5c(&uStack_c4,0x16);
        uStack_b0 = 0xffffffff;
        (*(code *)*puStack_c0)(uStack_c4,__this_00);
        goto LAB_0023e4c6;
      }
      goto LAB_0023e4f0;
    }
  }
  uStack_b0 = unaff_r6;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  __Unwind_SjLj_Resume();
LAB_0023e50a:
  uStack_b0 = uVar8;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  iVar4 = func_0x00237844(__this_00);
  uVar5 = extraout_r1;
  if (cVar9 != '\0') {
    iVar4 = iVar4 << 4;
    uStack_104 = 0x23e51d;
    ppiStack_108 = &piStack_1c;
    if (cRam0141ea44 == '\x01') {
      uVar2 = *(undefined4 *)PTR_DAT_0127f3d0;
    }
    else {
      uVar2 = func_0x00e8e7f8(0x425);
      *(undefined4 *)PTR_DAT_0127f3d0 = uVar2;
      cRam0141ea44 = '\x01';
    }
    pvVar6 = (void *)func_0x00e919f4(uVar2);
    System.Object::_ctor(pvVar6,(void *)0x0);
    iVar7 = extraout_r2_00;
    if (pvVar6 != (void *)0x0) {
      *(int *)((int)pvVar6 + 8) = iVar4;
      *(undefined4 *)((int)pvVar6 + 0xc) = extraout_r2;
      *(undefined4 *)((int)pvVar6 + 0x10) = extraout_r3;
      iVar7 = *(int *)((int)__this_00 * 0x20 + 0x58);
    }
    if (pvVar6 != (void *)0x0 && iVar7 != 0) {
      func_0x00e97d5c(&uStack_124,0x16);
      (*(code *)*puStack_120)(uStack_124,pvVar6);
      return;
    }
    iVar7 = func_0x00e899f0();
    uStack_128 = 0x23e5af;
    iStack_134 = iVar4;
    pvStack_130 = pvVar6;
    pppiStack_12c = &ppiStack_108;
    if (*(int *)(iVar7 + 0x58) != 0) {
      func_0x00e97d5c(&uStack_13c,0x14);
      iVar4 = (*(code *)*puStack_138)(uStack_13c);
      if (iVar4 < 1) {
        return;
      }
      if (*(int *)(iVar7 + 0x58) != 0) {
        func_0x00e97d5c(&uStack_13c,0x1f);
        (*(code *)*puStack_138)(uStack_13c,0);
        if (*(int *)(iVar7 + 0x58) != 0) {
          func_0x00e97d5c(&uStack_13c,0x1e);
          (*(code *)*puStack_138)(uStack_13c,0);
          return;
        }
      }
    }
    iVar4 = func_0x00e899f0();
    uVar5 = extraout_r1_00;
  }
  *(undefined1 *)(iVar4 + 0x5c) = uVar5;
  return;
}



// void UserStateUI__AddRemotePlayerIfNotExist (UserStateUI_o* __this, RemotePlayer_o* remotePlayer, const MethodInfo* method);
// RVA 0x23a24c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::AddRemotePlayerIfNotExist
               (UserStateUI *__this,RemotePlayer *remotePlayer,void *method)

{
  undefined1 *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  undefined1 uVar6;
  void *pvVar7;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int iVar8;
  undefined4 extraout_r3;
  void *__this_00;
  uint uVar9;
  undefined4 unaff_r6;
  char cVar10;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  int iStack_114;
  void *pvStack_110;
  undefined1 **ppuStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [12];
  undefined4 *puStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  UserStateUI *pUStack_9c;
  RemotePlayer *pRStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_e0;
  __this_00 = (void *)0x141ea40;
  uVar9 = (uint)bRam0141ea40;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b7fc;
  puStack_70 = &UNK_0023e3f9;
  pUStack_9c = __this;
  pRStack_98 = remotePlayer;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3fe);
    *(undefined4 *)PTR_DAT_0127ed78 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3fc);
    *(undefined4 *)PTR_DAT_0127f4e8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001f9);
    *(undefined4 *)PTR_DAT_0127edfc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001fa);
    *(undefined4 *)PTR_DAT_0127ed58 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001fb);
    *(undefined4 *)PTR_DAT_0127ed38 = uVar3;
    bRam0141ea40 = 1;
  }
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_bc = 0;
  pvVar7 = pUStack_9c->mRemotePlayerList;
  cVar10 = (int)pvVar7 < 0;
  if (pvVar7 == (void *)0x0) {
LAB_0023e4f0:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_bc,pvVar7);
    puStack_d4 = (undefined4 *)PTR_DAT_0127ed38;
    puStack_d0 = (undefined4 *)PTR_DAT_0127ed58;
    do {
      uStack_90 = 5;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_bc,(void *)*puStack_d4);
      if (!bVar2) {
        uVar9 = 0x4c;
        goto LAB_0023e428;
      }
      uStack_90 = 6;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_bc,(void *)*puStack_d0);
      if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        pUVar4 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      if (pUVar4->minWidth == 0.0) {
        uStack_90 = 2;
        func_0x00e899f0();
      }
      uStack_90 = 3;
      func_0x00e97d5c(&uStack_ac,0);
      uStack_90 = 4;
      iVar5 = (*(code *)*puStack_a8)(uStack_ac,pRStack_98);
    } while (iVar5 == 0);
    uVar9 = 0x65;
LAB_0023e428:
    __this_00 = (void *)0x0;
    unaff_r6 = 0xffffffff;
    uStack_cc = uStack_bc;
    uStack_c8 = uStack_b8;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
    cVar10 = iVar5 < 0;
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      if ((uVar9 != 0x4c) && (uVar9 == 0x65)) {
LAB_0023e4c6:
        __Unwind_SjLj_Unregister(auStack_94);
        return;
      }
      uVar9 = 0xffffffff;
      uStack_90 = 0xffffffff;
      __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e8);
      cVar10 = '\0';
      uStack_90 = 0xffffffff;
      System.Object::_ctor(__this_00,(void *)0x0);
      if (__this_00 == (void *)0x0) goto LAB_0023e50a;
      *(RemotePlayer **)((int)__this_00 + 8) = pRStack_98;
      if (pUStack_9c->mRemotePlayerList != (void *)0x0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a4,0x16);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_a0)(uStack_a4,__this_00);
        goto LAB_0023e4c6;
      }
      goto LAB_0023e4f0;
    }
  }
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
LAB_0023e50a:
  uStack_90 = uVar9;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  iVar5 = func_0x00237844(__this_00);
  uVar6 = extraout_r1;
  if (cVar10 != '\0') {
    iVar5 = iVar5 << 4;
    uStack_e4 = 0x23e51d;
    puStack_e8 = puVar1;
    if (cRam0141ea44 == '\x01') {
      uVar3 = *(undefined4 *)PTR_DAT_0127f3d0;
    }
    else {
      uVar3 = func_0x00e8e7f8(0x425);
      *(undefined4 *)PTR_DAT_0127f3d0 = uVar3;
      cRam0141ea44 = '\x01';
    }
    pvVar7 = (void *)func_0x00e919f4(uVar3);
    System.Object::_ctor(pvVar7,(void *)0x0);
    iVar8 = extraout_r2_00;
    if (pvVar7 != (void *)0x0) {
      *(int *)((int)pvVar7 + 8) = iVar5;
      *(undefined4 *)((int)pvVar7 + 0xc) = extraout_r2;
      *(undefined4 *)((int)pvVar7 + 0x10) = extraout_r3;
      iVar8 = *(int *)((int)__this_00 * 0x20 + 0x58);
    }
    if (pvVar7 != (void *)0x0 && iVar8 != 0) {
      func_0x00e97d5c(&uStack_104,0x16);
      (*(code *)*puStack_100)(uStack_104,pvVar7);
      return;
    }
    iVar8 = func_0x00e899f0();
    uStack_108 = 0x23e5af;
    iStack_114 = iVar5;
    pvStack_110 = pvVar7;
    ppuStack_10c = &puStack_e8;
    if (*(int *)(iVar8 + 0x58) != 0) {
      func_0x00e97d5c(&uStack_11c,0x14);
      iVar5 = (*(code *)*puStack_118)(uStack_11c);
      if (iVar5 < 1) {
        return;
      }
      if (*(int *)(iVar8 + 0x58) != 0) {
        func_0x00e97d5c(&uStack_11c,0x1f);
        (*(code *)*puStack_118)(uStack_11c,0);
        if (*(int *)(iVar8 + 0x58) != 0) {
          func_0x00e97d5c(&uStack_11c,0x1e);
          (*(code *)*puStack_118)(uStack_11c,0);
          return;
        }
      }
    }
    iVar5 = func_0x00e899f0();
    uVar6 = extraout_r1_00;
  }
  *(undefined1 *)(iVar5 + 0x5c) = uVar6;
  return;
}



// void UserStateUI__PushKillInfo (UserStateUI_o* __this, int32_t killerID, int32_t action, int32_t killedID, const MethodInfo* method);
// RVA 0x23a524

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::PushKillInfo
               (UserStateUI *__this,int killerID,int action,int killedID,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  int iVar2;
  int iVar3;
  undefined1 extraout_r1;
  void *extraout_r2;
  void *pvVar4;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  void *pvStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141ea44 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127f3d0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x425);
    *(undefined4 *)PTR_DAT_0127f3d0 = uVar1;
    cRam0141ea44 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(uVar1);
  System.Object::_ctor(__this_00,(void *)0x0);
  pvVar4 = extraout_r2;
  if (__this_00 != (void *)0x0) {
    *(int *)((int)__this_00 + 8) = killerID;
    *(int *)((int)__this_00 + 0xc) = action;
    *(int *)((int)__this_00 + 0x10) = killedID;
    pvVar4 = __this->mKillInfoList;
  }
  if (__this_00 != (void *)0x0 && pvVar4 != (void *)0x0) {
    func_0x00e97d5c(&uStack_24,0x16);
    (*(code *)*uStack_20)(uStack_24,__this_00);
    return;
  }
  iVar2 = func_0x00e899f0();
  uStack_28 = 0x23e5af;
  iStack_34 = killerID;
  pvStack_30 = __this_00;
  iStack_2c = (int)register0x00000054 + -8;
  if (*(int *)(iVar2 + 0x58) != 0) {
    func_0x00e97d5c(&uStack_3c,0x14);
    iVar3 = (*(code *)*puStack_38)(uStack_3c);
    if (iVar3 < 1) {
      return;
    }
    if (*(int *)(iVar2 + 0x58) != 0) {
      func_0x00e97d5c(&uStack_3c,0x1f);
      (*(code *)*puStack_38)(uStack_3c,0);
      if (*(int *)(iVar2 + 0x58) != 0) {
        func_0x00e97d5c(&uStack_3c,0x1e);
        (*(code *)*puStack_38)(uStack_3c,0);
        return;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  *(undefined1 *)(iVar2 + 0x5c) = extraout_r1;
  return;
}



// UserStateUI_KillInfoUI_o* UserStateUI__PopKillInfo (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a5b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UserStateUI_KillInfoUI * UserStateUI::PopKillInfo(UserStateUI *__this,void *method)

{
  UserStateUI_KillInfoUI *pUVar1;
  undefined1 extraout_r1;
  undefined8 uVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  uVar2 = CONCAT44(method,__this);
  if (__this->mKillInfoList != (void *)0x0) {
    func_0x00e97d5c(&uStack_18,0x14);
    uVar2 = (*(code *)*puStack_14)(uStack_18);
    if ((int)uVar2 < 1) {
      return (UserStateUI_KillInfoUI *)0x0;
    }
    if (__this->mKillInfoList != (void *)0x0) {
      func_0x00e97d5c(&uStack_18,0x1f);
      uVar2 = (*(code *)*puStack_14)(uStack_18,0);
      if (__this->mKillInfoList != (void *)0x0) {
        func_0x00e97d5c(&uStack_18,0x1e);
        (*(code *)*puStack_14)(uStack_18,0);
        return (UserStateUI_KillInfoUI *)uVar2;
      }
    }
  }
  pUVar1 = (UserStateUI_KillInfoUI *)func_0x00e899f0((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  *(undefined1 *)&pUVar1[4].<Action>k__BackingField = extraout_r1;
  return pUVar1;
}



// void UserStateUI__SetTeamMode (UserStateUI_o* __this, bool isTeamMode, const MethodInfo* method);
// RVA 0x23a60c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetTeamMode(UserStateUI *__this,bool isTeamMode,void *method)

{
  __this->mIsTeamMode = isTeamMode;
  return;
}



// bool UserStateUI__IsTeamMode (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a614

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserStateUI::IsTeamMode(UserStateUI *__this,void *method)

{
  return __this->mIsTeamMode;
}



// void UserStateUI__SetTeam (UserStateUI_o* __this, int32_t team, const MethodInfo* method);
// RVA 0x23a61c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetTeam(UserStateUI *__this,int team,void *method)

{
  __this->mTeam = team;
  return;
}



// int32_t UserStateUI__GetTeam (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetTeam(UserStateUI *__this,void *method)

{
  return __this->mTeam;
}



// void UserStateUI__SetTotalScore (UserStateUI_o* __this, int32_t score, const MethodInfo* method);
// RVA 0x23a624

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetTotalScore(UserStateUI *__this,int score,void *method)

{
  __this->mTotalScore = score;
  return;
}



// void UserStateUI__SetVSBattleInformation (UserStateUI_o* __this, VSBattleInformation_o* vsBattleInformation, const MethodInfo* method);
// RVA 0x23a628

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetVSBattleInformation
               (UserStateUI *__this,VSBattleInformation *vsBattleInformation,void *method)

{
  __this->mVSBattleInformation = vsBattleInformation;
  return;
}



// int32_t UserStateUI__GetTopScoreSeat (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a62c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetTopScoreSeat(UserStateUI *__this,void *method)

{
  TopScore *pTVar1;
  undefined8 uVar2;
  
  if ((__this->mVSBattleInformation == (VSBattleInformation *)0x0) ||
     (pTVar1 = VSBattleInformation::get_TopScore(__this->mVSBattleInformation,(void *)0x0),
     pTVar1 == (TopScore *)0x0)) {
    uVar2 = func_0x00e899f0();
    *(int *)((int)uVar2 + 0x6c) = (int)((ulonglong)uVar2 >> 0x20);
    return (int)uVar2;
  }
  return pTVar1->seatID;
}



// void UserStateUI__SetPlayerSeatID (UserStateUI_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x23a648

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetPlayerSeatID(UserStateUI *__this,int id,void *method)

{
  __this->mSeatId = id;
  return;
}



// int32_t UserStateUI__GetPlayerSeatID (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a64c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetPlayerSeatID(UserStateUI *__this,void *method)

{
  return __this->mSeatId;
}



// System_String_o* UserStateUI__GetSeatSpriteName (UserStateUI_o* __this, int32_t seatID, const MethodInfo* method);
// RVA 0x23a650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UserStateUI::GetSeatSpriteName(UserStateUI *__this,int seatID,void *method)

{
  undefined4 uVar1;
  void *arg1;
  System_String *pSVar2;
  int iStack_18;
  
  if (cRam0141ea48 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x544);
    cRam0141ea48 = '\x01';
    *(undefined4 *)PTR_DAT_0127f648 = uVar1;
  }
  iStack_18 = seatID + 1;
  arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_18);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar2 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f648,arg1,(void *)0x0);
  return pSVar2;
}



// IWaitVSRebirth_o* UserStateUI__GetWaitVSRebirth (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserStateUI::GetWaitVSRebirth(UserStateUI *__this,void *method)

{
  return __this->mIWaitVSRebirth;
}



// void UserStateUI__SetWaitVSRebirth (UserStateUI_o* __this, IWaitVSRebirth_o* waitVSRebirth, const MethodInfo* method);
// RVA 0x23a704

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetWaitVSRebirth(UserStateUI *__this,void *waitVSRebirth,void *method)

{
  __this->mIWaitVSRebirth = waitVSRebirth;
  return;
}



// void UserStateUI__SetTimerType (UserStateUI_o* __this, int32_t timeType, const MethodInfo* method);
// RVA 0x23a708

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetTimerType(UserStateUI *__this,int timeType,void *method)

{
  UserStateUI_TimeInfoUI *pUVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined1 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_s0;
  undefined8 uVar3;
  
  pUVar1 = __this->mTimeInfoUI;
  if (pUVar1 != (UserStateUI_TimeInfoUI *)0x0) {
    pUVar1-><Type>k__BackingField = timeType;
    pUVar1-><IsIconFillAmountOn>k__BackingField = false;
    return;
  }
  uVar3 = func_0x00e899f0();
  iVar2 = *(int *)((int)uVar3 + 0x74);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = (int)((ulonglong)uVar3 >> 0x20);
    *(undefined1 *)(iVar2 + 0x1c) = extraout_r2;
    return;
  }
  uVar3 = func_0x00e899f0();
  iVar2 = *(int *)((int)uVar3 + 0x74);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x14) = (int)((ulonglong)uVar3 >> 0x20);
    *(undefined4 *)(iVar2 + 0xc) = extraout_r2_00;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    return;
  }
  iVar2 = func_0x00e899f0();
  iVar2 = *(int *)(iVar2 + 0x74);
  if (iVar2 == 0) {
    func_0x00e899f0(extraout_s0);
    return;
  }
  *(undefined4 *)(iVar2 + 0x14) = extraout_r1;
  *(undefined4 *)(iVar2 + 0xc) = extraout_r2_01;
  *(undefined4 *)(iVar2 + 0x18) = extraout_r3;
  return;
}



// void UserStateUI__SetTimerType (UserStateUI_o* __this, int32_t timeType, bool fillOn, const MethodInfo* method);
// RVA 0x23a720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetTimerType(UserStateUI *__this,int timeType,bool fillOn,void *method)

{
  UserStateUI_TimeInfoUI *pUVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_s0;
  undefined8 uVar3;
  
  pUVar1 = __this->mTimeInfoUI;
  if (pUVar1 != (UserStateUI_TimeInfoUI *)0x0) {
    pUVar1-><Type>k__BackingField = timeType;
    pUVar1-><IsIconFillAmountOn>k__BackingField = fillOn;
    return;
  }
  uVar3 = func_0x00e899f0();
  iVar2 = *(int *)((int)uVar3 + 0x74);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x14) = (int)((ulonglong)uVar3 >> 0x20);
    *(undefined4 *)(iVar2 + 0xc) = extraout_r2;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    return;
  }
  iVar2 = func_0x00e899f0();
  iVar2 = *(int *)(iVar2 + 0x74);
  if (iVar2 == 0) {
    func_0x00e899f0(extraout_s0);
    return;
  }
  *(undefined4 *)(iVar2 + 0x14) = extraout_r1;
  *(undefined4 *)(iVar2 + 0xc) = extraout_r2_00;
  *(undefined4 *)(iVar2 + 0x18) = extraout_r3;
  return;
}



// void UserStateUI__UpdateTimerInfo (UserStateUI_o* __this, int32_t team, int32_t value, const MethodInfo* method);
// RVA 0x23a734

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::UpdateTimerInfo(UserStateUI *__this,int team,int value,void *method)

{
  UserStateUI_TimeInfoUI *pUVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_s0;
  
  pUVar1 = __this->mTimeInfoUI;
  if (pUVar1 != (UserStateUI_TimeInfoUI *)0x0) {
    pUVar1-><Team>k__BackingField = team;
    pUVar1-><Time1>k__BackingField = value;
    pUVar1-><IconFillAmount>k__BackingField = 0.0;
    return;
  }
  iVar2 = func_0x00e899f0();
  iVar2 = *(int *)(iVar2 + 0x74);
  if (iVar2 == 0) {
    func_0x00e899f0(extraout_s0);
    return;
  }
  *(undefined4 *)(iVar2 + 0x14) = extraout_r1;
  *(undefined4 *)(iVar2 + 0xc) = extraout_r2;
  *(undefined4 *)(iVar2 + 0x18) = extraout_r3;
  return;
}



// void UserStateUI__UpdateTimerInfo (UserStateUI_o* __this, int32_t team, int32_t value, float fillAmount, const MethodInfo* method);
// RVA 0x23a750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::UpdateTimerInfo
               (UserStateUI *__this,int team,int value,float fillAmount,void *method)

{
  UserStateUI_TimeInfoUI *pUVar1;
  
  pUVar1 = __this->mTimeInfoUI;
  if (pUVar1 == (UserStateUI_TimeInfoUI *)0x0) {
    func_0x00e899f0(fillAmount);
    return;
  }
  pUVar1-><Team>k__BackingField = team;
  pUVar1-><Time1>k__BackingField = value;
  pUVar1-><IconFillAmount>k__BackingField = (float)method;
  return;
}



// int32_t UserStateUI__GetPlayerScore (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a774

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetPlayerScore(UserStateUI *__this,void *method)

{
  return __this->mPlayerScore;
}



// void UserStateUI__SetPlayerScore (UserStateUI_o* __this, int32_t score, const MethodInfo* method);
// RVA 0x23a778

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetPlayerScore(UserStateUI *__this,int score,void *method)

{
  __this->mPlayerScore = score;
  return;
}



// UserStateUI_JoyStickUI_o* UserStateUI__GetJoyStick (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a77c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UserStateUI_JoyStickUI * UserStateUI::GetJoyStick(UserStateUI *__this,void *method)

{
  return __this->mJoyStickUI;
}



// void UserStateUI__UpdateRebirthTime (UserStateUI_o* __this, int32_t time, const MethodInfo* method);
// RVA 0x23a784

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::UpdateRebirthTime(UserStateUI *__this,int time,void *method)

{
  __this->mRebirthTime = time;
  return;
}



// int32_t UserStateUI__GetRebirthTime (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a78c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetRebirthTime(UserStateUI *__this,void *method)

{
  return __this->mRebirthTime;
}



