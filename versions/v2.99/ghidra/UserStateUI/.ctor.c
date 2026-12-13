// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserStateUI___ctor (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c0b70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::_ctor(UserStateUI *__this,void *method)

{
  void *pvVar1;
  EmptyWaitVSRebirth *__this_00;
  UserStateUI_TimeInfoUI *__this_01;
  UserStateUI_JoyStickUI *__this_02;
  undefined8 uVar2;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (cRam00e728af == '\0') {
    func_0x00b9583c(0x3049);
    cRam00e728af = '\x01';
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
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65204);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e68ab0);
  __this->mWeaponList = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65514);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e68e30);
  __this->mSkillList = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65518);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e68e48);
  __this->mRemotePlayerList = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65dcc);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e699b4);
  __this->mKillInfoList = pvVar1;
  __this_00 = (EmptyWaitVSRebirth *)func_0x00bcd2dc(_DAT_00e65dd0);
  EmptyWaitVSRebirth::_ctor(__this_00,(void *)0x0);
  __this->mIWaitVSRebirth = __this_00;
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
  __this_02 = (UserStateUI_JoyStickUI *)func_0x00bcd2dc(_DAT_00e65dd8);
  System.Object::_ctor(__this_02,(void *)0x0);
  __this->mJoyStickUI = __this_02;
  System.Object::_ctor(__this,(void *)0x0);
  return;
}
