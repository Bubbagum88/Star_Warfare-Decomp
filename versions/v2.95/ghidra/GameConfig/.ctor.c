// GameConfig - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameConfig___ctor (GameConfig_o* __this, const MethodInfo* method);
// RVA 0x151afc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::_ctor(GameConfig *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  System_Collections_ArrayList *pSVar4;
  System_Collections_Hashtable *pSVar5;
  
  if (cRam0141d794 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uVar3 = func_0x00e8e7f8(0x139);
    method = PTR_DAT_0127d284;
    *(undefined4 *)PTR_DAT_0127d284 = uVar3;
    cRam0141d794 = '\x01';
  }
  puVar1 = PTR_DAT_0127c98c;
  pSVar4 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c,method);
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  __this->avatarConfTable = pSVar4;
  puVar2 = PTR_DAT_0127d284;
  pSVar5 = (System_Collections_Hashtable *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d284);
  System.Collections.Hashtable::_ctor(pSVar5,(void *)0x0);
  __this->monsterConfTable = pSVar5;
  pSVar4 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  __this->weaponConfTable = pSVar4;
  pSVar5 = (System_Collections_Hashtable *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Hashtable::_ctor(pSVar5,(void *)0x0);
  __this->equipConfTable = pSVar5;
  return;
}
