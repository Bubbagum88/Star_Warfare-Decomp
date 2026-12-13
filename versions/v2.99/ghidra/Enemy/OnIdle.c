// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__OnIdle (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21d874

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::OnIdle(Enemy *__this,void *method)

{
  *(undefined2 *)((int)method + 8) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
