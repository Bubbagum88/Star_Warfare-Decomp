// StateWaitVSRebirth - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateWaitVSRebirth__OnRebirth (StateWaitVSRebirth_o* __this, const MethodInfo* method);
// RVA 0x234624

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWaitVSRebirth::OnRebirth(StateWaitVSRebirth *__this,void *method)

{
  int iVar1;
  void *__this_00;
  UserStateUI *__this_01;
  UserState *__this_02;
  OperatingInfo *pOVar2;
  void *method_00;
  void *method_01;
  undefined8 uVar3;
  
  if (__this->mUseMithril == false) {
    return;
  }
  __this->mUseMithril = false;
  if (__this->mUserState != (UserState *)0x0) {
    iVar1 = UserState::GetMithril(__this->mUserState,(void *)0x0);
    if (iVar1 < 1) {
      return;
    }
    if (__this->mUserState != (UserState *)0x0) {
      UserState::BuyWithMithril(__this->mUserState,1,(void *)0x0);
      __this_01 = UserStateUI::GetInstance(__this_00,method_00);
      __this_02 = (UserState *)UserStateUI::GetInstance(__this_01,method_01);
      if (__this_02 != (UserState *)0x0) {
        if (__this_01 != (UserStateUI *)0x0) {
          __this_01->mUsedRiviveTimes = *(int *)&__this_02->bTwitter + 1;
          __this_02 = __this->mUserState;
        }
        if ((__this_01 != (UserStateUI *)0x0 && __this_02 != (UserState *)0x0) &&
           (pOVar2 = UserState::get_OperInfo(__this_02,(void *)0x0), pOVar2 != (OperatingInfo *)0x0)
           ) {
          pOVar2->MithrilRebirthTime = pOVar2->MithrilRebirthTime + 1;
          return;
        }
      }
    }
  }
  uVar3 = func_0x00e899f0();
  *(int *)((int)uVar3 + 0x88) = (int)((ulonglong)uVar3 >> 0x20);
  return;
}
