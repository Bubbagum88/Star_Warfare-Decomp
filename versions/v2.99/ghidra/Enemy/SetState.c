// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__SetState (Enemy_o* __this, EnemyState_o* newState, const MethodInfo* method);
// RVA 0x21d13c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::SetState(Enemy *__this,EnemyState *newState,void *method)

{
  int unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_cr14;
  
  __this->klass = __this;
  *(undefined4 *)method = 0x34;
  coprocessor_load(0xb,in_cr14,unaff_r7);
  if (unaff_r5 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
