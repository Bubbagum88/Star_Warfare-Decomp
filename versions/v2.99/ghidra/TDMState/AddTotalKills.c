// TDMState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TDMState__AddTotalKills (TDMState_o* __this, int32_t kills, const MethodInfo* method);
// RVA 0x183c68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMState::AddTotalKills(TDMState *__this,int kills,void *method)

{
  __this->maxTotalKills = __this->maxTotalKills + kills;
  return;
}
