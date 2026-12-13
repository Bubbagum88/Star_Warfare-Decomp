// VIPState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VIPState__AtomicLoses (VIPState_o* __this, const MethodInfo* method);
// RVA 0x151730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPState::AtomicLoses(VIPState *__this,void *method)

{
  __this->loses = __this->loses + 1;
  return;
}
