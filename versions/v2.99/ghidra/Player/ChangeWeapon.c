// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__ChangeWeapon (Player_o* __this, Weapon_o* w, const MethodInfo* method);
// RVA 0x2ff694

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::ChangeWeapon(Player *__this,Weapon *w,void *method)

{
  Weapon *pWVar1;
  
  pWVar1 = __this->weapon;
  if (pWVar1 != (Weapon *)0x0) {
    (**(code **)((int)pWVar1->klass + 0x194))(pWVar1,*(undefined4 *)((int)pWVar1->klass + 0x198));
  }
  __this->weapon = w;
  if (w == (Weapon *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x0030f6e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)w->klass + 0x16c))(w,*(undefined4 *)((int)w->klass + 0x170));
  return;
}
