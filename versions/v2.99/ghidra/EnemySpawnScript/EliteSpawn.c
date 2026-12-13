// EnemySpawnScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool EnemySpawnScript__EliteSpawn (EnemySpawnScript_o* __this, int32_t eType, int32_t spawnNum, int32_t index, const MethodInfo* method);
// RVA 0x22d954

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemySpawnScript::EliteSpawn
               (EnemySpawnScript *__this,int eType,int spawnNum,int index,void *method)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  if (eType == 3) {
    bVar1 = false;
  }
  else {
    bVar1 = iVar2 < 5;
    if (eType == 4) {
      bVar1 = false;
    }
  }
  return bVar1;
}
