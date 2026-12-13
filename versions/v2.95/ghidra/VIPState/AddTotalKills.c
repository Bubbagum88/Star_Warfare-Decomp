// VIPState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VIPState__AddTotalKills (VIPState_o* __this, int32_t kills, const MethodInfo* method);
// RVA 0x151720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPState::AddTotalKills(VIPState *__this,int kills,void *method)

{
  __this->maxTotalKills = kills + __this->maxTotalKills;
  return;
}
