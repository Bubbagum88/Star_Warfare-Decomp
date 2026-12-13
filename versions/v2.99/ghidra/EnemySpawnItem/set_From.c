// EnemySpawnItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemySpawnItem__set_From (EnemySpawnItem_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x22cda4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnItem::set_From(EnemySpawnItem *__this,int value,void *method)

{
  *(EnemySpawnItem **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
