// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__Attack (Player_o* __this, const MethodInfo* method);
// RVA 0x309600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::Attack(Player *__this,void *method)

{
  undefined4 extraout_r0;
  Weapon *pWVar1;
  
  __this-><JustMakeAShoot>k__BackingField = true;
  pWVar1 = __this->weapon;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  if (pWVar1 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x00319648. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pWVar1->klass + 0xd4))
            (pWVar1,extraout_r0,*(undefined4 *)((int)pWVar1->klass + 0xd8));
  return;
}
