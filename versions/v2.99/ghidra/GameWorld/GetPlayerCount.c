// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t GameWorld__GetPlayerCount (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15a9a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::GetPlayerCount(GameWorld *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  void *__this_00;
  
  puVar1 = (undefined *)(uint)bRam00e63030;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x130c);
    puVar1 = &UNK_00cf8648;
    method = (void *)0x1;
    bRam00e63030 = 1;
  }
  __this_00 = __this->remotePlayerList;
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(__this_00,_DAT_00e68a50);
  return iVar2 + 1;
}
