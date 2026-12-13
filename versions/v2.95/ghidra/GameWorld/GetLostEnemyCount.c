// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t GameWorld__GetLostEnemyCount (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x1596e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::GetLostEnemyCount(GameWorld *__this,void *method)

{
  int iVar1;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->lostEnemyList == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
    return iVar1;
  }
  func_0x00e97d5c(&uStack_10,4);
  iVar1 = (*(code *)*puStack_c)(uStack_10);
  return iVar1;
}
