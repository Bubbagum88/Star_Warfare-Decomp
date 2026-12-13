// CoopHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopHUDBattle__InitEnergyMax (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a14c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopHUDBattle::InitEnergyMax(CoopHUDBattle *__this,void *method)

{
  UserStateUI *pUVar1;
  int iVar2;
  int iVar3;
  
  if (__this->mUserState != (UserState *)0x0) {
    UserState::get_Enegy(__this->mUserState,(void *)0x0);
    pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (__this->mUserState != (UserState *)0x0) {
      iVar2 = UserState::get_Enegy(__this->mUserState,(void *)0x0);
      if ((__this->mUserState != (UserState *)0x0) &&
         (iVar3 = UserState::get_Enegy(__this->mUserState,(void *)0x0), pUVar1 != (UserStateUI *)0x0
         )) {
        pUVar1->mAmmo = iVar2;
        pUVar1->mMaxAmmo = iVar3;
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}
