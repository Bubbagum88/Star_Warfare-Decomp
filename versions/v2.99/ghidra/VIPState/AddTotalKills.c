// VIPState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VIPState__AddTotalKills (VIPState_o* __this, int32_t kills, const MethodInfo* method);
// RVA 0x2c8f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPState::AddTotalKills(VIPState *__this,int kills,void *method)

{
  __this->maxTotalKills = __this->maxTotalKills + kills;
  return;
}
