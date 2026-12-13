// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameWorld__AddRespawnedEnemy (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15a940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::AddRespawnedEnemy(GameWorld *__this,void *method)

{
  __this->enemyRespawns = __this->enemyRespawns + 1;
  return;
}
