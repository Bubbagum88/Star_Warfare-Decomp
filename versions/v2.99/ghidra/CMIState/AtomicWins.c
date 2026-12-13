// CMIState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CMIState__AtomicWins (CMIState_o* __this, const MethodInfo* method);
// RVA 0x258c74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIState::AtomicWins(CMIState *__this,void *method)

{
  __this->wins = __this->wins + 1;
  return;
}
