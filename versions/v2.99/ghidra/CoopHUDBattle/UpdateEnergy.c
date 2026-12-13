// CoopHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopHUDBattle__UpdateEnergy (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x261ef4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopHUDBattle::UpdateEnergy(CoopHUDBattle *__this,void *method)

{
  UserStateUI *pUVar1;
  int iVar2;
  UserState *__this_00;
  
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  __this_00 = __this->mUserState;
  if (__this_00 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = UserState::get_Enegy(__this_00,(void *)0x0);
  if (pUVar1 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->mAmmo = iVar2;
  return;
}
