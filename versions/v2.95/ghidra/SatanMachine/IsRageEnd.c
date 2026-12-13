// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool SatanMachine__IsRageEnd (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12dc98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::IsRageEnd(SatanMachine *__this,void *method)

{
  return __this->rageAttackMaxTimes <= __this->rageAttackTimes;
}
