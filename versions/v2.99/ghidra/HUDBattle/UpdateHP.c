// HUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void HUDBattle__UpdateHP (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x170be4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::UpdateHP(HUDBattle *__this,void *method)

{
  int iVar1;
  UserStateUI *pUVar2;
  Player *pPVar3;
  
  pPVar3 = __this->mPlayer;
  if (pPVar3 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = Player::get_Hp(pPVar3,(void *)0x0);
  if (iVar1 < 0) {
    pPVar3 = __this->mPlayer;
    if (pPVar3 == (Player *)0x0) {
      func_0x00bbf674();
    }
    Player::set_Hp(pPVar3,0,(void *)0x0);
  }
  pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  pPVar3 = __this->mPlayer;
  if (pPVar3 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = Player::get_Hp(pPVar3,(void *)0x0);
  if (pUVar2 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar2->mHp = iVar1;
  return;
}
