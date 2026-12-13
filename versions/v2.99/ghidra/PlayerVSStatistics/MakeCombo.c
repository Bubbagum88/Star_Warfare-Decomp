// PlayerVSStatistics - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerVSStatistics__MakeCombo (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x313824

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::MakeCombo(PlayerVSStatistics *__this,void *method)

{
  float extraout_r0;
  
  __this-><Combo>k__BackingField = __this-><Combo>k__BackingField + 1;
  __this-><TotalCombo>k__BackingField = __this-><TotalCombo>k__BackingField + 1;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastKillTime = extraout_r0;
  return;
}
