// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedGrenadeLauncher___ctor (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x3d4354

/* WARNING: Removing unreachable block (ram,0x0018dd54) */
/* WARNING: Removing unreachable block (ram,0x0018dd5c) */
/* WARNING: Removing unreachable block (ram,0x0018dd60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::_ctor(AdvancedGrenadeLauncher *__this,void *method)

{
  float extraout_r0;
  Timer *__this_00;
  TimerInfo *pTVar1;
  float fVar2;
  
  if (cRam00e72c96 == '\0') {
    func_0x00b9583c(100);
    cRam00e72c96 = '\x01';
  }
  __this->rocketFlySpeed = 20.0;
  __this->poisonZoneInterval = 5.0;
  __this->poisonZoneTime = 4.0;
  __this->trackRange = 8.0;
  __this->trackSpeed = 10.0;
  __this->trackChance = 0x1e;
  Weapon::_ctor((Weapon *)__this,(void *)0x0);
  __this->maxCapacity = 9999;
  Weapon::set_IsSelectedForBattle((Weapon *)__this,false,(void *)0x0);
  __this_00 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->poisonZoneTimer = __this_00;
  fVar2 = __this->poisonZoneInterval;
  if (__this_00 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  pTVar1 = __this_00->info;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pTVar1 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar1->lastDoTime = extraout_r0;
  pTVar1 = __this_00->info;
  if (pTVar1 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar1->interval = fVar2;
  __this_00->start = true;
  return;
}
