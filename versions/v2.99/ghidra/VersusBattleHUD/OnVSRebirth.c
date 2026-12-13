// VersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VersusBattleHUD__OnVSRebirth (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2c7554

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::OnVSRebirth(VersusBattleHUD *__this,void *method)

{
  WaitVSRebirthHUD *pWVar1;
  int iVar2;
  void *extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  OperatingInfo *pOVar3;
  int *piVar4;
  UserState *pUVar5;
  
  pWVar1 = __this->mVSRebirth;
  if (pWVar1 == (WaitVSRebirthHUD *)0x0) {
    return;
  }
  if (pWVar1->mUseMithril != false) {
    pWVar1->mUseMithril = false;
    pUVar5 = pWVar1->mUserState;
    if (pUVar5 == (UserState *)0x0) {
      func_0x00bbf674();
      method = extraout_r1;
    }
    iVar2 = UserState::GetMithril(pUVar5,method);
    if (iVar2 < 1) {
      return;
    }
    pUVar5 = pWVar1->mUserState;
    method_00 = extraout_r2;
    if (pUVar5 == (UserState *)0x0) {
      func_0x00bbf674();
      method_00 = extraout_r2_00;
    }
    UserState::BuyWithMithril(pUVar5,1,method_00);
    pWVar1->mUsedRiviveTimes = pWVar1->mUsedRiviveTimes + 1;
    pUVar5 = pWVar1->mUserState;
    if (pUVar5 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pOVar3 = pUVar5-><OperInfo>k__BackingField;
    if (pOVar3 == (OperatingInfo *)0x0) {
      func_0x00bbf674();
      iVar2 = iRam00000008;
      piVar4 = (int *)0x8;
      func_0x00bbf674();
    }
    else {
      piVar4 = &pOVar3->MithrilRebirthTime;
      iVar2 = *piVar4;
    }
    *piVar4 = iVar2 + 1;
  }
  return;
}
