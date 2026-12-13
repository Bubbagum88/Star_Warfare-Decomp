// PlayerTrackWaveResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerTrackWaveResponse__ProcessLogic (PlayerTrackWaveResponse_o* __this, const MethodInfo* method);
// RVA 0x319820

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTrackWaveResponse::ProcessLogic(PlayerTrackWaveResponse *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr13;
  
  *(PlayerTrackWaveResponse **)method = __this;
  coprocessor_function(0,0xb,1,in_cr0,in_cr8,in_cr4);
  coprocessor_function(0,0xb,0,in_cr7,in_cr13,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
