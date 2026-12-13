// PlayerVSStatistics - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerVSStatistics__set_Assist (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x313ac4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::set_Assist(PlayerVSStatistics *__this,int value,void *method)

{
  undefined1 unaff_r6;
  
  *(undefined1 *)(value + 2) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
