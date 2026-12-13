// FFAState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FFAState__AddTotalKills (FFAState_o* __this, int32_t kills, const MethodInfo* method);
// RVA 0x238adc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAState::AddTotalKills(FFAState *__this,int kills,void *method)

{
  __this->maxTotalKills = __this->maxTotalKills + kills;
  return;
}
