// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// EnemyState_o* SatanMachine__EnterSpecialState (SatanMachine_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1c5400

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EnemyState * SatanMachine::EnterSpecialState(SatanMachine *__this,float deltaTime,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  EnemyState **ppEVar1;
  
  if (cRam00e72427 == '\0') {
    func_0x00b9583c(0x237f);
    cRam00e72427 = '\x01';
  }
  EnemyBoss::GetCatchingration((EnemyBoss *)__this,(void *)0x0);
  EnemyBoss::get_MaxCatchingTime((EnemyBoss *)__this,(void *)0x0);
  if (extraout_r0 <= extraout_r0_00) {
    ppEVar1 = &__this->state;
  }
  else {
    EnemyBoss::SetCatchingTimeNow((EnemyBoss *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    ppEVar1 = (EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 4);
  }
  return *ppEVar1;
}
