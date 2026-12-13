// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__OnHit (Enemy_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x21d4d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::OnHit(Enemy *__this,DamageProperty *dp,void *method)

{
  uRame3a00000 = 0xf1d00000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
