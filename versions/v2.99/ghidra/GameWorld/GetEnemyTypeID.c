// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t GameWorld__GetEnemyTypeID (GameWorld_o* __this, int32_t eType, const MethodInfo* method);
// RVA 0x15a960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::GetEnemyTypeID(GameWorld *__this,int eType,void *method)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  if ((uint)eType < 8) {
    uVar2 = eType + 3;
  }
  if (10 < uVar2) {
    return (int)__this;
  }
  uVar1 = uVar2 & 0xffff;
  if ((0x7f9U >> (uVar2 & 0xff) & 1) != 0) {
    uVar1 = *(uint *)(&UNK_00c18270 + uVar2 * 4);
  }
  return uVar1;
}
