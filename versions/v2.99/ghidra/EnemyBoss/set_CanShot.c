// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyBoss__set_CanShot (EnemyBoss_o* __this, bool value, const MethodInfo* method);
// RVA 0x217cbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::set_CanShot(EnemyBoss *__this,bool value,void *method)

{
  int unaff_r7;
  
  *(void **)(unaff_r7 + 8) = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
