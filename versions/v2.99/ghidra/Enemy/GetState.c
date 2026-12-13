// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// EnemyState_o* Enemy__GetState (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21d144

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EnemyState * Enemy::GetState(Enemy *__this,void *method)

{
  int in_r3;
  int unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr9;
  
  coprocessor_function(0,0,0,in_cr5,in_cr9,in_cr0);
  *(int *)method = in_r3 << 2;
  if (unaff_r5 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
