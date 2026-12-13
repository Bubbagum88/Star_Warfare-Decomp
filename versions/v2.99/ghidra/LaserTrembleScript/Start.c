// LaserTrembleScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LaserTrembleScript__Start (LaserTrembleScript_o* __this, const MethodInfo* method);
// RVA 0x204370

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00215114) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserTrembleScript::Start(LaserTrembleScript *__this,void *method)

{
  undefined1 unaff_r4;
  int unaff_r6;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(undefined1 *)(unaff_r6 + 10) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
