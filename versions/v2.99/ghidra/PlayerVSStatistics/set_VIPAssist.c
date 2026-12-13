// PlayerVSStatistics - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerVSStatistics__set_VIPAssist (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x313aa4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::set_VIPAssist(PlayerVSStatistics *__this,int value,void *method)

{
  undefined1 unaff_r5;
  int unaff_pc;
  
  *(int *)value = unaff_pc + value >> 0x20;
  *(undefined1 *)(((unaff_pc + value & 0x7fffffffU) >> 7) + 7) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
