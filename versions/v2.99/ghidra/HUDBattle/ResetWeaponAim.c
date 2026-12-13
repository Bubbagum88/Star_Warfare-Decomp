// HUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void HUDBattle__ResetWeaponAim (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x16fe7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::ResetWeaponAim(HUDBattle *__this,void *method)

{
  UserStateUI *pUVar1;
  Weapon *__this_00;
  int iVar2;
  Player *__this_01;
  
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  __this_01 = __this->mPlayer;
  if (__this_01 == (Player *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = Player::GetWeapon(__this_01,(void *)0x0);
  if (__this_00 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = Weapon::get_AimID(__this_00,(void *)0x0);
  if (pUVar1 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->mAimId = iVar2;
  return;
}
