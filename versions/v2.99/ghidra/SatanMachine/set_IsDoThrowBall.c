// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__set_IsDoThrowBall (SatanMachine_o* __this, bool value, const MethodInfo* method);
// RVA 0x1bfacc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::set_IsDoThrowBall(SatanMachine *__this,bool value,void *method)

{
  int unaff_r4;
  int unaff_r7;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(short *)(unaff_r7 + (int)method) = (short)(unaff_r4 >> 10);
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  software_bkpt(0x70);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
