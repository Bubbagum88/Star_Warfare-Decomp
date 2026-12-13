// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__FindPath (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21fdf0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::FindPath(Enemy *__this,void *method)

{
  undefined4 in_r2;
  undefined4 unaff_r5;
  undefined4 in_r12;
  
  __this->klass = __this;
  *(undefined4 *)method = in_r2;
  *(undefined4 *)((int)method + 4) = unaff_r5;
  *(undefined4 *)((int)method + 8) = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
