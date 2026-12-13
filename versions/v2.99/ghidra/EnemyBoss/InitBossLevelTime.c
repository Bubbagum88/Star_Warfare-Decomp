// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyBoss__InitBossLevelTime (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x227e38

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::InitBossLevelTime(EnemyBoss *__this,void *method)

{
  undefined4 in_r2;
  undefined4 *in_r3;
  int *unaff_r5;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr15;
  float in_s1;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  coprocessor_moveto(10,1,0,in_r2,in_cr0,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
  *in_r3 = unaff_r5;
  in_r3[1] = unaff_r7;
  *unaff_r5 = ((uint)method & 0xeeb80ac0) << 9;
  unaff_r5[1] = unaff_r7;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  func_0xffe79a1c(0xc0100000,in_s1,-(in_s1 * -2.25));
  *(undefined1 *)(unaff_r5 + 2) = 0x18;
  coprocessor_movefromRt(10,4,7,in_cr4,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
