// PlayerVSStatistics - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerVSStatistics__UpdateCombo (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x733e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::UpdateCombo(PlayerVSStatistics *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastKillTime),2,0x20);
  if (__this->COMBO_INTERVAL < (float)uVar1) {
    __this-><Combo>k__BackingField = 0;
  }
  return;
}
