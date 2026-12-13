// VIPState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VIPState__AtomicWins (VIPState_o* __this, const MethodInfo* method);
// RVA 0x151728

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPState::AtomicWins(VIPState *__this,void *method)

{
  __this->wins = __this->wins + 1;
  return;
}
