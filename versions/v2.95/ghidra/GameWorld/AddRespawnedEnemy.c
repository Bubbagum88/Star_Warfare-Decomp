// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameWorld__AddRespawnedEnemy (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x159704

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::AddRespawnedEnemy(GameWorld *__this,void *method)

{
  __this->enemyRespawns = __this->enemyRespawns + 1;
  return;
}
