// TDMState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TDMState__AtomicLoses (TDMState_o* __this, const MethodInfo* method);
// RVA 0x183c88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMState::AtomicLoses(TDMState *__this,void *method)

{
  __this->loses = __this->loses + 1;
  return;
}
