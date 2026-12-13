// CoopHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopHUDBattle__InitEnergyMax (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x261e58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopHUDBattle::InitEnergyMax(CoopHUDBattle *__this,void *method)

{
  UserStateUI *pUVar1;
  int iVar2;
  int iVar3;
  UserState *pUVar4;
  
  pUVar4 = __this->mUserState;
  if (pUVar4 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::get_Enegy(pUVar4,(void *)0x0);
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  pUVar4 = __this->mUserState;
  if (pUVar4 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = UserState::get_Enegy(pUVar4,(void *)0x0);
  pUVar4 = __this->mUserState;
  if (pUVar4 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = UserState::get_Enegy(pUVar4,(void *)0x0);
  if (pUVar1 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->mAmmo = iVar2;
  pUVar1->mMaxAmmo = iVar3;
  return;
}
