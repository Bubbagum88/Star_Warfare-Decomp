// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyBoss__SetCatchingTimeNow (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x226e28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::SetCatchingTimeNow(EnemyBoss *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr15;
  float in_s1;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  coprocessor_moveto(10,1,0,0x17,in_cr0,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
  dRam00dd1268 = 0x17;
  dRam00dd126c = 0xdd126c;
  iRam00000017 = ((uint)method & 0xeeb80ac0) << 9;
  dRam0000001b = 0xdd126c;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  func_0xffe79a1c(0xc0100000,in_s1,-(in_s1 * -2.25),iRam00000017,method,0x17,0xdd1270,0xe24bd018);
  uRam0000001f = 0x18;
  coprocessor_movefromRt(10,4,7,in_cr4,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
