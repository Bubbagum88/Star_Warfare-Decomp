// MantisLaserFireScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisLaserFireScript__Start (MantisLaserFireScript_o* __this, const MethodInfo* method);
// RVA 0x29697c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisLaserFireScript::Start(MantisLaserFireScript *__this,void *method)

{
  undefined4 in_r2;
  int unaff_r6;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(undefined4 *)(unaff_r6 + 0x1c) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
