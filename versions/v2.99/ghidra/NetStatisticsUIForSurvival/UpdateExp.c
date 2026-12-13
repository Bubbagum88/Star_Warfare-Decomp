// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool NetStatisticsUIForSurvival__UpdateExp (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x45ce94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForSurvival::UpdateExp(NetStatisticsUIForSurvival *__this,void *method)

{
  bool bVar1;
  Rank *pRVar2;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  UserState *pUVar3;
  int iVar4;
  
  pUVar3 = __this->userState;
  iVar4 = __this->totalExp;
  if (pUVar3 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetExp(pUVar3,iVar4,(void *)0x0);
  pUVar3 = __this->userState;
  if (pUVar3 == (UserState *)0x0) {
    func_0x00bbf674();
    iVar4 = UserState::GetExp((UserState *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    iVar4 = UserState::GetExp(pUVar3,(void *)0x0);
  }
  pRVar2 = UserState::GetRank(pUVar3,iVar4,(void *)0x0);
  if (pRVar2 == (Rank *)0x0) {
    func_0x00bbf674();
  }
  if ((uint)pRVar2->rankID != __this->curRank) {
    pUVar3 = __this->userState;
    if (pUVar3 == (UserState *)0x0) {
      func_0x00bbf674();
      iVar4 = UserState::GetExp((UserState *)0x0,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      iVar4 = UserState::GetExp(pUVar3,(void *)0x0);
    }
    pRVar2 = UserState::GetRank(pUVar3,iVar4,(void *)0x0);
    method_00 = extraout_r1;
    if (pRVar2 == (Rank *)0x0) {
      func_0x00bbf674();
      method_00 = extraout_r1_00;
    }
    __this->curRank = (uint)pRVar2->rankID;
    bVar1 = IsUnlockEquip(__this,method_00);
    __this->unlock = bVar1;
  }
  return true;
}
