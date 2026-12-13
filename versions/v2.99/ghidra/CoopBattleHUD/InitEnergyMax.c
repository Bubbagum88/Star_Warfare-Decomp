// CoopBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopBattleHUD__InitEnergyMax (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2602a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::InitEnergyMax(CoopBattleHUD *__this,void *method)

{
  int iVar1;
  UserStateUI *pUVar2;
  int iVar3;
  UserState *pUVar4;
  
  pUVar4 = __this->userState;
  if (pUVar4 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UserState::get_Enegy(pUVar4,(void *)0x0);
  if (iVar1 < 1) {
    iVar1 = 500;
  }
  __this->energyMax = iVar1;
  pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  pUVar4 = __this->userState;
  if (pUVar4 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UserState::get_Enegy(pUVar4,(void *)0x0);
  pUVar4 = __this->userState;
  if (pUVar4 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = UserState::get_Enegy(pUVar4,(void *)0x0);
  if (pUVar2 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar2->mAmmo = iVar1;
  pUVar2->mMaxAmmo = iVar3;
  return;
}
