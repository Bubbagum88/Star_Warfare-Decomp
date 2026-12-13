// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool EnemyBoss__get_CanShot (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x2183f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyBoss::get_CanShot(EnemyBoss *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr4,in_cr1,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
