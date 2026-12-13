// UserStateUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
