// FFAState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FFAState__AtomicWins (FFAState_o* __this, const MethodInfo* method);
// RVA 0x238aec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAState::AtomicWins(FFAState *__this,void *method)

{
  __this->wins = __this->wins + 1;
  return;
}
