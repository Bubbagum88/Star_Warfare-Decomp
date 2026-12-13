// VersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VersusHUDBattle__DoAutoBalance (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2c8294

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::DoAutoBalance(VersusHUDBattle *__this,void *method)

{
  undefined4 unaff_r4;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uRame585407c = unaff_r4;
  func_0xfff0dda8(method);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
