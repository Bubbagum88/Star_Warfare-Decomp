// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyBoss__loadParameters (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x2285a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::loadParameters(EnemyBoss *__this,void *method)

{
  undefined1 unaff_r4;
  undefined1 *unaff_r5;
  undefined4 in_cr4;
  undefined4 in_cr15;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  func_0xffe79a1c((int)method >> 0x20);
  *unaff_r5 = unaff_r4;
  coprocessor_movefromRt(10,4,7,in_cr4,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
