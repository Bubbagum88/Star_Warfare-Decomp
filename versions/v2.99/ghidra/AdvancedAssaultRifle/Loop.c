// AdvancedAssaultRifle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedAssaultRifle__Loop (AdvancedAssaultRifle_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3d1da8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::Loop(AdvancedAssaultRifle *__this,float deltaTime,void *method)

{
  int in_r2;
  undefined1 unaff_r5;
  undefined1 unaff_r7;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uRam00000000 = unaff_r5;
  *(undefined1 *)(in_r2 + 8) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
