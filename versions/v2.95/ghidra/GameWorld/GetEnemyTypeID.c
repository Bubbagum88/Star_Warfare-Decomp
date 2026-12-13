// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t GameWorld__GetEnemyTypeID (GameWorld_o* __this, int32_t eType, const MethodInfo* method);
// RVA 0x159714

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::GetEnemyTypeID(GameWorld *__this,int eType,void *method)

{
  if (eType - 1U < 7) {
    return *(int *)(&UNK_01199580 + (eType - 1U) * 4);
  }
  return 0;
}
