// GameConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// MonsterConfig_o* GameConfig__GetMonsterConfig (GameConfig_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x152d58

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MonsterConfig * GameConfig::GetMonsterConfig(GameConfig *__this,System_String *name,void *method)

{
  MonsterConfig *pMVar1;
  MonsterConfig *pMVar2;
  System_Collections_Hashtable *pSVar3;
  
  if (cRam00e62ff7 == '\0') {
    func_0x00b9583c(0x12c9);
    cRam00e62ff7 = '\x01';
  }
  pSVar3 = __this->monsterConfTable;
  if (pSVar3 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  pMVar1 = (MonsterConfig *)
           (**(code **)((int)pSVar3->klass + 0x17c))
                     (pSVar3,name,*(undefined4 *)((int)pSVar3->klass + 0x180));
  pMVar2 = (MonsterConfig *)0x0;
  if (pMVar1 != (MonsterConfig *)0x0) {
    if ((uint)*(byte *)(_DAT_00e652f8 + 0xac) <= (uint)*(byte *)((int)pMVar1->klass + 0xac)) {
      if (*(int *)(*(int *)((int)pMVar1->klass + 0x58) + (uint)*(byte *)(_DAT_00e652f8 + 0xac) * 4 +
                  -4) != _DAT_00e652f8) {
        pMVar1 = (MonsterConfig *)0x0;
      }
      pMVar2 = pMVar1;
    }
  }
  return pMVar2;
}
