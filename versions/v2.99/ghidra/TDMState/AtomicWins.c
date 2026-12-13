// TDMState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TDMState__AtomicWins (TDMState_o* __this, const MethodInfo* method);
// RVA 0x183c78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMState::AtomicWins(TDMState *__this,void *method)

{
  __this->wins = __this->wins + 1;
  return;
}
