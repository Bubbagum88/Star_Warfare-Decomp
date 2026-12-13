// GameConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameConfig___ctor (GameConfig_o* __this, const MethodInfo* method);
// RVA 0x14df34

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::_ctor(GameConfig *__this,void *method)

{
  System_Collections_ArrayList *pSVar1;
  System_Collections_Hashtable *pSVar2;
  
  if (cRam00e62ff6 == '\0') {
    func_0x00b9583c(0x12c7);
    method = (void *)0x1;
    cRam00e62ff6 = '\x01';
  }
  pSVar1 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0,method);
  System.Collections.ArrayList::_ctor(pSVar1,(void *)0x0);
  __this->avatarConfTable = pSVar1;
  pSVar2 = (System_Collections_Hashtable *)func_0x00bcd2dc(_DAT_00e63758);
  System.Collections.Hashtable::_ctor(pSVar2,(void *)0x0);
  __this->monsterConfTable = pSVar2;
  pSVar1 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(pSVar1,(void *)0x0);
  __this->weaponConfTable = pSVar1;
  pSVar2 = (System_Collections_Hashtable *)func_0x00bcd2dc(_DAT_00e63758);
  System.Collections.Hashtable::_ctor(pSVar2,(void *)0x0);
  __this->equipConfTable = pSVar2;
  return;
}
