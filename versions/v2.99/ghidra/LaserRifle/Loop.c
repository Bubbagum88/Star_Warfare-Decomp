// LaserRifle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LaserRifle__Loop (LaserRifle_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x20139c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserRifle::Loop(LaserRifle *__this,float deltaTime,void *method)

{
  int *unaff_r5;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *unaff_r5 = (int)method >> 0xd;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
