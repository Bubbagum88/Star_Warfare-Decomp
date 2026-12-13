// FFAState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FFAState__AddTotalKills (FFAState_o* __this, int32_t kills, const MethodInfo* method);
// RVA 0x1512a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAState::AddTotalKills(FFAState *__this,int kills,void *method)

{
  __this->maxTotalKills = kills + __this->maxTotalKills;
  return;
}
