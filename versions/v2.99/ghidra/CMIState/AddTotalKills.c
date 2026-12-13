// CMIState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CMIState__AddTotalKills (CMIState_o* __this, int32_t kills, const MethodInfo* method);
// RVA 0x258c64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIState::AddTotalKills(CMIState *__this,int kills,void *method)

{
  __this->maxTotalKills = __this->maxTotalKills + kills;
  return;
}
