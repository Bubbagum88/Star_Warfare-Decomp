// AdvancedShotGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedShotGun___ctor (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0x3de258

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::_ctor(AdvancedShotGun *__this,void *method)

{
  Timer *__this_00;
  
  if (cRam00e72cad == '\0') {
    func_0x00b9583c(0x7b);
    cRam00e72cad = '\x01';
  }
  __this->damageDeductRate = 0.08;
  Weapon::_ctor((Weapon *)__this,(void *)0x0);
  __this->maxCapacity = 9999;
  Weapon::set_IsSelectedForBattle((Weapon *)__this,false,(void *)0x0);
  __this_00 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->shotgunFireTimer = __this_00;
  return;
}
