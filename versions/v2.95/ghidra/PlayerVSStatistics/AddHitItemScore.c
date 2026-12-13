// PlayerVSStatistics - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerVSStatistics__AddHitItemScore (PlayerVSStatistics_o* __this, int32_t score, const MethodInfo* method);
// RVA 0x7a370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::AddHitItemScore(PlayerVSStatistics *__this,int score,void *method)

{
  __this-><Score>k__BackingField = score + __this-><Score>k__BackingField;
  return;
}
