// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t EnemyBoss__GetAttackCount (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x21991c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EnemyBoss::GetAttackCount(EnemyBoss *__this,void *method)

{
  uint unaff_r7;
  
  return ((int)(short)((ushort)((unaff_r7 & 0xff) << 8) | (ushort)(unaff_r7 >> 8) & 0xff) >> 1) <<
         0x17;
}
