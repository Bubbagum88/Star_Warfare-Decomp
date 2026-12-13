// PlayerVSStatistics - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerVSStatistics__CalculateBonus (PlayerVSStatistics_o* __this, int32_t mode, bool win, const MethodInfo* method);
// RVA 0x31a624

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::CalculateBonus(PlayerVSStatistics *__this,int mode,bool win,void *method)

{
  *(int *)((mode >> 0x20) * 2) = mode >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
