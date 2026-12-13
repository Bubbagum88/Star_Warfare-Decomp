// StateWaitVSRebirth - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateWaitVSRebirth__OnRebirth (StateWaitVSRebirth_o* __this, const MethodInfo* method);
// RVA 0x121c88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWaitVSRebirth::OnRebirth(StateWaitVSRebirth *__this,void *method)

{
  int iVar1;
  UserStateUI *__this_00;
  UserStateUI *__this_01;
  OperatingInfo *pOVar2;
  int *piVar3;
  UserState *pUVar4;
  
  if (__this->mUseMithril != false) {
    __this->mUseMithril = false;
    pUVar4 = __this->mUserState;
    if (pUVar4 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = UserState::GetMithril(pUVar4,(void *)0x0);
    if (iVar1 < 1) {
      return;
    }
    pUVar4 = __this->mUserState;
    if (pUVar4 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::BuyWithMithril(pUVar4,1,(void *)0x0);
    __this_00 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    __this_01 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (__this_01 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = UserStateUI::GetUsedRiviveTimes(__this_01,(void *)0x0);
    if (__this_00 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    UserStateUI::SetUsedRiviveTimes(__this_00,iVar1 + 1,(void *)0x0);
    pUVar4 = __this->mUserState;
    if (pUVar4 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pOVar2 = UserState::get_OperInfo(pUVar4,(void *)0x0);
    if (pOVar2 == (OperatingInfo *)0x0) {
      func_0x00bbf674();
      iVar1 = iRam00000008;
      piVar3 = (int *)0x8;
      func_0x00bbf674();
    }
    else {
      piVar3 = &pOVar2->MithrilRebirthTime;
      iVar1 = *piVar3;
    }
    *piVar3 = iVar1 + 1;
  }
  return;
}
