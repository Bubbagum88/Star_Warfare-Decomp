// CoopHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopHUDBattle__UpdateCombo (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x261f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopHUDBattle::UpdateCombo(CoopHUDBattle *__this,void *method)

{
  int iVar1;
  UserStateUI *pUVar2;
  Player *__this_00;
  
  __this_00 = __this->mPlayer;
  if (__this_00 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = Player::GetCombo(__this_00,(void *)0x0);
  if (iVar1 < 2) {
    __this->mPrevCombo = 0;
    return;
  }
  if (__this->mPrevCombo == iVar1) {
    return;
  }
  __this->mPrevCombo = iVar1;
  pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar2 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar2->mComboNum = iVar1;
  return;
}
