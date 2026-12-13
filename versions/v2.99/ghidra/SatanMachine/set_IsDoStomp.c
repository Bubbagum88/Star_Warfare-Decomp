// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__set_IsDoStomp (SatanMachine_o* __this, bool value, const MethodInfo* method);
// RVA 0x1bfa6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::set_IsDoStomp(SatanMachine *__this,bool value,void *method)

{
  float *pfVar1;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  pfVar1 = &(__this->spawnCenter).y;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *pfVar1 = (float)pfVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
