// EnemySpawnScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool EnemySpawnScript__EliteSpawn (EnemySpawnScript_o* __this, int32_t eType, int32_t spawnNum, int32_t index, const MethodInfo* method);
// RVA 0x1221f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemySpawnScript::EliteSpawn
               (EnemySpawnScript *__this,int eType,int spawnNum,int index,void *method)

{
  int iVar1;
  
  iVar1 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  return iVar1 < 5 && 1 < eType - 3U;
}
