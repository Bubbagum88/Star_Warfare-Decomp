// CMIState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CMIState__AtomicLoses (CMIState_o* __this, const MethodInfo* method);
// RVA 0x258c84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIState::AtomicLoses(CMIState *__this,void *method)

{
  __this->loses = __this->loses + 1;
  return;
}
