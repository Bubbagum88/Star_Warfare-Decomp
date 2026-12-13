// WaitVSRebirthHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WaitVSRebirthHUD__OnRebirth (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x2c7564

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WaitVSRebirthHUD::OnRebirth(WaitVSRebirthHUD *__this,void *method)

{
  int iVar1;
  void *extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  OperatingInfo *pOVar2;
  int *piVar3;
  UserState *pUVar4;
  
  if (__this->mUseMithril != false) {
    __this->mUseMithril = false;
    pUVar4 = __this->mUserState;
    if (pUVar4 == (UserState *)0x0) {
      func_0x00bbf674();
      method = extraout_r1;
    }
    iVar1 = UserState::GetMithril(pUVar4,method);
    if (iVar1 < 1) {
      return;
    }
    pUVar4 = __this->mUserState;
    method_00 = extraout_r2;
    if (pUVar4 == (UserState *)0x0) {
      func_0x00bbf674();
      method_00 = extraout_r2_00;
    }
    UserState::BuyWithMithril(pUVar4,1,method_00);
    __this->mUsedRiviveTimes = __this->mUsedRiviveTimes + 1;
    pUVar4 = __this->mUserState;
    if (pUVar4 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pOVar2 = pUVar4-><OperInfo>k__BackingField;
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
