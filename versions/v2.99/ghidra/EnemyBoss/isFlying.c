// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool EnemyBoss__isFlying (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x2289d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyBoss::isFlying(EnemyBoss *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  *(EnemyBoss **)((int)__this * 2) = __this;
  *(void **)((int)method + ((uint)__this >> 8)) = method;
  coprocessor_movefromRt(0,0,0,in_cr0,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
