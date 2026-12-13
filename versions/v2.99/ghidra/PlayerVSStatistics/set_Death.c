// PlayerVSStatistics - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerVSStatistics__set_Death (PlayerVSStatistics_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x313ae4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::set_Death(PlayerVSStatistics *__this,int value,void *method)

{
  undefined4 in_cr4;
  undefined4 in_cr13;
  undefined8 uVar1;
  undefined8 in_d3;
  undefined8 in_d20;
  undefined8 in_d21;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(in_d3,in_d31,2,1);
  uVar1 = VectorAdd(in_d21,in_d20,2,0);
  SatQ(uVar1,2,0);
  coprocessor_moveto(0,7,5,__this,in_cr13,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
