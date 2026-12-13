// VersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VersusHUDBattle__OnVSRebirth (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2c825c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::OnVSRebirth(VersusHUDBattle *__this,void *method)

{
  int iVar1;
  UserStateUI *__this_00;
  UserStateUI *__this_01;
  OperatingInfo *pOVar2;
  int *piVar3;
  HUDBattle *pHVar4;
  StateWaitVSRebirth *pSVar5;
  UserState *pUVar6;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(method,__this);
  pHVar4 = __this->mHudBattle;
  if (pHVar4 == (HUDBattle *)0x0) {
    uVar7 = func_0x00bbf674();
  }
  pSVar5 = pHVar4->StateWaitVSRebirth;
  if (pSVar5 == (StateWaitVSRebirth *)0x0) {
    func_0x00bbf674((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  }
  if (pSVar5->mUseMithril != false) {
    pSVar5->mUseMithril = false;
    pUVar6 = pSVar5->mUserState;
    if (pUVar6 == (UserState *)0x0) {
      func_0x00bbf674(0,0);
    }
    iVar1 = UserState::GetMithril(pUVar6,(void *)0x0);
    if (iVar1 < 1) {
      return;
    }
    pUVar6 = pSVar5->mUserState;
    if (pUVar6 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::BuyWithMithril(pUVar6,1,(void *)0x0);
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
    pUVar6 = pSVar5->mUserState;
    if (pUVar6 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pOVar2 = UserState::get_OperInfo(pUVar6,(void *)0x0);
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
