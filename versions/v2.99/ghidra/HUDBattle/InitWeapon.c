// HUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void HUDBattle__InitWeapon (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x16fd6c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::InitWeapon(HUDBattle *__this,void *method)

{
  undefined *puVar1;
  void *__this_00;
  Weapon *item;
  int iVar2;
  UserStateUI *pUVar3;
  UserState *__this_01;
  Player *__this_02;
  
  puVar1 = (undefined *)(uint)bRam00e6308f;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x151c);
    puVar1 = &UNK_00ce32e3;
    method = (void *)0x1;
    bRam00e6308f = 1;
  }
  __this_01 = __this->mUserState;
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  __this_00 = UserState::GetBattleWeapons(__this_01,(void *)0x0);
  __this_02 = __this->mPlayer;
  if (__this_02 == (Player *)0x0) {
    func_0x00bbf674();
  }
  item = Player::GetWeapon(__this_02,(void *)0x0);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = System.Collections.Generic.List<UILabel>::IndexOf(__this_00,(UILabel *)item,_DAT_00e689e4)
  ;
  pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar3 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  UserStateUI::SetWeaponList(pUVar3,__this_00,(void *)0x0);
  pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar3 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar3->mWeaponIndex = iVar2;
  return;
}
