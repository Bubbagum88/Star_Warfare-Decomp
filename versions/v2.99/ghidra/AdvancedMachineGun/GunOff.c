// AdvancedMachineGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedMachineGun__GunOff (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0x3dad8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::GunOff(AdvancedMachineGun *__this,void *method)

{
  System_String *weaponSuffix;
  Player *__this_00;
  
  Weapon::GunOff((Weapon *)__this,(void *)0x0);
  __this_00 = __this->player;
  weaponSuffix = (System_String *)
                 (**(code **)((int)__this->klass + 0xf4))
                           (__this,*(undefined4 *)((int)__this->klass + 0xf8));
  if (__this_00 == (Player *)0x0) {
    func_0x00bbf674();
  }
  Player::SetLowerBodyAnimation(__this_00,weaponSuffix,-1,(void *)0x0);
  __this->shotCount = 0.0;
  return;
}
