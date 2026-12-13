// PlayerVSStatistics - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerVSStatistics__UpdateCombo (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x31a7a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::UpdateCombo(PlayerVSStatistics *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (__this->COMBO_INTERVAL < extraout_r0 - __this->lastKillTime) {
    __this-><Combo>k__BackingField = 0;
  }
  return;
}
