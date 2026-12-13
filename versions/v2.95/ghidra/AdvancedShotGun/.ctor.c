// AdvancedShotGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdvancedShotGun___ctor (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0xa5df8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::_ctor(AdvancedShotGun *__this,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  
  if (cRam0141c8c0 == '\0') {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141c8c0 = '\x01';
  }
  __this->damageDeductRate = 0.08;
  Weapon::_ctor((Weapon *)__this,(void *)0x0);
  __this->maxCapacity = 9999;
  Weapon::set_IsSelectedForBattle((Weapon *)__this,false,(void *)0x0);
  __this_00 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->shotgunFireTimer = __this_00;
  return;
}
