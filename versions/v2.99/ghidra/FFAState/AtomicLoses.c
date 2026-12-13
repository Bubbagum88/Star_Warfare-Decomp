// FFAState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FFAState__AtomicLoses (FFAState_o* __this, const MethodInfo* method);
// RVA 0x238afc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAState::AtomicLoses(FFAState *__this,void *method)

{
  __this->loses = __this->loses + 1;
  return;
}
