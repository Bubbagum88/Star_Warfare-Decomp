// TDMState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TDMState__AtomicWins (TDMState_o* __this, const MethodInfo* method);
// RVA 0x1514ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMState::AtomicWins(TDMState *__this,void *method)

{
  __this->wins = __this->wins + 1;
  return;
}
