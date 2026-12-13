// EnemySpawnInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemySpawnInfo__set_Count (EnemySpawnInfo_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x22cd6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnInfo::set_Count(EnemySpawnInfo *__this,int value,void *method)

{
  *(EnemySpawnInfo **)((int)__this * 2) = __this;
  *(short *)((int)method + 0x3a) = (short)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
