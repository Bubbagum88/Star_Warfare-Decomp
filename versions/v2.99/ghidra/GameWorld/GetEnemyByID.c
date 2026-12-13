// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Enemy_o* GameWorld__GetEnemyByID (GameWorld_o* __this, System_String_o* enemyID, const MethodInfo* method);
// RVA 0x15cbc8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * GameWorld::GetEnemyByID(GameWorld *__this,System_String *enemyID,void *method)

{
  Enemy *pEVar1;
  undefined4 uVar2;
  void *pvVar3;
  Enemy *pEVar4;
  System_Collections_Hashtable *pSVar5;
  undefined4 uStack_14;
  
  if (cRam00e63038 == '\0') {
    func_0x00b9583c(0x1307);
    cRam00e63038 = '\x01';
  }
  pSVar5 = __this->enemyList;
  if (pSVar5 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  pEVar1 = (Enemy *)(**(code **)((int)pSVar5->klass + 0x17c))
                              (pSVar5,enemyID,*(undefined4 *)((int)pSVar5->klass + 0x180));
  pEVar4 = (Enemy *)0x0;
  if (pEVar1 != (Enemy *)0x0) {
    pvVar3 = pEVar1->klass;
    if (((uint)*(byte *)((int)pvVar3 + 0xac) < (uint)*(byte *)(_DAT_00e64ff8 + 0xac)) ||
       (pEVar4 = pEVar1,
       *(int *)(*(int *)((int)pvVar3 + 0x58) + (uint)*(byte *)(_DAT_00e64ff8 + 0xac) * 4 + -4) !=
       _DAT_00e64ff8)) {
      func_0x00bec858(&uStack_14,*(undefined4 *)((int)pvVar3 + 0x18));
      uVar2 = func_0x00bc0478(uStack_14);
      pEVar4 = (Enemy *)0x0;
      func_0x00bbf534(uVar2,0);
      func_0x00bf260c(&uStack_14);
    }
  }
  return pEVar4;
}
