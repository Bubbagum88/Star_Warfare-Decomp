// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t GameWorld__GetLostEnemyCount (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15a8cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::GetLostEnemyCount(GameWorld *__this,void *method)

{
  undefined *puVar1;
  void *pvVar2;
  
  puVar1 = (undefined *)(uint)bRam00e6302f;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x130a);
    puVar1 = &UNK_00cf8723;
    method = (void *)0x1;
    bRam00e6302f = 1;
  }
  pvVar2 = __this->lostEnemyList;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  return *(int *)((int)pvVar2 + 0x1c);
}
